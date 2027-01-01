#include "game.hpp"
// streets 9907
Value f33(Value w_8370, Value a2_8371, Value b_8372) { Globals& G = *now_; 
Value out10_8373 = Value(array());
if (truthy(get(w_8370, NM(123), SITE(274)))) {
return out10_8373;
}
if (!truthy(get(get(w_8370, NM(79), SITE(275)), NM(124), SITE(276)))) {
{
for (Walk t367(({ const Value t368 = w_8370; ({ const Value t369[] = {a2_8371, b_8372, TX(61)}; invoke(t368, NM(75), SITE(277), t369, uint32_t(3)); }); })); t367.next();) { Value t_8374 = t367.now();
if (!truthy(get(t_8374, NM(125), SITE(278)))) {
{
const Value t370 = listOf(f32(w_8370, t_8374)); Value p_8375 = element(t370, 0.0); Value q2_8376 = element(t370, 1.0);
if ((less(q2_8376, a2_8371, 1) && less(p_8375, b_8372, 0))) {
(void)({ const Value t371 = out10_8373; ({ const Value t372[] = {made(SHAPE(3), {p_8375, q2_8376, get(get(({ const Value t373 = w_8370; ({ const Value t374[] = {Value((num(add(p_8375, q2_8376)) / 2.0))}; invoke(t373, NM(118), SITE(279), t374, uint32_t(1)); }); }), NM(121), SITE(280)), NM(122), SITE(281)), listed({Value(false), Value(false)})})}; invoke(t371, NM(2), SITE(282), t372, uint32_t(1)); }); });
}
}
}
}
return out10_8373;
}
}
{ Value X_8377 = a2_8371; double n3_8378 = 0.0;
for (; (less(X_8377, b_8372, 0) && (n3_8378 < 20.0)); (n3_8378 = (n3_8378 + 1.0))) {
{
Value c2_8379 = ({ const Value t376 = w_8370; ({ const Value t377[] = {X_8377}; invoke(t376, NM(118), SITE(283), t377, uint32_t(1)); }); }); Value m3_8380 = (truthy(({ const Value t380 = get(get(c2_8379, NM(121), SITE(286)), NM(130), SITE(287)); !truthy(t380) ? t380 : get(get(c2_8379, NM(121), SITE(288)), NM(122), SITE(289)); })) ? ({ const Value t378[] = {w_8370, Value((num(({ Value t379 = get(c2_8379, NM(129), SITE(284)); add(t379, get(c2_8379, NM(76), SITE(285))); })) / 2.0))}; call(G.lookOf_379, undefined, t378, uint32_t(2)); }) : null);
if (truthy(m3_8380)) {
{
Value G21_8381 = ({ const Value t381[] = {get(m3_8380, NM(122), SITE(290))}; call(G.lotOf_378, undefined, t381, uint32_t(1)); }); Value p_8382 = (truthy(get(m3_8380, NM(131), SITE(293))) ? Value((num(G21_8381) * Jround((num(get(m3_8380, NM(126), SITE(291))) / num(G21_8381))))) : get(m3_8380, NM(126), SITE(292))); Value q2_8383 = (truthy(get(m3_8380, NM(132), SITE(296))) ? Value((num(G21_8381) * Jround((num(get(m3_8380, NM(127), SITE(294))) / num(G21_8381))))) : get(m3_8380, NM(127), SITE(295)));
if ((less(q2_8383, a2_8371, 1) && less(p_8382, b_8372, 0))) {
(void)({ const Value t382 = out10_8373; ({ const Value t383[] = {made(SHAPE(3), {p_8382, q2_8383, get(m3_8380, NM(122), SITE(297)), listed({get(m3_8380, NM(131), SITE(298)), get(m3_8380, NM(132), SITE(299))})})}; invoke(t382, NM(2), SITE(300), t383, uint32_t(1)); }); });
}
}
}
(void)(X_8377 = add(get(c2_8379, NM(76), SITE(301)), Value(0.5)));
}
} }
return out10_8373;
}
// moveTo 11021
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_8985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8982 = c.fn->held_()[1]; Box* subs_8984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_9037 = c[0]; Value y_9038 = c[1]; 
(void)(cur_8985->v = null);
(void)f116(self, x_9037, y_9038, undefined, cur_8985, subs_8984, M7_8983);
(void)({ const Value t1222 = get(own9_8982, NM(187), SITE(845)); ({ const Value t1223[] = {self, x_9037, y_9038}; invoke(t1222, NM(237), SITE(846), t1223, uint32_t(3)); }); });
return undefined;
}
// quadraticCurveTo 11034
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8982 = c.fn->held_()[1]; Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8984 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_9041 = c[0]; Value b_9042 = c[1]; Value x_9043 = c[2]; Value y_9044 = c[3]; 
Value o_9045 = ({ Value t1229; t1229 = ({ const Value t1230 = cur_8985->v; if (t1230.none()) goto L1228; element(t1230, (num(lengthOf(cur_8985->v, SITE(851))) - 1.0)); }); L1228: t1229; });
if (truthy(o_9045)) {
{
Value m3_9046 = f115(self, a2_9041, b_9042, M7_8983); Value e_9047 = f115(self, x_9043, y_9044, M7_8983);
if (({ Value t1231 = lengthOf(cur_8985->v, SITE(852)); less(t1231, Value(G.MOST3_451), 0); })) {
for (Walk t1232(listed({Value(0.33), Value(0.67), Value(1.0)})); t1232.next();) { Value t_9048 = t1232.now();
(void)({ const Value t1233 = cur_8985->v; ({ const Value t1234[] = {({ const Value t1235 = listed({Value(0.0), Value(1.0)}); ({ const Value t1236[] = {Value(function(w126, "", 1, {t_9048, o_9045, m3_9046, e_9047}, 2))}; invoke(t1235, NM(16), SITE(853), t1236, uint32_t(1)); }); })}; invoke(t1233, NM(2), SITE(854), t1234, uint32_t(1)); }); });
}
} else {
(void)({ const double t1237 = 1.0; set(cur_8985->v, NM(249), Value(t1237), SITE(855)); t1237; });
}
(void)({ const double t1238 = 1.0; set(cur_8985->v, NM(15), Value(t1238), SITE(856)); t1238; });
}
} else {
(void)f116(self, x_9043, y_9044, Value(1.0), cur_8985, subs_8984, M7_8983);
}
(void)({ const Value t1239 = get(own9_8982, NM(243), SITE(857)); ({ const Value t1240[] = {self, a2_9041, b_9042, x_9043, y_9044}; invoke(t1239, NM(237), SITE(858), t1240, uint32_t(5)); }); });
return undefined;
}
// bezierCurveTo 11044
Value w127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8982 = c.fn->held_()[1]; Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8984 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_9050 = c[0]; Value b_9051 = c[1]; Value d_9052 = c[2]; Value e_9053 = c[3]; Value x_9054 = c[4]; Value y_9055 = c[5]; 
Value o_9056 = ({ Value t1248; t1248 = ({ const Value t1249 = cur_8985->v; if (t1249.none()) goto L1247; element(t1249, (num(lengthOf(cur_8985->v, SITE(859))) - 1.0)); }); L1247: t1248; });
if (truthy(o_9056)) {
{
Value m3_9057 = f115(self, a2_9050, b_9051, M7_8983); Value q2_9058 = f115(self, d_9052, e_9053, M7_8983); Value z_9059 = f115(self, x_9054, y_9055, M7_8983);
if (({ Value t1250 = lengthOf(cur_8985->v, SITE(860)); less(t1250, Value(G.MOST3_451), 0); })) {
for (Walk t1251(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1251.next();) { Value t_9060 = t1251.now();
(void)({ const Value t1252 = cur_8985->v; ({ const Value t1253[] = {({ const Value t1254 = listed({Value(0.0), Value(1.0)}); ({ const Value t1255[] = {Value(function(w128, "", 1, {t_9060, o_9056, m3_9057, q2_9058, z_9059}, 2))}; invoke(t1254, NM(16), SITE(861), t1255, uint32_t(1)); }); })}; invoke(t1252, NM(2), SITE(862), t1253, uint32_t(1)); }); });
}
} else {
(void)({ const double t1256 = 1.0; set(cur_8985->v, NM(249), Value(t1256), SITE(863)); t1256; });
}
(void)({ const double t1257 = 1.0; set(cur_8985->v, NM(15), Value(t1257), SITE(864)); t1257; });
}
} else {
(void)f116(self, x_9054, y_9055, Value(1.0), cur_8985, subs_8984, M7_8983);
}
(void)({ const Value t1258 = get(own9_8982, NM(244), SITE(865)); ({ const Value t1259[] = {self, a2_9050, b_9051, d_9052, e_9053, x_9054, y_9055}; invoke(t1258, NM(237), SITE(866), t1259, uint32_t(7)); }); });
return undefined;
}
// near14 20373
Value f326(double a2_10691, double b_10692, Value d_10646) { 
return ({ const Value t4586 = d_10646; ({ const Value t4587[] = {Value(a2_10691), Value(b_10692)}; invoke(t4586, NM(419), SITE(2912), t4587, uint32_t(2)); }); });
}
// function 20760
Value w380(const Call& c) { (void)c;   Box* x2_11011 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_11023 = c[0]; 
return ({ const Value t5309 = ({ const Value t5306 = get(q2_11023, NM(399), SITE(3352)); !truthy(t5306) ? t5306 : Value(({ Value t5305 = x2_11011->v; less(t5305, Value((num(get(q2_11023, NM(7), SITE(3353))) - 90.0)), 1); })); }); !truthy(t5309) ? t5309 : Value(({ Value t5308 = x2_11011->v; less(t5308, add(({ Value t5307 = get(q2_11023, NM(7), SITE(3354)); add(t5307, get(q2_11023, NM(59), SITE(3355))); }), Value(90.0)), 0); })); });
}
// lights4 20871
Value f404(Value out10_11099, Value put7_11100, Box* seed2_10706) { Globals& G = *now_; 
Value L5_11101 = get(out10_11099, NM(192), SITE(3397)); Value gap3_11102 = get(get(out10_11099, NM(121), SITE(3398)), NM(73), SITE(3399));
{ Box* x_11103 = box(Value((500.0 + (num(gap3_11102) * (0.3 + (0.5 * num(({ const Value t5361[] = {seed2_10706->v, Value(981.0), get(out10_11099, NM(50), SITE(3400))}; call(G.hash_264, undefined, t5361, uint32_t(3)); })))))))); double k_11104 = 0.0;
for (bool t5360 = false;; t5360 = true) { if (t5360) { x_11103 = box(x_11103->v); (k_11104 = (k_11104 + 1.0));
 } if (!({ Value t5362 = x_11103->v; less(t5362, Value((num(L5_11101) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t5363 = get(out10_11099, NM(418), SITE(3401)); ({ const Value t5364[] = {Value(function(w405, "", 1, {Value(reinterpret_cast<uint64_t>(x_11103), 0)}, 2))}; invoke(t5363, NM(56), SITE(3402), t5364, uint32_t(1)); }); }))) {
{
double long4_11106 = (62.0 + (24.0 * num(({ const Value t5365[] = {seed2_10706->v, Value(982.0), get(out10_11099, NM(50), SITE(3403))}; call(G.hash_264, undefined, t5365, uint32_t(3)); })))); double v_11107 = (num(({ const Value t5366 = get(get(out10_11099, NM(121), SITE(3404)), NM(521), SITE(3405)); truthy(t5366) ? t5366 : Value(13.0); })) * 0.95);
(void)({ const Value t5367[] = {TX(234), x_11103->v, made(SHAPE(70), {Value(k_11104), Value(long4_11106), Value((0.52 + (0.12 * num(({ const Value t5368[] = {seed2_10706->v, Value(983.0), get(out10_11099, NM(50), SITE(3406)), Value(k_11104)}; call(G.hash_264, undefined, t5368, uint32_t(4)); }))))), Value(({ double t5370 = (num(x_11103->v) / v_11107); (t5370 + (6.0 * (num(({ const Value t5369[] = {seed2_10706->v, Value(984.0), get(out10_11099, NM(50), SITE(3407)), Value(k_11104)}; call(G.hash_264, undefined, t5369, uint32_t(4)); })) - 0.5))); }))})}; call(put7_11100, undefined, t5367, uint32_t(3)); });
}
}
(void)(x_11103->v = ({ Value t5372 = x_11103->v; add(t5372, Value((num(gap3_11102) * (0.7 + (0.6 * num(({ const Value t5371[] = {seed2_10706->v, Value(985.0), get(out10_11099, NM(50), SITE(3408)), Value(k_11104)}; call(G.hash_264, undefined, t5371, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// ahead3 21072
Value f483(Value s2_11348, Value kind4_11349, Value max12_11350, Value list5_10770, Box* land2_10708, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { Globals& G = *now_; if (missing(max12_11350)) max12_11350 = Value((200.0 * G.KM_811)); 
{ Value a2_11351 = s2_11348;
for (; ({ Value t5713 = a2_11351; less(t5713, add(s2_11348, max12_11350), 0); }); (void)(a2_11351 = ({ Value t5711 = a2_11351; add(t5711, Value((40.0 * G.KM_811))); }))) {
{
Value l_11352 = ({ const Value t5716 = ({ Value t5715 = a2_11351; f480(t5715, ({ Value t5714 = a2_11351; add(t5714, Value((40.0 * G.KM_811))); }), kind4_11349, land2_10708, find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); }); ({ const Value t5717[] = {Value(function(w484, "", 1, {s2_11348}, 2))}; invoke(t5716, NM(381), SITE(3710), t5717, uint32_t(1)); }); });
if (truthy(l_11352)) {
return l_11352;
}
}
} }
return null;
}
Value w483(const Call& c) { (void)c; const Value list5_10770 = c.fn->held_()[0]; Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f483(c[0], c[1], c[2], list5_10770, land2_10708, find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// upright2 21310
Value f501(Value o_11499, Value dt_11500) { 
(void)({ const Value t5896 = null; set(o_11499, NM(522), t5896, SITE(3842)); t5896; });
if ((!truthy(get(o_11499, NM(567), SITE(3843))) && !truthy(get(o_11499, NM(568), SITE(3844))))) {
{
(void)({ const double t5899 = ({ const double t5898 = ({ const double t5897 = 0.0; set(o_11499, NM(569), Value(t5897), SITE(3845)); t5897; }); set(o_11499, NM(568), Value(t5898), SITE(3846)); t5898; }); set(o_11499, NM(567), Value(t5899), SITE(3847)); t5899; });
return undefined;
}
}
Value g_11501 = made(SHAPE(79), {get(o_11499, NM(567), SITE(3848)), get(o_11499, NM(568), SITE(3849))});
(void)f504(g_11501, 0.0, dt_11500, MISSING);
if (((std::fabs(num(get(g_11501, NM(574), SITE(3850)))) < 0.001) && (std::fabs(num(get(g_11501, NM(568), SITE(3851)))) < 0.02))) {
(void)({ const double t5901 = ({ const double t5900 = 0.0; set(g_11501, NM(568), Value(t5900), SITE(3852)); t5900; }); set(g_11501, NM(574), Value(t5901), SITE(3853)); t5901; });
}
(void)({ const Value t5902 = get(g_11501, NM(574), SITE(3854)); set(o_11499, NM(567), t5902, SITE(3855)); t5902; });
(void)({ const Value t5904 = ({ const Value t5903 = get(g_11501, NM(568), SITE(3856)); set(o_11499, NM(569), t5903, SITE(3857)); t5903; }); set(o_11499, NM(568), t5904, SITE(3858)); t5904; });
return undefined;
}
// function 23307
Value w567(const Call& c) { (void)c;   const Value q2_12110 = c.fn->held_()[0]; const double e_12111 = num(c.fn->held_()[1]);  Value __12118 = c[0]; Value i_12119 = c[1]; 
return Value(f566(i_12119, q2_12110, e_12111));
}
// ink2 23664
Value f596(Value v_12310) { 
return glue({TX(320), v_12310, TX(22)});
}
// officer 29132
Value f773(Value c2_13618, Value X_13619, Value win3_13620, double w_13621, Value line10_13622, Value tone3_13623, Value look7_13624, Value time_13625) { Globals& G = *now_; 
bool us_13626 = ((equal(look7_13624, TX(615)) || equal(look7_13624, TX(627))) || equal(look7_13624, TX(625))); Value vest_13627 = ((us_13626 || equal(look7_13624, TX(618))) ? TX(645) : (equal(look7_13624, TX(622)) ? TX(646) : TX(647))); double nod_13628 = (0.02 * std::sin((num(time_13625) * 1.3))); double top3_13629 = 1.46;
(void)({ const Value t10652 = line10_13622; set(c2_13618, NM(179), t10652, SITE(7168)); t10652; });
(void)({ const double t10653 = w_13621; set(c2_13618, NM(183), Value(t10653), SITE(7169)); t10653; });

(void)f774(listed({listed({add(X_13619, Value(0.12)), Value((-0.06))}), listed({add(X_13619, Value(0.1)), Value(0.42)}), listed({add(X_13619, Value(0.06)), Value(0.84)})}), 0.13, TX(648), c2_13618, line10_13622, w_13621, tone3_13623);
(void)f774(listed({listed({Value((num(X_13619) - 0.1)), Value((-0.06))}), listed({Value((num(X_13619) - 0.06)), Value(0.42)}), listed({X_13619, Value(0.84)})}), 0.13, TX(648), c2_13618, line10_13622, w_13621, tone3_13623);
(void)({ const Value t10654 = c2_13618; invoke(t10654, NM(180), SITE(7170), nullptr, uint32_t(0)); });
(void)({ const Value t10655 = c2_13618; ({ const Value t10656[] = {Value((num(X_13619) - 0.13)), Value(0.82)}; invoke(t10655, NM(187), SITE(7171), t10656, uint32_t(2)); }); });
(void)({ const Value t10657 = c2_13618; ({ const Value t10658[] = {add(X_13619, Value(0.16)), Value(0.82)}; invoke(t10657, NM(186), SITE(7172), t10658, uint32_t(2)); }); });
(void)({ const Value t10659 = c2_13618; ({ const Value t10660[] = {add(X_13619, Value(0.08)), Value(top3_13629)}; invoke(t10659, NM(186), SITE(7173), t10660, uint32_t(2)); }); });
(void)({ const Value t10661 = c2_13618; ({ const Value t10662[] = {Value((num(X_13619) - 0.16)), Value((top3_13629 - 0.02))}; invoke(t10661, NM(186), SITE(7174), t10662, uint32_t(2)); }); });
(void)({ const Value t10663 = c2_13618; invoke(t10663, NM(185), SITE(7175), nullptr, uint32_t(0)); });
(void)({ const Value t10665 = ({ const Value t10664[] = {vest_13627}; call(tone3_13623, undefined, t10664, uint32_t(1)); }); set(c2_13618, NM(27), t10665, SITE(7176)); t10665; });
(void)({ const Value t10666 = c2_13618; invoke(t10666, NM(182), SITE(7177), nullptr, uint32_t(0)); });
(void)({ const Value t10667 = line10_13622; set(c2_13618, NM(179), t10667, SITE(7178)); t10667; });
(void)({ const double t10668 = w_13621; set(c2_13618, NM(183), Value(t10668), SITE(7179)); t10668; });
(void)({ const Value t10669 = c2_13618; invoke(t10669, NM(184), SITE(7180), nullptr, uint32_t(0)); });
if (equal(vest_13627, TX(647))) {
{
(void)({ const Value t10671 = ({ const Value t10670[] = {TX(630)}; call(tone3_13623, undefined, t10670, uint32_t(1)); }); set(c2_13618, NM(27), t10671, SITE(7181)); t10671; });
(void)({ const Value t10672 = c2_13618; ({ const Value t10673[] = {Value((num(X_13619) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t10672, NM(46), SITE(7182), t10673, uint32_t(4)); }); });
}
}
(void)f774(listed({listed({Value((num(X_13619) - 0.04)), Value((top3_13629 - 0.09))}), listed({Value((num(X_13619) - 0.2)), Value(1.14)}), listed({Value((num(X_13619) - 0.4)), Value((1.18 + nod_13628))})}), 0.08, vest_13627, c2_13618, line10_13622, w_13621, tone3_13623);
(void)({ const Value t10675 = ({ const Value t10674[] = {TX(630)}; call(tone3_13623, undefined, t10674, uint32_t(1)); }); set(c2_13618, NM(27), t10675, SITE(7183)); t10675; });
(void)({ const Value t10676 = c2_13618; ({ const Value t10677[] = {Value((num(X_13619) - 0.5)), Value((1.17 + nod_13628)), Value(0.15), Value(0.1)}; invoke(t10676, NM(46), SITE(7184), t10677, uint32_t(4)); }); });
double hx7_13631 = (num(X_13619) - 0.12); double hy2_13632 = ((top3_13629 + 0.15) + nod_13628);
(void)({ const Value t10678 = c2_13618; invoke(t10678, NM(180), SITE(7185), nullptr, uint32_t(0)); });
(void)({ const Value t10679 = c2_13618; ({ const Value t10680[] = {Value(hx7_13631), Value(hy2_13632), Value(0.115), Value(0.0), Value(G.TAU14_1095)}; invoke(t10679, NM(196), SITE(7186), t10680, uint32_t(5)); }); });
(void)({ const Value t10682 = ({ const Value t10681[] = {TX(461)}; call(tone3_13623, undefined, t10681, uint32_t(1)); }); set(c2_13618, NM(27), t10682, SITE(7187)); t10682; });
(void)({ const Value t10683 = c2_13618; invoke(t10683, NM(182), SITE(7188), nullptr, uint32_t(0)); });
(void)({ const double t10684 = (w_13621 * 0.8); set(c2_13618, NM(183), Value(t10684), SITE(7189)); t10684; });
(void)({ const Value t10685 = c2_13618; invoke(t10685, NM(184), SITE(7190), nullptr, uint32_t(0)); });
(void)({ const Value t10686 = c2_13618; invoke(t10686, NM(180), SITE(7191), nullptr, uint32_t(0)); });
if (us_13626) {
{
(void)({ const Value t10687 = c2_13618; ({ const Value t10688[] = {Value((hx7_13631 - 0.24)), Value((hy2_13632 + 0.05)), Value(0.46), Value(0.035)}; invoke(t10687, NM(245), SITE(7192), t10688, uint32_t(4)); }); });
(void)({ const Value t10689 = c2_13618; ({ const Value t10690[] = {Value((hx7_13631 + 0.1)), Value((hy2_13632 + 0.08))}; invoke(t10689, NM(187), SITE(7193), t10690, uint32_t(2)); }); });
(void)({ const Value t10691 = c2_13618; ({ const Value t10692[] = {Value((hx7_13631 + 0.07)), Value((hy2_13632 + 0.2))}; invoke(t10691, NM(186), SITE(7194), t10692, uint32_t(2)); }); });
(void)({ const Value t10693 = c2_13618; ({ const Value t10694[] = {Value((hx7_13631 - 0.1)), Value((hy2_13632 + 0.2))}; invoke(t10693, NM(186), SITE(7195), t10694, uint32_t(2)); }); });
(void)({ const Value t10695 = c2_13618; ({ const Value t10696[] = {Value((hx7_13631 - 0.12)), Value((hy2_13632 + 0.08))}; invoke(t10695, NM(186), SITE(7196), t10696, uint32_t(2)); }); });
(void)({ const Value t10697 = c2_13618; invoke(t10697, NM(185), SITE(7197), nullptr, uint32_t(0)); });
(void)({ const Value t10699 = ({ const Value t10698[] = {TX(649)}; call(tone3_13623, undefined, t10698, uint32_t(1)); }); set(c2_13618, NM(27), t10699, SITE(7198)); t10699; });
}
} else {
{
(void)({ const Value t10700 = c2_13618; ({ const Value t10701[] = {Value((hx7_13631 - 0.19)), Value((hy2_13632 + 0.04))}; invoke(t10700, NM(187), SITE(7199), t10701, uint32_t(2)); }); });
(void)({ const Value t10702 = c2_13618; ({ const Value t10703[] = {Value((hx7_13631 + 0.12)), Value((hy2_13632 + 0.05))}; invoke(t10702, NM(186), SITE(7200), t10703, uint32_t(2)); }); });
(void)({ const Value t10704 = c2_13618; ({ const Value t10705[] = {Value((hx7_13631 + 0.14)), Value((hy2_13632 + 0.15))}; invoke(t10704, NM(186), SITE(7201), t10705, uint32_t(2)); }); });
(void)({ const Value t10706 = c2_13618; ({ const Value t10707[] = {Value((hx7_13631 - 0.13)), Value((hy2_13632 + 0.17))}; invoke(t10706, NM(186), SITE(7202), t10707, uint32_t(2)); }); });
(void)({ const Value t10708 = c2_13618; invoke(t10708, NM(185), SITE(7203), nullptr, uint32_t(0)); });
(void)({ const Value t10710 = ({ const Value t10709[] = {(equal(look7_13624, TX(607)) ? TX(616) : TX(650))}; call(tone3_13623, undefined, t10709, uint32_t(1)); }); set(c2_13618, NM(27), t10710, SITE(7204)); t10710; });
}
}
(void)({ const Value t10711 = c2_13618; invoke(t10711, NM(182), SITE(7205), nullptr, uint32_t(0)); });
(void)({ const Value t10712 = c2_13618; invoke(t10712, NM(184), SITE(7206), nullptr, uint32_t(0)); });
(void)({ win3_13620; undefined; });
return undefined;
}
// function 34756
Value w823(const Call& c) { (void)c;     Value q2_14111 = c[0]; 
return element(q2_14111, 3.0);
}
// shovel 35330
Value w877(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
(void)({ Value t12342 = listed({listed({Value((num(x_14211) - 0.06)), add(y_14212, Value(0.5))}), listed({add(x_14211, Value(0.18)), Value(0.22)})}); f848(t12342, 0.032, ({ const Value t12341[] = {TX(729)}; call(tint4_14203, undefined, t12341, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12343[] = {listed({listed({add(x_14211, Value(0.1)), Value(0.24)}), listed({add(x_14211, Value(0.25)), Value(0.26)}), listed({add(x_14211, Value(0.29)), Value(0.06)}), listed({add(x_14211, Value(0.2)), Value(0.0)}), listed({add(x_14211, Value(0.11)), Value(0.05)})}), ({ const Value t12344[] = {TX(90)}; call(tint4_14203, undefined, t12344, uint32_t(1)); })}; call(area5_14206, undefined, t12343, uint32_t(2)); });
return undefined;
}
// guitar 35464
Value w915(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value L5_14199 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value disc_14207 = c.fn->held_()[3]; const Value o_14209 = c.fn->held_()[4]; const Value line10_14204 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7];   
Value a2_14263 = listed({add(element(S37_14208, 0.0), Value(0.02)), Value((num(element(S37_14208, 1.0)) - 0.42))}); Value b_14264 = L5_14199;
(void)({ Value t12493 = listed({a2_14263, listed({add(element(b_14264, 0.0), Value(0.16)), add(element(b_14264, 1.0), Value(0.08))})}); f848(t12493, 0.05, ({ const Value t12492[] = {TX(769)}; call(tint4_14203, undefined, t12492, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12494[] = {add(element(a2_14263, 0.0), Value(0.02)), add(element(a2_14263, 1.0), Value(0.0)), Value(0.17), ({ const Value t12495[] = {({ const Value t12496 = get(o_14209, NM(171), SITE(8362)); truthy(t12496) ? t12496 : TX(770); })}; call(tint4_14203, undefined, t12495, uint32_t(1)); })}; call(disc_14207, undefined, t12494, uint32_t(4)); });
(void)({ const Value t12497[] = {add(element(a2_14263, 0.0), Value(0.17)), add(element(a2_14263, 1.0), Value(0.06)), Value(0.125), ({ const Value t12498[] = {({ const Value t12499 = get(o_14209, NM(171), SITE(8363)); truthy(t12499) ? t12499 : TX(770); })}; call(tint4_14203, undefined, t12498, uint32_t(1)); })}; call(disc_14207, undefined, t12497, uint32_t(4)); });
(void)({ const Value t12500[] = {add(element(a2_14263, 0.0), Value(0.11)), add(element(a2_14263, 1.0), Value(0.04)), Value(0.045), ({ const Value t12501[] = {TX(771)}; call(tint4_14203, undefined, t12501, uint32_t(1)); }), Value(false)}; call(disc_14207, undefined, t12500, uint32_t(5)); });
return undefined;
}
// R5 35857
Value w946(const Call& c) { (void)c;   const Value px0_14343 = c.fn->held_()[0]; const Value py0_14344 = c.fn->held_()[1]; const Value ct_14345 = c.fn->held_()[2]; const Value st6_14346 = c.fn->held_()[3]; const double drop4_14339 = num(c.fn->held_()[4]); const double bob_14337 = num(c.fn->held_()[5]);  Value X_14386 = c[0]; Value Y_14387 = c[1]; 
double u_14388 = (num(X_14386) - num(px0_14343)); double v_14389 = (num(Y_14387) - num(py0_14344));
return listed({Value(({ Value t13036 = add(px0_14343, Value((u_14388 * num(ct_14345)))); (num(t13036) - (v_14389 * num(st6_14346))); })), Value(((num(({ Value t13037 = add(py0_14344, Value((u_14388 * num(st6_14346)))); add(t13037, Value((v_14389 * num(ct_14345)))); })) - drop4_14339) + bob_14337))});
}
// hump2 36311
Value f969(Value q2_14298, Box* c2_14292) { 
if ((!truthy(get(q2_14298, NM(63), SITE(8910))) && !truthy(get(q2_14298, NM(981), SITE(8911))))) {
return undefined;
}
(void)({ const Value t13573 = c2_14292->v; invoke(t13573, NM(180), SITE(8912), nullptr, uint32_t(0)); });
if (truthy(get(q2_14298, NM(63), SITE(8913)))) {
{
(void)({ const Value t13574 = c2_14292->v; ({ const Value t13575[] = {Value(0.16), Value(0.94)}; invoke(t13574, NM(187), SITE(8914), t13575, uint32_t(2)); }); });
(void)({ const Value t13576 = c2_14292->v; ({ const Value t13577[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t13576, NM(243), SITE(8915), t13577, uint32_t(4)); }); });
(void)({ const Value t13578 = c2_14292->v; ({ const Value t13579[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t13578, NM(243), SITE(8916), t13579, uint32_t(4)); }); });
(void)({ const Value t13580 = c2_14292->v; invoke(t13580, NM(185), SITE(8917), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14298, NM(981), SITE(8918)))) {
{
(void)({ const Value t13581 = c2_14292->v; ({ const Value t13582[] = {Value(0.4), Value(0.62)}; invoke(t13581, NM(187), SITE(8919), t13582, uint32_t(2)); }); });
(void)({ const Value t13583 = c2_14292->v; ({ const Value t13584[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t13583, NM(243), SITE(8920), t13584, uint32_t(4)); }); });
(void)({ const Value t13585 = c2_14292->v; invoke(t13585, NM(185), SITE(8921), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 40357
Value f1110(Value z_15698, double al_15699, double w_15700, Value c2_15668, double n3_15682, Value XS_15681, Value PX_15673, Value PY_15674, Value world_15669, Value css12_15670, Value mark2_15687) { 
(void)({ const Value t17403 = c2_15668; invoke(t17403, NM(180), SITE(11322), nullptr, uint32_t(0)); });
{ double q2_15701 = 0.0;
for (; (q2_15701 <= n3_15682); (q2_15701 = (q2_15701 + 1.0))) {
{
Value X_15702 = element(XS_15681, q2_15701); Value Z6_15703 = ({ const Value t17405[] = {X_15702}; call(z_15698, undefined, t17405, uint32_t(1)); });
(void)({ const Value t17406 = c2_15668; const Value t17407 = element(t17406, (truthy(q2_15701) ? TX(116) : TX(117))); ({ const Value t17408[] = {({ const Value t17409[] = {X_15702, Z6_15703}; call(PX_15673, undefined, t17409, uint32_t(2)); }), ({ const Value t17410[] = {({ const Value t17411 = world_15669; ({ const Value t17412[] = {X_15702}; invoke(t17411, NM(42), SITE(11323), t17412, uint32_t(1)); }); }), Z6_15703}; call(PY_15674, undefined, t17410, uint32_t(2)); })}; call(t17407, t17406, t17408, uint32_t(2)); }); });
}
} }
(void)({ const Value t17414 = ({ const Value t17413[] = {mark2_15687, Value(al_15699)}; call(css12_15670, undefined, t17413, uint32_t(2)); }); set(c2_15668, NM(179), t17414, SITE(11324)); t17414; });
(void)({ const double t17415 = w_15700; set(c2_15668, NM(183), Value(t17415), SITE(11325)); t17415; });
(void)({ const Value t17416 = c2_15668; invoke(t17416, NM(184), SITE(11326), nullptr, uint32_t(0)); });
return undefined;
}
// lanes 40391
Value f1114(Value K2_15716, Value i_15717, Value slab3_15718, Value mark2_15719, Value lines7_15720, Value arrows2_15721, double reach9_15722) { if (missing(reach9_15722)) reach9_15722 = 46.0; 
const Value t17446 = K2_15716; needObject(t17446); Value c2_15723 = get(t17446, NM(160), SITE(11339)); Value world_15724 = get(t17446, NM(150), SITE(11340)); Value css12_15725 = get(t17446, NM(263), SITE(11341)); Value PX_15726 = get(t17446, NM(323), SITE(11342)); Value PY_15727 = get(t17446, NM(324), SITE(11343)); Value X02_15728 = get(t17446, NM(148), SITE(11344)); Value X12_15729 = get(t17446, NM(149), SITE(11345));
for (Walk t17447(lines7_15720); t17447.next();) { const Value t17448 = listOf(t17447.now()); Value z_15730 = element(t17448, 0.0); Value al_15731 = element(t17448, 1.0);
{ double X_15732 = (num(get(i_15717, NM(78), SITE(11346))) - reach9_15722);
for (; ({ double t17450 = X_15732; less(Value(t17450), add(get(i_15717, NM(78), SITE(11347)), Value(reach9_15722)), 0); }); (void)(X_15732 = (X_15732 + 4.5))) {
(void)({ const Value t17451[] = {Value(X_15732), Value((X_15732 + 2.4)), Value((num(z_15730) - 0.06)), add(z_15730, Value(0.06)), mark2_15719, Value((0.62 * num(al_15731)))}; call(slab3_15718, undefined, t17451, uint32_t(6)); });
} }
}
for (Walk t17452(arrows2_15721); t17452.next();) { Value z_15733 = t17452.now();
for (Walk t17453(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t17453.next();) { Value x_15734 = t17453.now();
{
Value X_15735 = add(get(i_15717, NM(78), SITE(11348)), x_15734);
if ((less(X_15735, Value((num(X02_15728) - 3.0)), 0) || less(X_15735, add(X12_15729, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t17454 = c2_15723; invoke(t17454, NM(180), SITE(11349), nullptr, uint32_t(0)); });
(void)({ const Value t17455 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t17456[] = {Value(function(w1116, "", 2, {c2_15723, PX_15726, X_15735, z_15733, PY_15727, world_15724}, 2))}; invoke(t17455, NM(21), SITE(11350), t17456, uint32_t(1)); }); });
(void)({ const Value t17457 = c2_15723; invoke(t17457, NM(185), SITE(11351), nullptr, uint32_t(0)); });
(void)({ const Value t17459 = ({ const Value t17458[] = {mark2_15719, Value(0.5)}; call(css12_15725, undefined, t17458, uint32_t(2)); }); set(c2_15723, NM(27), t17459, SITE(11352)); t17459; });
(void)({ const Value t17460 = c2_15723; invoke(t17460, NM(182), SITE(11353), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 41236
Value w1175(const Call& c) { (void)c;   const Value x_16020 = c.fn->held_()[0]; const Value P15_15983 = c.fn->held_()[1]; const Value q2_16021 = c.fn->held_()[2]; const Value css12_15974 = c.fn->held_()[3]; const Value mixc17_15975 = c.fn->held_()[4]; const Value n3_15985 = c.fn->held_()[5]; const Value c2_15972 = c.fn->held_()[6]; const Value look7_15982 = c.fn->held_()[7]; const Value K2_15970 = c.fn->held_()[8];  Value B13_16022 = c[0]; 
Value m3_16023 = get(B13_16022, NM(265), SITE(11777));
(void)({ const Value t18060 = B13_16022; ({ const Value t18061[] = {Value((num(x_16020) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t18062[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_15983, undefined, t18062, uint32_t(1)); })}; invoke(t18060, NM(245), SITE(11778), t18061, uint32_t(5)); }); });
(void)({ const Value t18063 = B13_16022; ({ const Value t18064[] = {listed({listed({listed({x_16020, Value(4.3)}), listed({add(x_16020, Value((truthy(q2_16021) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_16023)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t18063, NM(276), SITE(11779), t18064, uint32_t(4)); }); });
Value xl_16024 = add(x_16020, Value((truthy(q2_16021) ? 0.75 : (-0.75)))); Value X_16025 = ({ const Value t18065 = B13_16022; ({ const Value t18066[] = {xl_16024}; invoke(t18065, NM(114), SITE(11780), t18066, uint32_t(1)); }); }); Value Y_16026 = ({ const Value t18067 = B13_16022; ({ const Value t18068[] = {Value(4.42), xl_16024}; invoke(t18067, NM(271), SITE(11781), t18068, uint32_t(2)); }); });
(void)({ const Value t18072 = ({ const Value t18069[] = {({ const Value t18070[] = {({ const Value t18071[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_15983, undefined, t18071, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_15985}; call(mixc17_15975, undefined, t18070, uint32_t(3)); })}; call(css12_15974, undefined, t18069, uint32_t(1)); }); set(c2_15972, NM(27), t18072, SITE(11782)); t18072; });
(void)({ const Value t18073 = c2_15972; ({ const Value t18074[] = {Value((num(X_16025) - (0.24 * num(m3_16023)))), Y_16026, Value((0.48 * num(m3_16023))), Value((0.1 * num(m3_16023)))}; invoke(t18073, NM(46), SITE(11783), t18074, uint32_t(4)); }); });
if (less(n3_15985, Value(0.01), 1)) {
{
Value g_16027 = ({ const Value t18075 = c2_15972; ({ const Value t18076[] = {X_16025, Y_16026, Value(0.0), X_16025, Y_16026, Value((3.0 * num(m3_16023)))}; invoke(t18075, NM(44), SITE(11784), t18076, uint32_t(6)); }); });
(void)({ const Value t18077 = g_16027; ({ const Value t18078[] = {Value(0.0), ({ const Value t18079[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_15985)))}; call(css12_15974, undefined, t18079, uint32_t(2)); })}; invoke(t18077, NM(45), SITE(11785), t18078, uint32_t(2)); }); });
(void)({ const Value t18080 = g_16027; ({ const Value t18081[] = {Value(1.0), ({ const Value t18082[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_15974, undefined, t18082, uint32_t(2)); })}; invoke(t18080, NM(45), SITE(11786), t18081, uint32_t(2)); }); });
(void)({ const Value t18083 = g_16027; set(c2_15972, NM(27), t18083, SITE(11787)); t18083; });
(void)({ const Value t18084 = c2_15972; ({ const Value t18085[] = {Value((num(X_16025) - (3.0 * num(m3_16023)))), Value((num(Y_16026) - (3.0 * num(m3_16023)))), Value((6.0 * num(m3_16023))), Value((6.0 * num(m3_16023)))}; invoke(t18084, NM(46), SITE(11788), t18085, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t18086 = q2_16021; !truthy(t18086) ? t18086 : get(look7_15982, NM(519), SITE(11789)); }))) {
(void)({ const Value t18087 = look7_15982; ({ const Value t18088[] = {K2_15970, B13_16022, P15_15983, x_16020}; invoke(t18087, NM(519), SITE(11790), t18088, uint32_t(4)); }); });
} else {
if (truthy(q2_16021)) {
{
(void)({ const Value t18089 = B13_16022; ({ const Value t18090[] = {listed({listed({Value((num(x_16020) - 0.06)), Value(3.2)}), listed({Value((num(x_16020) - 0.62)), Value(3.44)}), listed({Value((num(x_16020) - 0.62)), Value(2.94)})}), ({ const Value t18091[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_15983, undefined, t18091, uint32_t(1)); })}; invoke(t18089, NM(307), SITE(11791), t18090, uint32_t(2)); }); });
(void)({ const Value t18092 = B13_16022; ({ const Value t18093[] = {Value((num(x_16020) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t18094[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_15983, undefined, t18094, uint32_t(1)); })}; invoke(t18092, NM(245), SITE(11792), t18093, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 42264
Value w1302(const Call& c) { (void)c;     Value a2_16403 = c[0]; 
return Value(({ const double t19857 = 0.0; set(a2_16403, NM(496), Value(t19857), SITE(12845)); t19857; }));
}
// function 42268
static Sleeper g1305(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16406 = c[0]; 
Value a2_16407 = ({ const Value t19861 = S37_16406; ({ const Value t19862[] = {({ Obj* t19863 = object(5); copyInto(t19863, ({ const Value t19864 = S37_16406; ({ const Value t19865[] = {({ const Value t19866 = S37_16406; ({ const Value t19867[] = {TX(1023), TX(40)}; invoke(t19866, NM(1090), SITE(12848), t19867, uint32_t(2)); }); })}; invoke(t19864, NM(731), SITE(12849), t19865, uint32_t(1)); }); })); t19863->put(NM(104), Value(1.0)); t19863->put(NM(105), TX(1351)); t19863->put(NM(94), Value(1.0)); t19863->put(NM(92), TX(1192)); Value{t19863}; }), TX(13)}; invoke(t19861, NM(1091), SITE(12850), t19862, uint32_t(2)); }); });
(void)({ const Value t19868 = TX(1371); set(a2_16407, NM(58), t19868, SITE(12851)); t19868; });
(void)(co_await Each{({ const Value t19869 = a2_16407; ({ const Value t19870[] = {Value((num(get(S37_16406, NM(7), SITE(12852))) - 1.0)), get(S37_16406, NM(139), SITE(12853))}; invoke(t19869, NM(1089), SITE(12854), t19870, uint32_t(2)); }); })});
(void)({ const double t19871 = 1.0; set(a2_16407, NM(145), Value(t19871), SITE(12855)); t19871; });
Value b_16408 = ({ const Value t19872 = S37_16406; ({ const Value t19873[] = {TX(1304), Value((num(get(S37_16406, NM(7), SITE(12856))) - 0.4)), get(S37_16406, NM(139), SITE(12857)), made(SHAPE(267), {TX(606)})}; invoke(t19872, NM(719), SITE(12858), t19873, uint32_t(4)); }); });
{ double i_16410 = 0.0;
for (; (i_16410 < 2.0); (i_16410 = (i_16410 + 1.0))) {
(void)(co_await Each{({ const Value t19875 = a2_16407; ({ const Value t19876[] = {TX(1372), Value(2.4)}; invoke(t19875, NM(1093), SITE(12859), t19876, uint32_t(2)); }); })});
} }
double t_16409 = 0.0;
(void)({ const Value t19877 = S37_16406; ({ const Value t19878[] = {TX(1342), Value((-22.0)), a2_16407}; invoke(t19877, NM(1075), SITE(12860), t19878, uint32_t(3)); }); });
while ((t_16409 < 1.0)) {
{
(void)(t_16409 = ({ double t19879 = t_16409; (t19879 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t19880 = b_16408; const Value t19882 = get(t19880, NM(7), SITE(12861)); const Value t19883 = add(t19882, Value(0.3)); set(t19880, NM(7), t19883, SITE(12862)); t19883; });
(void)({ const double t19884 = (5.0 * t_16409); set(b_16408, NM(614), Value(t19884), SITE(12863)); t19884; });
}
}
(void)({ const bool t19885 = true; set(b_16408, NM(1097), Value(t19885), SITE(12864)); t19885; });
if (truthy(({ const Value t19886 = S37_16406; ({ const Value t19887[] = {Value(0.35)}; invoke(t19886, NM(254), SITE(12865), t19887, uint32_t(1)); }); }))) {
{
(void)({ const Value t19888 = S37_16406; ({ const Value t19889[] = {TX(1373), Value((-10.0)), made(SHAPE(275), {add(get(S37_16406, NM(7), SITE(12866)), Value(9.0)), get(G.Z_1607, NM(367), SITE(12867))})}; invoke(t19888, NM(1075), SITE(12868), t19889, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19890 = a2_16407; ({ const Value t19891[] = {TX(1286), Value(2.0)}; invoke(t19890, NM(1093), SITE(12869), t19891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19892 = a2_16407; ({ const Value t19893[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t19892, NM(590), SITE(12870), t19893, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t19894 = a2_16407; ({ const Value t19895[] = {TX(1033), Value(3.0)}; invoke(t19894, NM(1093), SITE(12871), t19895, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19896 = a2_16407; ({ const Value t19897[] = {Value(1.0)}; invoke(t19896, NM(590), SITE(12872), t19897, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42469
static Sleeper g1343(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_16481 = c.fn->held_()[0]; const Value s2_16472 = c.fn->held_()[1]; const Value S37_16471 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20305 = c2_16481; ({ const Value t20306[] = {(less(s2_16472, Value(0.0), 1) ? add(element(get(S37_16471, NM(348), SITE(13167)), 1.0), Value(2.0)) : Value((num(element(get(S37_16471, NM(348), SITE(13168)), 0.0)) - 2.0))), get(c2_16481, NM(139), SITE(13169)), made(SHAPE(258), {Value((less(get(get(S37_16471, NM(586), SITE(13170)), NM(1115), SITE(13171)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t20305, NM(1089), SITE(13172), t20306, uint32_t(3)); }); })});
(void)({ const bool t20307 = true; set(c2_16481, NM(1097), Value(t20307), SITE(13173)); t20307; });
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43430
Value w1482(const Call& c) { (void)c;     Value a2_16790 = c[0]; 
return ({ const Value t22449 = a2_16790; ({ const Value t22450[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t22449, NM(590), SITE(14604), t22450, uint32_t(2)); }); });
}
// function 44380
Value w1579(const Call& c) { (void)c;     Value a2_17026 = c[0]; Value i_17027 = c[1]; 
return Value(({ const double t24310 = (truthy(i_17027) ? (-1.0) : 1.0); set(a2_17026, NM(145), Value(t24310), SITE(15850)); t24310; }));
}
// function 44920
static Sleeper g1642(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17224 = c[0]; 
Value o_17225 = ({ const Value t25487 = S37_17224; ({ const Value t25488[] = {({ const Value t25489 = S37_17224; ({ const Value t25490[] = {TX(1022), TX(1072), TX(1246)}; invoke(t25489, NM(1090), SITE(16625), t25490, uint32_t(3)); }); }), TX(13)}; invoke(t25487, NM(1091), SITE(16626), t25488, uint32_t(2)); }); }); Value c2_17226 = ({ const Value t25491 = S37_17224; ({ const Value t25492[] = {TX(1270), o_17225}; invoke(t25491, NM(1092), SITE(16627), t25492, uint32_t(2)); }); });
(void)({ const Value t25493 = ({ 0.0; undefined; }); set(o_17225, NM(58), t25493, SITE(16628)); t25493; });
(void)(co_await Each{({ const Value t25494 = o_17225; ({ const Value t25495[] = {get(S37_17224, NM(7), SITE(16629)), get(S37_17224, NM(139), SITE(16630)), G.slow2_1601}; invoke(t25494, NM(1089), SITE(16631), t25495, uint32_t(3)); }); })});
(void)({ const bool t25496 = true; set(c2_17226, NM(1094), Value(t25496), SITE(16632)); t25496; });
(void)({ const Value t25497 = TX(1624); set(c2_17226, NM(1114), t25497, SITE(16633)); t25497; });
(void)(co_await Each{({ const Value t25498 = o_17225; ({ const Value t25499[] = {TX(69), Value(4.0)}; invoke(t25498, NM(1093), SITE(16634), t25499, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25500 = o_17225; ({ const Value t25501[] = {TX(67), Value(3.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t25500, NM(1093), SITE(16635), t25501, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25502 = o_17225; ({ const Value t25503[] = {TX(1113), Value(4.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t25502, NM(1093), SITE(16636), t25503, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25504 = o_17225; ({ const Value t25505[] = {TX(68), ({ const Value t25506 = S37_17224; ({ const Value t25507[] = {Value(6.0), Value(12.0)}; invoke(t25506, NM(146), SITE(16637), t25507, uint32_t(2)); }); }), made(SHAPE(169), {TX(68)})}; invoke(t25504, NM(1093), SITE(16638), t25505, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25508 = o_17225; ({ const Value t25509[] = {TX(1139), Value(2.4), made(SHAPE(260), {Value((-1.0))})}; invoke(t25508, NM(1093), SITE(16639), t25509, uint32_t(3)); }); })});
(void)({ const Value t25510 = TX(1270); set(c2_17226, NM(1114), t25510, SITE(16640)); t25510; });
(void)({ const bool t25511 = false; set(c2_17226, NM(1094), Value(t25511), SITE(16641)); t25511; });
(void)(co_await Each{({ const Value t25512 = o_17225; ({ const Value t25513[] = {Value(1.0), G.slow2_1601}; invoke(t25512, NM(590), SITE(16642), t25513, uint32_t(2)); }); })});
co_return undefined;
}
Value w1642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 49659
Value f1808(Value c2_17851, Value name_17852, Value x_17853, Value y_17854, Value m0_17855, Value o_17856) { Globals& G = *now_; if (missing(o_17856)) o_17856 = Value(object()); 
Value q2_17857 = ({ const Value t28436[] = {element(G.WILD3_1686, name_17852)}; call(G.ready3_1687, undefined, t28436, uint32_t(1)); }); Value k_17858 = ({ const Value t28437 = get(o_17856, NM(164), SITE(18680)); truthy(t28437) ? t28437 : Value(1.0); }); double m3_17859 = (num(m0_17855) * num(k_17858)); Value C7_17860 = get(o_17856, NM(1162), SITE(18681)); double w_17861 = (num(({ const Value t28438 = get(o_17856, NM(4), SITE(18682)); truthy(t28438) ? t28438 : Value(0.8); })) / m3_17859); bool big4_17862 = (m3_17859 > 4.4); Value wag_17863 = ({ const Value t28439 = get(o_17856, NM(943), SITE(18683)); truthy(t28439) ? t28439 : Value(0.0); }); bool moving_17864 = (({ Value t28440 = get(o_17856, NM(142), SITE(18684)); !equal(t28440, ({ 0.0; undefined; })); }) && !truthy(get(q2_17857, NM(562), SITE(18685)))); Value run9_17865 = ({ const bool t28441 = moving_17864; !t28441 ? Value(t28441) : get(o_17856, NM(362), SITE(18686)); }); Value gait_17866 = (less(get(o_17856, NM(1164), SITE(18689)), Value(0.02), 1) ? TX(1694) : (truthy(run9_17865) ? ({ const Value t28442 = get(q2_17857, NM(362), SITE(18687)); truthy(t28442) ? t28442 : TX(812); }) : ({ const Value t28443 = get(q2_17857, NM(1163), SITE(18688)); truthy(t28443) ? t28443 : TX(71); }))); double S37_17867 = (num(({ Value t28444 = get(q2_17857, NM(1165), SITE(18690)); element(t28444, (truthy(run9_17865) ? 1.0 : 0.0)); })) * num(k_17858)); double ph_17868 = (moving_17864 ? (num(get(o_17856, NM(142), SITE(18691))) / S37_17867) : 0.0); Value duty_17869 = element(G.DUTY_1682, gait_17866); double bob_17870 = (moving_17864 ? (truthy(run9_17865) ? ({ double t28445 = (num(get(q2_17857, NM(471), SITE(18692))) * 0.035); (t28445 * std::sin(((ph_17868 * G.TAU22_1678) * 1.0))); }) : ({ double t28446 = (num(get(q2_17857, NM(471), SITE(18693))) * 0.008); (t28446 * std::sin(((ph_17868 * G.TAU22_1678) * 2.0))); })) : 0.0); Value lift6_17871 = ({ const Value t28447 = get(o_17856, NM(1164), SITE(18694)); truthy(t28447) ? t28447 : Value(0.0); });
(void)({ const Value t28448 = c2_17851; invoke(t28448, NM(35), SITE(18695), nullptr, uint32_t(0)); });
(void)({ const Value t28449 = c2_17851; ({ const Value t28450[] = {x_17853, y_17854}; invoke(t28449, NM(201), SITE(18696), t28450, uint32_t(2)); }); });
if (truthy(get(o_17856, NM(190), SITE(18697)))) {
(void)({ const Value t28451 = c2_17851; ({ const Value t28452[] = {Value((-num(get(o_17856, NM(190), SITE(18698)))))}; invoke(t28451, NM(629), SITE(18699), t28452, uint32_t(1)); }); });
}
(void)({ const Value t28453 = c2_17851; ({ const Value t28454[] = {Value((num(({ const Value t28455 = get(o_17856, NM(145), SITE(18700)); truthy(t28455) ? t28455 : Value(1.0); })) * m3_17859)), Value((-m3_17859))}; invoke(t28453, NM(176), SITE(18701), t28454, uint32_t(2)); }); });
(void)({ const Value t28457 = ({ const Value t28456 = TX(91); set(c2_17851, NM(178), t28456, SITE(18702)); t28456; }); set(c2_17851, NM(177), t28457, SITE(18703)); t28457; });
Value al_17872 = get(c2_17851, NM(30), SITE(18704));
Value legs_17873 = Value(array());
if (truthy(get(q2_17857, NM(98), SITE(18705)))) {
(void)({ const Value t28458 = get(q2_17857, NM(98), SITE(18706)); ({ const Value t28459[] = {Value(function(w1809, "", 2, {q2_17857, Value(ph_17868), Value(S37_17867), k_17858, duty_17869, Value(moving_17864), run9_17865, legs_17873, gait_17866, lift6_17871}, 2))}; invoke(t28458, NM(21), SITE(18707), t28459, uint32_t(1)); }); });
}

if (truthy(lift6_17871)) {
(void)({ const Value t28460 = c2_17851; ({ const Value t28461[] = {Value(0.0), Value((num(lift6_17871) / num(k_17858)))}; invoke(t28460, NM(201), SITE(18708), t28461, uint32_t(2)); }); });
}
if (truthy(({ const Value t28463 = ({ const Value t28462 = run9_17865; !truthy(t28462) ? t28462 : Value(!truthy(get(q2_17857, NM(1166), SITE(18709)))); }); !truthy(t28463) ? t28463 : Value(equal(gait_17866, TX(812))); }))) {
(void)({ const Value t28464 = c2_17851; ({ const Value t28465[] = {Value((0.07 * std::sin(((ph_17868 * G.TAU22_1678) + 1.0))))}; invoke(t28464, NM(629), SITE(18710), t28465, uint32_t(1)); }); });
}

double turn7_17876 = (truthy(get(q2_17857, NM(254), SITE(18714))) ? ({ double t28473 = ({ double t28471 = ({ double t28468 = (-num(({ const Value t28466 = get(o_17856, NM(950), SITE(18711)); truthy(t28466) ? t28466 : Value(0.0); }))); (t28468 * num(({ const Value t28467 = get(q2_17857, NM(950), SITE(18712)); truthy(t28467) ? t28467 : Value(0.0); }))); }); (t28471 + (moving_17864 ? ({ double t28470 = ({ double t28469 = std::sin((((ph_17868 * G.TAU22_1678) * 2.0) + 1.0)); (t28469 * (equal(name_17852, TX(1695)) ? 0.035 : 0.025)); }); (t28470 * (truthy(run9_17865) ? 2.0 : 1.0)); }) : 0.0)); }); (t28473 - (truthy(({ const Value t28472 = run9_17865; !truthy(t28472) ? t28472 : Value(!truthy(get(q2_17857, NM(608), SITE(18713)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_17878 = (std::sin((num(wag_17863) * 1.3)) * 0.5);




if (truthy(({ const bool t28474 = big4_17862; !t28474 ? Value(t28474) : get(C7_17860, NM(49), SITE(18715)); }))) {
{
(void)({ const Value t28475 = get(C7_17860, NM(49), SITE(18716)); set(c2_17851, NM(179), t28475, SITE(18717)); t28475; });
double W9_17937 = (w_17861 * 1.5);
(void)({ const double t28476 = (num(al_17872) * 0.75); set(c2_17851, NM(30), Value(t28476), SITE(18718)); t28476; });
for (Walk t28477(legs_17873); t28477.next();) { const Value t28478 = listOf(t28477.now()); Value l_17938 = element(t28478, 1.0);
{
(void)f1810(l_17938, c2_17851);
(void)({ const double t28479 = W9_17937; set(c2_17851, NM(183), Value(t28479), SITE(18719)); t28479; });
(void)({ const Value t28480 = c2_17851; invoke(t28480, NM(184), SITE(18720), nullptr, uint32_t(0)); });
}
}
(void)f1816(W9_17937, q2_17857, c2_17851, swing3_17878, run9_17865, moving_17864, o_17856);
(void)f1811(Value(function(w1818, "", 0, {Value(W9_17937), c2_17851, q2_17857}, 2)), c2_17851, bob_17870);
if (truthy(get(q2_17857, NM(608), SITE(18721)))) {
(void)f1812(Value(function(w1819, "", 0, {q2_17857, Value(W9_17937), o_17856, c2_17851}, 2)), c2_17851, q2_17857, turn7_17876, bob_17870);
} else {
if (truthy(get(q2_17857, NM(203), SITE(18722)))) {
(void)f1812(Value(function(w1820, "", 0, {Value(W9_17937), c2_17851, q2_17857, o_17856, wag_17863, Value(moving_17864), Value(ph_17868)}, 2)), c2_17851, q2_17857, turn7_17876, bob_17870);
}
}
(void)({ const Value t28481 = al_17872; set(c2_17851, NM(30), t28481, SITE(18723)); t28481; });
}
}

(void)({ const Value t28482 = get(C7_17860, NM(341), SITE(18724)); set(c2_17851, NM(179), t28482, SITE(18725)); t28482; });
for (Walk t28483(legs_17873); t28483.next();) { const Value t28484 = listOf(t28483.now()); Value i_17945 = element(t28484, 0.0); Value l_17946 = element(t28484, 1.0);
if (!truthy(double(i32(num(i_17945)) & i32(1.0)))) {
(void)f1821(i_17945, l_17946, true, q2_17857, C7_17860, c2_17851, big4_17862);
}
}
(void)({ const Value t28486 = (truthy(({ const Value t28485 = get(q2_17857, NM(153), SITE(18728)); !truthy(t28485) ? t28485 : Value(less(element(get(q2_17857, NM(153), SITE(18729)), 5.0), Value(0.08), 1)); })) ? get(C7_17860, NM(248), SITE(18726)) : get(C7_17860, NM(202), SITE(18727))); set(c2_17851, NM(179), t28486, SITE(18730)); t28486; });
(void)f1816(0.0, q2_17857, c2_17851, swing3_17878, run9_17865, moving_17864, o_17856);
if (truthy(({ const Value t28488 = ({ const Value t28487 = get(q2_17857, NM(153), SITE(18731)); !truthy(t28487) ? t28487 : element(get(q2_17857, NM(153), SITE(18732)), 5.0); }); !truthy(t28488) ? t28488 : Value(!truthy(run9_17865)); }))) {
{
const Value t28489 = listOf(get(q2_17857, NM(153), SITE(18733))); Value X_17947 = element(t28489, 0.0); Value Y_17948 = element(t28489, 1.0); Value dx_17949 = element(t28489, 2.0); Value dy_17950 = element(t28489, 3.0); Value T6_17951 = element(t28489, 5.0);
(void)({ const Value t28490 = get(C7_17860, NM(248), SITE(18734)); set(c2_17851, NM(179), t28490, SITE(18735)); t28490; });
(void)({ const Value t28491 = T6_17951; set(c2_17851, NM(183), t28491, SITE(18736)); t28491; });
(void)({ const Value t28492 = c2_17851; invoke(t28492, NM(180), SITE(18737), nullptr, uint32_t(0)); });
Value ex_17952 = add(add(X_17947, dx_17949), Value(((swing3_17878 * 0.16) * std::fabs(num(dy_17950))))); Value up6_17953 = ({ const Value t28493 = get(q2_17857, NM(614), SITE(18738)); !truthy(t28493) ? t28493 : Value(moving_17864); });
if (truthy(up6_17953)) {
{
(void)({ const Value t28494 = c2_17851; ({ const Value t28495[] = {add(X_17947, element(get(q2_17857, NM(614), SITE(18739)), 0.0)), add(Y_17948, element(get(q2_17857, NM(614), SITE(18740)), 1.0))}; invoke(t28494, NM(187), SITE(18741), t28495, uint32_t(2)); }); });
(void)({ const Value t28496 = c2_17851; ({ const Value t28497[] = {add(add(X_17947, element(get(q2_17857, NM(614), SITE(18742)), 0.0)), Value(0.02)), add(add(Y_17948, element(get(q2_17857, NM(614), SITE(18743)), 1.0)), Value(0.06))}; invoke(t28496, NM(186), SITE(18744), t28497, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t28498 = c2_17851; ({ const Value t28499[] = {ex_17952, add(Y_17948, Value((num(dy_17950) * 0.82)))}; invoke(t28498, NM(187), SITE(18745), t28499, uint32_t(2)); }); });
(void)({ const Value t28500 = c2_17851; ({ const Value t28501[] = {ex_17952, add(Y_17948, dy_17950)}; invoke(t28500, NM(186), SITE(18746), t28501, uint32_t(2)); }); });
}
}
(void)({ const Value t28502 = c2_17851; invoke(t28502, NM(184), SITE(18747), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_17857, NM(608), SITE(18748)))) {
(void)f1812(Value(function(w1823, "", 0, {C7_17860, c2_17851, q2_17857, o_17856}, 2)), c2_17851, q2_17857, turn7_17876, bob_17870);
}
(void)f1811(Value(function(w1824, "", 0, {C7_17860, c2_17851, q2_17857}, 2)), c2_17851, bob_17870);
for (Walk t28503(legs_17873); t28503.next();) { const Value t28504 = listOf(t28503.now()); Value i_17960 = element(t28504, 0.0); Value l_17961 = element(t28504, 1.0);
if (truthy(double(i32(num(i_17960)) & i32(1.0)))) {
(void)f1821(i_17960, l_17961, false, q2_17857, C7_17860, c2_17851, big4_17862);
}
}
(void)f1811(Value(function(w1825, "", 0, {q2_17857, C7_17860, c2_17851, o_17856, Value(big4_17862), name_17852}, 2)), c2_17851, bob_17870);
if (truthy(get(q2_17857, NM(608), SITE(18749)))) {
(void)f1812(Value(function(w1826, "", 0, {c2_17851, C7_17860, q2_17857, o_17856}, 2)), c2_17851, q2_17857, turn7_17876, bob_17870);
} else {
if (truthy(get(q2_17857, NM(203), SITE(18750)))) {
(void)f1812(Value(function(w1827, "", 0, {q2_17857, o_17856, Value(big4_17862), c2_17851, name_17852, C7_17860, Value(m3_17859), al_17872, Value(w_17861), wag_17863, Value(turn7_17876), Value(moving_17864), Value(ph_17868)}, 2)), c2_17851, q2_17857, turn7_17876, bob_17870);
}
}
if (truthy(({ const Value t28505 = get(q2_17857, NM(627), SITE(18751)); !truthy(t28505) ? t28505 : Value(big4_17862); }))) {
{
(void)({ const Value t28506 = get(C7_17860, NM(341), SITE(18752)); set(c2_17851, NM(179), t28506, SITE(18753)); t28506; });
(void)({ const double t28507 = (num(get(q2_17857, NM(471), SITE(18754))) * 0.1); set(c2_17851, NM(183), Value(t28507), SITE(18755)); t28507; });
(void)({ const Value t28508 = c2_17851; ({ const Value t28509[] = {get(q2_17857, NM(627), SITE(18756))}; invoke(t28508, NM(184), SITE(18757), t28509, uint32_t(1)); }); });
}
}
(void)({ const Value t28510 = c2_17851; invoke(t28510, NM(40), SITE(18758), nullptr, uint32_t(0)); });
return undefined;
}
// cyl2 56877
Value f1932(double a2_19328, Value p_19324, Value hot3_19326, Value s2_19325) { Globals& G = *now_; 
double c2_19329 = std::cos(a2_19328); double z_19330 = std::fabs(std::sin(a2_19328)); double y02_19331 = (0.2 * c2_19329); double y12_19332 = (0.62 * c2_19329); double w_19333 = 0.13; double lo_19334 = (Jmin(y02_19331, y12_19332) - ((w_19333 * z_19330) * 0.8)); double hi_19335 = (Jmax(y02_19331, y12_19332) + ((w_19333 * z_19330) * 0.8)); Value G21_19336 = ({ const Value t31317 = p_19324; ({ const Value t31318[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1768)}), listed({Value(0.45), TX(1790)}), listed({Value(1.0), TX(1789)})}; invoke(t31317, NM(266), SITE(20511), t31318, uint32_t(7)); }); });
(void)({ const Value t31319 = p_19324; ({ const Value t31320[] = {Value((-0.13)), Value(lo_19334), Value(0.26), Value((hi_19335 - lo_19334)), G21_19336, G.INK5_1952, Value(0.02)}; invoke(t31319, NM(158), SITE(20512), t31320, uint32_t(7)); }); });
{ double y_19337 = (lo_19334 + 0.02);
for (; (y_19337 < hi_19335); (void)(y_19337 = (y_19337 + 0.026))) {
(void)({ const Value t31322 = p_19324; ({ const Value t31323[] = {listed({listed({Value((-0.135)), Value(y_19337)}), listed({Value(0.135), Value(y_19337)})}), TX(1782), Value(0.007)}; invoke(t31322, NM(204), SITE(20513), t31323, uint32_t(3)); }); });
} }
if (less(hot3_19326, Value(0.02), 1)) {
(void)({ const Value t31324 = p_19324; ({ const Value t31325[] = {Value((num(hot3_19326) * 0.55)), Value(function(w1933, "", 1, {Value(lo_19334), Value(hi_19335)}, 2))}; invoke(t31324, NM(1153), SITE(20514), t31325, uint32_t(2)); }); });
}
if ((z_19330 > 0.7)) {
{
(void)({ const Value t31326 = p_19324; ({ const Value t31327[] = {Value(0.0), Value(((lo_19334 + hi_19335) / 2.0)), Value(0.085), TX(1791)}; invoke(t31326, NM(143), SITE(20515), t31327, uint32_t(4)); }); });
for (Walk t31328(listed({Value((-1.0)), Value(1.0)})); t31328.next();) { Value d_19339 = t31328.now();
(void)({ const Value t31329 = p_19324; ({ const Value t31330[] = {Value(((num(d_19339) * 0.075) - 0.04)), Value((((lo_19334 + hi_19335) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1766), G.INK5_1952, Value(0.02)}; invoke(t31329, NM(158), SITE(20516), t31330, uint32_t(7)); }); });
}
}
} else {
{
double q2_19340 = ((c2_19329 > 0.0) ? hi_19335 : lo_19334);
(void)({ const Value t31331 = p_19324; ({ const Value t31332[] = {Value((-0.11)), Value((q2_19340 - ((c2_19329 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1766), G.INK5_1952, Value(0.015)}; invoke(t31331, NM(158), SITE(20517), t31332, uint32_t(7)); }); });
(void)({ const Value t31333 = p_19324; ({ const Value t31334[] = {Value(0.01), Value((q2_19340 - ((c2_19329 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1766), G.INK5_1952, Value(0.015)}; invoke(t31333, NM(158), SITE(20518), t31334, uint32_t(7)); }); });
(void)({ const Value t31335 = p_19324; ({ const Value t31336[] = {listed({listed({Value(0.12), Value(((c2_19329 > 0.0) ? lo_19334 : hi_19335))}), listed({Value(0.1), Value(q2_19340)})}), TX(1783), Value(0.014)}; invoke(t31335, NM(204), SITE(20519), t31336, uint32_t(3)); }); });
}
}
if (((c2_19329 < 0.0) && !equal(get(s2_19325, NM(1355), SITE(20520)), Value(0.0)))) {
{
(void)({ const Value t31337 = p_19324; ({ const Value t31338[] = {Value((-0.12)), Value((lo_19334 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1955, Value(0.0)}; invoke(t31337, NM(158), SITE(20521), t31338, uint32_t(6)); }); });
(void)({ const Value t31339 = p_19324; ({ const Value t31340[] = {Value((-0.04)), Value((lo_19334 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1956, Value(0.0)}; invoke(t31339, NM(158), SITE(20522), t31340, uint32_t(6)); }); });
(void)({ const Value t31341 = p_19324; ({ const Value t31342[] = {Value((-0.13)), Value((lo_19334 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1955, Value(0.0)}; invoke(t31341, NM(158), SITE(20523), t31342, uint32_t(6)); }); });
}
}
return undefined;
}
// list5 57361
Value f1963(double gap3_19521, double k_19522, double share9_19523, Value fn_19524, Value a2_19402, Value b_19403, Value sd_19411, Value top3_19404, Value q2_19388) { Globals& G = *now_; 
{ double i_19525 = std::floor((num(a2_19402) / gap3_19521));
for (; ({ double t31837 = i_19525; (t31837 < (num(b_19403) / gap3_19521)); }); (i_19525 = (i_19525 + 1.0))) {
if (less(({ const Value t31838[] = {sd_19411, Value(k_19522), Value(i_19525)}; call(G.hash_264, undefined, t31838, uint32_t(3)); }), Value(share9_19523), 0)) {
{
double X_19526 = (num(({ double t31840 = i_19525; add(Value(t31840), ({ const Value t31839[] = {sd_19411, Value((k_19522 + 1.0)), Value(i_19525)}; call(G.hash_264, undefined, t31839, uint32_t(3)); })); })) * gap3_19521); Value t_19527 = ({ const Value t31841[] = {Value(X_19526)}; call(top3_19404, undefined, t31841, uint32_t(1)); });
if (((less(Value(X_19526), add(get(q2_19388, NM(126), SITE(20742)), Value(1.0)), 1) && (X_19526 < (num(get(q2_19388, NM(127), SITE(20743))) - 1.0))) && less(t_19527, Value(1.0), 1))) {
(void)({ const Value t31842[] = {Value(X_19526), t_19527, Value(i_19525)}; call(fn_19524, undefined, t31842, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// low9 57508
Value f1976(double q3_19681, Value z2_19619, Value world_19627, Value land2_19628) { 
return (less(z2_19619, Value(53.0), 0) ? ({ const Value t32012 = world_19627; ({ const Value t32013[] = {Value(q3_19681)}; invoke(t32012, NM(42), SITE(20838), t32013, uint32_t(1)); }); }) : ({ const Value t32014 = land2_19628; ({ const Value t32015[] = {Value(q3_19681), z2_19619}; invoke(t32014, NM(54), SITE(20839), t32015, uint32_t(2)); }); }));
}
// light5 58222
Value f2028(Value q2_20040, Value mixc17_20002, Value L5_20003) { 
return ({ const Value t32647[] = {get(L5_20003, NM(49), SITE(21326)), ({ const Value t32648 = L5_20003; ({ const Value t32649[] = {q2_20040}; invoke(t32648, NM(297), SITE(21327), t32649, uint32_t(1)); }); }), Value(0.75)}; call(mixc17_20002, undefined, t32647, uint32_t(3)); });
}
// function 58990
Value w2118(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_20376 = c.fn->held_()[0];  Value o_20586 = c[0]; 
return ({ const Value t33647[] = {({ const Value t33648 = L5_20376; ({ const Value t33649[] = {o_20586}; invoke(t33648, NM(297), SITE(21723), t33649, uint32_t(1)); }); }), ({ const Value t33650[] = {({ const Value t33651 = L5_20376; ({ const Value t33652[] = {o_20586}; invoke(t33651, NM(225), SITE(21724), t33652, uint32_t(1)); }); }), get(L5_20376, NM(262), SITE(21725)), Value(0.34)}; call(G.mixc2_2024, undefined, t33650, uint32_t(3)); }), Value((0.85 * num(get(L5_20376, NM(1402), SITE(21726)))))}; call(G.mixc2_2024, undefined, t33647, uint32_t(3)); });
}
// function 61724
Value w2177(const Call& c) { (void)c;   const Value X_21126 = c.fn->held_()[0]; const double n3_21134 = num(c.fn->held_()[1]); const double e_21136 = num(c.fn->held_()[2]); const Value h4_21131 = c.fn->held_()[3]; const Value o_21128 = c.fn->held_()[4]; const double w_21129 = num(c.fn->held_()[5]); const bool whole3_21133 = truthy(c.fn->held_()[6]);  Value u_21146 = c[0]; Value k_21147 = c[1]; 
return listed({({ Value t34521 = add(X_21126, u_21146); add(t34521, Value((equal(k_21147, Value(n3_21134)) ? (-e_21136) : (truthy(k_21147) ? (0.2 * (num(({ const Value t34520[] = {Value(94.0), k_21147}; call(h4_21131, undefined, t34520, uint32_t(2)); })) - 0.5)) : (e_21136 * 0.5))))); }), ({ Value t34522 = add(o_21128, Value(w_21129)); add(t34522, Value(f2175(k_21147, 1.0, whole3_21133, h4_21131, w_21129))); })});
}
// function 61884
Value w2198(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value R5_21057 = c.fn->held_()[1]; const Value out10_21055 = c.fn->held_()[2];  Value i_21289 = c[0]; Value X_21290 = c[1]; Value h4_21291 = c[2]; 
for (Walk t34663(listed({listed({L5_21056, Value(0.0)}), listed({R5_21057, Value(1.0)})})); t34663.next();) { const Value t34664 = listOf(t34663.now()); Value e_21292 = element(t34664, 0.0); Value j_21293 = element(t34664, 1.0);
if (less(({ const Value t34665[] = {j_21293}; call(h4_21291, undefined, t34665, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_21294 = ({ double t34667 = (0.5 + (1.5 * num(({ const Value t34666[] = {j_21293, Value(1.0)}; call(h4_21291, undefined, t34666, uint32_t(2)); })))); (t34667 * (less(e_21292, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_21295 = (5.0 + (9.0 * num(({ const Value t34668[] = {j_21293, Value(2.0)}; call(h4_21291, undefined, t34668, uint32_t(2)); }))));
for (Walk t34669(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t34669.next();) { const Value t34670 = listOf(t34669.now()); Value k_21296 = element(t34670, 0.0); Value q3_21297 = element(t34670, 1.0);
(void)({ const Value t34671 = out10_21055; ({ const Value t34672[] = {made(SHAPE(410), {listed({listed({X_21290, e_21292}), listed({add(X_21290, Value((l_21295 * num(k_21296)))), e_21292}), listed({add(X_21290, Value(((l_21295 * num(k_21296)) * 0.7))), add(e_21292, Value(((w_21294 * num(k_21296)) * 0.8)))}), listed({add(X_21290, Value(((l_21295 * num(k_21296)) * 0.35))), add(e_21292, Value((w_21294 * num(k_21296))))})}), ({ const Value t34673[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_21297))))}; call(G.dim_2106, undefined, t34673, uint32_t(2)); })})}; invoke(t34671, NM(2), SITE(22196), t34672, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t34674[] = {Value(5.0)}; call(h4_21291, undefined, t34674, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t34677 = ((-5.0) + (6.0 * num(({ const Value t34675[] = {Value(6.0)}; call(h4_21291, undefined, t34675, uint32_t(1)); })))); double t34678 = (3.0 + (3.0 * num(({ const Value t34676[] = {Value(7.0)}; call(h4_21291, undefined, t34676, uint32_t(1)); })))); f2162(X_21290, Value(t34677), t34678, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_21055); });
}
return undefined;
}
// quad2 62155
Value f2233(Value X_21576, double W9_21577, Value o0_21578, Value o1_21579, double y_21580, double t_21581, Value col_21582, Value PX_21536, Value PY_21537, Value m3_21538, Value c2_21535, Value w_21539) { 

(void)({ const Value t35100 = col_21582; set(c2_21535, NM(27), t35100, SITE(22437)); t35100; });
(void)({ const Value t35101 = c2_21535; invoke(t35101, NM(180), SITE(22438), nullptr, uint32_t(0)); });
(void)({ const Value t35102 = c2_21535; ({ Arr* t35103 = array(1); spread(t35103, f2234(X_21576, o0_21578, y_21580, PX_21536, PY_21537, m3_21538, w_21539)); const Value t35103r = invoke(t35102, NM(187), SITE(22439), t35103->a, uint32_t(t35103->n)); keep(t35103); t35103r; }); });
(void)({ const Value t35104 = c2_21535; ({ Arr* t35105 = array(1); spread(t35105, f2234(X_21576, o1_21579, y_21580, PX_21536, PY_21537, m3_21538, w_21539)); const Value t35105r = invoke(t35104, NM(186), SITE(22440), t35105->a, uint32_t(t35105->n)); keep(t35105); t35105r; }); });
(void)({ const Value t35106 = c2_21535; ({ Arr* t35107 = array(1); spread(t35107, f2234(add(X_21576, Value(W9_21577)), o1_21579, (y_21580 + t_21581), PX_21536, PY_21537, m3_21538, w_21539)); const Value t35107r = invoke(t35106, NM(186), SITE(22441), t35107->a, uint32_t(t35107->n)); keep(t35107); t35107r; }); });
(void)({ const Value t35108 = c2_21535; ({ Arr* t35109 = array(1); spread(t35109, f2234(add(X_21576, Value(W9_21577)), o0_21578, (y_21580 + t_21581), PX_21536, PY_21537, m3_21538, w_21539)); const Value t35109r = invoke(t35108, NM(186), SITE(22442), t35109->a, uint32_t(t35109->n)); keep(t35109); t35109r; }); });
(void)({ const Value t35110 = c2_21535; invoke(t35110, NM(185), SITE(22443), nullptr, uint32_t(0)); });
(void)({ const Value t35111 = c2_21535; invoke(t35111, NM(182), SITE(22444), nullptr, uint32_t(0)); });
return undefined;
}
// function 66913
Value w2639(const Call& c) { (void)c;   Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_21663 = c.fn->held_()[2]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_24528 = c[0]; Value z_24529 = c[1]; 
return listed({f2528(s3_24528, z_24529, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ const Value t42575 = world_21663; ({ const Value t42576[] = {s3_24528}; invoke(t42575, NM(42), SITE(26915), t42576, uint32_t(1)); }); }), z_24529, yh_21694, H0_21691, f3_21682, dz_21674))});
}
// function 66913
Value w2640(const Call& c) { (void)c;   Box* mine6_21929 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24530 = c[0]; 
return ({ const Value t42577 = mine6_21929->v; ({ const Value t42578[] = {q2_24530}; invoke(t42577, NM(313), SITE(26916), t42578, uint32_t(1)); }); });
}
// put7 72437
Value f2776(Value up6_25406, Value c2_25399, Value low9_25407, Value css12_25400, Value K2_25398, Value mid5_25408) { 
if (less(lengthOf(up6_25406, SITE(28224)), Value(2.0), 1)) {
{
(void)({ const Value t44479 = c2_25399; invoke(t44479, NM(180), SITE(28225), nullptr, uint32_t(0)); });
(void)({ const Value t44480 = up6_25406; ({ const Value t44481[] = {Value(function(w2777, "", 2, {c2_25399}, 2))}; invoke(t44480, NM(21), SITE(28226), t44481, uint32_t(1)); }); });
for (Walk t44482(({ const Value t44485 = ({ const Value t44484 = low9_25407; invoke(t44484, NM(232), SITE(28227), nullptr, uint32_t(0)); }); invoke(t44485, NM(222), SITE(28228), nullptr, uint32_t(0)); })); t44482.next();) { const Value t44483 = listOf(t44482.now()); Value x_25413 = element(t44483, 0.0); Value y_25414 = element(t44483, 1.0);
(void)({ const Value t44486 = c2_25399; ({ const Value t44487[] = {x_25413, y_25414}; invoke(t44486, NM(186), SITE(28229), t44487, uint32_t(2)); }); });
}
(void)({ const Value t44488 = c2_25399; invoke(t44488, NM(185), SITE(28230), nullptr, uint32_t(0)); });
(void)({ const Value t44496 = ({ const Value t44489[] = {({ const Value t44490 = K2_25398; ({ const Value t44491[] = {Value(600.0), ({ const Value t44492 = K2_25398; ({ const Value t44493[] = {({ const Value t44494 = get(K2_25398, NM(192), SITE(28231)); ({ const Value t44495[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t44494, NM(297), SITE(28232), t44495, uint32_t(1)); }); }), Value(0.8)}; invoke(t44492, NM(310), SITE(28233), t44493, uint32_t(2)); }); })}; invoke(t44490, NM(313), SITE(28234), t44491, uint32_t(2)); }); }), Value(0.9)}; call(css12_25400, undefined, t44489, uint32_t(2)); }); set(c2_25399, NM(27), t44496, SITE(28235)); t44496; });
(void)({ const Value t44497 = c2_25399; invoke(t44497, NM(182), SITE(28236), nullptr, uint32_t(0)); });
(void)({ const Value t44498 = c2_25399; invoke(t44498, NM(180), SITE(28237), nullptr, uint32_t(0)); });
(void)({ const Value t44499 = mid5_25408; ({ const Value t44500[] = {Value(function(w2778, "", 2, {c2_25399}, 2))}; invoke(t44499, NM(21), SITE(28238), t44500, uint32_t(1)); }); });
(void)({ const Value t44506 = ({ const Value t44501[] = {({ const Value t44502 = K2_25398; ({ const Value t44503[] = {Value(600.0), ({ const Value t44504 = get(K2_25398, NM(192), SITE(28239)); ({ const Value t44505[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t44504, NM(297), SITE(28240), t44505, uint32_t(1)); }); })}; invoke(t44502, NM(313), SITE(28241), t44503, uint32_t(2)); }); }), Value(0.5)}; call(css12_25400, undefined, t44501, uint32_t(2)); }); set(c2_25399, NM(179), t44506, SITE(28242)); t44506; });
(void)({ const double t44507 = 0.9; set(c2_25399, NM(183), Value(t44507), SITE(28243)); t44507; });
(void)({ const Value t44508 = c2_25399; invoke(t44508, NM(184), SITE(28244), nullptr, uint32_t(0)); });
}
}
(void)({ const double t44511 = ({ const double t44510 = ({ const double t44509 = 0.0; set(mid5_25408, NM(55), Value(t44509), SITE(28245)); t44509; }); set(low9_25407, NM(55), Value(t44510), SITE(28246)); t44510; }); set(up6_25406, NM(55), Value(t44511), SITE(28247)); t44511; });
return undefined;
}
// function 72457
Value w2780(const Call& c) { (void)c;     Value R5_25426 = c[0]; 
return Value((truthy(get(R5_25426, NM(48), SITE(28252))) ? 1.0 : 0.0));
}
// hid 77735
Value f2900(Value X_26267, Value K2_26246) { 
return ({ const Value t46323 = get(K2_26246, NM(218), SITE(29368)); ({ const Value t46324[] = {Value(function(w2901, "", 1, {X_26267}, 2))}; invoke(t46323, NM(56), SITE(29369), t46324, uint32_t(1)); }); });
}
Value w2900(const Call& c) { (void)c; const Value K2_26246 = c.fn->held_()[0]; return Value(f2900(c[0], K2_26246)); }
// function 81176
Value w3008(const Call& c) { (void)c;   const Value w_26995 = c.fn->held_()[0]; const double H6_27032 = num(c.fn->held_()[1]);  Value __27033 = c[0]; Value e_27034 = c[1]; 
return listed({listed({Value((num(w_26995) * (0.04 + (0.185 * num(e_27034))))), Value((H6_27032 + 0.3))}), listed({Value((num(w_26995) * (0.04 + (0.185 * num(e_27034))))), Value((H6_27032 + (truthy(Jmod(num(e_27034), 2.0)) ? 1.9 : 1.6)))})});
}
// wall 81969
Value f3050(Value K2_27339, Value z_27340, Value i0_27341, Value N9_27342, Value x02_27343, Value dx_27344, Value SP_27345, Value Y_27346) { Globals& G = *now_; 
const Value t48524 = K2_27339; needObject(t48524); Value c2_27347 = get(t48524, NM(160), SITE(30696)); Value L5_27348 = get(t48524, NM(192), SITE(30697)); Value css12_27349 = get(t48524, NM(263), SITE(30698)); Value mixc17_27350 = get(t48524, NM(264), SITE(30699)); Value tone3_27351 = get(t48524, NM(313), SITE(30700)); Value world_27352 = get(t48524, NM(150), SITE(30701)); Value sd_27353 = add(get(world_27352, NM(137), SITE(30702)), z_27340); double m3_27354 = ({ Value t48525 = get(K2_27339, NM(202), SITE(30703)); (num(t48525) / num(add(z_27340, get(K2_27339, NM(314), SITE(30704))))); }); bool deepRow_27355 = less(z_27340, Value(100.0), 1); double G21_27356 = (deepRow_27355 ? 7.5 : (less(z_27340, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_27357 = (deepRow_27355 ? listed({Value(9.0), Value(8.5)}) : (less(z_27340, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_27358 = Value(array()); Value share9_27359 = ({ const Value t48527 = get(K2_27339, NM(79), SITE(30707)); Value t48526 = get(t48527, NM(1662), SITE(30705)); if (!truthy(t48526)) { t48526 = construct(global(NM(439), SITE(30708)), nullptr, uint32_t(0)); set(t48527, NM(1662), t48526, SITE(30706)); } t48526; }); Value block7_27360 = ({ const Value t48530 = ({ const Value t48528 = get(K2_27339, NM(218), SITE(30709)); ({ const Value t48529[] = {Value(function(w3051, "", 1, {z_27340}, 2))}; invoke(t48528, NM(53), SITE(30710), t48529, uint32_t(1)); }); }); ({ const Value t48531[] = {Value(function(w3052, "", 1, {}, 2))}; invoke(t48530, NM(16), SITE(30711), t48531, uint32_t(1)); }); });
{ double k_27369 = (std::floor(((num(i0_27341) * num(dx_27344)) / G21_27356)) - 1.0);
for (; ({ double t48533 = k_27369; (t48533 <= (std::ceil(((num(add(i0_27341, N9_27342)) * num(dx_27344)) / G21_27356)) + 1.0)); }); (k_27369 = (k_27369 + 1.0))) {
{
double X_27370 = (k_27369 * G21_27356); Value key7_27371 = add(add(Value(k_27369), TX(129)), z_27340);
Value h4_27372 = ({ const Value t48534 = share9_27359; ({ const Value t48535[] = {key7_27371}; invoke(t48534, NM(197), SITE(30712), t48535, uint32_t(1)); }); });
if (({ Value t48536 = h4_27372; equal(t48536, ({ 0.0; undefined; })); })) {
{
Value a2_27373 = ({ const Value t48537 = world_27352; ({ const Value t48538[] = {Value(X_27370), Value(function(w3053, "", 1, {}, 2))}; invoke(t48537, NM(329), SITE(30713), t48538, uint32_t(2)); }); }); double g2_27374 = ({ double t48541 = (num(({ const Value t48539[] = {sd_27353, Value(1940.0), Value((X_27370 / 150.0))}; call(G.noise_265, undefined, t48539, uint32_t(3)); })) * 0.9); (t48541 + (num(({ const Value t48540[] = {sd_27353, Value(1941.0), Value((X_27370 / 47.0))}; call(G.noise_265, undefined, t48540, uint32_t(3)); })) * 0.4)); });
(void)(h4_27372 = Value((less(a2_27373, Value(0.05), 0) ? 0.0 : ({ double t48555 = ({ double t48551 = ({ Value t48546 = ({ const Value t48542[] = {Value(g2_27374), Value((0.62 - (1.25 * num(a2_27373)))), Value((0.95 - (1.25 * num(a2_27373))))}; call(G.ease_263, undefined, t48542, uint32_t(3)); }); (num(t48546) * num(({ const Value t48543[] = {({ const Value t48544 = get(K2_27339, NM(79), SITE(30714)); ({ const Value t48545[] = {Value(X_27370), z_27340}; invoke(t48544, NM(399), SITE(30715), t48545, uint32_t(2)); }); })}; call(G.clamp4_260, undefined, t48543, uint32_t(1)); }))); }); (t48551 * ((less(({ const Value t48547 = get(K2_27339, NM(79), SITE(30716)); ({ const Value t48548[] = {Value(X_27370), z_27340}; invoke(t48547, NM(333), SITE(30717), t48548, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t48549 = get(K2_27339, NM(79), SITE(30718)); ({ const Value t48550[] = {Value(X_27370), z_27340}; invoke(t48549, NM(54), SITE(30719), t48550, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t48555 * num(({ Value t48554 = element(tall2_27357, 0.0); add(t48554, Value(({ Value t48553 = element(tall2_27357, 1.0); (num(t48553) * num(({ const Value t48552[] = {sd_27353, Value(1942.0), Value(k_27369)}; call(G.hash_264, undefined, t48552, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_27359, NM(198), SITE(30720)), Value(4000.0), 1)) {
(void)({ const Value t48556 = share9_27359; invoke(t48556, NM(199), SITE(30721), nullptr, uint32_t(0)); });
}
(void)({ const Value t48557 = share9_27359; ({ const Value t48558[] = {key7_27371, h4_27372}; invoke(t48557, NM(200), SITE(30722), t48558, uint32_t(2)); }); });
}
}
for (Walk t48559(block7_27360); t48559.next();) { const Value t48560 = listOf(t48559.now()); Value p_27376 = element(t48560, 0.0); Value q2_27377 = element(t48560, 1.0);
{
double e_27378 = ({ double t48561 = (num(p_27376) - X_27370); Jmax(t48561, (X_27370 - num(q2_27377))); });
if ((e_27378 < 26.0)) {
(void)(h4_27372 = Value(({ Value t48563 = h4_27372; (num(t48563) * num(({ const Value t48562[] = {Value((e_27378 / 26.0))}; call(G.clamp4_260, undefined, t48562, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t48564 = l_27358; ({ const Value t48565[] = {listed({({ const Value t48566 = K2_27339; ({ const Value t48567[] = {Value(X_27370), z_27340}; invoke(t48566, NM(323), SITE(30723), t48567, uint32_t(2)); }); }), element(Y_27346, ({ const Value t48568[] = {Value((Jround((X_27370 / num(dx_27344))) - num(i0_27341))), Value(0.0), Value((num(N9_27342) - 1.0))}; call(G.clamp4_260, undefined, t48568, uint32_t(3)); })), h4_27372, Value(k_27369)})}; invoke(t48564, NM(2), SITE(30724), t48565, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t48569 = l_27358; ({ const Value t48570[] = {Value(function(w3054, "", 1, {tall2_27357}, 2))}; invoke(t48569, NM(56), SITE(30725), t48570, uint32_t(1)); }); }))) {
return undefined;
}
double W9_27361 = (G21_27356 * m3_27354); Value leaf4_27362 = ({ const Value t48571[] = {({ const Value t48572[] = {z_27340, ({ const Value t48573 = L5_27348; ({ const Value t48574[] = {(deepRow_27355 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_27340, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t48573, NM(297), SITE(30726), t48574, uint32_t(1)); }); })}; call(tone3_27351, undefined, t48572, uint32_t(2)); }), get(L5_27348, NM(79), SITE(30727)), Value((0.12 + (0.4 * (1.0 - num(get(L5_27348, NM(293), SITE(30728)))))))}; call(mixc17_27350, undefined, t48571, uint32_t(3)); }); Value deep4_27363 = ({ const Value t48575[] = {leaf4_27362, ({ const Value t48576[] = {get(L5_27348, NM(79), SITE(30729)), G.BLACK12_2699, Value(0.3)}; call(mixc17_27350, undefined, t48576, uint32_t(3)); }), Value(0.48)}; call(mixc17_27350, undefined, t48575, uint32_t(3)); }); double ys_27364 = num(({ const Value t48577 = global(NM(14), SITE(30730)); ({ Arr* t48578 = array(1); spread(t48578, ({ const Value t48579 = l_27358; ({ const Value t48580[] = {Value(function(w3055, "", 1, {Value(m3_27354)}, 2))}; invoke(t48579, NM(16), SITE(30731), t48580, uint32_t(1)); }); })); const Value t48578r = invoke(t48577, NM(252), SITE(30732), t48578->a, uint32_t(t48578->n)); keep(t48578); t48578r; }); })); Value g_27365 = ({ const Value t48581 = c2_27347; ({ const Value t48582[] = {Value(0.0), Value(ys_27364), Value(0.0), ({ const Value t48583 = global(NM(14), SITE(30733)); ({ Arr* t48584 = array(1); spread(t48584, ({ const Value t48585 = l_27358; ({ const Value t48586[] = {Value(function(w3056, "", 1, {}, 2))}; invoke(t48585, NM(16), SITE(30734), t48586, uint32_t(1)); }); })); const Value t48584r = invoke(t48583, NM(251), SITE(30735), t48584->a, uint32_t(t48584->n)); keep(t48584); t48584r; }); })}; invoke(t48581, NM(295), SITE(30736), t48582, uint32_t(4)); }); });
(void)({ const Value t48587 = g_27365; ({ const Value t48588[] = {Value(0.0), ({ const Value t48589[] = {leaf4_27362}; call(css12_27349, undefined, t48589, uint32_t(1)); })}; invoke(t48587, NM(45), SITE(30737), t48588, uint32_t(2)); }); });
(void)({ const Value t48590 = g_27365; ({ const Value t48591[] = {Value(0.45), ({ const Value t48592[] = {({ const Value t48593[] = {leaf4_27362, deep4_27363, Value(0.4)}; call(mixc17_27350, undefined, t48593, uint32_t(3)); })}; call(css12_27349, undefined, t48592, uint32_t(1)); })}; invoke(t48590, NM(45), SITE(30738), t48591, uint32_t(2)); }); });
(void)({ const Value t48594 = g_27365; ({ const Value t48595[] = {Value(1.0), ({ const Value t48596[] = {deep4_27363}; call(css12_27349, undefined, t48596, uint32_t(1)); })}; invoke(t48594, NM(45), SITE(30739), t48595, uint32_t(2)); }); });

(void)({ const Value t48597 = c2_27347; invoke(t48597, NM(180), SITE(30740), nullptr, uint32_t(0)); });
for (Walk t48598(l_27358); t48598.next();) { const Value t48599 = listOf(t48598.now()); Value x_27383 = element(t48599, 0.0); Value y_27384 = element(t48599, 1.0); Value h4_27385 = element(t48599, 2.0); Value k_27386 = element(t48599, 3.0);
{
if (((less(h4_27385, Value((num(element(tall2_27357, 0.0)) * 0.5)), 0) || less(x_27383, Value((num(get(get(K2_27339, NM(113), SITE(30741)), NM(7), SITE(30742))) - (W9_27361 * 2.0))), 0)) || less(x_27383, add(get(K2_27339, NM(327), SITE(30743)), Value((W9_27361 * 2.0))), 1))) {
continue;
}
double b_27388 = (num(h4_27385) * m3_27354);
(void)({ const Value t48600 = c2_27347; ({ const Value t48601[] = {Value((num(x_27383) - (W9_27361 * 0.75))), add(y_27384, Value(2.0))}; invoke(t48600, NM(187), SITE(30744), t48601, uint32_t(2)); }); });
(void)({ const Value t48602 = c2_27347; ({ const Value t48603[] = {Value((num(x_27383) - (W9_27361 * 0.5))), Value((num(y_27384) - (b_27388 * 0.6)))}; invoke(t48602, NM(186), SITE(30745), t48603, uint32_t(2)); }); });
(void)({ const Value t48604 = c2_27347; ({ const Value t48605[] = {add(x_27383, Value((W9_27361 * 0.5))), Value((num(y_27384) - (b_27388 * 0.6)))}; invoke(t48604, NM(186), SITE(30746), t48605, uint32_t(2)); }); });
(void)({ const Value t48606 = c2_27347; ({ const Value t48607[] = {add(x_27383, Value((W9_27361 * 0.75))), add(y_27384, Value(2.0))}; invoke(t48606, NM(186), SITE(30747), t48607, uint32_t(2)); }); });
(void)({ const Value t48608 = c2_27347; invoke(t48608, NM(185), SITE(30748), nullptr, uint32_t(0)); });
{ double e_27390 = 0.0;
for (; (e_27390 < 3.0); (e_27390 = (e_27390 + 1.0))) {
{
double w_27391 = (W9_27361 * (0.42 + (0.4 * num(f3058(e_27390, sd_27353, k_27386))))); double v_27392 = (b_27388 * (0.16 + (0.12 * num(f3058((e_27390 + 3.0), sd_27353, k_27386))))); Value X_27393 = ({ Value t48610 = add(x_27383, Value((((e_27390 - 1.0) * W9_27361) * 0.42))); add(t48610, Value((((num(f3058((e_27390 + 6.0), sd_27353, k_27386)) - 0.5) * W9_27361) * 0.3))); }); double T6_27394 = (num(y_27384) - (b_27388 * ((e_27390 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f3058((e_27390 + 9.0), sd_27353, k_27386)))))));
(void)({ const Value t48611 = c2_27347; ({ const Value t48612[] = {add(X_27393, Value(w_27391)), Value(T6_27394)}; invoke(t48611, NM(187), SITE(30749), t48612, uint32_t(2)); }); });
(void)({ const Value t48613 = c2_27347; ({ const Value t48614[] = {X_27393, Value(T6_27394), Value(w_27391), Value(v_27392), Value(0.0), Value(0.0), Value(G.TAU41_2696)}; invoke(t48613, NM(181), SITE(30750), t48614, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t48615 = g_27365; set(c2_27347, NM(27), t48615, SITE(30751)); t48615; });
(void)({ const Value t48616 = c2_27347; invoke(t48616, NM(182), SITE(30752), nullptr, uint32_t(0)); });
(void)({ const Value t48617 = c2_27347; invoke(t48617, NM(180), SITE(30753), nullptr, uint32_t(0)); });
for (Walk t48618(l_27358); t48618.next();) { Value q2_27395 = t48618.now();
{
if (((less(z_27340, Value(80.0), 0) || less(element(q2_27395, 2.0), Value(2.4), 0)) || !f3057(q2_27395, K2_27339, W9_27361))) {
continue;
}
{ Box* e_27396 = box(Value(0.0));
for (bool t48619 = false;; t48619 = true) { if (t48619) { e_27396 = box(e_27396->v); (e_27396->v = Value((num(e_27396->v) + 1.0)));
 } if (!less(e_27396->v, Value(2.0), 0)) break;
{

if (less(f3059(0.0, sd_27353, q2_27395, e_27396), Value(0.72), 1)) {
continue;
}
double w_27398 = (W9_27361 * (0.3 + (0.28 * num(f3059(1.0, sd_27353, q2_27395, e_27396))))); Value x_27399 = ({ Value t48620 = element(q2_27395, 0.0); add(t48620, Value(((num(f3059(2.0, sd_27353, q2_27395, e_27396)) - 0.5) * W9_27361))); }); double y_27400 = ({ Value t48622 = element(q2_27395, 1.0); (num(t48622) - ({ double t48621 = (num(element(q2_27395, 2.0)) * m3_27354); (t48621 * (0.24 + (0.42 * num(f3059(3.0, sd_27353, q2_27395, e_27396))))); })); });
(void)({ const Value t48623 = c2_27347; ({ const Value t48624[] = {Value((num(x_27399) - w_27398)), Value((y_27400 + (w_27398 * 0.4)))}; invoke(t48623, NM(187), SITE(30754), t48624, uint32_t(2)); }); });
(void)({ const Value t48625 = c2_27347; ({ const Value t48626[] = {Value((num(x_27399) - (w_27398 * 0.9))), Value((y_27400 - (w_27398 * 0.3))), Value((num(x_27399) - (w_27398 * 0.3))), Value((y_27400 - (w_27398 * 0.5))), add(x_27399, Value((w_27398 * 0.1))), Value((y_27400 - (w_27398 * 0.44)))}; invoke(t48625, NM(244), SITE(30755), t48626, uint32_t(6)); }); });
(void)({ const Value t48627 = c2_27347; ({ const Value t48628[] = {add(x_27399, Value((w_27398 * 0.6))), Value((y_27400 - (w_27398 * 0.4))), add(x_27399, Value(w_27398)), Value(y_27400), add(x_27399, Value(w_27398)), Value((y_27400 + (w_27398 * 0.3)))}; invoke(t48627, NM(244), SITE(30756), t48628, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t48633 = ({ const Value t48629[] = {({ const Value t48630[] = {leaf4_27362, ({ const Value t48631 = L5_27348; ({ const Value t48632[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t48631, NM(297), SITE(30757), t48632, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_27350, undefined, t48630, uint32_t(3)); }), Value(((0.5 * num(get(L5_27348, NM(293), SITE(30758)))) + 0.08))}; call(css12_27349, undefined, t48629, uint32_t(2)); }); set(c2_27347, NM(179), t48633, SITE(30759)); t48633; });
(void)({ const double t48634 = 0.9; set(c2_27347, NM(183), Value(t48634), SITE(30760)); t48634; });
(void)({ const Value t48635 = c2_27347; invoke(t48635, NM(184), SITE(30761), nullptr, uint32_t(0)); });
if (!deepRow_27355) {
return undefined;
}
(void)({ const Value t48636 = c2_27347; invoke(t48636, NM(180), SITE(30762), nullptr, uint32_t(0)); });
for (Walk t48637(l_27358); t48637.next();) { Value q2_27402 = t48637.now();
{
if (((less(element(q2_27402, 2.0), Value(6.0), 0) || !f3057(q2_27402, K2_27339, W9_27361)) || less(({ const Value t48638[] = {sd_27353, Value(1947.0), element(q2_27402, 3.0)}; call(G.hash_264, undefined, t48638, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_27403 = ({ Value t48640 = element(q2_27402, 0.0); add(t48640, Value(((num(({ const Value t48639[] = {sd_27353, Value(1948.0), element(q2_27402, 3.0)}; call(G.hash_264, undefined, t48639, uint32_t(3)); })) - 0.5) * W9_27361))); }); double w_27404 = ((0.14 + (0.2 * num(({ const Value t48641[] = {sd_27353, Value(1949.0), element(q2_27402, 3.0)}; call(G.hash_264, undefined, t48641, uint32_t(3)); })))) * m3_27354); double h4_27405 = ({ double t48643 = (num(element(q2_27402, 2.0)) * m3_27354); (t48643 * (0.42 + (0.2 * num(({ const Value t48642[] = {sd_27353, Value(1938.0), element(q2_27402, 3.0)}; call(G.hash_264, undefined, t48642, uint32_t(3)); }))))); });
(void)({ const Value t48644 = c2_27347; ({ const Value t48645[] = {Value((num(x_27403) - (w_27404 * 1.8))), add(element(q2_27402, 1.0), Value(2.0))}; invoke(t48644, NM(187), SITE(30763), t48645, uint32_t(2)); }); });
(void)({ const Value t48646 = c2_27347; ({ const Value t48647[] = {Value((num(x_27403) - (w_27404 * 0.7))), Value((num(element(q2_27402, 1.0)) - (h4_27405 * 0.3)))}; invoke(t48646, NM(186), SITE(30764), t48647, uint32_t(2)); }); });
(void)({ const Value t48648 = c2_27347; ({ const Value t48649[] = {Value((num(x_27403) - (w_27404 * 0.5))), Value((num(element(q2_27402, 1.0)) - h4_27405))}; invoke(t48648, NM(186), SITE(30765), t48649, uint32_t(2)); }); });
(void)({ const Value t48650 = c2_27347; ({ const Value t48651[] = {add(x_27403, Value((w_27404 * 0.5))), Value((num(element(q2_27402, 1.0)) - h4_27405))}; invoke(t48650, NM(186), SITE(30766), t48651, uint32_t(2)); }); });
(void)({ const Value t48652 = c2_27347; ({ const Value t48653[] = {add(x_27403, Value((w_27404 * 0.7))), Value((num(element(q2_27402, 1.0)) - (h4_27405 * 0.3)))}; invoke(t48652, NM(186), SITE(30767), t48653, uint32_t(2)); }); });
(void)({ const Value t48654 = c2_27347; ({ const Value t48655[] = {add(x_27403, Value((w_27404 * 1.8))), add(element(q2_27402, 1.0), Value(2.0))}; invoke(t48654, NM(186), SITE(30768), t48655, uint32_t(2)); }); });
}
}
(void)({ const Value t48661 = ({ const Value t48656[] = {({ const Value t48657[] = {({ const Value t48658[] = {z_27340, ({ const Value t48659 = L5_27348; ({ const Value t48660[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t48659, NM(297), SITE(30769), t48660, uint32_t(1)); }); })}; call(tone3_27351, undefined, t48658, uint32_t(2)); }), get(L5_27348, NM(79), SITE(30770)), Value((0.34 + (0.4 * (1.0 - num(get(L5_27348, NM(293), SITE(30771)))))))}; call(mixc17_27350, undefined, t48657, uint32_t(3)); }), Value(0.75)}; call(css12_27349, undefined, t48656, uint32_t(2)); }); set(c2_27347, NM(27), t48661, SITE(30772)); t48661; });
(void)({ const Value t48662 = c2_27347; invoke(t48662, NM(182), SITE(30773), nullptr, uint32_t(0)); });
(void)({ const Value t48663 = c2_27347; invoke(t48663, NM(180), SITE(30774), nullptr, uint32_t(0)); });
for (Walk t48664(l_27358); t48664.next();) { Value q2_27406 = t48664.now();
{
if ((less(element(q2_27406, 2.0), Value(5.0), 0) || !f3057(q2_27406, K2_27339, W9_27361))) {
continue;
}
{ Box* e_27407 = box(Value(0.0));
for (bool t48665 = false;; t48665 = true) { if (t48665) { e_27407 = box(e_27407->v); (e_27407->v = Value((num(e_27407->v) + 1.0)));
 } if (!less(e_27407->v, Value(2.0), 0)) break;
{

if (less(f3060(0.0, sd_27353, q2_27406, e_27407), Value(0.4), 1)) {
continue;
}
Value x_27409 = ({ Value t48666 = element(q2_27406, 0.0); add(t48666, Value(((num(f3060(1.0, sd_27353, q2_27406, e_27407)) - 0.5) * W9_27361))); }); double y_27410 = ({ Value t48668 = element(q2_27406, 1.0); (num(t48668) - ({ double t48667 = (num(element(q2_27406, 2.0)) * m3_27354); (t48667 * (0.55 + (0.2 * num(f3060(2.0, sd_27353, q2_27406, e_27407))))); })); }); double h4_27411 = ({ double t48669 = (num(element(q2_27406, 2.0)) * m3_27354); (t48669 * (0.2 + (0.3 * num(f3060(3.0, sd_27353, q2_27406, e_27407))))); });
(void)({ const Value t48670 = c2_27347; ({ const Value t48671[] = {x_27409, Value(y_27410)}; invoke(t48670, NM(187), SITE(30775), t48671, uint32_t(2)); }); });
(void)({ const Value t48672 = c2_27347; ({ const Value t48673[] = {add(x_27409, Value(1.5)), Value((y_27410 + (h4_27411 * 0.5))), add(x_27409, Value((0.8 * std::sin(num(({ double t48674 = (num(get(K2_27339, NM(154), SITE(30776))) * 0.7); add(Value(t48674), element(q2_27406, 3.0)); })))))), Value((y_27410 + h4_27411))}; invoke(t48672, NM(243), SITE(30777), t48673, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t48677 = ({ const Value t48675[] = {({ const Value t48676[] = {leaf4_27362, G.BLACK12_2699, Value(0.45)}; call(mixc17_27350, undefined, t48676, uint32_t(3)); }), Value(0.7)}; call(css12_27349, undefined, t48675, uint32_t(2)); }); set(c2_27347, NM(179), t48677, SITE(30778)); t48677; });
(void)({ const double t48678 = 0.8; set(c2_27347, NM(183), Value(t48678), SITE(30779)); t48678; });
(void)({ const Value t48679 = c2_27347; invoke(t48679, NM(184), SITE(30780), nullptr, uint32_t(0)); });
return undefined;
}
// function 84060
Value w3105(const Call& c) { (void)c;     Value q2_27841 = c[0]; 
return ({ const Value t49628 = get(q2_27841, NM(1672), SITE(31337)); truthy(t49628) ? t49628 : Value(0.0); });
}
// r 90266
Value f3221(double e_28958, Value world_28938, Value n3_28929, Box* i_28949) { Globals& G = *now_; 
return ({ const Value t51974[] = {get(world_28938, NM(137), SITE(32627)), Value(((1730.0 + e_28958) + (num(n3_28929) * 7.0))), i_28949->v}; call(G.hash_264, undefined, t51974, uint32_t(3)); });
}
// function 91209
Value w3227(const Call& c) { (void)c;   const Value c2_29054 = c.fn->held_()[0]; const Value P15_29046 = c.fn->held_()[1]; const Value a2_29047 = c.fn->held_()[2]; const Value h4_29048 = c.fn->held_()[3];  const Value t52145 = listOf(c[0]); Value x_29056 = element(t52145, 0.0); Value y_29057 = element(t52145, 1.0); Value i_29058 = c[1]; 
return ({ const Value t52146 = c2_29054; const Value t52147 = element(t52146, (truthy(i_29058) ? TX(116) : TX(117))); ({ const Value t52148[] = {({ const Value t52149 = P15_29046; ({ const Value t52150[] = {add(a2_29047, Value((num(x_29056) * num(h4_29048))))}; invoke(t52149, NM(114), SITE(32743), t52150, uint32_t(1)); }); }), ({ const Value t52151 = P15_29046; ({ const Value t52152[] = {Value((num(y_29057) * num(h4_29048)))}; invoke(t52151, NM(271), SITE(32744), t52152, uint32_t(1)); }); })}; call(t52147, t52146, t52148, uint32_t(2)); }); });
}
// function 97285
Value w3344(const Call& c) { (void)c;     Value v_30038 = c[0]; 
return Value((num(v_30038) * 0.7));
}
// mirror5 97464
Value f3362(Value K2_30148, Value Q6_30149, Value D10_30150, double X_30151, Value z_30152, Value o_30153) { 
Value g_30154 = ({ const Value t54725 = Q6_30149; ({ const Value t54726[] = {Value(X_30151)}; invoke(t54725, NM(392), SITE(34231), t54726, uint32_t(1)); }); }); double w_30155 = (num(g_30154) - num(get(o_30153, NM(707), SITE(34232))));
(void)({ Value t54728 = ({ Obj* t54727 = object(1); copyInto(t54727, D10_30150); Value{t54727}; }); double t54729 = ((2.0 * w_30155) - num(g_30154)); f3357(K2_30148, Q6_30149, t54728, Value(X_30151), z_30152, Value(t54729), made(SHAPE(538), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// lift2 97468
Value f3363(Value K2_30156, double X_30157, Value z_30158, Value g_30159, double h4_30160, Value r_30161) { Globals& G = *now_; 
if (truthy(get(K2_30156, NM(1701), SITE(34233)))) {
return undefined;
}
double u_30162 = ({ double t54731 = ({ Value t54730 = get(K2_30156, NM(154), SITE(34234)); (num(t54730) * (0.05 + (0.04 * num(r_30161)))); }); (t54731 + (num(r_30161) * 9.0)); }); double q2_30163 = Jmod((Jmod(u_30162, 2.0) + 2.0), 2.0); double y_30164 = (h4_30160 * num(({ const Value t54732[] = {Value(((q2_30163 < 1.0) ? q2_30163 : (2.0 - q2_30163))), Value(0.12), Value(0.88)}; call(G.ease_263, undefined, t54732, uint32_t(3)); }))); double m3_30165 = ({ Value t54733 = get(K2_30156, NM(202), SITE(34235)); (num(t54733) / num(add(z_30158, get(K2_30156, NM(314), SITE(34236))))); }); Value x_30166 = ({ const Value t54734 = K2_30156; ({ const Value t54735[] = {Value(X_30157), z_30158}; invoke(t54734, NM(323), SITE(34237), t54735, uint32_t(2)); }); }); Value Y_30167 = ({ const Value t54736 = K2_30156; ({ const Value t54737[] = {add(g_30159, Value(y_30164)), z_30158}; invoke(t54736, NM(324), SITE(34238), t54737, uint32_t(2)); }); }); double e_30168 = Jmax(1.6, (2.4 * m3_30165));
(void)({ Value t54741 = get(K2_30156, NM(160), SITE(34240)); ({ const Value t54740 = ({ const Value t54738 = K2_30156; ({ const Value t54739[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t54738, NM(263), SITE(34239), t54739, uint32_t(2)); }); }); set(t54741, NM(27), t54740, SITE(34241)); t54740; }); });
(void)({ const Value t54742 = get(K2_30156, NM(160), SITE(34242)); ({ const Value t54743[] = {Value((num(x_30166) - (e_30168 / 2.0))), Value((num(Y_30167) - e_30168)), Value(e_30168), Value(e_30168)}; invoke(t54742, NM(46), SITE(34243), t54743, uint32_t(4)); }); });
(void)({ const Value t54744[] = {K2_30156, x_30166, Value((num(Y_30167) - (e_30168 / 2.0))), Value((3.2 * e_30168)), G.WARM20_3156, Value(0.45)}; call(G.glow3_2708, undefined, t54744, uint32_t(6)); });
return undefined;
}
// r 97689
Value f3382(double i_30350, Value id_30344) { Globals& G = *now_; 
return ({ const Value t55166[] = {id_30344, Value((7300.0 + i_30350))}; call(G.hash_264, undefined, t55166, uint32_t(2)); });
}
// litAt 98331
Value f3467(double u_30786, Value mixc17_30768, Value day17_30775) { 
return ({ const Value t56347[] = {({ const Value t56348[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_30786)}; call(mixc17_30768, undefined, t56348, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_30775))))}; call(mixc17_30768, undefined, t56347, uint32_t(3)); });
}
// boats 98576
Value f3485(Value K2_30921, Value Q6_30922) { Globals& G = *now_; 
if (truthy(get(K2_30921, NM(1701), SITE(35355)))) {
return undefined;
}
for (Walk t56637(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t56637.next();) { const Value t56638 = listOf(t56637.now()); Value z_30923 = element(t56638, 0.0); Value v_30924 = element(t56638, 1.0); Value G21_30925 = element(t56638, 2.0);
{
const Value t56640 = listOf(({ const Value t56639[] = {K2_30921, z_30923, Value(20.0)}; call(G.span3_3213, undefined, t56639, uint32_t(3)); })); Value x02_30926 = element(t56640, 0.0); Value x12_30927 = element(t56640, 1.0); double off3_30928 = (num(v_30924) * num(get(K2_30921, NM(154), SITE(35356))));
{ Box* i_30929 = box(Value(std::floor(((num(x02_30926) - off3_30928) / num(G21_30925)))));
for (bool t56641 = false;; t56641 = true) { if (t56641) { i_30929 = box(i_30929->v); (i_30929->v = Value((num(i_30929->v) + 1.0)));
 } if (!({ Value t56642 = i_30929->v; less(t56642, Value(std::ceil(((num(x12_30927) - off3_30928) / num(G21_30925)))), 2); })) break;
{

if (less(f3486(0.0, Q6_30922, z_30923, i_30929), Value(0.7), 1)) {
continue;
}
double X_30931 = ((num(({ Value t56643 = i_30929->v; add(t56643, f3486(1.0, Q6_30922, z_30923, i_30929)); })) * num(G21_30925)) + off3_30928);
if ((less(Value(X_30931), add(({ const Value t56644 = Q6_30922; ({ const Value t56645[] = {z_30923}; invoke(t56644, NM(126), SITE(35357), t56645, uint32_t(1)); }); }), Value(14.0)), 0) || (X_30931 > (num(({ const Value t56646 = Q6_30922; ({ const Value t56647[] = {z_30923}; invoke(t56646, NM(127), SITE(35358), t56647, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_30932 = ({ Value t56648 = get(K2_30921, NM(202), SITE(35359)); (num(t56648) / num(add(z_30923, get(K2_30921, NM(314), SITE(35360))))); }); Value P15_30933 = ({ const Value t56649[] = {K2_30921, ({ const Value t56650 = K2_30921; ({ const Value t56651[] = {Value(X_30931), z_30923}; invoke(t56650, NM(323), SITE(35361), t56651, uint32_t(2)); }); }), ({ const Value t56652 = K2_30921; ({ const Value t56653[] = {Value(({ double t56658 = ({ Value t56656 = ({ const Value t56654 = Q6_30922; ({ const Value t56655[] = {Value(X_30931)}; invoke(t56654, NM(392), SITE(35362), t56655, uint32_t(1)); }); }); (num(t56656) - G.DEEP2_3249); }); (t56658 + (0.06 * std::sin(num(({ double t56657 = (num(get(K2_30921, NM(154), SITE(35363))) * 0.9); add(Value(t56657), i_30929->v); }))))); })), z_30923}; invoke(t56652, NM(324), SITE(35364), t56653, uint32_t(2)); }); }), Value(m3_30932), ({ const Value t56659 = K2_30921; ({ const Value t56660[] = {get(K2_30921, NM(49), SITE(35365)), Value(0.7)}; invoke(t56659, NM(263), SITE(35366), t56660, uint32_t(2)); }); }), Value(Jsign(num(v_30924)))}; call(G.pen5_2707, undefined, t56649, uint32_t(6)); }); bool big4_30935 = less(f3486(2.0, Q6_30922, z_30923, i_30929), Value(0.4), 0);
(void)({ const double t56661 = 0.8; set(get(K2_30921, NM(160), SITE(35367)), NM(183), Value(t56661), SITE(35368)); t56661; });
if (big4_30935) {
{
(void)({ const Value t56662 = P15_30933; ({ const Value t56663[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3487(listed({Value(206.0), Value(208.0), Value(204.0)}), K2_30921)}; invoke(t56662, NM(522), SITE(35369), t56663, uint32_t(2)); }); });
(void)({ const Value t56664 = P15_30933; ({ const Value t56665[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t56666 = K2_30921; ({ const Value t56667[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K2_30921, NM(192), SITE(35370)), NM(224), SITE(35371))))))}; invoke(t56666, NM(263), SITE(35372), t56667, uint32_t(2)); }); })}; invoke(t56664, NM(522), SITE(35373), t56665, uint32_t(2)); }); });
(void)({ const Value t56668 = P15_30933; ({ const Value t56669[] = {({ const Value t56670 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t56671[] = {Value(function(w3488, "", 1, {}, 2))}; invoke(t56670, NM(16), SITE(35374), t56671, uint32_t(1)); }); })}; invoke(t56668, NM(276), SITE(35375), t56669, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t56672 = P15_30933; ({ const Value t56673[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3487(({ const Value t56675 = ({ Value t56674 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t56674, double(i32(Jmod(num(i_30929->v), 3.0)) & i32(3.0))); }); truthy(t56675) ? t56675 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K2_30921)}; invoke(t56672, NM(522), SITE(35376), t56673, uint32_t(2)); }); });
(void)({ const Value t56676 = P15_30933; ({ const Value t56677[] = {Value((-0.6)), Value(1.5), Value(0.24), f3487(listed({Value(180.0), Value(140.0), Value(110.0)}), K2_30921)}; invoke(t56676, NM(262), SITE(35377), t56677, uint32_t(4)); }); });
(void)({ const Value t56678 = P15_30933; ({ const Value t56679[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3487(listed({Value(70.0), Value(90.0), Value(120.0)}), K2_30921), Value(Jmax(1.4, (0.4 * m3_30932)))}; invoke(t56678, NM(276), SITE(35378), t56679, uint32_t(3)); }); });
}
}
(void)({ Value t56683 = get(K2_30921, NM(160), SITE(35380)); ({ const Value t56682 = ({ const Value t56680 = K2_30921; ({ const Value t56681[] = {G.WARM20_3156, Value(0.28)}; invoke(t56680, NM(263), SITE(35379), t56681, uint32_t(2)); }); }); set(t56683, NM(27), t56682, SITE(35381)); t56682; }); });
{ double e_30939 = 0.0;
for (; (e_30939 < 4.0); (e_30939 = (e_30939 + 1.0))) {
(void)({ const Value t56685 = get(K2_30921, NM(160), SITE(35382)); ({ const Value t56686[] = {Value(({ Value t56689 = ({ const Value t56687 = P15_30933; ({ const Value t56688[] = {Value(0.0)}; invoke(t56687, NM(114), SITE(35383), t56688, uint32_t(1)); }); }); (num(t56689) - (((4.0 - e_30939) * m3_30932) * 0.6)); })), ({ const Value t56690 = P15_30933; ({ const Value t56691[] = {Value(((-0.5) - (e_30939 * 0.7)))}; invoke(t56690, NM(271), SITE(35384), t56691, uint32_t(1)); }); }), Value((((4.0 - e_30939) * m3_30932) * 1.2)), Value(1.0)}; invoke(t56685, NM(46), SITE(35385), t56686, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// function 98742
Value w3503(const Call& c) { (void)c;   const Value c2_31029 = c.fn->held_()[0];  Value q2_31054 = c[0]; Value i_31055 = c[1]; 
return ({ const Value t56987 = c2_31029; const Value t56988 = element(t56987, (truthy(i_31055) ? TX(116) : TX(117))); ({ const Value t56989[] = {element(q2_31054, 0.0), element(q2_31054, 1.0)}; call(t56988, t56987, t56989, uint32_t(2)); }); });
}
// Y 98898
Value f3517(Value p_31158, Value K2_31127, Value G21_31137) { 
return ({ const Value t57338 = K2_31127; ({ const Value t57339[] = {add(G21_31137, element(p_31158, 2.0)), element(p_31158, 1.0)}; invoke(t57338, NM(324), SITE(35811), t57339, uint32_t(2)); }); });
}
// P15 98975
Value f3524(Value q2_31218, Value K2_31211, Value L5_31216) { 
return ({ const Value t57363 = K2_31211; ({ const Value t57364[] = {({ const Value t57365 = L5_31216; ({ const Value t57366[] = {q2_31218}; invoke(t57365, NM(297), SITE(35828), t57366, uint32_t(1)); }); }), get(L5_31216, NM(79), SITE(35829)), Value(0.12)}; invoke(t57363, NM(264), SITE(35830), t57364, uint32_t(3)); }); });
}
Value w3524(const Call& c) { (void)c; const Value K2_31211 = c.fn->held_()[0]; const Value L5_31216 = c.fn->held_()[1]; return Value(f3524(c[0], K2_31211, L5_31216)); }
// lo 102974
Value f3697(double X_32516, Value PY_32500, Value land2_32498, Value n3_32485, Value K2_32484, double dx2_32506, Value z2_32503) { 
return ({ const Value t60116[] = {({ Value t60120 = get(({ Value t60117 = get(land2_32498, NM(813), SITE(37548)); element(t60117, add(n3_32485, Value(1.0))); }), NM(203), SITE(37549)); element(t60120, ({ const Value t60118 = land2_32498; ({ const Value t60119[] = {add(n3_32485, Value(1.0)), get(K2_32484, NM(202), SITE(37550)), Value(Jround((X_32516 / dx2_32506)))}; invoke(t60118, NM(1436), SITE(37551), t60119, uint32_t(3)); }); })); }), z2_32503}; call(PY_32500, undefined, t60116, uint32_t(2)); });
}
// till2 103057
Value f3705(Value i_32591, Value j_32592, double g_32593, Value here3_32573, Value H22_32571, Value Y_32558, Value x02_32555, Value SP_32557) { Globals& G = *now_; 
if (!less(element(here3_32573, j_32592), Value(0.5), 1)) {
return null;
}
double a2_32594 = ({ Value t60218 = element(H22_32571, i_32591); (num(t60218) - num(element(Y_32558, i_32591))); }); double b_32595 = ({ Value t60219 = element(H22_32571, j_32592); (num(t60219) - num(element(Y_32558, j_32592))); }); Value t_32596 = ({ const Value t60220[] = {Value(((a2_32594 - g_32593) / ({ const double t60221 = (a2_32594 - b_32595); truthy(t60221) ? t60221 : 1.0; })))}; call(G.clamp4_260, undefined, t60220, uint32_t(1)); });
return listed({add(x02_32555, Value((num(({ const Value t60222[] = {i_32591, j_32592, t_32596}; call(G.mix3_261, undefined, t60222, uint32_t(3)); })) * num(SP_32557)))), ({ const Value t60223[] = {element(Y_32558, i_32591), element(Y_32558, j_32592), t_32596}; call(G.mix3_261, undefined, t60223, uint32_t(3)); }), ({ const Value t60224[] = {element(H22_32571, i_32591), element(H22_32571, j_32592), t_32596}; call(G.mix3_261, undefined, t60224, uint32_t(3)); })});
}
// function 104017
Value w3796(const Call& c) { (void)c;     Value v_33275 = c[0]; 
return Value((num(v_33275) * 0.94));
}
// function 104622
Value w3864(const Call& c) { (void)c;   const double x_33699 = num(c.fn->held_()[0]); const double w_33700 = num(c.fn->held_()[1]); const double y_33708 = num(c.fn->held_()[2]);  Value __33713 = c[0]; Value e_33714 = c[1]; 
return listed({listed({Value(((x_33699 - (w_33700 * 0.43)) + ((num(e_33714) * w_33700) * 0.172))), Value(y_33708)}), listed({Value(((x_33699 - (w_33700 * 0.43)) + ((num(e_33714) * w_33700) * 0.172))), Value((y_33708 + (w_33700 * 0.13)))})});
}
// r 109719
Value f3981(Value n3_34708, Value e_34709, Value seed2_34694) { Globals& G = *now_; if (missing(e_34709)) e_34709 = Value(0.0); 
return ({ const Value t65510[] = {seed2_34694, n3_34708, e_34709}; call(G.hash_264, undefined, t65510, uint32_t(3)); });
}
// tone3 109928
Value f4010(double up6_34965, double dn_34966, double e_34967, double k_34945, Value lit8_34939, Value leaf4_34931, Value r_34932, Value sc_34920, Value base11_34943, double top3_34941) { 
double s2_34968 = (({ double t65862 = ({ double t65861 = (k_34945 * num(lit8_34939)); (t65861 * (truthy(leaf4_34931) ? (0.84 + (0.32 * num(({ const Value t65860[] = {Value((41.0 + e_34967))}; call(r_34932, undefined, t65860, uint32_t(1)); })))) : 1.0)); }); (t65862 * (truthy(leaf4_34931) ? (0.74 + (0.32 * up6_34965)) : (0.7 + (0.36 * up6_34965)))); }) * (1.0 - (0.1 * dn_34966)));
return ({ const Value t65863 = sc_34920; ({ const Value t65864[] = {listed({Value((num(element(base11_34943, 0.0)) * s2_34968)), Value((num(element(base11_34943, 1.0)) * s2_34968)), Value((num(element(base11_34943, 2.0)) * s2_34968))}), Value((top3_34941 * up6_34965))}; invoke(t65863, NM(310), SITE(40384), t65864, uint32_t(2)); }); });
}
// function 110636
Value w4143(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35817 = c[0]; 
return ({ const Value t67345[] = {sc_35736, get(e_35817, NM(1157), SITE(41499))}; call(G.A__3759, undefined, t67345, uint32_t(2)); });
}
// function 112071
Value w4237(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_36525 = c.fn->held_()[0]; const double t2_36526 = num(c.fn->held_()[1]);  Value z2_36527 = c[0]; Value j2_36528 = c[1]; 
return ({ const Value t68453[] = {z2_36527, element(r4_36525, j2_36528), Value(t2_36526)}; call(G.mix3_261, undefined, t68453, uint32_t(3)); });
}
// function 115184
Value w4391(const Call& c) { (void)c;     Value q2_37792 = c[0]; 
return get(q2_37792, NM(203), SITE(43824));
}
// function 115184
Value w4393(const Call& c) { (void)c;     Value q2_37794 = c[0]; 
return Value((Jround((num(get(q2_37794, NM(257), SITE(43826))) * 2.0)) / 2.0));
}
// faces2 115218
Value f4401(Value f3_37807, Value card5_37808, Value put7_37809, Value tone3_37810, Value V5_37811, Value cut3_37812) { Globals& G = *now_; if (missing(V5_37811)) V5_37811 = construct(G.Walls_3974, nullptr, uint32_t(0)); if (missing(cut3_37812)) cut3_37812 = null; 
Value c0_37813 = (truthy(cut3_37812) ? element(cut3_37812, 0.0) : Value((-1000000000.0))); Value c1_37814 = (truthy(cut3_37812) ? element(cut3_37812, 1.0) : Value(1000000000.0));
double W9_37817 = ({ Value t70749 = get(card5_37808, NM(256), SITE(43828)); (num(t70749) - num(get(card5_37808, NM(255), SITE(43829)))); }); double T6_37818 = ({ Value t70750 = get(card5_37808, NM(258), SITE(43830)); (num(t70750) - num(get(card5_37808, NM(257), SITE(43831)))); }); Value U2_37819 = Value(function(w4406, "U2", 2, {card5_37808, Value(W9_37817), Value(T6_37818)}, 2));
for (Walk t70751(get(f3_37807, NM(204), SITE(43832))); t70751.next();) { Value s2_37829 = t70751.now();
{
Box* at18_37835 = box();
Box* ex_37836 = box();
Box* eb_37837 = box();
Box* col_37840 = box();
Box* B13_37841 = box();
Box* D10_37842 = box();
Box* over24_37847 = box();
Value roof6_37830 = Value(function(w4407, "roof6", 2, {c0_37813, c1_37814, s2_37829, Value(reinterpret_cast<uint64_t>(D10_37842), 0), Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(col_37840), 0), tone3_37810, Value(reinterpret_cast<uint64_t>(over24_37847), 0), cut3_37812, card5_37808, Value(reinterpret_cast<uint64_t>(ex_37836), 0), Value(reinterpret_cast<uint64_t>(eb_37837), 0), U2_37819, V5_37811, Value(reinterpret_cast<uint64_t>(at18_37835), 0), f3_37807}, 0)); Value hull32_37831 = Value(function(w4417, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(D10_37842), 0), s2_37829, Value(reinterpret_cast<uint64_t>(col_37840), 0), U2_37819, Value(reinterpret_cast<uint64_t>(ex_37836), 0), Value(reinterpret_cast<uint64_t>(eb_37837), 0), V5_37811, Value(reinterpret_cast<uint64_t>(at18_37835), 0)}, 0)); Value ring7_37832 = Value(function(w4423, "ring7", 4, {s2_37829, Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(D10_37842), 0), Value(reinterpret_cast<uint64_t>(ex_37836), 0), Value(reinterpret_cast<uint64_t>(eb_37837), 0), V5_37811, Value(reinterpret_cast<uint64_t>(at18_37835), 0)}, 0)); Value round14_37833 = Value(function(w4425, "round14", 3, {Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(D10_37842), 0), tone3_37810, U2_37819, card5_37808, V5_37811, Value(reinterpret_cast<uint64_t>(at18_37835), 0), Value(W9_37817), Value(T6_37818), Value(reinterpret_cast<uint64_t>(ex_37836), 0), Value(reinterpret_cast<uint64_t>(eb_37837), 0)}, 0));
if ((less(get(s2_37829, NM(255), SITE(43833)), c1_37814, 3) || less(get(s2_37829, NM(256), SITE(43834)), c0_37813, 2))) {
continue;
}
Value P15_37834 = ({ const Value t70752[] = {s2_37829}; call(put7_37809, undefined, t70752, uint32_t(1)); });
if (!truthy(P15_37834)) {
continue;
}
const Value t70753 = P15_37834; needObject(t70753); at18_37835->v = get(t70753, NM(54), SITE(43835)); ex_37836->v = get(t70753, NM(1835), SITE(43836)); eb_37837->v = get(t70753, NM(1836), SITE(43837)); col_37840->v = ({ const Value t70758 = f4438(s2_37829, card5_37808, tone3_37810); truthy(t70758) ? t70758 : (truthy(get(tone3_37810, NM(352), SITE(43844))) ? get(tone3_37810, NM(367), SITE(43838)) : ({ const Value t70754 = tone3_37810; ({ const Value t70755[] = {({ Value t70756 = get(s2_37829, NM(255), SITE(43839)); add(t70756, Value((0.12 * num(get(s2_37829, NM(4), SITE(43840)))))); }), ({ Value t70757 = get(s2_37829, NM(257), SITE(43841)); add(t70757, Value((0.4 * num(get(s2_37829, NM(203), SITE(43842)))))); })}; invoke(t70754, NM(1090), SITE(43843), t70755, uint32_t(2)); }); })); }); B13_37841->v = get(s2_37829, NM(127), SITE(43845)); D10_37842->v = get(s2_37829, NM(1035), SITE(43846)); Value r_37843 = get(s2_37829, NM(279), SITE(43847)); Value side8_37844 = ({ const Value t70759[] = {s2_37829, col_37840->v, tone3_37810}; call(G.flank3_3978, undefined, t70759, uint32_t(3)); }); Value rc_37845 = (truthy(r_37843) ? ({ const Value t70764 = f4438(r_37843, card5_37808, tone3_37810); truthy(t70764) ? t70764 : ({ const Value t70760 = tone3_37810; ({ const Value t70761[] = {Value((num(({ Value t70762 = get(r_37843, NM(255), SITE(43848)); add(t70762, get(r_37843, NM(256), SITE(43849))); })) / 2.0)), ({ Value t70763 = get(r_37843, NM(257), SITE(43850)); add(t70763, Value((0.3 * num(get(r_37843, NM(203), SITE(43851)))))); })}; invoke(t70760, NM(1090), SITE(43852), t70761, uint32_t(2)); }); }); }) : ({ const Value t70774 = ({ Value t70766; t70766 = ({ const Value t70767 = get(s2_37829, NM(1230), SITE(43853)); if (t70767.none()) goto L70765; get(t70767, NM(160), SITE(43854)); }); L70765: t70766; }); truthy(t70774) ? t70774 : (truthy(({ const Value t70773 = ({ const Value t70769 = get(s2_37829, NM(1831), SITE(43856)); !truthy(t70769) ? t70769 : get(tone3_37810, NM(1752), SITE(43857)); }); !truthy(t70773) ? t70773 : Value(({ Value t70772 = ({ const Value t70770[] = {col_37840->v}; call(G.lum_3957, undefined, t70770, uint32_t(1)); }); less(t70772, Value((1.3 * num(({ const Value t70771[] = {get(tone3_37810, NM(1752), SITE(43858))}; call(G.lum_3957, undefined, t70771, uint32_t(1)); })))), 1); })); })) ? get(tone3_37810, NM(1752), SITE(43855)) : ({ const Value t70768[] = {col_37840->v, Value(0.72)}; call(G.dark3_3985, undefined, t70768, uint32_t(2)); })); }));

over24_37847->v = Value(array());

if (truthy(({ const Value t70775 = cut3_37812; !truthy(t70775) ? t70775 : Value(!equal(get(s2_37829, NM(57), SITE(43859)), TX(2520))); }))) {
{
double m3_38031 = (num(({ Value t70776 = get(s2_37829, NM(255), SITE(43860)); add(t70776, get(s2_37829, NM(256), SITE(43861))); })) / 2.0);
if ((less(Value(m3_38031), c0_37813, 0) || less(Value(m3_38031), c1_37814, 3))) {
continue;
}
}
}
if (equal(get(s2_37829, NM(57), SITE(43862)), TX(1999))) {
{
(void)({ const Value t70777[] = {get(s2_37829, NM(254), SITE(43863)), s2_37829, get(s2_37829, NM(285), SITE(43864))}; call(round14_37833, undefined, t70777, uint32_t(3)); });
if (truthy(get(P15_37834, NM(1084), SITE(43865)))) {
{
Value g_38032 = ({ const Value t70778[] = {get(s2_37829, NM(254), SITE(43866)), add(get(s2_37829, NM(257), SITE(43867)), Value(0.1))}; call(G.span5_3954, undefined, t70778, uint32_t(2)); });
if (truthy(g_38032)) {
(void)({ const Value t70779[] = {Value(({ Value t70780 = element(g_38032, 1.0); (num(t70780) - num(element(g_38032, 0.0))); })), Value(({ Value t70781 = get(s2_37829, NM(257), SITE(43868)); (num(t70781) - num(get(P15_37834, NM(1084), SITE(43869)))); })), get(s2_37829, NM(257), SITE(43870)), (truthy(get(P15_37834, NM(365), SITE(43874))) ? ({ const Value t70782[] = {({ const Value t70783 = get(s2_37829, NM(160), SITE(43871)); truthy(t70783) ? t70783 : get(tone3_37810, NM(1066), SITE(43872)); }), Value(0.8)}; call(G.dark3_3985, undefined, t70782, uint32_t(2)); }) : get(tone3_37810, NM(1066), SITE(43873)))}; call(ring7_37832, undefined, t70779, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_37829, NM(57), SITE(43875)), TX(2521))) {
(void)call(hull32_37831, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_37829, NM(57), SITE(43876)), TX(984))) {
{
Value g_38033 = ({ const Value t70784[] = {({ const double t70786 = (({ Value t70785 = get(s2_37829, NM(4), SITE(43877)); (num(t70785) - num(get(s2_37829, NM(13), SITE(43878)))); }) / 2.0); truthy(t70786) ? Value(t70786) : get(s2_37829, NM(4), SITE(43879)); }), Value(0.0), Value((num(D10_37842->v) / 2.0))}; call(G.clamp4_260, undefined, t70784, uint32_t(3)); });
(void)({ const Value t70787[] = {({ Obj* t70788 = object(4); copyInto(t70788, s2_37829); t70788->put(NM(215), Value(({ Value t70789 = get(s2_37829, NM(215), SITE(43880)); Jmax(num(t70789), (0.36 * num(get(s2_37829, NM(203), SITE(43881))))); }))); t70788->put(NM(1820), Value(({ Value t70790 = get(s2_37829, NM(1820), SITE(43882)); Jmax(num(t70790), (0.36 * num(get(s2_37829, NM(203), SITE(43883))))); }))); t70788->put(NM(694), g_38033); Value{t70788}; }), null}; call(roof6_37830, undefined, t70787, uint32_t(2)); });
Value e_38034 = ({ const Value t70793 = ({ const Value t70791 = f4402(get(s2_37829, NM(254), SITE(43884)), cut3_37812, c0_37813, c1_37814); !truthy(t70791) ? t70791 : Value(less(get(P15_37834, NM(1084), SITE(43885)), Value(0.3), 1)); }); !truthy(t70793) ? t70793 : ({ const Value t70792[] = {get(s2_37829, NM(254), SITE(43886)), add(get(s2_37829, NM(257), SITE(43887)), Value(0.15))}; call(G.span5_3954, undefined, t70792, uint32_t(2)); }); });
if (truthy(e_38034)) {
{
Value d_38035 = get(P15_37834, NM(1084), SITE(43888)); double w_38036 = (0.8 * num(d_38035)); Value y12_38037 = add(get(s2_37829, NM(257), SITE(43889)), Value(0.05)); double y_38038 = (num(y12_38037) - num(d_38035)); Value c2_38039 = ({ const Value t70794 = get(tone3_37810, NM(273), SITE(43890)); truthy(t70794) ? t70794 : col_37840->v; }); double k_38040 = 0.62; double h4_38041 = 0.78; Value l_38042 = listed({listed({element(e_38034, 0.0), B13_37841->v}), listed({element(e_38034, 1.0), B13_37841->v}), listed({element(e_38034, 1.0), add(B13_37841->v, D10_37842->v)}), listed({element(e_38034, 0.0), add(B13_37841->v, D10_37842->v)})}); Value o_38043 = listed({listed({Value((num(element(e_38034, 0.0)) - w_38036)), Value((num(B13_37841->v) - w_38036))}), listed({add(element(e_38034, 1.0), Value(w_38036)), Value((num(B13_37841->v) - w_38036))}), listed({add(element(e_38034, 1.0), Value(w_38036)), add(add(B13_37841->v, D10_37842->v), Value(w_38036))}), listed({Value((num(element(e_38034, 0.0)) - w_38036)), add(add(B13_37841->v, D10_37842->v), Value(w_38036))})}); Value N9_38044 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_38045 = box(Value(0.0));
for (bool t70795 = false;; t70795 = true) { if (t70795) { i_38045 = box(i_38045->v); (i_38045->v = Value((num(i_38045->v) + 1.0)));
 } if (!less(i_38045->v, Value(4.0), 0)) break;
{
double j_38046 = Jmod(num(add(i_38045->v, Value(1.0))), 4.0);
(void)({ Value t70797 = listed({listed({element(element(l_38042, i_38045->v), 0.0), y12_38037, element(element(l_38042, i_38045->v), 1.0)}), listed({element(element(l_38042, j_38046), 0.0), y12_38037, element(element(l_38042, j_38046), 1.0)}), listed({element(element(o_38043, j_38046), 0.0), Value(y_38038), element(element(o_38043, j_38046), 1.0)}), listed({element(element(o_38043, i_38045->v), 0.0), Value(y_38038), element(element(o_38043, i_38045->v), 1.0)})}); double t70798 = G.ROOF6_3981; Value t70799 = ({ double t70796 = (num(element(element(N9_38044, i_38045->v), 0.0)) * h4_38041); f4436(Value(t70796), k_38040, (num(element(element(N9_38044, i_38045->v), 1.0)) * h4_38041), ex_37836, eb_37837); }); f4439(t70797, t70798, c2_38039, t70799, Value(function(w4443, "", 3, {Value(reinterpret_cast<uint64_t>(i_38045), 0)}, 2)), undefined, V5_37811, at18_37835); });
}
} }
}
}
}
} else {
{
Box* blind_38062 = box();
Value p0_38050 = f4402(get(s2_37829, NM(254), SITE(43891)), cut3_37812, c0_37813, c1_37814);
if (!truthy(p0_38050)) {
continue;
}
Value p_38051 = ({ const Value t70800[] = {p0_38050}; call(G.ccw_3968, undefined, t70800, uint32_t(1)); });
if (!truthy(get(s2_37829, NM(1831), SITE(43892)))) {
(void)({ Value t70802 = Value(function(w4444, "", 0, {Value(reinterpret_cast<uint64_t>(B13_37841), 0)}, 2)); Value t70803 = f4436(Value(0.0), 0.0, (-1.0), ex_37836, eb_37837); f4441(p0_38050, t70802, t70803, ({ const Value t70801 = get(s2_37829, NM(160), SITE(43893)); truthy(t70801) ? t70801 : col_37840->v; }), U2_37819, over24_37847, s2_37829, f3_37807, V5_37811, at18_37835); });
}
for (Walk t70804(({ const Value t70805[] = {p_38051}; call(G.pieces2_3972, undefined, t70805, uint32_t(1)); })); t70804.next();) { Value e2_38064 = t70804.now();
(void)({ Value t70809 = ({ const Value t70806 = e2_38064; ({ const Value t70807[] = {Value(function(w4445, "", 1, {Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(D10_37842), 0)}, 2))}; invoke(t70806, NM(16), SITE(43894), t70807, uint32_t(1)); }); }); double t70810 = G.PLAIN6_3982; Value t70811 = ({ const Value t70808[] = {col_37840->v, Value(0.9)}; call(G.dark3_3985, undefined, t70808, uint32_t(2)); }); f4439(t70809, t70810, t70811, f4436(Value(0.0), 0.0, 1.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
}
Value e_38052 = get(s2_37829, NM(284), SITE(43895)); bool tall2_38053 = (equal(get(s2_37829, NM(1825), SITE(43896)), TX(1926)) || (!truthy(get(s2_37829, NM(138), SITE(43897))) && (((less(get(s2_37829, NM(1015), SITE(43898)), Value(2.0), 1) && less(get(s2_37829, NM(4), SITE(43899)), Value(4.0), 1)) && less(D10_37842->v, Value(3.0), 1)) || (((((!truthy(r_37843) && !truthy(get(s2_37829, NM(1230), SITE(43900)))) && ({ Value t70812 = get(s2_37829, NM(13), SITE(43901)); less(t70812, Value((0.8 * num(get(s2_37829, NM(488), SITE(43902))))), 1); })) && ((less(lengthOf(e_38052, SITE(43903)), Value(9.0), 1) || (less(get(s2_37829, NM(203), SITE(43904)), Value(14.0), 1) && less(get(s2_37829, NM(1689), SITE(43905)), Value(6.0), 1))) || (less(get(s2_37829, NM(203), SITE(43906)), Value(30.0), 1) && less(get(s2_37829, NM(4), SITE(43907)), Value(10.0), 1)))) && less(get(s2_37829, NM(4), SITE(43908)), Value(4.0), 1)) && !truthy(({ const Value t70813 = get(f3_37807, NM(204), SITE(43909)); ({ const Value t70814[] = {Value(function(w4446, "", 1, {s2_37829, Value(reinterpret_cast<uint64_t>(B13_37841), 0)}, 2))}; invoke(t70813, NM(56), SITE(43910), t70814, uint32_t(1)); }); }))))));
const Value t70815 = (((!tall2_38053 && less(lengthOf(e_38052, SITE(43911)), Value(1.0), 1)) && less(D10_37842->v, Value(3.0), 1)) ? f4388(s2_37829, D10_37842->v) : G.BARE5_3976); needObject(t70815); Value win3_38054 = get(t70815, NM(299), SITE(43912)); Value y02_38055 = get(t70815, NM(257), SITE(43913)); Value dy_38056 = get(t70815, NM(268), SITE(43914)); Value nc_38057 = get(t70815, NM(1834), SITE(43915));
Value mute_38058 = Value(array());
if (tall2_38053) {
{
for (Walk t70816(({ const Value t70818 = get(f3_37807, NM(261), SITE(43916)); truthy(t70818) ? t70818 : Value(array()); })); t70816.next();) { const Value t70817 = listOf(t70816.now()); Value x_38067 = element(t70817, 0.0); Value y_38068 = element(t70817, 1.0); Value h4_38069 = element(t70817, 2.0);
if ((((less(x_38067, Value((num(get(s2_37829, NM(255), SITE(43917))) - 0.2)), 1) && less(x_38067, add(get(s2_37829, NM(256), SITE(43918)), Value(0.2)), 0)) && less(y_38068, Value((num(get(s2_37829, NM(257), SITE(43919))) - 0.2)), 1)) && less(y_38068, add(get(s2_37829, NM(258), SITE(43920)), Value(0.2)), 0))) {
(void)({ const Value t70819 = mute_38058; ({ const Value t70820[] = {listed({Value((less(y_38068, add(get(s2_37829, NM(257), SITE(43921)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_38068) - (1.1 * num(h4_38069))) - 0.15))), add(add(y_38068, Value((1.1 * num(h4_38069)))), Value(0.15))})}; invoke(t70819, NM(2), SITE(43922), t70820, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t70821 = mute_38058; ({ const Value t70822[] = {Value(function(w4447, "", 2, {}, 2))}; invoke(t70821, NM(68), SITE(43923), t70822, uint32_t(1)); }); });

Value wall6_38060 = Value(function(w4449, "wall6", 3, {side8_37844, mute_38058, Value(reinterpret_cast<uint64_t>(blind_38062), 0), Value(reinterpret_cast<uint64_t>(D10_37842), 0), Value(reinterpret_cast<uint64_t>(ex_37836), 0), Value(reinterpret_cast<uint64_t>(eb_37837), 0), Value(tall2_38053), Value(reinterpret_cast<uint64_t>(B13_37841), 0), s2_37829, U2_37819, c0_37813, c1_37814, win3_38054, nc_38057, y02_38055, dy_38056, V5_37811, Value(reinterpret_cast<uint64_t>(at18_37835), 0), f3_37807, tone3_37810, card5_37808, Value(W9_37817), Value(T6_37818)}, 2));

blind_38062->v = Value((((((((((((!truthy(win3_38054) && !tall2_38053) && !truthy(get(s2_37829, NM(1831), SITE(43924)))) && !truthy(get(P15_37834, NM(365), SITE(43925)))) && less(get(s2_37829, NM(1689), SITE(43926)), Value(3.0), 1)) && less(get(s2_37829, NM(257), SITE(43927)), Value(1.0), 0)) && less(get(s2_37829, NM(203), SITE(43928)), Value(2.6), 1)) && less(get(s2_37829, NM(203), SITE(43929)), Value(8.5), 0)) && less(get(s2_37829, NM(4), SITE(43930)), Value(4.0), 1)) && less(get(s2_37829, NM(4), SITE(43931)), Value(30.0), 0)) && less(D10_37842->v, Value(5.0), 1)) && less(D10_37842->v, Value(30.0), 0)));
{ double i_38144 = 0.0;
for (; ({ double t70824 = i_38144; less(Value(t70824), lengthOf(p_38051, SITE(43932)), 0); }); (i_38144 = (i_38144 + 1.0))) {
{
Value a2_38145 = element(p_38051, i_38144); Value b_38146 = element(p_38051, ({ double t70825 = (i_38144 + 1.0); Jmod(t70825, num(lengthOf(p_38051, SITE(43933)))); })); double dx_38147 = ({ Value t70826 = element(b_38146, 0.0); (num(t70826) - num(element(a2_38145, 0.0))); }); double dy__38148 = ({ Value t70827 = element(b_38146, 1.0); (num(t70827) - num(element(a2_38145, 1.0))); }); double g_38149 = Jhypot(dx_38147, dy__38148);
if (truthy(({ const bool t70828 = (g_38149 < 0.03); t70828 ? Value(t70828) : f4405(a2_38145, b_38146, cut3_37812, c0_37813, c1_37814); }))) {
continue;
}
double nx_38150 = (dy__38148 / g_38149); double ny_38151 = ((-dx_38147) / g_38149); Value q2_38152 = listed({listed({element(a2_38145, 0.0), element(a2_38145, 1.0), B13_37841->v}), listed({element(a2_38145, 0.0), element(a2_38145, 1.0), add(B13_37841->v, D10_37842->v)}), listed({element(b_38146, 0.0), element(b_38146, 1.0), add(B13_37841->v, D10_37842->v)}), listed({element(b_38146, 0.0), element(b_38146, 1.0), B13_37841->v})});
if (less(({ const Value t70829[] = {Value(nx_38150)}; call(G.abs10_3952, undefined, t70829, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_38153 = (truthy(({ const Value t70837 = ({ const Value t70835 = ({ const Value t70833 = ({ const Value t70831 = r_37843; !truthy(t70831) ? t70831 : Value(!equal(get(r_37843, NM(57), SITE(43936)), TX(1999))); }); !truthy(t70833) ? t70833 : Value(({ Value t70832 = get(r_37843, NM(694), SITE(43937)); equal(t70832, ({ 0.0; undefined; })); })); }); !truthy(t70835) ? t70835 : Value(({ Value t70834 = get(r_37843, NM(257), SITE(43938)); less(t70834, add(get(s2_37829, NM(257), SITE(43939)), Value(1.0)), 1); })); }); !truthy(t70837) ? t70837 : ({ const Value t70836[] = {r_37843, Value((nx_38150 > 0.0))}; call(G.hips_3986, undefined, t70836, uint32_t(2)); }); })) ? f4448(q2_38152, Value(({ Value t70830 = get(s2_37829, NM(258), SITE(43934)); Jmin(num(t70830), num(add(get(r_37843, NM(257), SITE(43935)), Value(0.02)))); })), (-1.0)) : q2_38152);
if (truthy(e2_38153)) {
(void)f4449(e2_38153, element(a2_38145, 0.0), Value(Jsign(nx_38150)), side8_37844, mute_38058, blind_38062, D10_37842, ex_37836, eb_37837, tall2_38053, B13_37841, s2_37829, U2_37819, c0_37813, c1_37814, win3_38054, nc_38057, y02_38055, dy_38056, V5_37811, at18_37835, f3_37807, tone3_37810, card5_37808, W9_37817, T6_37818);
}
}
} else {
if ((ny_38151 < 0.0)) {
{
if ((less(({ const Value t70838[] = {Value(nx_38150)}; call(G.abs10_3952, undefined, t70838, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_37829, NM(257), SITE(43940)), Value(1.4), 1) && !truthy(get(s2_37829, NM(1048), SITE(43941)))))) {
(void)({ double t70840 = G.PLAIN6_3982; Value t70841 = ({ const Value t70839[] = {col_37840->v, Value(0.5)}; call(G.dark3_3985, undefined, t70839, uint32_t(2)); }); f4439(q2_38152, t70840, t70841, f4436(Value(nx_38150), ny_38151, 0.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
}
}
} else {
if (truthy(({ const Value t70842 = r_37843; !truthy(t70842) ? t70842 : Value((ny_38151 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_37829, NM(1230), SITE(43942)))) {
continue;
} else {
(void)({ double t70845 = ((ny_38151 > 0.97) ? G.PLAIN6_3982 : G.ROOF6_3981); Value t70846 = ({ const Value t70844 = get(tone3_37810, NM(273), SITE(43943)); truthy(t70844) ? t70844 : ((ny_38151 > 0.97) ? (less(get(s2_37829, NM(4), SITE(43945)), Value(2.0), 0) ? ({ const Value t70843[] = {col_37840->v, Value(0.8)}; call(G.dark3_3985, undefined, t70843, uint32_t(2)); }) : get(tone3_37810, NM(582), SITE(43944))) : rc_37845); }); Value t70847 = f4436(Value(nx_38150), ny_38151, 0.0, ex_37836, eb_37837); f4439(q2_38152, t70845, t70846, t70847, Value(function(w4464, "", 3, {Value(reinterpret_cast<uint64_t>(B13_37841), 0)}, 2)), undefined, V5_37811, at18_37835); });
}
}
}
}
}
} }
if (truthy(get(s2_37829, NM(1230), SITE(43946)))) {
{
Value t_38157 = get(s2_37829, NM(1230), SITE(43947)); double o_38158 = 0.45; double xm_38160 = (num(({ Value t70848 = get(s2_37829, NM(255), SITE(43948)); add(t70848, get(s2_37829, NM(256), SITE(43949))); })) / 2.0); Value top3_38161 = get(t_38157, NM(258), SITE(43950)); Value C7_38162 = ({ const Value t70849 = get(tone3_37810, NM(273), SITE(43951)); truthy(t70849) ? t70849 : rc_37845; });
Value ax2_38163 = Value(xm_38160);
for (Walk t70850(get(t_38157, NM(254), SITE(43952))); t70850.next();) { Value q2_38169 = t70850.now();
if (({ Value t70851 = element(q2_38169, 1.0); less(t70851, Value((num(top3_38161) - 0.02)), 1); })) {
(void)(ax2_38163 = element(q2_38169, 0.0));
}
}
Value ax0_38164 = ax2_38163;
for (Walk t70852(listed({listed({get(t_38157, NM(255), SITE(43953)), Value((-1.0))}), listed({get(t_38157, NM(256), SITE(43954)), Value(1.0)})})); t70852.next();) { const Value t70853 = listOf(t70852.now()); Value xx_38170 = element(t70853, 0.0); Value sx_38171 = element(t70853, 1.0);
{
Box* x_38172 = box(xx_38170); Value ax3_38173 = ax0_38164; Value top4_38174 = get(t_38157, NM(258), SITE(43955)); Box* y_38175 = box(Value(f4465(x_38172->v, true, t_38157)));

if ((less(Value(({ Value t70854 = x_38172->v; Jmax(num(t70854), num(ax3_38173)); })), c0_37813, 2) || less(Value(({ Value t70855 = x_38172->v; Jmin(num(t70855), num(ax3_38173)); })), c1_37814, 3))) {
continue;
}
{
Value v_38181 = ({ const Value t70856[] = {ax3_38173, c0_37813, c1_37814}; call(G.clamp4_260, undefined, t70856, uint32_t(3)); }); Value w_38182 = ({ const Value t70857[] = {x_38172->v, c0_37813, c1_37814}; call(G.clamp4_260, undefined, t70857, uint32_t(3)); });
(void)(top4_38174 = f4466(v_38181, xx_38170, t_38157, ax0_38164));
(void)(y_38175->v = f4466(w_38182, xx_38170, t_38157, ax0_38164));
(void)(ax3_38173 = v_38181);
(void)(x_38172->v = w_38182);
}
double g_38177 = ({ const double t70861 = ({ double t70860 = ({ Value t70858 = top4_38174; (num(t70858) - num(y_38175->v)); }); Jhypot(t70860, ({ Value t70859 = ax3_38173; (num(t70859) - num(x_38172->v)); })); }); truthy(t70861) ? t70861 : 1.0; }); Value n3_38178 = ({ double t70865 = ((num(sx_38171) * ({ Value t70862 = top4_38174; (num(t70862) - num(y_38175->v)); })) / g_38177); f4436(Value(t70865), (num(({ const Value t70863[] = {Value(({ Value t70864 = ax3_38173; (num(t70864) - num(x_38172->v)); }))}; call(G.abs10_3952, undefined, t70863, uint32_t(1)); })) / g_38177), 0.0, ex_37836, eb_37837); }); double th2_38179 = 0.22;
(void)({ Value t70866 = listed({listed({x_38172->v, y_38175->v, Value((num(B13_37841->v) - o_38158))}), listed({x_38172->v, y_38175->v, add(add(B13_37841->v, D10_37842->v), Value(o_38158))}), listed({ax3_38173, top4_38174, add(add(B13_37841->v, D10_37842->v), Value(o_38158))}), listed({ax3_38173, top4_38174, Value((num(B13_37841->v) - o_38158))})}); double t70867 = G.ROOF6_3981; f4439(t70866, t70867, C7_38162, n3_38178, Value(function(w4467, "", 3, {Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(x_38172), 0), Value(reinterpret_cast<uint64_t>(y_38175), 0)}, 2)), undefined, V5_37811, at18_37835); });
(void)({ Value t70869 = listed({listed({x_38172->v, Value((num(y_38175->v) - th2_38179)), Value((num(B13_37841->v) - o_38158))}), listed({x_38172->v, Value((num(y_38175->v) - th2_38179)), add(add(B13_37841->v, D10_37842->v), Value(o_38158))}), listed({ax3_38173, Value((num(top4_38174) - th2_38179)), add(add(B13_37841->v, D10_37842->v), Value(o_38158))}), listed({ax3_38173, Value((num(top4_38174) - th2_38179)), Value((num(B13_37841->v) - o_38158))})}); double t70870 = G.PLAIN6_3982; Value t70871 = ({ const Value t70868[] = {rc_37845, Value(0.5)}; call(G.dark3_3985, undefined, t70868, uint32_t(2)); }); f4439(t70869, t70870, t70871, f4436(Value(0.0), (-1.0), 0.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
(void)({ Value t70873 = listed({listed({x_38172->v, Value((num(y_38175->v) - th2_38179)), Value((num(B13_37841->v) - o_38158))}), listed({x_38172->v, y_38175->v, Value((num(B13_37841->v) - o_38158))}), listed({x_38172->v, y_38175->v, add(add(B13_37841->v, D10_37842->v), Value(o_38158))}), listed({x_38172->v, Value((num(y_38175->v) - th2_38179)), add(add(B13_37841->v, D10_37842->v), Value(o_38158))})}); double t70874 = G.PLAIN6_3982; Value t70875 = ({ const Value t70872[] = {rc_37845, Value(0.8)}; call(G.dark3_3985, undefined, t70872, uint32_t(2)); }); f4439(t70873, t70874, t70875, f4436(sx_38171, 0.0, 0.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
}
}
{
Value q2_38186 = f4402(get(t_38157, NM(254), SITE(43956)), cut3_37812, c0_37813, c1_37814);
if (truthy(q2_38186)) {
(void)({ Value t70876 = Value(function(w4468, "", 0, {Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(o_38158)}, 2)); f4441(q2_38186, t70876, f4436(Value(0.0), 0.0, (-1.0), ex_37836, eb_37837), rc_37845, U2_37819, over24_37847, s2_37829, f3_37807, V5_37811, at18_37835); });
}
}
if ((less(get(t_38157, NM(255), SITE(43957)), c0_37813, 1) && less(get(t_38157, NM(256), SITE(43958)), c1_37814, 0))) {
(void)({ Value t70880 = ({ const Value t70878 = ({ const Value t70877[] = {listed({listed({get(t_38157, NM(255), SITE(43959)), Value(f4465(get(t_38157, NM(255), SITE(43960)), true, t_38157))}), listed({ax2_38163, top3_38161}), listed({get(t_38157, NM(256), SITE(43961)), Value(f4465(get(t_38157, NM(256), SITE(43962)), true, t_38157))}), listed({ax2_38163, Value((num(top3_38161) - 0.3))})})}; call(G.ccw_3968, undefined, t70877, uint32_t(1)); }); ({ const Value t70879[] = {Value(function(w4469, "", 1, {Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(D10_37842), 0), Value(o_38158)}, 2))}; invoke(t70878, NM(16), SITE(43963), t70879, uint32_t(1)); }); }); double t70881 = G.PLAIN6_3982; f4439(t70880, t70881, rc_37845, f4436(Value(0.0), 0.0, 1.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
}
}
}
if (truthy(r_37843)) {
(void)({ const Value t70882[] = {r_37843, wall6_38060}; call(roof6_37830, undefined, t70882, uint32_t(2)); });
}
if (less(get(P15_37834, NM(1084), SITE(43964)), Value(0.05), 1)) {
{
Value y12_38188 = add(get(s2_37829, NM(257), SITE(43965)), Value(0.02)); double y_38189 = (num(y12_38188) - num(get(P15_37834, NM(1084), SITE(43966)))); Value c2_38190 = (truthy(get(P15_37834, NM(365), SITE(43970))) ? ({ const Value t70883[] = {({ const Value t70884 = get(s2_37829, NM(160), SITE(43967)); truthy(t70884) ? t70884 : get(tone3_37810, NM(1066), SITE(43968)); }), Value(0.8)}; call(G.dark3_3985, undefined, t70883, uint32_t(2)); }) : get(tone3_37810, NM(1066), SITE(43969))); Value g_38191 = ({ const Value t70887 = ({ const Value t70886 = ({ const Value t70885[] = {get(s2_37829, NM(254), SITE(43971)), add(get(s2_37829, NM(257), SITE(43972)), Value(0.15))}; call(G.span5_3954, undefined, t70885, uint32_t(2)); }); truthy(t70886) ? t70886 : listed({get(s2_37829, NM(255), SITE(43973)), get(s2_37829, NM(256), SITE(43974))}); }); ({ const Value t70888[] = {Value(function(w4470, "", 1, {c0_37813, c1_37814}, 2))}; invoke(t70887, NM(16), SITE(43975), t70888, uint32_t(1)); }); });
(void)({ Value t70889 = listed({listed({element(g_38191, 0.0), Value(y_38189), B13_37841->v}), listed({element(g_38191, 1.0), Value(y_38189), B13_37841->v}), listed({element(g_38191, 1.0), y12_38188, B13_37841->v}), listed({element(g_38191, 0.0), y12_38188, B13_37841->v})}); double t70890 = G.PLAIN6_3982; f4439(t70889, t70890, c2_38190, f4436(Value(0.0), 0.0, (-1.0), ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
for (Walk t70891(listed({listed({element(g_38191, 0.0), Value((-1.0))}), listed({element(g_38191, 1.0), Value(1.0)})})); t70891.next();) { const Value t70892 = listOf(t70891.now()); Value x_38193 = element(t70892, 0.0); Value sx_38194 = element(t70892, 1.0);
if ((less(x_38193, c0_37813, 1) && less(x_38193, c1_37814, 0))) {
(void)({ Value t70893 = listed({listed({x_38193, Value(y_38189), B13_37841->v}), listed({x_38193, Value(y_38189), add(B13_37841->v, D10_37842->v)}), listed({x_38193, y12_38188, add(B13_37841->v, D10_37842->v)}), listed({x_38193, y12_38188, B13_37841->v})}); double t70894 = G.PLAIN6_3982; f4439(t70893, t70894, c2_38190, f4436(sx_38194, 0.0, 0.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
}
}
(void)({ Value t70895 = listed({listed({element(g_38191, 0.0), Value(y_38189), add(B13_37841->v, D10_37842->v)}), listed({element(g_38191, 1.0), Value(y_38189), add(B13_37841->v, D10_37842->v)}), listed({element(g_38191, 1.0), y12_38188, add(B13_37841->v, D10_37842->v)}), listed({element(g_38191, 0.0), y12_38188, add(B13_37841->v, D10_37842->v)})}); double t70896 = G.PLAIN6_3982; f4439(t70895, t70896, c2_38190, f4436(Value(0.0), 0.0, 1.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
}
}
}
}
}
}
if (truthy(({ const Value t70897 = r_37843; !truthy(t70897) ? t70897 : Value(equal(get(r_37843, NM(57), SITE(43976)), TX(1999))); }))) {
{
(void)({ const double t70898 = 0.0; set(over24_37847->v, NM(55), Value(t70898), SITE(43977)); t70898; });
(void)({ const Value t70899[] = {get(r_37843, NM(254), SITE(43978)), r_37843, Value(false)}; call(round14_37833, undefined, t70899, uint32_t(3)); });
}
}
}
}
return V5_37811;
}
// px3 121144
double f4774(Value x_40082, double y_40083, Value high4_40051, Value S37_40050) { Globals& G = *now_; 
return (num(({ double t74552 = (num(({ const Value t74550[] = {Value(Jround(y_40083)), Value(0.0), Value((num(high4_40051) - 1.0))}; call(G.clamp4_260, undefined, t74550, uint32_t(3)); })) * num(S37_40050)); add(Value(t74552), ({ const Value t74551[] = {Value(Jround(num(x_40082))), Value(0.0), Value((num(S37_40050) - 1.0))}; call(G.clamp4_260, undefined, t74551, uint32_t(3)); })); })) * 4.0);
}
// function 121177
Value w4784(const Call& c) { (void)c;     Value i_40125 = c[0]; 
return Value(less(i_40125, Value(0.0), 3));
}
// uR 121709
Value f4867(Value x_40608, Value y_40609, Value r_40610, double tw_40408, double kE_40410, double S37_40398, double sideY_40407, double th2_40409, double TT_40400) { 
return listed({Value((((tw_40408 / 2.0) + (num(x_40608) * kE_40410)) / S37_40398)), Value((({ double t75883 = (((sideY_40407 + (num(r_40610) * th2_40409)) + th2_40409) - 2.0); (t75883 - (num(y_40609) * kE_40410)); }) / TT_40400))});
}
// function 121809
Value w4894(const Call& c) { (void)c;   const double tw_40408 = num(c.fn->held_()[0]); const double kE_40410 = num(c.fn->held_()[1]); const double S37_40398 = num(c.fn->held_()[2]); const double sideY_40407 = num(c.fn->held_()[3]); const double th2_40409 = num(c.fn->held_()[4]); const double TT_40400 = num(c.fn->held_()[5]);  Value p_40771 = c[0]; 
return ({ Value t76070 = element(p_40771, 0.0); f4867(t76070, element(p_40771, 1.0), Value(0.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); });
}
// function 121890
Value w4914(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_40389 = c.fn->held_()[0];  Value p_40839 = c[0]; 
return Value(({ double t76158 = std::fabs(num(element(p_40839, 0.0))); (t76158 - num(({ const Value t76157[] = {get(E2_40389, NM(1001), SITE(47394)), element(p_40839, 2.0)}; call(G.line4_4187, undefined, t76157, uint32_t(2)); }))); }));
}
// function 122080
Value w4961(const Call& c) { (void)c;     Value q2_41114 = c[0]; 
return Value((num(element(q2_41114, 1.0)) * 2.0));
}
// function 122253
Value w4997(const Call& c) { (void)c;   const Value l_41362 = c.fn->held_()[0];  Value q2_41363 = c[0]; Value i_41364 = c[1]; 
return listed({listed({element(l_41362, 0.0), element(l_41362, add(i_41364, Value(1.0))), q2_41363})});
}
// function 122309
Value w5012(const Call& c) { (void)c;   const double dir_41429 = num(c.fn->held_()[0]); const Value V5_40445 = c.fn->held_()[1]; const Value len3_40404 = c.fn->held_()[2]; const Value E2_40389 = c.fn->held_()[3];  Value q2_41430 = c[0]; 
double x02_41431 = (num(({ Value t76461 = element(get(q2_41430, NM(113), SITE(47501)), 0.0); add(t76461, element(get(q2_41430, NM(113), SITE(47502)), 2.0)); })) / 200.0); const Value t76464 = listOf(({ double t76463 = (num(({ Value t76462 = element(get(q2_41430, NM(113), SITE(47503)), 1.0); add(t76462, element(get(q2_41430, NM(113), SITE(47504)), 3.0)); })) / 200.0); f5010(x02_41431, t76463, dir_41429, get(q2_41430, NM(57), SITE(47505)), V5_40445, len3_40404, E2_40389); })); Value x_41432 = element(t76464, 0.0); Value y_41433 = element(t76464, 1.0); Value z_41434 = element(t76464, 2.0);
return made(SHAPE(742), {get(q2_41430, NM(57), SITE(47506)), ((x02_41431 < 0.0) ? Value((-num(x_41432))) : x_41432), y_41433, Value((({ double t76467 = ({ Value t76465 = element(get(q2_41430, NM(113), SITE(47507)), 2.0); (num(t76465) - num(element(get(q2_41430, NM(113), SITE(47508)), 0.0))); }); Jmax(t76467, ({ Value t76466 = element(get(q2_41430, NM(113), SITE(47509)), 3.0); (num(t76466) - num(element(get(q2_41430, NM(113), SITE(47510)), 1.0))); })); }) / 200.0)), z_41434});
}
// at18 127663
Value f5086(double i_41776, Value shut3_41770, Value p_41769, Value n3_41771) { 
return (truthy(shut3_41770) ? element(p_41769, Jmod(num(add(Value(i_41776), n3_41771)), num(n3_41771))) : element(p_41769, i_41776));
}
// function 140484
Value w5108(const Call& c) { Globals& G = *now_; (void)c;     Value e_41911 = c[0]; 
return ({ const Value t77792 = G.SPECIAL_4601; ({ const Value t77793[] = {element(e_41911, 1.0)}; invoke(t77792, NM(58), SITE(48142), t77793, uint32_t(1)); }); });
}
// function 142783
Value w5144(const Call& c) { (void)c;     Value a2_42252 = c[0]; Value b2_42253 = c[1]; 
return Value(({ Value t78456 = get(b2_42253, NM(248), SITE(48626)); (num(t78456) - num(get(a2_42252, NM(248), SITE(48627)))); }));
}
// function 142788
Value w5148(const Call& c) { (void)c;     Value n4_42262 = c[0]; 
return Value((num(n4_42262) * 0.5));
}
// stride2 146993
Value f5186(Value p_42577, Value amp_42578, Value run9_42579, Value o_42580) { Globals& G = *now_; 
double L5_42581 = ((truthy(run9_42579) ? G.RUNLONG_4871 : G.LONG8_4870) * num(amp_42578));
(void)({ const Value t79074 = (truthy(run9_42579) ? Value((0.855 - (0.03 * std::cos(({ double t79071 = ((num(p_42577) - 0.14) * 2.0); (t79071 * G.TAU62_4843); }))))) : ({ const Value t79072[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t79073 = ((num(p_42577) - 0.3) * 2.0); (t79073 * G.TAU62_4843); }))))), Value(Jmin(1.0, num(amp_42578)))}; call(G.mix13_4849, undefined, t79072, uint32_t(3)); })); put(o_42580, Value(0.0), t79074); t79074; });
{ double s2_42582 = 0.0;
for (; (s2_42582 < 2.0); (s2_42582 = (s2_42582 + 1.0))) {
{
Value c2_42583 = add(p_42577, Value((s2_42582 * 0.5))); double b_42584 = (3.0 + (s2_42582 * 3.0));
(void)f5184(c2_42583, Value(L5_42581), amp_42578, run9_42579);
(void)({ const Value t79076 = element(G._f_4882, 0.0); put(o_42580, Value(b_42584), t79076); t79076; });
(void)({ const Value t79077 = element(G._f_4882, 1.0); put(o_42580, Value((b_42584 + 1.0)), t79077); t79077; });
(void)({ const Value t79078 = element(G._f_4882, 2.0); put(o_42580, Value((b_42584 + 2.0)), t79078); t79078; });
double w_42585 = std::cos(({ Value t79079 = add(c2_42583, Value(0.53)); (num(t79079) * G.TAU62_4843); })); double ua_42586 = ({ double t79080 = (truthy(run9_42579) ? (5.0 + (34.0 * w_42585)) : ((-4.0) + ((17.0 * w_42585) * num(amp_42578)))); (t79080 * G.D6_4844); }); double el2_42587 = ({ double t79081 = (truthy(run9_42579) ? (88.0 + (14.0 * w_42585)) : (20.0 + ((11.0 * w_42585) * num(amp_42578)))); (t79081 * G.D6_4844); }); double h4_42588 = (9.0 + (s2_42582 * 2.0));
(void)({ const double t79083 = ({ double t79082 = (G.UA_4864 * std::sin(ua_42586)); (t79082 + (G.FA_4865 * std::sin((ua_42586 + el2_42587)))); }); put(o_42580, Value(h4_42588), Value(t79083)); t79083; });
(void)({ const double t79085 = ({ double t79084 = ((-G.UA_4864) * std::cos(ua_42586)); (t79084 - (G.FA_4865 * std::cos((ua_42586 + el2_42587)))); }); put(o_42580, Value((h4_42588 + 1.0)), Value(t79085)); t79085; });
}
} }
(void)({ const double t79087 = ({ double t79086 = (truthy(run9_42579) ? 12.0 : 2.5); (t79086 * G.D6_4844); }); put(o_42580, Value(1.0), Value(t79087)); t79087; });
(void)({ const double t79088 = 0.0; put(o_42580, Value(2.0), Value(t79088)); t79088; });
return undefined;
}
Value w5186(const Call& c) { (void)c;  return Value(f5186(c[0], c[1], c[2], c[3])); }
// function 158852
Value w5321(const Call& c) { (void)c;   const Value win3_43376 = c.fn->held_()[0];  Value q2_43381 = c[0]; 
return Value((({ Value t80678 = get(q2_43381, NM(65), SITE(50180)); equal(t80678, get(win3_43376, NM(65), SITE(50181))); }) && !truthy(get(q2_43381, NM(1023), SITE(50182)))));
}
// safety 165052
Value f5478(Value s2_44134, Value c2_44135, Value place9_44136, Box* needs2_43778, Box* par_43777, Value K2_43740, Box* sec7_43776, Box* GEAR2_43744) { 
Value l_44137 = ({ const Value t82142[] = {s2_44134, ({ Obj* t82143 = object(4); copyInto(t82143, c2_44135); t82143->put(NM(141), place9_44136); t82143->put(NM(1422), get(c2_44135, NM(1422), SITE(51608))); t82143->put(NM(2091), Value(array())); Value{t82143}; }), ({ const Value t82144[] = {place9_44136}; call(par_43777->v, undefined, t82144, uint32_t(1)); }), ({ const Value t82145 = K2_43740; ({ const Value t82146[] = {place9_44136}; invoke(t82145, NM(1990), SITE(51609), t82146, uint32_t(1)); }); })}; call(needs2_43778->v, undefined, t82142, uint32_t(4)); });
return (truthy(lengthOf(l_44137, SITE(51612))) ? glue({TX(3187), ({ const Value t82147[] = {({ const Value t82148[] = {place9_44136}; call(par_43777->v, undefined, t82148, uint32_t(1)); })}; call(sec7_43776->v, undefined, t82147, uint32_t(1)); }), TX(3188), ({ const Value t82151 = ({ const Value t82149 = l_44137; ({ const Value t82150[] = {Value(function(w5479, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_43744), 0)}, 2))}; invoke(t82149, NM(16), SITE(51610), t82150, uint32_t(1)); }); }); ({ const Value t82152[] = {TX(2807)}; invoke(t82151, NM(17), SITE(51611), t82152, uint32_t(1)); }); }), TX(2852)}) : TX(2));
}
// cheese2 166178
Value f5496(Value s2_44212, Value x_44213, Value D10_44159) { 
Value r_44214 = get(get(x_44213, NM(202), SITE(51741)), NM(64), SITE(51742));
(void)({ const double t82279 = 0.0; set(get(x_44213, NM(202), SITE(51743)), NM(2169), Value(t82279), SITE(51744)); t82279; });
if (equal(r_44214, ({ 0.0; undefined; }))) {
(void)({ const Value t82280 = D10_44159; ({ const Value t82281[] = {s2_44212, TX(3215)}; invoke(t82280, NM(516), SITE(51745), t82281, uint32_t(2)); }); });
} else {
if (less(r_44214, Value(0.0), 1)) {
{
(void)({ const Value t82282 = D10_44159; ({ const Value t82283[] = {s2_44212, TX(3216), TX(3217)}; invoke(t82282, NM(1105), SITE(51746), t82283, uint32_t(3)); }); });
(void)({ const Value t82284 = D10_44159; ({ const Value t82285[] = {s2_44212, TX(3218), TX(3024)}; invoke(t82284, NM(516), SITE(51747), t82285, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t82286 = D10_44159; ({ const Value t82287[] = {s2_44212, Value((-18.0)), TX(3013)}; invoke(t82286, NM(1036), SITE(51748), t82287, uint32_t(3)); }); });
(void)({ const Value t82288 = D10_44159; ({ const Value t82289[] = {s2_44212, TX(3219), TX(2993)}; invoke(t82288, NM(516), SITE(51749), t82289, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 167543
Value w5679(const Call& c) { Globals& G = *now_; (void)c;   const Value p_44862 = c.fn->held_()[0];  Value x_44863 = c[0]; 
return Value(!equal(get(({ Value t84136 = G.FAULTS_5485; element(t84136, get(x_44863, NM(202), SITE(53425))); }), NM(1895), SITE(53426)), p_44862));
}
// function 168528
Value w5690(const Call& c) { (void)c;     Value c2_44900 = c[0]; 
return add(TX(3574), c2_44900);
}
// nextRound 168675
Value f5711(Value s2_44956) { Globals& G = *now_; 
Value e_44957 = get(s2_44956, NM(2200), SITE(53821));
if (truthy(({ const Value t84550 = ({ const Value t84549 = get(e_44957, NM(15), SITE(53822)); !truthy(t84549) ? t84549 : Value(!equal(get(e_44957, NM(57), SITE(53823)), TX(3518))); }); !truthy(t84550) ? t84550 : Value(!equal(get(e_44957, NM(57), SITE(53824)), TX(670))); }))) {
{
(void)({ const Value t84551 = f5716(s2_44956, e_44957, (truthy(get(e_44957, NM(2303), SITE(53826))) ? get(e_44957, NM(2296), SITE(53825)) : TX(3117))); set(e_44957, NM(2297), t84551, SITE(53827)); t84551; });
if (truthy(get(e_44957, NM(2303), SITE(53828)))) {
{
Value k2_44959 = ({ const Value t84557 = ({ const Value t84555 = ({ const Value t84552[] = {s2_44956, ({ const Value t84553 = get(e_44957, NM(2297), SITE(53829)); ({ const Value t84554[] = {Value(function(w5712, "", 2, {}, 2))}; invoke(t84553, NM(16), SITE(53830), t84554, uint32_t(1)); }); })}; call(G.shuffle_5460, undefined, t84552, uint32_t(2)); }); ({ const Value t84556[] = {Value(function(w5713, "", 2, {e_44957}, 2))}; invoke(t84555, NM(68), SITE(53831), t84556, uint32_t(1)); }); }); ({ const Value t84558[] = {Value(function(w5714, "", 1, {e_44957}, 2))}; invoke(t84557, NM(53), SITE(53832), t84558, uint32_t(1)); }); }); Value at18_44960 = ({ const Value t84561 = ({ const Value t84559 = k2_44959; ({ const Value t84560[] = {Value(function(w5715, "", 1, {e_44957}, 2))}; invoke(t84559, NM(381), SITE(53833), t84560, uint32_t(1)); }); }); !t84561.none() ? t84561 : element(k2_44959, 0.0); });
(void)({ const Value t84562 = TX(3117); put(get(e_44957, NM(2297), SITE(53834)), at18_44960, t84562); t84562; });
(void)({ const bool t84563 = false; set(e_44957, NM(2303), Value(t84563), SITE(53835)); t84563; });
}
}
}
}
({ const Value t84564 = e_44957; const Value t84566 = get(t84564, NM(15), SITE(53836)); const double t84567 = (num(t84566) + 1.0); set(t84564, NM(15), Value(t84567), SITE(53837)); t84567; });
Value k_44958 = ({ const Value t84568 = get(e_44957, NM(2297), SITE(53838)); ({ const Value t84569[] = {TX(3117)}; invoke(t84568, NM(383), SITE(53839), t84569, uint32_t(1)); }); });
if (!equal(get(e_44957, NM(57), SITE(53840)), TX(3518))) {
(void)({ const Value t84572 = ({ const Value t84571 = ({ Value t84570 = get(e_44957, NM(2297), SITE(53841)); element(t84570, double(i32(num(k_44958)) ^ i32(1.0))); }); !t84571.none() ? t84571 : null; }); set(e_44957, NM(2296), t84572, SITE(53842)); t84572; });
}
(void)({ const Value t84573 = TX(3601); set(e_44957, NM(1865), t84573, SITE(53843)); t84573; });
(void)({ const Value t84574 = TX(2); set(e_44957, NM(1183), t84574, SITE(53844)); t84574; });
(void)({ const Value t84575 = null; set(e_44957, NM(2081), t84575, SITE(53845)); t84575; });
(void)({ const Value t84579 = ({ const Value t84578 = ({ const Value t84577 = ({ const Value t84576 = null; set(e_44957, NM(2001), t84576, SITE(53846)); t84576; }); set(e_44957, NM(2304), t84577, SITE(53847)); t84577; }); set(e_44957, NM(2305), t84578, SITE(53848)); t84578; }); set(e_44957, NM(2306), t84579, SITE(53849)); t84579; });
(void)({ const Value t84580 = (truthy(get(e_44957, NM(2296), SITE(53850))) ? f5719(s2_44956, e_44957, undefined) : null); set(e_44957, NM(2155), t84580, SITE(53851)); t84580; });
(void)({ const Value t84587 = (truthy(({ const Value t84586 = ({ const Value t84585[] = {get(e_44957, NM(2296), SITE(53857))}; call(G.isRival_5570, undefined, t84585, uint32_t(1)); }); !truthy(t84586) ? t84586 : Value(!truthy(get(e_44957, NM(2023), SITE(53858)))); })) ? ({ const Value t84581 = G.TALE_5721; ({ const Value t84582[] = {s2_44956, get(e_44957, NM(2296), SITE(53852)), TX(250), ({ Obj* t84583 = object(2); copyInto(t84583, ({ Value t84584 = get(s2_44956, NM(2125), SITE(53853)); element(t84584, get(e_44957, NM(2296), SITE(53854))); })); t84583->put(NM(1431), get(e_44957, NM(1431), SITE(53855))); Value{t84583}; })}; invoke(t84581, NM(228), SITE(53856), t84582, uint32_t(4)); }); }) : TX(2)); set(e_44957, NM(2220), t84587, SITE(53859)); t84587; });
(void)({ const Value t84588 = TX(2); set(e_44957, NM(2210), t84588, SITE(53860)); t84588; });
return undefined;
}
// settle3 168801
Value f5732(Value s0_45029, Value result_45030) { 
Value s2_45031 = ({ const Value t84802[] = {s0_45029}; call(global(NM(2147), SITE(54127)), undefined, t84802, uint32_t(1)); });
(void)f5733(s2_45031, result_45030);
return s2_45031;
}
// function 169490
Value w5793(const Call& c) { Globals& G = *now_; (void)c;     Value i_45271 = c[0]; 
return element(get(element(G.T5_5468, i_45271), NM(1989), SITE(55408)), 2.0);
}
// row8 169494
Value f5800(Value r_45284, Value s2_45242) { Globals& G = *now_; 
return ({ const Value t86087[] = {get(get(r_45284, NM(763), SITE(55419)), NM(65), SITE(55420)), listed({TX(3897), get(get(r_45284, NM(763), SITE(55421)), NM(214), SITE(55422))}), made(SHAPE(952), {({ const Value t86088[] = {get(r_45284, NM(763), SITE(55423)), s2_45242}; call(G.shortly_5700, undefined, t86088, uint32_t(2)); }), get(r_45284, NM(2293), SITE(55424)), get(r_45284, NM(742), SITE(55425))})}; call(G.go_5710, undefined, t86087, uint32_t(3)); });
}
Value w5800(const Call& c) { (void)c; const Value s2_45242 = c.fn->held_()[0]; return Value(f5800(c[0], s2_45242)); }
// function 170568
Value w5854(const Call& c) { (void)c;     Value p2_45522 = c[0]; 
(void)({ const Value t86661 = p2_45522; ({ const Value t86662[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4095), Value(0.05)}; invoke(t86661, NM(285), SITE(55822), t86662, uint32_t(3)); }); });
(void)({ const Value t86663 = p2_45522; ({ const Value t86664[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4096), Value(1.0), Value(0.05)}; invoke(t86663, NM(158), SITE(55823), t86664, uint32_t(7)); }); });
return undefined;
}
// function 172038
Value w5998(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45990 = c[0]; 
(void)({ const Value t87696 = p2_45990; ({ const Value t87697[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_5804 - 0.74)), ({ const Value t87698 = p2_45990; ({ const Value t87699[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4320)}), listed({Value(0.35), TX(4321)}), listed({Value(1.0), TX(4322)})}; invoke(t87698, NM(266), SITE(56444), t87699, uint32_t(7)); }); }), Value(0.0)}; invoke(t87696, NM(158), SITE(56445), t87697, uint32_t(6)); }); });
for (Walk t87700(listed({Value(1.5), Value(2.4)})); t87700.next();) { Value y_45991 = t87700.now();
(void)({ const Value t87701 = p2_45990; ({ const Value t87702[] = {Value((-0.075)), y_45991, Value(0.15), Value(0.04), TX(4323)}; invoke(t87701, NM(158), SITE(56446), t87702, uint32_t(5)); }); });
}
(void)({ const Value t87703 = p2_45990; ({ const Value t87704[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1747)}; invoke(t87703, NM(158), SITE(56447), t87704, uint32_t(5)); }); });
return undefined;
}
// function 172421
Value w6029(const Call& c) { (void)c;   const Value t_46055 = c.fn->held_()[0];  Value p3_46072 = c[0]; 
(void)({ const Value t87884 = p3_46072; ({ const Value t87885[] = {Value(0.0), Value(0.0), Value(function(w6030, "", 1, {t_46055}, 2)), Value(0.0), Value(1.1)}; invoke(t87884, NM(419), SITE(56551), t87885, uint32_t(5)); }); });
(void)({ const Value t87886 = p3_46072; ({ const Value t87887[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t87886, NM(240), SITE(56552), t87887, uint32_t(5)); }); });
return undefined;
}
// function 173744
Value w6138(const Call& c) { (void)c;     Value p3_46434 = c[0]; 
(void)({ const Value t89118 = p3_46434; ({ const Value t89119[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4349), Value(0.005)}; invoke(t89118, NM(204), SITE(57184), t89119, uint32_t(3)); }); });
(void)({ const Value t89120 = p3_46434; ({ const Value t89121[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4272)}; invoke(t89120, NM(158), SITE(57185), t89121, uint32_t(5)); }); });
(void)({ const Value t89122 = p3_46434; ({ const Value t89123[] = {TX(4568), Value(0.005), Value(0.01), Value(0.035), TX(4569)}; invoke(t89122, NM(153), SITE(57186), t89123, uint32_t(5)); }); });
(void)({ const Value t89124 = p3_46434; ({ const Value t89125[] = {TX(4570), Value(0.005), Value((-0.032)), Value(0.035), TX(4342)}; invoke(t89124, NM(153), SITE(57187), t89125, uint32_t(5)); }); });
return undefined;
}
// diesel 174256
Value f6168(Value p_46517, Value s2_46518) { Globals& G = *now_; if (missing(s2_46518)) s2_46518 = Value(object()); 
(void)({ const Value t89334 = p_46517; ({ const Value t89335[] = {Value(0.0), Value(0.0), Value(function(w6169, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t89334, NM(419), SITE(57310), t89335, uint32_t(6)); }); });
double a2_46519 = (-0.66);
{ double n3_46522 = 0.0;
for (; (n3_46522 < 9.0); (n3_46522 = (n3_46522 + 1.0))) {
(void)({ const Value t89337 = p_46517; ({ const Value t89338[] = {Value(((a2_46519 + 0.06) + (n3_46522 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4623), Value(0.0)}; invoke(t89337, NM(158), SITE(57311), t89338, uint32_t(6)); }); });
} }
Value R5_46520 = ({ const Value t89339[] = {Value(9.0)}; call(G.rng6_5940, undefined, t89339, uint32_t(1)); });
if (!equal(get(s2_46518, NM(1142), SITE(57312)), Value(0.0))) {
{ double n3_46523 = 0.0;
for (; (n3_46523 < 4.0); (n3_46523 = (n3_46523 + 1.0))) {
{
double x_46524 = (((a2_46519 + 0.19) + (n3_46523 * 0.135)) + 0.02);
(void)({ const Value t89341 = p_46517; ({ const Value t89342[] = {Value((x_46524 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R5_46520, undefined, nullptr, uint32_t(0)))))), TX(4612), Value(0.0)}; invoke(t89341, NM(158), SITE(57313), t89342, uint32_t(6)); }); });
{ double e_46525 = 0.0;
for (; (e_46525 < 7.0); (e_46525 = (e_46525 + 1.0))) {
{
double q2_46526 = ((x_46524 - 0.012) + (e_46525 * 0.008)); double h4_46527 = (0.06 + (0.11 * num(call(R5_46520, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t89344 = p_46517; ({ const Value t89345[] = {glue({TX(264), Value(q2_46526), TX(4624), Value((q2_46526 + 0.01)), TX(235), Value((0.3 + (h4_46527 * 0.6))), TX(235), Value((q2_46526 + ((num(call(R5_46520, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(235), Value((0.3 + h4_46527))}), Value(0.0), (truthy(double(i32(e_46525) & i32(1.0))) ? TX(4625) : TX(4626)), Value(0.007)}; invoke(t89344, NM(248), SITE(57314), t89345, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t89346 = p_46517; ({ const Value t89347[] = {Value((a2_46519 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1775), Value(0.0), Value(0.01)}; invoke(t89346, NM(158), SITE(57315), t89347, uint32_t(7)); }); });
(void)({ const Value t89348 = p_46517; ({ const Value t89349[] = {glue({TX(264), Value((a2_46519 + 1.05)), TX(4627), Value((a2_46519 + 1.17)), TX(4628)}), Value(0.0), TX(1775), Value(0.009)}; invoke(t89348, NM(248), SITE(57316), t89349, uint32_t(4)); }); });
(void)({ const Value t89350 = p_46517; ({ const Value t89351[] = {Value((a2_46519 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1786), Value(0.0)}; invoke(t89350, NM(158), SITE(57317), t89351, uint32_t(6)); }); });
{ double n3_46528 = 0.0;
for (; (n3_46528 < 12.0); (n3_46528 = (n3_46528 + 1.0))) {
{
double x_46529 = ((a2_46519 + 0.1) + (num(call(R5_46520, undefined, nullptr, uint32_t(0))) * 1.1)); double y_46530 = (0.675 + (num(call(R5_46520, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t89353 = p_46517; ({ const Value t89354[] = {listed({listed({Value(x_46529), Value(y_46530)}), listed({Value(((x_46529 + 0.03) + (num(call(R5_46520, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_46530 + ((num(call(R5_46520, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1774), Value(0.004)}; invoke(t89353, NM(204), SITE(57318), t89354, uint32_t(3)); }); });
}
} }
for (Walk t89355(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t89355.next();) { const Value t89356 = listOf(t89355.now()); Value n3_46531 = element(t89356, 0.0); Value x_46532 = element(t89356, 1.0);
(void)({ const Value t89357 = p_46517; ({ const Value t89358[] = {add(Value(a2_46519), x_46532), Value(0.71), Value(function(w6170, "", 1, {n3_46531}, 2))}; invoke(t89357, NM(419), SITE(57319), t89358, uint32_t(3)); }); });
}
return undefined;
}
// function 175441
Value w6363(const Call& c) { (void)c;     Value p2_47154 = c[0]; 
return ({ const Value t90569 = p2_47154; ({ const Value t90570[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t90569, NM(341), SITE(58118), t90570, uint32_t(3)); }); });
}
// function 188207
Value w6672(const Call& c) { (void)c;   Box* id_48398 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_48397 = c.fn->held_()[1]; const Value set8_48400 = c.fn->held_()[2]; const Value el2_48396 = c.fn->held_()[3];  Value e_48413 = c[0]; 
if (({ Value t93261 = get(e_48413, NM(2531), SITE(60234)); equal(t93261, id_48398->v); })) {
{
(void)(id_48398->v = null);
if (equal(key7_48397, TX(5076))) {
(void)f6673(Value(false));
}
(void)f6668(Value(0.0), key7_48397, el2_48396);
}
}
return undefined;
}
// wide4 1090
Value f6909(Value v_49167, Value dec_49163, double dot4_49160, double minus_49161, double n3_49159) { Globals& G = *now_; 
Value s2_49168 = ({ const Value t96149[] = {v_49167, dec_49163}; call(G.fix_32, undefined, t96149, uint32_t(2)); });
return ({ const Value t96151 = ({ Arr* t96150 = array(1); spread(t96150, s2_49168); Value{t96150}; }); ({ const Value t96152[] = {Value(function(w6910, "", 2, {Value(dot4_49160), Value(minus_49161), Value(n3_49159)}, 2)), Value(0.0)}; invoke(t96151, NM(429), SITE(63283), t96152, uint32_t(2)); }); });
}
// plot3 1377
Value f6948(Value d_49373, Value ys2_49374, Value c2_49375, double lw_49376, Value dash_49377, Value b_49361, Value X_49355, Value Y_49368) { 
(void)({ const Value t96619 = b_49361; ({ const Value t96620[] = {dash_49377}; invoke(t96619, NM(744), SITE(63689), t96620, uint32_t(1)); }); });
(void)({ const Value t96621 = c2_49375; set(b_49361, NM(179), t96621, SITE(63690)); t96621; });
(void)({ const double t96622 = lw_49376; set(b_49361, NM(183), Value(t96622), SITE(63691)); t96622; });
(void)({ const Value t96623 = TX(91); set(b_49361, NM(177), t96623, SITE(63692)); t96623; });
(void)({ const Value t96624 = b_49361; invoke(t96624, NM(180), SITE(63693), nullptr, uint32_t(0)); });
(void)({ const Value t96625 = get(d_49373, NM(0), SITE(63694)); ({ const Value t96626[] = {Value(function(w6949, "", 2, {b_49361, X_49355, Y_49368, ys2_49374}, 2))}; invoke(t96625, NM(21), SITE(63695), t96626, uint32_t(1)); }); });
(void)({ const Value t96627 = b_49361; invoke(t96627, NM(184), SITE(63696), nullptr, uint32_t(0)); });
(void)({ const Value t96628 = b_49361; ({ const Value t96629[] = {Value(array())}; invoke(t96628, NM(744), SITE(63697), t96629, uint32_t(1)); }); });
return undefined;
}
// max 2588
Value w7054(const Call& c) { (void)c;      
return Value(11000.0);
}
// back 3292
Value w7115(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_50524 = c[0]; Value S37_50525 = c[1]; Value D10_50526 = c[2]; 
Value W9_50527 = TX(5998); Value st6_50528 = made(SHAPE(1232), {Value(0.72), Value(0.14), Value(0.9)}); Value x_50529 = get(p_50524, NM(7), SITE(65335));
(void)({ const Value t99421 = p_50524; ({ const Value t99422[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t99423 = p_50524; ({ const Value t99424[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5658), TX(494), TX(5475)}; invoke(t99423, NM(658), SITE(65336), t99424, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t99421, NM(307), SITE(65337), t99422, uint32_t(5)); }); });
(void)({ const Value t99425 = p_50524; ({ const Value t99426[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5619), TX(5451), Value(1.2)}; invoke(t99425, NM(307), SITE(65338), t99426, uint32_t(5)); }); });
for (Walk t99427(listed({Value((-60.0)), Value(60.0)})); t99427.next();) { Value X_50530 = t99427.now();
{
(void)({ const Value t99428 = p_50524; ({ const Value t99429[] = {X_50530, Value(8.0), Value(60.0), TX(576), TX(5456)}; invoke(t99428, NM(873), SITE(65339), t99429, uint32_t(5)); }); });
(void)({ const Value t99430 = p_50524; ({ const Value t99431[] = {X_50530, Value(8.0), Value(61.0), Value(2.2), ({ const Value t99432 = p_50524; ({ const Value t99433[] = {X_50530, Value(8.0), Value(61.0)}; invoke(t99432, NM(644), SITE(65340), t99433, uint32_t(3)); }); })}; invoke(t99430, NM(48), SITE(65341), t99431, uint32_t(5)); }); });
(void)({ const Value t99434 = p_50524; ({ const Value t99435[] = {X_50530, Value(8.0), Value(59.6), Value(0.7), TX(5451)}; invoke(t99434, NM(48), SITE(65342), t99435, uint32_t(5)); }); });
}
}
(void)({ const Value t99436 = p_50524; ({ const Value t99437[] = {S37_50525, Value(57.0), made(SHAPE(1258), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_50527, W9_50527, W9_50527}), TX(5999)})}; invoke(t99436, NM(2688), SITE(65343), t99437, uint32_t(3)); }); });
(void)({ const Value t99438 = p_50524; ({ const Value t99439[] = {S37_50525, get(S37_50525, NM(24), SITE(65344)), get(S37_50525, NM(251), SITE(65345)), Value(55.4), Value(3.2), TX(6000)}; invoke(t99438, NM(1074), SITE(65346), t99439, uint32_t(6)); }); });
(void)({ const Value t99440 = p_50524; ({ const Value t99441[] = {S37_50525, Value(41.0), Value(11.0), W9_50527, made(SHAPE(1274), {st6_50528})}; invoke(t99440, NM(2689), SITE(65347), t99441, uint32_t(5)); }); });
(void)({ const Value t99442 = p_50524; ({ const Value t99443[] = {add(add(TX(5468), get(S37_50525, NM(2690), SITE(65348))), TX(2801)), Value((-60.0)), Value(47.5), Value(6.4), TX(5467), made(SHAPE(1262), {Value(44.0)})}; invoke(t99442, NM(109), SITE(65349), t99443, uint32_t(6)); }); });
(void)({ const Value t99444 = p_50524; ({ const Value t99445[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5485), TX(5529)}; invoke(t99444, NM(299), SITE(65350), t99445, uint32_t(7)); }); });
(void)({ const Value t99446[] = {p_50524, Value(60.0), Value(8.0), Value(57.0), f6962(D10_50526, TOP16_49448, bodyOf3_49438), made(SHAPE(1285), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t99447 = object(2); copyInto(t99447, st6_50528); t99447->put(NM(4), Value(0.64)); Value{t99447}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_49456, undefined, t99446, uint32_t(6)); });
(void)({ const Value t99448 = p_50524; ({ const Value t99449[] = {get(U2_49437, NM(146), SITE(65351)), Value(60.0), Value(45.0), Value(6.8), TX(5467)}; invoke(t99448, NM(109), SITE(65352), t99449, uint32_t(5)); }); });
(void)({ const Value t99450 = get(self, NM(1216), SITE(65353)); ({ const Value t99451[] = {Value(function(w7116, "", 2, {clk2_49426, p_50524, W9_50527, st6_50528}, 2))}; invoke(t99450, NM(21), SITE(65354), t99451, uint32_t(1)); }); });
(void)({ const Value t99452 = p_50524; ({ const Value t99453[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5456), TX(5800), Value(0.8)}; invoke(t99452, NM(113), SITE(65355), t99453, uint32_t(8)); }); });
return undefined;
}
// constructor 4288
Value w7162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50806 = c[0]; Value k_50807 = c[1]; 
(void)({ const Value t99994 = x_50806; set(self, NM(7), t99994, SITE(65670)); t99994; });
(void)({ const Value t99995 = k_50807; set(self, NM(164), t99995, SITE(65671)); t99995; });
return self;
}
// point 4783
Value w7212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51175 = c[0]; Value py2_51176 = c[1]; Value r_51177 = c[2]; Value a0_51178 = c[3]; Value a1_51179 = c[4]; Value f3_51180 = c[5]; Value c2_51181 = c[6]; Value t100655 = c[7]; if (t100655.undef()) t100655 = Value(0.09); Value w_51182 = t100655; Value t100656 = c[8]; if (t100656.undef()) t100656 = Value(object()); Value o_51183 = t100656; 
(void)({ const Value t100657 = self; ({ const Value t100658[] = {px3_51175, py2_51176, ({ const Value t100659[] = {({ const Value t100660[] = {a0_51178, a1_51179, ({ const Value t100661[] = {f3_51180, Value((-0.02)), Value(1.02)}; call(G.clamp2_132, undefined, t100661, uint32_t(3)); })}; call(G.mix_134, undefined, t100660, uint32_t(3)); })}; call(G.clk_133, undefined, t100659, uint32_t(1)); }), ({ const Value t100662 = get(o_51183, NM(164), SITE(66135)); truthy(t100662) ? t100662 : TX(5471); }), Value((num(r_51177) * 0.76)), Value(((num(r_51177) * num(w_51182)) * 1.5)), c2_51181, Value((num(r_51177) * 0.16)), made(SHAPE(1273), {Value(less(r_51177, Value(24.0), 0))})}; invoke(t100657, NM(1508), SITE(66136), t100658, uint32_t(9)); }); });
(void)({ const Value t100663 = self; ({ const Value t100664[] = {px3_51175, py2_51176, Value((num(r_51177) * 0.13)), ({ const Value t100665 = get(o_51183, NM(672), SITE(66137)); truthy(t100665) ? t100665 : TX(5602); })}; invoke(t100663, NM(262), SITE(66138), t100664, uint32_t(4)); }); });
return undefined;
}
// front 5716
Value w7305(const Call& c) { (void)c;     Value p_51605 = c[0]; Value S37_51606 = c[1]; 
Value a2_51607 = ({ const Value t102090 = p_51605; ({ const Value t102091[] = {S37_51606, get(S37_51606, NM(24), SITE(67035))}; invoke(t102090, NM(1497), SITE(67036), t102091, uint32_t(2)); }); }); double c2_51608 = std::cos(num(a2_51607)); double s2_51609 = std::sin(num(a2_51607));
(void)({ const Value t102092 = p_51605; ({ const Value t102093[] = {TX(6326), Value(3.4), Value((c2_51608 * 75.0)), Value(((-11.0) + (s2_51609 * 75.0))), Value((c2_51608 * 86.0)), Value(((-11.0) + (s2_51609 * 86.0)))}; invoke(t102092, NM(49), SITE(67037), t102093, uint32_t(6)); }); });
return undefined;
}
// on 7764
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value p_52640 = c[0]; Value v_52641 = c[1]; 
Value I2_52642 = TX(6669);
(void)({ const Value t104705 = p_52640; ({ const Value t104706[] = {TX(242), Value((-7.2)), Value(0.0), Value(1.9), I2_52642}; invoke(t104705, NM(1609), SITE(69159), t104706, uint32_t(5)); }); });
(void)({ const Value t104707[] = {p_52640, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_52641, NM(478), SITE(69160)), I2_52642, TX(6670)}; call(G.bar_210, undefined, t104707, uint32_t(8)); });
(void)({ const Value t104708 = p_52640; ({ const Value t104709[] = {TX(5910), Value(1.2), Value(0.0), Value(1.9), I2_52642}; invoke(t104708, NM(1609), SITE(69161), t104709, uint32_t(5)); }); });
(void)({ const Value t104710[] = {p_52640, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_52641, NM(1579), SITE(69162))) - 40.0) / 90.0)), (less(get(v_52641, NM(1579), SITE(69163)), Value(116.0), 1) ? TX(6671) : I2_52642), TX(6670)}; call(G.bar_210, undefined, t104710, uint32_t(8)); });
return undefined;
}
// norm 7868
Value w7519(const Call& c) { Globals& G = *now_; (void)c;     Value i_52652 = c[0]; 
Value P15_52653 = element(G.PANELS_220, i_52652);
if (!truthy(P15_52653)) {
return Value(array());
}
const Value t104749 = P15_52653; needObject(t104749); Value list5_52654 = get(t104749, NM(75), SITE(69192)); Value look7_52655 = restOf(t104749, {NM(75)});
return ({ const Value t104750 = list5_52654; ({ const Value t104751[] = {Value(function(w7520, "", 1, {look7_52655}, 2))}; invoke(t104750, NM(16), SITE(69193), t104751, uint32_t(1)); }); });
}
// paint 8017
Value w7558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52766 = c[0]; const Value t104975 = c[1]; needObject(t104975); Value tone3_52767 = get(t104975, NM(313), SITE(69443)); Value t104976 = get(t104975, NM(240), SITE(69444)); if (t104976.undef()) t104976 = Value(0.0); Value glow4_52768 = t104976; Value t104977 = get(t104975, NM(132), SITE(69445)); if (t104977.undef()) t104977 = Value(1.0); Value on13_52769 = t104977; Value kc_52770 = get(t104975, NM(2729), SITE(69446)); Value k_52771 = get(t104975, NM(164), SITE(69447)); Value hid_52772 = get(t104975, NM(1831), SITE(69448)); 
Value p_52773 = get(self, NM(254), SITE(69449));
(void)({ const Value t104978 = x_52766; set(p_52773, NM(7), t104978, SITE(69450)); t104978; });
(void)({ const Value t104979 = k_52771; set(p_52773, NM(164), t104979, SITE(69451)); t104979; });
(void)({ const Value t104980 = kc_52770; set(p_52773, NM(2729), t104980, SITE(69452)); t104980; });
(void)({ const Value t104981 = self; invoke(t104981, NM(1038), SITE(69453), nullptr, uint32_t(0)); });
Value ink2_52775 = Value(function(w7561, "ink2", 3, {tone3_52767, glow4_52768}, 2));
(void)({ const Value t104982 = Value(array()); set(self, NM(1267), t104982, SITE(69454)); t104982; });
for (Walk t104983(get(self, NM(192), SITE(69455))); t104983.next();) { Value c2_52785 = t104983.now();
{
if (truthy(({ Value t104985; t104985 = ({ const Value t104986 = hid_52772; if (t104986.none()) goto L104984; ({ const Value t104987[] = {c2_52785}; call(t104986, undefined, t104987, uint32_t(1)); }); }); L104984: t104985; }))) {
continue;
}
if (truthy(get(c2_52785, NM(754), SITE(69456)))) {
{
(void)({ const Value t104991 = listed({f7561(({ const Value t104988 = get(c2_52785, NM(742), SITE(69457)); truthy(t104988) ? t104988 : TX(535); }), undefined, undefined, tone3_52767, glow4_52768), ({ Value t104990 = ({ const Value t104989 = get(c2_52785, NM(386), SITE(69458)); truthy(t104989) ? t104989 : TX(535); }); f7561(t104990, get(c2_52785, NM(386), SITE(69459)), undefined, tone3_52767, glow4_52768); })}); set(c2_52785, NM(1244), t104991, SITE(69460)); t104991; });
continue;
}
}
const Value t104992 = c2_52785; needObject(t104992); Value X_52786 = get(t104992, NM(7), SITE(69461)); Value Y_52787 = get(t104992, NM(271), SITE(69462)); Value r_52788 = get(t104992, NM(158), SITE(69463)); Value I2_52789 = ({ const Value t104994 = ({ Value t104993 = get(c2_52785, NM(269), SITE(69464)); f7561(t104993, get(c2_52785, NM(146), SITE(69465)), undefined, tone3_52767, glow4_52768); }); set(c2_52785, NM(1258), t104994, SITE(69466)); t104994; }); Value N9_52790 = ({ const Value t104995 = get(c2_52785, NM(146), SITE(69467)); truthy(t104995) ? t104995 : (truthy(get(c2_52785, NM(2735), SITE(69469))) ? null : get(c2_52785, NM(269), SITE(69468))); }); Value F7_52791 = get(c2_52785, NM(2735), SITE(69470));
(void)({ const Value t104999 = listed({({ Value t104997 = get(c2_52785, NM(2736), SITE(69471)); f7561(t104997, (truthy(glow4_52768) ? ({ const Value t104996 = get(c2_52785, NM(2737), SITE(69472)); truthy(t104996) ? t104996 : get(c2_52785, NM(2736), SITE(69473)); }) : null), undefined, tone3_52767, glow4_52768); }), f7561((truthy(({ const Value t104998 = get(c2_52785, NM(2735), SITE(69474)); truthy(t104998) ? t104998 : Value(equal(get(c2_52785, NM(2736), SITE(69475)), TX(5707))); })) ? TX(576) : TX(4394)), undefined, undefined, tone3_52767, glow4_52768), I2_52789}); set(c2_52785, NM(1244), t104999, SITE(69476)); t104999; });
Value face7_52792 = Value(function(w7562, "face7", 2, {x_52766, X_52786, Y_52787, r_52788, ink2_52775, F7_52791, tone3_52767, glow4_52768}, 2));
if (equal(get(c2_52785, NM(164), SITE(69477)), TX(6675))) {
{
if (truthy(get(c2_52785, NM(296), SITE(69478)))) {
(void)({ const Value t105001 = (less(glow4_52768, Value(0.02), 1) ? ({ Value t105000 = element(get(c2_52785, NM(296), SITE(69479)), 0.0); f7561(t105000, element(get(c2_52785, NM(296), SITE(69480)), 1.0), undefined, tone3_52767, glow4_52768); }) : Value(0.0)); set(c2_52785, NM(694), t105001, SITE(69481)); t105001; });
}
if (!equal(get(c2_52785, NM(386), SITE(69482)), Value(0.0))) {
{
(void)({ const Value t105002 = p_52773; ({ const Value t105003[] = {Value((num(X_52786) - (num(get(c2_52785, NM(4), SITE(69483))) / 2.0))), Value((num(Y_52787) - (num(get(c2_52785, NM(203), SITE(69484))) / 2.0))), get(c2_52785, NM(4), SITE(69485)), get(c2_52785, NM(203), SITE(69486)), Value(0.5), (truthy(get(c2_52785, NM(386), SITE(69491))) ? (truthy(on13_52769) ? ({ Value t105005 = get(c2_52785, NM(386), SITE(69487)); f7561(t105005, ({ const Value t105004 = get(c2_52785, NM(2738), SITE(69488)); truthy(t105004) ? t105004 : get(c2_52785, NM(386), SITE(69489)); }), undefined, tone3_52767, glow4_52768); }) : f7561(get(c2_52785, NM(742), SITE(69490)), undefined, undefined, tone3_52767, glow4_52768)) : f7561(TX(6144), undefined, undefined, tone3_52767, glow4_52768))}; invoke(t105002, NM(113), SITE(69492), t105003, uint32_t(6)); }); });
(void)({ Value t105007 = get(p_52773, NM(7), SITE(69493)); ({ const Value t105006 = f7561(TX(6677), undefined, undefined, tone3_52767, glow4_52768); set(t105007, NM(179), t105006, SITE(69494)); t105006; }); });
(void)({ const double t105008 = 0.15; set(get(p_52773, NM(7), SITE(69495)), NM(183), Value(t105008), SITE(69496)); t105008; });
(void)({ const Value t105009 = get(p_52773, NM(7), SITE(69497)); invoke(t105009, NM(184), SITE(69498), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_52785, NM(164), SITE(69499)), TX(6676))) {
{
(void)({ const Value t105010 = self; ({ const Value t105011[] = {p_52773, c2_52785, ink2_52775, on13_52769}; invoke(t105010, NM(2712), SITE(69500), t105011, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_52785, NM(113), SITE(69501)))) {
{
(void)({ const Value t105012 = p_52773; ({ const Value t105013[] = {Value((num(X_52786) - (num(element(get(c2_52785, NM(113), SITE(69502)), 0.0)) / 2.0))), Value((num(Y_52787) - (num(element(get(c2_52785, NM(113), SITE(69503)), 1.0)) / 2.0))), element(get(c2_52785, NM(113), SITE(69504)), 0.0), element(get(c2_52785, NM(113), SITE(69505)), 1.0), Value(0.5), ({ Value t105017 = element(get(c2_52785, NM(160), SITE(69506)), 1.0); f7561(t105017, ({ Value t105015; t105015 = ({ const Value t105016 = F7_52791; if (t105016.none()) goto L105014; element(t105016, 1.0); }); L105014: t105015; }), undefined, tone3_52767, glow4_52768); })}; invoke(t105012, NM(113), SITE(69507), t105013, uint32_t(6)); }); });
(void)({ const Value t105018 = f7561(TX(5849), undefined, undefined, tone3_52767, glow4_52768); set(x_52766, NM(179), t105018, SITE(69508)); t105018; });
(void)({ const double t105019 = 0.15; set(x_52766, NM(183), Value(t105019), SITE(69509)); t105019; });
(void)({ const Value t105020 = x_52766; invoke(t105020, NM(184), SITE(69510), nullptr, uint32_t(0)); });
(void)({ const Value t105021 = x_52766; invoke(t105021, NM(35), SITE(69511), nullptr, uint32_t(0)); });
(void)({ const Value t105022 = p_52773; ({ const Value t105023[] = {listed({Value((num(X_52786) - (num(element(get(c2_52785, NM(113), SITE(69512)), 0.0)) / 2.0))), Value((num(Y_52787) - (num(element(get(c2_52785, NM(113), SITE(69513)), 1.0)) / 2.0))), add(X_52786, Value((num(element(get(c2_52785, NM(113), SITE(69514)), 0.0)) / 2.0))), Value((num(Y_52787) - (num(element(get(c2_52785, NM(113), SITE(69515)), 1.0)) / 2.0))), add(X_52786, Value((num(element(get(c2_52785, NM(113), SITE(69516)), 0.0)) / 2.0))), add(Y_52787, Value((num(element(get(c2_52785, NM(113), SITE(69517)), 1.0)) / 2.0))), Value((num(X_52786) - (num(element(get(c2_52785, NM(113), SITE(69518)), 0.0)) / 2.0))), add(Y_52787, Value((num(element(get(c2_52785, NM(113), SITE(69519)), 1.0)) / 2.0)))})}; invoke(t105022, NM(274), SITE(69520), t105023, uint32_t(1)); }); });
(void)({ const Value t105024 = x_52766; invoke(t105024, NM(317), SITE(69521), nullptr, uint32_t(0)); });
(void)({ const Value t105025 = self; ({ const Value t105026[] = {p_52773, c2_52785, ink2_52775}; invoke(t105025, NM(176), SITE(69522), t105026, uint32_t(3)); }); });
(void)({ const Value t105027 = x_52766; invoke(t105027, NM(40), SITE(69523), nullptr, uint32_t(0)); });
if (((num(kc_52770) * num(element(get(c2_52785, NM(113), SITE(69524)), 1.0))) > 15.0)) {
(void)({ const Value t105028 = self; ({ const Value t105029[] = {p_52773, c2_52785, ink2_52775}; invoke(t105028, NM(512), SITE(69525), t105029, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_52785, NM(305), SITE(69526))) && !truthy(get(c2_52785, NM(1228), SITE(69527))))) {
{
if (equal(get(c2_52785, NM(227), SITE(69528)), TX(378))) {
{
Value g_52796 = ({ const Value t105030 = x_52766; ({ const Value t105031[] = {Value((num(X_52786) - (num(r_52788) * 0.6))), Value((num(Y_52787) - num(r_52788))), add(X_52786, Value((num(r_52788) * 0.6))), add(Y_52787, r_52788)}; invoke(t105030, NM(295), SITE(69529), t105031, uint32_t(4)); }); });
(void)({ const Value t105032 = listed({listed({Value(0.0), TX(6678)}), listed({Value(0.24), TX(5791)}), listed({Value(0.45), TX(5858)}), listed({Value(0.6), TX(6266)}), listed({Value(0.8), TX(6679)}), listed({Value(1.0), TX(6680)})}); ({ const Value t105033[] = {Value(function(w7563, "", 1, {g_52796, ink2_52775, tone3_52767, glow4_52768}, 2))}; invoke(t105032, NM(21), SITE(69530), t105033, uint32_t(1)); }); });
(void)({ const Value t105034 = p_52773; ({ const Value t105035[] = {X_52786, Y_52787, Value((num(r_52788) * 1.12)), g_52796}; invoke(t105034, NM(262), SITE(69531), t105035, uint32_t(4)); }); });
(void)({ const Value t105036 = p_52773; ({ const Value t105037[] = {X_52786, Y_52787, Value((num(r_52788) * 1.02)), f7561(TX(5478), undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105036, NM(262), SITE(69532), t105037, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_52785, NM(227), SITE(69533)), TX(2655)) || equal(get(c2_52785, NM(227), SITE(69534)), TX(6681)))) {
{
Value g_52799 = ({ const Value t105038 = x_52766; ({ const Value t105039[] = {X_52786, Value((num(Y_52787) - num(r_52788))), X_52786, add(Y_52787, r_52788)}; invoke(t105038, NM(295), SITE(69535), t105039, uint32_t(4)); }); });
(void)({ const Value t105040 = listed({listed({Value(0.0), TX(6682)}), listed({Value(0.5), TX(5458)}), listed({Value(1.0), TX(6683)})}); ({ const Value t105041[] = {Value(function(w7564, "", 1, {g_52799, ink2_52775, tone3_52767, glow4_52768}, 2))}; invoke(t105040, NM(21), SITE(69536), t105041, uint32_t(1)); }); });
(void)({ const Value t105042 = p_52773; ({ const Value t105043[] = {X_52786, Y_52787, Value((num(r_52788) * (equal(get(c2_52785, NM(227), SITE(69537)), TX(6681)) ? 1.045 : 1.07))), g_52799}; invoke(t105042, NM(262), SITE(69538), t105043, uint32_t(4)); }); });
(void)({ const Value t105044 = p_52773; ({ const Value t105045[] = {X_52786, Y_52787, Value((num(r_52788) * 0.995)), f7561(TX(5461), undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105044, NM(262), SITE(69539), t105045, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_52785, NM(227), SITE(69540)), TX(246))) {
{
(void)({ const Value t105046 = p_52773; ({ const Value t105047[] = {X_52786, Y_52787, Value((num(r_52788) * 1.06)), f7561(TX(5461), undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105046, NM(262), SITE(69541), t105047, uint32_t(4)); }); });
(void)({ const Value t105048 = p_52773; ({ const Value t105049[] = {X_52786, Y_52787, Value((num(r_52788) * 1.045)), Value((num(r_52788) * 0.025)), f7561(TX(5655), undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105048, NM(48), SITE(69542), t105049, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_52785, NM(227), SITE(69543)), TX(6684))) {
{
(void)({ const Value t105050 = p_52773; ({ const Value t105051[] = {X_52786, Y_52787, Value((num(r_52788) * 1.05)), f7561(TX(5461), undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105050, NM(262), SITE(69544), t105051, uint32_t(4)); }); });
(void)({ const Value t105052 = p_52773; ({ const Value t105053[] = {X_52786, Y_52787, Value((num(r_52788) * 1.03)), Value(({ double t105054 = (num(r_52788) * 0.03); Jmax(t105054, (0.8 / num(kc_52770))); })), f7561(TX(6685), undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105052, NM(48), SITE(69545), t105053, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t105055 = p_52773; ({ const Value t105056[] = {X_52786, Y_52787, r_52788, ({ Arr* t105057 = array(1); spread(t105057, get(c2_52785, NM(160), SITE(69546))); const Value t105057r = call(face7_52792, undefined, t105057->a, uint32_t(t105057->n)); keep(t105057); t105057r; })}; invoke(t105055, NM(262), SITE(69547), t105056, uint32_t(4)); }); });
if (equal(get(c2_52785, NM(227), SITE(69548)), TX(868))) {
(void)({ const Value t105058 = p_52773; ({ const Value t105059[] = {X_52786, Y_52787, r_52788, Value(Jmax(0.14, (0.7 / num(kc_52770)))), f7561(TX(6686), undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105058, NM(48), SITE(69549), t105059, uint32_t(5)); }); });
}
if (truthy(get(c2_52785, NM(371), SITE(69550)))) {
{
(void)({ const Value t105060 = x_52766; invoke(t105060, NM(35), SITE(69551), nullptr, uint32_t(0)); });
(void)({ const Value t105061 = x_52766; invoke(t105061, NM(180), SITE(69552), nullptr, uint32_t(0)); });
(void)({ const Value t105062 = x_52766; ({ const Value t105063[] = {X_52786, Y_52787, Value((num(r_52788) * 0.97)), Value(0.0), Value(G.TAU3_183)}; invoke(t105062, NM(196), SITE(69553), t105063, uint32_t(5)); }); });
(void)({ const Value t105064 = x_52766; invoke(t105064, NM(317), SITE(69554), nullptr, uint32_t(0)); });
(void)({ const Value t105065 = p_52773; ({ const Value t105066[] = {Value((num(X_52786) - num(r_52788))), add(Y_52787, Value((num(r_52788) * 0.25))), Value((2.0 * num(r_52788))), r_52788, f7561(get(c2_52785, NM(371), SITE(69555)), undefined, undefined, tone3_52767, glow4_52768)}; invoke(t105065, NM(245), SITE(69556), t105066, uint32_t(5)); }); });
(void)({ const Value t105067 = x_52766; invoke(t105067, NM(40), SITE(69557), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_52785, NM(164), SITE(69558)), TX(5375))) {
{
{ double i_52803 = 0.0;
for (; (i_52803 < 12.0); (i_52803 = (i_52803 + 1.0))) {
{
double a2_52804 = (({ double t105069 = i_52803; (t105069 * G.TAU3_183); }) / 12.0); double C7_52805 = std::cos(a2_52804); double s2_52806 = std::sin(a2_52804); double w_52807 = ({ double t105070 = (num(r_52788) * (truthy(Jmod(i_52803, 3.0)) ? 0.035 : 0.06)); Jmax(t105070, (0.7 / num(kc_52770))); });
(void)({ const Value t105071 = p_52773; ({ const Value t105072[] = {I2_52789, Value(w_52807), add(X_52786, Value(((C7_52805 * num(r_52788)) * 0.92))), add(Y_52787, Value(((s2_52806 * num(r_52788)) * 0.92))), add(X_52786, Value(({ double t105073 = (C7_52805 * num(r_52788)); (t105073 * (truthy(Jmod(i_52803, 3.0)) ? 0.8 : 0.72)); }))), add(Y_52787, Value(({ double t105074 = (s2_52806 * num(r_52788)); (t105074 * (truthy(Jmod(i_52803, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t105071, NM(49), SITE(69559), t105072, uint32_t(6)); }); });
}
} }
double h4_52802 = (5.2 / num(kc_52770));
if ((h4_52802 < (num(r_52788) * 0.34))) {
for (Walk t105075(listed({listed({TX(6687), Value((-90.0))}), listed({TX(6688), Value(0.0)}), listed({TX(5445), Value(90.0)}), listed({TX(14), Value(180.0)})})); t105075.next();) { const Value t105076 = listOf(t105075.now()); Value s2_52808 = element(t105076, 0.0); Value a2_52809 = element(t105076, 1.0);
(void)({ const Value t105077 = self; ({ const Value t105078[] = {p_52773, s2_52808, add(X_52786, Value(({ double t105079 = std::cos(((num(a2_52809) * M_PI) / 180.0)); (t105079 * ((num(r_52788) * 0.7) - (h4_52802 * 0.55))); }))), add(Y_52787, Value(({ double t105080 = std::sin(((num(a2_52809) * M_PI) / 180.0)); (t105080 * ((num(r_52788) * 0.7) - (h4_52802 * 0.55))); }))), Value(h4_52802), I2_52789, get(c2_52785, NM(152), SITE(69560))}; invoke(t105077, NM(1854), SITE(69561), t105078, uint32_t(7)); }); });
}
}
(void)({ const Value t105081 = self; ({ const Value t105082[] = {x_52766, c2_52785}; invoke(t105081, NM(489), SITE(69562), t105082, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_52785, NM(164), SITE(69563)), TX(1008))) {
continue;
}
if (truthy(get(c2_52785, NM(2135), SITE(69564)))) {
(void)({ const Value t105083 = self; ({ const Value t105084[] = {p_52773, c2_52785, ink2_52775, on13_52769}; invoke(t105083, NM(2254), SITE(69565), t105084, uint32_t(4)); }); });
} else {
{
(void)({ const Value t105085 = self; ({ const Value t105086[] = {p_52773, c2_52785, ink2_52775}; invoke(t105085, NM(176), SITE(69566), t105086, uint32_t(3)); }); });
(void)({ const Value t105087 = self; ({ const Value t105088[] = {p_52773, c2_52785, ink2_52775}; invoke(t105087, NM(512), SITE(69567), t105088, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_52785, NM(305), SITE(69568))) && !truthy(get(c2_52785, NM(1228), SITE(69569)))) && !equal(get(c2_52785, NM(227), SITE(69570)), TX(868)))) {
(void)({ const Value t105089 = self; ({ const Value t105090[] = {x_52766, c2_52785}; invoke(t105089, NM(489), SITE(69571), t105090, uint32_t(2)); }); });
}
}
}
return undefined;
}
// w 8251
double f7584(double q2_52943, Value r_52932, Value kc_52936) { 
return ({ double t105397 = (num(r_52932) * q2_52943); Jmax(t105397, (0.7 / num(kc_52936))); });
}
// zOf 8963
Value w7680(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53290 = c[0]; Value at18_53291 = c[1]; Value dir_53292 = c[2]; 
return (less(dir_53292, Value(0.0), 1) ? Value(({ double t106404 = G.OURS_269; (t106404 + (G.LANE_268 * num(at18_53291))); })) : ({ Value t106407 = ({ const Value t106405[] = {q2_53290}; call(G.base_275, undefined, t106405, uint32_t(1)); }); add(t106407, Value(({ double t106406 = G.LANE_268; (t106406 * ((-num(at18_53291)) - 1.0)); }))); }));
}
// placeNear 9985
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value w_53828 = c[0]; Value a2_53829 = c[1]; Value b_53830 = c[2]; 
return ({ const Value t107351 = ({ const Value t107349 = w_53828; ({ const Value t107350[] = {Value((num(a2_53829) - G.APART_393)), add(b_53830, Value(G.APART_393))}; invoke(t107349, NM(75), SITE(71508), t107350, uint32_t(2)); }); }); ({ const Value t107352[] = {Value(function(w7779, "", 1, {a2_53829, b_53830}, 2))}; invoke(t107351, NM(56), SITE(71509), t107352, uint32_t(1)); }); });
}
// to 10210
Value w7784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_53836 = c[0]; 
double d_53837 = (num(t_53836) - num(({ const Value t107368 = get(self, NM(153), SITE(71523)); !t107368.none() ? t107368 : t_53836; })));
(void)({ const Value t107369 = t_53836; set(self, NM(153), t107369, SITE(71524)); t107369; });
(void)({ const double t107370 = (((d_53837 > 0.0) && (d_53837 < 0.3)) ? d_53837 : 0.0); set(self, NM(2592), Value(t107370), SITE(71525)); t107370; });
({ const Value t107371 = self; const Value t107373 = get(t107371, NM(146), SITE(71526)); const double t107374 = (num(t107373) + 1.0); set(t107371, NM(146), Value(t107374), SITE(71527)); t107374; });
if (less(get(get(self, NM(265), SITE(71528)), NM(198), SITE(71529)), Value(400.0), 1)) {
(void)({ const Value t107375 = get(self, NM(265), SITE(71530)); invoke(t107375, NM(199), SITE(71531), nullptr, uint32_t(0)); });
}
return self;
}
// n 10241
Value w7791(const Call& c) { (void)c;     Value r_53846 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t107395[] = {Value(4.0)}; call(r_53846, undefined, t107395, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// closePath 11734
Value w7847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107709 = get(G.P2_478, NM(185), SITE(71728)); ({ const Value t107710[] = {self}; invoke(t107709, NM(237), SITE(71729), t107710, uint32_t(1)); }); });
return undefined;
}
// dykewalk 12968
Value w7944(const Call& c) { (void)c;     Value K2_54638 = c[0]; Value q2_54639 = c[1]; Value T6_54640 = c[2]; 
if ((less(get(get(K2_54638, NM(192), SITE(72675)), NM(378), SITE(72676)), Value((-4.0)), 1) && less(get(get(K2_54638, NM(151), SITE(72677)), NM(134), SITE(72678)), Value(0.4), 0))) {
(void)({ const Value t108971 = K2_54638; ({ const Value t108972[] = {q2_54639, Value(90.0), Value(1.3), ({ const Value t108973 = K2_54638; ({ const Value t108974[] = {get(q2_54639, NM(141), SITE(72679))}; invoke(t108973, NM(379), SITE(72680), t108974, uint32_t(1)); }); }), (less(({ const Value t108975 = T6_54640; ({ const Value t108976[] = {Value(2.0)}; invoke(t108975, NM(158), SITE(72681), t108976, uint32_t(1)); }); }), Value(0.5), 0) ? TX(869) : null), (less(({ const Value t108979 = T6_54640; ({ const Value t108980[] = {Value(3.0)}; invoke(t108979, NM(158), SITE(72684), t108980, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t108977 = K2_54638; ({ const Value t108978[] = {add(get(q2_54639, NM(141), SITE(72682)), Value(5.0))}; invoke(t108977, NM(379), SITE(72683), t108978, uint32_t(1)); }); }) : null)}; invoke(t108971, NM(1585), SITE(72685), t108972, uint32_t(6)); }); });
}
return undefined;
}
// win 12989
Value w7947(const Call& c) { (void)c;     Value P15_54651 = c[0]; Value a2_54652 = c[1]; Value b_54653 = c[2]; Value n3_54654 = c[3]; Value d_54655 = c[4]; Value w_54656 = c[5]; Value h4_54657 = c[6]; Value s2_54658 = c[7]; Value t108990 = c[8]; if (t108990.undef()) t108990 = Value(0.28); Value al_54659 = t108990; 
return ({ const Value t108991 = P15_54651; ({ const Value t108992[] = {a2_54652, b_54653, n3_54654, Value(1.0), d_54655, Value(0.0), w_54656, h4_54657, s2_54658, made(SHAPE(497), {Value(1.0), al_54659})}; invoke(t108991, NM(284), SITE(72690), t108992, uint32_t(10)); }); });
}
// draw 13058
Value w7958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54705 = c[0]; Value r_54706 = c[1]; Value s2_54707 = c[2]; 
Value q2_54708 = (less(({ const Value t109128[] = {Value(1.0)}; call(r_54706, undefined, t109128, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_553 : G.GREY_561); Value R5_54709 = (less(({ const Value t109129[] = {Value(2.0)}; call(r_54706, undefined, t109129, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_559 : G.TILE2_560);
(void)({ const Value t109130[] = {P15_54705, Value(43.0), Value(15.0), Value(18.0), q2_54708, R5_54709, add(s2_54707, Value(5.0))}; call(G.apse_566, undefined, t109130, uint32_t(7)); });
(void)({ const Value t109131 = P15_54705; ({ const Value t109132[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_54708}; invoke(t109131, NM(113), SITE(72751), t109132, uint32_t(5)); }); });
(void)({ const Value t109133 = P15_54705; ({ const Value t109134[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t109135 = P15_54705; ({ const Value t109136[] = {R5_54709}; invoke(t109135, NM(279), SITE(72752), t109136, uint32_t(1)); }); })}; invoke(t109133, NM(275), SITE(72753), t109134, uint32_t(2)); }); });
(void)({ const Value t109137[] = {P15_54705, ({ const Value t109138 = global(NM(175), SITE(72754)); ({ const Value t109139[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w7959, "", 2, {}, 2))}; invoke(t109138, NM(131), SITE(72755), t109139, uint32_t(2)); }); }), G.DARK2_569}; call(G.gothic_568, undefined, t109137, uint32_t(3)); });
(void)({ const Value t109140[] = {P15_54705, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_54707, Value(0.3)}; call(G.win_563, undefined, t109140, uint32_t(9)); });
{ double e_54712 = 0.0;
for (; (e_54712 < 8.0); (e_54712 = (e_54712 + 1.0))) {
{
(void)({ const Value t109142 = P15_54705; ({ const Value t109143[] = {Value((12.0 + (e_54712 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_54708}; invoke(t109142, NM(113), SITE(72756), t109143, uint32_t(5)); }); });
(void)({ const Value t109144[] = {P15_54705, Value((12.0 + (e_54712 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_54708, Value(0.1)}; call(G.tri_562, undefined, t109144, uint32_t(7)); });
}
} }
(void)({ const Value t109145 = P15_54705; ({ const Value t109146[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_54708}; invoke(t109145, NM(113), SITE(72757), t109146, uint32_t(5)); }); });
(void)({ const Value t109147[] = {P15_54705, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_569}; call(G.gothic_568, undefined, t109147, uint32_t(3)); });
(void)({ const Value t109148[] = {P15_54705, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_565, undefined, t109148, uint32_t(4)); });
for (Walk t109149(listed({Value(0.0), Value(10.0)})); t109149.next();) { Value a2_54713 = t109149.now();
{
(void)({ const Value t109150 = P15_54705; ({ const Value t109151[] = {a2_54713, Value((-2.0)), Value(1.4), Value(44.0), q2_54708}; invoke(t109150, NM(113), SITE(72758), t109151, uint32_t(5)); }); });
(void)({ const Value t109152[] = {P15_54705, a2_54713, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_559, Value(0.1)}; call(G.tri_562, undefined, t109152, uint32_t(7)); });
}
}
(void)({ const Value t109153 = P15_54705; ({ const Value t109154[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t109155 = P15_54705; ({ const Value t109156[] = {(less(({ const Value t109157[] = {Value(3.0)}; call(r_54706, undefined, t109157, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_558 : G.SLATE2_559)}; invoke(t109155, NM(279), SITE(72759), t109156, uint32_t(1)); }); })}; invoke(t109153, NM(275), SITE(72760), t109154, uint32_t(2)); }); });
(void)({ const Value t109158[] = {P15_54705, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_564, undefined, t109158, uint32_t(4)); });
return undefined;
}
// function 14052
Value w8069(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t110439 = ({ const Value t110437 = G.FAMILY_634; ({ const Value t110438[] = {Value(12.0)}; invoke(t110437, NM(203), SITE(73573), t110438, uint32_t(1)); }); }); add(t110439, get(G.FAMILY_634, NM(153), SITE(73574))); });
}
// function 14242
Value w8103(const Call& c) { (void)c;   const Value c2_55351 = c.fn->held_()[0]; const double q2_55361 = num(c.fn->held_()[1]);  Value p_55363 = c[0]; Value n3_55364 = c[1]; 
return ({ const Value t110862 = c2_55351; const Value t110863 = element(t110862, (truthy(n3_55364) ? TX(116) : TX(117))); ({ const Value t110864[] = {element(p_55363, 0.0), element(p_55363, q2_55361)}; call(t110863, t110862, t110864, uint32_t(2)); }); });
}
// function 14372
Value w8124(const Call& c) { (void)c;   const Value B13_55441 = c.fn->held_()[0]; const Value dark5_55450 = c.fn->held_()[1]; const Value wall6_55448 = c.fn->held_()[2]; const Value K2_55439 = c.fn->held_()[3]; const Value P15_55443 = c.fn->held_()[4]; const Value L5_55444 = c.fn->held_()[5];  Value x_55460 = c[0]; Value n3_55461 = c[1]; 
(void)({ const Value t111179 = B13_55441; ({ const Value t111180[] = {listed({listed({Value((num(x_55460) - 1.1)), Value(5.0)}), listed({Value((num(x_55460) - 1.1)), Value(6.4)}), listed({x_55460, Value(7.4)}), listed({add(x_55460, Value(1.1)), Value(6.4)}), listed({add(x_55460, Value(1.1)), Value(5.0)})}), dark5_55450}; invoke(t111179, NM(307), SITE(74011), t111180, uint32_t(2)); }); });
(void)({ const Value t111181 = B13_55441; ({ const Value t111182[] = {listed({listed({Value((num(x_55460) - 0.9)), Value(5.0)}), listed({Value((num(x_55460) - 0.9)), Value(6.35)}), listed({x_55460, Value(7.15)}), listed({add(x_55460, Value(0.9)), Value(6.35)}), listed({add(x_55460, Value(0.9)), Value(5.0)})}), wall6_55448, Value(false)}; invoke(t111181, NM(307), SITE(74012), t111182, uint32_t(3)); }); });
(void)({ const Value t111183 = B13_55441; ({ const Value t111184[] = {Value((num(x_55460) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f8119(n3_55461, K2_55439, P15_55443, L5_55444), Value(false)}; invoke(t111183, NM(245), SITE(74013), t111184, uint32_t(6)); }); });
return undefined;
}
// function 15026
Value w8181(const Call& c) { (void)c;   const Value top4_55763 = c.fn->held_()[0]; const Value T6_55715 = c.fn->held_()[1]; const Value k_55761 = c.fn->held_()[2]; const double peak3_55719 = num(c.fn->held_()[3]); const double W9_55718 = num(c.fn->held_()[4]); const double h4_55717 = num(c.fn->held_()[5]); const Value i_55714 = c.fn->held_()[6]; const Value K2_55713 = c.fn->held_()[7]; const Value P15_55716 = c.fn->held_()[8];  Value a3_55766 = c[0]; Value e_55767 = c[1]; 
return ({ Value t111984 = ({ const Value t111980[] = {a3_55766}; call(top4_55763, undefined, t111980, uint32_t(1)); }); add(t111984, Value(({ double t111983 = (truthy(double(i32(num(e_55767)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t111981 = T6_55715; ({ const Value t111982[] = {add(Value(20.0), k_55761), e_55767}; invoke(t111981, NM(158), SITE(74554), t111982, uint32_t(2)); }); }))))); (t111983 * Jmin(1.0, (f8175(a3_55766, peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716) / 40.0))); }))); });
}
// sag 15037
Value f8183(Value p_55771, Value q2_55772, double u2_55773, double d_55774) { Globals& G = *now_; 
return listed({({ const Value t111985[] = {element(p_55771, 0.0), element(q2_55772, 0.0), Value(u2_55773)}; call(G.mix3_261, undefined, t111985, uint32_t(3)); }), Value((num(({ const Value t111986[] = {element(p_55771, 1.0), element(q2_55772, 1.0), Value(u2_55773)}; call(G.mix3_261, undefined, t111986, uint32_t(3)); })) - (((d_55774 * 4.0) * u2_55773) * (1.0 - u2_55773))))});
}
// tvskyline 17089
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56691 = c[0]; Value i_56692 = c[1]; Value T6_56693 = c[2]; 
Value g_56694 = ({ const Value t114866 = K2_56691; ({ const Value t114867[] = {Value(0.2), get(T6_56693, NM(265), SITE(76586))}; invoke(t114866, NM(34), SITE(76587), t114867, uint32_t(2)); }); }); Value P15_56695 = f139(K2_56691, T6_56693, made(SHAPE(932), {g_56694})); Value glass3_56696 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_56697 = 0.0;
for (; (e_56697 < 26.0); (e_56697 = (e_56697 + 1.0))) {
{
double a2_56698 = ({ double t114871 = ((e_56697 - 13.0) * 34.0); (t114871 + (14.0 * num(({ const Value t114869 = T6_56693; ({ const Value t114870[] = {Value(1.0), Value(e_56697)}; invoke(t114869, NM(158), SITE(76588), t114870, uint32_t(2)); }); })))); }); Value k_56699 = ({ const Value t114872 = T6_56693; ({ const Value t114873[] = {Value(2.0), Value(e_56697)}; invoke(t114872, NM(158), SITE(76589), t114873, uint32_t(2)); }); }); double h4_56700 = (less(k_56699, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t114874 = T6_56693; ({ const Value t114875[] = {Value(3.0), Value(e_56697)}; invoke(t114874, NM(158), SITE(76590), t114875, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t114876 = T6_56693; ({ const Value t114877[] = {Value(3.0), Value(e_56697)}; invoke(t114876, NM(158), SITE(76591), t114877, uint32_t(2)); }); }))))); double w_56701 = (less(k_56699, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t114878 = T6_56693; ({ const Value t114879[] = {Value(4.0), Value(e_56697)}; invoke(t114878, NM(158), SITE(76592), t114879, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t114880 = P15_56695; ({ const Value t114881[] = {Value(a2_56698), Value((-3.0)), Value(w_56701), Value(h4_56700), (less(k_56699, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t114880, NM(113), SITE(76593), t114881, uint32_t(5)); }); });
if (less(k_56699, Value(0.35), 3)) {
(void)({ const Value t114882 = P15_56695; ({ const Value t114883[] = {listed({listed({Value(a2_56698), Value((h4_56700 - 3.0))}), listed({Value((a2_56698 + 3.0)), Value((h4_56700 + 2.0))}), listed({Value(((a2_56698 + w_56701) - 3.0)), Value((h4_56700 + 2.0))}), listed({Value((a2_56698 + w_56701)), Value((h4_56700 - 3.0))})}), ({ const Value t114884 = P15_56695; ({ const Value t114885[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t114884, NM(279), SITE(76594), t114885, uint32_t(1)); }); })}; invoke(t114882, NM(275), SITE(76595), t114883, uint32_t(2)); }); });
}
(void)({ const Value t114886 = P15_56695; ({ const Value t114887[] = {Value((a2_56698 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_56701 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_56700 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t114888 = get(i_56692, NM(137), SITE(76596)); add(t114888, Value(e_56697)); }), made(SHAPE(1389), {Value(0.85)})}; invoke(t114886, NM(284), SITE(76597), t114887, uint32_t(10)); }); });
}
} }
(void)({ const Value t114889 = P15_56695; ({ const Value t114890[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t114889, NM(285), SITE(76598), t114890, uint32_t(6)); }); });
(void)({ const Value t114891 = P15_56695; ({ const Value t114892[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t114891, NM(262), SITE(76599), t114892, uint32_t(4)); }); });
(void)({ const Value t114893 = P15_56695; ({ const Value t114894[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t114893, NM(280), SITE(76600), t114894, uint32_t(2)); }); });
(void)({ const Value t114895 = P15_56695; ({ const Value t114896[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_56692, NM(137), SITE(76601)), made(SHAPE(500), {Value(1.0)})}; invoke(t114895, NM(284), SITE(76602), t114896, uint32_t(10)); }); });
(void)({ const Value t114897 = P15_56695; ({ const Value t114898[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t114897, NM(285), SITE(76603), t114898, uint32_t(6)); }); });
for (Walk t114899(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t114899.next();) { const Value t114900 = listOf(t114899.now()); Value b_56702 = element(t114900, 0.0); Value q2_56703 = element(t114900, 1.0);
(void)({ const Value t114901 = P15_56695; ({ const Value t114902[] = {Value((-56.4)), b_56702, Value(1.8), Value(14.0), q2_56703, Value(false)}; invoke(t114901, NM(113), SITE(76604), t114902, uint32_t(6)); }); });
}
(void)({ const Value t114903 = P15_56695; ({ const Value t114904[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t114903, NM(287), SITE(76605), t114904, uint32_t(4)); }); });
(void)({ const Value t114905 = P15_56695; ({ const Value t114906[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t114905, NM(287), SITE(76606), t114906, uint32_t(4)); }); });
(void)({ const Value t114907 = P15_56695; ({ const Value t114908[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t114907, NM(113), SITE(76607), t114908, uint32_t(5)); }); });
(void)({ const Value t114909 = P15_56695; ({ const Value t114910[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_56692, NM(137), SITE(76608)), Value(60.0)), made(SHAPE(497), {Value(1.0), Value(0.6)})}; invoke(t114909, NM(284), SITE(76609), t114910, uint32_t(10)); }); });
(void)({ const Value t114911 = P15_56695; ({ const Value t114912[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t114913 = K2_56691; ({ const Value t114914[] = {({ const Value t114915 = K2_56691; ({ const Value t114916[] = {({ const Value t114917 = get(K2_56691, NM(192), SITE(76610)); ({ const Value t114918[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t114917, NM(297), SITE(76611), t114918, uint32_t(1)); }); }), G.WARM4_466, Value((0.4 * num(({ const Value t114919 = get(K2_56691, NM(192), SITE(76612)); ({ const Value t114920[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t114919, NM(132), SITE(76613), t114920, uint32_t(4)); }); }))))}; invoke(t114915, NM(264), SITE(76614), t114916, uint32_t(3)); }); })}; invoke(t114913, NM(263), SITE(76615), t114914, uint32_t(1)); }); })}; invoke(t114911, NM(275), SITE(76616), t114912, uint32_t(2)); }); });
(void)({ const Value t114921 = P15_56695; ({ const Value t114922[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_56695, NM(269), SITE(76617)), Value(0.8)}; invoke(t114921, NM(276), SITE(76618), t114922, uint32_t(3)); }); });
for (Walk t114923(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t114923.next();) { Value a2_56704 = t114923.now();
{
(void)({ const Value t114924 = P15_56695; ({ const Value t114925[] = {listed({listed({Value((num(a2_56704) - 1.0)), Value(0.0)}), listed({Value((num(a2_56704) - 1.0)), Value(74.0)})}), listed({listed({add(a2_56704, Value(1.0)), Value(0.0)}), listed({add(a2_56704, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t114924, NM(286), SITE(76619), t114925, uint32_t(5)); }); });
(void)({ const Value t114926 = P15_56695; ({ const Value t114927[] = {listed({listed({listed({Value((num(a2_56704) - 16.0)), Value(74.0)}), listed({add(a2_56704, Value(50.0)), Value(74.0)})}), listed({listed({a2_56704, Value(80.0)}), listed({add(a2_56704, Value(44.0)), Value(74.0)})}), listed({listed({a2_56704, Value(80.0)}), listed({Value((num(a2_56704) - 14.0)), Value(74.0)})}), listed({listed({a2_56704, Value(74.0)}), listed({a2_56704, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t114926, NM(276), SITE(76620), t114927, uint32_t(3)); }); });
(void)({ const Value t114928 = P15_56695; ({ const Value t114929[] = {a2_56704, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t114928, NM(287), SITE(76621), t114929, uint32_t(4)); }); });
}
}
(void)({ const Value t114930 = P15_56695; ({ const Value t114931[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_56696}; invoke(t114930, NM(113), SITE(76622), t114931, uint32_t(5)); }); });
(void)({ const Value t114932 = P15_56695; ({ const Value t114933[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_56692, NM(137), SITE(76623)), Value(90.0)), made(SHAPE(1389), {Value(0.9)})}; invoke(t114932, NM(284), SITE(76624), t114933, uint32_t(10)); }); });
return undefined;
}
// tablefort 17303
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56829 = c[0]; Value i_56830 = c[1]; Value T6_56831 = c[2]; 
Value g_56832 = ({ const Value t115267 = K2_56829; ({ const Value t115268[] = {Value(0.34), get(T6_56831, NM(265), SITE(76821))}; invoke(t115267, NM(34), SITE(76822), t115268, uint32_t(2)); }); }); Value P15_56833 = f139(K2_56829, T6_56831, made(SHAPE(932), {g_56832}));
(void)({ const Value t115269 = P15_56833; ({ const Value t115270[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t115271 = K2_56829; ({ const Value t115272[] = {({ const Value t115273 = K2_56829; ({ const Value t115274[] = {get(i_56830, NM(139), SITE(76823)), ({ const Value t115275 = K2_56829; ({ const Value t115276[] = {({ const Value t115277 = get(K2_56829, NM(192), SITE(76824)); ({ const Value t115278[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t115277, NM(297), SITE(76825), t115278, uint32_t(1)); }); })}; invoke(t115275, NM(310), SITE(76826), t115276, uint32_t(1)); }); })}; invoke(t115273, NM(313), SITE(76827), t115274, uint32_t(2)); }); })}; invoke(t115271, NM(263), SITE(76828), t115272, uint32_t(1)); }); })}; invoke(t115269, NM(275), SITE(76829), t115270, uint32_t(2)); }); });
(void)({ const Value t115279 = P15_56833; ({ const Value t115280[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t115279, NM(275), SITE(76830), t115280, uint32_t(2)); }); });
Value l_56834 = Value(array());
{ double e_56835 = 0.0;
for (; (e_56835 < 17.0); (e_56835 = (e_56835 + 1.0))) {
{
double a2_56836 = ({ double t115284 = ((-158.0) + (e_56835 * 19.0)); (t115284 + (8.0 * num(({ const Value t115282 = T6_56831; ({ const Value t115283[] = {Value(1.0), Value(e_56835)}; invoke(t115282, NM(158), SITE(76831), t115283, uint32_t(2)); }); })))); });
(void)({ const Value t115285 = l_56834; ({ const Value t115286[] = {listed({listed({Value(a2_56836), Value(166.0)}), listed({Value((a2_56836 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t115287 = T6_56831; ({ const Value t115288[] = {Value(2.0), Value(e_56835)}; invoke(t115287, NM(158), SITE(76832), t115288, uint32_t(2)); }); })))))})})}; invoke(t115285, NM(2), SITE(76833), t115286, uint32_t(1)); }); });
}
} }
(void)({ const Value t115289 = P15_56833; ({ const Value t115290[] = {l_56834, ({ const Value t115291 = K2_56829; ({ const Value t115292[] = {G.BLACK2_467, Value(0.28)}; invoke(t115291, NM(263), SITE(76834), t115292, uint32_t(2)); }); }), Value(0.8)}; invoke(t115289, NM(276), SITE(76835), t115290, uint32_t(3)); }); });
(void)({ const Value t115293 = P15_56833; ({ const Value t115294[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t115293, NM(113), SITE(76836), t115294, uint32_t(5)); }); });
for (Walk t115295(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t115295.next();) { const Value t115296 = listOf(t115295.now()); Value a2_56837 = element(t115296, 0.0); Value w_56838 = element(t115296, 1.0); Value h4_56839 = element(t115296, 2.0);
{
(void)({ const Value t115297 = P15_56833; ({ const Value t115298[] = {a2_56837, Value(176.0), w_56838, h4_56839, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t115297, NM(113), SITE(76837), t115298, uint32_t(5)); }); });
(void)({ const Value t115299 = P15_56833; ({ const Value t115300[] = {listed({listed({Value((num(a2_56837) - 1.0)), add(Value(176.0), h4_56839)}), listed({add(a2_56837, Value(4.0)), add(Value(184.0), h4_56839)}), listed({Value((num(add(a2_56837, w_56838)) - 4.0)), add(Value(184.0), h4_56839)}), listed({add(add(a2_56837, w_56838), Value(1.0)), add(Value(176.0), h4_56839)})}), ({ const Value t115301 = P15_56833; ({ const Value t115302[] = {G.TILE_470}; invoke(t115301, NM(279), SITE(76838), t115302, uint32_t(1)); }); })}; invoke(t115299, NM(275), SITE(76839), t115300, uint32_t(2)); }); });
}
}
(void)({ const Value t115303 = P15_56833; ({ const Value t115304[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t115303, NM(113), SITE(76840), t115304, uint32_t(5)); }); });
(void)({ const Value t115305 = P15_56833; ({ const Value t115306[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t115307 = P15_56833; ({ const Value t115308[] = {G.SLATE_469}; invoke(t115307, NM(279), SITE(76841), t115308, uint32_t(1)); }); })}; invoke(t115305, NM(275), SITE(76842), t115306, uint32_t(2)); }); });
(void)({ const Value t115309 = P15_56833; ({ const Value t115310[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t115309, NM(282), SITE(76843), t115310, uint32_t(3)); }); });
return undefined;
}
// function 18181
Value w8404(const Call& c) { (void)c;   const Value k_57439 = c.fn->held_()[0];  Value R5_57443 = c[0]; 
return Value((truthy(element(R5_57443, k_57439)) ? 1.0 : 0.0));
}
// a2 18320
double f8410(Value q2_57487, Value sd_57482, Value n3_57484) { Globals& G = *now_; 
return double(i32((num(({ const Value t116951[] = {sd_57482, Value(1752.0), q2_57487}; call(G.hash_264, undefined, t116951, uint32_t(3)); })) * num(n3_57484))) | i32(0.0));
}
// bed 19158
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57630 = c[0]; Value a2_57631 = c[1]; Value w_57632 = c[2]; Value n3_57633 = c[3]; Value cols3_57634 = c[4]; Value t117208 = c[5]; if (t117208.undef()) t117208 = Value(0.0); Value b_57635 = t117208; Value t117209 = c[6]; if (t117209.undef()) t117209 = Value(0.6); Value h4_57636 = t117209; 
(void)({ const Value t117210 = P15_57630; ({ const Value t117211[] = {({ Arr* t117212 = array(3); t117212->push(listed({a2_57631, b_57635})); spread(t117212, ({ const Value t117213 = global(NM(175), SITE(78028)); ({ const Value t117214[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w8466, "", 2, {a2_57631, w_57632, b_57635, h4_57636}, 2))}; invoke(t117213, NM(131), SITE(78029), t117214, uint32_t(2)); }); })); t117212->push(listed({add(a2_57631, w_57632), b_57635})); Value{t117212}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t117210, NM(275), SITE(78030), t117211, uint32_t(2)); }); });
{ double e_57639 = 0.0;
for (; less(Value(e_57639), n3_57633, 0); (e_57639 = (e_57639 + 1.0))) {
{
double u_57640 = (0.08 + (0.84 * num(({ const Value t117216[] = {Value(e_57639), n3_57633}; call(G.hash_264, undefined, t117216, uint32_t(2)); }))));
(void)({ const Value t117217 = P15_57630; ({ const Value t117218[] = {add(a2_57631, Value((num(w_57632) * u_57640))), add(add(b_57635, Value(((num(h4_57636) * (0.3 + (0.55 * num(({ const Value t117219[] = {Value(e_57639), n3_57633, Value(2.0)}; call(G.hash_264, undefined, t117219, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_57640))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t117220[] = {Value(e_57639), n3_57633, Value(3.0)}; call(G.hash_264, undefined, t117220, uint32_t(3)); }))))), element(cols3_57634, ({ double t117221 = e_57639; Jmod(t117221, num(lengthOf(cols3_57634, SITE(78031)))); })), Value(false)}; invoke(t117217, NM(262), SITE(78032), t117218, uint32_t(5)); }); });
}
} }
return undefined;
}
// rampOf 20340
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value r_58142 = c[0]; 
return ({ const Value t118601[] = {Value(((0.36 * num(r_58142)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_260, undefined, t118601, uint32_t(3)); });
}
// bx 21377
Value w8589(const Call& c) { (void)c;     Value x02_58258 = c[0]; Value y02_58259 = c[1]; Value x12_58260 = c[2]; Value y12_58261 = c[3]; 
return glue({TX(264), x02_58258, TX(1), y02_58259, TX(245), x12_58260, TX(1), y02_58259, TX(245), x12_58260, TX(1), y12_58261, TX(245), x02_58258, TX(1), y12_58261, TX(266)});
}
// rod 21464
Value w8605(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58329 = c[0]; Value w_58330 = c[1]; Value h4_58331 = c[2]; 
(void)({ const Value t118873 = P15_58329; ({ const Value t118874[] = {({ const Value t118875[] = {Value((-9.0)), Value((-9.0)), add(w_58330, Value(9.0)), add(h4_58331, Value(9.0))}; call(G.bx_872, undefined, t118875, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t118873, NM(202), SITE(78959), t118874, uint32_t(2)); }); });
return undefined;
}
// hunt 30016
Value w8940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59399 = c[0]; Value v_59400 = c[1]; Value here3_59401 = c[2]; Value st6_59402 = c[3]; 
Value T6_59403 = get(self, NM(571), SITE(80534)); Value Q6_59404 = get(T6_59403, NM(571), SITE(80535)); Value P15_59405 = get(Q6_59404, NM(2880), SITE(80536)); Value S37_59406 = get(Q6_59404, NM(2905), SITE(80537)); Value e_59407 = ({ const Value t121157 = self; ({ const Value t121158[] = {S37_59406}; invoke(t121157, NM(1099), SITE(80538), t121158, uint32_t(1)); }); }); Value k0_59408 = element(e_59407, 0.0);
if ((equal(k0_59408, Value(12.0)) || equal(k0_59408, Value(1.0)))) {
return Value(false);
}
double top3_59409 = ((({ Value t121159 = get(P15_59405, NM(13), SITE(80539)); Jmin(num(t121159), num(element(element(G.CAN_1142, k0_59408), 1.0))); }) / 3.6) * 0.97); double lim9_59410 = (num(get(here3_59401, NM(506), SITE(80540))) / 3.6); Value moto2_59411 = get(T6_59403, NM(668), SITE(80541)); bool ours3_59412 = (({ Value t121161 = ({ const Value t121160 = self; invoke(t121160, NM(1347), SITE(80542), nullptr, uint32_t(0)); }); less(t121161, get(get(Q6_59404, NM(2896), SITE(80543)), NM(538), SITE(80544)), 1); }) && less(add(v_59400, Value(15.0)), Value(top3_59409), 0)); double base11_59413 = (truthy(moto2_59411) ? ({ double t121165 = ({ const double t121162 = lim9_59410; truthy(t121162) ? t121162 : 47.0; }); (t121165 * num(({ const Value t121163 = self; ({ const Value t121164[] = {Value(1.42), Value(1.62)}; invoke(t121163, NM(419), SITE(80545), t121164, uint32_t(2)); }); }))); }) : ({ Value t121170 = ({ const Value t121166 = T6_59403; ({ const Value t121167[] = {here3_59401}; invoke(t121166, NM(521), SITE(80546), t121167, uint32_t(1)); }); }); (num(t121170) * num(({ const Value t121168 = self; ({ const Value t121169[] = {Value(1.45), Value(1.6)}; invoke(t121168, NM(419), SITE(80547), t121169, uint32_t(2)); }); }))); })); Value V5_59414 = ({ const Value t121171[] = {Value((ours3_59412 ? Jmax(base11_59413, num(add(v_59400, ({ const Value t121172 = self; ({ const Value t121173[] = {Value(14.0), Value(20.0)}; invoke(t121172, NM(419), SITE(80548), t121173, uint32_t(2)); }); })))) : base11_59413)), Value(30.0), Value(top3_59409)}; call(G.clamp4_260, undefined, t121171, uint32_t(3)); }); double dir_59415 = (ours3_59412 ? 1.0 : (-1.0));
Value D10_59416 = (ours3_59412 ? ({ const Value t121174[] = {Value(((num(V5_59414) - num(v_59400)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_260, undefined, t121174, uint32_t(3)); }) : ({ const Value t121175[] = {Value((num(add(V5_59414, v_59400)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_260, undefined, t121175, uint32_t(3)); })); Value at18_59417 = (ours3_59412 ? Value((num(s2_59399) - num(D10_59416))) : add(s2_59399, D10_59416)); double n3_59418 = (({ Value t121178 = ({ const Value t121176 = self; invoke(t121176, NM(1347), SITE(80549), nullptr, uint32_t(0)); }); less(t121178, ({ const Value t121177 = get(P15_59405, NM(538), SITE(80550)); !t121177.none() ? t121177 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_59419 = listed({Value(0.0), ({ const Value t121179 = self; ({ const Value t121180[] = {Value(30.0), Value(42.0)}; invoke(t121179, NM(419), SITE(80551), t121180, uint32_t(2)); }); })});
(void)({ const Value t121181 = gaps_59419; ({ const Value t121182[] = {({ Value t121185 = element(gaps_59419, 1.0); add(t121185, ({ const Value t121183 = self; ({ const Value t121184[] = {Value(24.0), Value(34.0)}; invoke(t121183, NM(419), SITE(80552), t121184, uint32_t(2)); }); })); })}; invoke(t121181, NM(2), SITE(80553), t121182, uint32_t(1)); }); });
{ double i_59424 = (num(lengthOf(get(T6_59403, NM(204), SITE(80554)), SITE(80555))) - 1.0);
for (; (i_59424 >= 0.0); (i_59424 = (i_59424 - 1.0))) {
{
Value o_59425 = ({ Value t121187 = get(T6_59403, NM(204), SITE(80556)); element(t121187, i_59424); }); double x_59426 = (num(get(o_59425, NM(78), SITE(80557))) - num(s2_59399));
if ((!truthy(get(o_59425, NM(803), SITE(80558))) && (((equal(get(o_59425, NM(145), SITE(80559)), Value(dir_59415)) && (std::fabs(x_59426) > 130.0)) && ((std::fabs((num(get(o_59425, NM(78), SITE(80560))) - num(at18_59417))) < 190.0) || (!ours3_59412 && !truthy(moto2_59411)))) || (((!truthy(moto2_59411) && ours3_59412) && less(get(o_59425, NM(145), SITE(80561)), Value(0.0), 0)) && (x_59426 > 200.0))))) {
(void)({ const Value t121188 = get(T6_59403, NM(204), SITE(80562)); ({ const Value t121189[] = {Value(i_59424), Value(1.0)}; invoke(t121188, NM(344), SITE(80563), t121189, uint32_t(2)); }); });
}
}
} }
Value L5_59420 = Value(array());
Value a2_59422 = f8941(k0_59408, at18_59417, Value(function(w8943, "", 1, {k0_59408, e_59407, S37_59406, self}, 2)), T6_59403, dir_59415, moto2_59411, st6_59402, L5_59420, V5_59414);
bool ok2_59423 = !!truthy(a2_59422);
{ double i_59433 = 1.0;
for (; (ok2_59423 && (i_59433 <= n3_59418)); (i_59433 = (i_59433 + 1.0))) {
(void)(ok2_59423 = !!truthy(({ Value t121192 = element(({ Value t121191 = get(P15_59405, NM(1503), SITE(80564)); element(t121191, (i_59433 - 1.0)); }), 0.0); double t121193 = (num(at18_59417) - (dir_59415 * num(element(gaps_59419, i_59433)))); f8941(t121192, Value(t121193), Value(function(w8944, "", 1, {P15_59405, self}, 2)), T6_59403, dir_59415, moto2_59411, st6_59402, L5_59420, V5_59414); })));
} }
if (!ok2_59423) {
{
for (Walk t121194(L5_59420); t121194.next();) { Value o_59435 = t121194.now();
(void)({ const Value t121195 = get(T6_59403, NM(204), SITE(80565)); ({ const Value t121196[] = {({ const Value t121197 = get(T6_59403, NM(204), SITE(80566)); ({ const Value t121198[] = {o_59435}; invoke(t121197, NM(383), SITE(80567), t121198, uint32_t(1)); }); }), Value(1.0)}; invoke(t121195, NM(344), SITE(80568), t121196, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t121199 = made(SHAPE(1511), {L5_59420, Value(dir_59415), V5_59414, Value(top3_59409), Value(0.0), Value(0.0)}); set(self, NM(2896), t121199, SITE(80569)); t121199; });
({ const Value t121200 = get(self, NM(1940), SITE(80570)); const Value t121202 = get(t121200, NM(2896), SITE(80571)); const double t121203 = (num(t121202) + 1.0); set(t121200, NM(2896), Value(t121203), SITE(80572)); t121203; });
return Value(true);
}
// lane 31273
Value w9073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60084 = c[0]; 
(void)({ const Value t122816 = null; set(self, NM(164), t122816, SITE(82235)); t122816; });
(void)({ const Value t122817 = x_60084; set(self, NM(204), t122817, SITE(82236)); t122817; });
(void)({ const bool t122818 = false; set(self, NM(2934), Value(t122818), SITE(82237)); t122818; });
return undefined;
}
// function 33119
Value w9218(const Call& c) { (void)c;   Box* x_60937 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_60935 = c.fn->held_()[1];  Value q2_60942 = c[0]; 
return Value(((({ Value t125409 = get(q2_60942, NM(3005), SITE(84950)); equal(t125409, x_60937->v); }) && !equal(q2_60942, o_60935)) && ({ Value t125410 = get(q2_60942, NM(78), SITE(84951)); less(t125410, get(o_60935, NM(78), SITE(84952)), 1); })));
}
// function 33984
Value w9253(const Call& c) { (void)c;   const Value m3_61262 = c.fn->held_()[0]; const Value o_61250 = c.fn->held_()[1];  Value h4_61274 = c[0]; 
return Value(((!truthy(({ const Value t126772 = get(h4_61274, NM(242), SITE(86763)); !truthy(t126772) ? t126772 : m3_61262; })) && (({ double t126774 = ({ Value t126773 = get(h4_61274, NM(78), SITE(86764)); (num(t126773) - num(get(o_61250, NM(78), SITE(86765)))); }); (t126774 * num(get(o_61250, NM(145), SITE(86766)))); }) > (-20.0))) && (({ double t126776 = ({ Value t126775 = get(h4_61274, NM(78), SITE(86767)); (num(t126775) - num(get(o_61250, NM(78), SITE(86768)))); }); (t126776 * num(get(o_61250, NM(145), SITE(86769)))); }) < 330.0)));
}
// laugh 34574
Value w9327(const Call& c) { Globals& G = *now_; (void)c;     Value t_61441 = c[0]; 
return made(SHAPE(1565), {Value((0.1 + (0.1 * num(({ const Value t127096[] = {({ const Value t127097[] = {Value((num(t_61441) * 6.0))}; call(G.sin2_1299, undefined, t127097, uint32_t(1)); })}; call(G.abs_1301, undefined, t127096, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t127098[] = {Value((num(t_61441) * 12.0))}; call(G.sin2_1299, undefined, t127098, uint32_t(1)); })))))});
}
// write 34605
Value w9352(const Call& c) { Globals& G = *now_; (void)c;     Value t_61463 = c[0]; 
return made(SHAPE(1568), {listed({Value((0.3 + (0.02 * num(({ const Value t127124[] = {Value((num(t_61463) * 14.0))}; call(G.sin2_1299, undefined, t127124, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// wai 34609
Value w9356(const Call& c) { Globals& G = *now_; (void)c;     Value t_61466 = c[0]; 
return made(SHAPE(1593), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t127127[] = {t_61466, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1310, undefined, t127127, uint32_t(4)); })))), Value((0.1 * num(({ const Value t127128[] = {t_61466, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1310, undefined, t127128, uint32_t(4)); }))))});
}
// cradle 34611
Value w9358(const Call& c) { Globals& G = *now_; (void)c;     Value t_61468 = c[0]; 
return made(SHAPE(1594), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t127131[] = {Value((num(t_61468) * 1.8))}; call(G.sin2_1299, undefined, t127131, uint32_t(1)); })))), Value(0.3)});
}
// function 35598
Value w9399(const Call& c) { (void)c;   const Value s2_61527 = c.fn->held_()[0];  Value i_61530 = c[0]; 
return ({ const Value t127243[] = {({ const Value t127244 = s2_61527; ({ const Value t127245[] = {i_61530, add(i_61530, Value(2.0))}; invoke(t127244, NM(232), SITE(86987), t127245, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(86986)), undefined, t127243, uint32_t(2)); });
}
// iguanaReady 37927
Value w9432(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1397, NM(1292), SITE(87123)))) {
return undefined;
}
(void)({ const double t127544 = 1.0; set(G.IG_1397, NM(1292), Value(t127544), SITE(87124)); t127544; });
(void)({ Value t127548 = G.IG_1397; ({ const Value t127547 = ({ const Value t127545[] = {({ const Value t127546[] = {get(G.IG_1397, NM(684), SITE(87125)), Value(0.5)}; call(G.smooth_1336, undefined, t127546, uint32_t(2)); })}; call(G.P6_1381, undefined, t127545, uint32_t(1)); }); set(t127548, NM(127), t127547, SITE(87126)); t127547; }); });
(void)({ Value t127552 = G.IG_1397; ({ const Value t127551 = ({ const Value t127549[] = {({ const Value t127550[] = {get(G.IG_1397, NM(616), SITE(87127)), Value(0.55)}; call(G.smooth_1336, undefined, t127550, uint32_t(2)); })}; call(G.P6_1381, undefined, t127549, uint32_t(1)); }); set(t127552, NM(203), t127551, SITE(87128)); t127551; }); });
(void)({ Value t127556 = G.IG_1397; ({ const Value t127555 = ({ const Value t127553[] = {({ const Value t127554[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w9433, "", 1, {}, 2)), Value(function(w9434, "", 1, {}, 2))}; call(G.spines_1396, undefined, t127554, uint32_t(5)); })}; call(G.P6_1381, undefined, t127553, uint32_t(1)); }); set(t127556, NM(992), t127555, SITE(87129)); t127555; }); });
Value s2_61716 = TX(2);
{ double i_61719 = 0.0;
for (; (i_61719 < 11.0); (i_61719 = (i_61719 + 1.0))) {
{
double X_61720 = ((-0.4) - (i_61719 * 0.076)); double w_61721 = (0.02 + (0.003 * Jmod(i_61719, 3.0)));
(void)(s2_61716 = ({ Value t127562 = s2_61716; add(t127562, glue({TX(264), Value((X_61720 + w_61721)), TX(235), add(({ const Value t127558[] = {G.TOP2_1393, Value((X_61720 + w_61721))}; call(G.at5_1395, undefined, t127558, uint32_t(2)); }), Value(0.004)), TX(2035), Value((X_61720 - (w_61721 * 0.7))), TX(235), add(({ const Value t127559[] = {G.TOP2_1393, Value((X_61720 - (w_61721 * 0.7)))}; call(G.at5_1395, undefined, t127559, uint32_t(2)); }), Value(0.004)), TX(2035), Value((X_61720 - (w_61721 * 1.3))), TX(235), Value((num(({ const Value t127560[] = {G.LOW3_1394, Value((X_61720 - (w_61721 * 1.3)))}; call(G.at5_1395, undefined, t127560, uint32_t(2)); })) - 0.004)), TX(2035), Value((X_61720 + (w_61721 * 0.4))), TX(235), Value((num(({ const Value t127561[] = {G.LOW3_1394, Value((X_61720 + (w_61721 * 0.4)))}; call(G.at5_1395, undefined, t127561, uint32_t(2)); })) - 0.004)), TX(3972)})); }));
}
} }
(void)({ Value t127565 = G.IG_1397; ({ const Value t127564 = ({ const Value t127563[] = {s2_61716}; call(G.P6_1381, undefined, t127563, uint32_t(1)); }); set(t127565, NM(1015), t127564, SITE(87130)); t127564; }); });
(void)(s2_61716 = TX(2));
for (Walk t127566(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t127566.next();) { Value X_61722 = t127566.now();
(void)(s2_61716 = ({ Value t127569 = s2_61716; add(t127569, glue({TX(264), add(X_61722, Value(0.022)), TX(235), ({ const Value t127567[] = {G.TOP2_1393, X_61722}; call(G.at5_1395, undefined, t127567, uint32_t(2)); }), TX(480), add(X_61722, Value(0.008)), TX(1796), add(X_61722, Value(0.012)), TX(7130), Value((num(X_61722) - 0.012)), TX(1796), Value((num(X_61722) - 0.02)), TX(235), ({ const Value t127568[] = {G.TOP2_1393, X_61722}; call(G.at5_1395, undefined, t127568, uint32_t(2)); }), TX(3972)})); }));
}
(void)({ Value t127572 = G.IG_1397; ({ const Value t127571 = ({ const Value t127570[] = {s2_61716}; call(G.P6_1381, undefined, t127570, uint32_t(1)); }); set(t127572, NM(1016), t127571, SITE(87131)); t127571; }); });
return undefined;
}
// ground 38731
Value w9467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61821 = c[0]; Value z_61822 = c[1]; Value side8_61823 = c[2]; 
return (less(side8_61823, Value(0.0), 0) ? ({ const Value t127712 = get(self, NM(79), SITE(87241)); ({ const Value t127713[] = {X_61821, z_61822}; invoke(t127712, NM(54), SITE(87242), t127713, uint32_t(2)); }); }) : ({ Value t127714 = get(self, NM(4), SITE(87243)); Value t127715 = get(self, NM(79), SITE(87244)); f1043(t127714, t127715, X_61821, z_61822, get(self, NM(351), SITE(87245))); }));
}
// r 38906
Value w9501(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61973 = c.fn->held_()[0]; const double id_61991 = num(c.fn->held_()[1]);  Value n4_61994 = c[0]; 
return ({ const Value t128072[] = {get(w_61973, NM(137), SITE(87491)), add(Value(964.0), n4_61994), Value(id_61991)}; call(G.hash_264, undefined, t128072, uint32_t(3)); });
}
// function 39177
Value w9535(const Call& c) { (void)c;   const double mid5_62100 = num(c.fn->held_()[0]);  Value t_62122 = c[0]; 
return ({ Obj* t128371 = object(2); copyInto(t128371, t_62122); t128371->put(NM(113), ({ Obj* t128372 = object(3); copyInto(t128372, get(t_62122, NM(113), SITE(87723))); t128372->put(NM(7), Value(((2.0 * mid5_62100) - num(get(get(t_62122, NM(113), SITE(87724)), NM(7), SITE(87725)))))); t128372->put(NM(78), Value((-num(get(get(t_62122, NM(113), SITE(87726)), NM(78), SITE(87727)))))); Value{t128372}; })); Value{t128371}; });
}
// function 40130
Value w9617(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62446 = c.fn->held_()[0]; const Value B13_62448 = c.fn->held_()[1]; const Value T6_62449 = c.fn->held_()[2];  Value t_62464 = c[0]; Value e_62465 = c[1]; 
return ({ const Value t129525[] = {K2_62446, B13_62448, T6_62449, t_62464, Value((-0.5)), Value((8.05 - (num(e_62465) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_1522, undefined, t129525, uint32_t(9)); });
}
// function 46351
static Sleeper g9837(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63221 = c[0]; 
Value s2_63222 = ({ const Value t133048 = S37_63221; ({ const Value t133049[] = {Value((-1.0)), Value(1.0)}; invoke(t133048, NM(1090), SITE(91175), t133049, uint32_t(2)); }); }); const Value t133050 = listOf(get(S37_63221, NM(348), SITE(91176))); Value a2_63223 = element(t133050, 0.0); Value b_63224 = element(t133050, 1.0); Value c2_63225 = ({ const Value t133051 = S37_63221; ({ const Value t133052[] = {TX(1270), null, made(SHAPE(275), {(less(s2_63222, Value(0.0), 0) ? add(b_63224, Value(1.0)) : Value((num(a2_63223) - 1.0))), get(S37_63221, NM(139), SITE(91177))})}; invoke(t133051, NM(1092), SITE(91178), t133052, uint32_t(3)); }); });
(void)({ const Value t133053 = s2_63222; set(c2_63225, NM(145), t133053, SITE(91179)); t133053; });
(void)(co_await Each{({ const Value t133054 = c2_63225; ({ const Value t133055[] = {get(S37_63221, NM(7), SITE(91180)), get(S37_63221, NM(139), SITE(91181)), made(SHAPE(258), {Value(0.6)})}; invoke(t133054, NM(1089), SITE(91182), t133055, uint32_t(3)); }); })});
if (truthy(({ const Value t133056 = S37_63221; ({ const Value t133057[] = {Value(0.5)}; invoke(t133056, NM(254), SITE(91183), t133057, uint32_t(1)); }); }))) {
(void)({ const Value t133058 = S37_63221; ({ const Value t133059[] = {TX(7200), Value((-22.0)), c2_63225}; invoke(t133058, NM(1075), SITE(91184), t133059, uint32_t(3)); }); });
}
(void)({ const Value t133060 = TX(1624); set(c2_63225, NM(1114), t133060, SITE(91185)); t133060; });
{ double i_63226 = 0.0;
for (; (i_63226 < 4.0); (i_63226 = (i_63226 + 1.0))) {
{
(void)({ const double t133062 = (truthy(double(i32(i_63226) & i32(1.0))) ? 1.0 : 0.0); set(c2_63225, NM(950), Value(t133062), SITE(91186)); t133062; });
(void)(co_await Each{({ const Value t133063 = S37_63221; ({ const Value t133064[] = {({ const Value t133065 = S37_63221; ({ const Value t133066[] = {Value(2.0), Value(5.0)}; invoke(t133065, NM(146), SITE(91187), t133066, uint32_t(2)); }); })}; invoke(t133063, NM(1030), SITE(91188), t133064, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_63221, NM(586), SITE(91189)), NM(1115), SITE(91190)), Value(0.5), 1)) {
(void)({ const Value t133067 = S37_63221; ({ const Value t133068[] = {TX(1489), Value((-20.0)), c2_63225}; invoke(t133067, NM(1075), SITE(91191), t133068, uint32_t(3)); }); });
}
(void)({ const double t133069 = 0.0; set(c2_63225, NM(950), Value(t133069), SITE(91192)); t133069; });
(void)({ const Value t133070 = TX(1270); set(c2_63225, NM(1114), t133070, SITE(91193)); t133070; });
(void)(co_await Each{({ const Value t133071 = c2_63225; ({ const Value t133072[] = {(less(s2_63222, Value(0.0), 0) ? Value((num(element(get(S37_63221, NM(348), SITE(91194)), 0.0)) - 1.0)) : add(element(get(S37_63221, NM(348), SITE(91195)), 1.0), Value(1.0))), get(S37_63221, NM(139), SITE(91196)), made(SHAPE(258), {Value((truthy(({ const Value t133073 = S37_63221; ({ const Value t133074[] = {Value(0.3)}; invoke(t133073, NM(254), SITE(91197), t133074, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t133071, NM(1089), SITE(91198), t133072, uint32_t(3)); }); })});
(void)({ const bool t133075 = true; set(c2_63225, NM(1097), Value(t133075), SITE(91199)); t133075; });
co_return undefined;
}
Value w9837(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9837(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// into 47787
static Sleeper g9930(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_63517 = c.fn->held_()[0]; const Value g_63516 = c.fn->held_()[1]; Value a2_63524 = c[0]; Value t134289 = c[1]; if (t134289.undef()) t134289 = Value(0.0); Value seat3_63525 = t134289; 
(void)(co_await Each{({ const Value t134290 = a2_63524; ({ const Value t134291[] = {Value(({ Value t134292 = add(get(self, NM(7), SITE(92151)), Value(0.3)); (num(t134292) - (num(seat3_63525) * 0.9)); })), ({ Value t134293 = get(self, NM(115), SITE(92152)); add(t134293, Value((num(seat3_63525) * 0.05))); })}; invoke(t134290, NM(1089), SITE(92153), t134291, uint32_t(2)); }); })});
(void)({ const Value t134294 = L5_63517; ({ const Value t134295[] = {(truthy(({ const Value t134296 = L5_63517; ({ const Value t134297[] = {Value(0.5)}; invoke(t134296, NM(254), SITE(92154), t134297, uint32_t(1)); }); })) ? TX(1423) : TX(1522)), Value((-14.0)), self}; invoke(t134294, NM(1075), SITE(92155), t134295, uint32_t(3)); }); });
(void)({ const bool t134298 = true; set(a2_63524, NM(1097), Value(t134298), SITE(92156)); t134298; });
if (!truthy(seat3_63525)) {
(void)({ const bool t134299 = true; set(g_63516, NM(1128), Value(t134299), SITE(92157)); t134299; });
}
co_return undefined;
}
Value w9930(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9930(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 47906
Value w9943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_63576 = c[0]; Value guests2_63577 = c[1]; Value t134489 = c[2]; if (t134489.undef()) t134489 = Value(object()); const Value t134490 = t134489; needObject(t134490); Value t134491 = get(t134490, NM(1348), SITE(92317)); if (t134491.undef()) t134491 = get(global(NM(14), SITE(92318)), NM(1348), SITE(92319)); Value random_63578 = t134491; 
(void)({ const Value t134492 = w_63576; set(self, NM(4), t134492, SITE(92320)); t134492; });
(void)({ const Value t134493 = guests2_63577; set(self, NM(1512), t134493, SITE(92321)); t134493; });
(void)({ const Value t134494 = random_63578; set(self, NM(1347), t134494, SITE(92322)); t134494; });
(void)({ const Value t134495 = Value(array()); set(self, NM(3067), t134495, SITE(92323)); t134495; });
(void)({ const Value t134496 = Value(array()); set(self, NM(12), t134496, SITE(92324)); t134496; });
(void)({ const Value t134497 = Value(array()); set(self, NM(590), t134497, SITE(92325)); t134497; });
(void)({ const Value t134498 = construct(global(NM(492), SITE(92326)), nullptr, uint32_t(0)); set(self, NM(3064), t134498, SITE(92327)); t134498; });
(void)({ const double t134499 = 0.0; set(self, NM(3052), Value(t134499), SITE(92328)); t134499; });
(void)({ const double t134500 = 0.0; set(self, NM(153), Value(t134500), SITE(92329)); t134500; });
(void)({ const Value t134501 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(348), t134501, SITE(92330)); t134501; });
(void)({ const Value t134502 = made(SHAPE(1660), {Value(18.0), TX(36)}); set(self, NM(586), t134502, SITE(92331)); t134502; });
(void)({ const Value t134503 = Value(function(w9944, "", 0, {self}, 2)); set(guests2_63577, NM(157), t134503, SITE(92332)); t134503; });
(void)({ const Value t134504 = Value(function(w9947, "", 4, {guests2_63577, self}, 2)); set(guests2_63577, NM(2417), t134504, SITE(92333)); t134504; });
(void)({ const Value t134505 = Value(object()); set(self, NM(2074), t134505, SITE(92334)); t134505; });
(void)({ const Value t134506 = null; set(self, NM(535), t134506, SITE(92335)); t134506; });
(void)({ const Value t134507 = null; set(self, NM(2091), t134507, SITE(92336)); t134507; });
return self;
}
// pick 48161
Value w9980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_63678 = c[0]; Value only2_63679 = c[1]; 
Value H6_63680 = get(self, NM(2074), SITE(92766)); Value all6_63681 = ({ const Value t134894 = G.PLAYS_1605; ({ const Value t134895[] = {Value(function(w9981, "", 1, {r_63678, only2_63679, self}, 2))}; invoke(t134894, NM(53), SITE(92767), t134895, uint32_t(1)); }); }); Value known5_63682 = ({ const Value t134896 = all6_63681; ({ const Value t134897[] = {Value(function(w9983, "", 1, {H6_63680}, 2))}; invoke(t134896, NM(53), SITE(92768), t134897, uint32_t(1)); }); }); Value base11_63683 = (truthy(lengthOf(known5_63682, SITE(92770))) ? ({ Arr* t134898 = array(1); spread(t134898, ({ const Value t134899 = known5_63682; ({ const Value t134900[] = {Value(function(w9984, "", 1, {H6_63680}, 2))}; invoke(t134899, NM(16), SITE(92769), t134900, uint32_t(1)); }); })); const Value t134898r = call(G.min8_1644, undefined, t134898->a, uint32_t(t134898->n)); keep(t134898); t134898r; }) : Value(0.0)); Value L5_63684 = ({ const Value t134903 = ({ const Value t134901 = all6_63681; ({ const Value t134902[] = {Value(function(w9985, "", 1, {H6_63680, base11_63683}, 2))}; invoke(t134901, NM(16), SITE(92771), t134902, uint32_t(1)); }); }); ({ const Value t134904[] = {Value(function(w9986, "", 2, {}, 2))}; invoke(t134903, NM(68), SITE(92772), t134904, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_63684, SITE(92773)))) {
return null;
}
Value few2_63685 = ({ const Value t134905 = L5_63684; ({ const Value t134906[] = {Value(function(w9987, "", 1, {L5_63684}, 2))}; invoke(t134905, NM(53), SITE(92774), t134906, uint32_t(1)); }); }); Value late3_63686 = ({ const Value t134907[] = {({ const Value t134913 = ({ const Value t134911 = ({ const Value t134909 = ({ Arr* t134908 = array(1); spread(t134908, L5_63684); Value{t134908}; }); ({ const Value t134910[] = {Value(function(w9988, "", 1, {}, 2))}; invoke(t134909, NM(53), SITE(92775), t134910, uint32_t(1)); }); }); ({ const Value t134912[] = {Value(function(w9989, "", 2, {}, 2))}; invoke(t134911, NM(68), SITE(92776), t134912, uint32_t(1)); }); }); ({ const Value t134914[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_63684, SITE(92777))) * 0.55)) | i32(0.0)))}; invoke(t134913, NM(232), SITE(92778), t134914, uint32_t(2)); }); })}; construct(global(NM(492), SITE(92779)), t134907, uint32_t(1)); }); Value F7_63687 = ({ const Value t134915 = few2_63685; ({ const Value t134916[] = {Value(function(w9990, "", 1, {late3_63686}, 2))}; invoke(t134915, NM(53), SITE(92780), t134916, uint32_t(1)); }); }); Value from3_63688 = (truthy(lengthOf(F7_63687, SITE(92781))) ? F7_63687 : few2_63685);
Value like_63689 = Value(function(w9991, "like", 1, {self}, 2));
if (!truthy(only2_63679)) {
(void)({ const Value t134917 = from3_63688; ({ const Value t134918[] = {Value(function(w9992, "", 2, {like_63689}, 2))}; invoke(t134917, NM(68), SITE(92782), t134918, uint32_t(1)); }); });
}
{ double n3_63707 = 0.0;
for (; truthy(({ const bool t134920 = (n3_63707 < 6.0); !t134920 ? Value(t134920) : lengthOf(from3_63688, SITE(92783)); })); (n3_63707 = (n3_63707 + 1.0))) {
{
const Value t134926 = listOf(({ const Value t134921 = from3_63688; ({ const Value t134922[] = {Value(double(i32(({ Value t134925 = (truthy(only2_63679) ? ({ const Value t134923 = self; invoke(t134923, NM(1347), SITE(92784), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t134924 = self; invoke(t134924, NM(1347), SITE(92785), nullptr, uint32_t(0)); })), 1.7))); (num(t134925) * num(lengthOf(from3_63688, SITE(92786)))); })) | i32(0.0))), Value(1.0)}; invoke(t134921, NM(344), SITE(92787), t134922, uint32_t(2)); }); })); Value q2_63708 = element(t134926, 0.0); Value spot6_63709 = ({ const Value t134927 = self; ({ const Value t134928[] = {get(q2_63708, NM(254), SITE(92788))}; invoke(t134927, NM(1005), SITE(92789), t134928, uint32_t(1)); }); });
if (!truthy(spot6_63709)) {
continue;
}
(void)({ Value t134932 = get(get(q2_63708, NM(254), SITE(92793)), NM(50), SITE(92794)); ({ const Value t134931 = listed({add(element(get(q2_63708, NM(203), SITE(92790)), 0.0), Value(1.0)), ({ const Value t134930 = add(({ const Value t134929 = get(H6_63680, NM(54), SITE(92791)); truthy(t134929) ? t134929 : Value(0.0); }), Value(1.0)); set(H6_63680, NM(54), t134930, SITE(92792)); t134930; })}); put(H6_63680, t134932, t134931); t134931; }); });
(void)({ Value t134934; t134934 = ({ const Value t134935 = self; const Value t134936 = get(t134935, NM(3071), SITE(92795)); if (t134936.none()) goto L134933; ({ const Value t134937[] = {H6_63680}; call(t134936, t134935, t134937, uint32_t(1)); }); }); L134933: t134934; });
return ({ Obj* t134938 = object(2); copyInto(t134938, get(q2_63708, NM(254), SITE(92796))); t134938->put(NM(1005), spot6_63709); Value{t134938}; });
}
} }
return null;
}
// function 48162
Value w9984(const Call& c) { (void)c;   const Value H6_63680 = c.fn->held_()[0];  Value p_63693 = c[0]; 
return element(element(H6_63680, get(p_63693, NM(50), SITE(92811))), 0.0);
}
// function 48218
Value w9998(const Call& c) { Globals& G = *now_; (void)c;   const Value x_63732 = c.fn->held_()[0]; const Value h4_63736 = c.fn->held_()[1]; const Value z_63733 = c.fn->held_()[2];  Value s2_63737 = c[0]; 
return Value(((!equal(get(s2_63737, NM(65), SITE(92909)), TX(1683)) && ({ Value t135041 = ({ const Value t135040[] = {Value((num(get(s2_63737, NM(7), SITE(92910))) - num(x_63732)))}; call(G.abs7_1646, undefined, t135040, uint32_t(1)); }); less(t135041, add(get(s2_63737, NM(4), SITE(92911)), h4_63736), 0); })) && ({ Value t135043 = ({ const Value t135042[] = {Value((num(get(s2_63737, NM(139), SITE(92912))) - num(z_63733)))}; call(G.abs7_1646, undefined, t135042, uint32_t(1)); }); less(t135043, add(get(s2_63737, NM(248), SITE(92913)), Value(0.22)), 0); })));
}
// glass 48645
Value w10083(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64197 = c[0]; Value a2_64198 = c[1]; Value x_64199 = c[2]; Value y_64200 = c[3]; Value m3_64201 = c[4]; 
Value P15_64202 = ({ const Value t135733[] = {K2_64197, a2_64198, x_64199, y_64200, m3_64201}; call(G.pen2_1668, undefined, t135733, uint32_t(5)); });
{ double i_64203 = 0.0;
for (; (i_64203 < 9.0); (i_64203 = (i_64203 + 1.0))) {
(void)({ const Value t135735 = P15_64202; ({ const Value t135736[] = {Value(((i_64203 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t135737 = K2_64197; ({ const Value t135738[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t135737, NM(263), SITE(93348), t135738, uint32_t(2)); }); })}; invoke(t135735, NM(278), SITE(93349), t135736, uint32_t(5)); }); });
} }
return undefined;
}
// hoistHook 50489
Value w10214(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1912;
}
// function 51066
Value w10354(const Call& c) { (void)c;     Value m3_65274 = c[0]; 
return element(element(get(m3_65274, NM(254), SITE(94857)), 0.0), 0.0);
}
// tow 51427
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65471 = c[0]; Value seed2_65472 = c[1]; Value r_65473 = c[2]; Value p_65474 = c[3]; 
Value l_65475 = Value(array()); double foot8_65476 = 0.06; Value look7_65477 = call(r_65473, undefined, nullptr, uint32_t(0)); bool slim4_65478 = less(look7_65477, Value(0.3), 0); bool fat_65479 = less(look7_65477, Value(0.68), 1); Value big4_65480 = ({ const Value t138398[] = {Value(0.68), Value(0.88)}; call(r_65473, undefined, t138398, uint32_t(2)); }); double x_65481 = (num(W9_65471) * num(({ const Value t138399[] = {Value(0.42), Value(0.58)}; call(r_65473, undefined, t138399, uint32_t(2)); })));
(void)({ const Value t138400[] = {l_65475, r_65473, Value((num(W9_65471) * num(({ const Value t138401[] = {Value(0.05), Value(0.14)}; call(r_65473, undefined, t138401, uint32_t(2)); })))), Value((num(W9_65471) * num(({ const Value t138402[] = {Value(0.84), Value(0.95)}; call(r_65473, undefined, t138402, uint32_t(2)); })))), Value(foot8_65476), ({ const Value t138403[] = {Value(0.07), Value(0.13)}; call(r_65473, undefined, t138403, uint32_t(2)); }), Value(std::ceil((num(W9_65471) * 10.0)))}; call(G.bank2_1756, undefined, t138400, uint32_t(7)); });
(void)({ double t138408 = (num(W9_65471) * num((slim4_65478 ? ({ const Value t138404[] = {Value(0.15), Value(0.19)}; call(r_65473, undefined, t138404, uint32_t(2)); }) : (fat_65479 ? ({ const Value t138405[] = {Value(0.27), Value(0.33)}; call(r_65473, undefined, t138405, uint32_t(2)); }) : ({ const Value t138406[] = {Value(0.2), Value(0.26)}; call(r_65473, undefined, t138406, uint32_t(2)); }))))); double t138409 = (slim4_65478 ? 2.0 : (fat_65479 ? (4.0 + double(i32((num(call(r_65473, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1849(l_65475, r_65473, x_65481, Value(foot8_65476), big4_65480, Value(t138408), t138409, ({ const Value t138407[] = {Value((-0.22)), Value(0.03)}; call(r_65473, undefined, t138407, uint32_t(2)); }), W9_65471, undefined); });
return listed({({ const Value t138410[] = {l_65475, p_65474, Value(x_65481), Value(foot8_65476)}; call(G.grown3_1757, undefined, t138410, uint32_t(4)); }), made(SHAPE(1716), {Value(3.0), Value(7.0), Value(foot8_65476), Value(1.0)}), made(SHAPE(1717), {Value(foot8_65476), Value((truthy(({ Value t138412; t138412 = ({ const Value t138413 = p_65474; if (t138413.none()) goto L138411; get(t138413, NM(87), SITE(94883)); }); L138411: t138412; })) ? 0.4 : 1.0)), Value((truthy(({ Value t138415; t138415 = ({ const Value t138416 = p_65474; if (t138416.none()) goto L138414; get(t138416, NM(87), SITE(94884)); }); L138414: t138415; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 51741
Value w10418(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_65878 = c.fn->held_()[0]; const double ca_65876 = num(c.fn->held_()[1]); const double sa_65877 = num(c.fn->held_()[2]); const Value s1_65879 = c.fn->held_()[3]; const Value ph_65873 = c.fn->held_()[4];  Value U2_65880 = c[0]; Value Z6_65881 = c[1]; Value lod_65882 = c[2]; 
double b_65883 = (0.5 * num(({ const Value t138916[] = {add(Value((num(U2_65880) * 0.05)), s0_65878), Value((num(Z6_65881) * 0.05))}; call(G.fb_1746, undefined, t138916, uint32_t(2)); }))); double x_65884 = ({ double t138917 = (num(U2_65880) * ca_65876); (t138917 + (num(Z6_65881) * sa_65877)); }); double y_65885 = (({ double t138918 = ((-num(U2_65880)) * sa_65877); (t138918 + (num(Z6_65881) * ca_65876)); }) + b_65883); Value m3_65886 = ({ const Value t138919[] = {add(Value((x_65884 * 0.05)), s0_65878), ({ Value t138920 = add(Value((y_65885 * 0.15)), s1_65879); add(t138920, Value((num(ph_65873) * 0.003))); })}; call(G.fb_1746, undefined, t138919, uint32_t(2)); }); Value n3_65887 = ({ const Value t138921[] = {add(Value((x_65884 * 0.07)), s1_65879), Value((y_65885 * 0.62))}; call(G.fb_1746, undefined, t138921, uint32_t(2)); }); Value f3_65888 = ({ const Value t138922[] = {Value((x_65884 * 0.16)), add(Value((y_65885 * 1.9)), s0_65878)}; call(G.fb_1746, undefined, t138922, uint32_t(2)); });
(void)(G.A_1748 = ({ const Value t138923[] = {Value(({ double t138925 = (0.46 + (0.75 * num(m3_65886))); (t138925 + (({ double t138924 = (0.42 * num(n3_65887)); (t138924 + (0.26 * num(f3_65888))); }) * num(lod_65882))); }))}; call(G.clamp4_260, undefined, t138923, uint32_t(1)); }));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = Value((0.25 * (1.0 - num(G.A_1748)))));
return undefined;
}
// paper 52724
Value w10465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66109 = c[0]; 
Value id_66110 = ({ double t139560 = (num(get(q2_66109, NM(821), SITE(95549))) * 1000.0); add(Value(t139560), get(q2_66109, NM(1215), SITE(95550))); });
Value m3_66111 = ({ const Value t139561 = get(self, NM(1438), SITE(95551)); ({ const Value t139562[] = {id_66110}; invoke(t139561, NM(197), SITE(95552), t139562, uint32_t(1)); }); });
if (!truthy(get(q2_66109, NM(866), SITE(95553)))) {
{
Value e_66112 = ({ Value t139563 = get(q2_66109, NM(821), SITE(95554)); f1858(t139563, get(q2_66109, NM(1215), SITE(95555)), undefined, undefined); });
(void)({ const Value t139564 = get(e_66112, NM(866), SITE(95556)); set(q2_66109, NM(866), t139564, SITE(95557)); t139564; });
(void)({ const Value t139565 = get(e_66112, NM(266), SITE(95558)); set(q2_66109, NM(266), t139565, SITE(95559)); t139565; });
(void)({ const bool t139566 = true; set(q2_66109, NM(1354), Value(t139566), SITE(95560)); t139566; });
}
}
if (!truthy(m3_66111)) {
{
if (less(get(get(self, NM(1438), SITE(95561)), NM(198), SITE(95562)), Value(8.0), 1)) {
(void)({ const Value t139567 = get(self, NM(1438), SITE(95563)); invoke(t139567, NM(199), SITE(95564), nullptr, uint32_t(0)); });
}
(void)(m3_66111 = ({ Value t139569; t139569 = ({ const Value t139570 = get(q2_66109, NM(266), SITE(95565)); const Value t139571 = get(t139570, NM(829), SITE(95566)); if (t139571.none()) goto L139568; ({ const Value t139572[] = {get(q2_66109, NM(821), SITE(95567)), get(q2_66109, NM(1215), SITE(95568))}; call(t139571, t139570, t139572, uint32_t(2)); }); }); L139568: t139569; }));
if (!truthy(({ Value t139574; t139574 = ({ const Value t139575 = m3_66111; if (t139575.none()) goto L139573; get(t139575, NM(596), SITE(95569)); }); L139573: t139574; }))) {
return null;
}
(void)({ const Value t139576 = get(self, NM(1438), SITE(95570)); ({ const Value t139577[] = {id_66110, m3_66111}; invoke(t139576, NM(200), SITE(95571), t139577, uint32_t(2)); }); });
}
}
return m3_66111;
}
// blows 53638
Value w10501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66291 = c[0]; Value way4_66292 = c[1]; 
Value q2_66293 = get(self, NM(154), SITE(96234)); Value S37_66294 = get(self, NM(137), SITE(96235)); Value W9_66295 = get(self, NM(71), SITE(96236)); Value d_66296 = add(dt_66291, Value(({ double t140268 = (num(((std::fabs(num(way4_66292)) < 30.0) ? way4_66292 : Value(0.0))) * std::cos(num(get(self, NM(131), SITE(96237))))); (t140268 / num(get(self, NM(362), SITE(96238)))); })));
{ double i_66297 = 0.0;
for (; (i_66297 < 2.0); (i_66297 = (i_66297 + 1.0))) {
(void)({ double t140273 = i_66297; ({ const double t140272 = Jmod(num(({ Value t140271 = element(W9_66295, i_66297); add(t140271, Value((num(({ Value t140270 = G.GUSTS_1832; element(t140270, i_66297); })) * num(d_66296)))); })), (2.0 * M_PI)); put(W9_66295, Value(t140273), Value(t140272)); t140272; }); });
} }
(void)({ Value t140276 = get(self, NM(1524), SITE(96239)); ({ const double t140275 = (0.45 + (0.2 * num(({ const Value t140274[] = {S37_66294, Value(97.0), Value((num(q2_66293) / 41.0))}; call(G.noise_265, undefined, t140274, uint32_t(3)); })))); put(t140276, Value(0.0), Value(t140275)); t140275; }); });
(void)({ Value t140279 = get(self, NM(1524), SITE(96240)); ({ const double t140278 = (0.35 + (0.15 * num(({ const Value t140277[] = {S37_66294, Value(98.0), Value((num(q2_66293) / 27.0))}; call(G.noise_265, undefined, t140277, uint32_t(3)); })))); put(t140279, Value(1.0), Value(t140278)); t140278; }); });
(void)({ const double t140284 = ({ double t140283 = (0.62 * num(({ const Value t140280 = self; ({ const Value t140281[] = {Value(0.0)}; invoke(t140280, NM(3126), SITE(96241), t140281, uint32_t(1)); }); }))); (t140283 + (0.18 * num(({ const Value t140282[] = {S37_66294, Value(99.0), Value((num(q2_66293) / 0.85))}; call(G.noise_265, undefined, t140282, uint32_t(3)); })))); }); set(self, NM(266), Value(t140284), SITE(96242)); t140284; });
return undefined;
}
// function 53784
Value w10508(const Call& c) { (void)c;     Value q2_66355 = c[0]; 
return Value((equal(get(q2_66355, NM(164), SITE(96503)), Value(0.0)) && !truthy(get(q2_66355, NM(208), SITE(96504)))));
}
// things 54419
Value w10563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66616 = c[0]; 
Value out10_66617 = Value(array()); double G21_66618 = 620.0;
if (truthy(get(get(K2_66616, NM(151), SITE(97099)), NM(491), SITE(97100)))) {
return out10_66617;
}
for (Walk t141356(get(self, NM(204), SITE(97101))); t141356.next();) { Value e_66619 = t141356.now();
if (less(get(e_66619, NM(139), SITE(97102)), Value(45.0), 3)) {
(void)({ const Value t141357 = out10_66617; ({ const Value t141358[] = {made(SHAPE(432), {get(e_66619, NM(139), SITE(97103)), Value(function(w10564, "draw", 0, {K2_66616, e_66619, self}, 2))})}; invoke(t141357, NM(2), SITE(97104), t141358, uint32_t(1)); }); });
}
}
{ double i_66620 = std::floor(((num(get(K2_66616, NM(148), SITE(97105))) - 90.0) / G21_66618));
for (; ({ double t141360 = i_66620; (t141360 <= std::ceil((num(add(get(K2_66616, NM(149), SITE(97106)), Value(90.0))) / G21_66618))); }); (i_66620 = (i_66620 + 1.0))) {
{
Value y_66621 = ({ const Value t141361 = self; ({ const Value t141362[] = {K2_66616, Value(i_66620)}; invoke(t141361, NM(1527), SITE(97107), t141362, uint32_t(2)); }); });
if (!truthy(y_66621)) {
continue;
}
Value x_66622 = ({ const Value t141363 = K2_66616; ({ const Value t141364[] = {get(y_66621, NM(114), SITE(97108)), get(y_66621, NM(139), SITE(97109))}; invoke(t141363, NM(323), SITE(97110), t141364, uint32_t(2)); }); }); double m3_66623 = ({ Value t141366 = get(K2_66616, NM(202), SITE(97111)); (num(t141366) / num(({ Value t141365 = get(y_66621, NM(139), SITE(97112)); add(t141365, get(K2_66616, NM(314), SITE(97113))); }))); });
if ((((less(x_66622, Value((num(get(get(K2_66616, NM(113), SITE(97114)), NM(7), SITE(97115))) - (14.0 * m3_66623))), 0) || less(x_66622, add(get(K2_66616, NM(327), SITE(97116)), Value((14.0 * m3_66623))), 1)) || less(({ const Value t141367 = get(K2_66616, NM(79), SITE(97117)); ({ const Value t141368[] = {get(y_66621, NM(114), SITE(97118)), get(y_66621, NM(139), SITE(97119))}; invoke(t141367, NM(333), SITE(97120), t141368, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_66621, NM(139), SITE(97121)), Value(52.0), 1) && (std::fabs(({ Value t141373 = ({ const Value t141369 = get(K2_66616, NM(79), SITE(97122)); ({ const Value t141370[] = {Value((num(get(y_66621, NM(114), SITE(97123))) - 8.0)), get(y_66621, NM(139), SITE(97124))}; invoke(t141369, NM(54), SITE(97125), t141370, uint32_t(2)); }); }); (num(t141373) - num(({ const Value t141371 = get(K2_66616, NM(79), SITE(97126)); ({ const Value t141372[] = {add(get(y_66621, NM(114), SITE(97127)), Value(8.0)), get(y_66621, NM(139), SITE(97128))}; invoke(t141371, NM(54), SITE(97129), t141372, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t141374 = out10_66617; ({ const Value t141375[] = {made(SHAPE(432), {get(y_66621, NM(139), SITE(97130)), Value(function(w10565, "draw", 0, {K2_66616, y_66621, x_66622, Value(m3_66623), self}, 2))})}; invoke(t141374, NM(2), SITE(97131), t141375, uint32_t(1)); }); });
}
} }
return out10_66617;
}
// foot8 54949
Value w10609(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_66812 = c.fn->held_()[0]; const double slim4_66827 = num(c.fn->held_()[1]); const Value time_66818 = c.fn->held_()[2]; const Value c2_66813 = c.fn->held_()[3]; const Value K2_66811 = c.fn->held_()[4]; const Value z_66820 = c.fn->held_()[5]; const double m3_66821 = num(c.fn->held_()[6]); const Value soil_66832 = c.fn->held_()[7]; const double dusty2_66838 = num(c.fn->held_()[8]); const Value G21_66822 = c.fn->held_()[9];  Value front6_66870 = c[0]; Value a2_66871 = c[1]; 
double R5_66872 = (num(get(q2_66812, NM(158), SITE(97803))) * slim4_66827);
{ double i_66873 = 0.0;
for (; (i_66873 < 14.0); (i_66873 = (i_66873 + 1.0))) {
{
const Value t142253 = listOf(f62(time_66818, Value(0.45), Value(i_66873), Value(86.0))); Value u_66874 = element(t142253, 0.0); Value r_66875 = element(t142253, 1.0); double an2_66876 = ({ double t142256 = ({ Value t142255 = ({ const Value t142254[] = {Value(1.0)}; call(r_66875, undefined, t142254, uint32_t(1)); }); (num(t142255) * G.TAU27_1862); }); (t142256 + (num(time_66818) * 1.7)); }); bool F7_66877 = (std::sin(an2_66876) > 0.0);
if (!equal(Value(F7_66877), front6_66870)) {
continue;
}
double d_66878 = ((R5_66872 * (1.1 + (1.6 * num(u_66874)))) + 6.0);
(void)({ const Value t142257 = get(self, NM(188), SITE(97804)); ({ const Value t142258[] = {c2_66813, add(({ const Value t142259 = K2_66811; ({ const Value t142260[] = {get(q2_66812, NM(114), SITE(97805)), z_66820}; invoke(t142259, NM(323), SITE(97806), t142260, uint32_t(2)); }); }), Value(((std::cos(an2_66876) * d_66878) * m3_66821))), f10603(Value((4.0 + ((34.0 * num(u_66874)) * (1.0 + (R5_66872 / 40.0))))), K2_66811, G21_66822, z_66820), Value(((((R5_66872 * 1.1) + 20.0) * m3_66821) * (0.7 + (0.8 * num(u_66874))))), Value((((15.0 + (R5_66872 * 0.7)) * m3_66821) * num(add(Value(0.6), u_66874)))), soil_66832, Value(((num(a2_66871) * (1.0 - num(u_66874))) * dusty2_66838))}; invoke(t142257, NM(581), SITE(97807), t142258, uint32_t(7)); }); });
}
} }
return undefined;
}
// seen 55625
Value w10661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_67405 = c[0]; 
return add(own9_67405, ({ const Value t143223 = get(self, NM(1096), SITE(98675)); truthy(t143223) ? t143223 : Value(0.0); }));
}
// wrap2 55689
double f10666(double v_67472, double from4_67473, double n3_67474) { 
return (from4_67473 + Jmod((Jmod((v_67472 - from4_67473), n3_67474) + n3_67474), n3_67474));
}
// fade 56145
Value w10703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67899 = c[0]; Value f3_67900 = c[1]; 
if (less(a2_67899, Value(0.005), 0)) {
return undefined;
}
Value x_67901 = get(self, NM(7), SITE(99255)); Value was_67902 = get(x_67901, NM(30), SITE(99256));
(void)({ const double t143950 = (num(was_67902) * Jmin(1.0, num(a2_67899))); set(x_67901, NM(30), Value(t143950), SITE(99257)); t143950; });
(void)({ const Value t143951[] = {self}; call(f3_67900, undefined, t143951, uint32_t(1)); });
(void)({ const Value t143952 = was_67902; set(x_67901, NM(30), t143952, SITE(99258)); t143952; });
return undefined;
}
// caliper 56172
Value w10706(const Call& c) { (void)c;     Value p_67915 = c[0]; Value x_67916 = c[1]; Value y_67917 = c[2]; Value t143969 = c[3]; if (t143969.undef()) t143969 = Value(0.5); Value rot_67918 = t143969; Value t143970 = c[4]; if (t143970.undef()) t143970 = TX(545); Value col_67919 = t143970; 
return ({ const Value t143971 = p_67915; ({ const Value t143972[] = {x_67916, y_67917, Value(function(w10707, "", 1, {col_67919}, 2)), rot_67918}; invoke(t143971, NM(419), SITE(99267), t143972, uint32_t(4)); }); });
}
// function 56374
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_67962 = c[0]; 
{ double n3_67963 = 0.0;
for (; (n3_67963 < 6.0); (n3_67963 = (n3_67963 + 1.0))) {
(void)({ const Value t144146 = p2_67962; ({ const Value t144147[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t144148 = n3_67963; (t144148 * G.TAU29_1879); }) / 6.0)) * 0.04)), Value((std::sin((({ double t144149 = n3_67963; (t144149 * G.TAU29_1879); }) / 6.0)) * 0.04))})}), TX(4033), Value(0.008)}; invoke(t144146, NM(204), SITE(99364), t144147, uint32_t(3)); }); });
} }
return undefined;
}
// bench 56469
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value p_68001 = c[0]; Value t144299 = c[1]; if (t144299.undef()) t144299 = Value(object()); Value s2_68002 = t144299; 
(void)({ const Value t144300 = p_68001; ({ const Value t144301[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t144300, NM(341), SITE(99440), t144301, uint32_t(3)); }); });
for (Walk t144302(listed({Value(0.06), Value(1.46)})); t144302.next();) { Value a2_68003 = t144302.now();
(void)({ const Value t144303 = p_68001; ({ const Value t144304[] = {a2_68003, Value(0.0), Value(0.08), Value(0.8), G.OLD_1891}; invoke(t144303, NM(158), SITE(99441), t144304, uint32_t(5)); }); });
}
(void)({ const Value t144305 = p_68001; ({ const Value t144306[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7387)}; invoke(t144305, NM(158), SITE(99442), t144306, uint32_t(5)); }); });
(void)({ const Value t144307 = p_68001; ({ const Value t144308[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t144309 = p_68001; ({ const Value t144310[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7388)}), listed({Value(1.0), TX(4508)})}; invoke(t144309, NM(266), SITE(99443), t144310, uint32_t(6)); }); })}; invoke(t144307, NM(158), SITE(99444), t144308, uint32_t(5)); }); });
for (Walk t144311(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t144311.next();) { const Value t144312 = listOf(t144311.now()); Value a2_68004 = element(t144312, 0.0); Value b_68005 = element(t144312, 1.0);
(void)({ const Value t144313 = p_68001; ({ const Value t144314[] = {listed({listed({a2_68004, Value(0.868)}), listed({b_68005, Value(0.866)})}), TX(7389), Value(0.012)}; invoke(t144313, NM(204), SITE(99445), t144314, uint32_t(3)); }); });
}
(void)({ const Value t144315 = p_68001; ({ const Value t144316[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4109)}; invoke(t144315, NM(158), SITE(99446), t144316, uint32_t(5)); }); });
(void)({ const Value t144317 = p_68001; ({ const Value t144318[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1893}; invoke(t144317, NM(143), SITE(99447), t144318, uint32_t(4)); }); });
return undefined;
}
// state 57019
Value w10815(const Call& c) { (void)c;      
return made(SHAPE(1762), {Value(0.0)});
}
// burst 57741
Value w10861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68412 = c[0]; Value z_68413 = c[1]; Value v_68414 = c[2]; Value col_68415 = c[3]; Value dir_68416 = c[4]; Value k_68417 = c[5]; 
Value rnd5_68418 = get(self, NM(1347), SITE(99986)); Value a2_68419 = ({ const Value t145331[] = {Value((std::fabs(num(v_68414)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp10_1992, undefined, t145331, uint32_t(3)); });
{ double n3_68420 = Jround(((13.0 * num(k_68417)) * num(a2_68419)));
for (; ((({ const double t145333 = n3_68420; n3_68420 = (t145333 - 1.0); t145333; }) > 0.0) && ({ Value t145334 = lengthOf(get(self, NM(204), SITE(99987)), SITE(99988)); less(t145334, Value(G.MOST8_1996), 0); })); ) {
(void)({ const Value t145335 = get(self, NM(204), SITE(99989)); ({ const Value t145336[] = {made(SHAPE(1766), {Value((num(X_68412) - ((num(dir_68416) * num(call(rnd5_68418, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_68418, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2727), col_68415, call(rnd5_68418, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t145337 = self; const double t145339 = num(get(t145337, NM(146), SITE(99990))); const double t145340 = (t145339 + 1.0); set(t145337, NM(146), Value(t145340), SITE(99991)); t145339; }), 3.0)), Value(1.0), add(z_68413, Value(((num(call(rnd5_68418, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_68414) * (0.1 + (0.35 * num(call(rnd5_68418, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_68418, undefined, nullptr, uint32_t(0)))) * num(a2_68419)))), Value((1.0 + (1.3 * num(call(rnd5_68418, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_68418, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_68418, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_68418, undefined, nullptr, uint32_t(0)))})}; invoke(t145335, NM(2), SITE(99992), t145336, uint32_t(1)); }); });
} }
{ double n3_68421 = Jround(((12.0 * num(k_68417)) * num(a2_68419)));
for (; ((({ const double t145342 = n3_68421; n3_68421 = (t145342 - 1.0); t145342; }) > 0.0) && ({ Value t145343 = lengthOf(get(self, NM(204), SITE(99993)), SITE(99994)); less(t145343, Value(G.MOST8_1996), 0); })); ) {
(void)({ const Value t145344 = get(self, NM(204), SITE(99995)); ({ const Value t145345[] = {made(SHAPE(1764), {Value((num(X_68412) - (num(dir_68416) * num(call(rnd5_68418, undefined, nullptr, uint32_t(0)))))), add(z_68413, Value(((num(call(rnd5_68418, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_68414) * (0.2 + (0.5 * num(call(rnd5_68418, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_68418, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1856), col_68415, Value((0.03 + (0.06 * Jpow(num(call(rnd5_68418, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_68418, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t145344, NM(2), SITE(99996), t145345, uint32_t(1)); }); });
} }
return undefined;
}
// sunFor 58680
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value l_68754 = c[0]; 
if (less(l_68754, element(G.LX_2043, 0.0), 2)) {
return Value((-18.0));
}
double a2_68755 = 0.0; double b_68756 = (num(lengthOf(G.LX_2043, SITE(100463))) - 1.0);
if (less(l_68754, ({ Value t145968 = G.LX_2043; element(t145968, b_68756); }), 3)) {
return Value(66.0);
}
while ((({ double t145969 = b_68756; (t145969 - a2_68755); }) > 1.0)) {
{
double m3_68757 = double(i32(({ double t145970 = a2_68755; (t145970 + b_68756); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2043, m3_68757), l_68754, 2)) { (void)(a2_68755 = m3_68757);
 } else { (void)(b_68756 = m3_68757);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t145976 = a2_68755; (t145976 + ({ double t145975 = (num(l_68754) - num(({ Value t145971 = G.LX_2043; element(t145971, a2_68755); }))); (t145975 / ({ Value t145974 = ({ Value t145972 = G.LX_2043; element(t145972, b_68756); }); (num(t145974) - num(({ Value t145973 = G.LX_2043; element(t145973, a2_68755); }))); })); })); }))));
}
// slope 59790
Value w10959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_68912 = c[0]; Value X12_68913 = c[1]; Value d0_68914 = c[2]; Value d1_68915 = c[3]; Value y02_68916 = c[4]; Value y12_68917 = c[5]; Value c2_68918 = c[6]; Value t146326 = c[7]; if (t146326.undef()) t146326 = Value(3.0); Value k_68919 = t146326; 
(void)({ const Value t146327 = self; ({ const Value t146328[] = {listed({listed({X02_68912, y02_68916, d0_68914}), listed({X02_68912, y12_68917, d1_68915}), listed({X12_68913, y12_68917, d1_68915}), listed({X12_68913, y02_68916, d0_68914})}), c2_68918, k_68919, Value(1.0)}; invoke(t146327, NM(838), SITE(100720), t146328, uint32_t(4)); }); });
return undefined;
}
// up 61371
Value w11104(const Call& c) { (void)c;      
return TX(3209);
}
// arm3 62808
Value f11168(double x_70343, double y_70344, double a2_70345, double len3_70346, double w_70347, double deep4_70348, Value m3_70341, Value s2_70340) { Globals& G = *now_; 
double x12_70349 = (x_70343 + (std::sin(a2_70345) * len3_70346)); double y12_70350 = (y_70344 + (std::cos(a2_70345) * len3_70346)); double u_70351 = (std::cos(a2_70345) * w_70347); double v_70352 = ((-std::sin(a2_70345)) * w_70347);
(void)({ const Value t149773 = m3_70341; ({ const Value t149774[] = {listed({listed({Value((x_70343 - u_70351)), Value((y_70344 - v_70352))}), listed({Value((x12_70349 - (u_70351 * 0.8))), Value((y12_70350 - (v_70352 * 0.8)))}), listed({Value((x12_70349 + (u_70351 * 0.8))), Value((y12_70350 + (v_70352 * 0.8)))}), listed({Value((x_70343 + u_70351)), Value((y_70344 + v_70352))})})}; invoke(t149773, NM(2), SITE(102498), t149774, uint32_t(1)); }); });
if (!truthy(deep4_70348)) {
{
(void)({ const Value t149775 = m3_70341; ({ const Value t149776[] = {({ const Value t149777[] = {Value(x12_70349), Value((y12_70350 + 0.03)), Value(0.1), add(s2_70340, lengthOf(m3_70341, SITE(102499)))}; call(G.spiky_2187, undefined, t149777, uint32_t(4)); })}; invoke(t149775, NM(2), SITE(102500), t149776, uint32_t(1)); }); });
return undefined;
}
}
double n3_70353 = (2.0 + (less(({ const Value t149778[] = {s2_70340, add(Value(40.0), lengthOf(m3_70341, SITE(102501)))}; call(G.hash_264, undefined, t149778, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_70354 = 0.0;
for (; (i_70354 < n3_70353); (i_70354 = (i_70354 + 1.0))) {
(void)({ double t149783 = ((a2_70345 * 0.4) + ({ double t149781 = (i_70354 - ((n3_70353 - 1.0) / 2.0)); (t149781 * (0.75 + (0.4 * num(({ const Value t149780[] = {s2_70340, add(Value(50.0), lengthOf(m3_70341, SITE(102502)))}; call(G.hash_264, undefined, t149780, uint32_t(2)); }))))); })); f11168(x12_70349, (y12_70350 - 0.02), t149783, (len3_70346 * (0.55 + (0.25 * num(({ const Value t149782[] = {s2_70340, add(Value(60.0), lengthOf(m3_70341, SITE(102503)))}; call(G.hash_264, undefined, t149782, uint32_t(2)); }))))), (w_70347 * 0.75), (deep4_70348 - 1.0), m3_70341, s2_70340); });
} }
return undefined;
}
// across 67641
Value w11198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70466 = c[0]; Value i_70467 = c[1]; Value T6_70468 = c[2]; Value t150050 = c[3]; if (t150050.undef()) t150050 = Value(14.0); Value off3_70469 = t150050; 
Value R5_70470 = ({ const Value t150051[] = {K2_70466}; call(G.river3_2227, undefined, t150051, uint32_t(1)); });
if (!truthy(R5_70470)) {
return null;
}
Value z_70471 = add(({ const Value t150052[] = {get(K2_70466, NM(150), SITE(102639)), get(i_70467, NM(78), SITE(102640))}; call(G.far2_549, undefined, t150052, uint32_t(2)); }), off3_70469);
if (less(z_70471, Value(210.0), 0)) {
return null;
}
double m3_70472 = ({ Value t150053 = get(K2_70466, NM(202), SITE(102641)); (num(t150053) / num(add(z_70471, get(K2_70466, NM(314), SITE(102642))))); });
return made(SHAPE(1797), {R5_70470, z_70471, ({ Obj* t150054 = object(4); copyInto(t150054, T6_70468); t150054->put(NM(114), ({ const Value t150055 = K2_70466; ({ const Value t150056[] = {get(i_70467, NM(78), SITE(102643)), z_70471}; invoke(t150055, NM(323), SITE(102644), t150056, uint32_t(2)); }); })); t150054->put(NM(8), ({ const Value t150057 = K2_70466; ({ const Value t150058[] = {add(get(R5_70470, NM(465), SITE(102645)), Value(1.2)), z_70471}; invoke(t150057, NM(324), SITE(102646), t150058, uint32_t(2)); }); })); t150054->put(NM(265), Value(m3_70472)); Value{t150054}; })});
}
// function 67685
Value w11204(const Call& c) { (void)c;   const Value h4_70515 = c.fn->held_()[0]; const Value a2_70513 = c.fn->held_()[1]; const double lean5_70517 = num(c.fn->held_()[2]); const Value b_70514 = c.fn->held_()[3];  Value __70523 = c[0]; Value e_70524 = c[1]; 
double u_70525 = ({ Value t150153 = add(e_70524, Value(0.6)); (num(t150153) / (num(h4_70515) * 2.2)); }); Value x_70526 = add(a2_70513, Value((lean5_70517 * u_70525))); double w_70527 = (0.24 - (0.08 * u_70525));
return listed({listed({Value((num(x_70526) - w_70527)), add(add(b_70514, Value((num(h4_70515) * u_70525))), Value(0.05))}), listed({x_70526, Value((num(add(b_70514, Value((num(h4_70515) * u_70525)))) - 0.05))}), listed({add(x_70526, Value(w_70527)), add(add(b_70514, Value((num(h4_70515) * u_70525))), Value(0.05))})});
}
// function 68168
Value w11241(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_70845 = c.fn->held_()[0]; const Value i_70840 = c.fn->held_()[1]; const Value ups_70844 = c.fn->held_()[2];  const Value t151070 = listOf(c[0]); Value a2_70847 = element(t151070, 0.0); Value b_70848 = element(t151070, 1.0); Value e_70849 = c[1]; 
(void)({ const Value t151071 = hill2_70845; ({ const Value t151072[] = {listed({a2_70847, add(b_70848, Value((6.0 * (num(({ const Value t151073[] = {get(i_70840, NM(137), SITE(103226)), add(Value(30.0), e_70849)}; call(G.hash_264, undefined, t151073, uint32_t(2)); })) - 0.5))))})}; invoke(t151071, NM(2), SITE(103227), t151072, uint32_t(1)); }); });
Value n3_70850 = element(ups_70844, add(e_70849, Value(1.0)));
if (truthy(n3_70850)) {
for (Walk t151074(listed({Value(0.33), Value(0.67)})); t151074.next();) { Value u_70851 = t151074.now();
(void)({ const Value t151075 = hill2_70845; ({ const Value t151076[] = {listed({({ const Value t151077[] = {a2_70847, element(n3_70850, 0.0), u_70851}; call(G.mix3_261, undefined, t151077, uint32_t(3)); }), ({ Value t151081 = ({ const Value t151078[] = {b_70848, element(n3_70850, 1.0), u_70851}; call(G.mix3_261, undefined, t151078, uint32_t(3)); }); add(t151081, Value(({ double t151080 = (less(e_70849, Value(3.0), 1) ? 16.0 : 5.0); (t151080 * (num(({ const Value t151079[] = {get(i_70840, NM(137), SITE(103228)), add(Value(50.0), e_70849), Value(double(i32((num(u_70851) * 9.0)) | i32(0.0)))}; call(G.hash_264, undefined, t151079, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t151075, NM(2), SITE(103229), t151076, uint32_t(1)); }); });
}
}
return undefined;
}
// boccia 69630
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71632 = c[0]; Value q2_71633 = c[1]; Value T6_71634 = c[2]; 
Value P15_71635 = f139(K2_71632, T6_71634, undefined);
(void)({ const Value t152830 = P15_71635; ({ const Value t152831[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t152830, NM(113), SITE(104361), t152831, uint32_t(5)); }); });
(void)({ const Value t152832 = P15_71635; ({ const Value t152833[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t152832, NM(276), SITE(104362), t152833, uint32_t(3)); }); });
for (Walk t152834(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t152834.next();) { const Value t152835 = listOf(t152834.now()); Value a2_71637 = element(t152835, 0.0); Value c2_71638 = element(t152835, 1.0);
(void)({ const Value t152836 = P15_71635; ({ const Value t152837[] = {a2_71637, Value(0.22), Value(0.11), c2_71638}; invoke(t152836, NM(262), SITE(104363), t152837, uint32_t(4)); }); });
}
(void)({ const Value t152838 = P15_71635; ({ const Value t152839[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_465}; invoke(t152838, NM(262), SITE(104364), t152839, uint32_t(4)); }); });
if (!truthy(({ const Value t152840[] = {K2_71632}; call(G.out4_2323, undefined, t152840, uint32_t(1)); }))) {
return undefined;
}
double u_71636 = Jmod(num(get(K2_71632, NM(154), SITE(104365))), 7.0);
(void)({ const Value t152841[] = {K2_71632, q2_71633, Value((-7.4)), made(SHAPE(1445), {((u_71636 < 1.2) ? TX(1317) : TX(70)), Value(1.0), Value(2.0), TX(7770)})}; call(G.one3_2326, undefined, t152841, uint32_t(4)); });
if (((u_71636 > 0.9) && (u_71636 < 3.0))) {
(void)({ const Value t152842 = P15_71635; ({ const Value t152843[] = {Value(((-6.6) + (9.6 * num(({ const Value t152844[] = {Value(u_71636), Value(0.9), Value(3.0)}; call(G.ease_263, undefined, t152844, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t152842, NM(262), SITE(104366), t152843, uint32_t(4)); }); });
}
{ double e_71639 = 0.0;
for (; (e_71639 < 3.0); (e_71639 = (e_71639 + 1.0))) {
(void)({ const Value t152846[] = {K2_71632, q2_71633, Value((6.4 + (e_71639 * 1.1))), made(SHAPE(1816), {Value((-1.0)), Value((truthy(double(i32(e_71639) & i32(1.0))) ? 2.0 : 0.0)), TX(7771), ((e_71639 == 2.0) ? TX(1293) : ({ 0.0; undefined; }))}), Value((e_71639 + 1.0))}; call(G.one3_2326, undefined, t152846, uint32_t(5)); });
} }
return undefined;
}
// function 71438
Value w11559(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72366 = c.fn->held_()[0]; const Value K2_72365 = c.fn->held_()[1]; const Value P15_72369 = c.fn->held_()[2]; const Value T6_72367 = c.fn->held_()[3]; const Value L5_72372 = c.fn->held_()[4];   
double f3_72393 = (1.0 + (0.3 * num(({ const Value t154766[] = {Value(3.0), get(i_72366, NM(137), SITE(105455)), Value((num(get(K2_72365, NM(154), SITE(105456))) * 6.0))}; call(G.noise_265, undefined, t154766, uint32_t(3)); }))));
(void)({ const Value t154767[] = {K2_72365, ({ const Value t154768 = P15_72369; ({ const Value t154769[] = {Value((-7.0))}; invoke(t154768, NM(114), SITE(105457), t154769, uint32_t(1)); }); }), ({ const Value t154770 = P15_72369; ({ const Value t154771[] = {Value(0.6)}; invoke(t154770, NM(271), SITE(105458), t154771, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_72367, NM(265), SITE(105459)))) * f3_72393)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_72372, NM(224), SITE(105460)))))}; call(G.glow2_2360, undefined, t154767, uint32_t(6)); });
(void)({ const Value t154772 = P15_72369; ({ const Value t154773[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_72393))}), listed({Value((-7.0)), Value((1.1 * f3_72393))}), listed({Value((-6.8)), Value((0.6 * f3_72393))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t154774 = K2_72365; ({ const Value t154775[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t154774, NM(263), SITE(105461), t154775, uint32_t(2)); }); }), Value(false)}; invoke(t154772, NM(275), SITE(105462), t154773, uint32_t(3)); }); });
(void)({ const Value t154776[] = {K2_72365, i_72366, Value((-9.0)), Value((num(get(i_72366, NM(139), SITE(105463))) - 1.0)), Value((31.0 + Jmod(num(get(i_72366, NM(137), SITE(105464))), 60.0))), made(SHAPE(1444), {TX(1224), TX(2117)})}; call(G.people2_2393, undefined, t154776, uint32_t(6)); });
(void)({ const Value t154777[] = {K2_72365, i_72366, Value((-5.0)), Value((num(get(i_72366, NM(139), SITE(105465))) - 1.0)), Value((32.0 + Jmod(num(get(i_72366, NM(137), SITE(105466))), 60.0))), made(SHAPE(1396), {TX(1224), TX(2117), Value((-1.0))})}; call(G.people2_2393, undefined, t154777, uint32_t(6)); });
return undefined;
}
// function 71761
Value w11605(const Call& c) { (void)c;     Value a2_72631 = c[0]; 
return listed({listed({a2_72631, Value(0.0)}), listed({add(a2_72631, Value(0.1)), Value(0.34)}), listed({add(a2_72631, Value(0.3)), Value(0.4)})});
}
// function 72638
Value w11688(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_73038 = c.fn->held_()[0]; const Value water5_73039 = c.fn->held_()[1];  Value K2_73040 = c[0]; Value n3_73041 = c[1]; Value z_73042 = c[2]; Value i0_73043 = c[3]; Value N9_73044 = c[4]; Value x02_73045 = c[5]; Value dx_73046 = c[6]; Value SP_73047 = c[7]; Value Y_73048 = c[8]; 
(void)({ const Value t156465[] = {K2_73040, n3_73041, z_73042, i0_73043, N9_73044, x02_73045, dx_73046, SP_73047, Y_73048}; call(first4_73038, undefined, t156465, uint32_t(9)); });
if (truthy(({ const bool t156467 = equal(z_73042, Value(260.0)); !t156467 ? Value(t156467) : ({ const Value t156466[] = {K2_73040, TX(6681)}; call(G.has5_2424, undefined, t156466, uint32_t(2)); }); }))) {
(void)f2775(K2_73040);
}
(void)({ const Value t156468[] = {K2_73040, n3_73041, z_73042, i0_73043, N9_73044, x02_73045, dx_73046, SP_73047, Y_73048}; call(water5_73039, undefined, t156468, uint32_t(9)); });
Value sd_73049 = get(get(K2_73040, NM(150), SITE(106562)), NM(137), SITE(106563));
if (truthy(({ const Value t156469[] = {K2_73040, TX(2041)}; call(G.has5_2424, undefined, t156469, uint32_t(2)); }))) {
{
if ((less(z_73042, Value(1800.0), 2) && less(z_73042, Value(68.0), 3))) {
(void)f2784(K2_73040, i0_73043, N9_73044, x02_73045, dx_73046, SP_73047, Y_73048, z_73042);
}
if (equal(z_73042, Value(53.0))) {
(void)f2781(K2_73040);
}
}
}
if (truthy(({ const Value t156472 = ({ const Value t156471 = ({ const Value t156470[] = {K2_73040, TX(7667)}; call(G.has5_2424, undefined, t156470, uint32_t(2)); }); !truthy(t156471) ? t156471 : Value(less(z_73042, Value(480.0), 3)); }); !truthy(t156472) ? t156472 : Value(less(z_73042, Value(3600.0), 2)); }))) {
(void)f170(K2_73040, n3_73041, z_73042, i0_73043, N9_73044, x02_73045, dx_73046, SP_73047, Y_73048, made(SHAPE(1848), {Value(function(w11689, "share", 2, {sd_73049, K2_73040}, 2)), element(made(SHAPE(1849), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_73042), ({ Value t156473 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t156473, Jmod(num(n3_73041), 4.0)); }), Value((less(z_73042, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1849), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_73042), Value(30.0)}));
}
if (truthy(({ const Value t156476 = ({ const Value t156475 = ({ const Value t156474[] = {K2_73040, TX(7919)}; call(G.has5_2424, undefined, t156474, uint32_t(2)); }); !truthy(t156475) ? t156475 : Value(less(z_73042, Value(1800.0), 2)); }); !truthy(t156476) ? t156476 : Value(less(z_73042, Value(95.0), 3)); }))) {
{
Value th2_73052 = element(made(SHAPE(594), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_73042); Value top3_73053 = element(made(SHAPE(594), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_73042); double e0_73054 = std::floor((((num(get(K2_73040, NM(815), SITE(106564))) - 8.0) / num(th2_73052)) / 2.0)); Value l_73055 = Value(array());
{ double e_73056 = e0_73054;
for (; ({ double t156478 = ((e_73056 * num(th2_73052)) * 2.0); less(Value(t156478), add(get(K2_73040, NM(815), SITE(106565)), top3_73053), 0); }); (e_73056 = (e_73056 + 1.0))) {
(void)({ const Value t156479 = l_73055; ({ const Value t156480[] = {listed({Value(({ double t156482 = ((e_73056 * num(th2_73052)) * 2.0); (t156482 + (num(({ const Value t156481[] = {sd_73049, Value(e_73056), n3_73041}; call(G.hash_264, undefined, t156481, uint32_t(3)); })) * num(th2_73052))); })), Value(({ double t156484 = ((e_73056 * num(th2_73052)) * 2.0); (t156484 + (num(th2_73052) * (1.0 + (0.9 * num(({ const Value t156483[] = {sd_73049, Value(e_73056), add(n3_73041, Value(9.0))}; call(G.hash_264, undefined, t156483, uint32_t(3)); })))))); })), ({ Value t156485 = G.CLAY2_2442; element(t156485, Jmod((Jmod(num(add(Value((e_73056 * 3.0)), n3_73041)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_73056) & i32(63.0)) + 5.0))})}; invoke(t156479, NM(2), SITE(106566), t156480, uint32_t(1)); }); });
} }
(void)f2772(K2_73040, z_73042, i0_73043, N9_73044, x02_73045, dx_73046, SP_73047, Y_73048, Value(function(w11690, "", 1, {}, 2)), l_73055, 0.8, MISSING);
}
}
if (truthy(({ const Value t156488 = ({ const Value t156487 = ({ const Value t156486[] = {K2_73040, TX(6681)}; call(G.has5_2424, undefined, t156486, uint32_t(2)); }); !truthy(t156487) ? t156487 : Value(less(z_73042, Value(900.0), 3)); }); !truthy(t156488) ? t156488 : Value(less(z_73042, Value(3600.0), 2)); }))) {
(void)f170(K2_73040, n3_73041, z_73042, i0_73043, N9_73044, x02_73045, dx_73046, SP_73047, Y_73048, made(SHAPE(1848), {Value(function(w11691, "share", 1, {K2_73040, sd_73049, n3_73041, z_73042}, 2)), element(made(SHAPE(1850), {Value(16.0), Value(40.0), Value(80.0)}), z_73042), ({ Value t156489 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t156489, Jmod(num(n3_73041), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1850), {Value(10.0), Value(24.0), Value(48.0)}), z_73042), Value(34.0)}));
}
if (truthy(({ const Value t156491 = ({ const Value t156490[] = {K2_73040, TX(2043)}; call(G.has5_2424, undefined, t156490, uint32_t(2)); }); !truthy(t156491) ? t156491 : Value(((equal(z_73042, Value(480.0)) || equal(z_73042, Value(900.0))) || equal(z_73042, Value(1800.0)))); }))) {
(void)f2789(K2_73040, n3_73041, z_73042, i0_73043, N9_73044, x02_73045, dx_73046);
}
if (truthy(({ const Value t156492[] = {K2_73040, TX(2042)}; call(G.has5_2424, undefined, t156492, uint32_t(2)); }))) {
(void)f2787(K2_73040, n3_73041, z_73042, i0_73043, N9_73044, x02_73045, dx_73046, SP_73047, Y_73048);
}
if (((equal(get(({ Value t156493 = get(K2_73040, NM(400), SITE(106567)); element(t156493, get(K2_73040, NM(401), SITE(106568))); }), NM(787), SITE(106569)), TX(7920)) && !truthy(({ const Value t156494[] = {K2_73040, TX(2044)}; call(G.has5_2424, undefined, t156494, uint32_t(2)); }))) && (((equal(z_73042, Value(480.0)) || equal(z_73042, Value(900.0))) || equal(z_73042, Value(1800.0))) || equal(z_73042, Value(3600.0))))) {
(void)f2792(K2_73040, n3_73041, z_73042, i0_73043, N9_73044, x02_73045, dx_73046, SP_73047, Y_73048);
}
if (truthy(({ const Value t156496 = ({ const Value t156495[] = {K2_73040, TX(2045)}; call(G.has5_2424, undefined, t156495, uint32_t(2)); }); !truthy(t156496) ? t156496 : Value(((equal(z_73042, Value(900.0)) || equal(z_73042, Value(1800.0))) || equal(z_73042, Value(3600.0)))); }))) {
(void)f2795(K2_73040, n3_73041, z_73042, i0_73043, N9_73044, x02_73045, dx_73046, SP_73047, Y_73048);
}
if (truthy(({ const Value t156498 = ({ const Value t156497[] = {K2_73040, TX(2046)}; call(G.has5_2424, undefined, t156497, uint32_t(2)); }); !truthy(t156498) ? t156498 : Value((equal(z_73042, Value(1800.0)) || equal(z_73042, Value(900.0)))); }))) {
(void)f2798(K2_73040, n3_73041, z_73042, i0_73043, N9_73044, x02_73045, dx_73046);
}
if (truthy(({ const Value t156500 = ({ const Value t156499[] = {K2_73040, TX(2052)}; call(G.has5_2424, undefined, t156499, uint32_t(2)); }); !truthy(t156500) ? t156500 : Value(((equal(z_73042, Value(480.0)) || equal(z_73042, Value(260.0))) || equal(z_73042, Value(150.0)))); }))) {
{
(void)f2817(K2_73040, z_73042);
if (!equal(z_73042, Value(150.0))) {
(void)f2815(K2_73040, z_73042);
}
}
}
if (truthy(({ const Value t156502 = ({ const Value t156501[] = {K2_73040, TX(2080)}; call(G.has5_2424, undefined, t156501, uint32_t(2)); }); !truthy(t156502) ? t156502 : Value(equal(z_73042, Value(95.0))); }))) {
(void)f2852(K2_73040);
}
return undefined;
}
// atSign 72968
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73168 = c[0]; Value X_73169 = c[1]; 
double i_73170 = Jround(((num(X_73169) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_73169) - (i_73170 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t156693[] = {K2_73168, Value(i_73170)}; call(G.kindOf4_2463, undefined, t156693, uint32_t(2)); }), Value(0.3))));
}
// species 73230
Value w11735(const Call& c) { (void)c;     Value r_73201 = c[0]; 
return (less(r_73201, Value(0.74), 0) ? listed({TX(8120), Value(3.6), Value(9.5)}) : (less(r_73201, Value(0.86), 0) ? listed({TX(7943), Value(1.0), Value(2.2)}) : (less(r_73201, Value(0.94), 0) ? listed({TX(7944), Value(0.8), Value(1.7)}) : listed({TX(8121), Value(2.0), Value(4.0)}))));
}
// function 75005
Value w11866(const Call& c) { (void)c;   const Value a2_73890 = c.fn->held_()[0];  Value e_73891 = c[0]; 
return listed({listed({Value((num(a2_73890) - (0.6 * std::cos((num(e_73891) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_73891) * 1.047)))))}), listed({add(a2_73890, Value((0.6 * std::cos((num(e_73891) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_73891) * 1.047)))))})});
}
// haybarn 75470
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74183 = c[0]; Value i_74184 = c[1]; Value T6_74185 = c[2]; 
Value P15_74186 = ({ const Value t159279[] = {K2_74183, T6_74185, made(SHAPE(260), {Value((less(({ const Value t159280 = T6_74185; ({ const Value t159281[] = {Value(1.0)}; invoke(t159280, NM(158), SITE(108233), t159281, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t159279, uint32_t(3)); }); double h4_74187 = (truthy(Jmod(num(get(i_74184, NM(137), SITE(108234))), 3.0)) ? 7.0 : 5.0);

(void)f11909((-15.0), 0.0, 24.0, h4_74187, P15_74186);
(void)({ const Value t159282 = P15_74186; ({ const Value t159283[] = {({ const Value t159286 = ({ const Value t159284 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t159285[] = {Value(0.0), Value(4.0)}; invoke(t159284, NM(232), SITE(108235), t159285, uint32_t(2)); }); }); ({ const Value t159287[] = {Value(function(w11910, "", 1, {}, 2))}; invoke(t159286, NM(16), SITE(108236), t159287, uint32_t(1)); }); }), get(P15_74186, NM(269), SITE(108237)), Value(1.6)}; invoke(t159282, NM(276), SITE(108238), t159283, uint32_t(3)); }); });
(void)({ const Value t159288 = P15_74186; ({ const Value t159289[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t159290 = P15_74186; ({ const Value t159291[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t159290, NM(279), SITE(108239), t159291, uint32_t(1)); }); })}; invoke(t159288, NM(275), SITE(108240), t159289, uint32_t(2)); }); });
(void)f11909(16.0, 0.0, 14.4, 4.8, P15_74186);
(void)({ const Value t159292 = P15_74186; ({ const Value t159293[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t159292, NM(275), SITE(108241), t159293, uint32_t(2)); }); });
{ double e_74197 = 0.0;
for (; (e_74197 < 5.0); (e_74197 = (e_74197 + 1.0))) {
(void)({ const Value t159295 = P15_74186; ({ const Value t159296[] = {Value(((-26.0) + (e_74197 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t159295, NM(262), SITE(108242), t159296, uint32_t(4)); }); });
} }
(void)({ const Value t159297 = K2_74183; ({ const Value t159298[] = {made(SHAPE(507), {TX(1639), add(get(i_74184, NM(78), SITE(108243)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t159299 = G.PAINT2_2521; element(t159299, Jmod(num(get(i_74184, NM(137), SITE(108244))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_74184, NM(139), SITE(108245))) - 1.0)), Value(function(w11911, "", 1, {K2_74183, i_74184}, 2))}; invoke(t159297, NM(1583), SITE(108246), t159298, uint32_t(3)); }); });
(void)({ const Value t159300[] = {K2_74183, i_74184, Value((num(get(i_74184, NM(139), SITE(108247))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1870), {TX(979), Value(2.0), Value(1.0)})})})}; call(G.people3_2517, undefined, t159300, uint32_t(4)); });
return undefined;
}
// function 76134
Value w11992(const Call& c) { (void)c;   const Value d_74629 = c.fn->held_()[0];  const Value t160340 = listOf(c[0]); Value a2_74630 = element(t160340, 0.0); Value b_74631 = element(t160340, 1.0); 
return listed({Value((num(a2_74630) * num(d_74629))), b_74631});
}
// boatramp 76219
Value w12001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74680 = c[0]; Value q2_74681 = c[1]; Value T6_74682 = c[2]; 
if (!truthy(({ const Value t160479[] = {K2_74680, q2_74681}; call(G.byWater_2532, undefined, t160479, uint32_t(2)); }))) {
return undefined;
}
Value P15_74683 = f139(K2_74680, T6_74682, undefined);
(void)({ const Value t160480[] = {K2_74680, q2_74681, Value((-4.6)), TX(1639), Value(5.4), ({ Value t160481 = G.PAINT3_2541; element(t160481, Jmod(std::fabs(num(get(q2_74681, NM(141), SITE(109027)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2542, undefined, t160480, uint32_t(7)); });
(void)({ const Value t160482 = P15_74683; ({ const Value t160483[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_74683, NM(269), SITE(109028)), Value(1.4)}; invoke(t160482, NM(276), SITE(109029), t160483, uint32_t(3)); }); });
(void)({ const Value t160484 = P15_74683; ({ const Value t160485[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t160484, NM(262), SITE(109030), t160485, uint32_t(4)); }); });
(void)({ const Value t160486 = P15_74683; ({ const Value t160487[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t160486, NM(262), SITE(109031), t160487, uint32_t(4)); }); });
(void)({ const Value t160488 = P15_74683; ({ const Value t160489[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t160488, NM(275), SITE(109032), t160489, uint32_t(2)); }); });
(void)({ const Value t160490 = P15_74683; ({ const Value t160491[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t160492 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t160492, double(i32(num(get(q2_74681, NM(141), SITE(109033)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_74682, NM(265), SITE(109034))))))}; invoke(t160490, NM(276), SITE(109035), t160491, uint32_t(3)); }); });
(void)({ const Value t160493 = P15_74683; ({ const Value t160494[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t160493, NM(275), SITE(109036), t160494, uint32_t(2)); }); });
(void)({ const Value t160495 = P15_74683; ({ const Value t160496[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t160495, NM(113), SITE(109037), t160496, uint32_t(5)); }); });
(void)({ const Value t160497[] = {K2_74680, q2_74681, Value(7.2), made(SHAPE(1442), {Value((-1.0)), TX(1317)})}; call(G.one4_2537, undefined, t160497, uint32_t(4)); });
(void)({ const Value t160498[] = {K2_74680, q2_74681, Value((-8.0)), made(SHAPE(1862), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t160498, uint32_t(5)); });
return undefined;
}
// flyfisher 76344
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74752 = c[0]; Value q2_74753 = c[1]; Value T6_74754 = c[2]; 
Value P15_74755 = f139(K2_74752, T6_74754, undefined); double u_74756 = std::sin((num(get(K2_74752, NM(154), SITE(109156))) * 1.6)); Value l_74757 = Value(array());
(void)({ const Value t160677[] = {K2_74752, P15_74755, Value((-7.0)), Value(7.0), get(q2_74753, NM(141), SITE(109157))}; call(G.creek_2540, undefined, t160677, uint32_t(5)); });
(void)({ const Value t160678[] = {K2_74752, q2_74753, Value(0.0), made(SHAPE(1883), {TX(979), Value(1.0), Value(2.0), TX(649), TX(8236)})}; call(G.one4_2537, undefined, t160678, uint32_t(4)); });
(void)({ const Value t160679 = P15_74755; ({ const Value t160680[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_74756))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t160679, NM(276), SITE(109158), t160680, uint32_t(3)); }); });
{ double e_74758 = 0.0;
for (; (e_74758 <= 10.0); (e_74758 = (e_74758 + 1.0))) {
(void)({ const Value t160682 = l_74757; ({ const Value t160683[] = {listed({Value(((1.0 + (0.5 * u_74756)) + ((e_74758 * 0.55) * ((u_74756 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t160684 = (3.4 + ((0.7 * std::sin((e_74758 * 0.5))) * u_74756)); (t160684 - (e_74758 * 0.02)); }))})}; invoke(t160682, NM(2), SITE(109159), t160683, uint32_t(1)); }); });
} }
(void)({ const Value t160685 = P15_74755; ({ const Value t160686[] = {listed({l_74757}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t160685, NM(276), SITE(109160), t160686, uint32_t(3)); }); });
return undefined;
}
// petrilogs 76600
Value w12045(const Call& c) { (void)c;     Value K2_74908 = c[0]; Value q2_74909 = c[1]; Value T6_74910 = c[2]; 
Value P15_74911 = f139(K2_74908, T6_74910, undefined); double n3_74912 = (3.0 + double(i32((num(({ const Value t161043 = T6_74910; ({ const Value t161044[] = {Value(1.0)}; invoke(t161043, NM(158), SITE(109369), t161044, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t161045 = T6_74910; ({ const Value t161046[] = {get(T6_74910, NM(7), SITE(109370)), get(T6_74910, NM(8), SITE(109371)), Value(3.4)}; invoke(t161045, NM(341), SITE(109372), t161046, uint32_t(3)); }); });
{ double e_74913 = 0.0;
for (; (e_74913 < n3_74912); (e_74913 = (e_74913 + 1.0))) {
{
Value a2_74914 = ({ double t161050 = ((-4.0) + (e_74913 * 2.2)); add(Value(t161050), ({ const Value t161048 = T6_74910; ({ const Value t161049[] = {Value((e_74913 + 4.0))}; invoke(t161048, NM(158), SITE(109373), t161049, uint32_t(1)); }); })); }); double t_74915 = (0.5 + (0.5 * num(({ const Value t161051 = T6_74910; ({ const Value t161052[] = {Value((e_74913 + 8.0))}; invoke(t161051, NM(158), SITE(109374), t161052, uint32_t(1)); }); })))); double w_74916 = (1.2 + (1.6 * num(({ const Value t161053 = T6_74910; ({ const Value t161054[] = {Value((e_74913 + 12.0))}; invoke(t161053, NM(158), SITE(109375), t161054, uint32_t(1)); }); }))));
(void)({ const Value t161055 = P15_74911; ({ const Value t161056[] = {a2_74914, Value(0.0), Value(w_74916), Value(t_74915), ({ Value t161057 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t161057, Jmod(e_74913, 3.0)); })}; invoke(t161055, NM(113), SITE(109376), t161056, uint32_t(5)); }); });
(void)({ const Value t161058 = P15_74911; ({ const Value t161059[] = {listed({listed({listed({add(a2_74914, Value((w_74916 * 0.5))), Value(0.02)}), listed({add(a2_74914, Value((w_74916 * 0.5))), Value(t_74915)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t161058, NM(276), SITE(109377), t161059, uint32_t(3)); }); });
(void)({ const Value t161060 = P15_74911; ({ const Value t161061[] = {a2_74914, Value((t_74915 / 2.0)), Value((t_74915 * 0.36)), Value((t_74915 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t161060, NM(278), SITE(109378), t161061, uint32_t(5)); }); });
(void)({ const Value t161062 = P15_74911; ({ const Value t161063[] = {a2_74914, Value((t_74915 / 2.0)), Value((t_74915 * 0.22)), Value((t_74915 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t161062, NM(278), SITE(109379), t161063, uint32_t(6)); }); });
(void)({ const Value t161064 = P15_74911; ({ const Value t161065[] = {a2_74914, Value((t_74915 / 2.0)), Value((t_74915 * 0.08)), Value((t_74915 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t161064, NM(278), SITE(109380), t161065, uint32_t(6)); }); });
}
} }
return undefined;
}
// bison 76644
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74939 = c[0]; Value q2_74940 = c[1]; Value T6_74941 = c[2]; 
(void)({ const Value t161113[] = {K2_74939, q2_74940, TX(834), Value((5.0 + double(i32((num(({ const Value t161114 = T6_74941; ({ const Value t161115[] = {Value(1.0)}; invoke(t161114, NM(158), SITE(109411), t161115, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1919), {listed({TX(8273), TX(8274)}), TX(8275)})}; call(G.flock_2547, undefined, t161113, uint32_t(6)); });
return undefined;
}
// balewagon 76648
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74942 = c[0]; Value q2_74943 = c[1]; Value T6_74944 = c[2]; 
Value g_74945 = ({ const Value t161116[] = {K2_74942, Value(120.0), Value(2.4), Value((num(({ const Value t161117 = T6_74944; ({ const Value t161118[] = {Value(1.0)}; invoke(t161117, NM(158), SITE(109412), t161118, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t161116, uint32_t(4)); }); Value d_74946 = ({ const Value t161119 = get(g_74945, NM(145), SITE(109413)); truthy(t161119) ? t161119 : Value(1.0); }); Value X_74947 = ({ Value t161120 = get(q2_74943, NM(78), SITE(109414)); add(t161120, get(g_74945, NM(7), SITE(109415))); }); const Value t161123 = listOf(({ const Value t161121 = T6_74944; ({ const Value t161122[] = {Value((num(X_74947) - (6.6 * num(d_74946))))}; invoke(t161121, NM(54), SITE(109416), t161122, uint32_t(1)); }); })); Value x_74948 = element(t161123, 0.0); Value y_74949 = element(t161123, 1.0); Value P15_74950 = ({ Value t161125 = ({ Obj* t161124 = object(3); copyInto(t161124, T6_74944); t161124->put(NM(7), x_74948); t161124->put(NM(8), y_74949); Value{t161124}; }); f139(K2_74942, t161125, made(SHAPE(260), {d_74946})); });
(void)({ const Value t161126 = K2_74942; ({ const Value t161127[] = {made(SHAPE(467), {TX(1944), X_74947, d_74946, Value(2.4), Value(5.0), TX(1947), get(g_74945, NM(7), SITE(109417))}), get(q2_74943, NM(139), SITE(109418)), Value(function(w12052, "", 1, {K2_74942, q2_74943}, 2))}; invoke(t161126, NM(1583), SITE(109419), t161127, uint32_t(3)); }); });
(void)({ const Value t161128 = P15_74950; ({ const Value t161129[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t161128, NM(113), SITE(109420), t161129, uint32_t(5)); }); });
(void)({ const Value t161130 = P15_74950; ({ const Value t161131[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_74950, NM(269), SITE(109421)), Value(1.4)}; invoke(t161130, NM(276), SITE(109422), t161131, uint32_t(3)); }); });
for (Walk t161132(listed({Value((-2.2)), Value(1.8)})); t161132.next();) { Value a2_74952 = t161132.now();
(void)({ const Value t161133 = P15_74950; ({ const Value t161134[] = {a2_74952, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t161133, NM(262), SITE(109423), t161134, uint32_t(4)); }); });
}
{ double r_74953 = 0.0;
for (; (r_74953 < 3.0); (r_74953 = (r_74953 + 1.0))) {
{ double e_74954 = 0.0;
for (; (e_74954 < 5.0); (e_74954 = (e_74954 + 1.0))) {
(void)({ const Value t161137 = P15_74950; ({ const Value t161138[] = {Value(((-3.2) + (e_74954 * 1.28))), Value((1.0 + (r_74953 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t161139 = r_74953; (t161139 + e_74954); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t161137, NM(113), SITE(109424), t161138, uint32_t(5)); }); });
} }
} }
return undefined;
}
// oldtower 77312
Value w12116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75375 = c[0]; Value i_75376 = c[1]; Value T6_75377 = c[2]; 
Value P15_75378 = ({ const Value t162325[] = {K2_75375, T6_75377}; call(G.kit4_2553, undefined, t162325, uint32_t(2)); }); double H6_75379 = 92.0; Value d_75380 = get(get(K2_75375, NM(192), SITE(110151)), NM(224), SITE(110152)); Value C7_75381 = ({ Value t162327 = G.NEON2_2356; element(t162327, ({ Value t162326 = G.COLS2_2389; element(t162326, Jmod(num(get(i_75376, NM(137), SITE(110153))), 6.0)); })); });
(void)({ const Value t162328 = P15_75378; ({ const Value t162329[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_75379 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t162328, NM(113), SITE(110154), t162329, uint32_t(5)); }); });
(void)({ const Value t162330 = P15_75378; ({ const Value t162331[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_75376, NM(137), SITE(110155))}; invoke(t162330, NM(284), SITE(110156), t162331, uint32_t(9)); }); });
(void)({ const Value t162332 = P15_75378; ({ const Value t162333[] = {Value((-16.0)), Value((H6_75379 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t162332, NM(113), SITE(110157), t162333, uint32_t(5)); }); });
(void)({ const Value t162334[] = {K2_75375, P15_75378, ({ Value t162335 = listed({TX(8296), TX(8297), TX(8298)}); element(t162335, Jmod(num(get(i_75376, NM(137), SITE(110158))), 3.0)); }), Value(0.0), Value((H6_75379 + 1.4)), Value(5.2), C7_75381}; call(G.word2_2560, undefined, t162334, uint32_t(7)); });
(void)({ const Value t162336[] = {K2_75375, P15_75378, listed({listed({listed({Value((-16.0)), Value((H6_75379 + 8.0))}), listed({Value(16.0), Value((H6_75379 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_75379 - 1.0))}), listed({Value(16.0), Value((H6_75379 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_75379 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_75379 - 1.0))})})}), C7_75381, Value(1.8)}; call(G.tube4_2361, undefined, t162336, uint32_t(5)); });
(void)({ const Value t162337[] = {K2_75375, P15_75378, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_75379)}), listed({Value(15.0), Value(H6_75379)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2558, undefined, t162337, uint32_t(5)); });
(void)({ const Value t162338 = P15_75378; ({ const Value t162339[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t162338, NM(113), SITE(110159), t162339, uint32_t(5)); }); });
{ double e_75382 = 0.0;
for (; (e_75382 < 4.0); (e_75382 = (e_75382 + 1.0))) {
(void)({ const Value t162341[] = {K2_75375, P15_75378, Value((-39.0)), Value((1.6 + (e_75382 * 1.7))), Value(39.0), Value((1.6 + (e_75382 * 1.7))), Value(34.0), (truthy(double(i32(e_75382) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2559, undefined, t162341, uint32_t(9)); });
} }
(void)({ const Value t162342 = P15_75378; ({ const Value t162343[] = {Value(0.0), Value((H6_75379 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t162342, NM(287), SITE(110160), t162343, uint32_t(5)); }); });
if (less(d_75380, Value(0.02), 1)) {
(void)({ const Value t162344 = P15_75378; ({ const Value t162345[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_466, Value(0.3)}; invoke(t162344, NM(289), SITE(110161), t162345, uint32_t(5)); }); });
}
return undefined;
}
// table6 78723
Value w12245(const Call& c) { (void)c;     Value K2_75957 = c[0]; Value P15_75958 = c[1]; Value T6_75959 = c[2]; Value x_75960 = c[3]; Value w_75961 = c[4]; Value wood5_75962 = c[5]; 
(void)({ const Value t163235 = P15_75958; ({ const Value t163236[] = {Value((num(x_75960) - (num(w_75961) / 2.0))), Value(0.62), w_75961, Value(0.1), wood5_75962}; invoke(t163235, NM(113), SITE(110572), t163236, uint32_t(5)); }); });
(void)({ const Value t163237 = P15_75958; ({ const Value t163238[] = {listed({listed({listed({Value(((num(x_75960) - (num(w_75961) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_75960) - (num(w_75961) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_75960, Value((num(w_75961) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_75960, Value((num(w_75961) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_75962, Value(Jmax(1.2, (0.08 * num(get(P15_75958, NM(265), SITE(110573))))))}; invoke(t163237, NM(276), SITE(110574), t163238, uint32_t(3)); }); });
return undefined;
}
// hyenas 78827
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76072 = c[0]; Value q2_76073 = c[1]; Value T6_76074 = c[2]; 
(void)f2926(K2_76072, q2_76073, T6_76074, TX(1454), ({ const Value t163418[] = {T6_76074, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t163418, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_76075 = 0.0;
for (; (j_76075 < 1.0); (j_76075 = (j_76075 + 1.0))) {
(void)f2932(K2_76072, q2_76073, T6_76074, 10.0, 0.8);
} }
return undefined;
}
// function 78979
Value w12304(const Call& c) { (void)c;   const Value T6_76208 = c.fn->held_()[0];  Value o_76214 = c[0]; 
return ({ const Value t163749 = T6_76208; ({ const Value t163750[] = {o_76214}; invoke(t163749, NM(182), SITE(110888), t163750, uint32_t(1)); }); });
}
// function 79006
Value w12310(const Call& c) { (void)c;   const Value K2_76232 = c.fn->held_()[0]; const Value q2_76233 = c.fn->held_()[1];   
(void)({ const Value t163834 = K2_76232; ({ const Value t163835[] = {add(get(q2_76233, NM(78), SITE(110945)), Value(13.0)), Value((num(get(q2_76233, NM(139), SITE(110946))) - 1.0)), ({ Obj* t163836 = object(5); copyInto(t163836, ({ const Value t163837 = K2_76232; ({ const Value t163838[] = {get(q2_76233, NM(141), SITE(110947))}; invoke(t163837, NM(379), SITE(110948), t163838, uint32_t(1)); }); })); t163836->put(NM(58), TX(1293)); t163836->put(NM(104), Value(2.0)); t163836->put(NM(105), TX(2118)); t163836->put(NM(145), Value((-1.0))); Value{t163836}; })}; invoke(t163834, NM(157), SITE(110949), t163835, uint32_t(3)); }); });
return undefined;
}
// fireside 79033
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76249 = c[0]; Value q2_76250 = c[1]; Value T6_76251 = c[2]; 
Value P15_76252 = ({ const Value t163887[] = {K2_76249, q2_76250, T6_76251}; call(G.straight2_2630, undefined, t163887, uint32_t(3)); });
(void)({ const Value t163888[] = {K2_76249, P15_76252, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2626, undefined, t163888, uint32_t(6)); });
{ double j_76253 = 0.0;
for (; (j_76253 < 3.0); (j_76253 = (j_76253 + 1.0))) {
(void)({ const Value t163890 = K2_76249; ({ const Value t163891[] = {({ Value t163893 = get(q2_76250, NM(78), SITE(110975)); add(t163893, ({ Value t163892 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t163892, j_76253); })); }), ({ Value t163895 = get(q2_76250, NM(139), SITE(110976)); add(t163895, ({ Value t163894 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t163894, j_76253); })); }), ({ Obj* t163896 = object(4); copyInto(t163896, ({ const Value t163897 = K2_76249; ({ const Value t163898[] = {({ Value t163899 = get(q2_76250, NM(141), SITE(110977)); add(t163899, Value(j_76253)); })}; invoke(t163897, NM(379), SITE(110978), t163898, uint32_t(1)); }); })); t163896->put(NM(144), TX(1224)); t163896->put(NM(756), TX(2117)); t163896->put(NM(145), Value((truthy(j_76253) ? (-1.0) : 1.0))); Value{t163896}; })}; invoke(t163890, NM(157), SITE(110979), t163891, uint32_t(3)); }); });
} }
(void)f2922(K2_76249, P15_76252, 0.0, 1.0);
(void)({ const Value t163900 = P15_76252; ({ const Value t163901[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t163902 = K2_76249; ({ const Value t163903[] = {G.BLACK10_2620, Value(0.85)}; invoke(t163902, NM(263), SITE(110980), t163903, uint32_t(2)); }); })}; invoke(t163900, NM(275), SITE(110981), t163901, uint32_t(2)); }); });
if (less(({ const Value t163904 = T6_76251; ({ const Value t163905[] = {Value(3.0)}; invoke(t163904, NM(158), SITE(110982), t163905, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t163906 = K2_76249; ({ const Value t163907[] = {Value((num(get(q2_76250, NM(78), SITE(110983))) - 2.9)), add(get(q2_76250, NM(139), SITE(110984)), Value(0.3)), ({ Obj* t163908 = object(2); copyInto(t163908, ({ const Value t163909 = K2_76249; ({ const Value t163910[] = {add(get(q2_76250, NM(141), SITE(110985)), Value(6.0))}; invoke(t163909, NM(379), SITE(110986), t163910, uint32_t(1)); }); })); t163908->put(NM(144), TX(1317)); Value{t163908}; })}; invoke(t163906, NM(157), SITE(110987), t163907, uint32_t(3)); }); });
}
return undefined;
}
// function 79076
Value w12317(const Call& c) { (void)c;   const Value K2_76271 = c.fn->held_()[0]; const Value q2_76272 = c.fn->held_()[1];  Value X_76283 = c[0]; 
return ({ const Value t164017 = get(K2_76271, NM(79), SITE(111056)); ({ const Value t164018[] = {X_76283, get(q2_76272, NM(139), SITE(111057))}; invoke(t164017, NM(54), SITE(111058), t164018, uint32_t(2)); }); });
}
// boardgame 79123
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76318 = c[0]; Value q2_76319 = c[1]; Value T6_76320 = c[2]; 
Value P15_76321 = ({ const Value t164127[] = {K2_76318, q2_76319, T6_76320}; call(G.straight2_2630, undefined, t164127, uint32_t(3)); });
(void)({ const Value t164128 = K2_76318; ({ const Value t164129[] = {Value((num(get(q2_76319, NM(78), SITE(111133))) - 0.8)), get(q2_76319, NM(139), SITE(111134)), ({ Obj* t164130 = object(4); copyInto(t164130, ({ const Value t164131 = K2_76318; ({ const Value t164132[] = {get(q2_76319, NM(141), SITE(111135))}; invoke(t164131, NM(379), SITE(111136), t164132, uint32_t(1)); }); })); t164130->put(NM(144), TX(1224)); t164130->put(NM(756), TX(1288)); t164130->put(NM(145), Value(1.0)); Value{t164130}; })}; invoke(t164128, NM(157), SITE(111137), t164129, uint32_t(3)); }); });
(void)({ const Value t164133 = K2_76318; ({ const Value t164134[] = {add(get(q2_76319, NM(78), SITE(111138)), Value(0.9)), get(q2_76319, NM(139), SITE(111139)), ({ Obj* t164135 = object(6); copyInto(t164135, ({ const Value t164136 = K2_76318; ({ const Value t164137[] = {add(get(q2_76319, NM(141), SITE(111140)), Value(1.0))}; invoke(t164136, NM(379), SITE(111141), t164137, uint32_t(1)); }); })); t164135->put(NM(144), TX(1224)); t164135->put(NM(756), TX(1288)); t164135->put(NM(145), Value((-1.0))); t164135->put(NM(104), Value(2.0)); t164135->put(NM(105), TX(1094)); Value{t164135}; })}; invoke(t164133, NM(157), SITE(111142), t164134, uint32_t(3)); }); });
(void)({ const Value t164138 = P15_76321; ({ const Value t164139[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t164140 = T6_76320; ({ const Value t164141[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t164140, NM(182), SITE(111143), t164141, uint32_t(1)); }); })}; invoke(t164138, NM(113), SITE(111144), t164139, uint32_t(5)); }); });
(void)({ const Value t164142 = P15_76321; ({ const Value t164143[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T6_76320, NM(269), SITE(111145)), Value(1.6)}; invoke(t164142, NM(276), SITE(111146), t164143, uint32_t(3)); }); });
{ double e_76322 = 0.0;
for (; (e_76322 < 4.0); (e_76322 = (e_76322 + 1.0))) {
(void)({ const Value t164145 = P15_76321; ({ const Value t164146[] = {Value(((-0.28) + (e_76322 * 0.2))), Value(0.63), Value(0.035), ({ const Value t164147 = T6_76320; ({ const Value t164148[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t164147, NM(182), SITE(111147), t164148, uint32_t(1)); }); })}; invoke(t164145, NM(262), SITE(111148), t164146, uint32_t(4)); }); });
} }
{ double j_76323 = 0.0;
for (; (j_76323 < 2.0); (j_76323 = (j_76323 + 1.0))) {
(void)({ const Value t164150 = K2_76318; ({ const Value t164151[] = {Value(({ double t164152 = (num(get(q2_76319, NM(78), SITE(111149))) - 0.4); (t164152 + (j_76323 * 1.0)); })), add(get(q2_76319, NM(139), SITE(111150)), Value(0.8)), ({ Obj* t164153 = object(1); copyInto(t164153, ({ const Value t164154 = K2_76318; ({ const Value t164155[] = {({ Value t164156 = add(get(q2_76319, NM(141), SITE(111151)), Value(2.0)); add(t164156, Value(j_76323)); })}; invoke(t164154, NM(379), SITE(111152), t164155, uint32_t(1)); }); })); Value{t164153}; })}; invoke(t164150, NM(157), SITE(111153), t164151, uint32_t(3)); }); });
} }
return undefined;
}
// S_wood 81188
Value w12533(const Call& c) { (void)c;     Value mat5_77290 = c[0]; 
return ({ const Value t167179[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_77290, undefined, t167179, uint32_t(1)); });
}
// tube5 81344
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77382 = c[0]; Value P15_77383 = c[1]; Value l_77384 = c[2]; Value col_77385 = c[3]; Value t167388 = c[4]; if (t167388.undef()) t167388 = Value(1.3); Value w_77386 = t167388; Value t167389 = c[5]; if (t167389.undef()) t167389 = Value(1.0); Value on13_77387 = t167389; 
for (Walk t167390(l_77384); t167390.next();) { Value q2_77390 = t167390.now();
(void)({ const Value t167391[] = {get(K2_77382, NM(160), SITE(113262)), ({ const Value t167392 = q2_77390; ({ const Value t167393[] = {Value(function(w12557, "", 1, {P15_77383}, 2))}; invoke(t167392, NM(16), SITE(113263), t167393, uint32_t(1)); }); })}; call(G.strung_463, undefined, t167391, uint32_t(2)); });
}
double n3_77388 = (num(get(get(K2_77382, NM(192), SITE(113264)), NM(224), SITE(113265))) * num(on13_77387)); Value b_77389 = ({ const Value t167394[] = {Value(n3_77388), Value(0.02), Value(0.4)}; call(G.ease_263, undefined, t167394, uint32_t(3)); });
if ((n3_77388 > 0.02)) {
(void)({ const Value t167395 = P15_77383; ({ const Value t167396[] = {l_77384, ({ const Value t167397 = K2_77382; ({ const Value t167398[] = {col_77385, Value((0.26 * n3_77388))}; invoke(t167397, NM(263), SITE(113266), t167398, uint32_t(2)); }); }), Value((num(w_77386) * 3.4))}; invoke(t167395, NM(276), SITE(113267), t167396, uint32_t(3)); }); });
}
(void)({ const Value t167399 = P15_77383; ({ const Value t167400[] = {l_77384, ({ const Value t167401 = K2_77382; ({ const Value t167402[] = {({ const Value t167403 = K2_77382; ({ const Value t167404[] = {({ const Value t167405 = K2_77382; ({ const Value t167406[] = {({ const Value t167407 = get(K2_77382, NM(192), SITE(113268)); ({ const Value t167408[] = {col_77385}; invoke(t167407, NM(297), SITE(113269), t167408, uint32_t(1)); }); }), get(get(K2_77382, NM(192), SITE(113270)), NM(79), SITE(113271)), Value(0.28)}; invoke(t167405, NM(264), SITE(113272), t167406, uint32_t(3)); }); }), ({ const Value t167409 = K2_77382; ({ const Value t167410[] = {col_77385, G.WHITE15_2697, Value(0.35)}; invoke(t167409, NM(264), SITE(113273), t167410, uint32_t(3)); }); }), b_77389}; invoke(t167403, NM(264), SITE(113274), t167404, uint32_t(3)); }); }), Value((1.0 - ((num(b_77389) * 0.65) * (1.0 - n3_77388))))}; invoke(t167401, NM(263), SITE(113275), t167402, uint32_t(2)); }); }), w_77386}; invoke(t167399, NM(276), SITE(113276), t167400, uint32_t(3)); }); });
return undefined;
}
// planters 83207
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78390 = c[0]; Value q2_78391 = c[1]; Value T6_78392 = c[2]; 
Value k_78393 = element(f3016(({ const Value t170106[] = {K2_78390}; call(G.dayOf_2705, undefined, t170106, uint32_t(1)); }), undefined), 0.0); bool gold2_78394 = (equal(k_78393, TX(2126)) || equal(k_78393, TX(2127))); double n3_78395 = (4.0 + double(i32((num(({ const Value t170107 = T6_78392; ({ const Value t170108[] = {Value(1.0)}; invoke(t170107, NM(158), SITE(114935), t170108, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_78396 = 0.0;
for (; (j_78396 < n3_78395); (j_78396 = (j_78396 + 1.0))) {
{
Value X_78397 = ({ Value t170113 = ({ Value t170110 = get(q2_78391, NM(78), SITE(114936)); add(t170110, Value(((j_78396 - (n3_78395 / 2.0)) * 2.4))); }); add(t170113, Value((0.5 * num(({ const Value t170111 = T6_78392; ({ const Value t170112[] = {Value((3.0 + j_78396))}; invoke(t170111, NM(158), SITE(114937), t170112, uint32_t(1)); }); }))))); }); bool up6_78398 = (std::sin(({ double t170114 = (num(get(K2_78390, NM(154), SITE(114938))) * 0.21); (t170114 + (j_78396 * 1.9)); })) > 0.82);
(void)({ const Value t170115[] = {K2_78390, X_78397, ({ Value t170116 = get(q2_78391, NM(139), SITE(114939)); add(t170116, Value(double(i32(j_78396) & i32(1.0)))); }), Value(({ double t170117 = (num(get(q2_78391, NM(141), SITE(114940))) * 3.0); (t170117 + j_78396); })), made(SHAPE(1866), {(up6_78398 ? TX(70) : TX(979)), Value((truthy(Jmod(j_78396, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2756, undefined, t170115, uint32_t(5)); });
const Value t170119 = listOf(({ const Value t170118[] = {K2_78390, add(X_78397, Value(0.9)), get(q2_78391, NM(139), SITE(114941))}; call(G.foot4_2754, undefined, t170118, uint32_t(3)); })); Value x_78399 = element(t170119, 0.0); Value y_78400 = element(t170119, 1.0); Value m3_78401 = element(t170119, 2.0); Value P15_78402 = ({ const Value t170120[] = {K2_78390, x_78399, y_78400, m3_78401, get(T6_78392, NM(269), SITE(114942))}; call(G.pen5_2707, undefined, t170120, uint32_t(5)); });
if ((less(m3_78401, Value(3.0), 1) && (Jmod(j_78396, 2.0) == 0.0))) {
(void)({ const Value t170121 = P15_78402; ({ const Value t170122[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t170123 = T6_78392; ({ const Value t170124[] = {(gold2_78394 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t170123, NM(182), SITE(114943), t170124, uint32_t(1)); }); })}; invoke(t170121, NM(275), SITE(114944), t170122, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// glasshouses 84949
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79083 = c[0]; Value i_79084 = c[1]; Value T6_79085 = c[2]; 
const Value t172104 = T6_79085; needObject(t172104); Value r_79086 = get(t172104, NM(158), SITE(116192)); const Value t172105 = K2_79083; needObject(t172105); Value L5_79087 = get(t172105, NM(192), SITE(116193)); Value c2_79088 = get(t172105, NM(160), SITE(116194)); Value P15_79089 = ({ const Value t172106[] = {K2_79083, T6_79085}; call(G.P0_2783, undefined, t172106, uint32_t(2)); }); double n3_79090 = 9.0;
{ double y_79091 = 2.0;
for (; (y_79091 >= 0.0); (y_79091 = (y_79091 - 1.0))) {
{
double b_79092 = (y_79091 * 3.4);
{ double e_79093 = 0.0;
for (; (e_79093 < n3_79090); (e_79093 = (e_79093 + 1.0))) {
{
double a2_79094 = ({ double t172109 = ((e_79093 - (n3_79090 / 2.0)) * 8.4); (t172109 + (y_79091 * 2.0)); }); Value k_79095 = ({ const Value t172110[] = {get(i_79084, NM(137), SITE(116195)), Value(y_79091), Value(e_79093)}; call(G.hash_264, undefined, t172110, uint32_t(3)); }); Value q2_79096 = (less(k_79095, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_79095, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t172111 = P15_79089; ({ const Value t172112[] = {listed({listed({Value(a2_79094), Value(b_79092)}), listed({Value(a2_79094), Value((b_79092 + 2.4))}), listed({Value((a2_79094 + 0.4)), Value((b_79092 + 4.4)), Value((a2_79094 + 4.0)), Value((b_79092 + 4.5))}), listed({Value((a2_79094 + 7.6)), Value((b_79092 + 4.4)), Value((a2_79094 + 8.0)), Value((b_79092 + 2.4))}), listed({Value((a2_79094 + 8.0)), Value(b_79092)})}), ({ const Value t172113 = K2_79083; ({ const Value t172114[] = {({ const Value t172115 = K2_79083; ({ const Value t172116[] = {({ const Value t172117 = K2_79083; ({ const Value t172118[] = {({ const Value t172119 = L5_79087; ({ const Value t172120[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t172119, NM(297), SITE(116196), t172120, uint32_t(1)); }); }), get(L5_79087, NM(303), SITE(116197)), Value(0.25)}; invoke(t172117, NM(264), SITE(116198), t172118, uint32_t(3)); }); }), q2_79096, Value(({ double t172123 = (0.75 * num(get(L5_79087, NM(224), SITE(116199)))); (t172123 * num(({ const Value t172121 = L5_79087; ({ const Value t172122[] = {k_79095, Value(0.4)}; invoke(t172121, NM(299), SITE(116200), t172122, uint32_t(2)); }); }))); }))}; invoke(t172115, NM(264), SITE(116201), t172116, uint32_t(3)); }); })}; invoke(t172113, NM(263), SITE(116202), t172114, uint32_t(1)); }); })}; invoke(t172111, NM(522), SITE(116203), t172112, uint32_t(2)); }); });
if (less(get(T6_79085, NM(265), SITE(116204)), Value(1.8), 1)) {
(void)({ const Value t172124 = P15_79089; ({ const Value t172125[] = {listed({listed({listed({Value((a2_79094 + 2.6)), Value(b_79092)}), listed({Value((a2_79094 + 2.6)), Value((b_79092 + 4.3))})}), listed({listed({Value((a2_79094 + 5.4)), Value(b_79092)}), listed({Value((a2_79094 + 5.4)), Value((b_79092 + 4.3))})}), listed({listed({Value(a2_79094), Value((b_79092 + 2.4))}), listed({Value((a2_79094 + 8.0)), Value((b_79092 + 2.4))})})}), ({ const Value t172126 = K2_79083; ({ const Value t172127[] = {get(K2_79083, NM(49), SITE(116205)), Value(0.3)}; invoke(t172126, NM(263), SITE(116206), t172127, uint32_t(2)); }); }), Value(0.7)}; invoke(t172124, NM(276), SITE(116207), t172125, uint32_t(3)); }); });
}
(void)({ const Value t172128 = P15_79089; ({ const Value t172129[] = {Value((a2_79094 + 0.5)), Value((b_79092 + 0.1)), Value(7.0), Value(0.9), ({ const Value t172130 = T6_79085; ({ const Value t172131[] = {({ Value t172134 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t172134, Jmod(num(({ double t172133 = ({ double t172132 = e_79093; (t172132 + y_79091); }); add(Value(t172133), get(i_79084, NM(137), SITE(116208))); })), 4.0)); })}; invoke(t172130, NM(270), SITE(116209), t172131, uint32_t(1)); }); }), Value(false)}; invoke(t172128, NM(113), SITE(116210), t172129, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_79087, NM(224), SITE(116211)), Value(0.01), 1)) {
(void)({ const Value t172135[] = {K2_79083, ({ const Value t172136 = P15_79089; ({ const Value t172137[] = {Value(0.0)}; invoke(t172136, NM(114), SITE(116212), t172137, uint32_t(1)); }); }), ({ const Value t172138 = P15_79089; ({ const Value t172139[] = {Value(6.0)}; invoke(t172138, NM(271), SITE(116213), t172139, uint32_t(1)); }); }), Value((40.0 * num(get(T6_79085, NM(265), SITE(116214))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_79087, NM(224), SITE(116215)))))}; call(G.glow3_2708, undefined, t172135, uint32_t(6)); });
}
(void)({ r_79086; undefined; });
(void)({ c2_79088; undefined; });
return undefined;
}
// function 85095
Value w12801(const Call& c) { (void)c;     Value __79203 = c[0]; Value e_79204 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_79204) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_79204) * 2.2))), Value(10.8)})});
}
// function 86522
Value w12904(const Call& c) { (void)c;   const Value K2_79972 = c.fn->held_()[0]; const Value i_79973 = c.fn->held_()[1];   
{ double e_79983 = 0.0;
for (; (e_79983 < 10.0); (e_79983 = (e_79983 + 1.0))) {
(void)({ double t174557 = ({ double t174553 = ({ double t174551 = (num(get(i_79973, NM(78), SITE(117644))) - 28.0); (t174551 + (e_79983 * 6.0)); }); (t174553 + (1.6 * std::sin(({ double t174552 = (num(get(K2_79972, NM(154), SITE(117645))) * 0.13); (t174552 + (e_79983 * 2.0)); })))); }); double t174558 = (num(get(i_79973, NM(139), SITE(117646))) - 1.6); Value t174559 = ({ Value t174554 = get(i_79973, NM(137), SITE(117647)); add(t174554, Value(e_79983)); }); double t174560 = ((std::cos(({ double t174555 = (num(get(K2_79972, NM(154), SITE(117648))) * 0.13); (t174555 + (e_79983 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3197(K2_79972, Value(t174557), Value(t174558), t174559, Value(t174560), (truthy(Jmod(e_79983, 3.0)) ? Value(({ double t174556 = (num(get(K2_79972, NM(154), SITE(117649))) * 2.2); (t174556 + e_79983); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t174561 = K2_79972; ({ const Value t174562[] = {TX(8367), add(get(i_79973, NM(78), SITE(117650)), Value(33.0)), Value((num(get(i_79973, NM(139), SITE(117651))) - 1.0)), made(SHAPE(2011), {Value((-1.0)), get(K2_79972, NM(154), SITE(117652)), TX(8506)})}; invoke(t174561, NM(1114), SITE(117653), t174562, uint32_t(4)); }); });
(void)({ const Value t174563 = K2_79972; ({ const Value t174564[] = {TX(8367), add(get(i_79973, NM(78), SITE(117654)), Value(35.6)), Value((num(get(i_79973, NM(139), SITE(117655))) - 0.6)), made(SHAPE(2012), {Value(1.0), add(get(K2_79972, NM(154), SITE(117656)), Value(2.0)), TX(8507), Value(0.8)})}; invoke(t174563, NM(1114), SITE(117657), t174564, uint32_t(4)); }); });
return undefined;
}
// bandas 86722
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80124 = c[0]; Value i_80125 = c[1]; Value T6_80126 = c[2]; 
const Value t175061 = T6_80126; needObject(t175061); Value r_80127 = get(t175061, NM(158), SITE(117958)); Value P15_80128 = ({ const Value t175062[] = {K2_80124, T6_80126}; call(G.P02_2821, undefined, t175062, uint32_t(2)); }); Value th2_80129 = ({ const Value t175063 = T6_80126; ({ const Value t175064[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t175063, NM(270), SITE(117959), t175064, uint32_t(1)); }); });
for (Walk t175065(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t175065.next();) { Value a2_80130 = t175065.now();
(void)({ Value t175067 = add(get(i_80125, NM(78), SITE(117960)), a2_80130); Value t175068 = add(get(i_80125, NM(139), SITE(117961)), Value(2.0)); double t175069 = (9.0 + (4.0 * num(({ const Value t175066[] = {add(a2_80130, Value(40.0))}; call(r_80127, undefined, t175066, uint32_t(1)); })))); double t175070 = double(i32(num(a2_80130)) & i32(7.0)); f2923(K2_80124, TX(2186), t175067, t175068, Value(t175069), Value(t175070), get(T6_80126, NM(270), SITE(117962)), undefined, undefined); });
}
{ double e_80131 = 0.0;
for (; (e_80131 < 4.0); (e_80131 = (e_80131 + 1.0))) {
{
double a2_80132 = ((-22.0) + (e_80131 * 13.6));
(void)({ const Value t175072 = P15_80128; ({ const Value t175073[] = {Value(a2_80132), Value(0.0), Value(6.0), Value(2.3), ({ const Value t175074 = T6_80126; ({ const Value t175075[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t175074, NM(270), SITE(117963), t175075, uint32_t(1)); }); })}; invoke(t175072, NM(113), SITE(117964), t175073, uint32_t(5)); }); });
(void)({ const Value t175076 = P15_80128; ({ const Value t175077[] = {Value((a2_80132 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t175078 = T6_80126; ({ const Value t175079[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t175078, NM(270), SITE(117965), t175079, uint32_t(1)); }); })}; invoke(t175076, NM(113), SITE(117966), t175077, uint32_t(5)); }); });
(void)({ const Value t175080 = P15_80128; ({ const Value t175081[] = {Value((a2_80132 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t175082[] = {K2_80124, ({ const Value t175083[] = {Value((e_80131 + 10.0))}; call(r_80127, undefined, t175083, uint32_t(1)); }), G.OIL_2820}; call(G.pane3_2706, undefined, t175082, uint32_t(3)); })}; invoke(t175080, NM(113), SITE(117967), t175081, uint32_t(5)); }); });
(void)({ const Value t175084 = P15_80128; ({ const Value t175085[] = {listed({listed({Value((a2_80132 - 1.4)), Value(1.9)}), listed({Value((a2_80132 + 0.4)), Value(4.4)}), listed({Value((a2_80132 + 3.0)), Value(5.4)}), listed({Value((a2_80132 + 5.6)), Value(4.4)}), listed({Value((a2_80132 + 7.4)), Value(1.9)}), listed({Value((a2_80132 + 5.0)), Value(2.2)}), listed({Value((a2_80132 + 3.0)), Value(1.9)}), listed({Value((a2_80132 + 1.0)), Value(2.2)})}), th2_80129}; invoke(t175084, NM(275), SITE(117968), t175085, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_80124, NM(192), SITE(117969)), NM(224), SITE(117970)), Value(0.01), 1)) {
(void)({ const Value t175086[] = {K2_80124, P15_80128, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2820, Value(1.0), Value(2.8)}; call(G.lampRow_2763, undefined, t175086, uint32_t(6)); });
}
return undefined;
}
// hills2 87188
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value X_80507 = c[0]; Value z_80508 = c[1]; Value base11_80509 = c[2]; Value k_80510 = c[3]; Value sd_80511 = c[4]; 
Value n3_80512 = ({ const Value t176029[] = {sd_80511, k_80510, X_80507, z_80508}; call(G.roll2_2864, undefined, t176029, uint32_t(4)); }); double off3_80513 = Jmax(0.0, (num(z_80508) - 45.0));
return Value((num(({ Value t176036 = ({ Value t176033 = add(base11_80509, Value(((num(({ const Value t176030[] = {Value(off3_80513), Value(10.0), Value(220.0)}; call(G.ease_263, undefined, t176030, uint32_t(3)); })) * 7.0) * num(n3_80512)))); add(t176033, Value(({ Value t176032 = ({ const Value t176031[] = {z_80508, Value(120.0), Value(1800.0)}; call(G.ease_263, undefined, t176031, uint32_t(3)); }); (num(t176032) * (16.0 + (74.0 * num(add(n3_80512, Value(0.2)))))); }))); }); add(t176036, Value(({ Value t176035 = ({ const Value t176034[] = {z_80508, Value(1500.0), Value(15000.0)}; call(G.ease_263, undefined, t176034, uint32_t(3)); }); (num(t176035) * (120.0 + (330.0 * num(n3_80512)))); }))); })) - 1.2));
}
// function 88842
Value w13097(const Call& c) { (void)c;     Value __80800 = c[0]; Value e_80801 = c[1]; 
return listed({Value(((-30.0) + (num(e_80801) * 6.0))), Value(6.8)});
}
// walk2 89845
Value w13171(const Call& c) { (void)c;     Value K2_81019 = c[0]; Value x_81020 = c[1]; Value z_81021 = c[2]; Value seed2_81022 = c[3]; Value dir_81023 = c[4]; Value u_81024 = c[5]; Value t177063 = c[6]; if (t177063.undef()) t177063 = Value(object()); Value o_81025 = t177063; 
return ({ const Value t177064 = K2_81019; ({ const Value t177065[] = {add(x_81020, Value((num(dir_81023) * num(u_81024)))), z_81021, ({ Obj* t177066 = object(4); copyInto(t177066, ({ const Value t177067 = K2_81019; ({ const Value t177068[] = {seed2_81022}; invoke(t177067, NM(379), SITE(119131), t177068, uint32_t(1)); }); })); t177066->put(NM(145), dir_81023); t177066->put(NM(142), Value((num(add(Value((num(get(K2_81019, NM(154), SITE(119132))) * 1.15)), seed2_81022)) * 4.6))); copyInto(t177066, o_81025); Value{t177066}; })}; invoke(t177064, NM(157), SITE(119133), t177065, uint32_t(3)); }); });
}
// airboats 90826
Value w13242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81505 = c[0]; Value i_81506 = c[1]; Value T6_81507 = c[2]; 
const Value t178381 = T6_81507; needObject(t178381); Value r_81508 = get(t178381, NM(158), SITE(119857)); Value P15_81509 = ({ const Value t178382[] = {K2_81505, i_81506, T6_81507}; call(G.begin_2952, undefined, t178382, uint32_t(3)); }); Value mat5_81510 = ({ const Value t178383[] = {K2_81505}; call(G.near6_2704, undefined, t178383, uint32_t(1)); }); Value wood5_81511 = ({ const Value t178384[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_81510, undefined, t178384, uint32_t(1)); });
(void)({ const Value t178385 = P15_81509; ({ const Value t178386[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t178387[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_81510, undefined, t178387, uint32_t(1)); }), Value(false)}; invoke(t178385, NM(522), SITE(119858), t178386, uint32_t(3)); }); });
(void)({ const Value t178388 = P15_81509; ({ const Value t178389[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t178390[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_81510, undefined, t178390, uint32_t(1)); })}; invoke(t178388, NM(113), SITE(119859), t178389, uint32_t(5)); }); });
(void)({ const Value t178391 = P15_81509; ({ const Value t178392[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t178393[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_81510, undefined, t178393, uint32_t(1)); })}; invoke(t178391, NM(275), SITE(119860), t178392, uint32_t(2)); }); });
(void)({ const Value t178394 = P15_81509; ({ const Value t178395[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t178396[] = {K2_81505, ({ const Value t178397[] = {Value(1.0)}; call(r_81508, undefined, t178397, uint32_t(1)); })}; call(G.pane3_2706, undefined, t178396, uint32_t(2)); })}; invoke(t178394, NM(113), SITE(119861), t178395, uint32_t(5)); }); });
(void)({ const Value t178398 = P15_81509; ({ const Value t178399[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t178400[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_81510, undefined, t178400, uint32_t(1)); })}; invoke(t178398, NM(113), SITE(119862), t178399, uint32_t(5)); }); });
(void)({ const Value t178401 = P15_81509; ({ const Value t178402[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t178403[] = {K2_81505, ({ const Value t178404[] = {Value(2.0)}; call(r_81508, undefined, t178404, uint32_t(1)); })}; call(G.pane3_2706, undefined, t178403, uint32_t(2)); })}; invoke(t178401, NM(113), SITE(119863), t178402, uint32_t(5)); }); });
(void)({ const Value t178405 = P15_81509; ({ const Value t178406[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_81511, Value(Jmax(1.4, (0.3 * num(get(P15_81509, NM(265), SITE(119864))))))}; invoke(t178405, NM(276), SITE(119865), t178406, uint32_t(3)); }); });
(void)({ const Value t178407 = P15_81509; ({ const Value t178408[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t178409[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_81510, undefined, t178409, uint32_t(1)); })}; invoke(t178407, NM(113), SITE(119866), t178408, uint32_t(5)); }); });
(void)({ const Value t178410 = P15_81509; ({ const Value t178411[] = {TX(8676), Value(3.0), Value(5.55), Value(0.96), ({ const Value t178412 = K2_81505; ({ const Value t178413[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t178412, NM(263), SITE(119867), t178413, uint32_t(1)); }); })}; invoke(t178410, NM(39), SITE(119868), t178411, uint32_t(5)); }); });
(void)({ const Value t178414 = P15_81509; ({ const Value t178415[] = {({ Value t178416 = listed({TX(8677), TX(8678), TX(8679)}); element(t178416, Jmod(num(get(i_81506, NM(137), SITE(119869))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t178417 = K2_81505; ({ const Value t178418[] = {G.WHITE18_2941, Value(0.95)}; invoke(t178417, NM(263), SITE(119870), t178418, uint32_t(2)); }); })}; invoke(t178414, NM(39), SITE(119871), t178415, uint32_t(5)); }); });
(void)({ const Value t178419[] = {K2_81505, P15_81509, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2702, NM(72), SITE(119872)), Value(1.2)}; call(G.tube5_2709, undefined, t178419, uint32_t(5)); });
{ double e_81512 = 0.0;
for (; (e_81512 < 2.0); (e_81512 = (e_81512 + 1.0))) {
(void)({ Value t178428 = ({ const Value t178421[] = {K2_81505, ({ const Value t178422 = P15_81509; ({ const Value t178423[] = {Value((12.0 + (e_81512 * 9.0)))}; invoke(t178422, NM(114), SITE(119873), t178423, uint32_t(1)); }); }), ({ const Value t178424 = P15_81509; ({ const Value t178425[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t178426 = get(K2_81505, NM(154), SITE(119874)); add(t178426, Value(e_81512)); }))))))}; invoke(t178424, NM(271), SITE(119875), t178425, uint32_t(1)); }); }), get(P15_81509, NM(265), SITE(119876)), get(P15_81509, NM(269), SITE(119877))}; call(G.pen5_2707, undefined, t178421, uint32_t(5)); }); f3230(K2_81505, t178428, mat5_81510, ({ Value t178427 = get(i_81506, NM(137), SITE(119878)); add(t178427, Value(e_81512)); }), Value(0.0), false); });
} }
(void)({ const Value t178429 = P15_81509; ({ const Value t178430[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_81511}; invoke(t178429, NM(113), SITE(119879), t178430, uint32_t(5)); }); });
(void)({ const Value t178431[] = {K2_81505, i_81506, Value((num(get(i_81506, NM(139), SITE(119880))) - 4.0)), listed({listed({Value((-12.0)), TX(1639), ({ Value t178432 = G.COATS4_2957; element(t178432, Jmod(num(get(i_81506, NM(137), SITE(119881))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2194), ({ Value t178433 = G.COATS4_2957; element(t178433, Jmod(double(i32(num(get(i_81506, NM(137), SITE(119882)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2955, undefined, t178431, uint32_t(4)); });
(void)({ const Value t178434[] = {K2_81505, P15_81509, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM17_2942}; call(G.lampRow_2763, undefined, t178434, uint32_t(4)); });
return undefined;
}
// function 93540
Value w13448(const Call& c) { (void)c;   const double H6_82928 = num(c.fn->held_()[0]);  Value __82935 = c[0]; Value e_82936 = c[1]; 
return listed({listed({Value((-num(f13445(((num(e_82936) * 5.0) + 5.0), H6_82928)))), Value(((num(e_82936) * 5.0) + 5.0))}), listed({f13445(((num(e_82936) * 5.0) + 5.0), H6_82928), Value(((num(e_82936) * 5.0) + 5.0))})});
}
// spongeboats 93604
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82990 = c[0]; Value i_82991 = c[1]; Value T6_82992 = c[2]; 
Value F7_82993 = ({ const Value t182890[] = {K2_82990, i_82991, T6_82992}; call(G.float_2954, undefined, t182890, uint32_t(3)); }); Value P15_82994 = ({ const Value t182891[] = {K2_82990, ({ const Value t182892 = F7_82993; ({ const Value t182893[] = {Value(0.0)}; invoke(t182892, NM(114), SITE(122548), t182893, uint32_t(1)); }); }), ({ const Value t182894 = F7_82993; ({ const Value t182895[] = {Value(1.0)}; invoke(t182894, NM(271), SITE(122549), t182895, uint32_t(1)); }); }), get(F7_82993, NM(265), SITE(122550)), get(T6_82992, NM(49), SITE(122551))}; call(G.pen5_2707, undefined, t182891, uint32_t(5)); }); const Value t182896 = T6_82992; needObject(t182896); Value mat5_82995 = get(t182896, NM(270), SITE(122552)); Value r_82996 = get(t182896, NM(158), SITE(122553));
(void)({ const Value t182897 = P15_82994; ({ const Value t182898[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t182899[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_82995, undefined, t182899, uint32_t(1)); })}; invoke(t182897, NM(113), SITE(122554), t182898, uint32_t(5)); }); });
(void)({ const Value t182900 = P15_82994; ({ const Value t182901[] = {({ const Value t182902[] = {P15_82994, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__3056, undefined, t182902, uint32_t(6)); }), ({ const Value t182903[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_82995, undefined, t182903, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_82994, NM(265), SITE(122555))))))}; invoke(t182900, NM(276), SITE(122556), t182901, uint32_t(3)); }); });
{ double e_82997 = 0.0;
for (; (e_82997 < 3.0); (e_82997 = (e_82997 + 1.0))) {
{
Value z_82998 = add(get(i_82991, NM(139), SITE(122557)), Value(5.0)); double X_82999 = ({ double t182905 = (num(get(i_82991, NM(78), SITE(122558))) - 17.0); (t182905 + (e_82997 * 16.5)); }); Value Q6_83000 = ({ const Value t182906[] = {K2_82990, ({ const Value t182907 = K2_82990; ({ const Value t182908[] = {Value(X_82999), z_82998}; invoke(t182907, NM(323), SITE(122559), t182908, uint32_t(2)); }); }), ({ const Value t182909 = K2_82990; ({ const Value t182910[] = {Value((0.07 * std::sin(({ double t182911 = (num(get(K2_82990, NM(154), SITE(122560))) * 0.9); (t182911 + e_82997); })))), z_82998}; invoke(t182909, NM(324), SITE(122561), t182910, uint32_t(2)); }); }), Value(({ Value t182912 = get(K2_82990, NM(202), SITE(122562)); (num(t182912) / num(add(z_82998, get(K2_82990, NM(314), SITE(122563))))); })), get(T6_82992, NM(49), SITE(122564)), Value((truthy(double(i32(e_82997) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2707, undefined, t182906, uint32_t(6)); }); Value blue2_83001 = ({ const Value t182913[] = {({ Value t182915 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t182915, Jmod(num(({ double t182914 = e_82997; add(Value(t182914), get(i_82991, NM(137), SITE(122565))); })), 3.0)); })}; call(mat5_82995, undefined, t182913, uint32_t(1)); });
(void)({ const Value t182916 = Q6_83000; ({ const Value t182917[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t182918[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_82995, undefined, t182918, uint32_t(1)); })}; invoke(t182916, NM(522), SITE(122566), t182917, uint32_t(2)); }); });
(void)({ const Value t182919 = Q6_83000; ({ const Value t182920[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_83001, Value(false)}; invoke(t182919, NM(522), SITE(122567), t182920, uint32_t(3)); }); });
(void)({ const Value t182921 = Q6_83000; ({ const Value t182922[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t182923[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_82995, undefined, t182923, uint32_t(1)); })}; invoke(t182921, NM(113), SITE(122568), t182922, uint32_t(5)); }); });
(void)({ const Value t182924 = Q6_83000; ({ const Value t182925[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_83001}; invoke(t182924, NM(113), SITE(122569), t182925, uint32_t(5)); }); });
(void)({ const Value t182926 = Q6_83000; ({ const Value t182927[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t182928[] = {K2_82990, Value(0.3)}; call(G.glass_3024, undefined, t182928, uint32_t(2)); })}; invoke(t182926, NM(113), SITE(122570), t182927, uint32_t(5)); }); });
(void)({ const Value t182929 = Q6_83000; ({ const Value t182930[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t182931[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_82995, undefined, t182931, uint32_t(1)); }), Value(1.7)}; invoke(t182929, NM(276), SITE(122571), t182930, uint32_t(3)); }); });
(void)({ const Value t182932 = Q6_83000; ({ const Value t182933[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t182934[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_82995, undefined, t182934, uint32_t(1)); }), Value(0.9)}; invoke(t182932, NM(276), SITE(122572), t182933, uint32_t(3)); }); });
{ double k_83002 = 0.0;
for (; (k_83002 < 9.0); (k_83002 = (k_83002 + 1.0))) {
(void)({ const Value t182936 = Q6_83000; ({ const Value t182937[] = {({ const Value t182938[] = {Value(double(i32(num(({ Value t182939 = get(i_82991, NM(137), SITE(122573)); add(t182939, Value(k_83002)); }))) & i32(1023.0))), Value(((-4.2) + (k_83002 * 0.66))), Value((5.3 + (k_83002 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2721, undefined, t182938, uint32_t(7)); }), ({ const Value t182940[] = {(truthy(double(i32(k_83002) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_82995, undefined, t182940, uint32_t(1)); }), Value(false)}; invoke(t182936, NM(275), SITE(122574), t182937, uint32_t(3)); }); });
} }
}
} }
{ double e_83003 = 0.0;
for (; (e_83003 < 10.0); (e_83003 = (e_83003 + 1.0))) {
(void)({ const Value t182942 = P15_82994; ({ const Value t182943[] = {({ const Value t182944[] = {Value(e_83003), Value((18.0 + (Jmod(e_83003, 4.0) * 1.0))), Value((1.4 + (double(i32(e_83003) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2721, undefined, t182944, uint32_t(7)); }), ({ const Value t182945[] = {(truthy(double(i32(e_83003) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_82995, undefined, t182945, uint32_t(1)); })}; invoke(t182942, NM(275), SITE(122575), t182943, uint32_t(2)); }); });
} }
if (truthy(({ const Value t182946[] = {K2_82990}; call(G.day13_3021, undefined, t182946, uint32_t(1)); }))) {
{
(void)({ const Value t182947[] = {K2_82990, P15_82994, Value(16.0), Value(1.1), ({ const Value t182948[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_82995, undefined, t182948, uint32_t(1)); }), ({ const Value t182949[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_82995, undefined, t182949, uint32_t(1)); }), Value(0.0)}; call(G.body_3026, undefined, t182947, uint32_t(7)); });
(void)({ const Value t182950[] = {K2_82990, P15_82994, Value((-22.0)), Value(1.1), ({ const Value t182951[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_82995, undefined, t182951, uint32_t(1)); }), ({ const Value t182952[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_82995, undefined, t182952, uint32_t(1)); }), Value(1.0)}; call(G.body_3026, undefined, t182950, uint32_t(7)); });
}
}
(void)({ const Value t182953[] = {K2_82990, P15_82994, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t182953, uint32_t(6)); });
return undefined;
}
// dockers 94348
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83521 = c[0]; Value q2_83522 = c[1]; Value T6_83523 = c[2]; 
Value P15_83524 = ({ const Value t184617[] = {K2_83521, T6_83523}; call(G.S0_3058, undefined, t184617, uint32_t(2)); }); Value f3_83525 = get(T6_83523, NM(182), SITE(123474)); double u_83526 = (2.4 * std::sin((num(get(K2_83521, NM(154), SITE(123475))) * 0.3)));
(void)({ const Value t184618 = P15_83524; ({ const Value t184619[] = {Value((u_83526 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t184620[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_83525, undefined, t184620, uint32_t(1)); })}; invoke(t184618, NM(113), SITE(123476), t184619, uint32_t(5)); }); });
(void)({ const Value t184621 = P15_83524; ({ const Value t184622[] = {listed({listed({listed({Value((u_83526 - 1.0)), Value(1.2)}), listed({Value((u_83526 - 0.9)), Value(2.2)}), listed({Value((u_83526 + 0.3)), Value(2.2)}), listed({Value((u_83526 + 0.5)), Value(1.2)})})}), ({ const Value t184623[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_83525, undefined, t184623, uint32_t(1)); }), Value(1.4)}; invoke(t184621, NM(276), SITE(123477), t184622, uint32_t(3)); }); });
(void)({ const Value t184624[] = {K2_83521, P15_83524, Value((u_83526 - 0.3)), Value(0.95), ({ const Value t184625[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_83525, undefined, t184625, uint32_t(1)); }), ({ const Value t184626[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_83525, undefined, t184626, uint32_t(1)); })}; call(G.body_3026, undefined, t184624, uint32_t(6)); });
(void)({ const Value t184627 = P15_83524; ({ const Value t184628[] = {listed({listed({listed({Value((u_83526 + 1.0)), Value(0.1)}), listed({Value((u_83526 + 1.0)), Value(2.4)})})}), ({ const Value t184629[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_83525, undefined, t184629, uint32_t(1)); }), Value(1.7)}; invoke(t184627, NM(276), SITE(123478), t184628, uint32_t(3)); }); });
(void)({ const Value t184630 = P15_83524; ({ const Value t184631[] = {Value((u_83526 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t184632[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_83525, undefined, t184632, uint32_t(1)); })}; invoke(t184630, NM(113), SITE(123479), t184631, uint32_t(5)); }); });
(void)({ const Value t184633 = P15_83524; ({ const Value t184634[] = {({ const Value t184635[] = {Value(double(i32(num(get(q2_83522, NM(141), SITE(123480)))) & i32(255.0))), Value((u_83526 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t184635, uint32_t(7)); }), ({ const Value t184636[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_83525, undefined, t184636, uint32_t(1)); })}; invoke(t184633, NM(275), SITE(123481), t184634, uint32_t(2)); }); });
for (Walk t184637(listed({Value((-0.7)), Value(0.5)})); t184637.next();) { Value a2_83527 = t184637.now();
(void)({ const Value t184638 = P15_83524; ({ const Value t184639[] = {add(Value(u_83526), a2_83527), Value(0.3), Value(0.3), ({ const Value t184640[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_83525, undefined, t184640, uint32_t(1)); })}; invoke(t184638, NM(262), SITE(123482), t184639, uint32_t(4)); }); });
}
{ double e_83528 = 0.0;
for (; (e_83528 < 3.0); (e_83528 = (e_83528 + 1.0))) {
(void)({ const Value t184642 = K2_83521; ({ const Value t184643[] = {({ Value t184644 = add(get(q2_83522, NM(78), SITE(123483)), Value(5.0)); add(t184644, Value((e_83528 * 1.4))); }), get(q2_83522, NM(139), SITE(123484)), ({ Obj* t184645 = object(5); copyInto(t184645, ({ const Value t184646 = K2_83521; ({ const Value t184647[] = {({ Value t184648 = get(q2_83522, NM(141), SITE(123485)); add(t184648, Value(e_83528)); })}; invoke(t184646, NM(379), SITE(123486), t184647, uint32_t(1)); }); })); t184645->put(NM(145), Value((truthy(double(i32(e_83528) & i32(1.0))) ? (-1.0) : 1.0))); t184645->put(NM(104), Value(1.0)); t184645->put(NM(105), ({ Value t184649 = listed({TX(8517), TX(8243), TX(8516)}); element(t184649, e_83528); })); t184645->put(NM(144), ((e_83528 == 1.0) ? TX(979) : TX(70))); Value{t184645}; })}; invoke(t184642, NM(157), SITE(123487), t184643, uint32_t(3)); }); });
} }
return undefined;
}
// species 95005
Value w13599(const Call& c) { (void)c;     Value r_83716 = c[0]; 
return (less(r_83716, Value(0.4), 0) ? listed({TX(2186), Value(7.0), Value(12.0)}) : (less(r_83716, Value(0.6), 0) ? listed({TX(2188), Value(8.0), Value(12.0)}) : (less(r_83716, Value(0.8), 0) ? listed({TX(2233), Value(2.0), Value(4.0)}) : listed({TX(2197), Value(5.0), Value(9.0)}))));
}
// box 96108
Value w13688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83948 = c[0]; Value y_83949 = c[1]; Value w_83950 = c[2]; Value h4_83951 = c[3]; Value v_83952 = c[4]; Value t185328 = c[5]; if (t185328.undef()) t185328 = Value(0.34); Value s2_83953 = t185328; 
const Value t185329 = self; needObject(t185329); Value c2_83954 = get(t185329, NM(160), SITE(123988));
if (truthy(v_83952)) {
{
(void)({ const Value t185334 = (!truthy(({ const Value t185332 = global(NM(175), SITE(123990)); ({ const Value t185333[] = {v_83952}; invoke(t185332, NM(1574), SITE(123991), t185333, uint32_t(1)); }); })) ? v_83952 : ({ const Value t185330 = self; ({ const Value t185331[] = {v_83952}; invoke(t185330, NM(763), SITE(123989), t185331, uint32_t(1)); }); })); set(c2_83954, NM(27), t185334, SITE(123992)); t185334; });
(void)({ const Value t185335 = c2_83954; ({ const Value t185336[] = {x_83948, y_83949, w_83950, h4_83951}; invoke(t185335, NM(46), SITE(123993), t185336, uint32_t(4)); }); });
}
}
if (truthy(s2_83953)) {
{
(void)({ const Value t185337 = self; ({ const Value t185338[] = {(equal(s2_83953, Value(true)) ? Value(0.34) : s2_83953)}; invoke(t185337, NM(269), SITE(123994), t185338, uint32_t(1)); }); });
(void)({ const Value t185339 = c2_83954; ({ const Value t185340[] = {x_83948, y_83949, w_83950, h4_83951}; invoke(t185339, NM(389), SITE(123995), t185340, uint32_t(4)); }); });
}
}
return undefined;
}
// r 96274
Value f13700(double i_84034, Value sd_84032) { Globals& G = *now_; 
return ({ const Value t185480[] = {sd_84032, Value(61.0), Value(i_84034)}; call(G.hash_264, undefined, t185480, uint32_t(3)); });
}
// function 96553
Value w13734(const Call& c) { (void)c;     Value a2_84249 = c[0]; Value b_84250 = c[1]; 
return Value(({ Value t185881 = element(a2_84249, 0.0); (num(t185881) - num(element(b_84250, 0.0))); }));
}
// campus 96784
Value w13759(const Call& c) { (void)c;     Value r_84410 = c[0]; 
return Value((9.0 + (4.0 * num(r_84410))));
}
// frontOf 96785
Value w13762(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_84413 = c[0]; Value r_84414 = c[1]; 
return ({ const Value t186233 = element(G.FRONT2_3193, ch2_84413); !truthy(t186233) ? t186233 : made(SHAPE(2056), {Value(Jround(num(({ const Value t186230 = G.TALL6_3194; const Value t186231 = element(t186230, ch2_84413); ({ const Value t186232[] = {r_84414}; call(t186231, t186230, t186232, uint32_t(1)); }); })))), Value(5.0)}); });
}
// stage 99583
Value w13923(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84920 = c[0]; Value w_84921 = c[1]; Value h4_84922 = c[2]; Value sd_84923 = c[3]; 
(void)({ const Value t187330[] = {B13_84920, G.HULL2_3296, G.DADO_3297}; call(G.base5_3295, undefined, t187330, uint32_t(3)); });
(void)({ const Value t187331[] = {B13_84920, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3299, undefined, t187331, uint32_t(5)); });
(void)({ const Value t187332 = B13_84920; ({ const Value t187333[] = {add(TX(8945), Value((Jmod(num(sd_84923), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t187332, NM(39), SITE(125097), t187333, uint32_t(7)); }); });
(void)({ const Value t187334 = B13_84920; ({ const Value t187335[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t187334, NM(113), SITE(125098), t187335, uint32_t(6)); }); });
(void)({ const Value t187336[] = {B13_84920, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3294, undefined, t187336, uint32_t(2)); });
(void)({ const Value t187337[] = {B13_84920, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_3298, undefined, t187337, uint32_t(4)); });
return undefined;
}
// ROOF2 99871
Value w13940(const Call& c) { (void)c;     Value B13_85012 = c[0]; Value w_85013 = c[1]; Value h4_85014 = c[2]; Value sd_85015 = c[3]; 
(void)({ const Value t187598 = B13_85012; ({ const Value t187599[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t187598, NM(113), SITE(125210), t187599, uint32_t(6)); }); });
(void)({ const Value t187600 = B13_85012; ({ const Value t187601[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t187600, NM(113), SITE(125211), t187601, uint32_t(6)); }); });
{ double x_85017 = (-6.0);
for (; (x_85017 < 6.0); (void)(x_85017 = (x_85017 + 3.0))) {
(void)({ const Value t187603 = B13_85012; ({ const Value t187604[] = {listed({listed({Value(x_85017), Value(0.0)}), listed({Value(x_85017), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t187603, NM(49), SITE(125212), t187604, uint32_t(4)); }); });
} }
(void)({ const Value t187605 = B13_85012; ({ const Value t187606[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t187605, NM(49), SITE(125213), t187606, uint32_t(4)); }); });
(void)({ const Value t187607 = B13_85012; ({ const Value t187608[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t187607, NM(113), SITE(125214), t187608, uint32_t(6)); }); });
(void)({ const Value t187609 = B13_85012; ({ const Value t187610[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t187609, NM(113), SITE(125215), t187610, uint32_t(6)); }); });
double y_85016 = 1.5;
if ((Jmod(num(sd_85015), 3.0) == 0.0)) {
{
{ double x_85018 = (-4.6);
for (; (x_85018 < 4.6); (void)(x_85018 = (x_85018 + 0.5))) {
(void)({ const Value t187612 = B13_85012; ({ const Value t187613[] = {Value(x_85018), Value(y_85016), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t187612, NM(113), SITE(125216), t187613, uint32_t(6)); }); });
} }
(void)({ const Value t187614 = B13_85012; ({ const Value t187615[] = {Value((-4.7)), Value((y_85016 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t187614, NM(113), SITE(125217), t187615, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_85015), 3.0) == 1.0)) {
{
(void)({ const Value t187616 = B13_85012; ({ const Value t187617[] = {listed({listed({Value((-6.0)), Value((y_85016 + 0.32))}), listed({Value(6.0), Value((y_85016 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t187616, NM(49), SITE(125218), t187617, uint32_t(3)); }); });
(void)({ const Value t187618 = B13_85012; ({ const Value t187619[] = {listed({listed({Value((-6.0)), Value((y_85016 + 0.7))}), listed({Value(6.0), Value((y_85016 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t187618, NM(49), SITE(125219), t187619, uint32_t(3)); }); });
for (Walk t187620(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t187620.next();) { Value x_85019 = t187620.now();
(void)({ const Value t187621 = B13_85012; ({ const Value t187622[] = {x_85019, Value(y_85016), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t187621, NM(113), SITE(125220), t187622, uint32_t(5)); }); });
}
}
} else {
{ double j_85020 = 0.0;
for (; (j_85020 < 2.0); (j_85020 = (j_85020 + 1.0))) {
{ double i_85021 = 0.0;
for (; ({ double t187625 = i_85021; (t187625 < (9.0 - j_85020)); }); (i_85021 = (i_85021 + 1.0))) {
{
double x_85022 = ({ double t187626 = ((-5.0) + (i_85021 * 1.1)); (t187626 + (j_85020 * 0.55)); }); double Y_85023 = (y_85016 + (j_85020 * 0.36));
(void)({ const Value t187627 = B13_85012; ({ const Value t187628[] = {listed({listed({Value(x_85022), Value(Y_85023)}), listed({Value((x_85022 - 0.1)), Value((Y_85023 + 0.2))}), listed({Value((x_85022 + 0.1)), Value((Y_85023 + 0.38))}), listed({Value((x_85022 + 0.9)), Value((Y_85023 + 0.38))}), listed({Value((x_85022 + 1.06)), Value((Y_85023 + 0.18))}), listed({Value((x_85022 + 0.94)), Value(Y_85023)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t187627, NM(275), SITE(125221), t187628, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_85013; undefined; });
(void)({ h4_85014; undefined; });
return undefined;
}
// small8 101153
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85533 = c[0]; Value T6_85534 = c[1]; 
(void)({ const double t189108 = 0.9; set(get(K2_85533, NM(160), SITE(126088)), NM(183), Value(t189108), SITE(126089)); t189108; });
return ({ const Value t189109[] = {K2_85533, get(T6_85534, NM(7), SITE(126090)), get(T6_85534, NM(8), SITE(126091)), get(T6_85534, NM(265), SITE(126092)), get(T6_85534, NM(269), SITE(126093))}; call(G.pen5_2707, undefined, t189109, uint32_t(5)); });
}
// stroll 101840
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85804 = c[0]; Value q2_85805 = c[1]; Value T6_85806 = c[2]; 
const Value t189795 = q2_85805; needObject(t189795); Value r_85807 = get(t189795, NM(158), SITE(126489)); double v_85808 = 0.95; double half6_85809 = (14.0 + (12.0 * num(({ const Value t189796[] = {Value(2.0)}; call(r_85807, undefined, t189796, uint32_t(1)); })))); const Value t189800 = listOf(({ const Value t189797[] = {({ Value t189799 = get(K2_85804, NM(154), SITE(126490)); add(t189799, Value((300.0 * num(({ const Value t189798[] = {Value(1.0)}; call(r_85807, undefined, t189798, uint32_t(1)); }))))); }), Value(v_85808), Value(half6_85809)}; call(G.turn2_3373, undefined, t189797, uint32_t(3)); })); Value u_85810 = element(t189800, 0.0); Value dir_85811 = element(t189800, 1.0); double id_85812 = ((num(get(q2_85805, NM(141), SITE(126491))) * 7.0) + 5.0); Value kind3_85813 = ({ Value t189803 = G.STROLL_3378; element(t189803, std::floor(({ Value t189802 = ({ const Value t189801[] = {Value(3.0)}; call(r_85807, undefined, t189801, uint32_t(1)); }); (num(t189802) * num(lengthOf(G.STROLL_3378, SITE(126492)))); }))); }); double k_85814 = (less(({ const Value t189804[] = {Value(4.0)}; call(r_85807, undefined, t189804, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_85815 = add(get(q2_85805, NM(78), SITE(126493)), u_85810); Value D10_85816 = add(X_85815, Value((num(dir_85811) * (1.15 + (0.25 * std::sin(((num(get(K2_85804, NM(154), SITE(126494))) * 0.5) + id_85812))))))); double eat_85817 = (num(({ const Value t189805[] = {Value(std::sin(((num(get(K2_85804, NM(154), SITE(126495))) * 0.31) + id_85812))), Value(0.55), Value(0.8)}; call(G.ease_263, undefined, t189805, uint32_t(3)); })) * 0.8); Value P15_85818 = ({ const Value t189806 = element(G.PACE_1625, kind3_85813); truthy(t189806) ? t189806 : Value((num(get(element(G.BEASTS_1405, kind3_85813), NM(471), SITE(126496))) * 0.85)); }); double m3_85819 = ({ Value t189808 = get(K2_85804, NM(202), SITE(126497)); (num(t189808) / num(({ Value t189807 = get(q2_85805, NM(139), SITE(126498)); add(t189807, get(K2_85804, NM(314), SITE(126499))); }))); });
(void)({ const Value t189809[] = {K2_85804, X_85815, get(q2_85805, NM(139), SITE(126500)), made(SHAPE(2111), {dir_85811, Value(id_85812), ({ const double t189810 = k_85814; truthy(t189810) ? Value(t189810) : ({ 0.0; undefined; }); }), Value(({ double t189812 = (((num(get(K2_85804, NM(154), SITE(126501))) * v_85808) / 0.72) * M_PI); (t189812 / ({ const double t189811 = k_85814; truthy(t189811) ? t189811 : 1.0; })); }))})}; call(G.who_3380, undefined, t189809, uint32_t(4)); });
if (less(({ const Value t189813[] = {Value(5.0)}; call(r_85807, undefined, t189813, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t189814[] = {K2_85804, Value((num(X_85815) - (num(dir_85811) * 1.1))), add(get(q2_85805, NM(139), SITE(126502)), Value(0.3)), made(SHAPE(2112), {dir_85811, Value((id_85812 + 1.0)), Value(((((num(get(K2_85804, NM(154), SITE(126503))) * v_85808) / 0.72) * M_PI) + 1.0))})}; call(G.who_3380, undefined, t189814, uint32_t(4)); });
}
(void)({ double t189816 = (num(get(q2_85805, NM(139), SITE(126504))) - 0.1); f3636(K2_85804, D10_85816, t189816, kind3_85813, id_85812, made(SHAPE(2113), {dir_85811, Value(({ double t189815 = ((num(get(K2_85804, NM(154), SITE(126505))) * v_85808) / num(P15_85818)); (t189815 * G.TAU53_3358); })), Value(eat_85817)})); });
const Value t189817 = K2_85804; needObject(t189817); Value c2_85821 = get(t189817, NM(160), SITE(126506)); Value a2_85822 = listed({({ Value t189820 = ({ const Value t189818 = K2_85804; ({ const Value t189819[] = {X_85815, get(q2_85805, NM(139), SITE(126507))}; invoke(t189818, NM(323), SITE(126508), t189819, uint32_t(2)); }); }); add(t189820, Value(((num(dir_85811) * 0.14) * m3_85819))); }), Value(({ Value t189822 = f14074(X_85815, K2_85804, q2_85805); (num(t189822) - ((0.86 * m3_85819) * ({ const double t189821 = k_85814; truthy(t189821) ? t189821 : 1.0; }))); }))}); Value b_85823 = listed({({ Value t189825 = ({ const Value t189823 = K2_85804; ({ const Value t189824[] = {D10_85816, get(q2_85805, NM(139), SITE(126509))}; invoke(t189823, NM(323), SITE(126510), t189824, uint32_t(2)); }); }); add(t189825, Value(((num(dir_85811) * 0.12) * m3_85819))); }), Value(({ Value t189826 = f14074(D10_85816, K2_85804, q2_85805); (num(t189826) - ((num(get(element(G.BEASTS_1405, kind3_85813), NM(471), SITE(126511))) * 0.8) * m3_85819)); }))});
(void)({ const Value t189827 = c2_85821; invoke(t189827, NM(180), SITE(126512), nullptr, uint32_t(0)); });
(void)({ const Value t189828 = c2_85821; ({ Arr* t189829 = array(1); spread(t189829, a2_85822); const Value t189829r = invoke(t189828, NM(187), SITE(126513), t189829->a, uint32_t(t189829->n)); keep(t189829); t189829r; }); });
(void)({ const Value t189830 = c2_85821; ({ Arr* t189831 = array(3); t189831->push(Value((num(({ Value t189832 = element(a2_85822, 0.0); add(t189832, element(b_85823, 0.0)); })) / 2.0))); t189831->push(Value((({ Value t189833 = element(a2_85822, 1.0); Jmax(num(t189833), num(element(b_85823, 1.0))); }) + (0.08 * m3_85819)))); spread(t189831, b_85823); const Value t189831r = invoke(t189830, NM(243), SITE(126514), t189831->a, uint32_t(t189831->n)); keep(t189831); t189831r; }); });
(void)({ const Value t189840 = ({ const Value t189834 = K2_85804; ({ const Value t189835[] = {({ const Value t189836 = K2_85804; ({ const Value t189837[] = {({ const Value t189838 = get(K2_85804, NM(192), SITE(126515)); ({ const Value t189839[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t189838, NM(297), SITE(126516), t189839, uint32_t(1)); }); }), get(get(K2_85804, NM(192), SITE(126517)), NM(79), SITE(126518)), Value(0.2)}; invoke(t189836, NM(264), SITE(126519), t189837, uint32_t(3)); }); })}; invoke(t189834, NM(263), SITE(126520), t189835, uint32_t(1)); }); }); set(c2_85821, NM(179), t189840, SITE(126521)); t189840; });
(void)({ const double t189841 = Jmax(0.9, (0.02 * m3_85819)); set(c2_85821, NM(183), Value(t189841), SITE(126522)); t189841; });
(void)({ const Value t189842 = c2_85821; invoke(t189842, NM(184), SITE(126523), nullptr, uint32_t(0)); });
(void)({ T6_85806; undefined; });
return undefined;
}
// polar 102148
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value X_85974 = c[0]; Value z_85975 = c[1]; Value base11_85976 = c[2]; Value k_85977 = c[3]; Value sd_85978 = c[4]; 
Value n3_85979 = ({ const Value t190219[] = {sd_85978, k_85977, X_85974, Value(((num(z_85975) * 0.42) + 230.0)), Value(((num(z_85975) * 0.15) + 70.0)), Value(((num(z_85975) * 0.05) + 22.0))}; call(G.N33_3399, undefined, t190219, uint32_t(6)); }); double r_85980 = (1.0 - std::fabs(num(({ const Value t190220[] = {sd_85978, add(k_85977, Value(120.0)), Value((num(X_85974) / ((num(z_85975) * 0.4) + 300.0)))}; call(G.noise_265, undefined, t190220, uint32_t(3)); })))); Value far8_85981 = ({ const Value t190221[] = {z_85975, Value(700.0), Value(3000.0)}; call(G.ease_263, undefined, t190221, uint32_t(3)); });
return Value(({ double t190238 = ({ double t190232 = ({ double t190226 = ({ double t190225 = (num(base11_85976) - 0.5); (t190225 - ({ double t190224 = (11.0 * num(({ const Value t190222[] = {z_85975, Value(62.0), Value(230.0)}; call(G.ease_263, undefined, t190222, uint32_t(3)); }))); (t190224 * (1.0 - num(({ const Value t190223[] = {z_85975, Value(500.0), Value(1400.0)}; call(G.ease_263, undefined, t190223, uint32_t(3)); })))); })); }); (t190226 + (Jmin(5.0, (num(z_85975) * 0.013)) * num(n3_85979))); }); (t190232 + ({ double t190231 = ((({ double t190228 = (1.0 - num(far8_85981)); (t190228 * num(({ const Value t190227[] = {z_85975, Value(200.0), Value(480.0)}; call(G.ease_263, undefined, t190227, uint32_t(3)); }))); }) * num(z_85975)) * 0.06); (t190231 * num(({ const Value t190229[] = {({ const Value t190230[] = {sd_85978, add(k_85977, Value(260.0)), Value((num(X_85974) / ((num(z_85975) * 0.5) + 500.0)))}; call(G.noise_265, undefined, t190230, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_263, undefined, t190229, uint32_t(3)); }))); })); }); (t190238 + (num(far8_85981) * ({ double t190237 = (num(z_85975) * 0.02); (t190237 + ({ double t190236 = ((num(({ const Value t190233[] = {z_85975}; call(G.upTo_3403, undefined, t190233, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_85980) * r_85980))); (t190236 * num(({ const Value t190234[] = {({ const Value t190235[] = {add(n3_85979, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_263, undefined, t190235, uint32_t(3)); })}; call(G.S12_3400, undefined, t190234, uint32_t(1)); }))); })); }))); }));
}
// function 102378
Value w14111(const Call& c) { Globals& G = *now_; (void)c;     Value o_86006 = c[0]; Value w_86007 = c[1]; Value s2_86008 = c[2]; 
for (Walk t190261(G.NONE3_3414); t190261.next();) { Value k_86009 = t190261.now();
if (equal(Value(kindOf(element(o_86006, k_86009))), TX(1863))) {
(void)({ const double t190262 = 0.0; put(o_86006, k_86009, Value(t190262)); t190262; });
}
}
(void)({ const bool t190263 = false; set(o_86006, NM(273), Value(t190263), SITE(126787)); t190263; });
(void)({ const double t190264 = 4000000.0; set(o_86006, NM(205), Value(t190264), SITE(126788)); t190264; });
(void)({ const Value t190266 = ({ const Value t190265[] = {w_86007, s2_86008}; call(G.roofOver_3141, undefined, t190265, uint32_t(2)); }); set(o_86006, NM(279), t190266, SITE(126789)); t190266; });
(void)({ const bool t190267 = !!truthy(get(o_86006, NM(279), SITE(126790))); set(o_86006, NM(531), Value(t190267), SITE(126791)); t190267; });
return undefined;
}
// trees 104827
Value w14275(const Call& c) { (void)c;     Value K2_86839 = c[0]; Value P15_86840 = c[1]; Value l_86841 = c[2]; Value seed2_86842 = c[3]; 
return ({ const Value t191604 = l_86841; ({ const Value t191605[] = {Value(function(w14276, "", 2, {K2_86839, P15_86840, seed2_86842}, 2))}; invoke(t191604, NM(21), SITE(127405), t191605, uint32_t(1)); }); });
}
// function 105684
Value w14298(const Call& c) { (void)c;     Value a2_87037 = c[0]; 
return listed({listed({a2_87037, Value(2.0)}), listed({a2_87037, Value(17.0)})});
}
// function 105761
Value w14310(const Call& c) { (void)c;   const double dir_87097 = num(c.fn->held_()[0]);  Value __87100 = c[0]; Value e_87101 = c[1]; 
return f14309(Value((num(e_87101) / 12.0)), dir_87097);
}
// busstop 106773
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87749 = c[0]; Value q2_87750 = c[1]; Value T6_87751 = c[2]; 
Value P15_87752 = ({ const Value t194167[] = {K2_87749, T6_87751}; call(G.at10_3582, undefined, t194167, uint32_t(2)); }); Value f3_87753 = ({ const Value t194168[] = {K2_87749}; call(G.near6_2704, undefined, t194168, uint32_t(1)); }); bool hut8_87754 = (less(({ const Value t194169 = T6_87751; ({ const Value t194170[] = {Value(1.0)}; invoke(t194169, NM(158), SITE(128733), t194170, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_87750, NM(139), SITE(128734)), Value(52.0), 0));
(void)({ const Value t194171 = P15_87752; ({ const Value t194172[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t194173[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_87753, undefined, t194173, uint32_t(1)); })}; invoke(t194171, NM(275), SITE(128735), t194172, uint32_t(2)); }); });
(void)({ const Value t194174 = P15_87752; ({ const Value t194175[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t194176[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_87753, undefined, t194176, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_87752, NM(265), SITE(128736))))))}; invoke(t194174, NM(276), SITE(128737), t194175, uint32_t(3)); }); });
(void)({ const Value t194177 = P15_87752; ({ const Value t194178[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t194179[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_87753, undefined, t194179, uint32_t(1)); })}; invoke(t194177, NM(262), SITE(128738), t194178, uint32_t(4)); }); });
(void)({ const Value t194180 = P15_87752; ({ const Value t194181[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t194182[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_87753, undefined, t194182, uint32_t(1)); }), Value(false)}; invoke(t194180, NM(262), SITE(128739), t194181, uint32_t(5)); }); });
(void)({ const Value t194183 = P15_87752; ({ const Value t194184[] = {TX(9058), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t194185[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_87753, undefined, t194185, uint32_t(1)); })}; invoke(t194183, NM(39), SITE(128740), t194184, uint32_t(5)); }); });
(void)({ const Value t194186 = P15_87752; ({ const Value t194187[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t194188[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_87753, undefined, t194188, uint32_t(1)); })}; invoke(t194186, NM(113), SITE(128741), t194187, uint32_t(5)); }); });
if (hut8_87754) {
{
(void)({ const Value t194189 = P15_87752; ({ const Value t194190[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t194191[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_87753, undefined, t194191, uint32_t(1)); })}; invoke(t194189, NM(113), SITE(128742), t194190, uint32_t(5)); }); });
(void)({ const Value t194192 = P15_87752; ({ const Value t194193[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t194194[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_87753, undefined, t194194, uint32_t(1)); }), Value(false)}; invoke(t194192, NM(113), SITE(128743), t194193, uint32_t(6)); }); });
(void)({ const Value t194195 = P15_87752; ({ const Value t194196[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t194197[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_87753, undefined, t194197, uint32_t(1)); })}; invoke(t194195, NM(113), SITE(128744), t194196, uint32_t(5)); }); });
(void)({ const Value t194198 = P15_87752; ({ const Value t194199[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t194200[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_87753, undefined, t194200, uint32_t(1)); })}; invoke(t194198, NM(275), SITE(128745), t194199, uint32_t(2)); }); });
}
} else {
(void)({ const Value t194201 = P15_87752; ({ const Value t194202[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t194203[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_87753, undefined, t194203, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_87752, NM(265), SITE(128746))))))}; invoke(t194201, NM(276), SITE(128747), t194202, uint32_t(3)); }); });
}
Value t_87755 = ({ const Value t194204[] = {K2_87749}; call(G.hourOf_3425, undefined, t194204, uint32_t(1)); });
if (((less(t_87755, Value(5.5), 1) && less(t_87755, Value(22.0), 0)) && less(({ const Value t194205 = T6_87751; ({ const Value t194206[] = {Value(2.0)}; invoke(t194205, NM(158), SITE(128748), t194206, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t194207 = K2_87749; ({ const Value t194208[] = {add(get(q2_87750, NM(78), SITE(128749)), Value(0.4)), Value((num(get(q2_87750, NM(139), SITE(128750))) - 0.1)), ({ Obj* t194209 = object(3); copyInto(t194209, ({ const Value t194210 = K2_87749; ({ const Value t194211[] = {get(q2_87750, NM(141), SITE(128751))}; invoke(t194210, NM(379), SITE(128752), t194211, uint32_t(1)); }); })); t194209->put(NM(144), TX(1224)); t194209->put(NM(145), Value((-1.0))); Value{t194209}; })}; invoke(t194207, NM(157), SITE(128753), t194208, uint32_t(3)); }); });
}
return undefined;
}
// function 107139
Value w14443(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_88036 = c.fn->held_()[0]; const Value q2_88037 = c.fn->held_()[1]; const Value T6_88038 = c.fn->held_()[2];  Value X_88040 = c[0]; Value j_88041 = c[1]; Value dir_88042 = c[2]; Value u_88043 = c[3]; 
(void)({ Value t195017 = get(q2_88037, NM(139), SITE(129236)); Value t195018 = add(Value((num(get(q2_88037, NM(141), SITE(129237))) * 3.0)), j_88041); f3947(K2_88036, X_88040, t195017, t195018, made(SHAPE(2139), {Value(1.0), Value(double(i32(num(j_88041)) & i32(1.0))), dir_88042, add(Value((num(({ const Value t195016[] = {u_88043}; call(G.step3_3587, undefined, t195016, uint32_t(1)); })) * 1.2)), j_88041)})); });
Value P15_88044 = ({ const Value t195019[] = {K2_88036, ({ const Value t195020 = K2_88036; ({ const Value t195021[] = {X_88040, get(q2_88037, NM(139), SITE(129238))}; invoke(t195020, NM(323), SITE(129239), t195021, uint32_t(2)); }); }), ({ const Value t195022 = K2_88036; ({ const Value t195023[] = {({ const Value t195024 = get(K2_88036, NM(150), SITE(129240)); ({ const Value t195025[] = {X_88040}; invoke(t195024, NM(42), SITE(129241), t195025, uint32_t(1)); }); }), get(q2_88037, NM(139), SITE(129242))}; invoke(t195022, NM(324), SITE(129243), t195023, uint32_t(2)); }); }), get(T6_88038, NM(265), SITE(129244)), get(T6_88038, NM(269), SITE(129245)), dir_88042}; call(G.pen6_3427, undefined, t195019, uint32_t(6)); });
if (less(get(get(K2_88036, NM(151), SITE(129246)), NM(135), SITE(129247)), Value(12.0), 0)) {
(void)({ const Value t195026 = P15_88044; ({ const Value t195027[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t195029 = ({ const Value t195028[] = {K2_88036}; call(G.near6_2704, undefined, t195028, uint32_t(1)); }); ({ const Value t195030[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t195029, undefined, t195030, uint32_t(1)); }); }), Value(false)}; invoke(t195026, NM(275), SITE(129248), t195027, uint32_t(3)); }); });
}
if (!truthy(j_88041)) {
{
(void)({ const Value t195031 = P15_88044; ({ const Value t195032[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t195034 = ({ const Value t195033[] = {K2_88036}; call(G.near6_2704, undefined, t195033, uint32_t(1)); }); ({ const Value t195035[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t195034, undefined, t195035, uint32_t(1)); }); })}; invoke(t195031, NM(113), SITE(129249), t195032, uint32_t(5)); }); });
}
}
return undefined;
}
// koi 107207
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88079 = c[0]; Value q2_88080 = c[1]; Value T6_88081 = c[2]; 
(void)({ Value t195200 = ({ const Value t195198[] = {K2_88079, T6_88081}; call(G.at10_3582, undefined, t195198, uint32_t(2)); }); f3928(K2_88079, t195200, 0.0, 8.0, ({ const Value t195199[] = {get(q2_88080, NM(141), SITE(129331)), Value(90.0)}; call(G.mod2_3490, undefined, t195199, uint32_t(2)); })); });
return undefined;
}
// one9 107297
Value f14462(Value X_88150, Value d_88151, Value u_88152, Value K2_88146, Value q2_88147, Value T6_88148) { Globals& G = *now_; 
Value P15_88153 = ({ const Value t195401[] = {K2_88146, ({ const Value t195402 = K2_88146; ({ const Value t195403[] = {X_88150, get(q2_88147, NM(139), SITE(129470))}; invoke(t195402, NM(323), SITE(129471), t195403, uint32_t(2)); }); }), ({ const Value t195404 = K2_88146; ({ const Value t195405[] = {({ const Value t195406 = get(K2_88146, NM(150), SITE(129472)); ({ const Value t195407[] = {X_88150}; invoke(t195406, NM(42), SITE(129473), t195407, uint32_t(1)); }); }), get(q2_88147, NM(139), SITE(129474))}; invoke(t195404, NM(324), SITE(129475), t195405, uint32_t(2)); }); }), get(T6_88148, NM(265), SITE(129476)), get(T6_88148, NM(269), SITE(129477)), d_88151}; call(G.pen6_3427, undefined, t195401, uint32_t(6)); }); Value f3_88154 = ({ const Value t195408[] = {K2_88146}; call(G.near6_2704, undefined, t195408, uint32_t(1)); }); const Value t195409 = K2_88146; needObject(t195409); Value c2_88155 = get(t195409, NM(160), SITE(129478));
(void)({ const double t195410 = 0.9; set(c2_88155, NM(183), Value(t195410), SITE(129479)); t195410; });
(void)({ const Value t195411 = P15_88153; ({ const Value t195412[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t195413[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_88154, undefined, t195413, uint32_t(1)); })}; invoke(t195411, NM(522), SITE(129480), t195412, uint32_t(2)); }); });
(void)({ const Value t195414 = P15_88153; ({ const Value t195415[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t195416[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_88154, undefined, t195416, uint32_t(1)); })}; invoke(t195414, NM(113), SITE(129481), t195415, uint32_t(5)); }); });
(void)({ const Value t195417 = get(K2_88146, NM(160), SITE(129482)); invoke(t195417, NM(35), SITE(129483), nullptr, uint32_t(0)); });
(void)({ const Value t195418 = get(K2_88146, NM(160), SITE(129484)); ({ const Value t195419[] = {Value(0.0), Value(((-0.5) * num(get(T6_88148, NM(265), SITE(129485)))))}; invoke(t195418, NM(201), SITE(129486), t195419, uint32_t(2)); }); });
(void)({ const Value t195420 = K2_88146; ({ const Value t195421[] = {Value((num(X_88150) - (num(d_88151) * 0.62))), get(q2_88147, NM(139), SITE(129487)), ({ Obj* t195422 = object(5); copyInto(t195422, ({ const Value t195423 = K2_88146; ({ const Value t195424[] = {get(q2_88147, NM(141), SITE(129488))}; invoke(t195423, NM(379), SITE(129489), t195424, uint32_t(1)); }); })); t195422->put(NM(92), ({ const Value t195425[] = {({ Value t195427 = G.SILK2_3584; element(t195427, ({ const Value t195426[] = {get(q2_88147, NM(141), SITE(129490)), Value(6.0)}; call(G.mod2_3490, undefined, t195426, uint32_t(2)); })); })}; call(G.hex5_3583, undefined, t195425, uint32_t(1)); })); t195422->put(NM(98), ({ const Value t195428[] = {({ Value t195430 = G.SILK2_3584; element(t195430, ({ const Value t195429[] = {get(q2_88147, NM(141), SITE(129491)), Value(6.0)}; call(G.mod2_3490, undefined, t195429, uint32_t(2)); })); })}; call(G.hex5_3583, undefined, t195428, uint32_t(1)); })); t195422->put(NM(144), TX(1224)); t195422->put(NM(145), d_88151); Value{t195422}; })}; invoke(t195420, NM(157), SITE(129492), t195421, uint32_t(3)); }); });
(void)({ const Value t195431 = get(K2_88146, NM(160), SITE(129493)); invoke(t195431, NM(40), SITE(129494), nullptr, uint32_t(0)); });
(void)({ const Value t195433 = ({ const Value t195432[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_88154, undefined, t195432, uint32_t(1)); }); set(c2_88155, NM(179), t195433, SITE(129495)); t195433; });
(void)({ const double t195434 = Jmax(1.2, (0.07 * num(get(P15_88153, NM(265), SITE(129496))))); set(c2_88155, NM(183), Value(t195434), SITE(129497)); t195434; });
(void)({ const Value t195435 = c2_88155; invoke(t195435, NM(180), SITE(129498), nullptr, uint32_t(0)); });
(void)({ const Value t195436 = c2_88155; ({ const Value t195437[] = {({ const Value t195438 = P15_88153; ({ const Value t195439[] = {Value((-0.85))}; invoke(t195438, NM(114), SITE(129499), t195439, uint32_t(1)); }); }), ({ const Value t195440 = P15_88153; ({ const Value t195441[] = {Value(0.55)}; invoke(t195440, NM(271), SITE(129500), t195441, uint32_t(1)); }); }), Value((0.55 * num(get(P15_88153, NM(265), SITE(129501))))), Value(0.0), Value(G.TAU54_3415)}; invoke(t195436, NM(196), SITE(129502), t195437, uint32_t(5)); }); });
{ double e_88156 = 0.0;
for (; (e_88156 < 4.0); (e_88156 = (e_88156 + 1.0))) {
{
double a2_88157 = ({ double t195443 = ((num(u_88152) / 0.55) * num(d_88151)); (t195443 + ((e_88156 * M_PI) / 4.0)); });
(void)({ const Value t195444 = c2_88155; ({ const Value t195445[] = {({ Value t195448 = ({ const Value t195446 = P15_88153; ({ const Value t195447[] = {Value((-0.85))}; invoke(t195446, NM(114), SITE(129503), t195447, uint32_t(1)); }); }); add(t195448, Value(((std::cos(a2_88157) * 0.55) * num(get(P15_88153, NM(265), SITE(129504)))))); }), ({ Value t195451 = ({ const Value t195449 = P15_88153; ({ const Value t195450[] = {Value(0.55)}; invoke(t195449, NM(271), SITE(129505), t195450, uint32_t(1)); }); }); add(t195451, Value(((std::sin(a2_88157) * 0.55) * num(get(P15_88153, NM(265), SITE(129506)))))); })}; invoke(t195444, NM(187), SITE(129507), t195445, uint32_t(2)); }); });
(void)({ const Value t195452 = c2_88155; ({ const Value t195453[] = {Value(({ Value t195456 = ({ const Value t195454 = P15_88153; ({ const Value t195455[] = {Value((-0.85))}; invoke(t195454, NM(114), SITE(129508), t195455, uint32_t(1)); }); }); (num(t195456) - ((std::cos(a2_88157) * 0.55) * num(get(P15_88153, NM(265), SITE(129509))))); })), Value(({ Value t195459 = ({ const Value t195457 = P15_88153; ({ const Value t195458[] = {Value(0.55)}; invoke(t195457, NM(271), SITE(129510), t195458, uint32_t(1)); }); }); (num(t195459) - ((std::sin(a2_88157) * 0.55) * num(get(P15_88153, NM(265), SITE(129511))))); }))}; invoke(t195452, NM(186), SITE(129512), t195453, uint32_t(2)); }); });
}
} }
(void)({ const Value t195460 = c2_88155; invoke(t195460, NM(184), SITE(129513), nullptr, uint32_t(0)); });
(void)({ const Value t195461 = P15_88153; ({ const Value t195462[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t195463[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_88154, undefined, t195463, uint32_t(1)); }), Value(1.8)}; invoke(t195461, NM(276), SITE(129514), t195462, uint32_t(3)); }); });
(void)({ const Value t195464 = K2_88146; ({ const Value t195465[] = {add(X_88150, Value((num(d_88151) * 1.2))), get(q2_88147, NM(139), SITE(129515)), ({ Obj* t195466 = object(8); copyInto(t195466, ({ const Value t195467 = K2_88146; ({ const Value t195468[] = {add(get(q2_88147, NM(141), SITE(129516)), Value(1.0))}; invoke(t195467, NM(379), SITE(129517), t195468, uint32_t(1)); }); })); t195466->put(NM(92), TX(9115)); t195466->put(NM(98), TX(8211)); t195466->put(NM(104), Value(2.0)); t195466->put(NM(105), TX(9116)); t195466->put(NM(145), d_88151); t195466->put(NM(142), Value(((num(u_88152) / 0.9) * M_PI))); t195466->put(NM(362), Value(1.0)); Value{t195466}; })}; invoke(t195464, NM(157), SITE(129518), t195465, uint32_t(3)); }); });
return undefined;
}
Value w14462(const Call& c) { (void)c; const Value K2_88146 = c.fn->held_()[0]; const Value q2_88147 = c.fn->held_()[1]; const Value T6_88148 = c.fn->held_()[2]; return Value(f14462(c[0], c[1], c[2], K2_88146, q2_88147, T6_88148)); }
// function 108178
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value e_88670 = c[0]; 
return ({ const Value t196600 = ({ const Value t196598[] = {e_88670}; call(G.night8_3625, undefined, t196598, uint32_t(1)); }); !truthy(t196600) ? t196600 : ({ const Value t196599[] = {e_88670}; call(G.dry4_3629, undefined, t196599, uint32_t(1)); }); });
}
// function 109195
Value w14620(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_88907 = c[0]; 
if (less(get(self, NM(1024), SITE(130440)), Value(0.02), 1)) {
(void)({ const double t197137 = ({ Value t197136 = ({ const Value t197135 = get(o_88907, NM(1024), SITE(130441)); truthy(t197135) ? t197135 : Value(0.0); }); Jmax(num(t197136), num(get(self, NM(1024), SITE(130442)))); }); set(o_88907, NM(1024), Value(t197137), SITE(130443)); t197137; });
}
return undefined;
}
// mixc6 110349
Value w14695(const Call& c) { (void)c;     Value a2_89191 = c[0]; Value b_89192 = c[1]; Value t_89193 = c[2]; 
return listed({({ Value t197566 = element(a2_89191, 0.0); add(t197566, Value((({ Value t197565 = element(b_89192, 0.0); (num(t197565) - num(element(a2_89191, 0.0))); }) * num(t_89193)))); }), ({ Value t197568 = element(a2_89191, 1.0); add(t197568, Value((({ Value t197567 = element(b_89192, 1.0); (num(t197567) - num(element(a2_89191, 1.0))); }) * num(t_89193)))); }), ({ Value t197570 = element(a2_89191, 2.0); add(t197570, Value((({ Value t197569 = element(b_89192, 2.0); (num(t197569) - num(element(a2_89191, 2.0))); }) * num(t_89193)))); })});
}
// spread2 110396
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89229 = c[0]; Value p_89230 = c[1]; Value o_89231 = c[2]; Value step5_89232 = c[3]; Value f3_89233 = c[4]; 
if (truthy(get(p_89230, NM(1811), SITE(130875)))) {
{
Value a2_89235 = ({ const Value t197623 = get(sc_89229, NM(153), SITE(130876)); ({ const Value t197624[] = {Value((num(get(p_89230, NM(1812), SITE(130877))) - num(step5_89232))), o_89231, Value(0.0), Value(0.0)}; invoke(t197623, NM(1005), SITE(130878), t197624, uint32_t(4)); }); }); Value x_89236 = element(a2_89235, 0.0); Value z_89237 = element(a2_89235, 2.0); Value b2_89238 = ({ const Value t197625 = get(sc_89229, NM(153), SITE(130879)); ({ const Value t197626[] = {add(get(p_89230, NM(1812), SITE(130880)), step5_89232), o_89231, Value(0.0), Value(0.0)}; invoke(t197625, NM(1005), SITE(130881), t197626, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t197628 = ({ double t197627 = (num(element(b2_89238, 0.0)) - num(x_89236)); Jhypot(t197627, (num(element(b2_89238, 2.0)) - num(z_89237))); }); (t197628 / (2.0 * num(step5_89232))); })));
}
}
Value b_89234 = ({ const Value t197629[] = {p_89230, o_89231}; call(G.bow2_3681, undefined, t197629, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t197633 = ({ Value t197632 = ({ Value t197630 = element(f3_89233, 0.0); add(t197630, Value((num(element(f3_89233, 2.0)) * num(b_89234)))); }); Jhypot(num(t197632), num(({ Value t197631 = element(f3_89233, 1.0); add(t197631, Value((num(element(f3_89233, 3.0)) * num(b_89234)))); }))); }); (t197633 / (2.0 * num(step5_89232))); })));
}
// wheels2 111757
Value f14832(double h4_89996, Value L5_89990, double near14_89998, Value m3_89995, Value U2_89993, Value V5_89994) { Globals& G = *now_; 
for (Walk t198818(listed({Value(((-h4_89996) * 0.64)), Value((h4_89996 * 0.64))})); t198818.next();) { Value u_90039 = t198818.now();
(void)({ double t198819 = (num(u_90039) - 1.5); Value t198820 = add(u_90039, Value(1.5)); f14830(Value(t198819), t198820, 0.0, 1.0, 1.05, G.DARK9_3824, MISSING, MISSING, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994); });
}
(void)f14830(Value(((-h4_89996) * 0.9)), Value((h4_89996 * 0.9)), 0.55, 1.0, 1.2, f14828(G.DARK9_3824, 0.8), MISSING, MISSING, L5_89990, near14_89998, m3_89995, U2_89993, V5_89994);
return undefined;
}
// mixc7 111908
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90107 = c[0]; Value b_90108 = c[1]; Value t_90109 = c[2]; 
return listed({({ const Value t198834[] = {element(a2_90107, 0.0), element(b_90108, 0.0), t_90109}; call(G.mix3_261, undefined, t198834, uint32_t(3)); }), ({ const Value t198835[] = {element(a2_90107, 1.0), element(b_90108, 1.0), t_90109}; call(G.mix3_261, undefined, t198835, uint32_t(3)); }), ({ const Value t198836[] = {element(a2_90107, 2.0), element(b_90108, 2.0), t_90109}; call(G.mix3_261, undefined, t198836, uint32_t(3)); })});
}
// seamOn 112430
Value w14849(const Call& c) { (void)c;     Value f3_90137 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_90137)))));
}
// function 113949
Value w15031(const Call& c) { (void)c;     Value i_91075 = c[0]; 
return Value((equal(get(i_91075, NM(57), SITE(132552)), TX(41)) || (equal(get(i_91075, NM(57), SITE(132553)), TX(42)) && ({ Value t200430 = get(i_91075, NM(137), SITE(132554)); !equal(t200430, ({ 0.0; undefined; })); }))));
}
// beside3 115496
Value w15231(const Call& c) { Globals& G = *now_; (void)c;     Value p_91997 = c[0]; Value l_91998 = c[1]; 
double g_91999 = 1000000000.0; double y02_92000 = 1000000000.0; double y12_92001 = (-1000000000.0);
for (Walk t201681(p_91997); t201681.next();) { Value q2_92002 = t201681.now();
{
(void)(y02_92000 = ({ double t201682 = y02_92000; Jmin(t201682, num(element(q2_92002, 1.0))); }));
(void)(y12_92001 = ({ double t201683 = y12_92001; Jmax(t201683, num(element(q2_92002, 1.0))); }));
}
}
{ double e_92003 = 0.0;
for (; (e_92003 < 4.0); (e_92003 = (e_92003 + 1.0))) {
{
Value s2_92004 = ({ const Value t201685[] = {p_91997, ({ const Value t201686[] = {({ const Value t201687[] = {element(l_91998, 1.0), element(l_91998, 3.0), Value((e_92003 / 3.0))}; call(G.mix3_261, undefined, t201687, uint32_t(3)); }), Value((y02_92000 + 0.01)), Value((y12_92001 - 0.01))}; call(G.clamp4_260, undefined, t201686, uint32_t(3)); })}; call(G.span5_3954, undefined, t201685, uint32_t(2)); });
if (truthy(s2_92004)) {
(void)(g_91999 = ({ double t201695 = g_91999; Jmin(t201695, ({ double t201694 = ({ double t201690 = ({ Value t201688 = element(s2_92004, 0.0); (num(t201688) - num(element(l_91998, 2.0))); }); Jmax(Jmax(0.0, t201690), ({ Value t201689 = element(l_91998, 0.0); (num(t201689) - num(element(s2_92004, 1.0))); })); }); Jhypot(t201694, ({ double t201693 = ({ double t201691 = y02_92000; (t201691 - num(element(l_91998, 3.0))); }); Jmax(Jmax(0.0, t201693), ({ Value t201692 = element(l_91998, 1.0); (num(t201692) - y12_92001); })); })); })); }));
}
}
} }
return Value(g_91999);
}
// helper 116081
Value w15259(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_7741;
}
// step 116219
Value w15275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_92053 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_92059 = c[0]; Value pos_92060 = c[1]; Value phase2_92061 = c[2]; 
if ((less(pos_92060, Value((num(get(self, NM(1269), SITE(133697))) - 3.0)), 0) || less(phase2_92061, get(self, NM(2814), SITE(133698)), 0))) {
(void)({ const Value t201780 = self; invoke(t201780, NM(1089), SITE(133699), nullptr, uint32_t(0)); });
}
(void)({ const Value t201781 = pos_92060; set(self, NM(1269), t201781, SITE(133700)); t201781; });
(void)({ const Value t201782 = phase2_92061; set(self, NM(2814), t201782, SITE(133701)); t201782; });
(void)({ const Value t201783 = self; const Value t201785 = get(t201783, NM(153), SITE(133702)); const Value t201786 = add(t201785, dt_92059); set(t201783, NM(153), t201786, SITE(133703)); t201786; });
Value what_92062 = ({ const Value t201788 = ({ const Value t201787[] = {pos_92060, phase2_92061}; call(G.call_4006, undefined, t201787, uint32_t(2)); }); set(self, NM(116), t201788, SITE(133704)); t201788; }); Value Q6_92064 = ({ const Value t201789 = _Helper_92053->v; ({ const Value t201790[] = {what_92062, get(self, NM(153), SITE(133705)), pos_92060}; invoke(t201789, NM(539), SITE(133706), t201790, uint32_t(3)); }); }); Value P15_92065 = ({ const Value t201792 = self; Value t201791 = get(t201792, NM(832), SITE(133707)); if (!truthy(t201791)) { t201791 = Q6_92064; set(t201792, NM(832), t201791, SITE(133708)); } t201791; });
(void)({ const Value t201793 = get(Q6_92064, NM(202), SITE(133709)); set(self, NM(202), t201793, SITE(133710)); t201793; });
(void)({ const Value t201799 = made(SHAPE(2189), {({ const Value t201794 = listed({Value(0.0), Value(1.0)}); ({ const Value t201795[] = {Value(function(w15277, "", 1, {P15_92065, Q6_92064, dt_92059}, 2))}; invoke(t201794, NM(16), SITE(133711), t201795, uint32_t(1)); }); }), ({ const Value t201796 = listed({Value(0.0), Value(1.0)}); ({ const Value t201797[] = {Value(function(w15278, "", 1, {P15_92065, Q6_92064, dt_92059}, 2))}; invoke(t201796, NM(16), SITE(133712), t201797, uint32_t(1)); }); }), ({ const Value t201798[] = {get(P15_92065, NM(248), SITE(133713)), get(Q6_92064, NM(248), SITE(133714)), Value(f15276(8.0, dt_92059))}; call(G.mix8_3997, undefined, t201798, uint32_t(3)); })}); set(self, NM(832), t201799, SITE(133715)); t201799; });
bool flee_92066 = less(pos_92060, Value((num(get(self, NM(78), SITE(133716))) - 1.9)), 1); double so_92067 = ((equal(what_92062, TX(2552)) || flee_92066) ? 2.75 : 1.5); double ss_92068 = Jmax(3.4, num(add(pos_92060, Value(2.9)))); Value mo_92069 = ({ const Value t201800[] = {Value((so_92067 - num(get(self, NM(143), SITE(133717))))), Value(((-1.5) * num(dt_92059))), Value(((flee_92066 ? 3.4 : 1.5) * num(dt_92059)))}; call(G.clamp12_3996, undefined, t201800, uint32_t(3)); }); Value ms_92070 = ({ const Value t201801[] = {Value((ss_92068 - num(get(self, NM(78), SITE(133718))))), Value(((-1.2) * num(dt_92059))), Value((1.8 * num(dt_92059)))}; call(G.clamp12_3996, undefined, t201801, uint32_t(3)); });
(void)({ const Value t201802 = self; const Value t201804 = get(t201802, NM(143), SITE(133719)); const Value t201805 = add(t201804, mo_92069); set(t201802, NM(143), t201805, SITE(133720)); t201805; });
(void)({ const Value t201806 = self; const Value t201808 = get(t201806, NM(78), SITE(133721)); const Value t201809 = add(t201808, ms_92070); set(t201806, NM(78), t201809, SITE(133722)); t201809; });
(void)({ const Value t201812 = (((std::fabs(num(mo_92069)) + std::fabs(num(ms_92070))) > (0.3 * num(dt_92059))) ? ({ Value t201811 = ({ const Value t201810 = get(self, NM(142), SITE(133723)); truthy(t201810) ? t201810 : Value(0.0); }); add(t201811, Value((num(dt_92059) * 8.5))); }) : Value(0.0)); set(self, NM(142), t201812, SITE(133724)); t201812; });
(void)({ const bool t201813 = (std::fabs(num(mo_92069)) > (0.3 * num(dt_92059))); set(self, NM(115), Value(t201813), SITE(133725)); t201813; });
return undefined;
}
// function 118537
Value w15404(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_92609 = c.fn->held_()[0]; const Value D10_92610 = c.fn->held_()[1]; const Value k_92604 = c.fn->held_()[2]; const double n3_92611 = num(c.fn->held_()[3]);  Value s2_92617 = c[0]; Value i_92618 = c[1]; 
return made(SHAPE(2201), {s2_92617, out10_92609, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D10_92610, (equal(D10_92610, G.DALED_4132) ? ({ const Value t203147 = self; ({ const Value t203148[] = {s2_92617, k_92604}; invoke(t203147, NM(1958), SITE(134684), t203148, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D10_92610, G.DALED_4132) && ((!truthy(i_92618) && !truthy(({ const Value t203149 = self; ({ const Value t203150[] = {Value((num(k_92604) - 1.0))}; invoke(t203149, NM(1783), SITE(134685), t203150, uint32_t(1)); }); }))) || (equal(i_92618, Value(n3_92611)) && !truthy(({ const Value t203151 = self; ({ const Value t203152[] = {add(k_92604, Value(1.0))}; invoke(t203151, NM(1783), SITE(134686), t203152, uint32_t(1)); }); }))))))});
}
// rowAt 118558
Value w15406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92623 = c[0]; Value side8_92624 = c[1]; Value j_92625 = c[2]; 
double n3_92626 = (less(side8_92624, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_92627 = element(element(get(q2_92623, NM(203), SITE(134690)), n3_92626), j_92625);
if (!equal(h4_92627, ({ 0.0; undefined; }))) {
return h4_92627;
}
if (truthy(({ const Value t203153 = get(q2_92623, NM(432), SITE(134691)); !truthy(t203153) ? t203153 : Value(less(j_92625, get(q2_92623, NM(363), SITE(134692)), 3)); }))) {
{
Value y02_92635 = ({ const Value t203154 = self; ({ const Value t203155[] = {get(q2_92623, NM(432), SITE(134693)), side8_92624, j_92625}; invoke(t203154, NM(3410), SITE(134694), t203155, uint32_t(3)); }); }); Value y12_92636 = ({ const Value t203156 = self; ({ const Value t203157[] = {get(q2_92623, NM(431), SITE(134695)), side8_92624, j_92625}; invoke(t203156, NM(3410), SITE(134696), t203157, uint32_t(3)); }); });
(void)({ const Value t203159 = q2_92623; Value t203158 = get(t203159, NM(254), SITE(134697)); if (!truthy(t203158)) { t203158 = ({ const Value t203160 = self; ({ const Value t203161[] = {get(q2_92623, NM(78), SITE(134699)), get(q2_92623, NM(590), SITE(134700))}; invoke(t203160, NM(194), SITE(134701), t203161, uint32_t(2)); }); }); set(t203159, NM(254), t203158, SITE(134698)); } t203158; });
(void)({ Value t203164 = element(get(q2_92623, NM(158), SITE(134707)), n3_92626); ({ const Value t203163 = ({ const Value t203162[] = {element(element(get(get(q2_92623, NM(432), SITE(134702)), NM(158), SITE(134703)), n3_92626), j_92625), element(element(get(get(q2_92623, NM(431), SITE(134704)), NM(158), SITE(134705)), n3_92626), j_92625), get(q2_92623, NM(578), SITE(134706))}; call(G.mix3_261, undefined, t203162, uint32_t(3)); }); put(t203164, j_92625, t203163); t203163; }); });
return ({ Value t203167 = element(get(q2_92623, NM(203), SITE(134709)), n3_92626); ({ const Value t203166 = ({ const Value t203165[] = {y02_92635, y12_92636, get(q2_92623, NM(578), SITE(134708))}; call(G.mix3_261, undefined, t203165, uint32_t(3)); }); put(t203167, j_92625, t203166); t203166; }); });
}
}
if (truthy(({ const Value t203168 = get(q2_92623, NM(525), SITE(134710)); !truthy(t203168) ? t203168 : element(G.MORE_4133, j_92625); }))) {
{
const Value t203169 = listOf(element(G.MORE_4133, j_92625)); Value a2_92637 = element(t203169, 0.0); Value b_92638 = element(t203169, 1.0); Value u_92639 = element(t203169, 2.0); Value y02_92640 = ({ const Value t203170 = self; ({ const Value t203171[] = {q2_92623, side8_92624, a2_92637}; invoke(t203170, NM(3410), SITE(134711), t203171, uint32_t(3)); }); }); Value y12_92641 = ({ const Value t203172 = self; ({ const Value t203173[] = {q2_92623, side8_92624, b_92638}; invoke(t203172, NM(3410), SITE(134712), t203173, uint32_t(3)); }); });
(void)({ Value t203176 = element(get(q2_92623, NM(158), SITE(134715)), n3_92626); ({ const Value t203175 = ({ const Value t203174[] = {element(element(get(q2_92623, NM(158), SITE(134713)), n3_92626), a2_92637), element(element(get(q2_92623, NM(158), SITE(134714)), n3_92626), b_92638), u_92639}; call(G.mix3_261, undefined, t203174, uint32_t(3)); }); put(t203176, j_92625, t203175); t203175; }); });
return ({ Value t203179 = element(get(q2_92623, NM(203), SITE(134716)), n3_92626); ({ const Value t203178 = ({ const Value t203177[] = {y02_92640, y12_92641, u_92639}; call(G.mix3_261, undefined, t203177, uint32_t(3)); }); put(t203179, j_92625, t203178); t203178; }); });
}
}
Value p_92628 = ({ const Value t203181 = q2_92623; Value t203180 = get(t203181, NM(254), SITE(134717)); if (!truthy(t203180)) { t203180 = ({ const Value t203182 = self; ({ const Value t203183[] = {get(q2_92623, NM(78), SITE(134719)), get(q2_92623, NM(590), SITE(134720))}; invoke(t203182, NM(194), SITE(134721), t203183, uint32_t(2)); }); }); set(t203181, NM(254), t203180, SITE(134718)); } t203180; }); Value cut3_92629 = ((equal(j_92625, Value(2.0)) && !truthy(get(self, NM(351), SITE(134724)))) ? ({ const Value t203184[] = {get(self, NM(4), SITE(134722)), get(p_92628, NM(78), SITE(134723))}; call(G.front4_3847, undefined, t203184, uint32_t(2)); }) : null); Value d_92630 = (!equal(cut3_92629, null) ? ({ const Value t203185[] = {cut3_92629}; call(G.wing_3846, undefined, t203185, uint32_t(1)); }) : element(get(q2_92623, NM(1035), SITE(134725)), j_92625)); Value e_92631 = (less(side8_92624, Value(0.0), 0) ? get(p_92628, NM(1764), SITE(134726)) : get(p_92628, NM(1765), SITE(134727)));
(void)({ Value t203188 = element(get(q2_92623, NM(158), SITE(134728)), n3_92626); ({ const double t203187 = std::fabs(num(({ const Value t203186[] = {p_92628, Value((num(side8_92624) * num(add(e_92631, d_92630))))}; call(G.bow2_3681, undefined, t203186, uint32_t(2)); }))); put(t203188, j_92625, Value(t203187)); t203187; }); });
Value M7_92632 = ({ const Value t203193 = get(self, NM(351), SITE(134729)); !truthy(t203193) ? t203193 : (({ Value t203192 = get(q2_92623, NM(1379), SITE(134736)); equal(t203192, ({ 0.0; undefined; })); }) ? ({ const Value t203191 = ({ const Value t203189 = get(self, NM(351), SITE(134730)); ({ const Value t203190[] = {get(p_92628, NM(78), SITE(134731)), get(p_92628, NM(78), SITE(134732))}; invoke(t203189, NM(218), SITE(134733), t203190, uint32_t(2)); }); }); set(q2_92623, NM(1379), t203191, SITE(134734)); t203191; }) : get(q2_92623, NM(1379), SITE(134735))); }); Value z_92633 = ({ const Value t203194 = self; ({ const Value t203195[] = {p_92628, Value((num(side8_92624) * num(add(e_92631, d_92630))))}; invoke(t203194, NM(1772), SITE(134737), t203195, uint32_t(2)); }); });
Value y_92634 = (truthy(({ const bool t203200 = (less(j_92625, Value(2.0), 0) && !truthy(({ const Value t203198[] = {get(self, NM(4), SITE(134740)), get(p_92628, NM(78), SITE(134741))}; call(G.at11_3739, undefined, t203198, uint32_t(2)); }))); !t203200 ? Value(t203200) : ({ const Value t203199 = M7_92632; truthy(t203199) ? t203199 : Value(!truthy(get(p_92628, NM(1775), SITE(134742)))); }); })) ? Value((num(get(p_92628, NM(221), SITE(134738))) - 0.02)) : ({ const Value t203196 = self; ({ const Value t203197[] = {q2_92623, side8_92624, j_92625, p_92628, add(e_92631, d_92630), z_92633}; invoke(t203196, NM(730), SITE(134739), t203197, uint32_t(6)); }); }));
if (truthy(M7_92632)) {
(void)(y_92634 = (truthy(get(p_92628, NM(1775), SITE(134747))) ? ({ const Value t203201 = get(self, NM(351), SITE(134743)); ({ const Value t203202[] = {M7_92632, p_92628, z_92633, d_92630, y_92634}; invoke(t203201, NM(1460), SITE(134744), t203202, uint32_t(5)); }); }) : ({ const Value t203203 = get(self, NM(351), SITE(134745)); ({ const Value t203204[] = {M7_92632, p_92628, d_92630, y_92634}; invoke(t203203, NM(408), SITE(134746), t203204, uint32_t(4)); }); })));
}
if (truthy(({ const bool t203205 = less(get(q2_92623, NM(265), SITE(134748)), Value(0.0), 1); !t203205 ? Value(t203205) : element(G.MORE_4133, j_92625); }))) {
{
const Value t203206 = listOf(element(G.MORE_4133, j_92625)); Value a2_92642 = element(t203206, 0.0); Value b_92643 = element(t203206, 1.0); Value u_92644 = element(t203206, 2.0);
(void)(y_92634 = ({ const Value t203207[] = {y_92634, ({ const Value t203208[] = {({ const Value t203209 = self; ({ const Value t203210[] = {q2_92623, side8_92624, a2_92642}; invoke(t203209, NM(3410), SITE(134749), t203210, uint32_t(3)); }); }), ({ const Value t203211 = self; ({ const Value t203212[] = {q2_92623, side8_92624, b_92643}; invoke(t203211, NM(3410), SITE(134750), t203212, uint32_t(3)); }); }), u_92644}; call(G.mix3_261, undefined, t203208, uint32_t(3)); }), get(q2_92623, NM(265), SITE(134751))}; call(G.mix3_261, undefined, t203207, uint32_t(3)); }));
(void)({ Value t203216 = element(get(q2_92623, NM(158), SITE(134756)), n3_92626); ({ const Value t203215 = ({ const Value t203213[] = {element(element(get(q2_92623, NM(158), SITE(134752)), n3_92626), j_92625), ({ const Value t203214[] = {element(element(get(q2_92623, NM(158), SITE(134753)), n3_92626), a2_92642), element(element(get(q2_92623, NM(158), SITE(134754)), n3_92626), b_92643), u_92644}; call(G.mix3_261, undefined, t203214, uint32_t(3)); }), get(q2_92623, NM(265), SITE(134755))}; call(G.mix3_261, undefined, t203213, uint32_t(3)); }); put(t203216, j_92625, t203215); t203215; }); });
}
}
return ({ Value t203218 = element(get(q2_92623, NM(203), SITE(134757)), n3_92626); ({ const Value t203217 = y_92634; put(t203218, j_92625, t203217); t203217; }); });
}
// at18 118680
Value w15417(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_92726 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_92716 = c.fn->held_()[1]; Box* B13_92727 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_92728 = num(c.fn->held_()[3]); const Value u_92730 = c.fn->held_()[4];  Value j2_92744 = c[0]; 
(void)({ const Value t203380 = self; ({ const Value t203381[] = {A3_92726->v, side8_92716, j2_92744}; invoke(t203380, NM(3410), SITE(134876), t203381, uint32_t(3)); }); });
(void)({ const Value t203382 = self; ({ const Value t203383[] = {B13_92727->v, side8_92716, j2_92744}; invoke(t203382, NM(3410), SITE(134877), t203383, uint32_t(3)); }); });
return ({ const Value t203384[] = {element(element(get(A3_92726->v, NM(158), SITE(134878)), n3_92728), j2_92744), element(element(get(B13_92727->v, NM(158), SITE(134879)), n3_92728), j2_92744), u_92730}; call(G.mix3_261, undefined, t203384, uint32_t(3)); });
}
// finer 118814
Value w15438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92888 = c[0]; 
if (truthy(({ const bool t203610 = !truthy(get(get(self, NM(153), SITE(135051)), NM(1728), SITE(135052))); t203610 ? Value(t203610) : get(get(self, NM(4), SITE(135053)), NM(123), SITE(135054)); }))) {
return Value(1.0);
}
Value M7_92889 = ({ const Value t203612 = self; Value t203611 = get(t203612, NM(3416), SITE(135055)); if (!truthy(t203611)) { t203611 = construct(global(NM(439), SITE(135057)), nullptr, uint32_t(0)); set(t203612, NM(3416), t203611, SITE(135056)); } t203611; });
Value n3_92890 = ({ const Value t203613 = M7_92889; ({ const Value t203614[] = {k_92888}; invoke(t203613, NM(197), SITE(135058), t203614, uint32_t(1)); }); });
if (({ Value t203615 = n3_92890; equal(t203615, ({ 0.0; undefined; })); })) {
{
double c2_92891 = 0.0;
{ double s2_92892 = ((num(k_92888) * G.PIECE_4115) - 10.0);
for (; ({ double t203618 = s2_92892; (t203618 <= (({ Value t203617 = add(k_92888, Value(1.0)); (num(t203617) * G.PIECE_4115); }) + 10.0)); }); (void)(s2_92892 = (s2_92892 + 5.0))) {
(void)(c2_92891 = ({ double t203621 = c2_92891; Jmax(t203621, std::fabs(num(get(({ const Value t203619 = get(self, NM(153), SITE(135059)); ({ const Value t203620[] = {Value(s2_92892), G.PT4_4151}; invoke(t203619, NM(54), SITE(135060), t203620, uint32_t(2)); }); }), NM(164), SITE(135061))))); }));
} }
if (less(get(M7_92889, NM(198), SITE(135062)), Value(400.0), 1)) {
(void)({ const Value t203622 = M7_92889; invoke(t203622, NM(199), SITE(135063), nullptr, uint32_t(0)); });
}
(void)({ const Value t203623 = M7_92889; ({ const Value t203624[] = {k_92888, (n3_92890 = ({ const Value t203625[] = {Value(c2_92891)}; call(G.manyOf_4153, undefined, t203625, uint32_t(1)); }))}; invoke(t203623, NM(200), SITE(135064), t203624, uint32_t(2)); }); });
}
}
return n3_92890;
}
// function 118850
Value w15441(const Call& c) { (void)c;     Value i_92944 = c[0]; 
return Value(equal(get(i_92944, NM(57), SITE(135483)), TX(48)));
}
// function 119184
Value w15511(const Call& c) { (void)c;   const Value p_93214 = c.fn->held_()[0];  Value q2_93219 = c[0]; 
return Value((std::fabs(({ Value t204351 = get(q2_93219, NM(78), SITE(135791)); (num(t204351) - num(get(p_93214, NM(78), SITE(135792)))); })) < 45.0));
}
// U2 119337
Value f15535(Value q2_93323, Box* h4_93309) { 
return listed({element(q2_93323, 0.0), ({ Value t204554 = element(q2_93323, 1.0); add(t204554, h4_93309->v); }), element(q2_93323, 2.0)});
}
// function 119468
Value w15563(const Call& c) { (void)c;     Value g_93476 = c[0]; 
return Value(!equal(get(g_93476, NM(57), SITE(136250)), Value(2.0)));
}
// function 119799
Value w15619(const Call& c) { (void)c;     Value p_93866 = c[0]; Value q2_93867 = c[1]; 
return Value(({ Value t205578 = element(p_93866, 0.0); (num(t205578) - num(element(q2_93867, 0.0))); }));
}
// free 119841
Value w15626(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_93908 = c.fn->held_()[0];   
return ({ const Value t206001 = get(self, NM(339), SITE(137402)); ({ const Value t206002[] = {t_93908}; invoke(t206001, NM(1097), SITE(137403), t206002, uint32_t(1)); }); });
}
// at18 120096
Value w15648(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_94013 = num(c.fn->held_()[0]); const Value i_94010 = c.fn->held_()[1]; const Value c2_94012 = c.fn->held_()[2]; const Value out10_94011 = c.fn->held_()[3]; const bool wet7_94015 = truthy(c.fn->held_()[4]);  Value e_94020 = c[0]; 
double u_94021 = (num(e_94020) / n3_94013); double X_94022 = ({ Value t206102 = get(i_94010, NM(114), SITE(137567)); (num(t206102) - ({ Value t206101 = get(i_94010, NM(115), SITE(137568)); (num(t206101) * num(({ const Value t206100[] = {get(c2_94012, NM(255), SITE(137569)), get(c2_94012, NM(256), SITE(137570)), Value(u_94021)}; call(G.mix3_261, undefined, t206100, uint32_t(3)); }))); })); }); Value p_94023 = ({ const Value t206103 = self; ({ const Value t206104[] = {Value(X_94022), out10_94011}; invoke(t206103, NM(194), SITE(137571), t206104, uint32_t(2)); }); }); Value edge7_94024 = (less(get(i_94010, NM(115), SITE(137574)), Value(0.0), 0) ? get(p_94023, NM(1764), SITE(137572)) : get(p_94023, NM(1765), SITE(137573))); double lat2_94025 = ({ Value t206106 = get(i_94010, NM(115), SITE(137575)); (num(t206106) * ({ double t206105 = std::fabs(num(get(i_94010, NM(437), SITE(137576)))); Jmax(t206105, num(add(edge7_94024, Value(12.0)))); })); }); Value o_94026 = ({ const Value t206107[] = {p_94023, Value(lat2_94025)}; call(G.lay2_3677, undefined, t206107, uint32_t(2)); }); Value h4_94027 = (wet7_94015 ? Value(1000000000.0) : ({ const Value t206108 = self; ({ const Value t206109[] = {p_94023, get(i_94010, NM(115), SITE(137577)), Value(std::fabs(lat2_94025)), Value(X_94022)}; invoke(t206108, NM(1228), SITE(137578), t206109, uint32_t(4)); }); }));
return made(SHAPE(2238), {({ Value t206110 = get(p_94023, NM(7), SITE(137579)); add(t206110, element(o_94026, 0.0)); }), ({ Value t206111 = get(p_94023, NM(139), SITE(137580)); add(t206111, element(o_94026, 1.0)); }), Value(u_94021), Value(Jmax((-40.0), Jmin(0.0, ({ double t206113 = ({ double t206112 = (num(h4_94027) - 0.6); (t206112 - num(get(i_94010, NM(209), SITE(137581)))); }); (t206113 - num(get(c2_94012, NM(257), SITE(137582)))); }))))});
}
// making 120494
static Sleeper g15703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_94451 = c[0]; 
Box* kind3_94462 = box();
Value c2_94452 = get(self, NM(160), SITE(138269)); const Value t206835 = q2_94451; needObject(t206835); Value a2_94453 = get(t206835, NM(126), SITE(138270)); Value W9_94454 = get(t206835, NM(957), SITE(138271)); Value H6_94455 = get(t206835, NM(221), SITE(138272)); Value F7_94456 = get(t206835, NM(312), SITE(138273)); Value B13_94457 = (truthy(({ const Value t206838 = get(self, NM(119), SITE(138279)); !truthy(t206838) ? t206838 : Value((std::fabs(({ Value t206837 = get(get(q2_94451, NM(152), SITE(138280)), NM(78), SITE(138281)); (num(t206837) - num(get(get(self, NM(119), SITE(138282)), NM(54), SITE(138283)))); })) < 6000.0)); })) ? get(self, NM(119), SITE(138274)) : ({ const Value t206836 = made(SHAPE(2243), {a2_94453, Value(0.0), get(get(q2_94451, NM(152), SITE(138275)), NM(78), SITE(138276)), construct(global(NM(439), SITE(138277)), nullptr, uint32_t(0))}); set(self, NM(119), t206836, SITE(138278)); t206836; }));
(void)({ const Value t206839 = B13_94457; const Value t206841 = get(t206839, NM(1253), SITE(138284)); const Value t206842 = add(t206841, ({ const Value t206843[] = {Value((num(a2_94453) - num(get(B13_94457, NM(126), SITE(138285)))))}; call(G.wrap_4158, undefined, t206843, uint32_t(1)); })); set(t206839, NM(1253), t206842, SITE(138286)); t206842; });
(void)({ const Value t206844 = a2_94453; set(B13_94457, NM(126), t206844, SITE(138287)); t206844; });
(void)({ const Value t206845 = get(get(q2_94451, NM(152), SITE(138288)), NM(78), SITE(138289)); set(B13_94457, NM(54), t206845, SITE(138290)); t206845; });
Value stay_94458 = made(SHAPE(2244), {get(B13_94457, NM(78), SITE(138291)), get(B13_94457, NM(1253), SITE(138292)), get(get(q2_94451, NM(152), SITE(138293)), NM(78), SITE(138294)), get(B13_94457, NM(813), SITE(138295)), ({ const Value t206846 = get(get(q2_94451, NM(152), SITE(138296)), NM(154), SITE(138297)); truthy(t206846) ? t206846 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_94451, NM(1354), SITE(138298))))}); double low9_94459 = (({ double t206847 = (num(H6_94455) - (G.DOWN_4156 * num(F7_94456))); (t206847 + ((num(F7_94456) / 30.0) * 4.6)); }) / num(H6_94455));
if ((!equal(get(self, NM(957), SITE(138299)), W9_94454) || !equal(get(self, NM(221), SITE(138300)), H6_94455))) {
{
(void)({ const Value t206848 = W9_94454; set(self, NM(957), t206848, SITE(138301)); t206848; });
(void)({ const Value t206849 = H6_94455; set(self, NM(221), t206849, SITE(138302)); t206849; });
(void)({ const Value t206850 = W9_94454; set(get(c2_94452, NM(1419), SITE(138303)), NM(29), t206850, SITE(138304)); t206850; });
(void)({ const Value t206851 = H6_94455; set(get(c2_94452, NM(1419), SITE(138305)), NM(42), t206851, SITE(138306)); t206851; });
}
}
Box* r_94460 = box(undefined);
Value one9_94461 = Value(function(w15704, "one9", 1, {Value(reinterpret_cast<uint64_t>(kind3_94462), 0), stay_94458, c2_94452, W9_94454, H6_94455, q2_94451, F7_94456, a2_94453, Value(low9_94459), Value(reinterpret_cast<uint64_t>(r_94460), 0), self}, 2)); kind3_94462->v = get(({ const Value t206852[] = {get(self, NM(4), SITE(138307))}; call(G.heavenOf_1817, undefined, t206852, uint32_t(1)); }), NM(1214), SITE(138308));
Value d0_94463 = Value(0.0);
{ double i_94474 = 0.0;
for (; (i_94474 < 40.0); (i_94474 = (i_94474 + 1.0))) {
{
(void)({ const Value t206854[] = {Value(true)}; call(one9_94461, undefined, t206854, uint32_t(1)); });
if (((i_94474 > 1.0) && !truthy(get(({ const Value t206855[] = {get(self, NM(4), SITE(138309))}; call(G.heavenOf_1817, undefined, t206855, uint32_t(1)); }), NM(1094), SITE(138310))))) {
break;
}
(void)({ Value t206856 = d0_94463; if (!truthy(t206856)) { t206856 = ({ const Value t206858 = get(({ const Value t206857[] = {get(self, NM(4), SITE(138311))}; call(G.heavenOf_1817, undefined, t206857, uint32_t(1)); }), NM(3087), SITE(138312)); truthy(t206858) ? t206858 : Value(1.0); }); d0_94463 = t206856; } t206856; });
(void)(co_await Rest{Value(({ double t206862 = (0.05 + (0.15 * (1.0 - ({ Value t206860 = get(({ const Value t206859[] = {get(self, NM(4), SITE(138313))}; call(G.heavenOf_1817, undefined, t206859, uint32_t(1)); }), NM(3087), SITE(138314)); (num(t206860) / num(d0_94463)); })))); (t206862 + ({ double t206861 = (0.3 * i_94474); (t206861 / (i_94474 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(138315)), NM(79), SITE(138316)), NM(1025), SITE(138317)))) {
{
(void)(co_await Each{({ const Value t206864 = ({ const Value t206863[] = {get(self, NM(4), SITE(138318))}; call(G.heavenOf_1817, undefined, t206863, uint32_t(1)); }); invoke(t206864, NM(3452), SITE(138319), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one9_94461, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t206867 = ({ const bool t206865 = !truthy(get(self, NM(1460), SITE(138320))); t206865 ? Value(t206865) : get(q2_94451, NM(1354), SITE(138321)); }); truthy(t206867) ? t206867 : Value((std::fabs(({ Value t206866 = get(get(q2_94451, NM(152), SITE(138322)), NM(78), SITE(138323)); (num(t206866) - num(get(get(self, NM(1460), SITE(138324)), NM(78), SITE(138325)))); })) > 5200.0)); }))) {
(void)({ const Value t206868 = made(SHAPE(2245), {get(get(q2_94451, NM(152), SITE(138326)), NM(78), SITE(138327)), a2_94453}); set(self, NM(1460), t206868, SITE(138328)); t206868; });
}
double off3_94464 = ((-num(({ const Value t206869[] = {Value((num(a2_94453) - num(get(get(self, NM(1460), SITE(138329)), NM(126), SITE(138330)))))}; call(G.wrap_4158, undefined, t206869, uint32_t(1)); }))) * num(F7_94456));
double top3_94465 = Jmax(0.0, std::floor(({ Value t206870 = get(r_94460->v, NM(814), SITE(138331)); (num(t206870) - (0.62 * num(F7_94456))); }))); double HH2_94466 = (num(H6_94455) - top3_94465); Value far8_94467 = ({ const Value t206872 = self; Value t206871 = get(t206872, NM(363), SITE(138332)); if (!truthy(t206871)) { t206871 = ({ const Value t206875 = ({ const Value t206873 = global(NM(5), SITE(138334)); ({ const Value t206874[] = {TX(19)}; invoke(t206873, NM(41), SITE(138335), t206874, uint32_t(1)); }); }); ({ const Value t206876[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t206875, NM(43), SITE(138336), t206876, uint32_t(2)); }); }); set(t206872, NM(363), t206871, SITE(138333)); } t206871; });
if ((!equal(get(get(far8_94467, NM(1419), SITE(138337)), NM(29), SITE(138338)), W9_94454) || !equal(get(get(far8_94467, NM(1419), SITE(138339)), NM(42), SITE(138340)), Value(HH2_94466)))) {
{
(void)({ const Value t206877 = W9_94454; set(get(far8_94467, NM(1419), SITE(138341)), NM(29), t206877, SITE(138342)); t206877; });
(void)({ const double t206878 = HH2_94466; set(get(far8_94467, NM(1419), SITE(138343)), NM(42), Value(t206878), SITE(138344)); t206878; });
}
} else {
{
(void)({ const Value t206879 = far8_94467; ({ const Value t206880[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t206879, NM(577), SITE(138345), t206880, uint32_t(6)); }); });
(void)({ const Value t206881 = far8_94467; ({ const Value t206882[] = {Value(0.0), Value(0.0), W9_94454, Value(HH2_94466)}; invoke(t206881, NM(1880), SITE(138346), t206882, uint32_t(4)); }); });
}
}
(void)({ Value t206884 = made(SHAPE(2146), {Value(0.0), Value((-top3_94465)), W9_94454, H6_94455}); Value t206885 = get(self, NM(4), SITE(138347)); f2246(far8_94467, t206884, t206885, ({ Obj* t206883 = object(15); copyInto(t206883, get(q2_94451, NM(152), SITE(138348))); t206883->put(NM(154), get(self, NM(2171), SITE(138349))); t206883->put(NM(78), get(get(self, NM(1460), SITE(138350)), NM(78), SITE(138351))); t206883->put(NM(1451), null); t206883->put(NM(54), Value(0.5)); t206883->put(NM(176), Value((num(F7_94456) / 30.0))); t206883->put(NM(1452), Value(1.0)); t206883->put(NM(218), Value(0.0)); t206883->put(NM(122), Value(0.0)); t206883->put(NM(742), Value(0.0)); t206883->put(NM(348), a2_94453); t206883->put(NM(322), TX(1911)); t206883->put(NM(15), Value(true)); t206883->put(NM(930), Value(off3_94464)); t206883->put(NM(488), Value(low9_94459)); Value{t206883}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_94468 = Value(function(w15705, "sheet10", 2, {self}, 2));
Value all6_94469 = ({ const Value t206887 = self; Value t206886 = get(t206887, NM(1872), SITE(138352)); if (!truthy(t206886)) { t206886 = construct(global(NM(492), SITE(138354)), nullptr, uint32_t(0)); set(t206887, NM(1872), t206886, SITE(138353)); } t206886; }); Value clouds2_94470 = Value(array()); Value old3_94471 = ({ const Value t206889 = self; Value t206888 = get(t206889, NM(87), SITE(138355)); if (!truthy(t206888)) { t206888 = Value(array()); set(t206889, NM(87), t206888, SITE(138356)); } t206888; });
{ Value i_94480 = lengthOf(old3_94471, SITE(138357));
for (; truthy(({ const double t206891 = num(i_94480); i_94480 = Value((t206891 - 1.0)); t206891; })); ) {
if (!truthy(({ Value t206893; t206893 = ({ const Value t206894 = get(q2_94451, NM(710), SITE(138358)); if (t206894.none()) goto L206892; ({ const Value t206895[] = {get(element(old3_94471, i_94480), NM(50), SITE(138359))}; invoke(t206894, NM(306), SITE(138360), t206895, uint32_t(1)); }); }); L206892: t206893; }))) {
{
(void)({ const Value t206896 = get(self, NM(339), SITE(138361)); ({ const Value t206897[] = {element(old3_94471, i_94480)}; invoke(t206896, NM(1097), SITE(138362), t206897, uint32_t(1)); }); });
(void)({ const Value t206898 = old3_94471; ({ const Value t206899[] = {i_94480, Value(1.0)}; invoke(t206898, NM(344), SITE(138363), t206899, uint32_t(2)); }); });
}
}
} }
for (Walk t206900(get(stay_94458, NM(75), SITE(138364))); t206900.next();) { Value e_94481 = t206900.now();
{
Value p_94482 = get(e_94481, NM(763), SITE(138365));
if (!truthy(get(p_94482, NM(866), SITE(138366)))) {
continue;
}
if ((({ Value t206901 = get(p_94482, NM(2282), SITE(138367)); !equal(t206901, get(p_94482, NM(54), SITE(138368))); }) || !truthy(get(p_94482, NM(1397), SITE(138369))))) {
{
Value t_94483 = ({ const Value t206902 = get(self, NM(339), SITE(138370)); ({ const Value t206903[] = {get(p_94482, NM(821), SITE(138371)), get(p_94482, NM(1215), SITE(138372)), Value(false)}; invoke(t206902, NM(1397), SITE(138373), t206903, uint32_t(3)); }); });
(void)({ const Value t206904 = get(self, NM(339), SITE(138374)); ({ const Value t206905[] = {t_94483, get(p_94482, NM(866), SITE(138375)), Value(0.0), Value(0.0), Value(false)}; invoke(t206904, NM(182), SITE(138376), t206905, uint32_t(5)); }); });
if (truthy(get(p_94482, NM(1397), SITE(138377)))) {
(void)({ const Value t206906 = old3_94471; ({ const Value t206907[] = {get(p_94482, NM(1397), SITE(138378))}; invoke(t206906, NM(2), SITE(138379), t206907, uint32_t(1)); }); });
}
(void)({ const Value t206908 = t_94483; set(p_94482, NM(1397), t206908, SITE(138380)); t206908; });
(void)({ const Value t206909 = get(p_94482, NM(54), SITE(138381)); set(p_94482, NM(2282), t206909, SITE(138382)); t206909; });
(void)({ const Value t206910 = all6_94469; ({ const Value t206911[] = {p_94482}; invoke(t206910, NM(241), SITE(138383), t206911, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_94470, SITE(138384))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t206912 = clouds2_94470; ({ const Value t206913[] = {made(SHAPE(2246), {get(e_94481, NM(50), SITE(138385)), get(get(p_94482, NM(1397), SITE(138386)), NM(50), SITE(138387)), get(e_94481, NM(1279), SITE(138388)), get(e_94481, NM(139), SITE(138389)), get(e_94481, NM(1261), SITE(138390)), get(e_94481, NM(4), SITE(138391)), get(e_94481, NM(203), SITE(138392)), get(e_94481, NM(301), SITE(138393)), get(e_94481, NM(254), SITE(138394)), get(e_94481, NM(189), SITE(138395)), get(e_94481, NM(1236), SITE(138396)), get(e_94481, NM(57), SITE(138397))})}; invoke(t206912, NM(2), SITE(138398), t206913, uint32_t(1)); }); });
}
}
for (Walk t206914(all6_94469); t206914.next();) { Value p_94484 = t206914.now();
if (!truthy(get(p_94484, NM(866), SITE(138399)))) {
{
if (truthy(get(p_94484, NM(1397), SITE(138400)))) {
(void)({ const Value t206915 = old3_94471; ({ const Value t206916[] = {get(p_94484, NM(1397), SITE(138401))}; invoke(t206915, NM(2), SITE(138402), t206916, uint32_t(1)); }); });
}
(void)({ const Value t206917 = null; set(p_94484, NM(1397), t206917, SITE(138403)); t206917; });
(void)({ const Value t206918 = all6_94469; ({ const Value t206919[] = {p_94484}; invoke(t206918, NM(537), SITE(138404), t206919, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2247), {({ const Value t206920[] = {get(self, NM(164), SITE(138405)), get(c2_94452, NM(1419), SITE(138406))}; call(sheet10_94468, undefined, t206920, uint32_t(2)); }), a2_94453, get(r_94460->v, NM(814), SITE(138407)), W9_94454, H6_94455, F7_94456, ({ const Value t206921[] = {({ const Value t206923 = self; Value t206922 = get(t206923, NM(3454), SITE(138408)); if (!truthy(t206922)) { t206922 = Value(array()); set(t206923, NM(3454), t206922, SITE(138409)); } t206922; }), get(far8_94467, NM(1419), SITE(138410))}; call(sheet10_94468, undefined, t206921, uint32_t(2)); }), Value(top3_94465), Value(HH2_94466), clouds2_94470, get(get(q2_94451, NM(152), SITE(138411)), NM(78), SITE(138412)), ({ const Value t206925 = get(({ const Value t206924[] = {get(self, NM(4), SITE(138413))}; call(G.heavenOf_1817, undefined, t206924, uint32_t(1)); }), NM(1333), SITE(138414)); truthy(t206925) ? t206925 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t206926[] = {get(self, NM(4), SITE(138415))}; call(G.heavenOf_1817, undefined, t206926, uint32_t(1)); }), NM(128), SITE(138416))});
}
Value w15703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g15703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// soft8 121083
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value t_94754 = c[0]; 
(void)(t_94754 = ({ const Value t207724[] = {t_94754}; call(G.clamp4_260, undefined, t207724, uint32_t(1)); }));
return Value((1.0 - ({ double t207726 = ({ Value t207725 = t_94754; (num(t207725) * num(t_94754)); }); (t207726 * (3.0 - (2.0 * num(t_94754)))); })));
}
// css5 121336
Value w15770(const Call& c) { (void)c;     Value c2_94770 = c[0]; 
return glue({TX(1892), ({ const Value t207747 = ({ const Value t207745 = c2_94770; ({ const Value t207746[] = {Value(function(w15771, "", 1, {}, 2))}; invoke(t207745, NM(16), SITE(139167), t207746, uint32_t(1)); }); }); ({ const Value t207748[] = {TX(1)}; invoke(t207747, NM(17), SITE(139168), t207748, uint32_t(1)); }); }), TX(22)});
}
// lid 124579
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95405 = c[0]; 
(void)({ const Value t210108 = P15_95405; ({ const Value t210109[] = {({ const Value t210110[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_4223, undefined, t210110, uint32_t(4)); }), TX(2685), Value(0.85)}; invoke(t210108, NM(202), SITE(139861), t210109, uint32_t(3)); }); });
return undefined;
}
// nose 125065
Value w16018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95489 = c[0]; 
(void)({ const Value t210581 = P15_95489; ({ const Value t210582[] = {({ const Value t210583[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_4223, undefined, t210583, uint32_t(4)); }), TX(2634)}; invoke(t210581, NM(127), SITE(139988), t210582, uint32_t(2)); }); });
{ double x_95490 = 8.0;
for (; (x_95490 < 112.0); (void)(x_95490 = (x_95490 + 15.0))) {
(void)({ const Value t210585 = P15_95489; ({ const Value t210586[] = {({ const Value t210587[] = {Value(x_95490), Value(146.0), Value((x_95490 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_4223, undefined, t210587, uint32_t(5)); }), TX(246), Value(0.18)}; invoke(t210585, NM(127), SITE(139989), t210586, uint32_t(3)); }); });
} }
(void)({ const Value t210588 = P15_95489; ({ const Value t210589[] = {({ const Value t210590[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_4224, undefined, t210590, uint32_t(4)); }), TX(246)}; invoke(t210588, NM(127), SITE(139990), t210589, uint32_t(2)); }); });
(void)({ const Value t210591 = P15_95489; ({ const Value t210592[] = {({ const Value t210593[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_4224, undefined, t210593, uint32_t(4)); }), TX(246)}; invoke(t210591, NM(127), SITE(139991), t210592, uint32_t(2)); }); });
return undefined;
}
// first 127160
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95906 = c[0]; 
(void)({ const Value t212859[] = {P15_95906, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire3_4340, undefined, t212859, uint32_t(4)); });
Value d_95907 = ({ const Value t212860[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_4223, undefined, t212860, uint32_t(5)); });
(void)({ const Value t212861 = P15_95906; ({ const Value t212862[] = {d_95907, TX(2656)}; invoke(t212861, NM(202), SITE(140780), t212862, uint32_t(2)); }); });
(void)({ const Value t212863 = P15_95906; ({ const Value t212864[] = {d_95907, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t212863, NM(266), SITE(140781), t212864, uint32_t(4)); }); });
(void)({ const Value t212865 = P15_95906; ({ const Value t212866[] = {d_95907, Value(0.6), TX(246), Value(0.7)}; invoke(t212865, NM(204), SITE(140782), t212866, uint32_t(4)); }); });
(void)({ const Value t212867 = P15_95906; ({ const Value t212868[] = {({ const Value t212869[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_4223, undefined, t212869, uint32_t(4)); }), TX(2672)}; invoke(t212867, NM(127), SITE(140783), t212868, uint32_t(2)); }); });
(void)({ const Value t212870 = P15_95906; ({ const Value t212871[] = {({ const Value t212872[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_4224, undefined, t212872, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t212870, NM(127), SITE(140784), t212871, uint32_t(3)); }); });
return undefined;
}
// v 128356
Value f16248(Value q2_96161, Value x_96155, Value z_96157, Value y_96156) { Globals& G = *now_; 
return ({ const Value t214875[] = {add(({ const Value t214880 = ({ const Value t214878 = ({ const Value t214876 = q2_96161; ({ const Value t214877[] = {TX(235)}; invoke(t214876, NM(20), SITE(141445), t214877, uint32_t(1)); }); }); ({ const Value t214879[] = {Value(function(w16249, "", 1, {x_96155, z_96157, y_96156}, 2))}; invoke(t214878, NM(16), SITE(141446), t214879, uint32_t(1)); }); }); ({ const Value t214881[] = {TX(235)}; invoke(t214880, NM(17), SITE(141447), t214881, uint32_t(1)); }); }), TX(9901))}; call(G.s_4354, undefined, t214875, uint32_t(1)); });
}
// draw 129534
Value w16283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96471 = c[0]; 
(void)({ const Value t217222 = P15_96471; ({ const Value t217223[] = {({ const Value t217224[] = {TX(10336)}; call(G.s_4354, undefined, t217224, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t217222, NM(202), SITE(142271), t217223, uint32_t(2)); }); });
(void)({ const Value t217225 = P15_96471; ({ const Value t217226[] = {({ const Value t217227[] = {TX(10336)}; call(G.s_4354, undefined, t217227, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t217225, NM(266), SITE(142272), t217226, uint32_t(4)); }); });
(void)({ const Value t217228 = P15_96471; ({ const Value t217229[] = {({ const Value t217230[] = {TX(10337)}; call(G.s_4354, undefined, t217230, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t217228, NM(204), SITE(142273), t217229, uint32_t(4)); }); });
(void)({ const Value t217231 = P15_96471; ({ const Value t217232[] = {TX(10338), Value(0.4), TX(246), Value(0.7)}; invoke(t217231, NM(579), SITE(142274), t217232, uint32_t(4)); }); });
(void)({ const Value t217233 = P15_96471; ({ const Value t217234[] = {TX(10339), Value(0.4), TX(246), Value(0.7)}; invoke(t217233, NM(204), SITE(142275), t217234, uint32_t(4)); }); });
(void)({ const Value t217235 = P15_96471; ({ const Value t217236[] = {({ const Value t217237[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4357, undefined, t217237, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217235, NM(202), SITE(142276), t217236, uint32_t(2)); }); });
(void)({ const Value t217238 = P15_96471; ({ const Value t217239[] = {({ const Value t217240[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring4_4357, undefined, t217240, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t217238, NM(204), SITE(142277), t217239, uint32_t(4)); }); });
(void)({ const Value t217241 = P15_96471; ({ const Value t217242[] = {({ const Value t217243[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring4_4357, undefined, t217243, uint32_t(3)); }), TX(246)}; invoke(t217241, NM(202), SITE(142278), t217242, uint32_t(2)); }); });
(void)({ const Value t217244 = P15_96471; ({ const Value t217245[] = {({ const Value t217246[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring4_4357, undefined, t217246, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t217244, NM(266), SITE(142279), t217245, uint32_t(4)); }); });
{ double q2_96473 = 0.0;
for (; (q2_96473 < 6.0); (q2_96473 = (q2_96473 + 1.0))) {
{
double a2_96474 = ((((q2_96473 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t217248 = P15_96471; ({ const Value t217249[] = {({ const Value t217250[] = {Value((std::cos(a2_96474) * 4.5)), Value((std::sin(a2_96474) * 4.5)), Value(0.36)}; call(G.ring4_4357, undefined, t217250, uint32_t(3)); }), TX(2672), Value(0.8)}; invoke(t217248, NM(202), SITE(142280), t217249, uint32_t(3)); }); });
}
} }
Value R5_96472 = ({ const Value t217251[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4357, undefined, t217251, uint32_t(3)); });
(void)({ const Value t217252 = P15_96471; ({ const Value t217253[] = {R5_96472, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t217252, NM(204), SITE(142281), t217253, uint32_t(4)); }); });
(void)({ const Value t217254 = P15_96471; ({ const Value t217255[] = {({ const Value t217256[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring4_4357, undefined, t217256, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t217254, NM(204), SITE(142282), t217255, uint32_t(4)); }); });
(void)({ const Value t217257 = P15_96471; ({ const Value t217258[] = {({ const Value t217259[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4357, undefined, t217259, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t217257, NM(204), SITE(142283), t217258, uint32_t(4)); }); });
return undefined;
}
// bonnet 132934
Value w16440(const Call& c) { (void)c;     Value P15_97308 = c[0]; 
(void)({ const Value t223727 = P15_97308; ({ const Value t223728[] = {TX(11561), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t223727, NM(266), SITE(144508), t223728, uint32_t(4)); }); });
(void)({ const Value t223729 = P15_97308; ({ const Value t223730[] = {TX(11562), Value(0.4), TX(2629), Value(0.6)}; invoke(t223729, NM(204), SITE(144509), t223730, uint32_t(4)); }); });
(void)({ const Value t223731 = P15_97308; ({ const Value t223732[] = {TX(11563), Value(0.4), TX(2629), Value(0.35)}; invoke(t223731, NM(204), SITE(144510), t223732, uint32_t(4)); }); });
(void)({ const Value t223733 = P15_97308; ({ const Value t223734[] = {TX(11564), Value(0.9), TX(246), Value(1.0)}; invoke(t223733, NM(204), SITE(144511), t223734, uint32_t(4)); }); });
(void)({ const Value t223735 = P15_97308; ({ const Value t223736[] = {TX(11565), Value(0.9), TX(246), Value(1.0)}; invoke(t223735, NM(204), SITE(144512), t223736, uint32_t(4)); }); });
return undefined;
}
// function 133675
Value w16472(const Call& c) { (void)c;     const Value t225112 = listOf(c[0]); Value q2_97476 = element(t225112, 0.0); Value a2_97477 = element(t225112, 1.0); 
return listed({q2_97476, (less(a2_97477, Value(0.0), 0) ? TX(267) : TX(246)), Value(std::fabs(num(a2_97477)))});
}
// front 134581
Value w16522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97731 = c[0]; 
(void)({ const Value t226644 = P15_97731; ({ const Value t226645[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t226644, NM(754), SITE(145648), t226645, uint32_t(3)); }); });
(void)({ const Value t226646 = P15_97731; ({ const Value t226647[] = {TX(12141), TX(246)}; invoke(t226646, NM(202), SITE(145649), t226647, uint32_t(2)); }); });
Value O2_97732 = ({ const Value t226648[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_4462, undefined, t226648, uint32_t(1)); });
(void)({ const Value t226649[] = {P15_97731, O2_97732, Value(83.4), Value(132.3), made(SHAPE(2280), {Value(0.13), Value(0.28)})}; call(G.shell3_4466, undefined, t226649, uint32_t(5)); });
(void)({ const Value t226650[] = {P15_97731, ({ const Value t226651[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_4462, undefined, t226651, uint32_t(1)); }), ({ const Value t226652[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_4462, undefined, t226652, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane8_4467, undefined, t226650, uint32_t(5)); });
(void)({ const Value t226653 = P15_97731; ({ const Value t226654[] = {TX(12142), Value(1.0), TX(246)}; invoke(t226653, NM(204), SITE(145650), t226654, uint32_t(3)); }); });
(void)({ const Value t226655 = P15_97731; ({ const Value t226656[] = {TX(12143), Value(1.0), TX(246)}; invoke(t226655, NM(204), SITE(145651), t226656, uint32_t(3)); }); });
(void)({ const Value t226657 = P15_97731; ({ const Value t226658[] = {({ const Value t226659[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_4462, undefined, t226659, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(293), Value(0.7)}), listed({Value(0.5), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.2)})})}; invoke(t226657, NM(266), SITE(145652), t226658, uint32_t(4)); }); });
(void)({ const Value t226660 = P15_97731; ({ const Value t226661[] = {TX(12144), Value(0.5), TX(2629), Value(0.8)}; invoke(t226660, NM(579), SITE(145653), t226661, uint32_t(4)); }); });
(void)({ const Value t226662 = P15_97731; ({ const Value t226663[] = {TX(12145), TX(371), Value(0.5)}; invoke(t226662, NM(202), SITE(145654), t226663, uint32_t(3)); }); });
(void)({ const Value t226664 = P15_97731; ({ const Value t226665[] = {TX(12146), TX(246)}; invoke(t226664, NM(202), SITE(145655), t226665, uint32_t(2)); }); });
(void)({ const Value t226666[] = {P15_97731, TX(12147), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.35), TX(293), Value(0.28)}), listed({Value(0.7), TX(371), Value(0.2)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; call(G.side5_4470, undefined, t226666, uint32_t(5)); });
(void)({ const Value t226667 = P15_97731; ({ const Value t226668[] = {TX(12148), TX(246)}; invoke(t226667, NM(202), SITE(145656), t226668, uint32_t(2)); }); });
for (Walk t226669(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t226669.next();) { Value y_97734 = t226669.now();
(void)({ const Value t226670 = P15_97731; ({ const Value t226671[] = {glue({TX(12149), y_97734, TX(12150), y_97734}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t226670, NM(204), SITE(145657), t226671, uint32_t(4)); }); });
}
(void)({ const Value t226672 = P15_97731; ({ const Value t226673[] = {TX(12151), Value(0.5), TX(2629), Value(0.7)}; invoke(t226672, NM(204), SITE(145658), t226673, uint32_t(4)); }); });
Value L5_97733 = TX(12152);
(void)({ const Value t226674 = P15_97731; ({ const Value t226675[] = {L5_97733, TX(246)}; invoke(t226674, NM(127), SITE(145659), t226675, uint32_t(2)); }); });
(void)({ const Value t226676 = P15_97731; ({ const Value t226677[] = {TX(216), TX(12153), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t226676, NM(287), SITE(145660), t226677, uint32_t(3)); }); });
if (!truthy(({ const Value t226678[] = {P15_97731, TX(216)}; call(G.on2_4468, undefined, t226678, uint32_t(2)); }))) {
{
(void)({ const Value t226679 = P15_97731; ({ const Value t226680[] = {TX(12154), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(267), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.35)})})}; invoke(t226679, NM(1923), SITE(145661), t226680, uint32_t(4)); }); });
(void)({ const Value t226681 = P15_97731; ({ const Value t226682[] = {({ const Value t226683[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_4465, undefined, t226683, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t226681, NM(127), SITE(145662), t226682, uint32_t(3)); }); });
(void)({ const Value t226684 = P15_97731; ({ const Value t226685[] = {({ const Value t226686[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_4465, undefined, t226686, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t226684, NM(127), SITE(145663), t226685, uint32_t(3)); }); });
}
}
{ double x_97735 = 44.2;
for (; (x_97735 < 63.4); (void)(x_97735 = (x_97735 + 1.7))) {
(void)({ const Value t226688 = P15_97731; ({ const Value t226689[] = {glue({TX(264), Value(x_97735), TX(12155), Value(x_97735), TX(12156)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t226688, NM(579), SITE(145664), t226689, uint32_t(4)); }); });
} }
(void)({ const Value t226690 = P15_97731; ({ const Value t226691[] = {TX(12157), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t226690, NM(579), SITE(145665), t226691, uint32_t(4)); }); });
(void)({ const Value t226692 = P15_97731; ({ const Value t226693[] = {TX(12158), Value(0.7), TX(2629), Value(0.85)}; invoke(t226692, NM(204), SITE(145666), t226693, uint32_t(4)); }); });
(void)({ const Value t226694 = P15_97731; ({ const Value t226695[] = {({ const Value t226696[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_4462, undefined, t226696, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(0.6), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t226694, NM(266), SITE(145667), t226695, uint32_t(4)); }); });
(void)({ const Value t226697 = P15_97731; ({ const Value t226698[] = {({ const Value t226699[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_4464, undefined, t226699, uint32_t(5)); }), TX(246)}; invoke(t226697, NM(202), SITE(145668), t226698, uint32_t(2)); }); });
(void)({ const Value t226700 = P15_97731; ({ const Value t226701[] = {({ const Value t226702[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_4464, undefined, t226702, uint32_t(5)); }), TX(246)}; invoke(t226700, NM(127), SITE(145669), t226701, uint32_t(2)); }); });
(void)({ const Value t226703 = P15_97731; ({ const Value t226704[] = {({ const Value t226705[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_4464, undefined, t226705, uint32_t(5)); }), TX(246)}; invoke(t226703, NM(127), SITE(145670), t226704, uint32_t(2)); }); });
(void)({ const Value t226706 = P15_97731; ({ const Value t226707[] = {TX(1999), TX(12159)}; invoke(t226706, NM(287), SITE(145671), t226707, uint32_t(2)); }); });
(void)({ const Value t226708 = P15_97731; ({ const Value t226709[] = {({ const Value t226710[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_4464, undefined, t226710, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t226708, NM(127), SITE(145672), t226709, uint32_t(2)); }); });
{ double x_97736 = 40.6;
for (; (x_97736 < 73.0); (void)(x_97736 = (x_97736 + 1.7))) {
(void)({ const Value t226712 = P15_97731; ({ const Value t226713[] = {glue({TX(264), Value(x_97736), TX(12160), Value(x_97736), TX(12161)}), Value(0.22), TX(246), Value(0.3)}; invoke(t226712, NM(579), SITE(145673), t226713, uint32_t(4)); }); });
} }
(void)({ const Value t226714 = P15_97731; ({ const Value t226715[] = {TX(12162), Value(0.5), TX(2629), Value(0.65)}; invoke(t226714, NM(204), SITE(145674), t226715, uint32_t(4)); }); });
(void)({ const Value t226716 = P15_97731; ({ const Value t226717[] = {TX(12163), TX(371)}; invoke(t226716, NM(202), SITE(145675), t226717, uint32_t(2)); }); });
(void)({ const Value t226718 = P15_97731; ({ const Value t226719[] = {TX(12163), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t226718, NM(266), SITE(145676), t226719, uint32_t(4)); }); });
(void)({ const Value t226720 = P15_97731; ({ const Value t226721[] = {({ const Value t226722[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_4464, undefined, t226722, uint32_t(5)); }), TX(246)}; invoke(t226720, NM(127), SITE(145677), t226721, uint32_t(2)); }); });
for (Walk t226723(listed({Value(14.0)})); t226723.next();) { Value x_97737 = t226723.now();
(void)({ const Value t226724 = P15_97731; ({ const Value t226725[] = {glue({TX(264), Value((num(x_97737) - 1.4)), TX(12164), add(x_97737, Value(1.4)), TX(12164), add(x_97737, Value(2.0)), TX(12165), Value((num(x_97737) - 2.0)), TX(12166)}), TX(403), Value(0.8)}; invoke(t226724, NM(127), SITE(145678), t226725, uint32_t(3)); }); });
}
(void)({ const Value t226726 = P15_97731; ({ const Value t226727[] = {({ const Value t226728[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_4464, undefined, t226728, uint32_t(5)); }), TX(246)}; invoke(t226726, NM(127), SITE(145679), t226727, uint32_t(2)); }); });
(void)({ const Value t226729 = P15_97731; ({ const Value t226730[] = {({ const Value t226731[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_4464, undefined, t226731, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t226729, NM(127), SITE(145680), t226730, uint32_t(2)); }); });
{ double x_97738 = 45.4;
for (; (x_97738 < 57.0); (void)(x_97738 = (x_97738 + 1.6))) {
(void)({ const Value t226733 = P15_97731; ({ const Value t226734[] = {glue({TX(264), Value(x_97738), TX(12167), Value(x_97738), TX(12168)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t226733, NM(579), SITE(145681), t226734, uint32_t(4)); }); });
} }
(void)({ const Value t226735 = P15_97731; ({ const Value t226736[] = {({ const Value t226737[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_4462, undefined, t226737, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.45), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t226735, NM(266), SITE(145682), t226736, uint32_t(4)); }); });
(void)({ const Value t226738 = P15_97731; ({ const Value t226739[] = {TX(12169), Value(0.4), TX(2629), Value(0.5)}; invoke(t226738, NM(204), SITE(145683), t226739, uint32_t(4)); }); });
(void)({ const Value t226740 = P15_97731; ({ const Value t226741[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t226740, NM(670), SITE(145684), t226741, uint32_t(4)); }); });
return undefined;
}
// dash 135350
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97919 = c[0]; 
(void)({ const Value t227930[] = {P15_97919, TX(12402), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4476, undefined, t227930, uint32_t(5)); });
(void)({ const Value t227931 = P15_97919; ({ const Value t227932[] = {TX(12403), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t227931, NM(202), SITE(146154), t227932, uint32_t(2)); }); });
(void)({ const Value t227933 = P15_97919; ({ const Value t227934[] = {TX(12404), TX(246)}; invoke(t227933, NM(127), SITE(146155), t227934, uint32_t(2)); }); });
(void)({ const Value t227935 = P15_97919; ({ const Value t227936[] = {TX(12405), Value(0.4), TX(246), Value(0.7)}; invoke(t227935, NM(579), SITE(146156), t227936, uint32_t(4)); }); });
(void)({ const Value t227937 = P15_97919; ({ const Value t227938[] = {({ const Value t227939[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4464, undefined, t227939, uint32_t(5)); }), TX(246)}; invoke(t227937, NM(127), SITE(146157), t227938, uint32_t(2)); }); });
(void)({ const Value t227940 = P15_97919; ({ const Value t227941[] = {({ const Value t227942[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_4464, undefined, t227942, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t227940, NM(127), SITE(146158), t227941, uint32_t(2)); }); });
(void)({ const Value t227943 = P15_97919; ({ const Value t227944[] = {({ const Value t227945[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4464, undefined, t227945, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t227943, NM(579), SITE(146159), t227944, uint32_t(4)); }); });
(void)({ const Value t227946 = P15_97919; ({ const Value t227947[] = {TX(12406), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t227946, NM(127), SITE(146160), t227947, uint32_t(2)); }); });
Value h4_97920 = TX(12407);
(void)({ const Value t227948 = P15_97919; ({ const Value t227949[] = {h4_97920, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t227948, NM(127), SITE(146161), t227949, uint32_t(2)); }); });
(void)({ const Value t227950 = P15_97919; ({ const Value t227951[] = {h4_97920, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t227950, NM(1923), SITE(146162), t227951, uint32_t(4)); }); });
(void)({ const Value t227952 = P15_97919; ({ const Value t227953[] = {h4_97920, Value(0.35), TX(246), Value(0.8)}; invoke(t227952, NM(579), SITE(146163), t227953, uint32_t(4)); }); });
(void)({ const Value t227954 = P15_97919; ({ const Value t227955[] = {TX(12408), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t227954, NM(127), SITE(146164), t227955, uint32_t(2)); }); });
(void)({ const Value t227956 = P15_97919; ({ const Value t227957[] = {({ const Value t227958[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_4465, undefined, t227958, uint32_t(3)); }), TX(246)}; invoke(t227956, NM(202), SITE(146165), t227957, uint32_t(2)); }); });
(void)({ const Value t227959 = P15_97919; ({ const Value t227960[] = {({ const Value t227961[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4465, undefined, t227961, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t227959, NM(202), SITE(146166), t227960, uint32_t(2)); }); });
(void)({ const Value t227962 = P15_97919; ({ const Value t227963[] = {({ const Value t227964[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4465, undefined, t227964, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t227962, NM(266), SITE(146167), t227963, uint32_t(4)); }); });
(void)({ const Value t227965 = P15_97919; ({ const Value t227966[] = {({ const Value t227967[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_4465, undefined, t227967, uint32_t(3)); }), TX(246)}; invoke(t227965, NM(202), SITE(146168), t227966, uint32_t(2)); }); });
Value b_97921 = TX(12409);
(void)({ const Value t227968 = P15_97919; ({ const Value t227969[] = {b_97921, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t227968, NM(127), SITE(146169), t227969, uint32_t(2)); }); });
(void)({ const Value t227970 = P15_97919; ({ const Value t227971[] = {b_97921, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t227970, NM(1923), SITE(146170), t227971, uint32_t(4)); }); });
(void)({ const Value t227972 = P15_97919; ({ const Value t227973[] = {b_97921, Value(0.35), TX(246), Value(0.8)}; invoke(t227972, NM(579), SITE(146171), t227973, uint32_t(4)); }); });
for (Walk t227974(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t227974.next();) { const Value t227975 = listOf(t227974.now()); Value x_97922 = element(t227975, 0.0); Value y_97923 = element(t227975, 1.0);
{
(void)({ const Value t227976 = P15_97919; ({ const Value t227977[] = {({ const Value t227978[] = {x_97922, y_97923, Value(2.9)}; call(G.el_4465, undefined, t227978, uint32_t(3)); }), TX(246)}; invoke(t227976, NM(127), SITE(146172), t227977, uint32_t(2)); }); });
(void)({ const Value t227979 = P15_97919; ({ const Value t227980[] = {({ const Value t227981[] = {x_97922, y_97923, Value(2.5)}; call(G.el_4465, undefined, t227981, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t227979, NM(579), SITE(146173), t227980, uint32_t(4)); }); });
(void)({ const Value t227982 = P15_97919; ({ const Value t227983[] = {({ const Value t227984[] = {x_97922, y_97923, Value(1.6)}; call(G.el_4465, undefined, t227984, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t227982, NM(127), SITE(146174), t227983, uint32_t(2)); }); });
(void)({ const Value t227985 = P15_97919; ({ const Value t227986[] = {({ const Value t227987[] = {x_97922, y_97923, Value(1.6)}; call(G.el_4465, undefined, t227987, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t227985, NM(579), SITE(146175), t227986, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 137886
Value w16645(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98576 = c[0]; 
Value d_98577 = ({ const Value t232427[] = {TX(13301)}; call(G.shut_4381, undefined, t232427, uint32_t(1)); });
(void)({ const Value t232428 = P15_98576; ({ const Value t232429[] = {d_98577}; invoke(t232428, NM(202), SITE(147858), t232429, uint32_t(1)); }); });
(void)({ const Value t232430 = P15_98576; ({ const Value t232431[] = {d_98577, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t232430, NM(266), SITE(147859), t232431, uint32_t(4)); }); });
(void)({ const Value t232432 = P15_98576; ({ const Value t232433[] = {({ const Value t232434[] = {TX(13302)}; call(G.run4_4382, undefined, t232434, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.55)}; invoke(t232432, NM(204), SITE(147860), t232433, uint32_t(4)); }); });
(void)({ const Value t232435 = P15_98576; ({ const Value t232436[] = {({ const Value t232437[] = {TX(13303)}; call(G.run4_4382, undefined, t232437, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.55)}; invoke(t232435, NM(204), SITE(147861), t232436, uint32_t(4)); }); });
return undefined;
}
// front 138010
Value w16649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98605 = c[0]; 
(void)({ const Value t232670 = P15_98605; ({ const Value t232671[] = {({ const Value t232672[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box7_4384, undefined, t232672, uint32_t(4)); }), TX(246)}; invoke(t232670, NM(202), SITE(147938), t232671, uint32_t(2)); }); });
(void)({ const Value t232673 = P15_98605; ({ const Value t232674[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t232673, NM(754), SITE(147939), t232674, uint32_t(3)); }); });
(void)({ const Value t232675[] = {P15_98605, ({ const Value t232676[] = {G.E51f_4532}; call(G.half2_4379, undefined, t232676, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_4386, undefined, t232675, uint32_t(6)); });
(void)({ const Value t232677[] = {P15_98605, ({ const Value t232678[] = {TX(13330)}; call(G.half2_4379, undefined, t232678, uint32_t(1)); }), ({ const Value t232679[] = {TX(13331)}; call(G.half2_4379, undefined, t232679, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane6_4388, undefined, t232677, uint32_t(5)); });
(void)({ const Value t232680 = P15_98605; ({ const Value t232681[] = {({ const Value t232682[] = {TX(13332)}; call(G.run4_4382, undefined, t232682, uint32_t(1)); }), Value(1.1), TX(246), Value(0.95)}; invoke(t232680, NM(204), SITE(147940), t232681, uint32_t(4)); }); });
(void)({ const Value t232683 = P15_98605; ({ const Value t232684[] = {({ const Value t232685[] = {TX(13333)}; call(G.half2_4379, undefined, t232685, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(371), Value(0.12)}), listed({Value(0.3), TX(293), Value(0.12)}), listed({Value(0.75), TX(293), Value(0.34)}), listed({Value(1.0), TX(293), Value(0.16)})})}; invoke(t232683, NM(266), SITE(147941), t232684, uint32_t(4)); }); });
(void)({ const Value t232686 = P15_98605; ({ const Value t232687[] = {({ const Value t232688[] = {TX(13334)}; call(G.run4_4382, undefined, t232688, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.5)}; invoke(t232686, NM(579), SITE(147942), t232687, uint32_t(4)); }); });
(void)({ const Value t232689 = P15_98605; ({ const Value t232690[] = {({ const Value t232691[] = {TX(13335)}; call(G.shut_4381, undefined, t232691, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(1.0), TX(371), Value(0.4)})})}; invoke(t232689, NM(1923), SITE(147943), t232690, uint32_t(4)); }); });
(void)({ const Value t232692 = P15_98605; ({ const Value t232693[] = {({ const Value t232694[] = {TX(13336)}; call(G.shut_4381, undefined, t232694, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.7), TX(293), Value(0.45)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t232692, NM(1923), SITE(147944), t232693, uint32_t(4)); }); });
{
Value d_98611 = ({ const Value t232695[] = {TX(13337)}; call(G.shut_4381, undefined, t232695, uint32_t(1)); });
(void)({ const Value t232696 = P15_98605; ({ const Value t232697[] = {d_98611, TX(371)}; invoke(t232696, NM(127), SITE(147945), t232697, uint32_t(2)); }); });
(void)({ const Value t232698 = P15_98605; ({ const Value t232699[] = {({ const Value t232700[] = {TX(13338)}; call(G.shut_4381, undefined, t232700, uint32_t(1)); }), TX(246)}; invoke(t232698, NM(127), SITE(147946), t232699, uint32_t(2)); }); });
(void)({ const Value t232701 = P15_98605; ({ const Value t232702[] = {d_98611, Value(0.35), TX(2629), Value(0.7)}; invoke(t232701, NM(579), SITE(147947), t232702, uint32_t(4)); }); });
}
(void)({ const Value t232703 = P15_98605; ({ const Value t232704[] = {({ const Value t232705[] = {TX(13339)}; call(G.shut_4381, undefined, t232705, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t232703, NM(579), SITE(147948), t232704, uint32_t(4)); }); });
(void)({ const Value t232706 = P15_98605; ({ const Value t232707[] = {({ const Value t232708[] = {TX(13339)}; call(G.shut_4381, undefined, t232708, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.25)})})}; invoke(t232706, NM(1923), SITE(147949), t232707, uint32_t(4)); }); });
Value L5_98606 = ({ const Value t232709[] = {TX(13340)}; call(G.shut_4381, undefined, t232709, uint32_t(1)); });
(void)({ const Value t232710 = P15_98605; ({ const Value t232711[] = {L5_98606, TX(246)}; invoke(t232710, NM(127), SITE(147950), t232711, uint32_t(2)); }); });
Value I2_98607 = ({ const Value t232712[] = {TX(13341)}; call(G.shut_4381, undefined, t232712, uint32_t(1)); });
(void)({ const Value t232713 = P15_98605; ({ const Value t232714[] = {I2_98607, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t232713, NM(127), SITE(147951), t232714, uint32_t(2)); }); });
(void)({ const Value t232715 = P15_98605; ({ const Value t232716[] = {I2_98607, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t232715, NM(1923), SITE(147952), t232716, uint32_t(4)); }); });
(void)({ const Value t232717 = P15_98605; ({ const Value t232718[] = {({ const Value t232719[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box7_4384, undefined, t232719, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t232717, NM(127), SITE(147953), t232718, uint32_t(2)); }); });
(void)({ const Value t232720 = P15_98605; ({ const Value t232721[] = {TX(216), ({ const Value t232722[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box7_4384, undefined, t232722, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t232720, NM(287), SITE(147954), t232721, uint32_t(3)); }); });
(void)({ const Value t232723 = P15_98605; ({ const Value t232724[] = {TX(1999), ({ const Value t232725[] = {TX(13342)}; call(G.shut_4381, undefined, t232725, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t232723, NM(287), SITE(147955), t232724, uint32_t(3)); }); });
(void)({ const Value t232726 = P15_98605; ({ const Value t232727[] = {TX(9215), ({ const Value t232728[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box7_4384, undefined, t232728, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t232726, NM(287), SITE(147956), t232727, uint32_t(3)); }); });
(void)({ const Value t232729 = P15_98605; ({ const Value t232730[] = {I2_98607, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(267), Value(0.12)}), listed({Value(0.4), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t232729, NM(1923), SITE(147957), t232730, uint32_t(4)); }); });
(void)({ const Value t232731 = P15_98605; ({ const Value t232732[] = {L5_98606, Value(0.4), TX(2629), Value(0.8)}; invoke(t232731, NM(579), SITE(147958), t232732, uint32_t(4)); }); });
(void)({ const Value t232733 = P15_98605; ({ const Value t232734[] = {({ const Value t232735[] = {TX(13343)}; call(G.arch2_4380, undefined, t232735, uint32_t(1)); }), Value(2.0), TX(246), Value(0.95)}; invoke(t232733, NM(204), SITE(147959), t232734, uint32_t(4)); }); });
(void)({ const Value t232736 = P15_98605; ({ const Value t232737[] = {({ const Value t232738[] = {TX(13344)}; call(G.half2_4379, undefined, t232738, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.7), TX(371), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.25)})})}; invoke(t232736, NM(266), SITE(147960), t232737, uint32_t(4)); }); });
Value M7_98608 = ({ const Value t232739[] = {TX(13345)}; call(G.half2_4379, undefined, t232739, uint32_t(1)); });
(void)({ const Value t232740 = P15_98605; ({ const Value t232741[] = {M7_98608, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t232740, NM(202), SITE(147961), t232741, uint32_t(2)); }); });
{ double y_98612 = 21.0; double q2_98613 = 0.0;
for (; (y_98612 < 28.6); (void)(y_98612 = (y_98612 + 1.5)), (q2_98613 = (q2_98613 + 1.0))) {
{ double x_98614 = (0.6 + (Jmod(q2_98613, 2.0) * 1.1));
for (; (x_98614 < 50.0); (void)(x_98614 = (x_98614 + 2.2))) {
(void)({ const Value t232744 = P15_98605; ({ const Value t232745[] = {({ const Value t232746[] = {Value(x_98614), Value(y_98612), Value(0.5), Value(0.35)}; call(G.ov4_4383, undefined, t232746, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t232744, NM(127), SITE(147962), t232745, uint32_t(3)); }); });
} }
} }
(void)({ const Value t232747 = P15_98605; ({ const Value t232748[] = {M7_98608, Value(0.5), TX(2629), Value(0.8)}; invoke(t232747, NM(204), SITE(147963), t232748, uint32_t(4)); }); });
Value D10_98609 = ({ const Value t232749[] = {TX(13346)}; call(G.shut_4381, undefined, t232749, uint32_t(1)); });
(void)({ const Value t232750 = P15_98605; ({ const Value t232751[] = {D10_98609, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t232750, NM(127), SITE(147964), t232751, uint32_t(2)); }); });
{ double x_98615 = 72.4;
for (; (x_98615 < 86.0); (void)(x_98615 = (x_98615 + 2.0))) {
(void)({ const Value t232753 = P15_98605; ({ const Value t232754[] = {glue({TX(264), Value(x_98615), TX(13347)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t232753, NM(579), SITE(147965), t232754, uint32_t(4)); }); });
} }
(void)({ const Value t232755 = P15_98605; ({ const Value t232756[] = {D10_98609, Value(0.5), TX(2629), Value(0.7)}; invoke(t232755, NM(579), SITE(147966), t232756, uint32_t(4)); }); });
Value lip_98610 = ({ const Value t232757[] = {TX(13348)}; call(G.half2_4379, undefined, t232757, uint32_t(1)); });
(void)({ const Value t232758 = P15_98605; ({ const Value t232759[] = {lip_98610, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t232758, NM(202), SITE(147967), t232759, uint32_t(2)); }); });
(void)({ const Value t232760 = P15_98605; ({ const Value t232761[] = {lip_98610, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t232760, NM(266), SITE(147968), t232761, uint32_t(4)); }); });
(void)({ const Value t232762 = P15_98605; ({ const Value t232763[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t232762, NM(670), SITE(147969), t232763, uint32_t(4)); }); });
return undefined;
}
// toSim 140539
Value w16899(const Call& c) { Globals& G = *now_; (void)c;     Value r_99771 = c[0]; 
return ({ const Value t236755 = ({ const Value t236753 = G.RULES_4606; ({ const Value t236754[] = {Value(function(w16900, "", 1, {}, 2))}; invoke(t236753, NM(53), SITE(149761), t236754, uint32_t(1)); }); }); ({ const Value t236756[] = {Value(function(w16901, "", 1, {r_99771}, 2))}; invoke(t236755, NM(16), SITE(149762), t236756, uint32_t(1)); }); });
}
// drop 141153
Value w16974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(153), SITE(150489)))) {
(void)({ const Value t237690 = get(self, NM(339), SITE(150490)); ({ const Value t237691[] = {get(self, NM(153), SITE(150491))}; invoke(t237690, NM(1097), SITE(150492), t237691, uint32_t(1)); }); });
}
(void)({ const Value t237692 = null; set(self, NM(153), t237692, SITE(150493)); t237692; });
(void)({ const Value t237693 = TX(2); set(self, NM(214), t237693, SITE(150494)); t237693; });
(void)({ const Value t237694 = null; set(self, NM(160), t237694, SITE(150495)); t237694; });
return undefined;
}
// beam2 142457
Value w17048(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_100716 = c.fn->held_()[0]; const Value K2_100717 = c.fn->held_()[1]; const Value L5_100718 = c.fn->held_()[2];  Value o_100720 = c[0]; 
return ({ const Value t239217 = self; ({ const Value t239218[] = {o_100720, A3_100716, K2_100717, L5_100718}; invoke(t239217, NM(277), SITE(151892), t239218, uint32_t(4)); }); });
}
// R4 144201
Value w17206(const Call& c) { (void)c;     Value n3_101717 = c[0]; 
return Value((Jround((num(n3_101717) * 100.0)) / 100.0));
}
// post 144376
Value w17251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_101921 = c[0]; Value u1_101922 = c[1]; Value v_101923 = c[2]; Value t242249 = c[3]; if (t242249.undef()) t242249 = Value(1.6); Value w_101924 = t242249; Value t242250 = c[4]; if (t242250.undef()) t242250 = TX(246); Value col_101925 = t242250; 
Value a2_101926 = ({ const Value t242251 = self; ({ const Value t242252[] = {u0_101921}; invoke(t242251, NM(13), SITE(154371), t242252, uint32_t(1)); }); }); const Value t242253 = listOf(get(get(self, NM(763), SITE(154372)), NM(209), SITE(154373))); Value vf_101927 = element(t242253, 1.0); Value vt_101928 = element(get(get(self, NM(763), SITE(154374)), NM(13), SITE(154375)), 1.0); Value fr_101929 = (truthy(get(get(self, NM(763), SITE(154378)), NM(298), SITE(154379))) ? element(get(get(self, NM(763), SITE(154376)), NM(298), SITE(154377)), 0.0) : Value(0.0));
double o_101930 = ({ double t242254 = (num(w_101924) * 0.5); (t242254 / num(get(self, NM(78), SITE(154380)))); }); double W9_101931 = (std::fabs(o_101930) + 0.3);
Value u_101932 = u1_101922; Value y_101933 = v_101923;
{ double i_101936 = 1.0;
for (; (i_101936 <= 240.0); (i_101936 = (i_101936 + 1.0))) {
{
Value n3_101937 = ({ const Value t242256[] = {a2_101926, v_101923, Value((i_101936 / 40.0))}; call(G.mix11_4767, undefined, t242256, uint32_t(3)); }); Value x_101938 = ({ const Value t242257[] = {u0_101921, u1_101922, Value((i_101936 / 40.0))}; call(G.mix11_4767, undefined, t242257, uint32_t(3)); });
(void)(u_101932 = x_101938);
(void)(y_101933 = n3_101937);
if ((({ Value t242261 = add(element(({ const Value t242258 = self; ({ const Value t242259[] = {Value(({ double t242260 = (num(n3_101937) - num(vf_101927)); (t242260 / (num(vt_101928) - num(vf_101927))); })), Value(1.0)}; invoke(t242258, NM(1032), SITE(154381), t242259, uint32_t(2)); }); }), 0.0), fr_101929); less(t242261, add(x_101938, Value(W9_101931)), 3); }) || less(n3_101937, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_101933) - num(a2_101926)) < 6.0)) {
return undefined;
}
Value b_101934 = add(({ const Value t242262 = self; ({ const Value t242263[] = {Value((num(u0_101921) - o_101930))}; invoke(t242262, NM(13), SITE(154382), t242263, uint32_t(1)); }); }), Value(0.1)); Value d_101935 = add(({ const Value t242264 = self; ({ const Value t242265[] = {add(u0_101921, Value(o_101930))}; invoke(t242264, NM(13), SITE(154383), t242265, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t242266 = get(self, NM(832), SITE(154384)); ({ const Value t242267[] = {({ const Value t242268 = self; ({ const Value t242269[] = {listed({listed({Value((num(u0_101921) - o_101930)), b_101934, Value(true)}), listed({Value((num(u_101932) - o_101930)), y_101933, Value(true)}), listed({add(u_101932, Value(o_101930)), y_101933, Value(true)}), listed({add(u0_101921, Value(o_101930)), d_101935, Value(true)})})}; invoke(t242268, NM(254), SITE(154385), t242269, uint32_t(1)); }); }), col_101925}; invoke(t242266, NM(202), SITE(154386), t242267, uint32_t(2)); }); });
(void)({ const Value t242270 = get(self, NM(832), SITE(154387)); ({ const Value t242271[] = {({ const Value t242272 = self; ({ const Value t242273[] = {listed({listed({Value((num(u0_101921) - (o_101930 * 0.5))), add(b_101934, Value(0.2))}), listed({Value((num(u_101932) - (o_101930 * 0.5))), y_101933})}), Value(false)}; invoke(t242272, NM(254), SITE(154388), t242273, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t242270, NM(204), SITE(154389), t242271, uint32_t(4)); }); });
return undefined;
}
// lamps 146013
Value w17363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// chip 146827
Value w17430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102648 = c[0]; Value from3_102649 = c[1]; const Value t245154 = c[2]; needObject(t245154); Value px3_102650 = get(t245154, NM(1934), SITE(156220)); Value py2_102651 = get(t245154, NM(2028), SITE(156221)); Value k_102652 = get(t245154, NM(164), SITE(156222)); Value span7_102653 = get(t245154, NM(189), SITE(156223)); Value D10_102654 = get(t245154, NM(1035), SITE(156224)); Value X02_102655 = get(t245154, NM(148), SITE(156225)); Value Y02_102656 = get(t245154, NM(3654), SITE(156226)); Value W9_102657 = get(t245154, NM(957), SITE(156227)); Value H6_102658 = get(t245154, NM(221), SITE(156228)); Value calm2_102659 = get(t245154, NM(949), SITE(156229)); Value ex_102660 = get(t245154, NM(1835), SITE(156230)); Value ey_102661 = get(t245154, NM(3655), SITE(156231)); 
Value F7_102662 = get(x_102648, NM(312), SITE(156232));
Value t_102663 = null;
for (Walk t245155(get(self, NM(204), SITE(156233))); t245155.next();) { Value q2_102664 = t245155.now();
{
double u_102665 = ({ Value t245156 = get(q2_102664, NM(1198), SITE(156234)); (num(t245156) / num(get(q2_102664, NM(1044), SITE(156235)))); }); double a2_102666 = (({ double t245157 = (std::sin((M_PI * Jmin(1.0, (((u_102665 * 1.6) > 1.0) ? (0.5 + ((u_102665 - 0.625) / 0.75)) : (u_102665 * 0.8))))) * num(get(q2_102664, NM(1506), SITE(156236)))); (t245157 * num(get(self, NM(88), SITE(156237)))); }) * num(calm2_102659)); double up6_102667 = ({ Value t245158 = get(q2_102664, NM(1198), SITE(156238)); (num(t245158) * num(get(q2_102664, NM(408), SITE(156239)))); }); double tall2_102668 = (Jmin(num(get(q2_102664, NM(589), SITE(156240))), (0.12 + (up6_102667 * 1.25))) * num(k_102652));
if (((a2_102666 < 0.03) || (tall2_102668 < 5.0))) {
continue;
}
double lean5_102669 = ((-(0.05 + (0.09 * num(get(self, NM(302), SITE(156241)))))) * num(k_102652)); Value base11_102670 = add(px3_102650, Value(((num(get(q2_102664, NM(54), SITE(156242))) * num(span7_102653)) * num(k_102652))));
(void)({ lean5_102669; undefined; });
double w_102671 = std::ceil((((num(get(q2_102664, NM(326), SITE(156243))) * 3.4) * num(k_102652)) * num(D10_102654))); double h4_102672 = std::ceil((tall2_102668 * num(D10_102654))); double x02_102673 = Jround((num(add(Value((num(base11_102670) * num(D10_102654))), ex_102660)) - (w_102671 / 2.0))); double y02_102674 = Jround((num(add(Value((num(py2_102651) * num(D10_102654))), ey_102661)) - h4_102672)); double sl_102675 = Jmax(2.0, (2.0 * num(D10_102654))); double n3_102676 = (std::ceil((h4_102672 / sl_102675)) + 1.0); Value R5_102677 = ({ const Value t245160 = self; Value t245159 = get(t245160, NM(813), SITE(156244)); if (!truthy(t245159)) { t245159 = Value(array()); set(t245160, NM(813), t245159, SITE(156245)); } t245159; });
(void)({ Value t245161 = t_102663; if (!truthy(t245161)) { t245161 = (truthy(from3_102649) ? ({ const Value t245162 = F7_102662; ({ const Value t245163[] = {from3_102649}; invoke(t245162, NM(3656), SITE(156246), t245163, uint32_t(1)); }); }) : ({ const Value t245164 = F7_102662; ({ const Value t245165[] = {x_102648, X02_102655, Y02_102656, W9_102657, H6_102658}; invoke(t245164, NM(3657), SITE(156247), t245165, uint32_t(5)); }); })); t_102663 = t245161; } t245161; });
(void)({ const double t245166 = (n3_102676 * 3.0); set(R5_102677, NM(55), Value(t245166), SITE(156248)); t245166; });
{ double i_102678 = 0.0;
for (; (i_102678 < n3_102676); (i_102678 = (i_102678 + 1.0))) {
{
double j_102679 = Jmin(h4_102672, (i_102678 * sl_102675)); double m3_102680 = (((h4_102672 - j_102679) / num(D10_102654)) / num(k_102652)); double f3_102681 = (1.0 - (j_102679 / h4_102672)); double amp_102682 = ((((num(D10_102654) * num(k_102652)) * 0.034) * a2_102666) * (1.0 - (0.45 * f3_102681)));
(void)({ const double t245168 = j_102679; put(R5_102677, Value((i_102678 * 3.0)), Value(t245168)); t245168; });
(void)({ double t245173 = ((i_102678 * 3.0) + 1.0); ({ const double t245172 = (amp_102682 * num(({ Value t245171 = ({ const Value t245169[] = {Value(((m3_102680 * 6.0) - (up6_102667 * 6.0))), get(q2_102664, NM(78), SITE(156249))}; call(G.noise3_4837, undefined, t245169, uint32_t(2)); }); add(t245171, Value((0.3 * num(({ const Value t245170[] = {Value(((m3_102680 * 13.0) - (up6_102667 * 12.0))), add(get(q2_102664, NM(78), SITE(156250)), Value(3.0))}; call(G.noise3_4837, undefined, t245170, uint32_t(2)); }))))); }))); put(R5_102677, Value(t245173), Value(t245172)); t245172; }); });
(void)({ double t245176 = ((i_102678 * 3.0) + 2.0); ({ const double t245175 = ((amp_102682 * 0.4) * num(({ const Value t245174[] = {Value(((m3_102680 * 7.0) - (up6_102667 * 8.0))), add(get(q2_102664, NM(78), SITE(156251)), Value(5.0))}; call(G.noise3_4837, undefined, t245174, uint32_t(2)); }))); put(R5_102677, Value(t245176), Value(t245175)); t245175; }); });
}
} }
(void)({ const Value t245177 = F7_102662; ({ const Value t245178[] = {x_102648, t_102663, (truthy(from3_102649) ? Value(0.0) : X02_102655), (truthy(from3_102649) ? Value(0.0) : Y02_102656), Value(x02_102673), Value(y02_102674), Value(w_102671), R5_102677, Value((((0.02 * num(k_102652)) * num(D10_102654)) * a2_102666)), G.SOFT6_4838}; invoke(t245177, NM(476), SITE(156252), t245178, uint32_t(10)); }); });
}
}
return undefined;
}
// arms 149186
Value w17590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_103651 = get(self, NM(141), SITE(158688)); Value k_103652 = get(self, NM(57), SITE(158689));
return ((equal(k_103652, TX(675)) || equal(k_103652, TX(4162))) ? TX(289) : (truthy(({ const Value t248194 = ({ Value t248189; t248189 = ({ const Value t248190 = element(G.ART_1027, i_103651); if (t248190.none()) goto L248188; get(t248190, NM(399), SITE(158690)); }); L248188: t248189; }); truthy(t248194) ? t248194 : ({ Value t248192; t248192 = ({ const Value t248193 = element(G.ART_1027, i_103651); if (t248193.none()) goto L248191; get(t248193, NM(691), SITE(158691)); }); L248191: t248192; }); })) ? TX(1683) : TX(2)));
}
// outside 149668
Value w17624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(57), SITE(159283)), TX(14115)) && less(get(get(self, NM(254), SITE(159284)), NM(190), SITE(159285)), Value(0.8), 1)));
}
// at 149876
Value w17633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103991 = c[0]; Value q2_103992 = c[1]; Value x_103993 = c[2]; Value side8_103994 = c[3]; Value up6_103995 = c[4]; 
return ({ const Value t249228 = get(A3_103991, NM(1443), SITE(159616)); ({ const Value t249229[] = {add(get(q2_103992, NM(54), SITE(159617)), x_103993), add(({ const Value t249230 = get(q2_103992, NM(115), SITE(159618)); truthy(t249230) ? t249230 : Value(0.0); }), side8_103994), up6_103995}; invoke(t249228, NM(1005), SITE(159619), t249229, uint32_t(3)); }); });
}
// sparks 149977
Value w17642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104100 = c[0]; Value q2_104101 = c[1]; 
Value f3_104102 = get(self, NM(548), SITE(159755));
if (!truthy(({ Value t249388; t249388 = ({ const Value t249389 = f3_104102; if (t249389.none()) goto L249387; get(t249389, NM(1157), SITE(159756)); }); L249387: t249388; }))) {
return undefined;
}
Value l_104103 = get(A3_104100, NM(3563), SITE(159757)); Value e_104104 = get(A3_104100, NM(633), SITE(159758));
double n3_104105 = 0.0; double mx_104106 = 0.0; double my_104107 = 0.0; double mz_104108 = 0.0;
for (Walk t249390((truthy(({ const Value t249391 = get(self, NM(1720), SITE(159763)); !truthy(t249391) ? t249391 : Value(!truthy(get(self, NM(125), SITE(159764)))); })) ? listed({get(f3_104102, NM(1157), SITE(159759)), get(get(self, NM(1720), SITE(159760)), NM(1157), SITE(159761))}) : listed({get(f3_104102, NM(1157), SITE(159762))}))); t249390.next();) { Value K2_104109 = t249390.now();
{ double i_104110 = 0.0;
for (; ({ double t249393 = i_104110; less(Value(t249393), lengthOf(K2_104109, SITE(159765)), 0); }); (void)(i_104110 = (i_104110 + 6.0))) {
{
if (!less(element(K2_104109, (i_104110 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_104111 = ({ Value t249394 = element(K2_104109, (i_104110 + 4.0)); (num(t249394) / num(element(K2_104109, (i_104110 + 5.0)))); }); double s2_104112 = (i_104110 / 6.0); double age2_104113 = ({ Value t249395 = element(K2_104109, (i_104110 + 5.0)); (num(t249395) - num(element(K2_104109, (i_104110 + 4.0)))); }); double sv_104114 = ((num(({ const Value t249396[] = {Value((s2_104112 + 3.0))}; call(G.rand_4927, undefined, t249396, uint32_t(1)); })) - 0.5) * 5.0); Value z_104115 = ({ double t249401 = ((equal(get(self, NM(57), SITE(159775)), TX(2760)) ? (({ double t249398 = (num(({ const Value t249397[] = {Value(s2_104112)}; call(G.rand_4927, undefined, t249397, uint32_t(1)); })) - 0.5); (t249398 * num(get(get(self, NM(160), SITE(159766)), NM(4), SITE(159767)))); }) * 0.8) : (equal(get(self, NM(57), SITE(159774)), TX(7203)) ? (num(get(get(self, NM(160), SITE(159768)), NM(4), SITE(159769))) * 0.42) : (truthy(get(self, NM(1402), SITE(159773))) ? ({ Value t249399 = element(get(self, NM(1402), SITE(159770)), 1.0); (num(t249399) - num(get(get(self, NM(254), SITE(159771)), NM(115), SITE(159772)))); }) : ((num(({ const Value t249400[] = {Value(s2_104112)}; call(G.rand_4927, undefined, t249400, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_104114 * age2_104113) * 0.6)); add(Value(t249401), get(get(self, NM(254), SITE(159776)), NM(115), SITE(159777))); }); Value p_104116 = ({ const Value t249402 = self; ({ const Value t249403[] = {A3_104100, q2_104101, element(K2_104109, i_104110), z_104115, Value(Jmax(0.02, num(element(K2_104109, (i_104110 + 1.0)))))}; invoke(t249402, NM(54), SITE(159778), t249403, uint32_t(5)); }); }); Value at18_104117 = get(({ const Value t249404 = get(A3_104100, NM(1443), SITE(159779)); ({ const Value t249405[] = {({ Value t249406 = get(q2_104101, NM(54), SITE(159780)); add(t249406, element(K2_104109, i_104110)); }), Value(object())}; invoke(t249404, NM(54), SITE(159781), t249405, uint32_t(2)); }); }), NM(126), SITE(159782)); double x_104118 = ({ Value t249407 = element(p_104116, 0.0); (num(t249407) - num(element(e_104104, 0.0))); }); double y_104119 = ({ Value t249408 = element(p_104116, 1.0); (num(t249408) - num(element(e_104104, 1.0))); }); double w_104120 = ({ Value t249409 = element(p_104116, 2.0); (num(t249409) - num(element(e_104104, 2.0))); }); double deep4_104121 = ({ double t249410 = (x_104118 * num(element(get(A3_104100, NM(1797), SITE(159783)), 0.0))); (t249410 + (w_104120 * num(element(get(A3_104100, NM(1797), SITE(159784)), 2.0)))); });
(void)(n3_104105 = (n3_104105 + h4_104111));
(void)(mx_104106 = ({ double t249411 = mx_104106; (t249411 + (num(element(p_104116, 0.0)) * h4_104111)); }));
(void)(my_104107 = ({ double t249412 = my_104107; (t249412 + (num(z_104115) * h4_104111)); }));
(void)(mz_104108 = ({ double t249413 = mz_104108; (t249413 + (num(element(p_104116, 2.0)) * h4_104111)); }));
if (((deep4_104121 < 0.45) || ({ Value t249414 = add(get(A3_104100, NM(3567), SITE(159785)), Value(54.0)); less(t249414, lengthOf(l_104103, SITE(159786)), 1); }))) {
continue;
}
double len3_104122 = (0.014 + (0.01 * num(({ const Value t249415[] = {Value((s2_104112 + 9.0))}; call(G.rand_4927, undefined, t249415, uint32_t(1)); })))); double v_104123 = ({ Value t249418 = element(K2_104109, (i_104110 + 2.0)); (num(t249418) - (num(({ const Value t249417 = ({ const Value t249416 = get(f3_104102, NM(188), SITE(159787)); truthy(t249416) ? t249416 : get(self, NM(1072), SITE(159788)); }); truthy(t249417) ? t249417 : Value(0.0); })) * 0.7)); }); Value d_104124 = listed({Value(((-((std::sin(num(at18_104117)) * v_104123) + (std::cos(num(at18_104117)) * sv_104114))) * len3_104122)), Value(((-num(element(K2_104109, (i_104110 + 3.0)))) * len3_104122)), Value((((std::cos(num(at18_104117)) * v_104123) - (std::sin(num(at18_104117)) * sv_104114)) * len3_104122))}); Value c2_104125 = ((h4_104111 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_104111 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_104111 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_104126 = listed({Value((x_104118 + (num(element(d_104124, 0.0)) / 2.0))), Value((y_104119 + (num(element(d_104124, 1.0)) / 2.0))), Value((w_104120 + (num(element(d_104124, 2.0)) / 2.0)))});
Value X_104127 = listed({Value(({ double t249421 = ({ Value t249419 = element(d_104124, 1.0); (num(t249419) * num(element(m3_104126, 2.0))); }); (t249421 - ({ Value t249420 = element(d_104124, 2.0); (num(t249420) * num(element(m3_104126, 1.0))); })); })), Value(({ double t249424 = ({ Value t249422 = element(d_104124, 2.0); (num(t249422) * num(element(m3_104126, 0.0))); }); (t249424 - ({ Value t249423 = element(d_104124, 0.0); (num(t249423) * num(element(m3_104126, 2.0))); })); })), Value(({ double t249427 = ({ Value t249425 = element(d_104124, 0.0); (num(t249425) * num(element(m3_104126, 1.0))); }); (t249427 - ({ Value t249426 = element(d_104124, 1.0); (num(t249426) * num(element(m3_104126, 0.0))); })); }))});
double r_104128 = ((0.007 + (deep4_104121 * 0.0016)) / Jmax(0.000001, num(({ const Value t249428 = global(NM(14), SITE(159789)); ({ Arr* t249429 = array(1); spread(t249429, X_104127); const Value t249429r = invoke(t249428, NM(1837), SITE(159790), t249429->a, uint32_t(t249429->n)); keep(t249429); t249429r; }); }))));
(void)(X_104127 = ({ const Value t249430 = X_104127; ({ const Value t249431[] = {Value(function(w17643, "", 1, {Value(r_104128)}, 2))}; invoke(t249430, NM(16), SITE(159791), t249431, uint32_t(1)); }); }));
Value j_104129 = get(A3_104100, NM(3567), SITE(159792));
for (Walk t249432(G.CORN3_4930); t249432.next();) { const Value t249433 = listOf(t249432.now()); Value u_104131 = element(t249433, 0.0); Value t_104132 = element(t249433, 1.0);
{
double b_104133 = (less(t_104132, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t249437 = ({ const double t249435 = num(j_104129); j_104129 = Value((t249435 + 1.0)); t249435; }); ({ const double t249436 = ({ double t249434 = (x_104118 + ((num(element(X_104127, 0.0)) * num(u_104131)) * 2.4)); (t249434 + (num(element(d_104124, 0.0)) * b_104133)); }); put(l_104103, Value(t249437), Value(t249436)); t249436; }); });
(void)({ double t249441 = ({ const double t249439 = num(j_104129); j_104129 = Value((t249439 + 1.0)); t249439; }); ({ const double t249440 = ({ double t249438 = (y_104119 + ((num(element(X_104127, 1.0)) * num(u_104131)) * 2.4)); (t249438 + (num(element(d_104124, 1.0)) * b_104133)); }); put(l_104103, Value(t249441), Value(t249440)); t249440; }); });
(void)({ double t249445 = ({ const double t249443 = num(j_104129); j_104129 = Value((t249443 + 1.0)); t249443; }); ({ const double t249444 = ({ double t249442 = (w_104120 + ((num(element(X_104127, 2.0)) * num(u_104131)) * 2.4)); (t249442 + (num(element(d_104124, 2.0)) * b_104133)); }); put(l_104103, Value(t249445), Value(t249444)); t249444; }); });
(void)({ const Value t249447 = u_104131; put(l_104103, Value(({ const double t249446 = num(j_104129); j_104129 = Value((t249446 + 1.0)); t249446; })), t249447); t249447; });
(void)({ const double t249449 = 0.0; put(l_104103, Value(({ const double t249448 = num(j_104129); j_104129 = Value((t249448 + 1.0)); t249448; })), Value(t249449)); t249449; });
(void)({ double t249452 = ({ const double t249450 = num(j_104129); j_104129 = Value((t249450 + 1.0)); t249450; }); ({ const Value t249451 = element(c2_104125, 0.0); put(l_104103, Value(t249452), t249451); t249451; }); });
(void)({ double t249455 = ({ const double t249453 = num(j_104129); j_104129 = Value((t249453 + 1.0)); t249453; }); ({ const Value t249454 = element(c2_104125, 1.0); put(l_104103, Value(t249455), t249454); t249454; }); });
(void)({ double t249458 = ({ const double t249456 = num(j_104129); j_104129 = Value((t249456 + 1.0)); t249456; }); ({ const Value t249457 = element(c2_104125, 2.0); put(l_104103, Value(t249458), t249457); t249457; }); });
(void)({ const double t249460 = (truthy(b_104133) ? 0.0 : 1.0); put(l_104103, Value(({ const double t249459 = num(j_104129); j_104129 = Value((t249459 + 1.0)); t249459; })), Value(t249460)); t249460; });
}
}
(void)({ const Value t249461 = j_104129; set(A3_104100, NM(3567), t249461, SITE(159793)); t249461; });
}
} }
}
if ((n3_104105 > 0.5)) {
(void)({ const Value t249462 = A3_104100; ({ const Value t249463[] = {listed({Value(({ double t249464 = mx_104106; (t249464 / n3_104105); })), add(get(({ const Value t249465 = get(A3_104100, NM(1443), SITE(159794)); ({ const Value t249466[] = {get(q2_104101, NM(54), SITE(159795)), Value(object())}; invoke(t249465, NM(54), SITE(159796), t249466, uint32_t(2)); }); }), NM(8), SITE(159797)), Value(0.05)), Value(({ double t249467 = mz_104108; (t249467 / n3_104105); }))}), Value(Jmin(3.2, (0.6 + (n3_104105 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_104105 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t249462, NM(1005), SITE(159798), t249463, uint32_t(5)); }); });
}
(void)({ my_104107; undefined; });
if (less(get(self, NM(1282), SITE(159799)), Value(0.03), 1)) {
{
Value p_104134 = ({ const Value t249468 = self; ({ const Value t249469[] = {A3_104100, q2_104101, ({ const Value t249470 = self; invoke(t249470, NM(1968), SITE(159800), nullptr, uint32_t(0)); }), get(get(self, NM(254), SITE(159801)), NM(115), SITE(159802)), Value(0.05)}; invoke(t249468, NM(54), SITE(159803), t249469, uint32_t(5)); }); });
(void)({ const Value t249471 = A3_104100; ({ const Value t249472[] = {p_104134, Value((2.4 + (3.0 * num(get(self, NM(1282), SITE(159804)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t249473[] = {Value((num(get(self, NM(1282), SITE(159805))) * 3.0))}; call(G.clamp20_4921, undefined, t249473, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t249471, NM(1005), SITE(159806), t249472, uint32_t(5)); }); });
(void)({ const Value t249474 = A3_104100; ({ const Value t249475[] = {listed({element(p_104134, 0.0), add(element(p_104134, 1.0), Value(1.0)), element(p_104134, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1282), SITE(159807)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t249481 = (0.34 * num(({ const Value t249476[] = {Value((num(get(self, NM(1282), SITE(159808))) * 3.0))}; call(G.clamp20_4921, undefined, t249476, uint32_t(1)); }))); (t249481 * (0.25 + (0.75 * num(({ const Value t249477[] = {Value(((({ double t249480 = ({ Value t249478 = element(p_104134, 0.0); (num(t249478) - num(element(e_104104, 0.0))); }); Jhypot(t249480, ({ Value t249479 = element(p_104134, 2.0); (num(t249479) - num(element(e_104104, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_4921, undefined, t249477, uint32_t(1)); }))))); }))}; invoke(t249474, NM(1005), SITE(159809), t249475, uint32_t(4)); }); });
}
}
return undefined;
}
// function 149994
Value w17643(const Call& c) { (void)c;   const double r_104128 = num(c.fn->held_()[0]);  Value k_104130 = c[0]; 
return Value((num(k_104130) * r_104128));
}
// end 150269
Value w17662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249690 = self; invoke(t249690, NM(953), SITE(159996), nullptr, uint32_t(0)); });
(void)({ Value t249692; t249692 = ({ const Value t249693 = get(self, NM(1497), SITE(159997)); if (t249693.none()) goto L249691; invoke(t249693, NM(76), SITE(159998), nullptr, uint32_t(0)); }); L249691: t249692; });
(void)({ const Value t249694 = null; set(self, NM(1497), t249694, SITE(159999)); t249694; });
(void)({ const double t249695 = 0.0; set(self, NM(164), Value(t249695), SITE(160000)); t249695; });
(void)({ const bool t249696 = false; set(self, NM(3756), Value(t249696), SITE(160001)); t249696; });
return undefined;
}
// shape11 150511
Value w17697(const Call& c) { (void)c;     Value i_104379 = c[0]; 
return i_104379;
}
// m3 150649
Value f17716(Value a2_104442, Value b_104443, double e_104440) { 
return add(a2_104442, Value(((num(b_104443) - num(a2_104442)) * e_104440)));
}
// dot4 151087
Value f17739(Value m3_104657, Value y_104658, Value c2_104659, Value big4_104660, Value x_104633, double P15_104642, Value FIN_104637, Value end2_104636, double W9_104643) { 
double p_104661 = f17736(m3_104657, P15_104642, FIN_104637, end2_104636, W9_104643);
(void)({ const Value t251226 = c2_104659; set(x_104633, NM(27), t251226, SITE(161621)); t251226; });
(void)({ const Value t251227 = x_104633; ({ const Value t251228[] = {Value(f17736(Value(0.0), P15_104642, FIN_104637, end2_104636, W9_104643)), Value((num(y_104658) - (truthy(big4_104660) ? 0.5 : 0.0))), Value((p_104661 - f17736(Value(0.0), P15_104642, FIN_104637, end2_104636, W9_104643))), Value((truthy(big4_104660) ? 3.0 : 2.0))}; invoke(t251227, NM(46), SITE(161622), t251228, uint32_t(4)); }); });
double q2_104662 = (truthy(big4_104660) ? 1.35 : 1.1);
(void)({ const Value t251229 = x_104633; invoke(t251229, NM(180), SITE(161623), nullptr, uint32_t(0)); });
(void)({ const Value t251230 = x_104633; ({ const Value t251231[] = {Value((p_104661 + (6.0 * q2_104662))), add(y_104658, Value(0.7))}; invoke(t251230, NM(187), SITE(161624), t251231, uint32_t(2)); }); });
(void)({ const Value t251232 = x_104633; ({ const Value t251233[] = {Value((p_104661 - (5.0 * q2_104662))), Value((num(add(y_104658, Value(0.7))) - (4.5 * q2_104662)))}; invoke(t251232, NM(186), SITE(161625), t251233, uint32_t(2)); }); });
(void)({ const Value t251234 = x_104633; ({ const Value t251235[] = {Value((p_104661 - (5.0 * q2_104662))), add(add(y_104658, Value(0.7)), Value((4.5 * q2_104662)))}; invoke(t251234, NM(186), SITE(161626), t251235, uint32_t(2)); }); });
(void)({ const Value t251236 = x_104633; invoke(t251236, NM(182), SITE(161627), nullptr, uint32_t(0)); });
return undefined;
}
// function 151357
Value w17775(const Call& c) { Globals& G = *now_; (void)c;     Value p_104745 = c[0]; 
return ({ Obj* t251408 = object(4); copyInto(t251408, p_104745); t251408->put(NM(586), Value(({ Value t251409 = get(p_104745, NM(50), SITE(161774)); equal(t251409, get(G.D8_4978, NM(586), SITE(161775))); }))); t251408->put(NM(3794), ({ const Value t251410[] = {add(({ const Value t251411[] = {get(p_104745, NM(50), SITE(161776))}; call(G.pre_4974, undefined, t251411, uint32_t(1)); }), TX(14169)), Value(object())}; call(G.read4_4971, undefined, t251410, uint32_t(2)); })); t251408->put(NM(2011), ({ const Value t251412[] = {add(({ const Value t251413[] = {get(p_104745, NM(50), SITE(161777))}; call(G.pre_4974, undefined, t251413, uint32_t(1)); }), TX(5061)), null}; call(G.read4_4971, undefined, t251412, uint32_t(2)); })); Value{t251408}; });
}
// remove 151389
Value w17783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_104757 = c[0]; 
if (less(lengthOf(get(G.D8_4978, NM(75), SITE(161814)), SITE(161815)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t251453(({ const Value t251454[] = {id_104757}; call(G.keys3_4976, undefined, t251454, uint32_t(1)); })); t251453.next();) { Value k_104758 = t251453.now();
(void)({ const Value t251455 = global(NM(3790), SITE(161816)); ({ const Value t251456[] = {k_104758}; invoke(t251455, NM(3795), SITE(161817), t251456, uint32_t(1)); }); });
}
(void)({ Value t251460 = G.D8_4978; ({ const Value t251459 = ({ const Value t251457 = get(G.D8_4978, NM(75), SITE(161818)); ({ const Value t251458[] = {Value(function(w17784, "", 1, {id_104757}, 2))}; invoke(t251457, NM(53), SITE(161819), t251458, uint32_t(1)); }); }); set(t251460, NM(75), t251459, SITE(161820)); t251459; }); });
if (equal(get(G.D8_4978, NM(586), SITE(161821)), id_104757)) {
(void)({ Value t251462 = G.D8_4978; ({ const Value t251461 = get(element(get(G.D8_4978, NM(75), SITE(161822)), 0.0), NM(50), SITE(161823)); set(t251462, NM(586), t251461, SITE(161824)); t251461; }); });
}
return ({ const Value t251463 = self; invoke(t251463, NM(35), SITE(161825), nullptr, uint32_t(0)); });
}
// dyno 151524
Value w17797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104777 = c[0]; Value t_104778 = c[1]; 
const Value t251546 = get(self, NM(3778), SITE(161904)); needObject(t251546); Value cars6_104779 = get(t251546, NM(1503), SITE(161905)); Value store5_104780 = get(t251546, NM(1624), SITE(161906)); Value s2_104781 = get(element(cars6_104779, i_104777), NM(1230), SITE(161907)); Value key7_104782 = glue({get(t_104778, NM(2043), SITE(161908)), TX(348), get(t_104778, NM(1974), SITE(161909))});
if ((equal(get(t_104778, NM(2043), SITE(161910)), Value(1.0)) && equal(get(t_104778, NM(1974), SITE(161911)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3778), SITE(161912)), NM(3801), SITE(161913)), NM(2503), SITE(161914)), NM(2309), SITE(161915)))) {
(void)({ const Value t251547 = store5_104780; ({ const Value t251548[] = {add(TX(14185), i_104777), null}; invoke(t251547, NM(200), SITE(161916), t251548, uint32_t(2)); }); });
}
(void)({ const Value t251549 = self; invoke(t251549, NM(3802), SITE(161917), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t251551; t251551 = ({ const Value t251554 = ({ const Value t251552 = store5_104780; ({ const Value t251553[] = {add(TX(14185), i_104777), null}; invoke(t251552, NM(197), SITE(161918), t251553, uint32_t(2)); }); }); if (t251554.none()) goto L251550; get(t251554, NM(214), SITE(161919)); }); L251550: t251551; }), key7_104782)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(161920)))) {
{
(void)({ const Value t251557 = ({ const Value t251555[] = {({ const Value t251556[] = {TX(14186), TX(13736)}; construct(global(NM(3501), SITE(161921)), t251556, uint32_t(2)); }), made(SHAPE(2325), {TX(13737)})}; construct(global(NM(3502), SITE(161922)), t251555, uint32_t(2)); }); set(self, NM(4), t251557, SITE(161923)); t251557; });
(void)({ Value t251559 = get(self, NM(4), SITE(161924)); ({ const Value t251558 = Value(function(w17798, "", 1, {store5_104780, cars6_104779, self}, 2)); set(t251559, NM(3503), t251558, SITE(161925)); t251558; }); });
}
}
(void)({ const Value t251560 = key7_104782; set(self, NM(214), t251560, SITE(161926)); t251560; });
(void)({ const Value t251561 = get(self, NM(4), SITE(161927)); ({ const Value t251562[] = {made(SHAPE(2464), {i_104777, key7_104782, t_104778, get(s2_104781, NM(1992), SITE(161928)), get(s2_104781, NM(1973), SITE(161929))})}; invoke(t251561, NM(2759), SITE(161930), t251562, uint32_t(1)); }); });
return undefined;
}
// function 151813
Value w17839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t251996 = self; ({ const Value t251997[] = {get(self, NM(141), SITE(162395)), get(self, NM(153), SITE(162396))}; invoke(t251996, NM(2039), SITE(162397), t251997, uint32_t(2)); }); });
}
// labels 151815
Value w17840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_104903 = get(({ Value t251998 = get(get(self, NM(3778), SITE(162398)), NM(1503), SITE(162399)); element(t251998, get(self, NM(141), SITE(162400))); }), NM(1230), SITE(162401)); Value t_104904 = get(self, NM(153), SITE(162402)); Value o_104905 = Value(function(w17841, "o", 2, {self}, 2)); Value car3_104906 = ({ const Value t251999 = self; invoke(t251999, NM(1099), SITE(162403), nullptr, uint32_t(0)); });
(void)({ const Value t252000[] = {TX(5173), ({ const Value t252001 = G.U_21; ({ const Value t252002[] = {TX(5173), Value(({ Value t252003 = get(s2_104903, NM(2043), SITE(162404)); (num(t252003) * num(get(t_104904, NM(2043), SITE(162405)))); })), Value(2.0)}; invoke(t252001, NM(78), SITE(162406), t252002, uint32_t(3)); }); })}; call(o_104905, undefined, t252000, uint32_t(2)); });
(void)({ const Value t252004[] = {TX(4785), (truthy(get(t_104904, NM(2251), SITE(162408))) ? glue({TX(2936), Value(Jround((num(get(t_104904, NM(2251), SITE(162407))) * 100.0))), TX(5074)}) : TX(241))}; call(o_104905, undefined, t252004, uint32_t(2)); });
(void)({ const Value t252005[] = {TX(14218), glue({({ const Value t252007 = Value(Jround(({ Value t252006 = get(s2_104903, NM(1973), SITE(162409)); (num(t252006) * num(get(t_104904, NM(1974), SITE(162410)))); }))); ({ const Value t252008[] = {TX(14299)}; invoke(t252007, NM(1563), SITE(162411), t252008, uint32_t(1)); }); }), TX(2801)})}; call(o_104905, undefined, t252005, uint32_t(2)); });
(void)({ const Value t252009[] = {TX(41), ({ const Value t252010 = G.U_21; ({ const Value t252011[] = {TX(5261), get(t_104904, NM(478), SITE(162412)), Value(1.0)}; invoke(t252010, NM(78), SITE(162413), t252011, uint32_t(3)); }); })}; call(o_104905, undefined, t252009, uint32_t(2)); });
(void)({ const Value t252012[] = {TX(4800), glue({Value(Jround((num(({ const Value t252013 = get(t_104904, NM(326), SITE(162414)); !t252013.none() ? t252013 : Value(1.0); })) * 100.0))), TX(5074)})}; call(o_104905, undefined, t252012, uint32_t(2)); });
(void)({ const Value t252014[] = {TX(2300), glue({({ const Value t252018 = Value((Jround((num(({ Value t252017 = get(s2_104903, NM(1992), SITE(162415)); add(t252017, Value(({ Value t252016 = get(t_104904, NM(2518), SITE(162416)); (num(t252016) * ({ Value t252015 = get(s2_104903, NM(1973), SITE(162417)); (num(t252015) - num(get(s2_104903, NM(1992), SITE(162418)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t252019[] = {TX(14299)}; invoke(t252018, NM(1563), SITE(162419), t252019, uint32_t(1)); }); }), TX(2801)})}; call(o_104905, undefined, t252014, uint32_t(2)); });
(void)({ const Value t252020[] = {TX(4801), glue({TX(5468), ({ const Value t252021 = get(t_104904, NM(2328), SITE(162420)); ({ const Value t252022[] = {Value(2.0)}; invoke(t252021, NM(195), SITE(162421), t252022, uint32_t(1)); }); })})}; call(o_104905, undefined, t252020, uint32_t(2)); });
(void)({ const Value t252023 = get(car3_104906, NM(1993), SITE(162422)); ({ const Value t252024[] = {Value(function(w17842, "", 2, {o_104905, s2_104903}, 2))}; invoke(t252023, NM(21), SITE(162423), t252024, uint32_t(1)); }); });
double p_104907 = (({ Value t252025 = (equal(get(s2_104903, NM(2047), SITE(162425)), TX(1230)) ? Value(1.0) : get(t_104904, NM(2043), SITE(162424))); (num(t252025) * (1.0 + (0.55 * num(get(t_104904, NM(2251), SITE(162426)))))); }) - 1.12); double rev_104908 = (num(get(t_104904, NM(1974), SITE(162427))) - 1.025); double sec7_104909 = Jmax(0.0, ((p_104907 > 0.0) ? ((1.3 * Jpow((p_104907 / 0.1), 1.65)) + (p_104907 * 24.0)) : 0.0)); double rr2_104910 = ((rev_104908 > 0.0) ? (2.4 * Jpow((rev_104908 / 0.045), 2.1)) : 0.0); Value hard_104911 = ({ const Value t252026 = get(self, NM(3778), SITE(162428)); invoke(t252026, NM(3808), SITE(162429), nullptr, uint32_t(0)); }); double worst_104912 = ((sec7_104909 + rr2_104910) * num(hard_104911));
(void)({ Value t252030 = ({ const Value t252027 = get(self, NM(113), SITE(162430)); ({ const Value t252028[] = {TX(14307)}; invoke(t252027, NM(2542), SITE(162431), t252028, uint32_t(1)); }); }); ({ const Value t252029 = (!truthy(hard_104911) ? TX(14300) : ((worst_104912 < 0.5) ? TX(14301) : glue({TX(14201), ((worst_104912 < 4.0) ? TX(14302) : ((worst_104912 < 11.0) ? TX(14303) : TX(14304))), TX(14305), Value(Jmax(1.0, Jround((100.0 / worst_104912)))), TX(14306)}))); set(t252030, NM(83), t252029, SITE(162432)); t252029; }); });
return undefined;
}
// wetShare 151873
Value w17848(const Call& c) { Globals& G = *now_; (void)c;     Value v_104925 = c[0]; Value h4_104926 = c[1]; 
double mm_104927 = Jmin(60.0, num(h4_104926)); double vf_104928 = (22.2 * Jpow((Jmax(mm_104927, 0.3) / 7.0), (-0.259))); double swim2_104929 = ({ Value t252057 = ({ const Value t252055[] = {Value(mm_104927), Value(0.6), Value(1.8)}; call(G.ease_263, undefined, t252055, uint32_t(3)); }); (num(t252057) * num(({ const Value t252056[] = {v_104925, Value((0.66 * vf_104928)), Value((1.21 * vf_104928))}; call(G.ease_263, undefined, t252056, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_104927)) * Jmin(num(v_104925), 36.0)) / 36.0)) * (1.0 - ({ double t252059 = (0.09 * num(({ const Value t252058[] = {Value(mm_104927), Value(1.0), Value(2.5)}; call(G.ease_263, undefined, t252058, uint32_t(3)); }))); (t252059 * Jmin(1.0, (num(v_104925) / 14.0))); }))) * (1.0 - (0.9 * swim2_104929))));
}
// constructor 151979
Value w17855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_104950 = c[0]; Value per_104951 = c[1]; Value digits2_104952 = c[2]; 
(void)({ const Value t252078 = l_104950; set(self, NM(204), t252078, SITE(162469)); t252078; });
(void)({ const Value t252079 = per_104951; set(self, NM(1611), t252079, SITE(162470)); t252079; });
(void)({ const Value t252080 = digits2_104952; set(self, NM(2715), t252080, SITE(162471)); t252080; });
(void)({ const Value t252081 = null; set(self, NM(153), t252081, SITE(162472)); t252081; });
(void)({ const double t252082 = 0.0; set(self, NM(188), Value(t252082), SITE(162473)); t252082; });
return self;
}
// function 152509
Value w17915(const Call& c) { (void)c;   const Value stay_105109 = c.fn->held_()[0];  const Value t252715 = listOf(c[0]); Value k2_105112 = element(t252715, 0.0); 
return ({ const Value t252716 = stay_105109; ({ const Value t252717[] = {k2_105112}; invoke(t252716, NM(58), SITE(163187), t252717, uint32_t(1)); }); });
}
// function 153093
Value w17964(const Call& c) { (void)c;   const Value many4_105269 = c.fn->held_()[0];  Value v2_105277 = c[0]; 
return Value(equal(get(v2_105277, NM(229), SITE(163947)), many4_105269));
}
// function 153473
Value w18037(const Call& c) { (void)c;     Value e_105447 = c[0]; 
return Value(({ double t254227 = ({ double t254226 = ({ Value t254223 = ({ const Value t254219 = e_105447; ({ const Value t254220[] = {TX(1996)}; invoke(t254219, NM(54), SITE(164545), t254220, uint32_t(1)); }); }); (num(t254223) * num(({ const Value t254221 = e_105447; ({ const Value t254222[] = {Value(0.0), Value(5.0)}; invoke(t254221, NM(405), SITE(164546), t254222, uint32_t(2)); }); }))); }); (t254226 * (0.35 + (0.4 * num(({ const Value t254224 = e_105447; ({ const Value t254225[] = {Value(255.0), Value(310.0)}; invoke(t254224, NM(438), SITE(164547), t254225, uint32_t(2)); }); }))))); }); (t254227 * double(less(get(e_105447, NM(203), SITE(164548)), Value(1700.0), 0))); }));
}
// function 153547
Value w18105(const Call& c) { (void)c;     Value e_105515 = c[0]; 
return Value(({ Value t254688 = ({ Value t254684 = ({ const Value t254680 = e_105515; ({ const Value t254681[] = {TX(3617), TX(66)}; invoke(t254680, NM(54), SITE(164770), t254681, uint32_t(2)); }); }); add(t254684, Value((0.4 * num(({ const Value t254682 = e_105515; ({ const Value t254683[] = {TX(218)}; invoke(t254682, NM(54), SITE(164771), t254683, uint32_t(1)); }); }))))); }); (num(t254688) * num(({ Value t254687 = ({ Value t254686 = ({ Value t254685 = get(e_105515, NM(3949), SITE(164772)); add(t254685, get(e_105515, NM(732), SITE(164773))); }); add(t254686, Value((0.35 * num(get(e_105515, NM(352), SITE(164774)))))); }); add(t254687, Value((0.15 * num(get(e_105515, NM(293), SITE(164775)))))); }))); }));
}
// function 153582
Value w18137(const Call& c) { Globals& G = *now_; (void)c;     Value e_105547 = c[0]; 
return Value((({ Value t254920 = (equal(get(e_105547, NM(79), SITE(164882)), TX(34)) ? ({ const Value t254912 = e_105547; ({ const Value t254913[] = {TX(237), TX(61)}; invoke(t254912, NM(54), SITE(164879), t254913, uint32_t(2)); }); }) : (equal(get(e_105547, NM(79), SITE(164881)), TX(1891)) ? ({ const Value t254917 = ({ const Value t254914 = e_105547; ({ const Value t254915[] = {TX(237)}; invoke(t254914, NM(54), SITE(164880), t254915, uint32_t(1)); }); }); truthy(t254917) ? t254917 : ({ const Value t254916[] = {e_105547, TX(14465)}; call(G.at15_5054, undefined, t254916, uint32_t(2)); }); }) : ({ const Value t254918[] = {e_105547, TX(8420), TX(14471), TX(2177)}; call(G.at15_5054, undefined, t254918, uint32_t(4)); }))); (num(t254920) * num(({ const Value t254919[] = {e_105547, Value(1.8), Value(4.0)}; call(G.airy_5059, undefined, t254919, uint32_t(3)); }))); }) * 0.8));
}
// function 153617
Value w18171(const Call& c) { Globals& G = *now_; (void)c;     Value e_105581 = c[0]; 
return Value((({ Value t255226 = ({ const Value t255223[] = {e_105581, TX(8862), TX(7766)}; call(G.at15_5054, undefined, t255223, uint32_t(3)); }); (num(t255226) * num(({ const Value t255224 = e_105581; ({ const Value t255225[] = {Value(6.0), Value(14.0)}; invoke(t255224, NM(405), SITE(165004), t255225, uint32_t(2)); }); }))); }) * 0.4));
}
// function 153691
Value w18230(const Call& c) { Globals& G = *now_; (void)c;     Value e_105643 = c[0]; 
return ({ const Value t255444 = ({ const Value t255443[] = {Value(18.0), Value(22.0)}; call(G.run6_5071, undefined, t255443, uint32_t(2)); }); ({ const Value t255445[] = {e_105643}; call(t255444, undefined, t255445, uint32_t(1)); }); });
}
// function 153814
Value w18305(const Call& c) { (void)c;     Value e_105723 = c[0]; 
return Value((({ Value t255971 = ({ const Value t255967 = e_105723; ({ const Value t255968[] = {TX(218), TX(666), TX(8393)}; invoke(t255967, NM(54), SITE(165394), t255968, uint32_t(3)); }); }); (num(t255971) * num(({ const Value t255969 = e_105723; ({ const Value t255970[] = {Value((-2.0)), Value(3.0)}; invoke(t255969, NM(405), SITE(165395), t255970, uint32_t(2)); }); }))); }) * 0.8));
}
// C7 154820
Value w18492(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_106249 = c[0]; Value w_106250 = c[1]; Value t258232 = c[2]; if (t258232.undef()) t258232 = Value((-9.0)); Value d_106251 = t258232; Value t258233 = c[3]; if (t258233.undef()) t258233 = Value(object()); Value o_106252 = t258233; 
return ({ const Value t258234 = self; ({ const Value t258235[] = {k_106249, w_106250, d_106251, ({ Obj* t258236 = object(3); t258236->put(NM(2291), TX(242)); t258236->put(NM(930), Value((-0.15))); copyInto(t258236, o_106252); Value{t258236}; })}; invoke(t258234, NM(3908), SITE(167317), t258235, uint32_t(4)); }); });
}
// F7 155823
Value f18595(Value type_106669, Value f3_106670, double q2_106671, double dB_106672, Value c2_106659) { if (missing(q2_106671)) q2_106671 = 0.7; if (missing(dB_106672)) dB_106672 = 0.0; 
Value b_106673 = ({ const Value t259647 = c2_106659; invoke(t259647, NM(3930), SITE(168708), nullptr, uint32_t(0)); });
(void)({ const Value t259648 = type_106669; set(b_106673, NM(120), t259648, SITE(168709)); t259648; });
(void)({ const Value t259649 = f3_106670; set(get(b_106673, NM(3931), SITE(168710)), NM(536), t259649, SITE(168711)); t259649; });
(void)({ const double t259650 = q2_106671; set(get(b_106673, NM(1216), SITE(168712)), NM(536), Value(t259650), SITE(168713)); t259650; });
(void)({ const double t259651 = dB_106672; set(get(b_106673, NM(828), SITE(168714)), NM(536), Value(t259651), SITE(168715)); t259651; });
return b_106673;
}
// function 155928
Value w18606(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_106708 = c[0]; 
(void)({ const Value t259741 = ({ const Value t259739 = global(NM(51), SITE(168794)); ({ const Value t259740[] = {d_106708}; invoke(t259739, NM(52), SITE(168795), t259740, uint32_t(1)); }); }); set(self, NM(1148), t259741, SITE(168796)); t259741; });
return undefined;
}
// function 157784
Value w18826(const Call& c) { (void)c;   const double g_107615 = num(c.fn->held_()[0]); const Value L5_107613 = c.fn->held_()[1]; const Value q2_107612 = c.fn->held_()[2];  Value v_107618 = c[0]; Value i_107619 = c[1]; 
return Value((1.1 * ({ double t262571 = (num(v_107618) * (1.0 - (0.6 * g_107615))); (t262571 + (({ double t262570 = (g_107615 * num(element(get(L5_107613, NM(303), SITE(171150)), i_107619))); (t262570 * num(element(q2_107612, i_107619))); }) / 230.0)); })));
}
// stands 157835
Value w18832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_107662 = c[0]; Value finish2_107663 = c[1]; Value k_107664 = c[2]; 
(void)({ const Value t262660 = finish2_107663; set(self, NM(1732), t262660, SITE(171230)); t262660; });
if (({ Value t262661 = get(get(self, NM(1157), SITE(171231)), NM(1856), SITE(171232)); !equal(t262661, get(G.SITES_2121, NM(485), SITE(171233))); })) {
return ({ const Value t262662 = self; ({ const Value t262663[] = {y_107662, finish2_107663, Value((num(k_107664) * 0.62))}; invoke(t262662, NM(1098), SITE(171234), t262663, uint32_t(3)); }); });
}
const Value t262664 = get(self, NM(1157), SITE(171235)); needObject(t262664); Value c2_107665 = get(t262664, NM(160), SITE(171236)); Value box11_107666 = get(t262664, NM(113), SITE(171237)); Value right2_107667 = get(t262664, NM(327), SITE(171238)); Value L5_107668 = get(t262664, NM(192), SITE(171239)); Value here3_107669 = get(t262664, NM(151), SITE(171240)); Value s2_107670 = get(t262664, NM(78), SITE(171241)); Value line10_107671 = get(t262664, NM(49), SITE(171242)); Value lit8_107672 = get(t262664, NM(225), SITE(171243)); double m3_107673 = (num(k_107664) * 0.62); Value X_107674 = Value(function(w18833, "X", 1, {box11_107666, s2_107670, Value(m3_107673)}, 2)); double W9_107675 = 25.0; double hazy2_107676 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_107669, NM(205), SITE(171244)))))); Value tone3_107677 = Value(function(w18834, "tone3", 1, {L5_107668, lit8_107672, Value(hazy2_107676)}, 2)); double rows5_107678 = 5.0; double step5_107679 = (0.62 * m3_107673); double n0_107680 = (std::floor(({ double t262665 = (num(s2_107670) - (num(get(box11_107666, NM(4), SITE(171245))) / m3_107673)); (t262665 / G.G9_2105); })) - 1.0); double n12_107681 = (std::ceil(({ Value t262666 = add(s2_107670, Value((num(get(box11_107666, NM(4), SITE(171246))) / m3_107673))); (num(t262666) / G.G9_2105); })) + 1.0); Value now4_107682 = get(self, NM(154), SITE(171247)); Value wetish_107683 = ({ const Value t262667[] = {get(here3_107669, NM(134), SITE(171248)), Value(0.05), Value(0.25)}; call(G.ease_263, undefined, t262667, uint32_t(3)); }); Value folk4_107684 = Value(array()); Value heads2_107685 = construct(global(NM(439), SITE(171249)), nullptr, uint32_t(0));
Value late3_107687 = null;
{ double n3_107697 = n0_107680;
for (; (n3_107697 <= n12_107681); (n3_107697 = (n3_107697 + 1.0))) {
{
double a2_107698 = (({ double t262669 = n3_107697; (t262669 * G.G9_2105); }) + 4.0);
if (((a2_107698 < (-34.0)) || less(Value(a2_107698), add(finish2_107663, Value(60.0)), 1))) {
continue;
}
Value x_107699 = f18833(Value(a2_107698), box11_107666, s2_107670, m3_107673); double w_107700 = (W9_107675 * m3_107673);
if ((less(x_107699, add(right2_107667, Value(20.0)), 1) || ({ Value t262670 = add(x_107699, Value(w_107700)); less(t262670, Value((num(get(box11_107666, NM(7), SITE(171250))) - 20.0)), 0); }))) {
continue;
}
if ((n3_107697 == 1.0)) {
{
(void)(late3_107687 = ({ const Value t262671 = self; ({ const Value t262672[] = {Value(1.0), finish2_107663}; invoke(t262671, NM(1895), SITE(171251), t262672, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t262673 = f18834(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_107668, lit8_107672, hazy2_107676); set(c2_107665, NM(27), t262673, SITE(171252)); t262673; });
(void)({ const Value t262674 = c2_107665; invoke(t262674, NM(180), SITE(171253), nullptr, uint32_t(0)); });
(void)({ const Value t262675 = c2_107665; ({ const Value t262676[] = {x_107699, y_107662}; invoke(t262675, NM(187), SITE(171254), t262676, uint32_t(2)); }); });
(void)({ const Value t262677 = c2_107665; ({ const Value t262678[] = {x_107699, Value((num(y_107662) - step5_107679))}; invoke(t262677, NM(186), SITE(171255), t262678, uint32_t(2)); }); });
(void)({ const Value t262679 = c2_107665; ({ const Value t262680[] = {add(x_107699, Value(step5_107679)), Value((num(y_107662) - (rows5_107678 * step5_107679)))}; invoke(t262679, NM(186), SITE(171256), t262680, uint32_t(2)); }); });
(void)({ const Value t262681 = c2_107665; ({ const Value t262682[] = {Value((num(add(x_107699, Value(w_107700))) - step5_107679)), Value((num(y_107662) - (rows5_107678 * step5_107679)))}; invoke(t262681, NM(186), SITE(171257), t262682, uint32_t(2)); }); });
(void)({ const Value t262683 = c2_107665; ({ const Value t262684[] = {add(x_107699, Value(w_107700)), Value((num(y_107662) - step5_107679))}; invoke(t262683, NM(186), SITE(171258), t262684, uint32_t(2)); }); });
(void)({ const Value t262685 = c2_107665; ({ const Value t262686[] = {add(x_107699, Value(w_107700)), y_107662}; invoke(t262685, NM(186), SITE(171259), t262686, uint32_t(2)); }); });
(void)({ const Value t262687 = c2_107665; invoke(t262687, NM(182), SITE(171260), nullptr, uint32_t(0)); });
(void)({ const Value t262688 = f18834(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_107668, lit8_107672, hazy2_107676); set(c2_107665, NM(179), t262688, SITE(171261)); t262688; });
(void)({ const double t262689 = 0.7; set(c2_107665, NM(183), Value(t262689), SITE(171262)); t262689; });
(void)({ const Value t262690 = c2_107665; invoke(t262690, NM(180), SITE(171263), nullptr, uint32_t(0)); });
{ double r_107701 = 1.0;
for (; (r_107701 <= rows5_107678); (r_107701 = (r_107701 + 1.0))) {
{
(void)({ const Value t262692 = c2_107665; ({ const Value t262693[] = {add(x_107699, Value(((r_107701 * 0.2) * step5_107679))), Value((num(y_107662) - (r_107701 * step5_107679)))}; invoke(t262692, NM(187), SITE(171264), t262693, uint32_t(2)); }); });
(void)({ const Value t262694 = c2_107665; ({ const Value t262695[] = {Value(({ Value t262696 = add(x_107699, Value(w_107700)); (num(t262696) - ((r_107701 * 0.2) * step5_107679)); })), Value((num(y_107662) - (r_107701 * step5_107679)))}; invoke(t262694, NM(186), SITE(171265), t262695, uint32_t(2)); }); });
}
} }
(void)({ const Value t262697 = c2_107665; invoke(t262697, NM(184), SITE(171266), nullptr, uint32_t(0)); });
{ double r_107702 = 0.0;
for (; (r_107702 < rows5_107678); (r_107702 = (r_107702 + 1.0))) {
{ double i_107703 = 0.0;
for (; (i_107703 < 30.0); (i_107703 = (i_107703 + 1.0))) {
{
Value h4_107704 = ({ const Value t262700[] = {Value(n3_107697), Value(r_107702), Value(i_107703)}; call(G.hash_264, undefined, t262700, uint32_t(3)); }); double full_107705 = (1.0 - (0.45 * num(({ const Value t262701[] = {Value((std::fabs((a2_107698 - (num(finish2_107663) * 0.15))) / num(finish2_107663)))}; call(G.clamp4_260, undefined, t262701, uint32_t(1)); })))); Value a__107706 = ({ const Value t262702[] = {Value(((num(get(self, NM(3041), SITE(171267))) * full_107705) - num(h4_107704))), Value(0.0), Value(0.06)}; call(G.ease_263, undefined, t262702, uint32_t(3)); });
if (less(a__107706, Value(0.02), 2)) {
continue;
}
Value px3_107707 = ({ Value t262705 = add(x_107699, Value((step5_107679 * (0.5 + (0.2 * r_107702))))); add(t262705, Value(((({ double t262704 = (i_107703 + 0.25); (t262704 + (0.5 * num(({ const Value t262703[] = {Value(n3_107697), Value(r_107702), Value(i_107703), Value(1.0)}; call(G.hash_264, undefined, t262703, uint32_t(4)); })))); }) * (w_107700 - (2.0 * step5_107679))) / 30.0))); }); double py2_107708 = (num(y_107662) - ((r_107702 + 1.0) * step5_107679)); Value die2_107709 = ({ const Value t262706[] = {Value(n3_107697), Value(i_107703), Value(r_107702), Value(2.0)}; call(G.hash_264, undefined, t262706, uint32_t(4)); }); double up6_107710 = (({ double t262710 = (std::fabs(std::sin(({ double t262707 = (num(now4_107682) * (3.0 + (2.0 * num(h4_107704)))); (t262707 + i_107703); }))) * 0.1); (t262710 * num(({ const Value t262708[] = {({ const Value t262709 = get(self, NM(713), SITE(171268)); truthy(t262709) ? t262709 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_263, undefined, t262708, uint32_t(3)); }))); }) * m3_107673);
(void)({ const Value t262711 = folk4_107684; ({ const Value t262712[] = {listed({Value(r_107702), px3_107707, Value((py2_107708 - up6_107710)), a__107706, Value(double(i32(({ Value t262714 = ({ const Value t262713[] = {Value(n3_107697), Value(i_107703), Value(r_107702), Value(5.0)}; call(G.hash_264, undefined, t262713, uint32_t(4)); }); (num(t262714) * G.FANS_2085); })) | i32(0.0))), die2_107709})}; invoke(t262711, NM(2), SITE(171269), t262712, uint32_t(1)); }); });
double o_107711 = (num(({ const Value t262715[] = {Value(({ double t262717 = (0.6 * num(wetish_107683)); (t262717 - num(({ const Value t262716[] = {Value(n3_107697), Value(i_107703), Value(r_107702), Value(3.0)}; call(G.hash_264, undefined, t262716, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_263, undefined, t262715, uint32_t(3)); })) * num(a__107706));
if ((o_107711 > 0.05)) {
(void)({ Value t262720 = add(TX(1874), f18834(({ Value t262719 = G.BROLLY_5149; element(t262719, double(i32((num(({ const Value t262718[] = {Value(n3_107697), Value(i_107703), Value(r_107702), Value(4.0)}; call(G.hash_264, undefined, t262718, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_107668, lit8_107672, hazy2_107676)); f18835(t262720, listed({px3_107707, Value((py2_107708 - up6_107710)), Value(o_107711)}), heads2_107685); });
}
}
} }
} }
}
} }
double hw_107688 = Jmax(1.4, (0.42 * m3_107673)); double hh_107689 = (1.5 * m3_107673);
if (truthy(lengthOf(folk4_107684, SITE(171270)))) {
{
Value q__107712 = Value(function(w18836, "q_", 1, {}, 2)); Value g_107713 = ({ const Value t262725 = listed({({ const Value t262721 = L5_107668; ({ const Value t262722[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t262721, NM(297), SITE(171271), t262722, uint32_t(1)); }); }), ({ const Value t262723 = L5_107668; ({ const Value t262724[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t262723, NM(297), SITE(171272), t262724, uint32_t(1)); }); }), get(L5_107668, NM(303), SITE(171273))}); ({ const Value t262726[] = {Value(function(w18837, "", 1, {q__107712}, 2))}; invoke(t262725, NM(16), SITE(171274), t262726, uint32_t(1)); }); }); double hz_107714 = (Jround((num(({ const Value t262727[] = {Value((hazy2_107676 + 0.06))}; call(G.clamp4_260, undefined, t262727, uint32_t(1)); })) * 20.0)) / 20.0); double li_107715 = (Jround((num(lit8_107672) * 10.0)) / 10.0); double w_107716 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_107673) * num(({ const Value t262728 = get(global(NM(2370), SITE(171275)), NM(729), SITE(171276)); truthy(t262728) ? t262728 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_107717 = ({ Value t262731 = Value(function(w18838, "", 1, {L5_107668, Value(li_107715), Value(hz_107714)}, 2)); f2154(t262731, ({ const Value t262729 = global(NM(1444), SITE(171277)); ({ const Value t262730[] = {listed({Value(w_107716), g_107713, Value(hz_107714), Value(li_107715)})}; invoke(t262729, NM(1445), SITE(171278), t262730, uint32_t(1)); }); }), w_107716, undefined); }); double W1_107718 = (1.1 * m3_107673); double H1_107719 = (2.2 * m3_107673);
(void)({ const Value t262732 = Value(function(w18839, "", 4, {c2_107665, I2_107717, Value(w_107716), now4_107682, Value(W1_107718), Value(H1_107719), self}, 2)); set(self, NM(802), t262732, SITE(171279)); t262732; });
(void)({ const Value t262733 = folk4_107684; ({ const Value t262734[] = {Value(function(w18840, "", 2, {}, 2))}; invoke(t262733, NM(68), SITE(171280), t262734, uint32_t(1)); }); });
for (Walk t262735(folk4_107684); t262735.next();) { const Value t262736 = listOf(t262735.now()); Value px3_107729 = element(t262736, 1.0); Value py2_107730 = element(t262736, 2.0); Value a__107731 = element(t262736, 3.0); Value k__107732 = element(t262736, 4.0); Value die2_107733 = element(t262736, 5.0);
(void)({ const Value t262737 = c2_107665; ({ const Value t262738[] = {I2_107717, Value((num(k__107732) * w_107716)), Value(((f2153(now4_107682, die2_107733, ({ const Value t262739 = get(self, NM(713), SITE(171281)); truthy(t262739) ? t262739 : Value(0.0); })) * 2.0) * w_107716)), Value(w_107716), Value((2.0 * w_107716)), Value((num(px3_107729) - ((W1_107718 / 2.0) * num(a__107731)))), Value(({ Value t262740 = add(py2_107730, Value((0.55 * m3_107673))); (num(t262740) - (H1_107719 * num(a__107731))); })), Value((W1_107718 * num(a__107731))), Value((H1_107719 * num(a__107731)))}; invoke(t262737, NM(47), SITE(171282), t262738, uint32_t(9)); }); });
}
}
}
for (Walk t262741(heads2_107685); t262741.next();) { const Value t262742 = listOf(t262741.now()); Value col_107734 = element(t262742, 0.0); Value l_107735 = element(t262742, 1.0);
if (equal(element(col_107734, 0.0), TX(1874))) {
{
(void)({ const Value t262745 = ({ const Value t262743 = col_107734; ({ const Value t262744[] = {Value(1.0)}; invoke(t262743, NM(232), SITE(171283), t262744, uint32_t(1)); }); }); set(c2_107665, NM(27), t262745, SITE(171284)); t262745; });
(void)({ const Value t262746 = c2_107665; invoke(t262746, NM(180), SITE(171285), nullptr, uint32_t(0)); });
for (Walk t262747(l_107735); t262747.next();) { const Value t262748 = listOf(t262747.now()); Value px3_107736 = element(t262748, 0.0); Value py2_107737 = element(t262748, 1.0); Value o_107738 = element(t262748, 2.0);
{
double q2_107739 = ((hw_107688 * 0.95) * num(o_107738));
(void)({ const Value t262749 = c2_107665; ({ const Value t262750[] = {Value((num(px3_107736) - q2_107739)), Value((num(py2_107737) - (hh_107689 * 1.05)))}; invoke(t262749, NM(187), SITE(171286), t262750, uint32_t(2)); }); });
(void)({ const Value t262751 = c2_107665; ({ const Value t262752[] = {px3_107736, Value((num(py2_107737) - (hh_107689 * 1.9))), add(px3_107736, Value(q2_107739)), Value((num(py2_107737) - (hh_107689 * 1.05)))}; invoke(t262751, NM(243), SITE(171287), t262752, uint32_t(4)); }); });
}
}
(void)({ const Value t262753 = c2_107665; invoke(t262753, NM(182), SITE(171288), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_107687)) {
{
Value men_107740 = (truthy(get(self, NM(731), SITE(171291))) ? Value(array()) : ({ const Value t262754 = get(late3_107687, NM(157), SITE(171289)); invoke(t262754, NM(232), SITE(171290), nullptr, uint32_t(0)); }));
for (Walk t262755(get(late3_107687, NM(204), SITE(171292))); t262755.next();) { Value f3_107745 = t262755.now();
{
if (truthy(({ const Value t262757 = get(self, NM(731), SITE(171293)); !truthy(t262757) ? t262757 : Value(({ Value t262756 = element(element(get(f3_107745, NM(254), SITE(171294)), 0.0), 0.0); less(t262756, Value(G.STALL_2124), 1); })); }))) {
continue;
}
while (truthy(({ const Value t262759 = lengthOf(men_107740, SITE(171295)); !truthy(t262759) ? t262759 : Value(({ Value t262758 = element(element(men_107740, 0.0), 1.0); less(t262758, get(f3_107745, NM(248), SITE(171296)), 1); })); }))) {
{
const Value t262761 = listOf(({ const Value t262760 = men_107740; invoke(t262760, NM(272), SITE(171297), nullptr, uint32_t(0)); })); Value mx_107746 = element(t262761, 0.0); Value my_107747 = element(t262761, 2.0); Value who3_107748 = element(t262761, 3.0); Value die2_107749 = element(t262761, 4.0);
(void)({ Value t262763; t262763 = ({ const Value t262764 = self; const Value t262765 = get(t262764, NM(802), SITE(171298)); if (t262765.none()) goto L262762; ({ const Value t262766[] = {f18833(mx_107746, box11_107666, s2_107670, m3_107673), Value((num(y_107662) - (num(my_107747) * m3_107673))), who3_107748, die2_107749}; call(t262765, t262764, t262766, uint32_t(4)); }); }); L262762: t262763; });
}
}
(void)({ const Value t262767 = (equal(get(f3_107745, NM(164), SITE(171301)), Value(2.0)) ? f18842(get(f3_107745, NM(160), SITE(171299)), L5_107668, lit8_107672, hazy2_107676) : f18841(get(f3_107745, NM(160), SITE(171300)), tone3_107677, L5_107668, lit8_107672, hazy2_107676)); set(c2_107665, NM(27), t262767, SITE(171302)); t262767; });
(void)({ const Value t262768 = c2_107665; invoke(t262768, NM(180), SITE(171303), nullptr, uint32_t(0)); });
if (truthy(get(f3_107745, NM(143), SITE(171304)))) {
{
double r_107750 = (({ Value t262769 = element(element(get(f3_107745, NM(254), SITE(171305)), 1.0), 0.0); (num(t262769) - num(element(element(get(f3_107745, NM(254), SITE(171306)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t262770 = c2_107665; ({ const Value t262771[] = {f18833(add(element(element(get(f3_107745, NM(254), SITE(171307)), 0.0), 0.0), Value(r_107750)), box11_107666, s2_107670, m3_107673), Value((num(y_107662) - (num(add(element(element(get(f3_107745, NM(254), SITE(171308)), 0.0), 1.0), Value(r_107750))) * m3_107673))), Value(Jmax(0.3, (r_107750 * m3_107673))), Value(0.0), Value(G.TAU66_5143)}; invoke(t262770, NM(196), SITE(171309), t262771, uint32_t(5)); }); });
}
} else {
(void)({ const Value t262772 = get(f3_107745, NM(254), SITE(171310)); ({ const Value t262773[] = {Value(function(w18843, "", 2, {c2_107665, X_107674, y_107662, Value(m3_107673), box11_107666, s2_107670}, 2))}; invoke(t262772, NM(21), SITE(171311), t262773, uint32_t(1)); }); });
}
(void)({ const Value t262774 = c2_107665; invoke(t262774, NM(182), SITE(171312), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t262775 = f18834(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_107668, lit8_107672, hazy2_107676); set(c2_107665, NM(27), t262775, SITE(171313)); t262775; });
for (Walk t262776(({ const Value t262777[] = {get(get(self, NM(3771), SITE(171314)), NM(133), SITE(171315))}; call(G.hands_2127, undefined, t262777, uint32_t(1)); })); t262776.next();) { Value q2_107754 = t262776.now();
{
(void)({ const Value t262778 = c2_107665; invoke(t262778, NM(180), SITE(171316), nullptr, uint32_t(0)); });
(void)({ const Value t262779 = q2_107754; ({ const Value t262780[] = {Value(function(w18844, "", 2, {X_107674, y_107662, Value(m3_107673), c2_107665, box11_107666, s2_107670}, 2))}; invoke(t262779, NM(21), SITE(171317), t262780, uint32_t(1)); }); });
(void)({ const Value t262781 = c2_107665; invoke(t262781, NM(182), SITE(171318), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t262783 = ({ const Value t262782[] = {line10_107671, Value((0.75 * (1.0 - hazy2_107676)))}; call(G.css2_2023, undefined, t262782, uint32_t(2)); }); set(c2_107665, NM(179), t262783, SITE(171319)); t262783; });
(void)({ const double t262784 = 1.0; set(c2_107665, NM(183), Value(t262784), SITE(171320)); t262784; });
double T6_107690 = Jmin((7.5 * m3_107673), ((num(y_107662) - num(get(box11_107666, NM(8), SITE(171321)))) * 0.82));
(void)({ const Value t262785 = Value(array()); set(self, NM(1433), t262785, SITE(171322)); t262785; });
(void)({ const Value t262786 = c2_107665; invoke(t262786, NM(180), SITE(171323), nullptr, uint32_t(0)); });
{ double n3_107760 = n0_107680;
for (; (n3_107760 <= n12_107681); (n3_107760 = (n3_107760 + 1.0))) {
{
Value x_107761 = f18833(Value((({ double t262788 = n3_107760; (t262788 * G.G9_2105); }) + 1.5)), box11_107666, s2_107670, m3_107673);
if (((((({ double t262789 = n3_107760; (t262789 * G.G9_2105); }) < (-34.0)) || ({ double t262791 = ({ double t262790 = n3_107760; (t262790 * G.G9_2105); }); less(Value(t262791), add(finish2_107663, Value(170.0)), 1); })) || less(x_107761, Value((num(get(box11_107666, NM(7), SITE(171324))) - 40.0)), 0)) || less(x_107761, add(right2_107667, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t262792 = c2_107665; ({ const Value t262793[] = {x_107761, y_107662}; invoke(t262792, NM(187), SITE(171325), t262793, uint32_t(2)); }); });
(void)({ const Value t262794 = c2_107665; ({ const Value t262795[] = {x_107761, Value((num(y_107662) - T6_107690))}; invoke(t262794, NM(186), SITE(171326), t262795, uint32_t(2)); }); });
(void)({ const Value t262796 = c2_107665; ({ const Value t262797[] = {Value((num(x_107761) - 4.0)), Value((num(y_107662) - T6_107690))}; invoke(t262796, NM(187), SITE(171327), t262797, uint32_t(2)); }); });
(void)({ const Value t262798 = c2_107665; ({ const Value t262799[] = {add(x_107761, Value(4.0)), Value((num(y_107662) - T6_107690))}; invoke(t262798, NM(186), SITE(171328), t262799, uint32_t(2)); }); });
(void)({ const Value t262800 = get(self, NM(1433), SITE(171329)); ({ const Value t262801[] = {listed({x_107761, Value((num(y_107662) - T6_107690))})}; invoke(t262800, NM(2), SITE(171330), t262801, uint32_t(1)); }); });
}
} }
(void)({ const Value t262802 = c2_107665; invoke(t262802, NM(184), SITE(171331), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(731), SITE(171332)))) {
(void)({ Value t262803 = made(SHAPE(2606), {X_107674, Value(m3_107673), y_107662, Value((num(y_107662) - num(get(get(self, NM(1157), SITE(171333)), NM(814), SITE(171334))))), tone3_107677, get(box11_107666, NM(7), SITE(171335)), right2_107667}); f4585(c2_107665, t262803, finish2_107663, get(self, NM(731), SITE(171336))); });
}
(void)({ const Value t262804 = f18834(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_107668, lit8_107672, hazy2_107676); set(c2_107665, NM(27), t262804, SITE(171337)); t262804; });
(void)({ const Value t262805 = c2_107665; ({ const Value t262806[] = {get(box11_107666, NM(7), SITE(171338)), Value((num(y_107662) - (0.5 * m3_107673))), get(box11_107666, NM(4), SITE(171339)), Value((0.5 * m3_107673))}; invoke(t262805, NM(46), SITE(171340), t262806, uint32_t(4)); }); });
(void)({ const Value t262808 = ({ const Value t262807[] = {get(get(self, NM(1157), SITE(171341)), NM(36), SITE(171342)), Value(0.3)}; call(G.css2_2023, undefined, t262807, uint32_t(2)); }); set(c2_107665, NM(27), t262808, SITE(171343)); t262808; });
(void)({ const Value t262809 = c2_107665; ({ const Value t262810[] = {get(box11_107666, NM(7), SITE(171344)), Value((num(y_107662) - (0.5 * m3_107673))), get(box11_107666, NM(4), SITE(171345)), Value(1.0)}; invoke(t262809, NM(46), SITE(171346), t262810, uint32_t(4)); }); });
if ((std::fabs((num(finish2_107663) - 400.0)) < 0.5)) {
{
Value x_107762 = f18833(add(finish2_107663, Value(2.336)), box11_107666, s2_107670, m3_107673);
if ((less(x_107762, Value((num(get(box11_107666, NM(7), SITE(171347))) - 20.0)), 1) && less(x_107762, add(right2_107667, Value(20.0)), 0))) {
{
(void)({ const Value t262811 = f18834(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_107668, lit8_107672, hazy2_107676); set(c2_107665, NM(27), t262811, SITE(171348)); t262811; });
for (Walk t262812(listed({Value((-0.22)), Value(0.22)})); t262812.next();) { Value e_107763 = t262812.now();
for (Walk t262813(listed({Value(0.16), Value(0.36)})); t262813.next();) { Value v_107764 = t262813.now();
{
(void)({ const Value t262814 = c2_107665; invoke(t262814, NM(180), SITE(171349), nullptr, uint32_t(0)); });
(void)({ const Value t262815 = c2_107665; ({ const Value t262816[] = {add(x_107762, Value((num(e_107763) * m3_107673))), Value((num(y_107662) - (num(v_107764) * m3_107673))), Value(Jmax(1.0, (0.06 * m3_107673))), Value(0.0), Value(G.TAU66_5143)}; invoke(t262815, NM(196), SITE(171350), t262816, uint32_t(5)); }); });
(void)({ const Value t262817 = c2_107665; invoke(t262817, NM(182), SITE(171351), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t262818 = f18834(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_107668, lit8_107672, hazy2_107676); set(c2_107665, NM(179), t262818, SITE(171352)); t262818; });
(void)({ const double t262819 = Jmax(1.0, (0.05 * m3_107673)); set(c2_107665, NM(183), Value(t262819), SITE(171353)); t262819; });
for (Walk t262820(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t262820.next();) { const Value t262821 = listOf(t262820.now()); Value a2_107765 = element(t262821, 0.0); Value v_107766 = element(t262821, 1.0);
{
(void)({ const Value t262822 = c2_107665; invoke(t262822, NM(180), SITE(171354), nullptr, uint32_t(0)); });
(void)({ const Value t262823 = c2_107665; ({ const Value t262824[] = {add(x_107762, Value((0.75 * m3_107673))), y_107662}; invoke(t262823, NM(187), SITE(171355), t262824, uint32_t(2)); }); });
(void)({ const Value t262825 = c2_107665; ({ const Value t262826[] = {add(x_107762, Value((num(add(Value(0.75), a2_107765)) * m3_107673))), Value((num(y_107662) - (num(v_107766) * m3_107673)))}; invoke(t262825, NM(186), SITE(171356), t262826, uint32_t(2)); }); });
(void)({ const Value t262827 = c2_107665; invoke(t262827, NM(184), SITE(171357), nullptr, uint32_t(0)); });
(void)({ const Value t262828 = f18834(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_107668, lit8_107672, hazy2_107676); set(c2_107665, NM(27), t262828, SITE(171358)); t262828; });
(void)({ const Value t262829 = c2_107665; invoke(t262829, NM(180), SITE(171359), nullptr, uint32_t(0)); });
(void)({ const Value t262830 = c2_107665; ({ const Value t262831[] = {add(x_107762, Value((num(add(Value(0.75), a2_107765)) * m3_107673))), Value((num(y_107662) - (num(v_107766) * m3_107673))), Value(Jmax(1.2, (0.07 * m3_107673))), Value(0.0), Value(G.TAU66_5143)}; invoke(t262830, NM(196), SITE(171360), t262831, uint32_t(5)); }); });
(void)({ const Value t262832 = c2_107665; invoke(t262832, NM(182), SITE(171361), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// tone3 158139
Value f18874(Value q2_107960, Value I2_107957, Value L5_107954) { Globals& G = *now_; 
Value v_107961 = ({ const Value t263248 = I2_107957; ({ const Value t263249[] = {q2_107960}; invoke(t263248, NM(197), SITE(171683), t263249, uint32_t(1)); }); });
if (!truthy(v_107961)) {
(void)({ const Value t263250 = I2_107957; ({ const Value t263251[] = {q2_107960, (v_107961 = ({ const Value t263252[] = {({ const Value t263253[] = {({ const Value t263254 = L5_107954; ({ const Value t263255[] = {({ const Value t263256[] = {q2_107960}; call(G.hex3_2022, undefined, t263256, uint32_t(1)); })}; invoke(t263254, NM(297), SITE(171684), t263255, uint32_t(1)); }); }), get(L5_107954, NM(79), SITE(171685)), Value((0.3 * num(get(L5_107954, NM(224), SITE(171686)))))}; call(G.mixc2_2024, undefined, t263253, uint32_t(3)); })}; call(G.css2_2023, undefined, t263252, uint32_t(1)); }))}; invoke(t263250, NM(200), SITE(171687), t263251, uint32_t(2)); }); });
}
return v_107961;
}
Value w18874(const Call& c) { (void)c; const Value I2_107957 = c.fn->held_()[0]; const Value L5_107954 = c.fn->held_()[1]; return Value(f18874(c[0], I2_107957, L5_107954)); }
// skin 158170
Value w18877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_107972 = c[0]; Value y12_107973 = c[1]; 
Value K2_107974 = get(self, NM(1157), SITE(171692)); const Value t263258 = K2_107974; needObject(t263258); Value c2_107975 = get(t263258, NM(160), SITE(171693)); Value box11_107976 = get(t263258, NM(113), SITE(171694)); Value right2_107977 = get(t263258, NM(327), SITE(171695)); Value s2_107978 = get(t263258, NM(78), SITE(171696)); Value k_107979 = get(t263258, NM(164), SITE(171697)); Value S37_107980 = get(t263258, NM(1856), SITE(171698)); Value here3_107981 = get(t263258, NM(151), SITE(171699));
if ((!truthy(get(S37_107980, NM(524), SITE(171700))) || less(get(here3_107981, NM(1349), SITE(171701)), Value(0.5), 1))) {
return undefined;
}
Value at18_107982 = listed({({ const Value t263259 = get(self, NM(363), SITE(171702)); !t263259.none() ? t263259 : add(y02_107972, Value(14.0)); }), ({ const Value t263260 = get(self, NM(218), SITE(171703)); !t263260.none() ? t263260 : add(y02_107972, Value(60.0)); })}); double a2_107985 = (num(s2_107978) - (({ Value t263261 = get(box11_107976, NM(4), SITE(171704)); (num(t263261) * num(get(K2_107974, NM(54), SITE(171705)))); }) / num(k_107979))); double b_107986 = (a2_107985 + (num(get(box11_107976, NM(4), SITE(171706))) / num(k_107979))); double n0_107987 = std::floor((a2_107985 / 50.0)); double n12_107988 = std::floor((b_107986 / 50.0)); bool old3_107989 = equal(get(S37_107980, NM(524), SITE(171707)), TX(816)); double thin3_107990 = (1.0 - (num(({ const Value t263262[] = {get(K2_107974, NM(188), SITE(171708)), Value(25.0), Value(70.0)}; call(G.ease_263, undefined, t263262, uint32_t(3)); })) * (old3_107989 ? 0.3 : 0.6))); Value by3_107991 = construct(global(NM(439), SITE(171709)), nullptr, uint32_t(0));
if (old3_107989) {
{
(void)({ const Value t263267 = ({ const Value t263263[] = {({ const Value t263264[] = {get(self, NM(1383), SITE(171710)), ({ const Value t263265 = self; ({ const Value t263266[] = {get(S37_107980, NM(848), SITE(171711))}; invoke(t263265, NM(3097), SITE(171712), t263266, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_2024, undefined, t263264, uint32_t(3)); })}; call(G.css2_2023, undefined, t263263, uint32_t(1)); }); set(c2_107975, NM(27), t263267, SITE(171713)); t263267; });
(void)({ const Value t263268 = c2_107975; ({ const Value t263269[] = {get(box11_107976, NM(7), SITE(171714)), f18879(Value(3.25), at18_107982, y02_107972, y12_107973), get(box11_107976, NM(4), SITE(171715)), Value((num(y12_107973) - num(f18879(Value(3.25), at18_107982, y02_107972, y12_107973))))}; invoke(t263268, NM(46), SITE(171716), t263269, uint32_t(4)); }); });
}
}
{ double n3_107994 = n0_107987;
for (; (n3_107994 <= n12_107988); (n3_107994 = (n3_107994 + 1.0))) {
for (Walk t263271(({ const Value t263272 = self; ({ const Value t263273[] = {Value(n3_107994), S37_107980}; invoke(t263272, NM(216), SITE(171717), t263273, uint32_t(2)); }); })); t263271.next();) { Value q2_107995 = t263271.now();
{
if (truthy(({ const Value t263280 = ({ const Value t263277 = ({ const Value t263276 = ({ const Value t263275 = ({ const Value t263274 = get(q2_107995, NM(160), SITE(171718)); !truthy(t263274) ? t263274 : Value(less(element(element(get(q2_107995, NM(254), SITE(171719)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t263275) ? t263275 : Value(!old3_107989); }); !truthy(t263276) ? t263276 : Value(!truthy(get(S37_107980, NM(279), SITE(171720)))); }); truthy(t263277) ? t263277 : get(q2_107995, NM(1428), SITE(171721)); }); truthy(t263280) ? t263280 : ({ const Value t263279 = ({ const Value t263278 = get(q2_107995, NM(204), SITE(171722)); !truthy(t263278) ? t263278 : Value(old3_107989); }); !truthy(t263279) ? t263279 : Value(((num(get(q2_107995, NM(4), SITE(171723))) * num(k_107979)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t263283 = ({ const Value t263282 = ({ const bool t263281 = old3_107989; !t263281 ? Value(t263281) : get(q2_107995, NM(254), SITE(171724)); }); !truthy(t263282) ? t263282 : get(q2_107995, NM(202), SITE(171725)); }); !truthy(t263283) ? t263283 : Value(!truthy(get(q2_107995, NM(581), SITE(171726)))); }))) {
{
(void)({ const double t263284 = 1.0; set(q2_107995, NM(581), Value(t263284), SITE(171727)); t263284; });
(void)({ const Value t263287 = ({ const Value t263285 = get(q2_107995, NM(202), SITE(171728)); ({ const Value t263286[] = {Value(function(w18880, "", 1, {}, 2))}; invoke(t263285, NM(16), SITE(171729), t263286, uint32_t(1)); }); }); set(q2_107995, NM(202), t263287, SITE(171730)); t263287; });
}
}
Value id_107996 = ({ const Value t263289 = q2_107995; Value t263288 = get(t263289, NM(50), SITE(171731)); if (!truthy(t263288)) { t263288 = ({ Value t263298 = ({ Value t263296 = ({ const Value t263295 = ({ const Value t263293 = ({ const Value t263292 = get(q2_107995, NM(160), SITE(171733)); truthy(t263292) ? t263292 : ({ const Value t263290 = get(q2_107995, NM(202), SITE(171734)); ({ const Value t263291[] = {Value(function(w18881, "", 1, {}, 2))}; invoke(t263290, NM(16), SITE(171735), t263291, uint32_t(1)); }); }); }); ({ const Value t263294[] = {get(global(NM(14), SITE(171736)), NM(15), SITE(171737))}; invoke(t263293, NM(16), SITE(171738), t263294, uint32_t(1)); }); }); invoke(t263295, NM(17), SITE(171739), nullptr, uint32_t(0)); }); add(t263296, Value(!!truthy(get(q2_107995, NM(160), SITE(171740))))); }); add(t263298, ({ const Value t263297 = get(q2_107995, NM(139), SITE(171741)); truthy(t263297) ? t263297 : TX(2); })); }); set(t263289, NM(50), t263288, SITE(171732)); } t263288; });
Value l_107997 = ({ const Value t263299 = by3_107991; ({ const Value t263300[] = {id_107996}; invoke(t263299, NM(197), SITE(171742), t263300, uint32_t(1)); }); });
if (!truthy(l_107997)) {
(void)({ const Value t263301 = by3_107991; ({ const Value t263302[] = {id_107996, (l_107997 = made(SHAPE(2609), {get(q2_107995, NM(202), SITE(171743)), get(q2_107995, NM(160), SITE(171744)), Value(array()), ({ const Value t263303 = get(q2_107995, NM(139), SITE(171745)); truthy(t263303) ? t263303 : Value(0.0); })}))}; invoke(t263301, NM(200), SITE(171746), t263302, uint32_t(2)); }); });
}
(void)({ const Value t263304 = get(l_107997, NM(204), SITE(171747)); ({ const Value t263305[] = {q2_107995}; invoke(t263304, NM(2), SITE(171748), t263305, uint32_t(1)); }); });
}
}
} }
for (Walk t263306((old3_107989 ? ({ const Value t263310 = ({ Arr* t263308 = array(1); spread(t263308, ({ const Value t263309 = by3_107991; invoke(t263309, NM(1374), SITE(171752), nullptr, uint32_t(0)); })); Value{t263308}; }); ({ const Value t263311[] = {Value(function(w18882, "", 2, {}, 2))}; invoke(t263310, NM(68), SITE(171753), t263311, uint32_t(1)); }); }) : ({ const Value t263312 = by3_107991; invoke(t263312, NM(1374), SITE(171754), nullptr, uint32_t(0)); }))); t263306.next();) { const Value t263307 = t263306.now(); needObject(t263307); Value f3_108002 = get(t263307, NM(202), SITE(171749)); Value l_108003 = get(t263307, NM(204), SITE(171750)); Value own9_108004 = get(t263307, NM(160), SITE(171751));
{
(void)({ const Value t263323 = (truthy(own9_108004) ? ({ const Value t263313[] = {({ const Value t263314[] = {get(self, NM(1383), SITE(171755)), ({ const Value t263315[] = {({ const Value t263316 = get(K2_107974, NM(192), SITE(171756)); ({ const Value t263317[] = {own9_108004}; invoke(t263316, NM(297), SITE(171757), t263317, uint32_t(1)); }); }), own9_108004, Value((0.2 * num(get(K2_107974, NM(225), SITE(171758)))))}; call(G.mixc2_2024, undefined, t263315, uint32_t(3)); }), Value(((old3_107989 ? 0.94 : 0.8) * thin3_107990))}; call(G.mixc2_2024, undefined, t263314, uint32_t(3)); })}; call(G.css2_2023, undefined, t263313, uint32_t(1)); }) : ({ const Value t263318[] = {({ const Value t263319[] = {get(self, NM(1383), SITE(171759)), ({ const Value t263320 = get(self, NM(1383), SITE(171760)); ({ const Value t263321[] = {Value(function(w18883, "", 2, {f3_108002}, 2))}; invoke(t263320, NM(16), SITE(171761), t263321, uint32_t(1)); }); }), Value((thin3_107990 * (truthy(({ const Value t263322 = get(element(l_108003, 0.0), NM(254), SITE(171762)); !truthy(t263322) ? t263322 : Value(!old3_107989); })) ? 0.7 : 1.0)))}; call(G.mixc2_2024, undefined, t263319, uint32_t(3)); })}; call(G.css2_2023, undefined, t263318, uint32_t(1)); })); set(c2_107975, NM(27), t263323, SITE(171763)); t263323; });
(void)({ const Value t263324 = c2_107975; invoke(t263324, NM(180), SITE(171764), nullptr, uint32_t(0)); });
for (Walk t263325(l_108003); t263325.next();) { Value q2_108007 = t263325.now();
{
if (truthy(get(q2_108007, NM(254), SITE(171765)))) {
{
if ((less(f18878(element(element(get(q2_108007, NM(254), SITE(171766)), 0.0), 0.0), box11_107976, K2_107974, s2_107978, k_107979), right2_107977, 1) || ({ Value t263326 = f18878(element(element(get(q2_108007, NM(254), SITE(171767)), 2.0), 0.0), box11_107976, K2_107974, s2_107978, k_107979); less(t263326, get(box11_107976, NM(7), SITE(171768)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_108007, NM(254), SITE(171769)), SITE(171770)), Value(4.0))) {
{
const Value t263327 = listOf(get(q2_108007, NM(254), SITE(171771))); Value e_108008 = element(t263327, 0.0); Value g_108009 = element(t263327, 1.0); Value h4_108010 = element(t263327, 2.0); Value u_108011 = element(t263327, 3.0);
(void)({ const Value t263328[] = {c2_107975, f18878(element(e_108008, 0.0), box11_107976, K2_107974, s2_107978, k_107979), f18879(element(e_108008, 1.0), at18_107982, y02_107972, y12_107973), f18878(element(g_108009, 0.0), box11_107976, K2_107974, s2_107978, k_107979), f18879(element(g_108009, 1.0), at18_107982, y02_107972, y12_107973), f18878(element(h4_108010, 0.0), box11_107976, K2_107974, s2_107978, k_107979), f18879(element(h4_108010, 1.0), at18_107982, y02_107972, y12_107973), f18878(element(u_108011, 0.0), box11_107976, K2_107974, s2_107978, k_107979), f18879(element(u_108011, 1.0), at18_107982, y02_107972, y12_107973)}; call(G.four3_5154, undefined, t263328, uint32_t(9)); });
continue;
}
}
(void)({ const Value t263329 = get(q2_108007, NM(254), SITE(171772)); ({ const Value t263330[] = {Value(function(w18884, "", 2, {c2_107975, box11_107976, K2_107974, s2_107978, k_107979, at18_107982, y02_107972, y12_107973}, 2))}; invoke(t263329, NM(21), SITE(171773), t263330, uint32_t(1)); }); });
(void)({ const Value t263331 = c2_107975; invoke(t263331, NM(185), SITE(171774), nullptr, uint32_t(0)); });
}
} else {
{ double i_108014 = 1.0;
for (; ({ double t263333 = i_108014; less(Value(t263333), lengthOf(get(q2_108007, NM(204), SITE(171775)), SITE(171776)), 0); }); (i_108014 = (i_108014 + 1.0))) {
{
Value u_108015 = ({ Value t263334 = get(q2_108007, NM(204), SITE(171777)); element(t263334, (i_108014 - 1.0)); }); Value v_108016 = ({ Value t263335 = get(q2_108007, NM(204), SITE(171778)); element(t263335, i_108014); }); Value x02_108017 = f18878(element(u_108015, 0.0), box11_107976, K2_107974, s2_107978, k_107979); Value x12_108018 = f18878(element(v_108016, 0.0), box11_107976, K2_107974, s2_107978, k_107979);
if ((less(Value(Jmin(num(x02_108017), num(x12_108018))), right2_107977, 1) || less(Value(Jmax(num(x02_108017), num(x12_108018))), get(box11_107976, NM(7), SITE(171779)), 0))) {
continue;
}
bool up6_108019 = ({ double t263338 = std::fabs(({ Value t263336 = element(v_108016, 1.0); (num(t263336) - num(element(u_108015, 1.0))); })); (t263338 > std::fabs(({ Value t263337 = element(v_108016, 0.0); (num(t263337) - num(element(u_108015, 0.0))); }))); }); double w_108020 = (up6_108019 ? (Jmax(1.0, (num(get(q2_108007, NM(4), SITE(171780))) * num(k_107979))) / 2.0) : (Jmax(1.0, ((num(get(q2_108007, NM(4), SITE(171781))) * num(k_107979)) * 0.5)) / 2.0)); Value y2_108021 = (less(element(u_108015, 1.0), Value((-6.9)), 2) ? y02_107972 : f18879(element(u_108015, 1.0), at18_107982, y02_107972, y12_107973)); Value y3_108022 = ((less(element(v_108016, 1.0), Value(3.2), 3) && !old3_107989) ? y12_107973 : f18879(element(v_108016, 1.0), at18_107982, y02_107972, y12_107973));
if (up6_108019) {
(void)({ const Value t263339[] = {c2_107975, Value((num(x02_108017) - w_108020)), y2_108021, add(x02_108017, Value(w_108020)), y2_108021, add(x12_108018, Value(w_108020)), y3_108022, Value((num(x12_108018) - w_108020)), y3_108022}; call(G.four3_5154, undefined, t263339, uint32_t(9)); });
} else {
(void)({ const Value t263340[] = {c2_107975, x02_108017, Value((num(y2_108021) - w_108020)), x12_108018, Value((num(y3_108022) - w_108020)), x12_108018, add(y3_108022, Value(w_108020)), x02_108017, add(y2_108021, Value(w_108020))}; call(G.four3_5154, undefined, t263340, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t263341 = c2_107975; invoke(t263341, NM(182), SITE(171782), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_107980, NM(279), SITE(171783)))) {
{
Value y_108023 = f18879(Value(3.25), at18_107982, y02_107972, y12_107973); double t_108024 = Jmax(2.0, (0.09 * num(k_107979))); Value q2_108025 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t263345 = ({ const Value t263342[] = {({ const Value t263343 = get(K2_107974, NM(192), SITE(171784)); ({ const Value t263344[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t263343, NM(297), SITE(171785), t263344, uint32_t(1)); }); })}; call(G.css2_2023, undefined, t263342, uint32_t(1)); }); set(c2_107975, NM(27), t263345, SITE(171786)); t263345; });
(void)({ const Value t263346 = c2_107975; ({ const Value t263347[] = {get(box11_107976, NM(7), SITE(171787)), y_108023, get(box11_107976, NM(4), SITE(171788)), Value((num(y12_107973) - num(y_108023)))}; invoke(t263346, NM(46), SITE(171789), t263347, uint32_t(4)); }); });
(void)({ const Value t263352 = ({ const Value t263348[] = {({ const Value t263349[] = {({ const Value t263350 = get(K2_107974, NM(192), SITE(171790)); ({ const Value t263351[] = {q2_108025}; invoke(t263350, NM(297), SITE(171791), t263351, uint32_t(1)); }); }), q2_108025, Value((0.2 * num(get(K2_107974, NM(225), SITE(171792)))))}; call(G.mixc2_2024, undefined, t263349, uint32_t(3)); })}; call(G.css2_2023, undefined, t263348, uint32_t(1)); }); set(c2_107975, NM(27), t263352, SITE(171793)); t263352; });
(void)({ const Value t263353 = c2_107975; ({ const Value t263354[] = {get(box11_107976, NM(7), SITE(171794)), y_108023, get(box11_107976, NM(4), SITE(171795)), Value(t_108024)}; invoke(t263353, NM(46), SITE(171796), t263354, uint32_t(4)); }); });
(void)({ const Value t263359 = ({ const Value t263355[] = {({ const Value t263356 = get(K2_107974, NM(192), SITE(171797)); ({ const Value t263357[] = {({ const Value t263358[] = {q2_108025, Value(0.55)}; call(G.dim14_5152, undefined, t263358, uint32_t(2)); })}; invoke(t263356, NM(297), SITE(171798), t263357, uint32_t(1)); }); })}; call(G.css2_2023, undefined, t263355, uint32_t(1)); }); set(c2_107975, NM(27), t263359, SITE(171799)); t263359; });
(void)({ const Value t263360 = c2_107975; ({ const Value t263361[] = {get(box11_107976, NM(7), SITE(171800)), add(y_108023, Value(t_108024)), get(box11_107976, NM(4), SITE(171801)), Value((t_108024 * 0.7))}; invoke(t263360, NM(46), SITE(171802), t263361, uint32_t(4)); }); });
}
}
return undefined;
}
// X 158243
Value f18889(Value q2_108056, Value box11_108037, Value K2_108035, Value s2_108039, Value k_108034) { 
return ({ Value t263469 = ({ Value t263468 = get(box11_108037, NM(7), SITE(171890)); add(t263468, Value(({ Value t263467 = get(box11_108037, NM(4), SITE(171891)); (num(t263467) * num(get(K2_108035, NM(54), SITE(171892)))); }))); }); add(t263469, Value(((num(q2_108056) - num(s2_108039)) * num(k_108034)))); });
}
// P15 158283
Value f18895(Value q2_108076, Value y_108077, Value finish2_108033, double m3_108053, double foot8_108052, Value box11_108037, Value K2_108035, Value s2_108039, Value k_108034) { 
return listed({({ Value t263484 = f18889(finish2_108033, box11_108037, K2_108035, s2_108039, k_108034); add(t263484, Value((num(q2_108076) * m3_108053))); }), Value((foot8_108052 - (num(y_108077) * m3_108053)))});
}
// bayOf 159056
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value land2_108365 = c[0]; Value i_108366 = c[1]; 
if (!equal(get(i_108366, NM(57), SITE(172377)), TX(41))) {
return Value(0.0);
}
const Value t264086 = listOf(({ const Value t264085[] = {land2_108365, i_108366}; call(G.reachOf_662, undefined, t264085, uint32_t(2)); })); Value a2_108367 = element(t264086, 0.0); Value b_108368 = element(t264086, 1.0);
double x_108369 = 1000000000.0;
{ double q2_108370 = 0.0;
for (; ({ double t264088 = q2_108370; less(Value(t264088), get(G.STOP_824, NM(1051), SITE(172378)), 0); }); (q2_108370 = (q2_108370 + 1.0))) {
{
double e_108371 = ({ Value t264090 = ({ const Value t264089[] = {i_108366, Value(q2_108370)}; call(G.dockAt_830, undefined, t264089, uint32_t(2)); }); (num(t264090) - num(get(i_108366, NM(78), SITE(172379)))); });
if (((less(Value(e_108371), a2_108367, 3) && less(Value(e_108371), b_108368, 2)) && (std::fabs(e_108371) < std::fabs(x_108369)))) {
(void)(x_108369 = e_108371);
}
}
} }
return Value(((x_108369 < 100000000.0) ? x_108369 : 0.0));
}
// function 160129
Value w19051(const Call& c) { (void)c;   const Value here3_108779 = c.fn->held_()[0];  const Value t265652 = listOf(c[0]); Value k_108801 = element(t265652, 0.0); 
return ({ const Value t265653 = here3_108779; ({ const Value t265654[] = {k_108801}; invoke(t265653, NM(306), SITE(173993), t265654, uint32_t(1)); }); });
}
// function 161487
Value w19173(const Call& c) { (void)c;   const Value x_109233 = c.fn->held_()[0];  Value q2_109381 = c[0]; 
return ({ double t268030 = (truthy(element(q2_109381, 3.0)) ? 16.0 : 0.0); add(Value(t268030), get(({ const Value t268028 = x_109233; ({ const Value t268029[] = {element(q2_109381, 1.0)}; invoke(t268028, NM(28), SITE(176882), t268029, uint32_t(1)); }); }), NM(29), SITE(176883))); });
}
// function 161711
Value w19206(const Call& c) { (void)c;   const double y_109255 = num(c.fn->held_()[0]); const double a2_109487 = num(c.fn->held_()[1]); const Value L0_109287 = c.fn->held_()[2]; const double e_109260 = num(c.fn->held_()[3]); const Value x_109233 = c.fn->held_()[4]; const Value at18_109462 = c.fn->held_()[5]; const Value soft9_109258 = c.fn->held_()[6]; const Value range3_109293 = c.fn->held_()[7]; Box* pour_109275 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* fuel2_109276 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* level2_109278 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value L5_109488 = c[0]; Value i2_109489 = c[1]; 
return f19199(((y_109255 - 46.0) + (num(i2_109489) * 16.0)), L5_109488, Value(a2_109487), L0_109287, e_109260, x_109233, at18_109462, soft9_109258, range3_109293, pour_109275, fuel2_109276, level2_109278);
}
// clutch2 162698
Value w19295(const Call& c) { (void)c;     Value v_109911 = c[0]; 
return Value((less(v_109911, Value(0.2), 0) ? (num(v_109911) * 2.25) : (less(v_109911, Value(0.85), 0) ? (0.45 + (((num(v_109911) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_109911) - 0.85) / 0.75)))));
}
// partsOf2 164667
Value w19429(const Call& c) { Globals& G = *now_; (void)c;     Value k_110599 = c[0]; 
return ({ const Value t271147 = get(element(G.KITS_126, k_110599), NM(827), SITE(179830)); ({ const Value t271148[] = {Value(function(w19430, "", 2, {}, 2)), Value(0.0)}; invoke(t271147, NM(429), SITE(179831), t271148, uint32_t(2)); }); });
}
// then 165207
Value w19450(const Call& c) { (void)c;     Value x_110620 = c[0]; Value k_110621 = c[1]; 
return (equal(k_110621, TX(4211)) ? listed({listed({TX(2555), TX(14963), TX(4224)})}) : listed({listed({TX(14942), TX(14964), TX(14965)})}));
}
// lines 165316
Value w19484(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15085)}), listed({TX(3456), TX(15086), TX(15040)}), listed({TX(3456), TX(15087), TX(15040)}), listed({TX(2), TX(15088)})});
}
// lines 165597
Value w19574(const Call& c) { (void)c;      
return listed({listed({TX(2557), TX(15422), TX(194)}), listed({TX(2), TX(15423)}), listed({TX(2557), TX(15424), TX(194)})});
}
// log 165864
Value w19642(const Call& c) { (void)c;     Value x_110804 = c[0]; Value k_110805 = c[1]; Value was_110806 = c[2]; 
return (truthy(was_110806) ? TX(15728) : TX(15729));
}
// night9 166043
Value w19702(const Call& c) { (void)c;     Value x_110859 = c[0]; 
return Value(equal(({ Value t271331; t271331 = ({ const Value t271332 = get(get(x_110859, NM(78), SITE(180199)), NM(2156), SITE(180200)); if (t271332.none()) goto L271330; get(t271332, NM(76), SITE(180201)); }); L271330: t271331; }), TX(3201)));
}
// sec5 166536
Value w19737(const Call& c) { (void)c;     Value v_110901 = c[0]; Value t271371 = c[1]; if (t271371.undef()) t271371 = Value(2.0); Value d_110902 = t271371; 
return ({ const Value t271372 = v_110901; ({ const Value t271373[] = {d_110902}; invoke(t271372, NM(195), SITE(180242), t271373, uint32_t(1)); }); });
}
// lastRuns 166903
Value w19809(const Call& c) { (void)c;     Value car3_111047 = c[0]; Value t271595 = c[1]; if (t271595.undef()) t271595 = Value(2.0); Value dist_111048 = t271595; Value t271596 = c[2]; if (t271596.undef()) t271596 = TX(2); Value ground7_111049 = t271596; 
return ({ const Value t271601 = ({ const Value t271599 = ({ const Value t271597 = get(car3_111047, NM(2091), SITE(180378)); ({ const Value t271598[] = {Value(function(w19810, "", 1, {dist_111048, ground7_111049, car3_111047}, 2))}; invoke(t271597, NM(53), SITE(180379), t271598, uint32_t(1)); }); }); ({ const Value t271600[] = {Value((-5.0))}; invoke(t271599, NM(232), SITE(180380), t271600, uint32_t(1)); }); }); ({ const Value t271602[] = {Value(function(w19811, "", 1, {}, 2))}; invoke(t271601, NM(16), SITE(180381), t271602, uint32_t(1)); }); });
}
// title 167489
Value w19971(const Call& c) { (void)c;      
return TX(15987);
}
// on 168396
Value w20086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111559 = c[0]; 
(void)({ const Value t273218[] = {({ const Value t273219 = get(s2_111559, NM(2166), SITE(181603)); truthy(t273219) ? t273219 : get(s2_111559, NM(520), SITE(181604)); }), TX(16203)}; call(G.need2_5639, undefined, t273218, uint32_t(2)); });
if (truthy(({ const Value t273220 = get(s2_111559, NM(520), SITE(181605)); !truthy(t273220) ? t273220 : Value(!truthy(get(s2_111559, NM(2166), SITE(181606)))); }))) {
{
(void)({ const Value t273221[] = {Value(false), TX(16204)}; call(G.need2_5639, undefined, t273221, uint32_t(2)); });
}
}
(void)({ const Value t273222 = null; set(s2_111559, NM(2166), t273222, SITE(181607)); t273222; });
return undefined;
}
// function 169486
Value w20161(const Call& c) { (void)c;     Value c2_111709 = c[0]; 
return get(c2_111709, NM(50), SITE(181878));
}
// function 169648
Value w20206(const Call& c) { Globals& G = *now_; (void)c;     Value c3_111823 = c[0]; 
return ({ const Value t274129[] = {get(c3_111823, NM(141), SITE(182533))}; call(G.roadable_5539, undefined, t274129, uint32_t(1)); });
}
// blip 170216
Value w20399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_112233 = c[0]; 
if (truthy(({ Value t275575; t275575 = ({ const Value t275576 = get(get(get(self, NM(3778), SITE(184202)), NM(804), SITE(184203)), NM(440), SITE(184204)); if (t275576.none()) goto L275574; get(t275576, NM(2138), SITE(184205)); }); L275574: t275575; }))) {
(void)({ const Value t275577 = get(get(self, NM(3778), SITE(184206)), NM(2378), SITE(184207)); ({ const Value t275578[] = {TX(5017), made(SHAPE(1185), {Value((truthy(on13_112233) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t275577, NM(2494), SITE(184208), t275578, uint32_t(2)); }); });
}
return undefined;
}
// function 172249
Value w20637(const Call& c) { (void)c;     Value c2_112765 = c[0]; 
return ({ const Value t276927 = c2_112765; ({ const Value t276928[] = {TX(4214), Value(function(w20638, "", 1, {c2_112765}, 2))}; invoke(t276927, NM(2395), SITE(185328), t276928, uint32_t(2)); }); });
}
// function 173289
Value w20826(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113135 = c.fn->held_()[0]; const Value s2_113136 = c.fn->held_()[1];  Value p2_113138 = c[0]; 
(void)({ const Value t277828 = p2_113138; ({ const Value t277829[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t277830 = p2_113138; ({ const Value t277831[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2619)}), listed({Value(0.3), TX(16972)}), listed({Value(1.0), TX(5743)})}; invoke(t277830, NM(266), SITE(186085), t277831, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t277828, NM(158), SITE(186086), t277829, uint32_t(7)); }); });
(void)({ const Value t277832 = p2_113138; ({ const Value t277833[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16973), TX(16974), Value(0.01)}; invoke(t277832, NM(158), SITE(186087), t277833, uint32_t(7)); }); });
(void)({ const Value t277834 = p2_113138; ({ const Value t277835[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16975), TX(4425), Value(0.008)}; invoke(t277834, NM(158), SITE(186088), t277835, uint32_t(7)); }); });
(void)({ const Value t277836 = p2_113138; ({ const Value t277837[] = {Value(0.49), Value(0.765), Value(0.033), TX(16975)}; invoke(t277836, NM(143), SITE(186089), t277837, uint32_t(4)); }); });
(void)({ const Value t277838 = p2_113138; ({ const Value t277839[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_113135) * (truthy(get(s2_113136, NM(1698), SITE(186090))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_113135) * (truthy(get(s2_113136, NM(1698), SITE(186091))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_5888, Value(0.008)}; invoke(t277838, NM(204), SITE(186092), t277839, uint32_t(3)); }); });
(void)({ const Value t277840 = p2_113138; ({ const Value t277841[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_113136, NM(1698), SITE(186093))) ? TX(7498) : TX(16976)), Value(0.0)}; invoke(t277840, NM(143), SITE(186094), t277841, uint32_t(5)); }); });
(void)({ const Value t277842 = p2_113138; ({ const Value t277843[] = {Value(0.3), Value(0.38), Value(0.22), TX(1771)}; invoke(t277842, NM(143), SITE(186095), t277843, uint32_t(4)); }); });
(void)({ const Value t277844 = p2_113138; ({ const Value t277845[] = {Value(0.3), Value(0.38), Value(0.175), TX(16977)}; invoke(t277844, NM(143), SITE(186096), t277845, uint32_t(4)); }); });
(void)({ const Value t277846 = get(p2_113138, NM(7), SITE(186097)); invoke(t277846, NM(35), SITE(186098), nullptr, uint32_t(0)); });
(void)({ const Value t277847 = get(p2_113138, NM(7), SITE(186099)); invoke(t277847, NM(180), SITE(186100), nullptr, uint32_t(0)); });
(void)({ const Value t277848 = get(p2_113138, NM(7), SITE(186101)); ({ const Value t277849[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU74_5884}; invoke(t277848, NM(196), SITE(186102), t277849, uint32_t(5)); }); });
(void)({ const Value t277850 = get(p2_113138, NM(7), SITE(186103)); invoke(t277850, NM(317), SITE(186104), nullptr, uint32_t(0)); });
if (truthy(get(s2_113136, NM(1698), SITE(186105)))) {
(void)({ const Value t277851 = p2_113138; ({ const Value t277852[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_113135) * 5.0))))), TX(16978), Value(0.0)}; invoke(t277851, NM(158), SITE(186106), t277852, uint32_t(6)); }); });
}
double a2_113139 = (truthy(get(s2_113136, NM(1698), SITE(186107))) ? (num(t_113135) * 5.4) : 0.6);
for (Walk t277853(listed({listed({Value(0.0), TX(4107)}), listed({Value(1.0), TX(4491)}), listed({Value(2.0), TX(4543)}), listed({Value(3.0), TX(4489)})})); t277853.next();) { const Value t277854 = listOf(t277853.now()); Value n3_113140 = element(t277854, 0.0); Value c2_113141 = element(t277854, 1.0);
(void)({ const Value t277855 = p2_113138; ({ const Value t277856[] = {Value((0.3 + (0.1 * std::cos((a2_113139 + (num(n3_113140) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_113139 + (num(n3_113140) * 1.6)))))), Value(0.07), Value(0.045), c2_113141, Value(0.0)}; invoke(t277855, NM(247), SITE(186108), t277856, uint32_t(6)); }); });
}
if (truthy(get(s2_113136, NM(2360), SITE(186109)))) {
(void)({ const Value t277857 = p2_113138; ({ const Value t277858[] = {Value((0.3 + (0.1 * std::cos((a2_113139 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_113139 + 3.0))))), Value(function(w20827, "", 1, {}, 2)), Value(a2_113139)}; invoke(t277857, NM(419), SITE(186110), t277858, uint32_t(4)); }); });
}
(void)({ const Value t277859 = get(p2_113138, NM(7), SITE(186111)); invoke(t277859, NM(40), SITE(186112), nullptr, uint32_t(0)); });
(void)({ const Value t277860 = p2_113138; ({ const Value t277861[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1817), Value(0.016)}; invoke(t277860, NM(196), SITE(186113), t277861, uint32_t(7)); }); });
(void)({ const Value t277862 = p2_113138; ({ const Value t277863[] = {TX(16979), Value(0.3), Value(0.06), Value(0.035), TX(4396)}; invoke(t277862, NM(153), SITE(186114), t277863, uint32_t(5)); }); });
return undefined;
}
// function 174185
Value w20943(const Call& c) { (void)c;      
return Value(1.0);
}
// tyres 174581
Value w21002(const Call& c) { Globals& G = *now_; (void)c;     Value p_113583 = c[0]; Value x02_113584 = c[1]; Value n3_113585 = c[2]; Value hit3_113586 = c[3]; Value near14_113587 = c[4]; 
{ double q2_113588 = 0.0;
for (; less(Value(q2_113588), n3_113585, 0); (q2_113588 = (q2_113588 + 1.0))) {
{
double x_113589 = ({ double t279258 = (num(x02_113584) - (0.58 * q2_113588)); (t279258 - (num((truthy(q2_113588) ? Value(0.0) : hit3_113586)) * 0.8)); });
{ double e_113590 = 0.0;
for (; (e_113590 < 4.0); (e_113590 = (e_113590 + 1.0))) {
{
double y_113591 = (e_113590 * 0.215); double j_113592 = ((q2_113588 == 0.0) ? ({ double t279260 = (num(hit3_113586) * 0.12); (t279260 * std::sin((e_113590 * 2.4))); }) : 0.0);
(void)({ const Value t279261 = p_113583; ({ const Value t279262[] = {Value(((x_113589 - 0.57) + j_113592)), Value(y_113591), Value(0.56), Value(0.21), TX(1820), G.INK14_5937, Value(0.08)}; invoke(t279261, NM(158), SITE(187019), t279262, uint32_t(7)); }); });
(void)({ const Value t279263 = p_113583; ({ const Value t279264[] = {Value(((x_113589 - 0.57) + j_113592)), Value((y_113591 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t279265 = q2_113588; (t279265 + e_113590); })) & i32(1.0))) ? TX(5752) : TX(4713)), Value(0.0)}; invoke(t279263, NM(158), SITE(187020), t279264, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t279266 = p_113583; ({ const Value t279267[] = {Value((num(x02_113584) - (0.58 * num(n3_113585)))), Value(0.24), Value(({ double t279268 = ((0.58 * num(n3_113585)) - 0.02); (t279268 - (num(hit3_113586) * 0.5)); })), Value(0.05), TX(4394), Value(0.0)}; invoke(t279266, NM(158), SITE(187021), t279267, uint32_t(6)); }); });
return undefined;
}
// function 174851
Value w21064(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_113751 = c.fn->held_()[0]; const Value t_113752 = c.fn->held_()[1]; const Value run9_113753 = c.fn->held_()[2];  Value p_113754 = c[0]; 
return ({ const Value t279626[] = {p_113754, Value((num(get(G21_113751, NM(703), SITE(187227))) - 0.3)), made(SHAPE(990), {t_113752, run9_113753})}; call(G.dropped_5965, undefined, t279626, uint32_t(3)); });
}
// function 176393
Value w21176(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114057 = c[0]; 
const Value t280178 = c2_114057; needObject(t280178); Value P15_114058 = get(t280178, NM(832), SITE(187635)); Value G21_114059 = get(t280178, NM(468), SITE(187636)); Value x_114060 = add(get(P15_114058, NM(160), SITE(187637)), Value(0.7)); Value w_114061 = ({ const Value t280179[] = {TX(3123), get(P15_114058, NM(485), SITE(187638))}; construct(G.Way2_5779, t280179, uint32_t(2)); });
(void)({ const Value t280182 = ({ const Value t280180 = w_114061; ({ const Value t280181[] = {x_114060}; invoke(t280180, NM(1089), SITE(187639), t280181, uint32_t(1)); }); }); ({ const Value t280183[] = {Value((-1.0))}; invoke(t280182, NM(838), SITE(187640), t280183, uint32_t(1)); }); });
Value t0_114062 = get(w_114061, NM(153), SITE(187641));
(void)({ const Value t280190 = ({ const Value t280188 = ({ const Value t280186 = ({ const Value t280184 = w_114061; ({ const Value t280185[] = {TX(1042), Value(3.4), made(SHAPE(172), {TX(1131), TX(697)})}; invoke(t280184, NM(1093), SITE(187642), t280185, uint32_t(3)); }); }); ({ const Value t280187[] = {TX(1113), Value(1.8)}; invoke(t280186, NM(1093), SITE(187643), t280187, uint32_t(2)); }); }); ({ const Value t280189[] = {get(P15_114058, NM(485), SITE(187644))}; invoke(t280188, NM(1089), SITE(187645), t280189, uint32_t(1)); }); }); invoke(t280190, NM(76), SITE(187646), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_114061, NM(153), SITE(187647)), listed({listed({add(t0_114062, Value(3.5)), TX(3123), TX(17240)})}), Value(array()), Value(function(w21177, "at", 1, {w_114061, x_114060, G21_114059, t0_114062}, 2))});
}
// function 176594
Value w21238(const Call& c) { (void)c;     Value c2_114232 = c[0]; 
return Value(!looseEqual(get(c2_114232, NM(2363), SITE(187997)), null));
}
// function 176605
Value w21249(const Call& c) { (void)c;      
return Value(1.0);
}
// view 177453
Value w21342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(483), SITE(188929)), NM(485), SITE(188930)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 177486
Value w21348(const Call& c) { (void)c;   const Value a2_114523 = c.fn->held_()[0]; const Value r_114516 = c.fn->held_()[1];  Value b_114524 = c[0]; 
return Value((less(a2_114523, b_114524, 0) && less(get(r_114516, NM(578), SITE(189068)), b_114524, 3)));
}
// function 177584
Value w21365(const Call& c) { (void)c;     Value q2_114554 = c[0]; 
return Value(!truthy(({ const Value t281886 = listed({TX(182), TX(4069), TX(4176), TX(183)}); ({ const Value t281887[] = {get(q2_114554, NM(50), SITE(189206))}; invoke(t281886, NM(306), SITE(189207), t281887, uint32_t(1)); }); })));
}
// X 177669
Value w21381(const Call& c) { (void)c;   const double cx_114598 = num(c.fn->held_()[0]); const double k_114594 = num(c.fn->held_()[1]);  Value m3_114600 = c[0]; 
return Value((cx_114598 + (num(m3_114600) * k_114594)));
}
// function 177898
Value w21418(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_114752 = num(c.fn->held_()[0]);  Value p3_114755 = c[0]; 
(void)({ const Value t282544 = p3_114755; ({ const Value t282545[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_114752))}), listed({Value(0.02), Value((std::fabs(w_114752) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_114752) - 0.04))})}), ({ const Value t282549 = ({ Value t282547; t282547 = ({ const Value t282548 = get(get(get(self, NM(1099), SITE(189883)), NM(1208), SITE(189884)), NM(122), SITE(189885)); if (t282548.none()) goto L282546; get(t282548, NM(2135), SITE(189886)); }); L282546: t282547; }); truthy(t282549) ? t282549 : TX(4285); })}; invoke(t282544, NM(254), SITE(189887), t282545, uint32_t(2)); }); });
return undefined;
}
// tread2 178233
Value w21486(const Call& c) { (void)c;     Value p_114914 = c[0]; Value q2_114915 = c[1]; Value m3_114916 = c[2]; 
Value r_114917 = get(q2_114915, NM(158), SITE(190360)); double h4_114918 = (1.0 - num(get(m3_114916, NM(858), SITE(190361))));
{ double a2_114919 = 0.2;
for (; (a2_114919 < (M_PI - 0.1)); (void)(a2_114919 = (a2_114919 + 0.11))) {
if ((h4_114918 > 0.08)) {
{
double c2_114920 = std::cos(a2_114919); double s2_114921 = (-std::sin(a2_114919));
(void)({ const Value t283040 = p_114914; ({ const Value t283041[] = {listed({listed({({ Value t283042 = get(q2_114915, NM(7), SITE(190362)); add(t283042, Value((c2_114920 * (num(r_114917) - 0.006)))); }), add(r_114917, Value((s2_114921 * (num(r_114917) - 0.006))))}), listed({({ Value t283043 = get(q2_114915, NM(7), SITE(190363)); add(t283043, Value((c2_114920 * ((num(r_114917) - 0.012) - (0.024 * h4_114918))))); }), add(r_114917, Value((s2_114921 * ((num(r_114917) - 0.012) - (0.024 * h4_114918)))))})}), TX(5529), Value(0.008)}; invoke(t283040, NM(204), SITE(190364), t283041, uint32_t(3)); }); });
}
}
} }
if ((h4_114918 < 0.5)) {
(void)({ const Value t283044 = p_114914; ({ const Value t283045[] = {get(q2_114915, NM(7), SITE(190365)), r_114917, Value((num(r_114917) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17336), Value(0.009)}; invoke(t283044, NM(196), SITE(190366), t283045, uint32_t(7)); }); });
}
return undefined;
}
// base 179312
Value w21654(const Call& c) { Globals& G = *now_; (void)c;     Value p_115474 = c[0]; Value b_115475 = c[1]; Value d_115476 = c[2]; 
Value R5_115477 = ({ const Value t284226[] = {Value(77.0)}; call(G.rng7_6139, undefined, t284226, uint32_t(1)); }); Value l_115478 = ({ const Value t284227 = G.lot3_6175; ({ const Value t284228[] = {made(SHAPE(1538), {d_115476})}; invoke(t284227, NM(983), SITE(191107), t284228, uint32_t(1)); }); }); Value e_115479 = ({ const Value t284229 = G.lot3_6175; ({ const Value t284230[] = {l_115478}; invoke(t284229, NM(76), SITE(191108), t284230, uint32_t(1)); }); });
(void)({ const Value t284231[] = {p_115474, b_115475}; call(G.sky_6150, undefined, t284231, uint32_t(2)); });
{ Value a2_115482 = Value((num(element(b_115475, 0.0)) - 1.0));
for (; ({ Value t284234 = a2_115482; less(t284234, element(b_115475, 1.0), 0); }); (void)(a2_115482 = ({ Value t284232 = a2_115482; add(t284232, add(Value(3.1), call(R5_115477, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_115483 = (2.6 + (1.7 * num(call(R5_115477, undefined, nullptr, uint32_t(0))))); Value w_115484 = add(Value(2.5), call(R5_115477, undefined, nullptr, uint32_t(0)));
(void)({ const Value t284235 = p_115474; ({ const Value t284236[] = {a2_115482, Value(0.0), w_115484, Value(h4_115483), ({ Value t284237 = listed({TX(17488), TX(17489), TX(17490)}); element(t284237, double(i32((num(call(R5_115477, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t284235, NM(158), SITE(191109), t284236, uint32_t(6)); }); });
{ double y_115485 = 0.9;
for (; (y_115485 < (h4_115483 - 0.5)); (void)(y_115485 = (y_115485 + 0.8))) {
{ double q2_115486 = 0.25;
for (; ({ double t284240 = q2_115486; (t284240 < (num(w_115484) - 0.4)); }); (void)(q2_115486 = (q2_115486 + 0.62))) {
(void)({ const Value t284241 = p_115474; ({ const Value t284242[] = {({ Value t284243 = a2_115482; add(t284243, Value(q2_115486)); }), Value(y_115485), Value(0.3), Value(0.44), TX(17491), Value(0.0)}; invoke(t284241, NM(158), SITE(191110), t284242, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t284244 = p_115474; ({ const Value t284245[] = {element(b_115475, 0.0), Value(0.1), Value(({ Value t284246 = element(b_115475, 1.0); (num(t284246) - num(element(b_115475, 0.0))); })), Value(1.5), TX(17492), Value(0.0)}; invoke(t284244, NM(158), SITE(191111), t284245, uint32_t(6)); }); });
{ Value a2_115487 = element(b_115475, 0.0);
for (; ({ Value t284248 = a2_115487; less(t284248, element(b_115475, 1.0), 0); }); (void)(a2_115487 = add(a2_115487, Value(0.13)))) {
{
(void)({ const Value t284249 = p_115474; ({ const Value t284250[] = {listed({listed({a2_115487, Value(0.1)}), listed({add(a2_115487, Value(1.4)), Value(1.6)})}), TX(17493), Value(0.012)}; invoke(t284249, NM(204), SITE(191112), t284250, uint32_t(3)); }); });
(void)({ const Value t284251 = p_115474; ({ const Value t284252[] = {listed({listed({a2_115487, Value(0.1)}), listed({Value((num(a2_115487) - 1.4)), Value(1.6)})}), TX(17493), Value(0.012)}; invoke(t284251, NM(204), SITE(191113), t284252, uint32_t(3)); }); });
}
} }
{ double a2_115488 = std::ceil(num(element(b_115475, 0.0)));
for (; ({ double t284254 = a2_115488; less(Value(t284254), element(b_115475, 1.0), 0); }); (void)(a2_115488 = (a2_115488 + 2.4))) {
(void)({ const Value t284255 = p_115474; ({ const Value t284256[] = {Value(a2_115488), Value(0.0), Value(0.07), Value(1.72), TX(17494), Value(1.0)}; invoke(t284255, NM(158), SITE(191114), t284256, uint32_t(6)); }); });
} }
double H6_115480 = (num(get(element(l_115478, 3.0), NM(265), SITE(191115))) - 3.2);
(void)({ const Value t284257 = p_115474; ({ const Value t284258[] = {Value(H6_115480), Value(0.22), Value(3.4), Value(2.35), TX(17495)}; invoke(t284257, NM(158), SITE(191116), t284258, uint32_t(5)); }); });
{ double y_115489 = 0.45;
for (; (y_115489 < 2.5); (void)(y_115489 = (y_115489 + 0.2))) {
(void)({ const Value t284260 = p_115474; ({ const Value t284261[] = {listed({listed({Value(H6_115480), Value(y_115489)}), listed({Value((H6_115480 + 3.4)), Value(y_115489)})}), TX(17496), Value(0.012)}; invoke(t284260, NM(204), SITE(191117), t284261, uint32_t(3)); }); });
} }
(void)({ const Value t284262 = p_115474; ({ const Value t284263[] = {Value((H6_115480 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17497)}; invoke(t284262, NM(158), SITE(191118), t284263, uint32_t(5)); }); });
(void)({ const Value t284264 = p_115474; ({ const Value t284265[] = {Value((H6_115480 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4445)}; invoke(t284264, NM(158), SITE(191119), t284265, uint32_t(5)); }); });
(void)({ const Value t284266 = p_115474; ({ const Value t284267[] = {Value((H6_115480 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17486)}; invoke(t284266, NM(158), SITE(191120), t284267, uint32_t(5)); }); });
for (Walk t284268(listed({Value((H6_115480 + 0.2)), Value((H6_115480 + 2.9))})); t284268.next();) { Value a2_115490 = t284268.now();
(void)({ const Value t284269 = p_115474; ({ const Value t284270[] = {a2_115490, Value(0.0), Value(0.3), Value(0.24), TX(545)}; invoke(t284269, NM(158), SITE(191121), t284270, uint32_t(5)); }); });
}
(void)({ const Value t284271 = p_115474; ({ const Value t284272[] = {TX(4123), Value((H6_115480 + 2.75)), Value(2.26), Value(0.16), TX(5723)}; invoke(t284271, NM(153), SITE(191122), t284272, uint32_t(5)); }); });
(void)({ const Value t284273[] = {p_115474, b_115475, Value(0.16), TX(17498), TX(17499), R5_115477, Value(14.0)}; call(G.wet6_6151, undefined, t284273, uint32_t(7)); });
for (Walk t284274(l_115478); t284274.next();) { Value a2_115491 = t284274.now();
{
(void)({ const Value t284275 = p_115474; ({ const Value t284276[] = {listed({listed({Value((({ Value t284277 = get(a2_115491, NM(265), SITE(191123)); (num(t284277) - (num(lengthOf(get(a2_115491, NM(1497), SITE(191124)), SITE(191125))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t284278 = get(a2_115491, NM(265), SITE(191126)); (num(t284278) - (num(lengthOf(get(a2_115491, NM(1497), SITE(191127)), SITE(191128))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17500), Value(0.05)}; invoke(t284275, NM(204), SITE(191129), t284276, uint32_t(3)); }); });
}
}
(void)({ const Value t284279 = p_115474; ({ const Value t284280[] = {element(b_115475, 0.0), Value((-1.05)), Value(({ Value t284281 = element(b_115475, 1.0); (num(t284281) - num(element(b_115475, 0.0))); })), Value(0.14), TX(17501), Value(1.0)}; invoke(t284279, NM(158), SITE(191130), t284280, uint32_t(6)); }); });
(void)({ const Value t284282 = p_115474; ({ const Value t284283[] = {element(b_115475, 0.0), Value(G.DEEP6_6142), Value(({ Value t284284 = element(b_115475, 1.0); (num(t284284) - num(element(b_115475, 0.0))); })), Value(((-1.05) - G.DEEP6_6142)), ({ const Value t284285 = p_115474; ({ const Value t284286[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6142), listed({Value(0.0), TX(17502)}), listed({Value(1.0), TX(5949)})}; invoke(t284285, NM(266), SITE(191131), t284286, uint32_t(6)); }); }), Value(0.0)}; invoke(t284282, NM(158), SITE(191132), t284283, uint32_t(6)); }); });
(void)({ const Value t284287[] = {p_115474, listed({listed({add(get(element(l_115478, 0.0), NM(265), SITE(191133)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_115478, 2.0), NM(265), SITE(191134))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_115478, 4.0), NM(265), SITE(191135)), Value((-0.4)), Value(0.8)}), listed({get(element(l_115478, 1.0), NM(265), SITE(191136)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_115478, 3.0), NM(265), SITE(191137)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6152, undefined, t284287, uint32_t(2)); });
(void)({ const Value t284288 = l_115478; ({ const Value t284289[] = {Value(function(w21655, "", 2, {p_115474}, 2))}; invoke(t284288, NM(21), SITE(191138), t284289, uint32_t(1)); }); });
(void)({ const Value t284292 = ({ const Value t284290 = G.lot3_6175; ({ const Value t284291[] = {l_115478}; invoke(t284290, NM(1050), SITE(191139), t284291, uint32_t(1)); }); }); ({ const Value t284293[] = {Value(function(w21656, "", 1, {p_115474}, 2))}; invoke(t284292, NM(21), SITE(191140), t284293, uint32_t(1)); }); });
Value X_115481 = ({ const Value t284294 = G.lot3_6175; ({ const Value t284295[] = {l_115478}; invoke(t284294, NM(407), SITE(191141), t284295, uint32_t(1)); }); });
for (Walk t284296(listed({Value((-1.15)), Value(1.15)})); t284296.next();) { Value a2_115496 = t284296.now();
(void)({ const Value t284297 = p_115474; ({ const Value t284298[] = {listed({listed({add(X_115481, a2_115496), Value(0.1)}), listed({add(X_115481, a2_115496), Value(2.75)})}), TX(1747), Value(0.11)}; invoke(t284297, NM(285), SITE(191142), t284298, uint32_t(3)); }); });
}
(void)({ const Value t284299 = p_115474; ({ const Value t284300[] = {Value((num(X_115481) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17503), G.INK17_6134, Value(0.06), Value(0.03)}; invoke(t284299, NM(158), SITE(191143), t284300, uint32_t(8)); }); });
(void)({ const Value t284301 = p_115474; ({ const Value t284302[] = {Value((num(X_115481) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17504), Value(0.0), Value(0.04)}; invoke(t284301, NM(158), SITE(191144), t284302, uint32_t(7)); }); });
return undefined;
}
// layout 179916
Value w21732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_115718 = c[0]; Value h4_115719 = c[1]; 
(void)({ const Value t285117 = w_115718; set(self, NM(4), t285117, SITE(191779)); t285117; });
(void)({ const Value t285118 = h4_115719; set(self, NM(203), t285118, SITE(191780)); t285118; });
(void)({ const Value t285119 = global(NM(729), SITE(191781)); set(self, NM(2765), t285119, SITE(191782)); t285119; });
double d_115720 = ({ const double t285121 = Jmin(2.0, num(({ const Value t285120 = global(NM(729), SITE(191783)); truthy(t285120) ? t285120 : Value(1.0); }))); set(self, NM(4069), Value(t285121), SITE(191784)); t285121; });
(void)({ Value t285123 = get(self, NM(160), SITE(191785)); ({ const double t285122 = Jround((num(w_115718) * d_115720)); set(t285123, NM(29), Value(t285122), SITE(191786)); t285122; }); });
(void)({ Value t285125 = get(self, NM(160), SITE(191787)); ({ const double t285124 = Jround((num(h4_115719) * d_115720)); set(t285125, NM(42), Value(t285124), SITE(191788)); t285124; }); });
bool low9_115721 = ({ const bool t285126 = less(w_115718, Value((num(h4_115719) * 1.15)), 1); set(self, NM(488), Value(t285126), SITE(191789)); t285126; }); bool big4_115722 = ({ const bool t285127 = (less(w_115718, Value(1000.0), 1) && less(h4_115719, Value(620.0), 1)); set(self, NM(34), Value(t285127), SITE(191790)); t285127; }); Value A3_115723 = ({ const Value t285128 = get(self, NM(113), SITE(191791)); invoke(t285128, NM(11), SITE(191792), nullptr, uint32_t(0)); }); Value B13_115724 = ({ const Value t285129 = get(get(self, NM(113), SITE(191793)), NM(3765), SITE(191794)); invoke(t285129, NM(11), SITE(191795), nullptr, uint32_t(0)); }); double l_115725 = Jmax(0.0, ({ Value t285130 = get(B13_115724, NM(12), SITE(191796)); (num(t285130) - num(get(A3_115723, NM(12), SITE(191797)))); })); double W9_115726 = ({ double t285131 = (num(w_115718) - l_115725); Jmin(t285131, num(get(B13_115724, NM(29), SITE(191798)))); }); double b_115727 = Jmax(0.0, ({ Value t285132 = get(A3_115723, NM(2022), SITE(191799)); (num(t285132) - num(get(B13_115724, NM(2022), SITE(191800)))); })); double col_115728 = (W9_115726 / 3.0); Value L5_115729 = ({ const Value t285133 = Value(object()); set(self, NM(192), t285133, SITE(191801)); t285133; });
double foot8_115730 = (b_115727 + (low9_115721 ? (big4_115722 ? 56.0 : 30.0) : 88.0)); double lab2_115731 = (low9_115721 ? 40.0 : 48.0);
(void)({ const double t285134 = (low9_115721 ? Jmin(((col_115728 * 0.5) / 0.16), (num(h4_115719) * 1.2)) : Jmin(((col_115728 * 0.75) / 0.16), (num(h4_115719) * 0.95))); set(L5_115729, NM(164), Value(t285134), SITE(191802)); t285134; });
double thing2_115732 = ({ double t285135 = (0.2 * G.F6_6195); (t285135 * num(get(L5_115729, NM(164), SITE(191803)))); });
(void)({ const double t285136 = ((((num(h4_115719) - foot8_115730) - lab2_115731) - (low9_115721 ? 8.0 : 4.0)) - (thing2_115732 / 2.0)); set(L5_115729, NM(653), Value(t285136), SITE(191804)); t285136; });
(void)({ const double t285137 = (num(get(L5_115729, NM(653), SITE(191805))) - (thing2_115732 / 2.0)); set(L5_115729, NM(13), Value(t285137), SITE(191806)); t285137; });
(void)({ const double t285138 = (low9_115721 ? (0.075 * num(get(L5_115729, NM(164), SITE(191807)))) : (0.118 * num(get(L5_115729, NM(164), SITE(191808))))); set(L5_115729, NM(1074), Value(t285138), SITE(191809)); t285138; });
(void)({ const double t285140 = Jround((({ Value t285139 = get(L5_115729, NM(13), SITE(191810)); (num(t285139) - num(get(L5_115729, NM(1074), SITE(191811)))); }) - (low9_115721 ? 6.0 : 12.0))); set(L5_115729, NM(571), Value(t285140), SITE(191812)); t285140; });
if (!low9_115721) {
(void)({ const double t285142 = ({ Value t285141 = get(L5_115729, NM(571), SITE(191813)); Jmin(num(t285141), Jround((num(h4_115719) * 0.63))); }); set(L5_115729, NM(571), Value(t285142), SITE(191814)); t285142; });
}
(void)({ const Value t285145 = ({ const Value t285143 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t285144[] = {Value(function(w21733, "", 1, {Value(l_115725), Value(col_115728), Value(low9_115721)}, 2))}; invoke(t285143, NM(16), SITE(191815), t285144, uint32_t(1)); }); }); set(L5_115729, NM(654), t285145, SITE(191816)); t285145; });
if (low9_115721) {
{
double x_115734 = Jmax(226.0, (W9_115726 * 0.235));
(void)({ const double t285146 = (l_115725 + (W9_115726 * 0.955)); set(L5_115729, NM(2359), Value(t285146), SITE(191817)); t285146; });
(void)({ const Value t285147 = made(SHAPE(2146), {Value((l_115725 + x_115734)), Value((big4_115722 ? 34.0 : 14.0)), Value(((W9_115726 - x_115734) - (big4_115722 ? 44.0 : 20.0))), Value((num(get(L5_115729, NM(571), SITE(191818))) - (big4_115722 ? 90.0 : 34.0)))}); set(L5_115729, NM(2857), t285147, SITE(191819)); t285147; });
double cw_115735 = Jmin(Jmin((big4_115722 ? 190.0 : 118.0), ((num(get(L5_115729, NM(571), SITE(191820))) - 78.0) / 1.42)), (x_115734 - 40.0));
(void)({ const Value t285148 = made(SHAPE(2978), {Value((l_115725 + (big4_115722 ? 24.0 : 18.0))), Value(58.0), Value(cw_115735)}); set(L5_115729, NM(739), t285148, SITE(191821)); t285148; });
(void)({ const Value t285149 = made(SHAPE(2979), {Value((l_115725 + Jmin((x_115734 - (big4_115722 ? 60.0 : 40.0)), (((18.0 + cw_115735) + (((x_115734 - 18.0) - cw_115735) / 2.0)) - 4.0)))), Value((58.0 + (cw_115735 * 0.32))), Value(Jmin(26.0, (((x_115734 - cw_115735) - 40.0) / 2.3)))}); set(L5_115729, NM(2171), t285149, SITE(191822)); t285149; });
(void)({ const Value t285150 = made(SHAPE(2979), {Value((num(w_115718) * 0.5)), Value((big4_115722 ? 86.0 : 44.0)), Value((big4_115722 ? 74.0 : 50.0))}); set(L5_115729, NM(287), t285150, SITE(191823)); t285150; });
}
} else {
{
double pw_115736 = (num(w_115718) * 0.63); double ph_115737 = ({ double t285152 = (num(get(L5_115729, NM(571), SITE(191824))) * 0.56); Jmax(t285152, (({ Value t285151 = get(L5_115729, NM(571), SITE(191825)); (num(t285151) - Jmax(116.0, (num(get(L5_115729, NM(571), SITE(191826))) * 0.3))); }) - 30.0)); }); double y_115738 = ((num(get(L5_115729, NM(571), SITE(191827))) - 32.0) - ph_115737);
(void)({ const Value t285153 = made(SHAPE(2146), {Value(16.0), Value(y_115738), Value(pw_115736), Value(ph_115737)}); set(L5_115729, NM(2857), t285153, SITE(191828)); t285153; });
double cw_115739 = (((num(w_115718) - pw_115736) - 16.0) - 30.0);
(void)({ const Value t285154 = made(SHAPE(2978), {Value(((num(w_115718) - cw_115739) - 10.0)), Value((y_115738 + Jmax(0.0, ((ph_115737 * 0.5) - (cw_115739 * 0.5))))), Value(cw_115739)}); set(L5_115729, NM(739), t285154, SITE(191829)); t285154; });
(void)({ const Value t285155 = made(SHAPE(2979), {Value(((num(w_115718) - 10.0) - (cw_115739 / 2.0))), Value(((y_115738 + Jmax(0.0, ((ph_115737 * 0.5) - (cw_115739 * 0.5)))) - (cw_115739 * 0.62))), Value((cw_115739 * 0.36))}); set(L5_115729, NM(2171), t285155, SITE(191830)); t285155; });
(void)({ const Value t285156 = made(SHAPE(2979), {Value((num(w_115718) * 0.57)), Value(Jmin((y_115738 - 14.0), (y_115738 * 0.8))), Value(Jmin(56.0, (num(w_115718) * 0.12)))}); set(L5_115729, NM(287), t285156, SITE(191831)); t285156; });
}
}
(void)({ const double t285157 = (low9_115721 ? (num(get(get(L5_115729, NM(2857), SITE(191832)), NM(203), SITE(191833))) / 1.05) : (num(get(get(L5_115729, NM(2857), SITE(191834)), NM(4), SITE(191835))) / 1.12)); set(L5_115729, NM(430), Value(t285157), SITE(191836)); t285157; });
(void)({ const double t285158 = (low9_115721 ? 1.0 : ((num(w_115718) / num(get(get(L5_115729, NM(2857), SITE(191837)), NM(4), SITE(191838)))) * 1.03)); set(L5_115729, NM(2), Value(t285158), SITE(191839)); t285158; });
(void)({ const double t285160 = (low9_115721 ? (num(get(get(L5_115729, NM(2857), SITE(191840)), NM(203), SITE(191841))) / 4.85) : ({ double t285159 = (num(w_115718) / 7.4); Jmin(t285159, ((num(get(L5_115729, NM(571), SITE(191842))) - 16.0) / 6.9)); })); set(L5_115729, NM(4326), Value(t285160), SITE(191843)); t285160; });
(void)({ const double t285162 = ({ Value t285161 = (low9_115721 ? get(get(L5_115729, NM(2857), SITE(191844)), NM(4), SITE(191845)) : w_115718); (num(t285161) / num(get(L5_115729, NM(4326), SITE(191846)))); }); set(L5_115729, NM(188), Value(t285162), SITE(191847)); t285162; });
(void)({ const double t285163 = (low9_115721 ? 0.85 : 1.35); set(L5_115729, NM(1782), Value(t285163), SITE(191848)); t285163; });
(void)({ const double t285164 = (low9_115721 ? 1.0 : 0.74); set(L5_115729, NM(363), Value(t285164), SITE(191849)); t285164; });
(void)({ const double t285165 = (low9_115721 ? 0.5 : 0.8); set(L5_115729, NM(605), Value(t285165), SITE(191850)); t285165; });
(void)({ const double t285170 = ({ Value t285169 = ({ Value t285166 = get(get(L5_115729, NM(2857), SITE(191851)), NM(8), SITE(191852)); add(t285166, get(get(L5_115729, NM(2857), SITE(191853)), NM(203), SITE(191854))); }); (num(t285169) - ({ double t285168 = ({ Value t285167 = add(get(L5_115729, NM(1782), SITE(191855)), Value(1.6)); (num(t285167) * num(get(L5_115729, NM(4326), SITE(191856)))); }); (t285168 * num(get(L5_115729, NM(363), SITE(191857)))); })); }); set(L5_115729, NM(2645), Value(t285170), SITE(191858)); t285170; });
(void)({ const Value t285171 = Value(object()); set(self, NM(4320), t285171, SITE(191859)); t285171; });
(void)({ const Value t285172 = get(get(self, NM(113), SITE(191860)), NM(18), SITE(191861)); ({ const Value t285173[] = {TX(216), Value(low9_115721)}; invoke(t285172, NM(19), SITE(191862), t285173, uint32_t(2)); }); });
(void)({ const Value t285174 = get(get(self, NM(113), SITE(191863)), NM(18), SITE(191864)); ({ const Value t285175[] = {TX(3544), Value(big4_115722)}; invoke(t285174, NM(19), SITE(191865), t285175, uint32_t(2)); }); });
(void)({ Value t285177 = get(get(self, NM(2286), SITE(191866)), NM(22), SITE(191867)); ({ const Value t285176 = add(Value((foot8_115730 - b_115727)), TX(8)); set(t285177, NM(42), t285176, SITE(191868)); t285176; }); });
(void)({ const Value t285178 = listed({TX(3308), TX(3306), TX(3307)}); ({ const Value t285179[] = {Value(function(w21734, "", 2, {L5_115729, Value(low9_115721), Value(l_115725), Value(col_115728), h4_115719, Value(foot8_115730), self}, 2))}; invoke(t285178, NM(21), SITE(191869), t285179, uint32_t(1)); }); });
return undefined;
}
// function 180350
Value w21766(const Call& c) { Globals& G = *now_; (void)c;   const double y_115996 = num(c.fn->held_()[0]); const Value q2_115995 = c.fn->held_()[1];  Value p2_115999 = c[0]; 
(void)({ const Value t285817 = p2_115999; ({ const Value t285818[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM27_6197, Value(0.3)}; invoke(t285817, NM(240), SITE(192474), t285818, uint32_t(5)); }); });
(void)({ const Value t285819 = p2_115999; ({ const Value t285820[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_115996 + 60.0) / num(get(q2_115995, NM(158), SITE(192475))))), TX(17652), Value(0.0)}; invoke(t285819, NM(158), SITE(192476), t285820, uint32_t(6)); }); });
(void)({ const Value t285821 = p2_115999; ({ const Value t285822[] = {TX(17653), TX(16799)}; invoke(t285821, NM(248), SITE(192477), t285822, uint32_t(2)); }); });
(void)({ const Value t285823 = p2_115999; ({ const Value t285824[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17654), G.INK18_6190, Value(0.02)}; invoke(t285823, NM(247), SITE(192478), t285824, uint32_t(7)); }); });
(void)({ const Value t285825 = p2_115999; ({ const Value t285826[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17655), Value(0.0)}; invoke(t285825, NM(143), SITE(192479), t285826, uint32_t(5)); }); });
(void)({ const Value t285827 = p2_115999; ({ const Value t285828[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t285827, NM(240), SITE(192480), t285828, uint32_t(5)); }); });
(void)({ const Value t285829 = get(p2_115999, NM(7), SITE(192481)); invoke(t285829, NM(180), SITE(192482), nullptr, uint32_t(0)); });
(void)({ const Value t285830 = get(p2_115999, NM(7), SITE(192483)); ({ const Value t285831[] = {Value((-1.0)), Value((-0.05))}; invoke(t285830, NM(187), SITE(192484), t285831, uint32_t(2)); }); });
(void)({ const Value t285832 = get(p2_115999, NM(7), SITE(192485)); ({ const Value t285833[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t285832, NM(244), SITE(192486), t285833, uint32_t(6)); }); });
(void)({ const Value t285834 = get(p2_115999, NM(7), SITE(192487)); ({ const Value t285835[] = {Value(0.16), Value(0.52)}; invoke(t285834, NM(186), SITE(192488), t285835, uint32_t(2)); }); });
(void)({ const Value t285836 = get(p2_115999, NM(7), SITE(192489)); ({ const Value t285837[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t285836, NM(244), SITE(192490), t285837, uint32_t(6)); }); });
(void)({ const Value t285838 = get(p2_115999, NM(7), SITE(192491)); ({ const Value t285839[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t285838, NM(244), SITE(192492), t285839, uint32_t(6)); }); });
(void)({ const Value t285840 = get(p2_115999, NM(7), SITE(192493)); invoke(t285840, NM(185), SITE(192494), nullptr, uint32_t(0)); });
(void)({ Value t285844 = get(p2_115999, NM(7), SITE(192496)); ({ const Value t285843 = ({ const Value t285841 = p2_115999; ({ const Value t285842[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17656)}), listed({Value(0.32), TX(17657)}), listed({Value(0.55), TX(17658)}), listed({Value(1.0), TX(17659)})}; invoke(t285841, NM(266), SITE(192495), t285842, uint32_t(8)); }); }); set(t285844, NM(27), t285843, SITE(192497)); t285843; }); });
(void)({ const Value t285845 = get(p2_115999, NM(7), SITE(192498)); invoke(t285845, NM(182), SITE(192499), nullptr, uint32_t(0)); });
(void)({ const Value t285846 = p2_115999; ({ const Value t285847[] = {Value(1.0), Value(0.02)}; invoke(t285846, NM(269), SITE(192500), t285847, uint32_t(2)); }); });
return undefined;
}
// function 180420
Value w21778(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116051 = c[0]; 
(void)({ const Value t285941 = p2_116051; ({ const Value t285942[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t285943 = p2_116051; ({ const Value t285944[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5969)}), listed({Value(0.5), TX(17668)}), listed({Value(1.0), TX(1744)})}; invoke(t285943, NM(266), SITE(192565), t285944, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t285941, NM(254), SITE(192566), t285942, uint32_t(4)); }); });
{ double i_116052 = 0.0;
for (; (i_116052 < 5.0); (i_116052 = (i_116052 + 1.0))) {
(void)({ const Value t285946 = p2_116051; ({ const Value t285947[] = {listed({listed({Value((0.036 + (i_116052 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_116052 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_116052, 2.0))))}), listed({Value((0.041 + (i_116052 * 0.0075))), Value((-0.0048))})}), TX(7387), Value(0.0)}; invoke(t285946, NM(254), SITE(192567), t285947, uint32_t(3)); }); });
} }
(void)({ const Value t285948 = p2_116051; ({ const Value t285949[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1808), Value(0.0014)}; invoke(t285948, NM(204), SITE(192568), t285949, uint32_t(3)); }); });
(void)({ const Value t285950 = p2_116051; ({ const Value t285951[] = {TX(17669), TX(552)}; invoke(t285950, NM(248), SITE(192569), t285951, uint32_t(2)); }); });
(void)({ const Value t285952 = p2_116051; ({ const Value t285953[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7387), G.INK18_6190, Value(0.001)}; invoke(t285952, NM(143), SITE(192570), t285953, uint32_t(6)); }); });
(void)({ const Value t285954 = p2_116051; ({ const Value t285955[] = {TX(17670), TX(6158), Value(0.0)}; invoke(t285954, NM(248), SITE(192571), t285955, uint32_t(3)); }); });
(void)({ const Value t285956 = p2_116051; ({ const Value t285957[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17671), Value(0.0014)}; invoke(t285956, NM(204), SITE(192572), t285957, uint32_t(3)); }); });
return undefined;
}
// paper 180507
Value w21801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_116127 = equal(get(self, NM(132), SITE(192626)), TX(3307)); Value t_116128 = (on13_116127 ? get(self, NM(153), SITE(192627)) : Value(0.0)); Value u_116129 = (!looseEqual(get(self, NM(1390), SITE(192629)), null) ? ({ const Value t286091[] = {get(self, NM(1390), SITE(192628)), Value(0.05), Value(0.95)}; call(G.st4_6194, undefined, t286091, uint32_t(3)); }) : Value(0.0)); Value k_116130 = get(get(self, NM(192), SITE(192630)), NM(164), SITE(192631)); double w_116131 = 0.15; double h4_116132 = 0.196;
(void)({ const Value t286092 = self; ({ const Value t286093[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t286092, NM(4329), SITE(192632), t286093, uint32_t(6)); }); });
Value sheet10_116133 = Value(function(w21802, "sheet10", 4, {Value(w_116131), Value(h4_116132), self}, 2));
(void)({ const Value t286094[] = {Value(0.05), TX(17694), Value(0.0)}; call(sheet10_116133, undefined, t286094, uint32_t(3)); });
(void)({ const Value t286095[] = {Value((-0.035)), TX(17695), Value(0.002), Value(function(w21805, "", 1, {Value(w_116131), Value(h4_116132), u_116129, self}, 2))}; call(sheet10_116133, undefined, t286095, uint32_t(4)); });
double c2_116134 = std::cos((-0.035)); double s2_116135 = std::sin((-0.035)); Value q2_116136 = ({ const Value t286096 = get(self, NM(269), SITE(192633)); truthy(t286096) ? t286096 : listed({Value(0.0), Value(0.0)}); }); Value px3_116137 = add(element(q2_116136, 0.0), Value(0.004)); double py2_116138 = ((num(element(q2_116136, 1.0)) - (h4_116132 / 2.0)) + 0.03); double over24_116139 = (!looseEqual(get(self, NM(1390), SITE(192634)), null) ? 0.003 : 0.014); Value tip2_116140 = listed({Value((((num(px3_116137) * c2_116134) - (py2_116138 * s2_116135)) - 0.012)), Value(((num(px3_116137) * s2_116135) + (py2_116138 * c2_116134))), Value(over24_116139)}); Value end2_116141 = listed({add(element(tip2_116140, 0.0), Value(0.055)), add(element(tip2_116140, 1.0), Value(0.03)), Value((0.115 + over24_116139))}); Value up6_116142 = (on13_116127 ? ({ const Value t286097[] = {t_116128, Value(0.15), Value(0.55)}; call(G.st4_6194, undefined, t286097, uint32_t(3)); }) : Value(0.0)); Value A3_116143 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B13_116144 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_116146 = f21807(A3_116143, tip2_116140, up6_116142); Value b_116147 = f21807(B13_116144, end2_116141, up6_116142); Value P15_116148 = Value(function(w21809, "P15", 1, {self}, 2)); Value x_116149 = get(self, NM(7), SITE(192635)); const Value t286099 = listOf(({ const Value t286098[] = {a2_116146}; call(P15_116148, undefined, t286098, uint32_t(1)); })); Value x02_116150 = element(t286099, 0.0); Value y02_116151 = element(t286099, 1.0); const Value t286101 = listOf(({ const Value t286100[] = {b_116147}; call(P15_116148, undefined, t286100, uint32_t(1)); })); Value x12_116152 = element(t286101, 0.0); Value y12_116153 = element(t286101, 1.0); const Value t286103 = listOf(({ const Value t286102[] = {listed({element(a2_116146, 0.0), element(a2_116146, 1.0), Value(0.0)})}; call(P15_116148, undefined, t286102, uint32_t(1)); })); Value g0_116154 = element(t286103, 0.0); Value h0_116155 = element(t286103, 1.0); const Value t286107 = listOf(({ const Value t286104[] = {listed({({ Value t286105 = add(element(b_116147, 0.0), Value(0.012)); add(t286105, Value((0.02 * num(up6_116142)))); }), Value(({ Value t286106 = element(b_116147, 1.0); (num(t286106) - (0.02 * num(up6_116142))); })), Value(0.0)})}; call(P15_116148, undefined, t286104, uint32_t(1)); })); Value g1_116156 = element(t286107, 0.0); Value h1_116157 = element(t286107, 1.0);
(void)({ const Value t286108 = TX(91); set(x_116149, NM(178), t286108, SITE(192636)); t286108; });
(void)({ const Value t286109 = TX(17696); set(x_116149, NM(179), t286109, SITE(192637)); t286109; });
(void)({ const double t286110 = (0.009 * num(k_116130)); set(x_116149, NM(183), Value(t286110), SITE(192638)); t286110; });
(void)({ const Value t286111 = x_116149; invoke(t286111, NM(180), SITE(192639), nullptr, uint32_t(0)); });
(void)({ const Value t286112 = x_116149; ({ const Value t286113[] = {add(g0_116154, Value(1.0)), add(h0_116155, Value(1.0))}; invoke(t286112, NM(187), SITE(192640), t286113, uint32_t(2)); }); });
(void)({ const Value t286114 = x_116149; ({ const Value t286115[] = {add(g1_116156, Value(1.0)), add(h1_116157, Value(1.0))}; invoke(t286114, NM(186), SITE(192641), t286115, uint32_t(2)); }); });
(void)({ const Value t286116 = x_116149; invoke(t286116, NM(184), SITE(192642), nullptr, uint32_t(0)); });

(void)({ const Value t286117 = TX(335); set(x_116149, NM(178), t286117, SITE(192643)); t286117; });
(void)f21811(0.0, 0.12, 0.0065, G.INK18_6190, x_116149, k_116130, x02_116150, x12_116152, y02_116151, y12_116153);
(void)f21811(0.02, 0.12, 0.004, TX(4126), x_116149, k_116130, x02_116150, x12_116152, y02_116151, y12_116153);
(void)({ const Value t286118 = TX(91); set(x_116149, NM(178), t286118, SITE(192644)); t286118; });
(void)f21811(0.13, 0.97, 0.0135, G.INK18_6190, x_116149, k_116130, x02_116150, x12_116152, y02_116151, y12_116153);
(void)f21811(0.13, 0.97, 0.0105, TX(17697), x_116149, k_116130, x02_116150, x12_116152, y02_116151, y12_116153);
(void)f21811(0.16, 0.94, 0.003, TX(17698), x_116149, k_116130, x02_116150, x12_116152, y02_116151, y12_116153);
(void)({ const Value t286119 = TX(335); set(x_116149, NM(178), t286119, SITE(192645)); t286119; });
(void)f21811(0.5, 0.54, 0.0125, TX(4126), x_116149, k_116130, x02_116150, x12_116152, y02_116151, y12_116153);
(void)f21811(0.58, 0.92, 0.003, TX(4126), x_116149, k_116130, x02_116150, x12_116152, y02_116151, y12_116153);
return undefined;
}
// draw 180910
Value w21855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(192986)))) {
(void)({ const Value t286550 = self; invoke(t286550, NM(4327), SITE(192987), nullptr, uint32_t(0)); });
}
const Value t286551 = self; needObject(t286551); Value x_116299 = get(t286551, NM(7), SITE(192988)); Value k_116300 = get(t286551, NM(164), SITE(192989)); Value P15_116301 = get(t286551, NM(832), SITE(192990)); Value t_116302 = get(t286551, NM(153), SITE(192991)); Value p_116303 = ({ const Value t286552[] = {x_116299, k_116300}; construct(G.Pen6_6214, t286552, uint32_t(2)); });
(void)({ const bool t286553 = true; set(p_116303, NM(631), Value(t286553), SITE(192992)); t286553; });
(void)({ const Value t286554 = x_116299; ({ const Value t286555[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t286554, NM(577), SITE(192993), t286555, uint32_t(6)); }); });
(void)({ const Value t286556 = TX(110); set(x_116299, NM(238), t286556, SITE(192994)); t286556; });
(void)({ const Value t286557 = x_116299; ({ const Value t286558[] = {get(self, NM(119), SITE(192995)), Value(0.0), Value(0.0)}; invoke(t286557, NM(47), SITE(192996), t286558, uint32_t(3)); }); });
(void)({ const Value t286559 = p_116303; ({ const Value t286560[] = {Value(0.0), get(self, NM(257), SITE(192997)), Value(function(w21856, "", 1, {P15_116301, t_116302, self}, 2))}; invoke(t286559, NM(54), SITE(192998), t286560, uint32_t(3)); }); });
(void)({ const Value t286561 = TX(2010); set(x_116299, NM(238), t286561, SITE(192999)); t286561; });
(void)({ const Value t286562 = x_116299; ({ const Value t286563[] = {get(self, NM(242), SITE(193000)), Value(0.0), Value(0.0)}; invoke(t286562, NM(47), SITE(193001), t286563, uint32_t(3)); }); });
(void)({ const Value t286564 = TX(110); set(x_116299, NM(238), t286564, SITE(193002)); t286564; });
return undefined;
}
// fore 181509
Value w21940(const Call& c) { Globals& G = *now_; (void)c;     Value p_116703 = c[0]; Value w_116704 = c[1]; Value h4_116705 = c[2]; Value t287421 = c[3]; if (t287421.undef()) t287421 = Value(object()); Value o_116706 = t287421; 
(void)({ const Value t287422[] = {p_116703, w_116704, h4_116705, TX(17822), TX(17823)}; call(G.night10_6282, undefined, t287422, uint32_t(5)); });
{ double i_116708 = 0.0;
for (; (i_116708 < 14.0); (i_116708 = (i_116708 + 1.0))) {
(void)({ const Value t287424 = p_116703; ({ const Value t287425[] = {Value(({ double t287427 = ((i_116708 * 0.9) - 0.2); (t287427 + (0.4 * num(({ const Value t287426[] = {Value(6.0), Value(i_116708)}; call(G.hash_264, undefined, t287426, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t287428[] = {Value(7.0), Value(i_116708)}; call(G.hash_264, undefined, t287428, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t287429[] = {Value(8.0), Value(i_116708)}; call(G.hash_264, undefined, t287429, uint32_t(2)); }))))), TX(17824), Value(0.0)}; invoke(t287424, NM(143), SITE(193519), t287425, uint32_t(5)); }); });
} }
Value a2_116707 = ({ const Value t287430 = get(o_116706, NM(388), SITE(193520)); !t287430.none() ? t287430 : Value(6.2); });
(void)({ const Value t287431 = p_116703; ({ const Value t287432[] = {a2_116707, Value(0.0), Value(((num(w_116704) - num(a2_116707)) + 0.2)), h4_116705, TX(16751), G.INK21_6263}; invoke(t287431, NM(158), SITE(193521), t287432, uint32_t(6)); }); });
(void)({ const Value t287433 = p_116703; ({ const Value t287434[] = {a2_116707, Value(0.0), Value(((num(w_116704) - num(a2_116707)) + 0.2)), Value(0.5), TX(17825), Value(0.0)}; invoke(t287433, NM(158), SITE(193522), t287434, uint32_t(6)); }); });
(void)({ const Value t287435 = p_116703; ({ const Value t287436[] = {add(a2_116707, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17826), G.INK21_6263}; invoke(t287435, NM(158), SITE(193523), t287436, uint32_t(6)); }); });
for (Walk t287437(listed({Value(0.6), Value(1.0), Value(1.4)})); t287437.next();) { Value y_116709 = t287437.now();
{
(void)({ const Value t287438 = p_116703; ({ const Value t287439[] = {add(a2_116707, Value(0.34)), y_116709, Value(2.82), Value(0.03), TX(4349), Value(0.0)}; invoke(t287438, NM(158), SITE(193524), t287439, uint32_t(6)); }); });
{ double i_116710 = 0.0;
for (; (i_116710 < 17.0); (i_116710 = (i_116710 + 1.0))) {
(void)({ const Value t287441 = p_116703; ({ const Value t287442[] = {({ Value t287443 = add(a2_116707, Value(0.38)); add(t287443, Value((i_116710 * 0.163))); }), add(y_116709, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t287444[] = {Value(double(i32((num(y_116709) * 9.0)) | i32(0.0))), Value(i_116710)}; call(G.hash_264, undefined, t287444, uint32_t(2)); }))))), ({ Value t287446 = listed({TX(17827), TX(17828), TX(17093), TX(17829), TX(4130), TX(17830)}); element(t287446, double(i32((num(({ const Value t287445[] = {Value(i_116710), Value(double(i32((num(y_116709) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_264, undefined, t287445, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t287441, NM(158), SITE(193525), t287442, uint32_t(6)); }); });
} }
}
}
for (Walk t287447(listed({Value(1.0), Value(2.0)})); t287447.next();) { Value b_116711 = t287447.now();
(void)({ const Value t287448 = p_116703; ({ const Value t287449[] = {add(add(a2_116707, Value(0.3)), b_116711), Value(0.55), Value(0.05), Value(1.5), TX(17831), Value(0.0)}; invoke(t287448, NM(158), SITE(193526), t287449, uint32_t(6)); }); });
}
(void)({ const Value t287450 = p_116703; ({ const Value t287451[] = {add(a2_116707, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17832), G.INK21_6263}; invoke(t287450, NM(158), SITE(193527), t287451, uint32_t(6)); }); });
(void)({ const Value t287452 = p_116703; ({ const Value t287453[] = {add(a2_116707, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17833), Value(0.0)}; invoke(t287452, NM(158), SITE(193528), t287453, uint32_t(6)); }); });
(void)({ const Value t287454 = p_116703; ({ const Value t287455[] = {add(a2_116707, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17834), Value(0.0)}; invoke(t287454, NM(158), SITE(193529), t287455, uint32_t(6)); }); });
(void)({ const Value t287456 = p_116703; ({ const Value t287457[] = {TX(8156), add(a2_116707, Value(3.92)), Value(1.6), Value(0.16), TX(17405)}; invoke(t287456, NM(153), SITE(193530), t287457, uint32_t(5)); }); });
(void)({ const Value t287458[] = {p_116703, w_116704, TX(17835)}; call(G.tarmac2_6284, undefined, t287458, uint32_t(3)); });
for (Walk t287459(({ const Value t287460 = get(o_116706, NM(1050), SITE(193531)); truthy(t287460) ? t287460 : listed({Value(2.05), Value(5.9)}); })); t287459.next();) { Value b_116712 = t287459.now();
{
(void)({ const Value t287461 = p_116703; ({ const Value t287462[] = {Value((num(b_116712) - 0.1)), Value((G.BACK8_6267 - 0.04)), Value(0.2), h4_116705, ({ const Value t287463 = p_116703; ({ const Value t287464[] = {Value((num(b_116712) - 0.1)), Value(0.0), add(b_116712, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17836)}), listed({Value(0.4), TX(17837)}), listed({Value(1.0), TX(17838)})}; invoke(t287463, NM(266), SITE(193532), t287464, uint32_t(7)); }); }), G.INK21_6263}; invoke(t287461, NM(158), SITE(193533), t287462, uint32_t(6)); }); });
(void)({ const Value t287465 = p_116703; ({ const Value t287466[] = {Value((num(b_116712) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17405), Value(0.0)}; invoke(t287465, NM(158), SITE(193534), t287466, uint32_t(6)); }); });
}
}
for (Walk t287467(({ const Value t287469 = get(o_116706, NM(1054), SITE(193535)); truthy(t287469) ? t287469 : listed({listed({Value(3.0), Value(3.3)})}); })); t287467.next();) { const Value t287468 = listOf(t287467.now()); Value n3_116713 = element(t287468, 0.0); Value b_116714 = element(t287468, 1.0);
(void)({ const Value t287470[] = {p_116703, b_116714, n3_116713}; call(G.pumpAt_6286, undefined, t287470, uint32_t(3)); });
}
return undefined;
}
// function 181869
Value w21988(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116867 = c[0]; 
(void)({ const Value t287915 = p2_116867; ({ const Value t287916[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17912), G.INK21_6263, Value(0.01)}; invoke(t287915, NM(158), SITE(193718), t287916, uint32_t(7)); }); });
{ Box* i_116868 = box(Value(0.0));
for (bool t287917 = false;; t287917 = true) { if (t287917) { i_116868 = box(i_116868->v); (i_116868->v = Value((num(i_116868->v) + 1.0)));
 } if (!less(i_116868->v, Value(11.0), 0)) break;
(void)({ const Value t287918 = p2_116867; ({ const Value t287919[] = {Value((0.09 + (num(i_116868->v) * 0.13))), Value(0.16), Value(function(w21989, "", 1, {Value(reinterpret_cast<uint64_t>(i_116868), 0)}, 2)), Value(0.0)}; invoke(t287918, NM(419), SITE(193719), t287919, uint32_t(4)); }); });
} }
return undefined;
}
// function 182304
Value w22062(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117063 = c[0]; 
return ({ const Value t288430[] = {p3_117063, Value(3.0)}; call(G.lying_1896, undefined, t288430, uint32_t(2)); });
}
// tapetwo 183617
Value w22254(const Call& c) { (void)c;      
return made(SHAPE(1167), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4996), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22255, "back", 3, {}, 2)), Value(function(w22256, "live", 3, {}, 2))});
}
// function 183673
Value w22263(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117682 = c[0]; 
(void)({ const Value t290070 = p3_117682; ({ const Value t290071[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1771), G.INK22_6318, Value(0.01)}; invoke(t290070, NM(158), SITE(194723), t290071, uint32_t(7)); }); });
(void)({ const Value t290072 = p3_117682; ({ const Value t290073[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18232), Value(0.0)}; invoke(t290072, NM(158), SITE(194724), t290073, uint32_t(6)); }); });
return undefined;
}
// back 184109
Value w22340(const Call& c) { Globals& G = *now_; (void)c;     Value p_117853 = c[0]; Value w_117854 = c[1]; Value h4_117855 = c[2]; 
(void)({ const Value t290640[] = {p_117853, w_117854, h4_117855, made(SHAPE(1168), {listed({TX(4998), TX(4999)}), listed({TX(5000), TX(5001)}), TX(5002), TX(5003), Value(0.7), Value(0.2), TX(5004)})}; call(G.strip3_6355, undefined, t290640, uint32_t(4)); });
(void)({ const Value t290641 = p_117853; ({ const Value t290642[] = {Value((-0.1)), Value(0.36), add(w_117854, Value(0.2)), Value(0.16), TX(5005), Value(0.0)}; invoke(t290641, NM(158), SITE(194953), t290642, uint32_t(6)); }); });
(void)({ const Value t290643 = p_117853; ({ const Value t290644[] = {Value((-0.1)), Value((-0.2)), add(w_117854, Value(0.2)), Value(0.07), TX(18349), Value(0.0)}; invoke(t290643, NM(158), SITE(194954), t290644, uint32_t(6)); }); });
(void)({ const Value t290645[] = {p_117853, TX(18350), Value(2.0), Value((-0.43)), Value(0.15), TX(18349)}; call(G.hand5_6362, undefined, t290645, uint32_t(6)); });
return undefined;
}
// function 185885
Value w22672(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118908 = c[0]; 
(void)({ const Value t293371 = p2_118908; ({ const Value t293372[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4126), G.INK23_6401, Value(0.006)}; invoke(t293371, NM(254), SITE(196760), t293372, uint32_t(4)); }); });
return undefined;
}
// live 186330
Value w22754(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_119166 = c.fn->held_()[0]; const Value l_119167 = c.fn->held_()[1]; const Value q2_119165 = c.fn->held_()[2];  Value p_119169 = c[0]; Value t_119170 = c[1]; 
(void)({ const Value t293968[] = {p_119169, Value((num(W9_119166) - 1.5)), Value(1.35), Value(less(t_119170, Value(0.5), 1))}; call(G.timeboard_6455, undefined, t293968, uint32_t(4)); });
Value a2_119171 = ({ const Value t293969[] = {Value(((-num(l_119167)) * 0.6)), Value((num(W9_119166) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t293970[] = {Value((num(t_119170) / 4.0))}; call(G.clamp62_6402, undefined, t293970, uint32_t(1)); }))), 2.0)))}; call(G.mix40_6403, undefined, t293969, uint32_t(3)); });
(void)({ const Value t293971[] = {p_119169, get(q2_119165, NM(1023), SITE(197005)), a2_119171, Value(1.0), made(SHAPE(3154), {Value(true), Value((num(a2_119171) * 3.0)), Value(1.0)})}; call(G.auto_6277, undefined, t293971, uint32_t(5)); });
(void)({ const Value t293972[] = {p_119169, Value((num(W9_119166) - 0.9)), TX(3122), made(SHAPE(3006), {t_119170, Value((-1.0)), (less(t_119170, Value(3.4), 0) ? TX(69) : TX(1165))})}; call(G.man2_6273, undefined, t293972, uint32_t(4)); });
return undefined;
}
// function 186464
Value w22782(const Call& c) { (void)c;   const Value E2_119236 = c.fn->held_()[0]; const Value t_119238 = c.fn->held_()[1];  Value p2_119243 = c[0]; 
return ({ const Value t294143 = E2_119236; ({ const Value t294144[] = {p2_119243, t_119238}; invoke(t294143, NM(520), SITE(197111), t294144, uint32_t(2)); }); });
}
// constructor 186536
Value w22799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_119265 = c[0]; Value app_119266 = c[1]; 
(void)({ const Value t294186 = el2_119265; set(self, NM(350), t294186, SITE(197151)); t294186; });
(void)({ const Value t294187 = app_119266; set(self, NM(3778), t294187, SITE(197152)); t294187; });
(void)({ Value t294189 = ({ const Value t294188 = get(app_119266, NM(300), SITE(197153)); truthy(t294188) ? t294188 : get(app_119266, NM(1503), SITE(197154)); }); f5578(t294189, get(app_119266, NM(4314), SITE(197155))); });
(void)({ const Value t294190[] = {G.own7_4985}; call(G.useNames_5471, undefined, t294190, uint32_t(1)); });
(void)({ const Value t294197 = ({ const Value t294195 = ({ const Value t294193 = ({ const Value t294191[] = {({ const Value t294192[] = {TX(18871), TX(13736)}; construct(global(NM(3501), SITE(197157)), t294192, uint32_t(2)); })}; call(global(NM(1285), SITE(197156)), undefined, t294191, uint32_t(1)); }); ({ const Value t294194[] = {Value(function(w22800, "", 1, {}, 2))}; invoke(t294193, NM(1296), SITE(197158), t294194, uint32_t(1)); }); }); ({ const Value t294196[] = {Value(function(w22801, "", 1, {}, 2))}; invoke(t294195, NM(1296), SITE(197159), t294196, uint32_t(1)); }); }); ({ const Value t294198[] = {Value(function(w22802, "", 0, {}, 2))}; invoke(t294197, NM(2770), SITE(197160), t294198, uint32_t(1)); }); });
(void)({ const Value t294199 = listed({TX(3129)}); set(self, NM(54), t294199, SITE(197161)); t294199; });
(void)({ const Value t294200 = Value(object()); set(self, NM(1958), t294200, SITE(197162)); t294200; });
if (!truthy(({ const Value t294201 = global(NM(5), SITE(197163)); ({ const Value t294202[] = {TX(18872)}; invoke(t294201, NM(4349), SITE(197164), t294202, uint32_t(1)); }); }))) {
{
Value s2_119269 = ({ const Value t294203 = global(NM(5), SITE(197165)); ({ const Value t294204[] = {TX(18873)}; invoke(t294203, NM(41), SITE(197166), t294204, uint32_t(1)); }); });
(void)({ const Value t294205 = TX(18872); set(s2_119269, NM(50), t294205, SITE(197167)); t294205; });
(void)({ const Value t294215 = ({ Value t294214 = ({ Value t294213 = ({ Value t294212 = ({ Value t294211 = ({ Value t294210 = ({ Value t294209 = ({ Value t294208 = ({ Value t294207 = ({ Value t294206 = G.CSS10_6467; add(t294206, G.CSS_6074); }); add(t294207, G.CSS2_6125); }); add(t294208, G.CSS3_6199); }); add(t294209, G.CSS4_6231); }); add(t294210, G.CSS5_6256); }); add(t294211, G.CSS6_6270); }); add(t294212, G.CSS7_6385); }); add(t294213, G.CSS8_6395); }); add(t294214, G.CSS9_6424); }); set(s2_119269, NM(84), t294215, SITE(197168)); t294215; });
(void)({ const Value t294216 = get(global(NM(5), SITE(197169)), NM(616), SITE(197170)); ({ const Value t294217[] = {s2_119269}; invoke(t294216, NM(2521), SITE(197171), t294217, uint32_t(1)); }); });
}
}
(void)({ const Value t294218 = G.h3_6465; set(self, NM(261), t294218, SITE(197172)); t294218; });
(void)({ const Value t294219 = G.bars6_6471; set(self, NM(4347), t294219, SITE(197173)); t294219; });
(void)({ const Value t294221 = ({ const Value t294220[] = {self}; construct(G.RoadPages_6398, t294220, uint32_t(1)); }); set(self, NM(456), t294221, SITE(197174)); t294221; });
(void)({ const Value t294223 = ({ const Value t294222[] = {app_119266}; construct(G.ShopView_6076, t294222, uint32_t(1)); }); set(self, NM(388), t294223, SITE(197175)); t294223; });
(void)({ const Value t294225 = ({ const Value t294224[] = {app_119266, el2_119265, get(get(self, NM(388), SITE(197176)), NM(1075), SITE(197177))}; construct(G.FilmView_6128, t294224, uint32_t(3)); }); set(self, NM(548), t294225, SITE(197178)); t294225; });
(void)({ const Value t294228 = ({ const Value t294226[] = {({ Obj* t294227 = object(3); copyInto(t294227, app_119266); t294227->put(NM(261), G.h3_6465); t294227->put(NM(1075), get(get(self, NM(388), SITE(197179)), NM(1075), SITE(197180))); Value{t294227}; }), Value(function(w22803, "", 1, {self}, 2))}; construct(G.FirstEvening_6213, t294226, uint32_t(2)); }); set(self, NM(4350), t294228, SITE(197181)); t294228; });
(void)({ const Value t294231 = ({ const Value t294229[] = {({ Obj* t294230 = object(2); copyInto(t294230, app_119266); t294230->put(NM(1075), get(get(self, NM(388), SITE(197182)), NM(1075), SITE(197183))); Value{t294230}; })}; construct(G.LastWeek_6260, t294229, uint32_t(1)); }); set(self, NM(76), t294231, SITE(197184)); t294231; });
(void)({ const Value t294234 = ({ const Value t294232[] = {({ Obj* t294233 = object(2); copyInto(t294233, app_119266); t294233->put(NM(1075), get(get(self, NM(388), SITE(197185)), NM(1075), SITE(197186))); Value{t294233}; })}; construct(G.WeekCard_6302, t294232, uint32_t(1)); }); set(self, NM(586), t294234, SITE(197187)); t294234; });
(void)({ const Value t294237 = ({ const Value t294235[] = {({ Obj* t294236 = object(2); copyInto(t294236, app_119266); t294236->put(NM(1075), get(get(self, NM(388), SITE(197188)), NM(1075), SITE(197189))); Value{t294236}; })}; construct(G.RoadCard_6457, t294235, uint32_t(1)); }); set(self, NM(1794), t294237, SITE(197190)); t294237; });
(void)({ const Value t294240 = ({ const Value t294238[] = {({ Obj* t294239 = object(3); copyInto(t294239, app_119266); t294239->put(NM(1075), get(get(self, NM(388), SITE(197191)), NM(1075), SITE(197192))); t294239->put(NM(1940), Value(function(w22804, "count", 1, {el2_119265}, 2))); Value{t294239}; })}; construct(G.Tin_6238, t294238, uint32_t(1)); }); set(self, NM(1852), t294240, SITE(197193)); t294240; });
(void)({ const Value t294243 = ({ const Value t294241[] = {el2_119265, ({ Obj* t294242 = object(9); copyInto(t294242, app_119266); t294242->put(NM(261), G.h3_6465); t294242->put(NM(1075), get(get(self, NM(388), SITE(197194)), NM(1075), SITE(197195))); t294242->put(NM(2164), Value(function(w22805, "ctx", 0, {self}, 2))); t294242->put(NM(1023), Value(function(w22806, "me", 0, {self}, 2))); t294242->put(NM(2161), Value(function(w22807, "scene", 1, {self}, 2))); t294242->put(NM(1404), Value(function(w22808, "after", 2, {self}, 2))); t294242->put(NM(1033), Value(function(w22809, "done", 2, {self}, 2))); t294242->put(NM(2456), Value(function(w22810, "closed", 0, {self}, 2))); Value{t294242}; })}; construct(G.StoryView_6387, t294241, uint32_t(2)); }); set(self, NM(2196), t294243, SITE(197196)); t294243; });
(void)({ const Value t294244 = get(el2_119265, NM(18), SITE(197197)); ({ const Value t294245[] = {TX(4800)}; invoke(t294244, NM(241), SITE(197198), t294245, uint32_t(1)); }); });
(void)({ const Value t294246 = el2_119265; ({ const Value t294247[] = {TX(4678), Value(function(w22811, "", 1, {self}, 2))}; invoke(t294246, NM(2528), SITE(197199), t294247, uint32_t(2)); }); });
(void)({ const Value t294248[] = {TX(18874), Value(function(w22812, "", 0, {el2_119265, self}, 2))}; call(global(NM(2528), SITE(197200)), undefined, t294248, uint32_t(2)); });
for (Walk t294249(listed({TX(5069), TX(5071), TX(5072), TX(18875)})); t294249.next();) { Value n3_119281 = t294249.now();
(void)({ const Value t294250 = el2_119265; ({ const Value t294251[] = {n3_119281, Value(function(w22813, "", 1, {n3_119281, app_119266}, 2)), Value(true)}; invoke(t294250, NM(2528), SITE(197201), t294251, uint32_t(3)); }); });
}
return self;
}
// function 186700
Value w22825(const Call& c) { (void)c;   const double id_119298 = num(c.fn->held_()[0]);  Value l_119302 = c[0]; 
return Value(equal(get(l_119302, NM(50), SITE(197426)), Value(id_119298)));
}
// function 186813
Value w22839(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_119321 = c.fn->held_()[0];   
if (({ Value t294619 = get(self, NM(132), SITE(197607)); equal(t294619, get(own9_119321, NM(50), SITE(197608))); })) {
{
(void)({ const Value t294620 = self; invoke(t294620, NM(2298), SITE(197609), nullptr, uint32_t(0)); });
(void)({ const Value t294621 = self; ({ const Value t294622[] = {listed({TX(3141), get(own9_119321, NM(50), SITE(197610))})}; invoke(t294621, NM(1093), SITE(197611), t294622, uint32_t(1)); }); });
}
}
return undefined;
}
// function 186989
Value w22871(const Call& c) { (void)c;   const Value pts3_119390 = c.fn->held_()[0];  Value j_119397 = c[0]; 
return Value(({ Value t294949 = ({ const Value t294945 = global(NM(14), SITE(198017)); ({ Arr* t294946 = array(1); spread(t294946, ({ const Value t294947 = pts3_119390; ({ const Value t294948[] = {Value(function(w22872, "", 1, {j_119397}, 2))}; invoke(t294947, NM(16), SITE(198018), t294948, uint32_t(1)); }); })); const Value t294946r = invoke(t294945, NM(251), SITE(198019), t294946->a, uint32_t(t294946->n)); keep(t294946); t294946r; }); }); (num(t294949) - f22869(j_119397, pts3_119390)); }));
}
// event 187080
Value w22916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119494 = c[0]; 
Value s2_119495 = get(self, NM(78), SITE(198328)); Value cars6_119496 = get(v_119494, NM(2130), SITE(198329)); Value out10_119497 = listed({({ const Value t295262 = self; invoke(t295262, NM(2271), SITE(198330), nullptr, uint32_t(0)); }), (truthy(({ const Value t295265 = cars6_119496; ({ const Value t295266[] = {Value(function(w22917, "", 1, {}, 2))}; invoke(t295265, NM(56), SITE(198332), t295266, uint32_t(1)); }); })) ? ({ const Value t295263 = self; ({ const Value t295264[] = {TX(241), Value(object())}; invoke(t295263, NM(4345), SITE(198331), t295264, uint32_t(2)); }); }) : TX(2)), glue({TX(18666), ({ const Value t295267[] = {get(v_119494, NM(39), SITE(198333))}; call(G.h3_6465, undefined, t295267, uint32_t(1)); }), TX(2776)})}); Value can5_119498 = ({ const Value t295270 = ({ const Value t295268 = cars6_119496; ({ const Value t295269[] = {Value(function(w22918, "", 1, {}, 2))}; invoke(t295268, NM(510), SITE(198334), t295269, uint32_t(1)); }); }); ({ const Value t295271[] = {Value(function(w22919, "", 1, {}, 2))}; invoke(t295270, NM(56), SITE(198335), t295271, uint32_t(1)); }); });
Box* main_119499 = box(null); Value whose2_119500 = TX(2);
for (Walk t295272(cars6_119496); t295272.next();) { Value g_119504 = t295272.now();
{
Value enter2_119505 = ({ const Value t295273 = get(g_119504, NM(2127), SITE(198336)); ({ const Value t295274[] = {Value(function(w22920, "", 1, {}, 2))}; invoke(t295273, NM(381), SITE(198337), t295274, uint32_t(1)); }); }); Value rest5_119506 = ({ const Value t295275 = get(g_119504, NM(2127), SITE(198338)); ({ const Value t295276[] = {Value(function(w22921, "", 1, {enter2_119505}, 2))}; invoke(t295275, NM(53), SITE(198339), t295276, uint32_t(1)); }); });
if (truthy(({ const Value t295278 = ({ const Value t295277 = enter2_119505; !truthy(t295277) ? t295277 : Value(!truthy(main_119499->v)); }); !truthy(t295278) ? t295278 : Value(!truthy(get(enter2_119505, NM(742), SITE(198340)))); }))) {
{
(void)(main_119499->v = enter2_119505);
(void)(whose2_119500 = (!looseEqual(get(g_119504, NM(50), SITE(198342)), null) ? get(g_119504, NM(82), SITE(198341)) : TX(2)));
}
}
if (truthy(({ const bool t295284 = (!truthy(can5_119498) && !truthy(main_119499->v)); !t295284 ? Value(t295284) : ({ const Value t295279 = regex(TX(3933), ""); ({ const Value t295280[] = {({ Value t295282; t295282 = ({ const Value t295283 = enter2_119505; if (t295283.none()) goto L295281; get(t295283, NM(742), SITE(198343)); }); L295281: t295282; })}; invoke(t295279, NM(231), SITE(198344), t295280, uint32_t(1)); }); }); }))) {
(void)(main_119499->v = ({ const Value t295287 = ({ const Value t295285 = get(g_119504, NM(2127), SITE(198345)); ({ const Value t295286[] = {Value(function(w22922, "", 1, {}, 2))}; invoke(t295285, NM(381), SITE(198346), t295286, uint32_t(1)); }); }); truthy(t295287) ? t295287 : null; }));
}
(void)({ const Value t295288 = out10_119497; ({ const Value t295289[] = {glue({TX(18661), (!looseEqual(get(g_119504, NM(141), SITE(198347)), null) ? glue({TX(18987), ({ const Value t295290[] = {g_119504}; call(G.pic3_6458, undefined, t295290, uint32_t(1)); }), TX(2821)}) : TX(2)), (truthy(get(g_119504, NM(82), SITE(198349))) ? glue({TX(18988), ({ const Value t295291[] = {get(g_119504, NM(82), SITE(198348))}; call(G.h3_6465, undefined, t295291, uint32_t(1)); }), TX(18935)}) : TX(2)), (truthy(get(g_119504, NM(39), SITE(198351))) ? glue({TX(2834), ({ const Value t295292[] = {get(g_119504, NM(39), SITE(198350))}; call(G.h3_6465, undefined, t295292, uint32_t(1)); }), TX(2776)}) : TX(2)), (truthy(({ const Value t295295 = enter2_119505; !truthy(t295295) ? t295295 : Value(!equal(enter2_119505, main_119499->v)); })) ? ({ const Value t295293 = self; ({ const Value t295294[] = {enter2_119505}; invoke(t295293, NM(1436), SITE(198352), t295294, uint32_t(1)); }); }) : TX(2)), ({ const Value t295300 = ({ const Value t295298 = ({ const Value t295296 = rest5_119506; ({ const Value t295297[] = {Value(function(w22923, "", 1, {Value(reinterpret_cast<uint64_t>(main_119499), 0)}, 2))}; invoke(t295296, NM(53), SITE(198353), t295297, uint32_t(1)); }); }); ({ const Value t295299[] = {Value(function(w22924, "", 1, {self}, 2))}; invoke(t295298, NM(16), SITE(198354), t295299, uint32_t(1)); }); }); ({ const Value t295301[] = {TX(2)}; invoke(t295300, NM(17), SITE(198355), t295301, uint32_t(1)); }); }), TX(2821)})}; invoke(t295288, NM(2), SITE(198356), t295289, uint32_t(1)); }); });
}
}
return made(SHAPE(3137), {get(v_119494, NM(82), SITE(198357)), get(v_119494, NM(1622), SITE(198358)), listed({TX(3129)}), ({ const Value t295302 = out10_119497; ({ const Value t295303[] = {TX(2)}; invoke(t295302, NM(17), SITE(198359), t295303, uint32_t(1)); }); }), (truthy(main_119499->v) ? ({ const Value t295304 = self; ({ const Value t295305[] = {main_119499->v, ({ const Value t295308 = ({ const Value t295306 = listed({whose2_119500, get(main_119499->v, NM(516), SITE(198360))}); ({ const Value t295307[] = {global(NM(540), SITE(198361))}; invoke(t295306, NM(53), SITE(198362), t295307, uint32_t(1)); }); }); ({ const Value t295309[] = {TX(3001)}; invoke(t295308, NM(17), SITE(198363), t295309, uint32_t(1)); }); })}; invoke(t295304, NM(2135), SITE(198364), t295305, uint32_t(2)); }); }) : glue({TX(18989)}))});
}
// function 187240
Value w23002(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_119681 = c.fn->held_()[0];  Value c2_119684 = c[0]; 
bool sure3_119685 = ({ Value t295905 = get(self, NM(328), SITE(198969)); equal(t295905, ({ const Value t295903 = global(NM(1444), SITE(198970)); ({ const Value t295904[] = {get(c2_119684, NM(1093), SITE(198971))}; invoke(t295903, NM(1445), SITE(198972), t295904, uint32_t(1)); }); })); });
return glue({TX(18978), Value((num(({ const Value t295906 = get(self, NM(75), SITE(198973)); ({ const Value t295907[] = {c2_119684}; invoke(t295906, NM(2), SITE(198974), t295907, uint32_t(1)); }); })) - 1.0)), TX(5114), (sure3_119685 ? TX(15032) : TX(2)), TX(235), (equal(get(c2_119684, NM(742), SITE(198975)), TX(16016)) ? TX(5224) : TX(2)), TX(14267), (truthy(get(c2_119684, NM(742), SITE(198976))) ? TX(5104) : TX(2)), TX(14272), ({ const Value t295908[] = {made(SHAPE(1169), {get(g_119681, NM(1352), SITE(198977)), get(c2_119684, NM(1185), SITE(198978))})}; call(G.pic3_6458, undefined, t295908, uint32_t(1)); }), TX(14201), (sure3_119685 ? TX(19145) : ({ const Value t295909[] = {get(c2_119684, NM(2128), SITE(198979))}; call(G.h3_6465, undefined, t295909, uint32_t(1)); })), TX(17587), (truthy(get(c2_119684, NM(742), SITE(198981))) ? ({ const Value t295910[] = {get(c2_119684, NM(742), SITE(198980))}; call(G.h3_6465, undefined, t295910, uint32_t(1)); }) : ({ const Value t295911[] = {c2_119684}; call(G.sum4_6468, undefined, t295911, uint32_t(1)); })), TX(18972)});
}
// bestKey 187460
Value w23035(const Call& c) { Globals& G = *now_; (void)c;     Value i_119744 = c[0]; Value t296063 = c[1]; if (t296063.undef()) t296063 = TX(19150); Value list5_119745 = t296063; 
Value m3_119746 = lengthOf(({ const Value t296064[] = {get(G.S36_6506, NM(465), SITE(199110)), call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.changed_4610, undefined, t296064, uint32_t(2)); }), SITE(199111));
return ({ Value t296068 = ({ Value t296067 = ({ Value t296065 = add(list5_119745, i_119744); add(t296065, (equal(get(G.S36_6506, NM(1431), SITE(199113)), Value(2.0)) ? TX(2) : add(TX(2852), get(G.S36_6506, NM(1431), SITE(199112))))); }); add(t296067, ((equal(get(G.S36_6506, NM(465), SITE(199115)), Value(2.0)) && !truthy(m3_119746)) ? TX(2) : ({ Value t296066 = add(TX(19151), get(G.S36_6506, NM(465), SITE(199114))); add(t296066, (truthy(m3_119746) ? TX(343) : TX(2))); }))); }); add(t296068, call(G.under13_6510, undefined, nullptr, uint32_t(0))); });
}
// mineNow 187492
Value w23043(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_6506, NM(141), SITE(199161)), Value(0.0), 0) && !truthy(get(G.S36_6506, NM(440), SITE(199162)))) && !truthy(({ const Value t296108 = call(G.built2_6485, undefined, nullptr, uint32_t(0)); ({ const Value t296109[] = {Value(function(w23044, "", 1, {}, 2))}; invoke(t296108, NM(56), SITE(199163), t296109, uint32_t(1)); }); })))) {
(void)({ Value t296112 = G.S36_6506; ({ const double t296111 = Jmax(0.0, num(({ const Value t296110[] = {get(G.S36_6506, NM(141), SITE(199164))}; call(G.bodyOf_123, undefined, t296110, uint32_t(1)); }))); set(t296112, NM(141), Value(t296111), SITE(199165)); t296111; }); });
}
(void)call(G.dress8_6522, undefined, nullptr, uint32_t(0));
return get(G.S36_6506, NM(141), SITE(199166));
}
// function 187640
Value w23058(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t296167 = equal(get(G.S36_6506, NM(1183), SITE(199234)), TX(39)); !t296167 ? Value(t296167) : ({ Value t296165; t296165 = ({ const Value t296166 = G.place8_6509; if (t296166.none()) goto L296164; get(t296166, NM(151), SITE(199235)); }); L296164: t296165; }); })) ? get(G.place8_6509, NM(2244), SITE(199233)) : null);
}
// function 188046
Value w23081(const Call& c) { Globals& G = *now_; (void)c;     Value e_119808 = c[0]; 
if ((({ Value t296451 = ({ const Value t296450 = global(NM(585), SITE(199460)); invoke(t296450, NM(586), SITE(199461), nullptr, uint32_t(0)); }); (num(t296451) - num(G.swallow_6551)); }) < 900.0)) {
{
(void)(G.swallow_6551 = Value((-9000000000.0)));
(void)({ const Value t296452 = e_119808; invoke(t296452, NM(3821), SITE(199462), nullptr, uint32_t(0)); });
(void)({ const Value t296453 = e_119808; invoke(t296453, NM(2530), SITE(199463), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stands4 188460
Value w23122(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6506, NM(1183), SITE(199781)), TX(3025)) && !G.shut2_6521) && (std::fabs(num(({ const Value t296755 = get(get(G.host4_6487, NM(586), SITE(199782)), NM(1959), SITE(199783)); truthy(t296755) ? t296755 : Value(0.0); }))) < 1.0)));
}
// downDown 188744
Value w23172(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6664 = ({ const Value t296974 = call(G.pro_6585, undefined, nullptr, uint32_t(0)); !truthy(t296974) ? t296974 : Value(!truthy(({ const Value t296973 = get(G.S36_6506, NM(1858), SITE(199981)); !truthy(t296973) ? t296973 : Value(equal(get(get(G.host4_6487, NM(586), SITE(199982)), NM(38), SITE(199983)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6664)) {
return call(G.down4_6662, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t296975 = true; set(G.S36_6506, NM(1833), Value(t296975), SITE(199984)); t296975; });
(void)(G.byDown_6590 = 1.0);
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
return undefined;
}
// display 189280
Value w23310(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_120088 = ({ const Value t297648 = get(get(G.S36_6506, NM(594), SITE(200585)), NM(115), SITE(200586)); truthy(t297648) ? t297648 : G.SIDE_STD_113; });
(void)({ Value t297654 = G.OPT_6718; ({ const Value t297653 = made(SHAPE(3195), {TX(19473), ({ const Value t297651 = ({ const Value t297649 = global(NM(51), SITE(200587)); ({ const Value t297650[] = {G.SIDE_112}; invoke(t297649, NM(52), SITE(200588), t297650, uint32_t(1)); }); }); ({ const Value t297652[] = {Value(function(w23311, "", 1, {}, 2))}; invoke(t297651, NM(16), SITE(200589), t297652, uint32_t(1)); }); }), sd_120088}); set(t297654, NM(115), t297653, SITE(200590)); t297653; }); });
return glue({({ const Value t297655[] = {({ const Value t297656[] = {TX(19356), glue({call(G.onScreen_6760, undefined, nullptr, uint32_t(0)), ({ const Value t297657[] = {TX(19474), TX(19475), listed({TX(19476), TX(19477)}), get(get(G.S36_6506, NM(594), SITE(200591)), NM(138), SITE(200592))}; call(G.ask_6733, undefined, t297657, uint32_t(4)); }), (truthy(get(get(G.S36_6506, NM(594), SITE(200596)), NM(138), SITE(200597))) ? TX(2) : ({ const Value t297658[] = {TX(19478), TX(19479), ({ Arr* t297659 = array(2); t297659->push(TX(14364)); spread(t297659, ({ const Value t297660 = G.EXTRA_172; ({ const Value t297661[] = {Value(function(w23312, "", 1, {}, 2))}; invoke(t297660, NM(16), SITE(200593), t297661, uint32_t(1)); }); })); Value{t297659}; }), get(get(G.S36_6506, NM(594), SITE(200594)), NM(2254), SITE(200595))}; call(G.ask_6733, undefined, t297658, uint32_t(4)); })), ({ const Value t297662[] = {TX(255), TX(19480), ({ const Value t297663[] = {TX(243), TX(255), glue({lengthOf(sd_120088, SITE(200598)), TX(19481)}), TX(19473)}; call(G.hit2_6732, undefined, t297663, uint32_t(4)); }), TX(19482)}; call(G.line9_6731, undefined, t297662, uint32_t(4)); }), ({ const Value t297664[] = {TX(19483), TX(19484), listed({TX(19476), TX(19485), TX(19486), TX(19487), TX(19282)}), get(get(G.S36_6506, NM(594), SITE(200599)), NM(242), SITE(200600)), (truthy(get(get(G.S36_6506, NM(2503), SITE(200601)), NM(242), SITE(200602))) ? TX(2) : TX(19488))}; call(G.ask_6733, undefined, t297664, uint32_t(5)); }), ({ const Value t297665[] = {TX(19489), TX(19490), listed({TX(19491), TX(19492), TX(19476)}), get(get(G.S36_6506, NM(594), SITE(200603)), NM(1038), SITE(200604)), ({ Value t297670 = listed({TX(2), TX(19493), glue({TX(19494), ({ const Value t297668 = ({ const Value t297666 = listed({TX(5358), TX(5173), TX(5236), TX(2796), TX(2799), TX(5261)}); ({ const Value t297667[] = {Value(function(w23313, "", 1, {}, 2))}; invoke(t297666, NM(16), SITE(200605), t297667, uint32_t(1)); }); }); ({ const Value t297669[] = {TX(2807)}; invoke(t297668, NM(17), SITE(200606), t297669, uint32_t(1)); }); }), TX(2852)})}); element(t297670, get(get(G.S36_6506, NM(594), SITE(200607)), NM(1038), SITE(200608))); })}; call(G.ask_6733, undefined, t297665, uint32_t(5)); }), ({ const Value t297671[] = {TX(19495), TX(19496), listed({TX(19282), TX(19497), TX(19498)}), get(get(G.tour_6800, NM(200), SITE(200609)), NM(442), SITE(200610)), TX(19499)}; call(G.ask_6733, undefined, t297671, uint32_t(5)); }), ({ const Value t297672[] = {TX(19500), TX(19501), listed({TX(19282), TX(19283)}), get(get(G.S36_6506, NM(594), SITE(200611)), NM(65), SITE(200612)), TX(19502)}; call(G.ask_6733, undefined, t297672, uint32_t(5)); })})}; call(G.group7_6736, undefined, t297656, uint32_t(2)); }), ({ Value t297684 = ({ const Value t297673[] = {TX(19503), call(G.onHands_6761, undefined, nullptr, uint32_t(0))}; call(G.group7_6736, undefined, t297673, uint32_t(2)); }); add(t297684, ({ const Value t297674[] = {TX(19504), glue({({ const Value t297675[] = {TX(19505), TX(19506), G.SENSE_302, get(get(G.S36_6506, NM(594), SITE(200613)), NM(2816), SITE(200614)), ({ Value t297676 = listed({TX(19507), TX(19508), TX(19509), TX(19510)}); element(t297676, get(get(G.S36_6506, NM(594), SITE(200615)), NM(2816), SITE(200616))); })}; call(G.ask_6733, undefined, t297675, uint32_t(5)); }), (truthy(get(get(G.S36_6506, NM(594), SITE(200619)), NM(2816), SITE(200620))) ? ({ const Value t297679 = ({ const Value t297677 = listed({TX(1468), TX(6744)}); ({ const Value t297678[] = {Value(function(w23314, "", 1, {}, 2))}; invoke(t297677, NM(16), SITE(200617), t297678, uint32_t(1)); }); }); ({ const Value t297680[] = {TX(2)}; invoke(t297679, NM(17), SITE(200618), t297680, uint32_t(1)); }); }) : TX(2)), ({ const Value t297681[] = {TX(19511), TX(19512), listed({TX(19282), TX(19513), TX(19447)}), get(get(G.S36_6506, NM(594), SITE(200621)), NM(2540), SITE(200622)), ({ Value t297682 = listed({TX(19514), TX(19515), TX(19516)}); element(t297682, get(get(G.S36_6506, NM(594), SITE(200623)), NM(2540), SITE(200624))); })}; call(G.ask_6733, undefined, t297681, uint32_t(5)); }), ({ const Value t297683[] = {TX(19517), TX(19518), listed({TX(19282), TX(19283)}), get(get(G.S36_6506, NM(594), SITE(200625)), NM(4190), SITE(200626)), TX(19519)}; call(G.ask_6733, undefined, t297683, uint32_t(5)); })})}; call(G.group7_6736, undefined, t297674, uint32_t(2)); })); })}; call(G.cols2_6737, undefined, t297655, uint32_t(2)); })});
}
// race 189441
Value w23369(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_6506, NM(363), SITE(200840)), Value(2.0)) && !truthy(get(G.S36_6506, NM(1856), SITE(200841)))) && equal(get(G.S36_6506, NM(1866), SITE(200842)), TX(5019))) && equal(get(G.S36_6506, NM(2519), SITE(200843)), Value(1.0))) && !truthy(get(G.S36_6506, NM(1848), SITE(200844)))));
}
// function 189807
Value w23411(const Call& c) { (void)c;      
return f6683(TX(3211), undefined);
}
// function 189808
Value w23412(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t298401 = TX(5101); set(G.pick6_6810, NM(116), t298401, SITE(201201)); t298401; });
(void)call(G.keepPick_6811, undefined, nullptr, uint32_t(0));
(void)f6683(TX(2989), undefined);
return undefined;
}
// way 190046
Value w23449(const Call& c) { Globals& G = *now_; (void)c;     Value run9_120237 = c[0]; Value o_120238 = c[1]; 
return ({ const Value t298476 = G.runs4_6808; ({ const Value t298477[] = {run9_120237, o_120238}; invoke(t298476, NM(111), SITE(201287), t298477, uint32_t(2)); }); });
}
// function 190200
Value w23487(const Call& c) { (void)c;   const Value c2_120282 = c.fn->held_()[0];  Value l_120283 = c[0]; 
return Value(({ Value t298607 = get(l_120283, NM(50), SITE(201407)); equal(t298607, get(c2_120282, NM(79), SITE(201408))); }));
}
// function 190299
Value w23501(const Call& c) { (void)c;     Value e_120292 = c[0]; 
return ({ const Value t298697 = get(e_120292, NM(4402), SITE(201470)); !truthy(t298697) ? t298697 : lengthOf(({ const Value t298696 = e_120292; invoke(t298696, NM(4403), SITE(201471), nullptr, uint32_t(0)); }), SITE(201472)); });
}
// function 190363
Value w23532(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6643, undefined, nullptr, uint32_t(0));
}
// function 190606
Value w23569(const Call& c) { Globals& G = *now_; (void)c;     Value v_120344 = c[0]; Value ix_120345 = c[1]; Value nr_120346 = c[2]; 
if ((Jmod(num(nr_120346), 2.0) == 0.0)) {
(void)({ const Value t298927 = G.traces2_6495; ({ const Value t298928[] = {v_120344, ix_120345, Value(equal(get(G.S36_6506, NM(1183), SITE(201617)), TX(2335)))}; invoke(t298927, NM(2), SITE(201618), t298928, uint32_t(3)); }); });
}
Value t_120347 = element(v_120344, get(ix_120345, NM(153), SITE(201619))); Value k_120348 = element(v_120344, get(ix_120345, NM(1959), SITE(201620))); double goal_120349 = (less(get(G.U_21, NM(164), SITE(201621)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_120347, get(G.trip3_6860, NM(153), SITE(201622)), 0)) {
(void)({ const double t298929 = 0.0; set(G.trip3_6860, NM(1200), Value(t298929), SITE(201623)); t298929; });
}
if (less(k_120348, Value(1.0), 0)) {
{
(void)({ const double t298930 = 0.0; set(G.trip3_6860, NM(1200), Value(t298930), SITE(201624)); t298930; });
(void)({ const double t298931 = 0.0; set(G.trip3_6860, NM(13), Value(t298931), SITE(201625)); t298931; });
}
} else {
{
if (!truthy(get(G.trip3_6860, NM(1200), SITE(201626)))) {
{
(void)({ const Value t298932 = t_120347; set(G.trip3_6860, NM(1200), t298932, SITE(201627)); t298932; });
(void)({ const Value t298933 = null; set(G.trip3_6860, NM(586), t298933, SITE(201628)); t298933; });
}
}
if ((looseEqual(get(G.trip3_6860, NM(586), SITE(201629)), null) && less(k_120348, Value(goal_120349), 3))) {
(void)({ Value t298939 = G.trip3_6860; ({ const double t298938 = ({ Value t298937 = (less(get(G.trip3_6860, NM(164), SITE(201634)), Value(goal_120349), 0) ? ({ Value t298936 = get(G.trip3_6860, NM(153), SITE(201630)); add(t298936, Value(({ double t298935 = ({ double t298934 = (num(t_120347) - num(get(G.trip3_6860, NM(153), SITE(201631)))); (t298934 * (goal_120349 - num(get(G.trip3_6860, NM(164), SITE(201632))))); }); (t298935 / Jmax(0.001, (num(k_120348) - num(get(G.trip3_6860, NM(164), SITE(201633)))))); }))); }) : t_120347); (num(t298937) - num(get(G.trip3_6860, NM(1200), SITE(201635)))); }); set(t298939, NM(586), Value(t298938), SITE(201636)); t298938; }); });
}
(void)({ Value t298941 = G.trip3_6860; ({ const double t298940 = Jmax(num(get(G.trip3_6860, NM(13), SITE(201637))), num(k_120348)); set(t298941, NM(13), Value(t298940), SITE(201638)); t298940; }); });
}
}
(void)({ const Value t298942 = t_120347; set(G.trip3_6860, NM(153), t298942, SITE(201639)); t298942; });
(void)({ const Value t298943 = k_120348; set(G.trip3_6860, NM(164), t298943, SITE(201640)); t298943; });
return undefined;
}
// stuckIn 190657
Value w23574(const Call& c) { Globals& G = *now_; (void)c;     Value g_120359 = c[0]; 
return (truthy(({ const bool t298954 = ((!truthy(g_120359) || !truthy(get(G.S36_6506, NM(1833), SITE(201675)))) || !truthy(get(get(G.S36_6506, NM(2503), SITE(201676)), NM(4381), SITE(201677)))); t298954 ? Value(t298954) : get(get(G.S36_6506, NM(1099), SITE(201678)), NM(719), SITE(201679)); })) ? TX(2) : (truthy(({ const bool t298953 = equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(0.0)); t298953 ? Value(t298953) : ({ const Value t298952 = ({ const bool t298951 = equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(1.0)); !t298951 ? Value(t298951) : get(get(G.S36_6506, NM(2503), SITE(201671)), NM(1416), SITE(201672)); }); !truthy(t298952) ? t298952 : Value(!equal(get(get(G.S36_6506, NM(1099), SITE(201673)), NM(4405), SITE(201674)), TX(14668))); }); })) ? TX(2) : ((equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_6506, NM(1099), SITE(201669)), NM(4405), SITE(201670)), TX(14668))) ? TX(19769) : (less(get(G.S36_6506, NM(2096), SITE(201668)), Value(0.6), 0) ? TX(19770) : TX(2)))));
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f33, "built.js:22 streets"},
{(const void*)w122, "mould.js:34 moveTo"},
{(const void*)w125, "mould.js:35 quadraticCurveTo"},
{(const void*)w127, "mould.js:36 bezierCurveTo"},
{(const void*)f326, "bends.js:18 near14"},
{(const void*)w380, "road.js:143 function"},
{(const void*)f404, "road.js:172 lights4"},
{(const void*)f483, "road.js:220 ahead3"}, {(const void*)w483, "road.js:220 ahead3"},
{(const void*)f501, "roadlean.js:34 upright2"},
{(const void*)w567, "bones.js:31 function"},
{(const void*)f596, "carvents.js:45 ink2"},
{(const void*)f773, "roadcars.js:172 officer"},
{(const void*)w823, "figure.js:156 function"},
{(const void*)w877, "figure.js:210 shovel"},
{(const void*)w915, "figure.js:213 guitar"},
{(const void*)w946, "fauna.js:138 R5"},
{(const void*)f969, "fauna.js:194 hump2"},
{(const void*)f1110, "roadstop.js:19 run9"},
{(const void*)f1114, "roadstop.js:27 lanes"},
{(const void*)w1175, "restplace.js:44 function"},
{(const void*)w1302, "stationlocal.js:110 function"},
{(const void*)g1305, "stationlocal.js:111 function"}, {(const void*)w1305, "stationlocal.js:111 function"},
{(const void*)g1343, "stationlocal.js:128 function"}, {(const void*)w1343, "stationlocal.js:128 function"},
{(const void*)w1482, "stationwild.js:44 function"},
{(const void*)w1579, "stationrest.js:54 function"},
{(const void*)g1642, "stationmoonrest.js:18 function"}, {(const void*)w1642, "stationmoonrest.js:18 function"},
{(const void*)f1808, "africabeasts.js:83 wild2"},
{(const void*)f1932, "shopwrecks.js:35 cyl2"},
{(const void*)f1963, "roadcut.js:35 list5"},
{(const void*)f1976, "groundwork.js:11 low9"},
{(const void*)f2028, "roadpaint.js:59 light5"},
{(const void*)w2118, "light.js:129 function"},
{(const void*)w2177, "sites.js:318 function"},
{(const void*)w2198, "sites.js:348 function"},
{(const void*)f2233, "gate.js:53 quad2"},
{(const void*)w2639, "roadview.js:781 function"},
{(const void*)w2640, "roadview.js:781 function"},
{(const void*)f2776, "nevadaland.js:46 put7"},
{(const void*)w2780, "nevadaland.js:47 function"},
{(const void*)f2900, "nevadacity.js:160 hid"}, {(const void*)w2900, "nevadacity.js:160 hid"},
{(const void*)w3008, "africamarket.js:67 function"},
{(const void*)f3050, "asiaview.js:147 wall"},
{(const void*)w3105, "asiaplaces.js:52 function"},
{(const void*)f3221, "floridaview.js:107 r"},
{(const void*)w3227, "floridaview.js:217 function"},
{(const void*)w3344, "moontown.js:139 function"},
{(const void*)f3362, "mooncity.js:35 mirror5"},
{(const void*)f3363, "mooncity.js:36 lift2"},
{(const void*)f3382, "mooncity.js:62 r"},
{(const void*)f3467, "mooncity.js:147 litAt"},
{(const void*)f3485, "mooncity.js:180 boats"},
{(const void*)w3503, "mooncity.js:193 function"},
{(const void*)f3517, "mooncity.js:212 Y"},
{(const void*)f3524, "mooncity.js:224 P15"}, {(const void*)w3524, "mooncity.js:224 P15"},
{(const void*)f3697, "japankit.js:141 lo"},
{(const void*)f3705, "japankit.js:156 till2"},
{(const void*)w3796, "japantokyo.js:161 function"},
{(const void*)w3864, "japantowns.js:24 function"},
{(const void*)f3981, "coarse.js:51 r"},
{(const void*)f4010, "gorge.js:14 tone3"},
{(const void*)w4143, "earth.js:86 function"},
{(const void*)w4237, "portal.js:54 function"},
{(const void*)w4391, "form3.js:102 function"},
{(const void*)w4393, "form3.js:102 function"},
{(const void*)f4401, "form3.js:112 faces2"},
{(const void*)f4774, "skin.js:18 px3"},
{(const void*)w4784, "skin.js:22 function"},
{(const void*)f4867, "solid.js:59 uR"},
{(const void*)w4894, "solid.js:73 function"},
{(const void*)w4914, "solid.js:81 function"},
{(const void*)w4961, "solid.js:117 function"},
{(const void*)w4997, "solid.js:150 function"},
{(const void*)w5012, "solid.js:159 function"},
{(const void*)f5086, "eight.js:6 at18"},
{(const void*)w5108, "rows.js:10 function"},
{(const void*)w5144, "rear.js:29 function"},
{(const void*)w5148, "rear.js:29 function"},
{(const void*)f5186, "scene.js:112 stride2"}, {(const void*)w5186, "scene.js:112 stride2"},
{(const void*)w5321, "board.js:118 function"},
{(const void*)f5478, "builder.js:99 safety"},
{(const void*)f5496, "story.js:562 cheese2"},
{(const void*)w5679, "career.js:533 function"},
{(const void*)w5690, "career.js:693 function"},
{(const void*)f5711, "career.js:729 nextRound"},
{(const void*)f5732, "career.js:770 settle3"},
{(const void*)w5793, "career.js:927 function"},
{(const void*)f5800, "career.js:928 row8"}, {(const void*)w5800, "career.js:928 row8"},
{(const void*)w5854, "shoprudy.js:25 function"},
{(const void*)w5998, "shopollie.js:72 function"},
{(const void*)w6029, "shopollie.js:132 function"},
{(const void*)w6138, "shophome.js:67 function"},
{(const void*)f6168, "shopshed.js:22 diesel"},
{(const void*)w6363, "shoppaint.js:52 function"},
{(const void*)w6672, "main.js:219 function"},
{(const void*)f6909, "draw.js:289 wide4"},
{(const void*)f6948, "draw.js:360 plot3"},
{(const void*)w7054, "dials2.js:234 max"},
{(const void*)w7115, "dials2.js:381 back"},
{(const void*)w7162, "dials.js:36 constructor"},
{(const void*)w7212, "dials.js:125 point"},
{(const void*)w7305, "dials.js:312 front"},
{(const void*)w7517, "clocks.js:162 on"},
{(const void*)w7519, "clocks.js:204 norm"},
{(const void*)w7558, "clocks.js:243 paint"},
{(const void*)f7584, "clocks.js:298 w"},
{(const void*)w7680, "roadshape.js:18 zOf"},
{(const void*)w7778, "townfolk.js:29 placeNear"},
{(const void*)w7784, "flow.js:21 to"},
{(const void*)w7791, "trains.js:8 n"},
{(const void*)w7847, "form.js:42 closePath"},
{(const void*)w7944, "germanyview.js:130 dykewalk"},
{(const void*)w7947, "germanchurches.js:6 win"},
{(const void*)w7958, "germanchurches.js:23 draw"},
{(const void*)w8069, "pumproofs.js:39 function"},
{(const void*)w8103, "germanystation.js:38 function"},
{(const void*)w8124, "germanystation.js:73 function"},
{(const void*)w8181, "alpsview.js:66 function"},
{(const void*)f8183, "alpsview.js:70 sag"},
{(const void*)w8299, "germanysights.js:88 tvskyline"},
{(const void*)w8314, "germanysights.js:108 tablefort"},
{(const void*)w8404, "germanyland.js:71 function"},
{(const void*)f8410, "germanyland.js:111 a2"},
{(const void*)w8465, "germanylittles.js:10 bed"},
{(const void*)w8552, "bends.js:9 rampOf"},
{(const void*)w8589, "loads.js:17 bx"},
{(const void*)w8605, "loads.js:29 rod"},
{(const void*)w8940, "roadfast.js:46 hunt"},
{(const void*)w9073, "roadhand.js:15 lane"},
{(const void*)w9218, "traffic.js:94 function"},
{(const void*)w9253, "traffic.js:244 function"},
{(const void*)w9327, "figure.js:70 laugh"},
{(const void*)w9352, "figure.js:95 write"},
{(const void*)w9356, "figure.js:99 wai"},
{(const void*)w9358, "figure.js:101 cradle"},
{(const void*)w9399, "fauna.js:10 function"},
{(const void*)w9432, "wildkin.js:92 iguanaReady"},
{(const void*)w9467, "roadside.js:31 ground"},
{(const void*)w9501, "roadside.js:91 r"},
{(const void*)w9535, "roadyard.js:82 function"},
{(const void*)w9617, "stationkinds.js:112 function"},
{(const void*)g9837, "stationplays.js:113 function"}, {(const void*)w9837, "stationplays.js:113 function"},
{(const void*)g9930, "stationlife.js:106 into"}, {(const void*)w9930, "stationlife.js:106 into"},
{(const void*)w9943, "stationlife.js:125 constructor"},
{(const void*)w9980, "stationlife.js:176 pick"},
{(const void*)w9984, "stationlife.js:177 function"},
{(const void*)w9998, "stationlife.js:190 function"},
{(const void*)w10083, "stationlife.js:263 glass"},
{(const void*)w10214, "shopthings.js:1 hoistHook"},
{(const void*)w10354, "roadage.js:172 function"},
{(const void*)w10381, "cloudpaint.js:107 tow"},
{(const void*)w10418, "cloudpaint.js:197 function"},
{(const void*)w10465, "clouds.js:191 paper"},
{(const void*)w10501, "weather.js:145 blows"},
{(const void*)w10508, "weather.js:196 function"},
{(const void*)w10563, "wild.js:78 things"},
{(const void*)w10609, "wild.js:150 foot8"},
{(const void*)w10661, "weatherview.js:136 seen"},
{(const void*)f10666, "weatherview.js:152 wrap2"},
{(const void*)w10703, "shopthings.js:39 fade"},
{(const void*)w10706, "shopthings.js:48 caliper"},
{(const void*)w10721, "shopthings.js:86 function"},
{(const void*)w10732, "shopthings.js:100 bench"},
{(const void*)w10815, "shopwrecks.js:83 state"},
{(const void*)w10861, "roaddust.js:43 burst"},
{(const void*)w10908, "light.js:32 sunFor"},
{(const void*)w10959, "sites.js:25 slope"},
{(const void*)w11104, "sites.js:251 up"},
{(const void*)f11168, "roadview.js:146 arm3"},
{(const void*)w11198, "alpssights.js:6 across"},
{(const void*)w11204, "alpssights.js:13 function"},
{(const void*)w11241, "alpssights.js:71 function"},
{(const void*)w11412, "alpslittles.js:23 boccia"},
{(const void*)w11559, "nevadaview.js:213 function"},
{(const void*)w11605, "nevadaview.js:273 function"},
{(const void*)w11688, "nevadaland.js:73 function"},
{(const void*)w11718, "nevadaland.js:155 atSign"},
{(const void*)w11735, "nevadaregions.js:17 species"},
{(const void*)w11866, "nevadasights.js:104 function"},
{(const void*)w11908, "nevadasights.js:155 haybarn"},
{(const void*)w11992, "nevadalittles.js:93 function"},
{(const void*)w12001, "nevadalittles.js:103 boatramp"},
{(const void*)w12015, "nevadalittles.js:120 flyfisher"},
{(const void*)w12045, "nevadalittles.js:153 petrilogs"},
{(const void*)w12050, "nevadalittles.js:159 bison"},
{(const void*)w12051, "nevadalittles.js:161 balewagon"},
{(const void*)w12116, "nevadacity.js:82 oldtower"},
{(const void*)w12245, "africalittles.js:22 table6"},
{(const void*)w12273, "africalittles.js:44 hyenas"},
{(const void*)w12304, "africalittles.js:65 function"},
{(const void*)w12310, "africalittles.js:68 function"},
{(const void*)w12313, "africalittles.js:73 fireside"},
{(const void*)w12317, "africalittles.js:76 function"},
{(const void*)w12324, "africalittles.js:82 boardgame"},
{(const void*)w12533, "africamarket.js:70 S_wood"},
{(const void*)w12556, "asiaview.js:19 tube5"},
{(const void*)w12690, "asiaview.js:342 planters"},
{(const void*)w12787, "asiaplaces.js:189 glasshouses"},
{(const void*)w12801, "asiaplaces.js:201 function"},
{(const void*)w12904, "africaplaces.js:156 function"},
{(const void*)w12922, "africaplaces.js:178 bandas"},
{(const void*)w12986, "africa.js:22 hills2"},
{(const void*)w13097, "asiabazaar.js:68 function"},
{(const void*)w13171, "floridaview.js:15 walk2"},
{(const void*)w13242, "floridaview.js:183 airboats"},
{(const void*)w13448, "floridaplaces.js:206 function"},
{(const void*)w13462, "floridaplaces.js:213 spongeboats"},
{(const void*)w13536, "floridaplaces.js:296 dockers"},
{(const void*)w13599, "florida.js:53 species"},
{(const void*)w13688, "moonstamp.js:16 box"},
{(const void*)f13700, "moonstamp.js:50 r"},
{(const void*)w13734, "moontown.js:9 function"},
{(const void*)w13759, "moontown.js:46 campus"},
{(const void*)w13762, "moontown.js:47 frontOf"},
{(const void*)w13923, "moonlockview.js:21 stage"},
{(const void*)w13940, "moonlockview.js:64 ROOF2"},
{(const void*)w14026, "dreamview.js:8 small8"},
{(const void*)w14073, "dreamview.js:141 stroll"},
{(const void*)w14103, "dream.js:14 polar"},
{(const void*)w14111, "dream.js:69 function"},
{(const void*)w14275, "japansights.js:12 trees"},
{(const void*)w14298, "japanplaces.js:33 function"},
{(const void*)w14310, "japanplaces.js:40 function"},
{(const void*)w14403, "japanlittles.js:54 busstop"},
{(const void*)w14443, "japanlittles.js:90 function"},
{(const void*)w14450, "japanlittles.js:97 koi"},
{(const void*)f14462, "japanlittles.js:109 one9"}, {(const void*)w14462, "japanlittles.js:109 one9"},
{(const void*)w14559, "japan.js:35 function"},
{(const void*)w14620, "stamps.js:11 function"},
{(const void*)w14695, "earth.js:8 mixc6"},
{(const void*)w14705, "earth.js:36 spread2"},
{(const void*)f14832, "rails.js:77 wheels2"},
{(const void*)w14838, "portal.js:6 mixc7"},
{(const void*)w14849, "mend.js:8 seamOn"},
{(const void*)w15031, "moon.js:126 function"},
{(const void*)w15231, "form3.js:169 beside3"},
{(const void*)w15259, "meet.js:1 helper"},
{(const void*)w15275, "lineup.js:34 step"},
{(const void*)w15404, "scene.js:111 function"},
{(const void*)w15406, "scene.js:117 rowAt"},
{(const void*)w15417, "scene.js:140 at18"},
{(const void*)w15438, "scene.js:178 finer"},
{(const void*)w15441, "scene.js:184 function"},
{(const void*)w15511, "scene.js:230 function"},
{(const void*)f15535, "scene.js:262 U2"},
{(const void*)w15563, "scene.js:287 function"},
{(const void*)w15619, "scene.js:353 function"},
{(const void*)w15626, "scene.js:360 free"},
{(const void*)w15648, "scene.js:387 at18"},
{(const void*)g15703, "sky.js:14 making"}, {(const void*)w15703, "sky.js:14 making"},
{(const void*)w15765, "skin.js:6 soft8"},
{(const void*)w15770, "solid.js:4 css5"},
{(const void*)w15976, "traffic.js:288 lid"},
{(const void*)w16018, "traffic.js:363 nose"},
{(const void*)w16168, "traffic.js:633 first"},
{(const void*)f16248, "eight.js:276 v"},
{(const void*)w16283, "eight.js:649 draw"},
{(const void*)w16440, "street.js:246 bonnet"},
{(const void*)w16472, "street.js:505 function"},
{(const void*)w16522, "icons.js:338 front"},
{(const void*)w16549, "icons.js:642 dash"},
{(const void*)w16645, "cars2.js:245 bonnet"},
{(const void*)w16649, "cars2.js:288 front"},
{(const void*)w16899, "rules.js:50 toSim"},
{(const void*)w16974, "folk.js:7 drop"},
{(const void*)w17048, "others.js:58 beam2"},
{(const void*)w17206, "room.js:9 R4"},
{(const void*)w17251, "room.js:62 post"},
{(const void*)w17363, "cab.js:26 lamps"},
{(const void*)w17430, "heat.js:35 chip"},
{(const void*)w17590, "scene.js:616 arms"},
{(const void*)w17624, "crash.js:42 outside"},
{(const void*)w17633, "crash.js:82 at"},
{(const void*)w17642, "crash.js:102 sparks"},
{(const void*)w17643, "crash.js:104 function"},
{(const void*)w17662, "ride.js:14 end"},
{(const void*)w17697, "strip.js:6 shape11"},
{(const void*)f17716, "strip.js:38 m3"},
{(const void*)f17739, "strip.js:103 dot4"},
{(const void*)w17775, "profile.js:11 function"},
{(const void*)w17783, "profile.js:17 remove"},
{(const void*)w17797, "garage.js:23 dyno"},
{(const void*)w17839, "garage.js:81 function"},
{(const void*)w17840, "garage.js:82 labels"},
{(const void*)w17848, "ground.js:22 wetShare"},
{(const void*)w17855, "rival.js:18 constructor"},
{(const void*)w17915, "crowd.js:67 function"},
{(const void*)w17964, "crowd.js:241 function"},
{(const void*)w18037, "surroundlife.js:36 function"},
{(const void*)w18105, "surroundlife.js:108 function"},
{(const void*)w18137, "surroundlife.js:142 function"},
{(const void*)w18171, "surroundlife.js:177 function"},
{(const void*)w18230, "surroundlife.js:212 function"},
{(const void*)w18305, "surround.js:107 function"},
{(const void*)w18492, "station.js:93 C7"},
{(const void*)f18595, "radio.js:53 F7"},
{(const void*)w18606, "announcer.js:27 function"},
{(const void*)w18826, "venue.js:88 function"},
{(const void*)w18832, "venue.js:103 stands"},
{(const void*)f18874, "venue.js:151 tone3"}, {(const void*)w18874, "venue.js:151 tone3"},
{(const void*)w18877, "venue.js:155 skin"},
{(const void*)f18889, "venue.js:164 X"},
{(const void*)f18895, "venue.js:168 P15"},
{(const void*)w18962, "roaddock.js:13 bayOf"},
{(const void*)w19051, "reins.js:39 function"},
{(const void*)w19173, "tour.js:248 function"},
{(const void*)w19206, "tour.js:299 function"},
{(const void*)w19295, "pad.js:22 clutch2"},
{(const void*)w19429, "builder.js:10 partsOf2"},
{(const void*)w19450, "story.js:54 then"},
{(const void*)w19484, "story.js:116 lines"},
{(const void*)w19574, "story.js:276 lines"},
{(const void*)w19642, "story.js:386 log"},
{(const void*)w19702, "story.js:505 night9"},
{(const void*)w19737, "career.js:17 sec5"},
{(const void*)w19809, "career.js:238 lastRuns"},
{(const void*)w19971, "career.js:501 title"},
{(const void*)w20086, "career.js:637 on"},
{(const void*)w20161, "career.js:924 function"},
{(const void*)w20206, "career.js:1005 function"},
{(const void*)w20399, "careerrun.js:130 blip"},
{(const void*)w20637, "shopollie.js:106 function"},
{(const void*)w20826, "shophome.js:25 function"},
{(const void*)w20943, "shophome.js:146 function"},
{(const void*)w21002, "shopshed.js:75 tyres"},
{(const void*)w21064, "shopshed.js:161 function"},
{(const void*)w21176, "shoplife.js:34 function"},
{(const void*)w21238, "shoplife.js:56 function"},
{(const void*)w21249, "shoplife.js:57 function"},
{(const void*)w21342, "shop.js:33 view"},
{(const void*)w21348, "shop.js:39 function"},
{(const void*)w21365, "shop.js:57 function"},
{(const void*)w21381, "shop.js:69 X"},
{(const void*)w21418, "shop.js:107 function"},
{(const void*)w21486, "shopdeal.js:34 tread2"},
{(const void*)w21654, "firstplaces.js:107 base"},
{(const void*)w21732, "firstevening.js:79 layout"},
{(const void*)w21766, "firstevening.js:156 function"},
{(const void*)w21778, "firstevening.js:169 function"},
{(const void*)w21801, "firstevening.js:185 paper"},
{(const void*)w21855, "tin.js:90 draw"},
{(const void*)w21940, "weekcard.js:41 fore"},
{(const void*)w21988, "weekcard.js:101 function"},
{(const void*)w22062, "weekcard.js:147 function"},
{(const void*)w22254, "storyart.js:96 tapetwo"},
{(const void*)w22263, "storyart.js:100 function"},
{(const void*)w22340, "storyart.js:137 back"},
{(const void*)w22672, "roadcards.js:34 function"},
{(const void*)w22754, "roadcards.js:99 live"},
{(const void*)w22782, "roadcards.js:119 function"},
{(const void*)w22799, "careerview.js:69 constructor"},
{(const void*)w22825, "careerview.js:95 function"},
{(const void*)w22839, "careerview.js:115 function"},
{(const void*)w22871, "careerview.js:152 function"},
{(const void*)w22916, "careerview.js:204 event"},
{(const void*)w23002, "careerview.js:281 function"},
{(const void*)w23035, "main.js:42 bestKey"},
{(const void*)w23043, "main.js:58 mineNow"},
{(const void*)w23058, "main.js:91 function"},
{(const void*)w23081, "main.js:180 function"},
{(const void*)w23122, "main.js:266 stands4"},
{(const void*)w23172, "main.js:297 downDown"},
{(const void*)w23310, "main.js:415 display"},
{(const void*)w23369, "main.js:458 race"},
{(const void*)w23411, "main.js:503 function"},
{(const void*)w23412, "main.js:503 function"},
{(const void*)w23449, "main.js:536 way"},
{(const void*)w23487, "main.js:561 function"},
{(const void*)w23501, "main.js:578 function"},
{(const void*)w23532, "main.js:588 function"},
{(const void*)w23569, "main.js:621 function"},
{(const void*)w23574, "main.js:634 stuckIn"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
