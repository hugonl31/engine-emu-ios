#include "game.hpp"
// function 9371
Value w34(const Call& c) { (void)c;     Value q2_8864 = c[0]; 
return Value((truthy(q2_8864) ? ({ Value t474 = element(q2_8864, 1.0); (num(t474) - num(element(q2_8864, 0.0))); }) : 1.0));
}
// function 19251
Value w165(const Call& c) { (void)c;     Value p_9673 = c[0]; 
return element(p_9673, 0.0);
}
// function 19934
Value w213(const Call& c) { (void)c;     Value h4_10156 = c[0]; Value v_10157 = c[1]; 
return ((((std::fabs(num(h4_10156)) < 72.0) && less(v_10157, Value((-14.0)), 1)) && less(v_10157, Value(24.0), 0)) ? TX(207) : TX(206));
}
// ink2 20118
Value f222(Value v_10199) { 
return glue({TX(227), v_10199, TX(22)});
}
// function 20230
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_10214 = c.fn->held_()[0]; const Value d_10213 = c.fn->held_()[1]; const Value tubes2_10216 = c.fn->held_()[2]; const Value tips_10215 = c.fn->held_()[3];  Value t_10226 = c[0]; Value n3_10227 = c[1]; 
if (truthy(({ Value t3095; t3095 = ({ const Value t3096 = get(out10_10214, NM(312), SITE(1491)); if (t3096.none()) goto L3094; ({ const Value t3097[] = {n3_10227}; invoke(t3096, NM(84), SITE(1492), t3097, uint32_t(1)); }); }); L3094: t3095; }))) {
return undefined;
}
Value l_10228 = ({ const Value t3098[] = {t_10226}; call(G.nums_674, undefined, t3098, uint32_t(1)); });
if (truthy(({ const Value t3099 = regex(TX(229), ""); ({ const Value t3100[] = {t_10226}; invoke(t3099, NM(72), SITE(1493), t3100, uint32_t(1)); }); }))) {
{
const Value t3107 = listOf(({ const Value t3105 = ({ const Value t3103 = ({ const Value t3101 = t_10226; ({ const Value t3102[] = {Value(2.0)}; invoke(t3101, NM(74), SITE(1494), t3102, uint32_t(1)); }); }); ({ const Value t3104[] = {TX(1)}; invoke(t3103, NM(20), SITE(1495), t3104, uint32_t(1)); }); }); ({ const Value t3106[] = {global(NM(305), SITE(1496))}; invoke(t3105, NM(16), SITE(1497), t3106, uint32_t(1)); }); })); Value x_10246 = element(t3107, 0.0); Value y_10247 = element(t3107, 1.0); Value w_10248 = element(t3107, 2.0); Value h4_10249 = element(t3107, 3.0);
(void)(l_10228 = listed({listed({Value((num(x_10246) - (num(w_10248) / 2.0))), Value((num(y_10247) - (num(h4_10249) / 2.0)))}), listed({add(x_10246, Value((num(w_10248) / 2.0))), Value((num(y_10247) - (num(h4_10249) / 2.0)))}), listed({add(x_10246, Value((num(w_10248) / 2.0))), add(y_10247, Value((num(h4_10249) / 2.0)))}), listed({Value((num(x_10246) - (num(w_10248) / 2.0))), add(y_10247, Value((num(h4_10249) / 2.0)))})}));
}
}
if (less(lengthOf(l_10228, SITE(1498)), Value(3.0), 0)) {
return undefined;
}
Value X_10229 = ({ const Value t3108 = l_10228; ({ const Value t3109[] = {Value(function(w226, "", 1, {}, 2))}; invoke(t3108, NM(16), SITE(1499), t3109, uint32_t(1)); }); }); Value Y_10230 = ({ const Value t3110 = l_10228; ({ const Value t3111[] = {Value(function(w227, "", 1, {}, 2))}; invoke(t3110, NM(16), SITE(1500), t3111, uint32_t(1)); }); }); double x02_10231 = num(({ const Value t3112 = global(NM(14), SITE(1501)); ({ Arr* t3113 = array(1); spread(t3113, X_10229); const Value t3113r = invoke(t3112, NM(134), SITE(1502), t3113->a, uint32_t(t3113->n)); keep(t3113); t3113r; }); })); double x12_10232 = num(({ const Value t3114 = global(NM(14), SITE(1503)); ({ Arr* t3115 = array(1); spread(t3115, X_10229); const Value t3115r = invoke(t3114, NM(130), SITE(1504), t3115->a, uint32_t(t3115->n)); keep(t3115); t3115r; }); })); double y02_10233 = num(({ const Value t3116 = global(NM(14), SITE(1505)); ({ Arr* t3117 = array(1); spread(t3117, Y_10230); const Value t3117r = invoke(t3116, NM(134), SITE(1506), t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; }); })); double y12_10234 = num(({ const Value t3118 = global(NM(14), SITE(1507)); ({ Arr* t3119 = array(1); spread(t3119, Y_10230); const Value t3119r = invoke(t3118, NM(130), SITE(1508), t3119->a, uint32_t(t3119->n)); keep(t3119); t3119r; }); }));
if ((((((x12_10232 - x02_10231) > 60.0) || ((y12_10234 - y02_10233) > 13.0)) || (y12_10234 > 45.0)) || !truthy(({ const Value t3120 = get(d_10213, NM(313), SITE(1509)); ({ const Value t3121[] = {Value(function(w228, "", 1, {Value(x02_10231), Value(x12_10232), Value(y02_10233), Value(y12_10234)}, 2))}; invoke(t3120, NM(73), SITE(1510), t3121, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t3124 = ({ const Value t3123 = out10_10214; Value t3122 = get(t3123, NM(312), SITE(1511)); if (!truthy(t3122)) { t3122 = construct(global(NM(306), SITE(1513)), nullptr, uint32_t(0)); set(t3123, NM(312), t3122, SITE(1512)); } t3122; }); ({ const Value t3125[] = {n3_10227}; invoke(t3124, NM(307), SITE(1514), t3125, uint32_t(1)); }); });
double mx_10235 = ({ Value t3128 = ({ const Value t3126 = X_10229; ({ const Value t3127[] = {Value(function(w229, "", 2, {}, 2))}; invoke(t3126, NM(132), SITE(1515), t3127, uint32_t(1)); }); }); (num(t3128) / num(lengthOf(l_10228, SITE(1516)))); }); double my_10236 = ({ Value t3131 = ({ const Value t3129 = Y_10230; ({ const Value t3130[] = {Value(function(w230, "", 2, {}, 2))}; invoke(t3129, NM(132), SITE(1517), t3130, uint32_t(1)); }); }); (num(t3131) / num(lengthOf(l_10228, SITE(1518)))); });
double sx_10237 = 0.0; double sy_10238 = 0.0;
for (Walk t3132(l_10228); t3132.next();) { const Value t3133 = listOf(t3132.now()); Value x_10258 = element(t3133, 0.0); Value y_10259 = element(t3133, 1.0);
{
(void)(sx_10237 = ({ double t3134 = sx_10237; (t3134 + Jpow((num(x_10258) - mx_10235), 2.0)); }));
(void)(sy_10238 = ({ double t3136 = sy_10238; (t3136 + ({ double t3135 = (num(x_10258) - mx_10235); (t3135 * (num(y_10259) - my_10236)); })); }));
}
}
double lean6_10239 = Jmax((-0.7), Jmin(0.7, (truthy(sx_10237) ? ({ double t3137 = sy_10238; (t3137 / sx_10237); }) : 0.0))); double k_10240 = (1.0 / Jhypot(1.0, lean6_10239)); double nx_10241 = ((-lean6_10239) * k_10240); double ny_10242 = k_10240;
double lo_10243 = 1000000000.0; double hi_10244 = (-1000000000.0);
for (Walk t3138(l_10228); t3138.next();) { const Value t3139 = listOf(t3138.now()); Value x_10260 = element(t3139, 0.0); Value y_10261 = element(t3139, 1.0);
{
double v_10262 = ({ double t3140 = ((num(x_10260) - mx_10235) * nx_10241); (t3140 + ((num(y_10261) - my_10236) * ny_10242)); });
(void)(lo_10243 = Jmin(lo_10243, v_10262));
(void)(hi_10244 = Jmax(hi_10244, v_10262));
}
}
double yc_10245 = (my_10236 + ((x12_10232 - mx_10235) * lean6_10239));
(void)({ const Value t3141 = tubes2_10216; ({ const Value t3142[] = {made(SHAPE(27), {Value(Jmax(1.3, (({ double t3143 = hi_10244; (t3143 - lo_10243); }) * 0.36))), TX(178), ({ const Value t3144 = Value(function(w231, "", 1, {Value(x12_10232), Value(yc_10245)}, 2)); ({ const Value t3145[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_10232))))}; call(t3144, undefined, t3145, uint32_t(1)); }); })})}; invoke(t3141, NM(2), SITE(1519), t3142, uint32_t(1)); }); });
(void)({ const Value t3146 = tips_10215; ({ const Value t3147[] = {made(SHAPE(29), {t_10226, Value(mx_10235), Value(my_10236), Value(nx_10241), Value(ny_10242), Value(lo_10243), Value(hi_10244), Value(x02_10231), Value(x12_10232)})}; invoke(t3146, NM(2), SITE(1520), t3147, uint32_t(1)); }); });
return undefined;
}
// crease 24246
Value f322(Value q2_10878, double al_10879, Value lit8_10756, Value ctx_10721, Value lum2_10742, double u_10747, Value base11_10749, Value topL_10752, Value footL_10753, Value fill_10741, Value d_10728) { 
if ((!truthy(q2_10878) || !truthy(lengthOf(lit8_10756, SITE(2602))))) {
return undefined;
}
(void)({ const Value t4577 = TX(371); set(ctx_10721, NM(289), t4577, SITE(2603)); t4577; });
(void)f303(Value(1.0), Value((al_10879 * 0.8)), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4578 = ctx_10721; ({ const Value t4579[] = {q2_10878}; invoke(t4578, NM(291), SITE(2604), t4579, uint32_t(1)); }); });
(void)f320(q2_10878, 0.9, (al_10879 * (less(lum2_10742, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit8_10756, ctx_10721, u_10747, topL_10752, footL_10753, lum2_10742, fill_10741, d_10728, base11_10749);
return undefined;
}
// dimBox 39692
Value w491(const Call& c) { (void)c;   Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11947 = c[0]; Value b_11948 = c[1]; Value w_11949 = c[2]; Value h4_11950 = c[3]; Value t6792 = c[4]; if (t6792.undef()) t6792 = Value(0.2); Value q2_11951 = t6792; 
(void)({ const Value t6793 = P15_11902->v; ({ const Value t6794[] = {listed({listed({a2_11947, b_11948}), listed({add(a2_11947, w_11949), b_11948}), listed({add(a2_11947, w_11949), add(b_11948, h4_11950)}), listed({a2_11947, add(b_11948, h4_11950)})}), q2_11951}; invoke(t6793, NM(215), SITE(4249), t6794, uint32_t(2)); }); });
return undefined;
}
// level_ 48645
double f678(Value a2_13589, Value b_13590, Box* REG_13435) { 
return (truthy(({ const Value t10438 = f740(a2_13589, TX(634), REG_13435); truthy(t10438) ? t10438 : f740(b_13590, TX(634), REG_13435); })) ? 0.0 : 0.012);
}
// function 48796
Value w695(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13505 = c.fn->held_()[0]; const Value high4_13532 = c.fn->held_()[1]; const Value taken2_13545 = c.fn->held_()[2]; const Value R6_13502 = c.fn->held_()[3]; const Value put7_13547 = c.fn->held_()[4]; const Value r4_13503 = c.fn->held_()[5]; const Value c2_13501 = c.fn->held_()[6]; const bool first4_13551 = truthy(c.fn->held_()[7]); const Value nth2_13549 = c.fn->held_()[8]; const Value out10_13508 = c.fn->held_()[9]; Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_13437 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_13550 = c.fn->held_()[12]; Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_13544 = c.fn->held_()[17]; const Value humps_13530 = c.fn->held_()[18]; const double m3_13521 = num(c.fn->held_()[19]); const Value X_13519 = c.fn->held_()[20]; const Value E2_13527 = c.fn->held_()[21]; const Value H7_13525 = c.fn->held_()[22]; const Value G22_13526 = c.fn->held_()[23];  Value x02_13693 = c[0]; Value i_13694 = c[1]; 
Value x2_13695 = x02_13693; double low9_13696 = 9.0;
{ double q2_13699 = (-8.0);
for (; (q2_13699 <= 8.0); (q2_13699 = (q2_13699 + 1.0))) {
{
Value a2_13700 = ({ const Value t10546[] = {add(x02_13693, Value((q2_13699 * 220.0))), Value(1200.0), Value((num(L5_13505) - 700.0))}; call(G.clamp4_264, undefined, t10546, uint32_t(3)); }); double v_13701 = num(({ Value t10551 = ({ const Value t10547 = global(NM(14), SITE(6533)); ({ Arr* t10548 = array(1); spread(t10548, ({ const Value t10549 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10550[] = {Value(function(w696, "", 1, {high4_13532, a2_13700, humps_13530, Value(m3_13521), X_13519, E2_13527, H7_13525, G22_13526}, 2))}; invoke(t10549, NM(16), SITE(6534), t10550, uint32_t(1)); }); })); const Value t10548r = invoke(t10547, NM(130), SITE(6535), t10548->a, uint32_t(t10548->n)); keep(t10548); t10548r; }); }); add(t10551, Value((std::fabs(q2_13699) * 0.0004))); }));
if ((v_13701 < low9_13696)) {
{
(void)(low9_13696 = v_13701);
(void)(x2_13695 = a2_13700);
}
}
}
} }
if ((low9_13696 > 0.055)) {
{ Box* a2_13703 = box(Value(1200.0));
for (bool t10552 = false;; t10552 = true) { if (t10552) { a2_13703 = box(a2_13703->v); (void)(a2_13703->v = add(a2_13703->v, Value(160.0)));
 } if (!({ Value t10553 = a2_13703->v; less(t10553, Value((num(L5_13505) - 700.0)), 0); })) break;
{
double v_13704 = num(({ Value t10558 = ({ const Value t10554 = global(NM(14), SITE(6536)); ({ Arr* t10555 = array(1); spread(t10555, ({ const Value t10556 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10557[] = {Value(function(w697, "", 1, {high4_13532, Value(reinterpret_cast<uint64_t>(a2_13703), 0), humps_13530, Value(m3_13521), X_13519, E2_13527, H7_13525, G22_13526}, 2))}; invoke(t10556, NM(16), SITE(6537), t10557, uint32_t(1)); }); })); const Value t10555r = invoke(t10554, NM(130), SITE(6538), t10555->a, uint32_t(t10555->n)); keep(t10555); t10555r; }); }); add(t10558, Value((std::fabs((num(a2_13703->v) - num(x02_13693))) * 0.000002))); }));
if (((v_13704 < low9_13696) && !truthy(({ const Value t10559 = taken2_13545; ({ const Value t10560[] = {Value(function(w698, "", 1, {Value(reinterpret_cast<uint64_t>(a2_13703), 0)}, 2))}; invoke(t10559, NM(73), SITE(6539), t10560, uint32_t(1)); }); })))) {
{
(void)(low9_13696 = v_13704);
(void)(x2_13695 = a2_13703->v);
}
}
}
} }
}
Value near16_13697 = (truthy(({ const Value t10562 = get(R6_13502, NM(699), SITE(6540)); !truthy(t10562) ? t10562 : Value(({ Value t10561 = x2_13695; less(t10561, Value((num(L5_13505) / 2.0)), 0); })); })) ? TX(635) : TX(2));
(void)({ const Value t10563 = taken2_13545; ({ const Value t10564[] = {listed({Value((num(x2_13695) - 1100.0)), add(x2_13695, Value(350.0))})}; invoke(t10563, NM(2), SITE(6541), t10564, uint32_t(1)); }); });
Value it_13698 = ({ Value t10573 = x2_13695; f689(TX(54), t10573, made(SHAPE(115), {f745(r4_13503, get(c2_13501, NM(199), SITE(6542)), NAMES14_13437), get(c2_13501, NM(199), SITE(6543)), Value((first4_13551 && !truthy(i_13694))), Value(f693(i_13694, towny_13550, c2_13501, journeys9_13442, JOURNEYS_13436, seed2_13432, REG_13435)), add(nth2_13549, i_13694), (equal(get(out10_13508, NM(696), SITE(6547)), TX(621)) ? TX(555) : (truthy(get(R6_13502, NM(744), SITE(6546))) ? TX(636) : (truthy(({ const Value t10567 = get(R6_13502, NM(699), SITE(6544)); truthy(t10567) ? t10567 : ({ const Value t10565 = r4_13503; ({ const Value t10566[] = {Value(0.5)}; invoke(t10565, NM(668), SITE(6545), t10566, uint32_t(1)); }); }); })) ? TX(637) : TX(638)))), Value(std::floor((num(call(r4_13503, undefined, nullptr, uint32_t(0))) * 1000000.0))), near16_13697, Value((Jround((num(({ double t10572 = ({ double t10569 = (1.68 + (equal(get(out10_13508, NM(696), SITE(6548)), TX(621)) ? 0.22 : 0.0)); (t10569 + (truthy(({ const Value t10568 = get(R6_13502, NM(744), SITE(6549)); truthy(t10568) ? t10568 : get(R6_13502, NM(699), SITE(6550)); })) ? 0.12 : 0.0)); }); add(Value(t10572), ({ const Value t10570 = r4_13503; ({ const Value t10571[] = {Value((-0.05)), Value(0.05)}; invoke(t10570, NM(664), SITE(6551), t10571, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_13501, items_13544); });
if (truthy(({ Value t10575; t10575 = ({ const Value t10576 = land2_13434->v; const Value t10577 = get(t10576, NM(745), SITE(6552)); if (t10577.none()) goto L10574; ({ const Value t10578[] = {it_13698}; call(t10577, t10576, t10578, uint32_t(1)); }); }); L10574: t10575; }))) {
(void)({ Value t10579 = add(x2_13695, Value(40.0)); f689(TX(616), t10579, made(SHAPE(116), {TX(639), Value(66.0), Value(1.0), get(it_13698, NM(492), SITE(6553)), TX(2)}), c2_13501, items_13544); });
(void)({ Value t10580 = add(x2_13695, Value(62.0)); f689(TX(616), t10580, made(SHAPE(116), {TX(640), Value(68.0), Value(1.0), get(it_13698, NM(492), SITE(6554)), TX(2)}), c2_13501, items_13544); });
}
return undefined;
}
// of4 49097
Value f798(Value s2_14021, Value f3_14022, Box* blend4_13477, Box* REG_13435, Box* find2_13473, Box* EDGE8_13476, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { Globals& G = *now_; 
const Value t10959 = listOf(f786(s2_14021, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); Value a2_14023 = element(t10959, 0.0); Value b_14024 = element(t10959, 1.0); Value t_14025 = element(t10959, 2.0);
return (truthy(t_14025) ? ({ const Value t10960[] = {({ const Value t10961[] = {element(REG_13435->v, a2_14023), a2_14023}; call(f3_14022, undefined, t10961, uint32_t(2)); }), ({ const Value t10962[] = {element(REG_13435->v, b_14024), b_14024}; call(f3_14022, undefined, t10962, uint32_t(2)); }), t_14025}; call(G.mix3_265, undefined, t10960, uint32_t(3)); }) : ({ const Value t10963[] = {element(REG_13435->v, a2_14023), a2_14023}; call(f3_14022, undefined, t10963, uint32_t(2)); }));
}
Value w798(const Call& c) { (void)c; Box* blend4_13477 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE8_13476 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f798(c[0], c[1], blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// function 49103
Value w802(const Call& c) { (void)c;     Value R6_14031 = c[0]; 
return ({ const Value t10983 = get(R6_14031, NM(764), SITE(6908)); truthy(t10983) ? t10983 : Value(0.0); });
}
// carton 57327
Value w969(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value it_15339 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value area6_15332 = c.fn->held_()[4]; const Value S44_15334 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7]; const Value line10_15330 = c.fn->held_()[8];   
(void)({ double t13882 = (num(x_15337) - 0.035); f963(Value(t13882), Value((num(y_15338) - 0.05)), 0.085, 0.13, it_15339, undefined, area6_15332); });
(void)({ double t13884 = (num(x_15337) - 0.035); double t13885 = (num(y_15338) - 0.01); f963(Value(t13884), Value(t13885), 0.085, 0.04, ({ const Value t13883[] = {TX(798)}; call(tint4_15329, undefined, t13883, uint32_t(1)); }), Value(false), area6_15332); });
(void)({ Value t13886 = add(x_15337, Value(0.02)); f966(t13886, add(y_15338, Value(0.08)), S44_15334, tint4_15329, c2_15326, w_15327, line10_15330); });
return undefined;
}
// beer 57358
Value w975(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
(void)({ double t13920 = (num(x_15337) - 0.035); double t13921 = (num(y_15338) - 0.04); f963(Value(t13920), Value(t13921), 0.08, 0.13, ({ const Value t13919[] = {TX(806)}; call(tint4_15329, undefined, t13919, uint32_t(1)); }), undefined, area6_15332); });
(void)({ double t13923 = (num(x_15337) - 0.035); Value t13924 = add(y_15338, Value(0.09)); f963(Value(t13923), t13924, 0.08, 0.035, ({ const Value t13922[] = {TX(807)}; call(tint4_15329, undefined, t13922, uint32_t(1)); }), Value(false), area6_15332); });
return undefined;
}
// hose 57440
Value w997(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value c2_15326 = c.fn->held_()[3]; const Value w_15327 = c.fn->held_()[4]; const Value time_15336 = c.fn->held_()[5]; const Value line10_15330 = c.fn->held_()[6];   
(void)({ Value t14015 = listed({listed({Value((num(x_15337) - 0.4)), Value(0.02)}), listed({Value((num(x_15337) - 0.2)), Value((num(y_15338) - 0.4))}), listed({x_15337, y_15338}), listed({add(x_15337, Value(0.1)), add(y_15338, Value(0.04))})}); f964(t14015, 0.035, ({ const Value t14014[] = {TX(831)}; call(tint4_15329, undefined, t14014, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14017 = ({ const Value t14016[] = {TX(805)}; call(tint4_15329, undefined, t14016, uint32_t(1)); }); set(c2_15326, NM(289), t14017, SITE(9119)); t14017; });
(void)({ const Value t14019 = ({ const Value t14018[] = {Value(0.02), Value((0.9 * num(w_15327)))}; call(G.max3_1845, undefined, t14018, uint32_t(2)); }); set(c2_15326, NM(290), t14019, SITE(9120)); t14019; });
(void)({ const Value t14020 = c2_15326; invoke(t14020, NM(119), SITE(9121), nullptr, uint32_t(0)); });
{ double i_15372 = 0.0;
for (; (i_15372 < 6.0); (i_15372 = (i_15372 + 1.0))) {
{
Value u_15373 = f417(time_15336, 2.2, i_15372, Value(6.0), undefined); Value X_15374 = ({ Value t14022 = add(x_15337, Value(0.12)); add(t14022, Value((num(u_15373) * 1.3))); }); double Y_15375 = ({ Value t14024 = ({ Value t14023 = add(y_15338, Value(0.05)); add(t14023, Value((num(u_15373) * 0.25))); }); (num(t14024) - ((num(u_15373) * num(u_15373)) * 0.8)); });
(void)({ const Value t14025 = c2_15326; ({ const Value t14026[] = {X_15374, Value(Y_15375)}; invoke(t14025, NM(326), SITE(9122), t14026, uint32_t(2)); }); });
(void)({ const Value t14027 = c2_15326; ({ const Value t14028[] = {add(X_15374, Value(0.1)), Value((Y_15375 - 0.02))}; invoke(t14027, NM(276), SITE(9123), t14028, uint32_t(2)); }); });
}
} }
(void)({ const Value t14029 = c2_15326; invoke(t14029, NM(291), SITE(9124), nullptr, uint32_t(0)); });
return undefined;
}
// function 59799
Value w1127(const Call& c) { (void)c;   Box* c2_15988 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16003 = c.fn->held_()[1]; Box* A3_16023 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_15995 = c.fn->held_()[3]; const Value f3_16067 = c.fn->held_()[4];  Value g_16068 = c[0]; 
Value k_16069 = c2_15988->v;
(void)(A3_16023->v = (equal(g_16068, c2_15988->v) ? al_16003 : Value(1.0)));
(void)(c2_15988->v = g_16068);
(void)({ const Value t16936 = K2_15995; ({ const Value t16937[] = {g_16068}; invoke(t16936, NM(220), SITE(10721), t16937, uint32_t(1)); }); });
(void)call(f3_16067, undefined, nullptr, uint32_t(0));
(void)(c2_15988->v = k_16069);
(void)({ const Value t16938 = K2_15995; ({ const Value t16939[] = {k_16069}; invoke(t16938, NM(220), SITE(10722), t16939, uint32_t(1)); }); });
return undefined;
}
// function 60489
Value w1146(const Call& c) { (void)c;     Value l_16255 = c[0]; 
return element(l_16255, 1.0);
}
// function 61679
Value w1185(const Call& c) { (void)c;     Value v_16574 = c[0]; 
return Value((num(v_16574) * 0.8));
}
// put7 61693
Value f1189(Value V5_16585, double k_16586, Value x_16587, double y_16588, double w_16589, double h4_16590, Value heap5_16552) { Globals& G = *now_; 
return ({ const Value t18682 = element(heap5_16552, Jmod(k_16586, 7.0)); ({ const Value t18683[] = {listed({({ const Value t18684 = V5_16585; ({ const Value t18685[] = {x_16587}; invoke(t18684, NM(477), SITE(11818), t18685, uint32_t(1)); }); }), ({ const Value t18686 = V5_16585; ({ const Value t18687[] = {Value((y_16588 + h4_16590)), x_16587}; invoke(t18686, NM(560), SITE(11819), t18687, uint32_t(2)); }); }), ({ const Value t18688[] = {Value(0.7), Value((w_16589 * num(get(V5_16585, NM(302), SITE(11820)))))}; call(G.max7_2048, undefined, t18688, uint32_t(2)); }), Value((h4_16590 * num(get(V5_16585, NM(302), SITE(11821)))))})}; invoke(t18682, NM(2), SITE(11822), t18683, uint32_t(1)); }); });
}
// near15 62444
Value f1223(Value X_16817, Value i_16794) { Globals& G = *now_; 
return ({ const Value t19052[] = {Value((num(X_16817) - num(get(i_16794, NM(103), SITE(12097)))))}; call(G.tarmac_2010, undefined, t19052, uint32_t(1)); });
}
Value w1223(const Call& c) { (void)c; const Value i_16794 = c.fn->held_()[0]; return Value(f1223(c[0], i_16794)); }
// function 62507
Value w1232(const Call& c) { (void)c;   const Value c2_16850 = c.fn->held_()[0]; const Value PX_16853 = c.fn->held_()[1]; const Value X_16862 = c.fn->held_()[2]; const Value z_16860 = c.fn->held_()[3]; const Value PY_16854 = c.fn->held_()[4]; const Value world_16851 = c.fn->held_()[5];  const Value t19126 = listOf(c[0]); Value a2_16866 = element(t19126, 0.0); Value b_16867 = element(t19126, 1.0); Value q2_16868 = c[1]; 
return ({ const Value t19127 = c2_16850; const Value t19128 = element(t19127, (truthy(q2_16868) ? TX(257) : TX(258))); ({ Arr* t19129 = array(1); spread(t19129, f1231(a2_16866, b_16867, PX_16853, X_16862, z_16860, PY_16854, world_16851)); const Value t19129r = call(t19128, t19127, t19129->a, uint32_t(t19129->n)); keep(t19129); t19129r; }); });
}
// function 63849
Value w1327(const Call& c) { (void)c;   const Value S44_17340 = c.fn->held_()[0]; const Value o_17341 = c.fn->held_()[1];  Value i_17345 = c[0]; 
return ({ const Value t20413 = S44_17340; ({ const Value t20414[] = {TX(1142), null, made(SHAPE(274), {Value(({ double t20415 = (num(get(o_17341, NM(7), SITE(12879))) - 1.7); (t20415 - (num(i_17345) * 0.8)); })), Value(({ double t20416 = (num(get(S44_17340, NM(493), SITE(12880))) - 0.1); (t20416 + (num(i_17345) * 0.3)); })), ({ const Value t20417 = S44_17340; ({ const Value t20418[] = {Value(0.48), Value(0.56)}; invoke(t20417, NM(126), SITE(12881), t20418, uint32_t(2)); }); })})}; invoke(t20413, NM(1130), SITE(12882), t20414, uint32_t(3)); }); });
}
// function 64011
Value w1350(const Call& c) { (void)c;     Value a2_17401 = c[0]; 
return ({ const Value t20742 = a2_17401; ({ const Value t20743[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t20742, NM(143), SITE(13096), t20743, uint32_t(2)); }); });
}
// function 64222
Value w1398(const Call& c) { (void)c;     Value S44_17486 = c[0]; 
return ({ Obj* t21210 = object(5); copyInto(t21210, ({ const Value t21211 = S44_17486; ({ const Value t21212[] = {TX(53)}; invoke(t21211, NM(425), SITE(13404), t21212, uint32_t(1)); }); })); t21210->put(NM(506), Value(2.0)); t21210->put(NM(297), Value(2.0)); t21210->put(NM(469), TX(1446)); t21210->put(NM(84), ({ 0.0; undefined; })); Value{t21210}; });
}
// function 64377
Value w1421(const Call& c) { (void)c;     Value a2_17534 = c[0]; 
return ({ const Value t21523 = a2_17534; ({ const Value t21524[] = {Value(1.0)}; invoke(t21523, NM(143), SITE(13626), t21524, uint32_t(1)); }); });
}
// function 64477
Value w1435(const Call& c) { (void)c;   const Value S44_17558 = c.fn->held_()[0];  Value a2_17564 = c[0]; Value i_17565 = c[1]; 
return ({ const Value t21742 = a2_17564; ({ const Value t21743[] = {Value((num(get(S44_17558, NM(7), SITE(13788))) - num(i_17565))), get(S44_17558, NM(493), SITE(13789)), made(SHAPE(270), {Value(0.8)})}; invoke(t21742, NM(1127), SITE(13790), t21743, uint32_t(3)); }); });
}
// function 66126
Value w1654(const Call& c) { (void)c;     Value a2_18041 = c[0]; 
return get(a2_18041, NM(1135), SITE(16232));
}
// function 67331
static Sleeper g1798(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18453 = c[0]; 
Value T6_18454 = ({ const Value t27891 = get(S44_18453, NM(1083), SITE(17855)); ({ const Value t27892[] = {S44_18453, get(S44_18453, NM(7), SITE(17856))}; invoke(t27891, NM(1165), SITE(17857), t27892, uint32_t(2)); }); });
if (!truthy(T6_18454)) {
co_return undefined;
}
Value v_18455 = ({ const Value t27893 = S44_18453; ({ const Value t27894[] = {({ Obj* t27895 = object(6); copyInto(t27895, ({ const Value t27896 = S44_18453; ({ const Value t27897[] = {TX(1119)}; invoke(t27896, NM(425), SITE(17858), t27897, uint32_t(1)); }); })); t27895->put(NM(297), Value(0.0)); t27895->put(NM(506), Value(0.0)); t27895->put(NM(507), Value(0.0)); t27895->put(NM(152), Value(0.84)); t27895->put(NM(1176), Value(1.0)); Value{t27895}; }), TX(9), Value((G.TZ_2106 + 0.1))}; invoke(t27893, NM(1129), SITE(17859), t27894, uint32_t(3)); }); }); const Value t27899 = listOf(({ const Value t27898[] = {T6_18454}; call(G.seats2_2139, undefined, t27898, uint32_t(1)); })); Value p_18456 = element(t27899, 0.0); Value q2_18457 = element(t27899, 1.0);
(void)({ const Value t27900 = ({ 0.0; undefined; }); set(v_18455, NM(84), t27900, SITE(17860)); t27900; });
(void)(co_await Each{({ const Value t27901 = v_18455; ({ const Value t27902[] = {element(q2_18457, 0.0), element(q2_18457, 1.0), made(SHAPE(270), {Value(0.5)})}; invoke(t27901, NM(1127), SITE(17861), t27902, uint32_t(3)); }); })});
(void)({ const Value t27903 = element(q2_18457, 2.0); set(v_18455, NM(370), t27903, SITE(17862)); t27903; });
(void)({ const Value t27905 = ({ const Value t27904 = TX(1320); set(v_18455, NM(361), t27904, SITE(17863)); t27904; }); set(v_18455, NM(723), t27905, SITE(17864)); t27905; });
(void)(co_await Each{({ const Value t27906 = S44_18453; ({ const Value t27907[] = {Value(6.0)}; invoke(t27906, NM(1069), SITE(17865), t27907, uint32_t(1)); }); })});
Value a2_18458 = ({ const Value t27908 = S44_18453; ({ const Value t27909[] = {({ const Value t27910 = S44_18453; ({ const Value t27911[] = {TX(53), TX(1135), TX(1168)}; invoke(t27910, NM(1128), SITE(17866), t27911, uint32_t(3)); }); }), TX(13)}; invoke(t27908, NM(1129), SITE(17867), t27909, uint32_t(2)); }); });
(void)({ const Value t27912 = ({ 0.0; undefined; }); set(a2_18458, NM(84), t27912, SITE(17868)); t27912; });
(void)(co_await Each{({ const Value t27913 = a2_18458; ({ const Value t27914[] = {Value((num(get(T6_18454, NM(7), SITE(17869))) - 2.4)), Value(24.3), G.slow2_2145}; invoke(t27913, NM(1127), SITE(17870), t27914, uint32_t(3)); }); })});
(void)({ const double t27915 = 1.0; set(a2_18458, NM(370), Value(t27915), SITE(17871)); t27915; });
(void)(co_await Each{({ const Value t27916 = a2_18458; ({ const Value t27917[] = {TX(1129), Value(2.4)}; invoke(t27916, NM(1131), SITE(17872), t27917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27918 = a2_18458; ({ const Value t27919[] = {element(p_18456, 0.0), element(p_18456, 1.0), G.slow2_2145}; invoke(t27918, NM(1127), SITE(17873), t27919, uint32_t(3)); }); })});
(void)({ const Value t27920 = element(p_18456, 2.0); set(a2_18458, NM(370), t27920, SITE(17874)); t27920; });
(void)({ const Value t27922 = ({ const Value t27921 = TX(1320); set(a2_18458, NM(361), t27921, SITE(17875)); t27921; }); set(a2_18458, NM(723), t27922, SITE(17876)); t27922; });
(void)(co_await Each{({ const Value t27923 = a2_18458; ({ const Value t27924[] = {TX(1464), Value(4.0)}; invoke(t27923, NM(1131), SITE(17877), t27924, uint32_t(2)); }); })});
Value k_18459 = ({ const Value t27925 = S44_18453; ({ const Value t27926[] = {TX(1721), Value((num(get(T6_18454, NM(7), SITE(17878))) - 0.3)), Value((G.TZ_2106 - 0.06)), made(SHAPE(294), {Value(0.77), TX(1722)})}; invoke(t27925, NM(411), SITE(17879), t27926, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27927 = S44_18453; ({ const Value t27928[] = {Value(2.0)}; invoke(t27927, NM(1069), SITE(17880), t27928, uint32_t(1)); }); })});
double t_18460 = 0.0;
while ((t_18460 < 1.0)) {
{
(void)(t_18460 = ({ double t27929 = t_18460; (t27929 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t27931 = ({ double t27930 = (num(get(T6_18454, NM(7), SITE(17881))) - 0.3); (t27930 + (0.55 * Jmin(1.0, t_18460))); }); set(k_18459, NM(7), Value(t27931), SITE(17882)); t27931; });
}
}
(void)(co_await Each{({ const Value t27932 = S44_18453; ({ const Value t27933[] = {Value(2.0)}; invoke(t27932, NM(1069), SITE(17883), t27933, uint32_t(1)); }); })});
(void)({ const bool t27934 = true; set(k_18459, NM(1158), Value(t27934), SITE(17884)); t27934; });
(void)(co_await Each{({ const Value t27935 = v_18455; ({ const Value t27936[] = {TX(1463), Value(6.0), made(SHAPE(184), {TX(1140), TX(1722)})}; invoke(t27935, NM(1131), SITE(17885), t27936, uint32_t(3)); }); })});
(void)({ const double t27937 = 0.0; set(v_18455, NM(723), Value(t27937), SITE(17886)); t27937; });
(void)({ const Value t27938 = TX(500); set(v_18455, NM(361), t27938, SITE(17887)); t27938; });
(void)({ const bool t27939 = true; set(k_18459, NM(1135), Value(t27939), SITE(17888)); t27939; });
Value g_18461 = ({ const Value t27940 = S44_18453; ({ const Value t27941[] = {TX(25), add(get(T6_18454, NM(7), SITE(17889)), Value(0.1)), Value((G.TZ_2106 - 0.07)), made(SHAPE(357), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t27940, NM(411), SITE(17890), t27941, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27942 = v_18455; ({ const Value t27943[] = {TX(1364), Value(2.4)}; invoke(t27942, NM(1131), SITE(17891), t27943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27944 = v_18455; ({ const Value t27945[] = {add(element(get(S44_18453, NM(603), SITE(17892)), 1.0), Value(3.0)), Value((G.TZ_2106 + 0.3)), made(SHAPE(270), {Value(0.8)})}; invoke(t27944, NM(1127), SITE(17893), t27945, uint32_t(3)); }); })});
(void)({ const bool t27946 = true; set(v_18455, NM(1135), Value(t27946), SITE(17894)); t27946; });
(void)(co_await Each{({ const Value t27947 = a2_18458; ({ const Value t27948[] = {TX(1320), Value(4.0)}; invoke(t27947, NM(1131), SITE(17895), t27948, uint32_t(2)); }); })});
(void)({ const double t27949 = 0.0; set(a2_18458, NM(723), Value(t27949), SITE(17896)); t27949; });
(void)(co_await Each{({ const Value t27950 = a2_18458; ({ const Value t27951[] = {TX(117), Value(2.0)}; invoke(t27950, NM(1131), SITE(17897), t27951, uint32_t(2)); }); })});
(void)({ const bool t27952 = true; set(g_18461, NM(1135), Value(t27952), SITE(17898)); t27952; });
(void)(co_await Each{({ const Value t27953 = a2_18458; ({ const Value t27954[] = {TX(1129), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27953, NM(1131), SITE(17899), t27954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27955 = a2_18458; ({ const Value t27956[] = {TX(286), Value(3.0)}; invoke(t27955, NM(1131), SITE(17900), t27956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27957 = a2_18458; ({ const Value t27958[] = {Value((-1.0)), G.slow2_2145}; invoke(t27957, NM(143), SITE(17901), t27958, uint32_t(2)); }); })});
co_return undefined;
}
Value w1798(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1798(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69076
static Sleeper g1874(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18704 = c[0]; 
const Value t29366 = listOf(({ const Value t29365[] = {S44_18704, TX(1165), Value(2.0)}; call(G.group5_2164, undefined, t29365, uint32_t(3)); })); Value a2_18705 = element(t29366, 0.0); Value b_18706 = element(t29366, 1.0);
(void)(co_await Each{({ const Value t29367 = S44_18704; ({ const Value t29368[] = {({ const Value t29369 = a2_18705; ({ const Value t29370[] = {Value((num(get(S44_18704, NM(7), SITE(18841))) - 1.2)), get(S44_18704, NM(493), SITE(18842))}; invoke(t29369, NM(1127), SITE(18843), t29370, uint32_t(2)); }); }), ({ const Value t29371 = b_18706; ({ const Value t29372[] = {add(get(S44_18704, NM(7), SITE(18844)), Value(1.2)), get(S44_18704, NM(493), SITE(18845))}; invoke(t29371, NM(1127), SITE(18846), t29372, uint32_t(2)); }); })}; invoke(t29367, NM(292), SITE(18847), t29368, uint32_t(2)); }); })});
(void)({ const double t29373 = 1.0; set(a2_18705, NM(370), Value(t29373), SITE(18848)); t29373; });
(void)({ const double t29374 = (-1.0); set(b_18706, NM(370), Value(t29374), SITE(18849)); t29374; });
Value q2_18707 = ({ const Value t29375 = S44_18704; ({ const Value t29376[] = {TX(1400), add(get(a2_18705, NM(7), SITE(18850)), Value(0.3)), get(S44_18704, NM(493), SITE(18851)), made(SHAPE(8), {Value(1.0)})}; invoke(t29375, NM(411), SITE(18852), t29376, uint32_t(4)); }); });
Value from4_18708 = a2_18705; Value to2_18709 = b_18706;
{ double i_18710 = 0.0;
for (; ({ double t29380 = i_18710; less(Value(t29380), ({ const Value t29378 = S44_18704; ({ const Value t29379[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t29378, NM(1128), SITE(18853), t29379, uint32_t(3)); }); }), 0); }); (i_18710 = (i_18710 + 1.0))) {
{
(void)(co_await Each{({ const Value t29381 = from4_18708; ({ const Value t29382[] = {TX(1390), Value(0.5)}; invoke(t29381, NM(1131), SITE(18854), t29382, uint32_t(2)); }); })});
Value x02_18711 = get(q2_18707, NM(7), SITE(18855)); double x12_18712 = ({ Value t29383 = get(to2_18709, NM(7), SITE(18856)); (num(t29383) - (0.3 * num(get(from4_18708, NM(370), SITE(18857))))); }); double T6_18713 = 5.4;
double t_18714 = 0.0;
(void)({ const Value t29384 = S44_18704; ({ const Value t29385[] = {({ const Value t29386 = to2_18709; ({ const Value t29387[] = {TX(1129), Value((T6_18713 - 0.5))}; invoke(t29386, NM(1131), SITE(18858), t29387, uint32_t(2)); }); })}; invoke(t29384, NM(453), SITE(18859), t29385, uint32_t(1)); }); });
while ((t_18714 < 1.0)) {
{
(void)(t_18714 = Jmin(1.0, ({ double t29388 = t_18714; (t29388 + (num((co_await Rest{undefined})) / T6_18713)); })));
(void)({ const Value t29390 = add(x02_18711, Value(({ double t29389 = (x12_18712 - num(x02_18711)); (t29389 * t_18714); }))); set(q2_18707, NM(7), t29390, SITE(18860)); t29390; });
(void)({ const double t29392 = (1.0 + ({ double t29391 = ((((1.62 / 2.0) * T6_18713) * T6_18713) * t_18714); (t29391 * (1.0 - t_18714)); })); set(q2_18707, NM(145), Value(t29392), SITE(18861)); t29392; });
}
}
(void)(co_await Each{({ const Value t29393 = to2_18709; ({ const Value t29394[] = {TX(1486), Value(0.6)}; invoke(t29393, NM(1131), SITE(18862), t29394, uint32_t(2)); }); })});
(void)({ const Value t29395 = listed({to2_18709, from4_18708}); const Value t29396 = listOf(t29395); from4_18708 = element(t29396, 0.0); to2_18709 = element(t29396, 1.0); t29395; });
}
} }
(void)({ const bool t29397 = true; set(q2_18707, NM(1135), Value(t29397), SITE(18863)); t29397; });
(void)(co_await Each{({ const Value t29398 = S44_18704; ({ const Value t29399[] = {({ const Value t29400 = a2_18705; ({ const Value t29401[] = {Value(1.0)}; invoke(t29400, NM(143), SITE(18864), t29401, uint32_t(1)); }); }), ({ const Value t29402 = b_18706; ({ const Value t29403[] = {Value(1.0)}; invoke(t29402, NM(143), SITE(18865), t29403, uint32_t(1)); }); })}; invoke(t29398, NM(292), SITE(18866), t29399, uint32_t(2)); }); })});
co_return undefined;
}
Value w1874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69143
Value w1886(const Call& c) { (void)c;     Value a2_18735 = c[0]; 
return ({ const Value t29539 = a2_18735; ({ const Value t29540[] = {TX(1260), Value(2.2)}; invoke(t29539, NM(1131), SITE(18954), t29540, uint32_t(2)); }); });
}
// still13 74426
double f1986(Value X_19910, Value z_19911, Value kind3_19912, Value calm2_19887, Value stay_19876) { Globals& G = *now_; 
double k_19913 = 1.0;
for (Walk t32062(calm2_19887); t32062.next();) { const Value t32063 = listOf(t32062.now()); Value x_19914 = element(t32063, 0.0); Value half6_19915 = element(t32063, 1.0); Value Z7_19916 = element(t32063, 2.0); Value on14_19917 = element(t32063, 3.0);
(void)(k_19913 = ({ double t32068 = k_19913; (t32068 * (1.0 - ({ double t32067 = ({ double t32065 = (num(on14_19917) * ((equal(kind3_19912, TX(1805)) && !truthy(({ const Value t32064 = stay_19876; !truthy(t32064) ? t32064 : Value(less(z_19911, Value((num(Z7_19916) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t32065 * std::exp((-Jpow(((num(X_19910) - num(x_19914)) / num(half6_19915)), 4.0)))); }); (t32067 * num((truthy(stay_19876) ? Value(1.0) : ({ const Value t32066[] = {z_19911, Value((num(Z7_19916) * 0.22)), Value((num(Z7_19916) * 0.42))}; call(G.ease_267, undefined, t32066, uint32_t(3)); })))); }))); }));
}
return k_19913;
}
// h4 74599
Value f2000(double q2_20082, Value H7_19870, Value r4_20016, double I2_20068) { Globals& G = *now_; 
return ({ const Value t32288[] = {get(H7_19870, NM(492), SITE(20865)), Value(((3200.0 + (num(get(r4_20016, NM(1283), SITE(20866))) * 16.0)) + q2_20082)), Value(I2_20068)}; call(G.hash_268, undefined, t32288, uint32_t(3)); });
}
// hourAt 75465
Value f2016(Value tz_20263, Value when2_20264) { if (missing(when2_20264)) when2_20264 = construct(global(NM(768), SITE(21075)), nullptr, uint32_t(0)); 
{ try {
Value p_20265 = ({ const Value t32530 = global(NM(50), SITE(21076)); ({ const Value t32531[] = {({ const Value t32535 = ({ const Value t32533 = ({ const Value t32532[] = {TX(1817), made(SHAPE(397), {tz_20263, TX(1818), TX(1818), TX(1819)})}; construct(get(global(NM(1377), SITE(21077)), NM(1378), SITE(21078)), t32532, uint32_t(2)); }); ({ const Value t32534[] = {when2_20264}; invoke(t32533, NM(1379), SITE(21079), t32534, uint32_t(1)); }); }); ({ const Value t32536[] = {Value(function(w2017, "", 1, {}, 2))}; invoke(t32535, NM(16), SITE(21080), t32536, uint32_t(1)); }); })}; invoke(t32530, NM(1380), SITE(21081), t32531, uint32_t(1)); }); });
return Value(({ double t32537 = num(get(p_20265, NM(488), SITE(21082))); (t32537 + (num(get(p_20265, NM(1375), SITE(21083))) / 60.0)); }));
}
 catch (Thrown& t32529) { (void)t32529; 
return ({ Value t32540 = ({ const Value t32538 = when2_20264; invoke(t32538, NM(1381), SITE(21084), nullptr, uint32_t(0)); }); add(t32540, Value((num(({ const Value t32539 = when2_20264; invoke(t32539, NM(1382), SITE(21085), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// bare6 79239
Value f2101(Value p_20859, Value x_20860, Value y_20861, Value k_20862, double d_20863, double g_20864, Value c2_20772) { 
double w_20865 = (((0.8 + (1.7 * num(get(p_20859, NM(632), SITE(21676))))) * num(k_20862)) * g_20864); double h4_20866 = (w_20865 * 0.2);
(void)({ const Value t33767 = c2_20772; ({ const Value t33768[] = {Value((num(x_20860) - w_20865)), add(y_20861, Value(d_20863))}; invoke(t33767, NM(326), SITE(21677), t33768, uint32_t(2)); }); });
(void)({ const Value t33769 = c2_20772; ({ const Value t33770[] = {Value((num(x_20860) - (w_20865 * 0.5))), Value((num(add(y_20861, Value(d_20863))) - h4_20866))}; invoke(t33769, NM(276), SITE(21678), t33770, uint32_t(2)); }); });
(void)({ const Value t33771 = c2_20772; ({ const Value t33772[] = {add(x_20860, Value((w_20865 * 0.2))), Value((num(add(y_20861, Value(d_20863))) - (h4_20866 * 0.8)))}; invoke(t33771, NM(276), SITE(21679), t33772, uint32_t(2)); }); });
(void)({ const Value t33773 = c2_20772; ({ const Value t33774[] = {add(x_20860, Value((w_20865 * 0.95))), Value((num(add(y_20861, Value(d_20863))) - (h4_20866 * 0.1)))}; invoke(t33773, NM(276), SITE(21680), t33774, uint32_t(2)); }); });
(void)({ const Value t33775 = c2_20772; ({ const Value t33776[] = {add(x_20860, Value((w_20865 * 0.5))), add(add(y_20861, Value(d_20863)), Value((h4_20866 * 0.8)))}; invoke(t33775, NM(276), SITE(21681), t33776, uint32_t(2)); }); });
(void)({ const Value t33777 = c2_20772; ({ const Value t33778[] = {Value((num(x_20860) - (w_20865 * 0.35))), add(add(y_20861, Value(d_20863)), Value(h4_20866))}; invoke(t33777, NM(276), SITE(21682), t33778, uint32_t(2)); }); });
(void)({ const Value t33779 = c2_20772; invoke(t33779, NM(277), SITE(21683), nullptr, uint32_t(0)); });
return undefined;
}
// function 79277
Value w2105(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0];  Value p_20885 = c[0]; Value x_20886 = c[1]; Value y_20887 = c[2]; Value k_20888 = c[3]; 
if (equal(get(p_20885, NM(152), SITE(21702)), TX(25))) {
(void)f2104(p_20885, x_20886, y_20887, k_20888, 0.0, c2_20772);
}
return undefined;
}
// in2 80048
double f2192(Value q2_21315) { Globals& G = *now_; 
return (num(({ const Value t34502[] = {q2_21315}; call(G.base_295, undefined, t34502, uint32_t(1)); })) - 2.0);
}
// light2 80417
Value f2220(Value q2_21487) { Globals& G = *now_; 
double D11_21488 = (M_PI / 180.0); Value angle_21489 = (truthy(get(q2_21487, NM(15), SITE(22422))) ? Value(function(w2221, "", 1, {}, 2)) : get(global(NM(14), SITE(22420)), NM(1429), SITE(22421))); Value bend4_21490 = get(q2_21487, NM(708), SITE(22423));
if (truthy(({ Value t34763; t34763 = ({ const Value t34764 = bend4_21490; if (t34764.none()) goto L34762; get(t34764, NM(1291), SITE(22424)); }); L34762: t34763; }))) {
(void)(q2_21487 = ({ const Value t34768 = ({ const Value t34765 = bend4_21490; ({ const Value t34766[] = {({ Obj* t34767 = object(1); copyInto(t34767, q2_21487); Value{t34767}; })}; invoke(t34765, NM(1291), SITE(22425), t34766, uint32_t(1)); }); }); truthy(t34768) ? t34768 : q2_21487; }));
}
Value el2_21491 = ({ const Value t34769[] = {get(q2_21487, NM(605), SITE(22426)), Value((-18.0)), Value(65.0)}; call(G.clamp4_264, undefined, t34769, uint32_t(3)); }); Value half6_21492 = ({ const Value t34770 = get(q2_21487, NM(295), SITE(22427)); !t34770.none() ? t34770 : Value(1.0); }); Value t_21493 = ({ const Value t34771 = get(q2_21487, NM(174), SITE(22428)); !t34771.none() ? t34771 : Value(0.0); }); Value seed2_21494 = ({ const Value t34772 = get(q2_21487, NM(492), SITE(22429)); !t34772.none() ? t34772 : Value(1.0); }); Value az_21495 = ({ const Value t34773 = get(q2_21487, NM(608), SITE(22430)); !t34773.none() ? t34773 : Value(1.4); }); Value cloud3_21496 = ({ const Value t34774[] = {({ const Value t34775 = get(q2_21487, NM(533), SITE(22431)); !t34775.none() ? t34775 : Value(0.0); })}; call(G.clamp4_264, undefined, t34774, uint32_t(1)); }); Value rain2_21497 = ({ const Value t34776[] = {({ const Value t34777 = get(q2_21487, NM(489), SITE(22432)); !t34777.none() ? t34777 : Value(0.0); })}; call(G.clamp4_264, undefined, t34776, uint32_t(1)); }); Value sand3_21498 = ({ const Value t34778[] = {({ const Value t34779 = get(q2_21487, NM(534), SITE(22433)); !t34779.none() ? t34779 : Value(0.0); })}; call(G.clamp4_264, undefined, t34778, uint32_t(1)); }); Value wet7_21499 = ({ const Value t34780[] = {({ const Value t34781 = get(q2_21487, NM(754), SITE(22434)); !t34781.none() ? t34781 : Value(0.0); })}; call(G.clamp4_264, undefined, t34780, uint32_t(1)); }); Value white2_21500 = ({ const Value t34782[] = {({ const Value t34783 = get(q2_21487, NM(613), SITE(22435)); !t34783.none() ? t34783 : Value(0.0); })}; call(G.clamp4_264, undefined, t34782, uint32_t(1)); }); Value city4_21501 = ({ const Value t34784[] = {({ const Value t34785 = get(q2_21487, NM(661), SITE(22436)); !t34785.none() ? t34785 : Value(0.0); })}; call(G.clamp4_264, undefined, t34784, uint32_t(1)); }); Value arid_21502 = ({ const Value t34786[] = {({ const Value t34787 = get(q2_21487, NM(744), SITE(22437)); !t34787.none() ? t34787 : Value(0.0); })}; call(G.clamp4_264, undefined, t34786, uint32_t(1)); }); Value seen4_21503 = ({ const Value t34788 = get(q2_21487, NM(531), SITE(22438)); !t34788.none() ? t34788 : Value(30000.0); }); Value dim15_21504 = ({ const Value t34789[] = {({ const Value t34790 = get(q2_21487, NM(215), SITE(22439)); !t34790.none() ? t34790 : Value(0.0); })}; call(G.clamp4_264, undefined, t34789, uint32_t(1)); }); Value hail_21505 = ({ const Value t34791[] = {({ const Value t34792 = get(q2_21487, NM(1368), SITE(22440)); !t34792.none() ? t34792 : Value(0.0); })}; call(G.clamp4_264, undefined, t34791, uint32_t(1)); }); double snowy7_21506 = (num(rain2_21497) * num(({ const Value t34793[] = {({ const Value t34794 = get(q2_21487, NM(1102), SITE(22441)); !t34794.none() ? t34794 : Value(0.0); })}; call(G.clamp4_264, undefined, t34793, uint32_t(1)); })));
double fog_21507 = ({ Value t34798 = ({ const Value t34795[] = {Value((1.0 - num(({ const Value t34796[] = {Value(std::log(Jmax(30.0, num(seen4_21503)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_267, undefined, t34796, uint32_t(3)); }))))}; call(G.clamp4_264, undefined, t34795, uint32_t(1)); }); (num(t34798) * (1.0 - (0.75 * num(({ const Value t34797[] = {sand3_21498, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t34797, uint32_t(3)); }))))); }); double low9_21508 = ({ Value t34801 = ({ const Value t34799[] = {el2_21491, Value((-14.0)), Value((-8.0))}; call(G.ease_267, undefined, t34799, uint32_t(3)); }); (num(t34801) * (1.0 - num(({ const Value t34800[] = {el2_21491, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t34800, uint32_t(3)); })))); });
Value high4_21510 = ({ const Value t34802[] = {({ const Value t34808 = get(q2_21487, NM(227), SITE(22442)); !t34808.none() ? t34808 : Value(({ double t34807 = ({ Value t34805 = ({ const Value t34803[] = {f2222(1.0, seed2_21494, t_21493), Value((-0.45)), Value(0.85)}; call(G.ease_267, undefined, t34803, uint32_t(3)); }); (num(t34805) * num(({ const Value t34804[] = {cloud3_21496, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t34804, uint32_t(3)); }))); }); (t34807 * (1.0 - num(({ const Value t34806[] = {cloud3_21496, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34806, uint32_t(3)); })))); })); })}; call(G.clamp4_264, undefined, t34802, uint32_t(1)); }); Value gap3_21511 = ({ const Value t34809[] = {({ const Value t34811 = get(q2_21487, NM(359), SITE(22443)); !t34811.none() ? t34811 : ({ const Value t34810[] = {f2222(2.0, seed2_21494, t_21493), Value((-0.35)), Value(0.75)}; call(G.ease_267, undefined, t34810, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34809, uint32_t(1)); }); double purple_21512 = (({ Value t34813 = ({ const Value t34812[] = {f2222(3.0, seed2_21494, t_21493), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t34812, uint32_t(3)); }); (num(t34813) * (1.0 - num(cloud3_21496))); }) * (1.0 - fog_21507));
Value h4_21513 = ({ const Value t34814[] = {Value(({ double t34819 = ({ double t34817 = (0.16 + (0.85 * num(({ const Value t34815 = get(q2_21487, NM(641), SITE(22444)); !t34815.none() ? t34815 : Value(0.2); })))); (t34817 + (({ double t34816 = (0.13 * num(half6_21492)); (t34816 + (0.2 * num(f2222(4.0, seed2_21494, t_21493)))); }) * low9_21508)); }); (t34819 - ({ double t34818 = (0.22 * num(wet7_21499)); (t34818 * (1.0 - num(rain2_21497))); })); }))}; call(G.clamp4_264, undefined, t34814, uint32_t(1)); }); Value d_21514 = ({ const Value t34820[] = {Value(({ double t34821 = (num(sand3_21498) * 1.6); (t34821 + ((num(arid_21502) * (0.16 + (0.16 * num(half6_21492)))) * low9_21508)); }))}; call(G.clamp4_264, undefined, t34820, uint32_t(1)); }); Value wa_21515 = listed({Value(({ double t34822 = (1.0 - num(h4_21513)); (t34822 * (1.0 - num(d_21514))); })), Value((num(h4_21513) * (1.0 - num(d_21514)))), d_21514});
{
Value at19_21605 = ({ const Value t34823[] = {G.SE_2546, el2_21491, G.W4_2569}; call(G.near4_2568, undefined, t34823, uint32_t(3)); }); Value w_21606 = listed({element(G.W4_2569, 0.0), element(G.W4_2569, 1.0), element(G.W4_2569, 2.0), element(G.W4_2569, 3.0)});
(void)({ const Value t34824 = G.SL_2587; ({ const Value t34825[] = {Value(0.0)}; invoke(t34824, NM(204), SITE(22445), t34825, uint32_t(1)); }); });
{ double a2_21607 = 0.0;
for (; (a2_21607 < 3.0); (a2_21607 = (a2_21607 + 1.0))) {
if (less(element(wa_21515, a2_21607), Value(0.001), 1)) {
{ double k_21608 = 0.0;
for (; (k_21608 < 4.0); (k_21608 = (k_21608 + 1.0))) {
{
double g_21609 = ({ Value t34828 = element(w_21606, k_21608); (num(t34828) * num(element(wa_21515, a2_21607))); }); double o_21610 = ({ double t34831 = ({ double t34830 = (num(add(Value(({ double t34829 = a2_21607; (t34829 * num(G.NS_2558)); })), at19_21605)) - 1.0); (t34830 + k_21608); }); (t34831 * G.ROW3_2561); });
if (truthy(g_21609)) {
{ double i_21611 = 0.0;
for (; ({ double t34833 = i_21611; (t34833 < G.ROW3_2561); }); (i_21611 = (i_21611 + 1.0))) {
(void)({ const Value t34834 = G.SL_2587; const Value t34835 = Value(i_21611); const Value t34836 = element(t34834, t34835); const Value t34837 = add(t34836, Value((g_21609 * num(({ Value t34838 = G.SKY2_2550; element(t34838, (o_21610 + i_21611)); }))))); put(t34834, t34835, t34837); t34837; });
} }
}
}
} }
}
} }
}
Value sunG_21517 = f2223(G.SUN_2551, 4.0, 0.0, el2_21491, wa_21515); Value sun2_21518 = f2223(G.SUN_2551, 4.0, 1.0, el2_21491, wa_21515); Value sun9_21519 = f2223(G.SUN_2551, 4.0, 3.0, el2_21491, wa_21515); Value skyG_21520 = f2223(G.LUX_2552, 1.0, 0.0, el2_21491, wa_21515);
double through_21521 = ({ double t34840 = (({ double t34839 = ((1.0 - (0.75 * Jpow(num(cloud3_21496), 3.4))) * (1.0 - (0.45 * num(rain2_21497)))); (t34839 * (1.0 - (0.6 * num(sand3_21498)))); }) * (1.0 - (0.3 * fog_21507))); (t34840 * (1.0 - (0.5 * num(dim15_21504)))); }); Value moon3_21522 = ({ const Value t34841[] = {({ const Value t34842 = get(q2_21487, NM(606), SITE(22446)); !t34842.none() ? t34842 : Value(0.0); })}; call(G.clamp4_264, undefined, t34841, uint32_t(1)); }); double sunLux_21523 = ({ double t34845 = ({ double t34843 = Jpow(10.0, num(element(sunG_21517, 0.0))); (t34843 * Jmax(0.0, std::sin((num(el2_21491) * D11_21488)))); }); (t34845 * (1.0 - num(({ const Value t34844[] = {cloud3_21496, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34844, uint32_t(3)); })))); }); double skyLux_21524 = Jpow(10.0, num(element(skyG_21520, 0.0))); double lux_21525 = ({ double t34849 = (({ double t34848 = ((({ double t34846 = Jpow(10.0, num(element(sunG_21517, 0.0))); (t34846 * Jmax(0.0, std::sin((num(el2_21491) * D11_21488)))); }) + skyLux_21524) * through_21521); (t34848 + ({ double t34847 = (0.25 * num(moon3_21522)); (t34847 * (1.0 - (0.8 * num(cloud3_21496)))); })); }) + 0.002); (t34849 + (0.03 * num(city4_21501))); }); Value eel_21526 = ({ const Value t34850[] = {Value(std::log10(lux_21525))}; call(G.sunFor_2575, undefined, t34850, uint32_t(1)); });
Value L5_21527 = made(SHAPE(416), {el2_21491, Value(lux_21525), eel_21526, Value(fog_21507), high4_21510, gap3_21511, Value((1.0 - num(({ const Value t34851[] = {el2_21491, Value((-8.5)), Value((-1.0))}; call(G.ease_267, undefined, t34851, uint32_t(3)); })))), Value((1.0 - num(({ const Value t34852[] = {eel_21526, Value((-4.4)), Value(4.2)}; call(G.ease_267, undefined, t34852, uint32_t(3)); })))), ({ const Value t34853[] = {el2_21491, Value((-7.5)), Value(9.0)}; call(G.ease_267, undefined, t34853, uint32_t(3)); }), Value(0.0), Value(0.0), half6_21492, cloud3_21496});
(void)({ const double t34856 = ({ double t34855 = (num(moon3_21522) * (1.0 - num(({ const Value t34854[] = {el2_21491, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t34854, uint32_t(3)); })))); (t34855 * (1.0 - (0.8 * num(cloud3_21496)))); }); set(L5_21527, NM(606), Value(t34856), SITE(22447)); t34856; });
(void)({ const double t34857 = (1.0 / (1.0 + (lux_21525 / 16.0))); set(L5_21527, NM(563), Value(t34857), SITE(22448)); t34857; });
(void)({ const double t34862 = ({ double t34861 = (({ Value t34860 = ({ const Value t34858[] = {el2_21491, Value((-0.6)), Value(9.0)}; call(G.ease_267, undefined, t34858, uint32_t(3)); }); (num(t34860) * (1.0 - (0.85 * num(({ const Value t34859[] = {cloud3_21496, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t34859, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_21507))); (t34861 * (1.0 - (0.8 * num(sand3_21498)))); }); set(L5_21527, NM(575), Value(t34862), SITE(22449)); t34862; });
(void)({ const double t34863 = (num(white2_21500) * num(get(L5_21527, NM(576), SITE(22450)))); set(L5_21527, NM(561), Value(t34863), SITE(22451)); t34863; });
double eve6_21528 = ({ double t34868 = ({ Value t34866 = ({ const Value t34864[] = {el2_21491, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34864, uint32_t(3)); }); (num(t34866) * (1.0 - num(({ const Value t34865[] = {el2_21491, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34865, uint32_t(3)); })))); }); (t34868 * (1.0 - num(({ const Value t34867[] = {rain2_21497, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t34867, uint32_t(3)); })))); }); Value deck4_21529 = ({ const Value t34869[] = {({ const Value t34870[] = {cloud3_21496, Value(0.45), Value(0.97)}; call(G.ease_267, undefined, t34870, uint32_t(3)); }), Value((0.88 * num(({ const Value t34871[] = {cloud3_21496, Value(0.66), Value(1.0)}; call(G.ease_267, undefined, t34871, uint32_t(3)); })))), Value(eve6_21528)}; call(G.mix3_265, undefined, t34869, uint32_t(3)); }); double gapE_21530 = Jmax(num(gap3_21511), ((0.55 * eve6_21528) * (1.0 - num(({ const Value t34872[] = {cloud3_21496, Value(0.88), Value(1.0)}; call(G.ease_267, undefined, t34872, uint32_t(3)); }))))); double slot_21531 = ({ double t34878 = ({ double t34876 = ({ double t34874 = (num(deck4_21529) * gapE_21530); (t34874 * (1.0 - (num(({ const Value t34873[] = {cloud3_21496, Value(0.93), Value(1.0)}; call(G.ease_267, undefined, t34873, uint32_t(3)); })) * 0.7))); }); (t34876 * num(({ const Value t34875[] = {el2_21491, Value((-7.0)), Value((-1.5))}; call(G.ease_267, undefined, t34875, uint32_t(3)); }))); }); (t34878 * (1.0 - num(({ const Value t34877[] = {el2_21491, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34877, uint32_t(3)); })))); }); double glowOn_21532 = ({ Value t34881 = ({ const Value t34879[] = {el2_21491, Value((-4.5)), Value((-1.0))}; call(G.ease_267, undefined, t34879, uint32_t(3)); }); (num(t34881) * (1.0 - num(({ const Value t34880[] = {el2_21491, Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t34880, uint32_t(3)); })))); }); double nightly2_21533 = (1.0 - num(({ const Value t34882[] = {el2_21491, Value((-10.0)), Value((-4.0))}; call(G.ease_267, undefined, t34882, uint32_t(3)); })));
double lowW_21534 = ({ Value t34885 = ({ const Value t34883[] = {el2_21491, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34883, uint32_t(3)); }); (num(t34885) * (1.0 - num(({ const Value t34884[] = {el2_21491, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34884, uint32_t(3)); })))); }); Value LT_21535 = ((lowW_21534 > 0.0) ? ({ const Value t34886[] = {G.LOWE_2579, G.LOWC2_2580, el2_21491}; call(G.curve4_2570, undefined, t34886, uint32_t(3)); }) : null); Value mood_21536 = f2222(5.0, seed2_21494, t_21493); double hot3_21537 = ({ double t34888 = (0.94 + (0.2 * num(f2222(6.0, seed2_21494, t_21493)))); (t34888 - (0.07 * num(({ const Value t34887[] = {Value((-num(half6_21492))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34887, uint32_t(3)); })))); }); double rot_21538 = ((({ double t34893 = ({ double t34890 = (9.0 * num(mood_21536)); (t34890 - (13.0 * num(({ const Value t34889[] = {Value((-num(half6_21492))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34889, uint32_t(3)); })))); }); (t34893 - (5.0 * num(({ const Value t34891[] = {({ const Value t34892 = get(q2_21487, NM(641), SITE(22452)); !t34892.none() ? t34892 : Value(0.2); })}; call(G.clamp4_264, undefined, t34891, uint32_t(1)); })))); }) + 2.0) * D11_21488); double cr_21539 = std::cos(rot_21538); double sr_21540 = std::sin(rot_21538); double pure_21541 = ({ double t34909 = ({ double t34907 = ({ double t34905 = ({ double t34902 = ({ double t34900 = ({ Value t34898 = ({ const Value t34894[] = {({ const Value t34896 = get(q2_21487, NM(1433), SITE(22453)); !t34896.none() ? t34896 : ({ const Value t34895[] = {f2222(7.0, seed2_21494, t_21493), Value((-0.3)), Value(0.35)}; call(G.ease_267, undefined, t34895, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34894, uint32_t(1)); }); (num(t34898) * num(({ const Value t34897[] = {el2_21491, Value((-11.0)), Value((-8.5))}; call(G.ease_267, undefined, t34897, uint32_t(3)); }))); }); (t34900 * (1.0 - num(({ const Value t34899[] = {el2_21491, Value((-0.8)), Value(1.4)}; call(G.ease_267, undefined, t34899, uint32_t(3)); })))); }); (t34902 * (1.0 - num(({ const Value t34901[] = {cloud3_21496, Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t34901, uint32_t(3)); })))); }); (t34905 * (1.0 - num(({ const Value t34903[] = {({ const Value t34904 = get(q2_21487, NM(641), SITE(22454)); !t34904.none() ? t34904 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t34903, uint32_t(3)); })))); }); (t34907 * (1.0 - num(({ const Value t34906[] = {Value(fog_21507), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34906, uint32_t(3)); })))); }); (t34909 * (1.0 - num(({ const Value t34908[] = {rain2_21497, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t34908, uint32_t(3)); })))); }); Value PT5_21542 = (truthy(({ const bool t34912 = (pure_21541 > 0.01); !t34912 ? Value(t34912) : LT_21535; })) ? ({ const Value t34910[] = {G.PUREE_2583, G.PUREC_2584, ({ const Value t34911[] = {el2_21491, Value((-9.5)), Value(1.5)}; call(G.clamp4_264, undefined, t34911, uint32_t(3)); })}; call(G.curve4_2570, undefined, t34910, uint32_t(3)); }) : null);
double cityL_21543 = ({ double t34914 = ({ double t34913 = (num(city4_21501) * nightly2_21533); (t34913 * (0.05 + (0.085 * num(cloud3_21496)))); }); (t34914 * (1.0 - (0.4 * num(get(L5_21527, NM(606), SITE(22455)))))); }); double fogL_21544 = (0.5 * num(({ Value t34917 = ({ Value t34916 = G.SL_2587; element(t34916, ((({ double t34915 = (num(G.NV_2559) - 2.0); (t34915 * num(G.NA_2560)); }) * 3.0) + (5.0 * 3.0))); }); add(t34917, element(G.SL_2587, (5.0 * 3.0))); }))); Value sandL_21545 = ({ const Value t34918[] = {Value(fogL_21544), element(G.SL_2587, (5.0 * 3.0)), get(L5_21527, NM(576), SITE(22456))}; call(G.mix3_265, undefined, t34918, uint32_t(3)); });
double fresh5_21546 = ({ double t34929 = ({ double t34928 = ({ double t34926 = ({ double t34924 = ({ Value t34922 = ({ const Value t34919[] = {el2_21491, Value(5.0), Value(20.0)}; call(G.ease_267, undefined, t34919, uint32_t(3)); }); (num(t34922) * (1.0 - (0.8 * num(({ const Value t34920[] = {Value(((num(({ const Value t34921 = get(q2_21487, NM(641), SITE(22457)); !t34921.none() ? t34921 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_264, undefined, t34920, uint32_t(1)); }))))); }); (t34924 * (1.0 - num(({ const Value t34923[] = {Value(fog_21507), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34923, uint32_t(3)); })))); }); (t34926 * (1.0 - num(({ const Value t34925[] = {sand3_21498, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34925, uint32_t(3)); })))); }); (t34928 * (1.0 - num(({ const Value t34927[] = {rain2_21497, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34927, uint32_t(3)); })))); }); (t34929 * (truthy(bend4_21490) ? 0.0 : 1.0)); });
{ double v_21621 = 0.0;
for (; ({ double t34931 = v_21621; less(Value(t34931), G.NV_2559, 0); }); (v_21621 = (v_21621 + 1.0))) {
{ double a2_21622 = 0.0;
for (; ({ double t34933 = a2_21622; less(Value(t34933), G.NA_2560, 0); }); (a2_21622 = (a2_21622 + 1.0))) {
{
double i_21623 = (({ double t34935 = ({ double t34934 = v_21621; (t34934 * num(G.NA_2560)); }); (t34935 + a2_21622); }) * 3.0); Value ve_21624 = ({ Value t34936 = G.VE_2547; element(t34936, v_21621); }); Value va_21625 = ({ Value t34937 = G.VA_2548; element(t34937, a2_21622); }); double near15_21626 = std::exp((-Jpow((num(va_21625) / 62.0), 2.0)));
Value l_21627 = element(G.SL_2587, i_21623); Value A3_21628 = element(G.SL_2587, (i_21623 + 1.0)); Value B14_21629 = element(G.SL_2587, (i_21623 + 2.0));
if ((purple_21512 > 0.01)) {
{
double p_21630 = ({ double t34942 = ({ double t34941 = ({ double t34940 = (purple_21512 * num(({ const Value t34938[] = {el2_21491, Value((-7.0)), Value((-4.6))}; call(G.ease_267, undefined, t34938, uint32_t(3)); }))); (t34940 * (1.0 - num(({ const Value t34939[] = {el2_21491, Value((-4.2)), Value((-2.0))}; call(G.ease_267, undefined, t34939, uint32_t(3)); })))); }); (t34941 * std::exp((-Jpow((num(va_21625) / 55.0), 2.0)))); }); (t34942 * std::exp((-Jpow(((num(ve_21624) - 15.0) / 11.0), 2.0)))); });
(void)(A3_21628 = add(A3_21628, Value((0.034 * p_21630))));
(void)(B14_21629 = Value((num(B14_21629) - (0.006 * p_21630))));
(void)(l_21627 = add(l_21627, Value((0.02 * p_21630))));
}
}
{
double p_21631 = (1.0 - (({ double t34945 = (0.4 * (1.0 - num(({ const Value t34943[] = {el2_21491, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t34943, uint32_t(3)); })))); (t34945 + (0.22 * (1.0 - num(({ const Value t34944[] = {el2_21491, Value((-12.0)), Value((-7.0))}; call(G.ease_267, undefined, t34944, uint32_t(3)); }))))); }) * near15_21626));
(void)(A3_21628 = Value((num(A3_21628) * p_21631)));
(void)(B14_21629 = Value((num(B14_21629) * p_21631)));
}
if ((fresh5_21546 > 0.01)) {
{
double p_21632 = ({ double t34950 = ({ double t34948 = (fresh5_21546 * (1.0 + ({ double t34946 = (0.55 * num(cloud3_21496)); (t34946 * (1.0 - num(deck4_21529))); }))); (t34948 * (0.55 + (0.45 * num(({ const Value t34947[] = {ve_21624, Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t34947, uint32_t(3)); }))))); }); (t34950 * (1.0 - ((0.45 * near15_21626) * num(({ const Value t34949[] = {Value((20.0 - num(ve_21624))), Value(0.0), Value(16.0)}; call(G.ease_267, undefined, t34949, uint32_t(3)); }))))); });
(void)(B14_21629 = Value((num(B14_21629) - (0.034 * p_21632))));
(void)(A3_21628 = Value((num(A3_21628) - (0.004 * p_21632))));
(void)(l_21627 = add(l_21627, Value((0.014 * p_21632))));
}
}
{
double p_21633 = ({ double t34951 = ((num(half6_21492) * low9_21508) * (0.35 + (0.65 * near15_21626))); (t34951 * std::exp(((-num(ve_21624)) / 16.0))); });
(void)(B14_21629 = add(B14_21629, Value((0.013 * p_21633))));
(void)(A3_21628 = add(A3_21628, Value((0.005 * p_21633))));
}
{
double p_21634 = ({ double t34955 = (({ Value t34954 = ({ const Value t34952[] = {el2_21491, Value((-10.5)), Value((-6.5))}; call(G.ease_267, undefined, t34952, uint32_t(3)); }); (num(t34954) * (1.0 - num(({ const Value t34953[] = {el2_21491, Value((-4.5)), Value((-1.5))}; call(G.ease_267, undefined, t34953, uint32_t(3)); })))); }) * (1.0 - (0.85 * near15_21626))); (t34955 * (1.0 - (0.7 * num(cloud3_21496)))); });
(void)(B14_21629 = Value((num(B14_21629) - (0.015 * p_21634))));
(void)(A3_21628 = Value(({ Value t34956 = A3_21628; (num(t34956) - ((0.008 * p_21634) * (0.4 + (0.6 * num(get(L5_21527, NM(607), SITE(22458))))))); })));
(void)(l_21627 = add(l_21627, Value((0.016 * p_21634))));
(void)(B14_21629 = Value(({ Value t34961 = B14_21629; (num(t34961) - ({ double t34960 = ({ double t34959 = (0.007 * num(({ const Value t34957[] = {el2_21491, Value((-15.0)), Value((-11.0))}; call(G.ease_267, undefined, t34957, uint32_t(3)); }))); (t34959 * (1.0 - num(({ const Value t34958[] = {el2_21491, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t34958, uint32_t(3)); })))); }); (t34960 * (1.0 - num(deck4_21529))); })); })));
}
if (truthy(LT_21535)) {
{
Value n3_21635 = ({ Value t34962 = G.NEAR5_2581; element(t34962, a2_21622); }); double i0_21636 = (v_21621 * 3.0); double j0_21637 = (num(({ Value t34963 = G.NV_2559; add(t34963, Value(v_21621)); })) * 3.0); double a0_21639 = (num(f2224(1.0, LT_21535, j0_21637, i0_21636, n3_21635)) * hot3_21537); double b02_21640 = (num(f2224(2.0, LT_21535, j0_21637, i0_21636, n3_21635)) * hot3_21537); Value wm_21641 = ({ const Value t34964[] = {Value((0.5 + (9.0 * b02_21640)))}; call(G.clamp4_264, undefined, t34964, uint32_t(1)); }); double a1_21642 = ((a0_21639 * cr_21539) - (b02_21640 * sr_21540)); double b1_21643 = ((a0_21639 * sr_21540) + (b02_21640 * cr_21539));
(void)(l_21627 = ({ const Value t34965[] = {l_21627, f2224(0.0, LT_21535, j0_21637, i0_21636, n3_21635), Value(lowW_21534)}; call(G.mix3_265, undefined, t34965, uint32_t(3)); }));
(void)(A3_21628 = ({ const Value t34966[] = {A3_21628, ({ const Value t34967[] = {Value(a0_21639), Value(a1_21642), wm_21641}; call(G.mix3_265, undefined, t34967, uint32_t(3)); }), Value(lowW_21534)}; call(G.mix3_265, undefined, t34966, uint32_t(3)); }));
(void)(B14_21629 = ({ const Value t34968[] = {B14_21629, ({ const Value t34969[] = {Value(b02_21640), Value(b1_21643), wm_21641}; call(G.mix3_265, undefined, t34969, uint32_t(3)); }), Value(lowW_21534)}; call(G.mix3_265, undefined, t34968, uint32_t(3)); }));
if (truthy(PT5_21542)) {
{
double p_21645 = (pure_21541 * num(n3_21635));
(void)(l_21627 = ({ const Value t34970[] = {l_21627, element(PT5_21542, i0_21636), Value(p_21645)}; call(G.mix3_265, undefined, t34970, uint32_t(3)); }));
(void)(A3_21628 = ({ const Value t34971[] = {A3_21628, element(PT5_21542, (i0_21636 + 1.0)), Value(p_21645)}; call(G.mix3_265, undefined, t34971, uint32_t(3)); }));
(void)(B14_21629 = ({ const Value t34972[] = {B14_21629, element(PT5_21542, (i0_21636 + 2.0)), Value(p_21645)}; call(G.mix3_265, undefined, t34972, uint32_t(3)); }));
}
}
}
}
if (less(high4_21510, Value(0.01), 1)) {
{
double p_21646 = (num(high4_21510) * 0.35);
(void)(A3_21628 = Value((num(A3_21628) * (1.0 - (0.3 * p_21646)))));
(void)(B14_21629 = Value((num(B14_21629) * (1.0 - (0.5 * p_21646)))));
(void)(l_21627 = ({ Value t34973 = l_21627; add(t34973, Value(((0.03 * p_21646) * num(get(L5_21527, NM(576), SITE(22459)))))); }));
}
}
if (less(cloud3_21496, Value(0.02), 1)) {
{
double open11_21647 = ({ double t34975 = (slot_21531 * std::exp((-Jpow(((num(va_21625) - 0.0) / 75.0), 2.0)))); (t34975 * (1.0 - num(({ const Value t34974[] = {ve_21624, Value(1.2), Value(7.5)}; call(G.ease_267, undefined, t34974, uint32_t(3)); })))); }); double g_21648 = (1.0 - (({ double t34977 = (0.82 * num(deck4_21529)); (t34977 + ({ double t34976 = (0.28 * num(cloud3_21496)); (t34976 * (1.0 - num(deck4_21529))); })); }) * (1.0 - open11_21647))); Value lt_21649 = ({ Value t34980 = G.SL_2587; element(t34980, (({ double t34979 = ({ double t34978 = (num(G.NV_2559) - 2.0); (t34978 * num(G.NA_2560)); }); (t34979 + a2_21622); }) * 3.0)); }); Value lh_21650 = ({ Value t34981 = G.SL_2587; element(t34981, (a2_21622 * 3.0)); }); Value flat12_21651 = add(lt_21649, Value(({ double t34985 = (num(lh_21650) - num(lt_21649)); (t34985 * ({ double t34984 = (0.3 * num(cloud3_21496)); (t34984 + ({ double t34983 = ({ double t34982 = (num(l_21627) - num(lt_21649)); (t34982 / Jmax(0.02, (num(lh_21650) - num(lt_21649)))); }); (t34983 * (1.0 - (0.45 * num(cloud3_21496)))); })); })); })));
(void)(A3_21628 = Value((num(A3_21628) * g_21648)));
(void)(B14_21629 = Value(({ double t34987 = (num(B14_21629) * g_21648); (t34987 - ({ double t34986 = ((0.012 * num(deck4_21529)) * (1.0 - open11_21647)); (t34986 * num(get(L5_21527, NM(576), SITE(22460)))); })); })));
(void)(l_21627 = ({ const Value t34988[] = {l_21627, Value((num(flat12_21651) * (1.0 - (0.045 * num(deck4_21529))))), Value((1.0 - open11_21647))}; call(G.mix3_265, undefined, t34988, uint32_t(3)); }));
double under13_21652 = ({ double t34990 = (((((1.25 * num(deck4_21529)) * (1.0 - open11_21647)) * gapE_21530) * glowOn_21532) * (0.25 + (0.75 * near15_21626))); (t34990 * num(({ const Value t34989[] = {ve_21624, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t34989, uint32_t(3)); }))); });
(void)(A3_21628 = add(A3_21628, Value((0.026 * under13_21652))));
(void)(B14_21629 = add(B14_21629, Value((0.022 * under13_21652))));
(void)(l_21627 = ({ Value t34995 = l_21627; add(t34995, Value(((0.02 * under13_21652) - ({ double t34994 = ({ double t34992 = ((0.028 * num(deck4_21529)) * (1.0 - open11_21647)); (t34992 * num(({ const Value t34991[] = {el2_21491, Value((-5.0)), Value(2.0)}; call(G.ease_267, undefined, t34991, uint32_t(3)); }))); }); (t34994 * (1.0 - num(({ const Value t34993[] = {el2_21491, Value(6.0), Value(16.0)}; call(G.ease_267, undefined, t34993, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_21497, Value(0.02), 1)) {
(void)(l_21627 = Value(({ Value t34999 = l_21627; (num(t34999) - ({ double t34998 = ({ double t34997 = (0.05 * (num(rain2_21497) - snowy7_21506)); (t34997 * num(({ const Value t34996[] = {ve_21624, Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t34996, uint32_t(3)); }))); }); (t34998 * num(get(L5_21527, NM(576), SITE(22461)))); })); })));
}
if (less(white2_21500, Value(0.02), 1)) {
{
double p_21653 = ({ double t35001 = ({ double t35000 = (num(white2_21500) * num(deck4_21529)); (t35000 * num(get(L5_21527, NM(576), SITE(22462)))); }); (t35001 * (1.0 - (0.5 * num(rain2_21497)))); });
(void)(l_21627 = ({ Value t35002 = l_21627; add(t35002, Value((((0.86 - num(l_21627)) * 0.52) * p_21653))); }));
(void)(A3_21628 = add(A3_21628, Value((0.004 * p_21653))));
(void)(B14_21629 = Value((num(B14_21629) - (0.006 * p_21653))));
}
}
if ((snowy7_21506 > 0.005)) {
{
(void)(l_21627 = ({ Value t35005 = l_21627; add(t35005, Value(({ double t35004 = ((0.035 * snowy7_21506) * num(get(L5_21527, NM(576), SITE(22463)))); (t35004 * num(({ const Value t35003[] = {ve_21624, Value(2.0), Value(20.0)}; call(G.ease_267, undefined, t35003, uint32_t(3)); }))); }))); }));
(void)(A3_21628 = Value((num(A3_21628) * (1.0 - (0.5 * snowy7_21506)))));
(void)(B14_21629 = Value((num(B14_21629) * (1.0 - (0.4 * snowy7_21506)))));
}
}
if ((cityL_21543 > 0.002)) {
{
double c2_21654 = (cityL_21543 * std::exp(({ double t35006 = (-num(ve_21624)); (t35006 / (5.0 + (13.0 * num(cloud3_21496)))); })));
(void)(l_21627 = add(l_21627, Value(c2_21654)));
(void)(A3_21628 = add(A3_21628, Value((0.13 * c2_21654))));
(void)(B14_21629 = add(B14_21629, Value((0.36 * c2_21654))));
}
}
if ((fog_21507 > 0.01)) {
{
Value pale2_21655 = ({ const Value t35007[] = {el2_21491, Value((-6.0)), Value(1.0)}; call(G.ease_267, undefined, t35007, uint32_t(3)); }); double sunny_21656 = ({ double t35008 = (std::exp((-Jpow((num(va_21625) / 60.0), 2.0))) * num(pale2_21655)); (t35008 * (1.0 - (0.8 * num(deck4_21529)))); }); double F6_21657 = ({ Value t35013 = ({ const Value t35009[] = {Value(fog_21507), Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t35009, uint32_t(3)); }); (num(t35013) * (1.0 - ({ double t35012 = (0.32 * num(({ const Value t35010[] = {ve_21624, Value(3.0), Value(30.0)}; call(G.ease_267, undefined, t35010, uint32_t(3)); }))); (t35012 * (1.0 - num(({ const Value t35011[] = {Value(fog_21507), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t35011, uint32_t(3)); })))); }))); });
(void)(l_21627 = ({ const Value t35014[] = {l_21627, Value(({ double t35017 = ((fogL_21544 + (0.055 * sunny_21656)) + (0.02 * num(get(L5_21527, NM(576), SITE(22464))))); (t35017 + ({ double t35016 = (0.03 * num(({ const Value t35015[] = {ve_21624, Value(5.0), Value(40.0)}; call(G.ease_267, undefined, t35015, uint32_t(3)); }))); (t35016 * num(get(L5_21527, NM(576), SITE(22465)))); })); })), Value(F6_21657)}; call(G.mix3_265, undefined, t35014, uint32_t(3)); }));
(void)(A3_21628 = ({ const Value t35018[] = {A3_21628, Value(((num(element(G.SL_2587, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_21656) * low9_21508))), Value(F6_21657)}; call(G.mix3_265, undefined, t35018, uint32_t(3)); }));
(void)(B14_21629 = ({ const Value t35019[] = {B14_21629, Value((((-0.012) * (1.0 - sunny_21656)) + ((0.017 * sunny_21656) * low9_21508))), Value(F6_21657)}; call(G.mix3_265, undefined, t35019, uint32_t(3)); }));
}
}
if (less(sand3_21498, Value(0.02), 1)) {
{
Value F6_21658 = ({ const Value t35020[] = {sand3_21498, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35020, uint32_t(3)); });
(void)(l_21627 = ({ const Value t35021[] = {l_21627, Value(({ double t35025 = (num(sandL_21545) * num(({ const Value t35022[] = {Value(0.86), Value(0.93), get(L5_21527, NM(576), SITE(22466))}; call(G.mix3_265, undefined, t35022, uint32_t(3)); }))); (t35025 - ({ double t35024 = (0.05 * num(({ const Value t35023[] = {ve_21624, Value(2.0), Value(30.0)}; call(G.ease_267, undefined, t35023, uint32_t(3)); }))); (t35024 * num(get(L5_21527, NM(576), SITE(22467)))); })); })), F6_21658}; call(G.mix3_265, undefined, t35021, uint32_t(3)); }));
Value dl_21659 = ({ const Value t35026[] = {el2_21491, Value((-5.0)), Value(7.0)}; call(G.ease_267, undefined, t35026, uint32_t(3)); }); double sn_21660 = (std::exp((-Jpow((num(va_21625) / 50.0), 2.0))) * num(dl_21659));
(void)(l_21627 = ({ Value t35027 = l_21627; add(t35027, Value(((0.055 * sn_21660) * num(F6_21658)))); }));
(void)(A3_21628 = ({ const Value t35028[] = {A3_21628, Value(((0.006 + (0.013 * num(dl_21659))) + (0.004 * sn_21660))), F6_21658}; call(G.mix3_265, undefined, t35028, uint32_t(3)); }));
(void)(B14_21629 = ({ const Value t35029[] = {B14_21629, Value(((0.018 + (0.034 * num(dl_21659))) + (0.012 * sn_21660))), F6_21658}; call(G.mix3_265, undefined, t35029, uint32_t(3)); }));
}
}
if (less(dim15_21504, Value(0.005), 1)) {
{
(void)(l_21627 = Value(({ Value t35032 = l_21627; (num(t35032) * (1.0 - ({ double t35031 = (num(dim15_21504) * (0.13 + (0.13 * num(({ const Value t35030[] = {ve_21624, Value(1.5), Value(24.0)}; call(G.ease_267, undefined, t35030, uint32_t(3)); }))))); (t35031 * (0.25 + (0.75 * num(get(L5_21527, NM(576), SITE(22468)))))); }))); })));
(void)(A3_21628 = Value(({ Value t35034 = A3_21628; (num(t35034) - ({ double t35033 = (0.006 * num(dim15_21504)); (t35033 * num(get(L5_21527, NM(576), SITE(22469)))); })); })));
}
}
if (less(hail_21505, Value(0.005), 1)) {
{
(void)(A3_21628 = Value(({ Value t35036 = A3_21628; (num(t35036) - ({ double t35035 = (0.016 * num(hail_21505)); (t35035 * num(get(L5_21527, NM(576), SITE(22470)))); })); })));
(void)(B14_21629 = ({ Value t35038 = B14_21629; add(t35038, Value(({ double t35037 = (0.008 * num(hail_21505)); (t35037 * num(get(L5_21527, NM(576), SITE(22471)))); }))); }));
}
}
if (less(white2_21500, Value(0.02), 1)) {
{
double s2_21661 = ({ double t35041 = ({ double t35040 = (num(white2_21500) * low9_21508); (t35040 * (1.0 - num(({ const Value t35039[] = {ve_21624, Value(2.0), Value(16.0)}; call(G.ease_267, undefined, t35039, uint32_t(3)); })))); }); (t35041 * (1.0 - num(deck4_21529))); });
(void)(A3_21628 = add(A3_21628, Value((0.006 * s2_21661))));
(void)(l_21627 = ({ Value t35043 = l_21627; add(t35043, Value((({ double t35042 = (0.012 * num(white2_21500)); (t35042 * (1.0 - num(get(L5_21527, NM(576), SITE(22472))))); }) * num(cloud3_21496)))); }));
}
}
if (less(get(L5_21527, NM(606), SITE(22473)), Value(0.01), 1)) {
{
double m3_21662 = (0.5 * num(get(L5_21527, NM(606), SITE(22474))));
(void)(l_21627 = ({ const Value t35044[] = {l_21627, Value(({ Value t35046 = l_21627; Jmax(num(t35046), (0.215 + (0.09 * (1.0 - num(({ const Value t35045[] = {ve_21624, Value(0.3), Value(21.0)}; call(G.ease_267, undefined, t35045, uint32_t(3)); })))))); })), Value(m3_21662)}; call(G.mix3_265, undefined, t35044, uint32_t(3)); }));
(void)(A3_21628 = ({ const Value t35047[] = {A3_21628, Value((-0.006)), Value(m3_21662)}; call(G.mix3_265, undefined, t35047, uint32_t(3)); }));
(void)(B14_21629 = ({ const Value t35048[] = {B14_21629, Value((-0.027)), Value(m3_21662)}; call(G.mix3_265, undefined, t35048, uint32_t(3)); }));
}
}
(void)({ Value t35050 = G.SL_2587; ({ const Value t35049 = l_21627; put(t35050, Value(i_21623), t35049); t35049; }); });
(void)({ Value t35052 = G.SL_2587; ({ const Value t35051 = A3_21628; put(t35052, Value((i_21623 + 1.0)), t35051); t35051; }); });
(void)({ Value t35054 = G.SL_2587; ({ const Value t35053 = B14_21629; put(t35054, Value((i_21623 + 2.0)), t35053); t35053; }); });
}
} }
} }
Value round__21547 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_21663 = 0.0;
{ double v_21664 = 0.0;
for (; ({ double t35056 = v_21664; less(Value(t35056), G.NV_2559, 0); }); (v_21664 = (v_21664 + 1.0))) {
{
double u_21665 = Jmin(30.0, ({ Value t35060 = ({ Value t35058 = G.VE_2547; element(t35058, ({ double t35057 = (num(G.NV_2559) - 1.0); Jmin(t35057, (v_21664 + 1.0)); })); }); (num(t35060) - num(({ Value t35059 = G.VE_2547; element(t35059, Jmax(0.0, (v_21664 - 1.0))); }))); }));
{ double a2_21666 = 0.0;
for (; ({ double t35062 = a2_21666; less(Value(t35062), G.NA_2560, 0); }); (a2_21666 = (a2_21666 + 1.0))) {
{
double w_21667 = (u_21665 * ({ Value t35066 = ({ Value t35064 = G.VA_2548; element(t35064, ({ double t35063 = (num(G.NA_2560) - 1.0); Jmin(t35063, (a2_21666 + 1.0)); })); }); (num(t35066) - num(({ Value t35065 = G.VA_2548; element(t35065, Jmax(0.0, (a2_21666 - 1.0))); }))); })); double i_21668 = (({ double t35068 = ({ double t35067 = v_21664; (t35067 * num(G.NA_2560)); }); (t35068 + a2_21666); }) * 3.0);
(void)(n3_21663 = (n3_21663 + w_21667));
{ double e_21669 = 0.0;
for (; (e_21669 < 3.0); (e_21669 = (e_21669 + 1.0))) {
(void)({ const Value t35070 = round__21547; const Value t35071 = Value(e_21669); const Value t35072 = element(t35070, t35071); const Value t35073 = add(t35072, Value((w_21667 * num(({ Value t35074 = G.SL_2587; element(t35074, (i_21668 + e_21669)); }))))); put(t35070, t35071, t35073); t35073; });
} }
}
} }
}
} }
{ double e_21670 = 0.0;
for (; (e_21670 < 3.0); (e_21670 = (e_21670 + 1.0))) {
(void)({ const Value t35076 = round__21547; const Value t35077 = Value(e_21670); const Value t35078 = element(t35076, t35077); const double t35079 = (num(t35078) / n3_21663); put(t35076, t35077, Value(t35079)); t35079; });
} }
}
Value wide4_21548 = ({ const Value t35080 = get(q2_21487, NM(62), SITE(22475)); !t35080.none() ? t35080 : Value(1.0); }); Value lift6_21549 = ({ const Value t35081 = get(q2_21487, NM(882), SITE(22476)); !t35081.none() ? t35081 : Value(0.48); }); Value tex2_21550 = ({ const Value t35085 = ({ const Value t35084 = get(q2_21487, NM(1434), SITE(22477)); truthy(t35084) ? t35084 : ({ const Value t35082[] = {Value((({ double t35083 = G.TX_2585; (t35083 * G.TY_2586); }) * 4.0))}; construct(global(NM(205), SITE(22478)), t35082, uint32_t(1)); }); }); set(L5_21527, NM(1434), t35085, SITE(22479)); t35085; });
(void)({ const double t35086 = G.TX_2585; set(L5_21527, NM(1435), Value(t35086), SITE(22480)); t35086; });
(void)({ const double t35087 = G.TY_2586; set(L5_21527, NM(1436), Value(t35087), SITE(22481)); t35087; });

{ double x_21684 = 0.0;
for (; ({ double t35089 = x_21684; (t35089 < G.TX_2585); }); (x_21684 = (x_21684 + 1.0))) {
(void)({ double t35092 = (((({ double t35090 = x_21684; (t35090 / (G.TX_2585 - 1.0)); }) * 2.0) - 1.0) * num(wide4_21548)); Value t35093 = G.CO_2588; f2225(Value(t35092), t35093, (({ double t35091 = x_21684; (t35091 * num(G.NV_2559)); }) * 3.0), undefined, az_21495, angle_21489, D11_21488); });
} }

if (!truthy(get(q2_21487, NM(1437), SITE(22482)))) {
{ double y_21695 = 0.0;
for (; ({ double t35095 = y_21695; (t35095 < G.TY_2586); }); (y_21695 = (y_21695 + 1.0))) {
{
double ve_21696 = (std::atan(((1.0 - ({ double t35096 = y_21695; (t35096 / (G.TY_2586 - 1.0)); })) * num(lift6_21549))) / D11_21488); Value i_21697 = ({ const Value t35097[] = {G.VE_2547, Value(ve_21696), G.W4_2569}; call(G.near4_2568, undefined, t35097, uint32_t(3)); }); Value w0_21698 = element(G.W4_2569, 0.0); Value w1_21699 = element(G.W4_2569, 1.0); Value w2_21700 = element(G.W4_2569, 2.0); Value w3_21701 = element(G.W4_2569, 3.0);
{ double x_21702 = 0.0;
for (; ({ double t35099 = x_21702; (t35099 < G.TX_2585); }); (x_21702 = (x_21702 + 1.0))) {
{
double o_21703 = ({ double t35101 = (({ double t35100 = x_21702; (t35100 * num(G.NV_2559)); }) * 3.0); (t35101 + (num(i_21697) * 3.0)); }); double a2_21704 = (truthy(w0_21698) ? (o_21703 - 3.0) : o_21703); double z_21705 = (truthy(w3_21701) ? (o_21703 + 6.0) : o_21703); Value c2_21706 = ({ const Value t35102[] = {Value(({ double t35105 = ({ double t35104 = ({ double t35103 = (num(w0_21698) * num(element(G.CO_2588, a2_21704))); (t35103 + (num(w1_21699) * num(element(G.CO_2588, o_21703)))); }); (t35104 + (num(w2_21700) * num(element(G.CO_2588, (o_21703 + 3.0))))); }); (t35105 + (num(w3_21701) * num(element(G.CO_2588, z_21705)))); })), Value(({ double t35108 = ({ double t35107 = ({ double t35106 = (num(w0_21698) * num(element(G.CO_2588, (a2_21704 + 1.0)))); (t35106 + (num(w1_21699) * num(element(G.CO_2588, (o_21703 + 1.0))))); }); (t35107 + (num(w2_21700) * num(element(G.CO_2588, (o_21703 + 4.0))))); }); (t35108 + (num(w3_21701) * num(element(G.CO_2588, (z_21705 + 1.0))))); })), Value(({ double t35111 = ({ double t35110 = ({ double t35109 = (num(w0_21698) * num(element(G.CO_2588, (a2_21704 + 2.0)))); (t35109 + (num(w1_21699) * num(element(G.CO_2588, (o_21703 + 2.0))))); }); (t35110 + (num(w2_21700) * num(element(G.CO_2588, (o_21703 + 5.0))))); }); (t35111 + (num(w3_21701) * num(element(G.CO_2588, (z_21705 + 2.0))))); }))}; call(G.rgb7_2566, undefined, t35102, uint32_t(3)); }); double p_21707 = (({ double t35113 = ({ double t35112 = y_21695; (t35112 * G.TX_2585); }); (t35113 + x_21702); }) * 4.0);
(void)({ const Value t35114 = element(c2_21706, 0.0); put(tex2_21550, Value(p_21707), t35114); t35114; });
(void)({ const Value t35115 = element(c2_21706, 1.0); put(tex2_21550, Value((p_21707 + 1.0)), t35115); t35115; });
(void)({ const Value t35116 = element(c2_21706, 2.0); put(tex2_21550, Value((p_21707 + 2.0)), t35116); t35116; });
}
} }
}
} }
}

Value H_3_21554 = f2227(0.3); Value T_2_21555 = f2227(20.5);
(void)({ const Value t35118 = ({ Arr* t35117 = array(1); spread(t35117, H_3_21554); const Value t35117r = call(G.rgb7_2566, undefined, t35117->a, uint32_t(t35117->n)); keep(t35117); t35117r; }); set(L5_21527, NM(579), t35118, SITE(22483)); t35118; });
(void)({ const Value t35120 = ({ Arr* t35119 = array(1); spread(t35119, T_2_21555); const Value t35119r = call(G.rgb7_2566, undefined, t35119->a, uint32_t(t35119->n)); keep(t35119); t35119r; }); set(L5_21527, NM(13), t35120, SITE(22484)); t35120; });
(void)({ const Value t35122 = ({ Arr* t35121 = array(1); spread(t35121, f2227(45.0)); const Value t35121r = call(G.rgb7_2566, undefined, t35121->a, uint32_t(t35121->n)); keep(t35121); t35121r; }); set(L5_21527, NM(159), t35122, SITE(22485)); t35122; });
Value own__21556 = ({ const Value t35123 = G.SL_2587; invoke(t35123, NM(74), SITE(22486), nullptr, uint32_t(0)); }); Value co__21557 = ({ const Value t35124 = G.CO_2588; invoke(t35124, NM(74), SITE(22487), nullptr, uint32_t(0)); });
(void)({ const Value t35125 = Value(function(w2228, "", 1, {co__21557}, 2)); set(L5_21527, NM(626), t35125, SITE(22488)); t35125; });
Value one11_21558 = ({ const Value t35126[] = {Value((num(G.NV_2559) * 3.0))}; construct(global(NM(205), SITE(22489)), t35126, uint32_t(1)); });
(void)({ const Value t35127 = Value(function(w2229, "", 2, {one11_21558, own__21556, az_21495, angle_21489, Value(D11_21488)}, 2)); set(L5_21527, NM(602), t35127, SITE(22490)); t35127; });
Value own9_21559 = ({ const Value t35128[] = {G.OE_2572, G.OL_2573, el2_21491}; call(G.curve4_2570, undefined, t35128, uint32_t(3)); });
double town__21560 = ({ double t35129 = (num(city4_21501) * nightly2_21533); (t35129 * (0.3 + (0.7 * num(cloud3_21496)))); });
double cw_21561 = ({ const double t35134 = ({ double t35133 = ({ double t35131 = ((lowW_21534 * (1.0 - (0.75 * num(deck4_21529)))) * (1.0 - (0.8 * fog_21507))); (t35131 * (1.0 - num(({ const Value t35130[] = {sand3_21498, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t35130, uint32_t(3)); })))); }); (t35133 * (1.0 - num(({ const Value t35132[] = {rain2_21497, Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t35132, uint32_t(3)); })))); }); set(L5_21527, NM(863), Value(t35134), SITE(22491)); t35134; }); double cl_21562 = ({ double t35137 = (cw_21561 * (1.0 - (0.8 * num(arid_21502)))); (t35137 * (1.0 - ({ double t35136 = (0.7 * num(({ const Value t35135[] = {el2_21491, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t35135, uint32_t(3)); }))); (t35136 * (1.0 - num(deck4_21529))); }))); });
(void)({ const Value t35141 = ({ const Value t35138[] = {add(({ Value t35140 = element(own9_21559, 0.0); add(t35140, Value(({ double t35139 = (0.012 * num(white2_21500)); (t35139 * num(get(L5_21527, NM(607), SITE(22492)))); }))); }), Value((0.022 * town__21560))), Value((num(add(element(own9_21559, 1.0), Value((0.003 * town__21560)))) - (0.002 * cl_21562))), Value((num(add(element(own9_21559, 2.0), Value((0.008 * town__21560)))) - (0.015 * cl_21562)))}; call(G.rgb7_2566, undefined, t35138, uint32_t(3)); }); set(L5_21527, NM(104), t35141, SITE(22493)); t35141; });
{
double b_21717 = (cl_21562 * 0.62);
(void)({ const Value t35142 = f2230(H_3_21554, f2227(13.0), b_21717); set(L5_21527, NM(57), t35142, SITE(22494)); t35142; });
(void)({ const Value t35143 = Value(function(w2231, "", 1, {Value(b_21717)}, 2)); set(L5_21527, NM(1438), t35143, SITE(22495)); t35143; });
}
(void)({ const Value t35148 = ({ const Value t35144[] = {Value(({ Value t35145 = element(own9_21559, 3.0); (num(t35145) * (1.0 - (0.03 * num(cloud3_21496)))); })), Value(({ Value t35146 = element(own9_21559, 4.0); (num(t35146) * (1.0 - (0.5 * num(deck4_21529)))); })), Value(({ Value t35147 = element(own9_21559, 5.0); (num(t35147) * (1.0 - (0.5 * num(deck4_21529)))); }))}; call(G.rgb7_2566, undefined, t35144, uint32_t(3)); }); set(L5_21527, NM(49), t35148, SITE(22496)); t35148; });
if (less(get(L5_21527, NM(606), SITE(22497)), Value(0.01), 1)) {
(void)({ const Value t35150 = ({ const Value t35149[] = {get(L5_21527, NM(49), SITE(22498)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_21527, NM(606), SITE(22499)))))}; call(G.mixc3_2555, undefined, t35149, uint32_t(3)); }); set(L5_21527, NM(49), t35150, SITE(22500)); t35150; });
}
(void)({ const Value t35152 = ({ const Value t35151[] = {get(L5_21527, NM(49), SITE(22501)), get(L5_21527, NM(104), SITE(22502)), Value((0.3 * num(get(L5_21527, NM(607), SITE(22503)))))}; call(G.mixc3_2555, undefined, t35151, uint32_t(3)); }); set(L5_21527, NM(49), t35152, SITE(22504)); t35152; });
double spot7_21563 = ({ Value t35156 = ({ const Value t35153[] = {({ const Value t35154 = get(q2_21487, NM(1044), SITE(22505)); !t35154.none() ? t35154 : Value(0.0); })}; call(G.clamp4_264, undefined, t35153, uint32_t(1)); }); (num(t35156) * (1.0 - num(({ const Value t35155[] = {rain2_21497, Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t35155, uint32_t(3)); })))); }); double cloudL_21564 = (num(cloud3_21496) * (1.0 - (0.92 * spot7_21563))); double clearSun_21565 = ({ double t35158 = ((1.0 - (num(deck4_21529) * (1.0 - (0.95 * spot7_21563)))) * (1.0 - fog_21507)); (t35158 * (1.0 - (0.85 * num(({ const Value t35157[] = {Value(cloudL_21564), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t35157, uint32_t(3)); }))))); }); double direct_21566 = (Jpow(10.0, num(element(sunG_21517, 0.0))) * clearSun_21565); double sL_21567 = Jmax(0.001, skyLux_21524); Value kSun_21569 = ({ const Value t35159[] = {Value(({ Value t35160 = element(sunG_21517, 1.0); (num(t35160) - num(element(G.T0_2577, 2.0))); })), Value(({ Value t35161 = element(sunG_21517, 2.0); (num(t35161) - num(element(G.T0_2577, 3.0))); })), Value((0.62 + (0.16 * cw_21561)))}; call(G.tintOf_2567, undefined, t35159, uint32_t(3)); }); Value sG_21570 = ({ const Value t35162[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t35163 = element(skyG_21520, 1.0); (num(t35163) - num(element(G.T0_2577, 0.0))); })), Value(({ Value t35164 = element(skyG_21520, 2.0); (num(t35164) - num(element(G.T0_2577, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_21529))) * (1.0 - fog_21507)))}; call(G.lerp3_2589, undefined, t35162, uint32_t(3)); }); double blue2_21571 = (({ double t35168 = ({ Value t35167 = ({ const Value t35165[] = {el2_21491, Value(2.5), Value(12.0)}; call(G.ease_267, undefined, t35165, uint32_t(3)); }); (num(t35167) * (1.0 - num(({ const Value t35166[] = {sand3_21498, Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t35166, uint32_t(3)); })))); }); (t35168 * (1.0 - (0.56 * num(deck4_21529)))); }) * (1.0 - (0.5 * fog_21507))); Value kSky0_21572 = ({ const Value t35169[] = {({ const Value t35170[] = {Value((num(element(sG_21570, 0.0)) - (0.009 * blue2_21571))), Value((num(element(sG_21570, 1.0)) - (0.046 * blue2_21571))), Value(0.8)}; call(G.tintOf_2567, undefined, t35170, uint32_t(3)); }), ({ const Value t35171[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2567, undefined, t35171, uint32_t(3)); }), Value((0.8 * cl_21562))}; call(G.lerp3_2589, undefined, t35169, uint32_t(3)); });
double damp_21573 = ({ double t35172 = (((1.0 - (0.2 * cloudL_21564)) * (1.0 + (0.1 * spot7_21563))) * (1.0 - (0.12 * num(rain2_21497)))); (t35172 * (1.0 - (0.2 * num(dim15_21504)))); }); double b0_21574 = (num(({ const Value t35173[] = {Value(0.34), Value(0.92), ({ const Value t35174[] = {el2_21491, Value((-7.0)), Value(24.0)}; call(G.ease_267, undefined, t35174, uint32_t(3)); })}; call(G.mix3_265, undefined, t35173, uint32_t(3)); })) * damp_21573); double grey2_21575 = ((0.1 + (0.15 * cloudL_21564)) - (0.06 * spot7_21563)); double share0_21576 = ({ double t35176 = (num(get(L5_21527, NM(576), SITE(22506))) * 0.95); (t35176 + ({ double t35175 = (0.15 + (0.16 * num(get(L5_21527, NM(606), SITE(22507))))); (t35175 * (1.0 - num(get(L5_21527, NM(576), SITE(22508))))); })); }); Value dusty2_21577 = ({ const Value t35177[] = {sand3_21498, Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t35177, uint32_t(3)); });
double REF_21578 = 103.5; double G_2_21579 = ({ double t35179 = ((0.82 + (0.18 * num(({ const Value t35178[] = {Value((-num(el2_21491))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t35178, uint32_t(3)); })))) * Jcbrt(damp_21573)); (t35179 * num(element(round__21547, 0.0))); }); Value landL_21580 = ({ const Value t35180[] = {get(L5_21527, NM(104), SITE(22509))}; call(G.lab_2565, undefined, t35180, uint32_t(1)); }); Value land0_21582 = element(({ const Value t35181[] = {element(landL_21580, 0.0), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35181, uint32_t(3)); }), 0.0); double dusk__21583 = ({ const double t35189 = ({ ({ const Value t35182 = round__21547; set(L5_21527, NM(15), t35182, SITE(22510)); t35182; }); (({ double t35188 = ({ Value t35185 = ({ const Value t35183[] = {el2_21491, Value((-11.0)), Value((-6.5))}; call(G.ease_267, undefined, t35183, uint32_t(3)); }); (num(t35185) * (1.0 - num(({ const Value t35184[] = {el2_21491, Value(2.0), Value(13.0)}; call(G.ease_267, undefined, t35184, uint32_t(3)); })))); }); (t35188 * num(({ const Value t35186[] = {Value((G_2_21579 / num(f2233(({ const Value t35187[] = {land0_21582, Value((REF_21578 * b0_21574)), Value(share0_21576)}; call(G.mix3_265, undefined, t35187, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_267, undefined, t35186, uint32_t(3)); }))); })); }); set(L5_21527, NM(145), Value(t35189), SITE(22511)); t35189; });
if ((dusk__21583 > 0.0)) {
(void)({ const Value t35192 = ({ const Value t35190[] = {({ const Value t35191[] = {element(landL_21580, 0.0), Value(Jmax(num(element(landL_21580, 0.0)), (0.8 * G_2_21579))), Value(dusk__21583)}; call(G.mix3_265, undefined, t35191, uint32_t(3)); }), element(landL_21580, 1.0), element(landL_21580, 2.0)}; call(G.rgb7_2566, undefined, t35190, uint32_t(3)); }); set(L5_21527, NM(104), t35192, SITE(22512)); t35192; });
}
Value share__21584 = ({ const Value t35193[] = {Value(share0_21576), Value(0.95), Value(dusk__21583)}; call(G.mix3_265, undefined, t35193, uint32_t(3)); }); Value land1_21585 = ({ const Value t35194[] = {land0_21582, element(({ const Value t35195[] = {Value(Jmax(num(element(landL_21580, 0.0)), (0.8 * G_2_21579))), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35195, uint32_t(3)); }), 0.0), Value(dusk__21583)}; call(G.mix3_265, undefined, t35194, uint32_t(3)); }); Value b__21586 = ({ const Value t35196[] = {Value(b0_21574), Value(Jmax(0.05, ({ double t35199 = ({ Value t35198 = element(({ const Value t35197[] = {Value(G_2_21579), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35197, uint32_t(3)); }), 0.0); (num(t35198) - ((1.0 - num(share__21584)) * num(land1_21585))); }); (t35199 / (num(share__21584) * REF_21578)); }))), Value(dusk__21583)}; call(G.mix3_265, undefined, t35196, uint32_t(3)); }); Value kSky_21587 = ((dusk__21583 > 0.0) ? ({ const Value t35200[] = {kSky0_21572, ({ const Value t35201[] = {Value((0.38 * num(element(round__21547, 1.0)))), Value((0.38 * num(element(round__21547, 2.0)))), Value(1.0)}; call(G.tintOf_2567, undefined, t35201, uint32_t(3)); }), Value((0.8 * dusk__21583))}; call(G.lerp3_2589, undefined, t35200, uint32_t(3)); }) : kSky0_21572);
double f0_21588 = f2232((direct_21566 * Jmax(0.0, std::sin((num(el2_21491) * D11_21488)))), sL_21567); double f1_21589 = f2232((direct_21566 * 0.8), (sL_21567 * 0.5)); Value warm16_21590 = ({ const Value t35202[] = {kSky_21587, kSun_21569, Value(Jmax((f0_21588 * 0.85), (((0.6 * num(({ const Value t35203[] = {el2_21491, Value((-0.5)), Value(6.0)}; call(G.ease_267, undefined, t35203, uint32_t(3)); }))) * cw_21561) * clearSun_21565)))}; call(G.lerp3_2589, undefined, t35202, uint32_t(3)); }); Value lit8_21591 = ({ const Value t35204[] = {kSky_21587, kSun_21569, Value(f1_21589)}; call(G.lerp3_2589, undefined, t35204, uint32_t(3)); }); Value cool_21592 = kSky_21587;
double lowly_21593 = (1.0 - num(({ const Value t35205[] = {el2_21491, Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t35205, uint32_t(3)); }))); Value bare6_21594 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_21596 = f2234(warm16_21590, 1.0, b__21586, bare6_21594); Value M1_21597 = f2234(lit8_21591, (1.0 + ((0.22 * f1_21589) * lowly_21593)), b__21586, bare6_21594); Value M22_21598 = f2234(cool_21592, (1.0 - ((0.16 * f1_21589) * lowly_21593)), b__21586, bare6_21594); Value land2_21599 = get(L5_21527, NM(104), SITE(22513));

(void)({ const Value t35206 = Value(function(w2236, "", 1, {M0_21596, Value(grey2_21575), land2_21599, dusty2_21577, share__21584}, 2)); set(L5_21527, NM(193), t35206, SITE(22514)); t35206; });
(void)({ const Value t35207 = Value(function(w2237, "", 1, {M1_21597, Value(grey2_21575), land2_21599, dusty2_21577, share__21584}, 2)); set(L5_21527, NM(66), t35207, SITE(22515)); t35207; });
(void)({ const Value t35208 = Value(function(w2238, "", 1, {M22_21598, Value(grey2_21575), land2_21599, dusty2_21577, share__21584}, 2)); set(L5_21527, NM(239), t35208, SITE(22516)); t35208; });
(void)({ const double t35212 = ({ double t35211 = ((clearSun_21565 * lowW_21534) * num(({ const Value t35209[] = {el2_21491, Value((-1.6)), Value(2.2)}; call(G.ease_267, undefined, t35209, uint32_t(3)); }))); (t35211 * (1.0 - num(({ const Value t35210[] = {el2_21491, Value(8.0), Value(20.0)}; call(G.ease_267, undefined, t35210, uint32_t(3)); })))); }); set(L5_21527, NM(1439), Value(t35212), SITE(22517)); t35212; });
(void)({ const Value t35213 = Value(function(w2239, "", 1, {L5_21527}, 2)); set(L5_21527, NM(651), t35213, SITE(22518)); t35213; });
Value S03_21601 = listed({({ const Value t35214[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t35215[] = {el2_21491, Value((-1.0)), Value(7.0)}; call(G.ease_267, undefined, t35215, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t35214, uint32_t(3)); }), Value((num(({ const Value t35216[] = {element(sunG_21517, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_264, undefined, t35216, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t35217[] = {element(sunG_21517, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_264, undefined, t35217, uint32_t(3)); })) * 0.95))});
{
double w_21738 = ({ double t35222 = ({ Value t35220 = ({ const Value t35218[] = {el2_21491, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35218, uint32_t(3)); }); (num(t35220) * (1.0 - num(({ const Value t35219[] = {el2_21491, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35219, uint32_t(3)); })))); }); (t35222 * (1.0 - num(({ const Value t35221[] = {sand3_21498, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35221, uint32_t(3)); })))); }); Value u_21739 = ({ const Value t35223[] = {el2_21491, Value((-2.6)), Value(7.0)}; call(G.ease_267, undefined, t35223, uint32_t(3)); }); double hu_21740 = (num(({ const Value t35224[] = {Value(36.0), Value(84.0), u_21739}; call(G.mix3_265, undefined, t35224, uint32_t(3)); })) * D11_21488); Value C7_21741 = ({ const Value t35225[] = {Value(0.185), Value(0.105), u_21739}; call(G.mix3_265, undefined, t35225, uint32_t(3)); });
(void)({ const Value t35231 = ({ const Value t35226[] = {Value((num(({ const Value t35227[] = {element(S03_21601, 0.0), ({ const Value t35228[] = {Value(0.7), Value(0.92), u_21739}; call(G.mix3_265, undefined, t35228, uint32_t(3)); }), Value(w_21738)}; call(G.mix3_265, undefined, t35227, uint32_t(3)); })) - (0.1 * fog_21507))), Value((num(({ const Value t35229[] = {element(S03_21601, 1.0), Value((num(C7_21741) * std::cos(hu_21740))), Value(w_21738)}; call(G.mix3_265, undefined, t35229, uint32_t(3)); })) * (1.0 - (0.7 * fog_21507)))), Value((num(({ const Value t35230[] = {element(S03_21601, 2.0), Value((num(C7_21741) * std::sin(hu_21740))), Value(w_21738)}; call(G.mix3_265, undefined, t35230, uint32_t(3)); })) * (1.0 - (0.7 * fog_21507))))}; call(G.rgb7_2566, undefined, t35226, uint32_t(3)); }); set(L5_21527, NM(349), t35231, SITE(22519)); t35231; });
}
(void)({ const Value t35235 = ({ const Value t35232 = L5_21527; ({ const Value t35233[] = {Value(std::tan(num(({ const Value t35234[] = {az_21495, Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t35234, uint32_t(3)); })))), Value(1.2)}; invoke(t35232, NM(602), SITE(22520), t35233, uint32_t(2)); }); }); set(L5_21527, NM(524), t35235, SITE(22521)); t35235; });
(void)({ const double t35236 = ((low9_21508 * (1.0 - (0.8 * num(deck4_21529)))) * (1.0 - (0.6 * fog_21507))); set(L5_21527, NM(1431), Value(t35236), SITE(22522)); t35236; });
double free4_21602 = (1.0 - (num(({ const Value t35237[] = {cloud3_21496, Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t35237, uint32_t(3)); })) * (1.0 - (0.9 * gapE_21530))));
(void)({ const Value t35244 = listed({Value((({ Value t35240 = ({ const Value t35238[] = {el2_21491, Value((-3.8)), Value((-0.4))}; call(G.ease_267, undefined, t35238, uint32_t(3)); }); (num(t35240) * (1.0 - num(({ const Value t35239[] = {el2_21491, Value(2.5), Value(8.0)}; call(G.ease_267, undefined, t35239, uint32_t(3)); })))); }) * free4_21602)), Value((({ Value t35243 = ({ const Value t35241[] = {el2_21491, Value((-4.6)), Value((-2.2))}; call(G.ease_267, undefined, t35241, uint32_t(3)); }); (num(t35243) * (1.0 - num(({ const Value t35242[] = {el2_21491, Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t35242, uint32_t(3)); })))); }) * free4_21602))}); set(L5_21527, NM(1318), t35244, SITE(22523)); t35244; });
(void)({ const Value t35245 = Value(function(w2240, "", 3, {one11_21558, own__21556, sun9_21519, sun2_21518, L5_21527, az_21495, angle_21489, el2_21491, Value(fog_21507), deck4_21529, rain2_21497, Value(low9_21508), Value(cw_21561), mood_21536, half6_21492, Value(D11_21488)}, 2)); set(L5_21527, NM(533), t35245, SITE(22524)); t35245; });
{
double hu_21763 = (num(({ Value t35248 = ({ const Value t35246[] = {Value(4.0), Value(58.0), ({ const Value t35247[] = {el2_21491, Value((-3.0)), Value(7.0)}; call(G.ease_267, undefined, t35247, uint32_t(3)); })}; call(G.mix3_265, undefined, t35246, uint32_t(3)); }); add(t35248, Value((6.0 * num(mood_21536)))); })) * D11_21488); double C7_21764 = (0.085 + (0.02 * num(({ const Value t35249[] = {el2_21491, Value((-3.0)), Value(0.0)}; call(G.ease_267, undefined, t35249, uint32_t(3)); }))));
(void)({ const Value t35252 = ({ const Value t35250[] = {Value((0.74 - (0.06 * num(({ const Value t35251[] = {Value((-num(el2_21491))), Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t35251, uint32_t(3)); }))))), Value((C7_21764 * std::cos(hu_21763))), Value((C7_21764 * std::sin(hu_21763)))}; call(G.rgb7_2566, undefined, t35250, uint32_t(3)); }); set(L5_21527, NM(860), t35252, SITE(22525)); t35252; });
(void)({ const double t35258 = (({ double t35257 = ({ Value t35255 = ({ const Value t35253[] = {el2_21491, Value((-3.6)), Value((-0.8))}; call(G.ease_267, undefined, t35253, uint32_t(3)); }); (num(t35255) * (1.0 - num(({ const Value t35254[] = {el2_21491, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35254, uint32_t(3)); })))); }); (t35257 * (1.0 - (num(({ const Value t35256[] = {cloud3_21496, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t35256, uint32_t(3)); })) * (1.0 - (0.8 * gapE_21530))))); }) * (1.0 - fog_21507)); set(L5_21527, NM(859), Value(t35258), SITE(22526)); t35258; });
}
{
double e_21765 = (Jmax(num(el2_21491), 1.2) * D11_21488); double len3_21766 = Jmin(16.0, (1.0 / std::tan(e_21765)));
(void)({ const Value t35260 = made(SHAPE(417), {Value(((-std::sin(num(az_21495))) * len3_21766)), Value(((-std::cos(num(az_21495))) * len3_21766)), Value(len3_21766), ({ const Value t35259[] = {Value((0.35 + (0.03 * num(el2_21491))))}; call(G.clamp4_264, undefined, t35259, uint32_t(1)); })}); set(L5_21527, NM(234), t35260, SITE(22527)); t35260; });
(void)({ const double t35262 = (((clearSun_21565 * low9_21508) * num(({ const Value t35261[] = {el2_21491, Value((-1.2)), Value(1.5)}; call(G.ease_267, undefined, t35261, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_21495)))))); set(L5_21527, NM(68), Value(t35262), SITE(22528)); t35262; });
(void)({ const double t35263 = std::sin(num(az_21495)); set(L5_21527, NM(271), Value(t35263), SITE(22529)); t35263; });
(void)({ const double t35265 = (clearSun_21565 * num(({ const Value t35264[] = {el2_21491, Value((-0.8)), Value(3.0)}; call(G.ease_267, undefined, t35264, uint32_t(3)); }))); set(L5_21527, NM(585), Value(t35265), SITE(22530)); t35265; });
}
(void)({ const double t35266 = f1_21589; set(L5_21527, NM(1440), Value(t35266), SITE(22531)); t35266; });
(void)({ const double t35267 = Jmod((Jmod(num(t_21493), 24.0) + 24.0), 24.0); set(L5_21527, NM(488), Value(t35267), SITE(22532)); t35267; });
(void)({ const Value t35268 = Value(function(w2241, "", 2, {L5_21527}, 2)); set(L5_21527, NM(154), t35268, SITE(22533)); t35268; });
(void)({ const Value t35269 = Value(function(w2242, "", 1, {L5_21527}, 2)); set(L5_21527, NM(220), t35269, SITE(22534)); t35269; });
(void)({ const Value t35270 = Value(function(w2243, "", 1, {L5_21527}, 2)); set(L5_21527, NM(577), t35270, SITE(22535)); t35270; });
if (truthy(({ Value t35272; t35272 = ({ const Value t35273 = bend4_21490; if (t35273.none()) goto L35271; get(t35273, NM(1441), SITE(22536)); }); L35271: t35272; }))) {
(void)({ const Value t35274 = bend4_21490; ({ const Value t35275[] = {L5_21527, q2_21487}; invoke(t35274, NM(1441), SITE(22537), t35275, uint32_t(2)); }); });
}
return L5_21527;
}
// w 80761
Value f2245(double x_21784, double n3_21785) { 
double i_21786 = Jmin((n3_21785 - 2.0), std::floor(x_21784)); double t_21787 = (x_21784 - i_21786); double u_21788 = (1.0 - t_21787);
return listed({Value(i_21786), Value(((((-0.5) * t_21787) * u_21788) * u_21788)), Value((1.0 + ((t_21787 * t_21787) * ((1.5 * t_21787) - 2.5)))), Value((1.0 + ((u_21788 * u_21788) * ((1.5 * u_21788) - 2.5)))), Value(((((-0.5) * u_21788) * t_21787) * t_21787))});
}
// see3 84059
Value f2397(Value T7_23384) { Globals& G = *now_; 
return ({ const Value t39636[] = {Value(((num(T7_23384) - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t39636, uint32_t(1)); });
}
// r4 84217
Value f2416(Value n3_23515, Value a2_23516, Value i_23498) { Globals& G = *now_; if (missing(a2_23516)) a2_23516 = Value(0.0); 
return ({ const Value t40419[] = {get(i_23498, NM(492), SITE(25646)), n3_23515, a2_23516}; call(G.hash_268, undefined, t40419, uint32_t(3)); });
}
Value w2416(const Call& c) { (void)c; const Value i_23498 = c.fn->held_()[0]; return Value(f2416(c[0], c[1], i_23498)); }
// function 81929
Value w2573(const Call& c) { Globals& G = *now_; (void)c;     Value d_24650 = c[0]; 
return Value((num(d_24650) - ({ double t43070 = G.TAU35_2617; (t43070 * Jround((num(d_24650) / G.TAU35_2617))); })));
}
// signAt 82423
Value f2617(Value X_24804, Value world_22023, Box* land2_22039) { Globals& G = *now_; 
Value q2_24805 = ({ const Value t43325 = world_22023; ({ const Value t43326[] = {X_24804}; invoke(t43325, NM(497), SITE(27345), t43326, uint32_t(1)); }); });
return ({ Value t43331 = ({ const Value t43327[] = {q2_24805}; call(G.farOf_299, undefined, t43327, uint32_t(1)); }); add(t43331, ({ const Value t43328[] = {q2_24805, Value((-1.0)), ({ const Value t43329 = get(land2_22039->v, NM(271), SITE(27346)); ({ const Value t43330[] = {X_24804, Value((-1.0))}; invoke(t43329, NM(763), SITE(27347), t43330, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t43328, uint32_t(3)); })); });
}
// asphaltOf 82593
Value w2646(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_22111 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t43431[] = {f2588(({ const Value t43432 = L5_22079->v; ({ const Value t43433[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t43432, NM(193), SITE(27431), t43433, uint32_t(1)); }); }), Value(0.3), snowy7_22111, white2_22073), get(L5_22079->v, NM(49), SITE(27432)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22079->v, NM(607), SITE(27433)))))))}; call(G.mixc3_2555, undefined, t43431, uint32_t(3)); });
}
// own10 82700
Value f2651(Value k2_24937, Value R6_24896, Box* land2_22039, Box* n3_24890, Box* f3_22042, double i0_24893) { 
return ({ Value t43459 = get(R6_24896, NM(724), SITE(27454)); element(t43459, ({ const Value t43457 = land2_22039->v; ({ const Value t43458[] = {n3_24890->v, f3_22042->v, add(Value(i0_24893), k2_24937)}; invoke(t43457, NM(1494), SITE(27455), t43458, uint32_t(3)); }); })); });
}
// h4 88210
Value f2733(double q2_25411, Value K2_25388, Value o_25392) { Globals& G = *now_; 
return ({ const Value t44238[] = {get(get(K2_25388, NM(500), SITE(28041)), NM(492), SITE(28042)), Value((763.0 + q2_25411)), get(o_25392, NM(495), SITE(28043)), get(o_25392, NM(126), SITE(28044))}; call(G.hash_268, undefined, t44238, uint32_t(4)); });
}
// lit 88333
Value w2743(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25434 = c.fn->held_()[0];   
return ({ const Value t44291 = K2_25434; ({ const Value t44292[] = {G.WARM4_1157, Value(0.0)}; invoke(t44291, NM(555), SITE(28092), t44292, uint32_t(2)); }); });
}
// graze 97927
Value f2981(Value K2_27062, Value q2_27063, Value T6_27064, Value kind3_27065, Value n3_27066, double wide4_27067, Value o_27068) { Globals& G = *now_; if (missing(o_27068)) o_27068 = Value(object()); 
double dir_27069 = (less(({ const Value t47758 = T6_27064; ({ const Value t47759[] = {Value(31.0)}; invoke(t47758, NM(61), SITE(30167), t47759, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_27070 = box(Value(0.0));
for (bool t47760 = false;; t47760 = true) { if (t47760) { j_27070 = box(j_27070->v); (j_27070->v = Value((num(j_27070->v) + 1.0)));
 } if (!less(j_27070->v, n3_27066, 0)) break;
{
Value r4_27071 = Value(function(w2982, "r4", 1, {q2_27063, Value(reinterpret_cast<uint64_t>(j_27070), 0)}, 2)); Value k_27072 = (truthy(({ const Value t47762 = global(NM(122), SITE(30169)); ({ const Value t47763[] = {kind3_27065}; invoke(t47762, NM(785), SITE(30170), t47763, uint32_t(1)); }); })) ? element(kind3_27065, ({ Value t47761 = j_27070->v; Jmod(num(t47761), num(lengthOf(kind3_27065, SITE(30168)))); })) : kind3_27065); Value X0_27073 = ({ Value t47765 = ({ Value t47764 = get(q2_27063, NM(103), SITE(30171)); add(t47764, Value((((num(add(j_27070->v, Value(0.5))) / num(n3_27066)) - 0.5) * wide4_27067))); }); add(t47765, Value(((((num(f2982(Value(1.0), q2_27063, j_27070)) - 0.5) * wide4_27067) / num(n3_27066)) * 0.7))); }); Value z_27074 = ({ Value t47767 = get(q2_27063, NM(493), SITE(30172)); add(t47767, Value(({ double t47766 = (num(f2982(Value(2.0), q2_27063, j_27070)) - 0.5); (t47766 * (less(get(q2_27063, NM(493), SITE(30174)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_27063, NM(493), SITE(30173))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_27075 = (13.0 + (12.0 * num(f2982(Value(3.0), q2_27063, j_27070)))); Value u_27076 = ({ double t47768 = (num(get(K2_27062, NM(502), SITE(30175))) / P15_27075); add(Value(t47768), f2982(Value(4.0), q2_27063, j_27070)); }); double i_27077 = std::floor(num(u_27076)); double t_27078 = (num(u_27076) - i_27077); double W9_27079 = 0.34; Value st6_27080 = ({ const Value t47769 = get(o_27068, NM(681), SITE(30176)); !t47769.none() ? t47769 : Value(2.4); }); double dn_27081 = ((Jmod(i_27077, 8.0) < 4.0) ? 1.0 : (-1.0)); double base11_27082 = ({ double t47770 = (((Jmod(i_27077, 8.0) < 4.0) ? Jmod(i_27077, 8.0) : (8.0 - Jmod(i_27077, 8.0))) * num(st6_27080)); (t47770 - (2.0 * num(st6_27080))); }); Value go4_27083 = ({ const Value t47771[] = {Value(t_27078), Value(0.0), Value(W9_27079)}; call(G.ease_267, undefined, t47771, uint32_t(3)); }); Value X_27084 = add(X0_27073, Value((dir_27069 * (base11_27082 + ((dn_27081 * num(go4_27083)) * num(st6_27080)))))); bool on14_27085 = (t_27078 < W9_27079);
double d_27086 = ((dir_27069 * dn_27081) * ((less(f2982(Value(5.0), q2_27063, j_27070), Value(0.22), 0) && !truthy(get(o_27068, NM(1662), SITE(30177)))) ? (-1.0) : 1.0)); bool back6_27087 = !(d_27086 == (dir_27069 * dn_27081));
if (!truthy(({ const Value t47772[] = {K2_27062, X_27084, z_27074}; call(G.sees_3100, undefined, t47772, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t47773 = K2_27062; ({ const Value t47774[] = {k_27072, X_27084, z_27074, ({ Obj* t47775 = object(6); t47775->put(NM(370), Value(d_27086)); t47775->put(NM(496), (on14_27085 ? Value(((num(go4_27083) * num(st6_27080)) * (back6_27087 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t47775->put(NM(990), Value((on14_27085 ? 0.12 : (truthy(get(o_27068, NM(145), SITE(30178))) ? 0.0 : (less(f2982(Value((6.0 + Jmod(i_27077, 5.0))), q2_27063, j_27070), Value(0.72), 0) ? ({ Value t47778 = ({ const Value t47776[] = {Value(t_27078), Value(W9_27079), Value((W9_27079 + 0.14))}; call(G.ease_267, undefined, t47776, uint32_t(3)); }); (num(t47778) * num(({ const Value t47777[] = {Value(t_27078), Value(1.0), Value(0.9)}; call(G.ease_267, undefined, t47777, uint32_t(3)); }))); }) : 0.06))))); t47775->put(NM(983), Value(({ double t47779 = (num(get(K2_27062, NM(502), SITE(30179))) * 1.3); (t47779 + (num(j_27070->v) * 2.0)); }))); t47775->put(NM(152), Value(({ Value t47783 = ({ const Value t47780 = get(o_27068, NM(152), SITE(30180)); truthy(t47780) ? t47780 : Value(1.0); }); (num(t47783) * (({ Value t47782 = f2982(Value(9.0), q2_27063, j_27070); less(t47782, ({ const Value t47781 = get(o_27068, NM(1050), SITE(30181)); !t47781.none() ? t47781 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2982(Value(10.0), q2_27063, j_27070)))))); }))); copyInto(t47775, ({ const Value t47789 = ({ Value t47785; t47785 = ({ const Value t47786 = o_27068; const Value t47787 = get(t47786, NM(1170), SITE(30182)); if (t47787.none()) goto L47784; ({ const Value t47788[] = {j_27070->v, r4_27071}; call(t47787, t47786, t47788, uint32_t(2)); }); }); L47784: t47785; }); truthy(t47789) ? t47789 : Value(object()); })); Value{t47775}; })}; invoke(t47773, NM(1152), SITE(30183), t47774, uint32_t(4)); }); });
}
} }
return undefined;
}
// dark5 100391
bool f3056(Value c2_27656) { 
return less(({ Value t49015 = ({ Value t49014 = element(c2_27656, 0.0); add(t49014, element(c2_27656, 1.0)); }); add(t49015, element(c2_27656, 2.0)); }), Value(470.0), 0);
}
// either3 101475
Value f3129(Value k_28202, Value A3_28199, Value B14_28200) { 
return ({ const Value t50112 = element(A3_28199, k_28202); truthy(t50112) ? t50112 : element(B14_28200, k_28202); });
}
// function 110556
Value w3287(const Call& c) { (void)c;   const Value c2_29750 = c.fn->held_()[0]; const Value P15_29742 = c.fn->held_()[1]; const Value a2_29743 = c.fn->held_()[2]; const Value h4_29744 = c.fn->held_()[3];  const Value t53392 = listOf(c[0]); Value x_29759 = element(t53392, 0.0); Value y_29760 = element(t53392, 1.0); Value i_29761 = c[1]; 
return ({ const Value t53393 = c2_29750; const Value t53394 = element(t53393, (truthy(i_29761) ? TX(257) : TX(258))); ({ const Value t53395[] = {({ const Value t53396 = P15_29742; ({ const Value t53397[] = {add(a2_29743, Value((num(x_29759) * num(h4_29744))))}; invoke(t53396, NM(477), SITE(33429), t53397, uint32_t(1)); }); }), ({ const Value t53398 = P15_29742; ({ const Value t53399[] = {Value((num(y_29760) * num(h4_29744)))}; invoke(t53398, NM(560), SITE(33430), t53399, uint32_t(1)); }); })}; call(t53394, t53393, t53395, uint32_t(2)); }); });
}
// fronts11 111246
Value f3296(Value K2_29800) { Globals& G = *now_; 
const Value t53494 = K2_29800; needObject(t53494); Value world_29801 = get(t53494, NM(500), SITE(33494)); Value right2_29802 = get(t53494, NM(595), SITE(33495)); Value box11_29803 = get(t53494, NM(476), SITE(33496)); Value PX_29804 = get(t53494, NM(592), SITE(33497)); Value PY_29805 = get(t53494, NM(593), SITE(33498)); Value f3_29806 = get(t53494, NM(116), SITE(33499)); Value dz_29807 = get(t53494, NM(587), SITE(33500)); Value s2_29808 = get(t53494, NM(103), SITE(33501)); Value around2_29809 = get(t53494, NM(450), SITE(33502)); Value clearOf_29810 = get(t53494, NM(598), SITE(33503)); Value c2_29811 = get(t53494, NM(186), SITE(33504)); double z_29812 = 60.0; double m3_29813 = (num(f3_29806) / num(add(Value(z_29812), dz_29807))); Value mat5_29814 = ({ const Value t53495[] = {K2_29800}; call(G.near6_3171, undefined, t53495, uint32_t(1)); }); Value ink2_29815 = ({ const Value t53496 = K2_29800; ({ const Value t53497[] = {get(K2_29800, NM(49), SITE(33505)), Value(0.7)}; invoke(t53496, NM(555), SITE(33506), t53497, uint32_t(2)); }); }); Value wide4_29817 = made(SHAPE(537), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t53498[] = {K2_29800, TX(492)}; call(G.either_3444, undefined, t53498, uint32_t(2)); }))) {
{
if ((({ Value t53500 = ({ Value t53499 = get(K2_29800, NM(646), SITE(33507)); element(t53499, get(K2_29800, NM(647), SITE(33508))); }); equal(t53500, get(get(get(world_29801, NM(104), SITE(33509)), NM(675), SITE(33510)), NM(1708), SITE(33511))); }) || ({ Value t53502 = ({ Value t53501 = get(K2_29800, NM(646), SITE(33512)); element(t53501, get(K2_29800, NM(649), SITE(33513))); }); equal(t53502, get(get(get(world_29801, NM(104), SITE(33514)), NM(675), SITE(33515)), NM(1708), SITE(33516))); }))) {
(void)f3298(18.0, true, G.hotel2_7746, s2_29808, PX_29804, z_29812, box11_29803, m3_29813, right2_29802, world_29801, K2_29800, c2_29811, ink2_29815, clearOf_29810, around2_29809, wide4_29817, PY_29805, mat5_29814);
}
if ((({ Value t53504 = ({ Value t53503 = get(K2_29800, NM(646), SITE(33517)); element(t53503, get(K2_29800, NM(647), SITE(33518))); }); equal(t53504, get(get(get(world_29801, NM(104), SITE(33519)), NM(675), SITE(33520)), NM(487), SITE(33521))); }) || ({ Value t53506 = ({ Value t53505 = get(K2_29800, NM(646), SITE(33522)); element(t53505, get(K2_29800, NM(649), SITE(33523))); }); equal(t53506, get(get(get(world_29801, NM(104), SITE(33524)), NM(675), SITE(33525)), NM(487), SITE(33526))); }))) {
(void)f3298(12.5, false, G.conch_7747, s2_29808, PX_29804, z_29812, box11_29803, m3_29813, right2_29802, world_29801, K2_29800, c2_29811, ink2_29815, clearOf_29810, around2_29809, wide4_29817, PY_29805, mat5_29814);
}
}
}
return undefined;
}
Value w3296(const Call& c) { (void)c;  return Value(f3296(c[0])); }
// function 112102
Value w3349(const Call& c) { (void)c;   const Value w_30283 = c.fn->held_()[0];  Value __30312 = c[0]; Value e_30313 = c[1]; 
return listed({listed({Value(((num(e_30313) * num(w_30283)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30313) * num(w_30283)) / 16.0)), Value(5.0)})});
}
// r4 117072
Value f3449(Value n3_31102, Value Q6_31081, double key7_31086, Box* i_31093) { Globals& G = *now_; 
return ({ const Value t56494[] = {add(get(Q6_31081, NM(492), SITE(35291)), Value(key7_31086)), add(Value(7320.0), n3_31102), i_31093->v}; call(G.hash_268, undefined, t56494, uint32_t(3)); });
}
Value w3449(const Call& c) { (void)c; const Value Q6_31081 = c.fn->held_()[0]; const double key7_31086 = num(c.fn->held_()[1]); Box* i_31093 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3449(c[0], Q6_31081, key7_31086, i_31093)); }
// garden 117787
Value f3532(Value K2_31511, Value Q6_31512, double z_31513, double share9_31514) { Globals& G = *now_; 
double G22_31515 = (9.0 + (z_31513 * 0.02)); const Value t57589 = listOf(({ const Value t57588[] = {K2_31511, Value(z_31513), Value(10.0)}; call(G.span3_3681, undefined, t57588, uint32_t(3)); })); Value x02_31516 = element(t57589, 0.0); Value x12_31517 = element(t57589, 1.0);
{ Box* i_31518 = box(Value(std::floor((num(x02_31516) / G22_31515))));
for (bool t57590 = false;; t57590 = true) { if (t57590) { i_31518 = box(i_31518->v); (i_31518->v = Value((num(i_31518->v) + 1.0)));
 } if (!({ Value t57591 = i_31518->v; less(t57591, Value(std::ceil((num(x12_31517) / G22_31515))), 2); })) break;
{

if (less(f3533(0.0, Q6_31512, z_31513, i_31518), Value(share9_31514), 1)) {
continue;
}
double X_31520 = (num(({ Value t57592 = i_31518->v; add(t57592, f3533(1.0, Q6_31512, z_31513, i_31518)); })) * G22_31515); double sd_31521 = double(i32((num(f3533(2.0, Q6_31512, z_31513, i_31518)) * 9.0)) | i32(0.0)); double w_31522 = (6.0 + Jmod(sd_31521, 4.0)); double h4_31523 = (8.0 + Jmod(sd_31521, 5.0));
if ((less(Value(X_31520), add(({ const Value t57593 = Q6_31512; ({ const Value t57594[] = {Value(z_31513)}; invoke(t57593, NM(60), SITE(35876), t57594, uint32_t(1)); }); }), Value(8.0)), 0) || (X_31520 > (num(({ const Value t57595 = Q6_31512; ({ const Value t57596[] = {Value(z_31513)}; invoke(t57595, NM(129), SITE(35877), t57596, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t57597[] = {K2_31511, glue({TX(2336), Value(w_31522), TX(254), Value(h4_31523), TX(254), Value(sd_31521)}), Value((w_31522 * 1.5)), Value((-0.3)), Value(((h4_31523 * 1.25) + 1.0)), ({ const Value t57598 = K2_31511; ({ const Value t57599[] = {Value(X_31520), Value(z_31513)}; invoke(t57598, NM(592), SITE(35878), t57599, uint32_t(2)); }); }), ({ const Value t57600 = K2_31511; ({ const Value t57601[] = {({ const Value t57602 = Q6_31512; ({ const Value t57603[] = {Value(X_31520)}; invoke(t57602, NM(640), SITE(35879), t57603, uint32_t(1)); }); }), Value(z_31513)}; invoke(t57600, NM(593), SITE(35880), t57601, uint32_t(2)); }); }), Value(({ Value t57604 = get(K2_31511, NM(116), SITE(35881)); (num(t57604) / num(add(Value(z_31513), get(K2_31511, NM(587), SITE(35882))))); })), Value(function(w3534, "", 1, {Value(w_31522), Value(h4_31523), Value(sd_31521)}, 2))}; call(G.lay2_7773, undefined, t57597, uint32_t(9)); });
}
} }
return undefined;
}
// front7 118234
bool f3573(Value p_31852, Value K2_31823, double Zc_31834, Value G22_31833) { 
return (({ double t58566 = ({ double t58563 = ({ Value t58561 = element(p_31852, 3.0); (num(t58561) * ({ Value t58560 = get(K2_31823, NM(103), SITE(36490)); (num(t58560) - num(element(p_31852, 0.0))); })); }); (t58563 + ({ Value t58562 = element(p_31852, 4.0); (num(t58562) * (Zc_31834 - num(element(p_31852, 1.0)))); })); }); (t58566 + ({ Value t58565 = element(p_31852, 5.0); (num(t58565) * ({ double t58564 = (num(get(K2_31823, NM(857), SITE(36491))) - num(G22_31833)); (t58564 - num(element(p_31852, 2.0))); })); })); }) > 0.0);
}
// lockPanels 119525
Value f3671(Value q2_32595) { Globals& G = *now_; 
Value l_32596 = Value(array());
{ Box* i_32597 = box(Value(0.0));
for (bool t59986 = false;; t59986 = true) { if (t59986) { i_32597 = box(i_32597->v); (i_32597->v = Value((num(i_32597->v) + 1.0)));
 } if (!({ Value t59987 = i_32597->v; less(t59987, get(q2_32595, NM(1711), SITE(37372)), 0); })) break;
{
Value x02_32598 = ({ Value t59988 = get(q2_32595, NM(1710), SITE(37373)); element(t59988, i_32597->v); }); Value x12_32599 = ({ Value t59989 = get(q2_32595, NM(1710), SITE(37374)); element(t59989, add(i_32597->v, Value(1.0))); }); double n3_32600 = Jround(({ double t59990 = (num(x12_32599) - num(x02_32598)); (t59990 / G.P12_3755); })); double W9_32601 = ((num(x12_32599) - num(x02_32598)) / n3_32600);
{ double j_32602 = 0.0;
for (; (j_32602 < n3_32600); (j_32602 = (j_32602 + 1.0))) {
{
Value k_32603 = ({ const Value t59992[] = {q2_32595, i_32597->v, Value(j_32602)}; call(G.panelAt_3770, undefined, t59992, uint32_t(3)); }); double raw_32604 = ({ double t59999 = Jmod(num(({ Value t59995 = ({ Value t59994 = ({ const Value t59993[] = {q2_32595}; call(G.sum2_3771, undefined, t59993, uint32_t(1)); }); add(t59994, Value((num(i_32597->v) * 5.0))); }); add(t59995, Value(j_32602)); })), 8.0); (t59999 + (!equal(k_32603, TX(2354)) ? 0.0 : (equal(({ Value t59997; t59997 = ({ const Value t59998 = get(q2_32595, NM(1709), SITE(37376)); if (t59998.none()) goto L59996; get(t59998, NM(83), SITE(37377)); }); L59996: t59997; }), TX(1992)) ? 8.0 : (less(get(q2_32595, NM(271), SITE(37375)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_32605 = num((equal(k_32603, TX(2355)) ? i_32597->v : Value(((equal(k_32603, TX(2354)) || equal(k_32603, TX(2374))) ? raw_32604 : (equal(k_32603, TX(2379)) ? Jmod(raw_32604, 2.0) : (equal(k_32603, TX(2378)) ? Jmod(raw_32604, 5.0) : 0.0))))));
(void)({ const Value t60000 = l_32596; ({ const Value t60001[] = {made(SHAPE(596), {i_32597->v, Value(j_32602), add(x02_32598, Value(((j_32602 + 0.5) * W9_32601))), Value(W9_32601), k_32603, glue({k_32603, TX(254), Value(sd_32605)}), Value(function(w3672, "paint", 1, {k_32603, Value(sd_32605), q2_32595, Value(reinterpret_cast<uint64_t>(i_32597), 0)}, 2))})}; invoke(t60000, NM(2), SITE(37378), t60001, uint32_t(1)); }); });
}
} }
}
} }
return l_32596;
}
// much 120702
Value w3714(const Call& c) { Globals& G = *now_; (void)c;   const double v_32909 = num(c.fn->held_()[0]); const Value K2_32904 = c.fn->held_()[1];  Value q2_32927 = c[0]; 
return Value(({ Value t60681 = ({ const Value t60679[] = {Value((v_32909 / 26.0))}; call(G.clamp4_264, undefined, t60679, uint32_t(1)); }); (num(t60681) * (0.3 + (0.7 * num(({ const Value t60680[] = {get(get(K2_32904, NM(500), SITE(37817)), NM(492), SITE(37818)), Value(3600.0), Value((num(q2_32927) / 90.0))}; call(G.noise_269, undefined, t60680, uint32_t(3)); }))))); }));
}
// sign4 121363
Value f3740(double x_33088, double y_33089, double h4_33090, double post2_33091, Value P15_33069, Value name_33074, Value mat5_33071, Value K2_33068, Value col_33081, Value L5_33075, Value r4_33070) { Globals& G = *now_; if (missing(h4_33090)) h4_33090 = 1.25; if (missing(post2_33091)) post2_33091 = 1.3; 
if (truthy(post2_33091)) {
(void)({ const Value t61050 = P15_33069; ({ const Value t61051[] = {({ const Value t61052 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61053[] = {Value(function(w3741, "", 1, {Value(x_33088), name_33074, Value(h4_33090), Value(y_33089), Value(post2_33091)}, 2))}; invoke(t61052, NM(16), SITE(38026), t61053, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t61050, NM(210), SITE(38027), t61051, uint32_t(3)); }); });
}
(void)({ const Value t61054 = P15_33069; ({ const Value t61055[] = {Value(((x_33088 - ((num(lengthOf(name_33074, SITE(38028))) * h4_33090) * 0.34)) - 0.4)), Value((y_33089 - 0.35)), Value((((num(lengthOf(name_33074, SITE(38029))) * h4_33090) * 0.68) + 0.8)), Value((h4_33090 + 0.5)), ({ const Value t61056[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_33071, undefined, t61056, uint32_t(1)); })}; invoke(t61054, NM(476), SITE(38030), t61055, uint32_t(5)); }); });
(void)({ const Value t61057[] = {K2_33068, P15_33069, name_33074, Value(x_33088), Value(y_33089), Value(h4_33090), col_33081, ({ const Value t61058 = L5_33075; ({ const Value t61059[] = {({ const Value t61060[] = {Value(5.0)}; call(r4_33070, undefined, t61060, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t61058, NM(220), SITE(38031), t61059, uint32_t(4)); }); })}; call(G.neonText2_3177, undefined, t61057, uint32_t(8)); });
return undefined;
}
// rim4 122223
double f3749(Value r4_33151, Value far8_33125) { Globals& G = *now_; 
return ({ double t61148 = ({ Value t61146 = ({ Value t61144 = ({ const Value t61143[] = {r4_33151}; call(G.high2_3947, undefined, t61143, uint32_t(1)); }); add(t61144, Value(((less(r4_33151, Value((-0.4)), 1) && less(r4_33151, Value(0.4), 0)) ? ((70.0 * std::sin((num(r4_33151) * 21.0))) - 60.0) : 0.0))); }); (num(t61146) - ({ double t61145 = ((less(r4_33151, Value(1.9), 1) && less(r4_33151, Value(3.2), 0)) ? (210.0 * std::sin((((num(r4_33151) - 1.9) / 1.3) * M_PI))) : 0.0); (t61145 * (truthy(far8_33125) ? 0.0 : 1.0)); })); }); (t61148 + ((std::fabs(num(r4_33151)) > 0.5) ? (26.0 * num(({ const Value t61147[] = {Value(5.0), Value(3.0), Value((num(r4_33151) * 3.1))}; call(G.noise_269, undefined, t61147, uint32_t(3)); }))) : 0.0)); });
}
// function 122814
Value w3800(const Call& c) { (void)c;   Box* i_33546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_33560 = num(c.fn->held_()[1]);  Value q2_33578 = c[0]; 
return Value((({ Value t61958 = get(q2_33578, NM(495), SITE(38594)); equal(t61958, i_33546->v); }) && less(get(q2_33578, NM(997), SITE(38595)), Value((W9_33560 - 0.01)), 3)));
}
// function 124864
Value w3993(const Call& c) { (void)c;   const double y_34988 = num(c.fn->held_()[0]); const double a2_34978 = num(c.fn->held_()[1]); const Value L__34986 = c.fn->held_()[2]; const Value w_34982 = c.fn->held_()[3]; const Value K2_34976 = c.fn->held_()[4]; const Value e_34987 = c.fn->held_()[5]; const Value s2_34980 = c.fn->held_()[6]; const double d_34989 = num(c.fn->held_()[7]);  Value i_34999 = c[0]; 
return listed({listed({Value(f3992((0.2 + (num(i_34999) * 0.17)), a2_34978, L__34986, w_34982)), Value(((y_34988 + f3991((0.2 + (num(i_34999) * 0.17)), K2_34976, e_34987, s2_34980, d_34989, L__34986)) + 0.28))}), listed({Value(f3992((0.24 + (num(i_34999) * 0.17)), a2_34978, L__34986, w_34982)), Value((y_34988 + f3991((0.2 + (num(i_34999) * 0.17)), K2_34976, e_34987, s2_34980, d_34989, L__34986)))}), listed({Value(f3992((0.2 + (num(i_34999) * 0.17)), a2_34978, L__34986, w_34982)), Value(((y_34988 + f3991((0.2 + (num(i_34999) * 0.17)), K2_34976, e_34987, s2_34980, d_34989, L__34986)) - 0.28))})});
}
// function 129092
Value w4035(const Call& c) { (void)c;     Value q2_35396 = c[0]; 
return ({ const Value t66759 = get(q2_35396, NM(1109), SITE(40934)); truthy(t66759) ? t66759 : Value(0.0); });
}
// old2 129503
Value f4101(Value sc_35897, Value L5_35898, Value out10_35899) { Globals& G = *now_; 
Value w_35900 = get(sc_35897, NM(4), SITE(41327));
if (truthy(({ const bool t67401 = !equal(get(get(w_35900, NM(104), SITE(41328)), NM(80), SITE(41329)), TX(47)); t67401 ? Value(t67401) : get(w_35900, NM(482), SITE(41330)); }))) {
return undefined;
}
double G22_35901 = 13.0; double deck4_35902 = 4.6; double O2_35903 = (-74.0); double half6_35904 = 3.0; Value col_35905 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C7_35906 = construct(global(NM(679), SITE(41331)), nullptr, uint32_t(0));
for (Walk t67402(({ const Value t67403 = w_35900; ({ const Value t67404[] = {get(out10_35899, NM(103), SITE(41332)), ({ Value t67405 = get(out10_35899, NM(103), SITE(41333)); add(t67405, get(out10_35899, NM(85), SITE(41334))); }), TX(495)}; invoke(t67403, NM(100), SITE(41335), t67404, uint32_t(3)); }); })); t67402.next();) { Value b_35919 = t67402.now();
{
if (((!truthy(get(b_35919, NM(137), SITE(41336))) || !less(get(b_35919, NM(85), SITE(41337)), Value(1450.0), 1)) || ({ Value t67406 = get(b_35919, NM(101), SITE(41338)); less(t67406, get(out10_35899, NM(103), SITE(41339)), 0); }))) {
continue;
}
Value gone2_35920 = ({ Value t67409 = get(b_35919, NM(103), SITE(41340)); add(t67409, Value(({ Value t67408 = get(b_35919, NM(85), SITE(41341)); (num(t67408) * (0.38 + (0.24 * num(({ const Value t67407[] = {Value(double(i32(num(get(b_35919, NM(103), SITE(41342)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t67407, uint32_t(2)); }))))); }))); });
{ double i_35923 = std::ceil((num(get(out10_35899, NM(103), SITE(41343))) / G22_35901));
for (; ({ double t67412 = (i_35923 * G22_35901); less(Value(t67412), ({ Value t67411 = get(out10_35899, NM(103), SITE(41344)); add(t67411, get(out10_35899, NM(85), SITE(41345))); }), 0); }); (i_35923 = (i_35923 + 1.0))) {
{
double X_35924 = (i_35923 * G22_35901);
if ((less(Value(X_35924), add(get(b_35919, NM(103), SITE(41346)), Value(40.0)), 0) || (X_35924 > (num(get(b_35919, NM(101), SITE(41347))) - 40.0)))) {
continue;
}
double top3_35925 = (f4104(X_35924, gone2_35920, G22_35901) ? 2.0 : (deck4_35902 - 0.9));
(void)({ Value t67413 = f4102(Value((X_35924 - 0.75)), Value((O2_35903 + half6_35904)), Value((-2.0)), C7_35906, sc_35897, out10_35899); Value t67414 = f4102(Value((X_35924 + 0.75)), Value((O2_35903 + half6_35904)), Value((-2.0)), C7_35906, sc_35897, out10_35899); Value t67415 = f4102(Value((X_35924 + 0.75)), Value((O2_35903 + half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899); f4103(t67413, t67414, t67415, f4102(Value((X_35924 - 0.75)), Value((O2_35903 + half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899), Value(0.78), L5_35898, col_35905); });
(void)({ Value t67416 = f4102(Value((X_35924 - 0.75)), Value((O2_35903 - half6_35904)), Value((-2.0)), C7_35906, sc_35897, out10_35899); Value t67417 = f4102(Value((X_35924 - 0.75)), Value((O2_35903 + half6_35904)), Value((-2.0)), C7_35906, sc_35897, out10_35899); Value t67418 = f4102(Value((X_35924 - 0.75)), Value((O2_35903 + half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899); f4103(t67416, t67417, t67418, f4102(Value((X_35924 - 0.75)), Value((O2_35903 - half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899), Value(0.66), L5_35898, col_35905); });
(void)({ Value t67419 = f4102(Value((X_35924 + 0.75)), Value((O2_35903 - half6_35904)), Value((-2.0)), C7_35906, sc_35897, out10_35899); Value t67420 = f4102(Value((X_35924 + 0.75)), Value((O2_35903 + half6_35904)), Value((-2.0)), C7_35906, sc_35897, out10_35899); Value t67421 = f4102(Value((X_35924 + 0.75)), Value((O2_35903 + half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899); f4103(t67419, t67420, t67421, f4102(Value((X_35924 + 0.75)), Value((O2_35903 - half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899), Value(0.66), L5_35898, col_35905); });
(void)({ Value t67422 = f4102(Value((X_35924 - 0.75)), Value((O2_35903 - half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899); Value t67423 = f4102(Value((X_35924 + 0.75)), Value((O2_35903 - half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899); Value t67424 = f4102(Value((X_35924 + 0.75)), Value((O2_35903 + half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899); f4103(t67422, t67423, t67424, f4102(Value((X_35924 - 0.75)), Value((O2_35903 + half6_35904)), Value(top3_35925), C7_35906, sc_35897, out10_35899), Value(0.95), L5_35898, col_35905); });
double a2_35926 = X_35924; double c2_35927 = (X_35924 + G22_35901);
if (((f4104(a2_35926, gone2_35920, G22_35901) || f4104(c2_35927, gone2_35920, G22_35901)) || (c2_35927 > (num(get(b_35919, NM(101), SITE(41348))) - 40.0)))) {
continue;
}
for (Walk t67425(listed({listed({Value(((O2_35903 + half6_35904) + 0.2)), Value(0.9)}), listed({Value(((O2_35903 - half6_35904) - 0.2)), Value(0.8)})})); t67425.next();) { const Value t67426 = listOf(t67425.now()); Value o_35928 = element(t67426, 0.0); Value k_35929 = element(t67426, 1.0);
(void)({ Value t67427 = f4102(Value(a2_35926), o_35928, Value((deck4_35902 - 1.0)), C7_35906, sc_35897, out10_35899); Value t67428 = f4102(Value(c2_35927), o_35928, Value((deck4_35902 - 1.0)), C7_35906, sc_35897, out10_35899); Value t67429 = f4102(Value(c2_35927), o_35928, Value(deck4_35902), C7_35906, sc_35897, out10_35899); f4103(t67427, t67428, t67429, f4102(Value(a2_35926), o_35928, Value(deck4_35902), C7_35906, sc_35897, out10_35899), k_35929, L5_35898, col_35905); });
}
(void)({ Value t67430 = f4102(Value(a2_35926), Value(((O2_35903 - half6_35904) - 0.2)), Value(deck4_35902), C7_35906, sc_35897, out10_35899); Value t67431 = f4102(Value(c2_35927), Value(((O2_35903 - half6_35904) - 0.2)), Value(deck4_35902), C7_35906, sc_35897, out10_35899); Value t67432 = f4102(Value(c2_35927), Value(((O2_35903 + half6_35904) + 0.2)), Value(deck4_35902), C7_35906, sc_35897, out10_35899); f4103(t67430, t67431, t67432, f4102(Value(a2_35926), Value(((O2_35903 + half6_35904) + 0.2)), Value(deck4_35902), C7_35906, sc_35897, out10_35899), Value(1.02), L5_35898, col_35905); });
(void)({ Value t67433 = f4102(Value(a2_35926), Value((O2_35903 - half6_35904)), Value((deck4_35902 - 1.0)), C7_35906, sc_35897, out10_35899); Value t67434 = f4102(Value(c2_35927), Value((O2_35903 - half6_35904)), Value((deck4_35902 - 1.0)), C7_35906, sc_35897, out10_35899); Value t67435 = f4102(Value(c2_35927), Value((O2_35903 + half6_35904)), Value((deck4_35902 - 1.0)), C7_35906, sc_35897, out10_35899); f4103(t67433, t67434, t67435, f4102(Value(a2_35926), Value((O2_35903 + half6_35904)), Value((deck4_35902 - 1.0)), C7_35906, sc_35897, out10_35899), Value(0.5), L5_35898, col_35905); });
for (Walk t67436(listed({Value((O2_35903 + half6_35904)), Value((O2_35903 - half6_35904))})); t67436.next();) { Value o_35930 = t67436.now();
{
for (Walk t67437(listed({Value(0.55), Value(1.0)})); t67437.next();) { Value y_35931 = t67437.now();
(void)({ const Value t67438 = L5_35898; ({ const Value t67439[] = {f4102(Value(a2_35926), o_35930, Value((num(add(Value(deck4_35902), y_35931)) - 0.05)), C7_35906, sc_35897, out10_35899), f4102(Value(c2_35927), o_35930, Value((num(add(Value(deck4_35902), y_35931)) - 0.05)), C7_35906, sc_35897, out10_35899), f4102(Value(c2_35927), o_35930, add(add(Value(deck4_35902), y_35931), Value(0.04)), C7_35906, sc_35897, out10_35899), f4102(Value(a2_35926), o_35930, add(add(Value(deck4_35902), y_35931), Value(0.04)), C7_35906, sc_35897, out10_35899), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t67438, NM(1749), SITE(41349), t67439, uint32_t(6)); }); });
}
for (Walk t67440(listed({Value(a2_35926), Value((a2_35926 + (G22_35901 / 2.0)))})); t67440.next();) { Value X2_35932 = t67440.now();
(void)({ const Value t67441 = L5_35898; ({ const Value t67442[] = {f4102(Value((num(X2_35932) - 0.05)), o_35930, Value(deck4_35902), C7_35906, sc_35897, out10_35899), f4102(add(X2_35932, Value(0.05)), o_35930, Value(deck4_35902), C7_35906, sc_35897, out10_35899), f4102(add(X2_35932, Value(0.05)), o_35930, Value((deck4_35902 + 1.1)), C7_35906, sc_35897, out10_35899), f4102(Value((num(X2_35932) - 0.05)), o_35930, Value((deck4_35902 + 1.1)), C7_35906, sc_35897, out10_35899), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t67441, NM(1749), SITE(41350), t67442, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// V5 129616
Value f4110(Value x_36030, Value y_36031, Value sc_35955, Value side8_35958) { 
return ({ const Value t67817 = get(sc_35955, NM(104), SITE(41625)); ({ const Value t67818[] = {x_36030, y_36031, side8_35958}; invoke(t67817, NM(599), SITE(41626), t67818, uint32_t(3)); }); });
}
// function 129755
Value w4137(const Call& c) { (void)c;     Value e_36137 = c[0]; 
return Value((truthy(get(get(e_36137, NM(1195), SITE(41823)), NM(1733), SITE(41824))) ? 0.75 : 0.25));
}
// function 130020
Value w4200(const Call& c) { (void)c;   const Value sc_36404 = c.fn->held_()[0]; const double X_36409 = num(c.fn->held_()[1]); const double z_36410 = num(c.fn->held_()[2]); const Value side8_36407 = c.fn->held_()[3];  Value v_36438 = c[0]; Value i_36439 = c[1]; 
return Value((({ double t68419 = (0.72 * num(v_36438)); (t68419 + (0.28 * num(element(({ const Value t68417 = sc_36404; ({ const Value t68418[] = {Value(X_36409), Value(z_36410), side8_36407}; invoke(t68417, NM(1534), SITE(42203), t68418, uint32_t(3)); }); }), i_36439)))); }) * 0.94));
}
// function 130301
Value w4256(const Call& c) { (void)c;   const Value u_36885 = c.fn->held_()[0];  Value e_36892 = c[0]; 
return Value(less(u_36885, element(e_36892, 1.0), 0));
}
// function 130496
Value w4284(const Call& c) { (void)c;   const Value X_37148 = c.fn->held_()[0]; const Value r4_37149 = c.fn->held_()[1];  Value q2_37150 = c[0]; 
return Value((less(X_37148, Value(((num(get(q2_37150, NM(103), SITE(42966))) - num(r4_37149)) - 20.0)), 1) && less(X_37148, add(add(get(q2_37150, NM(101), SITE(42967)), r4_37149), Value(20.0)), 0)));
}
// at19 131397
Value f4351(Value p_37670, Value o_37671, double h4_37672, Value out10_37649) { 
return listed({({ Value t70458 = get(p_37670, NM(7), SITE(43529)); add(t70458, Value((num(get(p_37670, NM(186), SITE(43530))) * num(o_37671)))); }), Value(({ Value t70459 = add(get(p_37670, NM(542), SITE(43531)), Value(h4_37672)); (num(t70459) - num(get(out10_37649, NM(8), SITE(43532)))); })), ({ Value t70460 = get(p_37670, NM(493), SITE(43533)); add(t70460, Value((num(get(p_37670, NM(126), SITE(43534))) * num(o_37671)))); })});
}
// function 134712
Value w4480(const Call& c) { (void)c;     Value p_38660 = c[0]; Value q3_38661 = c[1]; 
return Value(({ Value t71955 = get(p_38660, NM(493), SITE(44169)); (num(t71955) - num(get(q3_38661, NM(493), SITE(44170)))); }));
}
// line10 134926
Value f4510(Value p_38838, Value wide4_38839, Value f3_38840, Value shut3_38841, double step5_38747, double S03_38742, Value S110_38743, Value V5_38746, Value P15_38740, Value at19_38741) { Globals& G = *now_; 
Value l_38842 = Value(array());
for (Walk t72235(({ const Value t72237 = p_38838; invoke(t72237, NM(71), SITE(44291), nullptr, uint32_t(0)); })); t72235.next();) { const Value t72236 = listOf(t72235.now()); Value i_38847 = element(t72236, 0.0); Value q2_38848 = element(t72236, 1.0);
{
if (truthy(i_38847)) {
{
Value r4_38849 = element(p_38838, (num(i_38847) - 1.0)); double d_38850 = ({ Value t72238 = element(q2_38848, 0.0); (num(t72238) - num(element(r4_38849, 0.0))); }); Value n3_38851 = ({ const Value t72239[] = {Value(1.0), ({ const Value t72240[] = {Value((std::fabs(d_38850) / step5_38747))}; call(G.ceil_4408, undefined, t72240, uint32_t(1)); }), Value(((std::fabs(({ Value t72241 = element(q2_38848, 1.0); (num(t72241) - num(element(r4_38849, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_4406, undefined, t72239, uint32_t(3)); });
{ double k_38852 = 1.0;
for (; less(Value(k_38852), n3_38851, 0); (k_38852 = (k_38852 + 1.0))) {
(void)({ const Value t72243 = l_38842; ({ const Value t72244[] = {listed({({ Value t72245 = element(r4_38849, 0.0); add(t72245, Value(((d_38850 * k_38852) / num(n3_38851)))); }), ({ Value t72248 = element(r4_38849, 1.0); add(t72248, Value((({ double t72247 = ({ Value t72246 = element(q2_38848, 1.0); (num(t72246) - num(element(r4_38849, 1.0))); }); (t72247 * k_38852); }) / num(n3_38851)))); })})}; invoke(t72243, NM(2), SITE(44292), t72244, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t72249 = l_38842; ({ const Value t72250[] = {q2_38848}; invoke(t72249, NM(2), SITE(44293), t72250, uint32_t(1)); }); });
}
}
if (truthy(shut3_38841)) {
(void)({ const Value t72251 = l_38842; ({ const Value t72252[] = {element(l_38842, 0.0)}; invoke(t72251, NM(2), SITE(44294), t72252, uint32_t(1)); }); });
}
Value c2_38843 = f4497(f3_38840, undefined); Value N8_38844 = lengthOf(l_38842, SITE(44295)); Value X_38845 = ({ const Value t72253 = l_38842; ({ const Value t72254[] = {Value(function(w4511, "", 1, {Value(S03_38742), S110_38743, P15_38740, Value(step5_38747), at19_38741}, 2))}; invoke(t72253, NM(16), SITE(44296), t72254, uint32_t(1)); }); });
{ Box* i_38861 = box(Value(1.0));
for (bool t72255 = false;; t72255 = true) { if (t72255) { i_38861 = box(i_38861->v); (i_38861->v = Value((num(i_38861->v) + 1.0)));
 } if (!less(i_38861->v, N8_38844, 0)) break;
{
Value a2_38862 = element(X_38845, (num(i_38861->v) - 1.0)); Value b_38863 = element(X_38845, i_38861->v); Value n3_38864 = ({ double t72256 = (num(i_38861->v) - 1.0); f4512(t72256, num(i_38861->v), X_38845); });
if (!truthy(n3_38864)) {
continue;
}
Value p2_38866 = f4513((num(i_38861->v) - 1.0), N8_38844, i_38861, n3_38864, X_38845); Value q2_38867 = f4513(num(i_38861->v), N8_38844, i_38861, n3_38864, X_38845); double h4_38868 = (num(wide4_38839) / 2.0);
for (Walk t72257(listed({listed({a2_38862, p2_38866, Value((-1.0))}), listed({a2_38862, p2_38866, Value(1.0)}), listed({b_38863, q2_38867, Value(1.0)}), listed({a2_38862, p2_38866, Value((-1.0))}), listed({b_38863, q2_38867, Value(1.0)}), listed({b_38863, q2_38867, Value((-1.0))})})); t72257.next();) { const Value t72258 = listOf(t72257.now()); Value v_38874 = element(t72258, 0.0); Value m3_38875 = element(t72258, 1.0); Value e_38876 = element(t72258, 2.0);
(void)({ double t72259 = (num(element(m3_38875, 0.0)) * num(e_38876)); double t72260 = (num(element(m3_38875, 1.0)) * num(e_38876)); f4496(v_38874, t72259, t72260, (h4_38868 * (less(e_38876, Value(0.0), 0) ? (-1.0) : 1.0)), c2_38843, V5_38746); });
}
}
} }
return undefined;
}
// H7 135336
Value f4549(double u_39260, Value g_39245) { 
return add(add(g_39245, Value(2.36)), Value((0.34 * (1.0 - (u_39260 * u_39260)))));
}
// uv 137720
Value f4648(Value t_39822, double y2_39823, Value w2_39824, Value U2_39667, double xs_39798, Value tube8_39797, Value card5_39656, double W9_39665, double T6_39666) { 
double k_39825 = (std::fabs((Jmod((Jmod(((num(t_39822) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_39825 = (-k_39825));
return f4621(Value((xs_39798 + (((truthy(tube8_39797) ? ((-0.04) + (0.15 * k_39825)) : ((0.97 * k_39825) * 0.5)) * 2.0) * num(w2_39824)))), Value(y2_39823), card5_39656, W9_39665, T6_39666);
}
// P15 139240
Value f4807(Value X_40797, Value d_40798, Value V5_40775, Value q2_40788) { 
return ({ Value t75674 = ({ const Value t75670 = V5_40775; ({ const Value t75671[] = {get(q2_40788, NM(477), SITE(47084))}; invoke(t75670, NM(477), SITE(47085), t75671, uint32_t(1)); }); }); add(t75674, Value(({ double t75673 = ({ double t75672 = (num(X_40797) - num(get(q2_40788, NM(477), SITE(47086)))); (t75672 * num(get(V5_40775, NM(302), SITE(47087)))); }); (t75673 * f4805(d_40798)); }))); });
}
// barrier 139830
Value f4859(Value A3_41109, Value st6_41110) { Globals& G = *now_; 
Value m3_41111 = get(get(A3_41109, NM(4), SITE(47377)), NM(482), SITE(47378)); Value E2_41112 = get(m3_41111, NM(101), SITE(47379)); Value H7_41113 = ({ const Value t76318 = A3_41109; Value t76317 = get(t76318, NM(1906), SITE(47380)); if (!truthy(t76317)) { t76317 = ({ const Value t76319[] = {Value(900.0)}; construct(G.Heap_4714, t76319, uint32_t(1)); }); set(t76318, NM(1906), t76317, SITE(47381)); } t76317; }); Value W9_41114 = get(st6_41110, NM(1563), SITE(47382)); Value c2_41115 = ({ Value t76321; t76321 = ({ const Value t76322 = W9_41114; if (t76322.none()) goto L76320; get(t76322, NM(196), SITE(47383)); }); L76320: t76321; }); Value was_41116 = ({ const Value t76323 = get(A3_41109, NM(1907), SITE(47384)); truthy(t76323) ? t76323 : TX(2); }); Value key7_41117 = (truthy(c2_41115) ? ({ const Value t76324 = get(W9_41114, NM(174), SITE(47385)); ({ const Value t76325[] = {Value(3.0)}; invoke(t76324, NM(437), SITE(47386), t76325, uint32_t(1)); }); }) : TX(2686));
if ((({ Value t76326 = add(get(m3_41111, NM(103), SITE(47387)), E2_41112); (num(t76326) - num(get(st6_41110, NM(103), SITE(47388)))); }) > 1500.0)) {
{
(void)({ const Value t76327 = null; set(A3_41109, NM(1908), t76327, SITE(47389)); t76327; });
return undefined;
}
}
Value p_41118 = ({ const Value t76328 = get(A3_41109, NM(1556), SITE(47390)); ({ const Value t76329[] = {add(get(m3_41111, NM(103), SITE(47391)), E2_41112), Value(object())}; invoke(t76328, NM(81), SITE(47392), t76329, uint32_t(2)); }); }); Value e_41119 = get(A3_41109, NM(287), SITE(47393)); double ca_41120 = std::cos(num(get(p_41118, NM(60), SITE(47394)))); double sa_41121 = std::sin(num(get(p_41118, NM(60), SITE(47395))));
if (!equal(was_41116, key7_41117)) {
{
(void)({ const Value t76330 = key7_41117; set(A3_41109, NM(1907), t76330, SITE(47396)); t76330; });
(void)({ const double t76331 = 0.0; set(H7_41113, NM(126), Value(t76331), SITE(47397)); t76331; });
Value mid6_41122 = ({ const Value t76335 = ({ Value t76333; t76333 = get(({ const Value t76334 = W9_41114; if (t76334.none()) goto L76332; get(t76334, NM(124), SITE(47398)); }), NM(271), SITE(47399)); L76332: t76333; }); truthy(t76335) ? t76335 : Value(0.0); }); Value give2_41123 = (truthy(c2_41115) ? ({ const Value t76336[] = {c2_41115, get(W9_41114, NM(174), SITE(47400))}; call(G.wallAt_4578, undefined, t76336, uint32_t(2)); }) : Value(0.0)); double soft9_41124 = (truthy(c2_41115) ? Jmax(num(give2_41123), (({ Value t76337 = get(c2_41115, NM(292), SITE(47401)); Jmin(num(t76337), num(get(c2_41115, NM(557), SITE(47402)))); }) + 0.1)) : 0.0);

{ double i_41146 = 0.0;
for (; (i_41146 < 44.0); (i_41146 = (i_41146 + 1.0))) {
{
double o_41147 = ({ double t76339 = G.EL2_4600; (t76339 + (i_41146 * 0.235)); }); Value q2_41148 = (truthy(double(i32(double(i32(i_41146) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED18_4621 : G.WHITE30_4622);
(void)f4863(0.0, 0.0, Value(o_41147), Value((o_41147 + 0.235)), 0.0, 1.15, q2_41148, give2_41123, undefined, H7_41113, mid6_41122, ca_41120, sa_41121);
(void)({ Value t76341 = f4861(G.WHITE30_4622, 0.8); f4863(0.0, 0.8, Value(o_41147), Value((o_41147 + 0.235)), 1.15, 1.15, t76341, give2_41123, Value(({ double t76340 = (num(give2_41123) * 0.6); Jmax(t76340, (num(give2_41123) - 0.55)); })), H7_41113, mid6_41122, ca_41120, sa_41121); });
}
} }
{ double r4_41149 = 0.0;
for (; (r4_41149 < 3.0); (r4_41149 = (r4_41149 + 1.0))) {
{ double i_41150 = 0.0;
for (; (i_41150 < 17.0); (i_41150 = (i_41150 + 1.0))) {
{
double o_41151 = ({ double t76344 = (G.EL2_4600 + 0.05); (t76344 + (i_41150 * 0.605)); }); double lean6_41152 = (truthy(c2_41115) ? ((0.05 * std::sin(({ double t76345 = (i_41150 * 3.1); (t76345 + (r4_41149 * 2.3)); }))) * Jmin(1.0, soft9_41124)) : 0.0); double d_41153 = Jmin((soft9_41124 + 0.45), num(add(give2_41123, Value(0.55))));
for (Walk t76346(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t76346.next();) { const Value t76347 = listOf(t76346.now()); Value a2_41154 = element(t76347, 0.0); Value b_41155 = element(t76347, 1.0); Value k_41156 = element(t76347, 2.0);
(void)({ Value t76350 = add(Value(o_41151), a2_41154); Value t76351 = add(Value(o_41151), b_41155); double t76352 = ((r4_41149 * 0.27) + 0.01); double t76353 = ((r4_41149 * 0.27) + 0.25); Value t76354 = ({ Value t76349 = G.DARK11_4620; f4861(t76349, (num(k_41156) * (1.0 + (0.12 * double(i32(({ double t76348 = i_41150; (t76348 + r4_41149); })) & i32(1.0)))))); }); f4863((-0.7), (-0.7), t76350, t76351, t76352, t76353, t76354, Value((truthy(c2_41115) ? (d_41153 + lean6_41152) : 0.0)), undefined, H7_41113, mid6_41122, ca_41120, sa_41121); });
}
}
} }
} }
{ double i_41157 = 0.0;
for (; (i_41157 < 17.0); (i_41157 = (i_41157 + 1.0))) {
(void)({ double t76358 = ({ double t76356 = (G.EL2_4600 + 0.05); (t76356 + (i_41157 * 0.605)); }); double t76359 = ({ double t76357 = (G.EL2_4600 + 0.59); (t76357 + (i_41157 * 0.605)); }); Value t76360 = f4861(G.DARK11_4620, 1.3); f4863((-0.7), 0.0, Value(t76358), Value(t76359), 0.8, 0.8, t76360, Value((truthy(c2_41115) ? Jmin((soft9_41124 + 0.45), num(add(give2_41123, Value(0.55)))) : 0.0)), give2_41123, H7_41113, mid6_41122, ca_41120, sa_41121); });
} }
}
}
(void)({ const Value t76361 = get(A3_41109, NM(522), SITE(47403)); ({ const Value t76362[] = {TX(1968)}; invoke(t76361, NM(839), SITE(47404), t76362, uint32_t(1)); }); });
(void)({ const Value t76363 = p_41118; set(A3_41109, NM(1908), t76363, SITE(47405)); t76363; });
(void)({ const Value t76364 = get(A3_41109, NM(522), SITE(47406)); ({ const Value t76365[] = {TX(2687), Value(1.0)}; invoke(t76364, NM(76), SITE(47407), t76365, uint32_t(2)); }); });
(void)f4865(A3_41109);
return undefined;
}
Value w4859(const Call& c) { (void)c;  return Value(f4859(c[0], c[1])); }
// at19 139841
Value f4860(double X_41128, Value o_41129, double h4_41130, Value d_41131, Value mid6_41122, double ca_41120, double sa_41121) { 
double n3_41132 = std::exp((-Jpow(((num(o_41129) - num(mid6_41122)) / 1.7), 4.0))); double Q6_41133 = (X_41128 + (num(d_41131) * n3_41132));
return listed({Value(((ca_41120 * num(o_41129)) + (sa_41121 * Q6_41133))), Value(h4_41130), Value(((sa_41121 * num(o_41129)) - (ca_41120 * Q6_41133)))});
}
// lie2 140230
double f4912(Value X_41492, Value o_41493, Value sc_41375, Value cache2_41382, Value out10_41377) { 
return ({ Value t77029 = ({ const Value t77027 = sc_41375; ({ const Value t77028[] = {f4898(X_41492, cache2_41382, sc_41375, out10_41377), Value((less(o_41493, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_41493))), X_41492}; invoke(t77027, NM(1264), SITE(47872), t77028, uint32_t(4)); }); }); (num(t77029) - num(get(f4898(X_41492, cache2_41382, sc_41375, out10_41377), NM(542), SITE(47873)))); });
}
// function 140504
Value w4950(const Call& c) { (void)c;   const Value near15_41728 = c.fn->held_()[0]; const Value hh_41727 = c.fn->held_()[1]; const double H7_41711 = num(c.fn->held_()[2]); const Value a0_41723 = c.fn->held_()[3]; const Value b0_41724 = c.fn->held_()[4];  Value p_41749 = c[0]; 
return Value((f4943(p_41749, hh_41727, H7_41711, a0_41723, b0_41724) - 0.3));
}
// function 144084
Value w5066(const Call& c) { (void)c;      
return Value(0.0);
}
// f3 144132
Value f5072(double i2_42431, double H7_42403, Value top3_42406, double k_42401, Value d_42404, double W9_42402) { 
double y_42432 = Jround(((H7_42403 - 2.0) - (num(element(top3_42406, i2_42431)) * k_42401)));
return ({ Value t78187 = element(top3_42406, i2_42431); add(t78187, Value((({ double t78186 = (f5073(y_42432, H7_42403, d_42404, W9_42402, i2_42431) - 1.0); (t78186 + f5073((y_42432 - 1.0), H7_42403, d_42404, W9_42402, i2_42431)); }) / k_42401))); });
}
// bore 148332
Value f5325(Value x_43975, Value R6_43976, Value X_43977, Value Y_43978, double F6_43979, Value G22_43980) { Globals& G = *now_; 
Value T6_43981 = get(R6_43976, NM(1987), SITE(50098)); double far8_43983 = Jmin(90.0, Jmax(2.5, num(get(T6_43981, NM(550), SITE(50099)))));
(void)({ const Value t80729 = ({ const Value t80728[] = {get(T6_43981, NM(565), SITE(50100))}; call(G.css6_4935, undefined, t80728, uint32_t(1)); }); set(x_43975, NM(27), t80729, SITE(50101)); t80729; });
(void)({ const Value t80730 = x_43975; ({ const Value t80731[] = {Value(({ Value t80732 = get(G22_43980, NM(7), SITE(50102)); (num(t80732) - (num(get(G22_43980, NM(4), SITE(50103))) * 3.0)); })), Value(({ Value t80733 = get(G22_43980, NM(8), SITE(50104)); (num(t80733) - (num(get(G22_43980, NM(4), SITE(50105))) * 3.0)); })), Value((num(get(G22_43980, NM(4), SITE(50106))) * 6.0)), Value((num(get(G22_43980, NM(4), SITE(50107))) * 6.0))}; invoke(t80730, NM(46), SITE(50108), t80731, uint32_t(4)); }); });
(void)f5327(get(T6_43981, NM(191), SITE(50109)), 0.0, 1.0, x_43975, T6_43981, far8_43983, X_43977, Y_43978, F6_43979);
(void)f5327(get(T6_43981, NM(621), SITE(50110)), 1.0, 2.7, x_43975, T6_43981, far8_43983, X_43977, Y_43978, F6_43979);
if (truthy(get(T6_43981, NM(49), SITE(50111)))) {
(void)f5327(get(T6_43981, NM(49), SITE(50112)), 0.95, 1.12, x_43975, T6_43981, far8_43983, X_43977, Y_43978, F6_43979);
}
double m3_43985 = (num(({ Value t80734 = get(T6_43981, NM(117), SITE(50113)); add(t80734, get(T6_43981, NM(61), SITE(50114))); })) / 2.0); double r4_43986 = (std::fabs(({ Value t80735 = get(T6_43981, NM(61), SITE(50115)); (num(t80735) - num(get(T6_43981, NM(117), SITE(50116)))); })) / 2.0);
(void)f5328(far8_43983, (less(get(T6_43981, NM(550), SITE(50120)), Value(90.0), 0) ? get(T6_43981, NM(143), SITE(50117)) : ({ const Value t80736 = get(T6_43981, NM(565), SITE(50118)); ({ const Value t80737[] = {Value(function(w5329, "", 2, {T6_43981}, 2))}; invoke(t80736, NM(16), SITE(50119), t80737, uint32_t(1)); }); })), x_43975, X_43977, T6_43981, m3_43985, r4_43986, Y_43978, F6_43979);
{ double d_44004 = ({ double t80742 = ({ double t80741 = ({ Value t80740 = get(T6_43981, NM(550), SITE(50121)); Jmod(num(t80740), G.LAMPS2_1018); }); (t80741 + G.LAMPS2_1018); }); Jmod(t80742, G.LAMPS2_1018); });
for (; (d_44004 < far8_43983); (void)(d_44004 = ({ double t80738 = d_44004; (t80738 + G.LAMPS2_1018); }))) {
{
if ((d_44004 < 3.0)) {
continue;
}
double w_44005 = 0.55; Value y02_44006 = f5326(d_44004, 5.3, Y_43978, F6_43979); Value y12_44007 = f5326((d_44004 + 1.1), 5.3, Y_43978, F6_43979);
(void)({ const Value t80744 = ({ const Value t80743[] = {get(T6_43981, NM(133), SITE(50122)), Value(0.95)}; call(G.css6_4935, undefined, t80743, uint32_t(2)); }); set(x_43975, NM(27), t80744, SITE(50123)); t80744; });
(void)({ const Value t80745 = x_43975; invoke(t80745, NM(119), SITE(50124), nullptr, uint32_t(0)); });
(void)({ const Value t80746 = x_43975; ({ const Value t80747[] = {({ const Value t80748[] = {Value((m3_43985 - w_44005)), Value(d_44004)}; call(X_43977, undefined, t80748, uint32_t(2)); }), y02_44006}; invoke(t80746, NM(326), SITE(50125), t80747, uint32_t(2)); }); });
(void)({ const Value t80749 = x_43975; ({ const Value t80750[] = {({ const Value t80751[] = {Value((m3_43985 + w_44005)), Value(d_44004)}; call(X_43977, undefined, t80751, uint32_t(2)); }), y02_44006}; invoke(t80749, NM(276), SITE(50126), t80750, uint32_t(2)); }); });
(void)({ const Value t80752 = x_43975; ({ const Value t80753[] = {({ const Value t80754[] = {Value((m3_43985 + w_44005)), Value((d_44004 + 1.1))}; call(X_43977, undefined, t80754, uint32_t(2)); }), y12_44007}; invoke(t80752, NM(276), SITE(50127), t80753, uint32_t(2)); }); });
(void)({ const Value t80755 = x_43975; ({ const Value t80756[] = {({ const Value t80757[] = {Value((m3_43985 - w_44005)), Value((d_44004 + 1.1))}; call(X_43977, undefined, t80757, uint32_t(2)); }), y12_44007}; invoke(t80755, NM(276), SITE(50128), t80756, uint32_t(2)); }); });
(void)({ const Value t80758 = x_43975; invoke(t80758, NM(277), SITE(50129), nullptr, uint32_t(0)); });
(void)({ const Value t80759 = x_43975; invoke(t80759, NM(204), SITE(50130), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// settle2 156625
Value f5443(Value l_44866, double n3_44867) { Globals& G = *now_; 
double m3_44868 = (-1.0);
{ double i_44869 = 0.0;
for (; (i_44869 < n3_44867); (i_44869 = (i_44869 + 1.0))) {
if (truthy(get(element(l_44866, i_44869), NM(1062), SITE(51358)))) {
(void)(m3_44868 = i_44869);
}
} }
if ((m3_44868 < 0.0)) {
(void)(m3_44868 = 0.0);
}
for (Walk t82580(listed({Value(1.0), Value((-1.0))})); t82580.next();) { Value d_44870 = t82580.now();
{
double c2_44871 = 0.0;
(void)({ Value t82583 = G.SEEN7_5202; double t82584 = ({ const double t82581 = c2_44871; c2_44871 = (t82581 + 1.0); t82581; }); ({ const Value t82582 = element(l_44866, m3_44868); put(t82583, Value(t82584), t82582); t82582; }); });
{ Value i_44872 = add(Value(m3_44868), d_44870);
for (; (less(i_44872, Value(0.0), 3) && less(i_44872, Value(n3_44867), 0)); (void)(i_44872 = add(i_44872, d_44870))) {
{
Value o_44873 = element(l_44866, i_44872);
{ double again4_44874 = 0.0;
for (; (again4_44874 < 6.0); (again4_44874 = (again4_44874 + 1.0))) {
{
bool moved2_44875 = false;
{ double q2_44876 = 0.0;
for (; ({ double t82588 = q2_44876; (t82588 < c2_44871); }); (q2_44876 = (q2_44876 + 1.0))) {
{
Value p_44877 = ({ Value t82589 = G.SEEN7_5202; element(t82589, q2_44876); }); double hs_44878 = (num(({ Value t82590 = get(p_44877, NM(85), SITE(51359)); add(t82590, get(o_44873, NM(85), SITE(51360))); })) / 2.0);
if (((((({ Value t82591 = get(o_44873, NM(103), SITE(51361)); (num(t82591) - num(get(p_44877, NM(103), SITE(51362)))); }) * num(d_44870)) < hs_44878) && (std::fabs(({ Value t82592 = get(o_44873, NM(103), SITE(51363)); (num(t82592) - num(get(p_44877, NM(103), SITE(51364)))); })) < hs_44878)) && ({ double t82597 = std::fabs(({ Value t82593 = get(o_44873, NM(8), SITE(51365)); (num(t82593) - num(get(p_44877, NM(8), SITE(51366)))); })); less(Value(t82597), ({ Value t82596 = ({ const Value t82594[] = {o_44873}; call(G.halfWide_5194, undefined, t82594, uint32_t(1)); }); add(t82596, ({ const Value t82595[] = {p_44877}; call(G.halfWide_5194, undefined, t82595, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t82599 = ({ Value t82598 = get(p_44877, NM(103), SITE(51367)); add(t82598, Value((num(d_44870) * (hs_44878 + 0.003)))); }); set(o_44873, NM(103), t82599, SITE(51368)); t82599; });
(void)(moved2_44875 = true);
}
}
}
} }
if (!moved2_44875) {
break;
}
}
} }
(void)({ Value t82602 = G.SEEN7_5202; ({ const Value t82601 = o_44873; put(t82602, Value(({ const double t82600 = c2_44871; c2_44871 = (t82600 + 1.0); t82600; })), t82601); t82601; }); });
}
} }
}
}
return undefined;
}
// cells3 164540
Value f5472(Value h4_45064, double v_45065) { Globals& G = *now_; if (missing(v_45065)) v_45065 = 0.0; 
Value n3_45066 = get(h4_45064, NM(219), SITE(51618)); Value s2_45067 = get(h4_45064, NM(81), SITE(51619)); Value names6_45068 = ({ const Value t82936 = ({ const Value t82934 = ({ const Value t82933 = get(n3_45066, NM(1558), SITE(51620)); truthy(t82933) ? t82933 : Value(array()); }); ({ const Value t82935[] = {Value(function(w5473, "", 1, {}, 2))}; invoke(t82934, NM(70), SITE(51621), t82935, uint32_t(1)); }); }); ({ const Value t82937[] = {Value(function(w5474, "", 1, {}, 2))}; invoke(t82936, NM(16), SITE(51622), t82937, uint32_t(1)); }); }); Value wide4_45069 = ({ const Value t82938 = names6_45068; ({ const Value t82939[] = {Value(function(w5475, "", 2, {}, 2)), TX(2)}; invoke(t82938, NM(132), SITE(51623), t82939, uint32_t(2)); }); }); Value k_45070 = ({ const Value t82940[] = {Value(Jmax(0.0, num(({ const Value t82941 = get(n3_45066, NM(12), SITE(51624)); truthy(t82941) ? t82941 : Value(0.0); }))))}; call(G.far6_5435, undefined, t82940, uint32_t(1)); }); bool rolls_45071 = (equal(get(n3_45066, NM(1912), SITE(51625)), TX(2895)) || (equal(get(n3_45066, NM(1912), SITE(51626)), TX(2896)) && ((v_45065 > 3.0) || less(get(n3_45066, NM(174), SITE(51627)), Value(3.0), 1))));
Value L5_45075 = listed({made(SHAPE(809), {TX(2897), TX(2898), glue({get(n3_45066, NM(1136), SITE(51628)), TX(255), get(n3_45066, NM(267), SITE(51629))}), TX(2899)}), made(SHAPE(810), {TX(13), TX(2900), ({ const Value t82942 = k_45070; ({ const Value t82943[] = {Value((less(k_45070, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t82942, NM(437), SITE(51630), t82943, uint32_t(1)); }); }), call(G.LEN_5436, undefined, nullptr, uint32_t(0)), (less(k_45070, Value(9.95), 3) ? TX(2901) : TX(2902))}), made(SHAPE(811), {TX(2903), (truthy(get(n3_45066, NM(682), SITE(51633))) ? glue({TX(2904), ({ const Value t82944[] = {get(get(n3_45066, NM(682), SITE(51631)), NM(91), SITE(51632))}; call(G.first2_5438, undefined, t82944, uint32_t(1)); })}) : TX(2905)), f5477(get(n3_45066, NM(682), SITE(51634)), rolls_45071), f5478(get(n3_45066, NM(682), SITE(51635)), rolls_45071), TX(2901), glue({TX(2904), wide4_45069}), TX(2905)}), made(SHAPE(812), {TX(2906), (truthy(get(n3_45066, NM(1499), SITE(51638))) ? glue({TX(2907), ({ const Value t82945[] = {get(get(n3_45066, NM(1499), SITE(51636)), NM(91), SITE(51637))}; call(G.first2_5438, undefined, t82945, uint32_t(1)); })}) : TX(2908)), f5477(get(n3_45066, NM(1499), SITE(51639)), rolls_45071), f5478(get(n3_45066, NM(1499), SITE(51640)), rolls_45071), TX(2901), (truthy(({ const Value t82947 = ({ const bool t82946 = rolls_45071; !t82946 ? Value(t82946) : get(n3_45066, NM(1499), SITE(51642)); }); !truthy(t82947) ? t82947 : Value(less(get(get(n3_45066, NM(1499), SITE(51643)), NM(359), SITE(51644)), Value(0.6), 0)); })) ? get(G.C_30, NM(32), SITE(51641)) : Value(0.0)), glue({TX(2907), wide4_45069}), TX(2908)})});
{
Value t_45084 = ({ const Value t82948 = get(h4_45064, NM(502), SITE(51645)); truthy(t82948) ? t82948 : Value(0.0); });
if (((!truthy(get(h4_45064, NM(653), SITE(51646))) || ((num(t_45084) - num(get(get(h4_45064, NM(653), SITE(51647)), NM(174), SITE(51648)))) > 0.33)) || less(t_45084, get(get(h4_45064, NM(653), SITE(51649)), NM(174), SITE(51650)), 0))) {
(void)({ const Value t82953 = made(SHAPE(813), {t_45084, f5469(h4_45064, s2_45067, v_45065, ({ Value t82950; t82950 = ({ const Value t82952 = ({ const Value t82951 = get(h4_45064, NM(653), SITE(51651)); if (t82951.none()) goto L82949; get(t82951, NM(806), SITE(51652)); }); if (t82952.none()) goto L82949; get(t82952, NM(845), SITE(51653)); }); L82949: t82950; }))}); set(h4_45064, NM(653), t82953, SITE(51654)); t82953; });
}
Value q2_45085 = get(get(h4_45064, NM(653), SITE(51655)), NM(806), SITE(51656)); const Value t82959 = listOf((truthy(q2_45085) ? ({ const Value t82955 = ({ const Value t82954[] = {Value(Jmax(10.0, num(get(q2_45085, NM(550), SITE(51657)))))}; call(G.near12_5437, undefined, t82954, uint32_t(1)); }); ({ const Value t82956[] = {TX(67)}; invoke(t82955, NM(20), SITE(51658), t82956, uint32_t(1)); }); }) : (({ Value t82958 = get(n3_45066, NM(12), SITE(51659)); less(t82958, Value(G.LOOK8_5441), 0); }) ? listed({TX(2909), TX(2)}) : listed({add(TX(2910), Value(Jround(num(({ const Value t82957[] = {Value(G.LOOK8_5441)}; call(G.far6_5435, undefined, t82957, uint32_t(1)); }))))), call(G.LEN_5436, undefined, nullptr, uint32_t(0))})))); Value a2_45086 = element(t82959, 0.0); Value u_45087 = element(t82959, 1.0); Value told5_45088 = ({ const Value t82961 = q2_45085; !truthy(t82961) ? t82961 : Value(({ Value t82960 = get(h4_45064, NM(702), SITE(51660)); less(t82960, Value(G.CALL_5433), 2); })); });
(void)({ const Value t82962 = L5_45075; ({ const Value t82963[] = {Value(1.0), Value(0.0), made(SHAPE(814), {TX(1001), (truthy(u_45087) ? TX(2911) : TX(2912)), (truthy(u_45087) ? TX(2913) : TX(2912)), a2_45086, u_45087, TX(2914), Value((truthy(q2_45085) ? ({ Value t82964 = get(q2_45085, NM(271), SITE(51661)); (num(t82964) * (truthy(get(h4_45064, NM(397), SITE(51662))) ? (-1.0) : 1.0)); }) : 0.0)), ({ Value t82966; t82966 = ({ const Value t82967 = q2_45085; if (t82967.none()) goto L82965; get(t82967, NM(2061), SITE(51663)); }); L82965: t82966; }), (truthy(told5_45088) ? Value(toStr(({ const Value t82968[] = {get(q2_45085, NM(296), SITE(51664))}; call(G.right_5444, undefined, t82968, uint32_t(1)); }))) : TX(2)), get(G.U_21, NM(126), SITE(51665)), Value(({ Value t82969 = get(h4_45064, NM(702), SITE(51666)); less(t82969, Value(G.CALL_5433), 2); })), (truthy(({ Value t82971; t82971 = ({ const Value t82972 = q2_45085; if (t82972.none()) goto L82970; get(t82972, NM(845), SITE(51668)); }); L82970: t82971; })) ? get(G.C_30, NM(32), SITE(51667)) : Value(0.0))})}; invoke(t82962, NM(526), SITE(51669), t82963, uint32_t(3)); }); });
}
if (truthy(get(h4_45064, NM(391), SITE(51670)))) {
{
Value q2_45089 = ({ const Value t82973[] = {L5_45075, TX(13)}; call(G.of3_5449, undefined, t82973, uint32_t(2)); });
(void)({ const Value t82974 = TX(2915); set(q2_45089, NM(529), t82974, SITE(51671)); t82974; });
(void)({ const Value t82975 = get(q2_45089, NM(125), SITE(51672)); set(q2_45089, NM(997), t82975, SITE(51673)); t82975; });
(void)({ const Value t82976 = TX(2901); set(q2_45089, NM(4), t82976, SITE(51674)); t82976; });
if (truthy(get(h4_45064, NM(2065), SITE(51675)))) {
(void)({ const Value t82977 = get(h4_45064, NM(2065), SITE(51680)); const Value t82978 = listOf(t82977); ({ const Value t82979 = element(t82978, 0.0); set(q2_45089, NM(126), t82979, SITE(51676)); t82979; }); ({ const Value t82980 = element(t82978, 1.0); set(q2_45089, NM(174), t82980, SITE(51677)); t82980; }); ({ const Value t82981 = element(t82978, 2.0); set(q2_45089, NM(125), t82981, SITE(51678)); t82981; }); ({ const Value t82982 = element(t82978, 3.0); set(q2_45089, NM(186), t82982, SITE(51679)); t82982; }); t82977; });
}
}
}
double H7_45076 = std::ceil(num(({ const Value t82983[] = {({ const Value t82984 = get(n3_45066, NM(2033), SITE(51681)); !t82984.none() ? t82984 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp27_5428, undefined, t82983, uint32_t(3)); })));
(void)({ const Value t82985 = L5_45075; ({ const Value t82986[] = {made(SHAPE(815), {TX(2916), TX(2917), Value(toStr(Value(H7_45076))), TX(2918), ((H7_45076 > 60.0) ? Value(0.0) : ({ const Value t82987[] = {Value(H7_45076)}; call(G.well_5445, undefined, t82987, uint32_t(1)); })), Value((H7_45076 / 100.0)), ({ const Value t82988[] = {Value(H7_45076)}; call(G.well_5445, undefined, t82988, uint32_t(1)); })})}; invoke(t82985, NM(2), SITE(51682), t82986, uint32_t(1)); }); });
if (truthy(get(n3_45066, NM(143), SITE(51683)))) {
(void)({ const Value t82989 = TX(2919); set(element(L5_45075, 0.0), NM(174), t82989, SITE(51684)); t82989; });
}
if (truthy(({ const Value t82990 = get(n3_45066, NM(143), SITE(51685)); truthy(t82990) ? t82990 : Value(equal(get(n3_45066, NM(1912), SITE(51686)), TX(2895))); }))) {
{
for (Walk t82991(L5_45075); t82991.next();) { Value q2_45090 = t82991.now();
if (truthy(({ const bool t82994 = equal(get(q2_45090, NM(152), SITE(51687)), TX(1001)); t82994 ? Value(t82994) : ({ const Value t82993 = ({ const Value t82992 = get(n3_45066, NM(143), SITE(51688)); !truthy(t82992) ? t82992 : Value(!equal(get(q2_45090, NM(152), SITE(51689)), TX(2897))); }); !truthy(t82993) ? t82993 : Value(!equal(get(q2_45090, NM(152), SITE(51690)), TX(2916))); }); }))) {
{
(void)({ const Value t83000 = ({ const Value t82999 = ({ const Value t82998 = ({ const Value t82997 = ({ const Value t82996 = ({ const Value t82995 = TX(2); set(q2_45090, NM(125), t82995, SITE(51691)); t82995; }); set(q2_45090, NM(2063), t82996, SITE(51692)); t82996; }); set(q2_45090, NM(174), t82997, SITE(51693)); t82997; }); set(q2_45090, NM(529), t82998, SITE(51694)); t82998; }); set(q2_45090, NM(302), t82999, SITE(51695)); t82999; }); set(q2_45090, NM(126), t83000, SITE(51696)); t83000; });
(void)({ const double t83002 = ({ const double t83001 = 0.0; set(q2_45090, NM(186), Value(t83001), SITE(51697)); t83001; }); set(q2_45090, NM(271), Value(t83002), SITE(51698)); t83002; });
}
}
}
}
}
return L5_45075;
}
// function 164731
Value w5494(const Call& c) { (void)c;     Value a2_45193 = c[0]; Value q2_45194 = c[1]; 
return add(({ Value t83136 = ({ Value t83135 = ({ Value t83134 = add(a2_45193, element(q2_45194, 0.0)); add(t83134, element(q2_45194, 1.0)); }); add(t83135, element(q2_45194, 2.0)); }); add(t83136, element(q2_45194, 3.0)); }), Value(5.0));
}
// builder 170636
Value f5542(Value K2_45477) { Globals& G = *now_; 
Box* HANDS3_45479 = box();
Box* FAULTS2_45480 = box();
Box* GEAR2_45481 = box();
Box* RIVALS2_45482 = box();
Box* note2_45483 = box();
Box* pay3_45484 = box();
Box* cash3_45485 = box();
Box* known5_45488 = box();
Box* stamp3_45490 = box();
Box* own9_45491 = box();
Box* ready7_45492 = box();
Box* between6_45494 = box();
Box* pick7_45495 = box();
Box* die2_45496 = box();
Box* ch2_45497 = box();
Box* go4_45498 = box();
Box* cond2_45499 = box();
Box* carName2_45500 = box();
Box* ours3_45501 = box();
Box* the2_45502 = box();
Box* a2_45504 = box();
Box* makeCar2_45505 = box();
Box* he2_45506 = box();
Box* his2_45507 = box();
Box* cap5_45508 = box();
Box* low9_45509 = box();
Box* money2_45510 = box();
Box* round53_45511 = box();
Box* clamp64_45512 = box();
Box* sec7_45513 = box();
Box* par_45514 = box();
Box* needs2_45515 = box();
Box* worth3_45517 = box();
Box* canHave2_45518 = box();
Box* show4_45519 = box();
Box* sponsorOffers2_45520 = box();
Box* OWNED2_45537 = box();
Box* bodily_45538 = box();
Box* fell_45546 = box();
Value did_45541 = Value(function(w5547, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0), Value(reinterpret_cast<uint64_t>(cap5_45508), 0), Value(reinterpret_cast<uint64_t>(the2_45502), 0), Value(reinterpret_cast<uint64_t>(canHave2_45518), 0), Value(reinterpret_cast<uint64_t>(bodily_45538), 0), Value(reinterpret_cast<uint64_t>(known5_45488), 0), Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45520), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45537), 0)}, 0));
fell_45546->v = Value(function(w5556, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(note2_45483), 0)}, 0));
Value answer3_45551 = Value(function(w5561, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(note2_45483), 0), Value(reinterpret_cast<uint64_t>(a2_45504), 0), Value(reinterpret_cast<uint64_t>(own9_45491), 0), Value(reinterpret_cast<uint64_t>(cash3_45485), 0), Value(reinterpret_cast<uint64_t>(pay3_45484), 0), Value(reinterpret_cast<uint64_t>(worth3_45517), 0), Value(reinterpret_cast<uint64_t>(bodily_45538), 0), Value(reinterpret_cast<uint64_t>(show4_45519), 0), Value(reinterpret_cast<uint64_t>(money2_45510), 0), Value(reinterpret_cast<uint64_t>(between6_45494), 0), Value(reinterpret_cast<uint64_t>(known5_45488), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45537), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45505), 0), Value(reinterpret_cast<uint64_t>(pick7_45495), 0), Value(reinterpret_cast<uint64_t>(carName2_45500), 0), Value(reinterpret_cast<uint64_t>(low9_45509), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 0));
Value week2_45552 = Value(function(w5563, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(die2_45496), 0), Value(reinterpret_cast<uint64_t>(own9_45491), 0), Value(reinterpret_cast<uint64_t>(fell_45546), 0), Value(reinterpret_cast<uint64_t>(note2_45483), 0), Value(reinterpret_cast<uint64_t>(cap5_45508), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_45482), 0), Value(reinterpret_cast<uint64_t>(he2_45506), 0), Value(reinterpret_cast<uint64_t>(his2_45507), 0), Value(reinterpret_cast<uint64_t>(a2_45504), 0)}, 0));
Value door5_45558 = Value(function(w5569, "door5", 2, {Value(reinterpret_cast<uint64_t>(cap5_45508), 0), Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(die2_45496), 0)}, 0));
Value page4_45559 = Value(function(w5574, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_45491), 0), K2_45477, Value(reinterpret_cast<uint64_t>(ours3_45501), 0), Value(reinterpret_cast<uint64_t>(cap5_45508), 0), Value(reinterpret_cast<uint64_t>(sec7_45513), 0), Value(reinterpret_cast<uint64_t>(par_45514), 0), Value(reinterpret_cast<uint64_t>(ch2_45497), 0), Value(reinterpret_cast<uint64_t>(go4_45498), 0), Value(reinterpret_cast<uint64_t>(money2_45510), 0), Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(low9_45509), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45479), 0), Value(reinterpret_cast<uint64_t>(ready7_45492), 0), Value(reinterpret_cast<uint64_t>(cond2_45499), 0), Value(reinterpret_cast<uint64_t>(round53_45511), 0), Value(reinterpret_cast<uint64_t>(clamp64_45512), 0), Value(reinterpret_cast<uint64_t>(needs2_45515), 0), Value(reinterpret_cast<uint64_t>(GEAR2_45481), 0), Value(reinterpret_cast<uint64_t>(die2_45496), 0)}, 0));
Value wonder_45563 = Value(function(w5590, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(ours3_45501), 0), K2_45477, Value(reinterpret_cast<uint64_t>(ch2_45497), 0)}, 0));
const Value t83748 = K2_45477; needObject(t83748); Value CARS7_45478 = get(t83748, NM(2091), SITE(52336)); HANDS3_45479->v = get(t83748, NM(2092), SITE(52337)); FAULTS2_45480->v = get(t83748, NM(2093), SITE(52338)); GEAR2_45481->v = get(t83748, NM(2094), SITE(52339)); RIVALS2_45482->v = get(t83748, NM(2095), SITE(52340)); note2_45483->v = get(t83748, NM(742), SITE(52341)); pay3_45484->v = get(t83748, NM(1075), SITE(52342)); cash3_45485->v = get(t83748, NM(935), SITE(52343)); Value evening3_45486 = get(t83748, NM(2096), SITE(52344)); Value need3_45487 = get(t83748, NM(1320), SITE(52345)); known5_45488->v = get(t83748, NM(817), SITE(52346)); Value learn3_45489 = get(t83748, NM(2097), SITE(52347)); stamp3_45490->v = get(t83748, NM(1455), SITE(52348)); own9_45491->v = get(t83748, NM(484), SITE(52349)); ready7_45492->v = get(t83748, NM(2098), SITE(52350)); Value hit3_45493 = get(t83748, NM(1070), SITE(52351)); between6_45494->v = get(t83748, NM(1492), SITE(52352)); pick7_45495->v = get(t83748, NM(1128), SITE(52353)); die2_45496->v = get(t83748, NM(2099), SITE(52354)); ch2_45497->v = get(t83748, NM(1252), SITE(52355)); go4_45498->v = get(t83748, NM(1127), SITE(52356)); cond2_45499->v = get(t83748, NM(2100), SITE(52357)); carName2_45500->v = get(t83748, NM(2101), SITE(52358)); ours3_45501->v = get(t83748, NM(491), SITE(52359)); the2_45502->v = get(t83748, NM(2102), SITE(52360)); Value The2_45503 = get(t83748, NM(2103), SITE(52361)); a2_45504->v = get(t83748, NM(60), SITE(52362)); makeCar2_45505->v = get(t83748, NM(2104), SITE(52363)); he2_45506->v = get(t83748, NM(1001), SITE(52364)); his2_45507->v = get(t83748, NM(2105), SITE(52365)); cap5_45508->v = get(t83748, NM(440), SITE(52366)); low9_45509->v = get(t83748, NM(433), SITE(52367)); money2_45510->v = get(t83748, NM(2106), SITE(52368)); round53_45511->v = get(t83748, NM(2107), SITE(52369)); clamp64_45512->v = get(t83748, NM(1602), SITE(52370)); sec7_45513->v = get(t83748, NM(141), SITE(52371)); par_45514->v = get(t83748, NM(2021), SITE(52372)); needs2_45515->v = get(t83748, NM(2108), SITE(52373)); Value free4_45516 = get(t83748, NM(735), SITE(52374)); worth3_45517->v = get(t83748, NM(2109), SITE(52375)); canHave2_45518->v = get(t83748, NM(2110), SITE(52376)); show4_45519->v = get(t83748, NM(233), SITE(52377)); sponsorOffers2_45520->v = get(t83748, NM(2111), SITE(52378));





OWNED2_45537->v = listed({TX(3004), TX(1563), TX(2875), TX(3005), TX(3006), TX(762), TX(2557), TX(165), TX(3007), TX(2575), TX(3008), TX(3009), TX(3010), TX(3011), TX(3012), TX(3013), TX(3014), TX(3015)}); bodily_45538->v = Value(function(w5612, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 2));



Value A3_45544 = made(SHAPE(828), {Value(function(w5618, "rumour", 2, {free4_45516, Value(reinterpret_cast<uint64_t>(own9_45491), 0), need3_45487, evening3_45486, Value(reinterpret_cast<uint64_t>(note2_45483), 0), Value(reinterpret_cast<uint64_t>(the2_45502), 0)}, 0)), Value(function(w5620, "engine", 4, {free4_45516, Value(reinterpret_cast<uint64_t>(own9_45491), 0), need3_45487, Value(reinterpret_cast<uint64_t>(ready7_45492), 0), evening3_45486, Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0), Value(reinterpret_cast<uint64_t>(show4_45519), 0), Value(reinterpret_cast<uint64_t>(note2_45483), 0), Value(reinterpret_cast<uint64_t>(the2_45502), 0), Value(reinterpret_cast<uint64_t>(cash3_45485), 0), Value(reinterpret_cast<uint64_t>(pay3_45484), 0), Value(reinterpret_cast<uint64_t>(between6_45494), 0), Value(reinterpret_cast<uint64_t>(canHave2_45518), 0), hit3_45493, Value(reinterpret_cast<uint64_t>(pick7_45495), 0), Value(reinterpret_cast<uint64_t>(cap5_45508), 0), Value(reinterpret_cast<uint64_t>(money2_45510), 0), Value(reinterpret_cast<uint64_t>(stamp3_45490), 0)}, 0)), Value(function(w5625, "begin", 3, {free4_45516, Value(reinterpret_cast<uint64_t>(own9_45491), 0), need3_45487, Value(reinterpret_cast<uint64_t>(ready7_45492), 0), Value(reinterpret_cast<uint64_t>(cash3_45485), 0), Value(reinterpret_cast<uint64_t>(pay3_45484), 0), K2_45477, Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(bodily_45538), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45537), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 0)), Value(function(w5631, "step", 4, {free4_45516, Value(reinterpret_cast<uint64_t>(own9_45491), 0), need3_45487, Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(cash3_45485), 0), Value(reinterpret_cast<uint64_t>(pay3_45484), 0), K2_45477, Value(reinterpret_cast<uint64_t>(note2_45483), 0), The2_45503, hit3_45493, did_45541, Value(reinterpret_cast<uint64_t>(HANDS3_45479), 0), Value(reinterpret_cast<uint64_t>(show4_45519), 0), Value(reinterpret_cast<uint64_t>(clamp64_45512), 0), Value(reinterpret_cast<uint64_t>(round53_45511), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0), Value(reinterpret_cast<uint64_t>(cap5_45508), 0), Value(reinterpret_cast<uint64_t>(the2_45502), 0), Value(reinterpret_cast<uint64_t>(canHave2_45518), 0), Value(reinterpret_cast<uint64_t>(bodily_45538), 0), Value(reinterpret_cast<uint64_t>(known5_45488), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45520), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45537), 0)}, 0)), Value(function(w5632, "rest", 2, {free4_45516, Value(reinterpret_cast<uint64_t>(own9_45491), 0), need3_45487, Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(cash3_45485), 0), Value(reinterpret_cast<uint64_t>(pay3_45484), 0), did_45541, hit3_45493, Value(reinterpret_cast<uint64_t>(HANDS3_45479), 0), Value(reinterpret_cast<uint64_t>(show4_45519), 0), Value(reinterpret_cast<uint64_t>(note2_45483), 0), Value(reinterpret_cast<uint64_t>(carName2_45500), 0), Value(reinterpret_cast<uint64_t>(money2_45510), 0), Value(reinterpret_cast<uint64_t>(round53_45511), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0), Value(reinterpret_cast<uint64_t>(cap5_45508), 0), Value(reinterpret_cast<uint64_t>(the2_45502), 0), Value(reinterpret_cast<uint64_t>(canHave2_45518), 0), Value(reinterpret_cast<uint64_t>(bodily_45538), 0), Value(reinterpret_cast<uint64_t>(known5_45488), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45520), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45537), 0)}, 0)), Value(function(w5635, "unswap", 2, {free4_45516, Value(reinterpret_cast<uint64_t>(own9_45491), 0), need3_45487, Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(cash3_45485), 0), Value(reinterpret_cast<uint64_t>(pay3_45484), 0), K2_45477}, 0)), Value(function(w5637, "sellengine", 2, {free4_45516, need3_45487, Value(reinterpret_cast<uint64_t>(pay3_45484), 0), Value(reinterpret_cast<uint64_t>(note2_45483), 0), Value(reinterpret_cast<uint64_t>(money2_45510), 0), Value(reinterpret_cast<uint64_t>(round53_45511), 0)}, 0)), Value(function(w5640, "dream", 3, {free4_45516, Value(reinterpret_cast<uint64_t>(own9_45491), 0), need3_45487, Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(between6_45494), 0), Value(reinterpret_cast<uint64_t>(note2_45483), 0), Value(reinterpret_cast<uint64_t>(die2_45496), 0)}, 0)), Value(function(w5641, "idle", 2, {free4_45516, Value(reinterpret_cast<uint64_t>(own9_45491), 0), need3_45487, Value(reinterpret_cast<uint64_t>(ready7_45492), 0), Value(reinterpret_cast<uint64_t>(fell_45546), 0), Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(note2_45483), 0)}, 0))});

Value SITS5_45549 = made(SHAPE(829), {made(SHAPE(830), {Value(2.0), Value(function(w5646, "ok", 0, {}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5647, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45491), 0), Value(reinterpret_cast<uint64_t>(stamp3_45490), 0)}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5648, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45491), 0), Value(reinterpret_cast<uint64_t>(stamp3_45490), 0)}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5649, "ok", 0, {}, 2))})});

Value late3_45553 = Value(function(w5651, "late3", 1, {answer3_45551, Value(reinterpret_cast<uint64_t>(stamp3_45490), 0), Value(reinterpret_cast<uint64_t>(note2_45483), 0), Value(reinterpret_cast<uint64_t>(a2_45504), 0), Value(reinterpret_cast<uint64_t>(own9_45491), 0), Value(reinterpret_cast<uint64_t>(cash3_45485), 0), Value(reinterpret_cast<uint64_t>(pay3_45484), 0), Value(reinterpret_cast<uint64_t>(worth3_45517), 0), Value(reinterpret_cast<uint64_t>(bodily_45538), 0), Value(reinterpret_cast<uint64_t>(show4_45519), 0), Value(reinterpret_cast<uint64_t>(money2_45510), 0), Value(reinterpret_cast<uint64_t>(between6_45494), 0), Value(reinterpret_cast<uint64_t>(known5_45488), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45537), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45505), 0), Value(reinterpret_cast<uint64_t>(pick7_45495), 0), Value(reinterpret_cast<uint64_t>(carName2_45500), 0), Value(reinterpret_cast<uint64_t>(low9_45509), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 2));
Value seen4_45554 = Value(function(w5652, "seen4", 2, {Value(reinterpret_cast<uint64_t>(cond2_45499), 0)}, 2));


Value shelfGroup_45564 = Value(function(w5658, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap5_45508), 0), Value(reinterpret_cast<uint64_t>(ch2_45497), 0), Value(reinterpret_cast<uint64_t>(cond2_45499), 0), Value(reinterpret_cast<uint64_t>(round53_45511), 0)}, 2));
return made(SHAPE(831), {A3_45544, SITS5_45549, week2_45552, late3_45553, answer3_45551, did_45541, fell_45546->v, seen4_45554, door5_45558, page4_45559, wonder_45563, shelfGroup_45564, Value(function(w5663, "price", 1, {}, 2)), Value(function(w5664, "stepOf", 1, {}, 2)), G.kitOf_132, G.doomOf_133, G.bodyOf_127, G.engineOf_128});
}
// function 171067
Value w5587(const Call& c) { (void)c;   Box* ch2_45497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_45479 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45692 = c.fn->held_()[2]; const Value x_45695 = c.fn->held_()[3]; const Value off3_45702 = c.fn->held_()[4]; const Value s2_45691 = c.fn->held_()[5]; Box* round53_45511 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp64_45512 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_45703 = c[0]; 
return ({ const Value t84204[] = {(equal(h4_45703, TX(3154)) ? TX(3153) : get(element(HANDS3_45479->v, h4_45703), NM(91), SITE(52908))), listed({TX(604), get(c2_45692, NM(80), SITE(52909)), get(x_45695, NM(80), SITE(52910)), h4_45703}), made(SHAPE(857), {f5609(x_45695, h4_45703, round53_45511, HANDS3_45479), (equal(h4_45703, TX(3154)) ? get(x_45695, NM(2173), SITE(52911)) : Value(0.0)), Value(1.0), off3_45702, (equal(h4_45703, TX(3154)) ? glue({TX(3101), Value(Jround((num(f5608(s2_45691, c2_45692, x_45695, h4_45703, clamp64_45512, HANDS3_45479)) * 100.0))), TX(3155)}) : (equal(h4_45703, TX(3158)) ? TX(3156) : TX(3157)))})}; call(ch2_45497->v, undefined, t84204, uint32_t(3)); });
}
// shelf 170638
Value f5591(Value s2_45721) { 
return ({ const Value t84231 = ({ Value t84229; t84229 = ({ const Value t84230 = get(s2_45721, NM(364), SITE(52945)); if (t84230.none()) goto L84228; get(t84230, NM(2184), SITE(52946)); }); L84228: t84229; }); truthy(t84231) ? t84231 : Value(array()); });
}
// put7 170638
Value f5593(Value s2_45723, Value k_45724, Value x_45725) { 
(void)({ Value t84241 = ({ const Value t84239 = s2_45723; Value t84238 = get(t84239, NM(364), SITE(52950)); if (!truthy(t84238)) { t84238 = Value(object()); set(t84239, NM(364), t84238, SITE(52951)); } t84238; }); ({ const Value t84240 = ({ Arr* t84236 = array(2); spread(t84236, ({ const Value t84237 = element(get(s2_45723, NM(364), SITE(52949)), k_45724); truthy(t84237) ? t84237 : Value(array()); })); t84236->push(x_45725); Value{t84236}; }); put(t84241, k_45724, t84240); t84240; }); });
return undefined;
}
// function 170646
Value w5604(const Call& c) { (void)c;   const Value l_45741 = c.fn->held_()[0]; const double n3_45743 = num(c.fn->held_()[1]);  Value __45745 = c[0]; Value k_45746 = c[1]; 
return element(l_45741, ({ Value t84276 = add(Value(n3_45743), k_45746); Jmod(num(t84276), num(lengthOf(l_45741, SITE(52992)))); }));
}
// function 171084
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45499 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45511 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_45881 = c[0]; 
return ({ const Value t84681[] = {glue({TX(3227), get(({ Value t84682 = G.KITS_130; element(t84682, get(e2_45881, NM(152), SITE(53339))); }), NM(466), SITE(53340))}), listed({TX(3228), get(e2_45881, NM(80), SITE(53341))}), made(SHAPE(874), {f5610(e2_45881, round53_45511), glue({(truthy(get(e2_45881, NM(687), SITE(53343))) ? TX(3229) : ({ const Value t84683[] = {({ const Value t84684[] = {get(e2_45881, NM(2135), SITE(53342))}; call(cond2_45499->v, undefined, t84684, uint32_t(1)); })}; call(cap5_45508->v, undefined, t84683, uint32_t(1)); })), TX(3230)})})}; call(ch2_45497->v, undefined, t84681, uint32_t(3)); });
}
// weekStart 173291
Value f5826(Value s2_46482) { Globals& G = *now_; 
(void)({ const Value t86279 = G.TALE_5978; ({ const Value t86280[] = {s2_46482}; invoke(t86279, NM(2121), SITE(54801), t86280, uint32_t(1)); }); });
(void)({ const double t86281 = G.EVENINGS_5704; set(s2_46482, NM(2173), Value(t86281), SITE(54802)); t86281; });
(void)({ const double t86282 = 0.0; set(s2_46482, NM(2268), Value(t86282), SITE(54803)); t86282; });
(void)({ const bool t86284 = ({ const bool t86283 = false; set(s2_46482, NM(2270), Value(t86283), SITE(54804)); t86283; }); set(s2_46482, NM(2269), Value(t86284), SITE(54805)); t86284; });
Value now4_46483 = ({ const Value t86285[] = {s2_46482}; call(G.stamp2_5823, undefined, t86285, uint32_t(1)); }); Value t_46484 = ({ const Value t86286[] = {s2_46482}; call(G.tier_5879, undefined, t86286, uint32_t(1)); });
for (Walk t86287(get(s2_46482, NM(1508), SITE(54806))); t86287.next();) { Value c2_46488 = t86287.now();
if (truthy(({ const Value t86288 = get(c2_46488, NM(143), SITE(54807)); !truthy(t86288) ? t86288 : Value(less(get(c2_46488, NM(143), SITE(54808)), now4_46483, 2)); }))) {
{
(void)({ const double t86289 = 0.0; set(c2_46488, NM(143), Value(t86289), SITE(54809)); t86289; });
(void)eraseName(c2_46488, NM(2319));
if (truthy(get(c2_46488, NM(2098), SITE(54810)))) {
{
(void)({ const Value t86290[] = {s2_46482, get(c2_46488, NM(2098), SITE(54811))}; call(G.note_5786, undefined, t86290, uint32_t(2)); });
(void)({ const Value t86291 = null; set(c2_46488, NM(2098), t86291, SITE(54812)); t86291; });
}
}
}
}
}
(void)({ const Value t86294 = ({ const Value t86292 = get(s2_46482, NM(1310), SITE(54813)); ({ const Value t86293[] = {Value(function(w5827, "", 1, {now4_46483}, 2))}; invoke(t86292, NM(70), SITE(54814), t86293, uint32_t(1)); }); }); set(s2_46482, NM(1310), t86294, SITE(54815)); t86294; });
Value can5_46485 = ({ const Value t86299 = ({ const Value t86297 = ({ const Value t86295 = global(NM(50), SITE(54816)); ({ const Value t86296[] = {G.CARS6_5720}; invoke(t86295, NM(112), SITE(54817), t86296, uint32_t(1)); }); }); ({ const Value t86298[] = {Value(function(w5828, "", 1, {t_46484}, 2))}; invoke(t86297, NM(70), SITE(54818), t86298, uint32_t(1)); }); }); ({ const Value t86300[] = {global(NM(305), SITE(54819))}; invoke(t86299, NM(16), SITE(54820), t86300, uint32_t(1)); }); });
double guard2_46486 = 0.0;
while ((less(lengthOf(get(s2_46482, NM(1310), SITE(54821)), SITE(54822)), Value(5.0), 0) && (({ const double t86301 = guard2_46486; guard2_46486 = (t86301 + 1.0); t86301; }) < 20.0))) {
{
Box* i_46491 = box(({ const Value t86302[] = {s2_46482, can5_46485}; call(G.pick4_5714, undefined, t86302, uint32_t(2)); }));
if (truthy(({ const Value t86303[] = {s2_46482, Value(0.45)}; call(G.hit_5716, undefined, t86303, uint32_t(2)); }))) {
(void)(i_46491->v = ({ const Value t86304[] = {s2_46482, ({ const Value t86305 = can5_46485; ({ const Value t86306[] = {Value(function(w5829, "", 1, {t_46484}, 2))}; invoke(t86305, NM(70), SITE(54823), t86306, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t86304, uint32_t(2)); }));
}
if (({ Value t86309 = lengthOf(({ const Value t86307 = get(s2_46482, NM(1310), SITE(54824)); ({ const Value t86308[] = {Value(function(w5830, "", 1, {Value(reinterpret_cast<uint64_t>(i_46491), 0)}, 2))}; invoke(t86307, NM(70), SITE(54825), t86308, uint32_t(1)); }); }), SITE(54826)); less(t86309, Value((1.0 + double((guard2_46486 > 12.0)))), 0); })) {
(void)({ const Value t86310 = get(s2_46482, NM(1310), SITE(54827)); ({ const Value t86311[] = {f5817(s2_46482, i_46491->v, undefined)}; invoke(t86310, NM(2), SITE(54828), t86311, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t86312 = get(s2_46482, NM(1310), SITE(54829)); ({ const Value t86313[] = {Value(function(w5831, "", 1, {s2_46482}, 2))}; invoke(t86312, NM(73), SITE(54830), t86313, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_46482, NM(1508), SITE(54831)), SITE(54832))))) {
(void)({ Value t86316 = get(s2_46482, NM(1310), SITE(54833)); ({ const Value t86315 = f5817(s2_46482, ({ const Value t86314[] = {s2_46482, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5714, undefined, t86314, uint32_t(2)); }), Value(0.7)); put(t86316, Value(0.0), t86315); t86315; }); });
}
(void)({ const Value t86330 = ({ const Value t86328 = ({ const Value t86326 = ({ const Value t86324 = ({ const Value t86317[] = {s2_46482, ({ const Value t86322 = ({ const Value t86320 = ({ const Value t86318 = global(NM(50), SITE(54834)); ({ const Value t86319[] = {G.CARS6_5720}; invoke(t86318, NM(112), SITE(54835), t86319, uint32_t(1)); }); }); ({ const Value t86321[] = {global(NM(305), SITE(54836))}; invoke(t86320, NM(16), SITE(54837), t86321, uint32_t(1)); }); }); ({ const Value t86323[] = {Value(function(w5832, "", 1, {t_46484, s2_46482}, 2))}; invoke(t86322, NM(70), SITE(54838), t86323, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86317, uint32_t(2)); }); ({ const Value t86325[] = {Value(0.0), Value(3.0)}; invoke(t86324, NM(74), SITE(54839), t86325, uint32_t(2)); }); }); ({ const Value t86327[] = {Value(function(w5833, "", 2, {}, 2))}; invoke(t86326, NM(78), SITE(54840), t86327, uint32_t(1)); }); }); ({ const Value t86329[] = {Value(function(w5834, "", 1, {}, 2))}; invoke(t86328, NM(16), SITE(54841), t86329, uint32_t(1)); }); }); set(s2_46482, NM(2275), t86330, SITE(54842)); t86330; });
if ((!truthy(lengthOf(get(s2_46482, NM(1508), SITE(54843)), SITE(54844))) && !truthy(({ const Value t86331 = get(s2_46482, NM(2275), SITE(54845)); ({ const Value t86332[] = {Value(function(w5835, "", 1, {}, 2))}; invoke(t86331, NM(73), SITE(54846), t86332, uint32_t(1)); }); })))) {
(void)({ const Value t86333 = get(s2_46482, NM(2275), SITE(54847)); ({ const Value t86334[] = {made(SHAPE(934), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t86333, NM(1181), SITE(54848), t86334, uint32_t(1)); }); });
}
{
Value l_46500 = ({ const Value t86335 = G.lands2_5880; ({ const Value t86336[] = {Value(function(w5836, "", 1, {}, 2))}; invoke(t86335, NM(70), SITE(54849), t86336, uint32_t(1)); }); });
Value to2_46501 = ({ const Value t86337 = G.TALE_5978; ({ const Value t86338[] = {s2_46482, Value((less(get(s2_46482, NM(2121), SITE(54850)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t86337, NM(1571), SITE(54851), t86338, uint32_t(2)); }); });
(void)({ const Value t86345 = (truthy(({ const Value t86344 = to2_46501; !truthy(t86344) ? t86344 : ({ const Value t86342 = G.lands2_5880; ({ const Value t86343[] = {(equal(to2_46501, TX(628)) ? TX(509) : to2_46501)}; invoke(t86342, NM(443), SITE(54855), t86343, uint32_t(1)); }); }); })) ? to2_46501 : ({ const Value t86341 = element(l_46500, ({ double t86340 = ({ double t86339 = (num(get(s2_46482, NM(678), SITE(54852))) * 2.0); (t86339 + (less(get(s2_46482, NM(2121), SITE(54853)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t86340, num(lengthOf(l_46500, SITE(54854)))); })); truthy(t86341) ? t86341 : TX(49); })); set(s2_46482, NM(1571), t86345, SITE(54856)); t86345; });
}
if (!(equal(get(s2_46482, NM(678), SITE(54857)), Value(1.0)) && equal(get(s2_46482, NM(2121), SITE(54858)), Value(1.0)))) {
(void)({ const Value t86347 = ({ const Value t86346[] = {s2_46482}; call(G.jobsNow_5868, undefined, t86346, uint32_t(1)); }); set(s2_46482, NM(695), t86347, SITE(54859)); t86347; });
}
(void)({ const Value t86348 = f5838(s2_46482); set(s2_46482, NM(2151), t86348, SITE(54860)); t86348; });
(void)({ const Value t86349 = f5841(s2_46482); set(s2_46482, NM(2276), t86349, SITE(54861)); t86349; });
if (truthy(({ const bool t86352 = (((!truthy(lengthOf(get(s2_46482, NM(2144), SITE(54862)), SITE(54863))) && less(lengthOf(get(s2_46482, NM(2145), SITE(54864)), SITE(54865)), Value(2.0), 0)) && less(get(s2_46482, NM(2277), SITE(54866)), now4_46483, 2)) && ({ Value t86350 = get(s2_46482, NM(2121), SITE(54867)); less(t86350, Value((G.LAST_RACE_5766 - 3.0)), 0); })); !t86352 ? Value(t86352) : ({ const Value t86351[] = {s2_46482, Value((0.1 + (num(get(s2_46482, NM(91), SITE(54868))) / 250.0)))}; call(G.hit_5716, undefined, t86351, uint32_t(2)); }); }))) {
(void)({ const Value t86353 = f5842(s2_46482); set(s2_46482, NM(2144), t86353, SITE(54869)); t86353; });
} else {
if (truthy(({ const Value t86355 = lengthOf(get(s2_46482, NM(2144), SITE(54870)), SITE(54871)); !truthy(t86355) ? t86355 : ({ const Value t86354[] = {s2_46482, Value(0.4)}; call(G.hit_5716, undefined, t86354, uint32_t(2)); }); }))) {
(void)({ const Value t86356 = Value(array()); set(s2_46482, NM(2144), t86356, SITE(54872)); t86356; });
}
}
if (truthy(({ const bool t86358 = (!truthy(get(s2_46482, NM(244), SITE(54873))) && less(get(s2_46482, NM(2121), SITE(54874)), Value(1.0), 1)); !t86358 ? Value(t86358) : ({ const Value t86357[] = {s2_46482, Value(0.33)}; call(G.hit_5716, undefined, t86357, uint32_t(2)); }); }))) {
(void)({ const Value t86359 = f5849(s2_46482); set(s2_46482, NM(244), t86359, SITE(54875)); t86359; });
}
Value cz_46487 = get(get(s2_46482, NM(2143), SITE(54876)), NM(2320), SITE(54877));
if (truthy(({ const Value t86360 = cz_46487; !truthy(t86360) ? t86360 : Value(less(cz_46487, now4_46483, 2)); }))) {
{
(void)eraseName(get(s2_46482, NM(2143), SITE(54878)), NM(2320));
if (truthy(({ const Value t86361[] = {s2_46482, Value(0.67)}; call(G.hit_5716, undefined, t86361, uint32_t(2)); }))) {
{
(void)f5767(s2_46482, Value(550.0), TX(3050));
(void)({ const Value t86362[] = {s2_46482, TX(3489)}; call(G.note_5786, undefined, t86362, uint32_t(2)); });
}
} else {
(void)({ const Value t86363[] = {s2_46482, TX(3490), TX(3030)}; call(G.note_5786, undefined, t86363, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5725, (-11.0)))) {
(void)({ const Value t86364 = G.W8_5975; ({ const Value t86365[] = {s2_46482}; invoke(t86364, NM(2121), SITE(54879), t86365, uint32_t(1)); }); });
}
(void)({ const Value t86366 = G.WAY6_5976; ({ const Value t86367[] = {s2_46482}; invoke(t86366, NM(2121), SITE(54880), t86367, uint32_t(1)); }); });
return undefined;
}
// wearRun 174887
Value f5912(Value s2_46784, Value e_46785, Value car3_46786, Value res_46787, Value start3_46788, Value notes_46789) { Globals& G = *now_; 
Value c2_46790 = ({ const Value t87482 = ({ Value t87481 = G.CARS6_5720; element(t87481, get(car3_46786, NM(495), SITE(56040))); }); truthy(t87482) ? t87482 : made(SHAPE(967), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_46791 = ({ double t87491 = ({ double t87490 = ({ double t87488 = Jpow(({ Value t87486 = ({ Value t87484 = get(({ Value t87483 = G.T5_5725; element(t87483, get(car3_46786, NM(495), SITE(56041))); }), NM(2021), SITE(56042)); element(t87484, get(e_46785, NM(1450), SITE(56043))); }); (num(t87486) / num(element(get(({ Value t87485 = G.T5_5725; element(t87485, get(car3_46786, NM(495), SITE(56044))); }), NM(2021), SITE(56045)), 2.0))); }), 0.7); (t87488 * num(({ Value t87487 = G.LEVELWEAR_5760; element(t87487, get(s2_46784, NM(702), SITE(56046))); }))); }); (t87490 * num(({ const Value t87489[] = {car3_46786}; call(G.spare3_5845, undefined, t87489, uint32_t(1)); }))); }); (t87491 * (truthy(get(e_46785, NM(2059), SITE(56047))) ? 0.8 : 1.0)); }); Value ty_46792 = ({ Value t87492 = G.TYRES2_5739; element(t87492, get(get(car3_46786, NM(1844), SITE(56048)), NM(83), SITE(56049))); }); Value out10_46794 = made(SHAPE(968), {Value(false), TX(2)}); double newEng_46795 = (less(get(car3_46786, NM(1620), SITE(56050)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_46796 = f5913(TX(1563), get(res_46787, NM(2000), SITE(56051)), start3_46788); double dB_46797 = f5913(TX(3005), get(res_46787, NM(2007), SITE(56052)), start3_46788); double dT_46798 = f5913(TX(3302), get(res_46787, NM(1844), SITE(56053)), start3_46788);
(void)({ const double t87502 = Jmax(0.0, ({ double t87501 = (num(get(car3_46786, NM(2000), SITE(56054))) - dE_46796); (t87501 - ({ double t87500 = (({ double t87498 = ({ double t87496 = ({ double t87494 = (num(get(c2_46790, NM(504), SITE(56055))) * k_46791); (t87494 * num(({ const Value t87493[] = {car3_46786, TX(3027)}; call(G.wearOf_5792, undefined, t87493, uint32_t(2)); }))); }); (t87496 * num(({ const Value t87495[] = {car3_46786}; call(G.mixWear_5805, undefined, t87495, uint32_t(1)); }))); }); (t87498 * num(({ const Value t87497 = get(car3_46786, NM(2138), SITE(56056)); truthy(t87497) ? t87497 : Value(1.0); }))); }) * newEng_46795); (t87500 * (truthy(({ const Value t87499 = get(e_46785, NM(1437), SITE(56057)); !truthy(t87499) ? t87499 : Value(!truthy(get(e_46785, NM(2342), SITE(56058)))); })) ? 1.5 : 1.0)); })); })); set(car3_46786, NM(2000), Value(t87502), SITE(56059)); t87502; });
(void)({ const double t87506 = Jmax(0.0, ({ double t87505 = (num(get(car3_46786, NM(2007), SITE(56060))) - dB_46797); (t87505 - ({ double t87504 = ((0.38 * k_46791) * num(get(ty_46792, NM(2366), SITE(56061)))); (t87504 * num(({ const Value t87503[] = {car3_46786, TX(178)}; call(G.wearOf_5792, undefined, t87503, uint32_t(2)); }))); })); })); set(car3_46786, NM(2007), Value(t87506), SITE(56062)); t87506; });
(void)({ const double t87508 = Jmax(0.0, ({ Value t87507 = get(car3_46786, NM(2137), SITE(56063)); (num(t87507) - ((0.85 * k_46791) * num(get(ty_46792, NM(2366), SITE(56064))))); })); set(car3_46786, NM(2137), Value(t87508), SITE(56065)); t87508; });
if (truthy(get(c2_46790, NM(2136), SITE(56066)))) {
(void)({ const double t87509 = Jmax(0.0, (num(get(car3_46786, NM(2139), SITE(56067))) - (0.35 * k_46791))); set(car3_46786, NM(2139), Value(t87509), SITE(56068)); t87509; });
}
if (truthy(get(res_46787, NM(2139), SITE(56069)))) {
(void)({ const double t87510 = 0.0; set(car3_46786, NM(2139), Value(t87510), SITE(56070)); t87510; });
}
(void)({ Value t87513 = get(car3_46786, NM(1844), SITE(56075)); ({ const double t87512 = (truthy(get(res_46787, NM(2245), SITE(56074))) ? 0.0 : Jmax(0.0, ({ Value t87511 = get(get(car3_46786, NM(1844), SITE(56071)), NM(12), SITE(56072)); (num(t87511) - Jmax((dT_46798 * 0.5), (100.0 / num(get(ty_46792, NM(1083), SITE(56073)))))); }))); set(t87513, NM(12), Value(t87512), SITE(56076)); t87512; }); });
if (less(get(res_46787, NM(2289), SITE(56077)), Value(0.0), 1)) {
{
(void)({ const double t87517 = Jmax(0.0, num(({ const Value t87514[] = {Value(({ Value t87516 = ({ const Value t87515 = get(car3_46786, NM(908), SITE(56078)); truthy(t87515) ? t87515 : Value(0.0); }); (num(t87516) - (num(get(res_46787, NM(2289), SITE(56079))) / 0.3)); }))}; call(G.r2_5706, undefined, t87514, uint32_t(1)); }))); set(car3_46786, NM(908), Value(t87517), SITE(56080)); t87517; });
(void)({ const bool t87518 = true; set(e_46785, NM(2367), Value(t87518), SITE(56081)); t87518; });
}
}
if (less(get(car3_46786, NM(1620), SITE(56082)), Value(800.0), 0)) {
(void)({ const bool t87519 = true; set(car3_46786, NM(2368), Value(t87519), SITE(56083)); t87519; });
}
if (((dE_46796 > 4.0) && !truthy(get(car3_46786, NM(2146), SITE(56084))))) {
{
(void)({ const Value t87520 = notes_46789; ({ const Value t87521[] = {TX(3661)}; invoke(t87520, NM(2), SITE(56085), t87521, uint32_t(1)); }); });
}
}
if (((dB_46797 > 4.0) && !truthy(get(car3_46786, NM(2146), SITE(56086))))) {
(void)({ const Value t87522 = notes_46789; ({ const Value t87523[] = {TX(3662)}; invoke(t87522, NM(2), SITE(56087), t87523, uint32_t(1)); }); });
}
if (truthy(({ const bool t87525 = (less(get(car3_46786, NM(2000), SITE(56088)), Value(0.0), 1) && less(get(car3_46786, NM(2000), SITE(56089)), Value(22.0), 0)); !t87525 ? Value(t87525) : ({ const Value t87524[] = {s2_46784, Value(((22.0 - num(get(car3_46786, NM(2000), SITE(56090)))) / 130.0))}; call(G.hit_5716, undefined, t87524, uint32_t(2)); }); }))) {
(void)({ const double t87526 = 0.0; set(car3_46786, NM(2000), Value(t87526), SITE(56091)); t87526; });
}
if (truthy(get(car3_46786, NM(2146), SITE(56092)))) {
{
Value t_46801 = ({ const Value t87527 = G.W8_5975; ({ const Value t87528[] = {s2_46784, car3_46786, TX(52)}; invoke(t87527, NM(2124), SITE(56093), t87528, uint32_t(3)); }); });
(void)({ const Value t87532 = glue({TX(3640), ({ const Value t87531 = get(({ Value t87529 = G.DOOMED_131; element(t87529, get(car3_46786, NM(2146), SITE(56094))); }), NM(1945), SITE(56095)); truthy(t87531) ? t87531 : get(({ Value t87530 = G.DOOMED_131; element(t87530, get(car3_46786, NM(2146), SITE(56096))); }), NM(225), SITE(56097)); }), TX(3663)}); set(out10_46794, NM(2360), t87532, SITE(56098)); t87532; });
(void)({ const bool t87533 = true; set(out10_46794, NM(1115), Value(t87533), SITE(56099)); t87533; });
(void)({ const Value t87534 = notes_46789; ({ const Value t87535[] = {t_46801}; invoke(t87534, NM(2), SITE(56100), t87535, uint32_t(1)); }); });
return out10_46794;
}
}
{
Value t_46802 = ({ const Value t87536 = G.W8_5975; ({ const Value t87537[] = {s2_46784, car3_46786}; invoke(t87536, NM(446), SITE(56101), t87537, uint32_t(2)); }); });
if (truthy(t_46802)) {
(void)({ const Value t87538 = notes_46789; ({ const Value t87539[] = {t_46802}; invoke(t87538, NM(2), SITE(56102), t87539, uint32_t(1)); }); });
}
}
for (Walk t87540(listed({listed({TX(1563), TX(1563), listed({TX(3664), TX(3665), TX(3666)})}), listed({TX(3005), TX(3005), listed({TX(3667), TX(3668)})}), listed({TX(3006), TX(3006), listed({TX(3669), TX(3670)})})})); t87540.next();) { const Value t87541 = listOf(t87540.now()); Value f3_46803 = element(t87541, 0.0); Value name_46804 = element(t87541, 1.0); Value what_46805 = element(t87541, 2.0);
if ((less(element(car3_46786, f3_46803), Value(0.0), 2) && !truthy(get(out10_46794, NM(2360), SITE(56103))))) {
{
(void)({ const Value t87542 = glue({TX(3640), name_46804, TX(3663)}); set(out10_46794, NM(2360), t87542, SITE(56104)); t87542; });
(void)({ const bool t87543 = true; set(out10_46794, NM(1115), Value(t87543), SITE(56105)); t87543; });
(void)({ const Value t87544 = notes_46789; ({ const Value t87545[] = {({ const Value t87546[] = {s2_46784, add(TX(3671), f3_46803), what_46805}; call(G.say3_5718, undefined, t87546, uint32_t(3)); })}; invoke(t87544, NM(2), SITE(56106), t87545, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_46786, NM(2000), SITE(56107)), Value(0.0), 1) && less(get(car3_46786, NM(2000), SITE(56108)), Value(15.0), 0)) && !truthy(get(car3_46786, NM(1521), SITE(56109))))) {
{
(void)({ const bool t87547 = true; set(car3_46786, NM(1521), Value(t87547), SITE(56110)); t87547; });
(void)({ const Value t87548 = notes_46789; ({ const Value t87549[] = {TX(3672)}; invoke(t87548, NM(2), SITE(56111), t87549, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87551 = ({ const bool t87550 = less(get(car3_46786, NM(2139), SITE(56112)), Value(0.0), 2); !t87550 ? Value(t87550) : get(c2_46790, NM(2136), SITE(56113)); }); !truthy(t87551) ? t87551 : Value(!truthy(get(car3_46786, NM(2369), SITE(56114)))); }))) {
{
(void)({ const bool t87552 = true; set(car3_46786, NM(2369), Value(t87552), SITE(56115)); t87552; });
(void)({ const Value t87553 = notes_46789; ({ const Value t87554[] = {TX(3673)}; invoke(t87553, NM(2), SITE(56116), t87554, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87555 = get(c2_46790, NM(2136), SITE(56117)); !truthy(t87555) ? t87555 : Value(less(get(car3_46786, NM(2139), SITE(56118)), Value(0.0), 1)); }))) {
(void)({ const bool t87556 = false; set(car3_46786, NM(2369), Value(t87556), SITE(56119)); t87556; });
}
if (less(get(car3_46786, NM(2000), SITE(56120)), Value(30.0), 1)) {
(void)({ const bool t87557 = false; set(car3_46786, NM(1521), Value(t87557), SITE(56121)); t87557; });
}
if (less(get(res_46787, NM(2195), SITE(56122)), Value(0.0), 1)) {
{
(void)({ const bool t87558 = true; set(out10_46794, NM(1115), Value(t87558), SITE(56123)); t87558; });
Value l_46806 = Value(array());
(void)f5915(s2_46784, e_46785, car3_46786, num(get(res_46787, NM(2195), SITE(56124))), l_46806, out10_46794);
if (truthy(get(out10_46794, NM(2359), SITE(56125)))) {
(void)({ const double t87559 = 0.0; set(notes_46789, NM(82), Value(t87559), SITE(56126)); t87559; });
}
(void)({ const Value t87560 = l_46806; ({ const Value t87561[] = {glue({TX(3674), Value(Jround(num(get(res_46787, NM(2195), SITE(56127))))), TX(3675)})}; invoke(t87560, NM(1181), SITE(56128), t87561, uint32_t(1)); }); });
(void)({ const Value t87564 = made(SHAPE(969), {Value(Jround(num(get(res_46787, NM(2195), SITE(56129))))), Value(!!truthy(get(out10_46794, NM(2360), SITE(56130)))), ({ const Value t87562 = l_46806; ({ const Value t87563[] = {TX(67)}; invoke(t87562, NM(17), SITE(56131), t87563, uint32_t(1)); }); })}); set(e_46785, NM(2195), t87564, SITE(56132)); t87564; });
(void)({ const Value t87565 = notes_46789; ({ Arr* t87566 = array(1); spread(t87566, l_46806); const Value t87566r = invoke(t87565, NM(1181), SITE(56133), t87566->a, uint32_t(t87566->n)); keep(t87566); t87566r; }); });
}
}
return out10_46794;
}
// giveFan 175309
bool f5945(Value s2_46942, Value o_46943) { Globals& G = *now_; 
if (truthy(({ const Value t88230 = ({ const bool t88227 = !truthy(element(G.CARS6_5720, 33.0)); t88227 ? Value(t88227) : get(get(s2_46942, NM(2143), SITE(56821)), NM(1795), SITE(56822)); }); truthy(t88230) ? t88230 : Value(!truthy(({ const Value t88228 = get(o_46943, NM(107), SITE(56823)); ({ const Value t88229[] = {TX(3893)}; invoke(t88228, NM(443), SITE(56824), t88229, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t88232 = get(s2_46942, NM(2143), SITE(56826)); ({ const Value t88231 = get(s2_46942, NM(678), SITE(56825)); set(t88232, NM(1795), t88231, SITE(56827)); t88231; }); });
Value c2_46944 = f5769(s2_46942, Value(33.0), Value(0.0));
(void)({ const Value t88233 = global(NM(50), SITE(56828)); ({ const Value t88234[] = {c2_46944, made(SHAPE(976), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(910), {TX(3357), Value(95.0)})})}; invoke(t88233, NM(55), SITE(56829), t88234, uint32_t(2)); }); });
(void)({ const Value t88235 = get(s2_46942, NM(1508), SITE(56830)); ({ const Value t88236[] = {c2_46944}; invoke(t88235, NM(2), SITE(56831), t88236, uint32_t(1)); }); });
(void)({ const Value t88237[] = {s2_46942, glue({TX(3907), ({ const Value t88238[] = {Value(33.0)}; call(G.carName_5726, undefined, t88238, uint32_t(1)); }), TX(3908)}), TX(3061)}; call(G.note_5786, undefined, t88237, uint32_t(3)); });
return true;
}
// function 175423
Value w5959(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46974 = c[0]; 
return (equal(n3_46974, TX(3154)) ? n3_46974 : add(TX(3640), ({ const Value t88376[] = {Value(23.0)}; call(G.carName_5726, undefined, t88376, uint32_t(1)); })));
}
// still7 176506
Value f6030(Value x_47227, Value V5_47228, Value P15_47229, Value s2_47230) { Globals& G = *now_; 
const Value t89086 = V5_47228; needObject(t89086); Value k_47231 = get(t89086, NM(152), SITE(57484)); Value X_47232 = get(t89086, NM(477), SITE(57485)); Value g_47233 = get(t89086, NM(8), SITE(57486)); Value w_47234 = get(t89086, NM(4), SITE(57487)); Value h4_47235 = get(t89086, NM(140), SITE(57488)); Value B14_47236 = get(V5_47228, NM(481), SITE(57489)); Value p_47237 = ({ const Value t89087[] = {x_47227, k_47231}; construct(G.Pen2_2405, t89087, uint32_t(2)); }); Value R6_47238 = ({ const Value t89088[] = {Value(11.0)}; call(G.rng2_6004, undefined, t89088, uint32_t(1)); }); double top3_47239 = ({ double t89089 = (num(g_47233) - (0.42 * num(k_47231))); (t89089 - (G.HIGH7_6002 * num(k_47231))); }); double y02_47240 = Jmax(0.0, top3_47239);
Value G22_47241 = undefined;
(void)({ const Value t89090 = TX(4113); set(x_47227, NM(27), t89090, SITE(57490)); t89090; });
(void)({ const Value t89091 = x_47227; ({ const Value t89092[] = {Value(0.0), Value(0.0), w_47234, B14_47236}; invoke(t89091, NM(46), SITE(57491), t89092, uint32_t(4)); }); });
double bh_47242 = (0.075 * num(k_47231)); double bw_47243 = (0.25 * num(k_47231)); double rows6_47244 = std::ceil(((num(B14_47236) - y02_47240) / bh_47242));
{ double r4_47247 = 0.0;
for (; (r4_47247 < rows6_47244); (r4_47247 = (r4_47247 + 1.0))) {
{ double q2_47248 = (-1.0);
for (; ({ double t89095 = (q2_47248 * bw_47243); less(Value(t89095), add(w_47234, Value(bw_47243)), 0); }); (q2_47248 = (q2_47248 + 1.0))) {
{
double a2_47249 = ({ double t89096 = (q2_47248 * bw_47243); (t89096 + (truthy(double(i32(r4_47247) & i32(1.0))) ? (bw_47243 / 2.0) : 0.0)); }); double b_47250 = (num(B14_47236) - ((r4_47247 + 1.0) * bh_47242)); Value u_47251 = call(R6_47238, undefined, nullptr, uint32_t(0)); bool low9_47252 = ((r4_47247 * 0.075) < 1.24);
(void)({ const Value t89097 = (low9_47252 ? glue({TX(470), Value(double(i32((52.0 + (num(u_47251) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47251) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_47251) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((104.0 + (num(u_47251) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47251) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_47251) * 16.0))) | i32(0.0))), TX(22)})); set(x_47227, NM(27), t89097, SITE(57492)); t89097; });
(void)({ const Value t89098 = x_47227; ({ const Value t89099[] = {Value((a2_47249 + 0.5)), Value((b_47250 + 0.5)), Value((bw_47243 - 1.0)), Value((bh_47242 - 1.0))}; invoke(t89098, NM(46), SITE(57493), t89099, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89100 = TX(4114); set(x_47227, NM(27), t89100, SITE(57494)); t89100; });
(void)({ const Value t89101 = x_47227; ({ const Value t89102[] = {Value(0.0), Value((num(B14_47236) - (1.24 * num(k_47231)))), w_47234, Value(Jmax(1.0, (0.012 * num(k_47231))))}; invoke(t89101, NM(46), SITE(57495), t89102, uint32_t(4)); }); });
(void)(G22_47241 = ({ const Value t89103 = x_47227; ({ const Value t89104[] = {Value(0.0), Value(y02_47240), Value(0.0), B14_47236}; invoke(t89103, NM(301), SITE(57496), t89104, uint32_t(4)); }); }));
(void)({ const Value t89105 = G22_47241; ({ const Value t89106[] = {Value(0.0), TX(4115)}; invoke(t89105, NM(45), SITE(57497), t89106, uint32_t(2)); }); });
(void)({ const Value t89107 = G22_47241; ({ const Value t89108[] = {Value(0.35), TX(4116)}; invoke(t89107, NM(45), SITE(57498), t89108, uint32_t(2)); }); });
(void)({ const Value t89109 = G22_47241; ({ const Value t89110[] = {Value(0.8), TX(4117)}; invoke(t89109, NM(45), SITE(57499), t89110, uint32_t(2)); }); });
(void)({ const Value t89111 = G22_47241; ({ const Value t89112[] = {Value(1.0), TX(4118)}; invoke(t89111, NM(45), SITE(57500), t89112, uint32_t(2)); }); });
(void)({ const Value t89113 = G22_47241; set(x_47227, NM(27), t89113, SITE(57501)); t89113; });
(void)({ const Value t89114 = x_47227; ({ const Value t89115[] = {Value(0.0), Value(y02_47240), w_47234, Value((num(B14_47236) - y02_47240))}; invoke(t89114, NM(46), SITE(57502), t89115, uint32_t(4)); }); });
{ double n3_47253 = 0.0;
for (; (n3_47253 < 7.0); (n3_47253 = (n3_47253 + 1.0))) {
{
double a2_47254 = (num(call(R6_47238, undefined, nullptr, uint32_t(0))) * num(w_47234)); double z_47255 = ((0.04 + (num(call(R6_47238, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_47231));
(void)(G22_47241 = ({ const Value t89117 = x_47227; ({ const Value t89118[] = {Value(0.0), Value(y02_47240), Value(0.0), Value((y02_47240 + (num(add(Value(1.0), call(R6_47238, undefined, nullptr, uint32_t(0)))) * num(k_47231))))}; invoke(t89117, NM(301), SITE(57503), t89118, uint32_t(4)); }); }));
(void)({ const Value t89119 = G22_47241; ({ const Value t89120[] = {Value(0.0), TX(4119)}; invoke(t89119, NM(45), SITE(57504), t89120, uint32_t(2)); }); });
(void)({ const Value t89121 = G22_47241; ({ const Value t89122[] = {Value(1.0), TX(4120)}; invoke(t89121, NM(45), SITE(57505), t89122, uint32_t(2)); }); });
(void)({ const Value t89123 = G22_47241; set(x_47227, NM(27), t89123, SITE(57506)); t89123; });
(void)({ const Value t89124 = x_47227; ({ const Value t89125[] = {Value(a2_47254), Value(y02_47240), Value(z_47255), Value((2.2 * num(k_47231)))}; invoke(t89124, NM(46), SITE(57507), t89125, uint32_t(4)); }); });
}
} }
if ((top3_47239 > 0.0)) {
{
(void)({ const Value t89126 = TX(4121); set(x_47227, NM(27), t89126, SITE(57508)); t89126; });
(void)({ const Value t89127 = x_47227; ({ const Value t89128[] = {Value(0.0), Value(0.0), w_47234, Value(top3_47239)}; invoke(t89127, NM(46), SITE(57509), t89128, uint32_t(4)); }); });
(void)({ const Value t89129 = p_47237; ({ const Value t89130[] = {Value(0.0), Value(top3_47239), Value(function(w6031, "", 1, {w_47234, k_47231, Value(top3_47239), X_47232, P15_47229}, 2))}; invoke(t89129, NM(81), SITE(57510), t89130, uint32_t(3)); }); });
if ((top3_47239 > (0.5 * num(k_47231)))) {
{
(void)({ const Value t89131 = p_47237; ({ const Value t89132[] = {({ const Value t89133[] = {Value((num(get(P15_47229, NM(186), SITE(57511))) - 1.7))}; call(X_47232, undefined, t89133, uint32_t(1)); }), Value((top3_47239 - (0.1 * num(k_47231)))), Value(function(w6032, "", 1, {}, 2))}; invoke(t89131, NM(81), SITE(57512), t89132, uint32_t(3)); }); });
(void)({ const Value t89134 = p_47237; ({ const Value t89135[] = {({ const Value t89136[] = {add(get(P15_47229, NM(186), SITE(57513)), Value(0.7))}; call(X_47232, undefined, t89136, uint32_t(1)); }), Value((top3_47239 - (0.1 * num(k_47231)))), Value(function(w6033, "", 1, {}, 2))}; invoke(t89134, NM(81), SITE(57514), t89135, uint32_t(3)); }); });
}
}
}
}
(void)(G22_47241 = ({ const Value t89137 = x_47227; ({ const Value t89138[] = {Value(0.0), B14_47236, Value(0.0), g_47233}; invoke(t89137, NM(301), SITE(57515), t89138, uint32_t(4)); }); }));
(void)({ const Value t89139 = G22_47241; ({ const Value t89140[] = {Value(0.0), TX(4122)}; invoke(t89139, NM(45), SITE(57516), t89140, uint32_t(2)); }); });
(void)({ const Value t89141 = G22_47241; ({ const Value t89142[] = {Value(1.0), TX(4123)}; invoke(t89141, NM(45), SITE(57517), t89142, uint32_t(2)); }); });
(void)({ const Value t89143 = G22_47241; set(x_47227, NM(27), t89143, SITE(57518)); t89143; });
(void)({ const Value t89144 = x_47227; ({ const Value t89145[] = {Value(0.0), B14_47236, w_47234, Value((num(g_47233) - num(B14_47236)))}; invoke(t89144, NM(46), SITE(57519), t89145, uint32_t(4)); }); });
for (Walk t89146(listed({listed({add(get(P15_47229, NM(186), SITE(57520)), Value(0.7)), Value(0.34)}), listed({add(get(P15_47229, NM(117), SITE(57521)), Value(0.3)), Value(0.2)}), listed({add(get(P15_47229, NM(61), SITE(57522)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_47229, NM(186), SITE(57523))) - 1.3)), Value(0.18)})})); t89146.next();) { const Value t89147 = listOf(t89146.now()); Value a2_47263 = element(t89147, 0.0); Value r4_47264 = element(t89147, 1.0);
{
(void)({ const Value t89148 = TX(4124); set(x_47227, NM(27), t89148, SITE(57524)); t89148; });
(void)({ const Value t89149 = x_47227; invoke(t89149, NM(119), SITE(57525), nullptr, uint32_t(0)); });
(void)({ const Value t89150 = x_47227; ({ const Value t89151[] = {({ const Value t89152[] = {a2_47263}; call(X_47232, undefined, t89152, uint32_t(1)); }), Value((num(g_47233) - (0.17 * num(k_47231)))), Value((num(r4_47264) * num(k_47231))), Value((0.055 * num(k_47231))), Value(0.0), Value(0.0), G.TAU70_5996}; invoke(t89150, NM(324), SITE(57526), t89151, uint32_t(7)); }); });
(void)({ const Value t89153 = x_47227; ({ const Value t89154[] = {({ Value t89156 = ({ const Value t89155[] = {a2_47263}; call(X_47232, undefined, t89155, uint32_t(1)); }); add(t89156, Value(((num(r4_47264) * 0.7) * num(k_47231)))); }), Value((num(g_47233) - (0.13 * num(k_47231)))), Value(((num(r4_47264) * 0.5) * num(k_47231))), Value((0.035 * num(k_47231))), Value(0.0), Value(0.0), G.TAU70_5996}; invoke(t89153, NM(324), SITE(57527), t89154, uint32_t(7)); }); });
(void)({ const Value t89157 = x_47227; invoke(t89157, NM(204), SITE(57528), nullptr, uint32_t(0)); });
(void)({ const Value t89158 = TX(4125); set(x_47227, NM(289), t89158, SITE(57529)); t89158; });
(void)({ const double t89159 = 1.0; set(x_47227, NM(290), Value(t89159), SITE(57530)); t89159; });
(void)({ const Value t89160 = x_47227; invoke(t89160, NM(119), SITE(57531), nullptr, uint32_t(0)); });
(void)({ const Value t89161 = x_47227; ({ const Value t89162[] = {Value(({ Value t89164 = ({ const Value t89163[] = {a2_47263}; call(X_47232, undefined, t89163, uint32_t(1)); }); (num(t89164) - ((num(r4_47264) * 0.15) * num(k_47231))); })), Value((num(g_47233) - (0.175 * num(k_47231)))), Value(((num(r4_47264) * 0.6) * num(k_47231))), Value((0.03 * num(k_47231))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t89161, NM(324), SITE(57532), t89162, uint32_t(7)); }); });
(void)({ const Value t89165 = x_47227; invoke(t89165, NM(291), SITE(57533), nullptr, uint32_t(0)); });
}
}
(void)f6072(x_47227, V5_47228, P15_47229, s2_47230, p_47237, R6_47238);

(void)f6035(TX(4095), Value(function(w6036, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4094), Value(function(w6037, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4096), Value(function(w6038, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4097), Value(function(w6042, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4101), Value(function(w6043, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(596), Value(function(w6046, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4098), Value(function(w6047, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4099), Value(function(w6048, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4104), Value(function(w6049, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
if (!equal(get(s2_47230, NM(2395), SITE(57534)), TX(4126))) {
(void)f6035(TX(4103), Value(function(w6050, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
}
(void)f6035(TX(4109), Value(function(w6051, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4111), Value(function(w6052, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(78), Value(function(w6054, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(2018), Value(function(w6055, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4090), G.vice_2435, undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4091), Value(function(w6056, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4093), Value(function(w6057, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(1105), Value(function(w6058, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(2339), Value(function(w6059, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4110), Value(function(w6061, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4112), Value(function(w6063, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4108), Value(function(w6064, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
(void)f6035(TX(4092), Value(function(w6066, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
if (truthy(({ Value t89167; t89167 = ({ const Value t89168 = get(s2_47230, NM(2396), SITE(57535)); if (t89168.none()) goto L89166; get(t89168, NM(441), SITE(57536)); }); L89166: t89167; }))) {
(void)f6035(TX(4092), Value(function(w6068, "", 1, {}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
}
(void)f6035(TX(4107), Value(function(w6070, "", 1, {s2_47230}, 2)), undefined, p_47237, X_47232, B14_47236, k_47231, P15_47229);
return undefined;
}
Value w6030(const Call& c) { (void)c;  return Value(f6030(c[0], c[1], c[2], c[3])); }
// function 176625
Value w6055(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47295 = c[0]; 
return ({ const Value t89258[] = {p2_47295}; call(G.bench_2437, undefined, t89258, uint32_t(1)); });
}
// frame3 176648
Value f6071(Value p_47311) { 
(void)({ const Value t89287 = p_47311; ({ const Value t89288[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4166)}; invoke(t89287, NM(61), SITE(57603), t89288, uint32_t(5)); }); });
(void)({ const Value t89289 = p_47311; ({ const Value t89290[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4079)}; invoke(t89289, NM(61), SITE(57604), t89290, uint32_t(5)); }); });
return undefined;
}
// function 177192
Value w6101(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47451 = c[0]; 
return ({ const Value t89591[] = {p3_47451, Value(0.14), TX(4223)}; call(G.spanner_2439, undefined, t89591, uint32_t(3)); });
}
// act3 178474
Value f6220(Value id_47874, Value c2_47875, Value ACTS3_47876) { Globals& G = *now_; 
Value G22_47877 = get(c2_47875, NM(703), SITE(58321));
if (truthy(get(G22_47877, NM(461), SITE(58322)))) {
return null;
}
if (!truthy(({ const Value t90506[] = {G22_47877}; call(G.fits_6074, undefined, t90506, uint32_t(1)); }))) {
return f6110(id_47874, c2_47875, ACTS3_47876);
}
Value up6_47878 = ({ const Value t90507[] = {G22_47877}; call(G.raised_6107, undefined, t90507, uint32_t(1)); }); Value on__47879 = ({ Obj* t90508 = object(2); copyInto(t90508, c2_47875); t90508->put(NM(703), up6_47878); Value{t90508}; });
if ((equal(id_47874, TX(3005)) || equal(id_47874, TX(3006)))) {
return f6209(c2_47875, id_47874);
}
if ((equal(id_47874, TX(1563)) || equal(id_47874, TX(3019)))) {
return (truthy(get(G22_47877, NM(1933), SITE(58323))) ? ({ const Value t90509[] = {({ const Value t90510 = ACTS3_47876; const Value t90511 = element(t90510, id_47874); ({ const Value t90512[] = {({ Obj* t90513 = object(2); copyInto(t90513, c2_47875); t90513->put(NM(425), TX(3160)); Value{t90513}; })}; call(t90511, t90510, t90512, uint32_t(1)); }); })}; call(G.mine4_6108, undefined, t90509, uint32_t(1)); }) : ({ const Value t90514 = (equal(id_47874, TX(1563)) ? G.engine2_8343 : G.swap2_8344); ({ const Value t90515[] = {c2_47875}; call(t90514, undefined, t90515, uint32_t(1)); }); }));
}
if (equal(id_47874, TX(4239))) {
{
Value a2_47880 = ({ const Value t90516[] = {({ const Value t90517 = ACTS3_47876; ({ const Value t90518[] = {({ Obj* t90519 = object(3); copyInto(t90519, c2_47875); t90519->put(NM(425), TX(3160)); t90519->put(NM(703), ({ Obj* t90520 = object(2); copyInto(t90520, G22_47877); t90520->put(NM(2406), ({ Value t90521 = get(G22_47877, NM(2406), SITE(58324)); add(t90521, Value(G.DECK3_6065)); })); Value{t90520}; })); Value{t90519}; })}; invoke(t90517, NM(2417), SITE(58325), t90518, uint32_t(1)); }); })}; call(G.mine4_6108, undefined, t90516, uint32_t(1)); });
return a2_47880;
}
}
if (equal(id_47874, TX(4240))) {
return ({ const Value t90522[] = {({ const Value t90523 = ACTS3_47876; ({ const Value t90524[] = {({ Obj* t90525 = object(2); copyInto(t90525, c2_47875); t90525->put(NM(425), TX(3160)); Value{t90525}; })}; invoke(t90523, NM(313), SITE(58326), t90524, uint32_t(1)); }); })}; call(G.mine4_6108, undefined, t90522, uint32_t(1)); });
}
if ((equal(id_47874, TX(3302)) || equal(id_47874, TX(4394)))) {
return ({ const Value t90526[] = {({ const Value t90527 = ACTS3_47876; const Value t90528 = element(t90527, id_47874); ({ const Value t90529[] = {({ Obj* t90530 = object(3); copyInto(t90530, c2_47875); t90530->put(NM(425), TX(3160)); t90530->put(NM(145), Value(0.6)); Value{t90530}; })}; call(t90528, t90527, t90529, uint32_t(1)); }); }), made(SHAPE(1031), {Value(0.5)})}; call(G.mine4_6108, undefined, t90526, uint32_t(2)); });
}
if (equal(id_47874, TX(913))) {
{
double h4_47881 = 0.45; Value a2_47882 = ({ const Value t90531 = ACTS3_47876; ({ const Value t90532[] = {({ Obj* t90533 = object(2); copyInto(t90533, c2_47875); t90533->put(NM(703), ({ Obj* t90534 = object(2); copyInto(t90534, G22_47877); t90534->put(NM(796), add(get(G22_47877, NM(796), SITE(58327)), Value(h4_47881))); Value{t90534}; })); Value{t90533}; })}; invoke(t90531, NM(895), SITE(58328), t90532, uint32_t(1)); }); });
return ({ Obj* t90535 = object(2); copyInto(t90535, a2_47882); t90535->put(NM(81), Value(function(w6221, "at", 1, {a2_47882, Value(h4_47881)}, 2))); Value{t90535}; });
}
}
return (truthy(element(ACTS3_47876, id_47874)) ? ({ const Value t90536 = ACTS3_47876; const Value t90537 = element(t90536, id_47874); ({ const Value t90538[] = {on__47879}; call(t90537, t90536, t90538, uint32_t(1)); }); }) : null);
}
Value w6220(const Call& c) { (void)c;  return Value(f6220(c[0], c[1], c[2])); }
// function 179715
Value w6314(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48066 = c.fn->held_()[0]; const Value H7_48076 = c.fn->held_()[1];  Value p2_48165 = c[0]; 
(void)({ const Value t91615 = p2_48165; ({ const Value t91616[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91615, NM(239), SITE(58891), t91616, uint32_t(3)); }); });
for (Walk t91617(listed({Value(0.02), Value(0.36), Value(0.7)})); t91617.next();) { Value a2_48170 = t91617.now();
(void)({ const Value t91618 = p2_48165; ({ const Value t91619[] = {a2_48170, Value(0.0), Value(0.08), Value(0.09), TX(4297)}; invoke(t91618, NM(61), SITE(58892), t91619, uint32_t(5)); }); });
}
(void)({ const Value t91620 = p2_48165; ({ const Value t91621[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4361)}; invoke(t91620, NM(61), SITE(58893), t91621, uint32_t(5)); }); });
Value e_48166 = ({ const Value t91622 = get(s2_48066, NM(2447), SITE(58894)); !t91622.none() ? t91622 : Value(7.0); }); const Value t91624 = listOf(({ const Value t91623[] = {e_48166}; call(G.engineSize_2425, undefined, t91623, uint32_t(1)); })); Value W9_48167 = element(t91624, 0.0); Value Hh_48168 = element(t91624, 1.0); double z_48169 = ({ double t91625 = (0.72 / num(W9_48167)); Jmin(Jmin(1.0, t91625), (0.72 / num(Hh_48168))); });
(void)({ const Value t91626 = p2_48165; ({ const Value t91627[] = {Value(0.4), Value(0.12), Value(function(w6315, "", 1, {e_48166}, 2)), Value(0.0), Value(z_48169)}; invoke(t91626, NM(664), SITE(58895), t91627, uint32_t(5)); }); });
(void)({ const Value t91628 = p2_48165; ({ const Value t91629[] = {glue({TX(4596), Value((0.2 + (num(Hh_48168) * z_48169))), TX(4012), Value((0.22 + (num(Hh_48168) * z_48169))), TX(4597), Value((0.2 + (num(Hh_48168) * z_48169))), TX(4598)}), TX(4599), TX(4600), Value(0.006)}; invoke(t91628, NM(550), SITE(58896), t91629, uint32_t(4)); }); });
(void)({ const Value t91630 = p2_48165; ({ const Value t91631[] = {Value(0.62), Value(0.3), Value(function(w6316, "", 1, {}, 2)), Value((-0.08))}; invoke(t91630, NM(664), SITE(58897), t91631, uint32_t(4)); }); });
if (less(lengthOf(get(H7_48076, NM(2184), SITE(58898)), SITE(58899)), Value(1.0), 1)) {
(void)({ const Value t91632 = p2_48165; ({ const Value t91633[] = {glue({TX(4601), Value((num(lengthOf(get(H7_48076, NM(2184), SITE(58900)), SITE(58901))) - 1.0)), TX(4602)}), Value(0.4), Value(0.025), Value(0.036), TX(4309)}; invoke(t91632, NM(174), SITE(58902), t91633, uint32_t(5)); }); });
}
return undefined;
}
// function 180214
Value w6343(const Call& c) { Globals& G = *now_; (void)c;     Value i_48251 = c[0]; 
return listed({Value((std::cos(((num(i_48251) * num(G.TAU76_6193)) / 6.0)) * 0.016)), Value((std::sin(((num(i_48251) * num(G.TAU76_6193)) / 6.0)) * 0.016))});
}
// function 180857
Value w6392(const Call& c) { (void)c;     Value p2_48377 = c[0]; 
(void)({ const Value t92245 = p2_48377; ({ const Value t92246[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4476)}; invoke(t92245, NM(124), SITE(59219), t92246, uint32_t(2)); }); });
return undefined;
}
// at 180976
Value w6415(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48455 = c.fn->held_()[0]; const bool v_48456 = truthy(c.fn->held_()[1]); const Value X_48459 = c.fn->held_()[2]; const Value P15_48454 = c.fn->held_()[3]; const double dead2_48458 = num(c.fn->held_()[4]); const Value d_48453 = c.fn->held_()[5];  Value t_48465 = c[0]; 
double dx_48466 = f6412(t_48465); Value m3_48467 = ({ Value t92357 = listed({listed({Value(0.0), get(G22_48455, NM(186), SITE(59303)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G22_48455, NM(186), SITE(59304))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value((v_48456 ? 5.7 : 4.9)), add(X_48459, Value(0.2)), (v_48456 ? TX(1563) : TX(1442)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.4), add(X_48459, Value(0.2)), TX(1209), made(SHAPE(272), {Value((-1.0))})})}); f6108(t_48465, TX(3154), t92357, Value(object())); }); Value helper2_48468 = (v_48456 ? null : ({ Value t92358 = listed({listed({Value(0.0), add(get(P15_48454, NM(595), SITE(59305)), Value(0.5)), TX(500)}), listed({Value(4.0), add(get(P15_48454, NM(595), SITE(59306)), Value(0.5)), TX(500)}), listed({Value(7.0), add(get(G22_48455, NM(166), SITE(59307)), Value(0.8)), TX(925)})}); f6108(t_48465, TX(4644), t92358, made(SHAPE(272), {Value((-1.0))})); }));
return made(SHAPE(1060), {made(SHAPE(1061), {Value(dx_48466), Value(less(t_48465, Value(4.5), 0)), Value((dx_48466 / num(get(get(G22_48455, NM(149), SITE(59308)), NM(61), SITE(59309))))), Value((dx_48466 / num(get(get(G22_48455, NM(149), SITE(59310)), NM(61), SITE(59311))))), Value(0.0), (v_48456 ? ({ const Value t92359[] = {t_48465, Value(5.9), Value(6.6)}; call(G.S37_6195, undefined, t92359, uint32_t(3)); }) : Value(0.0)), Value(!v_48456), Value(true), (v_48456 ? Value(0.0) : f6413(t_48465, dead2_48458)), Value(((!v_48456 || less(t_48465, Value(dead2_48458), 0)) ? (0.012 * std::sin((num(t_48465) * 40.0))) : 0.0))}), ({ const Value t92360 = listed({(truthy(get(m3_48467, NM(1135), SITE(59312))) ? null : m3_48467), helper2_48468}); ({ const Value t92361[] = {global(NM(332), SITE(59313))}; invoke(t92360, NM(70), SITE(59314), t92361, uint32_t(1)); }); }), listed({({ const Value t92362[] = {d_48453, G22_48455, (v_48456 ? Value(0.0) : f6413(t_48465, dead2_48458)), Value(dx_48466)}; call(G.ghost_6220, undefined, t92362, uint32_t(4)); }), Value(function(w6416, "", 1, {Value(v_48456), t_48465, Value(dead2_48458), G22_48455, Value(dx_48466)}, 2))}), Value(function(w6417, "fx", 2, {t_48465, Value(v_48456), G22_48455, d_48453, Value(dx_48466), Value(dead2_48458)}, 2)), listed({Value(function(w6418, "", 1, {Value(v_48456), t_48465, G22_48455}, 2))})});
}
// view 181163
Value w6483(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48657 = c.fn->held_()[0]; const Value G22_48658 = c.fn->held_()[1];  Value t_48666 = c[0]; 
return (less(t_48666, Value(9.6), 0) ? listed({({ const Value t92675[] = {Value((num(get(P15_48657, NM(186), SITE(59546))) - 0.4)), Value((num(get(P15_48657, NM(186), SITE(59547))) - 0.1)), ({ const Value t92676[] = {t_48666, Value(1.0), Value(3.0)}; call(G.S37_6195, undefined, t92676, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92675, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G22_48658, NM(394), SITE(59548)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// at 181311
Value w6523(const Call& c) { Globals& G = *now_; (void)c;   const double b_48776 = num(c.fn->held_()[0]); const double a2_48775 = num(c.fn->held_()[1]); const Value from4_48786 = c.fn->held_()[2]; const double go4_48781 = num(c.fn->held_()[3]); const double top3_48782 = num(c.fn->held_()[4]); const Value G22_48774 = c.fn->held_()[5]; const Value x02_48779 = c.fn->held_()[6]; const Value x12_48780 = c.fn->held_()[7]; const Value tall2_48785 = c.fn->held_()[8]; const double m3_48784 = num(c.fn->held_()[9]); const double c2_48777 = num(c.fn->held_()[10]); const double d_48778 = num(c.fn->held_()[11]); const double back6_48787 = num(c.fn->held_()[12]); const double low9_48783 = num(c.fn->held_()[13]);  Value t_48788 = c[0]; 
if (less(t_48788, Value(b_48776), 0)) {
{
Value u2_48791 = ({ const Value t92948[] = {Value(((num(t_48788) - a2_48775) / (b_48776 - a2_48775)))}; call(G.clamp50_6238, undefined, t92948, uint32_t(1)); }); Value x2_48792 = add(from4_48786, Value((go4_48781 * num(u2_48791))));
return made(SHAPE(1096), {x2_48792, Value(top3_48782), Value(1.0), (less(t_48788, Value(a2_48775), 0) ? (less(get(G22_48774, NM(227), SITE(59728)), Value(2.1), 1) ? listed({listed({Value((num(x02_48779) - 0.3)), add(x12_48780, Value(0.3)), tall2_48785, add(get(G22_48774, NM(227), SITE(59727)), Value(0.3))})}) : Value(array())) : ({ Arr* t92949 = array(2); spread(t92949, (less(get(G22_48774, NM(227), SITE(59730)), Value(2.1), 1) ? listed({listed({Value((num(x02_48779) - 0.3)), add(x12_48780, Value(0.3)), tall2_48785, add(get(G22_48774, NM(227), SITE(59729)), Value(0.3))})}) : Value(array()))); t92949->push(listed({Value((num(x02_48779) - 0.3)), x2_48792, Value((m3_48784 - 0.08)), tall2_48785})); Value{t92949}; }))});
}
}
Value u_48789 = ({ const Value t92950[] = {Value(((num(t_48788) - c2_48777) / (d_48778 - c2_48777)))}; call(G.clamp50_6238, undefined, t92950, uint32_t(1)); }); double x_48790 = (back6_48787 + (go4_48781 * num(u_48789)));
return made(SHAPE(1096), {Value(x_48790), Value(low9_48783), Value(0.0), (less(t_48788, Value(d_48778), 0) ? listed({listed({Value((num(x02_48779) - 0.3)), add(x12_48780, Value(0.3)), Value((m3_48784 - 0.08)), add(get(G22_48774, NM(227), SITE(59731)), Value(0.3))}), listed({Value((num(x02_48779) - 0.3)), Value(x_48790), Value((-0.2)), Value((m3_48784 + 0.06))})}) : null)});
}
// pipe4 181709
Value f6601(Value c2_49129) { Globals& G = *now_; 
const Value t93531 = c2_49129; needObject(t93531); Value G22_49130 = get(t93531, NM(703), SITE(60065)); bool lift6_49131 = equal(get(c2_49129, NM(425), SITE(60066)), TX(3160)); double up6_49132 = (lift6_49131 ? 1.55 : 0.0); double F6_49133 = (lift6_49131 ? 0.0 : (-G.DEEP5_6001)); double X_49134 = (lift6_49131 ? (({ Value t93532 = get(get(G22_49130, NM(158), SITE(60067)), NM(7), SITE(60068)); (num(t93532) - num(get(get(G22_49130, NM(158), SITE(60069)), NM(61), SITE(60070)))); }) - 0.02) : (num(get(G22_49130, NM(186), SITE(60071))) - 1.25)); double y02_49135 = (num(add(Value(up6_49132), get(G22_49130, NM(796), SITE(60072)))) - 0.08); double mx_49136 = (X_49134 + 0.75); Value HITS_49137 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1003), {TX(4240), listed({Value((X_49134 + 0.3)), Value((lift6_49131 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_49129, NM(425), SITE(60073)), TX(4240)})}), ({ Arr* t93533 = array(3); spread(t93533, ({ const Value t93534[] = {HITS_49137, TX(4245)}; call(G.cue_6035, undefined, t93534, uint32_t(2)); })); t93533->push(listed({Value(1.28), TX(4246)})); spread(t93533, ({ const Value t93535[] = {({ const Value t93536[] = {Value(2.82), Value(4.6)}; call(G.backs2_6031, undefined, t93536, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93535, uint32_t(2)); })); Value{t93533}; }), Value(function(w6602, "at", 1, {c2_49129, Value(mx_49136), Value(F6_49133), Value(y02_49135), Value(X_49134), HITS_49137, Value(up6_49132), Value(lift6_49131)}, 0))});
}
Value w6601(const Call& c) { (void)c;  return Value(f6601(c[0])); }
// function 184174
Value w6670(const Call& c) { (void)c;     Value q2_49442 = c[0]; 
return ({ const Value t94093 = ({ Arr* t94090 = array(1); spread(t94090, ({ const Value t94091 = Value(toStr(q2_49442)); ({ const Value t94092[] = {regex(TX(4860), "g")}; invoke(t94091, NM(2489), SITE(60442), t94092, uint32_t(1)); }); })); Value{t94090}; }); ({ const Value t94094[] = {Value(function(w6671, "", 1, {}, 2))}; invoke(t94093, NM(16), SITE(60443), t94094, uint32_t(1)); }); });
}
// function 184658
Value w6755(const Call& c) { (void)c;   const Value e_49763 = c.fn->held_()[0];  Value c2_49772 = c[0]; 
return Value(({ Value t94660 = get(c2_49772, NM(80), SITE(60900)); equal(t94660, Value(num(get(e_49763, NM(2237), SITE(60901))))); }));
}
// ADDED 20
Value w6934(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_235;
}
// saying 28
Value w6942(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_223;
}
// layer 408
Value w6980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_50503 = c[0]; 
if (truthy(({ const bool t98010 = !truthy(get(self, NM(158), SITE(64403))); t98010 ? Value(t98010) : get(self, NM(2569), SITE(64404)); }))) {
{
Value b_50504 = ({ const Value t98012 = self; Value t98011 = get(t98012, NM(158), SITE(64405)); if (!truthy(t98011)) { t98011 = ({ const Value t98013 = global(NM(5), SITE(64407)); ({ const Value t98014[] = {TX(19)}; invoke(t98013, NM(41), SITE(64408), t98014, uint32_t(1)); }); }); set(t98012, NM(158), t98011, SITE(64406)); } t98011; });
(void)({ const Value t98015 = get(get(self, NM(605), SITE(64409)), NM(29), SITE(64410)); set(b_50504, NM(29), t98015, SITE(64411)); t98015; });
(void)({ const Value t98016 = get(get(self, NM(605), SITE(64412)), NM(42), SITE(64413)); set(b_50504, NM(42), t98016, SITE(64414)); t98016; });
Value x_50505 = ({ const Value t98017 = b_50504; ({ const Value t98018[] = {TX(20), get(self, NM(1015), SITE(64415))}; invoke(t98017, NM(43), SITE(64416), t98018, uint32_t(2)); }); });
(void)({ const Value t98019 = x_50505; invoke(t98019, NM(35), SITE(64417), nullptr, uint32_t(0)); });
(void)({ const Value t98020 = x_50505; ({ const Value t98021[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98020, NM(118), SITE(64418), t98021, uint32_t(6)); }); });
(void)({ const Value t98022 = x_50505; ({ const Value t98023[] = {Value(0.0), Value(0.0), get(b_50504, NM(29), SITE(64419)), get(b_50504, NM(42), SITE(64420))}; invoke(t98022, NM(1927), SITE(64421), t98023, uint32_t(4)); }); });
(void)({ const Value t98024 = x_50505; ({ const Value t98025[] = {get(self, NM(550), SITE(64422)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64423)), Value(0.0), Value(0.0)}; invoke(t98024, NM(118), SITE(64424), t98025, uint32_t(6)); }); });
(void)({ const Value t98026[] = {x_50505}; call(paint4_50503, undefined, t98026, uint32_t(1)); });
(void)({ const Value t98027 = x_50505; invoke(t98027, NM(40), SITE(64425), nullptr, uint32_t(0)); });
(void)({ const bool t98028 = false; set(self, NM(2569), Value(t98028), SITE(64426)); t98028; });
}
}
(void)({ const Value t98029 = get(self, NM(7), SITE(64427)); invoke(t98029, NM(35), SITE(64428), nullptr, uint32_t(0)); });
(void)({ const Value t98030 = get(self, NM(7), SITE(64429)); ({ const Value t98031[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98030, NM(118), SITE(64430), t98031, uint32_t(6)); }); });
(void)({ const Value t98032 = get(self, NM(7), SITE(64431)); ({ const Value t98033[] = {get(self, NM(158), SITE(64432)), Value(0.0), Value(0.0)}; invoke(t98032, NM(47), SITE(64433), t98033, uint32_t(3)); }); });
(void)({ const Value t98034 = get(self, NM(7), SITE(64434)); invoke(t98034, NM(40), SITE(64435), nullptr, uint32_t(0)); });
return undefined;
}
// function 971
Value w7076(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50834 = c[0]; Value b_50835 = c[1]; 
return Value(({ Value t98745 = ({ const Value t98741 = self; ({ const Value t98742[] = {a2_50834}; invoke(t98741, NM(81), SITE(65010), t98742, uint32_t(1)); }); }); (num(t98745) - num(({ const Value t98743 = self; ({ const Value t98744[] = {b_50835}; invoke(t98743, NM(81), SITE(65011), t98744, uint32_t(1)); }); }))); }));
}
// function 1412
Value w7142(const Call& c) { (void)c;   const Value d_51170 = c.fn->held_()[0];  Value n22_51171 = c[0]; Value i_51172 = c[1]; 
return Value((((num(n22_51171) * num(element(get(d_51170, NM(0), SITE(65733)), i_51172))) * M_PI) / 30000.0));
}
// back 2238
Value w7212(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_51631 = c[0]; Value S44_51632 = c[1]; Value D11_51633 = c[2]; 
Value W9_51634 = TX(5787); Value st6_51635 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100610 = p_51631; ({ const Value t100611[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t100612 = p_51631; ({ const Value t100613[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5788), TX(5789), TX(5790)}; invoke(t100612, NM(335), SITE(66411), t100613, uint32_t(7)); }); }), TX(5791), Value(1.4)}; invoke(t100610, NM(581), SITE(66412), t100611, uint32_t(5)); }); });
for (Walk t100614(listed({Value((-96.0)), Value(40.0)})); t100614.next();) { Value X_51642 = t100614.now();
{
(void)({ const Value t100615 = p_51631; ({ const Value t100616[] = {f7213(X_51642, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5792)}; invoke(t100615, NM(581), SITE(66413), t100616, uint32_t(3)); }); });
(void)({ const Value t100617 = p_51631; ({ const Value t100618[] = {f7213(X_51642, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t100619 = p_51631; ({ const Value t100620[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1913), TX(5699)}; invoke(t100619, NM(335), SITE(66414), t100620, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100617, NM(581), SITE(66415), t100618, uint32_t(5)); }); });
}
}
(void)({ const Value t100621 = p_51631; ({ const Value t100622[] = {f7213(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5792)}; invoke(t100621, NM(581), SITE(66416), t100622, uint32_t(3)); }); });
(void)({ const Value t100623 = p_51631; ({ const Value t100624[] = {f7213(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t100625 = p_51631; ({ const Value t100626[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1913), TX(5699)}; invoke(t100625, NM(335), SITE(66417), t100626, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100623, NM(581), SITE(66418), t100624, uint32_t(5)); }); });
(void)({ const Value t100627[] = {p_51631, Value((-96.0)), Value((-6.0)), Value(57.0), f7153(D11_51633, TOP17_51238, bodyOf3_51228), made(SHAPE(1320), {Value((-132.0)), Value(132.0), Value(8.4), st6_51635, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_51246, undefined, t100627, uint32_t(6)); });
(void)({ const Value t100628 = p_51631; ({ const Value t100629[] = {get(U2_51227, NM(126), SITE(66419)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_51634}; invoke(t100628, NM(440), SITE(66420), t100629, uint32_t(5)); }); });
(void)({ const Value t100630 = p_51631; ({ const Value t100631[] = {S44_51632, Value(57.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_51634, W9_51634, W9_51634}), TX(5793)})}; invoke(t100630, NM(2733), SITE(66421), t100631, uint32_t(3)); }); });
(void)({ const Value t100632 = p_51631; ({ const Value t100633[] = {S44_51632, get(S44_51632, NM(24), SITE(66422)), get(S44_51632, NM(130), SITE(66423)), Value(58.4), Value(3.0), TX(5794)}; invoke(t100632, NM(1112), SITE(66424), t100633, uint32_t(6)); }); });
(void)({ const Value t100634 = p_51631; ({ const Value t100635[] = {S44_51632, Value(41.0), Value(10.4), W9_51634, made(SHAPE(1296), {st6_51635, TX(5795)})}; invoke(t100634, NM(2734), SITE(66425), t100635, uint32_t(5)); }); });
(void)({ const Value t100636 = p_51631; ({ const Value t100637[] = {add(TX(5796), get(S44_51632, NM(2735), SITE(66426))), Value(40.0), Value((-26.0)), Value(7.0), W9_51634, made(SHAPE(1299), {Value(48.0)})}; invoke(t100636, NM(440), SITE(66427), t100637, uint32_t(6)); }); });
(void)({ const Value t100638 = get(self, NM(1253), SITE(66428)); ({ const Value t100639[] = {Value(function(w7214, "", 2, {clk2_51216, p_51631, W9_51634}, 2))}; invoke(t100638, NM(21), SITE(66429), t100639, uint32_t(1)); }); });
{ double i_51651 = 0.0;
for (; (i_51651 < 4.0); (i_51651 = (i_51651 + 1.0))) {
{
(void)({ const Value t100641 = p_51631; ({ const Value t100642[] = {Value(((-158.0) + (i_51651 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_51651 < 2.0) ? TX(5797) : TX(5798)), TX(5799), Value(0.8)}; invoke(t100641, NM(476), SITE(66430), t100642, uint32_t(8)); }); });
if ((i_51651 < 2.0)) {
(void)({ const Value t100643 = p_51631; ({ const Value t100644[] = {Value(((-155.4) + (i_51651 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_51651) ? TX(652) : TX(5800))}; invoke(t100643, NM(476), SITE(66431), t100644, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 2286
Value w7217(const Call& c) { (void)c;      
return Value(6000.0);
}
// function 3453
Value w7321(const Call& c) { (void)c;   const Value p_52398 = c.fn->held_()[0];  const Value t102502 = listOf(c[0]); Value c2_52409 = element(t102502, 0.0); Value on14_52410 = element(t102502, 1.0); Value i_52411 = c[1]; 
(void)({ const Value t102503 = p_52398; ({ const Value t102504[] = {Value((-6.0)), Value(((-64.0) + (num(i_52411) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on14_52410) ? c2_52409 : TX(686))}; invoke(t102503, NM(476), SITE(67509), t102504, uint32_t(6)); }); });
return undefined;
}
// labels 4864
Value w7405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52959 = c[0]; Value r4_52960 = c[1]; Value h4_52961 = c[2]; Value c2_52962 = c[3]; Value t103543 = c[4]; if (t103543.undef()) t103543 = Value(object()); const Value t103544 = t103543; needObject(t103544); Value t103545 = get(t103544, NM(268), SITE(68181)); if (t103545.undef()) t103545 = Value(object()); Value st6_52963 = t103545; Value red_52964 = get(t103544, NM(24), SITE(68182)); Value follow3_52965 = get(t103544, NM(2691), SITE(68183)); Value f3_52966 = get(t103544, NM(116), SITE(68184)); Value t103546 = get(t103544, NM(26), SITE(68185)); if (t103546.undef()) t103546 = Value(object()); Value font_52967 = t103546; Value t103547 = get(t103544, NM(123), SITE(68186)); if (t103547.undef()) t103547 = Value(0.0); Value from4_52968 = t103547; Value t103548 = get(t103544, NM(597), SITE(68187)); if (t103548.undef()) t103548 = Value(1.0); Value every2_52969 = t103548; Value t103549 = get(t103544, NM(428), SITE(68188)); if (t103549.undef()) t103549 = Value(INFINITY); Value to2_52970 = t103549; 
double n3_52971 = ({ double t103551 = ({ Value t103550 = get(S44_52959, NM(130), SITE(68189)); (num(t103550) / num(get(S44_52959, NM(2755), SITE(68190)))); }); (t103551 / num(every2_52969)); });
Value far8_52972 = lengthOf(Value(toStr(Value(Jround(({ Value t103552 = get(S44_52959, NM(130), SITE(68191)); (num(t103552) / num(get(S44_52959, NM(2735), SITE(68192)))); }))))), SITE(68193)); double room9_52973 = (std::fabs(({ Value t103559 = ({ const Value t103553 = self; ({ const Value t103554[] = {S44_52959, get(S44_52959, NM(130), SITE(68194))}; invoke(t103553, NM(1502), SITE(68195), t103554, uint32_t(2)); }); }); (num(t103559) - num(({ const Value t103555 = self; ({ const Value t103556[] = {S44_52959, Value(({ Value t103558 = get(S44_52959, NM(130), SITE(68196)); (num(t103558) - ({ Value t103557 = get(S44_52959, NM(2755), SITE(68197)); (num(t103557) * num(every2_52969)); })); }))}; invoke(t103555, NM(1502), SITE(68198), t103556, uint32_t(2)); }); }))); })) * num(r4_52960)); Value wide4_52974 = (truthy(f3_52966) ? Value(0.56) : ({ Value t103562 = ({ const Value t103560 = get(st6_52963, NM(4), SITE(68199)); truthy(t103560) ? t103560 : Value(0.6); }); add(t103562, ({ const Value t103561 = get(st6_52963, NM(359), SITE(68200)); !t103561.none() ? t103561 : Value(0.24); })); }));
(void)(h4_52961 = Value(({ Value t103563 = h4_52961; Jmin(num(t103563), ((room9_52973 * 0.86) / (num(far8_52972) * num(wide4_52974)))); })));
if ((({ Value t103564 = h4_52961; (num(t103564) * num(get(self, NM(152), SITE(68201)))); }) < 7.0)) {
(void)(every2_52969 = Value(({ Value t103567 = every2_52969; (num(t103567) * num(({ const Value t103565 = self; ({ const Value t103566[] = {S44_52959, Value(room9_52973), Value((7.0 / num(get(self, NM(152), SITE(68202))))), Value((num(wide4_52974) * 0.92))}; invoke(t103565, NM(597), SITE(68203), t103566, uint32_t(4)); }); }))); })));
}
(void)(n3_52971 = ({ double t103569 = ({ Value t103568 = get(S44_52959, NM(130), SITE(68204)); (num(t103568) / num(get(S44_52959, NM(2755), SITE(68205)))); }); (t103569 / num(every2_52969)); }));
{ double i_52975 = 0.0;
for (; ({ double t103571 = i_52975; (t103571 <= (n3_52971 + 0.01)); }); (i_52975 = (i_52975 + 1.0))) {
{
double v_52976 = ({ double t103573 = ({ double t103572 = i_52975; (t103572 * num(get(S44_52959, NM(2755), SITE(68206)))); }); (t103573 * num(every2_52969)); });
if ((less(Value(v_52976), from4_52968, 0) || less(Value(v_52976), to2_52970, 1))) {
continue;
}
Value a2_52977 = ({ const Value t103574 = self; ({ const Value t103575[] = {S44_52959, Value(v_52976)}; invoke(t103574, NM(1502), SITE(68207), t103575, uint32_t(2)); }); }); Value X_52978 = ({ Value t103576 = get(S44_52959, NM(7), SITE(68208)); add(t103576, Value((std::cos(num(a2_52977)) * num(r4_52960)))); }); Value Y_52979 = ({ Value t103577 = get(S44_52959, NM(8), SITE(68209)); add(t103577, Value((std::sin(num(a2_52977)) * num(r4_52960)))); }); Value s2_52980 = Value(toStr(Value((v_52976 / num(get(S44_52959, NM(2735), SITE(68210))))))); Value col_52981 = (truthy(({ const Value t103578 = red_52964; !truthy(t103578) ? t103578 : Value((v_52976 >= (num(get(S44_52959, NM(24), SITE(68211))) - 1.0))); })) ? red_52964 : c2_52962); Value rot_52982 = (truthy(follow3_52965) ? add(a2_52977, Value((G.PI_134 / 2.0))) : Value(0.0));
if (truthy(f3_52966)) {
(void)({ const Value t103579 = self; ({ const Value t103580[] = {s2_52980, X_52978, Y_52979, Value((num(h4_52961) * 1.36)), col_52981, ({ Obj* t103581 = object(3); t103581->put(NM(116), f3_52966); copyInto(t103581, font_52967); t103581->put(NM(878), rot_52982); Value{t103581}; })}; invoke(t103579, NM(39), SITE(68212), t103580, uint32_t(6)); }); });
} else {
(void)({ const Value t103582 = self; ({ const Value t103583[] = {s2_52980, X_52978, Y_52979, (truthy(({ const Value t103590 = get(S44_52959, NM(708), SITE(68215)); !truthy(t103590) ? t103590 : Value(({ double t103589 = i_52975; (t103589 < n3_52971); })); })) ? Value(({ Value t103588 = h4_52961; Jmin(num(t103588), ({ double t103587 = (0.74 * num(r4_52960)); (t103587 * std::fabs((num(({ const Value t103584 = self; ({ const Value t103585[] = {S44_52959, Value((v_52976 + ({ Value t103586 = get(S44_52959, NM(2755), SITE(68213)); (num(t103586) * num(every2_52969)); })))}; invoke(t103584, NM(1502), SITE(68214), t103585, uint32_t(2)); }); })) - num(a2_52977)))); })); })) : h4_52961), col_52981, st6_52963, rot_52982}; invoke(t103582, NM(2732), SITE(68216), t103583, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// back 5055
Value w7446(const Call& c) { Globals& G = *now_; (void)c;     Value p_53129 = c[0]; Value S44_53130 = c[1]; 
Value H7_53131 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t103833 = p_53129; ({ const Value t103834[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(414), TX(6171), Value(1.2)}; invoke(t103833, NM(581), SITE(68382), t103834, uint32_t(5)); }); });
(void)({ const Value t103835 = p_53129; ({ const Value t103836[] = {H7_53131, Value(10.0), ({ const Value t103837 = p_53129; ({ const Value t103838[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(658), TX(409), TX(6172)}; invoke(t103837, NM(335), SITE(68383), t103838, uint32_t(7)); }); }), TX(4646), Value(1.4)}; invoke(t103835, NM(581), SITE(68384), t103836, uint32_t(5)); }); });
(void)({ const Value t103839 = p_53129; ({ const Value t103840[] = {({ const Value t103841 = H7_53131; ({ const Value t103842[] = {Value(function(w7447, "", 2, {}, 2))}; invoke(t103841, NM(16), SITE(68385), t103842, uint32_t(1)); }); }), Value(9.0), ({ const Value t103843 = p_53129; ({ const Value t103844[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(404), TX(414)}; invoke(t103843, NM(335), SITE(68386), t103844, uint32_t(6)); }); }), TX(15)}; invoke(t103839, NM(581), SITE(68387), t103840, uint32_t(4)); }); });
(void)({ const Value t103845 = p_53129; ({ const Value t103846[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t103847 = p_53129; ({ const Value t103848[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t103847, NM(1847), SITE(68388), t103848, uint32_t(3)); }); })}; invoke(t103845, NM(349), SITE(68389), t103846, uint32_t(4)); }); });
(void)({ const Value t103849 = p_53129; ({ const Value t103850[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5716)}; invoke(t103849, NM(349), SITE(68390), t103850, uint32_t(4)); }); });
(void)({ const Value t103851 = p_53129; ({ const Value t103852[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(6173), TX(316)}; invoke(t103851, NM(914), SITE(68391), t103852, uint32_t(5)); }); });
(void)({ const Value t103853 = p_53129; ({ const Value t103854[] = {S44_53130, Value(81.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6174), TX(6175), TX(6176)}), TX(6177)})}; invoke(t103853, NM(2733), SITE(68392), t103854, uint32_t(3)); }); });
(void)({ const Value t103855 = p_53129; ({ const Value t103856[] = {S44_53130, get(S44_53130, NM(24), SITE(68393)), get(S44_53130, NM(130), SITE(68394)), Value(82.4), Value(2.6), TX(6177)}; invoke(t103855, NM(1112), SITE(68395), t103856, uint32_t(6)); }); });
(void)({ const Value t103857 = p_53129; ({ const Value t103858[] = {S44_53130, Value(56.0), Value(14.0), TX(6174), made(SHAPE(1296), {made(SHAPE(1269), {Value(0.7), Value(0.13), Value(0.62)}), TX(317)})}; invoke(t103857, NM(2734), SITE(68396), t103858, uint32_t(5)); }); });
(void)({ const Value t103859 = p_53129; ({ const Value t103860[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(6178)}; invoke(t103859, NM(48), SITE(68397), t103860, uint32_t(5)); }); });
(void)({ const Value t103861 = p_53129; ({ const Value t103862[] = {add(TX(5781), get(S44_53130, NM(2735), SITE(68398))), Value((-40.0)), Value(24.5), Value(7.6), TX(6175), made(SHAPE(1299), {Value(44.0)})}; invoke(t103861, NM(440), SITE(68399), t103862, uint32_t(6)); }); });
(void)({ const Value t103863 = p_53129; ({ const Value t103864[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(6179), TX(6180)}; invoke(t103863, NM(154), SITE(68400), t103864, uint32_t(7)); }); });
if (!truthy(get(p_53129, NM(2335), SITE(68401)))) {
(void)({ const Value t103865 = p_53129; ({ const Value t103866[] = {TX(6181), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t103865, NM(49), SITE(68402), t103866, uint32_t(6)); }); });
}
for (Walk t103867(({ const Value t103869 = listed({TX(6182), TX(4146), TX(5492), TX(5491)}); invoke(t103869, NM(71), SITE(68403), nullptr, uint32_t(0)); })); t103867.next();) { const Value t103868 = listOf(t103867.now()); Value i_53134 = element(t103868, 0.0); Value n3_53135 = element(t103868, 1.0);
{
double x_53136 = (64.0 + (double(i32(num(i_53134)) & i32(1.0)) * 40.0)); double y_53137 = ((-56.0) + (double(i32(num(i_53134)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t103870 = p_53129; ({ const Value t103871[] = {Value(x_53136), Value(y_53137), Value(36.0), Value(42.0), Value(4.0), ({ const Value t103872 = p_53129; ({ const Value t103873[] = {Value(x_53136), Value((y_53137 + 20.0)), Value(26.0)}; invoke(t103872, NM(1847), SITE(68404), t103873, uint32_t(3)); }); })}; invoke(t103870, NM(476), SITE(68405), t103871, uint32_t(6)); }); });
(void)({ const Value t103874 = p_53129; ({ const Value t103875[] = {Value((x_53136 + 1.6)), Value((y_53137 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(6183)}; invoke(t103874, NM(476), SITE(68406), t103875, uint32_t(6)); }); });
{ double k_53138 = 0.0;
for (; (k_53138 <= 4.0); (k_53138 = (k_53138 + 1.0))) {
{
Value a2_53139 = ({ const Value t103877[] = {Value(((-58.0) + (k_53138 * 29.0)))}; call(G.clk_137, undefined, t103877, uint32_t(1)); }); double c2_53140 = std::cos(num(a2_53139)); double q2_53141 = std::sin(num(a2_53139));
(void)({ const Value t103878 = p_53129; ({ const Value t103879[] = {(((!equal(i_53134, Value(3.0)) && (k_53138 == 4.0)) || (equal(i_53134, Value(3.0)) && !truthy(k_53138))) ? TX(317) : TX(6174)), Value((truthy(Jmod(k_53138, 2.0)) ? 1.0 : 2.0)), Value(((x_53136 + 18.0) + (c2_53140 * 18.0))), Value(((y_53137 + 25.0) + (q2_53141 * 18.0))), Value(((x_53136 + 18.0) + (c2_53140 * 13.5))), Value(((y_53137 + 25.0) + (q2_53141 * 13.5)))}; invoke(t103878, NM(49), SITE(68407), t103879, uint32_t(6)); }); });
}
} }
(void)({ const Value t103880 = p_53129; ({ const Value t103881[] = {n3_53135, Value((x_53136 + 18.0)), Value((y_53137 + 34.5)), Value(7.4), TX(6175), made(SHAPE(1309), {Value(6.0), Value(27.0)})}; invoke(t103880, NM(440), SITE(68408), t103881, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5746
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value p_53397 = c[0]; Value S44_53398 = c[1]; Value D11_53399 = c[2]; Value v_53400 = c[3]; 
(void)({ const Value t104948 = p_53397; ({ const Value t104949[] = {get(v_53400, NM(38), SITE(69076)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t104950 = v_53400; ({ const Value t104951[] = {TX(6017), TX(6397)}; invoke(t104950, NM(190), SITE(69077), t104951, uint32_t(2)); }); }), ({ Obj* t104952 = object(2); copyInto(t104952, G.SANS_166); t104952->put(NM(1960), Value(17.0)); Value{t104952}; })}; invoke(t104948, NM(2732), SITE(69078), t104949, uint32_t(6)); }); });
(void)({ const Value t104953 = p_53397; ({ const Value t104954[] = {get(v_53400, NM(1110), SITE(69079)), Value((-21.0)), Value(49.8), Value(11.5), TX(6017), ({ Obj* t104955 = object(2); copyInto(t104955, G.SANS_166); t104955->put(NM(1960), Value(34.0)); Value{t104955}; })}; invoke(t104953, NM(2732), SITE(69080), t104954, uint32_t(6)); }); });
(void)({ const Value t104956 = p_53397; ({ const Value t104957[] = {get(v_53400, NM(2740), SITE(69081)), Value((-21.0)), Value(60.0), Value(6.0), TX(6395), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t104956, NM(39), SITE(69082), t104957, uint32_t(6)); }); });
(void)({ const Value t104958 = p_53397; ({ const Value t104959[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104960[] = {get(v_53400, NM(174), SITE(69083))}; call(G.oilP_154, undefined, t104960, uint32_t(1)); }), TX(5708)}; invoke(t104958, NM(2738), SITE(69084), t104959, uint32_t(7)); }); });
(void)({ const Value t104961 = p_53397; ({ const Value t104962[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104963[] = {get(v_53400, NM(174), SITE(69085))}; call(G.water_156, undefined, t104963, uint32_t(1)); }), TX(5708)}; invoke(t104961, NM(2738), SITE(69086), t104962, uint32_t(7)); }); });
(void)({ const Value t104964 = p_53397; ({ const Value t104965[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104966[] = {get(v_53400, NM(174), SITE(69087)), D11_53399}; call(G.fuel_157, undefined, t104966, uint32_t(2)); }), TX(5708)}; invoke(t104964, NM(2738), SITE(69088), t104965, uint32_t(7)); }); });
(void)({ const Value t104967 = p_53397; ({ const Value t104968[] = {Value((-36.0)), Value(0.0), ({ const Value t104969 = p_53397; ({ const Value t104970[] = {S44_53398, get(v_53400, NM(0), SITE(69089))}; invoke(t104969, NM(1502), SITE(69090), t104970, uint32_t(2)); }); }), TX(5566), Value(66.0), Value(5.4), TX(6398), Value(16.0)}; invoke(t104967, NM(1512), SITE(69091), t104968, uint32_t(8)); }); });
(void)({ const Value t104971 = p_53397; ({ const Value t104972[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(6045)}; invoke(t104971, NM(349), SITE(69092), t104972, uint32_t(4)); }); });
(void)({ const Value t104973 = p_53397; ({ const Value t104974[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5887)}; invoke(t104973, NM(48), SITE(69093), t104974, uint32_t(5)); }); });
return undefined;
}
// live 5905
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value p_53471 = c[0]; Value S44_53472 = c[1]; Value D11_53473 = c[2]; Value v_53474 = c[3]; 
Value J4_53475 = made(SHAPE(1365), {Value(0.62), Value(0.12), Value(0.9), TX(225), Value(0.06)});
(void)({ const Value t105164 = p_53471; ({ const Value t105165[] = {get(v_53474, NM(38), SITE(69208)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t105166 = v_53474; ({ const Value t105167[] = {TX(6429), TX(6437)}; invoke(t105166, NM(190), SITE(69209), t105167, uint32_t(2)); }); }), ({ Obj* t105168 = object(2); copyInto(t105168, J4_53475); t105168->put(NM(1960), Value(32.0)); Value{t105168}; })}; invoke(t105164, NM(2732), SITE(69210), t105165, uint32_t(6)); }); });
(void)({ const Value t105169 = p_53471; ({ const Value t105170[] = {get(v_53474, NM(1110), SITE(69211)), Value(14.0), Value(73.0), Value(20.0), TX(6429), ({ Obj* t105171 = object(2); copyInto(t105171, J4_53475); t105171->put(NM(1960), Value(38.0)); Value{t105171}; })}; invoke(t105169, NM(2732), SITE(69212), t105170, uint32_t(6)); }); });
(void)({ const Value t105172 = p_53471; ({ const Value t105173[] = {get(v_53474, NM(2740), SITE(69213)), Value(52.0), Value(76.0), Value(9.0), TX(6429), made(SHAPE(1343), {TX(4927), Value(700.0), Value(26.0)})}; invoke(t105172, NM(39), SITE(69214), t105173, uint32_t(6)); }); });
Value x_53476 = get(p_53471, NM(7), SITE(69215)); Value on14_53477 = get(v_53474, NM(224), SITE(69216));
if (truthy(on14_53477)) {
{
(void)({ const double t105174 = 0.3; set(x_53476, NM(30), Value(t105174), SITE(69217)); t105174; });
(void)({ const Value t105175 = p_53471; ({ const Value t105176[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6130)}; invoke(t105175, NM(349), SITE(69218), t105176, uint32_t(4)); }); });
(void)({ const double t105177 = 1.0; set(x_53476, NM(30), Value(t105177), SITE(69219)); t105177; });
}
}
(void)({ const Value t105178 = (truthy(on14_53477) ? TX(5856) : TX(4132)); set(x_53476, NM(27), t105178, SITE(69220)); t105178; });
(void)({ const Value t105179 = x_53476; invoke(t105179, NM(119), SITE(69221), nullptr, uint32_t(0)); });
(void)({ const Value t105180 = x_53476; ({ const Value t105181[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_135)}; invoke(t105180, NM(324), SITE(69222), t105181, uint32_t(7)); }); });
(void)({ const Value t105182 = x_53476; invoke(t105182, NM(204), SITE(69223), nullptr, uint32_t(0)); });
(void)({ const Value t105183 = p_53471; ({ const Value t105184[] = {TX(6438), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t105183, NM(49), SITE(69224), t105184, uint32_t(6)); }); });
(void)({ const Value t105185 = x_53476; invoke(t105185, NM(35), SITE(69225), nullptr, uint32_t(0)); });
(void)({ const Value t105186 = x_53476; ({ const Value t105187[] = {Value((-2.0)), Value((-8.0))}; invoke(t105186, NM(187), SITE(69226), t105187, uint32_t(2)); }); });

double a2_53479 = (num(({ const Value t105188 = p_53471; ({ const Value t105189[] = {S44_53472, get(v_53474, NM(0), SITE(69227))}; invoke(t105188, NM(1502), SITE(69228), t105189, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t105190 = x_53476; invoke(t105190, NM(35), SITE(69229), nullptr, uint32_t(0)); });
(void)({ const Value t105191 = x_53476; ({ const Value t105192[] = {Value(1.4), Value(2.4)}; invoke(t105191, NM(187), SITE(69230), t105192, uint32_t(2)); }); });
(void)({ const Value t105193 = x_53476; ({ const Value t105194[] = {Value(a2_53479)}; invoke(t105193, NM(279), SITE(69231), t105194, uint32_t(1)); }); });
(void)f7509(TX(6439), x_53476);
(void)({ const Value t105195 = x_53476; invoke(t105195, NM(40), SITE(69232), nullptr, uint32_t(0)); });
(void)({ const Value t105196 = x_53476; ({ const Value t105197[] = {Value(a2_53479)}; invoke(t105196, NM(279), SITE(69233), t105197, uint32_t(1)); }); });
(void)f7509(TX(6440), x_53476);
(void)({ const Value t105198 = x_53476; invoke(t105198, NM(40), SITE(69234), nullptr, uint32_t(0)); });
(void)({ const Value t105199 = p_53471; ({ const Value t105200[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6441)}; invoke(t105199, NM(349), SITE(69235), t105200, uint32_t(4)); }); });
(void)({ const Value t105201 = p_53471; ({ const Value t105202[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6442)}; invoke(t105201, NM(349), SITE(69236), t105202, uint32_t(4)); }); });
return undefined;
}
// pos 6670
Value w7591(const Call& c) { (void)c; Value self = c.self;    Value S44_53835 = c[0]; Value r4_53836 = c[1]; Value now4_53837 = c[2]; 
const Value t106274 = listOf(({ const Value t106272 = self; ({ const Value t106273[] = {S44_53835, r4_53836, now4_53837}; invoke(t106272, NM(560), SITE(69935), t106273, uint32_t(3)); }); })); Value a2_53838 = element(t106274, 0.0); Value y_53839 = element(t106274, 1.0);
return ((std::fabs(num(a2_53838)) > 1.3) ? null : listed({Value(6.0), y_53839, Value(1.0), Value(0.0)}));
}
// fits3 7392
double f7655(Value s3_54223, Value x_54213, double room9_54220) { Globals& G = *now_; 
(void)({ const Value t107310 = ({ const Value t107309[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t107309, uint32_t(2)); }); set(x_54213, NM(26), t107310, SITE(70987)); t107310; });
return Jmin(13.0, ((13.0 * room9_54220) / num(get(({ const Value t107311 = x_54213; ({ const Value t107312[] = {s3_54223}; invoke(t107311, NM(28), SITE(70988), t107312, uint32_t(1)); }); }), NM(29), SITE(70989)))));
}
// constructor 8591
Value w7800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t108729 = false; set(self, NM(220), Value(t108729), SITE(72310)); t108729; });
(void)({ const Value t108730 = Value(array()); set(self, NM(855), t108730, SITE(72311)); t108730; });
(void)({ const Value t108731 = construct(global(NM(679), SITE(72312)), nullptr, uint32_t(0)); set(self, NM(2236), t108731, SITE(72313)); t108731; });
(void)({ const double t108732 = 0.0; set(self, NM(126), Value(t108732), SITE(72314)); t108732; });
(void)({ const double t108733 = 0.0; set(self, NM(1286), Value(t108733), SITE(72315)); t108733; });
(void)({ const double t108734 = 0.0; set(self, NM(2319), Value(t108734), SITE(72316)); t108734; });
(void)({ const double t108735 = 0.0; set(self, NM(2794), Value(t108735), SITE(72317)); t108735; });
(void)({ const double t108736 = 0.0; set(self, NM(1069), Value(t108736), SITE(72318)); t108736; });
(void)({ const Value t108737 = self; invoke(t108737, NM(530), SITE(72319), nullptr, uint32_t(0)); });
return self;
}
// clamp4 9031
Value w7866(const Call& c) { (void)c;     Value x_55075 = c[0]; Value t109364 = c[1]; if (t109364.undef()) t109364 = Value(0.0); Value a2_55076 = t109364; Value t109365 = c[2]; if (t109365.undef()) t109365 = Value(1.0); Value b_55077 = t109365; 
return (less(x_55075, a2_55076, 0) ? a2_55076 : (less(x_55075, b_55077, 1) ? b_55077 : x_55075));
}
// pipe 11429
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56184 = c[0]; Value x_56185 = c[1]; Value y_56186 = c[2]; Value t111361 = c[3]; if (t111361.undef()) t111361 = Value(2.6); Value r4_56187 = t111361; 
(void)({ const Value t111362 = P15_56184; ({ const Value t111363[] = {({ const Value t111364[] = {x_56185, y_56186, r4_56187}; call(G.ov3_446, undefined, t111364, uint32_t(3)); }), TX(152)}; invoke(t111362, NM(116), SITE(73987), t111363, uint32_t(2)); }); });
(void)({ const Value t111365 = P15_56184; ({ const Value t111366[] = {({ const Value t111367[] = {x_56185, y_56186, Value((num(r4_56187) * 0.74))}; call(G.ov3_446, undefined, t111367, uint32_t(3)); }), TX(70)}; invoke(t111365, NM(116), SITE(73988), t111366, uint32_t(2)); }); });
(void)({ const Value t111368 = P15_56184; ({ const Value t111369[] = {({ const Value t111370[] = {x_56185, y_56186, r4_56187}; call(G.ov3_446, undefined, t111370, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t111368, NM(117), SITE(73989), t111369, uint32_t(4)); }); });
return undefined;
}
// over 12020
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56286 = c[0]; 
(void)({ Arr* t111837 = array(5); t111837->push(P15_56286); t111837->push(Value(56.0)); t111837->push(Value(151.0)); t111837->push(Value(160.0)); spread(t111837, get(G.LTS_482, NM(2874), SITE(74129))); const Value t111837r = call(G.beam_479, undefined, t111837->a, uint32_t(t111837->n)); keep(t111837); t111837r; });
return undefined;
}
// function 12183
Value w8144(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56330 = c.fn->held_()[0];   
return ({ const Value t111950 = P15_56330; ({ const Value t111951[] = {({ const Value t111952[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_445, undefined, t111952, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t111950, NM(116), SITE(74170), t111951, uint32_t(3)); }); });
}
// back 13578
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56563 = c[0]; 
(void)({ const Value t113545 = P15_56563; ({ const Value t113546[] = {({ const Value t113547[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_445, undefined, t113547, uint32_t(5)); }), Value(3.0), TX(119), Value(0.9)}; invoke(t113545, NM(117), SITE(74606), t113546, uint32_t(4)); }); });
(void)f117(P15_56563, 119.0, 128.0, 386.0, made(SHAPE(1419), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t113548(listed({Value(368.0)})); t113548.next();) { Value y_56564 = t113548.now();
(void)({ const Value t113549 = P15_56563; ({ const Value t113550[] = {({ const Value t113551[] = {Value(30.0), y_56564, Value(90.0), add(y_56564, Value(8.0)), Value(1.5)}; call(G.bx3_445, undefined, t113551, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t113549, NM(129), SITE(74607), t113550, uint32_t(3)); }); });
}
(void)f118(P15_56563, 118.0, undefined);
(void)({ const Value t113552[] = {P15_56563, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_523, undefined, t113552, uint32_t(4)); });
(void)({ const Value t113553[] = {P15_56563, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_522, undefined, t113553, uint32_t(4)); });
(void)({ const Value t113554[] = {P15_56563, Value(120.0), Value(392.6)}; call(G.tops_524, undefined, t113554, uint32_t(3)); });
return undefined;
}
// face 14846
Value w8343(const Call& c) { (void)c;     Value P15_56796 = c[0]; 
(void)({ const Value t114845 = P15_56796; ({ const Value t114846[] = {TX(7156), TX(165), Value(0.9)}; invoke(t114845, NM(116), SITE(75017), t114846, uint32_t(3)); }); });
return undefined;
}
// arm 14945
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56820 = c[0]; Value s2_56821 = c[1]; Value e_56822 = c[2]; Value h4_56823 = c[3]; Value col_56824 = c[4]; Value t114936 = c[5]; if (t114936.undef()) t114936 = Value(10.0); Value w_56825 = t114936; Value t114937 = c[6]; if (t114937.undef()) t114937 = TX(119); Value glove_56826 = t114937; 
if (truthy(({ const Value t114938 = P15_56820; invoke(t114938, NM(200), SITE(75049), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114939 = P15_56820; ({ const Value t114940[] = {glue({TX(89), element(s2_56821, 0.0), TX(1), element(s2_56821, 1.0), TX(69), element(e_56822, 0.0), TX(1), element(e_56822, 1.0), TX(69), element(h4_56823, 0.0), TX(1), element(h4_56823, 1.0)}), w_56825, col_56824, Value(1.0)}; invoke(t114939, NM(128), SITE(75050), t114940, uint32_t(4)); }); });
(void)({ const Value t114941 = P15_56820; ({ const Value t114942[] = {glue({TX(89), ({ Value t114943 = element(s2_56821, 0.0); add(t114943, Value((num(w_56825) * 0.2))); }), TX(1), Value((num(element(s2_56821, 1.0)) - 1.0)), TX(69), ({ Value t114944 = element(e_56822, 0.0); add(t114944, Value((num(w_56825) * 0.2))); }), TX(1), Value((num(element(e_56822, 1.0)) - 1.0)), TX(69), element(h4_56823, 0.0), TX(1), Value(({ Value t114945 = element(h4_56823, 1.0); (num(t114945) - (num(w_56825) * 0.3)); }))}), Value((num(w_56825) * 0.3)), TX(70), Value(0.22)}; invoke(t114941, NM(128), SITE(75051), t114942, uint32_t(4)); }); });
(void)({ const Value t114946 = P15_56820; ({ const Value t114947[] = {({ const Value t114948[] = {element(h4_56823, 0.0), element(h4_56823, 1.0), Value((num(w_56825) * 0.5)), Value((num(w_56825) * 0.46))}; call(G.ov3_446, undefined, t114948, uint32_t(4)); }), glove_56826}; invoke(t114946, NM(129), SITE(75052), t114947, uint32_t(2)); }); });
return undefined;
}
// back 15905
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57017 = c[0]; 
Value d_57018 = ({ const Value t116111[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t116111, uint32_t(7)); });
(void)({ const Value t116112 = P15_57017; ({ const Value t116113[] = {d_57018, Value(0.8), TX(123), Value(0.8)}; invoke(t116112, NM(117), SITE(75485), t116113, uint32_t(4)); }); });
(void)({ const Value t116114 = P15_57017; ({ const Value t116115[] = {d_57018, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116114, NM(127), SITE(75486), t116115, uint32_t(4)); }); });
for (Walk t116116(listed({Value(100.0), Value(136.0)})); t116116.next();) { Value y_57020 = t116116.now();
(void)({ const Value t116117 = P15_57017; ({ const Value t116118[] = {glue({TX(7237), y_57020, TX(7238), y_57020}), Value(1.2), TX(123), Value(0.7)}; invoke(t116117, NM(117), SITE(75487), t116118, uint32_t(4)); }); });
}
(void)({ const Value t116119 = P15_57017; ({ const Value t116120[] = {({ const Value t116121[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t116121, uint32_t(5)); }), TX(119)}; invoke(t116119, NM(116), SITE(75488), t116120, uint32_t(2)); }); });
(void)({ const Value t116122 = P15_57017; ({ const Value t116123[] = {({ const Value t116124[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx3_445, undefined, t116124, uint32_t(5)); }), TX(165)}; invoke(t116122, NM(129), SITE(75489), t116123, uint32_t(2)); }); });
Value h4_57019 = TX(7239);
(void)({ const Value t116125 = P15_57017; ({ const Value t116126[] = {h4_57019, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t116125, NM(117), SITE(75490), t116126, uint32_t(4)); }); });
(void)({ const Value t116127 = P15_57017; ({ const Value t116128[] = {h4_57019, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t116127, NM(117), SITE(75491), t116128, uint32_t(4)); }); });
(void)({ const Value t116129[] = {P15_57017, TX(60), ({ const Value t116130[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t116130, uint32_t(5)); })}; call(G.strip_564, undefined, t116129, uint32_t(3)); });
(void)({ const Value t116131[] = {P15_57017, TX(143), ({ const Value t116132[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx3_445, undefined, t116132, uint32_t(5)); })}; call(G.strip_564, undefined, t116131, uint32_t(3)); });
(void)({ const Value t116133[] = {P15_57017, ({ const Value t116134[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx3_445, undefined, t116134, uint32_t(4)); }), Value(function(w8418, "", 0, {P15_57017}, 2))}; call(G.inside3_452, undefined, t116133, uint32_t(3)); });
(void)({ const Value t116135 = P15_57017; ({ const Value t116136[] = {({ const Value t116137[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_447, undefined, t116137, uint32_t(5)); }), TX(119)}; invoke(t116135, NM(116), SITE(75492), t116136, uint32_t(2)); }); });
(void)({ const Value t116138[] = {P15_57017, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_508, undefined, t116138, uint32_t(6)); });
(void)f147(P15_57017);
return undefined;
}
// function 15917
Value w8418(const Call& c) { (void)c;   const Value P15_57017 = c.fn->held_()[0];   
return f132(P15_57017, 46.0, 58.0, 82.0);
}
// front 17530
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57394 = c[0]; 
Value B14_57395 = ({ const Value t119136[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119136, uint32_t(2)); }); Value Q6_57396 = ({ const Value t119137[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119137, uint32_t(5)); });
(void)({ const Value t119138 = P15_57394; ({ const Value t119139[] = {Q6_57396, TX(154)}; invoke(t119138, NM(129), SITE(76508), t119139, uint32_t(2)); }); });
(void)({ const Value t119140 = P15_57394; ({ const Value t119141[] = {Q6_57396, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119140, NM(135), SITE(76509), t119141, uint32_t(4)); }); });
(void)({ const Value t119142 = P15_57394; ({ const Value t119143[] = {({ const Value t119144[] = {TX(7845)}; call(G.m_577, undefined, t119144, uint32_t(1)); }), TX(70)}; invoke(t119142, NM(116), SITE(76510), t119143, uint32_t(2)); }); });
(void)({ const Value t119145 = P15_57394; ({ const Value t119146[] = {B14_57395}; invoke(t119145, NM(116), SITE(76511), t119146, uint32_t(1)); }); });
(void)({ const Value t119147[] = {P15_57394, B14_57395, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round3_581, undefined, t119147, uint32_t(6)); });
Value G22_57397 = ({ const Value t119148[] = {TX(7846)}; call(G.m_577, undefined, t119148, uint32_t(1)); });
(void)({ const Value t119149 = P15_57394; ({ const Value t119150[] = {G22_57397, TX(70)}; invoke(t119149, NM(116), SITE(76512), t119150, uint32_t(2)); }); });
(void)({ const Value t119151 = P15_57394; ({ const Value t119152[] = {({ const Value t119153[] = {TX(7847)}; call(G.m_577, undefined, t119153, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119151, NM(127), SITE(76513), t119152, uint32_t(4)); }); });
(void)({ const Value t119154 = P15_57394; ({ const Value t119155[] = {G22_57397, Value(0.4), TX(123), Value(0.6)}; invoke(t119154, NM(117), SITE(76514), t119155, uint32_t(4)); }); });
(void)({ const Value t119156 = P15_57394; ({ const Value t119157[] = {({ const Value t119158[] = {TX(7848)}; call(G.s_576, undefined, t119158, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119156, NM(135), SITE(76515), t119157, uint32_t(4)); }); });
Value F6_57398 = ({ const Value t119159[] = {TX(7849)}; call(G.m_577, undefined, t119159, uint32_t(1)); });
(void)({ const Value t119160 = P15_57394; ({ const Value t119161[] = {F6_57398, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t119160, NM(116), SITE(76516), t119161, uint32_t(2)); }); });
(void)({ const Value t119162 = P15_57394; ({ const Value t119163[] = {F6_57398, Value(0.5), TX(123), Value(0.8)}; invoke(t119162, NM(117), SITE(76517), t119163, uint32_t(4)); }); });
(void)({ const Value t119164 = P15_57394; ({ const Value t119165[] = {({ const Value t119166[] = {TX(7850)}; call(G.s_576, undefined, t119166, uint32_t(1)); }), Value(0.9), TX(113), Value(0.35)}; invoke(t119164, NM(128), SITE(76518), t119165, uint32_t(4)); }); });
(void)({ const Value t119167 = P15_57394; ({ const Value t119168[] = {({ const Value t119169[] = {TX(7851)}; call(G.m_577, undefined, t119169, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119167, NM(116), SITE(76519), t119168, uint32_t(2)); }); });
(void)({ const Value t119170 = P15_57394; ({ const Value t119171[] = {({ const Value t119172[] = {TX(7851)}; call(G.m_577, undefined, t119172, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119170, NM(127), SITE(76520), t119171, uint32_t(4)); }); });
(void)({ const Value t119173 = P15_57394; ({ const Value t119174[] = {({ const Value t119175[] = {TX(7852)}; call(G.s_576, undefined, t119175, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t119173, NM(129), SITE(76521), t119174, uint32_t(2)); }); });
(void)({ const Value t119176 = P15_57394; ({ const Value t119177[] = {({ const Value t119178[] = {TX(7853)}; call(G.s_576, undefined, t119178, uint32_t(1)); }), TX(116)}; invoke(t119176, NM(129), SITE(76522), t119177, uint32_t(2)); }); });
(void)({ const Value t119179 = P15_57394; ({ const Value t119180[] = {({ const Value t119181[] = {TX(7853)}; call(G.s_576, undefined, t119181, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t119179, NM(135), SITE(76523), t119180, uint32_t(4)); }); });
(void)({ const Value t119182 = P15_57394; ({ const Value t119183[] = {({ const Value t119184[] = {TX(7853)}; call(G.s_576, undefined, t119184, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119182, NM(128), SITE(76524), t119183, uint32_t(4)); }); });
(void)({ const Value t119185 = P15_57394; ({ const Value t119186[] = {TX(7854), Value(0.8), TX(59), Value(0.9)}; invoke(t119185, NM(128), SITE(76525), t119186, uint32_t(4)); }); });
(void)({ const Value t119187 = P15_57394; ({ const Value t119188[] = {TX(7855), Value(0.8), TX(59), Value(0.9)}; invoke(t119187, NM(128), SITE(76526), t119188, uint32_t(4)); }); });
Value H7_57399 = ({ const Value t119189[] = {TX(7856)}; call(G.s_576, undefined, t119189, uint32_t(1)); });
(void)({ const Value t119190 = P15_57394; ({ const Value t119191[] = {H7_57399, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t119190, NM(128), SITE(76527), t119191, uint32_t(4)); }); });
(void)({ const Value t119192 = P15_57394; ({ const Value t119193[] = {H7_57399, Value(6.0), TX(128), Value(1.0)}; invoke(t119192, NM(128), SITE(76528), t119193, uint32_t(4)); }); });
(void)({ const Value t119194 = P15_57394; ({ const Value t119195[] = {({ const Value t119196[] = {TX(7857)}; call(G.s_576, undefined, t119196, uint32_t(1)); }), Value(1.6), TX(92), Value(0.6)}; invoke(t119194, NM(128), SITE(76529), t119195, uint32_t(4)); }); });
(void)({ const Value t119197 = P15_57394; ({ const Value t119198[] = {({ const Value t119199[] = {TX(7858)}; call(G.s_576, undefined, t119199, uint32_t(1)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t119197, NM(128), SITE(76530), t119198, uint32_t(4)); }); });
(void)({ const Value t119200 = P15_57394; ({ const Value t119201[] = {({ const Value t119202[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring_579, undefined, t119202, uint32_t(4)); }), TX(70)}; invoke(t119200, NM(129), SITE(76531), t119201, uint32_t(2)); }); });
(void)({ const Value t119203 = P15_57394; ({ const Value t119204[] = {({ const Value t119205[] = {TX(7859)}; call(G.m_577, undefined, t119205, uint32_t(1)); }), TX(128)}; invoke(t119203, NM(116), SITE(76532), t119204, uint32_t(2)); }); });
(void)({ const Value t119206 = P15_57394; ({ const Value t119207[] = {({ const Value t119208[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119208, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t119206, NM(116), SITE(76533), t119207, uint32_t(2)); }); });
(void)({ const Value t119209 = P15_57394; ({ const Value t119210[] = {({ const Value t119211[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119211, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119209, NM(127), SITE(76534), t119210, uint32_t(4)); }); });
for (Walk t119212(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t119212.next();) { Value y_57405 = t119212.now();
(void)({ const Value t119213 = P15_57394; ({ const Value t119214[] = {glue({TX(7080), y_57405, TX(7860)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t119213, NM(128), SITE(76535), t119214, uint32_t(4)); }); });
}
Value Z7_57400 = ({ const Value t119215[] = {TX(7861)}; call(G.m_577, undefined, t119215, uint32_t(1)); });
(void)({ const Value t119216 = P15_57394; ({ const Value t119217[] = {Z7_57400}; invoke(t119216, NM(116), SITE(76536), t119217, uint32_t(1)); }); });
(void)({ const Value t119218 = P15_57394; ({ const Value t119219[] = {Z7_57400, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119218, NM(127), SITE(76537), t119219, uint32_t(4)); }); });
(void)({ const Value t119220 = P15_57394; ({ const Value t119221[] = {Z7_57400, Value(0.4), TX(123), Value(0.7)}; invoke(t119220, NM(117), SITE(76538), t119221, uint32_t(4)); }); });
Value Y_57401 = ({ const Value t119222[] = {TX(7862)}; call(G.m_577, undefined, t119222, uint32_t(1)); });
(void)({ const Value t119223 = P15_57394; ({ const Value t119224[] = {Y_57401, TX(70)}; invoke(t119223, NM(116), SITE(76539), t119224, uint32_t(2)); }); });
(void)({ const Value t119225 = P15_57394; ({ const Value t119226[] = {Y_57401, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119225, NM(127), SITE(76540), t119226, uint32_t(4)); }); });
(void)({ const Value t119227 = P15_57394; ({ const Value t119228[] = {Y_57401, Value(0.5), TX(152), Value(0.55)}; invoke(t119227, NM(117), SITE(76541), t119228, uint32_t(4)); }); });
for (Walk t119229(listed({Value((-6.4)), Value(6.4)})); t119229.next();) { Value x_57406 = t119229.now();
(void)({ const Value t119230 = P15_57394; ({ const Value t119231[] = {glue({TX(89), x_57406, TX(7863)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t119230, NM(117), SITE(76542), t119231, uint32_t(4)); }); });
}
(void)({ const Value t119232 = P15_57394; ({ const Value t119233[] = {({ const Value t119234[] = {TX(7864)}; call(G.s_576, undefined, t119234, uint32_t(1)); }), Value(2.2), TX(128), Value(1.0)}; invoke(t119232, NM(128), SITE(76543), t119233, uint32_t(4)); }); });
(void)({ const Value t119235 = P15_57394; ({ const Value t119236[] = {({ const Value t119237[] = {TX(7865)}; call(G.s_576, undefined, t119237, uint32_t(1)); }), Value(0.5), TX(92), Value(0.4)}; invoke(t119235, NM(128), SITE(76544), t119236, uint32_t(4)); }); });
(void)({ const Value t119238 = P15_57394; ({ const Value t119239[] = {TX(7866), Value(1.4), TX(128), Value(1.0)}; invoke(t119238, NM(128), SITE(76545), t119239, uint32_t(4)); }); });
Value N8_57402 = ({ const Value t119240[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box3_580, undefined, t119240, uint32_t(5)); });
(void)({ const Value t119241 = P15_57394; ({ const Value t119242[] = {N8_57402, TX(152)}; invoke(t119241, NM(116), SITE(76546), t119242, uint32_t(2)); }); });
(void)({ const Value t119243 = P15_57394; ({ const Value t119244[] = {N8_57402, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.45), TX(70), Value(0.05)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119243, NM(127), SITE(76547), t119244, uint32_t(4)); }); });
(void)({ const Value t119245 = P15_57394; ({ const Value t119246[] = {N8_57402, Value(0.4), TX(70), Value(0.6)}; invoke(t119245, NM(117), SITE(76548), t119246, uint32_t(4)); }); });
for (Walk t119247(listed({Value(10.0)})); t119247.next();) { Value x_57407 = t119247.now();
(void)({ const Value t119248 = P15_57394; ({ const Value t119249[] = {({ const Value t119250[] = {x_57407, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box3_580, undefined, t119250, uint32_t(5)); }), TX(70)}; invoke(t119248, NM(129), SITE(76549), t119249, uint32_t(2)); }); });
}
(void)({ const Value t119251 = P15_57394; ({ const Value t119252[] = {TX(7867), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t119251, NM(117), SITE(76550), t119252, uint32_t(4)); }); });
(void)({ const Value t119253 = P15_57394; ({ const Value t119254[] = {TX(7867), Value(3.6), TX(128), Value(1.0)}; invoke(t119253, NM(117), SITE(76551), t119254, uint32_t(4)); }); });
(void)({ const Value t119255 = P15_57394; ({ const Value t119256[] = {TX(7868), Value(0.8), TX(92), Value(0.45)}; invoke(t119255, NM(117), SITE(76552), t119256, uint32_t(4)); }); });
(void)({ const Value t119257 = P15_57394; ({ const Value t119258[] = {TX(7869), Value(0.8), TX(70), Value(0.35)}; invoke(t119257, NM(117), SITE(76553), t119258, uint32_t(4)); }); });
(void)({ const Value t119259 = P15_57394; ({ const Value t119260[] = {TX(7870), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t119259, NM(117), SITE(76554), t119260, uint32_t(4)); }); });
(void)({ const Value t119261 = P15_57394; ({ const Value t119262[] = {({ const Value t119263[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box3_580, undefined, t119263, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t119261, NM(129), SITE(76555), t119262, uint32_t(2)); }); });
Value J4_57403 = ({ const Value t119264[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box3_580, undefined, t119264, uint32_t(5)); });
(void)({ const Value t119265 = P15_57394; ({ const Value t119266[] = {({ const Value t119267[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box3_580, undefined, t119267, uint32_t(5)); }), TX(152)}; invoke(t119265, NM(129), SITE(76556), t119266, uint32_t(2)); }); });
(void)({ const Value t119268 = P15_57394; ({ const Value t119269[] = {J4_57403, TX(154)}; invoke(t119268, NM(129), SITE(76557), t119269, uint32_t(2)); }); });
(void)({ const Value t119270 = P15_57394; ({ const Value t119271[] = {J4_57403, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119270, NM(135), SITE(76558), t119271, uint32_t(4)); }); });
for (Walk t119272(listed({Value(63.8), Value(66.0), Value(68.2)})); t119272.next();) { Value x_57408 = t119272.now();
(void)({ const Value t119273 = P15_57394; ({ const Value t119274[] = {glue({TX(89), x_57408, TX(7871)}), Value(0.4), TX(70), Value(0.8)}; invoke(t119273, NM(128), SITE(76559), t119274, uint32_t(4)); }); });
}
(void)({ const Value t119275 = P15_57394; ({ const Value t119276[] = {J4_57403, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t119275, NM(128), SITE(76560), t119276, uint32_t(4)); }); });
Value K2_57404 = ({ const Value t119277[] = {TX(7872)}; call(G.m_577, undefined, t119277, uint32_t(1)); });
(void)({ const Value t119278 = P15_57394; ({ const Value t119279[] = {K2_57404}; invoke(t119278, NM(116), SITE(76561), t119279, uint32_t(1)); }); });
(void)({ const Value t119280 = P15_57394; ({ const Value t119281[] = {K2_57404, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119280, NM(127), SITE(76562), t119281, uint32_t(4)); }); });
(void)({ const Value t119282 = P15_57394; ({ const Value t119283[] = {K2_57404, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.2), TX(1971), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.8), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t119282, NM(131), SITE(76563), t119283, uint32_t(4)); }); });
(void)({ const Value t119284 = P15_57394; ({ const Value t119285[] = {K2_57404, Value(0.5), TX(123), Value(0.8)}; invoke(t119284, NM(117), SITE(76564), t119285, uint32_t(4)); }); });
return undefined;
}
// function 24008
Value w8667(const Call& c) { (void)c;     Value h4_58061 = c[0]; 
return ({ const Value t121737 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121738[] = {Value(function(w8668, "", 1, {h4_58061}, 2))}; invoke(t121737, NM(16), SITE(77630), t121738, uint32_t(1)); }); });
}
// function 24022
Value w8672(const Call& c) { (void)c;     Value a2_58073 = c[0]; Value b2_58074 = c[1]; 
return add(a2_58073, element(b2_58074, 0.0));
}
// dress 24042
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value i_58093 = c[0]; Value coat3_58094 = c[1]; 
Value A3_58095 = element(G.ART2_708, i_58093); Value c2_58096 = (equal(element(({ const Value t121845 = coat3_58094; truthy(t121845) ? t121845 : TX(2); }), 0.0), TX(1788)) ? coat3_58094 : TX(313)); double n3_58097 = ({ double t121846 = (num(i_58093) * 7.0); Jmod(t121846, num(lengthOf(G.SUITS_723, SITE(77682)))); }); Value s2_58098 = ({ const Value t121851 = ({ const Value t121849 = ({ const Value t121847 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121848[] = {Value(function(w8686, "", 1, {Value(n3_58097)}, 2))}; invoke(t121847, NM(16), SITE(77683), t121848, uint32_t(1)); }); }); ({ const Value t121850[] = {Value(function(w8687, "", 1, {c2_58096}, 2))}; invoke(t121849, NM(208), SITE(77684), t121850, uint32_t(1)); }); }); truthy(t121851) ? t121851 : element(G.SUITS_723, 2.0); });
return ({ Obj* t121852 = object(2); copyInto(t121852, (truthy(({ Value t121854; t121854 = ({ const Value t121855 = A3_58095; if (t121855.none()) goto L121853; get(t121855, NM(2446), SITE(77685)); }); L121853: t121854; })) ? made(SHAPE(1458), {G.SUIT_699, TX(8176), TX(311)}) : made(SHAPE(1459), {element(s2_58098, 0.0), element(s2_58098, 1.0)}))); copyInto(t121852, (truthy(({ Value t121857; t121857 = ({ const Value t121858 = A3_58095; if (t121858.none()) goto L121856; get(t121858, NM(297), SITE(77687)); }); L121856: t121857; })) ? made(SHAPE(1460), {get(A3_58095, NM(297), SITE(77686))}) : Value(0.0))); Value{t121852}; });
}
// rear 26003
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58358 = c[0]; 
Value wood5_58359 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58360 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123112 = P15_58358; ({ const Value t123113[] = {({ const Value t123114[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box4_742, undefined, t123114, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58359})})}; invoke(t123112, NM(127), SITE(78092), t123113, uint32_t(4)); }); });
(void)({ const Value t123115 = P15_58358; invoke(t123115, NM(200), SITE(78093), nullptr, uint32_t(0)); });
for (Walk t123116(listed({Value((-1.0)), Value(1.0)})); t123116.next();) { Value s2_58361 = t123116.now();
{
(void)({ const Value t123117 = P15_58358; ({ const Value t123118[] = {({ const Value t123119[] = {Value(((num(s2_58361) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box4_742, undefined, t123119, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t123117, NM(116), SITE(78094), t123118, uint32_t(2)); }); });
}
}
(void)({ const Value t123120 = P15_58358; ({ const Value t123121[] = {({ const Value t123122[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123122, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58359})})}; invoke(t123120, NM(135), SITE(78095), t123121, uint32_t(4)); }); });
(void)({ const Value t123123 = P15_58358; ({ const Value t123124[] = {({ const Value t123125[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box4_742, undefined, t123125, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123123, NM(135), SITE(78096), t123124, uint32_t(4)); }); });
for (Walk t123126(listed({Value(48.0), Value(58.0)})); t123126.next();) { Value y_58362 = t123126.now();
(void)({ const Value t123127 = P15_58358; ({ const Value t123128[] = {glue({TX(8378), y_58362, TX(8379)}), Value(0.5), TX(123), Value(0.6)}; invoke(t123127, NM(117), SITE(78097), t123128, uint32_t(4)); }); });
}
(void)({ const Value t123129 = P15_58358; ({ const Value t123130[] = {({ const Value t123131[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box4_742, undefined, t123131, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t123129, NM(135), SITE(78098), t123130, uint32_t(4)); }); });
(void)({ const Value t123132 = P15_58358; ({ const Value t123133[] = {({ const Value t123134[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_741, undefined, t123134, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t123132, NM(116), SITE(78099), t123133, uint32_t(2)); }); });
(void)({ const Value t123135 = P15_58358; ({ const Value t123136[] = {({ const Value t123137[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_741, undefined, t123137, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t123135, NM(117), SITE(78100), t123136, uint32_t(3)); }); });
(void)({ const Value t123138 = P15_58358; ({ const Value t123139[] = {({ const Value t123140[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_741, undefined, t123140, uint32_t(3)); }), steel_58360}; invoke(t123138, NM(116), SITE(78101), t123139, uint32_t(2)); }); });
(void)({ const Value t123141 = P15_58358; ({ const Value t123142[] = {({ const Value t123143[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t123143, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t123141, NM(135), SITE(78102), t123142, uint32_t(4)); }); });
for (Walk t123144(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t123144.next();) { Value y_58363 = t123144.now();
(void)({ const Value t123145 = P15_58358; ({ const Value t123146[] = {glue({TX(8380), y_58363, TX(8381)}), Value(0.5), TX(123), Value(0.7)}; invoke(t123145, NM(117), SITE(78103), t123146, uint32_t(4)); }); });
}
(void)({ const Value t123147 = P15_58358; ({ const Value t123148[] = {({ const Value t123149[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123149, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t123147, NM(135), SITE(78104), t123148, uint32_t(4)); }); });
(void)({ const Value t123150 = P15_58358; ({ const Value t123151[] = {({ const Value t123152[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box4_742, undefined, t123152, uint32_t(5)); }), TX(70)}; invoke(t123150, NM(116), SITE(78105), t123151, uint32_t(2)); }); });
return undefined;
}
// dash 26288
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58399 = c[0]; 
(void)({ const Value t123742 = P15_58399; ({ const Value t123743[] = {({ const Value t123744[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t123744, uint32_t(5)); }), TX(70)}; invoke(t123742, NM(116), SITE(78306), t123743, uint32_t(2)); }); });
(void)({ const Value t123745 = P15_58399; ({ const Value t123746[] = {({ const Value t123747[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t123747, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123745, NM(127), SITE(78307), t123746, uint32_t(4)); }); });
(void)({ const Value t123748 = P15_58399; ({ const Value t123749[] = {({ const Value t123750[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t123750, uint32_t(4)); }), TX(70)}; invoke(t123748, NM(116), SITE(78308), t123749, uint32_t(2)); }); });
Value d_58400 = ({ const Value t123751[] = {TX(8508)}; call(G.shut_739, undefined, t123751, uint32_t(1)); });
(void)({ const Value t123752 = P15_58399; ({ const Value t123753[] = {d_58400, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t123752, NM(116), SITE(78309), t123753, uint32_t(2)); }); });
(void)({ const Value t123754 = P15_58399; ({ const Value t123755[] = {d_58400, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t123754, NM(127), SITE(78310), t123755, uint32_t(4)); }); });
(void)({ const Value t123756 = P15_58399; ({ const Value t123757[] = {({ const Value t123758[] = {TX(8509)}; call(G.shut_739, undefined, t123758, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t123756, NM(127), SITE(78311), t123757, uint32_t(4)); }); });
(void)({ const Value t123759 = P15_58399; ({ const Value t123760[] = {({ const Value t123761[] = {TX(8510)}; call(G.shut_739, undefined, t123761, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t123759, NM(127), SITE(78312), t123760, uint32_t(4)); }); });
(void)({ const Value t123762 = P15_58399; ({ const Value t123763[] = {({ const Value t123764[] = {TX(8511)}; call(G.run2_740, undefined, t123764, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123762, NM(117), SITE(78313), t123763, uint32_t(4)); }); });
(void)({ const Value t123765 = P15_58399; ({ const Value t123766[] = {({ const Value t123767[] = {TX(8512)}; call(G.run2_740, undefined, t123767, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123765, NM(117), SITE(78314), t123766, uint32_t(4)); }); });
(void)({ const Value t123768 = P15_58399; ({ const Value t123769[] = {({ const Value t123770[] = {TX(8513)}; call(G.shut_739, undefined, t123770, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t123768, NM(116), SITE(78315), t123769, uint32_t(2)); }); });
(void)({ const Value t123771 = P15_58399; ({ const Value t123772[] = {({ const Value t123773[] = {TX(8514)}; call(G.run2_740, undefined, t123773, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t123771, NM(117), SITE(78316), t123772, uint32_t(4)); }); });
(void)({ const Value t123774[] = {P15_58399, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123774, uint32_t(7)); });
(void)({ const Value t123775 = P15_58399; ({ const Value t123776[] = {({ const Value t123777[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t123777, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t123775, NM(116), SITE(78317), t123776, uint32_t(2)); }); });
(void)({ const Value t123778 = P15_58399; ({ const Value t123779[] = {({ const Value t123780[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_741, undefined, t123780, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t123778, NM(116), SITE(78318), t123779, uint32_t(2)); }); });
(void)({ const Value t123781 = P15_58399; ({ const Value t123782[] = {TX(8515), Value(0.7), TX(152), Value(0.8)}; invoke(t123781, NM(117), SITE(78319), t123782, uint32_t(4)); }); });
(void)({ const Value t123783 = P15_58399; ({ const Value t123784[] = {({ const Value t123785[] = {TX(8516)}; call(G.shut_739, undefined, t123785, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t123783, NM(127), SITE(78320), t123784, uint32_t(4)); }); });
(void)({ const Value t123786[] = {P15_58399, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123786, uint32_t(7)); });
(void)({ const Value t123787[] = {P15_58399, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123787, uint32_t(7)); });
(void)({ const Value t123788 = P15_58399; ({ const Value t123789[] = {({ const Value t123790[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box4_742, undefined, t123790, uint32_t(5)); }), TX(70)}; invoke(t123788, NM(116), SITE(78321), t123789, uint32_t(2)); }); });
(void)({ const Value t123791 = P15_58399; ({ const Value t123792[] = {({ const Value t123793[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box4_742, undefined, t123793, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t123791, NM(116), SITE(78322), t123792, uint32_t(3)); }); });
(void)({ const Value t123794 = P15_58399; ({ const Value t123795[] = {({ const Value t123796[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t123796, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t123794, NM(116), SITE(78323), t123795, uint32_t(3)); }); });
(void)({ const Value t123797 = P15_58399; ({ const Value t123798[] = {({ const Value t123799[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t123799, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t123797, NM(116), SITE(78324), t123798, uint32_t(3)); }); });
(void)({ const Value t123800 = P15_58399; ({ const Value t123801[] = {({ const Value t123802[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box4_742, undefined, t123802, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123800, NM(116), SITE(78325), t123801, uint32_t(2)); }); });
for (Walk t123803(listed({Value(33.4), Value(41.8), Value(50.2)})); t123803.next();) { Value x_58401 = t123803.now();
{
(void)({ const Value t123804 = P15_58399; ({ const Value t123805[] = {({ const Value t123806[] = {x_58401, Value((-46.2)), Value(3.0)}; call(G.ov4_741, undefined, t123806, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t123804, NM(116), SITE(78326), t123805, uint32_t(2)); }); });
(void)({ const Value t123807 = P15_58399; ({ const Value t123808[] = {glue({TX(89), x_58401, TX(8517)}), Value(0.7), TX(152), Value(0.8)}; invoke(t123807, NM(117), SITE(78327), t123808, uint32_t(4)); }); });
}
}
(void)({ const Value t123809 = P15_58399; ({ const Value t123810[] = {({ const Value t123811[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t123811, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t123809, NM(116), SITE(78328), t123810, uint32_t(3)); }); });
return undefined;
}
// fins 27457
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58652 = c[0]; Value x_58653 = c[1]; Value y02_58654 = c[2]; Value y12_58655 = c[3]; Value n3_58656 = c[4]; Value t125998 = c[5]; if (t125998.undef()) t125998 = Value(0.8); Value a2_58657 = t125998; 
{ double i_58658 = 0.0;
for (; less(Value(i_58658), n3_58656, 2); (i_58658 = (i_58658 + 1.0))) {
(void)({ const Value t126000 = P15_58652; ({ const Value t126001[] = {glue({TX(89), Value((-num(x_58653))), TX(1), ({ const Value t126002[] = {add(y02_58654, Value((({ double t126003 = (num(y12_58655) - num(y02_58654)); (t126003 * i_58658); }) / num(n3_58656))))}; call(G.R2_778, undefined, t126002, uint32_t(1)); }), TX(7341), x_58653}), Value(0.45), listed({Value(84.0), Value(91.0), Value(96.0)}), a2_58657}; invoke(t126000, NM(117), SITE(79089), t126001, uint32_t(4)); }); });
} }
return undefined;
}
// dash 32422
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59901 = c[0]; 
(void)({ const Value t133676 = P15_59901; ({ const Value t133677[] = {TX(10444), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t133676, NM(116), SITE(82091), t133677, uint32_t(2)); }); });
(void)({ const Value t133678 = P15_59901; ({ const Value t133679[] = {TX(10445), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(70), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t133678, NM(127), SITE(82092), t133679, uint32_t(4)); }); });
Value H7_59902 = TX(10446);
(void)({ const Value t133680 = P15_59901; ({ const Value t133681[] = {H7_59902, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t133680, NM(116), SITE(82093), t133681, uint32_t(2)); }); });
(void)({ const Value t133682 = P15_59901; ({ const Value t133683[] = {TX(10447), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t133682, NM(117), SITE(82094), t133683, uint32_t(4)); }); });
Value Z7_59903 = TX(10448);
(void)({ const Value t133684 = P15_59901; ({ const Value t133685[] = {Z7_59903, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t133684, NM(127), SITE(82095), t133685, uint32_t(4)); }); });
(void)({ const Value t133686 = P15_59901; ({ const Value t133687[] = {Z7_59903, Value(0.3), TX(70), Value(0.7)}; invoke(t133686, NM(117), SITE(82096), t133687, uint32_t(4)); }); });
(void)({ const Value t133688 = P15_59901; ({ const Value t133689[] = {TX(10449), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t133688, NM(116), SITE(82097), t133689, uint32_t(2)); }); });
for (Walk t133690(listed({Value((-6.2)), Value(7.6)})); t133690.next();) { Value x_59906 = t133690.now();
(void)({ const Value t133691 = P15_59901; ({ const Value t133692[] = {glue({TX(89), Value((num(x_59906) - 1.2)), TX(10450)}), TX(70), Value(0.85)}; invoke(t133691, NM(116), SITE(82098), t133692, uint32_t(3)); }); });
}
Value M7_59904 = TX(10451);
(void)({ const Value t133693 = P15_59901; ({ const Value t133694[] = {M7_59904, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t133693, NM(127), SITE(82099), t133694, uint32_t(4)); }); });
(void)({ const Value t133695 = P15_59901; ({ const Value t133696[] = {M7_59904, Value(0.4), TX(70), Value(0.7)}; invoke(t133695, NM(117), SITE(82100), t133696, uint32_t(4)); }); });
for (Walk t133697(listed({Value(35.6), Value(48.4)})); t133697.next();) { Value x_59907 = t133697.now();
{
(void)({ const Value t133698 = P15_59901; ({ const Value t133699[] = {({ const Value t133700[] = {x_59907, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box5_806, undefined, t133700, uint32_t(5)); }), TX(70)}; invoke(t133698, NM(116), SITE(82101), t133699, uint32_t(2)); }); });
{ double k_59908 = 0.0;
for (; (k_59908 < 5.0); (k_59908 = (k_59908 + 1.0))) {
(void)({ const Value t133702 = P15_59901; ({ const Value t133703[] = {glue({TX(89), Value((num(x_59907) - 5.2)), TX(1), Value(((-27.0) + (k_59908 * 1.2))), TX(69), add(x_59907, Value(5.2)), TX(1), Value(((-27.0) + (k_59908 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133702, NM(117), SITE(82102), t133703, uint32_t(4)); }); });
} }
(void)({ const Value t133704 = P15_59901; ({ const Value t133705[] = {glue({TX(89), x_59907, TX(10452), x_59907, TX(10453)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t133704, NM(117), SITE(82103), t133705, uint32_t(4)); }); });
}
}
(void)({ const Value t133706 = P15_59901; ({ const Value t133707[] = {({ const Value t133708[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t133708, uint32_t(5)); }), TX(70)}; invoke(t133706, NM(116), SITE(82104), t133707, uint32_t(2)); }); });
(void)({ const Value t133709 = P15_59901; ({ const Value t133710[] = {({ const Value t133711[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t133711, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t133709, NM(116), SITE(82105), t133710, uint32_t(2)); }); });
(void)({ const Value t133712 = P15_59901; ({ const Value t133713[] = {({ const Value t133714[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_805, undefined, t133714, uint32_t(3)); }), TX(70)}; invoke(t133712, NM(116), SITE(82106), t133713, uint32_t(2)); }); });
(void)({ const Value t133715 = P15_59901; ({ const Value t133716[] = {TX(10454), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t133715, NM(116), SITE(82107), t133716, uint32_t(3)); }); });
(void)({ const Value t133717 = P15_59901; ({ const Value t133718[] = {({ const Value t133719[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_806, undefined, t133719, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t133717, NM(116), SITE(82108), t133718, uint32_t(2)); }); });
for (Walk t133720(listed({Value(35.4), Value(42.4), Value(49.4)})); t133720.next();) { Value x_59909 = t133720.now();
{
(void)({ const Value t133721 = P15_59901; ({ const Value t133722[] = {({ const Value t133723[] = {x_59909, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133723, uint32_t(3)); }), TX(70)}; invoke(t133721, NM(116), SITE(82109), t133722, uint32_t(2)); }); });
(void)({ const Value t133724 = P15_59901; ({ const Value t133725[] = {({ const Value t133726[] = {x_59909, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t133726, uint32_t(3)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t133724, NM(117), SITE(82110), t133725, uint32_t(4)); }); });
(void)({ const Value t133727 = P15_59901; ({ const Value t133728[] = {glue({TX(89), x_59909, TX(10455)}), Value(0.5), TX(152), Value(0.9)}; invoke(t133727, NM(117), SITE(82111), t133728, uint32_t(4)); }); });
}
}
(void)({ const Value t133729 = P15_59901; ({ const Value t133730[] = {({ const Value t133731[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133731, uint32_t(5)); }), TX(70)}; invoke(t133729, NM(116), SITE(82112), t133730, uint32_t(2)); }); });
(void)({ const Value t133732 = P15_59901; ({ const Value t133733[] = {({ const Value t133734[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t133734, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t133732, NM(117), SITE(82113), t133733, uint32_t(4)); }); });
for (Walk t133735(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t133735.next();) { const Value t133736 = listOf(t133735.now()); Value x_59910 = element(t133736, 0.0); Value w_59911 = element(t133736, 1.0);
{
(void)({ const Value t133737 = P15_59901; ({ const Value t133738[] = {({ const Value t133739[] = {x_59910, Value((-31.0)), add(w_59911, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box5_806, undefined, t133739, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t133737, NM(116), SITE(82114), t133738, uint32_t(2)); }); });
for (Walk t133740(listed({Value((-27.4)), Value((-34.4))})); t133740.next();) { Value y_59912 = t133740.now();
{
(void)({ const Value t133741 = P15_59901; ({ const Value t133742[] = {({ const Value t133743[] = {x_59910, y_59912, w_59911, Value(6.0), Value(0.8)}; call(G.box5_806, undefined, t133743, uint32_t(5)); }), TX(70)}; invoke(t133741, NM(116), SITE(82115), t133742, uint32_t(2)); }); });
{ double k_59913 = 0.0;
for (; (k_59913 < 4.0); (k_59913 = (k_59913 + 1.0))) {
(void)({ const Value t133745 = P15_59901; ({ const Value t133746[] = {glue({TX(89), Value(((num(x_59910) - (num(w_59911) / 2.0)) + 0.6)), TX(1), Value(({ double t133747 = (num(y_59912) - 2.0); (t133747 + (k_59913 * 1.3)); })), TX(69), Value((num(add(x_59910, Value((num(w_59911) / 2.0)))) - 0.6)), TX(1), Value(({ double t133748 = (num(y_59912) - 2.0); (t133748 + (k_59913 * 1.3)); }))}), Value(0.4), TX(129), Value(0.8)}; invoke(t133745, NM(117), SITE(82116), t133746, uint32_t(4)); }); });
} }
}
}
}
}
Value G22_59905 = TX(10456);
(void)({ const Value t133749 = P15_59901; ({ const Value t133750[] = {G22_59905, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t133749, NM(127), SITE(82117), t133750, uint32_t(4)); }); });
(void)({ const Value t133751 = P15_59901; ({ const Value t133752[] = {G22_59905, Value(0.45), TX(70), Value(0.85)}; invoke(t133751, NM(117), SITE(82118), t133752, uint32_t(4)); }); });
(void)({ const Value t133753 = P15_59901; ({ const Value t133754[] = {TX(10457), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t133753, NM(117), SITE(82119), t133754, uint32_t(4)); }); });
(void)({ const Value t133755[] = {P15_59901, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror_811, undefined, t133755, uint32_t(5)); });
return undefined;
}
// draw 33696
Value w9077(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60210 = c[0]; 
(void)({ const Value t135999[] = {P15_60210, Value(3.4), Value(25.0)}; call(G.stalks_751, undefined, t135999, uint32_t(3)); });
Value c2_60211 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t136000(listed({Value((-1.0)), Value(1.0)})); t136000.next();) { Value k_60213 = t136000.now();
{
(void)({ const Value t136001[] = {P15_60210, listed({listed({Value((num(k_60213) * 4.0)), Value(2.4)}), listed({Value((num(k_60213) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_60211}; call(G.spoke2_749, undefined, t136001, uint32_t(5)); });
(void)({ const Value t136002 = P15_60210; ({ const Value t136003[] = {glue({TX(89), Value((num(k_60213) * 8.0)), TX(10870), Value((num(k_60213) * 16.4)), TX(10871)}), Value(0.4), TX(92), Value(0.25)}; invoke(t136002, NM(117), SITE(82952), t136003, uint32_t(4)); }); });
}
}
(void)({ const Value t136004[] = {P15_60210, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_60211}; call(G.spoke2_749, undefined, t136004, uint32_t(5)); });
(void)({ const Value t136005[] = {P15_60210, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim_748, undefined, t136005, uint32_t(4)); });
Value h4_60212 = ({ const Value t136006[] = {TX(10872)}; call(G.half_737, undefined, t136006, uint32_t(1)); });
(void)({ const Value t136007 = P15_60210; ({ const Value t136008[] = {h4_60212, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t136007, NM(127), SITE(82953), t136008, uint32_t(4)); }); });
(void)({ const Value t136009 = P15_60210; ({ const Value t136010[] = {h4_60212, Value(0.45), TX(70), Value(0.8)}; invoke(t136009, NM(117), SITE(82954), t136010, uint32_t(4)); }); });
(void)({ const Value t136011 = P15_60210; ({ const Value t136012[] = {({ const Value t136013[] = {TX(10873)}; call(G.half_737, undefined, t136013, uint32_t(1)); }), Value(0.3), TX(70), Value(0.5)}; invoke(t136011, NM(117), SITE(82955), t136012, uint32_t(4)); }); });
return undefined;
}
// draw 35516
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60925 = c[0]; Value L5_60926 = c[1]; Value X_60927 = c[2]; 
Value q2_60928 = ({ const Value t139372[] = {Value((num(L5_60926) * 0.5))}; call(X_60927, undefined, t139372, uint32_t(1)); }); Value T6_60929 = get(get(P15_60925, NM(171), SITE(83990)), NM(328), SITE(83991));
(void)({ const Value t139373[] = {P15_60925, Value((num(q2_60928) * 0.62)), Value((num(q2_60928) * 0.5)), Value(4.0), Value((num(L5_60926) - 4.0)), Value((-14.0)), Value(22.0), made(SHAPE(1486), {Value((num(L5_60926) * 0.35)), Value((num(L5_60926) * 0.45))})}; call(G.swell_923, undefined, t139373, uint32_t(8)); });
(void)({ const Value t139374 = P15_60925; ({ const Value t139375[] = {glue({TX(89), ({ const Value t139376[] = {Value(((-num(q2_60928)) * 0.62))}; call(G.N3_922, undefined, t139376, uint32_t(1)); }), TX(1), ({ const Value t139377[] = {Value((num(L5_60926) * 0.1))}; call(G.N3_922, undefined, t139377, uint32_t(1)); }), TX(90), ({ const Value t139378[] = {Value(((-num(q2_60928)) * 0.58))}; call(G.N3_922, undefined, t139378, uint32_t(1)); }), TX(1), ({ const Value t139379[] = {Value((num(L5_60926) * 0.62))}; call(G.N3_922, undefined, t139379, uint32_t(1)); }), TX(67), ({ const Value t139380[] = {Value(((-num(q2_60928)) * 0.52))}; call(G.N3_922, undefined, t139380, uint32_t(1)); }), TX(1), ({ const Value t139381[] = {Value((num(L5_60926) * 0.9))}; call(G.N3_922, undefined, t139381, uint32_t(1)); }), TX(11335), ({ const Value t139382[] = {Value((num(q2_60928) * 0.62))}; call(G.N3_922, undefined, t139382, uint32_t(1)); }), TX(1), ({ const Value t139383[] = {Value((num(L5_60926) * 0.1))}; call(G.N3_922, undefined, t139383, uint32_t(1)); }), TX(90), ({ const Value t139384[] = {Value((num(q2_60928) * 0.58))}; call(G.N3_922, undefined, t139384, uint32_t(1)); }), TX(1), ({ const Value t139385[] = {Value((num(L5_60926) * 0.62))}; call(G.N3_922, undefined, t139385, uint32_t(1)); }), TX(67), ({ const Value t139386[] = {Value((num(q2_60928) * 0.52))}; call(G.N3_922, undefined, t139386, uint32_t(1)); }), TX(1), ({ const Value t139387[] = {Value((num(L5_60926) * 0.9))}; call(G.N3_922, undefined, t139387, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139374, NM(117), SITE(83992), t139375, uint32_t(4)); }); });
for (Walk t139388(listed({Value((-1.0)), Value(1.0)})); t139388.next();) { Value s2_60930 = t139388.now();
(void)({ const Value t139389 = P15_60925; ({ const Value t139390[] = {({ const Value t139391[] = {Value((less(s2_60930, Value(0.0), 1) ? (num(q2_60928) * 0.62) : ((-num(q2_60928)) * 0.98))), Value(0.0), Value((less(s2_60930, Value(0.0), 1) ? (num(q2_60928) * 0.98) : ((-num(q2_60928)) * 0.62))), Value((num(L5_60926) * 0.84)), Value(8.0)}; call(G.box6_932, undefined, t139391, uint32_t(5)); }), Value(0.0), Value((num(L5_60926) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139389, NM(127), SITE(83993), t139390, uint32_t(4)); }); });
}
if (truthy(T6_60929)) {
for (Walk t139392(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t139392.next();) { const Value t139393 = listOf(t139392.now()); Value a2_60931 = element(t139393, 0.0); Value c2_60932 = element(t139393, 1.0);
(void)({ const Value t139394 = P15_60925; ({ const Value t139395[] = {glue({TX(89), ({ const Value t139396[] = {Value((num(q2_60928) * num(a2_60931)))}; call(G.N3_922, undefined, t139396, uint32_t(1)); }), TX(6916), ({ const Value t139397[] = {Value(((num(q2_60928) * num(a2_60931)) * 0.95))}; call(G.N3_922, undefined, t139397, uint32_t(1)); }), TX(1), ({ const Value t139398[] = {Value((num(L5_60926) * 0.9))}; call(G.N3_922, undefined, t139398, uint32_t(1)); })}), Value(1.4), c2_60932, Value(1.0)}; invoke(t139394, NM(128), SITE(83994), t139395, uint32_t(4)); }); });
}
}
(void)({ const Value t139399 = P15_60925; ({ const Value t139400[] = {glue({TX(89), ({ const Value t139401[] = {Value((num(q2_60928) * 0.66))}; call(G.N3_922, undefined, t139401, uint32_t(1)); }), TX(1), ({ const Value t139402[] = {Value((num(L5_60926) * 0.86))}; call(G.N3_922, undefined, t139402, uint32_t(1)); }), TX(69), ({ const Value t139403[] = {Value((num(q2_60928) * 0.94))}; call(G.N3_922, undefined, t139403, uint32_t(1)); }), TX(1), ({ const Value t139404[] = {Value((num(L5_60926) * 0.84))}; call(G.N3_922, undefined, t139404, uint32_t(1)); })}), Value((truthy(get(get(P15_60925, NM(171), SITE(83995)), NM(655), SITE(83996))) ? 2.4 : 0.8)), TX(70), Value(0.8)}; invoke(t139399, NM(128), SITE(83997), t139400, uint32_t(4)); }); });
for (Walk t139405(listed({Value(0.26), Value(0.56)})); t139405.next();) { Value x_60933 = t139405.now();
(void)({ const Value t139406 = P15_60925; ({ const Value t139407[] = {({ const Value t139408[] = {Value(((num(q2_60928) * num(x_60933)) - 1.4)), Value(((num(L5_60926) * 0.8) - 1.4)), Value(((num(q2_60928) * num(x_60933)) + 1.4)), Value(((num(L5_60926) * 0.8) + 1.4)), Value(1.3)}; call(G.box6_932, undefined, t139408, uint32_t(5)); }), TX(116)}; invoke(t139406, NM(129), SITE(83998), t139407, uint32_t(2)); }); });
}
return undefined;
}
// function 36573
Value w9306(const Call& c) { (void)c;   const Value u_61403 = c.fn->held_()[0]; const Value v_61404 = c.fn->held_()[1];  const Value t140936 = listOf(c[0]); Value a2_61405 = element(t140936, 0.0); Value b_61406 = element(t140936, 1.0); 
return listed({add(u_61403, a2_61405), add(v_61404, b_61406)});
}
// door 37268
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61531 = c[0]; 
(void)({ const Value t141755 = D11_61531; ({ const Value t141756[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t141755, NM(117), SITE(85107), t141756, uint32_t(4)); }); });
Value I2_61532 = TX(11587);
(void)({ const Value t141757 = D11_61531; ({ const Value t141758[] = {I2_61532, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141757, NM(116), SITE(85108), t141758, uint32_t(2)); }); });
{ double h4_61533 = 10.0;
for (; (h4_61533 < 40.0); (void)(h4_61533 = (h4_61533 + 2.4))) {
(void)({ const Value t141760 = D11_61531; ({ const Value t141761[] = {listed({listed({Value(5.0), Value(h4_61533)}), listed({Value(60.0), Value(h4_61533)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t141760, NM(117), SITE(85109), t141761, uint32_t(4)); }); });
} }
(void)({ const Value t141762 = D11_61531; ({ const Value t141763[] = {I2_61532, Value(0.4), TX(70), Value(0.8)}; invoke(t141762, NM(48), SITE(85110), t141763, uint32_t(4)); }); });
(void)({ const Value t141764 = D11_61531; ({ const Value t141765[] = {({ const Value t141766 = D11_61531; ({ const Value t141767[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t141766, NM(476), SITE(85111), t141767, uint32_t(5)); }); }), TX(152), Value(0.9), Value(1.2)}; invoke(t141764, NM(116), SITE(85112), t141765, uint32_t(4)); }); });
(void)({ const Value t141768 = D11_61531; ({ const Value t141769[] = {({ const Value t141770 = D11_61531; ({ const Value t141771[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t141770, NM(476), SITE(85113), t141771, uint32_t(5)); }); }), TX(116), Value(0.95), Value(1.0)}; invoke(t141768, NM(116), SITE(85114), t141769, uint32_t(4)); }); });
(void)({ const Value t141772 = D11_61531; ({ const Value t141773[] = {({ const Value t141774 = D11_61531; ({ const Value t141775[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t141774, NM(476), SITE(85115), t141775, uint32_t(5)); }); }), TX(70), Value(0.8), Value(1.0)}; invoke(t141772, NM(116), SITE(85116), t141773, uint32_t(4)); }); });
(void)({ const Value t141776 = D11_61531; ({ const Value t141777[] = {TX(11588), Value(1.0), TX(116), Value(1.0), Value(2.4)}; invoke(t141776, NM(117), SITE(85117), t141777, uint32_t(5)); }); });
(void)({ const Value t141778 = D11_61531; ({ const Value t141779[] = {TX(11589), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t141778, NM(117), SITE(85118), t141779, uint32_t(5)); }); });
(void)({ const Value t141780 = D11_61531; ({ const Value t141781[] = {TX(11590), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t141780, NM(117), SITE(85119), t141781, uint32_t(5)); }); });
(void)({ const Value t141782[] = {D11_61531, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_968, undefined, t141782, uint32_t(4)); });
(void)({ const Value t141783[] = {D11_61531, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_969, undefined, t141783, uint32_t(5)); });
return undefined;
}
// at3 37478
Value w9351(const Call& c) { (void)c;     Value H7_61564 = c[0]; Value u_61565 = c[1]; Value w_61566 = c[2]; 
double d_61567 = (({ double t141861 = (num(element(H7_61564, 6.0)) * num(u_61565)); (t141861 + (num(element(H7_61564, 7.0)) * num(w_61566))); }) + 1.0);
return listed({Value((num(({ double t141863 = ({ double t141862 = (num(element(H7_61564, 0.0)) * num(u_61565)); (t141862 + (num(element(H7_61564, 1.0)) * num(w_61566))); }); add(Value(t141863), element(H7_61564, 2.0)); })) / d_61567)), Value((num(({ double t141865 = ({ double t141864 = (num(element(H7_61564, 3.0)) * num(u_61565)); (t141864 + (num(element(H7_61564, 4.0)) * num(w_61566))); }); add(Value(t141865), element(H7_61564, 5.0)); })) / d_61567))});
}
// function 37918
Value w9411(const Call& c) { (void)c;     Value i_61757 = c[0]; 
return Value(equal(get(i_61757, NM(83), SITE(85381)), TX(492)));
}
// partOf 38412
Value w9440(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61825 = c[0]; Value b_61826 = c[1]; Value d_61827 = c[2]; Value e_61828 = c[3]; Value f3_61829 = c[4]; 
if (!truthy(G.c_1055)) {
return call(f3_61829, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_1055, NM(522), SITE(85453)), Value(true))) {
{
Value o_61831 = G.c_1055; Value was2_61832 = listed({get(o_61831, NM(2902), SITE(85454)), get(o_61831, NM(2903), SITE(85455)), get(o_61831, NM(2904), SITE(85456)), get(o_61831, NM(2905), SITE(85457))});
(void)({ const Value t142255 = a2_61825; set(o_61831, NM(2902), t142255, SITE(85458)); t142255; });
(void)({ const Value t142256 = b_61826; set(o_61831, NM(2903), t142256, SITE(85459)); t142256; });
(void)({ const Value t142257 = d_61827; set(o_61831, NM(2904), t142257, SITE(85460)); t142257; });
(void)({ const Value t142258 = e_61828; set(o_61831, NM(2905), t142258, SITE(85461)); t142258; });
(void)call(f3_61829, undefined, nullptr, uint32_t(0));
(void)({ const Value t142259 = was2_61832; const Value t142260 = listOf(t142259); ({ const Value t142261 = element(t142260, 0.0); set(o_61831, NM(2902), t142261, SITE(85462)); t142261; }); ({ const Value t142262 = element(t142260, 1.0); set(o_61831, NM(2903), t142262, SITE(85463)); t142262; }); ({ const Value t142263 = element(t142260, 2.0); set(o_61831, NM(2904), t142263, SITE(85464)); t142263; }); ({ const Value t142264 = element(t142260, 3.0); set(o_61831, NM(2905), t142264, SITE(85465)); t142264; }); t142259; });
return undefined;
}
}
Value was_61830 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059});
(void)(G.x0_1056 = a2_61825);
(void)(G.y0_1057 = b_61826);
(void)(G.x1_1058 = d_61827);
(void)(G.y1_1059 = e_61828);
(void)call(f3_61829, undefined, nullptr, uint32_t(0));
(void)({ const Value t142265 = was_61830; const Value t142266 = listOf(t142265); G.x0_1056 = element(t142266, 0.0); G.y0_1057 = element(t142266, 1.0); G.x1_1058 = element(t142266, 2.0); G.y1_1059 = element(t142266, 3.0); t142265; });
return undefined;
}
// function 40099
Value w9564(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62423 = c[0]; 
return ({ const Value t143201[] = {({ const Value t143202 = get(self, NM(4), SITE(86182)); ({ const Value t143203[] = {X_62423}; invoke(t143202, NM(497), SITE(86183), t143203, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t143201, uint32_t(1)); });
}
// near 40208
Value w9576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62492 = c[0]; Value b_62493 = c[1]; 
return ({ const Value t143355 = ({ const Value t143353 = self; ({ const Value t143354[] = {a2_62492, b_62493}; invoke(t143353, NM(100), SITE(86325), t143354, uint32_t(2)); }); }); ({ const Value t143356[] = {Value(function(w9577, "", 1, {}, 2))}; invoke(t143355, NM(73), SITE(86326), t143356, uint32_t(1)); }); });
}
// function 40549
Value w9595(const Call& c) { (void)c;     Value p_62565 = c[0]; Value q2_62566 = c[1]; 
return Value(({ Value t143494 = element(q2_62566, 1.0); (num(t143494) - num(element(p_62565, 1.0))); }));
}
// dom 41702
Value w9705(const Call& c) { (void)c;     Value K2_63198 = c[0]; Value i_63199 = c[1]; Value T6_63200 = c[2]; 
(void)({ Value t145138 = ({ Obj* t145136 = object(2); copyInto(t145136, T6_63200); t145136->put(NM(477), Value(({ Value t145137 = get(T6_63200, NM(477), SITE(87454)); (num(t145137) - (60.0 * num(get(T6_63200, NM(302), SITE(87455))))); }))); Value{t145136}; }); f566(K2_63198, t145138, get(i_63199, NM(492), SITE(87456))); });
Value P15_63201 = f477(K2_63198, T6_63200, undefined);
(void)({ const Value t145139 = P15_63201; ({ const Value t145140[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t145139, NM(476), SITE(87457), t145140, uint32_t(5)); }); });
{ double e_63202 = 0.0;
for (; (e_63202 < 14.0); (e_63202 = (e_63202 + 1.0))) {
{
double u_63203 = ({ double t145142 = (num(get(K2_63198, NM(502), SITE(87458))) * 0.06); (t145142 + (e_63202 * 1.9)); }); bool w_63204 = (Jmod(e_63202, 3.0) == 0.0);
(void)({ const Value t145143 = K2_63198; ({ const Value t145144[] = {Value((({ double t145145 = (num(get(i_63199, NM(103), SITE(87459))) - 40.0); (t145145 + (e_63202 * 6.4)); }) + (w_63204 ? (3.0 * std::sin(u_63203)) : 0.0))), Value((num(get(i_63199, NM(493), SITE(87460))) - 3.0)), ({ Obj* t145146 = object(4); copyInto(t145146, ({ const Value t145147 = K2_63198; ({ const Value t145148[] = {Value(double(i32(num(({ Value t145149 = get(i_63199, NM(492), SITE(87461)); add(t145149, Value(e_63202)); }))) & i32(4095.0)))}; invoke(t145147, NM(631), SITE(87462), t145148, uint32_t(1)); }); })); t145146->put(NM(370), Value(((std::cos(u_63203) > 0.0) ? 1.0 : (-1.0)))); t145146->put(NM(496), (w_63204 ? Value(((3.0 * std::sin(u_63203)) / 0.23)) : ({ 0.0; undefined; }))); t145146->put(NM(84), ((Jmod(e_63202, 4.0) == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t145146}; })}; invoke(t145143, NM(505), SITE(87463), t145144, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 42517
Value w9821(const Call& c) { (void)c;     Value __63729 = c[0]; Value e_63730 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_63730) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_63730) * 0.5))), Value(3.95)})});
}
// smoke 42651
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63803 = c[0]; Value x_63804 = c[1]; Value y_63805 = c[2]; Value m3_63806 = c[3]; Value h4_63807 = c[4]; 
const Value t146791 = K2_63803; needObject(t146791); Value c2_63808 = get(t146791, NM(186), SITE(88486)); Value css12_63809 = get(t146791, NM(555), SITE(88487)); Value mixc18_63810 = get(t146791, NM(556), SITE(88488)); Value L5_63811 = get(t146791, NM(207), SITE(88489));
Value col_63812 = ({ const Value t146792[] = {get(L5_63811, NM(579), SITE(88490)), G.WHITE6_1339, Value(0.3)}; call(mixc18_63810, undefined, t146792, uint32_t(3)); });
{ double e_63813 = 0.0;
for (; (e_63813 < 9.0); (e_63813 = (e_63813 + 1.0))) {
{
Value u_63814 = ({ Value t146794 = get(K2_63803, NM(502), SITE(88491)); f417(t146794, 0.09, e_63813, Value(9.0), h4_63807); });
Value X_63815 = add(x_63804, Value((({ double t146798 = (({ double t146796 = (num(u_63814) * 9.0); (t146796 + (std::sin(({ double t146795 = (num(u_63814) * 7.0); (t146795 + (num(h4_63807) * 9.0)); })) * 0.7)); }) * num(m3_63806)); (t146798 * (-Jsign(num(({ const Value t146797 = get(get(K2_63803, NM(501), SITE(88492)), NM(578), SITE(88493)); truthy(t146797) ? t146797 : Value(1.0); }))))); }) * 0.5))); double Y_63816 = (num(y_63805) - ((num(u_63814) * 7.0) * num(m3_63806))); double r4_63817 = ((0.22 + (num(u_63814) * 1.25)) * num(m3_63806));
(void)({ double t146799 = (0.34 * Jpow((1.0 - num(u_63814)), 1.4)); f425(c2_63808, X_63815, Value(Y_63816), r4_63817, col_63812, Value(t146799), Value(e_63813)); });
}
} }
(void)({ css12_63809; undefined; });
return undefined;
}
// at19 42918
double f9845(double a2_63848, Value T6_63840) { 
return (num(get(T6_63840, NM(8), SITE(88530))) - (0.0 * a2_63848));
}
// rise 43123
double f9867(Value a3_63999, double peak3_63970, double W9_63969, double h4_63968, Value i_63965, Value K2_63964, Value P15_63967) { 
return ({ double t147304 = f9863(a3_63999, peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967); (t147304 - f9862(a3_63999, K2_63964, i_63965, P15_63967)); });
}
// elevated 45246
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64971 = c[0]; Value i_64972 = c[1]; Value T6_64973 = c[2]; 
Value P15_64974 = f477(K2_64971, T6_64973, made(SHAPE(1529), {Value(1.0)})); Value g_64975 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_64976 = 190.0; Value l_64977 = Value(array()); Value z_64978 = get(i_64972, NM(493), SITE(90965));
{ double a2_64980 = (-W9_64976);
for (; (a2_64980 <= W9_64976); (void)(a2_64980 = (a2_64980 + 16.0))) {
(void)({ const Value t150343 = l_64977; ({ const Value t150344[] = {listed({listed({Value(a2_64980), Value((truthy(get(get(K2_64971, NM(268), SITE(90966)), NM(1455), SITE(90967))) ? (-50.0) : 0.0))}), listed({Value(a2_64980), Value(5.2)})}), listed({listed({Value((a2_64980 - 2.4)), Value(5.2)}), listed({Value(a2_64980), Value(3.4)}), listed({Value((a2_64980 + 2.4)), Value(5.2)})})}; invoke(t150343, NM(2), SITE(90968), t150344, uint32_t(2)); }); });
} }
(void)({ const Value t150345 = P15_64974; ({ const Value t150346[] = {l_64977, g_64975, Value(Jmax(1.4, (0.5 * num(get(T6_64973, NM(302), SITE(90969))))))}; invoke(t150345, NM(210), SITE(90970), t150346, uint32_t(3)); }); });
Value x_64979 = ({ const Value t150347[] = {K2_64971, Value(1500.0), Value(11.0), ({ const Value t150348 = T6_64973; ({ const Value t150349[] = {Value(1.0)}; invoke(t150348, NM(61), SITE(90971), t150349, uint32_t(1)); }); }), Value((less(({ const Value t150350 = T6_64973; ({ const Value t150351[] = {Value(2.0)}; invoke(t150350, NM(61), SITE(90972), t150351, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t150347, uint32_t(5)); });
{ double e_64981 = 0.0;
for (; (e_64981 < 6.0); (e_64981 = (e_64981 + 1.0))) {
{
Value a2_64982 = add(x_64979, Value(((e_64981 - 3.0) * 13.2)));
if ((std::fabs(num(a2_64982)) > (W9_64976 + 60.0))) {
continue;
}
(void)({ const Value t150353 = P15_64974; ({ const Value t150354[] = {a2_64982, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t150353, NM(476), SITE(90973), t150354, uint32_t(5)); }); });
(void)({ const Value t150355 = P15_64974; ({ const Value t150356[] = {add(a2_64982, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(513), {Value(1.0)})}; invoke(t150355, NM(569), SITE(90974), t150356, uint32_t(10)); }); });
(void)({ const Value t150357 = P15_64974; ({ const Value t150358[] = {a2_64982, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t150357, NM(476), SITE(90975), t150358, uint32_t(6)); }); });
(void)({ const Value t150359 = P15_64974; ({ const Value t150360[] = {add(a2_64982, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t150359, NM(564), SITE(90976), t150360, uint32_t(6)); }); });
}
} }
(void)({ const Value t150361 = P15_64974; ({ const Value t150362[] = {Value((-W9_64976)), Value(5.2), Value((W9_64976 * 2.0)), Value(1.7), g_64975}; invoke(t150361, NM(476), SITE(90977), t150362, uint32_t(5)); }); });
(void)({ const Value t150363 = P15_64974; ({ const Value t150364[] = {listed({listed({Value((-W9_64976)), Value(5.2)}), listed({Value(W9_64976), Value(5.2)})}), listed({listed({Value((-W9_64976)), Value(6.9)}), listed({Value(W9_64976), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t150363, NM(571), SITE(90978), t150364, uint32_t(5)); }); });
(void)({ z_64978; undefined; });
return undefined;
}
// paddle 45383
Value w10005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65071 = c[0]; Value i_65072 = c[1]; Value T6_65073 = c[2]; 
Value A3_65074 = ({ const Value t150588[] = {K2_65071, i_65072, T6_65073, Value(4.0), Value(520.0)}; call(G.afloat_1375, undefined, t150588, uint32_t(5)); });
if (!truthy(A3_65074)) {
return undefined;
}
Value P15_65075 = ({ Value t150589 = get(A3_65074, NM(790), SITE(91114)); f477(K2_65071, t150589, made(SHAPE(272), {get(A3_65074, NM(370), SITE(91115))})); });
(void)({ const Value t150590[] = {K2_65071, P15_65075, Value((-31.0)), Value(34.0)}; call(G.wake2_1374, undefined, t150590, uint32_t(4)); });
(void)({ const Value t150591 = P15_65075; ({ const Value t150592[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t150591, NM(562), SITE(91116), t150592, uint32_t(2)); }); });
(void)({ const Value t150593 = P15_65075; ({ const Value t150594[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_65074, NM(302), SITE(91117))))))}; invoke(t150593, NM(210), SITE(91118), t150594, uint32_t(3)); }); });
(void)({ const Value t150595 = P15_65075; ({ const Value t150596[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t150595, NM(476), SITE(91119), t150596, uint32_t(5)); }); });
(void)({ const Value t150597 = P15_65075; ({ const Value t150598[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_65072, NM(492), SITE(91120)), made(SHAPE(513), {Value(1.0)})}; invoke(t150597, NM(569), SITE(91121), t150598, uint32_t(10)); }); });
(void)({ const Value t150599 = P15_65075; ({ const Value t150600[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150599, NM(476), SITE(91122), t150600, uint32_t(5)); }); });
(void)({ const Value t150601 = P15_65075; ({ const Value t150602[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_65075, NM(190), SITE(91123)), Value(0.8)}; invoke(t150601, NM(210), SITE(91124), t150602, uint32_t(3)); }); });
(void)({ const Value t150603 = P15_65075; ({ const Value t150604[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t150603, NM(562), SITE(91125), t150604, uint32_t(2)); }); });
(void)({ const Value t150605 = P15_65075; ({ const Value t150606[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t150605, NM(562), SITE(91126), t150606, uint32_t(2)); }); });
Value l_65076 = Value(array());
{ double e_65077 = 0.0;
for (; (e_65077 < 7.0); (e_65077 = (e_65077 + 1.0))) {
{
double u_65078 = ((e_65077 / 6.0) * M_PI);
(void)({ const Value t150608 = l_65076; ({ const Value t150609[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_65078) * 4.2))), Value((1.2 + (std::sin(u_65078) * 3.6)))})})}; invoke(t150608, NM(2), SITE(91127), t150609, uint32_t(1)); }); });
}
} }
(void)({ const Value t150610 = P15_65075; ({ const Value t150611[] = {l_65076, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t150610, NM(210), SITE(91128), t150611, uint32_t(3)); }); });
(void)({ const Value t150612 = P15_65075; ({ const Value t150613[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t150612, NM(476), SITE(91129), t150613, uint32_t(5)); }); });
(void)({ const Value t150614 = P15_65075; ({ const Value t150615[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t150614, NM(476), SITE(91130), t150615, uint32_t(5)); }); });
(void)({ const Value t150616 = P15_65075; ({ const Value t150617[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t150616, NM(476), SITE(91131), t150617, uint32_t(6)); }); });
(void)({ const Value t150618 = P15_65075; ({ const Value t150619[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t150618, NM(573), SITE(91132), t150619, uint32_t(8)); }); });
{ double e_65079 = 0.0;
for (; (e_65079 < 13.0); (e_65079 = (e_65079 + 1.0))) {
if (((less(({ const Value t150621 = T6_65073; ({ const Value t150622[] = {Value(5.0), Value(e_65079)}; invoke(t150621, NM(61), SITE(91133), t150622, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_65071, NM(501), SITE(91134)), NM(489), SITE(91135)), Value(0.1), 0)) && less(get(get(K2_65071, NM(207), SITE(91136)), NM(630), SITE(91137)), Value((-3.0)), 1))) {
(void)({ const Value t150623 = P15_65075; ({ const Value t150624[] = {Value(((-23.0) + (e_65079 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t150625 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150625, Jmod(e_65079, 4.0)); }), Value(false)}; invoke(t150623, NM(476), SITE(91138), t150624, uint32_t(6)); }); });
}
} }
(void)({ const Value t150626 = P15_65075; ({ const Value t150627[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_65075, NM(190), SITE(91139)), Value(0.8)}; invoke(t150626, NM(210), SITE(91140), t150627, uint32_t(3)); }); });
(void)({ const Value t150628[] = {K2_65071, P15_65075, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror3_1168, undefined, t150628, uint32_t(5)); });
return undefined;
}
// function 45779
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65285 = c[0]; Value i_65286 = c[1]; Value T6_65287 = c[2]; 
double g_65288 = (num(({ const Value t151348 = K2_65285; ({ const Value t151349[] = {Value(0.55), get(T6_65287, NM(302), SITE(91581))}; invoke(t151348, NM(34), SITE(91582), t151349, uint32_t(2)); }); })) * 1.15); Value B14_65289 = f477(K2_65285, T6_65287, made(SHAPE(963), {Value(g_65288)})); double up6_65290 = 30.0; double k_65291 = double(i32((num(({ const Value t151350 = T6_65287; ({ const Value t151351[] = {Value(1.0)}; invoke(t151350, NM(61), SITE(91583), t151351, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65292 = (less(({ const Value t151352 = T6_65287; ({ const Value t151353[] = {Value(2.0)}; invoke(t151352, NM(61), SITE(91584), t151353, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65293 = f477(K2_65285, T6_65287, made(SHAPE(1564), {Value(g_65288), Value(up6_65290), Value(dir_65292)})); Value wall6_65294 = ({ Value t151356 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t151356, double(i32((num(({ const Value t151354 = T6_65287; ({ const Value t151355[] = {Value(3.0)}; invoke(t151354, NM(61), SITE(91585), t151355, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade10_65295 = ({ const Value t151357 = wall6_65294; ({ const Value t151358[] = {Value(function(w10032, "", 1, {}, 2))}; invoke(t151357, NM(16), SITE(91586), t151358, uint32_t(1)); }); }); Value roof6_65296 = (less(({ const Value t151359 = T6_65287; ({ const Value t151360[] = {Value(4.0)}; invoke(t151359, NM(61), SITE(91587), t151360, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_1161 : G.SLATE_1160);
(void)({ const Value t151361 = B14_65289; ({ const Value t151362[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_65290 + 1.0))}), listed({Value(44.0), Value((up6_65290 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T6_65287, NM(1405), SITE(91588))}; invoke(t151361, NM(562), SITE(91589), t151362, uint32_t(2)); }); });
(void)({ const Value t151363 = B14_65289; ({ const Value t151364[] = {listed({listed({Value(30.0), Value(up6_65290)}), listed({Value(44.0), Value((up6_65290 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t151363, NM(215), SITE(91590), t151364, uint32_t(2)); }); });
{ double e_65306 = 0.0;
for (; (e_65306 < 9.0); (e_65306 = (e_65306 + 1.0))) {
{
double a2_65307 = ({ double t151368 = ((-92.0) + (e_65306 * 23.0)); (t151368 + (9.0 * num(({ const Value t151366 = T6_65287; ({ const Value t151367[] = {Value(5.0), Value(e_65306)}; invoke(t151366, NM(61), SITE(91591), t151367, uint32_t(2)); }); })))); }); double b_65308 = ((std::fabs(a2_65307) < 44.0) ? (10.0 + (8.0 * num(({ const Value t151369 = T6_65287; ({ const Value t151370[] = {Value(6.0), Value(e_65306)}; invoke(t151369, NM(61), SITE(91592), t151370, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_65307) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t151371 = B14_65289; ({ const Value t151372[] = {Value(a2_65307), Value(b_65308), Value((9.0 + (6.0 * num(({ const Value t151373 = T6_65287; ({ const Value t151374[] = {Value(7.0), Value(e_65306)}; invoke(t151373, NM(61), SITE(91593), t151374, uint32_t(2)); }); }))))), (less(({ const Value t151375 = T6_65287; ({ const Value t151376[] = {Value(8.0), Value(e_65306)}; invoke(t151375, NM(61), SITE(91594), t151376, uint32_t(2)); }); }), Value(0.4), 0) ? TX(537) : TX(225)), Value(e_65306)}; invoke(t151371, NM(574), SITE(91595), t151372, uint32_t(5)); }); });
}
} }
(void)({ const Value t151377 = P15_65293; ({ const Value t151378[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t151377, NM(562), SITE(91596), t151378, uint32_t(2)); }); });
if ((k_65291 == 0.0)) {
{
(void)({ const Value t151379 = P15_65293; ({ const Value t151380[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade10_65295}; invoke(t151379, NM(570), SITE(91597), t151380, uint32_t(5)); }); });
(void)({ const Value t151381 = P15_65293; ({ const Value t151382[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t151383 = P15_65293; ({ const Value t151384[] = {roof6_65296}; invoke(t151383, NM(565), SITE(91598), t151384, uint32_t(1)); }); })}; invoke(t151381, NM(562), SITE(91599), t151382, uint32_t(2)); }); });
(void)({ const Value t151385 = P15_65293; ({ const Value t151386[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_65286, NM(492), SITE(91600))}; invoke(t151385, NM(569), SITE(91601), t151386, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t151387 = P15_65293; ({ const Value t151388[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_65291 == 1.0) ? 29.0 : 32.0)), shade10_65295}; invoke(t151387, NM(476), SITE(91602), t151388, uint32_t(5)); }); });
(void)({ const Value t151389 = P15_65293; ({ const Value t151390[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_65286, NM(492), SITE(91603))}; invoke(t151389, NM(569), SITE(91604), t151390, uint32_t(9)); }); });
if ((k_65291 == 1.0)) {
(void)({ const Value t151391 = P15_65293; ({ const Value t151392[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t151393 = P15_65293; ({ const Value t151394[] = {roof6_65296}; invoke(t151393, NM(565), SITE(91605), t151394, uint32_t(1)); }); })}; invoke(t151391, NM(562), SITE(91606), t151392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t151395 = P15_65293; ({ const Value t151396[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade10_65295}; invoke(t151395, NM(476), SITE(91607), t151396, uint32_t(5)); }); });
(void)f10033((-7.8), 32.4, 12.6, shade10_65295, P15_65293, T6_65287, g_65288);
}
}
}
}
(void)({ const Value t151397 = P15_65293; ({ const Value t151398[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall6_65294, roof6_65296, Value(1.5)}; invoke(t151397, NM(282), SITE(91608), t151398, uint32_t(8)); }); });
(void)({ const Value t151399 = P15_65293; ({ const Value t151400[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_65286, NM(492), SITE(91609)), Value(1.0))}; invoke(t151399, NM(569), SITE(91610), t151400, uint32_t(9)); }); });
(void)({ const Value t151401 = P15_65293; ({ const Value t151402[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_65286, NM(492), SITE(91611)), Value(2.0))}; invoke(t151401, NM(569), SITE(91612), t151402, uint32_t(9)); }); });
(void)({ const Value t151403 = P15_65293; ({ const Value t151404[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall6_65294, roof6_65296, Value(1.0)}; invoke(t151403, NM(282), SITE(91613), t151404, uint32_t(8)); }); });
(void)({ const Value t151405 = P15_65293; ({ const Value t151406[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_65286, NM(492), SITE(91614)), Value(3.0))}; invoke(t151405, NM(569), SITE(91615), t151406, uint32_t(9)); }); });
(void)({ const Value t151407 = P15_65293; ({ const Value t151408[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall6_65294}; invoke(t151407, NM(476), SITE(91616), t151408, uint32_t(5)); }); });
(void)f10033((-38.0), 5.6, 80.0, wall6_65294, P15_65293, T6_65287, g_65288);
(void)({ const Value t151409 = P15_65293; ({ const Value t151410[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_65286, NM(492), SITE(91617)), Value(5.0)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t151409, NM(569), SITE(91618), t151410, uint32_t(10)); }); });
for (Walk t151411(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t151411.next();) { const Value t151412 = listOf(t151411.now()); Value a2_65309 = element(t151412, 0.0); Value h4_65310 = element(t151412, 1.0);
{
(void)({ const Value t151413 = P15_65293; ({ const Value t151414[] = {a2_65309, Value((-5.0)), Value(8.0), add(h4_65310, Value(5.0)), wall6_65294}; invoke(t151413, NM(570), SITE(91619), t151414, uint32_t(5)); }); });
(void)({ const Value t151415 = P15_65293; ({ const Value t151416[] = {listed({listed({Value((num(a2_65309) - 0.7)), Value((num(h4_65310) - 0.2))}), listed({add(a2_65309, Value(4.0)), add(h4_65310, Value(8.0))}), listed({add(a2_65309, Value(8.7)), Value((num(h4_65310) - 0.2))})}), ({ const Value t151417 = P15_65293; ({ const Value t151418[] = {roof6_65296}; invoke(t151417, NM(565), SITE(91620), t151418, uint32_t(1)); }); })}; invoke(t151415, NM(562), SITE(91621), t151416, uint32_t(2)); }); });
(void)({ const Value t151419 = P15_65293; ({ const Value t151420[] = {add(a2_65309, Value(3.3)), Value((num(h4_65310) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_65286, NM(492), SITE(91622)), a2_65309)}; invoke(t151419, NM(569), SITE(91623), t151420, uint32_t(9)); }); });
}
}
(void)({ const Value t151421 = P15_65293; ({ const Value t151422[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall6_65294}; invoke(t151421, NM(476), SITE(91624), t151422, uint32_t(5)); }); });
(void)({ const Value t151423 = P15_65293; ({ const Value t151424[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t151425 = P15_65293; ({ const Value t151426[] = {roof6_65296}; invoke(t151425, NM(565), SITE(91625), t151426, uint32_t(1)); }); })}; invoke(t151423, NM(562), SITE(91626), t151424, uint32_t(2)); }); });
(void)({ const Value t151427 = P15_65293; ({ const Value t151428[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t151427, NM(562), SITE(91627), t151428, uint32_t(2)); }); });
(void)({ const Value t151429 = P15_65293; ({ const Value t151430[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_65291)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_65291)})})}), get(P15_65293, NM(190), SITE(91628)), Value(0.9)}; invoke(t151429, NM(210), SITE(91629), t151430, uint32_t(3)); }); });
Value f3_65298 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_65291); double t_65299 = (num(get(K2_65285, NM(502), SITE(91630))) * 2.6);
(void)({ const Value t151431 = P15_65293; ({ const Value t151432[] = {listed({listed({Value((-1.5)), f3_65298}), listed({Value(2.6), Value(((num(f3_65298) - 0.4) + (0.3 * std::sin(t_65299))))}), listed({Value(2.6), Value(((num(f3_65298) - 2.2) + (0.3 * std::sin(t_65299))))}), listed({Value((-1.5)), Value((num(f3_65298) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t151431, NM(562), SITE(91631), t151432, uint32_t(2)); }); });
(void)({ const Value t151433 = P15_65293; ({ const Value t151434[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t151433, NM(567), SITE(91632), t151434, uint32_t(3)); }); });
(void)({ const Value t151435 = P15_65293; ({ const Value t151436[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t151435, NM(567), SITE(91633), t151436, uint32_t(3)); }); });
(void)({ const Value t151437 = P15_65293; ({ const Value t151438[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t151437, NM(567), SITE(91634), t151438, uint32_t(3)); }); });
return undefined;
}
// share 46289
Value w10095(const Call& c) { (void)c;   const Value C7_65691 = c.fn->held_()[0]; const Value sd_65656 = c.fn->held_()[1]; const Value K2_65647 = c.fn->held_()[2]; const Value k_65690 = c.fn->held_()[3];  Value X_65692 = c[0]; Value zz_65693 = c[1]; 
return Value(({ Value t152270 = ({ const Value t152266 = C7_65691; ({ const Value t152267[] = {sd_65656, X_65692, zz_65693}; invoke(t152266, NM(87), SITE(92118), t152267, uint32_t(3)); }); }); (num(t152270) * num(({ const Value t152268 = get(K2_65647, NM(500), SITE(92119)); ({ const Value t152269[] = {X_65692, Value(function(w10096, "", 1, {k_65690}, 2))}; invoke(t152268, NM(267), SITE(92120), t152269, uint32_t(2)); }); }))); }));
}
// species 46950
Value w10139(const Call& c) { (void)c;     Value r4_65838 = c[0]; 
return (less(r4_65838, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : (less(r4_65838, Value(0.85), 0) ? listed({TX(537), Value(12.0), Value(21.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// q2 47274
Value f10160(Value u_65901, Value K2_65893) { Globals& G = *now_; 
return ({ const Value t152603 = K2_65893; ({ const Value t152604[] = {({ const Value t152605 = K2_65893; ({ const Value t152606[] = {({ const Value t152607 = get(K2_65893, NM(207), SITE(92357)); ({ const Value t152608[] = {u_65901}; invoke(t152607, NM(193), SITE(92358), t152608, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t152609 = get(K2_65893, NM(207), SITE(92359)); ({ const Value t152610[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152609, NM(220), SITE(92360), t152610, uint32_t(4)); }); }))))}; invoke(t152605, NM(556), SITE(92361), t152606, uint32_t(3)); }); }), Value(0.75)}; invoke(t152603, NM(555), SITE(92362), t152604, uint32_t(2)); }); });
}
// cafe 47718
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66144 = c[0]; Value q2_66145 = c[1]; Value T6_66146 = c[2]; 
Value P15_66147 = f477(K2_66144, T6_66146, undefined);
if ((!truthy(({ const Value t153285[] = {K2_66144}; call(G.warm3_1444, undefined, t153285, uint32_t(1)); })) || less(get(get(K2_66144, NM(501), SITE(92774)), NM(489), SITE(92775)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_66144, NM(207), SITE(92776)), NM(630), SITE(92777)), Value((-11.0)), 1)) {
{
Value g_66148 = ({ const Value t153286[] = {K2_66144, Value(4.0), Value(0.8), ({ const Value t153287 = T6_66146; ({ const Value t153288[] = {Value(9.0)}; invoke(t153287, NM(61), SITE(92778), t153288, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t153286, uint32_t(4)); });
(void)({ const Value t153289 = K2_66144; ({ const Value t153290[] = {({ Value t153291 = get(q2_66145, NM(103), SITE(92779)); add(t153291, get(g_66148, NM(7), SITE(92780))); }), add(get(q2_66145, NM(493), SITE(92781)), Value(0.6)), made(SHAPE(1587), {TX(11772), TX(11773), TX(518), TX(1074), Value((num(get(g_66148, NM(474), SITE(92782))) * 4.4)), get(g_66148, NM(370), SITE(92783))})}; invoke(t153289, NM(505), SITE(92784), t153290, uint32_t(3)); }); });
}
}
{ double e_66149 = 0.0;
for (; (e_66149 < 3.0); (e_66149 = (e_66149 + 1.0))) {
{
double a2_66150 = ((e_66149 - 1.0) * 3.6);
(void)({ const Value t153293[] = {P15_66147, Value(a2_66150), Value(2.5), Value(1.35), ({ Value t153295 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t153295, Jmod(double(i32(num(({ double t153294 = e_66149; add(Value(t153294), get(q2_66145, NM(495), SITE(92785))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_1448, undefined, t153293, uint32_t(5)); });
(void)({ const Value t153296 = P15_66147; ({ const Value t153297[] = {Value(a2_66150), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153296, NM(564), SITE(92786), t153297, uint32_t(5)); }); });
(void)({ const Value t153298 = P15_66147; ({ const Value t153299[] = {listed({listed({listed({Value(a2_66150), Value(0.0)}), listed({Value(a2_66150), Value(0.74)})})}), get(P15_66147, NM(190), SITE(92787)), Value(1.0)}; invoke(t153298, NM(210), SITE(92788), t153299, uint32_t(3)); }); });
if (less(get(get(K2_66144, NM(207), SITE(92789)), NM(630), SITE(92790)), Value((-11.0)), 1)) {
{
(void)({ const Value t153300[] = {K2_66144, q2_66145, Value((a2_66150 - 0.85)), made(SHAPE(1532), {TX(1320), TX(1497), Value(1.0), (truthy(double(i32(e_66149) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_66149 * 2.0))}; call(G.one5_1445, undefined, t153300, uint32_t(5)); });
if (less(({ const Value t153301 = T6_66146; ({ const Value t153302[] = {Value(e_66149)}; invoke(t153301, NM(61), SITE(92791), t153302, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t153303[] = {K2_66144, q2_66145, Value((a2_66150 + 0.85)), made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))}), Value(((e_66149 * 2.0) + 1.0))}; call(G.one5_1445, undefined, t153303, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// feelOf 48446
Value w10243(const Call& c) { (void)c;     Value R6_66392 = c[0]; 
return (truthy(get(R6_66392, NM(2186), SITE(93186))) ? get(R6_66392, NM(2186), SITE(93182)) : (truthy(({ const Value t153962 = get(R6_66392, NM(706), SITE(93184)); truthy(t153962) ? t153962 : get(R6_66392, NM(699), SITE(93185)); })) ? TX(364) : (less(get(R6_66392, NM(707), SITE(93183)), Value(0.64), 3) ? TX(11798) : TX(265))));
}
// function 49933
Value w10322(const Call& c) { (void)c;     Value x_66613 = c[0]; 
return listed({x_66613, Value(1.3), x_66613, Value(3.66), Value(0.13), TX(6245)});
}
// kitOf4 51050
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66800 = c[0]; Value type_66801 = c[1]; 
return ({ const Value t154765 = ({ const Value t154764 = ({ const bool t154762 = equal(get(land2_66800, NM(80), SITE(93776)), TX(56)); !t154762 ? Value(t154762) : element(G.ALPS_1640, type_66801); }); truthy(t154764) ? t154764 : ({ Value t154763 = G.LAND_1641; element(t154763, get(land2_66800, NM(80), SITE(93777))); }); }); truthy(t154765) ? t154765 : TX(1114); });
}
// tail 51688
Value w10445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_67067 = c[0]; Value half6_67068 = c[1]; Value rel_67069 = c[2]; 
return Value((num(add(add(gap3_67067, Value((2.0 * num(half6_67068)))), Value(3.0))) / Jmax(1.0, num(rel_67069))));
}
// other 51814
Value w10452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67138 = c[0]; 
return ({ const Value t155658 = get(get(self, NM(790), SITE(94730)), NM(117), SITE(94731)); ({ const Value t155659[] = {Value(function(w10453, "", 1, {s2_67138}, 2))}; invoke(t155658, NM(73), SITE(94732), t155659, uint32_t(1)); }); });
}
// find 52536
Value w10517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67487 = c[0]; Value t_67488 = c[1]; Value me_67489 = c[2]; Value W9_67490 = c[3]; Value t156500 = c[4]; if (t156500.undef()) t156500 = ({ const Value t156501 = self; ({ const Value t156502[] = {o_67487, t_67488, me_67489, W9_67490}; invoke(t156501, NM(100), SITE(95597), t156502, uint32_t(4)); }); }); Value list5_67491 = t156500; 
Value E2_67492 = ({ const Value t156503 = self; ({ const Value t156504[] = {o_67487, W9_67490}; invoke(t156503, NM(1420), SITE(95598), t156504, uint32_t(2)); }); }); Value h4_67493 = ({ const Value t156505[] = {o_67487}; call(G.halfOf_1700, undefined, t156505, uint32_t(1)); }); Value z0_67494 = ({ const Value t156506 = self; ({ const Value t156507[] = {o_67487}; invoke(t156506, NM(493), SITE(95599), t156507, uint32_t(1)); }); }); Value lo_67495 = add(add(get(E2_67492, NM(319), SITE(95600)), h4_67493), Value(0.05)); double hi_67496 = ((num(get(E2_67492, NM(320), SITE(95601))) - num(h4_67493)) - 0.05);
if (less(Value(hi_67496), lo_67495, 0)) {
return null;
}
for (Walk t156508(listed({Value(G.GAP2_1701), Value(G.TIGHT2_1702)})); t156508.next();) { Value gap3_67497 = t156508.now();
{
Box* best2_67498 = box(null);
Value at19_67499 = Value(function(w10518, "at19", 2, {lo_67495, Value(hi_67496), o_67487, z0_67494, h4_67493, list5_67491, gap3_67497, E2_67492, me_67489, Value(reinterpret_cast<uint64_t>(best2_67498), 0), self}, 2));
{ double l_67505 = 0.0;
for (; ({ double t156510 = l_67505; (t156510 < std::floor(num(add(get(get(E2_67492, NM(806), SITE(95602)), NM(126), SITE(95603)), Value(0.02))))); }); (l_67505 = (l_67505 + 1.0))) {
(void)({ const Value t156511[] = {Value(({ double t156513 = G.OURS_289; (t156513 + ({ double t156512 = G.LANE_288; (t156512 * l_67505); })); })), Value(0.0)}; call(at19_67499, undefined, t156511, uint32_t(2)); });
} }
{ double l_67506 = 0.0;
for (; ({ double t156515 = l_67506; (t156515 < std::floor(num(add(get(get(E2_67492, NM(806), SITE(95604)), NM(302), SITE(95605)), Value(0.02))))); }); (l_67506 = (l_67506 + 1.0))) {
(void)({ const Value t156516[] = {({ Value t156519 = ({ const Value t156517[] = {get(E2_67492, NM(806), SITE(95606))}; call(G.base_295, undefined, t156517, uint32_t(1)); }); add(t156519, Value(({ double t156518 = G.LANE_288; (t156518 * l_67506); }))); }), Value(0.0)}; call(at19_67499, undefined, t156516, uint32_t(2)); });
} }
(void)({ const Value t156520[] = {z0_67494, Value(0.0)}; call(at19_67499, undefined, t156520, uint32_t(2)); });
(void)({ const Value t156521[] = {lo_67495, Value(0.2)}; call(at19_67499, undefined, t156521, uint32_t(2)); });
(void)({ const Value t156522[] = {Value(hi_67496), Value(0.2)}; call(at19_67499, undefined, t156522, uint32_t(2)); });
for (Walk t156523(list5_67491); t156523.next();) { Value e_67507 = t156523.now();
{
(void)({ const Value t156524[] = {Value(((num(get(e_67507, NM(60), SITE(95607))) - num(h4_67493)) - num(gap3_67497))), Value(0.12)}; call(at19_67499, undefined, t156524, uint32_t(2)); });
(void)({ const Value t156525[] = {add(add(get(e_67507, NM(129), SITE(95608)), h4_67493), gap3_67497), Value(0.12)}; call(at19_67499, undefined, t156525, uint32_t(2)); });
}
}
if (truthy(best2_67498->v)) {
return best2_67498->v;
}
}
}
return null;
}
// carries 52726
Value w10543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67622 = c[0]; Value v_67623 = c[1]; 
Value T6_67624 = get(self, NM(790), SITE(95819)); Value q2_67625 = get(T6_67624, NM(732), SITE(95820));
(void)({ const Value t156781 = null; set(self, NM(2967), t156781, SITE(95821)); t156781; });
if (((!less(v_67623, Value(0.3), 1) || !truthy(get(self, NM(484), SITE(95822)))) || !truthy(get(self, NM(3009), SITE(95823))))) {
return undefined;
}
double home2_67626 = (num(({ Value t156782 = get(q2_67625, NM(126), SITE(95824)); add(t156782, get(q2_67625, NM(302), SITE(95825))); })) - 1.0);
if (less(get(T6_67624, NM(143), SITE(95826)), Value((home2_67626 + 0.12)), 0)) {
{
if (truthy(({ const Value t156783 = self; ({ const Value t156784[] = {s2_67622, Value((10.0 + (num(v_67623) * 4.6))), Value((home2_67626 + ({ double t156785 = G.SLIM_1712; Jmax(t156785, num(get(self, NM(62), SITE(95827)))); })))}; invoke(t156783, NM(101), SITE(95828), t156784, uint32_t(3)); }); }))) {
{
(void)({ const bool t156786 = false; set(self, NM(3009), Value(t156786), SITE(95829)); t156786; });
(void)({ const double t156790 = ({ Value t156789 = get(self, NM(152), SITE(95830)); Jmin(num(t156789), (num(({ const Value t156787 = self; ({ const Value t156788[] = {s2_67622, v_67623}; invoke(t156787, NM(1892), SITE(95831), t156788, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t156790), SITE(95832)); t156790; });
}
}
return undefined;
}
}
Value E2_67627 = ((({ Value t156794 = get(T6_67624, NM(502), SITE(95834)); (num(t156794) - num(({ const Value t156793 = get(self, NM(3025), SITE(95835)); !t156793.none() ? t156793 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1649), {Value(0.0)}) : ({ const Value t156791 = self; ({ const Value t156792[] = {s2_67622, Value((10.0 + (num(v_67623) * 4.6)))}; invoke(t156791, NM(101), SITE(95833), t156792, uint32_t(2)); }); }));
if (!truthy(E2_67627)) {
return undefined;
}
double m3_67628 = Jmax(0.1, (num(get(T6_67624, NM(143), SITE(95836))) - home2_67626)); double need3_67629 = ((m3_67628 / Jmax(0.12, Jmin(1.45, (num(v_67623) * 0.11)))) + 0.6); double wait_67630 = (((num(get(E2_67627, NM(550), SITE(95837))) / num(v_67623)) - need3_67629) - 0.3); Value go4_67631 = ((wait_67630 <= 0.0) ? Value(!truthy(({ const Value t156795 = self; ({ const Value t156796[] = {s2_67622, v_67623, Value(home2_67626), Value(0.0), Value(Jmin(0.7, (need3_67629 * 0.6)))}; invoke(t156795, NM(3026), SITE(95838), t156796, uint32_t(5)); }); }))) : ({ const Value t156801 = ({ const Value t156797 = self; ({ const Value t156798[] = {s2_67622, v_67623, Value(home2_67626), Value((wait_67630 - 0.1)), Value((wait_67630 + need3_67629))}; invoke(t156797, NM(3026), SITE(95839), t156798, uint32_t(5)); }); }); !truthy(t156801) ? t156801 : Value(!truthy(({ const Value t156799 = self; ({ const Value t156800[] = {s2_67622, v_67623, Value(home2_67626), Value(0.0), Value((need3_67629 + 0.3))}; invoke(t156799, NM(3026), SITE(95840), t156800, uint32_t(5)); }); }))); }));
if (!truthy(go4_67631)) {
{
(void)({ const double t156802 = Jmax(0.0, wait_67630); set(self, NM(2967), Value(t156802), SITE(95841)); t156802; });
return undefined;
}
}
(void)({ const bool t156803 = false; set(self, NM(3009), Value(t156803), SITE(95842)); t156803; });
(void)({ const double t156806 = (num(({ const Value t156804 = self; ({ const Value t156805[] = {s2_67622, v_67623}; invoke(t156804, NM(1892), SITE(95843), t156805, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t156806), SITE(95844)); t156806; });
(void)({ const bool t156807 = true; set(self, NM(2062), Value(t156807), SITE(95845)); t156807; });
(void)({ Value t156810 = get(self, NM(1972), SITE(95848)); ({ const Value t156809 = add(({ const Value t156808 = get(get(self, NM(1972), SITE(95846)), NM(3027), SITE(95847)); truthy(t156808) ? t156808 : Value(0.0); }), Value(1.0)); set(t156810, NM(3027), t156809, SITE(95849)); t156809; }); });
return undefined;
}
// waits 53246
Value w10579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67887 = c[0]; Value t_67888 = c[1]; 
return ({ const bool t157487 = (less(t_67888, ({ const Value t157482 = self; ({ const Value t157483[] = {o_67887}; invoke(t157482, NM(1764), SITE(96533), t157483, uint32_t(1)); }); }), 1) && less(t_67888, Value(13.0), 0)); !t157487 ? Value(t157487) : ({ const Value t157485 = o_67887; Value t157484 = get(t157485, NM(3037), SITE(96534)); if (t157484.none()) { t157484 = Value(less(({ const Value t157486 = get(self, NM(790), SITE(96536)); invoke(t157486, NM(1383), SITE(96537), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t157485, NM(3037), t157484, SITE(96535)); } t157484; }); });
}
// step 53904
Value w10624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68199 = c[0]; Value dt_68200 = c[1]; Value A3_68201 = c[2]; Value gap3_68202 = c[3]; Value want_68203 = c[4]; Value N8_68204 = c[5]; 
Value T6_68205 = get(self, NM(790), SITE(97653)); Value v_68206 = get(T6_68205, NM(296), SITE(97654));
Value small11_68207 = ({ const Value t158528 = ({ const bool t158522 = less(N8_68204, Value(2.0), 0); t158522 ? Value(t158522) : ({ const Value t158521 = get(o_68199, NM(225), SITE(97655)); !truthy(t158521) ? t158521 : Value(less(get(o_68199, NM(1286), SITE(97656)), Value(1.0), 0)); }); }); truthy(t158528) ? t158528 : Value(less(({ double t158527 = ({ Value t158525 = ({ const Value t158523 = self; ({ const Value t158524[] = {o_68199}; invoke(t158523, NM(1320), SITE(97657), t158524, uint32_t(1)); }); }); (num(t158525) * G.LANE4_1723); }); add(Value(t158527), ({ const Value t158526[] = {o_68199}; call(G.halfOf_1700, undefined, t158526, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t158534 = get(o_68199, NM(2986), SITE(97658)); !truthy(t158534) ? t158534 : ({ const Value t158533 = ({ const bool t158531 = ((!truthy(small11_68207) || ({ Value t158529 = get(self, NM(12), SITE(97659)); less(t158529, Value((G.GONE_1727 + 1.0)), 2); })) || ({ Value t158530 = get(o_68199, NM(2987), SITE(97660)); !equal(t158530, ({ 0.0; undefined; })); })); t158531 ? Value(t158531) : get(o_68199, NM(1135), SITE(97661)); }); truthy(t158533) ? t158533 : Value(({ Value t158532 = get(o_68199, NM(2691), SITE(97662)); !equal(t158532, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t158535 = self; ({ const Value t158536[] = {o_68199}; invoke(t158535, NM(1122), SITE(97663), t158536, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t158547 = ({ const Value t158546 = ({ const Value t158545 = ({ const Value t158544 = ({ const Value t158542 = ({ const Value t158541 = ({ const Value t158539 = ({ const bool t158538 = ((!truthy(small11_68207) || less(get(o_68199, NM(370), SITE(97664)), Value(0.0), 0)) || ({ Value t158537 = get(self, NM(12), SITE(97665)); less(t158537, Value((G.GONE_1727 + 1.0)), 2); })); t158538 ? Value(t158538) : get(o_68199, NM(822), SITE(97666)); }); truthy(t158539) ? t158539 : get(o_68199, NM(2957), SITE(97667)); }); truthy(t158541) ? t158541 : Value(({ Value t158540 = get(o_68199, NM(2987), SITE(97668)); !equal(t158540, ({ 0.0; undefined; })); })); }); truthy(t158542) ? t158542 : get(o_68199, NM(1135), SITE(97669)); }); truthy(t158544) ? t158544 : Value(({ Value t158543 = get(o_68199, NM(2691), SITE(97670)); !equal(t158543, ({ 0.0; undefined; })); })); }); truthy(t158545) ? t158545 : Value(less(get(o_68199, NM(3062), SITE(97671)), Value(0.0), 1)); }); truthy(t158546) ? t158546 : get(o_68199, NM(776), SITE(97672)); }); truthy(t158547) ? t158547 : get(o_68199, NM(15), SITE(97673)); }))) {
return undefined;
}
Value need3_68208 = ({ const Value t158548 = self; ({ const Value t158549[] = {o_68199}; invoke(t158548, NM(1320), SITE(97674), t158549, uint32_t(1)); }); }); Value L22_68209 = ({ Value t158550 = get(o_68199, NM(85), SITE(97675)); add(t158550, get(T6_68205, NM(85), SITE(97676))); });
if (equal(get(o_68199, NM(2986), SITE(97677)), Value(2.0))) {
{
if (less(gap3_68202, Value((((-num(L22_68209)) - 3.0) - (0.2 * Jmax(0.0, num(v_68206))))), 0)) {
{
({ const Value t158551 = get(self, NM(1972), SITE(97678)); const Value t158553 = get(t158551, NM(1625), SITE(97679)); const double t158554 = (num(t158553) + 1.0); set(t158551, NM(1625), Value(t158554), SITE(97680)); t158554; });
(void)({ const Value t158555 = self; ({ const Value t158556[] = {o_68199}; invoke(t158555, NM(1122), SITE(97681), t158556, uint32_t(1)); }); });
(void)({ const double t158557 = 0.0; set(o_68199, NM(2517), Value(t158557), SITE(97682)); t158557; });
return undefined;
}
}
if (((({ Value t158558 = get(o_68199, NM(103), SITE(97683)); less(t158558, get(T6_68205, NM(103), SITE(97684)), 0); }) && less(v_68206, Value(0.5), 1)) && ((less(v_68206, Value((num(want_68203) - 1.0)), 1) || (less(gap3_68202, Value(((-num(L22_68209)) * 0.7)), 1) && ({ Value t158562 = ({ const Value t158559 = self; ({ const Value t158560[] = {o_68199}; invoke(t158559, NM(166), SITE(97685), t158560, uint32_t(1)); }); }); less(t158562, Value((1.0 + (({ Value t158561 = get(o_68199, NM(296), SITE(97686)); (num(t158561) * num(get(o_68199, NM(296), SITE(97687)))); }) / 6.0))), 0); }))) || ((less(v_68206, add(get(o_68199, NM(296), SITE(97688)), Value(1.0)), 1) && less(get(T6_68205, NM(1154), SITE(97689)), Value(0.4), 1)) && less(gap3_68202, Value(((-num(L22_68209)) / 2.0)), 1))))) {
{
(void)({ const double t158563 = 3.0; set(o_68199, NM(2986), Value(t158563), SITE(97690)); t158563; });
({ const Value t158564 = get(self, NM(1972), SITE(97691)); const Value t158566 = get(t158564, NM(1257), SITE(97692)); const double t158567 = (num(t158566) + 1.0); set(t158564, NM(1257), Value(t158567), SITE(97693)); t158567; });
}
} else {
{
if (({ Value t158568 = add(need3_68208, Value(0.04)); less(t158568, get(o_68199, NM(1136), SITE(97694)), 1); })) {
(void)({ const double t158569 = Jmin(1.0, num(add(need3_68208, Value(0.06)))); set(o_68199, NM(1136), Value(t158569), SITE(97695)); t158569; });
}
if ((((less(gap3_68202, Value(1.0), 1) && !truthy(({ const Value t158570 = self; ({ const Value t158571[] = {o_68199}; invoke(t158570, NM(159), SITE(97696), t158571, uint32_t(1)); }); }))) && ({ double t158572 = (Jpow((num(get(o_68199, NM(296), SITE(97697))) - num(v_68206)), 2.0) / 8.0); (t158572 < (num(gap3_68202) - 0.5)); })) && (({ const Value t158573 = o_68199; const Value t158575 = get(t158573, NM(3063), SITE(97698)); const double t158576 = (num(t158575) - num(dt_68200)); set(t158573, NM(3063), Value(t158576), SITE(97699)); t158576; }) < 0.0))) {
{
(void)({ const double t158577 = 0.25; set(o_68199, NM(3063), Value(t158577), SITE(97700)); t158577; });
if (!truthy(({ const Value t158578 = self; ({ const Value t158579[] = {o_68199, gap3_68202, need3_68208, want_68203, Value(true)}; invoke(t158578, NM(1306), SITE(97701), t158579, uint32_t(5)); }); }))) {
{
(void)({ const Value t158580 = self; ({ const Value t158581[] = {o_68199}; invoke(t158580, NM(1122), SITE(97702), t158581, uint32_t(1)); }); });
(void)({ const double t158582 = 1.0; set(o_68199, NM(2986), Value(t158582), SITE(97703)); t158582; });
return undefined;
}
}
}
}
(void)({ const Value t158583 = self; ({ const Value t158584[] = {o_68199, gap3_68202, need3_68208}; invoke(t158583, NM(761), SITE(97704), t158584, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_68199, NM(2986), SITE(97705)), Value(3.0))) {
{
if ((less(gap3_68202, Value(1.2), 1) || ({ Value t158585 = get(o_68199, NM(103), SITE(97706)); less(t158585, get(T6_68205, NM(103), SITE(97707)), 1); }))) {
{
(void)({ const Value t158586 = self; ({ const Value t158587[] = {o_68199}; invoke(t158586, NM(1122), SITE(97708), t158587, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t158588 = self; ({ const Value t158589[] = {o_68199, gap3_68202, need3_68208}; invoke(t158588, NM(761), SITE(97709), t158589, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t158593 = ({ const bool t158592 = less(need3_68208, add(get(o_68199, NM(81), SITE(97710)), Value(0.02)), 0); t158592 ? Value(t158592) : ({ const Value t158590 = self; ({ const Value t158591[] = {o_68199}; invoke(t158590, NM(159), SITE(97711), t158591, uint32_t(1)); }); }); }); truthy(t158593) ? t158593 : Value(less(gap3_68202, Value((((-num(get(o_68199, NM(85), SITE(97712)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_68199, NM(2986), SITE(97713)))) {
(void)({ const Value t158594 = self; ({ const Value t158595[] = {o_68199}; invoke(t158594, NM(1122), SITE(97714), t158595, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_68201, NM(425), SITE(97715)), T6_68205) && !truthy(({ const Value t158598 = ({ const Value t158596 = get(T6_68205, NM(1154), SITE(97716)); !truthy(t158596) ? t158596 : Value(less(gap3_68202, Value((40.0 + (num(get(o_68199, NM(296), SITE(97717))) * 4.0))), 0)); }); !truthy(t158598) ? t158598 : Value((equal(get(A3_68201, NM(425), SITE(97718)), null) || (equal(get(get(A3_68201, NM(425), SITE(97719)), NM(2986), SITE(97720)), Value(2.0)) && ({ Value t158597 = get(get(A3_68201, NM(425), SITE(97721)), NM(103), SITE(97722)); less(t158597, get(o_68199, NM(103), SITE(97723)), 1); })))); }))) || less(want_68203, add(v_68206, Value(1.6)), 0)) || less(gap3_68202, Value((25.0 + (num(get(o_68199, NM(296), SITE(97724))) * 7.0))), 1)) || (std::fabs(num(v_68206)) > 23.0))) {
{
if (truthy(get(o_68199, NM(2986), SITE(97725)))) {
(void)({ const Value t158599 = self; ({ const Value t158600[] = {o_68199}; invoke(t158599, NM(1122), SITE(97726), t158600, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1850), SITE(97727)), Value(2.0), 1) && ({ Value t158602 = ({ const Value t158601 = get(o_68199, NM(3064), SITE(97728)); truthy(t158601) ? t158601 : Value(0.0); }); less(t158602, Value((G.BACK_1728 - 2.5)), 1); }))) {
(void)({ const double t158603 = (G.BACK_1728 - 2.5); set(o_68199, NM(3064), Value(t158603), SITE(97729)); t158603; });
}
if (!truthy(get(o_68199, NM(2986), SITE(97730)))) {
{
(void)({ const double t158604 = 1.0; set(o_68199, NM(2986), Value(t158604), SITE(97731)); t158604; });
(void)({ const double t158605 = 0.0; set(o_68199, NM(3058), Value(t158605), SITE(97732)); t158605; });
({ const Value t158606 = get(self, NM(1972), SITE(97733)); const Value t158608 = get(t158606, NM(1713), SITE(97734)); const double t158609 = (num(t158608) + 1.0); set(t158606, NM(1713), Value(t158609), SITE(97735)); t158609; });
(void)({ const double t158611 = (less(v_68206, Value((num(want_68203) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t158610 = T6_68205; invoke(t158610, NM(1383), SITE(97736), nullptr, uint32_t(0)); })))) : 0.0); set(o_68199, NM(3063), Value(t158611), SITE(97737)); t158611; });
}
}
(void)({ const Value t158612 = o_68199; const Value t158614 = get(t158612, NM(3058), SITE(97738)); const Value t158615 = add(t158614, dt_68200); set(t158612, NM(3058), t158615, SITE(97739)); t158615; });
if ((({ const Value t158616 = o_68199; const Value t158618 = get(t158616, NM(3063), SITE(97740)); const double t158619 = (num(t158618) - num(dt_68200)); set(t158616, NM(3063), Value(t158619), SITE(97741)); t158619; }) > 0.0)) {
return undefined;
}
(void)({ const double t158620 = 0.2; set(o_68199, NM(3063), Value(t158620), SITE(97742)); t158620; });
if (truthy(({ const Value t158621 = self; ({ const Value t158622[] = {o_68199, gap3_68202, need3_68208, want_68203}; invoke(t158621, NM(1306), SITE(97743), t158622, uint32_t(4)); }); }))) {
{
(void)({ const double t158623 = 2.0; set(o_68199, NM(2986), Value(t158623), SITE(97744)); t158623; });
(void)({ const Value t158624 = self; ({ const Value t158625[] = {o_68199, gap3_68202, need3_68208}; invoke(t158624, NM(761), SITE(97745), t158625, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_68199, NM(1283), SITE(97746)), Value(4.0)) && (std::fabs(num(v_68206)) < 3.0))) {
(void)({ const Value t158626 = self; ({ const Value t158627[] = {o_68199}; invoke(t158626, NM(774), SITE(97747), t158627, uint32_t(1)); }); });
}
}
return undefined;
}
// photo 56698
Value w10943(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// function 57892
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value __69723 = c[0]; Value i_69724 = c[1]; 
double x_69725 = ({ double t162426 = ((-0.56) + ((0.94 * ({ double t162424 = Jmod(num(i_69724), 10.0); (t162424 + (0.5 * double(i32(num(({ const Value t162423[] = {Value((num(i_69724) / 10.0))}; call(G.floor2_1872, undefined, t162423, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t162426 + (0.02 * num(({ const Value t162425[] = {Value(3.0), i_69724}; call(G.hash_268, undefined, t162425, uint32_t(2)); })))); }); double y_69726 = ({ double t162429 = (0.92 - (0.085 * num(({ const Value t162427[] = {Value((num(i_69724) / 10.0))}; call(G.floor2_1872, undefined, t162427, uint32_t(1)); })))); (t162429 + (0.02 * num(({ const Value t162428[] = {Value(4.0), i_69724}; call(G.hash_268, undefined, t162428, uint32_t(2)); })))); }); double r4_69727 = (0.013 + (0.006 * num(({ const Value t162430[] = {Value(8.0), i_69724}; call(G.hash_268, undefined, t162430, uint32_t(2)); }))));
return glue({TX(89), Value((x_69725 - r4_69727)), TX(67), Value(y_69726), TX(72), Value(r4_69727), TX(67), Value(r4_69727), TX(2757), Value((2.0 * r4_69727)), TX(11857), Value(r4_69727), TX(67), Value(r4_69727), TX(2757), Value(((-2.0) * r4_69727)), TX(11858)});
}
// colour 60741
Value w11054(const Call& c) { (void)c;     Value q2_69905 = c[0]; 
return ({ const Value t162730 = ({ const Value t162729 = ({ const Value t162728 = ({ const Value t162727 = ({ const Value t162725 = global(NM(122), SITE(101270)); ({ const Value t162726[] = {q2_69905}; invoke(t162725, NM(785), SITE(101271), t162726, uint32_t(1)); }); }); !truthy(t162727) ? t162727 : Value(equal(lengthOf(q2_69905, SITE(101272)), Value(3.0))); }); !truthy(t162728) ? t162728 : Value(equal(Value(kindOf(element(q2_69905, 0.0))), TX(1960))); }); !truthy(t162729) ? t162729 : Value(equal(Value(kindOf(element(q2_69905, 1.0))), TX(1960))); }); !truthy(t162730) ? t162730 : Value(equal(Value(kindOf(element(q2_69905, 2.0))), TX(1960))); });
}
// function 60893
Value w11072(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_69971 = c.fn->held_()[0]; const Value n3_69970 = c.fn->held_()[1]; const double m3_69972 = num(c.fn->held_()[2]);  Value __69979 = c[0]; Value i_69980 = c[1]; 
return ({ const Value t162863 = self; ({ const Value t162864[] = {Value(f11071(i_69980, n3_69970, m3_69972)), side8_69971}; invoke(t162863, NM(2526), SITE(101381), t162864, uint32_t(2)); }); });
}
// tracks 60974
Value w11087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70058 = c[0]; 
Value R6_70059 = get(({ const Value t163028 = get(self, NM(4), SITE(101500)); ({ const Value t163029[] = {X_70058}; invoke(t163028, NM(480), SITE(101501), t163029, uint32_t(1)); }); }), NM(329), SITE(101502));
return Value(!!truthy(({ Value t163031; t163031 = ({ const Value t163032 = get(R6_70059, NM(461), SITE(101503)); if (t163032.none()) goto L163030; ({ const Value t163033[] = {Value(function(w11088, "", 1, {self}, 2))}; invoke(t163032, NM(73), SITE(101504), t163033, uint32_t(1)); }); }); L163030: t163031; })));
}
// clamp6 61349
Value w11146(const Call& c) { (void)c;     Value x_70246 = c[0]; Value t163459 = c[1]; if (t163459.undef()) t163459 = Value(0.0); Value a2_70247 = t163459; Value t163460 = c[2]; if (t163460.undef()) t163460 = Value(1.0); Value b_70248 = t163460; 
return (less(x_70246, a2_70247, 0) ? a2_70247 : (less(x_70246, b_70248, 1) ? b_70248 : x_70246));
}
// guest 61606
static Sleeper g11180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70339 = c[0]; Value there2_70340 = c[1]; Value t163828 = c[2]; if (t163828.undef()) t163828 = Value(0.0); Value i_70341 = t163828; 
Value p_70342 = get(self, NM(124), SITE(102153));
Value a2_70343 = undefined;
if (truthy(there2_70340)) {
{
(void)(a2_70343 = ({ const Value t163829 = S44_70339; ({ const Value t163830[] = {({ const Value t163831 = S44_70339; ({ const Value t163832[] = {TX(1131)}; invoke(t163831, NM(425), SITE(102154), t163832, uint32_t(1)); }); }), ({ Value t163833 = get(p_70342, NM(1074), SITE(102155)); add(t163833, Value((truthy(double(i32(num(i_70341)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_2056, NM(149), SITE(102156))}; invoke(t163829, NM(716), SITE(102157), t163830, uint32_t(3)); }); }));
(void)({ const bool t163834 = true; set(a2_70343, NM(664), Value(t163834), SITE(102158)); t163834; });
if (equal(get(a2_70343, NM(84), SITE(102159)), TX(2561))) {
(void)({ Value t163836 = a2_70343; ({ const Value t163835 = ({ 0.0; undefined; }); set(t163836, NM(84), t163835, SITE(102160)); t163835; }); });
}
if (truthy(({ const Value t163843 = ({ const bool t163840 = !looseEqual(get(p_70342, NM(790), SITE(102161)), null); !t163840 ? Value(t163840) : ({ const bool t163839 = equal(i_70341, Value(0.0)); t163839 ? Value(t163839) : ({ const Value t163837 = S44_70339; ({ const Value t163838[] = {Value(0.35)}; invoke(t163837, NM(124), SITE(102162), t163838, uint32_t(1)); }); }); }); }); !truthy(t163843) ? t163843 : ({ const Value t163841 = get(self, NM(1165), SITE(102163)); ({ const Value t163842[] = {null}; invoke(t163841, NM(443), SITE(102164), t163842, uint32_t(1)); }); }); }))) {
{
(void)({ Value t163846 = a2_70343; ({ const Value t163845 = ({ Value t163844 = get(p_70342, NM(790), SITE(102165)); add(t163844, Value((truthy(element(get(self, NM(1165), SITE(102166)), 0.0)) ? 0.62 : (-0.62)))); }); set(t163846, NM(7), t163845, SITE(102167)); t163845; }); });
(void)({ Value t163848 = a2_70343; ({ const Value t163847 = add(get(G.IN_2056, NM(149), SITE(102168)), Value(0.3)); set(t163848, NM(493), t163847, SITE(102169)); t163847; }); });
(void)(co_await Each{({ const Value t163849 = self; ({ const Value t163850[] = {a2_70343, ({ const Value t163851 = S44_70339; ({ const Value t163852[] = {Value(20.0), Value(80.0)}; invoke(t163851, NM(126), SITE(102170), t163852, uint32_t(2)); }); })}; invoke(t163849, NM(244), SITE(102171), t163850, uint32_t(2)); }); })});
}
} else {
{
Value q2_70344 = ({ const Value t163853 = self; ({ const Value t163854[] = {S44_70339}; invoke(t163853, NM(1044), SITE(102172), t163854, uint32_t(1)); }); });
(void)({ Value t163856 = a2_70343; ({ const Value t163855 = get(q2_70344, NM(7), SITE(102173)); set(t163856, NM(7), t163855, SITE(102174)); t163855; }); });
(void)({ Value t163858 = a2_70343; ({ const Value t163857 = get(q2_70344, NM(493), SITE(102175)); set(t163858, NM(493), t163857, SITE(102176)); t163857; }); });
(void)(co_await Each{({ const Value t163859 = a2_70343; ({ const Value t163860[] = {({ const Value t163861 = S44_70339; ({ const Value t163862[] = {TX(117), TX(1442), TX(1209)}; invoke(t163861, NM(1128), SITE(102177), t163862, uint32_t(3)); }); }), ({ const Value t163863 = S44_70339; ({ const Value t163864[] = {Value(1.0), Value(5.0)}; invoke(t163863, NM(126), SITE(102178), t163864, uint32_t(2)); }); })}; invoke(t163859, NM(1131), SITE(102179), t163860, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_70343 = ({ const Value t163865 = S44_70339; ({ const Value t163866[] = {TX(1131), ({ const Value t163867 = S44_70339; ({ const Value t163868[] = {TX(13), TX(9)}; invoke(t163867, NM(1128), SITE(102180), t163868, uint32_t(2)); }); }), Value(23.7)}; invoke(t163865, NM(1129), SITE(102181), t163866, uint32_t(3)); }); }));
}
if (!truthy(there2_70340)) {
{
(void)(co_await Each{({ const Value t163869 = a2_70343; ({ const Value t163870[] = {get(p_70342, NM(1074), SITE(102182)), Value(24.2)}; invoke(t163869, NM(1127), SITE(102183), t163870, uint32_t(2)); }); })});
(void)({ const Value t163871 = S44_70339; ({ const Value t163872[] = {TX(1589), Value((-20.0)), a2_70343}; invoke(t163871, NM(1113), SITE(102184), t163872, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t163873 = self; ({ const Value t163874[] = {a2_70343, ({ const Value t163875 = S44_70339; ({ const Value t163876[] = {Value(9.0), Value(38.0)}; invoke(t163875, NM(126), SITE(102185), t163876, uint32_t(2)); }); })}; invoke(t163873, NM(2588), SITE(102186), t163874, uint32_t(2)); }); })});
if (truthy(({ const bool t163879 = !truthy(there2_70340); !t163879 ? Value(t163879) : ({ const Value t163877 = S44_70339; ({ const Value t163878[] = {Value(0.6)}; invoke(t163877, NM(124), SITE(102187), t163878, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t163880 = self; ({ const Value t163881[] = {a2_70343, ({ const Value t163882 = S44_70339; ({ const Value t163883[] = {Value(40.0), Value(150.0)}; invoke(t163882, NM(126), SITE(102188), t163883, uint32_t(2)); }); })}; invoke(t163880, NM(244), SITE(102189), t163881, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t163884 = a2_70343; ({ const Value t163885[] = {get(p_70342, NM(1074), SITE(102190)), Value(24.2)}; invoke(t163884, NM(1127), SITE(102191), t163885, uint32_t(2)); }); })});
(void)({ const Value t163886 = S44_70339; ({ const Value t163887[] = {TX(1589), Value((-22.0)), a2_70343}; invoke(t163886, NM(1113), SITE(102192), t163887, uint32_t(3)); }); });
if (truthy(({ const Value t163888 = S44_70339; ({ const Value t163889[] = {Value(0.25)}; invoke(t163888, NM(124), SITE(102193), t163889, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t163890 = a2_70343; ({ const Value t163891[] = {({ const Value t163892 = S44_70339; ({ const Value t163893[] = {TX(1121), TX(498), TX(1122), TX(1178)}; invoke(t163892, NM(1128), SITE(102194), t163893, uint32_t(4)); }); }), ({ const Value t163894 = S44_70339; ({ const Value t163895[] = {Value(3.0), Value(9.0)}; invoke(t163894, NM(126), SITE(102195), t163895, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t163896 = S44_70339; ({ const Value t163897[] = {TX(1074), TX(498), TX(1123)}; invoke(t163896, NM(1128), SITE(102196), t163897, uint32_t(3)); }); })})}; invoke(t163890, NM(1131), SITE(102197), t163891, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t163898 = a2_70343; ({ const Value t163899[] = {Value(0.0), made(SHAPE(560), {Value(23.7)})}; invoke(t163898, NM(143), SITE(102198), t163899, uint32_t(2)); }); })});
co_return undefined;
}
Value w11180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// laneZ 62439
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value d_70632 = c[0]; Value off3_70633 = c[1]; 
return Value((30.0 - num(({ const Value t164744[] = {d_70632, off3_70633}; call(G.lat_2008, undefined, t164744, uint32_t(2)); }))));
}
// behind 63166
Value w11286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70898 = c[0]; Value i_70899 = c[1]; Value things21_70900 = c[2]; Value m3_70901 = c[3]; 
Value b_70902 = ({ const Value t165738 = self; ({ const Value t165739[] = {g_70898, i_70899, m3_70901}; invoke(t165738, NM(148), SITE(103523), t165739, uint32_t(3)); }); });
return Value(!truthy(({ const Value t165740 = things21_70900; ({ const Value t165741[] = {Value(function(w11287, "", 1, {b_70902}, 2))}; invoke(t165740, NM(73), SITE(103524), t165741, uint32_t(1)); }); })));
}
// door 64950
Value w11339(const Call& c) { (void)c;     Value S44_71062 = c[0]; 
return ({ const Value t166412 = get(get(S44_71062, NM(1136), SITE(104029)), NM(1073), SITE(104030)); !t166412.none() ? t166412 : get(S44_71062, NM(7), SITE(104031)); });
}
// function 68055
static Sleeper g11392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71212 = c[0]; 
Value s2_71213 = ({ const Value t167227 = S44_71212; ({ const Value t167228[] = {TX(13), TX(9)}; invoke(t167227, NM(1128), SITE(104637), t167228, uint32_t(2)); }); }); Value a2_71214 = ({ const Value t167229 = S44_71212; ({ const Value t167230[] = {({ const Value t167231 = S44_71212; ({ const Value t167232[] = {TX(1119), TX(1342), TX(53)}; invoke(t167231, NM(1128), SITE(104638), t167232, uint32_t(3)); }); }), s2_71213}; invoke(t167229, NM(1129), SITE(104639), t167230, uint32_t(2)); }); }); Value b_71215 = ({ const Value t167233 = S44_71212; ({ const Value t167234[] = {TX(772), get(a2_71214, NM(7), SITE(104640)), add(get(S44_71212, NM(493), SITE(104641)), Value(0.08)), made(SHAPE(344), {({ const Value t167235 = S44_71212; ({ const Value t167236[] = {TX(887), TX(1395), TX(519), TX(1282)}; invoke(t167235, NM(1128), SITE(104642), t167236, uint32_t(4)); }); }), ({ const Value t167237 = S44_71212; ({ const Value t167238[] = {Value(0.4)}; invoke(t167237, NM(124), SITE(104643), t167238, uint32_t(1)); }); })})}; invoke(t167233, NM(411), SITE(104644), t167234, uint32_t(4)); }); });
(void)({ const double t167239 = 4.0; set(a2_71214, NM(297), Value(t167239), SITE(104645)); t167239; });
(void)({ const Value t167242 = ({ const Value t167240 = S44_71212; ({ const Value t167241[] = {TX(519), TX(887)}; invoke(t167240, NM(1128), SITE(104646), t167241, uint32_t(2)); }); }); set(a2_71214, NM(469), t167242, SITE(104647)); t167242; });
(void)({ const double t167243 = 1.0; set(a2_71214, NM(462), Value(t167243), SITE(104648)); t167243; });
Value roll5_71216 = Value(function(w11393, "roll5", 2, {a2_71214, b_71215, S44_71212}, 0));
if (truthy(({ const Value t167244 = S44_71212; ({ const Value t167245[] = {Value(0.3)}; invoke(t167244, NM(124), SITE(104649), t167245, uint32_t(1)); }); }))) {
(void)({ const Value t167246 = S44_71212; ({ const Value t167247[] = {TX(1403), Value((-20.0)), a2_71214}; invoke(t167246, NM(1113), SITE(104650), t167247, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167248[] = {get(S44_71212, NM(7), SITE(104651))}; call(roll5_71216, undefined, t167248, uint32_t(1)); })});
(void)({ const double t167249 = 0.0; set(a2_71214, NM(723), Value(t167249), SITE(104652)); t167249; });
(void)(co_await Each{({ const Value t167250 = a2_71214; ({ const Value t167251[] = {TX(499), Value(1.0)}; invoke(t167250, NM(1131), SITE(104653), t167251, uint32_t(2)); }); })});
(void)({ const Value t167252 = a2_71214; const Value t167254 = get(t167252, NM(7), SITE(104654)); const Value t167255 = add(t167254, Value(0.5)); set(t167252, NM(7), t167255, SITE(104655)); t167255; });
(void)(co_await Each{({ const Value t167256 = a2_71214; ({ const Value t167257[] = {TX(1121), ({ const Value t167258 = S44_71212; ({ const Value t167259[] = {Value(6.0), Value(10.0)}; invoke(t167258, NM(126), SITE(104656), t167259, uint32_t(2)); }); }), made(SHAPE(181), {TX(1259)})}; invoke(t167256, NM(1131), SITE(104657), t167257, uint32_t(3)); }); })});
if (truthy(({ const Value t167260 = S44_71212; ({ const Value t167261[] = {Value(0.4)}; invoke(t167260, NM(124), SITE(104658), t167261, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167262 = a2_71214; ({ const Value t167263[] = {TX(1568), ({ const Value t167264 = S44_71212; ({ const Value t167265[] = {Value(5.0), Value(12.0)}; invoke(t167264, NM(126), SITE(104659), t167265, uint32_t(2)); }); }), made(SHAPE(298), {TX(1579), Value((-1.0))})}; invoke(t167262, NM(1131), SITE(104660), t167263, uint32_t(3)); }); })});
(void)({ const Value t167266 = S44_71212; ({ const Value t167267[] = {TX(2289), Value((-26.0)), a2_71214}; invoke(t167266, NM(1113), SITE(104661), t167267, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t167268 = S44_71212; ({ const Value t167269[] = {Value(0.3)}; invoke(t167268, NM(124), SITE(104662), t167269, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167270 = a2_71214; ({ const Value t167271[] = {TX(1122), Value(7.0), made(SHAPE(181), {TX(1490)})}; invoke(t167270, NM(1131), SITE(104663), t167271, uint32_t(3)); }); })});
}
(void)({ const Value t167272 = get(b_71215, NM(7), SITE(104664)); set(a2_71214, NM(7), t167272, SITE(104665)); t167272; });
(void)(co_await Each{({ const Value t167273[] = {(equal(s2_71213, TX(13)) ? add(element(get(S44_71212, NM(603), SITE(104666)), 1.0), Value(3.0)) : Value((num(element(get(S44_71212, NM(603), SITE(104667)), 0.0)) - 3.0)))}; call(roll5_71216, undefined, t167273, uint32_t(1)); })});
co_return undefined;
}
Value w11392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68098
static Sleeper g11395(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71222 = c.fn->held_()[0]; const Value b_71223 = c.fn->held_()[1];  
while (!truthy(get(a2_71222, NM(1135), SITE(104703)))) {
{
(void)({ const Value t167316 = ({ Value t167315 = get(a2_71222, NM(7), SITE(104704)); add(t167315, Value((num(get(a2_71222, NM(370), SITE(104705))) * 0.6))); }); set(b_71223, NM(7), t167316, SITE(104706)); t167316; });
(void)({ const Value t167317 = get(a2_71222, NM(370), SITE(104707)); set(b_71223, NM(370), t167317, SITE(104708)); t167317; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167318 = true; set(b_71223, NM(1135), Value(t167318), SITE(104709)); t167318; });
co_return undefined;
}
Value w11395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68454
Value w11432(const Call& c) { (void)c;   const Value S44_71303 = c.fn->held_()[0]; const bool walks2_71306 = truthy(c.fn->held_()[1]); const Value to2_71313 = c.fn->held_()[2];  Value b_71323 = c[0]; Value i_71324 = c[1]; 
return ({ const Value t168081 = Value(function(w11433, "", 0, {S44_71303, i_71324, b_71323, Value(walks2_71306), to2_71313}, 0)); call(t168081, undefined, nullptr, uint32_t(0)); });
}
// car 69866
static Sleeper g11517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169297 = c[0]; if (t169297.undef()) t169297 = Value(object()); Value o_71618 = t169297; 
Value g_71619 = ({ const Value t169298 = get(get(self, NM(1083), SITE(106177)), NM(1516), SITE(106178)); ({ const Value t169299[] = {({ Obj* t169300 = object(3); t169300->put(NM(761), Value(true)); t169300->put(NM(776), TX(1561)); copyInto(t169300, o_71618); Value{t169300}; })}; invoke(t169298, NM(3124), SITE(106179), t169299, uint32_t(1)); }); });
if (!truthy(g_71619)) {
co_return null;
}
(void)({ const Value t169301 = get(self, NM(1508), SITE(106180)); ({ const Value t169302[] = {g_71619}; invoke(t169301, NM(2), SITE(106181), t169302, uint32_t(1)); }); });
(void)({ const Value t169303 = self; set(g_71619, NM(2202), t169303, SITE(106182)); t169303; });
(void)(co_await Each{({ const Value t169304 = self; ({ const Value t169305[] = {Value(function(w11518, "", 0, {g_71619}, 2)), Value(75.0)}; invoke(t169304, NM(1142), SITE(106183), t169305, uint32_t(2)); }); })});
if (less(get(g_71619, NM(174), SITE(106184)), Value(0.0), 0)) {
{
(void)({ const bool t169306 = false; set(g_71619, NM(761), Value(t169306), SITE(106185)); t169306; });
co_return null;
}
}
(void)(co_await Each{({ const Value t169307 = self; ({ const Value t169308[] = {Value(0.8)}; invoke(t169307, NM(1069), SITE(106186), t169308, uint32_t(1)); }); })});
co_return ({ const Value t169309 = self; ({ const Value t169310[] = {g_71619}; invoke(t169309, NM(3143), SITE(106187), t169310, uint32_t(1)); }); });
}
Value w11517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before 70214
Value w11568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_71755 = ({ const Value t169847 = self; ({ const Value t169848[] = {Value(0.0), G.CALM2_2205}; invoke(t169847, NM(1128), SITE(106730), t169848, uint32_t(2)); }); });
if (!truthy(p_71755)) {
return undefined;
}
Value S44_71756 = ({ const Value t169849 = self; ({ const Value t169850[] = {p_71755, get(p_71755, NM(1044), SITE(106731))}; invoke(t169849, NM(1103), SITE(106732), t169850, uint32_t(2)); }); }); double T6_71757 = (6.0 + (40.0 * num(({ const Value t169851 = self; invoke(t169851, NM(1383), SITE(106733), nullptr, uint32_t(0)); }))));
{ try {
{ double t_71758 = 0.0;
for (; truthy(({ const bool t169856 = (t_71758 < T6_71757); !t169856 ? Value(t169856) : ({ const Value t169854 = get(self, NM(3147), SITE(106734)); ({ const Value t169855[] = {S44_71756}; invoke(t169854, NM(443), SITE(106735), t169855, uint32_t(1)); }); }); })); (void)(t_71758 = (t_71758 + 0.1))) {
{
(void)({ const Value t169857 = self; const Value t169859 = get(t169857, NM(174), SITE(106736)); const Value t169860 = add(t169859, Value(0.1)); set(t169857, NM(174), t169860, SITE(106737)); t169860; });
if (!truthy(({ const Value t169861 = S44_71756; ({ const Value t169862[] = {Value(0.1)}; invoke(t169861, NM(681), SITE(106738), t169862, uint32_t(1)); }); }))) {
(void)({ const Value t169863 = self; ({ const Value t169864[] = {S44_71756}; invoke(t169863, NM(101), SITE(106739), t169864, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t169852) { (void)t169852; Value e_71759 = t169852.v;
(void)({ const Value t169865 = self; ({ const Value t169866[] = {S44_71756}; invoke(t169865, NM(101), SITE(106740), t169866, uint32_t(1)); }); });
if (truthy(get(self, NM(3148), SITE(106741)))) {
throw Thrown{({ const Value t169867 = global(NM(50), SITE(106742)); ({ const Value t169868[] = {e_71759, made(SHAPE(1794), {get(p_71755, NM(80), SITE(106743))})}; invoke(t169867, NM(55), SITE(106744), t169868, uint32_t(2)); }); })};
}
} }
(void)({ const double t169869 = 0.0; set(get(self, NM(143), SITE(106745)), NM(82), Value(t169869), SITE(106746)); t169869; });
return undefined;
}
// function 70306
Value w11592(const Call& c) { (void)c;   const Value E2_71818 = c.fn->held_()[0]; const double near15_71819 = num(c.fn->held_()[1]);  Value q2_71831 = c[0]; 
return (truthy(E2_71818) ? ({ Value t170074 = get(E2_71818, NM(103), SITE(106956)); add(t170074, Value(((num(q2_71831) - num(get(E2_71818, NM(103), SITE(106957)))) * near15_71819))); }) : q2_71831);
}
// toner 70478
Value w11629(const Call& c) { (void)c;     Value K2_71970 = c[0]; Value t170385 = c[1]; if (t170385.undef()) t170385 = Value(0.0); Value k_71971 = t170385; 
return (truthy(get(K2_71970, NM(1082), SITE(107223))) ? Value(function(w11630, "", 1, {K2_71970}, 2)) : Value(function(w11631, "", 1, {K2_71970, k_71971}, 2)));
}
// stool 70697
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72163 = c[0]; Value a2_72164 = c[1]; Value x_72165 = c[2]; Value y_72166 = c[3]; Value m3_72167 = c[4]; Value t_72168 = c[5]; Value line10_72169 = c[6]; 
Value P15_72170 = ({ const Value t170665[] = {K2_72163, a2_72164, x_72165, y_72166, m3_72167, line10_72169}; call(G.pen2_2212, undefined, t170665, uint32_t(6)); });
(void)({ const Value t170666 = P15_72170; ({ const Value t170667[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t170668[] = {({ const Value t170669 = get(a2_72164, NM(512), SITE(107365)); truthy(t170669) ? t170669 : TX(1277); })}; call(t_72168, undefined, t170668, uint32_t(1)); })}; invoke(t170666, NM(581), SITE(107366), t170667, uint32_t(2)); }); });
return undefined;
}
// mower 70949
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72489 = c[0]; Value a2_72490 = c[1]; Value x_72491 = c[2]; Value y_72492 = c[3]; Value m3_72493 = c[4]; Value t_72494 = c[5]; Value line10_72495 = c[6]; 
Value P15_72496 = ({ const Value t171116[] = {K2_72489, a2_72490, x_72491, y_72492, m3_72493, line10_72495}; call(G.pen2_2212, undefined, t171116, uint32_t(6)); });
(void)({ const Value t171117 = P15_72496; ({ const Value t171118[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t171119[] = {TX(1277)}; call(t_72494, undefined, t171119, uint32_t(1)); })}; invoke(t171117, NM(476), SITE(107604), t171118, uint32_t(5)); }); });
(void)({ const Value t171120[] = {P15_72496, t_72494, Value((-0.26)), Value(0.11)}; call(G.wheel3_2213, undefined, t171120, uint32_t(4)); });
(void)({ const Value t171121[] = {P15_72496, t_72494, Value(0.26), Value(0.11)}; call(G.wheel3_2213, undefined, t171121, uint32_t(4)); });
(void)({ const Value t171122 = P15_72496; ({ const Value t171123[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t171124[] = {TX(520)}; call(t_72494, undefined, t171124, uint32_t(1)); }), Value(0.035)}; invoke(t171122, NM(49), SITE(107605), t171123, uint32_t(3)); }); });
return undefined;
}
// grill 70974
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72531 = c[0]; Value a2_72532 = c[1]; Value x_72533 = c[2]; Value y_72534 = c[3]; Value m3_72535 = c[4]; Value t_72536 = c[5]; Value line10_72537 = c[6]; 
Value P15_72538 = ({ const Value t171164[] = {K2_72531, a2_72532, x_72533, y_72534, m3_72535, line10_72537}; call(G.pen2_2212, undefined, t171164, uint32_t(6)); });
(void)({ const Value t171165 = P15_72538; ({ const Value t171166[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t171167[] = {TX(2322)}; call(t_72536, undefined, t171167, uint32_t(1)); })}; invoke(t171165, NM(49), SITE(107623), t171166, uint32_t(2)); }); });
(void)({ const Value t171168 = P15_72538; ({ const Value t171169[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t171170[] = {TX(2322)}; call(t_72536, undefined, t171170, uint32_t(1)); })}; invoke(t171168, NM(49), SITE(107624), t171169, uint32_t(2)); }); });
(void)({ const Value t171171 = P15_72538; ({ const Value t171172[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t171173[] = {TX(11933)}; call(t_72536, undefined, t171173, uint32_t(1)); })}; invoke(t171171, NM(581), SITE(107625), t171172, uint32_t(2)); }); });
{ double i_72539 = 0.0;
for (; (i_72539 < 4.0); (i_72539 = (i_72539 + 1.0))) {
(void)({ const Value t171175 = P15_72538; ({ const Value t171176[] = {Value(((-0.26) + (i_72539 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t171177[] = {TX(12008)}; call(t_72536, undefined, t171177, uint32_t(1)); }), Value(false)}; invoke(t171175, NM(476), SITE(107626), t171176, uint32_t(6)); }); });
} }
(void)({ const Value t171178 = G.THINGS_2215; ({ const Value t171179[] = {K2_72531, made(SHAPE(1810), {Value(0.9), Value(0.25), Value(1.0)}), x_72533, y_72534, m3_72535, t_72536}; invoke(t171178, NM(573), SITE(107627), t171179, uint32_t(6)); }); });
return undefined;
}
// function 72180
Value w11744(const Call& c) { (void)c;   const double s2_72712 = num(c.fn->held_()[0]);  Value q3_72718 = c[0]; 
return Value(less(get(q3_72718, NM(101), SITE(108202)), Value((s2_72712 - 420.0)), 1));
}
// near15 72305
bool f11756(double c2_72810, Value q2_72790) { Globals& G = *now_; 
return (({ double t172108 = std::fabs((num(get(q2_72790, NM(493), SITE(108413))) - c2_72810)); (t172108 < G.CLEAR3_2241); }) || (equal(get(q2_72790, NM(1221), SITE(108414)), TX(1794)) && ({ double t172111 = ({ double t172109 = (num(get(q2_72790, NM(1097), SITE(108415))) - c2_72810); (t172109 * (num(get(q2_72790, NM(493), SITE(108416))) - c2_72810)); }); (t172111 <= ({ double t172110 = G.CLEAR3_2241; (t172110 * std::fabs((num(get(q2_72790, NM(493), SITE(108417))) - c2_72810))); })); })));
}
// join 72712
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72898 = c[0]; Value b_72899 = c[1]; Value k_72900 = c[2]; 
Value h4_72901 = ({ const Value t172195[] = {Value((0.5 + ((0.5 * (num(a2_72898) - num(b_72899))) / num(k_72900))))}; call(G.clamp4_264, undefined, t172195, uint32_t(1)); });
return ({ Value t172197 = add(b_72899, Value(((num(a2_72898) - num(b_72899)) * num(h4_72901)))); add(t172197, Value(({ double t172196 = (num(k_72900) * num(h4_72901)); (t172196 * (1.0 - num(h4_72901))); }))); });
}
// place2 73462
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73497 = c[0]; 
double d_73498 = ({ Value t173045 = get(get(get(K2_73497, NM(602), SITE(108553)), NM(575), SITE(108554)), NM(608), SITE(108555)); (num(t173045) - num(get(K2_73497, NM(603), SITE(108556)))); });
(void)(d_73498 = ({ double t173048 = d_73498; (t173048 - ({ double t173047 = G.TAU25_2291; (t173047 * Jround(({ double t173046 = d_73498; (t173046 / G.TAU25_2291); }))); })); }));
Value q2_73499 = ({ const Value t173049[] = {Value(d_73498), Value((-1.25)), Value(1.25)}; call(G.clamp4_264, undefined, t173049, uint32_t(3)); }); Value round14_73500 = get(get(K2_73497, NM(268), SITE(108557)), NM(15), SITE(108558));
return made(SHAPE(1831), {Value(d_73498), ({ Value t173053 = ({ Value t173051 = get(get(K2_73497, NM(476), SITE(108559)), NM(7), SITE(108560)); add(t173051, Value((({ Value t173050 = get(K2_73497, NM(595), SITE(108561)); (num(t173050) - num(get(get(K2_73497, NM(476), SITE(108562)), NM(7), SITE(108563)))); }) / 2.0))); }); add(t173053, Value(({ Value t173052 = get(K2_73497, NM(116), SITE(108564)); (num(t173052) * (truthy(round14_73500) ? d_73498 : std::tan(num(q2_73499)))); }))); }), Value(({ Value t173057 = get(K2_73497, NM(856), SITE(108565)); (num(t173057) - ({ double t173056 = ({ Value t173055 = get(K2_73497, NM(116), SITE(108566)); (num(t173055) * std::tan(num(({ const Value t173054[] = {get(get(get(K2_73497, NM(602), SITE(108567)), NM(575), SITE(108568)), NM(605), SITE(108569)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t173054, uint32_t(3)); })))); }); (t173056 / (truthy(round14_73500) ? 1.0 : std::cos(num(q2_73499)))); })); })), Value((1.0 - num(({ const Value t173058[] = {Value(std::fabs(d_73498)), Value(0.8), Value(1.35)}; call(G.ease_267, undefined, t173058, uint32_t(3)); }))))});
}
// bell2 73724
Value w11911(const Call& c) { (void)c;     Value x_73501 = c[0]; const Value t173059 = listOf(c[1]); Value m3_73502 = element(t173059, 0.0); Value w_73503 = element(t173059, 1.0); 
return Value(std::exp((-Jpow(((num(x_73501) - num(m3_73502)) / num(w_73503)), 2.0))));
}
// function 76152
Value w12060(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74187 = c.fn->held_()[0]; const double side8_74205 = num(c.fn->held_()[1]); const Value st6_74195 = c.fn->held_()[2]; const Value time_74190 = c.fn->held_()[3]; const Value P15_74192 = c.fn->held_()[4]; const Value snow2_74203 = c.fn->held_()[5];   
(void)({ const Value t175682 = c2_74187; ({ const Value t175683[] = {Value(({ double t175685 = ((side8_74205 * 0.35) * num(({ const Value t175684[] = {st6_74195, Value(0.42), Value(0.55)}; call(G.ease_267, undefined, t175684, uint32_t(3)); }))); (t175685 * std::fabs(std::sin((num(time_74190) * 2.2)))); }))}; invoke(t175682, NM(279), SITE(110915), t175683, uint32_t(1)); }); });
(void)({ const Value t175686 = c2_74187; invoke(t175686, NM(119), SITE(110916), nullptr, uint32_t(0)); });
for (Walk t175687(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t175687.next();) { Value X_74229 = t175687.now();
{
(void)({ const Value t175688 = c2_74187; ({ const Value t175689[] = {X_74229, Value(0.0)}; invoke(t175688, NM(326), SITE(110917), t175689, uint32_t(2)); }); });
(void)({ const Value t175690 = c2_74187; ({ const Value t175691[] = {Value((num(X_74229) * 0.95)), Value(0.82)}; invoke(t175690, NM(276), SITE(110918), t175691, uint32_t(2)); }); });
}
}
(void)({ const Value t175692 = c2_74187; invoke(t175692, NM(291), SITE(110919), nullptr, uint32_t(0)); });
(void)({ const Value t175694 = ({ const Value t175693[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74192, undefined, t175693, uint32_t(1)); }); set(c2_74187, NM(27), t175694, SITE(110920)); t175694; });
(void)({ const Value t175695 = c2_74187; invoke(t175695, NM(119), SITE(110921), nullptr, uint32_t(0)); });
(void)({ const Value t175696 = c2_74187; ({ const Value t175697[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_2380)}; invoke(t175696, NM(324), SITE(110922), t175697, uint32_t(7)); }); });
(void)({ const Value t175698 = c2_74187; invoke(t175698, NM(204), SITE(110923), nullptr, uint32_t(0)); });
(void)({ const Value t175699 = snow2_74203; set(c2_74187, NM(27), t175699, SITE(110924)); t175699; });
(void)({ const Value t175700 = c2_74187; invoke(t175700, NM(204), SITE(110925), nullptr, uint32_t(0)); });
(void)({ const Value t175701 = c2_74187; invoke(t175701, NM(291), SITE(110926), nullptr, uint32_t(0)); });
return undefined;
}
// fronts 76789
Value w12115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74589 = c[0]; 
const Value t176578 = K2_74589; needObject(t176578); Value c2_74590 = get(t176578, NM(186), SITE(111713)); Value box11_74591 = get(t176578, NM(476), SITE(111714)); Value right2_74592 = get(t176578, NM(595), SITE(111715)); Value f3_74593 = get(t176578, NM(116), SITE(111716)); Value s2_74594 = get(t176578, NM(103), SITE(111717)); Value st6_74595 = get(t176578, NM(268), SITE(111718)); Value css12_74596 = get(t176578, NM(555), SITE(111719)); Value mixc18_74597 = get(t176578, NM(556), SITE(111720)); Value L5_74598 = get(t176578, NM(207), SITE(111721)); Value yh_74599 = get(t176578, NM(856), SITE(111722)); Value here3_74600 = get(t176578, NM(501), SITE(111723)); double z_74601 = 9000.0; double clear2_74602 = std::exp(((-6000.0) / num(get(here3_74600, NM(531), SITE(111724)))));
if ((clear2_74602 < 0.04)) {
return undefined;
}
double dX_74603 = 300.0; double W9_74604 = ((dX_74603 * num(f3_74593)) / z_74601); Value dark5_74605 = ({ const Value t176579[] = {({ const Value t176580[] = {get(L5_74598, NM(13), SITE(111725)), get(L5_74598, NM(104), SITE(111726)), Value(0.55)}; call(mixc18_74597, undefined, t176580, uint32_t(3)); }), get(L5_74598, NM(579), SITE(111727)), Value(0.1)}; call(mixc18_74597, undefined, t176579, uint32_t(3)); }); Value low9_74606 = ({ const Value t176581[] = {get(L5_74598, NM(579), SITE(111728)), get(L5_74598, NM(104), SITE(111729)), Value(0.4)}; call(mixc18_74597, undefined, t176581, uint32_t(3)); }); Value own9_74607 = get(here3_74600, NM(489), SITE(111730)); double top3_74608 = ({ Value t176582 = get(box11_74591, NM(8), SITE(111731)); Jmax(num(t176582), (num(yh_74599) - 210.0)); });
bool any2_74609 = false;
Value l_74610 = Value(array()); Value c0_74611 = ({ const Value t176583 = K2_74589; ({ const Value t176584[] = {s2_74594, Value(1000000000.0)}; invoke(t176583, NM(592), SITE(111732), t176584, uint32_t(2)); }); }); double i0_74612 = std::floor((num(add(s2_74594, Value(((((num(get(box11_74591, NM(7), SITE(111733))) - 60.0) - num(c0_74611)) * z_74601) / num(f3_74593))))) / dX_74603)); double many4_74613 = (std::ceil((((num(right2_74592) - num(get(box11_74591, NM(7), SITE(111734)))) + 120.0) / W9_74604)) + 1.0);
{ double j_74621 = 0.0;
for (; (j_74621 < many4_74613); (j_74621 = (j_74621 + 1.0))) {
{
double X_74622 = ((i0_74612 + j_74621) * dX_74603); Value x_74623 = add(c0_74611, Value((((X_74622 - num(s2_74594)) * num(f3_74593)) / z_74601))); double u_74624 = (X_74622 / 400.0); double i_74625 = std::floor(u_74624); Value a2_74626 = ({ const Value t176586 = self; ({ const Value t176587[] = {Value((i_74625 * 400.0)), get(st6_74595, NM(174), SITE(111735))}; invoke(t176586, NM(3228), SITE(111736), t176587, uint32_t(2)); }); }); Value b_74627 = ({ const Value t176588 = self; ({ const Value t176589[] = {Value(((i_74625 * 400.0) + 400.0)), get(st6_74595, NM(174), SITE(111737))}; invoke(t176588, NM(3228), SITE(111738), t176589, uint32_t(2)); }); }); double q3_74628 = (u_74624 - i_74625); Value r4_74629 = ({ const Value t176590[] = {element(a2_74626, 0.0), element(b_74627, 0.0), Value(q3_74628)}; call(G.mix3_265, undefined, t176590, uint32_t(3)); }); double v_74630 = ({ double t176592 = (num(({ const Value t176591[] = {r4_74629, Value(0.06), Value(0.75)}; call(G.ease_267, undefined, t176591, uint32_t(3)); })) * clear2_74602); (t176592 * (1.0 - (0.6 * num(own9_74607)))); });
if ((v_74630 > 0.02)) {
(void)(any2_74609 = true);
}
(void)({ const Value t176593 = l_74610; ({ const Value t176594[] = {x_74623, Value((v_74630 * (0.72 + (0.28 * num(({ const Value t176595[] = {Value(7.0), Value(3.0), Value((X_74622 / 800.0))}; call(G.noise_269, undefined, t176595, uint32_t(3)); }))))))}; invoke(t176593, NM(2), SITE(111739), t176594, uint32_t(2)); }); });
}
} }
if (!any2_74609) {
return undefined;
}
if (!G.DOM9_2390) {
return undefined;
}
double n3_74614 = (num(lengthOf(l_74610, SITE(111740))) / 2.0); double H7_74615 = 48.0; Value q2_74616 = ({ const Value t176597 = self; Value t176596 = get(t176597, NM(3229), SITE(111741)); if (!truthy(t176596)) { t176596 = ({ const Value t176598 = global(NM(5), SITE(111743)); ({ const Value t176599[] = {TX(19)}; invoke(t176598, NM(41), SITE(111744), t176599, uint32_t(1)); }); }); set(t176597, NM(3229), t176596, SITE(111742)); } t176596; });
if ((!equal(get(q2_74616, NM(29), SITE(111745)), Value(n3_74614)) || !equal(get(q2_74616, NM(42), SITE(111746)), Value(H7_74615)))) {
{
(void)({ const double t176600 = n3_74614; set(q2_74616, NM(29), Value(t176600), SITE(111747)); t176600; });
(void)({ const double t176601 = H7_74615; set(q2_74616, NM(42), Value(t176601), SITE(111748)); t176601; });
}
}
Value d_74617 = ({ const Value t176602 = q2_74616; ({ const Value t176603[] = {TX(20)}; invoke(t176602, NM(43), SITE(111749), t176603, uint32_t(1)); }); }); Value e_74618 = ({ const Value t176604 = d_74617; ({ const Value t176605[] = {Value(0.0), Value(0.0), Value(0.0), Value(H7_74615)}; invoke(t176604, NM(301), SITE(111750), t176605, uint32_t(4)); }); });
(void)({ const Value t176606 = d_74617; ({ const Value t176607[] = {Value(0.0), Value(0.0), Value(n3_74614), Value(H7_74615)}; invoke(t176606, NM(1927), SITE(111751), t176607, uint32_t(4)); }); });
Value hang3_74619 = ({ const Value t176608[] = {Value(({ double t176609 = ((top3_74608 + 20.0) - num(get(box11_74591, NM(8), SITE(111752)))); (t176609 / (num(yh_74599) - num(get(box11_74591, NM(8), SITE(111753))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_264, undefined, t176608, uint32_t(3)); });
(void)({ const Value t176610 = e_74618; ({ const Value t176611[] = {Value(0.0), ({ const Value t176612[] = {dark5_74605, Value(0.0)}; call(css12_74596, undefined, t176612, uint32_t(2)); })}; invoke(t176610, NM(45), SITE(111754), t176611, uint32_t(2)); }); });
(void)({ const Value t176613 = e_74618; ({ const Value t176614[] = {hang3_74619, ({ const Value t176615[] = {dark5_74605, Value(0.0)}; call(css12_74596, undefined, t176615, uint32_t(2)); })}; invoke(t176613, NM(45), SITE(111755), t176614, uint32_t(2)); }); });
(void)({ const Value t176616 = e_74618; ({ const Value t176617[] = {add(hang3_74619, Value(0.3)), ({ const Value t176618[] = {dark5_74605, Value(0.5)}; call(css12_74596, undefined, t176618, uint32_t(2)); })}; invoke(t176616, NM(45), SITE(111756), t176617, uint32_t(2)); }); });
(void)({ const Value t176619 = e_74618; ({ const Value t176620[] = {Value(0.84), ({ const Value t176621[] = {dark5_74605, Value(0.62)}; call(css12_74596, undefined, t176621, uint32_t(2)); })}; invoke(t176619, NM(45), SITE(111757), t176620, uint32_t(2)); }); });
(void)({ const Value t176622 = e_74618; ({ const Value t176623[] = {Value(1.0), ({ const Value t176624[] = {low9_74606, Value(0.5)}; call(css12_74596, undefined, t176624, uint32_t(2)); })}; invoke(t176622, NM(45), SITE(111758), t176623, uint32_t(2)); }); });
(void)({ const Value t176625 = e_74618; set(d_74617, NM(27), t176625, SITE(111759)); t176625; });
{ double i_74631 = 0.0;
for (; (i_74631 < n3_74614); (i_74631 = (i_74631 + 1.0))) {
if (less(element(l_74610, ((i_74631 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t176627 = Jmin(1.0, num(element(l_74610, ((i_74631 * 2.0) + 1.0)))); set(d_74617, NM(30), Value(t176627), SITE(111760)); t176627; });
(void)({ const Value t176628 = d_74617; ({ const Value t176629[] = {Value(i_74631), Value(0.0), Value(1.0), Value(H7_74615)}; invoke(t176628, NM(46), SITE(111761), t176629, uint32_t(4)); }); });
}
}
} }
(void)({ const double t176630 = 1.0; set(d_74617, NM(30), Value(t176630), SITE(111762)); t176630; });
(void)({ const Value t176631 = c2_74590; invoke(t176631, NM(35), SITE(111763), nullptr, uint32_t(0)); });
Value lean6_74620 = ({ const Value t176632[] = {Value(((-num(get(here3_74600, NM(578), SITE(111764)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_264, undefined, t176632, uint32_t(3)); });
(void)({ const Value t176633 = c2_74590; ({ const Value t176634[] = {Value(1.0), Value(0.0), Value((-num(lean6_74620))), Value(1.0), Value((num(lean6_74620) * num(yh_74599))), Value(0.0)}; invoke(t176633, NM(1528), SITE(111765), t176634, uint32_t(6)); }); });
(void)({ const Value t176635 = c2_74590; ({ const Value t176636[] = {q2_74616, element(l_74610, 0.0), get(box11_74591, NM(8), SITE(111766)), Value((n3_74614 * W9_74604)), Value((num(yh_74599) - num(get(box11_74591, NM(8), SITE(111767)))))}; invoke(t176635, NM(47), SITE(111768), t176636, uint32_t(5)); }); });
(void)({ const Value t176637 = c2_74590; invoke(t176637, NM(40), SITE(111769), nullptr, uint32_t(0)); });
return undefined;
}
// extras 78348
Value w12267(const Call& c) { (void)c;      
return undefined;
}
// hung 78511
Value w12276(const Call& c) { (void)c;     Value p_75740 = c[0]; Value t178922 = c[1]; if (t178922.undef()) t178922 = Value(object()); Value s2_75741 = t178922; 
(void)({ const Value t178923 = p_75740; ({ const Value t178924[] = {Value(0.5), Value(0.1), Value(function(w12277, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t178923, NM(664), SITE(113387), t178924, uint32_t(6)); }); });
if (truthy(get(s2_75741, NM(2461), SITE(113388)))) {
(void)({ const Value t178925 = p_75740; ({ const Value t178926[] = {TX(12241), Value(0.0), TX(4705), Value(0.014)}; invoke(t178925, NM(550), SITE(113389), t178926, uint32_t(4)); }); });
}
(void)({ const Value t178927 = p_75740; ({ const Value t178928[] = {Value(0.0), Value(0.0), Value(function(w12278, "", 1, {s2_75741}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t178927, NM(664), SITE(113390), t178928, uint32_t(6)); }); });
return undefined;
}
// soil 79588
Value w12379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76207 = c[0]; Value s2_76208 = c[1]; 
const Value t179840 = K2_76207; needObject(t179840); Value L5_76209 = get(t179840, NM(207), SITE(113949)); Value mixc18_76210 = get(t179840, NM(556), SITE(113950)); Value world_76211 = get(t179840, NM(500), SITE(113951)); Value S44_76212 = ({ const Value t179844 = ({ Value t179842; t179842 = ({ const Value t179843 = get(world_76211, NM(1902), SITE(113952)); if (t179843.none()) goto L179841; get(t179843, NM(93), SITE(113953)); }); L179841: t179842; }); !truthy(t179844) ? t179844 : get(world_76211, NM(1902), SITE(113954)); }); Value c2_76213 = ({ const Value t179845[] = {({ const Value t179846[] = {({ const Value t179847 = L5_76209; ({ const Value t179848[] = {(truthy(S44_76212) ? get(S44_76212, NM(168), SITE(113955)) : ({ const Value t179849[] = {get(world_76211, NM(104), SITE(113956)), ({ const Value t179850 = world_76211; ({ const Value t179851[] = {s2_76208}; invoke(t179850, NM(690), SITE(113957), t179851, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179849, uint32_t(2)); }))}; invoke(t179847, NM(193), SITE(113958), t179848, uint32_t(1)); }); }), get(L5_76209, NM(104), SITE(113959)), Value((0.15 * num(get(L5_76209, NM(65), SITE(113960)))))}; call(mixc18_76210, undefined, t179846, uint32_t(3)); }), ({ const Value t179852[] = {get(L5_76209, NM(579), SITE(113961)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L5_76209, NM(576), SITE(113962)))))}; call(mixc18_76210, undefined, t179852, uint32_t(3)); }), Value((0.32 + (equal(({ Value t179854; t179854 = ({ const Value t179855 = S44_76212; if (t179855.none()) goto L179853; get(t179855, NM(749), SITE(113964)); }); L179853: t179854; }), TX(2605)) ? (0.3 * num(get(L5_76209, NM(576), SITE(113963)))) : 0.0)))}; call(mixc18_76210, undefined, t179845, uint32_t(3)); });
return (truthy(S44_76212) ? ({ const Value t179856[] = {c2_76213, ({ const Value t179857 = get(S44_76212, NM(168), SITE(113965)); ({ const Value t179858[] = {Value(function(w12380, "", 1, {}, 2))}; invoke(t179857, NM(16), SITE(113966), t179858, uint32_t(1)); }); }), Value((0.85 * num(get(L5_76209, NM(65), SITE(113967)))))}; call(mixc18_76210, undefined, t179856, uint32_t(3)); }) : c2_76213);
}
// mix_ 79660
Value w12389(const Call& c) { (void)c;     Value a2_76291 = c[0]; Value b_76292 = c[1]; Value t_76293 = c[2]; 
return add(a2_76291, Value(((num(b_76292) - num(a2_76291)) * num(t_76293))));
}
// street 80731
Value w12422(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76431 = c[0]; Value r4_76432 = c[1]; 
return ({ const Value t180166[] = {({ const Value t180167[] = {get(L5_76431, NM(630), SITE(114128)), r4_76432, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2590, undefined, t180167, uint32_t(5)); })}; call(G.stutter_2592, undefined, t180166, uint32_t(1)); });
}
// at 81551
Value w12478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76769 = c[0]; Value z_76770 = c[1]; 
if (({ Value t180968 = get(self, NM(702), SITE(114696)); !equal(t180968, ({ 0.0; undefined; })); })) {
return get(self, NM(702), SITE(114697));
}
double n3_76771 = 0.0;
while ((({ double t180969 = n3_76771; (t180969 < (num(lengthOf(G.Z3_2624, SITE(114698))) - 1.0)); }) && less(({ Value t180970 = G.Z3_2624; element(t180970, (n3_76771 + 1.0)); }), z_76770, 3))) {
(n3_76771 = (n3_76771 + 1.0));
}
double u_76772 = (({ double t180976 = (n3_76771 + 1.0); less(Value(t180976), lengthOf(G.Z3_2624, SITE(114699)), 0); }) ? ({ double t180975 = (num(z_76770) - num(({ Value t180971 = G.Z3_2624; element(t180971, n3_76771); }))); (t180975 / ({ Value t180974 = ({ Value t180972 = G.Z3_2624; element(t180972, (n3_76771 + 1.0)); }); (num(t180974) - num(({ Value t180973 = G.Z3_2624; element(t180973, n3_76771); }))); })); }) : 0.0); Value a2_76773 = element(({ const Value t180977 = self; ({ const Value t180978[] = {X_76769, ({ Value t180979 = G.Z3_2624; element(t180979, n3_76771); }), Value((700.0 + n3_76771))}; invoke(t180977, NM(42), SITE(114700), t180978, uint32_t(3)); }); }), 0.0);
return ((u_76772 > 0.01) ? ({ const Value t180980[] = {a2_76773, element(({ const Value t180981 = self; ({ const Value t180982[] = {X_76769, ({ Value t180983 = G.Z3_2624; element(t180983, (n3_76771 + 1.0)); }), Value((701.0 + n3_76771))}; invoke(t180981, NM(42), SITE(114701), t180982, uint32_t(3)); }); }), 0.0), Value(u_76772)}; call(G.mix3_265, undefined, t180980, uint32_t(3)); }) : a2_76773);
}
// LANDS 86771
Value w12524(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_4129;
}
// function 86964
Value w12543(const Call& c) { (void)c;     Value __77184 = c[0]; Value e_77185 = c[1]; 
return listed({add(Value(6.0), e_77185), Value((8.0 - (double(i32(num(e_77185)) & i32(1.0)) * 0.5)))});
}
// castlehotel 87353
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77423 = c[0]; Value i_77424 = c[1]; Value T6_77425 = c[2]; 
Value P15_77426 = ({ const Value t182500[] = {K2_77423, T6_77425, made(SHAPE(1565), {({ const Value t182501 = K2_77423; ({ const Value t182502[] = {Value(0.6), get(T6_77425, NM(302), SITE(115544))}; invoke(t182501, NM(34), SITE(115545), t182502, uint32_t(2)); }); }), Value((less(({ const Value t182503 = T6_77425; ({ const Value t182504[] = {Value(1.0)}; invoke(t182503, NM(61), SITE(115546), t182504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t182500, uint32_t(3)); }); Value q2_77427 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_77428 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t182505 = P15_77426; ({ const Value t182506[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T6_77425, NM(1405), SITE(115547))}; invoke(t182505, NM(562), SITE(115548), t182506, uint32_t(2)); }); });
(void)({ const Value t182507 = P15_77426; ({ const Value t182508[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_77427}; invoke(t182507, NM(476), SITE(115549), t182508, uint32_t(5)); }); });
(void)({ const Value t182509 = P15_77426; ({ const Value t182510[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_77424, NM(492), SITE(115550))}; invoke(t182509, NM(569), SITE(115551), t182510, uint32_t(9)); }); });
(void)({ const Value t182511 = P15_77426; ({ const Value t182512[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t182513 = P15_77426; ({ const Value t182514[] = {s2_77428}; invoke(t182513, NM(565), SITE(115552), t182514, uint32_t(1)); }); })}; invoke(t182511, NM(562), SITE(115553), t182512, uint32_t(2)); }); });
for (Walk t182515(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t182515.next();) { const Value t182516 = listOf(t182515.now()); Value a2_77429 = element(t182516, 0.0); Value w_77430 = element(t182516, 1.0); Value h4_77431 = element(t182516, 2.0);
{
(void)({ const Value t182517 = P15_77426; ({ const Value t182518[] = {a2_77429, Value(6.0), w_77430, h4_77431, q2_77427}; invoke(t182517, NM(476), SITE(115554), t182518, uint32_t(5)); }); });
(void)({ const Value t182519 = P15_77426; ({ const Value t182520[] = {add(a2_77429, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_77430) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_77424, NM(492), SITE(115555)), a2_77429)}; invoke(t182519, NM(569), SITE(115556), t182520, uint32_t(9)); }); });
(void)({ const Value t182521 = P15_77426; ({ const Value t182522[] = {listed({listed({Value((num(a2_77429) - 0.6)), add(h4_77431, Value(6.0))}), listed({add(a2_77429, Value((num(w_77430) / 2.0))), add(h4_77431, Value(19.0))}), listed({add(add(a2_77429, w_77430), Value(0.6)), add(h4_77431, Value(6.0))})}), ({ const Value t182523 = P15_77426; ({ const Value t182524[] = {s2_77428}; invoke(t182523, NM(565), SITE(115557), t182524, uint32_t(1)); }); })}; invoke(t182521, NM(562), SITE(115558), t182522, uint32_t(2)); }); });
(void)({ const Value t182525 = P15_77426; ({ const Value t182526[] = {listed({listed({listed({add(a2_77429, Value((num(w_77430) / 2.0))), add(h4_77431, Value(19.0))}), listed({add(a2_77429, Value((num(w_77430) / 2.0))), add(h4_77431, Value(23.0))})})}), get(P15_77426, NM(190), SITE(115559)), Value(0.8)}; invoke(t182525, NM(210), SITE(115560), t182526, uint32_t(3)); }); });
}
}
{ double e_77432 = 0.0;
for (; (e_77432 < 8.0); (e_77432 = (e_77432 + 1.0))) {
{
Value a2_77433 = ({ Value t182528 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t182528, e_77432); });
(void)({ const Value t182529 = P15_77426; ({ const Value t182530[] = {a2_77433, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t182531 = T6_77425; ({ const Value t182532[] = {Value(7.0), Value(e_77432)}; invoke(t182531, NM(61), SITE(115561), t182532, uint32_t(2)); }); }))))), TX(537), Value(e_77432)}; invoke(t182529, NM(574), SITE(115562), t182530, uint32_t(5)); }); });
}
} }
(void)({ const Value t182533 = P15_77426; ({ const Value t182534[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t182533, NM(567), SITE(115563), t182534, uint32_t(3)); }); });
return undefined;
}
// function 87559
Value w12585(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77543 = c.fn->held_()[0]; const Value K2_77542 = c.fn->held_()[1];  Value q2_77552 = c[0]; 
return Value(Jmax(4.0, ({ Value t182916 = element(q2_77552, 1.0); (num(t182916) - ({ double t182915 = ({ double t182914 = (14.0 + (56.0 * num(({ const Value t182913[] = {get(i_77543, NM(492), SITE(115827)), Value(Jround(num(element(q2_77552, 0.0)))), Value(9.0)}; call(G.hash_268, undefined, t182913, uint32_t(3)); })))); (t182914 * num(get(K2_77542, NM(613), SITE(115828)))); }); (t182915 * ((std::fabs(num(element(q2_77552, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// sailboats 87614
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77582 = c[0]; Value i_77583 = c[1]; Value T6_77584 = c[2]; 
(void)({ const Value t182985 = get(K2_77582, NM(186), SITE(115866)); invoke(t182985, NM(35), SITE(115867), nullptr, uint32_t(0)); });
(void)({ const Value t182986 = G.sights3_1378; ({ const Value t182987[] = {K2_77582, i_77583, T6_77584}; invoke(t182986, NM(3269), SITE(115868), t182987, uint32_t(3)); }); });
(void)({ const Value t182988 = get(K2_77582, NM(186), SITE(115869)); invoke(t182988, NM(40), SITE(115870), nullptr, uint32_t(0)); });
return undefined;
}
// hex6 87769
Value w12621(const Call& c) { (void)c;     Value s2_77713 = c[0]; 
return ({ const Value t183269 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t183270[] = {Value(function(w12622, "", 1, {s2_77713}, 2))}; invoke(t183269, NM(16), SITE(116063), t183270, uint32_t(1)); }); });
}
// autumn 88416
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value e_78075 = c[0]; 
return ({ const bool t184066 = (less(get(e_78075, NM(614), SITE(116544)), Value(250.0), 1) && less(get(e_78075, NM(614), SITE(116545)), Value(310.0), 0)); !t184066 ? Value(t184066) : ({ const Value t184065[] = {e_78075}; call(G.day2_2774, undefined, t184065, uint32_t(1)); }); });
}
// function 90327
Value w12876(const Call& c) { (void)c;   const Value r4_78790 = c.fn->held_()[0];  Value q2_78802 = c[0]; Value e_78803 = c[1]; 
return Value(less(({ const Value t185522[] = {add(Value(30.0), e_78803)}; call(r4_78790, undefined, t185522, uint32_t(1)); }), Value(0.75), 0));
}
// duel 91161
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79387 = c[0]; Value q2_79388 = c[1]; Value T6_79389 = c[2]; 
double t_79390 = Jmod(num(get(K2_79387, NM(502), SITE(118672))), 24.0); bool down5_79391 = ((t_79390 > 15.0) && (t_79390 < 21.0)); bool shot2_79392 = ((t_79390 > 14.7) && (t_79390 < 15.0));
for (Walk t187481(listed({Value((-1.0)), Value(1.0)})); t187481.next();) { Value d_79393 = t187481.now();
{
Value X_79394 = ({ Value t187482 = get(q2_79388, NM(103), SITE(118673)); add(t187482, Value((num(d_79393) * 6.5))); }); bool fall3_79395 = (less(d_79393, Value(0.0), 1) && down5_79391);
if (!fall3_79395) {
(void)({ const Value t187483 = K2_79387; ({ const Value t187484[] = {X_79394, get(q2_79388, NM(493), SITE(118674)), made(SHAPE(1934), {(less(d_79393, Value(0.0), 0) ? TX(12598) : TX(12599)), TX(12471), TX(12596), Value(2.0), (less(d_79393, Value(0.0), 0) ? TX(12600) : TX(12601)), (((t_79390 > 14.4) && (t_79390 < 21.0)) ? TX(530) : TX(500)), Value((-num(d_79393)))})}; invoke(t187483, NM(505), SITE(118675), t187484, uint32_t(3)); }); });
} else {
{
Value P15_79396 = ({ const Value t187485[] = {K2_79387, ({ const Value t187486 = K2_79387; ({ const Value t187487[] = {X_79394, get(q2_79388, NM(493), SITE(118676))}; invoke(t187486, NM(592), SITE(118677), t187487, uint32_t(2)); }); }), get(T6_79389, NM(8), SITE(118678)), get(T6_79389, NM(302), SITE(118679)), get(T6_79389, NM(190), SITE(118680))}; call(G.pen4_2825, undefined, t187485, uint32_t(5)); });
(void)({ const Value t187488 = P15_79396; ({ const Value t187489[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t187490 = T6_79389; ({ const Value t187491[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t187490, NM(204), SITE(118681), t187491, uint32_t(1)); }); })}; invoke(t187488, NM(562), SITE(118682), t187489, uint32_t(2)); }); });
(void)({ const Value t187492 = P15_79396; ({ const Value t187493[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t187494 = T6_79389; ({ const Value t187495[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t187494, NM(204), SITE(118683), t187495, uint32_t(1)); }); }), Value(true)}; invoke(t187492, NM(349), SITE(118684), t187493, uint32_t(5)); }); });
(void)({ const Value t187496 = P15_79396; ({ const Value t187497[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t187498 = T6_79389; ({ const Value t187499[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t187498, NM(204), SITE(118685), t187499, uint32_t(1)); }); })}; invoke(t187496, NM(562), SITE(118686), t187497, uint32_t(2)); }); });
}
}
if (shot2_79392) {
{
Value P15_79397 = ({ const Value t187500[] = {K2_79387, ({ const Value t187501 = K2_79387; ({ const Value t187502[] = {X_79394, get(q2_79388, NM(493), SITE(118687))}; invoke(t187501, NM(592), SITE(118688), t187502, uint32_t(2)); }); }), get(T6_79389, NM(8), SITE(118689)), get(T6_79389, NM(302), SITE(118690)), get(T6_79389, NM(190), SITE(118691)), Value((-num(d_79393)))}; call(G.pen4_2825, undefined, t187500, uint32_t(6)); });
(void)({ const Value t187503[] = {K2_79387, ({ const Value t187504 = P15_79397; ({ const Value t187505[] = {Value(0.8)}; invoke(t187504, NM(477), SITE(118692), t187505, uint32_t(1)); }); }), ({ const Value t187506 = P15_79397; ({ const Value t187507[] = {Value(1.15)}; invoke(t187506, NM(560), SITE(118693), t187507, uint32_t(1)); }); }), Value((1.2 * num(get(T6_79389, NM(302), SITE(118694))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2826, undefined, t187503, uint32_t(6)); });
}
}
}
}
{ double j_79398 = 0.0;
for (; (j_79398 < 6.0); (j_79398 = (j_79398 + 1.0))) {
(void)({ const Value t187509 = K2_79387; ({ const Value t187510[] = {Value(({ double t187511 = (num(get(q2_79388, NM(103), SITE(118695))) - 5.0); (t187511 + (j_79398 * 1.9)); })), add(get(q2_79388, NM(493), SITE(118696)), Value(2.4)), ({ Obj* t187512 = object(6); copyInto(t187512, ({ const Value t187513 = K2_79387; ({ const Value t187514[] = {({ Value t187515 = get(q2_79388, NM(495), SITE(118697)); add(t187515, Value(j_79398)); })}; invoke(t187513, NM(631), SITE(118698), t187514, uint32_t(1)); }); })); t187512->put(NM(297), Value(double(i32(j_79398) & i32(1.0)))); t187512->put(NM(469), TX(12602)); t187512->put(NM(361), (truthy(({ const bool t187516 = down5_79391; !t187516 ? Value(t187516) : Value(Jmod(j_79398, 2.0)); })) ? TX(1413) : TX(500))); t187512->put(NM(84), ((j_79398 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t187512->put(NM(370), Value(((j_79398 < 3.0) ? 1.0 : (-1.0)))); Value{t187512}; })}; invoke(t187509, NM(505), SITE(118699), t187510, uint32_t(3)); }); });
} }
return undefined;
}
// snowy5 92326
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value e_79759 = c[0]; 
return ({ const bool t188121 = less(get(e_79759, NM(613), SITE(119035)), Value(0.4), 1); !t188121 ? Value(t188121) : ({ const Value t188120[] = {e_79759}; call(G.day4_2936, undefined, t188120, uint32_t(1)); }); });
}
// function 93729
Value w13155(const Call& c) { (void)c;     const Value t188960 = listOf(c[0]); Value a2_80178 = element(t188960, 0.0); Value b_80179 = element(t188960, 1.0); 
return listed({a2_80178, Value((num(b_80179) - 0.8))});
}
// function 94188
Value w13195(const Call& c) { (void)c;     Value v_80435 = c[0]; 
return Value((num(v_80435) * 0.72));
}
// granitecape 94397
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80545 = c[0]; Value i_80546 = c[1]; Value T6_80547 = c[2]; 
Value o_80548 = ({ const Value t190079[] = {K2_80545, i_80546, T6_80547, Value(10.0)}; call(G.across_2699, undefined, t190079, uint32_t(4)); });
if (!truthy(o_80548)) {
return undefined;
}
Value P15_80549 = ({ const Value t190080[] = {K2_80545, get(o_80548, NM(790), SITE(120213)), made(SHAPE(1565), {Value(Jmax(1.0, (0.85 / num(get(get(o_80548, NM(790), SITE(120214)), NM(302), SITE(120215)))))), Value((less(({ const Value t190081 = T6_80547; ({ const Value t190082[] = {Value(1.0)}; invoke(t190081, NM(61), SITE(120216), t190082, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190080, uint32_t(3)); }); Value s2_80550 = get(i_80546, NM(492), SITE(120217));
(void)({ const Value t190083 = P15_80549; ({ const Value t190084[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t190083, NM(562), SITE(120218), t190084, uint32_t(2)); }); });
{ double e_80551 = 0.0;
for (; (e_80551 < 16.0); (e_80551 = (e_80551 + 1.0))) {
(void)({ const Value t190086[] = {K2_80545, P15_80549, Value(({ double t190088 = ((-70.0) + (e_80551 * 9.0)); (t190088 + (4.0 * num(({ const Value t190087[] = {s2_80550, Value(e_80551)}; call(G.hash_268, undefined, t190087, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t190090 = (9.0 * num(({ const Value t190089[] = {s2_80550, Value(e_80551), Value(1.0)}; call(G.hash_268, undefined, t190089, uint32_t(3)); }))); (t190090 * std::sin(((M_PI * e_80551) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t190091[] = {s2_80550, Value(e_80551), Value(2.0)}; call(G.hash_268, undefined, t190091, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t190092[] = {s2_80550, Value(e_80551), Value(3.0)}; call(G.hash_268, undefined, t190092, uint32_t(3)); }))))), add(s2_80550, Value(e_80551)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2989, undefined, t190086, uint32_t(8)); });
} }
{ double e_80552 = 0.0;
for (; (e_80552 < 8.0); (e_80552 = (e_80552 + 1.0))) {
(void)({ const Value t190094 = P15_80549; ({ const Value t190095[] = {Value(((-40.0) + (e_80552 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_80552 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t190096[] = {s2_80550, Value(e_80552), Value(4.0)}; call(G.hash_268, undefined, t190096, uint32_t(3)); }))))), TX(537), Value(e_80552)}; invoke(t190094, NM(574), SITE(120219), t190095, uint32_t(5)); }); });
} }
(void)({ const Value t190097[] = {K2_80545, P15_80549, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror3_1168, undefined, t190097, uint32_t(6)); });
return undefined;
}
// boulders 95079
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81019 = c[0]; Value q2_81020 = c[1]; Value T6_81021 = c[2]; 
Value P15_81022 = f477(K2_81019, T6_81021, undefined); double n3_81023 = (3.0 + double(i32((num(({ const Value t191306 = T6_81021; ({ const Value t191307[] = {Value(1.0)}; invoke(t191306, NM(61), SITE(120975), t191307, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_81024 = ({ Value t191309; t191309 = ({ const Value t191310 = get(K2_81019, NM(84), SITE(120976)); if (t191310.none()) goto L191308; get(t191310, NM(3296), SITE(120977)); }); L191308: t191309; }); Value c2_81025 = (truthy(g_81024) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t191311 = K2_81019; ({ const Value t191312[] = {({ const Value t191313 = get(K2_81019, NM(207), SITE(120978)); ({ const Value t191314[] = {({ const Value t191319 = ({ Value t191316; t191316 = ({ const Value t191318 = ({ Value t191317 = get(K2_81019, NM(646), SITE(120979)); element(t191317, get(get(K2_81019, NM(501), SITE(120980)), NM(650), SITE(120981))); }); if (t191318.none()) goto L191315; get(t191318, NM(619), SITE(120982)); }); L191315: t191316; }); truthy(t191319) ? t191319 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t191313, NM(193), SITE(120983), t191314, uint32_t(1)); }); }), Value(0.2)}; invoke(t191311, NM(584), SITE(120984), t191312, uint32_t(2)); }); }));
(void)({ const Value t191320 = T6_81021; ({ const Value t191321[] = {get(T6_81021, NM(7), SITE(120985)), get(T6_81021, NM(8), SITE(120986)), Value(3.4)}; invoke(t191320, NM(239), SITE(120987), t191321, uint32_t(3)); }); });
{ double e_81026 = 0.0;
for (; (e_81026 < n3_81023); (e_81026 = (e_81026 + 1.0))) {
(void)({ const Value t191323[] = {P15_81022, ({ double t191326 = (((e_81026 - (n3_81023 / 2.0)) + 0.5) * 2.0); add(Value(t191326), ({ const Value t191324 = T6_81021; ({ const Value t191325[] = {Value((e_81026 + 3.0))}; invoke(t191324, NM(61), SITE(120988), t191325, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_81026, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t191327 = T6_81021; ({ const Value t191328[] = {Value((e_81026 + 9.0))}; invoke(t191327, NM(61), SITE(120989), t191328, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t191329 = T6_81021; ({ const Value t191330[] = {Value((e_81026 + 15.0))}; invoke(t191329, NM(61), SITE(120990), t191330, uint32_t(1)); }); }))))), ({ Value t191331 = get(q2_81020, NM(495), SITE(120991)); add(t191331, Value(e_81026)); }), c2_81025}; call(G.rockOf_3015, undefined, t191323, uint32_t(7)); });
} }
(void)({ const Value t191332[] = {P15_81022, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t191333 = T6_81021; ({ const Value t191334[] = {Value(30.0)}; invoke(t191333, NM(61), SITE(120992), t191334, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_81020, NM(495), SITE(120993)), Value(40.0)), c2_81025}; call(G.rockOf_3015, undefined, t191332, uint32_t(7)); });
return undefined;
}
// muletrain 95188
Value w13309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81092 = c[0]; Value q2_81093 = c[1]; Value T6_81094 = c[2]; 
Value g_81095 = ({ const Value t191454[] = {K2_81092, Value(130.0), Value(1.3), Value((num(({ const Value t191455 = T6_81094; ({ const Value t191456[] = {Value(1.0)}; invoke(t191455, NM(61), SITE(121062), t191456, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191454, uint32_t(4)); }); Value P15_81096 = f477(K2_81092, T6_81094, undefined);
{ double e_81097 = 0.0;
for (; (e_81097 < 5.0); (e_81097 = (e_81097 + 1.0))) {
{
double X_81098 = ({ Value t191460 = ({ Value t191458 = get(q2_81093, NM(103), SITE(121063)); add(t191458, get(g_81095, NM(7), SITE(121064))); }); (num(t191460) - (({ Value t191459 = get(g_81095, NM(370), SITE(121065)); (num(t191459) * e_81097); }) * 3.1)); }); const Value t191463 = listOf(({ const Value t191461 = T6_81094; ({ const Value t191462[] = {Value(X_81098)}; invoke(t191461, NM(81), SITE(121066), t191462, uint32_t(1)); }); })); Value x_81099 = element(t191463, 0.0); Value y_81100 = element(t191463, 1.0); Value Q6_81101 = ({ Value t191465 = ({ Obj* t191464 = object(3); copyInto(t191464, T6_81094); t191464->put(NM(7), x_81099); t191464->put(NM(8), y_81100); Value{t191464}; }); f477(K2_81092, t191465, made(SHAPE(272), {get(g_81095, NM(370), SITE(121067))})); });
(void)({ const Value t191466 = K2_81092; ({ const Value t191467[] = {TX(1218), Value(X_81098), get(q2_81093, NM(493), SITE(121068)), made(SHAPE(1970), {get(g_81095, NM(370), SITE(121069)), Value(({ double t191468 = (num(get(K2_81092, NM(502), SITE(121070))) * 3.0); (t191468 + e_81097); })), Value(1.05), ({ Value t191469 = listed({TX(12892), TX(12539), TX(12893), TX(12894), TX(12895)}); element(t191469, e_81097); })})}; invoke(t191466, NM(1152), SITE(121071), t191467, uint32_t(4)); }); });
if (truthy(e_81097)) {
{
(void)({ const Value t191470 = Q6_81101; ({ const Value t191471[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t191472 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t191472, double(i32(e_81097) & i32(1.0))); })}; invoke(t191470, NM(476), SITE(121072), t191471, uint32_t(5)); }); });
(void)({ const Value t191473 = Q6_81101; ({ const Value t191474[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t191473, NM(210), SITE(121073), t191474, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t191475 = Q6_81101; ({ const Value t191476[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_81094, NM(302), SITE(121074))))))}; invoke(t191475, NM(210), SITE(121075), t191476, uint32_t(3)); }); });
(void)({ const Value t191477 = Q6_81101; ({ const Value t191478[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81094, NM(302), SITE(121076))))))}; invoke(t191477, NM(210), SITE(121077), t191478, uint32_t(3)); }); });
(void)({ const Value t191479 = Q6_81101; ({ const Value t191480[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t191479, NM(349), SITE(121078), t191480, uint32_t(5)); }); });
(void)({ const Value t191481 = Q6_81101; ({ const Value t191482[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t191481, NM(562), SITE(121079), t191482, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// swather 95908
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81532 = c[0]; Value q2_81533 = c[1]; Value T6_81534 = c[2]; 
Value g_81535 = ({ const Value t192540[] = {K2_81532, Value(150.0), Value(1.9), Value((num(({ const Value t192541 = T6_81534; ({ const Value t192542[] = {Value(1.0)}; invoke(t192541, NM(61), SITE(121721), t192542, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192540, uint32_t(4)); }); Value d_81536 = ({ const Value t192543 = get(g_81535, NM(370), SITE(121722)); truthy(t192543) ? t192543 : Value(1.0); }); Value X_81537 = ({ Value t192544 = get(q2_81533, NM(103), SITE(121723)); add(t192544, get(g_81535, NM(7), SITE(121724))); }); const Value t192547 = listOf(({ const Value t192545 = T6_81534; ({ const Value t192546[] = {X_81537}; invoke(t192545, NM(81), SITE(121725), t192546, uint32_t(1)); }); })); Value x_81538 = element(t192547, 0.0); Value y_81539 = element(t192547, 1.0); Value P15_81540 = ({ Value t192549 = ({ Obj* t192548 = object(3); copyInto(t192548, T6_81534); t192548->put(NM(7), x_81538); t192548->put(NM(8), y_81539); Value{t192548}; }); f477(K2_81532, t192549, made(SHAPE(272), {d_81536})); });
(void)({ const Value t192550 = T6_81534; ({ const Value t192551[] = {x_81538, y_81539, Value(3.0)}; invoke(t192550, NM(239), SITE(121726), t192551, uint32_t(3)); }); });
(void)({ const Value t192552 = P15_81540; ({ const Value t192553[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t192552, NM(476), SITE(121727), t192553, uint32_t(5)); }); });
(void)({ const Value t192554 = P15_81540; ({ const Value t192555[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t192554, NM(476), SITE(121728), t192555, uint32_t(5)); }); });
(void)({ const Value t192556 = P15_81540; ({ const Value t192557[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t192556, NM(476), SITE(121729), t192557, uint32_t(5)); }); });
(void)({ const Value t192558 = P15_81540; ({ const Value t192559[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192558, NM(349), SITE(121730), t192559, uint32_t(4)); }); });
(void)({ const Value t192560 = P15_81540; ({ const Value t192561[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192560, NM(349), SITE(121731), t192561, uint32_t(4)); }); });
(void)({ const Value t192562 = P15_81540; ({ const Value t192563[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t192562, NM(476), SITE(121732), t192563, uint32_t(5)); }); });
double w_81541 = (num(get(K2_81532, NM(502), SITE(121733))) * 3.0);
(void)({ const Value t192564 = P15_81540; ({ const Value t192565[] = {({ const Value t192566 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t192567[] = {Value(function(w13389, "", 1, {Value(w_81541)}, 2))}; invoke(t192566, NM(16), SITE(121734), t192567, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t192564, NM(210), SITE(121735), t192565, uint32_t(3)); }); });
return undefined;
}
// aloe 97617
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82375 = c[0]; 
double T6_82377 = (0.24 + (0.3 * num(f13527(1.0, s2_82375)))); Value L5_82378 = Value(array()); Value W9_82379 = Value(array()); double n3_82380 = 11.0;
{ double i_82382 = 0.0;
for (; (i_82382 < n3_82380); (i_82382 = (i_82382 + 1.0))) {
{
double a2_82383 = ((-1.7) + ((3.4 * i_82382) / (n3_82380 - 1.0))); double r4_82384 = (0.36 + (0.06 * num(f13527((3.0 + i_82382), s2_82375)))); double x_82385 = (std::sin(a2_82383) * r4_82384); double y_82386 = (T6_82377 + ((std::cos(a2_82383) * r4_82384) * 0.8));
(void)({ const Value t194413 = L5_82378; ({ const Value t194414[] = {listed({listed({Value((-0.03)), Value((T6_82377 - 0.02))}), listed({Value((x_82385 * 0.55)), Value(((T6_82377 + ((y_82386 - T6_82377) * 0.55)) + 0.05))}), listed({Value(x_82385), Value((y_82386 + 0.03))}), listed({Value((x_82385 * 0.6)), Value(((T6_82377 + ((y_82386 - T6_82377) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T6_82377 - 0.02))})})}; invoke(t194413, NM(2), SITE(122775), t194414, uint32_t(1)); }); });
}
} }
(void)({ const Value t194415 = L5_82378; ({ const Value t194416[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T6_82377 * 0.8))}), listed({Value((-0.05)), Value(T6_82377)}), listed({Value(0.05), Value(T6_82377)}), listed({Value(0.09), Value((T6_82377 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t194415, NM(2), SITE(122776), t194416, uint32_t(1)); }); });
{ double i_82387 = 0.0;
for (; (i_82387 < 3.0); (i_82387 = (i_82387 + 1.0))) {
{
double x_82388 = ((i_82387 - 1.0) * 0.13);
(void)({ const Value t194418 = W9_82379; ({ const Value t194419[] = {({ const Value t194420[] = {Value((x_82388 * 0.3)), Value((T6_82377 + 0.1)), Value(x_82388), Value((0.74 + (0.06 * num(f13527((30.0 + i_82387), s2_82375))))), Value(0.008)}; call(G.stick2_3055, undefined, t194420, uint32_t(5)); }), listed({listed({Value((x_82388 - 0.035)), Value((0.72 + (0.06 * num(f13527((30.0 + i_82387), s2_82375)))))}), listed({Value((x_82388 - 0.02)), Value((0.96 + (0.04 * num(f13527((40.0 + i_82387), s2_82375)))))}), listed({Value((x_82388 + 0.02)), Value((0.96 + (0.04 * num(f13527((40.0 + i_82387), s2_82375)))))}), listed({Value((x_82388 + 0.035)), Value((0.72 + (0.06 * num(f13527((30.0 + i_82387), s2_82375)))))})})}; invoke(t194418, NM(2), SITE(122777), t194419, uint32_t(2)); }); });
}
} }
return ({ const Value t194421[] = {L5_82378, W9_82379}; call(G.many2_3054, undefined, t194421, uint32_t(2)); });
}
// lala 97656
Value w13548(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194459[] = {Value(6.0), G.palm3_3067}; call(G.set6_3053, undefined, t194459, uint32_t(2)); });
}
// protea 97656
Value w13557(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194470[] = {Value(5.0), G.protea_3076}; call(G.set6_3053, undefined, t194470, uint32_t(2)); });
}
// all2 97698
Value w13564(const Call& c) { (void)c;     Value P15_82449 = c[0]; 
return Value(less(get(P15_82449, NM(302), SITE(122806)), Value(4.2), 1));
}
// panes3 97848
Value w13568(const Call& c) { (void)c;     Value a2_82464 = c[0]; Value b_82465 = c[1]; Value n3_82466 = c[2]; Value y02_82467 = c[3]; Value y12_82468 = c[4]; Value t194534 = c[5]; if (t194534.undef()) t194534 = Value(0.08); Value gap3_82469 = t194534; 
Value t_82470 = TX(2);
double w_82471 = (({ double t194535 = (num(b_82465) - num(a2_82464)); (t194535 - (num(gap3_82469) * (num(n3_82466) - 1.0))); }) / num(n3_82466));
{ double i_82472 = 0.0;
for (; less(Value(i_82472), n3_82466, 0); (i_82472 = (i_82472 + 1.0))) {
{
Value x_82473 = add(a2_82464, Value(({ double t194537 = i_82472; (t194537 * num(add(Value(w_82471), gap3_82469))); })));
(void)(t_82470 = ({ Value t194542 = t_82470; add(t194542, glue({TX(89), ({ const Value t194538 = x_82473; ({ const Value t194539[] = {Value(2.0)}; invoke(t194538, NM(437), SITE(122819), t194539, uint32_t(1)); }); }), TX(67), y02_82467, TX(1826), y12_82468, TX(2089), ({ const Value t194540 = add(x_82473, Value(w_82471)); ({ const Value t194541[] = {Value(2.0)}; invoke(t194540, NM(437), SITE(122820), t194541, uint32_t(1)); }); }), TX(1826), y02_82467, TX(4007)})); }));
}
} }
return t_82470;
}
// lions 98092
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82662 = c[0]; Value q2_82663 = c[1]; Value T6_82664 = c[2]; 
(void)({ double t194822 = (num(get(q2_82663, NM(103), SITE(122976))) - 1.5); Value t194823 = add(get(q2_82663, NM(493), SITE(122977)), Value(1.5)); Value t194824 = get(q2_82663, NM(495), SITE(122978)); f2980(K2_82662, TX(2228), Value(t194822), t194823, Value(5.4), t194824, Value(function(w13614, "", 1, {T6_82664}, 2)), undefined, undefined); });
Value n3_82665 = ({ const Value t194825[] = {T6_82664, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3098, undefined, t194825, uint32_t(4)); });
{ double j_82667 = 0.0;
for (; less(Value(j_82667), n3_82665, 0); (j_82667 = (j_82667 + 1.0))) {
(void)({ const Value t194827 = K2_82662; ({ const Value t194828[] = {TX(13037), Value(({ double t194829 = (num(get(q2_82663, NM(103), SITE(122979))) - 3.0); (t194829 + (j_82667 * 2.4)); })), Value(({ Value t194830 = get(q2_82663, NM(493), SITE(122980)); (num(t194830) - (0.6 * double(i32(j_82667) & i32(1.0)))); })), made(SHAPE(2034), {Value((truthy(double(i32(j_82667) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_82667 == 0.0)), Value(({ double t194831 = (num(get(K2_82662, NM(502), SITE(122981))) * 0.8); (t194831 + (j_82667 * 2.0)); })), Value(((std::sin(({ double t194832 = (num(get(K2_82662, NM(502), SITE(122982))) * 0.3); (t194832 + (j_82667 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t194827, NM(1152), SITE(122983), t194828, uint32_t(4)); }); });
} }
if (less(({ const Value t194833 = T6_82664; ({ const Value t194834[] = {Value(5.0)}; invoke(t194833, NM(61), SITE(122984), t194834, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t194835 = K2_82662; ({ const Value t194836[] = {TX(13038), add(get(q2_82663, NM(103), SITE(122985)), Value(4.6)), get(q2_82663, NM(493), SITE(122986)), made(SHAPE(2035), {Value((-1.0)), Value((num(get(K2_82662, NM(502), SITE(122987))) * 0.8))})}; invoke(t194835, NM(1152), SITE(122988), t194836, uint32_t(4)); }); });
}
return undefined;
}
// nguni 98258
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82811 = c[0]; Value q2_82812 = c[1]; Value T6_82813 = c[2]; 
(void)({ Value t195223 = ({ const Value t195222[] = {T6_82813, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_3098, undefined, t195222, uint32_t(4)); }); f2981(K2_82811, q2_82812, T6_82813, TX(1610), t195223, 22.0, made(SHAPE(2018), {Value(function(w13645, "each", 2, {}, 2))})); });
if (less(({ const Value t195224 = T6_82813; ({ const Value t195225[] = {Value(5.0)}; invoke(t195224, NM(61), SITE(123235), t195225, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t195226[] = {K2_82811, ({ const Value t195227[] = {K2_82811, get(q2_82812, NM(495), SITE(123236)), Value((-0.6))}; call(G.day10_3080, undefined, t195227, uint32_t(3)); }), Value(function(w13646, "", 0, {K2_82811, q2_82812}, 2))}; call(G.show_3082, undefined, t195226, uint32_t(3)); });
}
return undefined;
}
// function 98499
Value w13675(const Call& c) { (void)c;   const Value T6_82988 = c.fn->held_()[0];  Value o_82991 = c[0]; 
return ({ const Value t195832 = T6_82988; ({ const Value t195833[] = {o_82991}; invoke(t195832, NM(204), SITE(123611), t195833, uint32_t(1)); }); });
}
// inside6 98568
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82995 = c[0]; Value s2_82996 = c[1]; 
return ({ const Value t195848 = get(K2_82995, NM(207), SITE(123620)); ({ const Value t195849[] = {({ const Value t195850[] = {s2_82996, Value(773.0)}; call(G.hash_268, undefined, t195850, uint32_t(2)); }), ({ const Value t195851[] = {s2_82996, Value(774.0)}; call(G.hash_268, undefined, t195851, uint32_t(2)); })}; invoke(t195848, NM(154), SITE(123621), t195849, uint32_t(2)); }); });
}
// function 99017
Value w13736(const Call& c) { (void)c;   const Value K2_83296 = c.fn->held_()[0]; const Value i_83297 = c.fn->held_()[1];   
{ double j_83311 = 0.0;
for (; (j_83311 < 15.0); (j_83311 = (j_83311 + 1.0))) {
{
double u_83312 = ({ double t196842 = (num(get(K2_83296, NM(502), SITE(124336))) * 0.05); (t196842 + (j_83311 * 1.3)); }); bool w_83313 = (Jmod(j_83311, 3.0) == 0.0); double X_83314 = (({ double t196843 = (num(get(i_83297, NM(103), SITE(124337))) - 19.0); (t196843 + (j_83311 * 2.6)); }) + (w_83313 ? (2.6 * std::sin(u_83312)) : 0.0));
(void)({ const Value t196844 = K2_83296; ({ const Value t196845[] = {Value(X_83314), Value(({ double t196846 = (num(get(i_83297, NM(493), SITE(124338))) - 1.2); (t196846 - (0.4 * Jmod(j_83311, 3.0))); })), ({ Obj* t196847 = object(6); copyInto(t196847, ({ const Value t196848 = K2_83296; ({ const Value t196849[] = {Value(Jmod(num(({ Value t196850 = get(i_83297, NM(492), SITE(124339)); add(t196850, Value(j_83311)); })), 97.0))}; invoke(t196848, NM(631), SITE(124340), t196849, uint32_t(1)); }); })); t196847->put(NM(370), Value(((std::cos(u_83312) > 0.0) ? 1.0 : (-1.0)))); t196847->put(NM(496), (w_83313 ? Value(((2.6 * std::sin(u_83312)) / 0.23)) : ({ 0.0; undefined; }))); t196847->put(NM(152), Value(((Jmod(j_83311, 6.0) == 5.0) ? 0.66 : 1.0))); t196847->put(NM(297), Value(((Jmod(j_83311, 4.0) == 1.0) ? 2.0 : 0.0))); t196847->put(NM(469), TX(2172)); Value{t196847}; })}; invoke(t196844, NM(505), SITE(124341), t196845, uint32_t(3)); }); });
}
} }
return undefined;
}
// X 99817
double f13779(Value e_83605, Value i_83595, Value w_83597, double n3_83600) { 
return ({ double t197808 = (num(get(i_83595, NM(103), SITE(124959))) - num(w_83597)); (t197808 + (((2.0 * num(w_83597)) * num(e_83605)) / n3_83600)); });
}
// greens 100046
Value w13818(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83714 = c[0]; 
const Value t198036 = S44_83714; needObject(t198036); Value P15_83715 = get(t198036, NM(876), SITE(125096)); Value mat5_83716 = get(t198036, NM(559), SITE(125097));
if (less(({ const Value t198037 = S44_83714; ({ const Value t198038[] = {Value(1.0)}; invoke(t198037, NM(61), SITE(125098), t198038, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t198039[] = {S44_83714, Value((-0.6)), ({ const Value t198040 = S44_83714; ({ const Value t198041[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198040, NM(1128), SITE(125099), t198041, uint32_t(2)); }); })}; call(G.sunshade_7676, undefined, t198039, uint32_t(3)); });
}
(void)({ const Value t198042 = P15_83715; ({ const Value t198043[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198044[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_83716, undefined, t198044, uint32_t(1)); })}; invoke(t198042, NM(562), SITE(125100), t198043, uint32_t(2)); }); });
(void)({ const Value t198045 = S44_83714; ({ const Value t198046[] = {Value(function(w13819, "", 0, {S44_83714}, 2))}; invoke(t198045, NM(233), SITE(125101), t198046, uint32_t(1)); }); });
(void)({ const Value t198047[] = {S44_83714, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_3153, undefined, t198047, uint32_t(2)); });
return undefined;
}
// coconuts 100266
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83820 = c[0]; 
const Value t198397 = S44_83820; needObject(t198397); Value P15_83821 = get(t198397, NM(876), SITE(125314)); Value mat5_83822 = get(t198397, NM(559), SITE(125315)); Value K2_83823 = get(t198397, NM(1195), SITE(125316));
(void)({ const Value t198398[] = {S44_83820, Value((-0.5)), ({ const Value t198399 = S44_83820; ({ const Value t198400[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198399, NM(1128), SITE(125317), t198400, uint32_t(2)); }); })}; call(G.sunshade_7676, undefined, t198398, uint32_t(3)); });
(void)({ const Value t198401 = P15_83821; ({ const Value t198402[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t198403[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_83822, undefined, t198403, uint32_t(1)); })}; invoke(t198401, NM(476), SITE(125318), t198402, uint32_t(5)); }); });
(void)({ const Value t198404 = P15_83821; ({ const Value t198405[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t198406[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_83822, undefined, t198406, uint32_t(1)); })}; invoke(t198404, NM(349), SITE(125319), t198405, uint32_t(4)); }); });
(void)({ const Value t198407 = P15_83821; ({ const Value t198408[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t198409[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_83822, undefined, t198409, uint32_t(1)); })}; invoke(t198407, NM(349), SITE(125320), t198408, uint32_t(4)); }); });
(void)({ const Value t198410 = S44_83820; ({ const Value t198411[] = {Value(function(w13852, "", 0, {S44_83820}, 2))}; invoke(t198410, NM(233), SITE(125321), t198411, uint32_t(1)); }); });
(void)({ const Value t198412[] = {S44_83820, listed({Value(0.0)})}; call(G.buyers_3153, undefined, t198412, uint32_t(2)); });
(void)({ K2_83823; undefined; });
return undefined;
}
// towering 101086
Value w13955(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84255 = c[0]; Value X_84256 = c[1]; Value share9_84257 = c[2]; 
return Value(({ Value t199285 = ({ const Value t199284[] = {sd_84255, Value(1910.0), Value((num(X_84256) / 5200.0))}; call(G.noise_269, undefined, t199284, uint32_t(3)); }); less(t199285, Value(((1.0 - (2.0 * num(share9_84257))) * 0.42)), 1); }));
}
// pagoda 101721
Value w13977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84415 = c[0]; Value i_84416 = c[1]; Value T6_84417 = c[2]; 
const Value t199584 = T6_84417; needObject(t199584); Value r4_84418 = get(t199584, NM(61), SITE(125927)); double n3_84419 = (less(({ const Value t199585[] = {Value(1.0)}; call(r4_84418, undefined, t199585, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_84420 = ({ Value t199587 = get(T6_84417, NM(302), SITE(125928)); (num(t199587) * (1.0 + (0.4 * num(({ const Value t199586[] = {Value(2.0)}; call(r4_84418, undefined, t199586, uint32_t(1)); }))))); }); Value P15_84421 = ({ const Value t199588[] = {K2_84415, get(T6_84417, NM(477), SITE(125929)), add(get(T6_84417, NM(8), SITE(125930)), Value(1.0)), Value(m3_84420), get(T6_84417, NM(49), SITE(125931))}; call(G.pen5_3174, undefined, t199588, uint32_t(5)); }); Value wall6_84422 = ({ const Value t199589 = T6_84417; ({ const Value t199590[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t199589, NM(559), SITE(125932), t199590, uint32_t(1)); }); }); Value roof6_84423 = ({ const Value t199591 = T6_84417; ({ const Value t199592[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t199591, NM(559), SITE(125933), t199592, uint32_t(1)); }); }); Value red_84424 = ({ const Value t199593 = T6_84417; ({ const Value t199594[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t199593, NM(559), SITE(125934), t199594, uint32_t(1)); }); }); const Value t199595 = K2_84415; needObject(t199595); Value c2_84425 = get(t199595, NM(186), SITE(125935));
(void)({ const double t199596 = 0.9; set(c2_84425, NM(290), Value(t199596), SITE(125936)); t199596; });
(void)({ const Value t199597 = P15_84421; ({ const Value t199598[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t199599 = T6_84417; ({ const Value t199600[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t199599, NM(559), SITE(125937), t199600, uint32_t(1)); }); })}; invoke(t199597, NM(476), SITE(125938), t199598, uint32_t(5)); }); });
for (Walk t199601(listed({Value((-1.0)), Value(1.0)})); t199601.next();) { Value d_84428 = t199601.now();
{
(void)({ const Value t199602 = P15_84421; ({ const Value t199603[] = {Value(((num(d_84428) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall6_84422}; invoke(t199602, NM(476), SITE(125939), t199603, uint32_t(5)); }); });
(void)({ const Value t199604 = P15_84421; ({ const Value t199605[] = {listed({listed({Value(((num(d_84428) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_84428) * 15.0) - 5.0)), Value(3.1), Value(((num(d_84428) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_84428) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_84428) * 15.0) + 5.0)), Value(3.1), Value(((num(d_84428) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_84428) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_84428) * 15.0) - 5.4)), Value(2.7)})}), roof6_84423}; invoke(t199604, NM(747), SITE(125940), t199605, uint32_t(2)); }); });
}
}
Box* y_84426 = box(Value(1.2)); Box* w_84427 = box(Value(5.4));
{ double e_84429 = 0.0;
for (; (e_84429 < n3_84419); (e_84429 = (e_84429 + 1.0))) {
{
double h4_84430 = (3.0 - (e_84429 * 0.16));
(void)({ const Value t199607 = P15_84421; ({ const Value t199608[] = {Value((-num(w_84427->v))), y_84426->v, Value((num(w_84427->v) * 2.0)), Value(h4_84430), wall6_84422}; invoke(t199607, NM(476), SITE(125941), t199608, uint32_t(5)); }); });
(void)({ const Value t199609 = P15_84421; ({ const Value t199610[] = {Value(((-num(w_84427->v)) * 0.32)), add(y_84426->v, Value(0.2)), Value((num(w_84427->v) * 0.64)), Value((h4_84430 * 0.72)), ({ const Value t199611[] = {K2_84415, ({ const Value t199612[] = {Value((20.0 + e_84429))}; call(r4_84418, undefined, t199612, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199611, uint32_t(3)); })}; invoke(t199609, NM(476), SITE(125942), t199610, uint32_t(5)); }); });
if ((m3_84420 > 2.0)) {
(void)({ const Value t199613 = P15_84421; ({ const Value t199614[] = {({ const Value t199615 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t199616[] = {Value(function(w13978, "", 1, {Value(reinterpret_cast<uint64_t>(w_84427), 0), Value(reinterpret_cast<uint64_t>(y_84426), 0), Value(h4_84430)}, 2))}; invoke(t199615, NM(16), SITE(125943), t199616, uint32_t(1)); }); }), red_84424, Value(Jmax(1.0, (0.2 * m3_84420)))}; invoke(t199613, NM(210), SITE(125944), t199614, uint32_t(3)); }); });
}
(void)({ const Value t199617 = P15_84421; ({ const Value t199618[] = {listed({listed({Value(((-num(w_84427->v)) - 2.2)), add(add(y_84426->v, Value(h4_84430)), Value(0.9))}), listed({Value(((-num(w_84427->v)) - 0.6)), add(add(y_84426->v, Value(h4_84430)), Value(0.1)), Value(((-num(w_84427->v)) + 0.5)), add(add(y_84426->v, Value(h4_84430)), Value(1.5))}), listed({Value((num(w_84427->v) - 0.5)), add(add(y_84426->v, Value(h4_84430)), Value(1.5))}), listed({add(w_84427->v, Value(0.6)), add(add(y_84426->v, Value(h4_84430)), Value(0.1)), add(w_84427->v, Value(2.2)), add(add(y_84426->v, Value(h4_84430)), Value(0.9))}), listed({add(w_84427->v, Value(0.8)), Value((num(add(y_84426->v, Value(h4_84430))) - 0.3))}), listed({Value(((-num(w_84427->v)) - 0.8)), Value((num(add(y_84426->v, Value(h4_84430))) - 0.3))})}), roof6_84423}; invoke(t199617, NM(747), SITE(125945), t199618, uint32_t(2)); }); });
(void)(y_84426->v = add(y_84426->v, Value((h4_84430 + 1.3))));
(void)(w_84427->v = Value((num(w_84427->v) * 0.84)));
}
} }
(void)({ const Value t199619 = P15_84421; ({ const Value t199620[] = {listed({listed({listed({Value(0.0), y_84426->v}), listed({Value(0.0), add(y_84426->v, Value(4.0))})})}), ({ const Value t199621 = T6_84417; ({ const Value t199622[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t199621, NM(559), SITE(125946), t199622, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_84420)))}; invoke(t199619, NM(210), SITE(125947), t199620, uint32_t(3)); }); });
(void)({ const Value t199623 = P15_84421; ({ const Value t199624[] = {Value(0.0), add(y_84426->v, Value(1.4)), Value(0.5), ({ const Value t199625 = T6_84417; ({ const Value t199626[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t199625, NM(559), SITE(125948), t199626, uint32_t(1)); }); })}; invoke(t199623, NM(349), SITE(125949), t199624, uint32_t(4)); }); });
if (less(get(get(K2_84415, NM(207), SITE(125950)), NM(65), SITE(125951)), Value(0.01), 1)) {
{
(void)({ const Value t199627[] = {K2_84415, ({ const Value t199628 = P15_84421; ({ const Value t199629[] = {Value(0.0)}; invoke(t199628, NM(477), SITE(125952), t199629, uint32_t(1)); }); }), ({ const Value t199630 = P15_84421; ({ const Value t199631[] = {Value((num(y_84426->v) * 0.5))}; invoke(t199630, NM(560), SITE(125953), t199631, uint32_t(1)); }); }), Value(((num(y_84426->v) * 0.6) * m3_84420)), G.WARM15_3165, Value((0.14 * num(get(get(K2_84415, NM(207), SITE(125954)), NM(65), SITE(125955)))))}; call(G.glow3_3175, undefined, t199627, uint32_t(6)); });
}
}
return undefined;
}
// market 101922
Value w13989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84545 = c[0]; Value i_84546 = c[1]; Value T6_84547 = c[2]; 
const Value t200031 = T6_84547; needObject(t200031); Value r4_84548 = get(t200031, NM(61), SITE(126215)); Value y_84549 = ({ const Value t200032 = K2_84545; ({ const Value t200033[] = {({ const Value t200034[] = {K2_84545}; call(G.level_3233, undefined, t200034, uint32_t(1)); }), get(i_84546, NM(493), SITE(126216))}; invoke(t200032, NM(593), SITE(126217), t200033, uint32_t(2)); }); }); const Value t200035 = K2_84545; needObject(t200035); Value c2_84550 = get(t200035, NM(186), SITE(126218)); double n3_84551 = 9.0;
{ double j_84552 = 0.0;
for (; (j_84552 < n3_84551); (j_84552 = (j_84552 + 1.0))) {
{
double run9_84553 = ((j_84552 > 6.0) ? (Jmod((Jmod(({ double t200039 = ({ double t200037 = (num(get(K2_84545, NM(502), SITE(126219))) * 1.4); (t200037 * (truthy(double(i32(j_84552) & i32(1.0))) ? 1.0 : (-1.0))); }); (t200039 + (70.0 * num(({ const Value t200038[] = {Value(j_84552)}; call(r4_84548, undefined, t200038, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_84554 = ((j_84552 > 6.0) ? run9_84553 : ({ double t200041 = ((j_84552 - 3.0) * 8.4); (t200041 + (3.0 * num(({ const Value t200040[] = {Value(j_84552)}; call(r4_84548, undefined, t200040, uint32_t(1)); })))); })); double z_84555 = ({ Value t200043 = ({ Value t200042 = get(i_84546, NM(493), SITE(126220)); add(t200042, Value((truthy(double(i32(j_84552) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t200043) - ((j_84552 > 6.0) ? 14.0 : 0.0)); }); double m3_84556 = ({ Value t200044 = get(K2_84545, NM(116), SITE(126221)); (num(t200044) / num(add(Value(z_84555), get(K2_84545, NM(587), SITE(126222))))); }); Value P15_84557 = ({ const Value t200045[] = {K2_84545, ({ const Value t200046 = K2_84545; ({ const Value t200047[] = {add(get(i_84546, NM(103), SITE(126223)), Value(a2_84554)), Value(z_84555)}; invoke(t200046, NM(592), SITE(126224), t200047, uint32_t(2)); }); }), ({ Value t200052 = ({ const Value t200048 = K2_84545; ({ const Value t200049[] = {({ const Value t200050[] = {K2_84545}; call(G.level_3233, undefined, t200050, uint32_t(1)); }), Value(z_84555)}; invoke(t200048, NM(593), SITE(126225), t200049, uint32_t(2)); }); }); add(t200052, Value(((0.7 * std::sin(({ double t200051 = (num(get(K2_84545, NM(502), SITE(126226))) * 0.9); (t200051 + j_84552); }))) * 0.5))); }), Value(m3_84556), get(T6_84547, NM(49), SITE(126227)), Value((less(({ const Value t200053[] = {Value((20.0 + j_84552))}; call(r4_84548, undefined, t200053, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t200045, uint32_t(6)); }); bool big4_84558 = (less(({ const Value t200054[] = {Value((30.0 + j_84552))}; call(r4_84548, undefined, t200054, uint32_t(1)); }), Value(0.42), 0) && (j_84552 < 7.0));
(void)({ const double t200055 = 0.9; set(c2_84550, NM(290), Value(t200055), SITE(126228)); t200055; });
(void)({ const Value t200056[] = {K2_84545, ({ const Value t200057 = P15_84557; ({ const Value t200058[] = {Value(0.0)}; invoke(t200057, NM(477), SITE(126229), t200058, uint32_t(1)); }); }), ({ const Value t200059 = P15_84557; ({ const Value t200060[] = {Value(0.0)}; invoke(t200059, NM(560), SITE(126230), t200060, uint32_t(1)); }); }), Value(((big4_84558 ? 11.0 : 6.0) * m3_84556)), Value((0.5 * m3_84556))}; call(G.mirrorOf_3231, undefined, t200056, uint32_t(5)); });
if (big4_84558) {
{
(void)({ const Value t200061 = P15_84557; ({ const Value t200062[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t200063 = T6_84547; ({ const Value t200064[] = {({ Value t200066 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t200066, double(i32((num(({ const Value t200065[] = {Value((40.0 + j_84552))}; call(r4_84548, undefined, t200065, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200063, NM(559), SITE(126231), t200064, uint32_t(1)); }); })}; invoke(t200061, NM(747), SITE(126232), t200062, uint32_t(2)); }); });
(void)({ const Value t200067 = P15_84557; ({ const Value t200068[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t200069 = T6_84547; ({ const Value t200070[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t200069, NM(559), SITE(126233), t200070, uint32_t(1)); }); })}; invoke(t200067, NM(476), SITE(126234), t200068, uint32_t(5)); }); });
(void)({ const Value t200071 = P15_84557; ({ const Value t200072[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t200073 = T6_84547; ({ const Value t200074[] = {({ Value t200076 = G.TIN3_3220; element(t200076, double(i32((num(({ const Value t200075[] = {Value((50.0 + j_84552))}; call(r4_84548, undefined, t200075, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t200073, NM(559), SITE(126235), t200074, uint32_t(1)); }); })}; invoke(t200071, NM(562), SITE(126236), t200072, uint32_t(2)); }); });
(void)({ const Value t200077 = P15_84557; ({ const Value t200078[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t200079[] = {K2_84545, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200079, uint32_t(3)); })}; invoke(t200077, NM(476), SITE(126237), t200078, uint32_t(5)); }); });
(void)({ const Value t200080 = P15_84557; ({ const Value t200081[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t200082 = T6_84547; ({ const Value t200083[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t200082, NM(559), SITE(126238), t200083, uint32_t(1)); }); }), Value(1.0)}; invoke(t200080, NM(210), SITE(126239), t200081, uint32_t(3)); }); });
{ double e_84559 = 0.0;
for (; (e_84559 < 3.0); (e_84559 = (e_84559 + 1.0))) {
(void)({ const Value t200085 = P15_84557; ({ const Value t200086[] = {Value((3.6 + ((e_84559 - 1.0) * 0.5))), Value((6.4 - (e_84559 * 0.7))), Value(0.42), ({ const Value t200087 = T6_84547; ({ const Value t200088[] = {({ Value t200090 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t200090, Jmod(({ double t200089 = j_84552; (t200089 + e_84559); }), 3.0)); })}; invoke(t200087, NM(559), SITE(126240), t200088, uint32_t(1)); }); })}; invoke(t200085, NM(349), SITE(126241), t200086, uint32_t(4)); }); });
} }
if (less(get(T6_84547, NM(302), SITE(126242)), Value(1.4), 1)) {
{
(void)({ const Value t200091 = P15_84557; ({ const Value t200092[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t200093 = K2_84545; ({ const Value t200094[] = {G.WHITE14_3164, Value(0.7)}; invoke(t200093, NM(555), SITE(126243), t200094, uint32_t(2)); }); })}; invoke(t200091, NM(747), SITE(126244), t200092, uint32_t(3)); }); });
(void)({ const Value t200097 = ({ const Value t200095 = T6_84547; ({ const Value t200096[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200095, NM(559), SITE(126245), t200096, uint32_t(1)); }); }); set(c2_84550, NM(27), t200097, SITE(126246)); t200097; });
(void)({ const Value t200098 = P15_84557; ({ const Value t200099[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_84550, NM(27), SITE(126247))}; invoke(t200098, NM(349), SITE(126248), t200099, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t200100[] = {K2_84545, P15_84557, Value(0.0), Value(6.4), ({ const Value t200101 = T6_84547; ({ const Value t200102[] = {({ Value t200104 = G.TEAK_3221; element(t200104, double(i32((num(({ const Value t200103[] = {Value((40.0 + j_84552))}; call(r4_84548, undefined, t200103, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200101, NM(559), SITE(126249), t200102, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200100, uint32_t(5)); });
}
if ((m3_84556 > 1.8)) {
{
{ double e_84562 = 0.0;
for (; (e_84562 < 6.0); (e_84562 = (e_84562 + 1.0))) {
(void)({ const Value t200106 = P15_84557; ({ const Value t200107[] = {Value(((big4_84558 ? 1.3 : (-1.6)) + (e_84562 * 0.42))), Value(((big4_84558 ? 1.35 : 0.62) + (double(i32(e_84562) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t200108 = T6_84547; ({ const Value t200109[] = {({ Value t200111 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200111, Jmod(({ double t200110 = j_84552; (t200110 + double(i32(e_84562) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t200108, NM(559), SITE(126250), t200109, uint32_t(1)); }); }), Value(false)}; invoke(t200106, NM(349), SITE(126251), t200107, uint32_t(5)); }); });
} }
Value px3_84560 = ({ const Value t200112 = P15_84557; ({ const Value t200113[] = {Value((big4_84558 ? 2.2 : 1.7))}; invoke(t200112, NM(477), SITE(126252), t200113, uint32_t(1)); }); }); Value Q6_84561 = ({ const Value t200114[] = {K2_84545, px3_84560, ({ const Value t200115 = P15_84557; ({ const Value t200116[] = {Value((big4_84558 ? 1.2 : 0.5))}; invoke(t200115, NM(560), SITE(126253), t200116, uint32_t(1)); }); }), Value(m3_84556), get(T6_84547, NM(49), SITE(126254)), get(P15_84557, NM(370), SITE(126255))}; call(G.pen5_3174, undefined, t200114, uint32_t(6)); });
(void)({ const Value t200117 = Q6_84561; ({ const Value t200118[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t200119 = T6_84547; ({ const Value t200120[] = {({ Value t200121 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t200121, Jmod(j_84552, 3.0)); })}; invoke(t200119, NM(559), SITE(126256), t200120, uint32_t(1)); }); })}; invoke(t200117, NM(562), SITE(126257), t200118, uint32_t(2)); }); });
(void)({ const Value t200122 = Q6_84561; ({ const Value t200123[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t200124 = T6_84547; ({ const Value t200125[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t200124, NM(559), SITE(126258), t200125, uint32_t(1)); }); })}; invoke(t200122, NM(349), SITE(126259), t200123, uint32_t(4)); }); });
(void)({ const Value t200126[] = {K2_84545, px3_84560, ({ const Value t200127 = P15_84557; ({ const Value t200128[] = {Value((big4_84558 ? 1.2 : 0.5))}; invoke(t200127, NM(560), SITE(126260), t200128, uint32_t(1)); }); }), Value(m3_84556), Value(1.1), Value(0.3), Value(z_84555)}; call(G.cone4_3223, undefined, t200126, uint32_t(7)); });
if (!big4_84558) {
(void)({ const Value t200129 = P15_84557; ({ const Value t200130[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t200131 = (num(get(K2_84545, NM(502), SITE(126261))) * 2.0); (t200131 + j_84552); })))))})})}), get(T6_84547, NM(49), SITE(126262)), Value(1.0)}; invoke(t200129, NM(210), SITE(126263), t200130, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_84545, NM(207), SITE(126264)), NM(65), SITE(126265)), Value(0.01), 1)) {
(void)({ const Value t200132[] = {K2_84545, P15_84557, listed({listed({Value((big4_84558 ? 1.2 : (-2.4))), Value((big4_84558 ? 2.6 : 1.0))})}), (truthy(Jmod(j_84552, 3.0)) ? G.KEROSENE_3219 : get(G.NEON3_3169, NM(97), SITE(126266))), Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t200132, uint32_t(6)); });
}
}
} }
(void)({ y_84549; undefined; });
return undefined;
}
// factory 102281
Value w14014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84815 = c[0]; Value i_84816 = c[1]; Value T6_84817 = c[2]; 
const Value t200941 = T6_84817; needObject(t200941); Value r4_84818 = get(t200941, NM(61), SITE(126804)); Value P15_84819 = ({ const Value t200942[] = {K2_84815, get(T6_84817, NM(477), SITE(126805)), add(get(T6_84817, NM(8), SITE(126806)), Value(1.0)), get(T6_84817, NM(302), SITE(126807)), get(T6_84817, NM(49), SITE(126808))}; call(G.pen5_3174, undefined, t200942, uint32_t(5)); }); Value q2_84820 = ({ const Value t200943 = T6_84817; ({ const Value t200944[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t200943, NM(559), SITE(126809), t200944, uint32_t(1)); }); }); const Value t200945 = K2_84815; needObject(t200945); Value c2_84821 = get(t200945, NM(186), SITE(126810)); Value L5_84822 = get(t200945, NM(207), SITE(126811));
(void)({ const double t200946 = 0.9; set(c2_84821, NM(290), Value(t200946), SITE(126812)); t200946; });
(void)({ const Value t200947 = P15_84819; ({ const Value t200948[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_84820}; invoke(t200947, NM(476), SITE(126813), t200948, uint32_t(5)); }); });
Value l_84823 = Value(array());
{ double e_84824 = 0.0;
for (; (e_84824 < 12.0); (e_84824 = (e_84824 + 1.0))) {
(void)({ const Value t200950 = l_84823; ({ const Value t200951[] = {listed({Value(((-48.0) + (e_84824 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_84824 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_84824 * 8.0))), Value(8.0)})}; invoke(t200950, NM(2), SITE(126814), t200951, uint32_t(3)); }); });
} }
(void)({ const Value t200952 = P15_84819; ({ const Value t200953[] = {({ Arr* t200954 = array(2); spread(t200954, l_84823); t200954->push(listed({Value(48.0), Value(8.0)})); Value{t200954}; }), ({ const Value t200955 = T6_84817; ({ const Value t200956[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t200955, NM(559), SITE(126815), t200956, uint32_t(1)); }); })}; invoke(t200952, NM(562), SITE(126816), t200953, uint32_t(2)); }); });
{ double e_84825 = 0.0;
for (; (e_84825 < 14.0); (e_84825 = (e_84825 + 1.0))) {
(void)({ const Value t200958 = P15_84819; ({ const Value t200959[] = {Value(((-45.0) + (e_84825 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t200960[] = {K2_84815, ({ const Value t200961[] = {Value(e_84825)}; call(r4_84818, undefined, t200961, uint32_t(1)); })}; call(G.pane7_3173, undefined, t200960, uint32_t(2)); }), Value(false)}; invoke(t200958, NM(476), SITE(126817), t200959, uint32_t(6)); }); });
} }
(void)({ const Value t200962 = P15_84819; ({ const Value t200963[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t200964 = T6_84817; ({ const Value t200965[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t200964, NM(559), SITE(126818), t200965, uint32_t(1)); }); })}; invoke(t200962, NM(476), SITE(126819), t200963, uint32_t(5)); }); });
(void)({ const Value t200966 = P15_84819; ({ const Value t200967[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t200968 = T6_84817; ({ const Value t200969[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t200968, NM(559), SITE(126820), t200969, uint32_t(1)); }); })}; invoke(t200966, NM(476), SITE(126821), t200967, uint32_t(5)); }); });
if (equal(({ const Value t200970[] = {get(K2_84815, NM(500), SITE(126822)), get(i_84816, NM(103), SITE(126823))}; call(G.peopleAt_991, undefined, t200970, uint32_t(2)); }), TX(1273))) {
(void)({ const Value t200971 = P15_84819; ({ const Value t200972[] = {TX(13126), Value(7.0), Value(9.3), Value(2.6), ({ const Value t200973 = K2_84815; ({ const Value t200974[] = {G.WHITE14_3164, Value((0.5 + (0.5 * num(get(L5_84822, NM(65), SITE(126824))))))}; invoke(t200973, NM(555), SITE(126825), t200974, uint32_t(2)); }); })}; invoke(t200971, NM(39), SITE(126826), t200972, uint32_t(5)); }); });
}
if (less(get(L5_84822, NM(65), SITE(126827)), Value(0.01), 1)) {
(void)({ const Value t200975[] = {K2_84815, P15_84819, ({ const Value t200976 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t200977[] = {Value(function(w14015, "", 1, {}, 2))}; invoke(t200976, NM(16), SITE(126828), t200977, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t200975, uint32_t(6)); });
}
return undefined;
}
// fronts8 103925
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85447 = c[0]; 
Value t_85448 = ({ const Value t202607 = get(K2_85447, NM(450), SITE(127954)); ({ const Value t202608[] = {Value(function(w14100, "", 1, {K2_85447}, 2))}; invoke(t202607, NM(208), SITE(127955), t202608, uint32_t(1)); }); }); Value look7_85449 = ({ const Value t202611 = t_85448; !truthy(t202611) ? t202611 : get(({ const Value t202609[] = {K2_85447, Value((num(({ Value t202610 = get(t_85448, NM(103), SITE(127956)); add(t202610, get(t_85448, NM(101), SITE(127957))); })) / 2.0))}; call(G.region_3257, undefined, t202609, uint32_t(2)); }), NM(256), SITE(127958)); });
if (equal(look7_85449, TX(53))) {
(void)f3185(K2_85447);
} else {
if (equal(look7_85449, TX(601))) {
(void)f3203(K2_85447);
} else {
(void)({ const Value t202612 = G.view5_3244; ({ const Value t202613[] = {K2_85447}; invoke(t202612, NM(1483), SITE(127959), t202613, uint32_t(1)); }); });
}
}
return undefined;
}
// function 108010
Value w14417(const Call& c) { (void)c;   const double x_87336 = num(c.fn->held_()[0]);  Value __87337 = c[0]; Value k_87338 = c[1]; 
return listed({listed({Value(((x_87336 - 0.5) + (num(k_87338) * 0.2))), Value(0.0)}), listed({Value(((x_87336 - 0.28) + (num(k_87338) * 0.11))), Value(0.7)})});
}
// r4 108109
Value f14429(double n3_87378, Value K2_87366, Value i_87368) { Globals& G = *now_; 
return ({ const Value t208033[] = {get(get(K2_87366, NM(500), SITE(131161)), NM(492), SITE(131162)), Value((3400.0 + n3_87378)), i_87368}; call(G.hash_268, undefined, t208033, uint32_t(3)); });
}
// early 108300
Value w14461(const Call& c) { (void)c;     Value e_87504 = c[0]; 
return Value((less(get(e_87504, NM(65), SITE(131330)), Value(0.75), 0) && less(get(e_87504, NM(604), SITE(131331)), Value(24.0), 0)));
}
// flat7 108305
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value X_87516 = c[0]; Value z_87517 = c[1]; Value base11_87518 = c[2]; Value k_87519 = c[3]; Value sd_87520 = c[4]; 
Value n3_87521 = ({ const Value t208369[] = {sd_87520, k_87519, X_87516, Value(((num(z_87517) * 0.42) + 230.0)), Value(((num(z_87517) * 0.15) + 70.0)), Value(((num(z_87517) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208369, uint32_t(6)); }); double low9_87522 = ({ double t208370 = (num(base11_87518) - 0.9); (t208370 + ((Jmin(num(z_87517), 900.0) * 0.0012) * num(n3_87521))); });
if (less(z_87517, Value(3000.0), 0)) {
return Value(low9_87522);
}
Value on14_87523 = ({ const Value t208371[] = {({ const Value t208372[] = {sd_87520, add(k_87519, Value(160.0)), Value((num(X_87516) / 13000.0))}; call(G.noise_269, undefined, t208372, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_267, undefined, t208371, uint32_t(3)); }); Value r4_87524 = ({ const Value t208373[] = {sd_87520, add(k_87519, Value(100.0)), X_87516, Value(((num(z_87517) * 0.3) + 900.0))}; call(G.ridge5_3390, undefined, t208373, uint32_t(4)); });
return Value((low9_87522 + ({ double t208375 = (num(on14_87523) * (less(z_87517, Value(5000.0), 0) ? 60.0 : (less(z_87517, Value(9000.0), 0) ? 190.0 : (less(z_87517, Value(20000.0), 0) ? 520.0 : 980.0)))); (t208375 * ({ double t208374 = (0.25 + ((0.6 * num(r4_87524)) * num(r4_87524))); (t208374 + (0.3 * num(n3_87521))); })); })));
}
// R6 110473
Value f14613(double x_88338, double d_88339, double h4_88340, Value f3_88341, Value P15_88333, Value b_88335) { 
(void)({ const Value t210665 = P15_88333; ({ const Value t210666[] = {listed({listed({Value((x_88338 - d_88339)), Value(0.0)}), listed({Value((x_88338 - d_88339)), Value((h4_88340 * 0.84))}), listed({Value((x_88338 - (d_88339 * 0.4))), Value((h4_88340 * 0.93))}), listed({Value(x_88338), Value(h4_88340)}), listed({Value((x_88338 + (d_88339 * 0.4))), Value((h4_88340 * 0.93))}), listed({Value((x_88338 + d_88339)), Value((h4_88340 * 0.84))}), listed({Value((x_88338 + d_88339)), Value(0.0)})}), f3_88341}; invoke(t210665, NM(562), SITE(132645), t210666, uint32_t(2)); }); });
(void)({ const Value t210667 = P15_88333; ({ const Value t210668[] = {listed({listed({Value((x_88338 - d_88339)), Value(0.0)}), listed({Value((x_88338 - (d_88339 * 2.1))), Value(0.0)}), listed({Value((x_88338 - d_88339)), Value((h4_88340 * 0.14))})}), b_88335}; invoke(t210667, NM(562), SITE(132646), t210668, uint32_t(2)); }); });
(void)({ const Value t210669 = P15_88333; ({ const Value t210670[] = {listed({listed({Value((x_88338 + d_88339)), Value(0.0)}), listed({Value((x_88338 + (d_88339 * 2.1))), Value(0.0)}), listed({Value((x_88338 + d_88339)), Value((h4_88340 * 0.14))})}), b_88335}; invoke(t210669, NM(562), SITE(132647), t210670, uint32_t(2)); }); });
(void)({ const Value t210671 = P15_88333; ({ const Value t210672[] = {Value((x_88338 - d_88339)), Value((h4_88340 * 0.4)), Value((d_88339 * 2.0)), Value((h4_88340 * 0.06)), b_88335, Value(false)}; invoke(t210671, NM(476), SITE(132648), t210672, uint32_t(6)); }); });
(void)({ const Value t210673 = P15_88333; ({ const Value t210674[] = {Value((x_88338 - d_88339)), Value((h4_88340 * 0.7)), Value(d_88339), Value((h4_88340 * 0.06)), b_88335, Value(false)}; invoke(t210673, NM(476), SITE(132649), t210674, uint32_t(6)); }); });
return undefined;
}
// gullflock 110714
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88485 = c[0]; Value q2_88486 = c[1]; Value T6_88487 = c[2]; 
double n3_88488 = (9.0 + double(i32((num(({ const Value t211088 = T6_88487; ({ const Value t211089[] = {Value(1.0)}; invoke(t211088, NM(61), SITE(132897), t211089, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_88489 = ((((std::fabs(({ Value t211090 = get(K2_88485, NM(103), SITE(132898)); (num(t211090) - num(get(q2_88486, NM(103), SITE(132899)))); })) < 26.0) && less(get(K2_88485, NM(296), SITE(132900)), Value(14.0), 1)) && less(get(q2_88486, NM(493), SITE(132901)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_88489; undefined; });
{ double j_88490 = 0.0;
for (; (j_88490 < n3_88488); (j_88490 = (j_88490 + 1.0))) {
{
Value X_88491 = ({ Value t211097 = ({ Value t211094 = get(q2_88486, NM(103), SITE(132902)); add(t211094, Value(((num(({ const Value t211092 = T6_88487; ({ const Value t211093[] = {Value((3.0 + j_88490))}; invoke(t211092, NM(61), SITE(132903), t211093, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t211097, Value(((std::sin(({ double t211096 = (num(get(K2_88485, NM(502), SITE(132905))) * 0.5); (t211096 + (j_88490 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t211095 = (num(get(K2_88485, NM(502), SITE(132904))) * 3.0); (t211095 + j_88490); }))) : 0.0))); }); double z_88492 = ({ Value t211100 = get(q2_88486, NM(493), SITE(132906)); (num(t211100) - (4.0 * num(({ const Value t211098 = T6_88487; ({ const Value t211099[] = {Value((30.0 + j_88490))}; invoke(t211098, NM(61), SITE(132907), t211099, uint32_t(1)); }); })))); }); const Value t211102 = listOf(({ const Value t211101[] = {K2_88485, X_88491, Value(z_88492)}; call(G.foot4_3225, undefined, t211101, uint32_t(3)); })); Value x_88493 = element(t211102, 0.0); Value y_88494 = element(t211102, 1.0); Value m3_88495 = element(t211102, 2.0); Value P15_88496 = ({ const Value t211103[] = {K2_88485, x_88493, y_88494, m3_88495, get(T6_88487, NM(190), SITE(132908)), Value((less(({ const Value t211104 = T6_88487; ({ const Value t211105[] = {Value((50.0 + j_88490))}; invoke(t211104, NM(61), SITE(132909), t211105, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t211103, uint32_t(6)); });
(void)({ const Value t211106 = P15_88496; ({ const Value t211107[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t211108 = T6_88487; ({ const Value t211109[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211108, NM(204), SITE(132910), t211109, uint32_t(1)); }); }), Value(less(m3_88495, Value(7.0), 1))}; invoke(t211106, NM(747), SITE(132911), t211107, uint32_t(3)); }); });
(void)({ const Value t211110 = P15_88496; ({ const Value t211111[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t211112 = T6_88487; ({ const Value t211113[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t211112, NM(204), SITE(132912), t211113, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_88495))))}; invoke(t211110, NM(210), SITE(132913), t211111, uint32_t(3)); }); });
}
} }
return undefined;
}
// panther 111030
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88751 = c[0]; Value q2_88752 = c[1]; Value T6_88753 = c[2]; 
const Value t211823 = listOf(({ const Value t211819[] = {({ Value t211822 = get(K2_88751, NM(502), SITE(133412)); add(t211822, Value((60.0 * num(({ const Value t211820 = T6_88753; ({ const Value t211821[] = {Value(1.0)}; invoke(t211820, NM(61), SITE(133413), t211821, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_3453, undefined, t211819, uint32_t(3)); })); Value at19_88754 = element(t211823, 0.0); Value dir_88755 = element(t211823, 1.0);
(void)({ const Value t211824 = K2_88751; ({ const Value t211825[] = {TX(13431), add(get(q2_88752, NM(103), SITE(133414)), at19_88754), get(q2_88752, NM(493), SITE(133415)), made(SHAPE(2127), {dir_88755, Value((num(get(K2_88751, NM(502), SITE(133416))) * 5.0)), TX(13432), Value(0.2)})}; invoke(t211824, NM(1152), SITE(133417), t211825, uint32_t(4)); }); });
return undefined;
}
// folkAt 111575
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88948 = c[0]; Value P15_88949 = c[1]; Value X_88950 = c[2]; Value z_88951 = c[3]; Value o_88952 = c[4]; 
const Value t212424 = K2_88948; needObject(t212424); Value c2_88953 = get(t212424, NM(186), SITE(133848));
(void)({ const Value t212425 = c2_88953; invoke(t212425, NM(35), SITE(133849), nullptr, uint32_t(0)); });
(void)({ const Value t212426 = c2_88953; ({ const Value t212427[] = {Value(0.0), Value(({ Value t212431 = ({ const Value t212428 = P15_88949; ({ const Value t212429[] = {Value(0.0)}; invoke(t212428, NM(560), SITE(133850), t212429, uint32_t(1)); }); }); (num(t212431) - num(element(({ const Value t212430[] = {K2_88948, X_88950, z_88951}; call(G.foot4_3225, undefined, t212430, uint32_t(3)); }), 1.0))); }))}; invoke(t212426, NM(187), SITE(133851), t212427, uint32_t(2)); }); });
(void)({ const Value t212432 = K2_88948; ({ const Value t212433[] = {X_88950, z_88951, o_88952}; invoke(t212432, NM(505), SITE(133852), t212433, uint32_t(3)); }); });
(void)({ const Value t212434 = c2_88953; invoke(t212434, NM(40), SITE(133853), nullptr, uint32_t(0)); });
return undefined;
}
// function 112620
Value w14773(const Call& c) { (void)c;     Value x_89368 = c[0]; 
return listed({listed({x_89368, Value(1.6)}), listed({x_89368, Value(4.6)})});
}
// launchcrowd 113614
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90098 = c[0]; Value q2_90099 = c[1]; Value T6_90100 = c[2]; 
Value P15_90101 = ({ const Value t215927[] = {K2_90098, T6_90100}; call(G.S02_3526, undefined, t215927, uint32_t(2)); }); Value f3_90102 = get(T6_90100, NM(204), SITE(135697));
{ double e_90104 = 0.0;
for (; (e_90104 < 5.0); (e_90104 = (e_90104 + 1.0))) {
{
double a2_90105 = ((-4.5) + (e_90104 * 2.1));
(void)({ const Value t215929 = P15_90101; ({ const Value t215930[] = {listed({listed({listed({Value((a2_90105 - 0.3)), Value(0.0)}), listed({Value((a2_90105 + 0.2)), Value(0.5)}), listed({Value((a2_90105 - 0.3)), Value(0.5)}), listed({Value((a2_90105 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_90105 - 0.3)), Value(0.5)}), listed({Value((a2_90105 - 0.42)), Value(1.05)})})}), ({ const Value t215931[] = {({ Value t215933 = G.SHADE_3417; element(t215933, Jmod(double(i32(num(({ double t215932 = e_90104; add(Value(t215932), get(q2_90099, NM(495), SITE(135698))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90102, undefined, t215931, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_90100, NM(302), SITE(135699))))))}; invoke(t215929, NM(210), SITE(135700), t215930, uint32_t(3)); }); });
(void)({ const Value t215934 = K2_90098; ({ const Value t215935[] = {add(get(q2_90099, NM(103), SITE(135701)), Value(a2_90105)), get(q2_90099, NM(493), SITE(135702)), ({ Obj* t215936 = object(6); copyInto(t215936, ({ const Value t215937 = K2_90098; ({ const Value t215938[] = {({ Value t215939 = get(q2_90099, NM(495), SITE(135703)); add(t215939, Value(e_90104)); })}; invoke(t215937, NM(631), SITE(135704), t215938, uint32_t(1)); }); })); t215936->put(NM(361), ((e_90104 == 2.0) ? TX(500) : TX(1320))); t215936->put(NM(801), TX(1497)); t215936->put(NM(370), Value(1.0)); t215936->put(NM(84), ((e_90104 == 2.0) ? TX(1075) : ((e_90104 == 3.0) ? TX(1074) : ({ 0.0; undefined; })))); t215936->put(NM(152), Value(((e_90104 == 4.0) ? 0.7 : 1.0))); Value{t215936}; })}; invoke(t215934, NM(505), SITE(135705), t215935, uint32_t(3)); }); });
}
} }
(void)({ const Value t215940 = P15_90101; ({ const Value t215941[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t215942[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90102, undefined, t215942, uint32_t(1)); })}; invoke(t215940, NM(476), SITE(135706), t215941, uint32_t(5)); }); });
(void)({ const Value t215943 = P15_90101; ({ const Value t215944[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t215945[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_90102, undefined, t215945, uint32_t(1)); }), Value(1.2)}; invoke(t215943, NM(210), SITE(135707), t215944, uint32_t(3)); }); });
(void)({ const Value t215946 = P15_90101; ({ const Value t215947[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t215948[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_90102, undefined, t215948, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_90100, NM(302), SITE(135708))))))}; invoke(t215946, NM(210), SITE(135709), t215947, uint32_t(3)); }); });
(void)({ const Value t215949 = P15_90101; ({ const Value t215950[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t215951[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_90102, undefined, t215951, uint32_t(1)); }), Value(1.3)}; invoke(t215949, NM(210), SITE(135710), t215950, uint32_t(3)); }); });
double s2_90103 = (0.1 * std::sin((num(get(K2_90098, NM(502), SITE(135711))) * 2.6)));
(void)({ const Value t215952 = P15_90101; ({ const Value t215953[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_90103))}), listed({Value((-5.0)), Value((2.0 + s2_90103))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t215954[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_90102, undefined, t215954, uint32_t(1)); })}; invoke(t215952, NM(562), SITE(135712), t215953, uint32_t(2)); }); });
return undefined;
}
// N33 114059
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90282 = c[0]; Value k_90283 = c[1]; Value X_90284 = c[2]; Value a2_90285 = c[3]; Value b_90286 = c[4]; Value c2_90287 = c[5]; 
return Value(({ double t216405 = ({ double t216403 = (num(({ const Value t216401[] = {sd_90282, k_90283, Value((num(X_90284) / num(a2_90285)))}; call(G.noise_269, undefined, t216401, uint32_t(3)); })) * 0.6); (t216403 + (num(({ const Value t216402[] = {sd_90282, add(k_90283, Value(40.0)), Value((num(X_90284) / num(b_90286)))}; call(G.noise_269, undefined, t216402, uint32_t(3)); })) * 0.27)); }); (t216405 + (num(({ const Value t216404[] = {sd_90282, add(k_90283, Value(80.0)), Value((num(X_90284) / num(c2_90287)))}; call(G.noise_269, undefined, t216404, uint32_t(3)); })) * 0.13)); }));
}
// function 114383
Value w14949(const Call& c) { Globals& G = *now_; (void)c;     Value e_90341 = c[0]; 
return ({ const Value t216451 = ({ const Value t216450 = ({ const Value t216449[] = {e_90341}; call(G.night6_3560, undefined, t216449, uint32_t(1)); }); !truthy(t216450) ? t216450 : Value(less(get(e_90341, NM(614), SITE(135995)), Value(80.0), 1)); }); !truthy(t216451) ? t216451 : Value(less(get(e_90341, NM(614), SITE(135996)), Value(170.0), 0)); });
}
// soft5 118872
Value w15258(const Call& c) { (void)c;     Value K2_91504 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K2_91504, NM(207), SITE(137353)), NM(65), SITE(137354))))));
}
// nextAir 119202
Value w15286(const Call& c) { (void)c;     Value K2_91631 = c[0]; Value q2_91632 = c[1]; 
return ({ const Value t219045 = q2_91632; Value t219044 = get(t219045, NM(113), SITE(137504)); if (t219044.none()) { t219044 = ({ const Value t219046 = Value(function(w15287, "", 0, {q2_91632, K2_91631}, 2)); call(t219046, undefined, nullptr, uint32_t(0)); }); set(t219045, NM(113), t219044, SITE(137505)); } t219044; });
}
// cablelayer 119894
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91888 = c[0]; Value q2_91889 = c[1]; Value T6_91890 = c[2]; 
Value P15_91891 = ({ const Value t219746[] = {K2_91888, T6_91890}; call(G.small8_3839, undefined, t219746, uint32_t(2)); }); Value f3_91892 = get(T6_91890, NM(204), SITE(137938));
(void)({ const Value t219747 = T6_91890; ({ const Value t219748[] = {get(T6_91890, NM(7), SITE(137939)), get(T6_91890, NM(8), SITE(137940)), Value(2.0)}; invoke(t219747, NM(239), SITE(137941), t219748, uint32_t(3)); }); });
(void)({ const Value t219749 = P15_91891; ({ const Value t219750[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t219749, NM(210), SITE(137942), t219750, uint32_t(3)); }); });
(void)({ const Value t219751 = P15_91891; ({ const Value t219752[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t219753[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_91892, undefined, t219753, uint32_t(1)); }), Value(true)}; invoke(t219751, NM(349), SITE(137943), t219752, uint32_t(5)); }); });
(void)({ const Value t219754 = P15_91891; ({ const Value t219755[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t219756[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_91892, undefined, t219756, uint32_t(1)); }), Value(true)}; invoke(t219754, NM(349), SITE(137944), t219755, uint32_t(5)); }); });
(void)({ const Value t219757 = P15_91891; ({ const Value t219758[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t219757, NM(210), SITE(137945), t219758, uint32_t(3)); }); });
(void)({ const Value t219759[] = {K2_91888, Value(({ double t219761 = (num(get(q2_91889, NM(103), SITE(137946))) - 3.4); (t219761 - (0.8 * std::sin(num(({ double t219760 = (num(get(K2_91888, NM(502), SITE(137947))) * 0.2); add(Value(t219760), get(q2_91889, NM(495), SITE(137948))); }))))); })), get(q2_91889, NM(493), SITE(137949)), made(SHAPE(2183), {Value((-1.0)), TX(1076), ({ Value t219762 = G.HUE2_3847; element(t219762, double(i32(num(get(q2_91889, NM(495), SITE(137950)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219759, uint32_t(4)); });
(void)({ const Value t219763[] = {K2_91888, add(get(q2_91889, NM(103), SITE(137951)), Value(2.2)), get(q2_91889, NM(493), SITE(137952)), made(SHAPE(2184), {Value((-1.0)), element(G.HUE2_3847, 2.0)})}; call(G.who_3848, undefined, t219763, uint32_t(4)); });
return undefined;
}
// ropeway 121060
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92353 = c[0]; Value i_92354 = c[1]; Value T6_92355 = c[2]; 
Value P15_92356 = ({ const Value t221085[] = {K2_92353, i_92354, T6_92355}; call(G.begin2_3838, undefined, t221085, uint32_t(3)); }); Value mat5_92357 = ({ const Value t221086[] = {K2_92353, T6_92355}; call(G.matOf_3855, undefined, t221086, uint32_t(2)); }); bool red_92358 = false; Value A3_92359 = listed({Value((-88.0)), Value(22.0)}); Value B14_92360 = listed({Value(92.0), Value(50.0)});
for (Walk t221087(listed({A3_92359, B14_92360})); t221087.next();) { const Value t221088 = listOf(t221087.now()); Value x_92362 = element(t221088, 0.0); Value h4_92363 = element(t221088, 1.0);
{
(void)({ const Value t221089 = P15_92356; ({ const Value t221090[] = {f3724(P15_92356, x_92362, 4.0, 2.0, h4_92363, 6.0), null, Value(1.0)}; invoke(t221089, NM(210), SITE(138700), t221090, uint32_t(3)); }); });
(void)({ const Value t221091 = P15_92356; ({ const Value t221092[] = {Value((num(x_92362) - 5.0)), h4_92363, Value(10.0), Value(2.4), ({ const Value t221093[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_92357, undefined, t221093, uint32_t(1)); })}; invoke(t221091, NM(476), SITE(138701), t221092, uint32_t(5)); }); });
(void)({ const Value t221094[] = {K2_92353, P15_92356, x_92362, add(h4_92363, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_92362}; call(G.blinker_3856, undefined, t221094, uint32_t(7)); });
}
}

(void)({ const Value t221095 = P15_92356; ({ const Value t221096[] = {listed({({ const Value t221097 = global(NM(122), SITE(138702)); ({ const Value t221098[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w15414, "", 2, {A3_92359, B14_92360}, 2))}; invoke(t221097, NM(123), SITE(138703), t221098, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_92359, 0.0), add(element(A3_92359, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B14_92360, 0.0), add(element(B14_92360, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t221095, NM(210), SITE(138704), t221096, uint32_t(3)); }); });
for (Walk t221099(listed({Value(0.0), Value(1.0)})); t221099.next();) { Value o_92367 = t221099.now();
{
const Value t221102 = listOf(({ const Value t221100[] = {({ Value t221101 = get(K2_92353, NM(502), SITE(138705)); add(t221101, Value((num(o_92367) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3841, undefined, t221100, uint32_t(3)); })); Value d_92368 = element(t221102, 0.0); const Value t221103 = listOf(f15413(add(Value(0.5), (truthy(o_92367) ? Value((-num(d_92368))) : d_92368)), A3_92359, B14_92360)); Value x_92369 = element(t221103, 0.0); Value y_92370 = element(t221103, 1.0); Value c2_92371 = get(K2_92353, NM(186), SITE(138706));
(void)({ const Value t221104 = P15_92356; ({ const Value t221105[] = {listed({listed({listed({x_92369, y_92370}), listed({x_92369, Value((num(y_92370) - 3.4))})})}), null, Value(1.0)}; invoke(t221104, NM(210), SITE(138707), t221105, uint32_t(3)); }); });
(void)({ const Value t221106 = P15_92356; ({ const Value t221107[] = {listed({listed({Value((num(x_92369) - 4.0)), Value((num(y_92370) - 8.0))}), listed({Value((num(x_92369) - 4.4)), Value((num(y_92370) - 4.6))}), listed({Value((num(x_92369) - 3.6)), Value((num(y_92370) - 3.4)), x_92369, Value((num(y_92370) - 3.4))}), listed({add(x_92369, Value(3.6)), Value((num(y_92370) - 3.4)), add(x_92369, Value(4.4)), Value((num(y_92370) - 4.6))}), listed({add(x_92369, Value(4.0)), Value((num(y_92370) - 8.0))})}), ({ const Value t221108[] = {(red_92358 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_92357, undefined, t221108, uint32_t(1)); })}; invoke(t221106, NM(747), SITE(138708), t221107, uint32_t(2)); }); });
(void)({ const Value t221110 = ({ const Value t221109[] = {K2_92353, Value((0.3 + (0.2 * num(o_92367))))}; call(G.pane7_3173, undefined, t221109, uint32_t(2)); }); set(c2_92371, NM(27), t221110, SITE(138709)); t221110; });
(void)({ const Value t221111 = c2_92371; ({ const Value t221112[] = {({ const Value t221113 = P15_92356; ({ const Value t221114[] = {Value((num(x_92369) - 3.4))}; invoke(t221113, NM(477), SITE(138710), t221114, uint32_t(1)); }); }), ({ const Value t221115 = P15_92356; ({ const Value t221116[] = {Value((num(y_92370) - 4.4))}; invoke(t221115, NM(560), SITE(138711), t221116, uint32_t(1)); }); }), Value((6.8 * num(get(P15_92356, NM(302), SITE(138712))))), Value((1.9 * num(get(P15_92356, NM(302), SITE(138713)))))}; invoke(t221111, NM(46), SITE(138714), t221112, uint32_t(4)); }); });
}
}
return undefined;
}
// function 121068
Value w15414(const Call& c) { (void)c;   const Value A3_92359 = c.fn->held_()[0]; const Value B14_92360 = c.fn->held_()[1];  Value __92365 = c[0]; Value e_92366 = c[1]; 
return f15413(Value((num(e_92366) / 16.0)), A3_92359, B14_92360);
}
// bath2 124514
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93524 = c[0]; Value i_93525 = c[1]; Value T6_93526 = c[2]; 
return ({ Value t223194 = ({ const Value t223193[] = {K2_93524, T6_93526}; call(G.at10_4012, undefined, t223193, uint32_t(2)); }); f3939(K2_93524, t223194, 0.0, 12.0, get(i_93525, NM(492), SITE(139766))); });
}
// campers 125353
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93900 = c[0]; Value i_93901 = c[1]; Value T6_93902 = c[2]; 
Value P15_93903 = ({ const Value t224303[] = {K2_93900, T6_93902}; call(G.at10_4012, undefined, t224303, uint32_t(2)); }); Value f3_93904 = ({ const Value t224304[] = {K2_93900}; call(G.near6_3171, undefined, t224304, uint32_t(1)); }); Value s2_93905 = get(i_93901, NM(492), SITE(140335)); const Value t224305 = K2_93900; needObject(t224305); Value L5_93906 = get(t224305, NM(207), SITE(140336));
{ double e_93907 = 0.0;
for (; (e_93907 < 4.0); (e_93907 = (e_93907 + 1.0))) {
{
double a2_93908 = ({ double t224309 = ((-14.0) + (e_93907 * 8.0)); (t224309 + (2.0 * num(({ const Value t224307 = T6_93902; ({ const Value t224308[] = {Value(e_93907)}; invoke(t224307, NM(61), SITE(140337), t224308, uint32_t(1)); }); })))); }); Value q2_93909 = ({ Value t224311 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t224311, ({ const Value t224310[] = {add(Value(e_93907), s2_93905), Value(4.0)}; call(G.mod2_3958, undefined, t224310, uint32_t(2)); })); });
(void)({ const Value t224312 = P15_93903; ({ const Value t224313[] = {listed({listed({Value((a2_93908 - 2.3)), Value(0.0)}), listed({Value(a2_93908), Value(2.3)}), listed({Value((a2_93908 + 2.6)), Value(0.0)})}), ({ const Value t224314 = K2_93900; ({ const Value t224315[] = {({ const Value t224316 = K2_93900; ({ const Value t224317[] = {({ const Value t224318 = K2_93900; ({ const Value t224319[] = {({ const Value t224320 = L5_93906; ({ const Value t224321[] = {q2_93909}; invoke(t224320, NM(193), SITE(140338), t224321, uint32_t(1)); }); }), get(L5_93906, NM(104), SITE(140339)), Value(0.14)}; invoke(t224318, NM(556), SITE(140340), t224319, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t224322[] = {K2_93900}; call(G.eve3_3904, undefined, t224322, uint32_t(1)); }))))}; invoke(t224316, NM(556), SITE(140341), t224317, uint32_t(3)); }); })}; invoke(t224314, NM(555), SITE(140342), t224315, uint32_t(1)); }); })}; invoke(t224312, NM(562), SITE(140343), t224313, uint32_t(2)); }); });
(void)({ const Value t224323 = P15_93903; ({ const Value t224324[] = {listed({listed({Value((a2_93908 - 0.7)), Value(0.0)}), listed({Value(a2_93908), Value(1.5)}), listed({Value((a2_93908 + 0.6)), Value(0.0)})}), ({ const Value t224325[] = {({ const Value t224326 = K2_93900; ({ const Value t224327[] = {q2_93909, G.BLACK21_3887, Value(0.3)}; invoke(t224326, NM(556), SITE(140344), t224327, uint32_t(3)); }); })}; call(f3_93904, undefined, t224325, uint32_t(1)); }), Value(false)}; invoke(t224323, NM(562), SITE(140345), t224324, uint32_t(3)); }); });
if (less(({ const Value t224328[] = {K2_93900}; call(G.eve3_3904, undefined, t224328, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t224329[] = {K2_93900, ({ const Value t224330 = P15_93903; ({ const Value t224331[] = {Value(a2_93908)}; invoke(t224330, NM(477), SITE(140346), t224331, uint32_t(1)); }); }), ({ const Value t224332 = P15_93903; ({ const Value t224333[] = {Value(1.0)}; invoke(t224332, NM(560), SITE(140347), t224333, uint32_t(1)); }); }), Value((3.0 * num(get(P15_93903, NM(302), SITE(140348))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t224334[] = {K2_93900}; call(G.eve3_3904, undefined, t224334, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t224329, uint32_t(6)); });
}
}
} }
(void)({ const Value t224335[] = {K2_93900, P15_93903, Value(1.4), s2_93905}; call(G.fire3_4037, undefined, t224335, uint32_t(4)); });
(void)({ const Value t224336[] = {K2_93900, add(get(i_93901, NM(103), SITE(140349)), Value(1.6)), Value((num(get(i_93901, NM(493), SITE(140350))) - 0.5)), Value(3.0), s2_93905, Value(5.0), made(SHAPE(1581), {TX(1320), TX(1384)})}; call(G.crowd3_4014, undefined, t224336, uint32_t(7)); });
(void)({ const Value t224337[] = {K2_93900, P15_93903, listed({listed({Value((-19.0)), Value(9.0), TX(2439)}), listed({Value(18.0), Value(8.0), TX(2477)}), listed({Value(22.0), Value(10.0), TX(2439)})}), s2_93905}; call(G.trees_4017, undefined, t224337, uint32_t(4)); });
(void)({ const Value t224338[] = {K2_93900, add(get(i_93901, NM(103), SITE(140351)), Value(12.0)), get(i_93901, NM(493), SITE(140352)), TX(2438), Value((-1.0)), s2_93905}; call(G.park3_4015, undefined, t224338, uint32_t(6)); });
return undefined;
}
// deckbox 126886
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94913 = c[0]; Value q2_94914 = c[1]; Value T6_94915 = c[2]; 
Value P15_94916 = ({ const Value t227257[] = {K2_94913, T6_94915}; call(G.at11_4051, undefined, t227257, uint32_t(2)); }); Value f3_94917 = ({ const Value t227258[] = {K2_94913}; call(G.near6_3171, undefined, t227258, uint32_t(1)); }); Value k_94918 = ({ const Value t227259[] = {get(q2_94914, NM(495), SITE(141993)), Value(3.0)}; call(G.mod2_3958, undefined, t227259, uint32_t(2)); });
if (equal(k_94918, Value(0.0))) {
{
(void)({ const Value t227260 = P15_94916; ({ const Value t227261[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t227262[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94917, undefined, t227262, uint32_t(1)); })}; invoke(t227260, NM(476), SITE(141994), t227261, uint32_t(5)); }); });
(void)({ const Value t227263 = P15_94916; ({ const Value t227264[] = {TX(13799), Value(0.0), Value(0.36), Value(0.5), ({ const Value t227265[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_94917, undefined, t227265, uint32_t(1)); })}; invoke(t227263, NM(39), SITE(141995), t227264, uint32_t(5)); }); });
(void)({ const Value t227266 = P15_94916; ({ const Value t227267[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t227268 = K2_94913; ({ const Value t227269[] = {({ const Value t227270 = K2_94913; ({ const Value t227271[] = {({ const Value t227272 = get(K2_94913, NM(207), SITE(141996)); ({ const Value t227273[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t227272, NM(193), SITE(141997), t227273, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t227274[] = {K2_94913}; call(G.eve3_3904, undefined, t227274, uint32_t(1)); })}; invoke(t227270, NM(556), SITE(141998), t227271, uint32_t(3)); }); })}; invoke(t227268, NM(555), SITE(141999), t227269, uint32_t(1)); }); })}; invoke(t227266, NM(476), SITE(142000), t227267, uint32_t(5)); }); });
(void)({ const Value t227275 = P15_94916; ({ const Value t227276[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t227277[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94917, undefined, t227277, uint32_t(1)); }), Value(false)}; invoke(t227275, NM(562), SITE(142001), t227276, uint32_t(3)); }); });
}
} else {
if (equal(k_94918, Value(1.0))) {
{
(void)({ const Value t227278 = P15_94916; ({ const Value t227279[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t227280[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_94917, undefined, t227280, uint32_t(1)); })}; invoke(t227278, NM(476), SITE(142002), t227279, uint32_t(5)); }); });
(void)({ const Value t227281 = P15_94916; ({ const Value t227282[] = {TX(13800), Value(0.0), Value(1.3), Value(0.34), ({ const Value t227283[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_94917, undefined, t227283, uint32_t(1)); })}; invoke(t227281, NM(39), SITE(142003), t227282, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t227284[] = {K2_94913, P15_94916, Value(0.0), Value(3.2)}; call(G.mast3_4060, undefined, t227284, uint32_t(4)); });
(void)({ const Value t227285[] = {K2_94913, P15_94916, Value(0.0), Value(3.0), ({ const Value t227286[] = {K2_94913, get(q2_94914, NM(103), SITE(142004))}; call(G.limitOf_4063, undefined, t227286, uint32_t(2)); }), Value(0.46)}; call(G.ring3_4059, undefined, t227285, uint32_t(6)); });
}
}
}
return undefined;
}
// species 127704
Value w15918(const Call& c) { (void)c;     Value r4_95320 = c[0]; 
return (less(r4_95320, Value(0.55), 0) ? listed({TX(2439), Value(5.0), Value(9.0)}) : (less(r4_95320, Value(0.8), 0) ? listed({TX(2445), Value(6.0), Value(10.0)}) : listed({TX(1820), Value(5.0), Value(7.0)})));
}
// function 128680
Value w15989(const Call& c) { (void)c;   Box* draw5_95565 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_95637 = c.fn->held_()[1];   
return ({ const Value t228743[] = {K2_95637}; call(draw5_95565->v, undefined, t228743, uint32_t(1)); });
}
// noon2 128742
Value w15997(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_95598 = c.fn->held_()[0]; const Value at19_95564 = c.fn->held_()[1]; Box* notes_95572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_95593 = c.fn->held_()[3]; Box* m3_95569 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_95594 = num(c.fn->held_()[5]); const double TW_95588 = num(c.fn->held_()[6]); const double kx2_95590 = num(c.fn->held_()[7]); const double oy_95595 = num(c.fn->held_()[8]); const double TH2_95589 = num(c.fn->held_()[9]); const double ky2_95591 = num(c.fn->held_()[10]); Box* form2_95599 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_95665 = get(self, NM(488), SITE(142896));
(void)({ const double t228778 = 12.5; set(self, NM(488), Value(t228778), SITE(142897)); t228778; });
{ Finally fin_228779([&] {
(void)({ const Value t228780 = h5_95665; set(self, NM(488), t228780, SITE(142898)); t228780; });
});
{
(void)call(go4_95598, undefined, nullptr, uint32_t(0));
(void)(form2_95599->v = ({ const Value t228781 = at19_95564; ({ const Value t228782[] = {made(SHAPE(2239), {notes_95572->v, out10_95593, m3_95569->v, Value(((-ox_95594) / num(m3_95569->v))), Value((((TW_95588 / kx2_95590) - ox_95594) / num(m3_95569->v))), Value((oy_95595 / num(m3_95569->v))), Value(((oy_95595 - (TH2_95589 / ky2_95591)) / num(m3_95569->v)))})}; invoke(t228781, NM(1390), SITE(142899), t228782, uint32_t(1)); }); }));
}
}
return undefined;
}
// sh 130641
Value w16081(const Call& c) { (void)c;     Value c2_95948 = c[0]; Value k_95949 = c[1]; 
return ({ const Value t229210 = c2_95948; ({ const Value t229211[] = {Value(function(w16082, "", 1, {k_95949}, 2))}; invoke(t229210, NM(16), SITE(143271), t229211, uint32_t(1)); }); });
}
// of2 132358
Value w16216(const Call& c) { Globals& G = *now_; (void)c;     Value set8_96817 = c[0]; Value n3_96818 = c[1]; 
Value id_96819 = add(set8_96817, n3_96818);
Value q2_96820 = ({ const Value t230385 = G.READ_4371; ({ const Value t230386[] = {id_96819}; invoke(t230385, NM(75), SITE(143931), t230386, uint32_t(1)); }); });
if (!truthy(q2_96820)) {
{
Value l_96821 = ({ const Value t230388 = ({ Value t230387 = element(G.MIX2_4370, set8_96817); element(t230387, add(n3_96818, Value(1.0))); }); ({ const Value t230389[] = {TX(1)}; invoke(t230388, NM(20), SITE(143932), t230389, uint32_t(1)); }); });
(void)({ const Value t230390 = G.READ_4371; ({ const Value t230391[] = {id_96819, (q2_96820 = made(SHAPE(2249), {element(l_96821, 0.0), f16217(element(l_96821, 1.0)), f16217(element(l_96821, 2.0)), (equal(element(l_96821, 3.0), TX(114)) ? null : element(l_96821, 3.0)), f16217(element(l_96821, 4.0)), (equal(element(l_96821, 5.0), TX(114)) ? null : element(l_96821, 5.0)), element(l_96821, 6.0), Value(equal(element(l_96821, 7.0), TX(53))), Value(equal(element(l_96821, 7.0), TX(1399))), ({ Value t230392 = G.FROM_4369; element(t230392, element(element(G.MIX2_4370, set8_96817), 0.0)); })}))}; invoke(t230390, NM(76), SITE(143933), t230391, uint32_t(2)); }); });
}
}
return q2_96820;
}
// pickup 132769
Value w16244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96959 = c[0]; Value d_96960 = c[1]; Value c2_96961 = c[2]; Value t230561 = c[3]; if (t230561.undef()) t230561 = Value(0.0); Value people9_96962 = t230561; 
(void)({ const Value t230562 = self; ({ const Value t230563[] = {X_96959, d_96960}; invoke(t230562, NM(81), SITE(144032), t230563, uint32_t(2)); }); });
Value D11_96963 = add(d_96960, Value(1.9));
(void)({ const Value t230564 = self; ({ const Value t230565[] = {X_96959, add(X_96959, Value(5.3)), d_96960, D11_96963, Value(0.45), Value(1.02), c2_96961}; invoke(t230564, NM(476), SITE(144033), t230565, uint32_t(7)); }); });
(void)({ const Value t230566 = self; ({ const Value t230567[] = {add(X_96959, Value(2.2)), add(X_96959, Value(3.9)), add(d_96960, Value(0.05)), Value((num(D11_96963) - 0.05)), Value(1.02), Value(1.1), c2_96961}; invoke(t230566, NM(476), SITE(144034), t230567, uint32_t(7)); }); });
(void)({ const Value t230568 = self; ({ const Value t230569[] = {listed({listed({add(X_96959, Value(2.2)), Value(1.1), add(d_96960, Value(0.06))}), listed({add(X_96959, Value(4.3)), Value(1.1), add(d_96960, Value(0.06))}), listed({add(X_96959, Value(3.7)), Value(1.8), add(d_96960, Value(0.16))}), listed({add(X_96959, Value(2.35)), Value(1.8), add(d_96960, Value(0.16))})}), get(G.C2_4379, NM(228), SITE(144035))}; invoke(t230568, NM(169), SITE(144036), t230569, uint32_t(2)); }); });
(void)({ const Value t230570 = self; ({ const Value t230571[] = {add(X_96959, Value(2.35)), add(X_96959, Value(3.7)), add(d_96960, Value(0.16)), Value((num(D11_96963) - 0.16)), Value(1.8), Value(1.8), c2_96961}; invoke(t230570, NM(700), SITE(144037), t230571, uint32_t(7)); }); });
(void)({ const Value t230572 = self; ({ const Value t230573[] = {add(X_96959, Value(2.2)), add(d_96960, Value(0.06)), Value((num(D11_96963) - 0.06)), Value(1.1), Value(1.8), get(G.C2_4379, NM(228), SITE(144038))}; invoke(t230572, NM(271), SITE(144039), t230573, uint32_t(6)); }); });
(void)({ const Value t230574 = self; ({ const Value t230575[] = {listed({add(X_96959, Value(1.0)), add(X_96959, Value(4.35))}), Value((num(d_96960) - 0.03)), Value(0.4)}; invoke(t230574, NM(1555), SITE(144040), t230575, uint32_t(3)); }); });
{ double i_96964 = 0.0;
for (; less(Value(i_96964), people9_96962, 0); (i_96964 = (i_96964 + 1.0))) {
(void)({ const Value t230577 = self; ({ const Value t230578[] = {({ Value t230579 = add(X_96959, Value(0.35)); add(t230579, Value((i_96964 * 0.62))); }), add(d_96960, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t230577, NM(1778), SITE(144041), t230578, uint32_t(4)); }); });
} }
return undefined;
}
// trolley 132817
Value w16247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96987 = c[0]; Value d_96988 = c[1]; 
(void)({ const Value t230653 = self; ({ const Value t230654[] = {X_96987, d_96988}; invoke(t230653, NM(81), SITE(144079), t230654, uint32_t(2)); }); });
Value c2_96989 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_96990 = 0.0;
for (; (i_96990 < 6.0); (i_96990 = (i_96990 + 1.0))) {
(void)({ const Value t230656 = self; ({ const Value t230657[] = {add(X_96987, Value((i_96990 * 0.15))), Value((0.5 - (0.015 * i_96990))), d_96988, add(X_96987, Value((i_96990 * 0.17))), Value(0.95), d_96988, Value(0.015), c2_96989}; invoke(t230656, NM(146), SITE(144080), t230657, uint32_t(8)); }); });
} }
for (Walk t230658(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t230658.next();) { Value y_96991 = t230658.now();
{
(void)({ const Value t230659 = self; ({ const Value t230660[] = {X_96987, y_96991, d_96988, add(X_96987, Value(0.88)), y_96991, d_96988, Value(0.018), c2_96989}; invoke(t230659, NM(146), SITE(144081), t230660, uint32_t(8)); }); });
(void)({ const Value t230661 = self; ({ const Value t230662[] = {X_96987, y_96991, add(d_96988, Value(0.5)), add(X_96987, Value(0.88)), y_96991, add(d_96988, Value(0.5)), Value(0.018), ({ const Value t230663[] = {c2_96989, Value(0.8)}; call(G.dim10_4378, undefined, t230663, uint32_t(2)); })}; invoke(t230661, NM(146), SITE(144082), t230662, uint32_t(8)); }); });
}
}
(void)({ const Value t230664 = self; ({ const Value t230665[] = {X_96987, Value(0.22), d_96988, add(X_96987, Value(0.85)), Value(0.22), d_96988, Value(0.025), c2_96989}; invoke(t230664, NM(146), SITE(144083), t230665, uint32_t(8)); }); });
(void)({ const Value t230666 = self; ({ const Value t230667[] = {X_96987, Value(0.22), d_96988, add(X_96987, Value(0.1)), Value(0.5), d_96988, Value(0.025), c2_96989}; invoke(t230666, NM(146), SITE(144084), t230667, uint32_t(8)); }); });
(void)({ const Value t230668 = self; ({ const Value t230669[] = {Value((num(X_96987) - 0.22)), Value(1.0), d_96988, X_96987, Value(0.92), d_96988, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t230668, NM(146), SITE(144085), t230669, uint32_t(8)); }); });
for (Walk t230670(listed({Value(0.05), Value(0.8)})); t230670.next();) { Value q2_96992 = t230670.now();
(void)({ const Value t230671 = self; ({ const Value t230672[] = {add(X_96987, q2_96992), Value(0.07), Value(0.07), d_96988, get(G.C2_4379, NM(979), SITE(144086))}; invoke(t230671, NM(349), SITE(144087), t230672, uint32_t(5)); }); });
}
return undefined;
}
// tent 132840
Value w16249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96999 = c[0]; Value d_97000 = c[1]; Value w_97001 = c[2]; Value c2_97002 = c[3]; Value t230692 = c[4]; if (t230692.undef()) t230692 = Value(3.0); Value deep4_97003 = t230692; 
(void)({ const Value t230693 = self; ({ const Value t230694[] = {X_96999, d_97000}; invoke(t230693, NM(81), SITE(144097), t230694, uint32_t(2)); }); });
for (Walk t230695(listed({add(X_96999, Value(0.05)), Value((num(add(X_96999, w_97001)) - 0.05))})); t230695.next();) { Value q2_97004 = t230695.now();
for (Walk t230696(listed({d_97000, add(d_97000, deep4_97003)})); t230696.next();) { Value e_97005 = t230696.now();
(void)({ const Value t230697 = self; ({ const Value t230698[] = {q2_97004, e_97005, Value(0.0), Value(2.15), Value(0.05), get(G.C2_4379, NM(1847), SITE(144098))}; invoke(t230697, NM(725), SITE(144099), t230698, uint32_t(6)); }); });
}
}
(void)({ const Value t230699 = self; ({ const Value t230700[] = {Value((num(X_96999) - 0.1)), add(add(X_96999, w_97001), Value(0.1)), Value((num(d_97000) - 0.1)), add(d_97000, Value((num(deep4_97003) / 2.0))), Value(2.15), Value(2.95), c2_97002}; invoke(t230699, NM(700), SITE(144100), t230700, uint32_t(7)); }); });
(void)({ const Value t230701 = self; ({ const Value t230702[] = {Value((num(X_96999) - 0.1)), add(add(X_96999, w_97001), Value(0.1)), add(add(d_97000, deep4_97003), Value(0.1)), add(d_97000, Value((num(deep4_97003) / 2.0))), Value(2.15), Value(2.95), ({ const Value t230703[] = {c2_97002, Value(0.8)}; call(G.dim10_4378, undefined, t230703, uint32_t(2)); })}; invoke(t230701, NM(700), SITE(144101), t230702, uint32_t(7)); }); });
(void)({ const Value t230704 = self; ({ const Value t230705[] = {Value((num(X_96999) - 0.1)), add(add(X_96999, w_97001), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_97000) - 0.1)), ({ const Value t230706[] = {c2_97002, Value(0.88)}; call(G.dim10_4378, undefined, t230706, uint32_t(2)); })}; invoke(t230704, NM(621), SITE(144102), t230705, uint32_t(6)); }); });
for (Walk t230707(listed({Value((num(X_96999) - 0.1)), add(add(X_96999, w_97001), Value(0.1))})); t230707.next();) { Value q2_97006 = t230707.now();
(void)({ const Value t230708 = self; ({ const Value t230709[] = {listed({listed({q2_97006, Value(2.15), Value((num(d_97000) - 0.1))}), listed({q2_97006, Value(2.15), add(add(d_97000, deep4_97003), Value(0.1))}), listed({q2_97006, Value(2.95), add(d_97000, Value((num(deep4_97003) / 2.0)))}), listed({q2_97006, Value(2.95), add(d_97000, Value((num(deep4_97003) / 2.0)))})}), ({ const Value t230710[] = {c2_97002, Value(0.7)}; call(G.dim10_4378, undefined, t230710, uint32_t(2)); })}; invoke(t230708, NM(169), SITE(144103), t230709, uint32_t(2)); }); });
}
return undefined;
}
// function 134129
Value w16368(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1]; const Value CHAIR_97765 = c.fn->held_()[2];  Value a2_97810 = c[0]; 
(void)({ const Value t232824 = K2_97754; ({ const Value t232825[] = {a2_97810, Value(3.6), Value(4.0), Value(3.0), ({ const Value t232826 = K2_97754; ({ const Value t232827[] = {SHEET4_97762}; invoke(t232826, NM(1128), SITE(145100), t232827, uint32_t(1)); }); })}; invoke(t232824, NM(1264), SITE(145101), t232825, uint32_t(5)); }); });
{ double i_97811 = 0.0;
for (; (i_97811 < 4.0); (i_97811 = (i_97811 + 1.0))) {
(void)({ const Value t232829 = K2_97754; ({ const Value t232830[] = {({ Value t232831 = add(a2_97810, Value(0.5)); add(t232831, Value((i_97811 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t232832 = K2_97754; invoke(t232832, NM(61), SITE(145102), nullptr, uint32_t(0)); }))))), ({ const Value t232833 = K2_97754; ({ const Value t232834[] = {CHAIR_97765}; invoke(t232833, NM(1128), SITE(145103), t232834, uint32_t(1)); }); })}; invoke(t232829, NM(801), SITE(145104), t232830, uint32_t(3)); }); });
} }
return undefined;
}
// q2 136052
Value w16504(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_98442 = c.fn->held_()[0];  Value p_98448 = c[0]; Value k_98449 = c[1]; 
return ({ const Value t234069 = get(self, NM(211), SITE(145991)); ({ const Value t234070[] = {element(p_98448, 0.0), element(p_98448, 1.0), element(p_98448, 2.0), Value(0.0), Value(0.0), Value((num(element(col_98442, 0.0)) / 255.0)), Value((num(element(col_98442, 1.0)) / 255.0)), Value((num(element(col_98442, 2.0)) / 255.0)), k_98449}; invoke(t234069, NM(2), SITE(145992), t234070, uint32_t(9)); }); });
}
// bore 136075
Value w16511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98465 = c[0]; Value t_98466 = c[1]; Value a2_98467 = c[2]; Value b_98468 = c[3]; 
if (((num(b_98468) - num(a2_98467)) < 0.3)) {
return undefined;
}
const Value t234086 = k_98465; needObject(t234086); Value L5_98469 = get(t234086, NM(207), SITE(145999)); Value F6_98470 = get(t234086, NM(586), SITE(146000)); Value pt_98471 = get(t234086, NM(3429), SITE(146001)); Value band7_98472 = get(t234086, NM(417), SITE(146002)); Value line10_98473 = get(t234086, NM(49), SITE(146003)); Value fine2_98474 = get(t234086, NM(285), SITE(146004)); Value out10_98475 = get(t234086, NM(143), SITE(146005)); Value S03_98476 = get(t234086, NM(3430), SITE(146006)); Value col_98477 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_98478 = ({ Value t234088 = G.TONE_4478; element(t234088, ({ const Value t234087 = get(t_98466, NM(373), SITE(146007)); truthy(t234087) ? t234087 : Value(0.0); })); }); Value l_98479 = ({ const Value t234089[] = {a2_98467, b_98468, Value((truthy(fine2_98474) ? 6.0 : 24.0))}; call(line10_98473, undefined, t234089, uint32_t(3)); }); Value A3_98481 = get(_Moon_98270->v, NM(3432), SITE(146008)); double N8_98483 = (truthy(fine2_98474) ? 24.0 : 12.0);
{
Value was_98491 = null;
for (Walk t234090(l_98479); t234090.next();) { Value s2_98492 = t234090.now();
{
Value f3_98493 = ({ const Value t234091[] = {s2_98492}; call(F6_98470, undefined, t234091, uint32_t(1)); }); Value P15_98494 = Value(array()); Value c2_98495 = Value(array()); Value w_98496 = Value(array());
{ double j_98497 = (-1.0);
for (; (j_98497 <= (N8_98483 + 1.0)); (j_98497 = (j_98497 + 1.0))) {
{
const Value t234094 = listOf(((j_98497 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_98497 > N8_98483) ? listed({add(get(f3_98493, NM(1788), SITE(146009)), Value(1.4)), Value((-0.02))}) : ({ const Value t234093[] = {f3_98493, Value((j_98497 / N8_98483))}; call(A3_98481, undefined, t234093, uint32_t(2)); })))); Value o_98498 = element(t234094, 0.0); Value y_98499 = element(t234094, 1.0); double near15_98500 = (1.0 / (1.0 + (({ double t234095 = Jpow(num(add(o_98498, Value(3.75))), 2.0); (t234095 + Jpow((num(y_98499) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t234096 = P15_98494; ({ const Value t234097[] = {({ const Value t234098[] = {f3_98493, o_98498, y_98499}; call(pt_98471, undefined, t234098, uint32_t(3)); })}; invoke(t234096, NM(2), SITE(146010), t234097, uint32_t(1)); }); });
(void)({ const Value t234099 = c2_98495; ({ const Value t234100[] = {f16512(f3_98493, ({ const Value t234101[] = {col_98477, add(({ const Value t234102[] = {Value(0.98), Value(0.6), ({ const Value t234103[] = {y_98499, Value(2.0), Value(6.9)}; call(G.ease_267, undefined, t234103, uint32_t(3)); })}; call(G.mix3_265, undefined, t234102, uint32_t(3)); }), Value((0.55 * near15_98500)))}; call(G.dim12_4476, undefined, t234101, uint32_t(2)); }), fine2_98474)}; invoke(t234099, NM(2), SITE(146011), t234100, uint32_t(1)); }); });
(void)({ const Value t234104 = w_98496; ({ const Value t234105[] = {listed({Value((1.0 + ((j_98497 < 0.0) ? 0.0 : ((j_98497 > N8_98483) ? 24.0 : (3.2 + ((17.6 * j_98497) / N8_98483)))))), Value((num(add(Value((3.0 + Jmod(num(S03_98476), 4000.0))), s2_98492)) - num(S03_98476)))})}; invoke(t234104, NM(2), SITE(146012), t234105, uint32_t(1)); }); });
}
} }
if (truthy(was_98491)) {
{ double j_98501 = 0.0;
for (; ({ double t234107 = (j_98501 + 1.0); less(Value(t234107), lengthOf(P15_98494, SITE(146013)), 0); }); (j_98501 = (j_98501 + 1.0))) {
{
Value q2_98502 = was_98491;
(void)({ const Value t234108 = L5_98469; ({ Arr* t234109 = array(4); t234109->push(({ Value t234110 = get(q2_98502, NM(876), SITE(146014)); element(t234110, j_98501); })); t234109->push(({ Value t234111 = get(q2_98502, NM(186), SITE(146015)); element(t234111, j_98501); })); t234109->push(Value(18.0)); spread(t234109, ({ Value t234112 = get(q2_98502, NM(4), SITE(146016)); element(t234112, j_98501); })); const Value t234109r = invoke(t234108, NM(716), SITE(146017), t234109->a, uint32_t(t234109->n)); keep(t234109); t234109r; }); });
(void)({ const Value t234113 = L5_98469; ({ Arr* t234114 = array(4); t234114->push(element(P15_98494, j_98501)); t234114->push(element(c2_98495, j_98501)); t234114->push(Value(18.0)); spread(t234114, element(w_98496, j_98501)); const Value t234114r = invoke(t234113, NM(716), SITE(146018), t234114->a, uint32_t(t234114->n)); keep(t234114); t234114r; }); });
(void)({ const Value t234115 = L5_98469; ({ Arr* t234116 = array(4); t234116->push(element(P15_98494, (j_98501 + 1.0))); t234116->push(element(c2_98495, (j_98501 + 1.0))); t234116->push(Value(18.0)); spread(t234116, element(w_98496, (j_98501 + 1.0))); const Value t234116r = invoke(t234115, NM(716), SITE(146019), t234116->a, uint32_t(t234116->n)); keep(t234116); t234116r; }); });
(void)({ const Value t234117 = L5_98469; ({ Arr* t234118 = array(4); t234118->push(({ Value t234119 = get(q2_98502, NM(876), SITE(146020)); element(t234119, j_98501); })); t234118->push(({ Value t234120 = get(q2_98502, NM(186), SITE(146021)); element(t234120, j_98501); })); t234118->push(Value(18.0)); spread(t234118, ({ Value t234121 = get(q2_98502, NM(4), SITE(146022)); element(t234121, j_98501); })); const Value t234118r = invoke(t234117, NM(716), SITE(146023), t234118->a, uint32_t(t234118->n)); keep(t234118); t234118r; }); });
(void)({ const Value t234122 = L5_98469; ({ Arr* t234123 = array(4); t234123->push(element(P15_98494, (j_98501 + 1.0))); t234123->push(element(c2_98495, (j_98501 + 1.0))); t234123->push(Value(18.0)); spread(t234123, element(w_98496, (j_98501 + 1.0))); const Value t234123r = invoke(t234122, NM(716), SITE(146024), t234123->a, uint32_t(t234123->n)); keep(t234123); t234123r; }); });
(void)({ const Value t234124 = L5_98469; ({ Arr* t234125 = array(4); t234125->push(({ Value t234126 = get(q2_98502, NM(876), SITE(146025)); element(t234126, (j_98501 + 1.0)); })); t234125->push(({ Value t234127 = get(q2_98502, NM(186), SITE(146026)); element(t234127, (j_98501 + 1.0)); })); t234125->push(Value(18.0)); spread(t234125, ({ Value t234128 = get(q2_98502, NM(4), SITE(146027)); element(t234128, (j_98501 + 1.0)); })); const Value t234125r = invoke(t234124, NM(716), SITE(146028), t234125->a, uint32_t(t234125->n)); keep(t234125); t234125r; }); });
}
} }
}
(void)(was_98491 = made(SHAPE(677), {P15_98494, c2_98495, w_98496}));
}
}
}
(void)({ const Value t234129[] = {l_98479, Value(function(w16514, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w16515, "", 1, {fine2_98474}, 2)), Value(18.0)}; call(band7_98472, undefined, t234129, uint32_t(7)); });
(void)({ const Value t234130[] = {l_98479, Value(function(w16516, "", 1, {}, 2)), Value(0.0), Value(function(w16517, "", 1, {}, 2)), Value(0.2), Value(function(w16518, "", 1, {fine2_98474}, 2)), Value(18.0)}; call(band7_98472, undefined, t234130, uint32_t(7)); });
(void)({ const Value t234131[] = {l_98479, Value(function(w16519, "", 1, {}, 2)), Value(0.0), Value(function(w16520, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98472, undefined, t234131, uint32_t(7)); });
(void)({ const Value t234132[] = {l_98479, Value(function(w16521, "", 1, {}, 2)), Value(0.0), Value(function(w16522, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98472, undefined, t234132, uint32_t(7)); });
(void)({ const Value t234133[] = {l_98479, Value(function(w16523, "", 1, {}, 2)), Value(0.0), Value(function(w16524, "", 1, {}, 2)), Value(0.2), Value(function(w16525, "", 1, {fine2_98474}, 2)), Value(18.0)}; call(band7_98472, undefined, t234133, uint32_t(7)); });
(void)({ const Value t234134[] = {l_98479, Value(function(w16526, "", 1, {}, 2)), Value(0.2), Value(function(w16527, "", 1, {}, 2)), Value(0.2), Value(function(w16528, "", 1, {fine2_98474}, 2)), Value(18.0)}; call(band7_98472, undefined, t234134, uint32_t(7)); });
if (!truthy(fine2_98474)) {
{
(void)({ const Value t234135[] = {l_98479, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t234136[] = {tone3_98478, Value(0.8)}; call(G.dim12_4476, undefined, t234136, uint32_t(2)); }), Value(2.0)}; call(band7_98472, undefined, t234135, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t234137[] = {l_98479, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t234138[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4476, undefined, t234138, uint32_t(2)); }), Value(18.0)}; call(band7_98472, undefined, t234137, uint32_t(7)); });
(void)({ const Value t234139[] = {l_98479, Value(function(w16529, "", 1, {}, 2)), Value(1.1), Value(function(w16530, "", 1, {}, 2)), Value(1.2), ({ const Value t234140[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4476, undefined, t234140, uint32_t(2)); }), Value(18.0)}; call(band7_98472, undefined, t234139, uint32_t(7)); });

(void)f16531(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_98479, F6_98470, L5_98469, fine2_98474, pt_98471, A3_98481);
(void)f16531(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98479, F6_98470, L5_98469, fine2_98474, pt_98471, A3_98481);
(void)f16531(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98479, F6_98470, L5_98469, fine2_98474, pt_98471, A3_98481);

{ double n3_98552 = std::ceil((num(a2_98467) / 4.0));
for (; ({ double t234142 = (n3_98552 * 4.0); (t234142 < (num(b_98468) - 0.7)); }); (n3_98552 = (n3_98552 + 1.0))) {
{
double s2_98553 = (n3_98552 * 4.0); Value f3_98554 = ({ const Value t234143[] = {Value(s2_98553)}; call(F6_98470, undefined, t234143, uint32_t(1)); });
if (truthy(Jmod(n3_98552, 3.0))) {
{
Value q3_98556 = f16512(f3_98554, listed({Value(80.0), Value(83.0), Value(90.0)}), fine2_98474);
(void)f16532(s2_98553, 0.12, 0.07, q3_98556, ({ const Value t234144[] = {q3_98556, Value(0.6)}; call(G.dim12_4476, undefined, t234144, uint32_t(2)); }), MISSING, F6_98470, N8_98483, L5_98469, pt_98471, A3_98481);
continue;
}
}
Value q2_98555 = f16512(f3_98554, ({ const Value t234145[] = {({ const Value t234146[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_98478, Value(0.24)}; call(G.mixc11_4475, undefined, t234146, uint32_t(3)); }), Value(0.95)}; call(G.dim12_4476, undefined, t234145, uint32_t(2)); }), fine2_98474);
(void)f16532(s2_98553, 0.5, 0.2, q2_98555, ({ const Value t234147[] = {q2_98555, Value(0.66)}; call(G.dim12_4476, undefined, t234147, uint32_t(2)); }), MISSING, F6_98470, N8_98483, L5_98469, pt_98471, A3_98481);
if ((Jmod(n3_98552, 12.0) == 6.0)) {
(void)f16532((s2_98553 + 0.18), 0.12, 0.22, ({ const Value t234148[] = {tone3_98478, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc11_4475, undefined, t234148, uint32_t(3)); }), null, 2.0, F6_98470, N8_98483, L5_98469, pt_98471, A3_98481);
}
for (Walk t234149(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_98554, NM(1788), SITE(146029)), Value(1.4)), Value((-1.0))})})); t234149.next();) { const Value t234150 = listOf(t234149.now()); Value o_98557 = element(t234150, 0.0); Value i_98558 = element(t234150, 1.0);
{
Value f4_98559 = ({ const Value t234151[] = {Value((s2_98553 - 0.02))}; call(F6_98470, undefined, t234151, uint32_t(1)); }); Value g_98560 = ({ const Value t234152[] = {Value((s2_98553 + 0.52))}; call(F6_98470, undefined, t234152, uint32_t(1)); }); Value x_98561 = add(o_98557, Value((num(i_98558) * 0.22))); Value c2_98562 = (less(i_98558, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t234153 = L5_98469; ({ const Value t234154[] = {({ const Value t234155[] = {f4_98559, x_98561, Value(0.62)}; call(pt_98471, undefined, t234155, uint32_t(3)); }), ({ const Value t234156[] = {g_98560, x_98561, Value(0.62)}; call(pt_98471, undefined, t234156, uint32_t(3)); }), ({ const Value t234157[] = {g_98560, x_98561, Value(0.8)}; call(pt_98471, undefined, t234157, uint32_t(3)); }), ({ const Value t234158[] = {f4_98559, x_98561, Value(0.8)}; call(pt_98471, undefined, t234158, uint32_t(3)); }), c2_98562, Value(2.0)}; invoke(t234153, NM(1749), SITE(146030), t234154, uint32_t(6)); }); });
(void)({ const Value t234159 = L5_98469; ({ const Value t234160[] = {({ const Value t234161[] = {f4_98559, o_98557, Value(0.62)}; call(pt_98471, undefined, t234161, uint32_t(3)); }), ({ const Value t234162[] = {f4_98559, x_98561, Value(0.62)}; call(pt_98471, undefined, t234162, uint32_t(3)); }), ({ const Value t234163[] = {f4_98559, x_98561, Value(0.8)}; call(pt_98471, undefined, t234163, uint32_t(3)); }), ({ const Value t234164[] = {f4_98559, o_98557, Value(0.8)}; call(pt_98471, undefined, t234164, uint32_t(3)); }), c2_98562, Value(2.0)}; invoke(t234159, NM(1749), SITE(146031), t234160, uint32_t(6)); }); });
}
}
}
} }
{ double s2_98563 = (std::ceil((num(a2_98467) / 24.0)) * 24.0);
for (; less(Value(s2_98563), b_98468, 0); (void)(s2_98563 = (s2_98563 + 24.0))) {
{
if ((less(Value((s2_98563 + 9.0)), b_98468, 1) || less(Value((s2_98563 - 1.0)), a2_98467, 0))) {
continue;
}
Value f3_98564 = ({ const Value t234166[] = {Value(s2_98563)}; call(F6_98470, undefined, t234166, uint32_t(1)); }); Value g_98565 = ({ const Value t234167[] = {Value((s2_98563 + 9.0))}; call(F6_98470, undefined, t234167, uint32_t(1)); });
(void)({ const Value t234168 = L5_98469; ({ const Value t234169[] = {({ const Value t234170[] = {f3_98564, Value((-4.5)), Value(6.0)}; call(pt_98471, undefined, t234170, uint32_t(3)); }), ({ const Value t234171[] = {f3_98564, Value((-3.0)), Value(6.0)}; call(pt_98471, undefined, t234171, uint32_t(3)); }), ({ const Value t234172[] = {g_98565, Value((-3.0)), Value(6.0)}; call(pt_98471, undefined, t234172, uint32_t(3)); }), ({ const Value t234173[] = {g_98565, Value((-4.5)), Value(6.0)}; call(pt_98471, undefined, t234173, uint32_t(3)); }), ({ const Value t234174[] = {tone3_98478, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc11_4475, undefined, t234174, uint32_t(3)); }), Value(2.0)}; invoke(t234168, NM(1749), SITE(146032), t234169, uint32_t(6)); }); });
(void)({ const Value t234175 = L5_98469; ({ const Value t234176[] = {({ const Value t234177[] = {f3_98564, Value((-4.5)), Value(6.0)}; call(pt_98471, undefined, t234177, uint32_t(3)); }), ({ const Value t234178[] = {f3_98564, Value((-3.0)), Value(6.0)}; call(pt_98471, undefined, t234178, uint32_t(3)); }), ({ const Value t234179[] = {f3_98564, Value((-3.0)), Value(6.12)}; call(pt_98471, undefined, t234179, uint32_t(3)); }), ({ const Value t234180[] = {f3_98564, Value((-4.5)), Value(6.12)}; call(pt_98471, undefined, t234180, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t234175, NM(1749), SITE(146033), t234176, uint32_t(6)); }); });
(void)({ const Value t234181 = get(out10_98475, NM(197), SITE(146034)); ({ const Value t234182[] = {made(SHAPE(678), {({ const Value t234183[] = {({ const Value t234184[] = {Value((s2_98563 + 4.0))}; call(F6_98470, undefined, t234184, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_98471, undefined, t234183, uint32_t(3)); }), Value(3.0), ({ const Value t234185 = tone3_98478; ({ const Value t234186[] = {Value(function(w16533, "", 1, {}, 2))}; invoke(t234185, NM(16), SITE(146035), t234186, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t234181, NM(2), SITE(146036), t234182, uint32_t(1)); }); });
}
} }
{ double s2_98567 = ((std::ceil(((num(a2_98467) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_98567), b_98468, 0); (void)(s2_98567 = (s2_98567 + 96.0))) {
{
if ((less(Value((s2_98567 - 3.0)), a2_98467, 0) || less(Value((s2_98567 + 3.0)), b_98468, 1))) {
continue;
}
Value l2_98568 = listed({Value((s2_98567 - 1.1)), Value((s2_98567 + 1.1))}); Value q2_98569 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t234188[] = {l2_98568, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_98472, undefined, t234188, uint32_t(7)); });
(void)({ const Value t234189[] = {listed({Value((s2_98567 - 0.8)), Value((s2_98567 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_98569, Value(2.0)}; call(band7_98472, undefined, t234189, uint32_t(7)); });
if (truthy(get(self, NM(522), SITE(146037)))) { (void)({ const Value t234190 = get(out10_98475, NM(197), SITE(146038)); ({ const Value t234191[] = {made(SHAPE(678), {({ const Value t234192[] = {({ const Value t234193[] = {Value(s2_98567)}; call(F6_98470, undefined, t234193, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_98471, undefined, t234192, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t234190, NM(2), SITE(146039), t234191, uint32_t(1)); }); });
 }
Value f3_98570 = ({ const Value t234194[] = {Value((s2_98567 - 1.1))}; call(F6_98470, undefined, t234194, uint32_t(1)); });
(void)({ const Value t234195 = L5_98469; ({ const Value t234196[] = {({ const Value t234197[] = {f3_98570, Value((-8.3)), Value(2.66)}; call(pt_98471, undefined, t234197, uint32_t(3)); }), ({ const Value t234198[] = {f3_98570, Value((-7.5)), Value(2.66)}; call(pt_98471, undefined, t234198, uint32_t(3)); }), ({ const Value t234199[] = {f3_98570, Value((-7.5)), Value(3.14)}; call(pt_98471, undefined, t234199, uint32_t(3)); }), ({ const Value t234200[] = {f3_98570, Value((-8.3)), Value(3.14)}; call(pt_98471, undefined, t234200, uint32_t(3)); }), q2_98569, Value(2.0)}; invoke(t234195, NM(1749), SITE(146040), t234196, uint32_t(6)); }); });
(void)({ const Value t234201 = get(out10_98475, NM(663), SITE(146041)); ({ const Value t234202[] = {made(SHAPE(2284), {TX(762), Value(true), ({ const Value t234204 = Value((({ double t234203 = s2_98567; (t234203 - num(get(t_98466, NM(103), SITE(146042)))); }) / 1000.0)); ({ const Value t234205[] = {Value(1.0)}; invoke(t234204, NM(437), SITE(146043), t234205, uint32_t(1)); }); }), Value(s2_98567), Value(1.0)})}; invoke(t234201, NM(2), SITE(146044), t234202, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 136281
Value w16563(const Call& c) { (void)c;     Value f3_98759 = c[0]; 
return add(get(f3_98759, NM(1788), SITE(146213)), Value(0.5));
}
// function 136375
Value w16580(const Call& c) { (void)c;     Value z_98885 = c[0]; Value i_98886 = c[1]; 
return listed({add(z_98885, Value(24.0)), ((Jmod(num(i_98886), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_98886), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// ground 136494
Value w16609(const Call& c) { (void)c;   const Value g_99045 = c.fn->held_()[0];   
return Value((num(g_99045) - 0.6));
}
// function 136517
Value w16617(const Call& c) { (void)c;   const Value o_99064 = c.fn->held_()[0]; const Value e_99073 = c.fn->held_()[1];  Value f3_99077 = c[0]; 
return add(({ const Value t235015[] = {f3_99077}; call(o_99064, undefined, t235015, uint32_t(1)); }), e_99073);
}
// o 136530
Value w16622(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99093 = c.fn->held_()[0]; const Value z_99095 = c.fn->held_()[1];  Value f3_99109 = c[0]; 
return ({ const Value t235051 = self; ({ const Value t235052[] = {get(Q6_99093, NM(271), SITE(146485)), f3_99109, z_99095}; invoke(t235051, NM(677), SITE(146486), t235052, uint32_t(3)); }); });
}
// function 136816
Value w16699(const Call& c) { (void)c;     Value d_99420 = c[0]; 
return get(d_99420, NM(476), SITE(146881));
}
// convex 137507
Value w16757(const Call& c) { (void)c;     Value p_99727 = c[0]; 
{ double i_99728 = 0.0;
for (; ({ double t235906 = i_99728; less(Value(t235906), lengthOf(p_99727, SITE(147262)), 0); }); (i_99728 = (i_99728 + 1.0))) {
{
Value a2_99729 = element(p_99727, i_99728); Value b_99730 = element(p_99727, ({ double t235907 = (i_99728 + 1.0); Jmod(t235907, num(lengthOf(p_99727, SITE(147263)))); })); Value c2_99731 = element(p_99727, ({ double t235908 = (i_99728 + 2.0); Jmod(t235908, num(lengthOf(p_99727, SITE(147264)))); }));
if ((({ double t235915 = ({ double t235911 = ({ Value t235909 = element(b_99730, 0.0); (num(t235909) - num(element(a2_99729, 0.0))); }); (t235911 * ({ Value t235910 = element(c2_99731, 1.0); (num(t235910) - num(element(b_99730, 1.0))); })); }); (t235915 - ({ double t235914 = ({ Value t235912 = element(b_99730, 1.0); (num(t235912) - num(element(a2_99729, 1.0))); }); (t235914 * ({ Value t235913 = element(c2_99731, 0.0); (num(t235913) - num(element(b_99730, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 137620
Value w16767(const Call& c) { Globals& G = *now_; (void)c;   const Value o_99771 = c.fn->held_()[0]; const Value k_99774 = c.fn->held_()[1];  Value v_99775 = c[0]; Value i_99776 = c[1]; 
return ({ const Value t236003[] = {element(o_99771, i_99776), v_99775, k_99774}; call(G.mix3_265, undefined, t236003, uint32_t(3)); });
}
// canopy3 140036
Value w16860(const Call& c) { (void)c;      
Value c2_100055 = ({ const Value t236704 = global(NM(5), SITE(147795)); ({ const Value t236705[] = {TX(19)}; invoke(t236704, NM(41), SITE(147796), t236705, uint32_t(1)); }); });
(void)({ const double t236707 = ({ const double t236706 = 256.0; set(c2_100055, NM(42), Value(t236706), SITE(147797)); t236706; }); set(c2_100055, NM(29), Value(t236707), SITE(147798)); t236707; });
Value x_100056 = ({ const Value t236708 = c2_100055; ({ const Value t236709[] = {TX(20)}; invoke(t236708, NM(43), SITE(147799), t236709, uint32_t(1)); }); }); double n3_100057 = 12.0;
{ double i_100059 = 0.0;
for (; (i_100059 < n3_100057); (i_100059 = (i_100059 + 1.0))) {
{
double a2_100060 = (((i_100059 / n3_100057) * M_PI) * 2.0); double b_100061 = ((((i_100059 + 1.0) / n3_100057) * M_PI) * 2.0);
(void)({ const Value t236711 = x_100056; invoke(t236711, NM(119), SITE(147800), nullptr, uint32_t(0)); });
(void)({ const Value t236712 = x_100056; ({ const Value t236713[] = {Value((128.0 + (std::cos(a2_100060) * 14.0))), Value((128.0 + (std::sin(a2_100060) * 14.0)))}; invoke(t236712, NM(326), SITE(147801), t236713, uint32_t(2)); }); });
(void)({ const Value t236714 = x_100056; ({ const Value t236715[] = {Value((128.0 + (std::cos(a2_100060) * 118.0))), Value((128.0 + (std::sin(a2_100060) * 118.0)))}; invoke(t236714, NM(276), SITE(147802), t236715, uint32_t(2)); }); });
double e_100062 = ((a2_100060 + b_100061) / 2.0);
(void)({ const Value t236716 = x_100056; ({ const Value t236717[] = {Value((128.0 + (std::cos(e_100062) * 110.0))), Value((128.0 + (std::sin(e_100062) * 110.0))), Value((128.0 + (std::cos(b_100061) * 118.0))), Value((128.0 + (std::sin(b_100061) * 118.0)))}; invoke(t236716, NM(327), SITE(147803), t236717, uint32_t(4)); }); });
(void)({ const Value t236718 = x_100056; ({ const Value t236719[] = {Value((128.0 + (std::cos(b_100061) * 14.0))), Value((128.0 + (std::sin(b_100061) * 14.0)))}; invoke(t236718, NM(276), SITE(147804), t236719, uint32_t(2)); }); });
(void)({ const Value t236720 = x_100056; invoke(t236720, NM(277), SITE(147805), nullptr, uint32_t(0)); });
(void)({ const Value t236721 = (truthy(double(i32(i_100059) & i32(1.0))) ? TX(13909) : TX(13910)); set(x_100056, NM(27), t236721, SITE(147806)); t236721; });
(void)({ const Value t236722 = x_100056; invoke(t236722, NM(204), SITE(147807), nullptr, uint32_t(0)); });
(void)({ const Value t236723 = TX(13911); set(x_100056, NM(289), t236723, SITE(147808)); t236723; });
(void)({ const double t236724 = 2.0; set(x_100056, NM(290), Value(t236724), SITE(147809)); t236724; });
(void)({ const Value t236725 = x_100056; invoke(t236725, NM(291), SITE(147810), nullptr, uint32_t(0)); });
}
} }
Value g_100058 = ({ const Value t236726 = x_100056; ({ const Value t236727[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t236726, NM(44), SITE(147811), t236727, uint32_t(6)); }); });
(void)({ const Value t236728 = g_100058; ({ const Value t236729[] = {Value(0.0), TX(308)}; invoke(t236728, NM(45), SITE(147812), t236729, uint32_t(2)); }); });
(void)({ const Value t236730 = g_100058; ({ const Value t236731[] = {Value(1.0), TX(13912)}; invoke(t236730, NM(45), SITE(147813), t236731, uint32_t(2)); }); });
(void)({ const Value t236732 = TX(533); set(x_100056, NM(517), t236732, SITE(147814)); t236732; });
(void)({ const Value t236733 = g_100058; set(x_100056, NM(27), t236733, SITE(147815)); t236733; });
(void)({ const Value t236734 = x_100056; ({ const Value t236735[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t236734, NM(46), SITE(147816), t236735, uint32_t(4)); }); });
(void)({ const Value t236736 = TX(524); set(x_100056, NM(517), t236736, SITE(147817)); t236736; });
(void)({ const Value t236737 = TX(13913); set(x_100056, NM(27), t236737, SITE(147818)); t236737; });
(void)({ const Value t236738 = x_100056; ({ const Value t236739[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t236738, NM(46), SITE(147819), t236739, uint32_t(4)); }); });
return c2_100055;
}
// function 140966
Value w16918(const Call& c) { (void)c;   const Value l_100213 = c.fn->held_()[0]; const Value X_100210 = c.fn->held_()[1]; const Value z_100211 = c.fn->held_()[2];   
return ({ const Value t237121 = l_100213; ({ const Value t237122[] = {X_100210, z_100211}; invoke(t237121, NM(81), SITE(148155), t237122, uint32_t(2)); }); });
}
// function 142346
Value w17152(const Call& c) { (void)c;   const double X_101538 = num(c.fn->held_()[0]);  Value q3_101562 = c[0]; 
return Value(((X_101538 > (num(get(q3_101562, NM(103), SITE(150345))) - 14.0)) && less(Value(X_101538), add(get(q3_101562, NM(101), SITE(150346)), Value(14.0)), 0)));
}
// throws 142949
Value w17225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102068 = c[0]; Value put7_102069 = c[1]; Value half6_102070 = c[2]; Value lean6_102071 = c[3]; Value deep4_102072 = c[4]; Value u_102073 = c[5]; 
Value c2_102074 = get(i_102068, NM(1820), SITE(151679)); Value T6_102075 = ({ Value t240858; t240858 = ({ const Value t240859 = get(c2_102074, NM(621), SITE(151680)); if (t240859.none()) goto L240857; get(t240859, NM(688), SITE(151681)); }); L240857: t240858; });
if (truthy(({ const bool t240860 = !truthy(T6_102075); t240860 ? Value(t240860) : get(self, NM(606), SITE(151682)); }))) {
return undefined;
}
Value V5_102076 = Value(array()); Value h4_102077 = get(T6_102075, NM(140), SITE(151683)); double n3_102078 = std::ceil((num(half6_102070) / 10.0)); double low9_102079 = Jmax(0.0, num(get(c2_102074, NM(368), SITE(151684)))); double v0_102080 = (less(get(c2_102074, NM(368), SITE(151688)), Value(0.0), 0) ? ({ Value t240862 = get(c2_102074, NM(369), SITE(151685)); (num(t240862) / ({ Value t240861 = get(c2_102074, NM(369), SITE(151686)); (num(t240861) - num(get(c2_102074, NM(368), SITE(151687)))); })); }) : 1.0);
{ double e_102083 = 0.0;
for (; (e_102083 < n3_102078); (e_102083 = (e_102083 + 1.0))) {
{
double a3_102084 = ({ double t240865 = (-num(half6_102070)); (t240865 + (({ double t240864 = (2.0 * num(half6_102070)); (t240864 * e_102083); }) / n3_102078)); }); double b_102085 = (a3_102084 + ((2.0 * num(half6_102070)) / n3_102078));
if ((less(({ const Value t240866[] = {Value(a3_102084)}; call(u_102073, undefined, t240866, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t240867[] = {Value(b_102085)}; call(u_102073, undefined, t240867, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t240868(listed({listed({Value(a3_102084), Value(v0_102080)}), listed({Value(b_102085), Value(v0_102080)}), listed({Value(b_102085), Value(0.0)}), listed({Value(a3_102084), Value(v0_102080)}), listed({Value(b_102085), Value(0.0)}), listed({Value(a3_102084), Value(0.0)})})); t240868.next();) { const Value t240869 = listOf(t240868.now()); Value x_102086 = element(t240869, 0.0); Value v_102087 = element(t240869, 1.0);
(void)({ const Value t240870 = V5_102076; ({ Arr* t240871 = array(6); spread(t240871, ({ const Value t240872[] = {x_102086, Value(0.0)}; call(put7_102069, undefined, t240872, uint32_t(2)); })); t240871->push(({ const Value t240873[] = {x_102086}; call(u_102073, undefined, t240873, uint32_t(1)); })); t240871->push(v_102087); t240871->push(Value(0.0)); t240871->push((truthy(v_102087) ? Value(low9_102079) : get(c2_102074, NM(369), SITE(151689)))); spread(t240871, lean6_102071); const Value t240871r = invoke(t240870, NM(2), SITE(151690), t240871->a, uint32_t(t240871->n)); keep(t240871); t240871r; }); });
}
}
} }
for (Walk t240874(get(T6_102075, NM(162), SITE(151691))); t240874.next();) { const Value t240875 = listOf(t240874.now()); Value m3_102088 = element(t240875, 0.0); Value H7_102089 = element(t240875, 1.0);
{
if (less(Value(std::fabs(num(m3_102088))), half6_102070, 1)) {
continue;
}
Value q2_102090 = ({ const Value t240876[] = {m3_102088, Value(0.0)}; call(put7_102069, undefined, t240876, uint32_t(2)); }); double a3_102091 = ({ Value t240877 = get(c2_102074, NM(321), SITE(151692)); Jmax(num(t240877), (num(m3_102088) - 3.0)); }); double b_102092 = ({ Value t240878 = get(c2_102074, NM(322), SITE(151693)); Jmin(num(t240878), num(add(m3_102088, Value(3.0)))); }); double vt_102093 = Jmax(0.0, ({ double t240880 = ((num(get(c2_102074, NM(369), SITE(151694))) - num(H7_102089)) - 1.0); (t240880 / ({ Value t240879 = get(c2_102074, NM(369), SITE(151695)); (num(t240879) - num(get(c2_102074, NM(368), SITE(151696)))); })); })); double ht_102094 = ({ Value t240882 = get(c2_102074, NM(369), SITE(151697)); (num(t240882) - (vt_102093 * ({ Value t240881 = get(c2_102074, NM(369), SITE(151698)); (num(t240881) - num(get(c2_102074, NM(368), SITE(151699)))); }))); });
for (Walk t240883(listed({listed({Value(a3_102091), Value(1.0)}), listed({Value(b_102092), Value(1.0)}), listed({Value(b_102092), Value(0.0)}), listed({Value(a3_102091), Value(1.0)}), listed({Value(b_102092), Value(0.0)}), listed({Value(a3_102091), Value(0.0)})})); t240883.next();) { const Value t240884 = listOf(t240883.now()); Value x_102095 = element(t240884, 0.0); Value v_102096 = element(t240884, 1.0);
(void)({ const Value t240885 = V5_102076; ({ Arr* t240886 = array(6); spread(t240886, q2_102090); t240886->push(({ const Value t240887[] = {x_102095}; call(u_102073, undefined, t240887, uint32_t(1)); })); t240886->push(Value((truthy(v_102096) ? v0_102080 : vt_102093))); t240886->push(Value((num(x_102095) - num(m3_102088)))); t240886->push(Value((truthy(v_102096) ? low9_102079 : ht_102094))); spread(t240886, lean6_102071); const Value t240886r = invoke(t240885, NM(2), SITE(151700), t240886->a, uint32_t(t240886->n)); keep(t240886); t240886r; }); });
}
}
}

double a2_102082 = 0.0;
{ double e_102103 = 1.0;
for (; ({ double t240889 = e_102103; less(Value(t240889), lengthOf(h4_102077, SITE(151701)), 2); }); (e_102103 = (e_102103 + 1.0))) {
{
if (((({ double t240890 = e_102103; less(Value(t240890), lengthOf(h4_102077, SITE(151702)), 0); }) && (std::fabs(({ Value t240891 = element(h4_102077, e_102103); (num(t240891) - num(element(h4_102077, a2_102082))); })) < 0.5)) && (({ double t240892 = e_102103; (t240892 - a2_102082); }) < 12.0))) {
continue;
}
double m0_102104 = ({ double t240895 = (-num(half6_102070)); Jmax(t240895, num(({ Value t240894 = get(T6_102075, NM(321), SITE(151703)); add(t240894, Value(({ double t240893 = a2_102082; (t240893 * num(get(T6_102075, NM(681), SITE(151704)))); }))); }))); }); double m1_102105 = Jmin(num(half6_102070), num(({ Value t240897 = get(T6_102075, NM(321), SITE(151705)); add(t240897, Value(({ double t240896 = e_102103; (t240896 * num(get(T6_102075, NM(681), SITE(151706)))); }))); }))); Value H7_102106 = element(h4_102077, a2_102082);
if ((less(H7_102106, Value(2.4), 1) && (m1_102105 > m0_102104))) {
{
(void)({ Value t240900 = ({ const Value t240898[] = {Value(m0_102104), Value(0.0)}; call(put7_102069, undefined, t240898, uint32_t(2)); }); f17226(t240900, ({ const Value t240899[] = {Value(m1_102105), Value(0.0)}; call(put7_102069, undefined, t240899, uint32_t(2)); }), H7_102106, H7_102106, V5_102076, lean6_102071); });
for (Walk t240901(listed({listed({Value(m0_102104), element(h4_102077, (a2_102082 - 1.0))}), listed({Value(m1_102105), element(h4_102077, e_102103)})})); t240901.next();) { const Value t240902 = listOf(t240901.now()); Value m3_102107 = element(t240902, 0.0); Value near15_102108 = element(t240902, 1.0);
if (!less(near15_102108, Value((num(H7_102106) - 1.5)), 1)) {
(void)({ Value t240905 = ({ const Value t240903[] = {m3_102107, Value(0.0)}; call(put7_102069, undefined, t240903, uint32_t(2)); }); f17226(t240905, ({ const Value t240904[] = {m3_102107, deep4_102072}; call(put7_102069, undefined, t240904, uint32_t(2)); }), H7_102106, H7_102106, V5_102076, lean6_102071); });
}
}
}
}
(void)(a2_102082 = e_102103);
}
} }
if (truthy(lengthOf(V5_102076, SITE(151707)))) {
(void)({ const Value t240909 = ({ const Value t240906 = get(self, NM(522), SITE(151708)); ({ const Value t240907[] = {TX(198), ({ const Value t240908[] = {V5_102076}; construct(global(NM(205), SITE(151709)), t240908, uint32_t(1)); })}; invoke(t240906, NM(1889), SITE(151710), t240907, uint32_t(2)); }); }); set(i_102068, NM(234), t240909, SITE(151711)); t240909; });
}
return undefined;
}
// function 143016
Value w17234(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_102149 = c.fn->held_()[0]; const Value sg_102178 = c.fn->held_()[1]; const Value out10_102150 = c.fn->held_()[2]; const Value off3_102156 = c.fn->held_()[3];  Value m3_102181 = c[0]; Value b_102182 = c[1]; 
Value p_102183 = ({ const Value t241040 = self; ({ const Value t241041[] = {Value(({ Value t241042 = add(get(i_102149, NM(477), SITE(151844)), Value(25.0)); (num(t241042) - (num(sg_102178) * num(m3_102181))); })), out10_102150}; invoke(t241040, NM(178), SITE(151845), t241041, uint32_t(2)); }); }); Value o_102184 = ({ const Value t241043[] = {p_102183, ({ Value t241044 = f17231(p_102183, i_102149, off3_102156); add(t241044, Value((num(sg_102178) * num(b_102182)))); })}; call(G.lay3_4147, undefined, t241043, uint32_t(2)); });
return listed({({ Value t241045 = get(p_102183, NM(7), SITE(151846)); add(t241045, element(o_102184, 0.0)); }), Value(({ Value t241046 = get(p_102183, NM(542), SITE(151847)); (num(t241046) - num(get(out10_102150, NM(8), SITE(151848)))); })), ({ Value t241047 = get(p_102183, NM(493), SITE(151849)); add(t241047, element(o_102184, 1.0)); })});
}
// at19 143027
Value f17235(Value o3_102199, Value y_102200, Value p_102192, Value out10_102150) { Globals& G = *now_; 
Value v_102201 = ({ const Value t241048[] = {p_102192, o3_102199}; call(G.lay3_4147, undefined, t241048, uint32_t(2)); });
return listed({({ Value t241049 = get(p_102192, NM(7), SITE(151850)); add(t241049, element(v_102201, 0.0)); }), add(Value(({ Value t241050 = get(p_102192, NM(542), SITE(151851)); (num(t241050) - num(get(out10_102150, NM(8), SITE(151852)))); })), y_102200), ({ Value t241051 = get(p_102192, NM(493), SITE(151853)); add(t241051, element(v_102201, 1.0)); })});
}
// function 143620
Value w17287(const Call& c) { Globals& G = *now_; (void)c;   const Value b_102458 = c.fn->held_()[0]; const Value t_102459 = c.fn->held_()[1];  Value q2_102460 = c[0]; Value i_102461 = c[1]; 
return ({ const Value t241921[] = {q2_102460, element(b_102458, i_102461), t_102459}; call(G.mix11_4739, undefined, t241921, uint32_t(3)); });
}
// soft8 143798
Value w17319(const Call& c) { Globals& G = *now_; (void)c;     Value t_102592 = c[0]; 
(void)(t_102592 = ({ const Value t242192[] = {t_102592}; call(G.clamp4_264, undefined, t242192, uint32_t(1)); }));
return Value((1.0 - ({ double t242194 = ({ Value t242193 = t_102592; (num(t242193) * num(t_102592)); }); (t242194 * (3.0 - (2.0 * num(t_102592)))); })));
}
// paintSky 145689
Value w17442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103009 = c[0]; 
Value k_103010 = ({ const Value t243030 = get(self, NM(145), SITE(153722)); truthy(t243030) ? t243030 : get(self, NM(152), SITE(153723)); });
if (truthy(k_103010)) {
(void)({ const Value t243031 = k_103010; ({ const Value t243032[] = {made(SHAPE(585), {q2_103009})}; invoke(t243031, NM(2805), SITE(153724), t243032, uint32_t(1)); }); });
} else {
(void)({ const Value t243033 = get(self, NM(302), SITE(153725)); ({ const Value t243034[] = {q2_103009}; invoke(t243033, NM(3568), SITE(153726), t243034, uint32_t(1)); }); });
}
return undefined;
}
// function 145917
Value w17455(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103061 = c.fn->held_()[0]; const Value r4_103060 = c.fn->held_()[1];  Value k_103063 = c[0]; 
return Value(((!truthy(({ const Value t243268 = G.TASTE_4794; ({ const Value t243269[] = {k_103063}; invoke(t243268, NM(443), SITE(153927), t243269, uint32_t(1)); }); })) && !truthy(({ const Value t243272 = ({ const Value t243270 = get(l_103061, NM(735), SITE(153928)); ({ const Value t243271[] = {k_103063}; invoke(t243270, NM(443), SITE(153929), t243271, uint32_t(1)); }); }); !truthy(t243272) ? t243272 : Value((!equal(k_103063, TX(178)) || less(get(r4_103060, NM(476), SITE(153930)), Value(0.0), 1))); }))) && ({ Value t243274 = element(r4_103060, k_103063); !equal(t243274, (truthy(({ const bool t243273 = equal(k_103063, TX(178)); !t243273 ? Value(t243273) : get(r4_103060, NM(680), SITE(153934)); })) ? Value(Jmax(1.0, num(get(get(l_103061, NM(76), SITE(153931)), NM(476), SITE(153932))))) : element(get(l_103061, NM(76), SITE(153933)), k_103063))); })));
}
// function 146257
Value w17509(const Call& c) { (void)c;   Box* L5_103317 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_103318 = c.fn->held_()[1]; const Value m3_103319 = c.fn->held_()[2];  Value e_103322 = c[0]; Value i_103323 = c[1]; 
Value q2_103324 = ({ const Value t243760 = L5_103317->v; ({ const Value t243761[] = {e_103322}; invoke(t243760, NM(193), SITE(154352), t243761, uint32_t(1)); }); });
{ double k_103325 = 0.0;
for (; (k_103325 < 3.0); (k_103325 = (k_103325 + 1.0))) {
(void)({ double t243766 = ({ double t243764 = (num(i_103323) * 4.0); (t243764 + k_103325); }); ({ const double t243765 = (({ Value t243763 = element(q2_103324, k_103325); (num(t243763) - num(element(z_103318, k_103325))); }) / 255.0); put(m3_103319, Value(t243766), Value(t243765)); t243765; }); });
} }
return undefined;
}
// all6 149229
Value f17737(Value edge7_104660, Value gl_104654, Value O2_104651, Value lit8_104650) { 
for (Walk t247642(edge7_104660); t247642.next();) { Value q2_104672 = t247642.now();
{
(void)({ const Value t247643 = gl_104654; ({ const Value t247644[] = {TX(759), ({ const Value t247645[] = {q2_104672}; call(O2_104651, undefined, t247645, uint32_t(1)); })}; invoke(t247643, NM(76), SITE(157706), t247644, uint32_t(2)); }); });
for (Walk t247646(get(q2_104672, NM(663), SITE(157707))); t247646.next();) { Value i_104673 = t247646.now();
if (truthy(({ Value t247648; t247648 = ({ const Value t247649 = i_104673; if (t247649.none()) goto L247647; get(t247649, NM(713), SITE(157708)); }); L247647: t247648; }))) {
(void)f17733(i_104673, gl_104654, lit8_104650);
}
}
}
}
return undefined;
}
// health 149818
Value w17797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 150165
Value w17830(const Call& c) { (void)c;     Value c2_105332 = c[0]; 
return get(c2_105332, NM(150), SITE(159220));
}
// function 151211
Value w17897(const Call& c) { (void)c;     Value v_105859 = c[0]; 
return Value((num(v_105859) / 100.0));
}
// blend 151620
Value w17940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105986 = c[0]; 
(void)(f3_105986 = ({ const Value t250641[] = {f3_105986}; call(G.ease10_5017, undefined, t250641, uint32_t(1)); }));
Value s2_105987 = get(self, NM(103), SITE(160169)); Value o_105988 = get(self, NM(171), SITE(160170)); Value n3_105989 = get(self, NM(126), SITE(160171));
if (less(f3_105986, Value(1.0), 3)) {
(void)({ const Value t250642 = s2_105987; ({ const Value t250643[] = {n3_105989}; invoke(t250642, NM(76), SITE(160172), t250643, uint32_t(1)); }); });
} else {
{
{ double i_105990 = 0.0;
for (; ({ double t250645 = i_105990; (t250645 < G.N6_5047); }); (i_105990 = (i_105990 + 1.0))) {
(void)({ double t250650 = i_105990; ({ const Value t250649 = ({ Value t250648 = element(o_105988, i_105990); add(t250648, Value(({ double t250647 = ({ Value t250646 = element(n3_105989, i_105990); (num(t250646) - num(element(o_105988, i_105990))); }); (t250647 * num(f3_105986)); }))); }); put(s2_105987, Value(t250650), t250649); t250649; }); });
} }
(void)({ double t250652 = G.N6_5047; ({ const Value t250651 = (less(f3_105986, Value(0.5), 1) ? element(n3_105989, G.N6_5047) : Value(0.0)); put(s2_105987, Value(t250652), t250651); t250651; }); });
}
}
return undefined;
}
// clear 153823
Value w18075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253701 = global(NM(50), SITE(162810)); ({ const Value t253702[] = {get(self, NM(124), SITE(162811)), G.REST4_5096}; invoke(t253701, NM(55), SITE(162812), t253702, uint32_t(2)); }); });
(void)({ const double t253703 = (-1.0); set(self, NM(174), Value(t253703), SITE(162813)); t253703; });
(void)({ const Value t253704 = TX(2); set(self, NM(83), t253704, SITE(162814)); t253704; });
(void)({ const bool t253705 = false; set(self, NM(159), Value(t253705), SITE(162815)); t253705; });
(void)({ const double t253706 = 0.0; set(get(self, NM(3814), SITE(162816)), NM(82), Value(t253706), SITE(162817)); t253706; });
(void)({ const double t253708 = ({ const double t253707 = 0.0; set(self, NM(441), Value(t253707), SITE(162818)); t253707; }); set(self, NM(1318), Value(t253708), SITE(162819)); t253708; });
(void)({ const Value t253711 = ({ const Value t253710 = ({ const Value t253709 = null; set(self, NM(196), t253709, SITE(162820)); t253709; }); set(self, NM(302), t253710, SITE(162821)); t253710; }); set(self, NM(484), t253711, SITE(162822)); t253711; });
(void)({ const Value t253712 = null; set(self, NM(1439), t253712, SITE(162823)); t253712; });
(void)({ const bool t253715 = ({ const bool t253714 = ({ const bool t253713 = false; set(self, NM(993), Value(t253713), SITE(162824)); t253713; }); set(self, NM(3815), Value(t253714), SITE(162825)); t253714; }); set(self, NM(3070), Value(t253715), SITE(162826)); t253715; });
(void)({ const Value t253716 = ({ 0.0; undefined; }); set(self, NM(191), t253716, SITE(162827)); t253716; });
(void)({ const Value t253717 = null; set(self, NM(1286), t253717, SITE(162828)); t253717; });
return undefined;
}
// function 155978
Value w18277(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_108010 = c.fn->held_()[0]; const Value i_108008 = c.fn->held_()[1];  Value c3_108023 = c[0]; 
Value b2_108024 = ({ const Value t256965[] = {get(c3_108023, NM(495), SITE(166033))}; call(best2_108010, undefined, t256965, uint32_t(1)); });
return glue({TX(14215), get(c3_108023, NM(495), SITE(166034)), TX(5155), (equal(get(c3_108023, NM(495), SITE(166035)), i_108008) ? TX(2612) : TX(2)), TX(14216), ({ const Value t256966[] = {({ const Value t256967[] = {c3_108023}; call(G.called_5153, undefined, t256967, uint32_t(1)); })}; call(G.h_5154, undefined, t256966, uint32_t(1)); }), TX(14217), ({ ({ const Value t256968 = G.U_21; ({ const Value t256969[] = {null, c3_108023}; invoke(t256968, NM(76), SITE(166036), t256969, uint32_t(2)); }); }); (({ const Value t256970 = G.U_21; ({ const Value t256971[] = {TX(2823), get(c3_108023, NM(2002), SITE(166037))}; invoke(t256970, NM(103), SITE(166038), t256971, uint32_t(2)); }); })); }), TX(14218), (less(get(get(c3_108023, NM(1266), SITE(166044)), NM(778), SITE(166045)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_108023, NM(1266), SITE(166039)), NM(778), SITE(166040))) * 1000.0))), TX(14219)) : add(({ const Value t256972 = get(get(c3_108023, NM(1266), SITE(166041)), NM(778), SITE(166042)); ({ const Value t256973[] = {Value(1.0)}; invoke(t256972, NM(437), SITE(166043), t256973, uint32_t(1)); }); }), TX(69))), TX(2991), (truthy(b2_108024) ? add(TX(14220), ({ const Value t256974 = get(b2_108024, NM(2090), SITE(166046)); ({ const Value t256975[] = {Value(2.0)}; invoke(t256974, NM(437), SITE(166047), t256975, uint32_t(1)); }); })) : add(TX(14221), ({ const Value t256977 = get(({ Value t256976 = get(c3_108023, NM(1450), SITE(166048)); element(t256976, get(get(get(self, NM(3851), SITE(166049)), NM(3871), SITE(166050)), NM(1450), SITE(166051))); }), NM(2021), SITE(166052)); ({ const Value t256978[] = {Value(2.0)}; invoke(t256977, NM(437), SITE(166053), t256978, uint32_t(1)); }); }))), TX(14222)});
}
// side 156095
Value w18296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257096 = c[0]; if (t257096.undef()) t257096 = ({ const Value t257097 = get(self, NM(476), SITE(166170)); ({ const Value t257098[] = {TX(14253)}; invoke(t257097, NM(2575), SITE(166171), t257098, uint32_t(1)); }); }); Value el2_108063 = t257096; Value t257099 = c[1]; if (t257099.undef()) t257099 = get(self, NM(495), SITE(166172)); Value i_108064 = t257099; 
Value p_108065 = ({ const Value t257100 = el2_108063; !truthy(t257100) ? t257100 : f5407(el2_108063, i_108064, made(SHAPE(2527), {Value(50.0), Value(true), Value(function(w18297, "again", 0, {self}, 2))})); });
if (!truthy(p_108065)) {
return undefined;
}
const Value t257101 = p_108065; needObject(t257101); Value x_108066 = get(t257101, NM(7), SITE(166173)); Value k_108067 = get(t257101, NM(152), SITE(166174)); Value w_108068 = get(t257101, NM(4), SITE(166175)); Value h4_108069 = get(t257101, NM(140), SITE(166176)); Value a2_108070 = get(t257101, NM(60), SITE(166177)); Value q2_108071 = get(t257101, NM(806), SITE(166178)); Value l_108072 = get(t257101, NM(117), SITE(166179)); double x02_108073 = ({ double t257102 = ((num(w_108068) - ((num(q2_108071) - num(l_108072)) * num(k_108067))) / 2.0); (t257102 - (num(l_108072) * num(k_108067))); }); double y_108074 = (num(h4_108069) - 19.0); bool ft_108075 = less(get(G.U_21, NM(152), SITE(166180)), Value(1.0), 0);
(void)({ const Value t257103 = get(G.C_30, NM(1621), SITE(166181)); set(x_108066, NM(289), t257103, SITE(166182)); t257103; });
double A3_108077 = (x02_108073 + (num(get(element(get(a2_108070, NM(236), SITE(166183)), 0.0), NM(7), SITE(166184))) * num(k_108067))); double B14_108078 = (x02_108073 + (num(get(({ Value t257104 = get(a2_108070, NM(236), SITE(166185)); element(t257104, (num(lengthOf(get(a2_108070, NM(236), SITE(166186)), SITE(166187))) - 1.0)); }), NM(7), SITE(166188))) * num(k_108067)));
(void)({ const double t257105 = 1.0; set(x_108066, NM(290), Value(t257105), SITE(166189)); t257105; });
if ((B14_108078 > A3_108077)) {
{
(void)({ const Value t257106 = x_108066; invoke(t257106, NM(119), SITE(166190), nullptr, uint32_t(0)); });
for (Walk t257107(listed({Value(A3_108077), Value(B14_108078)})); t257107.next();) { Value p2_108083 = t257107.now();
{
(void)({ const Value t257108 = x_108066; ({ const Value t257109[] = {p2_108083, Value((y_108074 + 3.0))}; invoke(t257108, NM(326), SITE(166191), t257109, uint32_t(2)); }); });
(void)({ const Value t257110 = x_108066; ({ const Value t257111[] = {p2_108083, Value((y_108074 + 14.0))}; invoke(t257110, NM(276), SITE(166192), t257111, uint32_t(2)); }); });
}
}
(void)({ const Value t257112 = x_108066; ({ const Value t257113[] = {Value(A3_108077), Value((y_108074 + 9.0))}; invoke(t257112, NM(326), SITE(166193), t257113, uint32_t(2)); }); });
(void)({ const Value t257114 = x_108066; ({ const Value t257115[] = {Value(B14_108078), Value((y_108074 + 9.0))}; invoke(t257114, NM(276), SITE(166194), t257115, uint32_t(2)); }); });
(void)({ const Value t257116 = x_108066; invoke(t257116, NM(291), SITE(166195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257118 = ({ const Value t257117[] = {Value(12.0)}; call(G.F_31, undefined, t257117, uint32_t(1)); }); set(x_108066, NM(26), t257118, SITE(166196)); t257118; });
(void)({ const Value t257119 = TX(11); set(x_108066, NM(31), t257119, SITE(166197)); t257119; });
Value s2_108079 = f18298(({ const Value t257123 = ({ const Value t257120[] = {i_108064}; call(G.base8_5126, undefined, t257120, uint32_t(1)); }); truthy(t257123) ? t257123 : Value(std::fabs(({ Value t257122 = get(({ Value t257121 = get(a2_108070, NM(236), SITE(166198)); element(t257121, (num(lengthOf(get(a2_108070, NM(236), SITE(166199)), SITE(166200))) - 1.0)); }), NM(7), SITE(166201)); (num(t257122) - num(get(element(get(a2_108070, NM(236), SITE(166202)), 0.0), NM(7), SITE(166203)))); }))); }), ft_108075); Value tw_108080 = add(get(({ const Value t257124 = x_108066; ({ const Value t257125[] = {s2_108079}; invoke(t257124, NM(28), SITE(166204), t257125, uint32_t(1)); }); }), NM(29), SITE(166205)), Value(10.0));
if ((B14_108078 > A3_108077)) {
{
(void)({ const Value t257126 = x_108066; ({ const Value t257127[] = {Value((((A3_108077 + B14_108078) / 2.0) - (num(tw_108080) / 2.0))), Value((y_108074 + 2.0)), tw_108080, Value(15.0)}; invoke(t257126, NM(1927), SITE(166206), t257127, uint32_t(4)); }); });
(void)({ const Value t257128 = get(G.C_30, NM(215), SITE(166207)); set(x_108066, NM(27), t257128, SITE(166208)); t257128; });
(void)({ const Value t257129 = x_108066; ({ const Value t257130[] = {s2_108079, Value(((A3_108077 + B14_108078) / 2.0)), Value((y_108074 + 13.0))}; invoke(t257129, NM(33), SITE(166209), t257130, uint32_t(3)); }); });
}
}
(void)({ const Value t257131 = get(G.C_30, NM(215), SITE(166210)); set(x_108066, NM(27), t257131, SITE(166211)); t257131; });
(void)({ const Value t257132 = TX(9); set(x_108066, NM(31), t257132, SITE(166212)); t257132; });
(void)({ const Value t257133 = x_108066; ({ const Value t257134[] = {glue({f18298(({ const Value t257136 = ({ const Value t257135[] = {i_108064}; call(G.long_5125, undefined, t257135, uint32_t(1)); }); truthy(t257136) ? t257136 : lengthOf(a2_108070, SITE(166213)); }), ft_108075), TX(14254)}), Value((num(w_108068) - 4.0)), Value(12.0)}; invoke(t257133, NM(33), SITE(166214), t257134, uint32_t(3)); }); });
(void)({ const Value t257137 = TX(13); set(x_108066, NM(31), t257137, SITE(166215)); t257137; });
Value c2_108081 = element(get(get(self, NM(3851), SITE(166216)), NM(1508), SITE(166217)), i_108064);
if (truthy(get(c2_108081, NM(678), SITE(166218)))) {
(void)({ const Value t257138 = x_108066; ({ const Value t257139[] = {get(c2_108081, NM(678), SITE(166219)), Value(4.0), Value(12.0)}; invoke(t257138, NM(33), SITE(166220), t257139, uint32_t(3)); }); });
}
return undefined;
}
// function 156382
Value w18326(const Call& c) { (void)c;     const Value t257306 = listOf(c[0]); Value k_108155 = element(t257306, 0.0); Value v_108156 = element(t257306, 1.0); 
return add(add(k_108155, TX(14277)), v_108156);
}
// before 156830
Value w18355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108242 = c[0]; Value dt_108243 = c[1]; 
(void)({ const Value t257558 = H7_108242; set(self, NM(542), t257558, SITE(166592)); t257558; });
if (truthy(lengthOf(get(self, NM(2486), SITE(166593)), SITE(166594)))) {
for (Walk t257559(({ const Value t257560 = get(self, NM(2486), SITE(166595)); ({ const Value t257561[] = {Value(0.0)}; invoke(t257560, NM(526), SITE(166596), t257561, uint32_t(1)); }); })); t257559.next();) { Value a2_108250 = t257559.now();
(void)({ const Value t257562 = self; ({ const Value t257563[] = {Value((-1.0)), a2_108250}; invoke(t257562, NM(2183), SITE(166597), t257563, uint32_t(2)); }); });
}
}
Value c2_108244 = get(get(self, NM(153), SITE(166598)), NM(2212), SITE(166599)); Value F6_108245 = get(self, NM(1390), SITE(166600));
(void)({ const double t257564 = (num(c2_108244) - (num(dt_108243) * 1000.0)); set(self, NM(481), Value(t257564), SITE(166601)); t257564; });
{ double i_108251 = 0.0;
for (; (i_108251 < 3.0); (i_108251 = (i_108251 + 1.0))) {
if (truthy(element(F6_108245, i_108251))) {
{
if (truthy(i_108251)) {
(void)({ const Value t257566 = self; ({ const Value t257567[] = {H7_108242, element(F6_108245, i_108251)}; invoke(t257566, NM(2380), SITE(166602), t257567, uint32_t(2)); }); });
} else {
(void)({ const Value t257568 = self; ({ const Value t257569[] = {H7_108242, element(F6_108245, i_108251)}; invoke(t257568, NM(3912), SITE(166603), t257569, uint32_t(2)); }); });
}
(void)({ const Value t257570 = null; put(F6_108245, Value(i_108251), t257570); t257570; });
}
}
} }
Value W9_108246 = get(H7_108242, NM(219), SITE(166604)); bool still13_108247 = (std::fabs(num(get(get(H7_108242, NM(1062), SITE(166605)), NM(296), SITE(166606)))) < 0.3); bool early3_108248 = (equal(get(W9_108246, NM(1912), SITE(166607)), TX(2396)) || equal(get(W9_108246, NM(1912), SITE(166608)), TX(644)));
(void)({ const double t257572 = ({ const double t257571 = 0.0; set(self, NM(3901), Value(t257571), SITE(166609)); t257571; }); set(self, NM(2995), Value(t257572), SITE(166610)); t257572; });
if (early3_108248) {
(void)({ Value t257574 = get(self, NM(1850), SITE(166613)); Value t257575 = get(self, NM(1283), SITE(166614)); ({ const bool t257573 = ((!truthy(get(W9_108246, NM(1567), SITE(166611))) && !truthy(get(self, NM(3898), SITE(166612)))) && still13_108247); put(t257574, t257575, Value(t257573)); t257573; }); });
}
(void)({ const bool t257576 = false; set(self, NM(3898), Value(t257576), SITE(166615)); t257576; });
if (({ Value t257578 = get(self, NM(2236), SITE(166616)); !equal(t257578, ({ Value t257577 = get(self, NM(1850), SITE(166617)); element(t257577, get(self, NM(1283), SITE(166618))); })); })) {
{
(void)({ const Value t257580 = ({ Value t257579 = get(self, NM(1850), SITE(166619)); element(t257579, get(self, NM(1283), SITE(166620))); }); set(self, NM(2236), t257580, SITE(166621)); t257580; });
(void)({ const Value t257581 = self; ({ const Value t257582[] = {get(G.SAY4_5203, NM(3904), SITE(166622)), listed({Value((truthy(get(self, NM(2236), SITE(166623))) ? 1.0 : 0.0))})}; invoke(t257581, NM(1173), SITE(166624), t257582, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(450), SITE(166625)))) {
(void)({ const Value t257583 = self; ({ const Value t257584[] = {H7_108242, c2_108244}; invoke(t257583, NM(3780), SITE(166626), t257584, uint32_t(2)); }); });
}
Value all6_108249 = (truthy(get(self, NM(450), SITE(166634))) ? ({ const Value t257587 = ({ const Value t257585 = get(self, NM(2098), SITE(166627)); !truthy(t257585) ? t257585 : Value(!truthy(get(get(self, NM(153), SITE(166628)), NM(1571), SITE(166629)))); }); !truthy(t257587) ? t257587 : Value(({ Value t257586 = get(get(self, NM(153), SITE(166630)), NM(2335), SITE(166631)); less(t257586, Value(G.QUIET_5211), 0); })); }) : ({ Value t257588 = get(self, NM(1850), SITE(166632)); element(t257588, get(self, NM(1283), SITE(166633))); }));
if (truthy(({ const Value t257589 = get(self, NM(2415), SITE(166635)); !truthy(t257589) ? t257589 : Value(early3_108248); }))) {
{
if (truthy(({ const bool t257590 = equal(get(self, NM(3897), SITE(166636)), null); !t257590 ? Value(t257590) : all6_108249; }))) {
{
(void)({ const double t257591 = Jround(num(add(c2_108244, Value(G.SEEN8_5207)))); set(self, NM(123), Value(t257591), SITE(166637)); t257591; });
(void)({ const double t257595 = Jround(num(({ Value t257594 = ({ Value t257593 = get(self, NM(123), SITE(166638)); add(t257593, Value(({ double t257592 = G.LAMPS6_5209; (t257592 * G.LAMP8_5208); }))); }); add(t257594, Value((num(get(H7_108242, NM(761), SITE(166639))) * 1000.0))); }))); set(self, NM(3897), Value(t257595), SITE(166640)); t257595; });
(void)({ const Value t257596 = self; ({ const Value t257597[] = {get(G.SAY4_5203, NM(3906), SITE(166641)), listed({get(self, NM(3897), SITE(166642)), get(self, NM(123), SITE(166643))})}; invoke(t257596, NM(1173), SITE(166644), t257597, uint32_t(2)); }); });
}
} else {
if (!truthy(all6_108249)) {
(void)({ const Value t257598 = self; invoke(t257598, NM(1122), SITE(166645), nullptr, uint32_t(0)); });
}
}
}
}
{ double i_108252 = (num(lengthOf(get(self, NM(2), SITE(166646)), SITE(166647))) - 1.0);
for (; (i_108252 >= 0.0); (i_108252 = (i_108252 - 1.0))) {
{
Value p_108253 = ({ Value t257600 = get(self, NM(2), SITE(166648)); element(t257600, i_108252); }); double k_108254 = Jmin(1.0, (num(dt_108243) / num(get(p_108253, NM(12), SITE(166649)))));
(void)({ const Value t257601 = self; const Value t257603 = get(t257601, NM(2995), SITE(166650)); const Value t257604 = add(t257603, Value((num(get(p_108253, NM(2995), SITE(166651))) * k_108254))); set(t257601, NM(2995), t257604, SITE(166652)); t257604; });
(void)({ const Value t257605 = self; const Value t257607 = get(t257605, NM(3901), SITE(166653)); const Value t257608 = add(t257607, Value((num(get(p_108253, NM(3901), SITE(166654))) * k_108254))); set(t257605, NM(3901), t257608, SITE(166655)); t257608; });
(void)({ const Value t257609 = p_108253; const Value t257611 = get(t257609, NM(2995), SITE(166656)); const double t257612 = (num(t257611) - (num(get(p_108253, NM(2995), SITE(166657))) * k_108254)); set(t257609, NM(2995), Value(t257612), SITE(166658)); t257612; });
(void)({ const Value t257613 = p_108253; const Value t257615 = get(t257613, NM(3901), SITE(166659)); const double t257616 = (num(t257615) - (num(get(p_108253, NM(3901), SITE(166660))) * k_108254)); set(t257613, NM(3901), Value(t257616), SITE(166661)); t257616; });
(void)({ const Value t257617 = p_108253; const Value t257619 = get(t257617, NM(12), SITE(166662)); const double t257620 = (num(t257619) - num(dt_108243)); set(t257617, NM(12), Value(t257620), SITE(166663)); t257620; });
if (({ Value t257621 = get(p_108253, NM(125), SITE(166664)); less(t257621, get(get(H7_108242, NM(1070), SITE(166665)), NM(2983), SITE(166666)), 3); })) {
{
(void)({ Value t257623 = get(H7_108242, NM(1070), SITE(166668)); ({ const Value t257622 = get(p_108253, NM(125), SITE(166667)); set(t257623, NM(2983), t257622, SITE(166669)); t257622; }); });
(void)({ Value t257625 = get(H7_108242, NM(1070), SITE(166671)); ({ const Value t257624 = get(p_108253, NM(271), SITE(166670)); set(t257625, NM(271), t257624, SITE(166672)); t257624; }); });
(void)({ Value t257627 = get(H7_108242, NM(1070), SITE(166674)); ({ const Value t257626 = get(p_108253, NM(425), SITE(166673)); set(t257627, NM(425), t257626, SITE(166675)); t257626; }); });
}
}
(void)({ const double t257628 = 0.0; set(p_108253, NM(125), Value(t257628), SITE(166676)); t257628; });
if (less(get(p_108253, NM(12), SITE(166677)), Value(0.000001), 2)) {
(void)({ const Value t257629 = get(self, NM(2), SITE(166678)); ({ const Value t257630[] = {Value(i_108252), Value(1.0)}; invoke(t257629, NM(526), SITE(166679), t257630, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// reset 157266
Value w18390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t258146 = 0.0; set(self, NM(296), Value(t258146), SITE(167108)); t258146; });
(void)({ const double t258147 = 1.0; set(self, NM(38), Value(t258147), SITE(167109)); t258147; });
(void)({ const Value t258148 = get(get(self, NM(806), SITE(167110)), NM(2024), SITE(167111)); set(self, NM(0), t258148, SITE(167112)); t258148; });
(void)({ const Value t258149 = get(get(self, NM(806), SITE(167113)), NM(1764), SITE(167114)); set(self, NM(1069), t258149, SITE(167115)); t258149; });
(void)({ const double t258150 = 0.0; set(self, NM(3110), Value(t258150), SITE(167116)); t258150; });
(void)({ const double t258151 = 0.0; set(self, NM(1996), Value(t258151), SITE(167117)); t258151; });
(void)({ const double t258152 = 0.4; set(self, NM(2341), Value(t258152), SITE(167118)); t258152; });
(void)({ const double t258153 = 0.0; set(self, NM(2026), Value(t258153), SITE(167119)); t258153; });
(void)({ const double t258154 = 0.0; set(self, NM(60), Value(t258154), SITE(167120)); t258154; });
(void)({ const double t258155 = 0.0; set(self, NM(1154), Value(t258155), SITE(167121)); t258155; });
return undefined;
}
// cue 159185
Value w18561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109116 = c[0]; Value pri_109117 = c[1]; Value late3_109118 = c[2]; Value q2_109119 = c[3]; Value t260511 = c[4]; if (t260511.undef()) t260511 = Value(object()); const Value t260512 = t260511; needObject(t260512); Value t260513 = get(t260512, NM(57), SITE(169577)); if (t260513.undef()) t260513 = Value(0.3); Value far8_109120 = t260513; Value t260514 = get(t260512, NM(971), SITE(169578)); if (t260514.undef()) t260514 = null; Value pan3_109121 = t260514; Value t260515 = get(t260512, NM(215), SITE(169579)); if (t260515.undef()) t260515 = Value(0.0); Value dim15_109122 = t260515; Value t260516 = get(t260512, NM(3999), SITE(169580)); if (t260516.undef()) t260516 = Value(false); Value inHush_109123 = t260516; Value t260517 = get(t260512, NM(1963), SITE(169581)); if (t260517.undef()) t260517 = Value(false); Value layer_109124 = t260517; 
Value many4_109125 = element(({ Value t260518 = G.KIND14_5310; element(t260518, get(c2_109116, NM(2328), SITE(169582))); }), 3.0); Value p_109126 = made(SHAPE(2575), {c2_109116, pri_109117, add(get(self, NM(174), SITE(169583)), late3_109118), q2_109119, far8_109120, ({ const Value t260521 = pan3_109121; !t260521.none() ? t260521 : Value(({ double t260520 = ((num(({ const Value t260519 = self; invoke(t260519, NM(1383), SITE(169584), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t260520 * (truthy(many4_109125) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t260523 = ((num(({ const Value t260522 = self; invoke(t260522, NM(1383), SITE(169585), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t260523 * (truthy(many4_109125) ? 0.03 : 0.05)); }))), Value(({ Value t260528 = ({ Value t260527 = add(element(({ Value t260524 = G.KIND14_5310; element(t260524, get(c2_109116, NM(2328), SITE(169586))); }), 0.0), dim15_109122); add(t260527, Value((truthy(many4_109125) ? ({ double t260525 = ((-7.0) + (7.0 * num(q2_109119))); (t260525 + ((num(get(self, NM(3981), SITE(169587))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t260526 = self; invoke(t260526, NM(1383), SITE(169588), nullptr, uint32_t(0)); })))))); }); (num(t260528) - (num(far8_109120) * 5.0)); })), inHush_109123, layer_109124, Value((truthy(many4_109125) ? ({ double t260530 = (3.5 + (10.0 * num(q2_109119))); (t260530 + (2.0 * num(({ const Value t260529 = self; invoke(t260529, NM(1383), SITE(169589), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t260537 = get(self, NM(723), SITE(169594)); Value t260538 = get(c2_109116, NM(2328), SITE(169595)); ({ const Value t260536 = ({ Value t260535 = ({ Value t260532 = get(p_109126, NM(81), SITE(169590)); add(t260532, element(({ Value t260531 = G.KIND14_5310; element(t260531, get(c2_109116, NM(2328), SITE(169591))); }), 1.0)); }); add(t260535, Value((truthy(many4_109125) ? 0.0 : ({ double t260534 = (6.0 * num(({ const Value t260533 = self; invoke(t260533, NM(1383), SITE(169592), nullptr, uint32_t(0)); }))); (t260534 / num(add(Value(0.3), get(self, NM(3980), SITE(169593))))); })))); }); put(t260537, t260538, t260536); t260536; }); });
(void)({ const Value t260539 = get(self, NM(142), SITE(169596)); ({ const Value t260540[] = {p_109126}; invoke(t260539, NM(2), SITE(169597), t260540, uint32_t(1)); }); });
(void)({ const Value t260541 = self; ({ const Value t260542[] = {get(c2_109116, NM(80), SITE(169598))}; invoke(t260541, NM(1321), SITE(169599), t260542, uint32_t(1)); }); });
return undefined;
}
// function 159669
Value w18721(const Call& c) { (void)c;     Value e_109389 = c[0]; 
return Value((({ double t261887 = ({ Value t261884 = ({ const Value t261879 = e_109389; ({ const Value t261880[] = {TX(2054), TX(496)}; invoke(t261879, NM(81), SITE(170587), t261880, uint32_t(2)); }); }); (num(t261884) * num(({ Value t261883 = ({ double t261882 = ({ double t261881 = (num(get(e_109389, NM(4064), SITE(170588))) * 1.4); (t261881 + (0.6 * num(get(e_109389, NM(576), SITE(170589))))); }); add(Value(t261882), get(e_109389, NM(426), SITE(170590))); }); add(t261883, Value((0.4 * num(get(e_109389, NM(607), SITE(170591)))))); }))); }); (t261887 * num(({ const Value t261885 = e_109389; ({ const Value t261886[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t261885, NM(678), SITE(170592), t261886, uint32_t(3)); }); }))); }) * 0.9));
}
// function 159784
Value w18822(const Call& c) { (void)c;     Value e_109493 = c[0]; 
return Value(1.0);
}
// function 159914
Value w18900(const Call& c) { (void)c;     Value e_109576 = c[0]; 
return Value((({ Value t263047 = ({ Value t263043 = ({ Value t263042 = get(e_109576, NM(607), SITE(171141)); add(t263042, Value((0.9 * num(get(e_109576, NM(426), SITE(171142)))))); }); add(t263043, Value((0.5 * num(get(e_109576, NM(4064), SITE(171143)))))); }); (num(t263047) * num(({ const Value t263046 = ({ const Value t263044 = e_109576; ({ const Value t263045[] = {TX(24), TX(1952), TX(13078), TX(646)}; invoke(t263044, NM(81), SITE(171144), t263045, uint32_t(4)); }); }); truthy(t263046) ? t263046 : Value(0.2); }))); }) * 1.2));
}
// function 159936
Value w18921(const Call& c) { (void)c;     Value e_109597 = c[0]; 
return Value((({ Value t263165 = ({ const Value t263161 = e_109597; ({ const Value t263162[] = {TX(628), TX(492), TX(3653), TX(646)}; invoke(t263161, NM(81), SITE(171218), t263162, uint32_t(4)); }); }); (num(t263165) * ({ double t263164 = ({ double t263163 = (0.9 * num(get(e_109597, NM(576), SITE(171219)))); (t263163 + (0.7 * num(get(e_109597, NM(426), SITE(171220))))); }); (t263164 + (0.25 * num(get(e_109597, NM(607), SITE(171221))))); })); }) * 0.8));
}
// function 159949
Value w18932(const Call& c) { (void)c;     Value e_109608 = c[0]; 
return Value((({ double t263248 = ({ Value t263245 = ({ const Value t263242 = e_109608; ({ const Value t263243[] = {TX(2054), TX(628), TX(496)}; invoke(t263242, NM(81), SITE(171261), t263243, uint32_t(3)); }); }); (num(t263245) * num(({ Value t263244 = get(e_109608, NM(607), SITE(171262)); add(t263244, Value((0.6 * num(get(e_109608, NM(426), SITE(171263)))))); }))); }); (t263248 * num(({ const Value t263246 = e_109608; ({ const Value t263247[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t263246, NM(678), SITE(171264), t263247, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159960
Value w18942(const Call& c) { (void)c;     Value e_109618 = c[0]; 
return Value((({ Value t263319 = ({ const Value t263315 = e_109618; ({ const Value t263316[] = {TX(14446), TX(492), TX(646)}; invoke(t263315, NM(81), SITE(171303), t263316, uint32_t(3)); }); }); (num(t263319) * num(({ const Value t263317 = e_109618; ({ const Value t263318[] = {Value((-1.0)), Value(3.0)}; invoke(t263317, NM(651), SITE(171304), t263318, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159979
Value w18976(const Call& c) { Globals& G = *now_; (void)c;     Value e_109652 = c[0]; 
return Value(({ double t263580 = ({ double t263578 = ({ Value t263575 = ({ Value t263572 = get(e_109652, NM(607), SITE(171440)); add(t263572, Value((0.7 * num(get(e_109652, NM(426), SITE(171441)))))); }); (num(t263575) * num(({ const Value t263573 = e_109652; ({ const Value t263574[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t263573, NM(678), SITE(171442), t263574, uint32_t(3)); }); }))); }); (t263578 * num(({ const Value t263576 = e_109652; ({ const Value t263577[] = {TX(2238), TX(14446), TX(492)}; invoke(t263576, NM(81), SITE(171443), t263577, uint32_t(3)); }); }))); }); (t263580 * num(({ const Value t263579[] = {get(e_109652, NM(490), SITE(171444)), Value(14.0), Value(20.0)}; call(G.up4_5346, undefined, t263579, uint32_t(3)); }))); }));
}
// constructor 159989
Value w18981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109658 = c[0]; Value t263591 = c[1]; if (t263591.undef()) t263591 = Value(object()); const Value t263592 = t263591; needObject(t263592); Value t263593 = get(t263592, NM(1384), SITE(171457)); if (t263593.undef()) t263593 = get(global(NM(14), SITE(171458)), NM(1384), SITE(171459)); Value random_109659 = t263593; Value t263594 = get(t263592, NM(2089), SITE(171460)); if (t263594.undef()) t263594 = null; Value log_109660 = t263594; 
(void)({ const Value t263595 = host5_109658; set(self, NM(171), t263595, SITE(171461)); t263595; });
(void)({ const Value t263596 = random_109659; set(self, NM(1383), t263596, SITE(171462)); t263596; });
(void)({ const Value t263597 = log_109660; set(self, NM(2089), t263597, SITE(171463)); t263597; });
(void)({ const Value t263598 = self; invoke(t263598, NM(530), SITE(171464), nullptr, uint32_t(0)); });
return self;
}
// own9 160389
Value w19038(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_109844 = c.fn->held_()[0];  Value k_109866 = c[0]; Value n4_109867 = c[1]; 
Value B14_109868 = ({ const Value t264406 = self; ({ const Value t264407[] = {k_109866}; invoke(t264406, NM(4089), SITE(172206), t264407, uint32_t(1)); }); });
return element(B14_109868, ({ double t264410 = double(i32(({ Value t264409 = ({ const Value t264408[] = {get(C7_109844, NM(492), SITE(172207)), n4_109867}; call(G.hash_268, undefined, t264408, uint32_t(2)); }); (num(t264409) * num(lengthOf(B14_109868, SITE(172208)))); })) | i32(0.0)); Jmod(t264410, num(lengthOf(B14_109868, SITE(172209)))); }));
}
// function 160712
Value w19066(const Call& c) { (void)c;     Value v_109989 = c[0]; 
return made(SHAPE(2613), {get(get(v_109989, NM(124), SITE(172653)), NM(296), SITE(172654)), get(get(v_109989, NM(124), SITE(172655)), NM(4088), SITE(172656))});
}
// takes 160805
Value w19079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110044 = c[0]; 
Value L5_110045 = ({ const Value t265057 = get(self, NM(4105), SITE(172826)); ({ const Value t265058[] = {name_110044}; invoke(t265057, NM(75), SITE(172827), t265058, uint32_t(1)); }); });
if (!truthy(L5_110045)) {
(void)({ const Value t265059 = get(self, NM(4105), SITE(172828)); ({ const Value t265060[] = {name_110044, (L5_110045 = ({ const Value t265063 = ({ const Value t265061 = global(NM(50), SITE(172829)); ({ const Value t265062[] = {get(self, NM(3979), SITE(172830))}; invoke(t265061, NM(112), SITE(172831), t265062, uint32_t(1)); }); }); ({ const Value t265064[] = {Value(function(w19080, "", 1, {name_110044, self}, 2))}; invoke(t265063, NM(70), SITE(172832), t265064, uint32_t(1)); }); }))}; invoke(t265059, NM(76), SITE(172833), t265060, uint32_t(2)); }); });
}
return L5_110045;
}
// turn 161834
Value w19181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266587 = c[0]; if (t266587.undef()) t266587 = Value(0.25); Value s2_110482 = t266587; 
if (truthy(({ const Value t266589 = get(self, NM(143), SITE(174306)); !truthy(t266589) ? t266589 : Value(({ Value t266588 = get(self, NM(2205), SITE(174307)); equal(t266588, get(get(self, NM(140), SITE(174308)), NM(2205), SITE(174309))); })); }))) {
{ try {
(void)({ const Value t266591 = get(get(self, NM(143), SITE(174310)), NM(870), SITE(174311)); ({ const Value t266592[] = {({ const Value t266593 = self; invoke(t266593, NM(870), SITE(174312), nullptr, uint32_t(0)); }), get(get(self, NM(2205), SITE(174313)), NM(4026), SITE(174314)), s2_110482}; invoke(t266591, NM(4028), SITE(174315), t266592, uint32_t(3)); }); });
(void)({ const Value t266594 = get(get(self, NM(621), SITE(174316)), NM(4046), SITE(174317)); ({ const Value t266595[] = {element(({ Value t266596 = G.PLACE3_5377; element(t266596, get(self, NM(956), SITE(174318))); }), 1.0), get(get(self, NM(2205), SITE(174319)), NM(4026), SITE(174320)), Value((num(s2_110482) / 3.0))}; invoke(t266594, NM(4028), SITE(174321), t266595, uint32_t(3)); }); });
}
 catch (Thrown& t266590) { (void)t266590; 
} }
}
return undefined;
}
// function 162245
Value w19263(const Call& c) { (void)c;   const Value g_110722 = c.fn->held_()[0];  Value v_110723 = c[0]; 
return element(v_110723, g_110722);
}
// ground 163735
Value w19398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_111364 = ({ const Value t269374 = ({ const Value t269373 = get(self, NM(4169), SITE(176622)); truthy(t269373) ? t269373 : ({ Value t269372 = G.LANDS3_4394; element(t269372, ({ const Value t269371 = get(get(self, NM(3845), SITE(176623)), NM(80), SITE(176624)); !t269371.none() ? t269371 : ({ Value t269368; t269368 = ({ const Value t269370 = ({ const Value t269369 = get(get(self, NM(3845), SITE(176625)), NM(500), SITE(176626)); if (t269369.none()) goto L269367; get(t269369, NM(104), SITE(176627)); }); if (t269370.none()) goto L269367; get(t269370, NM(80), SITE(176628)); }); L269367: t269368; }); })); }); }); truthy(t269374) ? t269374 : TX(3335); });
return ({ const Value t269377 = ({ Value t269376 = G.GROUNDS_5159; element(t269376, ({ const Value t269375 = get(element(G.SITES_4393, q2_111364), NM(749), SITE(176629)); truthy(t269375) ? t269375 : TX(52); })); }); truthy(t269377) ? t269377 : get(G.GROUNDS_5159, NM(1266), SITE(176630)); });
}
// constructor 164880
Value w19537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270849 = null; set(self, NM(1305), t270849, SITE(177851)); t270849; });
(void)({ const Value t270850 = Value(array()); set(self, NM(806), t270850, SITE(177852)); t270850; });
(void)({ const double t270851 = 0.0; set(self, NM(1142), Value(t270851), SITE(177853)); t270851; });
(void)({ const bool t270852 = false; set(self, NM(1286), Value(t270852), SITE(177854)); t270852; });
return self;
}
// met 170255
Value w20019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114247 = c[0]; Value b_114248 = c[1]; Value u_114249 = c[2]; Value side8_114250 = c[3]; Value fresh5_114251 = c[4]; 
({ const Value t278088 = self; const Value t278090 = get(t278088, NM(3186), SITE(185498)); const double t278091 = (num(t278090) + 1.0); set(t278088, NM(3186), Value(t278091), SITE(185499)); t278091; });
if ((!truthy(side8_114250) && !(less(get(a2_114247, NM(502), SITE(185500)), Value(0.0), 1) || less(get(b_114248, NM(502), SITE(185501)), Value(0.0), 1)))) {
{
Value q2_114256 = (({ Value t278092 = get(a2_114247, NM(103), SITE(185502)); less(t278092, get(b_114248, NM(103), SITE(185503)), 0); }) ? a2_114247 : b_114248); Value f3_114257 = (equal(q2_114256, a2_114247) ? b_114248 : a2_114247); Value z_114258 = get(self, NM(148), SITE(185504));
if (truthy(({ const Value t278093 = get(q2_114256, NM(3911), SITE(185505)); !truthy(t278093) ? t278093 : Value(!truthy(get(q2_114256, NM(143), SITE(185506)))); }))) {
{
if (!truthy(get(f3_114257, NM(3911), SITE(185507)))) {
({ const Value t278094 = z_114258; const Value t278096 = get(t278094, NM(695), SITE(185508)); const double t278097 = (num(t278096) + 1.0); set(t278094, NM(695), Value(t278097), SITE(185509)); t278097; });
} else {
if (truthy(get(f3_114257, NM(1062), SITE(185510)))) {
{
if (((std::fabs(({ Value t278098 = get(f3_114257, NM(8), SITE(185511)); (num(t278098) - num(get(self, NM(1164), SITE(185512)))); })) > 0.9) || (std::fabs(num(get(f3_114257, NM(850), SITE(185513)))) > 0.9))) {
({ const Value t278099 = z_114258; const Value t278101 = get(t278099, NM(485), SITE(185514)); const double t278102 = (num(t278101) + 1.0); set(t278099, NM(485), Value(t278102), SITE(185515)); t278102; });
} else {
{
({ const Value t278103 = z_114258; const Value t278105 = get(t278103, NM(2666), SITE(185516)); const double t278106 = (num(t278105) + 1.0); set(t278103, NM(2666), Value(t278106), SITE(185517)); t278106; });
if (less(u_114249, Value(1.5), 1)) {
({ const Value t278107 = z_114258; const Value t278109 = get(t278107, NM(203), SITE(185518)); const double t278110 = (num(t278109) + 1.0); set(t278107, NM(203), Value(t278110), SITE(185519)); t278110; });
}
}
}
}
} else {
if (truthy(get(q2_114256, NM(1062), SITE(185520)))) {
({ const Value t278111 = z_114258; const Value t278113 = get(t278111, NM(4296), SITE(185521)); const double t278114 = (num(t278113) + 1.0); set(t278111, NM(4296), Value(t278114), SITE(185522)); t278114; });
} else {
({ const Value t278115 = z_114258; const Value t278117 = get(t278115, NM(2196), SITE(185523)); const double t278118 = (num(t278117) + 1.0); set(t278115, NM(2196), Value(t278118), SITE(185524)); t278118; });
}
}
}
}
}
}
}
Value m3_114252 = (truthy(get(a2_114247, NM(1062), SITE(185526))) ? a2_114247 : (truthy(get(b_114248, NM(1062), SITE(185525))) ? b_114248 : null));
Value all6_114253 = ({ Value t278119 = get(a2_114247, NM(2010), SITE(185527)); add(t278119, get(b_114248, NM(2010), SITE(185528))); });
if (!truthy(get(b_114248, NM(3911), SITE(185529)))) {
(void)({ const Value t278120 = b_114248; const Value t278122 = get(t278120, NM(3789), SITE(185530)); const Value t278123 = add(t278122, Value((2.0 * Jpow(((num(u_114249) * num(get(a2_114247, NM(2010), SITE(185531)))) / num(all6_114253)), 2.0)))); set(t278120, NM(3789), t278123, SITE(185532)); t278123; });
}
if (!truthy(get(a2_114247, NM(3911), SITE(185533)))) {
(void)({ const Value t278124 = a2_114247; const Value t278126 = get(t278124, NM(3789), SITE(185534)); const Value t278127 = add(t278126, Value((2.0 * Jpow(((num(u_114249) * num(get(b_114248, NM(2010), SITE(185535)))) / num(all6_114253)), 2.0)))); set(t278124, NM(3789), t278127, SITE(185536)); t278127; });
}
if (truthy(get(a2_114247, NM(3911), SITE(185537)))) {
(void)({ const Value t278128 = u_114249; set(a2_114247, NM(1286), t278128, SITE(185538)); t278128; });
}
if (truthy(get(b_114248, NM(3911), SITE(185539)))) {
(void)({ const Value t278129 = u_114249; set(b_114248, NM(1286), t278129, SITE(185540)); t278129; });
}
if (!truthy(m3_114252)) {
return undefined;
}
Value o_114254 = (equal(m3_114252, a2_114247) ? b_114248 : a2_114247); Value h4_114255 = get(self, NM(1070), SITE(185541));
if (truthy(fresh5_114251)) {
({ const Value t278130 = h4_114255; const Value t278132 = get(t278130, NM(126), SITE(185542)); const double t278133 = (num(t278132) + 1.0); set(t278130, NM(126), Value(t278133), SITE(185543)); t278133; });
}
if (truthy(({ const Value t278134 = get(o_114254, NM(2038), SITE(185544)); !truthy(t278134) ? t278134 : get(self, NM(2597), SITE(185545)); }))) {
(void)({ const Value t278135 = get(self, NM(2597), SITE(185546)); ({ const Value t278136[] = {self, m3_114252, o_114254, u_114249, side8_114250}; invoke(t278135, NM(1070), SITE(185547), t278136, uint32_t(5)); }); });
}
if (less(u_114249, get(h4_114255, NM(2983), SITE(185548)), 3)) {
{
(void)({ const double t278137 = Jmax(num(u_114249), 0.05); set(h4_114255, NM(2983), Value(t278137), SITE(185549)); t278137; });
(void)({ const double t278139 = (truthy(side8_114250) ? Jsign(({ Value t278138 = get(o_114254, NM(8), SITE(185550)); (num(t278138) - num(get(m3_114252, NM(8), SITE(185551)))); })) : 0.0); set(h4_114255, NM(271), Value(t278139), SITE(185552)); t278139; });
(void)({ const Value t278140 = (truthy(get(o_114254, NM(3911), SITE(185554))) ? get(o_114254, NM(91), SITE(185553)) : G.NONE10_5646); set(h4_114255, NM(425), t278140, SITE(185555)); t278140; });
}
}
return undefined;
}
// weather 170288
Value w20020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_114259 = c[0]; Value t278141 = c[1]; if (t278141.undef()) t278141 = Value(0.0); Value mm_114260 = t278141; 
(void)({ const Value t278144 = ({ const Value t278142[] = {Value((num(mu_114259) / num(({ const Value t278143 = get(get(self, NM(1556), SITE(185556)), NM(2019), SITE(185557)); truthy(t278143) ? t278143 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_264, undefined, t278142, uint32_t(3)); }); set(self, NM(2348), t278144, SITE(185558)); t278144; });
(void)({ const Value t278145 = mm_114260; set(self, NM(1592), t278145, SITE(185559)); t278145; });
return undefined;
}
// ranks 170460
Value w20025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_114314 = get(self, NM(3732), SITE(185819));
{ double i_114315 = 1.0;
for (; ({ double t278377 = i_114315; less(Value(t278377), lengthOf(O2_114314, SITE(185820)), 0); }); (i_114315 = (i_114315 + 1.0))) {
{
Value o_114316 = element(O2_114314, i_114315); Value k_114317 = ({ const Value t278378 = self; ({ const Value t278379[] = {o_114316}; invoke(t278378, NM(221), SITE(185821), t278379, uint32_t(1)); }); });
double j_114318 = (i_114315 - 1.0);
while (((j_114318 >= 0.0) && less(({ const Value t278380 = self; ({ const Value t278381[] = {element(O2_114314, j_114318)}; invoke(t278380, NM(221), SITE(185822), t278381, uint32_t(1)); }); }), k_114317, 0))) {
{
(void)({ double t278383 = (j_114318 + 1.0); ({ const Value t278382 = element(O2_114314, j_114318); put(O2_114314, Value(t278383), t278382); t278382; }); });
(j_114318 = (j_114318 - 1.0));
}
}
(void)({ const Value t278384 = o_114316; put(O2_114314, Value((j_114318 + 1.0)), t278384); t278384; });
}
} }
return undefined;
}
// function 170540
Value w20031(const Call& c) { (void)c;     Value a2_114352 = c[0]; Value b_114353 = c[1]; 
return Value(((!equal(get(a2_114352, NM(502), SITE(185981)), null) && !equal(get(b_114353, NM(502), SITE(185982)), null)) ? ({ Value t278477 = get(a2_114352, NM(502), SITE(185975)); (num(t278477) - num(get(b_114353, NM(502), SITE(185976)))); }) : (!equal(get(a2_114352, NM(502), SITE(185980)), null) ? (-1.0) : (!equal(get(b_114353, NM(502), SITE(185979)), null) ? 1.0 : ({ Value t278478 = get(b_114353, NM(7), SITE(185977)); (num(t278478) - num(get(a2_114352, NM(7), SITE(185978)))); })))));
}
// told2 171120
Value w20047(const Call& c) { (void)c;     Value x_114376 = c[0]; 
return Value(equal(get(get(x_114376, NM(550), SITE(186005)), NM(2208), SITE(186006)), TX(3231)));
}
// ask 171591
Value w20195(const Call& c) { Globals& G = *now_; (void)c;     Value x_114505 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t278582[] = {x_114505}; call(G.know_5669, undefined, t278582, uint32_t(1)); })) ? listed({TX(3991), TX(15467), TX(15468)}) : listed({TX(15469), TX(15470), TX(15471)})), listed({TX(13891), TX(15472), TX(15473)})})});
}
// money 172502
Value w20347(const Call& c) { (void)c;     Value v_114668 = c[0]; 
return ({ Value t278723 = add((less(v_114668, Value(0.0), 0) ? TX(5095) : TX(2)), TX(15909)); add(t278723, ({ const Value t278721 = ({ const Value t278720 = Value(std::fabs(Jround(num(v_114668)))); invoke(t278720, NM(1193), SITE(186406), nullptr, uint32_t(0)); }); ({ const Value t278722[] = {regex(TX(15910), "g"), TX(1)}; invoke(t278721, NM(1654), SITE(186407), t278722, uint32_t(2)); }); })); });
}
// learn 173008
Value w20461(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114896 = c[0]; Value k_114897 = c[1]; 
if (!truthy(get(car3_114896, NM(2167), SITE(186643)))) {
(void)({ const Value t279106 = ({ const Value t279101[] = {({ const Value t279102[] = {({ Value t279105 = ({ const Value t279103 = get(car3_114896, NM(2186), SITE(186644)); truthy(t279103) ? t279103 : Value(0.0); }); add(t279105, Value(((100.0 - num(({ const Value t279104 = get(car3_114896, NM(2186), SITE(186645)); truthy(t279104) ? t279104 : Value(0.0); }))) * num(k_114897)))); }), Value(0.0), Value(100.0)}; call(G.clamp40_5705, undefined, t279102, uint32_t(3)); })}; call(G.r2_5706, undefined, t279101, uint32_t(1)); }); set(car3_114896, NM(2186), t279106, SITE(186646)); t279106; });
}
return undefined;
}
// finalNote 174390
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115348 = c[0]; Value f3_115349 = c[1]; Value who3_115350 = c[2]; 
Value k_115351 = ({ Value t280605 = G.CARS6_5720; element(t280605, get(c2_115348, NM(495), SITE(187790))); }); Value best2_115352 = (less(get(k_115351, NM(870), SITE(187792)), Value(0.02), 1) ? get(k_115351, NM(2140), SITE(187791)) : Value(1.0));
if (truthy(get(c2_115348, NM(2050), SITE(187793)))) {
return (!equal(best2_115352, f3_115349) ? TX(16221) : (equal(f3_115349, Value(1.0)) ? TX(16222) : glue({TX(16223), ({ const Value t280606[] = {get(k_115351, NM(870), SITE(187794))}; call(G.sec5_5711, undefined, t280606, uint32_t(1)); }), TX(2939)})));
}
return (equal(who3_115350, TX(3154)) ? element(made(SHAPE(2831), {TX(16224), TX(16225), TX(16226)}), f3_115349) : element(made(SHAPE(2831), {glue({TX(16227), ({ const Value t280607[] = {get(c2_115348, NM(495), SITE(187795)), (equal(({ const Value t280608[] = {get(c2_115348, NM(495), SITE(187796))}; call(G.bodyOf_127, undefined, t280608, uint32_t(1)); }), Value(12.0)) ? TX(16228) : TX(16229)), TX(16230)}; call(G.by2_5737, undefined, t280607, uint32_t(3)); }), TX(16231)}), TX(16232), TX(16233)}), f3_115349));
}
// weekSum 174396
Value w20713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115354 = c[0]; 
Value n3_115355 = get(f5848(s2_115354), NM(2268), SITE(187805));
return ({ const Value t280616 = listed({listed({TX(3915), Value((num(n3_115355) * num(({ const Value t280613[] = {s2_115354}; call(G.shiftPay_5822, undefined, t280613, uint32_t(1)); }))))}), listed({TX(3353), Value((truthy(get(s2_115354, NM(2175), SITE(187809))) ? (-Jround(({ Value t280615 = get(get(s2_115354, NM(2175), SITE(187806)), NM(12), SITE(187807)); Jmin(num(t280615), num(({ const Value t280614[] = {get(s2_115354, NM(2175), SITE(187808))}; call(G.weekly_5911, undefined, t280614, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3880), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_115354, NM(1508), SITE(187810)), SITE(187811))) - 1.0))))})}); ({ const Value t280617[] = {Value(function(w20714, "", 1, {}, 2))}; invoke(t280616, NM(70), SITE(187812), t280617, uint32_t(1)); }); });
}
// function 175666
Value w20861(const Call& c) { (void)c;     Value x_115663 = c[0]; 
return get(get(x_115663, NM(806), SITE(189086)), NM(781), SITE(189087));
}
// function 177284
Value w21119(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116256 = c.fn->held_()[0]; const double dir_116264 = num(c.fn->held_()[1]);  Value p_116266 = c[0]; 
return ({ const Value t283607[] = {p_116266, made(SHAPE(2924), {get(c2_116256, NM(174), SITE(191059)), Value(dir_116264)})}; call(G.robot_2459, undefined, t283607, uint32_t(2)); });
}
// function 178036
Value w21217(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116442 = c.fn->held_()[0]; const Value id_116443 = c.fn->held_()[1];  Value p2_116447 = c[0]; 
return ({ const Value t284039[] = {p2_116447, made(SHAPE(1033), {({ Value t284042 = listed({TX(4165), TX(4140), TX(4587), TX(16868), TX(16869)}); element(t284042, ({ const Value t284040 = q2_116442; ({ const Value t284041[] = {Value(function(w21218, "", 1, {id_116443}, 2))}; invoke(t284040, NM(711), SITE(191335), t284041, uint32_t(1)); }); })); })})}; call(G.mug_2441, undefined, t284039, uint32_t(2)); });
}
// function 178213
Value w21246(const Call& c) { (void)c;   const Value o_116528 = c.fn->held_()[0];  Value p2_116531 = c[0]; 
(void)({ const Value t284278 = p2_116531; ({ const Value t284279[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6539), Value(0.014)}; invoke(t284278, NM(117), SITE(191493), t284279, uint32_t(3)); }); });
(void)({ const Value t284280 = p2_116531; ({ const Value t284281[] = {TX(16905), TX(16906)}; invoke(t284280, NM(550), SITE(191494), t284281, uint32_t(2)); }); });
(void)({ const Value t284282 = p2_116531; ({ const Value t284283[] = {TX(16907), (less(o_116528, Value(0.1), 1) ? TX(16908) : TX(16763))}; invoke(t284282, NM(550), SITE(191495), t284283, uint32_t(2)); }); });
if (less(o_116528, Value(0.1), 1)) {
{
(void)({ const Value t284284 = p2_116531; ({ const Value t284285[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_116528))), Value(0.5)}; invoke(t284284, NM(524), SITE(191496), t284285, uint32_t(6)); }); });
(void)({ const Value t284286 = p2_116531; ({ const Value t284287[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_116528))), Value(1.4)}; invoke(t284286, NM(524), SITE(191497), t284287, uint32_t(6)); }); });
}
}
return undefined;
}
// function 178406
Value w21282(const Call& c) { (void)c;     const Value t284507 = listOf(c[0]); Value t_116640 = element(t284507, 0.0); Value w_116641 = element(t284507, 1.0); Value q2_116642 = element(t284507, 2.0); 
return listed({t_116640, (equal(w_116641, TX(3160)) ? TX(3159) : (equal(w_116641, TX(1399)) ? TX(3636) : w_116641)), q2_116642});
}
// at 178577
Value w21321(const Call& c) { (void)c;   const Value w_116725 = c.fn->held_()[0]; const Value t0_116726 = c.fn->held_()[1]; const Value t1_116729 = c.fn->held_()[2];  Value t_116732 = c[0]; 
Value m3_116733 = ({ const Value t284731 = w_116725; ({ const Value t284732[] = {t_116732}; invoke(t284731, NM(81), SITE(191868), t284732, uint32_t(1)); }); });
return made(SHAPE(2936), {m3_116733, (truthy(({ const Value t284736 = ({ const Value t284734 = ({ const Value t284733 = m3_116733; !truthy(t284733) ? t284733 : Value(less(t_116732, t0_116726, 1)); }); !truthy(t284734) ? t284734 : Value(less(t_116732, t1_116729, 0)); }); !truthy(t284736) ? t284736 : Value(({ Value t284735 = get(m3_116733, NM(496), SITE(191869)); equal(t284735, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w21322, "", 1, {m3_116733, t_116732, t0_116726, t1_116729}, 2))}) : Value(array()))});
}
// fits 178658
Value w21360(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_6155;
}
// hex13 178699
Value w21392(const Call& c) { (void)c;     Value h4_116782 = c[0]; 
return ({ const Value t284887 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t284888[] = {Value(function(w21393, "", 1, {h4_116782}, 2))}; invoke(t284887, NM(16), SITE(191972), t284888, uint32_t(1)); }); });
}
// key5 178737
Value w21394(const Call& c) { (void)c;     Value s2_116784 = c[0]; 
return ({ const Value t284893 = listed({TX(3020), Value(Jround((num(({ const Value t284892 = get(s2_116784, NM(488), SITE(191975)); !t284892.none() ? t284892 : Value(14.0); })) * 3.0))), get(s2_116784, NM(754), SITE(191976)), get(s2_116784, NM(1460), SITE(191977)), get(s2_116784, NM(98), SITE(191978))}); invoke(t284893, NM(17), SITE(191979), nullptr, uint32_t(0)); });
}
// function 179848
Value w21486(const Call& c) { (void)c;     Value c2_117041 = c[0]; 
return ({ const Value t285653 = c2_117041; ({ const Value t285654[] = {TX(4493), Value(function(w21487, "", 1, {c2_117041}, 2))}; invoke(t285653, NM(2432), SITE(192527), t285654, uint32_t(2)); }); });
}
// at 180133
Value w21547(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117184 = c.fn->held_()[0]; const Value t0_117187 = c.fn->held_()[1]; const Value P15_117183 = c.fn->held_()[2];  Value t_117188 = c[0]; 
return made(SHAPE(2933), {({ const Value t286085 = w_117184; ({ const Value t286086[] = {t_117188}; invoke(t286085, NM(81), SITE(192881), t286086, uint32_t(1)); }); }), made(SHAPE(2959), {Value((truthy(({ const Value t286087[] = {t_117188, Value(1.6), add(t0_117187, Value(2.8))}; call(G.on6_6148, undefined, t286087, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t286090 = ({ const Value t286088[] = {t_117188, Value(1.2), Value(1.6)}; call(G.on6_6148, undefined, t286088, uint32_t(3)); }); truthy(t286090) ? t286090 : ({ const Value t286089[] = {t_117188, add(t0_117187, Value(2.5)), add(t0_117187, Value(2.8))}; call(G.on6_6148, undefined, t286089, uint32_t(3)); }); })}), (truthy(({ const Value t286091[] = {t_117188, add(t0_117187, Value(0.4)), add(t0_117187, Value(2.6))}; call(G.on6_6148, undefined, t286091, uint32_t(3)); })) ? listed({Value(function(w21548, "", 1, {P15_117183}, 2))}) : Value(array()))});
}
// play 180718
Value w21652(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117479 = c[0]; 
const Value t286915 = c2_117479; needObject(t286915); Value P15_117480 = get(t286915, NM(876), SITE(193351)); double a2_117481 = ({ Value t286916 = add(get(P15_117480, NM(61), SITE(193352)), Value(0.35)); Jmin(num(t286916), (num(get(P15_117480, NM(595), SITE(193353))) - 2.0)); }); Value z_117482 = ({ const Value t286917[] = {TX(3070), Value((a2_117481 + 1.5))}; construct(G.Way2_6036, t286917, uint32_t(2)); });
(void)({ const Value t286924 = ({ const Value t286922 = ({ const Value t286920 = ({ const Value t286918 = z_117482; ({ const Value t286919[] = {Value((-1.0))}; invoke(t286918, NM(169), SITE(193354), t286919, uint32_t(1)); }); }); ({ const Value t286921[] = {TX(1237), Value(3.2)}; invoke(t286920, NM(1131), SITE(193355), t286921, uint32_t(2)); }); }); ({ const Value t286923[] = {add(get(P15_117480, NM(595), SITE(193356)), Value(0.6)), Value(1.0)}; invoke(t286922, NM(1127), SITE(193357), t286923, uint32_t(2)); }); }); ({ const Value t286925[] = {Value(1.0)}; invoke(t286924, NM(101), SITE(193358), t286925, uint32_t(1)); }); });
return made(SHAPE(1076), {Value(6.0), listed({Value((a2_117481 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3070), TX(17204)})}), Value(array()), Value(function(w21653, "at", 1, {Value(a2_117481), z_117482}, 2))});
}
// play 180725
Value w21660(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117488 = c.fn->held_()[0];  Value c2_117490 = c[0]; 
return ({ const Value t286943 = (equal(get(d_117488, NM(152), SITE(193372)), TX(2747)) ? G.smells_8368 : (equal(get(d_117488, NM(152), SITE(193371)), TX(4699)) ? G.loses_8370 : G.stops_8365)); ({ const Value t286944[] = {c2_117490, d_117488}; call(t286943, undefined, t286944, uint32_t(2)); }); });
}
// lean5 181585
Value w21710(const Call& c) { (void)c;     Value G22_117631 = c[0]; 
return (equal(get(G22_117631, NM(83), SITE(193513)), TX(772)) ? add(get(G22_117631, NM(2134), SITE(193504)), Value(0.5)) : Value((truthy(({ const Value t287169 = get(G22_117631, NM(148), SITE(193510)); !truthy(t287169) ? t287169 : ({ const Value t287168 = get(G22_117631, NM(1933), SITE(193511)); truthy(t287168) ? t287168 : Value(less(get(G22_117631, NM(2134), SITE(193512)), Value(0.4), 1)); }); })) ? (num(get(G22_117631, NM(394), SITE(193505))) - 0.2) : (truthy(get(G22_117631, NM(148), SITE(193509))) ? (num(get(G22_117631, NM(2134), SITE(193506))) - 0.55) : ({ double t287167 = (num(get(G22_117631, NM(166), SITE(193507))) - 0.15); Jmin(t287167, num(add(get(G22_117631, NM(2134), SITE(193508)), Value(0.62)))); })))));
}
// set 182693
Value w21873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t288029 = c[0]; if (t288029.undef()) t288029 = Value(object()); const Value t288030 = t288029; needObject(t288030); Value level2_118027 = get(t288030, NM(702), SITE(194200)); Value volume_118028 = get(t288030, NM(2539), SITE(194201)); 
if (!looseEqual(level2_118027, null)) {
(void)({ const Value t288032 = ({ const Value t288031[] = {Value(num(level2_118027)), Value(0.0), Value(1.6)}; call(G.lim7_6293, undefined, t288031, uint32_t(3)); }); set(self, NM(702), t288032, SITE(194202)); t288032; });
}
if (!looseEqual(volume_118028, null)) {
(void)({ const Value t288034 = ({ const Value t288033[] = {Value(num(volume_118028)), Value(0.0), Value(1.6)}; call(G.lim7_6293, undefined, t288033, uint32_t(3)); }); set(self, NM(2539), t288034, SITE(194203)); t288034; });
}
if (truthy(get(self, NM(143), SITE(194204)))) {
{ try {
(void)({ const Value t288036 = get(get(self, NM(143), SITE(194205)), NM(870), SITE(194206)); ({ const Value t288037[] = {({ const Value t288038 = self; invoke(t288038, NM(870), SITE(194207), nullptr, uint32_t(0)); }), get(get(self, NM(2205), SITE(194208)), NM(4026), SITE(194209)), Value(0.05)}; invoke(t288036, NM(4028), SITE(194210), t288037, uint32_t(3)); }); });
}
 catch (Thrown& t288035) { (void)t288035; 
} }
}
if (!truthy(({ const Value t288039 = self; invoke(t288039, NM(870), SITE(194211), nullptr, uint32_t(0)); }))) {
(void)({ const Value t288040 = self; invoke(t288040, NM(1150), SITE(194212), nullptr, uint32_t(0)); });
}
return undefined;
}
// takes 182996
Value w21896(const Call& c) { Globals& G = *now_; (void)c;     Value I2_118106 = c[0]; Value k_118107 = c[1]; 
return (truthy(element(G.NAMES13_6313, k_118107)) ? ({ const Value t288314 = element(G.NAMES13_6313, k_118107); ({ const Value t288315[] = {Value(function(w21897, "", 1, {I2_118106}, 2))}; invoke(t288314, NM(70), SITE(194458), t288315, uint32_t(1)); }); }) : ({ const Value t288318 = ({ const Value t288316 = global(NM(50), SITE(194459)); ({ const Value t288317[] = {I2_118106}; invoke(t288316, NM(112), SITE(194460), t288317, uint32_t(1)); }); }); ({ const Value t288319[] = {Value(function(w21898, "", 1, {k_118107}, 2))}; invoke(t288318, NM(70), SITE(194461), t288319, uint32_t(1)); }); }));
}
// function 183567
Value w21981(const Call& c) { Globals& G = *now_; (void)c;   const Value l_118324 = c.fn->held_()[0]; const Value V5_118323 = c.fn->held_()[1];  Value m3_118329 = c[0]; Value n3_118330 = c[1]; 
return ({ const Value t289262 = l_118324; ({ const Value t289263[] = {made(SHAPE(2931), {add(TX(2302), n3_118330), ({ const Value t289264 = V5_118323; ({ const Value t289265[] = {Value((num(m3_118329) - 0.6))}; invoke(t289264, NM(477), SITE(195398), t289265, uint32_t(1)); }); }), Value(({ Value t289267 = get(V5_118323, NM(481), SITE(195399)); (num(t289267) - ({ double t289266 = (G.HIGH7_6002 - 0.25); (t289266 * num(get(V5_118323, NM(152), SITE(195400)))); })); })), Value((1.2 * num(get(V5_118323, NM(152), SITE(195401))))), Value((0.25 * num(get(V5_118323, NM(152), SITE(195402)))))})}; invoke(t289262, NM(2), SITE(195403), t289263, uint32_t(1)); }); });
}
// next 183589
Value w21987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t289298 = self; invoke(t289298, NM(1757), SITE(195435), nullptr, uint32_t(0)); }))) {
return TX(17289);
}
if (truthy(({ Value t289300; t289300 = ({ const Value t289301 = get(self, NM(2343), SITE(195436)); if (t289301.none()) goto L289299; get(t289301, NM(2190), SITE(195437)); }); L289299: t289300; }))) {
{
(void)({ const Value t289302 = null; set(self, NM(2343), t289302, SITE(195438)); t289302; });
return TX(17289);
}
}
Value l_118342 = ({ const Value t289304 = ({ const Value t289303 = self; invoke(t289303, NM(1477), SITE(195439), nullptr, uint32_t(0)); }); ({ const Value t289305[] = {Value(function(w21988, "", 2, {}, 2))}; invoke(t289304, NM(78), SITE(195440), t289305, uint32_t(1)); }); }); Value n3_118343 = ({ const Value t289307 = add(({ const Value t289306 = get(self, NM(81), SITE(195441)); !t289306.none() ? t289306 : Value((-1.0)); }), Value(1.0)); set(self, NM(81), t289307, SITE(195442)); t289307; });
if (less(n3_118343, lengthOf(l_118342, SITE(195443)), 3)) {
{
(void)({ const double t289308 = (-1.0); set(self, NM(81), Value(t289308), SITE(195444)); t289308; });
(void)({ const Value t289309 = self; invoke(t289309, NM(158), SITE(195445), nullptr, uint32_t(0)); });
return TX(272);
}
}
return ({ const Value t289310 = self; ({ const Value t289311[] = {element(l_118342, n3_118343), Value(9.0)}; invoke(t289310, NM(1090), SITE(195446), t289311, uint32_t(2)); }); });
}
// function 183939
Value w22047(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118546 = c.fn->held_()[0];  Value p2_118573 = c[0]; 
(void)({ const Value t290013 = p2_118573; ({ const Value t290014[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t290013, NM(524), SITE(196149), t290014, uint32_t(6)); }); });
(void)({ const Value t290015[] = {p2_118573, made(SHAPE(3030), {t_118546, Value(1.0), Value(1.0)})}; call(G.robot_2459, undefined, t290015, uint32_t(2)); });
return undefined;
}
// back 184235
Value w22107(const Call& c) { (void)c;     Value p_118712 = c[0]; Value P15_118713 = c[1]; 
{ Box* n3_118714 = box(Value(0.0));
for (bool t290436 = false;; t290436 = true) { if (t290436) { n3_118714 = box(n3_118714->v); (n3_118714->v = Value((num(n3_118714->v) + 1.0)));
 } if (!less(n3_118714->v, Value(4.0), 0)) break;
(void)({ const Value t290437 = p_118712; ({ const Value t290438[] = {Value((num(get(P15_118713, NM(595), SITE(196558))) - 0.5)), Value((0.02 + (num(n3_118714->v) * 0.075))), Value(function(w22108, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118714), 0)}, 2))}; invoke(t290437, NM(664), SITE(196559), t290438, uint32_t(3)); }); });
} }
return undefined;
}
// box 184959
Value w22228(const Call& c) { (void)c;     Value v_119027 = c[0]; 
return listed({Value((((-num(v_119027)) / 2.0) - 0.4)), Value(((num(v_119027) / 2.0) + 0.4))});
}
// function 185606
Value w22311(const Call& c) { (void)c;     Value q2_119406 = c[0]; 
return element(q2_119406, 1.0);
}
// hand7 186273
Value f22373(double u_119727, double l_119728, double w_119729, Value c2_119730, double b_119731, Value p2_119719) { Globals& G = *now_; if (missing(b_119731)) b_119731 = 0.0; 
return ({ const Value t293092 = p2_119719; ({ const Value t293093[] = {listed({listed({Value(((-std::sin((u_119727 * num(G.TAU84_6446)))) * b_119731)), Value(((-std::cos((u_119727 * num(G.TAU84_6446)))) * b_119731))}), listed({Value((std::sin((u_119727 * num(G.TAU84_6446))) * l_119728)), Value((std::cos((u_119727 * num(G.TAU84_6446))) * l_119728))})}), c2_119730, Value(w_119729)}; invoke(t293092, NM(117), SITE(198590), t293093, uint32_t(3)); }); });
}
// calendar 186281
Value w22374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293094 = self; needObject(t293094); Value x_119732 = get(t293094, NM(7), SITE(198591)); Value L5_119733 = get(t293094, NM(207), SITE(198592)); Value T6_119734 = get(t293094, NM(790), SITE(198593)); Value c2_119735 = get(L5_119733, NM(438), SITE(198594)); Value k_119736 = get(c2_119735, NM(4), SITE(198595)); Value p_119737 = ({ const Value t293095[] = {x_119732, k_119736}; construct(G.Pen5_6445, t293095, uint32_t(2)); }); Value on14_119738 = (equal(get(self, NM(220), SITE(198597)), TX(3344)) ? get(self, NM(174), SITE(198596)) : Value((-1.0))); double z_119739 = (num(k_119736) * num(get(get(self, NM(1456), SITE(198598)), NM(103), SITE(198599))));
(void)({ const Value t293096 = p_119737; ({ const Value t293097[] = {add(get(c2_119735, NM(7), SITE(198600)), Value(2.0)), add(get(c2_119735, NM(8), SITE(198601)), Value(4.0)), Value(function(w22375, "", 1, {}, 2))}; invoke(t293096, NM(81), SITE(198602), t293097, uint32_t(3)); }); });
(void)({ const Value t293098 = p_119737; ({ const Value t293099[] = {get(c2_119735, NM(7), SITE(198603)), get(c2_119735, NM(8), SITE(198604)), Value(function(w22376, "", 1, {Value(z_119739), on14_119738, T6_119734, self}, 2))}; invoke(t293098, NM(81), SITE(198605), t293099, uint32_t(3)); }); });
return undefined;
}
// function 186856
Value w22466(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120062 = c.fn->held_()[0];  Value p2_120063 = c[0]; 
(void)({ const Value t293869 = p2_120063; ({ const Value t293870[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t293869, NM(239), SITE(199128), t293870, uint32_t(4)); }); });
(void)({ const Value t293871 = p2_120063; ({ const Value t293872[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6575)}; invoke(t293871, NM(124), SITE(199129), t293872, uint32_t(2)); }); });
(void)({ const Value t293873 = p2_120063; ({ const Value t293874[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t293875 = p2_120063; ({ const Value t293876[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17745)}), listed({Value(0.5), TX(17746)}), listed({Value(1.0), TX(17747)})}; invoke(t293875, NM(127), SITE(199130), t293876, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t293873, NM(61), SITE(199131), t293874, uint32_t(7)); }); });
(void)({ const Value t293877 = p2_120063; ({ const Value t293878[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17748), G.INK19_6473, Value(0.0), Value(0.0016)}; invoke(t293877, NM(61), SITE(199132), t293878, uint32_t(8)); }); });
(void)({ const Value t293879 = p2_120063; ({ const Value t293880[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w22467, "", 1, {q2_120062}, 2))}; invoke(t293879, NM(121), SITE(199133), t293880, uint32_t(5)); }); });
(void)({ const Value t293881 = p2_120063; ({ const Value t293882[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1910), Value(0.003)}; invoke(t293881, NM(117), SITE(199134), t293882, uint32_t(3)); }); });
(void)({ const Value t293883 = p2_120063; ({ const Value t293884[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14048), Value(0.003)}; invoke(t293883, NM(117), SITE(199135), t293884, uint32_t(3)); }); });
return undefined;
}
// function 187224
Value w22515(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120270 = c.fn->held_()[0];  const Value t294499 = listOf(c[0]); Value q2_120275 = element(t294499, 0.0); Value r4_120276 = element(t294499, 1.0); 
return Value(Jround(num(({ const Value t294500[] = {q2_120275, r4_120276, e_120270}; call(G.mix36_6500, undefined, t294500, uint32_t(3)); }))));
}
// function 187291
Value w22524(const Call& c) { (void)c;   const Value u_120313 = c.fn->held_()[0]; const Value c2_120320 = c.fn->held_()[1]; const Value a2_120315 = c.fn->held_()[2]; const double e_120322 = num(c.fn->held_()[3]); const double v_120323 = num(c.fn->held_()[4]); const Value b_120316 = c.fn->held_()[5];  Value p2_120329 = c[0]; 
(void)({ const Value t294532 = p2_120329; ({ const Value t294533[] = {listed({f22523(Value(Jmax(0.0, (num(u_120313) - 0.2))), a2_120315, e_120322, v_120323, b_120316), f22523(u_120313, a2_120315, e_120322, v_120323, b_120316)}), c2_120320, Value(0.045)}; invoke(t294532, NM(117), SITE(199550), t294533, uint32_t(3)); }); });
const Value t294534 = listOf(f22523(u_120313, a2_120315, e_120322, v_120323, b_120316)); Value x_120330 = element(t294534, 0.0); Value y_120331 = element(t294534, 1.0);
(void)({ const Value t294535 = p2_120329; ({ const Value t294536[] = {x_120330, y_120331, Value(0.036), TX(17810), Value(0.0)}; invoke(t294535, NM(171), SITE(199551), t294536, uint32_t(5)); }); });
return undefined;
}
// board9 187545
Value w22561(const Call& c) { Globals& G = *now_; (void)c;     Value p_120509 = c[0]; Value w_120510 = c[1]; Value h4_120511 = c[2]; Value t294902 = c[3]; if (t294902.undef()) t294902 = Value(0.0); Value y_120512 = t294902; 
(void)({ const Value t294903 = p_120509; ({ const Value t294904[] = {Value((-0.05)), Value((num(y_120512) - 0.05)), add(w_120510, Value(0.1)), add(h4_120511, Value(0.1)), TX(17859), Value(0.0)}; invoke(t294903, NM(61), SITE(199740), t294904, uint32_t(6)); }); });
{ double i_120513 = 0.0;
for (; ({ double t294906 = (i_120513 * 0.19); less(Value(t294906), add(h4_120511, Value(0.1)), 0); }); (i_120513 = (i_120513 + 1.0))) {
{
(void)({ const Value t294907 = p_120509; ({ const Value t294908[] = {listed({listed({Value(0.0), add(y_120512, Value((i_120513 * 0.19)))}), listed({w_120510, add(y_120512, Value((i_120513 * 0.19)))})}), TX(17860), Value(0.004)}; invoke(t294907, NM(117), SITE(199741), t294908, uint32_t(3)); }); });
{ double n3_120514 = 0.0;
for (; (n3_120514 < 9.0); (n3_120514 = (n3_120514 + 1.0))) {
{
double a2_120515 = (num(({ const Value t294910[] = {Value(i_120513), Value(n3_120514)}; call(G.hash_268, undefined, t294910, uint32_t(2)); })) * num(w_120510)); Value b_120516 = ({ Value t294912 = add(add(y_120512, Value((i_120513 * 0.19))), Value(0.02)); add(t294912, Value((0.15 * num(({ const Value t294911[] = {Value(i_120513), Value(n3_120514), Value(2.0)}; call(G.hash_268, undefined, t294911, uint32_t(3)); }))))); });
(void)({ const Value t294913 = p_120509; ({ const Value t294914[] = {listed({listed({Value(a2_120515), b_120516}), listed({Value(((a2_120515 + 0.1) + (0.2 * num(({ const Value t294915[] = {Value(i_120513), Value(n3_120514), Value(3.0)}; call(G.hash_268, undefined, t294915, uint32_t(3)); }))))), add(b_120516, Value(0.004))})}), TX(17861), Value(0.0025)}; invoke(t294913, NM(117), SITE(199742), t294914, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// phood 188061
Value w22637(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120735 = c[0]; 
return made(SHAPE(3092), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6547, listed({listed({Value(0.3), TX(1597), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1597), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1585), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1155), Value((-13.0)), Value(0.6)})}), Value(function(w22638, "back", 3, {}, 2)), Value(function(w22639, "live", 2, {}, 2))});
}
// live 188273
Value w22673(const Call& c) { Globals& G = *now_; (void)c;     Value p_120827 = c[0]; Value t_120828 = c[1]; 
(void)({ const Value t295757 = p_120827; ({ const Value t295758[] = {Value(0.55), Value(0.02), Value(function(w22674, "", 1, {}, 2))}; invoke(t295757, NM(664), SITE(200095), t295758, uint32_t(3)); }); });
Value u_120829 = ({ const Value t295759[] = {t_120828, Value(3.9), Value(4.9)}; call(G.st5_6477, undefined, t295759, uint32_t(3)); }); double x_120830 = 3.35;
(void)({ const Value t295760 = p_120827; ({ const Value t295761[] = {Value(x_120830), Value(0.02), Value(function(w22675, "", 1, {u_120829}, 2))}; invoke(t295760, NM(664), SITE(200096), t295761, uint32_t(3)); }); });
(void)({ const Value t295762[] = {p_120827, t_120828, TX(17973), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_120828, Value(1.5), 0) ? made(SHAPE(1579), {Value((-1.0)), TX(1396)}) : made(SHAPE(3106), {Value((-1.0)), made(SHAPE(1708), {listed({({ const Value t295763[] = {Value(0.3), Value(0.2), u_120829}; call(G.mix37_6522, undefined, t295763, uint32_t(3)); }), ({ Value t295765 = ({ const Value t295764[] = {Value((-0.5)), Value((-0.56)), u_120829}; call(G.mix37_6522, undefined, t295764, uint32_t(3)); }); add(t295765, Value((less(t_120828, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t295766[] = {Value(0.3), Value((-0.02)), u_120829}; call(G.mix37_6522, undefined, t295766, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6531, undefined, t295762, uint32_t(5)); });
return undefined;
}
// live 188348
Value w22690(const Call& c) { Globals& G = *now_; (void)c;     Value p_120856 = c[0]; Value t_120857 = c[1]; 
(void)({ const Value t295867 = p_120856; ({ const Value t295868[] = {Value(4.35), Value(0.0), Value(function(w22691, "", 1, {}, 2))}; invoke(t295867, NM(664), SITE(200132), t295868, uint32_t(3)); }); });
(void)({ const Value t295869[] = {p_120856, Value(1.3), TX(3636), made(SHAPE(3111), {TX(17991), Value(1.0), TX(4377), t_120857, made(SHAPE(1708), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6530, undefined, t295869, uint32_t(4)); });
(void)({ const Value t295870 = p_120856; ({ const Value t295871[] = {Value(2.0), Value(0.0), Value(function(w22693, "", 1, {}, 2))}; invoke(t295870, NM(664), SITE(200133), t295871, uint32_t(3)); }); });
Value w_120858 = ({ const Value t295872[] = {t_120857, Value(4.2), Value(4.6)}; call(G.st5_6477, undefined, t295872, uint32_t(3)); });
(void)({ const Value t295873[] = {p_120856, Value(3.35), TX(17992), ({ Obj* t295874 = object(2); t295874->put(NM(174), t_120857); copyInto(t295874, (less(t_120857, Value(4.2), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t295875[] = {Value((num(t_120857) * 2.0))}; call(G.sin10_6525, undefined, t295875, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_120857, Value(7.0), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t295876[] = {Value(0.36), Value(0.05), w_120858}; call(G.mix37_6522, undefined, t295876, uint32_t(3)); }), ({ const Value t295877[] = {Value(0.12), Value(0.22), w_120858}; call(G.mix37_6522, undefined, t295877, uint32_t(3)); })}), listed({({ const Value t295878[] = {Value(0.34), Value((-0.04)), w_120858}; call(G.mix37_6522, undefined, t295878, uint32_t(3)); }), ({ const Value t295879[] = {Value((-0.06)), Value(0.22), w_120858}; call(G.mix37_6522, undefined, t295879, uint32_t(3)); })}), Value((0.06 + ({ double t295881 = (0.12 * num(({ const Value t295880[] = {Value((num(t_120857) * 5.0))}; call(G.sin10_6525, undefined, t295880, uint32_t(1)); }))); (t295881 * (less(t_120857, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1039), {made(SHAPE(160), {listed({({ const Value t295882[] = {Value(0.05), Value(0.42), ({ const Value t295883[] = {t_120857, Value(7.0), Value(7.5)}; call(G.st5_6477, undefined, t295883, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295882, uint32_t(3)); }), ({ const Value t295884[] = {Value(0.22), Value((-0.05)), ({ const Value t295885[] = {t_120857, Value(7.0), Value(7.5)}; call(G.st5_6477, undefined, t295885, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295884, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t295874}; })}; call(G.man2_6530, undefined, t295873, uint32_t(4)); });
(void)({ const Value t295886 = p_120856; ({ const Value t295887[] = {Value(8.3), Value(0.0), Value(function(w22694, "", 1, {t_120857}, 2))}; invoke(t295886, NM(664), SITE(200134), t295887, uint32_t(3)); }); });
(void)({ const Value t295888[] = {p_120856, Value(9.35), TX(1168), made(SHAPE(3091), {t_120857, Value((-1.0)), (less(t_120857, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6530, undefined, t295888, uint32_t(4)); });
for (Walk t295889(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t295889.next();) { const Value t295890 = listOf(t295889.now()); Value a2_120866 = element(t295890, 0.0); Value k_120867 = element(t295890, 1.0);
{
double u_120868 = ((num(t_120857) - num(a2_120866)) / 2.8);
if (((u_120868 > 0.0) && (u_120868 < 1.0))) {
(void)({ const Value t295891[] = {p_120856, Value(7.8), Value(0.24), Value(function(w22695, "", 2, {Value(u_120868), k_120867}, 2))}; call(G.px2_6402, undefined, t295891, uint32_t(4)); });
}
}
}
return undefined;
}
// school 188393
Value w22696(const Call& c) { (void)c;     Value q2_120873 = c[0]; 
return made(SHAPE(3110), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17995), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14495), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1388), Value((-13.0)), Value(0.6)})}), Value(function(w22697, "back", 3, {}, 2)), Value(function(w22699, "live", 2, {}, 2))});
}
// function 188725
Value w22752(const Call& c) { (void)c;     const Value t296398 = listOf(c[0]); Value t_121017 = element(t296398, 0.0); Value n3_121018 = element(t296398, 1.0); Value v_121019 = element(t296398, 2.0); Value s2_121020 = element(t296398, 3.0); Value b_121021 = element(t296398, 4.0); Value till2_121022 = element(t296398, 5.0); 
return listed({t_121017, n3_121018, Value((num(v_121019) - 3.0)), s2_121020, b_121021, till2_121022});
}
// function 189274
Value w22809(const Call& c) { Globals& G = *now_; (void)c;     Value __121290 = c[0]; Value i_121291 = c[1]; 
return listed({Value(({ double t296893 = (3.05 + (0.012 * num(({ const Value t296892[] = {Value((num(i_121291) * 1.7))}; call(G.sin12_6578, undefined, t296892, uint32_t(1)); })))); (t296893 - (0.2 * Jpow((num(i_121291) / 60.0), 2.0))); })), Value((1.25 - (num(i_121291) * 0.021)))});
}
// back 189351
Value w22825(const Call& c) { Globals& G = *now_; (void)c;     Value p_121321 = c[0]; Value w_121322 = c[1]; Value h4_121323 = c[2]; Value q2_121324 = c[3]; 
(void)({ const Value t296990[] = {p_121321, Value((-0.1)), add(w_121322, Value(0.2)), add(h4_121323, Value(0.2)), TX(18170)}; call(G.block7_6542, undefined, t296990, uint32_t(5)); });
for (Walk t296991(listed({Value(1.2), Value(3.4), Value(5.6)})); t296991.next();) { Value a2_121325 = t296991.now();
(void)({ const Value t296992 = p_121321; ({ const Value t296993[] = {a2_121325, Value(2.5), Value(1.2), Value(0.8), TX(18171), G.INK22_6575, Value(0.02)}; invoke(t296992, NM(61), SITE(200688), t296993, uint32_t(7)); }); });
}
(void)({ const Value t296994 = p_121321; ({ const Value t296995[] = {Value((-0.1)), Value((-2.0)), add(w_121322, Value(0.2)), Value(2.72), ({ const Value t296996 = p_121321; ({ const Value t296997[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18172)}), listed({Value(1.0), TX(18173)})}; invoke(t296996, NM(127), SITE(200689), t296997, uint32_t(6)); }); }), Value(0.0)}; invoke(t296994, NM(61), SITE(200690), t296995, uint32_t(6)); }); });
for (Walk t296998(G.UNDERSHEETS_6608); t296998.next();) { const Value t296999 = listOf(t296998.now()); Value i_121326 = element(t296999, 0.0); Value a2_121327 = element(t296999, 1.0); Value y_121328 = element(t296999, 2.0); Value s2_121329 = element(t296999, 3.0); Value al_121330 = element(t296999, 4.0);
(void)({ const Value t297000 = p_121321; ({ const Value t297001[] = {al_121330, Value(function(w22826, "", 0, {p_121321, a2_121327, y_121328, q2_121324, i_121326, s2_121329}, 2))}; invoke(t297000, NM(1191), SITE(200691), t297001, uint32_t(2)); }); });
}
(void)({ const Value t297002 = p_121321; ({ const Value t297003[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17834)}; invoke(t297002, NM(61), SITE(200692), t297003, uint32_t(5)); }); });
{ double i_121332 = 0.0;
for (; (i_121332 < 6.0); (i_121332 = (i_121332 + 1.0))) {
(void)({ const Value t297005 = p_121321; ({ const Value t297006[] = {Value((6.6 + (i_121332 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4832), Value(0.0)}; invoke(t297005, NM(61), SITE(200693), t297006, uint32_t(6)); }); });
} }
return undefined;
}
// stopped 189490
Value w22848(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297159[] = {made(SHAPE(3129), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_6605, undefined, t297159, uint32_t(1)); });
}
// back 190184
Value w22969(const Call& c) { Globals& G = *now_; (void)c;     Value p_121658 = c[0]; Value w_121659 = c[1]; Value h4_121660 = c[2]; 
(void)({ const Value t298122[] = {p_121658, w_121659, h4_121660, TX(18371), TX(18372)}; call(G.night10_6539, undefined, t298122, uint32_t(5)); });
Value l_121661 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_121662 = 0.0;
for (; (i_121662 <= 14.0); (i_121662 = (i_121662 + 1.0))) {
(void)({ const Value t298124 = l_121661; ({ const Value t298125[] = {listed({Value((({ double t298126 = (i_121662 / 14.0); (t298126 * num(add(w_121659, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t298127[] = {Value(i_121662), Value(11.0)}; call(G.hash_268, undefined, t298127, uint32_t(2)); })))))})}; invoke(t298124, NM(2), SITE(201184), t298125, uint32_t(1)); }); });
} }
(void)({ const Value t298128 = l_121661; ({ const Value t298129[] = {listed({add(w_121659, Value(0.2)), Value(0.3)})}; invoke(t298128, NM(2), SITE(201185), t298129, uint32_t(1)); }); });
(void)({ const Value t298130 = p_121658; ({ const Value t298131[] = {l_121661, TX(18373), Value(0.0)}; invoke(t298130, NM(124), SITE(201186), t298131, uint32_t(3)); }); });
(void)({ const Value t298132 = p_121658; ({ const Value t298133[] = {Value((-0.1)), Value((-2.0)), add(w_121659, Value(0.2)), Value(2.42), ({ const Value t298134 = p_121658; ({ const Value t298135[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18374)}), listed({Value(1.0), TX(18375)})}; invoke(t298134, NM(127), SITE(201187), t298135, uint32_t(6)); }); }), Value(0.0)}; invoke(t298132, NM(61), SITE(201188), t298133, uint32_t(6)); }); });
{ double i_121663 = 0.0;
for (; (i_121663 < 34.0); (i_121663 = (i_121663 + 1.0))) {
{
double a2_121664 = (num(({ const Value t298137[] = {Value(i_121663), Value(1.0)}; call(G.hash_268, undefined, t298137, uint32_t(2)); })) * num(w_121659)); double b_121665 = (0.34 - (0.95 * Jpow(num(({ const Value t298138[] = {Value(i_121663), Value(2.0)}; call(G.hash_268, undefined, t298138, uint32_t(2)); })), 1.4))); double s2_121666 = (0.12 + (0.3 * (0.4 - b_121665)));
(void)({ const Value t298139 = p_121658; ({ const Value t298140[] = {listed({listed({Value(a2_121664), Value(b_121665)}), listed({Value((a2_121664 + s2_121666)), Value((b_121665 + 0.03))}), listed({Value((a2_121664 + (s2_121666 * 1.8))), Value((b_121665 - 0.01))})}), TX(18376), Value(0.008)}; invoke(t298139, NM(117), SITE(201189), t298140, uint32_t(3)); }); });
}
} }
(void)({ const Value t298141 = p_121658; ({ const Value t298142[] = {Value((-0.1)), Value(0.3), add(w_121659, Value(0.2)), Value(0.02), TX(4785), Value(0.0)}; invoke(t298141, NM(61), SITE(201190), t298142, uint32_t(6)); }); });
return undefined;
}
// live 190520
Value w23031(const Call& c) { Globals& G = *now_; (void)c;     Value p_121855 = c[0]; Value t_121856 = c[1]; Value q3_121857 = c[2]; 
double y_121858 = ((num(get(q3_121857, NM(542), SITE(201392))) * 0.3) + 0.06);
(void)({ const Value t298565 = p_121855; ({ const Value t298566[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t298565, NM(239), SITE(201393), t298566, uint32_t(4)); }); });
(void)({ const Value t298567 = p_121855; ({ const Value t298568[] = {Value(0.46), Value((y_121858 - 0.085)), Value(0.16), Value(0.02), TX(18450), Value(0.0)}; invoke(t298567, NM(549), SITE(201394), t298568, uint32_t(6)); }); });
(void)({ const Value t298569 = p_121855; ({ const Value t298570[] = {Value(0.46), Value(y_121858), Value(0.095), TX(18434), G.INK22_6575, Value(0.003)}; invoke(t298569, NM(171), SITE(201395), t298570, uint32_t(6)); }); });
(void)({ const Value t298571 = p_121855; ({ const Value t298572[] = {Value(0.46), Value(y_121858), Value(0.072), TX(18435), TX(18436), Value(0.002)}; invoke(t298571, NM(171), SITE(201396), t298572, uint32_t(6)); }); });
(void)({ const Value t298573 = p_121855; ({ const Value t298574[] = {Value(0.46), Value(y_121858), Value(0.02), TX(1864), G.INK22_6575, Value(0.002)}; invoke(t298573, NM(171), SITE(201397), t298574, uint32_t(6)); }); });
(void)({ const Value t298575 = p_121855; ({ const Value t298576[] = {TX(18437), Value(0.46), Value((y_121858 - 0.05)), Value(0.03), TX(18146)}; invoke(t298575, NM(174), SITE(201398), t298576, uint32_t(5)); }); });
(void)({ const Value t298577 = p_121855; ({ const Value t298578[] = {Value(0.54), Value((y_121858 - 0.07)), Value(0.02), Value(0.012), TX(18226), G.INK22_6575, Value(0.001), Value(0.0014)}; invoke(t298577, NM(61), SITE(201399), t298578, uint32_t(8)); }); });
return undefined;
}
// over 190711
Value w23067(const Call& c) { (void)c;     Value p_121979 = c[0]; Value t_121980 = c[1]; Value q3_121981 = c[2]; 
return ({ const Value t298916 = p_121979; ({ const Value t298917[] = {Value(1.36), Value((num(get(q3_121981, NM(542), SITE(201552))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t298916, NM(524), SITE(201553), t298917, uint32_t(5)); }); });
}
// cross 190839
Value w23099(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122072 = c[0]; 
return ({ const Value t299116[] = {Value(0.9), Value(0.0), Value(function(w23100, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4246), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18323), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w23101, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299116, uint32_t(4)); });
}
// put 191228
Value w23180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122323 = c[0]; 
if (({ Value t299689 = ({ Value t299687; t299687 = ({ const Value t299688 = get(self, NM(550), SITE(201923)); if (t299688.none()) goto L299686; get(t299688, NM(221), SITE(201924)); }); L299686: t299687; }); equal(t299689, get(d_122323, NM(221), SITE(201925))); })) {
return undefined;
}
(void)({ const Value t299690 = d_122323; set(self, NM(550), t299690, SITE(201926)); t299690; });
(void)({ const Value t299691 = get(d_122323, NM(7), SITE(201927)); set(self, NM(267), t299691, SITE(201928)); t299691; });
(void)({ const Value t299692 = get(d_122323, NM(1062), SITE(201929)); set(self, NM(1062), t299692, SITE(201930)); t299692; });
(void)({ const Value t299693 = get(d_122323, NM(234), SITE(201931)); set(self, NM(234), t299693, SITE(201932)); t299693; });
(void)({ const Value t299694 = null; set(self, NM(1128), t299694, SITE(201933)); t299694; });
(void)({ const double t299695 = 0.0; set(self, NM(4449), Value(t299695), SITE(201934)); t299695; });
(void)({ const Value t299696 = get(self, NM(476), SITE(201935)); ({ const Value t299697[] = {TX(64), ({ const Value t299698 = get(d_122323, NM(39), SITE(201936)); truthy(t299698) ? t299698 : TX(2); })}; invoke(t299696, NM(106), SITE(201937), t299697, uint32_t(2)); }); });
(void)({ const Value t299699 = self; ({ const Value t299700[] = {get(d_122323, NM(1961), SITE(201938))}; invoke(t299699, NM(1961), SITE(201939), t299700, uint32_t(1)); }); });
return undefined;
}
// hang 191464
Value w23209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122419 = c[0]; 
Value d_122420 = ({ const Value t300029 = get(self, NM(605), SITE(202265)); ({ const Value t300030[] = {TX(18630)}; invoke(t300029, NM(2575), SITE(202266), t300030, uint32_t(1)); }); });
if (!truthy(d_122420)) {
return undefined;
}
(void)({ const Value t300031 = d_122420; ({ const Value t300032[] = {get(get(self, NM(4236), SITE(202267)), NM(476), SITE(202268))}; invoke(t300031, NM(2686), SITE(202269), t300032, uint32_t(1)); }); });
(void)({ Value t300034 = get(get(get(self, NM(4236), SITE(202271)), NM(476), SITE(202272)), NM(105), SITE(202273)); ({ const Value t300033 = get(t_122419, NM(80), SITE(202270)); set(t300034, NM(2343), t300033, SITE(202274)); t300033; }); });
(void)({ const double t300035 = (-1.0); set(get(get(self, NM(4236), SITE(202275)), NM(476), SITE(202276)), NM(4452), Value(t300035), SITE(202277)); t300035; });
(void)({ const Value t300036 = self; ({ const Value t300037[] = {get(self, NM(4236), SITE(202278)), ({ const Value t300038 = get(self, NM(3851), SITE(202279)); ({ const Value t300039[] = {get(t_122419, NM(80), SITE(202280))}; invoke(t300038, NM(2202), SITE(202281), t300039, uint32_t(1)); }); })}; invoke(t300036, NM(716), SITE(202282), t300037, uint32_t(2)); }); });
return undefined;
}
// scene 191512
Value w23217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t300124 = listOf(c[0]); Value name_122432 = element(t300124, 1.0); Value t300125 = element(t300124, 2.0); if (t300125.undef()) t300125 = TX(2); Value here3_122433 = t300125; 
(void)({ const Value t300126 = name_122432; set(self, NM(76), t300126, SITE(202367)); t300126; });
(void)({ Value t300130 = get(self, NM(1510), SITE(202372)); ({ const Value t300129 = ({ const Value t300127 = self; ({ const Value t300128[] = {get(self, NM(846), SITE(202368)), name_122432, get(self, NM(147), SITE(202369)), get(self, NM(81), SITE(202370))}; invoke(t300127, NM(425), SITE(202371), t300128, uint32_t(4)); }); }); set(t300130, NM(234), t300129, SITE(202373)); t300129; }); });
(void)({ Value t300132 = get(get(self, NM(1510), SITE(202374)), NM(550), SITE(202375)); ({ const Value t300131 = add(name_122432, Value(chance())); set(t300132, NM(221), t300131, SITE(202376)); t300131; }); });
(void)({ const Value t300133 = get(self, NM(1510), SITE(202377)); ({ const Value t300134[] = {name_122432, here3_122433}; invoke(t300133, NM(1961), SITE(202378), t300134, uint32_t(2)); }); });
return undefined;
}
// put7 191734
Value f23273(Value n3_122585, Value x_122586, Value note2_122587, Value up6_122588, Value bill_122578, Value h4_122572) { if (missing(note2_122587)) note2_122587 = TX(2); 
return ({ const Value t300613 = bill_122578; ({ const Value t300614[] = {glue({TX(18725), (truthy(up6_122588) ? TX(286) : TX(2)), TX(18726), ({ const Value t300615[] = {n3_122585}; call(h4_122572, undefined, t300615, uint32_t(1)); }), (truthy(note2_122587) ? glue({TX(2963), ({ const Value t300616[] = {note2_122587}; call(h4_122572, undefined, t300616, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2855), x_122586, TX(2856)})}; invoke(t300613, NM(2), SITE(202896), t300614, uint32_t(1)); }); });
}
// function 192967
Value w23483(const Call& c) { Globals& G = *now_; (void)c;     Value o_123166 = c[0]; 
return ({ const Value t302314 = o_123166; !truthy(t302314) ? t302314 : made(SHAPE(1199), {get(o_123166, NM(495), SITE(204196)), ({ const Value t302313[] = {o_123166}; call(G.coatOf2_5799, undefined, t302313, uint32_t(1)); })}); });
}
// function 193059
Value w23532(const Call& c) { (void)c;     Value g_123272 = c[0]; 
return Value(equal(get(g_123272, NM(107), SITE(204544)), TX(16359)));
}
// side 193265
Value w23626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123466 = c[0]; 
double h4_123467 = 5.0;
for (Walk t303310(who3_123466); t303310.next();) { Value c2_123468 = t303310.now();
(void)(h4_123467 = double(u32(num(({ double t303313 = (h4_123467 * 31.0); add(Value(t303313), ({ const Value t303311 = c2_123468; ({ const Value t303312[] = {Value(0.0)}; invoke(t303311, NM(513), SITE(205178), t303312, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_123467, 7.0) - 3.0) / 9.0));
}
// track2 193429
Value w23648(const Call& c) { Globals& G = *now_; (void)c;     Value i_123510 = c[0]; 
Value c2_123511 = element(G.cars5_6741, i_123510); Value d_123512 = ({ Value t303405 = get(c2_123511, NM(1450), SITE(205250)); element(t303405, get(G.S43_6763, NM(1450), SITE(205251))); });
Value finish2_123513 = ({ const Value t303411 = ({ Value t303407; t303407 = ({ const Value t303409 = ({ const Value t303408 = get(G.S43_6763, NM(680), SITE(205252)); if (t303408.none()) goto L303406; get(t303408, NM(617), SITE(205253)); }); if (t303409.none()) goto L303406; get(t303409, NM(1852), SITE(205254)); }); L303406: t303407; }); !t303411.none() ? t303411 : get(({ Value t303410 = G.DIST2_24; element(t303410, get(G.S43_6763, NM(1450), SITE(205255))); }), NM(302), SITE(205256)); });
return made(SHAPE(3271), {finish2_123513, Value((num(({ double t303431 = ({ double t303429 = ({ Value t303426 = ({ const Value t303412 = global(NM(14), SITE(205257)); ({ Arr* t303413 = array(2); t303413->push(get(d_123512, NM(2023), SITE(205258))); spread(t303413, (truthy(({ const Value t303420 = ({ Value t303417; t303417 = ({ const Value t303419 = ({ const Value t303418 = get(G.S43_6763, NM(680), SITE(205267)); if (t303418.none()) goto L303416; get(t303418, NM(617), SITE(205268)); }); if (t303419.none()) goto L303416; get(t303419, NM(2196), SITE(205269)); }); L303416: t303417; }); !truthy(t303420) ? t303420 : get(get(G.S43_6763, NM(680), SITE(205270)), NM(1137), SITE(205271)); })) ? ({ const Value t303414 = listed({get(get(get(G.S43_6763, NM(680), SITE(205259)), NM(1137), SITE(205260)), NM(495), SITE(205261)), get(get(get(get(G.S43_6763, NM(680), SITE(205262)), NM(617), SITE(205263)), NM(2196), SITE(205264)), NM(495), SITE(205265))}); ({ const Value t303415[] = {Value(function(w23649, "", 1, {}, 2))}; invoke(t303414, NM(16), SITE(205266), t303415, uint32_t(1)); }); }) : Value(array()))); const Value t303413r = invoke(t303412, NM(130), SITE(205272), t303413->a, uint32_t(t303413->n)); keep(t303413); t303413r; }); }); (num(t303426) * num(({ const Value t303425 = ({ const bool t303424 = equal(get(G.S43_6763, NM(1221), SITE(205273)), TX(52)); !t303424 ? Value(t303424) : ({ Value t303422; t303422 = get(({ const Value t303423 = G.place8_6766; if (t303423.none()) goto L303421; get(t303423, NM(640), SITE(205274)); }), NM(673), SITE(205275)); L303421: t303422; }); }); truthy(t303425) ? t303425 : Value(1.0); }))); }); (t303429 * num(({ const Value t303428 = ({ const bool t303427 = equal(get(G.S43_6763, NM(1221), SITE(205276)), TX(52)); !t303427 ? Value(t303427) : get(G.S43_6763, NM(673), SITE(205277)); }); truthy(t303428) ? t303428 : Value(1.0); }))); }); add(Value(t303431), get(({ Value t303430 = G.DIST2_24; element(t303430, get(G.S43_6763, NM(1450), SITE(205278))); }), NM(302), SITE(205279))); })) - num(finish2_123513))), get(d_123512, NM(2021), SITE(205280)), get(d_123512, NM(2022), SITE(205281)), get(d_123512, NM(1431), SITE(205282)), get(c2_123511, NM(2617), SITE(205283)), get(c2_123511, NM(4481), SITE(205284)), get(c2_123511, NM(2626), SITE(205285))});
}
// function 194292
Value w23721(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123624 = G.owed_6840;
(void)(G.owed_6840 = null);
if (!truthy(q2_123624)) {
return undefined;
}
(void)({ const Value t304016 = q2_123624; invoke(t304016, NM(4462), SITE(205831), nullptr, uint32_t(0)); });
(void)(G.given2_6841 = q2_123624);
(void)(G.givenAt_6842 = ({ const Value t304017 = global(NM(218), SITE(205832)); invoke(t304017, NM(219), SITE(205833), nullptr, uint32_t(0)); }));
return undefined;
}
// function 194701
Value w23774(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6910 = Value(0.0));
(void)({ const Value t304375[] = {Value(false)}; call(G.power_6916, undefined, t304375, uint32_t(1)); });
return undefined;
}
// function 195431
Value w23950(const Call& c) { Globals& G = *now_; (void)c;     Value p_123908 = c[0]; Value i_123909 = c[1]; 
return ({ const Value t305326[] = {p_123908, i_123909, TX(9)}; call(G.padPart_7030, undefined, t305326, uint32_t(3)); });
}
// function 195722
Value w24015(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_123983 = c.fn->held_()[0]; const Value code_123982 = c.fn->held_()[1];  Value a2_123985 = c[0]; 
return ({ const bool t305914 = !equal(a2_123985, G.asking_7026); !t305914 ? Value(t305914) : ({ const Value t305912 = ({ const Value t305911[] = {element(m3_123983, a2_123985)}; call(G.codes_5586, undefined, t305911, uint32_t(1)); }); ({ const Value t305913[] = {code_123982}; invoke(t305912, NM(443), SITE(207505), t305913, uint32_t(1)); }); }); });
}
// function 196693
Value w24186(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6969, undefined, nullptr, uint32_t(0));
}
// function 196775
Value w24208(const Call& c) { (void)c;   const Value c2_124164 = c.fn->held_()[0];   
return ({ const Value t306660 = c2_124164; invoke(t306660, NM(4462), SITE(208082), nullptr, uint32_t(0)); });
}
// remeasure 197464
Value w24231(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306839 = G.tour_7080; ({ const double t306838 = ({ const double t306837 = 0.0; set(G.strip5_6755, NM(1822), Value(t306837), SITE(208290)); t306837; }); set(t306839, NM(1822), Value(t306838), SITE(208291)); t306838; }); });
(void)({ Value t306842 = get(G.mini_6751, NM(103), SITE(208294)); ({ const bool t306841 = ({ const bool t306840 = true; set(get(G.tach_6749, NM(103), SITE(208292)), NM(2569), Value(t306840), SITE(208293)); t306840; }); set(t306842, NM(2569), Value(t306841), SITE(208295)); t306841; }); });
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)w34, "leafwork.js:67 function"},
{(const void*)w165, "carforms.js:384 function"},
{(const void*)w213, "bones.js:89 function"},
{(const void*)f222, "carvents.js:45 ink2"},
{(const void*)w225, "carpipes.js:23 function"},
{(const void*)f322, "carart.js:1545 crease"},
{(const void*)w491, "germanykit.js:18 dimBox"},
{(const void*)f678, "road.js:71 level_"},
{(const void*)w695, "road.js:129 function"},
{(const void*)f798, "road.js:198 of4"}, {(const void*)w798, "road.js:198 of4"},
{(const void*)w802, "road.js:201 function"},
{(const void*)w969, "figure.js:205 carton"},
{(const void*)w975, "figure.js:207 beer"},
{(const void*)w997, "figure.js:210 hose"},
{(const void*)w1127, "wildkin.js:55 function"},
{(const void*)w1146, "roadbeasts.js:46 function"},
{(const void*)w1185, "stationroom.js:79 function"},
{(const void*)f1189, "stationroom.js:83 put7"},
{(const void*)f1223, "roadstop.js:16 near15"}, {(const void*)w1223, "roadstop.js:16 near15"},
{(const void*)w1232, "roadstop.js:29 function"},
{(const void*)w1327, "stationlocal.js:53 function"},
{(const void*)w1350, "stationlocal.js:62 function"},
{(const void*)w1398, "stationlocal.js:94 function"},
{(const void*)w1421, "stationlocal.js:110 function"},
{(const void*)w1435, "stationlocal.js:123 function"},
{(const void*)w1654, "stationwild.js:62 function"},
{(const void*)g1798, "stationmoonrest.js:46 function"}, {(const void*)w1798, "stationmoonrest.js:46 function"},
{(const void*)g1874, "stationmoon.js:32 function"}, {(const void*)w1874, "stationmoon.js:32 function"},
{(const void*)w1886, "stationmoon.js:35 function"},
{(const void*)f1986, "clouds.js:225 still13"},
{(const void*)f2000, "clouds.js:278 h4"},
{(const void*)f2016, "weather.js:249 hourAt"},
{(const void*)f2101, "groundwork.js:18 bare6"},
{(const void*)w2105, "groundwork.js:22 function"},
{(const void*)f2192, "roadpaint.js:86 in2"},
{(const void*)f2220, "light.js:55 light2"},
{(const void*)f2245, "light.js:167 w"},
{(const void*)f2397, "roadview.js:569 see3"},
{(const void*)f2416, "roadview.js:589 r4"}, {(const void*)w2416, "roadview.js:589 r4"},
{(const void*)w2573, "roadview.js:195 function"},
{(const void*)f2617, "roadview.js:293 signAt"},
{(const void*)w2646, "roadview.js:329 asphaltOf"},
{(const void*)f2651, "roadview.js:342 own10"},
{(const void*)f2733, "alpsland.js:50 h4"},
{(const void*)w2743, "alpsland.js:76 lit"},
{(const void*)f2981, "africalittles.js:6 graze"},
{(const void*)f3056, "africamarket.js:63 dark5"},
{(const void*)f3129, "asiaview.js:193 either3"},
{(const void*)w3287, "floridaview.js:216 function"},
{(const void*)f3296, "floridaview.js:314 fronts11"}, {(const void*)w3296, "floridaview.js:314 fronts11"},
{(const void*)w3349, "floridaplaces.js:118 function"},
{(const void*)f3449, "mooncity.js:70 r4"}, {(const void*)w3449, "mooncity.js:70 r4"},
{(const void*)f3532, "mooncity.js:172 garden"},
{(const void*)f3573, "mooncity.js:212 front7"},
{(const void*)f3671, "moonlockview.js:121 lockPanels"},
{(const void*)w3714, "dreamview.js:58 much"},
{(const void*)f3740, "dreamview.js:174 sign4"},
{(const void*)f3749, "japankit.js:127 rim4"},
{(const void*)w3800, "japantokyo.js:53 function"},
{(const void*)w3993, "japanplaces.js:11 function"},
{(const void*)w4035, "coarse.js:30 function"},
{(const void*)f4101, "bridges.js:52 old2"},
{(const void*)f4110, "earth.js:42 V5"},
{(const void*)w4137, "earth.js:74 function"},
{(const void*)w4200, "gorge.js:13 function"},
{(const void*)w4256, "stand.js:31 function"},
{(const void*)w4284, "sown.js:48 function"},
{(const void*)f4351, "gallery.js:15 at19"},
{(const void*)w4480, "sites.js:338 function"},
{(const void*)f4510, "mend.js:22 line10"},
{(const void*)f4549, "stop.js:41 H7"},
{(const void*)f4648, "form3.js:159 uv"},
{(const void*)f4807, "storypeople.js:36 P15"},
{(const void*)f4859, "meet.js:80 barrier"}, {(const void*)w4859, "meet.js:80 barrier"},
{(const void*)f4860, "meet.js:82 at19"},
{(const void*)f4912, "gate.js:41 lie2"},
{(const void*)w4950, "tokyo.js:35 function"},
{(const void*)w5066, "solid.js:13 function"},
{(const void*)f5072, "solid.js:21 f3"},
{(const void*)f5325, "rear.js:52 bore"},
{(const void*)f5443, "body.js:60 settle2"},
{(const void*)f5472, "board.js:26 cells3"},
{(const void*)w5494, "board.js:69 function"},
{(const void*)f5542, "builder.js:12 builder"},
{(const void*)w5587, "builder.js:125 function"},
{(const void*)f5591, "builder.js:14 shelf"},
{(const void*)f5593, "builder.js:14 put7"},
{(const void*)w5604, "builder.js:15 function"},
{(const void*)w5661, "builder.js:135 function"},
{(const void*)f5826, "career.js:419 weekStart"},
{(const void*)f5912, "career.js:787 wearRun"},
{(const void*)f5945, "career.js:886 giveFan"},
{(const void*)w5959, "career.js:906 function"},
{(const void*)f6030, "shoprudy.js:18 still7"}, {(const void*)w6030, "shoprudy.js:18 still7"},
{(const void*)w6055, "shoprudy.js:39 function"},
{(const void*)f6071, "shoprudy.js:43 frame3"},
{(const void*)w6101, "shopmarta.js:21 function"},
{(const void*)f6220, "shopollie.js:168 act3"}, {(const void*)w6220, "shopollie.js:168 act3"},
{(const void*)w6314, "shophome.js:67 function"},
{(const void*)w6343, "shopshed.js:17 function"},
{(const void*)w6392, "shopshed.js:166 function"},
{(const void*)w6415, "shopshed.js:199 at"},
{(const void*)w6483, "shopshed.js:269 view"},
{(const void*)w6523, "shoppaint.js:12 at"},
{(const void*)f6601, "shopacts.js:87 pipe4"}, {(const void*)w6601, "shopacts.js:87 pipe4"},
{(const void*)w6670, "shopdeal.js:26 function"},
{(const void*)w6755, "shopbig.js:74 function"},
{(const void*)w6934, "clocks.js:1 ADDED"},
{(const void*)w6942, "clocks.js:1 saying"},
{(const void*)w6980, "draw.js:65 layer"},
{(const void*)w7076, "draw.js:254 function"},
{(const void*)w7142, "draw.js:363 function"},
{(const void*)w7212, "dials2.js:151 back"},
{(const void*)w7217, "dials2.js:163 max"},
{(const void*)w7321, "dials2.js:414 function"},
{(const void*)w7405, "dials.js:118 labels"},
{(const void*)w7446, "dials.js:168 back"},
{(const void*)w7494, "dials.js:297 live"},
{(const void*)w7508, "dials.js:323 live"},
{(const void*)w7591, "dials.js:438 pos"},
{(const void*)f7655, "dials.js:600 fits3"},
{(const void*)w7800, "report.js:9 constructor"},
{(const void*)w7866, "noise.js:2 clamp4"},
{(const void*)w8089, "traffic.js:37 pipe"},
{(const void*)w8131, "traffic.js:138 over"},
{(const void*)w8144, "traffic.js:172 function"},
{(const void*)w8247, "traffic.js:357 back"},
{(const void*)w8343, "traffic.js:516 face"},
{(const void*)w8349, "traffic.js:536 arm"},
{(const void*)w8417, "traffic.js:650 back"},
{(const void*)w8418, "traffic.js:650 function"},
{(const void*)w8501, "eight.js:467 front"},
{(const void*)w8667, "carart.js:1494 function"},
{(const void*)w8672, "carart.js:1495 function"},
{(const void*)w8685, "carart.js:1502 dress"},
{(const void*)w8738, "young.js:202 rear"},
{(const void*)w8748, "young.js:318 dash"},
{(const void*)w8808, "bikes.js:30 fins"},
{(const void*)w9031, "cars3.js:261 dash"},
{(const void*)w9077, "cars2.js:203 draw"},
{(const void*)w9193, "hoods.js:98 draw"},
{(const void*)w9306, "eight.js:85 function"},
{(const void*)w9345, "cars2.js:63 door"},
{(const void*)w9351, "blades.js:27 at3"},
{(const void*)w9411, "townfolk.js:30 function"},
{(const void*)w9440, "form.js:54 partOf"},
{(const void*)w9564, "water.js:57 function"},
{(const void*)w9576, "water.js:86 near"},
{(const void*)w9595, "germanyview.js:29 function"},
{(const void*)w9705, "germanydom.js:63 dom"},
{(const void*)w9821, "germanystation.js:83 function"},
{(const void*)w9838, "alpsview.js:9 smoke"},
{(const void*)f9845, "alpsview.js:37 at19"},
{(const void*)f9867, "alpsview.js:63 rise"},
{(const void*)w9993, "germanysights.js:92 elevated"},
{(const void*)w10005, "germanysights.js:106 paddle"},
{(const void*)w10031, "germanysights.js:160 function"},
{(const void*)w10095, "germanyland.js:71 share"},
{(const void*)w10139, "germanyregions.js:28 species"},
{(const void*)f10160, "germanylittles.js:12 q2"},
{(const void*)w10195, "germanylittles.js:82 cafe"},
{(const void*)w10243, "bends.js:8 feelOf"},
{(const void*)w10322, "roadcars.js:19 function"},
{(const void*)w10382, "roadkit.js:8 kitOf4"},
{(const void*)w10445, "roadclose.js:16 tail"},
{(const void*)w10452, "roadclose.js:46 other"},
{(const void*)w10517, "roadroom.js:43 find"},
{(const void*)w10543, "roadhand.js:23 carries"},
{(const void*)w10579, "roadhand.js:112 waits"},
{(const void*)w10624, "roadpast.js:41 step"},
{(const void*)w10943, "figure.js:91 photo"},
{(const void*)w11012, "fauna.js:118 function"},
{(const void*)w11054, "nature.js:16 colour"},
{(const void*)w11072, "roadside.js:51 function"},
{(const void*)w11087, "roadside.js:81 tracks"},
{(const void*)w11146, "stationroom.js:5 clamp6"},
{(const void*)g11180, "stationroom.js:62 guest"}, {(const void*)w11180, "stationroom.js:62 guest"},
{(const void*)w11226, "roadstop.js:11 laneZ"},
{(const void*)w11286, "roadstop.js:186 behind"},
{(const void*)w11339, "stationwild.js:4 door"},
{(const void*)g11392, "stationplays.js:92 function"}, {(const void*)w11392, "stationplays.js:92 function"},
{(const void*)g11395, "stationplays.js:93 function"}, {(const void*)w11395, "stationplays.js:93 function"},
{(const void*)w11432, "stationplays.js:112 function"},
{(const void*)g11517, "stationlife.js:105 car"}, {(const void*)w11517, "stationlife.js:105 car"},
{(const void*)w11568, "stationlife.js:164 before"},
{(const void*)w11592, "stationlife.js:186 function"},
{(const void*)w11629, "stationlife.js:229 toner"},
{(const void*)w11662, "stationlife.js:262 stool"},
{(const void*)w11702, "stationlife.js:267 mower"},
{(const void*)w11708, "stationlife.js:267 grill"},
{(const void*)w11744, "roadherd.js:17 function"},
{(const void*)f11756, "roadherd.js:50 near15"},
{(const void*)w11851, "cloudpaint.js:27 join"},
{(const void*)w11909, "skylight.js:7 place2"},
{(const void*)w11911, "clouds.js:50 bell2"},
{(const void*)w12060, "wild.js:95 function"},
{(const void*)w12115, "weatherview.js:73 fronts"},
{(const void*)w12267, "shopwrecks.js:4 extras"},
{(const void*)w12276, "shopwrecks.js:62 hung"},
{(const void*)w12379, "roaddust.js:81 soil"},
{(const void*)w12389, "roadpaint.js:13 mix_"},
{(const void*)w12422, "light.js:151 street"},
{(const void*)w12478, "roadview.js:125 at"},
{(const void*)w12524, "index.js:1 LANDS"},
{(const void*)w12543, "alpssights.js:33 function"},
{(const void*)w12571, "alpssights.js:77 castlehotel"},
{(const void*)w12585, "alpssights.js:100 function"},
{(const void*)w12589, "alpssights.js:105 sailboats"},
{(const void*)w12621, "alpsvillage.js:32 hex6"},
{(const void*)w12703, "alpsregions.js:5 autumn"},
{(const void*)w12876, "nevadaview.js:172 function"},
{(const void*)w12966, "nevadaview.js:304 duel"},
{(const void*)w13061, "nevadaregions.js:6 snowy5"},
{(const void*)w13155, "nevadasights.js:51 function"},
{(const void*)w13195, "nevadasights.js:96 function"},
{(const void*)w13212, "nevadasights.js:119 granitecape"},
{(const void*)w13293, "nevadalittles.js:46 boulders"},
{(const void*)w13309, "nevadalittles.js:68 muletrain"},
{(const void*)w13388, "nevadalittles.js:162 swather"},
{(const void*)w13526, "africaplants.js:31 aloe"},
{(const void*)w13548, "africaplants.js:35 lala"},
{(const void*)w13557, "africaplants.js:35 protea"},
{(const void*)w13564, "africahouses.js:12 all2"},
{(const void*)w13568, "africahouses.js:40 panes3"},
{(const void*)w13613, "africalittles.js:46 lions"},
{(const void*)w13644, "africalittles.js:68 nguni"},
{(const void*)w13675, "africalittles.js:98 function"},
{(const void*)w13679, "africaview.js:6 inside6"},
{(const void*)w13736, "africaview.js:58 function"},
{(const void*)f13779, "stalls.js:9 X"},
{(const void*)w13818, "africamarket.js:13 greens"},
{(const void*)w13851, "africamarket.js:38 coconuts"},
{(const void*)w13955, "asiaview.js:124 towering"},
{(const void*)w13977, "asiaview.js:253 pagoda"},
{(const void*)w13989, "asiaview.js:286 market"},
{(const void*)w14014, "asiaview.js:333 factory"},
{(const void*)w14099, "asiaplaces.js:140 fronts8"},
{(const void*)w14417, "asiabazaar.js:32 function"},
{(const void*)f14429, "asiabazaar.js:52 r4"},
{(const void*)w14461, "asia.js:5 early"},
{(const void*)w14465, "asia.js:9 flat7"},
{(const void*)f14613, "floridaview.js:210 R6"},
{(const void*)w14633, "floridaview.js:234 gullflock"},
{(const void*)w14672, "floridaview.js:274 panther"},
{(const void*)w14713, "floridaplaces.js:13 folkAt"},
{(const void*)w14773, "floridaplaces.js:181 function"},
{(const void*)w14878, "floridaplaces.js:288 launchcrowd"},
{(const void*)w14925, "florida.js:7 N33"},
{(const void*)w14949, "florida.js:59 function"},
{(const void*)w15258, "moonlockview.js:8 soft5"},
{(const void*)w15286, "moonlockview.js:62 nextAir"},
{(const void*)w15331, "moonsights.js:52 cablelayer"},
{(const void*)w15412, "dreamview.js:122 ropeway"},
{(const void*)w15414, "dreamview.js:122 function"},
{(const void*)w15633, "japansights.js:62 bath2"},
{(const void*)w15679, "japanplaces.js:57 campers"},
{(const void*)w15831, "japanlittles.js:127 deckbox"},
{(const void*)w15918, "japan.js:55 species"},
{(const void*)w15989, "stamps.js:24 function"},
{(const void*)w15997, "stamps.js:32 noon2"},
{(const void*)w16081, "shuto.js:4 sh"},
{(const void*)w16216, "fans.js:25 of2"},
{(const void*)w16244, "sites.js:43 pickup"},
{(const void*)w16247, "sites.js:49 trolley"},
{(const void*)w16249, "sites.js:52 tent"},
{(const void*)w16368, "sites.js:230 function"},
{(const void*)w16504, "moon.js:62 q2"},
{(const void*)w16511, "moon.js:68 bore"},
{(const void*)w16563, "moon.js:112 function"},
{(const void*)w16580, "moon.js:127 function"},
{(const void*)w16609, "moon.js:150 ground"},
{(const void*)w16617, "moon.js:152 function"},
{(const void*)w16622, "moon.js:155 o"},
{(const void*)w16699, "moon.js:196 function"},
{(const void*)w16757, "form3.js:88 convex"},
{(const void*)w16767, "form3.js:104 function"},
{(const void*)w16860, "meet.js:125 canopy3"},
{(const void*)w16918, "scene.js:57 function"},
{(const void*)w17152, "scene.js:335 function"},
{(const void*)w17225, "scene.js:439 throws"},
{(const void*)w17234, "scene.js:454 function"},
{(const void*)f17235, "scene.js:455 at19"},
{(const void*)w17287, "pen.js:14 function"},
{(const void*)w17319, "skin.js:6 soft8"},
{(const void*)w17442, "mirror.js:22 paintSky"},
{(const void*)w17455, "rules.js:40 function"},
{(const void*)w17509, "moonview.js:48 function"},
{(const void*)f17737, "view.js:97 all6"},
{(const void*)w17797, "cab.js:26 health"},
{(const void*)w17830, "cab.js:79 function"},
{(const void*)w17897, "scene.js:87 function"},
{(const void*)w17940, "scene.js:181 blend"},
{(const void*)w18075, "crash.js:14 clear"},
{(const void*)w18277, "garage.js:46 function"},
{(const void*)w18296, "garage.js:74 side"},
{(const void*)w18326, "together.js:10 function"},
{(const void*)w18355, "link.js:49 before"},
{(const void*)w18390, "pace.js:26 reset"},
{(const void*)w18561, "crowd.js:234 cue"},
{(const void*)w18721, "surroundlife.js:124 function"},
{(const void*)w18822, "surroundlife.js:210 function"},
{(const void*)w18900, "surround.js:101 function"},
{(const void*)w18921, "surround.js:123 function"},
{(const void*)w18932, "surround.js:135 function"},
{(const void*)w18942, "surround.js:146 function"},
{(const void*)w18976, "surround.js:166 function"},
{(const void*)w18981, "surround.js:176 constructor"},
{(const void*)w19038, "surround.js:253 own9"},
{(const void*)w19066, "station.js:37 function"},
{(const void*)w19079, "station.js:67 takes"},
{(const void*)w19181, "radio.js:31 turn"},
{(const void*)w19263, "announcer.js:85 function"},
{(const void*)w19398, "venue.js:41 ground"},
{(const void*)w19537, "board.js:97 constructor"},
{(const void*)w20019, "heat.js:58 met"},
{(const void*)w20020, "heat.js:60 weather"},
{(const void*)w20025, "heat.js:85 ranks"},
{(const void*)w20031, "heat.js:98 function"},
{(const void*)w20047, "story.js:24 told2"},
{(const void*)w20195, "story.js:290 ask"},
{(const void*)w20347, "career.js:15 money"},
{(const void*)w20461, "career.js:315 learn"},
{(const void*)w20711, "career.js:648 finalNote"},
{(const void*)w20713, "career.js:652 weekSum"},
{(const void*)w20861, "career.js:1024 function"},
{(const void*)w21119, "shopmarta.js:41 function"},
{(const void*)w21217, "shopollie.js:77 function"},
{(const void*)w21246, "shopollie.js:103 function"},
{(const void*)w21282, "shopollie.js:137 function"},
{(const void*)w21321, "shopollie.js:183 at"},
{(const void*)w21360, "shophome.js:1 fits"},
{(const void*)w21392, "shopdrive.js:7 hex13"},
{(const void*)w21394, "shopdrive.js:25 key5"},
{(const void*)w21486, "shophome.js:92 function"},
{(const void*)w21547, "shophome.js:138 at"},
{(const void*)w21652, "shopshed.js:111 play"},
{(const void*)w21660, "shopshed.js:114 play"},
{(const void*)w21710, "shopacts.js:43 lean5"},
{(const void*)w21873, "shopvoice.js:33 set"},
{(const void*)w21896, "shopsound.js:18 takes"},
{(const void*)w21981, "shop.js:57 function"},
{(const void*)w21987, "shop.js:61 next"},
{(const void*)w22047, "shop.js:117 function"},
{(const void*)w22107, "shopdeal.js:42 back"},
{(const void*)w22228, "firstplaces.js:29 box"},
{(const void*)w22311, "firstevening.js:26 function"},
{(const void*)f22373, "firstevening.js:145 hand7"},
{(const void*)w22374, "firstevening.js:147 calendar"},
{(const void*)w22466, "tin.js:86 function"},
{(const void*)w22515, "lastweek.js:65 function"},
{(const void*)w22524, "lastweek.js:77 function"},
{(const void*)w22561, "weekcard.js:54 board9"},
{(const void*)w22637, "weekcard.js:124 phood"},
{(const void*)w22673, "weekcard.js:147 live"},
{(const void*)w22690, "weekcard.js:157 live"},
{(const void*)w22696, "weekcard.js:163 school"},
{(const void*)w22752, "weekcard.js:200 function"},
{(const void*)w22809, "storyart.js:56 function"},
{(const void*)w22825, "storyart.js:68 back"},
{(const void*)w22848, "storyart.js:90 stopped"},
{(const void*)w22969, "storyart.js:143 back"},
{(const void*)w23031, "storyart.js:182 live"},
{(const void*)w23067, "storyart.js:195 over"},
{(const void*)w23099, "storyart.js:207 cross"},
{(const void*)w23180, "storyart.js:246 put"},
{(const void*)w23209, "storyview.js:39 hang"},
{(const void*)w23217, "storyview.js:49 scene"},
{(const void*)f23273, "roadpages.js:56 put7"},
{(const void*)w23483, "careerview.js:152 function"},
{(const void*)w23532, "careerview.js:205 function"},
{(const void*)w23626, "storyvoice.js:19 side"},
{(const void*)w23648, "main.js:40 track2"},
{(const void*)w23721, "main.js:239 function"},
{(const void*)w23774, "main.js:296 function"},
{(const void*)w23950, "main.js:446 function"},
{(const void*)w24015, "main.js:496 function"},
{(const void*)w24186, "main.js:633 function"},
{(const void*)w24208, "main.js:641 function"},
{(const void*)w24231, "main.js:778 remeasure"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
