#include "game.hpp"
// function 9167
Value w24(const Call& c) { (void)c;   Box* y02_8650 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t386 = listOf(c[0]); Value x_8682 = element(t386, 0.0); Value y_8683 = element(t386, 1.0); 
return listed({Value((num(x_8682) * 0.8)), ({ Value t387 = y02_8650->v; add(t387, Value(((num(y_8683) - num(y02_8650->v)) * 0.72))); })});
}
// drawHead 19796
Value f195(Value c2_10013, Value J4_10014, Value w_10015, Value o_10016) { Globals& G = *now_; if (missing(o_10016)) o_10016 = Value(object()); 
(void)({ const Value t2751 = c2_10013; invoke(t2751, NM(35), SITE(1264), nullptr, uint32_t(0)); });
(void)({ const Value t2752 = c2_10013; ({ const Value t2753[] = {element(get(J4_10014, NM(255), SITE(1265)), 0.0), element(get(J4_10014, NM(255), SITE(1266)), 1.0)}; invoke(t2752, NM(187), SITE(1267), t2753, uint32_t(2)); }); });
(void)({ const Value t2754 = c2_10013; ({ const Value t2755[] = {({ Value t2757 = get(J4_10014, NM(256), SITE(1268)); add(t2757, ({ const Value t2756 = get(o_10016, NM(278), SITE(1269)); truthy(t2756) ? t2756 : Value(0.0); })); })}; invoke(t2754, NM(279), SITE(1270), t2755, uint32_t(1)); }); });
Value F6_10017 = call(G.FACE_648, undefined, nullptr, uint32_t(0));
if (truthy(get(o_10016, NM(280), SITE(1271)))) {
{
(void)({ const Value t2758 = c2_10013; ({ const Value t2759[] = {Value(0.94), Value(0.94)}; invoke(t2758, NM(188), SITE(1272), t2759, uint32_t(2)); }); });
(void)f196(element(get(o_10016, NM(280), SITE(1273)), 0.0), o_10016, c2_10013);
(void)({ Value t2760 = element(get(o_10016, NM(280), SITE(1274)), 0.0); f197(t2760, get(w_10015, NM(281), SITE(1275)), o_10016, c2_10013); });
if (!truthy(get(o_10016, NM(212), SITE(1276)))) {
(void)({ Value t2761 = element(get(o_10016, NM(280), SITE(1277)), 1.0); f197(t2761, get(o_10016, NM(228), SITE(1278)), o_10016, c2_10013); });
}
}
} else {
{
(void)f196(get(F6_10017, NM(255), SITE(1279)), o_10016, c2_10013);
if (truthy(get(o_10016, NM(282), SITE(1280)))) {
(void)({ Value t2762 = get(F6_10017, NM(282), SITE(1281)); f197(t2762, get(w_10015, NM(283), SITE(1282)), o_10016, c2_10013); });
}
(void)({ Value t2763 = get(F6_10017, NM(255), SITE(1283)); f197(t2763, get(w_10015, NM(284), SITE(1284)), o_10016, c2_10013); });
if (truthy(get(o_10016, NM(212), SITE(1285)))) {
{
(void)f197(get(F6_10017, NM(283), SITE(1286)), undefined, o_10016, c2_10013);
(void)({ const Value t2764 = c2_10013; invoke(t2764, NM(40), SITE(1287), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_10016, NM(285), SITE(1288)))) {
{
(void)({ Value t2765 = (truthy(get(o_10016, NM(286), SITE(1291))) ? get(F6_10017, NM(286), SITE(1289)) : get(F6_10017, NM(287), SITE(1290))); f197(t2765, get(o_10016, NM(228), SITE(1292)), o_10016, c2_10013); });
}
}
if (truthy(get(w_10015, NM(281), SITE(1293)))) {
{
(void)f196(get(F6_10017, NM(288), SITE(1294)), o_10016, c2_10013);
(void)({ Value t2766 = get(F6_10017, NM(288), SITE(1295)); f197(t2766, get(w_10015, NM(281), SITE(1296)), o_10016, c2_10013); });
}
} else {
(void)({ Value t2767 = get(F6_10017, NM(283), SITE(1297)); f197(t2767, get(w_10015, NM(283), SITE(1298)), o_10016, c2_10013); });
}
if (truthy(({ const Value t2768 = get(o_10016, NM(285), SITE(1299)); !truthy(t2768) ? t2768 : Value(!truthy(get(w_10015, NM(281), SITE(1300)))); }))) {
{
(void)({ const Value t2769 = c2_10013; const Value t2771 = get(t2769, NM(30), SITE(1301)); const double t2772 = (num(t2771) * 0.8); set(t2769, NM(30), Value(t2772), SITE(1302)); t2772; });
(void)({ Value t2773 = get(F6_10017, NM(144), SITE(1303)); f197(t2773, get(w_10015, NM(284), SITE(1304)), o_10016, c2_10013); });
}
}
}
}
(void)({ const Value t2774 = c2_10013; invoke(t2774, NM(40), SITE(1305), nullptr, uint32_t(0)); });
return undefined;
}
// function 20239
Value w228(const Call& c) { (void)c;   const double x02_10232 = num(c.fn->held_()[0]); const double x12_10233 = num(c.fn->held_()[1]); const double y02_10234 = num(c.fn->held_()[2]); const double y12_10235 = num(c.fn->held_()[3]);  const Value t3148 = listOf(c[0]); Value x_10253 = element(t3148, 0.0); Value y_10254 = element(t3148, 1.0); 
return Value((((less(x_10253, Value((x02_10232 - 7.0)), 1) && less(x_10253, Value((x12_10233 + 7.0)), 0)) && less(y_10254, Value((y02_10234 - 5.0)), 1)) && less(y_10254, Value((y12_10235 + 5.0)), 0)));
}
// coat_ 24213
Value f319(Value q2_10866, double w_10867, double al_10868, Value c2_10869, Value P15_10739, Value fill_10742, Value base11_10750, Value ctx_10722, Value o_10727, Value lv_10735, Value d_10729, Value edge7_10755, Value grey2_10761, Value ink2_10741, double u_10748, Value sun_10744, Value lum2_10743, Value topL_10753, Value footL_10754, Value rgb12_10760) { Globals& G = *now_; 
if (!truthy(P15_10739)) {
return f304(q2_10866, fill_10742, Value(w_10867), Value(al_10868), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748);
}
if (!truthy(q2_10866)) {
return undefined;
}
(void)({ const Value t4550 = base11_10750; set(ctx_10722, NM(30), t4550, SITE(2583)); t4550; });
(void)({ const Value t4552 = ({ const Value t4551 = c2_10869; truthy(t4551) ? t4551 : fill_10742; }); set(ctx_10722, NM(27), t4552, SITE(2584)); t4552; });
(void)({ const Value t4553 = ctx_10722; ({ const Value t4554[] = {q2_10866}; invoke(t4553, NM(204), SITE(2585), t4554, uint32_t(1)); }); });
{
Value m3_10870 = ({ const Value t4557 = ({ const Value t4555 = get(o_10727, NM(233), SITE(2586)); !truthy(t4555) ? t4555 : lv_10735; }); !truthy(t4557) ? t4557 : ({ double t4556 = Jmin(3.0, (1500.0 / num(get(d_10729, NM(85), SITE(2587))))); f183(q2_10866, d_10729, t4556, Value(((less(get(d_10729, NM(85), SITE(2588)), Value(800.0), 1) && !truthy(get(d_10729, NM(244), SITE(2589)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_10870)) {
(void)f315(m3_10870, 1.0, ctx_10722, base11_10750, o_10727, P15_10739, sun_10744, lum2_10743);
} else {
(void)f314(q2_10866, MISSING, ctx_10722, topL_10753, footL_10754, P15_10739, o_10727, rgb12_10760, lum2_10743, base11_10750);
}
}
(void)f303(Value(w_10867), Value(al_10868), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4560 = (truthy(({ const Value t4559 = c2_10869; !truthy(t4559) ? t4559 : get(d_10729, NM(189), SITE(2590)); })) ? ({ const Value t4558[] = {c2_10869, TX(359), Value(0.62)}; call(G.mix4_712, undefined, t4558, uint32_t(3)); }) : edge7_10755); set(ctx_10722, NM(289), t4560, SITE(2591)); t4560; });
(void)({ const Value t4561 = ctx_10722; ({ const Value t4562[] = {q2_10866}; invoke(t4561, NM(291), SITE(2592), t4562, uint32_t(1)); }); });
return undefined;
}
// function 25248
Value w359(const Call& c) { (void)c;   const Value g_11114 = c.fn->held_()[0]; const Value L5_11113 = c.fn->held_()[1]; const Value tone3_10740 = c.fn->held_()[2];  Value c2_11115 = c[0]; Value n3_11116 = c[1]; 
return ({ const Value t5703 = g_11114; ({ const Value t5704[] = {Value((num(n3_11116) / (num(lengthOf(L5_11113, SITE(3439))) - 1.0))), ({ const Value t5705[] = {c2_11115}; call(tone3_10740, undefined, t5705, uint32_t(1)); })}; invoke(t5703, NM(45), SITE(3440), t5704, uint32_t(2)); }); });
}
// bezierCurveTo 39511
Value w465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11747 = c.fn->held_()[1]; Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11749 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11815 = c[0]; Value b_11816 = c[1]; Value d_11817 = c[2]; Value e_11818 = c[3]; Value x_11819 = c[4]; Value y_11820 = c[5]; 
Value o_11821 = ({ Value t6642; t6642 = ({ const Value t6643 = cur_11750->v; if (t6643.none()) goto L6641; element(t6643, (num(lengthOf(cur_11750->v, SITE(4158))) - 1.0)); }); L6641: t6642; });
if (truthy(o_11821)) {
{
Value m3_11822 = f453(self, a2_11815, b_11816, M7_11748); Value q2_11823 = f453(self, d_11817, e_11818, M7_11748); Value z_11824 = f453(self, x_11819, y_11820, M7_11748);
if (({ Value t6644 = lengthOf(cur_11750->v, SITE(4159)); less(t6644, Value(G.MOST3_1139), 0); })) {
for (Walk t6645(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t6645.next();) { Value t_11825 = t6645.now();
(void)({ const Value t6646 = cur_11750->v; ({ const Value t6647[] = {({ const Value t6648 = listed({Value(0.0), Value(1.0)}); ({ const Value t6649[] = {Value(function(w466, "", 1, {t_11825, o_11821, m3_11822, q2_11823, z_11824}, 2))}; invoke(t6648, NM(16), SITE(4160), t6649, uint32_t(1)); }); })}; invoke(t6646, NM(2), SITE(4161), t6647, uint32_t(1)); }); });
}
} else {
(void)({ const double t6650 = 1.0; set(cur_11750->v, NM(551), Value(t6650), SITE(4162)); t6650; });
}
(void)({ const double t6651 = 1.0; set(cur_11750->v, NM(15), Value(t6651), SITE(4163)); t6651; });
}
} else {
(void)f454(self, x_11819, y_11820, Value(1.0), cur_11750, subs_11749, M7_11748);
}
(void)({ const Value t6652 = get(own9_11747, NM(338), SITE(4164)); ({ const Value t6653[] = {self, a2_11815, b_11816, d_11817, e_11818, x_11819, y_11820}; invoke(t6652, NM(516), SITE(4165), t6653, uint32_t(7)); }); });
return undefined;
}
// function 40314
Value w527(const Call& c) { (void)c;   const Value k_12354 = c.fn->held_()[0]; const Value b_12333 = c.fn->held_()[1]; const Value W9_12353 = c.fn->held_()[2];   
Value l_12372 = Value(array()); double n3_12373 = (truthy(get(k_12354, NM(617), SITE(4838))) ? 110.0 : 64.0);
{ double e_12374 = (-n3_12373);
for (; (e_12374 <= n3_12373); (e_12374 = (e_12374 + 1.0))) {
{
Value X_12375 = ({ Value t7684 = get(b_12333, NM(103), SITE(4839)); add(t7684, Value((({ double t7683 = (e_12374 / n3_12373); (t7683 * num(get(b_12333, NM(295), SITE(4840)))); }) * 0.9999))); }); Value S44_12376 = ({ const Value t7685 = W9_12353; ({ const Value t7686[] = {b_12333, X_12375}; invoke(t7685, NM(625), SITE(4841), t7686, uint32_t(2)); }); });
if (truthy(S44_12376)) {
(void)({ const Value t7687 = l_12372; ({ const Value t7688[] = {listed({X_12375, element(S44_12376, 0.0), element(S44_12376, 1.0)})}; invoke(t7687, NM(2), SITE(4842), t7688, uint32_t(1)); }); });
}
}
} }
return l_12372;
}
// driver 51007
Value f882(Value o_14688, Value k_14689, Value T6_14690, Value rnd5_14691) { Globals& G = *now_; 
Value c2_14692 = ({ const Value t12326 = ({ const Value t12325 = element(G.CAN_1626, k_14689); truthy(t12325) ? t12325 : ({ Value t12324 = G.CAN_1626; element(t12324, get(o_14688, NM(152), SITE(7982))); }); }); truthy(t12326) ? t12326 : get(G.CAN_1626, NM(833), SITE(7983)); }); Value heavy2_14693 = ({ const Value t12327 = G.HEAVY_1627; ({ const Value t12328[] = {k_14689}; invoke(t12327, NM(84), SITE(7984), t12328, uint32_t(1)); }); }); Value O2_14694 = (truthy(heavy2_14693) ? get(T6_14690, NM(834), SITE(7985)) : get(T6_14690, NM(159), SITE(7986))); double q2_14695 = Jmax((-2.2), num(({ const Value t12329[] = {rnd5_14691}; call(G.bell_1635, undefined, t12329, uint32_t(1)); })));
(void)({ const Value t12330 = element(c2_14692, 0.0); set(o_14688, NM(835), t12330, SITE(7987)); t12330; });
(void)({ const double t12331 = (num(element(c2_14692, 1.0)) / 3.6); set(o_14688, NM(13), Value(t12331), SITE(7988)); t12331; });
(void)({ const double t12337 = (num(({ const Value t12336 = ({ const Value t12335 = ({ Value t12333; t12333 = ({ const Value t12334 = get(T6_14690, NM(836), SITE(7989)); if (t12334.none()) goto L12332; element(t12334, k_14689); }); L12332: t12333; }); truthy(t12335) ? t12335 : element(G.CAP_1628, k_14689); }); truthy(t12336) ? t12336 : Value((num(element(c2_14692, 1.0)) * 0.97)); })) / 3.6); set(o_14688, NM(440), Value(t12337), SITE(7990)); t12337; });
(void)({ const Value t12338 = heavy2_14693; set(o_14688, NM(834), t12338, SITE(7991)); t12338; });
(void)({ const double t12341 = ({ Value t12340 = get(o_14688, NM(440), SITE(7992)); Jmin(num(t12340), (num(({ Value t12339 = element(c2_14692, 2.0); add(t12339, Value(((num(element(c2_14692, 3.0)) * ((q2_14695 > 0.0) ? 1.12 : 0.9)) * q2_14695))); })) / 3.6)); }); set(o_14688, NM(735), Value(t12341), SITE(7993)); t12341; });
if (truthy(({ const Value t12342 = get(T6_14690, NM(837), SITE(7994)); !truthy(t12342) ? t12342 : Value(!truthy(heavy2_14693)); }))) {
(void)({ const double t12345 = ({ Value t12344 = get(o_14688, NM(735), SITE(7995)); Jmax(num(t12344), ({ Value t12343 = get(o_14688, NM(440), SITE(7996)); Jmin(num(t12343), (num(get(T6_14690, NM(837), SITE(7997))) / 3.6)); })); }); set(o_14688, NM(735), Value(t12345), SITE(7998)); t12345; });
}
(void)({ const Value t12350 = ({ const Value t12346[] = {({ Value t12349 = element(O2_14694, 0.0); add(t12349, Value(({ Value t12348 = element(O2_14694, 1.0); (num(t12348) * num(({ const Value t12347[] = {rnd5_14691}; call(G.bell_1635, undefined, t12347, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_14694, 2.0)}; call(G.clamp4_264, undefined, t12346, uint32_t(3)); }); set(o_14688, NM(159), t12350, SITE(7999)); t12350; });
(void)({ const double t12352 = (truthy(heavy2_14693) ? 1.0 : ({ double t12351 = (1.1 + Jmin(1.2, (num(get(o_14688, NM(835), SITE(8000))) / 220.0))); (t12351 + (0.3 * num(call(rnd5_14691, undefined, nullptr, uint32_t(0))))); })); set(o_14688, NM(838), Value(t12352), SITE(8001)); t12352; });
(void)({ const double t12353 = (truthy(heavy2_14693) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_14691, undefined, nullptr, uint32_t(0)))))); set(o_14688, NM(839), Value(t12353), SITE(8002)); t12353; });
(void)({ const double t12354 = (truthy(heavy2_14693) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_14691, undefined, nullptr, uint32_t(0)))))); set(o_14688, NM(840), Value(t12354), SITE(8003)); t12354; });
(void)({ const double t12355 = (truthy(heavy2_14693) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_14691, undefined, nullptr, uint32_t(0)))))); set(o_14688, NM(359), Value(t12355), SITE(8004)); t12355; });
(void)({ const double t12356 = 4.6; set(o_14688, NM(271), Value(t12356), SITE(8005)); t12356; });
return o_14688;
}
// case 57404
Value w988(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value o_15336 = c.fn->held_()[3]; const Value area6_15333 = c.fn->held_()[4]; const Value line10_15331 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7];   
(void)({ double t13985 = (num(x_15338) - 0.2); double t13986 = (num(y_15339) - 0.42); f963(Value(t13985), Value(t13986), 0.42, 0.34, ({ const Value t13983[] = {({ const Value t13984 = get(o_15336, NM(512), SITE(9116)); truthy(t13984) ? t13984 : TX(821); })}; call(tint4_15330, undefined, t13983, uint32_t(1)); }), undefined, area6_15333); });
(void)f964(listed({listed({Value((num(x_15338) - 0.06)), Value((num(y_15339) - 0.08))}), listed({x_15338, y_15339}), listed({add(x_15338, Value(0.06)), Value((num(y_15339) - 0.08))})}), 0.02, undefined, line10_15331, c2_15327, w_15328);
return undefined;
}
// pipe 57626
Value w1046(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
return ({ Value t14242 = listed({listed({Value((num(x_15338) - 0.13)), add(y_15339, Value(0.05))}), listed({add(x_15338, Value(0.34)), Value((num(y_15339) - 0.12))})}); f964(t14242, 0.032, ({ const Value t14241[] = {TX(884)}; call(tint4_15330, undefined, t14241, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
}
// crate 57630
Value w1050(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value disc2_15334 = c.fn->held_()[3]; const Value o_15336 = c.fn->held_()[4]; const Value area6_15333 = c.fn->held_()[5];   
(void)({ Value t14253 = add(element(S44_15335, 0.0), Value(0.1)); double t14254 = (num(y_15339) - 0.04); f963(t14253, Value(t14254), 0.46, 0.28, ({ const Value t14252[] = {TX(886)}; call(tint4_15330, undefined, t14252, uint32_t(1)); }), undefined, area6_15333); });
{ double i_15397 = 0.0;
for (; (i_15397 < 4.0); (i_15397 = (i_15397 + 1.0))) {
(void)({ const Value t14256[] = {({ Value t14257 = add(element(S44_15335, 0.0), Value(0.17)); add(t14257, Value((i_15397 * 0.1))); }), add(y_15339, Value(0.26)), Value(0.055), ({ const Value t14258[] = {({ const Value t14260 = get(o_15336, NM(512), SITE(9143)); truthy(t14260) ? t14260 : ({ Value t14259 = listed({TX(863), TX(887)}); element(t14259, double(i32(i_15397) & i32(1.0))); }); })}; call(tint4_15330, undefined, t14258, uint32_t(1)); }), Value(false)}; call(disc2_15334, undefined, t14256, uint32_t(5)); });
} }
return undefined;
}
// case2 57638
Value w1052(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ Value t14268 = add(element(S44_15335, 0.0), Value(0.1)); double t14269 = (num(y_15339) - 0.02); f963(t14268, Value(t14269), 0.34, 0.24, ({ const Value t14267[] = {TX(514)}; call(tint4_15330, undefined, t14267, uint32_t(1)); }), undefined, area6_15333); });
}
// ear 58068
Value f1068(Value e_15560, bool far8_15561, Value sg_15562, Value base12_15563, Value hcol_15445, double flick22_15455, double flick3_15454, Value face7_15493, Value ha_15487, bool step5_15433, double ph_15459, Value eat_15458, Box* c2_15419, bool near15_15435, Value al_15457, Value line10_15438, double lw_15437, double hs_15484) { Globals& G = *now_; if (missing(sg_15562)) sg_15562 = Value(1.0); if (missing(base12_15563)) base12_15563 = hcol_15445; 
const Value t14806 = listOf(e_15560); Value X_15564 = element(t14806, 0.0); Value Y_15565 = element(t14806, 1.0); Value l_15566 = element(t14806, 2.0); Value w_15567 = element(t14806, 3.0); Value a2_15568 = element(t14806, 4.0); Value t_15569 = element(t14806, 5.0);
(void)(a2_15568 = ({ Value t14811 = a2_15568; add(t14811, Value(({ double t14810 = ({ double t14809 = (((far8_15561 ? (-0.22) : 0.0) + ((far8_15561 ? flick22_15455 : flick3_15454) * 0.5)) - (((!equal(t_15569, TX(923)) && !equal(t_15569, TX(924))) && !truthy(face7_15493)) ? (num(ha_15487) * 0.8) : 0.0)); (t14809 + ((equal(t_15569, TX(923)) && !truthy(face7_15493)) ? ({ double t14808 = (-num(ha_15487)); (t14808 + (step5_15433 ? (0.22 * num(({ const Value t14807[] = {Value(((ph_15459 * G.TAU17_1863) * 2.0))}; call(G.sin4_1864, undefined, t14807, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t14810 + (truthy(eat_15458) ? 0.0 : 0.0)); }))); }));
double dx_15570 = (num(({ const Value t14812[] = {a2_15568}; call(G.cos3_1865, undefined, t14812, uint32_t(1)); })) * num(sg_15562)); Value dy_15571 = ({ const Value t14813[] = {a2_15568}; call(G.sin4_1864, undefined, t14813, uint32_t(1)); }); double nx_15572 = ((-num(dy_15571)) * num(w_15567)); double ny_15573 = (dx_15570 * num(w_15567));
(void)(X_15564 = ({ Value t14814 = X_15564; add(t14814, Value(((far8_15561 && !truthy(face7_15493)) ? 0.035 : 0.0))); }));
(void)({ const Value t14815 = c2_15419->v; invoke(t14815, NM(119), SITE(9420), nullptr, uint32_t(0)); });
if (equal(t_15569, TX(924))) {
{
(void)({ const Value t14816 = c2_15419->v; ({ const Value t14817[] = {({ Value t14818 = X_15564; add(t14818, Value(((dx_15570 * num(l_15566)) * 0.5))); }), add(Y_15565, Value(((num(dy_15571) * num(l_15566)) * 0.5))), w_15567, Value((num(l_15566) * 0.62)), Value((std::atan2(num(dy_15571), dx_15570) - (num(G.PI4_1873) / 2.0))), Value(0.0), Value(G.TAU17_1863)}; invoke(t14816, NM(324), SITE(9421), t14817, uint32_t(7)); }); });
}
} else {
if (equal(t_15569, TX(225))) {
(void)({ const Value t14819 = c2_15419->v; ({ const Value t14820[] = {({ Value t14821 = X_15564; add(t14821, Value(((dx_15570 * num(l_15566)) * 0.35))); }), add(Y_15565, Value(((num(dy_15571) * num(l_15566)) * 0.35))), Value((num(l_15566) * 0.62)), Value(0.0), Value(G.TAU17_1863)}; invoke(t14819, NM(275), SITE(9422), t14820, uint32_t(5)); }); });
} else {
{
(void)({ const Value t14822 = c2_15419->v; ({ const Value t14823[] = {Value((num(X_15564) - (nx_15572 * 0.7))), Value((num(Y_15565) - (ny_15573 * 0.7)))}; invoke(t14822, NM(326), SITE(9423), t14823, uint32_t(2)); }); });
(void)({ const Value t14824 = c2_15419->v; ({ const Value t14825[] = {Value(({ Value t14827 = ({ Value t14826 = X_15564; add(t14826, Value(((dx_15570 * num(l_15566)) * 0.5))); }); (num(t14827) - (nx_15572 * (equal(t_15569, TX(925)) ? 0.9 : 1.25))); })), Value(({ Value t14828 = add(Y_15565, Value(((num(dy_15571) * num(l_15566)) * 0.5))); (num(t14828) - (ny_15573 * (equal(t_15569, TX(925)) ? 0.9 : 1.25))); })), ({ Value t14829 = X_15564; add(t14829, Value((dx_15570 * num(l_15566)))); }), add(Y_15565, Value((num(dy_15571) * num(l_15566))))}; invoke(t14824, NM(327), SITE(9424), t14825, uint32_t(4)); }); });
(void)({ const Value t14830 = c2_15419->v; ({ const Value t14831[] = {({ Value t14833 = ({ Value t14832 = X_15564; add(t14832, Value(((dx_15570 * num(l_15566)) * 0.5))); }); add(t14833, Value((nx_15572 * (equal(t_15569, TX(925)) ? 0.9 : 1.25)))); }), ({ Value t14834 = add(Y_15565, Value(((num(dy_15571) * num(l_15566)) * 0.5))); add(t14834, Value((ny_15573 * (equal(t_15569, TX(925)) ? 0.9 : 1.25)))); }), add(X_15564, Value((nx_15572 * 0.7))), add(Y_15565, Value((ny_15573 * 0.7)))}; invoke(t14830, NM(327), SITE(9425), t14831, uint32_t(4)); }); });
(void)({ const Value t14835 = c2_15419->v; invoke(t14835, NM(277), SITE(9426), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t14838 = c2_15419->v; ({ const Value t14837 = (far8_15561 ? ({ const Value t14836[] = {base12_15563, TX(926), Value(0.28)}; call(G.blend3_1878, undefined, t14836, uint32_t(3)); }) : base12_15563); set(t14838, NM(27), t14837, SITE(9427)); t14837; }); });
(void)({ const Value t14839 = c2_15419->v; invoke(t14839, NM(204), SITE(9428), nullptr, uint32_t(0)); });
if (near15_15435) {
{
(void)({ Value t14841 = c2_15419->v; ({ const double t14840 = (num(al_15457) * 0.5); set(t14841, NM(30), Value(t14840), SITE(9429)); t14840; }); });
(void)({ const Value t14842 = line10_15438; set(c2_15419->v, NM(289), t14842, SITE(9430)); t14842; });
(void)({ const double t14843 = (lw_15437 / hs_15484); set(c2_15419->v, NM(290), Value(t14843), SITE(9431)); t14843; });
(void)({ const Value t14844 = c2_15419->v; invoke(t14844, NM(291), SITE(9432), nullptr, uint32_t(0)); });
(void)({ const Value t14845 = al_15457; set(c2_15419->v, NM(30), t14845, SITE(9433)); t14845; });
}
}
if (((near15_15435 && !far8_15561) && (equal(t_15569, TX(28)) || equal(t_15569, TX(925))))) {
{
(void)({ const Value t14846 = c2_15419->v; invoke(t14846, NM(119), SITE(9434), nullptr, uint32_t(0)); });
(void)({ const Value t14847 = c2_15419->v; ({ const Value t14848[] = {({ Value t14849 = X_15564; add(t14849, Value(((dx_15570 * num(l_15566)) * 0.18))); }), add(Y_15565, Value(((num(dy_15571) * num(l_15566)) * 0.18)))}; invoke(t14847, NM(326), SITE(9435), t14848, uint32_t(2)); }); });
(void)({ const Value t14850 = c2_15419->v; ({ const Value t14851[] = {add(({ Value t14852 = X_15564; add(t14852, Value(((dx_15570 * num(l_15566)) * 0.5))); }), Value((nx_15572 * 0.55))), add(add(Y_15565, Value(((num(dy_15571) * num(l_15566)) * 0.5))), Value((ny_15573 * 0.55))), ({ Value t14853 = X_15564; add(t14853, Value(((dx_15570 * num(l_15566)) * 0.84))); }), add(Y_15565, Value(((num(dy_15571) * num(l_15566)) * 0.84)))}; invoke(t14850, NM(327), SITE(9436), t14851, uint32_t(4)); }); });
(void)({ const Value t14854 = c2_15419->v; ({ const Value t14855[] = {Value((num(({ Value t14856 = X_15564; add(t14856, Value(((dx_15570 * num(l_15566)) * 0.5))); })) - (nx_15572 * 0.4))), Value((num(add(Y_15565, Value(((num(dy_15571) * num(l_15566)) * 0.5)))) - (ny_15573 * 0.4))), ({ Value t14857 = X_15564; add(t14857, Value(((dx_15570 * num(l_15566)) * 0.18))); }), add(Y_15565, Value(((num(dy_15571) * num(l_15566)) * 0.18)))}; invoke(t14854, NM(327), SITE(9437), t14855, uint32_t(4)); }); });
(void)({ Value t14860 = c2_15419->v; ({ const Value t14859 = ({ const Value t14858[] = {base12_15563, TX(927), Value(0.45)}; call(G.blend3_1878, undefined, t14858, uint32_t(3)); }); set(t14860, NM(27), t14859, SITE(9438)); t14859; }); });
(void)({ const Value t14861 = c2_15419->v; invoke(t14861, NM(204), SITE(9439), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 63332
Value w1282(const Call& c) { (void)c;   const Value draw5_17129 = c.fn->held_()[0];  Value K3_17134 = c[0]; Value B15_17135 = c[1]; 
return ({ const Value t19696[] = {K3_17134, B15_17135}; call(draw5_17129, undefined, t19696, uint32_t(2)); });
}
// function 63465
Value w1310(const Call& c) { (void)c;   const Value w_17217 = c.fn->held_()[0]; const Value light5_17221 = c.fn->held_()[1]; const double day17_17218 = num(c.fn->held_()[2]); const Value sun_17219 = c.fn->held_()[3]; const Value c2_17200 = c.fn->held_()[4]; const Value K2_17194 = c.fn->held_()[5]; const Value X_17208 = c.fn->held_()[6]; const Value Y_17209 = c.fn->held_()[7]; const double T6_17205 = num(c.fn->held_()[8]); const Value css12_17201 = c.fn->held_()[9];  Value d_17248 = c[0]; Value share9_17249 = c[1]; 
double k_17250 = (less(d_17248, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t19936 = element(get(w_17217, NM(66), SITE(12688)), k_17250); f1309(t19936, light5_17221, (((0.72 * day17_17218) * num(sun_17219)) * num(share9_17249)), c2_17200, K2_17194, X_17208, Y_17209, T6_17205, css12_17201); });
(void)({ Value t19937 = element(get(w_17217, NM(67), SITE(12689)), k_17250); f1309(t19937, light5_17221, (((0.8 * day17_17218) * num(sun_17219)) * num(share9_17249)), c2_17200, K2_17194, X_17208, Y_17209, T6_17205, css12_17201); });
return undefined;
}
// function 64045
Value w1360(const Call& c) { (void)c;   const Value d_17415 = c.fn->held_()[0]; const Value S44_17413 = c.fn->held_()[1];  Value a2_17417 = c[0]; Value i_17418 = c[1]; 
return ({ const Value t20836 = a2_17417; ({ const Value t20837[] = {({ Value t20838 = add(get(d_17415, NM(7), SITE(13157)), Value(0.8)); add(t20838, Value((num(i_17418) * 0.6))); }), get(S44_17413, NM(493), SITE(13158)), made(SHAPE(281), {Value(true)})}; invoke(t20836, NM(1127), SITE(13159), t20837, uint32_t(3)); }); });
}
// function 64509
Value w1442(const Call& c) { (void)c;     Value q2_17579 = c[0]; 
return Value(({ const bool t21813 = true; set(q2_17579, NM(1135), Value(t21813), SITE(13842)); t21813; }));
}
// function 64578
static Sleeper g1460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17611 = c.fn->held_()[0]; const Value s2_17602 = c.fn->held_()[1]; const Value S44_17601 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21969 = c2_17611; ({ const Value t21970[] = {(less(s2_17602, Value(0.0), 1) ? add(element(get(S44_17601, NM(603), SITE(13946)), 1.0), Value(2.0)) : Value((num(element(get(S44_17601, NM(603), SITE(13947)), 0.0)) - 2.0))), get(c2_17611, NM(493), SITE(13948)), made(SHAPE(270), {Value((less(get(get(S44_17601, NM(219), SITE(13949)), NM(1153), SITE(13950)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t21969, NM(1127), SITE(13951), t21970, uint32_t(3)); }); })});
(void)({ const bool t21971 = true; set(c2_17611, NM(1135), Value(t21971), SITE(13952)); t21971; });
co_return undefined;
}
Value w1460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64722
Value w1481(const Call& c) { (void)c;     Value S44_17660 = c[0]; 
return ({ const Value t22278 = S44_17660; ({ const Value t22279[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22278, NM(1128), SITE(14172), t22279, uint32_t(3)); }); });
}
// function 65740
static Sleeper g1609(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17954 = c[0]; 
Value w_17955 = ({ const Value t24485 = S44_17954; ({ const Value t24486[] = {TX(1118), TX(13)}; invoke(t24485, NM(1129), SITE(15634), t24486, uint32_t(2)); }); }); Value t_17956 = ({ const Value t24487 = S44_17954; ({ const Value t24488[] = {({ Obj* t24489 = object(2); copyInto(t24489, ({ const Value t24490 = S44_17954; ({ const Value t24491[] = {TX(1590)}; invoke(t24490, NM(425), SITE(15635), t24491, uint32_t(1)); }); })); t24489->put(NM(896), Value(0.0)); Value{t24489}; }), TX(9)}; invoke(t24487, NM(1129), SITE(15636), t24488, uint32_t(2)); }); });
(void)({ const double t24492 = 1.0; set(w_17955, NM(508), Value(t24492), SITE(15637)); t24492; });
(void)(co_await Each{({ const Value t24493 = S44_17954; ({ const Value t24494[] = {({ const Value t24495 = w_17955; ({ const Value t24496[] = {get(S44_17954, NM(7), SITE(15638)), get(S44_17954, NM(493), SITE(15639))}; invoke(t24495, NM(1127), SITE(15640), t24496, uint32_t(2)); }); }), ({ const Value t24497 = t_17956; ({ const Value t24498[] = {add(get(S44_17954, NM(7), SITE(15641)), Value(1.2)), get(S44_17954, NM(493), SITE(15642))}; invoke(t24497, NM(1127), SITE(15643), t24498, uint32_t(2)); }); })}; invoke(t24493, NM(292), SITE(15644), t24494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24499 = t_17956; ({ const Value t24500[] = {add(get(S44_17954, NM(7), SITE(15645)), Value(0.5)), get(S44_17954, NM(493), SITE(15646)), made(SHAPE(281), {Value(true)})}; invoke(t24499, NM(1127), SITE(15647), t24500, uint32_t(3)); }); })});
(void)({ const Value t24501 = S44_17954; ({ const Value t24502[] = {TX(1440), Value((-10.0)), w_17955}; invoke(t24501, NM(1113), SITE(15648), t24502, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24503 = S44_17954; ({ const Value t24504[] = {({ const Value t24505 = t_17956; ({ const Value t24506[] = {TX(1383), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24505, NM(1131), SITE(15649), t24506, uint32_t(3)); }); }), ({ const Value t24507 = w_17955; ({ const Value t24508[] = {TX(1383), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24507, NM(1131), SITE(15650), t24508, uint32_t(3)); }); })}; invoke(t24503, NM(292), SITE(15651), t24504, uint32_t(2)); }); })});
if (truthy(({ const Value t24509 = S44_17954; ({ const Value t24510[] = {Value(0.55)}; invoke(t24509, NM(124), SITE(15652), t24510, uint32_t(1)); }); }))) {
{
(void)({ const Value t24511 = S44_17954; ({ const Value t24512[] = {TX(1438), Value((-12.0)), w_17955}; invoke(t24511, NM(1113), SITE(15653), t24512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24513 = S44_17954; ({ const Value t24514[] = {({ const Value t24515 = w_17955; ({ const Value t24516[] = {TX(1601), Value(1.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24515, NM(1131), SITE(15654), t24516, uint32_t(3)); }); }), ({ const Value t24517 = t_17956; ({ const Value t24518[] = {TX(1382), Value(1.0)}; invoke(t24517, NM(1131), SITE(15655), t24518, uint32_t(2)); }); })}; invoke(t24513, NM(292), SITE(15656), t24514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24519 = S44_17954; ({ const Value t24520[] = {({ const Value t24521 = w_17955; ({ const Value t24522[] = {TX(1601), Value(1.2), made(SHAPE(272), {Value(1.0)})}; invoke(t24521, NM(1131), SITE(15657), t24522, uint32_t(3)); }); }), ({ const Value t24523 = t_17956; ({ const Value t24524[] = {TX(1459), Value(1.6)}; invoke(t24523, NM(1131), SITE(15658), t24524, uint32_t(2)); }); })}; invoke(t24519, NM(292), SITE(15659), t24520, uint32_t(2)); }); })});
(void)({ const Value t24525 = S44_17954; ({ const Value t24526[] = {({ const Value t24527 = t_17956; ({ const Value t24528[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24527, NM(143), SITE(15660), t24528, uint32_t(2)); }); })}; invoke(t24525, NM(453), SITE(15661), t24526, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24529 = w_17955; ({ const Value t24530[] = {TX(1133), Value(2.0)}; invoke(t24529, NM(1131), SITE(15662), t24530, uint32_t(2)); }); })});
(void)({ const Value t24531 = S44_17954; ({ const Value t24532[] = {TX(1419), Value((-14.0)), w_17955}; invoke(t24531, NM(1113), SITE(15663), t24532, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24533 = w_17955; ({ const Value t24534[] = {TX(1209), Value(3.0)}; invoke(t24533, NM(1131), SITE(15664), t24534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24535 = w_17955; ({ const Value t24536[] = {Value(1.0)}; invoke(t24535, NM(143), SITE(15665), t24536, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t24537 = 0.0; set(w_17955, NM(508), Value(t24537), SITE(15666)); t24537; });
(void)({ const double t24538 = 1.0; set(t_17956, NM(508), Value(t24538), SITE(15667)); t24538; });
Value h4_17957 = ({ const Value t24539 = S44_17954; ({ const Value t24540[] = {({ const Value t24541 = S44_17954; ({ const Value t24542[] = {TX(1398), TX(1119), TX(1206), TX(1165)}; invoke(t24541, NM(1128), SITE(15668), t24542, uint32_t(4)); }); }), TX(9), get(S44_17954, NM(493), SITE(15669))}; invoke(t24539, NM(1129), SITE(15670), t24540, uint32_t(3)); }); }); Value d_17958 = ({ const Value t24548 = ({ const Value t24543 = S44_17954; ({ const Value t24544[] = {Value(0.5)}; invoke(t24543, NM(124), SITE(15671), t24544, uint32_t(1)); }); }); !truthy(t24548) ? t24548 : ({ const Value t24545 = S44_17954; ({ const Value t24546[] = {({ const Value t24547[] = {S44_17954}; call(G.breed_2154, undefined, t24547, uint32_t(1)); }), h4_17957}; invoke(t24545, NM(1130), SITE(15672), t24546, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t24549 = S44_17954; ({ const Value t24550[] = {({ const Value t24551 = t_17956; ({ const Value t24552[] = {Value((num(element(get(S44_17954, NM(603), SITE(15673)), 1.0)) - 1.0)), get(S44_17954, NM(493), SITE(15674)), made(SHAPE(281), {Value(true)})}; invoke(t24551, NM(1127), SITE(15675), t24552, uint32_t(3)); }); }), ({ const Value t24553 = h4_17957; ({ const Value t24554[] = {Value((num(element(get(S44_17954, NM(603), SITE(15676)), 1.0)) - 2.4)), get(S44_17954, NM(493), SITE(15677))}; invoke(t24553, NM(1127), SITE(15678), t24554, uint32_t(2)); }); })}; invoke(t24549, NM(292), SITE(15679), t24550, uint32_t(2)); }); })});
if (truthy(d_17958)) {
{
(void)({ const bool t24556 = ({ const bool t24555 = true; set(d_17958, NM(735), Value(t24555), SITE(15680)); t24555; }); set(d_17958, NM(1132), Value(t24556), SITE(15681)); t24556; });
(void)({ const Value t24557[] = {S44_17954, d_17958, Value((-8.0))}; call(G.bark_2155, undefined, t24557, uint32_t(3)); });
}
}
(void)({ const Value t24558 = S44_17954; ({ const Value t24559[] = {TX(1506), Value((-8.0)), h4_17957}; invoke(t24558, NM(1113), SITE(15682), t24559, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24560 = S44_17954; ({ const Value t24561[] = {({ const Value t24562 = t_17956; ({ const Value t24563[] = {TX(1459), Value(2.0)}; invoke(t24562, NM(1131), SITE(15683), t24563, uint32_t(2)); }); }), ({ const Value t24564 = h4_17957; ({ const Value t24565[] = {TX(1209), Value(2.0)}; invoke(t24564, NM(1131), SITE(15684), t24565, uint32_t(2)); }); })}; invoke(t24560, NM(292), SITE(15685), t24561, uint32_t(2)); }); })});
(void)({ const double t24566 = 0.0; set(t_17956, NM(508), Value(t24566), SITE(15686)); t24566; });
(void)({ const double t24567 = 1.0; set(h4_17957, NM(508), Value(t24567), SITE(15687)); t24567; });
(void)({ const Value t24568 = S44_17954; ({ const Value t24569[] = {({ const Value t24570 = t_17956; ({ const Value t24571[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24570, NM(143), SITE(15688), t24571, uint32_t(2)); }); })}; invoke(t24568, NM(453), SITE(15689), t24569, uint32_t(1)); }); });
if (truthy(d_17958)) {
(void)({ const bool t24573 = ({ const bool t24572 = false; set(d_17958, NM(735), Value(t24572), SITE(15690)); t24572; }); set(d_17958, NM(1132), Value(t24573), SITE(15691)); t24573; });
}
(void)(co_await Each{({ const Value t24574 = h4_17957; ({ const Value t24575[] = {add(get(S44_17954, NM(7), SITE(15692)), Value(0.8)), get(S44_17954, NM(493), SITE(15693))}; invoke(t24574, NM(1127), SITE(15694), t24575, uint32_t(2)); }); })});
(void)({ const double t24576 = 0.0; set(h4_17957, NM(508), Value(t24576), SITE(15695)); t24576; });
(void)({ const double t24577 = 1.0; set(w_17955, NM(508), Value(t24577), SITE(15696)); t24577; });
(void)(co_await Each{({ const Value t24578 = S44_17954; ({ const Value t24579[] = {({ const Value t24580 = w_17955; ({ const Value t24581[] = {TX(1569), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24580, NM(1131), SITE(15697), t24581, uint32_t(3)); }); }), ({ const Value t24582 = h4_17957; ({ const Value t24583[] = {TX(1569), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24582, NM(1131), SITE(15698), t24583, uint32_t(3)); }); })}; invoke(t24578, NM(292), SITE(15699), t24579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24584 = S44_17954; ({ const Value t24585[] = {({ const Value t24586 = w_17955; ({ const Value t24587[] = {Value((-1.0))}; invoke(t24586, NM(143), SITE(15700), t24587, uint32_t(1)); }); }), ({ const Value t24588 = h4_17957; ({ const Value t24589[] = {Value(1.0)}; invoke(t24588, NM(143), SITE(15701), t24589, uint32_t(1)); }); })}; invoke(t24584, NM(292), SITE(15702), t24585, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1609(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1609(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65904
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17993 = c.fn->held_()[0]; const Value S44_17989 = c.fn->held_()[1]; const Value i_17994 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24899 = a2_17993; ({ const Value t24900[] = {({ Value t24901 = add(get(S44_17989, NM(7), SITE(15934)), Value(4.0)); add(t24901, Value((num(i_17994) * 0.8))); }), get(G.Z_2151, NM(496), SITE(15935))}; invoke(t24899, NM(1127), SITE(15936), t24900, uint32_t(2)); }); })});
(void)({ const double t24902 = (-1.0); set(a2_17993, NM(370), Value(t24902), SITE(15937)); t24902; });
(void)(co_await Each{({ const Value t24903 = a2_17993; ({ const Value t24904[] = {({ const Value t24905 = S44_17989; ({ const Value t24906[] = {TX(1071), TX(1382), TX(925)}; invoke(t24905, NM(1128), SITE(15938), t24906, uint32_t(3)); }); }), Value(12.0), made(SHAPE(181), {(truthy(({ const Value t24907 = S44_17989; ({ const Value t24908[] = {Value(0.5)}; invoke(t24907, NM(124), SITE(15939), t24908, uint32_t(1)); }); })) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t24903, NM(1131), SITE(15940), t24904, uint32_t(3)); }); })});
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back6 66224
Value f1670(Value S44_18072) { 
return get(S44_18072, NM(158), SITE(16411));
}
Value w1670(const Call& c) { (void)c; const Value S44_18072 = c.fn->held_()[0]; return Value(f1670(S44_18072)); }
// function 66669
Value w1725(const Call& c) { (void)c;     Value q2_18226 = c[0]; 
return Value(({ const bool t26389 = true; set(q2_18226, NM(1135), Value(t26389), SITE(16893)); t26389; }));
}
// function 69097
static Sleeper g1875(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18716 = c[0]; 
Value l_18717 = ({ const Value t29404[] = {S44_18716, listed({TX(1119), TX(1342), TX(1399), TX(1368)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_2164, undefined, t29404, uint32_t(5)); }); Value w_18718 = ({ const Value t29405 = S44_18716; ({ const Value t29406[] = {TX(1126), TX(9)}; invoke(t29405, NM(1129), SITE(18867), t29406, uint32_t(2)); }); }); Value s2_18719 = ({ const Value t29407 = S44_18716; ({ const Value t29408[] = {TX(1582), add(get(S44_18716, NM(7), SITE(18868)), Value(3.0)), get(S44_18716, NM(493), SITE(18869))}; invoke(t29407, NM(411), SITE(18870), t29408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29409 = S44_18716; ({ Arr* t29410 = array(2); t29410->push(({ const Value t29411 = w_18718; ({ const Value t29412[] = {add(get(S44_18716, NM(7), SITE(18871)), Value(2.6)), get(S44_18716, NM(493), SITE(18872))}; invoke(t29411, NM(1127), SITE(18873), t29412, uint32_t(2)); }); })); spread(t29410, ({ const Value t29413 = l_18717; ({ const Value t29414[] = {Value(function(w1876, "", 2, {S44_18716}, 2))}; invoke(t29413, NM(16), SITE(18874), t29414, uint32_t(1)); }); })); const Value t29410r = invoke(t29409, NM(292), SITE(18875), t29410->a, uint32_t(t29410->n)); keep(t29410); t29410r; }); })});
(void)({ const double t29415 = (-1.0); set(w_18718, NM(370), Value(t29415), SITE(18876)); t29415; });
(void)({ const Value t29416 = S44_18716; ({ const Value t29417[] = {TX(1592), Value((-20.0)), s2_18719}; invoke(t29416, NM(1113), SITE(18877), t29417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29418 = w_18718; ({ const Value t29419[] = {TX(286), Value(2.4)}; invoke(t29418, NM(1131), SITE(18878), t29419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29420 = S44_18716; ({ Arr* t29421 = array(2); t29421->push(({ const Value t29422 = w_18718; ({ const Value t29423[] = {TX(925), Value(3.0)}; invoke(t29422, NM(1131), SITE(18879), t29423, uint32_t(2)); }); })); spread(t29421, ({ const Value t29424 = l_18717; ({ const Value t29425[] = {Value(function(w1877, "", 1, {}, 2))}; invoke(t29424, NM(16), SITE(18880), t29425, uint32_t(1)); }); })); const Value t29421r = invoke(t29420, NM(292), SITE(18881), t29421->a, uint32_t(t29421->n)); keep(t29421); t29421r; }); })});
(void)(co_await Each{({ const Value t29426 = S44_18716; ({ Arr* t29427 = array(2); t29427->push(({ const Value t29428 = w_18718; ({ const Value t29429[] = {TX(1376), Value(7.0), made(SHAPE(181), {TX(1139)})}; invoke(t29428, NM(1131), SITE(18882), t29429, uint32_t(3)); }); })); spread(t29427, ({ const Value t29430 = l_18717; ({ const Value t29431[] = {Value(function(w1878, "", 1, {S44_18716}, 2))}; invoke(t29430, NM(16), SITE(18883), t29431, uint32_t(1)); }); })); const Value t29427r = invoke(t29426, NM(292), SITE(18884), t29427->a, uint32_t(t29427->n)); keep(t29427); t29427r; }); })});
(void)({ const bool t29432 = true; set(s2_18719, NM(1135), Value(t29432), SITE(18885)); t29432; });
(void)(co_await Each{({ const Value t29433 = w_18718; ({ const Value t29434[] = {TX(1261), Value(1.6)}; invoke(t29433, NM(1131), SITE(18886), t29434, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29435 = S44_18716; ({ Arr* t29436 = array(1); spread(t29436, ({ const Value t29437 = l_18717; ({ const Value t29438[] = {Value(function(w1879, "", 1, {S44_18716}, 2))}; invoke(t29437, NM(16), SITE(18887), t29438, uint32_t(1)); }); })); const Value t29436r = invoke(t29435, NM(292), SITE(18888), t29436->a, uint32_t(t29436->n)); keep(t29436); t29436r; }); })});
(void)(co_await Each{({ const Value t29439 = S44_18716; ({ Arr* t29440 = array(2); t29440->push(({ const Value t29441 = w_18718; invoke(t29441, NM(715), SITE(18889), nullptr, uint32_t(0)); })); spread(t29440, ({ const Value t29442 = l_18717; ({ const Value t29443[] = {Value(function(w1880, "", 1, {}, 2))}; invoke(t29442, NM(16), SITE(18890), t29443, uint32_t(1)); }); })); const Value t29440r = invoke(t29439, NM(292), SITE(18891), t29440->a, uint32_t(t29440->n)); keep(t29440); t29440r; }); })});
co_return undefined;
}
Value w1875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lane3 79820
Value f2131(double l_21052, double n3_21048, Value world_20935) { 
return ((l_21052 < n3_21048) ? Value(function(w2132, "", 0, {Value(l_21052)}, 2)) : Value(function(w2133, "", 1, {world_20935, Value(l_21052), Value(n3_21048)}, 2)));
}
// function 80416
Value w2221(const Call& c) { (void)c;     Value x_21604 = c[0]; 
return x_21604;
}
// ragged 83031
Value f2305(Value j_22681, double u_22682, double k2_22683, Value R6_22604, Box* land2_22040, double n3_22594, Box* f3_22043, double i0_22597, Value way4_22648, double dx_22596, double M_2_22658, Value world_22024, Box* bot_22056, Value z_22595, Value from4_22603, Value x02_22599, Box* SP_22125, Box* PX_22058, Value z2_22611, Value Y2_22600, Box* PY_22059, Value R22_22613, double dx2_22612, double G22_22655, Box* carX_22053, Box* s2_22045, Box* dz_22035, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
const Value t38021 = listOf(f2304(j_22681, u_22682, i0_22597, dx_22596, way4_22648, from4_22603, world_22024, n3_22594, x02_22599, SP_22125, PX_22058, z2_22611, Y2_22600, PY_22059, R6_22604, land2_22040, f3_22043, z_22595, R22_22613, dx2_22612, G22_22655, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052)); Value x_22684 = element(t38021, 0.0); Value y_22685 = element(t38021, 1.0);
if (!truthy(k2_22683)) {
return listed({x_22684, y_22685});
}
double H7_22686 = ({ double t38025 = (num(({ Value t38024 = get(R6_22604, NM(140), SITE(24306)); element(t38024, ({ const Value t38022 = land2_22040->v; ({ const Value t38023[] = {Value(n3_22594), f3_22043->v, add(Value(i0_22597), j_22681)}; invoke(t38022, NM(1494), SITE(24307), t38023, uint32_t(3)); }); })); })) * num(way4_22648)); (t38025 + ((num(add(Value(i0_22597), j_22681)) * dx_22596) * 0.4)); });
return listed({add(x_22684, Value(({ double t38029 = ((num(way4_22648) * M_2_22658) * k2_22683); (t38029 * Jmax(0.0, ({ double t38028 = (1.3 + (1.8 * num(({ const Value t38026[] = {get(world_22024, NM(492), SITE(24308)), Value((1750.0 + n3_22594)), Value((H7_22686 / 2.3))}; call(G.noise_269, undefined, t38026, uint32_t(3)); })))); (t38028 + (1.5 * (num(({ const Value t38027[] = {get(world_22024, NM(492), SITE(24309)), Value((1751.0 + n3_22594)), Value(Jround((H7_22686 / 0.9)))}; call(G.hash_268, undefined, t38027, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22685, Value((((u_22682 < 1.0) || less(y_22685, bot_22056->v, 1)) ? 0.0 : ({ double t38036 = (M_2_22658 * num(({ const Value t38030[] = {({ const Value t38031 = land2_22040->v; ({ const Value t38032[] = {Value((num(add(Value(i0_22597), j_22681)) * dx_22596)), z_22595}; invoke(t38031, NM(599), SITE(24310), t38032, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38030, uint32_t(3)); }))); (t38036 * (({ double t38035 = (1.1 * num(({ const Value t38033[] = {get(world_22024, NM(492), SITE(24311)), Value((1757.0 + n3_22594)), Value(((num(add(Value(i0_22597), j_22681)) * dx_22596) / 7.0))}; call(G.noise_269, undefined, t38033, uint32_t(3)); }))); (t38035 + (2.4 * num(({ const Value t38034[] = {get(world_22024, NM(492), SITE(24312)), Value((1758.0 + n3_22594)), Value(((num(add(Value(i0_22597), j_22681)) * dx_22596) / 2.6))}; call(G.noise_269, undefined, t38034, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// lo 83222
Value f2325(double X_22826, Box* land2_22040, double n3_22810, Box* f3_22043, double dx2_22821) { 
return ({ Value t38304 = get(element(get(land2_22040->v, NM(855), SITE(24465)), (n3_22810 + 1.0)), NM(140), SITE(24466)); element(t38304, ({ const Value t38302 = land2_22040->v; ({ const Value t38303[] = {Value((n3_22810 + 1.0)), f3_22043->v, Value(Jround((X_22826 / dx2_22821)))}; invoke(t38302, NM(1494), SITE(24467), t38303, uint32_t(3)); }); })); });
}
// W9 84183
double f2413(double y_23488) { 
return (3.4 - ((2.7 * y_23488) / 30.0));
}
// jag 85011
double f2460(Value X_23898, double e_23899, Value world_22024) { Globals& G = *now_; if (missing(e_23899)) e_23899 = 0.0; 
return ({ double t41257 = (0.55 * num(({ const Value t41255[] = {get(world_22024, NM(492), SITE(26137)), Value((985.0 + e_23899)), Value((num(X_23898) / 7.0))}; call(G.noise_269, undefined, t41255, uint32_t(3)); }))); (t41257 + (0.3 * num(({ const Value t41256[] = {get(world_22024, NM(492), SITE(26138)), Value((990.0 + e_23899)), Value((num(X_23898) / 2.3))}; call(G.noise_269, undefined, t41256, uint32_t(3)); })))); });
}
// function 85535
Value w2500(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24097 = c[0]; Value i_24098 = c[1]; 
return ({ const Value t41782 = c2_22022->v; const Value t41783 = element(t41782, (truthy(i_24098) ? TX(257) : TX(258))); ({ Arr* t41784 = array(1); spread(t41784, p_24097); const Value t41784r = call(t41783, t41782, t41784->a, uint32_t(t41784->n)); keep(t41784); t41784r; }); });
}
// function 85925
Value w2524(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24300 = c[0]; Value i_24301 = c[1]; 
return (truthy(i_24301) ? ({ const Value t42242 = c2_22022->v; ({ Arr* t42243 = array(1); spread(t42243, q2_24300); const Value t42243r = invoke(t42242, NM(276), SITE(26726), t42243->a, uint32_t(t42243->n)); keep(t42243); t42243r; }); }) : ({ const Value t42244 = c2_22022->v; ({ Arr* t42245 = array(1); spread(t42245, q2_24300); const Value t42245r = invoke(t42244, NM(326), SITE(26727), t42245->a, uint32_t(t42245->n)); keep(t42245); t42245r; }); }));
}
// function 81972
Value w2602(const Call& c) { (void)c;   const Value q2_24703 = c.fn->held_()[0]; const Value a2_24704 = c.fn->held_()[1];  Value K3_24705 = c[0]; 
return ({ const Value t43134 = K3_24705; const Value t43135 = element(t43134, q2_24703); ({ Arr* t43136 = array(1); spread(t43136, a2_24704); const Value t43136r = call(t43135, t43134, t43136->a, uint32_t(t43136->n)); keep(t43136); t43136r; }); });
}
// function 82512
Value w2624(const Call& c) { (void)c;   Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24829 = c[0]; 
return Value(((equal(get(i_24829, NM(83), SITE(27372)), TX(61)) && less(Value((num(get(i_24829, NM(103), SITE(27373))) - 260.0)), X1_22159->v, 0)) && less(add(get(i_24829, NM(101), SITE(27374)), Value(260.0)), X0_22158->v, 1)));
}
// top3 85136
Value f2664(Value i_25006, Box* X0_22158, double dX_22157, Value A3_22163, Box* seaNow_22148, Value world_22024, Box* PX_22058, Box* PY_22059, Value P15_22161, Value V5_22162, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
double X_25007 = num(add(X0_22158->v, Value((num(i_25006) * dX_22157)))); Value z_25008 = ({ Value t43487 = element(A3_22163, i_25006); add(t43487, Value((truthy(seaNow_22148->v) ? (4.2 + (1.2 * num(({ const Value t43486[] = {get(world_22024, NM(492), SITE(27467)), Value(645.0), Value((X_25007 / 9.0))}; call(G.noise_269, undefined, t43486, uint32_t(3)); })))) : 5.0))); });
return listed({f2571(Value(X_25007), z_25008, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(Value(({ Value t43489 = element(P15_22161, i_25006); (num(t43489) - ({ Value t43488 = element(V5_22162, i_25006); (num(t43488) * (less(element(V5_22162, i_25006), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_25008, yh_22055, H0_22052, f3_22043, dz_22035))});
}
// function 90170
Value w2797(const Call& c) { Globals& G = *now_; (void)c;   const double X_25783 = num(c.fn->held_()[0]);  Value q2_25784 = c[0]; Value i_25785 = c[1]; 
return Value(Jmin(num(q2_25784), num(({ const Value t44934[] = {Value(({ double t44936 = (num(get(i_25785, NM(103), SITE(28524))) - X_25783); Jmax(t44936, (X_25783 - num(({ const Value t44935 = get(i_25785, NM(101), SITE(28525)); truthy(t44935) ? t44935 : get(i_25785, NM(103), SITE(28526)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_267, undefined, t44934, uint32_t(3)); }))));
}
// shop2 91243
Value f2815(double a2_25899, double w_25900, double u_25901, Value P15_25868, Value K2_25867, Value L5_25872, Value r4_25869, bool all6_25879) { Globals& G = *now_; 
(void)({ const Value t45363 = P15_25868; ({ const Value t45364[] = {Value(a2_25899), Value(0.7), Value(w_25900), Value(1.7), ({ const Value t45365 = K2_25867; ({ const Value t45366[] = {({ const Value t45367 = K2_25867; ({ const Value t45368[] = {({ const Value t45369 = L5_25872; ({ const Value t45370[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t45369, NM(193), SITE(28746), t45370, uint32_t(1)); }); }), G.WARM12_2819, Value(({ double t45372 = (less(({ const Value t45371[] = {Value(u_25901)}; call(r4_25869, undefined, t45371, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t45372 * num(get(L5_25872, NM(65), SITE(28747)))); }))}; invoke(t45367, NM(556), SITE(28748), t45368, uint32_t(3)); }); })}; invoke(t45365, NM(555), SITE(28749), t45366, uint32_t(1)); }); })}; invoke(t45363, NM(476), SITE(28750), t45364, uint32_t(5)); }); });
if (all6_25879) {
(void)({ const Value t45373 = P15_25868; ({ const Value t45374[] = {listed({listed({listed({Value((a2_25899 + (w_25900 / 2.0))), Value(0.7)}), listed({Value((a2_25899 + (w_25900 / 2.0))), Value(2.4)})})}), ({ const Value t45375 = K2_25867; ({ const Value t45376[] = {G.BLACK9_2820, Value(0.35)}; invoke(t45375, NM(555), SITE(28751), t45376, uint32_t(2)); }); }), Value(0.7)}; invoke(t45373, NM(210), SITE(28752), t45374, uint32_t(3)); }); });
}
return undefined;
}
// function 91343
Value w2819(const Call& c) { (void)c;     Value e_25940 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_25940) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_25940) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_25940) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_25940) * 0.785)) * 0.7)))})});
}
// Yb 91832
double f2857(Value b_26243, Value y_26224, Value m3_26225) { 
return (num(y_26224) - (num(b_26243) * num(m3_26225)));
}
// bottom 93086
Value f2922(Value K2_26665, Value z_26666, Value i0_26667, Value N8_26668, Value x02_26669, Value dx_26670) { Globals& G = *now_; 
if ((!equal(z_26666, Value(15000.0)) || !(equal(get(({ Value t46805 = get(K2_26665, NM(646), SITE(29553)); element(t46805, get(K2_26665, NM(647), SITE(29554))); }), NM(1633), SITE(29555)), TX(2137)) || equal(get(({ Value t46806 = get(K2_26665, NM(646), SITE(29556)); element(t46806, get(K2_26665, NM(649), SITE(29557))); }), NM(1633), SITE(29558)), TX(2137))))) {
return undefined;
}
const Value t46807 = K2_26665; needObject(t46807); Value c2_26671 = get(t46807, NM(186), SITE(29559)); Value css12_26672 = get(t46807, NM(555), SITE(29560)); Value L5_26673 = get(t46807, NM(207), SITE(29561)); Value on14_26674 = ({ const Value t46808[] = {K2_26665, TX(1972)}; call(G.share4_2959, undefined, t46808, uint32_t(2)); }); Value al_26675 = ({ const Value t46809[] = {get(K2_26665, NM(103), SITE(29562))}; call(on14_26674, undefined, t46809, uint32_t(1)); });
if (less(al_26675, Value(0.02), 0)) {
return undefined;
}
Value y02_26676 = ({ const Value t46810 = K2_26665; ({ const Value t46811[] = {Value(1700.0), z_26666}; invoke(t46810, NM(593), SITE(29563), t46811, uint32_t(2)); }); }); Value y12_26677 = ({ const Value t46812 = K2_26665; ({ const Value t46813[] = {Value(G.RIVER_2950), z_26666}; invoke(t46812, NM(593), SITE(29564), t46813, uint32_t(2)); }); }); Value g_26678 = ({ const Value t46814 = c2_26671; ({ const Value t46815[] = {Value(0.0), y02_26676, Value(0.0), y12_26677}; invoke(t46814, NM(301), SITE(29565), t46815, uint32_t(4)); }); });
(void)({ const Value t46816 = g_26678; ({ const Value t46817[] = {Value(0.0), ({ const Value t46818[] = {get(L5_26673, NM(579), SITE(29566)), Value(0.0)}; call(css12_26672, undefined, t46818, uint32_t(2)); })}; invoke(t46816, NM(45), SITE(29567), t46817, uint32_t(2)); }); });
(void)({ const Value t46819 = g_26678; ({ const Value t46820[] = {Value(1.0), ({ const Value t46821[] = {({ const Value t46822 = K2_26665; ({ const Value t46823[] = {get(L5_26673, NM(579), SITE(29568)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26673, NM(576), SITE(29569)))))}; invoke(t46822, NM(556), SITE(29570), t46823, uint32_t(3)); }); }), Value((0.34 * num(al_26675)))}; call(css12_26672, undefined, t46821, uint32_t(2)); })}; invoke(t46819, NM(45), SITE(29571), t46820, uint32_t(2)); }); });
(void)({ const Value t46824 = g_26678; set(c2_26671, NM(27), t46824, SITE(29572)); t46824; });
(void)({ const Value t46825 = c2_26671; ({ const Value t46826[] = {get(get(K2_26665, NM(476), SITE(29573)), NM(7), SITE(29574)), y02_26676, Value(({ Value t46827 = get(K2_26665, NM(595), SITE(29575)); (num(t46827) - num(get(get(K2_26665, NM(476), SITE(29576)), NM(7), SITE(29577)))); })), Value((num(get(K2_26665, NM(591), SITE(29578))) - num(y02_26676)))}; invoke(t46825, NM(46), SITE(29579), t46826, uint32_t(4)); }); });
double m3_26679 = ({ Value t46828 = get(K2_26665, NM(116), SITE(29580)); (num(t46828) / num(add(z_26666, get(K2_26665, NM(587), SITE(29581))))); }); Value sd_26680 = get(get(K2_26665, NM(500), SITE(29582)), NM(492), SITE(29583)); double G22_26681 = 900.0;
(void)({ const Value t46829 = c2_26671; invoke(t46829, NM(119), SITE(29584), nullptr, uint32_t(0)); });
{ Box* j_26682 = box(Value((std::floor(((num(i0_26667) * num(dx_26670)) / G22_26681)) - 1.0)));
for (bool t46830 = false;; t46830 = true) { if (t46830) { j_26682 = box(j_26682->v); (j_26682->v = Value((num(j_26682->v) + 1.0)));
 } if (!({ Value t46831 = j_26682->v; less(t46831, Value((((num(add(i0_26667, N8_26668)) * num(dx_26670)) / G22_26681) + 1.0)), 2); })) break;
{

if (less(f2923(0.0, sd_26680, j_26682), Value(0.42), 1)) {
continue;
}
double X_26684 = (num(({ Value t46832 = j_26682->v; add(t46832, f2923(1.0, sd_26680, j_26682)); })) * G22_26681); Value x_26685 = ({ const Value t46833 = K2_26665; ({ const Value t46834[] = {Value(X_26684), z_26666}; invoke(t46833, NM(592), SITE(29585), t46834, uint32_t(2)); }); }); double w_26686 = ((200.0 + (500.0 * num(f2923(2.0, sd_26680, j_26682)))) * m3_26679); Value y_26687 = ({ const Value t46835 = K2_26665; ({ const Value t46836[] = {Value(({ double t46837 = (G.RIVER_2950 - 40.0); (t46837 + (90.0 * num(f2923(3.0, sd_26680, j_26682)))); })), z_26666}; invoke(t46835, NM(593), SITE(29586), t46836, uint32_t(2)); }); });
(void)({ const Value t46838 = c2_26671; ({ const Value t46839[] = {Value((num(x_26685) - (w_26686 / 2.0))), y_26687}; invoke(t46838, NM(326), SITE(29587), t46839, uint32_t(2)); }); });
(void)({ const Value t46840 = c2_26671; ({ const Value t46841[] = {x_26685, Value((num(y_26687) - 1.3)), add(x_26685, Value((w_26686 / 2.0))), add(y_26687, Value(0.4))}; invoke(t46840, NM(327), SITE(29588), t46841, uint32_t(4)); }); });
(void)({ const Value t46842 = c2_26671; ({ const Value t46843[] = {x_26685, add(y_26687, Value(1.0)), Value((num(x_26685) - (w_26686 / 2.0))), y_26687}; invoke(t46842, NM(327), SITE(29589), t46843, uint32_t(4)); }); });
}
} }
(void)({ const Value t46847 = ({ const Value t46844[] = {({ const Value t46845 = K2_26665; ({ const Value t46846[] = {get(L5_26673, NM(579), SITE(29590)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26673, NM(576), SITE(29591)))))}; invoke(t46845, NM(556), SITE(29592), t46846, uint32_t(3)); }); }), Value((0.6 * num(al_26675)))}; call(css12_26672, undefined, t46844, uint32_t(2)); }); set(c2_26671, NM(27), t46847, SITE(29593)); t46847; });
(void)({ const Value t46848 = c2_26671; invoke(t46848, NM(204), SITE(29594), nullptr, uint32_t(0)); });
return undefined;
}
// function 97970
Value w2988(const Call& c) { (void)c;   const Value K2_27119 = c.fn->held_()[0]; const Value load_27124 = c.fn->held_()[1];  Value P16_27130 = c[0]; 
(void)({ const Value t47863 = P16_27130; ({ const Value t47864[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_27119, NM(190), SITE(30233)), Value(1.4)}; invoke(t47863, NM(210), SITE(30234), t47864, uint32_t(3)); }); });
(void)({ const Value t47865[] = {P16_27130}; call(load_27124, undefined, t47865, uint32_t(1)); });
return undefined;
}
// function 98543
Value w2994(const Call& c) { (void)c;   const Value T6_27160 = c.fn->held_()[0];  Value o_27167 = c[0]; 
return ({ const Value t47946 = T6_27160; ({ const Value t47947[] = {o_27167}; invoke(t47946, NM(204), SITE(30280), t47947, uint32_t(1)); }); });
}
// pick 99886
Value w3039(const Call& c) { (void)c;   const Value r4_27493 = c.fn->held_()[0]; const double i_27486 = num(c.fn->held_()[1]);  Value l_27508 = c[0]; Value n3_27509 = c[1]; 
return element(l_27508, double(i32(({ Value t48700 = f3037(n3_27509, i_27486); (num(t48700) * num(lengthOf(l_27508, SITE(30752)))); })) | i32(0.0)));
}
// under13 102907
Value f3141(double w_28303, Value col_28304, double a2_28305, Value c2_28288, Value K2_28281, double m3_28286) { Globals& G = *now_; 
(void)({ const Value t50445 = c2_28288; invoke(t50445, NM(35), SITE(31788), nullptr, uint32_t(0)); });
(void)({ const Value t50446 = c2_28288; ({ const Value t50447[] = {Value(1.0), Value(0.22)}; invoke(t50446, NM(188), SITE(31789), t50447, uint32_t(2)); }); });
(void)({ const Value t50448[] = {K2_28281, Value(0.0), Value(0.0), Value((w_28303 * m3_28286)), col_28304, Value(a2_28305)}; call(G.glow3_3175, undefined, t50448, uint32_t(6)); });
(void)({ const Value t50449 = c2_28288; invoke(t50449, NM(40), SITE(31790), nullptr, uint32_t(0)); });
return undefined;
}
// grid2 105418
Value f3239(double a2_29245, double y_29246, double ww_29247, double h4_29248, double n3_29249, double fl_29250, Value dark5_29251, double k0_29252, Value i_29232, Value c2_29236, Value P15_29229, Value K2_29228, Value L5_29235) { Globals& G = *now_; 
Value g_29253 = Value(object());
{ double e_29254 = 0.0;
for (; (e_29254 < fl_29250); (e_29254 = (e_29254 + 1.0))) {
{ double k_29255 = 0.0;
for (; (k_29255 < n3_29249); (k_29255 = (k_29255 + 1.0))) {
(void)({ const Value t52456 = ({ const Value t52453 = g_29253; const Value t52454 = Value(std::floor((num(({ const Value t52455[] = {i_29232, Value(((e_29254 * 19.0) + k0_29252)), Value(k_29255)}; call(G.hash_268, undefined, t52455, uint32_t(3)); })) * 6.0))); Value t52452 = element(t52453, t52454); if (!truthy(t52452)) { t52452 = Value(array()); put(t52453, t52454, t52452); } t52452; }); ({ const Value t52457[] = {listed({Value((a2_29245 + (((k_29255 + 0.16) * ww_29247) / n3_29249))), Value((y_29246 + (((e_29254 + 0.22) * h4_29248) / fl_29250)))})}; invoke(t52456, NM(2), SITE(32830), t52457, uint32_t(1)); }); });
} }
} }
for (Keys t52458(g_29253); t52458.next();) { Value key7_29256 = t52458.now();
{
(void)({ const Value t52459 = c2_29236; invoke(t52459, NM(119), SITE(32831), nullptr, uint32_t(0)); });
for (Walk t52460(element(g_29253, key7_29256)); t52460.next();) { const Value t52461 = listOf(t52460.now()); Value x_29257 = element(t52461, 0.0); Value b_29258 = element(t52461, 1.0);
(void)({ const Value t52462 = c2_29236; ({ const Value t52463[] = {({ const Value t52464 = P15_29229; ({ const Value t52465[] = {x_29257}; invoke(t52464, NM(477), SITE(32832), t52465, uint32_t(1)); }); }), ({ const Value t52466 = P15_29229; ({ const Value t52467[] = {add(b_29258, Value(((h4_29248 / fl_29250) * 0.58)))}; invoke(t52466, NM(560), SITE(32833), t52467, uint32_t(1)); }); }), Value((((ww_29247 / n3_29249) * 0.68) * num(get(P15_29229, NM(302), SITE(32834))))), Value((((h4_29248 / fl_29250) * 0.58) * num(get(P15_29229, NM(302), SITE(32835)))))}; invoke(t52462, NM(120), SITE(32836), t52463, uint32_t(4)); }); });
}
(void)({ const Value t52478 = ({ const Value t52468 = K2_29228; ({ const Value t52469[] = {({ const Value t52470 = K2_29228; ({ const Value t52471[] = {({ const Value t52472 = K2_29228; ({ const Value t52473[] = {({ const Value t52474 = L5_29235; ({ const Value t52475[] = {dark5_29251}; invoke(t52474, NM(193), SITE(32837), t52475, uint32_t(1)); }); }), get(L5_29235, NM(579), SITE(32838)), Value((0.16 + (0.05 * num(key7_29256))))}; invoke(t52472, NM(556), SITE(32839), t52473, uint32_t(3)); }); }), ((Jmod(num(key7_29256), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_3286), Value((0.9 * num(({ const Value t52476 = L5_29235; ({ const Value t52477[] = {Value(((num(key7_29256) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29256))))}; invoke(t52476, NM(154), SITE(32840), t52477, uint32_t(2)); }); }))))}; invoke(t52470, NM(556), SITE(32841), t52471, uint32_t(3)); }); })}; invoke(t52468, NM(555), SITE(32842), t52469, uint32_t(1)); }); }); set(c2_29236, NM(27), t52478, SITE(32843)); t52478; });
(void)({ const Value t52479 = c2_29236; invoke(t52479, NM(204), SITE(32844), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blanketman 106236
Value f3256(Value K2_29357, Value X_29358, Value z_29359, Value i_29360, Value dir_29361, Value walk6_29362) { Globals& G = *now_; if (missing(dir_29361)) dir_29361 = Value(1.0); 
(void)({ const Value t52634 = K2_29357; ({ const Value t52635[] = {X_29358, z_29359, ({ Obj* t52636 = object(3); copyInto(t52636, ({ const Value t52637 = K2_29357; ({ const Value t52638[] = {i_29360}; invoke(t52637, NM(631), SITE(32934), t52638, uint32_t(1)); }); })); t52636->put(NM(370), dir_29361); t52636->put(NM(496), walk6_29362); Value{t52636}; })}; invoke(t52634, NM(505), SITE(32935), t52635, uint32_t(3)); }); });
Value q2_29363 = ({ Value t52639 = G.WOOL_3317; element(t52639, Jmod(double(i32(num(i_29360)) & i32(255.0)), 5.0)); }); Value P15_29364 = ({ const Value t52640[] = {K2_29357, X_29358, z_29359, dir_29361, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29363}; call(G.cloth_3315, undefined, t52640, uint32_t(6)); });
if (less(get(P15_29364, NM(302), SITE(32936)), Value(4.0), 1)) {
(void)({ const Value t52641 = P15_29364; ({ const Value t52642[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t52643 = K2_29357; ({ const Value t52644[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t52643, NM(555), SITE(32937), t52644, uint32_t(2)); }); }), Value(1.0)}; invoke(t52641, NM(210), SITE(32938), t52642, uint32_t(3)); }); });
}
(void)({ const Value t52645[] = {K2_29357, P15_29364, Value(0.02), Value(1.7)}; call(G.strawhat_3316, undefined, t52645, uint32_t(4)); });
return undefined;
}
// function 112165
Value w3357(const Call& c) { (void)c;   const Value K2_30368 = c.fn->held_()[0];  Value q2_30371 = c[0]; 
return Value(((equal(get(q2_30371, NM(83), SITE(34103)), TX(492)) && ({ double t54793 = (num(get(q2_30371, NM(103), SITE(34104))) - 700.0); less(Value(t54793), get(K2_30368, NM(103), SITE(34105)), 0); })) && ({ Value t54794 = add(get(q2_30371, NM(101), SITE(34106)), Value(700.0)); less(t54794, get(K2_30368, NM(103), SITE(34107)), 1); })));
}
// function 116689
Value w3411(const Call& c) { (void)c;     Value v2_30805 = c[0]; 
return Value((num(v2_30805) * 0.7));
}
// nebula 118612
Value f3625(Value sd_32122) { Globals& G = *now_; 
if (!equal(({ Value t58967; t58967 = ({ const Value t58968 = G.cloudy2_3739; if (t58968.none()) goto L58966; get(t58968, NM(1723), SITE(36782)); }); L58966: t58967; }), sd_32122)) {
{
(void)(G.cloudy2_3739 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_32126 = ({ const Value t58969 = global(NM(5), SITE(36783)); ({ const Value t58970[] = {TX(19)}; invoke(t58969, NM(41), SITE(36784), t58970, uint32_t(1)); }); });
(void)({ const double t58971 = G.NW_3740; set(el2_32126, NM(29), Value(t58971), SITE(36785)); t58971; });
(void)({ const double t58972 = G.NT_3742; set(el2_32126, NM(42), Value(t58972), SITE(36786)); t58972; });
Value g_32127 = ({ const Value t58973 = el2_32126; ({ const Value t58974[] = {TX(20)}; invoke(t58973, NM(43), SITE(36787), t58974, uint32_t(1)); }); }); Value im2_32128 = ({ Value t58976; t58976 = ({ const Value t58977 = g_32127; if (t58977.none()) goto L58975; const Value t58978 = get(t58977, NM(871), SITE(36788)); if (t58978.none()) goto L58975; ({ const Value t58979[] = {Value(G.NW_3740), Value(G.NT_3742)}; call(t58978, t58977, t58979, uint32_t(2)); }); }); L58975: t58976; });
if (!truthy(({ Value t58981; t58981 = ({ const Value t58982 = im2_32128; if (t58982.none()) goto L58980; get(t58982, NM(235), SITE(36789)); }); L58980: t58981; }))) {
return null;
}
(void)(G.cloudy2_3739 = made(SHAPE(584), {sd_32122, el2_32126, g_32127, im2_32128, Value(0.0)}));
}
}
Value q2_32123 = G.cloudy2_3739;
if (({ Value t58983 = get(q2_32123, NM(632), SITE(36790)); less(t58983, Value(G.NT_3742), 3); })) {
return get(q2_32123, NM(605), SITE(36791));
}
Value im_32125 = get(q2_32123, NM(1748), SITE(36792));
{ double n3_32138 = 0.0;
for (; ((n3_32138 < 6.0) && ({ Value t58989 = get(q2_32123, NM(632), SITE(36795)); less(t58989, Value(G.NT_3742), 0); })); (n3_32138 = (n3_32138 + 1.0)), ({ const Value t58984 = q2_32123; const Value t58986 = get(t58984, NM(632), SITE(36793)); const double t58987 = (num(t58986) + 1.0); set(t58984, NM(632), Value(t58987), SITE(36794)); t58987; })) {
{ double i_32139 = 0.0;
for (; ({ double t58991 = i_32139; (t58991 < G.NW_3740); }); (i_32139 = (i_32139 + 1.0))) {
{
Value j_32140 = get(q2_32123, NM(632), SITE(36796)); double x_32141 = ({ double t58993 = ({ double t58992 = i_32139; (t58992 / G.NW_3740); }); (t58993 * G.TAU50_3726); }); double y_32142 = (((num(j_32140) / G.NH_3741) - 0.5) * 2.0); double line10_32143 = ((y_32142 + 0.42) - (0.52 * std::sin((x_32141 + 1.0)))); double o_32144 = (({ double t58994 = (num(j_32140) * G.NW_3740); (t58994 + i_32139); }) * 4.0);
if ((std::fabs(line10_32143) > 0.75)) {
{
(void)({ const double t58995 = 0.0; put(get(im_32125, NM(235), SITE(36797)), Value((o_32144 + 3.0)), Value(t58995)); t58995; });
continue;
}
}
double f1_32145 = f3626(3300.0, (x_32141 * 1.4), (y_32142 * 2.4), sd_32122); double f22_32146 = f3626(3330.0, ((x_32141 * 2.0) + 2.0), (y_32142 * 3.0), sd_32122); double w_32147 = (line10_32143 + (0.07 * f1_32145)); double band7_32148 = ((0.62 * std::exp((-Jpow((w_32147 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_32143 / 0.3), 2.0))))); double core2_32149 = (std::exp((-Jpow((w_32147 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_32141 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_32150 = (num(({ const Value t58996[] = {Value((f22_32146 + (0.3 * f1_32145))), Value((-0.2)), Value(0.35)}; call(G.ease_267, undefined, t58996, uint32_t(3)); })) * std::exp((-Jpow(((line10_32143 - (0.06 * f22_32146)) / 0.07), 2.0)))); double k_32151 = (((band7_32148 + (0.45 * core2_32149)) * ({ double t58999 = (0.22 + (0.55 * num(({ const Value t58997[] = {Value(f1_32145), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t58997, uint32_t(3)); })))); (t58999 + (0.5 * num(({ const Value t58998[] = {Value(f22_32146), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t58998, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_32150)));
(void)({ const double t59000 = 150.0; put(get(im_32125, NM(235), SITE(36798)), Value(o_32144), Value(t59000)); t59000; });
(void)({ const double t59001 = (152.0 - (6.0 * core2_32149)); put(get(im_32125, NM(235), SITE(36799)), Value((o_32144 + 1.0)), Value(t59001)); t59001; });
(void)({ const double t59002 = (170.0 - (40.0 * core2_32149)); put(get(im_32125, NM(235), SITE(36800)), Value((o_32144 + 2.0)), Value(t59002)); t59002; });
(void)({ const double t59003 = (215.0 * (1.0 - std::exp(((-1.3) * k_32151)))); put(get(im_32125, NM(235), SITE(36801)), Value((o_32144 + 3.0)), Value(t59003)); t59003; });
}
} }
} }
if (({ Value t59004 = get(q2_32123, NM(632), SITE(36802)); less(t59004, Value(G.NT_3742), 3); })) {
(void)({ const Value t59005 = get(q2_32123, NM(127), SITE(36803)); ({ const Value t59006[] = {im_32125, Value(0.0), Value(0.0)}; invoke(t59005, NM(243), SITE(36804), t59006, uint32_t(3)); }); });
}
return null;
}
// function 118786
Value w3634(const Call& c) { (void)c;   const Value c2_32205 = c.fn->held_()[0];  Value p_32254 = c[0]; Value i_32255 = c[1]; 
return ({ const Value t59202 = c2_32205; const Value t59203 = element(t59202, (truthy(i_32255) ? TX(257) : TX(258))); ({ const Value t59204[] = {element(p_32254, 0.0), element(p_32254, 1.0)}; call(t59203, t59202, t59204, uint32_t(2)); }); });
}
// G22 119380
Value f3659(double X_32496, Value K2_32483) { 
return ({ const Value t59783 = get(K2_32483, NM(500), SITE(37243)); ({ const Value t59784[] = {Value(X_32496)}; invoke(t59783, NM(42), SITE(37244), t59784, uint32_t(1)); }); });
}
// tone 119478
Value w3668(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32555 = c.fn->held_()[0];  Value v_32559 = c[0]; 
return ({ const Value t59917[] = {K2_32555, ({ const Value t59918[] = {v_32559}; call(G.hexa_3772, undefined, t59918, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3757, undefined, t59917, uint32_t(3)); });
}
// Hs 120775
double f3719(double u_32965, Value R6_32953, Value h4_32959) { 
return (((num(R6_32953) * num(h4_32959)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_32965 * u_32965)))));
}
// function 122480
Value w3777(const Call& c) { (void)c;     Value q2_33387 = c[0]; 
return Value(equal(get(q2_33387, NM(83), SITE(38430)), TX(55)));
}
// function 123171
Value w3832(const Call& c) { (void)c;   const Value a2_33809 = c.fn->held_()[0]; const Value w_33810 = c.fn->held_()[1]; const double top3_33821 = num(c.fn->held_()[2]);  Value v_33862 = c[0]; 
return listed({listed({add(a2_33809, Value((num(w_33810) * num(v_33862)))), Value(top3_33821)}), listed({add(a2_33809, Value((num(w_33810) * num(v_33862)))), Value((top3_33821 + 1.3))})});
}
// r4 124812
Value f3984(double n3_34964, double s2_34956) { Globals& G = *now_; 
return ({ const Value t65878[] = {Value(s2_34956), Value(n3_34964), Value(83.0)}; call(G.hash_268, undefined, t65878, uint32_t(3)); });
}
// function 129483
Value w4095(const Call& c) { (void)c;     Value t_35881 = c[0]; 
return get(t_35881, NM(140), SITE(41317));
}
// function 129866
Value w4182(const Call& c) { (void)c;     Value e_36252 = c[0]; 
return ({ const Value t68136 = get(e_36252, NM(58), SITE(42023)); truthy(t68136) ? t68136 : Value(!equal(get(e_36252, NM(754), SITE(42024)), null)); });
}
// function 130317
Value w4260(const Call& c) { (void)c;   const Value b_36904 = c.fn->held_()[0]; Box* j_36906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value bank7_36908 = c.fn->held_()[2]; Box* m3_36909 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value side8_36905 = c.fn->held_()[4];  Value e_36922 = c[0]; 
return f4259(add(Value(20.0), e_36922), b_36904, j_36906, bank7_36908, m3_36909, side8_36905);
}
// mid0 132069
double f4398(Value p_38009) { 
return (num(({ double t71306 = (-num(get(p_38009, NM(1784), SITE(43928)))); add(Value(t71306), get(p_38009, NM(1785), SITE(43929))); })) / 2.0);
}
// function 132131
Value w4404(const Call& c) { (void)c;     Value u_38069 = c[0]; 
return u_38069;
}
// P15 132386
Value f4433(double u_38332, double v_38333, double x02_38327, double d_38285, double y12_38329, Box* frame5_38263) { 
return listed({Value((x02_38327 - ((d_38285 * u_38332) * 0.52))), Value((((y12_38329 - 0.02) - (v_38333 * 0.32)) + (0.05 * std::sin(num(add(Value((u_38332 * 5.0)), frame5_38263->v))))))});
}
// temples 135112
Value f4530(Value sc_39005, Value L5_39006, double S03_39007, Value len3_39008, Value line10_39009, Value at19_39010) { Globals& G = *now_; 
Value w_39011 = get(sc_39005, NM(4), SITE(44380)); Value sd_39012 = get(w_39011, NM(492), SITE(44381)); Value snow2_39013 = get(sc_39005, NM(613), SITE(44382));
for (Walk t72420(listed({Value((-1.0)), Value(1.0)})); t72420.next();) { Value side8_39014 = t72420.now();
{ double i_39015 = std::floor(({ double t72422 = (S03_39007 - G.CELL15_4426); (t72422 / G.CELL15_4426); }));
for (; ({ double t72424 = ({ double t72423 = i_39015; (t72423 * G.CELL15_4426); }); less(Value(t72424), add(Value(S03_39007), len3_39008), 0); }); (i_39015 = (i_39015 + 1.0))) {
{
double n3_39016 = ({ double t72425 = i_39015; (t72425 + (less(side8_39014, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_39018 = ({ double t72427 = ({ double t72426 = (i_39015 + 0.1); (t72426 + (0.8 * num(f4531(1.0, undefined, sd_39012, n3_39016)))); }); (t72427 * G.CELL15_4426); });
if ((((((X_39018 < S03_39007) || less(Value(X_39018), add(Value(S03_39007), len3_39008), 3)) || less(f4531(0.0, undefined, sd_39012, n3_39016), Value(0.66), 1)) || less(({ const Value t72428[] = {w_39011, Value(X_39018)}; call(G.rimAt_4433, undefined, t72428, uint32_t(2)); }), Value(0.9), 0)) || less(({ const Value t72429[] = {w_39011, Value(X_39018), side8_39014}; call(G.plateauAt_1490, undefined, t72429, uint32_t(3)); }), Value(0.02), 1))) {
continue;
}
Value p_39019 = ({ const Value t72430[] = {Value(X_39018)}; call(line10_39009, undefined, t72430, uint32_t(1)); }); double o_39020 = (640.0 + (230.0 * num(f4531(2.0, undefined, sd_39012, n3_39016)))); double v_39021 = std::fabs(num(({ const Value t72431[] = {p_39019, Value((num(side8_39014) * o_39020))}; call(G.bow2_4151, undefined, t72431, uint32_t(2)); }))); double k_39022 = ((0.17 * v_39021) / 760.0); Value q__39023 = ({ Value t72438 = ({ Value t72434 = ({ Value t72433 = get(p_39019, NM(7), SITE(44383)); add(t72433, element(({ const Value t72432[] = {p_39019, Value((num(side8_39014) * v_39021))}; call(G.aside_4148, undefined, t72432, uint32_t(2)); }), 0.0)); }); add(t72434, get(sc_39005, NM(1859), SITE(44384))); }); f4522(sc_39005, t72438, ({ Value t72437 = ({ Value t72436 = get(p_39019, NM(493), SITE(44385)); add(t72436, element(({ const Value t72435[] = {p_39019, Value((num(side8_39014) * v_39021))}; call(G.aside_4148, undefined, t72435, uint32_t(2)); }), 1.0)); }); add(t72437, get(sc_39005, NM(1860), SITE(44386))); }), Value(X_39018), v_39021); }); Value H7_39024 = get(q__39023, NM(140), SITE(44387));
if (less(get(q__39023, NM(61), SITE(44388)), Value(0.9), 0)) {
continue;
}
bool pale2_39025 = less(f4531(3.0, undefined, sd_39012, n3_39016), Value(0.5), 0); double first4_39026 = (pale2_39025 ? 0.0 : 3.0); double top3_39027 = (pale2_39025 ? (2200.0 - (60.0 * num(f4531(4.0, undefined, sd_39012, n3_39016)))) : (1960.0 - (70.0 * num(f4531(4.0, undefined, sd_39012, n3_39016))))); double wide4_39028 = ((pale2_39025 ? 26.0 : 60.0) + (50.0 * num(f4531(5.0, undefined, sd_39012, n3_39016)))); double long4_39029 = (1.0 + (0.9 * num(f4531(6.0, undefined, sd_39012, n3_39016)))); double size2_39030 = (v_39021 / 760.0); double turn8_39031 = (num(f4531(7.0, undefined, sd_39012, n3_39016)) * 3.14); Value rings4_39032 = Value(array());
{ Box* j_39035 = box(Value(first4_39026));
for (bool t72439 = false;; t72439 = true) { if (t72439) { j_39035 = box(j_39035->v); (j_39035->v = Value((num(j_39035->v) + 1.0)));
 } if (!({ Value t72440 = j_39035->v; less(t72440, lengthOf(G.BEDS_4429, SITE(44389)), 0); })) break;
{
double h4_39036 = (equal(j_39035->v, Value(first4_39026)) ? top3_39027 : ({ double t72442 = (top3_39027 - (8.0 * (num(j_39035->v) - first4_39026))); Jmin(t72442, num(element(({ Value t72441 = G.BEDS_4429; element(t72441, j_39035->v); }), 0.0))); })); double out10_39037 = (wide4_39028 + (({ Value t72444 = element(({ Value t72443 = G.BEDS_4429; element(t72443, j_39035->v); }), 1.0); (num(t72444) - num(element(element(G.BEDS_4429, first4_39026), 1.0))); }) * 0.62));
(void)({ const Value t72445 = rings4_39032; ({ const Value t72446[] = {({ const Value t72447 = global(NM(122), SITE(44390)); ({ const Value t72448[] = {made(SHAPE(6), {Value(G.SIDES3_4427)}), Value(function(w4532, "", 2, {Value(out10_39037), Value(size2_39030), Value(long4_39029), H7_39024, Value(h4_39036), Value(k_39022), Value(turn8_39031), at19_39010, p_39019, side8_39014, Value(o_39020), sc_39005, Value(n3_39016), Value(reinterpret_cast<uint64_t>(j_39035), 0), sd_39012}, 2))}; invoke(t72447, NM(123), SITE(44391), t72448, uint32_t(2)); }); })}; invoke(t72445, NM(2), SITE(44392), t72446, uint32_t(1)); }); });
}
} }
{ double j_39048 = 0.0;
for (; ({ double t72450 = (j_39048 + 1.0); less(Value(t72450), lengthOf(rings4_39032, SITE(44393)), 0); }); (j_39048 = (j_39048 + 1.0))) {
{ double c2_39049 = 0.0;
for (; ({ double t72452 = c2_39049; (t72452 < G.SIDES3_4427); }); (c2_39049 = (c2_39049 + 1.0))) {
{
double e_39050 = ({ double t72453 = (c2_39049 + 1.0); Jmod(t72453, G.SIDES3_4427); }); double flat12_39051 = double(i32((j_39048 + first4_39026)) & i32(1.0)); Value q2_39052 = listed({listed({Value(j_39048), Value(c2_39049), Value(0.0)}), listed({Value(j_39048), Value(e_39050), Value(1.0)}), listed({Value((j_39048 + 1.0)), Value(e_39050), Value(1.0)}), listed({Value(j_39048), Value(c2_39049), Value(0.0)}), listed({Value((j_39048 + 1.0)), Value(e_39050), Value(1.0)}), listed({Value((j_39048 + 1.0)), Value(c2_39049), Value(0.0)})});
for (Walk t72454(q2_39052); t72454.next();) { const Value t72455 = listOf(t72454.now()); Value y_39053 = element(t72455, 0.0); Value x_39054 = element(t72455, 1.0); Value last4_39055 = element(t72455, 2.0);
{
Value g_39056 = element(element(rings4_39032, y_39053), x_39054); double s2_39057 = (0.76 + ({ double t72456 = (0.3 * num(get(g_39056, NM(174), SITE(44394)))); (t72456 / (std::fabs(num(get(g_39056, NM(174), SITE(44395)))) + 40.0)); }));
(void)({ const Value t72457 = L5_39006; ({ const Value t72458[] = {get(g_39056, NM(124), SITE(44396)), ({ const Value t72459[] = {sc_39005, Value((s2_39057 * num(get(g_39056, NM(129), SITE(44397))))), Value((truthy(flat12_39051) ? 0.8 : 0.15))}; call(G.grey_4435, undefined, t72459, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t72460 = last4_39055; !truthy(t72460) ? t72460 : Value((e_39050 == 0.0)); })) ? add(get(g_39056, NM(4), SITE(44398)), Value(565.0)) : get(g_39056, NM(4), SITE(44399))), get(g_39056, NM(296), SITE(44400)), G.WHITE28_4436, Value((less(snow2_39013, Value(0.02), 1) ? (1.0 - (num(snow2_39013) * (truthy(flat12_39051) ? 0.62 : 0.2))) : 1.0))}; invoke(t72457, NM(716), SITE(44401), t72458, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// pt 135368
Value f4554(double x_39299, double z_39300, double y_39301, Value a2_39228, Value s2_39295, double o_39296, Value g_39297) { 
return ({ const Value t72856[] = {add(s2_39295, Value(x_39299)), Value((o_39296 + z_39300)), add(g_39297, Value(y_39301))}; call(a2_39228, undefined, t72856, uint32_t(3)); });
}
// clear2 137385
bool f4587(Value i_39568, Value j_39569, Value box11_39562) { Globals& G = *now_; 
return less(({ const Value t73603[] = {element(element(box11_39562, i_39568), 0.0), element(element(box11_39562, i_39568), 1.0), element(element(box11_39562, j_39569), 0.0), element(element(box11_39562, j_39569), 1.0)}; call(G.cross4_4505, undefined, t73603, uint32_t(4)); }), Value(0.15), 1);
}
// w 137692
Value f4635(Value x_39772, double ha_39762, double hb_39763, Value a2_39760, Value b_39761) { Globals& G = *now_; 
return ({ const Value t74106[] = {Value(ha_39762), Value(hb_39763), ({ const Value t74107[] = {Value(({ double t74108 = (num(x_39772) - num(a2_39760)); (t74108 / (num(b_39761) - num(a2_39760))); }))}; call(G.clamp4_264, undefined, t74107, uint32_t(1)); })}; call(G.mix3_265, undefined, t74106, uint32_t(3)); });
}
// function 137797
Value w4661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39678 = c.fn->held_()[0]; Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39915 = c[0]; 
return Value(((((((!equal(q2_39915, s2_39678) && ({ Value t74202 = get(q2_39915, NM(126), SITE(45873)); less(t74202, get(s2_39678, NM(126), SITE(45874)), 1); })) && ({ Value t74204 = ({ const Value t74203[] = {get(q2_39915, NM(321), SITE(45875)), get(q2_39915, NM(322), SITE(45876)), get(s2_39678, NM(321), SITE(45877)), get(s2_39678, NM(322), SITE(45878))}; call(G.cross4_4505, undefined, t74203, uint32_t(4)); }); less(t74204, Value((less(get(s2_39678, NM(140), SITE(45880)), Value(30.0), 1) ? (0.25 * num(get(s2_39678, NM(4), SITE(45879)))) : 0.1)), 1); })) && ({ Value t74205 = get(q2_39915, NM(369), SITE(45881)); less(t74205, add(get(s2_39678, NM(368), SITE(45882)), Value(2.0)), 1); })) && ({ Value t74206 = get(q2_39915, NM(129), SITE(45883)); less(t74206, add(B14_39690->v, Value(0.2)), 0); })) && less(get(q2_39915, NM(140), SITE(45884)), Value(2.0), 1)) && !(less(get(s2_39678, NM(140), SITE(45885)), Value(20.0), 1) && ({ Value t74208 = get(q2_39915, NM(368), SITE(45886)); less(t74208, ({ Value t74207 = get(s2_39678, NM(368), SITE(45887)); add(t74207, Value((0.8 * num(get(s2_39678, NM(140), SITE(45888)))))); }), 1); }))));
}
// loose 138017
Value f4707(Value c2_40127, Value card5_40128, Value f3_40129, Value sheet10_40130, Value hint3_40131) { Globals& G = *now_; if (missing(hint3_40131)) hint3_40131 = Value(object()); 
if (truthy(get(hint3_40131, NM(294), SITE(46131)))) {
return Value(array());
}
double W9_40132 = ({ Value t74490 = get(card5_40128, NM(322), SITE(46132)); (num(t74490) - num(get(card5_40128, NM(321), SITE(46133)))); }); double H7_40133 = ({ Value t74491 = get(card5_40128, NM(369), SITE(46134)); (num(t74491) - num(get(card5_40128, NM(368), SITE(46135)))); }); double k_40134 = Jmin(Jmin((420.0 / W9_40132), (320.0 / H7_40133)), 12.0); double w_40135 = std::ceil((W9_40132 * k_40134)); double h4_40136 = std::ceil((H7_40133 * k_40134)); Value g_40137 = ({ const Value t74492[] = {Value(w_40135), Value(h4_40136)}; call(sheet10_40130, undefined, t74492, uint32_t(2)); });
(void)({ const Value t74493 = g_40137; ({ const Value t74494[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74493, NM(118), SITE(46136), t74494, uint32_t(6)); }); });
(void)({ const Value t74495 = TX(2615); set(g_40137, NM(517), t74495, SITE(46137)); t74495; });
(void)({ const Value t74496 = g_40137; ({ const Value t74497[] = {get(c2_40127, NM(1618), SITE(46138)), Value(0.0), Value(0.0), Value(w_40135), Value(h4_40136)}; invoke(t74496, NM(47), SITE(46139), t74497, uint32_t(5)); }); });
(void)({ const Value t74498 = TX(2616); set(g_40137, NM(517), t74498, SITE(46140)); t74498; });
(void)({ const double t74500 = Jmax(Jmax(4.5, (0.55 * k_40134)), ((3.0 / num(({ const Value t74499 = get(card5_40128, NM(1624), SITE(46141)); truthy(t74499) ? t74499 : Value(9.0); }))) * k_40134)); set(g_40137, NM(290), Value(t74500), SITE(46142)); t74500; });
(void)({ const Value t74501 = TX(225); set(g_40137, NM(303), t74501, SITE(46143)); t74501; });
(void)({ const Value t74503 = ({ const Value t74502 = TX(15); set(g_40137, NM(289), t74502, SITE(46144)); t74502; }); set(g_40137, NM(27), t74503, SITE(46145)); t74503; });
Value line10_40138 = get(g_40137, NM(290), SITE(46146));
for (Walk t74504(get(f3_40129, NM(117), SITE(46147))); t74504.next();) { Value s2_40150 = t74504.now();
for (Walk t74505(listed({listed({get(s2_40150, NM(124), SITE(46148)), get(s2_40150, NM(15), SITE(46149))}), listed({({ Value t74508; t74508 = ({ const Value t74509 = get(s2_40150, NM(565), SITE(46150)); if (t74509.none()) goto L74507; get(t74509, NM(124), SITE(46151)); }); L74507: t74508; }), ({ Value t74511; t74511 = ({ const Value t74512 = get(s2_40150, NM(565), SITE(46152)); if (t74512.none()) goto L74510; get(t74512, NM(15), SITE(46153)); }); L74510: t74511; })}), listed({({ Value t74514; t74514 = ({ const Value t74515 = get(s2_40150, NM(1266), SITE(46154)); if (t74515.none()) goto L74513; get(t74515, NM(124), SITE(46155)); }); L74513: t74514; }), ({ Value t74517; t74517 = ({ const Value t74518 = get(s2_40150, NM(1266), SITE(46156)); if (t74518.none()) goto L74516; get(t74518, NM(15), SITE(46157)); }); L74516: t74517; })})})); t74505.next();) { const Value t74506 = listOf(t74505.now()); Value p_40151 = element(t74506, 0.0); Value r4_40152 = element(t74506, 1.0);
if (truthy(p_40151)) {
{
(void)({ const Value t74519 = (truthy(r4_40152) ? Value(Jmax(num(line10_40138), ((0.06 * num(get(s2_40150, NM(4), SITE(46158)))) * k_40134))) : line10_40138); set(g_40137, NM(290), t74519, SITE(46159)); t74519; });
(void)({ const Value t74520 = g_40137; invoke(t74520, NM(119), SITE(46160), nullptr, uint32_t(0)); });
(void)({ const Value t74521 = p_40151; ({ const Value t74522[] = {Value(function(w4708, "", 2, {g_40137, card5_40128, Value(k_40134)}, 2))}; invoke(t74521, NM(21), SITE(46161), t74522, uint32_t(1)); }); });
(void)({ const Value t74523 = g_40137; invoke(t74523, NM(277), SITE(46162), nullptr, uint32_t(0)); });
(void)({ const Value t74524 = g_40137; invoke(t74524, NM(204), SITE(46163), nullptr, uint32_t(0)); });
(void)({ const Value t74525 = g_40137; invoke(t74525, NM(291), SITE(46164), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t74526 = TX(524); set(g_40137, NM(517), t74526, SITE(46165)); t74526; });
Value d_40139 = get(({ const Value t74527 = g_40137; ({ const Value t74528[] = {Value(0.0), Value(0.0), Value(w_40135), Value(h4_40136)}; invoke(t74527, NM(242), SITE(46166), t74528, uint32_t(4)); }); }), NM(235), SITE(46167)); double q2_40140 = 4.0; double nx_40141 = std::ceil((w_40135 / q2_40140)); double ny_40142 = std::ceil((h4_40136 / q2_40140)); Value on14_40143 = ({ const Value t74529[] = {Value((nx_40141 * ny_40142))}; construct(global(NM(77), SITE(46168)), t74529, uint32_t(1)); });
{ double y_40156 = 0.0;
for (; (y_40156 < h4_40136); (y_40156 = (y_40156 + 1.0))) {
{ double x_40157 = 0.0;
for (; (x_40157 < w_40135); (x_40157 = (x_40157 + 1.0))) {
if (less(element(d_40139, ((({ double t74532 = (y_40156 * w_40135); (t74532 + x_40157); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t74534 = 1.0; put(on14_40143, Value(({ double t74533 = (double(i32((y_40156 / q2_40140)) | i32(0.0)) * nx_40141); (t74533 + double(i32((x_40157 / q2_40140)) | i32(0.0))); })), Value(t74534)); t74534; });
}
} }
} }
Value tr_40144 = ({ const Value t74535[] = {Value((nx_40141 * ny_40142))}; construct(global(NM(77), SITE(46169)), t74535, uint32_t(1)); }); Value woods4_40145 = ({ const Value t74539 = ({ Value t74537; t74537 = ({ const Value t74538 = get(card5_40128, NM(1883), SITE(46170)); if (t74538.none()) goto L74536; get(t74538, NM(552), SITE(46171)); }); L74536: t74537; }); truthy(t74539) ? t74539 : Value(array()); });
(void)({ const Value t74540 = woods4_40145; ({ const Value t74541[] = {Value(function(w4709, "", 2, {card5_40128, Value(k_40134), Value(q2_40140), Value(ny_40142), Value(nx_40141), on14_40143, tr_40144}, 2))}; invoke(t74540, NM(21), SITE(46172), t74541, uint32_t(1)); }); });
Value id_40146 = ({ const Value t74542[] = {Value((nx_40141 * ny_40142))}; construct(global(NM(1403), SITE(46173)), t74542, uint32_t(1)); }); Value out10_40147 = Value(array()); Value lumps_40148 = Value(array());
double n3_40149 = 0.0;
{ double i_40169 = 0.0;
for (; ({ double t74544 = i_40169; less(Value(t74544), lengthOf(on14_40143, SITE(46174)), 0); }); (i_40169 = (i_40169 + 1.0))) {
{
if (truthy(({ const bool t74545 = !truthy(element(on14_40143, i_40169)); t74545 ? Value(t74545) : element(id_40146, i_40169); }))) {
continue;
}
Value st6_40170 = listed({Value(i_40169)}); Value l_40171 = Value(array());
(void)({ double t74547 = i_40169; ({ const double t74546 = (n3_40149 = (n3_40149 + 1.0)); put(id_40146, Value(t74547), Value(t74546)); t74546; }); });
while (truthy(lengthOf(st6_40170, SITE(46175)))) {
{
Value e_40193 = ({ const Value t74548 = st6_40170; invoke(t74548, NM(79), SITE(46176), nullptr, uint32_t(0)); }); double x_40194 = Jmod(num(e_40193), nx_40141); double y_40195 = double(i32((num(e_40193) / nx_40141)) | i32(0.0));
(void)({ const Value t74549 = l_40171; ({ const Value t74550[] = {e_40193}; invoke(t74549, NM(2), SITE(46177), t74550, uint32_t(1)); }); });
{ double dy_40196 = (-1.0);
for (; (dy_40196 < 2.0); (dy_40196 = (dy_40196 + 1.0))) {
{ double dx_40197 = (-1.0);
for (; (dx_40197 < 2.0); (dx_40197 = (dx_40197 + 1.0))) {
{
double X_40198 = (x_40194 + dx_40197); double Y2_40199 = (y_40195 + dy_40196);
if (((((X_40198 < 0.0) || (Y2_40199 < 0.0)) || (X_40198 >= nx_40141)) || (Y2_40199 >= ny_40142))) {
continue;
}
double o_40200 = ((Y2_40199 * nx_40141) + X_40198);
if (truthy(({ const Value t74555 = ({ const Value t74553 = element(on14_40143, o_40200); !truthy(t74553) ? t74553 : Value(!truthy(element(id_40146, o_40200))); }); !truthy(t74555) ? t74555 : Value(({ Value t74554 = element(tr_40144, o_40200); equal(t74554, element(tr_40144, i_40169)); })); }))) {
{
(void)({ const double t74556 = n3_40149; put(id_40146, Value(o_40200), Value(t74556)); t74556; });
(void)({ const Value t74557 = st6_40170; ({ const Value t74558[] = {Value(o_40200)}; invoke(t74557, NM(2), SITE(46178), t74558, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_40172 = box(Value(nx_40141)); Box* x12_40173 = box(Value(0.0)); Box* y02_40174 = box(Value(ny_40142)); Box* y12_40175 = box(Value(0.0));
for (Walk t74559(l_40171); t74559.next();) { Value e_40201 = t74559.now();
{
double x_40202 = Jmod(num(e_40201), nx_40141); double y_40203 = double(i32((num(e_40201) / nx_40141)) | i32(0.0));
(void)(x02_40172->v = Value(Jmin(num(x02_40172->v), x_40202)));
(void)(x12_40173->v = Value(Jmax(num(x12_40173->v), (x_40202 + 1.0))));
(void)(y02_40174->v = Value(Jmin(num(y02_40174->v), y_40203)));
(void)(y12_40175->v = Value(Jmax(num(y12_40175->v), (y_40203 + 1.0))));
}
}
double low9_40178 = f4713(num(y12_40175->v), card5_40128, q2_40140, k_40134); double top3_40179 = f4713(num(y02_40174->v), card5_40128, q2_40140, k_40134); double wide4_40180 = ({ Value t74560 = f4712(x12_40173->v, card5_40128, q2_40140, k_40134); (num(t74560) - num(f4712(x02_40172->v, card5_40128, q2_40140, k_40134))); });
if (((top3_40179 < 0.45) || ((((top3_40179 - low9_40178) * wide4_40180) < 0.12) && less(lengthOf(l_40171, SITE(46179)), Value(2.0), 0)))) {
continue;
}
Box* b_40181 = box(Value(0.0));
double mid6_40182 = (truthy(element(tr_40144, i_40169)) ? (num(({ Value t74561 = element(element(woods4_40145, (num(element(tr_40144, i_40169)) - 1.0)), 0.0); add(t74561, element(element(woods4_40145, (num(element(tr_40144, i_40169)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t74562 = f4712(x02_40172->v, card5_40128, q2_40140, k_40134); add(t74562, f4712(x12_40173->v, card5_40128, q2_40140, k_40134)); })) / 2.0));
if (less(Value(low9_40178), add((truthy(get(hint3_40131, NM(640), SITE(46181))) ? ({ const Value t74563 = hint3_40131; ({ const Value t74564[] = {Value(mid6_40182)}; invoke(t74563, NM(640), SITE(46180), t74564, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_40181->v = Value((num(({ const Value t74565 = global(NM(14), SITE(46182)); ({ Arr* t74566 = array(2); t74566->push(Value(0.0)); spread(t74566, ({ const Value t74569 = ({ const Value t74567 = get(f3_40129, NM(117), SITE(46183)); ({ const Value t74568[] = {Value(function(w4714, "", 1, {Value(reinterpret_cast<uint64_t>(x02_40172), 0), Value(reinterpret_cast<uint64_t>(x12_40173), 0), card5_40128, Value(q2_40140), Value(k_40134)}, 2))}; invoke(t74567, NM(70), SITE(46184), t74568, uint32_t(1)); }); }); ({ const Value t74570[] = {Value(function(w4715, "", 1, {}, 2))}; invoke(t74569, NM(16), SITE(46185), t74570, uint32_t(1)); }); })); const Value t74566r = invoke(t74565, NM(134), SITE(46186), t74566->a, uint32_t(t74566->n)); keep(t74566); t74566r; }); })) - 0.12)));
}
} else {
{
Value t_40208 = Value((-9.0));
for (Walk t74571(get(f3_40129, NM(117), SITE(46187))); t74571.next();) { Value s2_40209 = t74571.now();
{
Value y_40210 = (truthy(get(s2_40209, NM(565), SITE(46191))) ? get(get(s2_40209, NM(565), SITE(46188)), NM(369), SITE(46189)) : get(s2_40209, NM(369), SITE(46190)));
if (((((mid6_40182 > (num(get(s2_40209, NM(321), SITE(46192))) - 0.5)) && less(Value(mid6_40182), add(get(s2_40209, NM(322), SITE(46193)), Value(0.5)), 0)) && less(y_40210, t_40208, 1)) && less(Value(low9_40178), get(s2_40209, NM(368), SITE(46194)), 1))) {
{
(void)(t_40208 = y_40210);
(void)(b_40181->v = (((equal(get(s2_40209, NM(83), SITE(46197)), TX(2614)) || equal(get(s2_40209, NM(83), SITE(46198)), TX(143))) || ((low9_40178 > (num(y_40210) - 0.7)) && !equal(get(s2_40209, NM(83), SITE(46199)), TX(1081)))) ? ({ Value t74572 = get(s2_40209, NM(129), SITE(46195)); add(t74572, Value((num(get(s2_40209, NM(1074), SITE(46196))) / 2.0))); }) : Value((num(({ const Value t74573[] = {s2_40209, Value(low9_40178)}; call(G.lean2_4511, undefined, t74573, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_40183 = (truthy(get(hint3_40131, NM(640), SITE(46201))) ? ({ const Value t74574 = hint3_40131; ({ const Value t74575[] = {Value(mid6_40182)}; invoke(t74574, NM(640), SITE(46200), t74575, uint32_t(1)); }); }) : Value(0.0)); bool foot8_40184 = less(Value(low9_40178), add(soil_40183, Value(1.4)), 0); bool thick_40185 = (({ Value t74579 = lengthOf(l_40171, SITE(46202)); (num(t74579) / ({ double t74578 = ({ Value t74576 = x12_40173->v; (num(t74576) - num(x02_40172->v)); }); (t74578 * ({ Value t74577 = y12_40175->v; (num(t74577) - num(y02_40174->v)); })); })); }) > 0.42); Value plant5_40186 = ({ const Value t74580 = Value(function(w4716, "", 0, {Value(nx_40141), Value(reinterpret_cast<uint64_t>(y12_40175), 0), Value(reinterpret_cast<uint64_t>(y02_40174), 0), l_40171}, 2)); call(t74580, undefined, nullptr, uint32_t(0)); }); Value twin_40187 = ((((((((!truthy(get(hint3_40131, NM(1884), SITE(46203))) && !thick_40185) && !truthy(plant5_40186)) && (wide4_40180 > (0.42 * (top3_40179 - low9_40178)))) && (low9_40178 < 1.4)) && ((top3_40179 - low9_40178) > 9.0)) && (wide4_40180 > 5.0)) && (wide4_40180 < (6.0 * (top3_40179 - low9_40178)))) ? ({ const Value t74581[] = {Value((0.2 * wide4_40180)), Value(1.6), Value(9.0)}; call(G.clamp4_264, undefined, t74581, uint32_t(3)); }) : Value(0.0)); Value leafy_40188 = ({ const Value t74586 = ({ const Value t74585 = ({ const Value t74584 = ({ const Value t74583 = ({ const bool t74582 = thick_40185; t74582 ? Value(t74582) : plant5_40186; }); truthy(t74583) ? t74583 : element(tr_40144, i_40169); }); !truthy(t74584) ? t74584 : Value(foot8_40184); }); !truthy(t74585) ? t74585 : Value((wide4_40180 < 15.0)); }); !truthy(t74586) ? t74586 : Value(less(Value(top3_40179), add(soil_40183, Value(0.8)), 1)); }); bool turn8_40189 = (((!truthy(twin_40187) && !truthy(leafy_40188)) && ((top3_40179 - low9_40178) > 3.5)) && (wide4_40180 < (0.42 * (top3_40179 - low9_40178)))); Value row9_40190 = construct(global(NM(679), SITE(46204)), nullptr, uint32_t(0)); Value from4_40191 = lengthOf(out10_40147, SITE(46205));
for (Walk t74587(l_40171); t74587.next();) { Value e_40219 = t74587.now();
{
double y_40220 = double(i32((num(e_40219) / nx_40141)) | i32(0.0));
(void)({ const Value t74595 = ({ const Value t74594 = ({ const Value t74588 = row9_40190; ({ const Value t74589[] = {Value(y_40220)}; invoke(t74588, NM(75), SITE(46206), t74589, uint32_t(1)); }); }); truthy(t74594) ? t74594 : ({ const Value t74592 = ({ const Value t74590 = row9_40190; ({ const Value t74591[] = {Value(y_40220), Value(array())}; invoke(t74590, NM(76), SITE(46207), t74591, uint32_t(2)); }); }); ({ const Value t74593[] = {Value(y_40220)}; invoke(t74592, NM(75), SITE(46208), t74593, uint32_t(1)); }); }); }); ({ const Value t74596[] = {Value(Jmod(num(e_40219), nx_40141))}; invoke(t74595, NM(2), SITE(46209), t74596, uint32_t(1)); }); });
}
}
Value open11_40192 = Value(array());
{ double y_40221 = num(y02_40174->v);
for (; ({ double t74598 = y_40221; less(Value(t74598), y12_40175->v, 2); }); (y_40221 = (y_40221 + 1.0))) {
{
Value xs_40222 = ({ const Value t74602 = ({ const Value t74601 = ({ const Value t74599 = row9_40190; ({ const Value t74600[] = {Value(y_40221)}; invoke(t74599, NM(75), SITE(46210), t74600, uint32_t(1)); }); }); truthy(t74601) ? t74601 : Value(array()); }); ({ const Value t74603[] = {Value(function(w4717, "", 2, {}, 2))}; invoke(t74602, NM(78), SITE(46211), t74603, uint32_t(1)); }); }); Value runs5_40223 = Value(array());
for (Walk t74604(xs_40222); t74604.next();) { Value x_40227 = t74604.now();
{
Value r4_40228 = element(runs5_40223, (num(lengthOf(runs5_40223, SITE(46212))) - 1.0));
if (truthy(({ const Value t74605 = r4_40228; !truthy(t74605) ? t74605 : Value(less(x_40227, add(element(r4_40228, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t74606 = add(x_40227, Value(1.0)); put(r4_40228, Value(1.0), t74606); t74606; });
} else {
(void)({ const Value t74607 = runs5_40223; ({ const Value t74608[] = {listed({x_40227, add(x_40227, Value(1.0))})}; invoke(t74607, NM(2), SITE(46213), t74608, uint32_t(1)); }); });
}
}
}
Value next3_40224 = Value(array());
for (Walk t74609(runs5_40223); t74609.next();) { Value r4_40229 = t74609.now();
{
Value i2_40230 = ({ const Value t74610 = open11_40192; ({ const Value t74611[] = {Value(function(w4718, "", 1, {r4_40229}, 2))}; invoke(t74610, NM(711), SITE(46214), t74611, uint32_t(1)); }); });
if (less(i2_40230, Value(0.0), 3)) {
(void)({ const Value t74612 = next3_40224; ({ const Value t74613[] = {element(({ const Value t74614 = open11_40192; ({ const Value t74615[] = {i2_40230, Value(1.0)}; invoke(t74614, NM(526), SITE(46215), t74615, uint32_t(2)); }); }), 0.0)}; invoke(t74612, NM(2), SITE(46216), t74613, uint32_t(1)); }); });
} else {
(void)({ const Value t74616 = next3_40224; ({ const Value t74617[] = {listed({element(r4_40229, 0.0), element(r4_40229, 1.0), Value(y_40221)})}; invoke(t74616, NM(2), SITE(46217), t74617, uint32_t(1)); }); });
}
}
}
for (Walk t74618(open11_40192); t74618.next();) { Value o_40232 = t74618.now();
(void)({ const Value t74619 = out10_40147; ({ const Value t74620[] = {listed({f4712(element(o_40232, 0.0), card5_40128, q2_40140, k_40134), Value(f4713((y_40221 + 0.2), card5_40128, q2_40140, k_40134)), f4712(element(o_40232, 1.0), card5_40128, q2_40140, k_40134), Value(f4713((num(element(o_40232, 2.0)) - 0.2), card5_40128, q2_40140, k_40134)), b_40181->v, (truthy(({ const bool t74621 = turn8_40189; t74621 ? Value(t74621) : leafy_40188; })) ? Value(mid6_40182) : null), Value(foot8_40184), leafy_40188})}; invoke(t74619, NM(2), SITE(46218), t74620, uint32_t(1)); }); });
if (truthy(twin_40187)) { (void)({ const Value t74622 = out10_40147; ({ const Value t74623[] = {listed({f4712(element(o_40232, 0.0), card5_40128, q2_40140, k_40134), Value(f4713((y_40221 + 0.2), card5_40128, q2_40140, k_40134)), f4712(element(o_40232, 1.0), card5_40128, q2_40140, k_40134), Value(f4713((num(element(o_40232, 2.0)) - 0.2), card5_40128, q2_40140, k_40134)), add(b_40181->v, twin_40187), null, Value(true)})}; invoke(t74622, NM(2), SITE(46219), t74623, uint32_t(1)); }); });
 }
}
(void)(open11_40192 = next3_40224);
}
} }
if (truthy(({ const Value t74626 = leafy_40188; !truthy(t74626) ? t74626 : ({ const Value t74624 = get(f3_40129, NM(117), SITE(46220)); ({ const Value t74625[] = {Value(function(w4719, "", 1, {Value(reinterpret_cast<uint64_t>(b_40181), 0), Value(mid6_40182), Value(low9_40178)}, 2))}; invoke(t74624, NM(73), SITE(46221), t74625, uint32_t(1)); }); }); }))) {
{
(void)(b_40181->v = Value((num(b_40181->v) - Jmax(0.0, ((0.46 * wide4_40180) - 0.12)))));
{ Value e_40234 = from4_40191;
for (; ({ Value t74628 = e_40234; less(t74628, lengthOf(out10_40147, SITE(46222)), 0); }); (e_40234 = Value((num(e_40234) + 1.0)))) {
(void)({ Value t74630 = element(out10_40147, e_40234); ({ const Value t74629 = b_40181->v; put(t74630, Value(4.0), t74629); t74629; }); });
} }
}
}
(void)({ const Value t74631 = lumps_40148; ({ const Value t74632[] = {made(SHAPE(706), {({ const Value t74633 = out10_40147; ({ const Value t74634[] = {from4_40191}; invoke(t74633, NM(74), SITE(46223), t74634, uint32_t(1)); }); }), b_40181->v, Value(foot8_40184)})}; invoke(t74631, NM(2), SITE(46224), t74632, uint32_t(1)); }); });
}
} }
(void)f4686(f3_40129, lumps_40148, ((((num(line10_40138) / 2.0) / k_40134) + ((1.5 * q2_40140) / k_40134)) + 0.1), ((2.2 * q2_40140) / k_40134));
for (Walk t74635(({ const Value t74637 = get(f3_40129, NM(308), SITE(46225)); truthy(t74637) ? t74637 : Value(array()); })); t74635.next();) { const Value t74636 = listOf(t74635.now()); Value a2_40235 = element(t74636, 0.0); Value b_40236 = element(t74636, 1.0); Value y_40237 = element(t74636, 2.0);
{
Value s2_40238 = null; Value t_40239 = Value(0.0);
for (Walk t74638(get(f3_40129, NM(117), SITE(46226))); t74638.next();) { Value e_40240 = t74638.now();
{
Value v_40241 = ({ const Value t74639[] = {a2_40235, b_40236, Value((num(get(e_40240, NM(321), SITE(46227))) - 1.0)), add(get(e_40240, NM(322), SITE(46228)), Value(1.0))}; call(G.cross4_4505, undefined, t74639, uint32_t(4)); }); Value up6_40242 = (truthy(get(e_40240, NM(565), SITE(46232))) ? get(get(e_40240, NM(565), SITE(46229)), NM(369), SITE(46230)) : get(e_40240, NM(369), SITE(46231)));
if ((((less(v_40241, t_40239, 1) && less(v_40241, Value((0.5 * (num(b_40236) - num(a2_40235)))), 1)) && less(y_40237, get(e_40240, NM(368), SITE(46233)), 1)) && less(y_40237, add(up6_40242, Value(1.0)), 0))) {
{
(void)(t_40239 = v_40241);
(void)(s2_40238 = e_40240);
}
}
}
}
if (truthy(({ const bool t74643 = (!truthy(s2_40238) || (less(y_40237, Value((num(get(s2_40238, NM(369), SITE(46234))) - 0.1)), 0) && !truthy(({ const Value t74640 = get(s2_40238, NM(565), SITE(46235)); !truthy(t74640) ? t74640 : Value(less(y_40237, Value((num(get(get(s2_40238, NM(565), SITE(46236)), NM(368), SITE(46237))) - 0.1)), 1)); })))); t74643 ? Value(t74643) : ({ const Value t74641 = out10_40147; ({ const Value t74642[] = {Value(function(w4720, "", 1, {y_40237, a2_40235, b_40236}, 2))}; invoke(t74641, NM(73), SITE(46238), t74642, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t74644 = out10_40147; ({ const Value t74645[] = {listed({Value((num(a2_40235) - 0.1)), Value((num(y_40237) - 0.22)), add(b_40236, Value(0.1)), add(y_40237, Value(0.22)), Value((num(({ const Value t74646[] = {s2_40238, y_40237}; call(G.lean2_4511, undefined, t74646, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t74644, NM(2), SITE(46239), t74645, uint32_t(1)); }); });
}
}
return out10_40147;
}
// body 138299
Value w4739(const Call& c) { (void)c;   const Value at19_40363 = c.fn->held_()[0]; const Value ex_40361 = c.fn->held_()[1]; const Value eb_40362 = c.fn->held_()[2]; const Value H7_40353 = c.fn->held_()[3];  Value s2_40367 = c[0]; 
return made(SHAPE(708), {at19_40363, ex_40361, eb_40362, get(H7_40353, NM(619), SITE(46407)), Value((truthy(({ const Value t74851 = ({ const Value t74850 = get(s2_40367, NM(176), SITE(46408)); truthy(t74850) ? t74850 : Value(equal(get(s2_40367, NM(1869), SITE(46409)), TX(2611))); }); truthy(t74851) ? t74851 : Value(equal(get(s2_40367, NM(1869), SITE(46410)), TX(2299))); })) ? 0.0 : 8.0))});
}
// blaze 138859
Value f4786(Value x_40664, Value base11_40665, double y_40666, Value k_40667, Value f3_40668, Value T6_40669, double lean6_40670, double glow4_40671, Value v_40672) { Globals& G = *now_; if (missing(glow4_40671)) glow4_40671 = 1.0; if (missing(v_40672)) v_40672 = Value(0.0); 
double press3_40673 = (1.0 / (1.0 + (std::fabs(num(v_40672)) / 16.0))); double w_40674 = ((0.3 + (0.62 * num(f3_40668))) * num(k_40667)); double tall2_40675 = (((0.45 + (1.25 * num(f3_40668))) * num(k_40667)) * (0.34 + (0.66 * press3_40673))); double n3_40676 = (30.0 + double(i32((num(f3_40668) * 34.0)) | i32(0.0)));
(void)({ const Value t75376 = x_40664; invoke(t75376, NM(35), SITE(46878), nullptr, uint32_t(0)); });
if (truthy(glow4_40671)) {
{
Value G22_40681 = ({ const Value t75377 = x_40664; ({ const Value t75378[] = {base11_40665, Value((y_40666 - (tall2_40675 * 0.3))), Value(0.0), base11_40665, Value((y_40666 - (tall2_40675 * 0.3))), Value(((tall2_40675 * 1.5) + w_40674))}; invoke(t75377, NM(44), SITE(46879), t75378, uint32_t(6)); }); });
(void)({ const Value t75379 = G22_40681; ({ const Value t75380[] = {Value(0.0), glue({TX(2647), Value((0.42 * num(({ const Value t75381[] = {Value((num(f3_40668) * 3.0))}; call(G.clamp13_4560, undefined, t75381, uint32_t(1)); })))), TX(22)})}; invoke(t75379, NM(45), SITE(46880), t75380, uint32_t(2)); }); });
(void)({ const Value t75382 = G22_40681; ({ const Value t75383[] = {Value(1.0), TX(2648)}; invoke(t75382, NM(45), SITE(46881), t75383, uint32_t(2)); }); });
(void)({ const Value t75384 = TX(742); set(x_40664, NM(517), t75384, SITE(46882)); t75384; });
(void)({ const Value t75385 = G22_40681; set(x_40664, NM(27), t75385, SITE(46883)); t75385; });
(void)({ const Value t75386 = x_40664; ({ const Value t75387[] = {Value((num(base11_40665) - (3.0 * num(k_40667)))), Value((y_40666 - (4.0 * num(k_40667)))), Value((6.0 * num(k_40667))), Value((5.0 * num(k_40667)))}; invoke(t75386, NM(46), SITE(46884), t75387, uint32_t(4)); }); });
(void)({ const Value t75388 = TX(524); set(x_40664, NM(517), t75388, SITE(46885)); t75388; });
}
}
Value L5_40678 = Value(array());
{ double i_40682 = 0.0;
for (; (i_40682 < n3_40676); (i_40682 = (i_40682 + 1.0))) {
{
double p_40683 = ({ double t75390 = ((num(T6_40669) * (1.25 + (0.9 * f4787(i_40682)))) * (1.0 + (std::fabs(num(v_40672)) / 40.0))); (t75390 + f4787((i_40682 + 40.0))); }); double c2_40684 = std::floor(p_40683); double u_40685 = (p_40683 - c2_40684);
(void)({ const Value t75391 = L5_40678; ({ const Value t75392[] = {listed({Value(u_40685), Value(((f4787(((i_40682 * 3.1) + (c2_40684 * 7.7))) * 2.0) - 1.0)), Value(f4787(((i_40682 * 5.3) + (c2_40684 * 3.9)))), Value(i_40682)})}; invoke(t75391, NM(2), SITE(46886), t75392, uint32_t(1)); }); });
}
} }
(void)({ const Value t75393 = L5_40678; ({ const Value t75394[] = {Value(function(w4788, "", 2, {}, 2))}; invoke(t75393, NM(78), SITE(46887), t75394, uint32_t(1)); }); });
for (Walk t75395(L5_40678); t75395.next();) { const Value t75396 = listOf(t75395.now()); Value u_40688 = element(t75396, 0.0); Value q2_40689 = element(t75396, 1.0); Value h4_40690 = element(t75396, 2.0); Value i_40691 = element(t75396, 3.0);
{
double up6_40692 = (({ double t75397 = (tall2_40675 * (0.45 + (0.75 * num(h4_40690)))); (t75397 * (1.0 - ((0.45 * num(q2_40689)) * num(q2_40689)))); }) * Jpow(num(u_40688), 0.85)); double r4_40693 = ({ double t75400 = ({ double t75399 = ({ double t75398 = ((0.115 + (0.1 * num(f3_40668))) * num(k_40667)); (t75398 * (0.55 + (0.6 * num(h4_40690)))); }); (t75399 * (1.0 - (0.72 * num(u_40688)))); }); (t75400 * Jmin(1.0, (0.45 + (num(u_40688) * 5.0)))); }); Value a2_40694 = ({ Value t75405 = add(add(base11_40665, Value(({ double t75401 = (num(q2_40689) * w_40674); (t75401 * (1.0 - (0.42 * num(u_40688)))); }))), Value((lean6_40670 * up6_40692))); add(t75405, Value(({ double t75404 = (((std::sin(({ double t75403 = ({ double t75402 = (num(T6_40669) * 7.3); (t75402 + (num(i_40691) * 1.9)); }); (t75403 - (num(u_40688) * 5.0)); })) * 0.06) * num(k_40667)) * num(u_40688)); (t75404 * num(add(Value(1.0), f3_40668))); }))); }); double b_40695 = ((y_40666 - up6_40692) - (r4_40693 * 0.4)); double t_40696 = Jmin(3.99, (num(u_40688) * 4.3)); double j_40697 = double(i32(t_40696) | i32(0.0)); double m3_40698 = (t_40696 - j_40697); Value C7_40699 = ({ const Value t75406 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t75407[] = {Value(function(w4789, "", 1, {Value(j_40697), Value(m3_40698)}, 2))}; invoke(t75406, NM(16), SITE(46888), t75407, uint32_t(1)); }); }); double al_40700 = ({ double t75409 = (less(u_40688, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_40688) - 0.72) / 0.28)))); (t75409 * num(({ const Value t75408[] = {Value((num(f3_40668) * 6.0))}; call(G.clamp13_4560, undefined, t75408, uint32_t(1)); }))); });
(void)({ const Value t75410 = x_40664; invoke(t75410, NM(35), SITE(46889), nullptr, uint32_t(0)); });
(void)({ const Value t75411 = x_40664; ({ const Value t75412[] = {a2_40694, Value(b_40695)}; invoke(t75411, NM(187), SITE(46890), t75412, uint32_t(2)); }); });
(void)({ const Value t75413 = x_40664; ({ const Value t75414[] = {Value(({ double t75416 = (num(({ const Value t75415[] = {Value(lean6_40670), Value((-1.0)), Value(1.0)}; call(G.clamp13_4560, undefined, t75415, uint32_t(3)); })) * 0.5); (t75416 + (std::sin(num(add(Value((num(T6_40669) * 6.1)), i_40691))) * 0.16)); }))}; invoke(t75413, NM(279), SITE(46891), t75414, uint32_t(1)); }); });
(void)({ const Value t75417 = x_40664; ({ const Value t75418[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_40688)) * (0.4 + (0.6 * press3_40673)))))}; invoke(t75417, NM(188), SITE(46892), t75418, uint32_t(2)); }); });
Value G22_40701 = ({ const Value t75419 = x_40664; ({ const Value t75420[] = {Value(0.0), Value((r4_40693 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r4_40693)}; invoke(t75419, NM(44), SITE(46893), t75420, uint32_t(6)); }); });
(void)({ const Value t75421 = G22_40701; ({ const Value t75422[] = {Value(0.0), glue({TX(218), C7_40699, TX(1), Value(al_40700), TX(22)})}; invoke(t75421, NM(45), SITE(46894), t75422, uint32_t(2)); }); });
(void)({ const Value t75423 = G22_40701; ({ const Value t75424[] = {Value(0.5), glue({TX(218), C7_40699, TX(1), Value((al_40700 * 0.72)), TX(22)})}; invoke(t75423, NM(45), SITE(46895), t75424, uint32_t(2)); }); });
(void)({ const Value t75425 = G22_40701; ({ const Value t75426[] = {Value(1.0), glue({TX(218), element(C7_40699, 0.0), TX(1), Value(double(i32((num(element(C7_40699, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_40699, 2.0)) * 0.6)) | i32(0.0))), TX(469)})}; invoke(t75425, NM(45), SITE(46896), t75426, uint32_t(2)); }); });
(void)({ const Value t75427 = G22_40701; set(x_40664, NM(27), t75427, SITE(46897)); t75427; });
(void)({ const Value t75428 = x_40664; invoke(t75428, NM(119), SITE(46898), nullptr, uint32_t(0)); });
(void)({ const Value t75429 = x_40664; ({ const Value t75430[] = {Value(0.0), Value(((-r4_40693) * 1.25))}; invoke(t75429, NM(326), SITE(46899), t75430, uint32_t(2)); }); });
(void)({ const Value t75431 = x_40664; ({ const Value t75432[] = {Value((r4_40693 * 0.55)), Value(((-r4_40693) * 0.5)), Value(r4_40693), Value(((-r4_40693) * 0.1)), Value((r4_40693 * 0.72)), Value((r4_40693 * 0.6))}; invoke(t75431, NM(338), SITE(46900), t75432, uint32_t(6)); }); });
(void)({ const Value t75433 = x_40664; ({ const Value t75434[] = {Value((r4_40693 * 0.4)), Value(r4_40693), Value(((-r4_40693) * 0.4)), Value(r4_40693), Value(((-r4_40693) * 0.72)), Value((r4_40693 * 0.6))}; invoke(t75433, NM(338), SITE(46901), t75434, uint32_t(6)); }); });
(void)({ const Value t75435 = x_40664; ({ const Value t75436[] = {Value((-r4_40693)), Value(((-r4_40693) * 0.1)), Value(((-r4_40693) * 0.55)), Value(((-r4_40693) * 0.5)), Value(0.0), Value(((-r4_40693) * 1.25))}; invoke(t75435, NM(338), SITE(46902), t75436, uint32_t(6)); }); });
(void)({ const Value t75437 = x_40664; invoke(t75437, NM(204), SITE(46903), nullptr, uint32_t(0)); });
(void)({ const Value t75438 = x_40664; invoke(t75438, NM(40), SITE(46904), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75439 = x_40664; invoke(t75439, NM(40), SITE(46905), nullptr, uint32_t(0)); });
return undefined;
}
// disc2 139750
Value f4841(double X_40960, Value o_40961, Value y_40962, double r4_40963, Value c2_40964, Value L5_40878, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { 
{ double i_40965 = 0.0;
for (; (i_40965 < 6.0); (i_40965 = (i_40965 + 1.0))) {
{
double t_40966 = ((i_40965 * M_PI) / 3.0); double u_40967 = (t_40966 + (M_PI / 3.0));
(void)({ const Value t76236 = L5_40878; ({ const Value t76237[] = {f4842(t_40966, 1.0, X_40960, o_40961, r4_40963, y_40962, out10_40879, cache2_40884, sc_40877, S03_40881), f4842(u_40967, 1.0, X_40960, o_40961, r4_40963, y_40962, out10_40879, cache2_40884, sc_40877, S03_40881), f4842(u_40967, 0.02, X_40960, o_40961, r4_40963, y_40962, out10_40879, cache2_40884, sc_40877, S03_40881), f4842(t_40966, 0.02, X_40960, o_40961, r4_40963, y_40962, out10_40879, cache2_40884, sc_40877, S03_40881), c2_40964, Value(2.0)}; invoke(t76236, NM(1749), SITE(47343), t76237, uint32_t(6)); }); });
}
} }
return undefined;
}
// h4 140131
Value f4896(double a2_41375, Value w_41353, Value e_41361, Value side8_41363, Box* n3_41364, Box* r4_41372, Box* i_41373) { Globals& G = *now_; 
return ({ const Value t76837[] = {get(w_41353, NM(492), SITE(47773)), add(Value((num(e_41361) * 7.0)), side8_41363), ({ double t76839 = ({ double t76838 = (num(n3_41364->v) * 9.0); (t76838 + (num(r4_41372->v) * 4.0)); }); add(Value(t76839), i_41373->v); }), Value(a2_41375)}; call(G.hash_268, undefined, t76837, uint32_t(4)); });
}
// lampsOver 140180
Value f4910(Value X_41462, Value q2_41463, double key7_41464, Value l_41465, Value out10_41378, Value cache2_41383, Value sc_41376) { Globals& G = *now_; 
(void)({ const Value t77019 = out10_41378; Value t77018 = get(t77019, NM(197), SITE(47865)); if (!truthy(t77018)) { t77018 = Value(array()); set(t77019, NM(197), t77018, SITE(47866)); } t77018; });
for (Walk t77020(l_41465); t77020.next();) { Value u_41466 = t77020.now();
{
Value o_41467 = ({ Value t77022 = get(q2_41463, NM(207), SITE(47867)); add(t77022, Value((({ Value t77021 = get(q2_41463, NM(329), SITE(47868)); (num(t77021) - num(get(q2_41463, NM(207), SITE(47869)))); }) * num(u_41466)))); });
(void)({ const Value t77023 = get(out10_41378, NM(197), SITE(47870)); ({ const Value t77024[] = {made(SHAPE(674), {({ double t77025 = (num(X_41462) - 0.5); f4899(Value(t77025), o_41467, Value((G.LOW10_4638 - 0.1)), out10_41378, cache2_41383, sc_41376); }), Value(1.7), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.55), Value(key7_41464), f4899(Value((num(X_41462) - 1.2)), o_41467, Value(0.05), out10_41378, cache2_41383, sc_41376)})}; invoke(t77023, NM(2), SITE(47871), t77024, uint32_t(1)); }); });
}
}
return undefined;
}
// function 140596
Value w4963(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_41820 = c.fn->held_()[0]; const Value C7_41819 = c.fn->held_()[1]; const Value sd_41816 = c.fn->held_()[2]; const Value side8_41823 = c.fn->held_()[3]; const double z_41825 = num(c.fn->held_()[4]); const Value far8_41827 = c.fn->held_()[5]; const Value sc_41810 = c.fn->held_()[6]; const Value near15_41828 = c.fn->held_()[7]; const Value at19_41813 = c.fn->held_()[8];  Value p_41831 = c[0]; Value i_41832 = c[1]; 
Value X_41833 = get(p_41831, NM(103), SITE(48159)); double q2_41834 = ({ Value t77442 = element(on14_41820, i_41832); (num(t77442) * num(({ const Value t77440 = C7_41819; ({ const Value t77441[] = {sd_41816, (less(side8_41823, Value(0.0), 0) ? X_41833 : add(X_41833, Value(40000.0))), Value(z_41825)}; invoke(t77440, NM(87), SITE(48160), t77441, uint32_t(3)); }); }))); });
if (truthy(({ const bool t77443 = (q2_41834 < 0.02); t77443 ? Value(t77443) : get(p_41831, NM(1793), SITE(48161)); }))) {
return null;
}
Value e_41835 = (less(side8_41823, Value(0.0), 0) ? get(p_41831, NM(1784), SITE(48162)) : get(p_41831, NM(1785), SITE(48163))); Value o_41836 = add(e_41835, far8_41827);
if (({ double t77445 = std::fabs(num(({ const Value t77444[] = {p_41831, Value((num(side8_41823) * num(o_41836)))}; call(G.bow2_4151, undefined, t77444, uint32_t(2)); }))); (t77445 < (num(o_41836) * 0.7)); })) {
return null;
}
double deep4_41837 = ({ double t77448 = (q2_41834 * num(element(get(C7_41819, NM(64), SITE(48164)), z_41825))); (t77448 * (0.72 + (0.5 * num(({ const Value t77446[] = {add(sd_41816, get(C7_41819, NM(221), SITE(48165))), add(Value(1610.0), ({ const Value t77447[] = {Value(z_41825)}; call(G.rowOf2_4165, undefined, t77447, uint32_t(1)); })), Value((num(X_41833) / ((z_41825 * 0.09) + 20.0)))}; call(G.noise_269, undefined, t77446, uint32_t(3)); }))))); }); Value h1_41838 = ({ const Value t77449 = sc_41810; ({ const Value t77450[] = {p_41831, side8_41823, add(e_41835, far8_41827), X_41833}; invoke(t77449, NM(1264), SITE(48166), t77450, uint32_t(4)); }); }); Value h0_41839 = ({ const Value t77451 = sc_41810; ({ const Value t77452[] = {p_41831, side8_41823, add(e_41835, near15_41828), X_41833}; invoke(t77451, NM(1264), SITE(48167), t77452, uint32_t(4)); }); }); double rise_41840 = (num(h1_41838) - num(h0_41839));
if ((rise_41840 < 12.0)) {
return null;
}
Value u_41841 = ({ const Value t77453[] = {Value(((deep4_41837 / rise_41840) + ((0.05 * q2_41834) * num(add(Value(1.0), ({ const Value t77454[] = {add(sd_41816, get(C7_41819, NM(221), SITE(48168))), Value(1618.0), Value((num(X_41833) / ((z_41825 * 0.05) + 14.0)))}; call(G.noise_269, undefined, t77454, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_264, undefined, t77453, uint32_t(3)); }); Value d_41842 = ({ const Value t77455[] = {far8_41827, near15_41828, u_41841}; call(G.mix3_265, undefined, t77455, uint32_t(3)); }); double foot8_41843 = (num(h1_41838) - (rise_41840 * num(u_41841)));
double h22_41844 = (num(h1_41838) - (1.5 * num(u_41841))); double H7_41845 = ((h22_41844 - foot8_41843) + 2.0); Value n3_41846 = get(C7_41819, NM(588), SITE(48169)); Value e__41847 = Value(array()); Value o2_41848 = Value(array());
{ double j_41849 = 0.0;
for (; less(Value(j_41849), n3_41846, 0); (j_41849 = (j_41849 + 1.0))) {
{
double y02_41851 = ((foot8_41843 - 2.0) + (H7_41845 * f4964(j_41849, n3_41846, sd_41816, C7_41819, X_41833, z_41825))); double y12_41852 = ((foot8_41843 - 2.0) + (H7_41845 * f4964((j_41849 + 1.0), n3_41846, sd_41816, C7_41819, X_41833, z_41825))); double o__41854 = (num(d_41842) - f4965(j_41849, H7_41845, n3_41846, sd_41816, C7_41819, X_41833, z_41825));
(void)({ const Value t77457 = o2_41848; ({ const Value t77458[] = {Value(o__41854), Value((o__41854 + Jmin(3.0, (H7_41845 * 0.03))))}; invoke(t77457, NM(2), SITE(48170), t77458, uint32_t(2)); }); });
(void)({ const Value t77459 = e__41847; ({ const Value t77460[] = {({ const Value t77461[] = {p_41831, Value((num(side8_41823) * num(add(e_41835, Value(o__41854))))), Value(y02_41851)}; call(at19_41813, undefined, t77461, uint32_t(3)); }), ({ const Value t77462[] = {p_41831, Value((num(side8_41823) * num(add(add(e_41835, Value(o__41854)), Value(Jmin(3.0, (H7_41845 * 0.03))))))), Value((({ double t77463 = j_41849; (t77463 == (num(n3_41846) - 1.0)); }) ? h22_41844 : y12_41852))}; call(at19_41813, undefined, t77462, uint32_t(3)); })}; invoke(t77459, NM(2), SITE(48171), t77460, uint32_t(2)); }); });
}
} }
return made(SHAPE(738), {X_41833, Value(h22_41844), Value((foot8_41843 - 2.0)), e__41847, o2_41848, ({ const Value t77464[] = {p_41831, Value((num(side8_41823) * num(o_41836))), add(h1_41838, Value(0.4))}; call(at19_41813, undefined, t77464, uint32_t(3)); }), Value(q2_41834)});
}
// X 140615
double f4966(double i2_41872, double s0_41817, Value l_41829, Value P15_41812) { 
return ({ Value t77468 = add(Value(s0_41817), get(element(l_41829, i2_41872), NM(103), SITE(48174))); (num(t77468) - num(get(element(P15_41812, 0.0), NM(103), SITE(48175)))); });
}
// function 143979
Value w5041(const Call& c) { (void)c;     Value v_42287 = c[0]; 
return Value((-num(v_42287)));
}
// function 144095
Value w5068(const Call& c) { Globals& G = *now_; (void)c;   const double k_42402 = num(c.fn->held_()[0]); const double kS_42399 = num(c.fn->held_()[1]); const double S44_42398 = num(c.fn->held_()[2]);  Value __42412 = c[0]; Value x_42413 = c[1]; 
return ({ const Value t78178[] = {Value(std::floor(((3.0 + ((num(x_42413) - 3.5) / k_42402)) * kS_42399))), Value(0.0), Value((S44_42398 - 1.0))}; call(G.clamp4_264, undefined, t78178, uint32_t(3)); });
}
// leaf4 144792
Value f5205(Value z_43174, double x02_43175, double x12_43176, double y02_43177, Value y12_43178, Value r4_43179, Value put7_42517, double tw_42479, double kE_42481, double S44_42469, double sideY_42478, double th2_42480, double TT_42471, Value V5_42516, Value len3_42475) { 
Value q2_43180 = listed({listed({Value(x02_43175), Value(y02_43177), z_43174}), listed({Value(x12_43176), Value(y02_43177), z_43174}), listed({Value(x12_43176), y12_43178, z_43174}), listed({Value(x02_43175), y12_43178, z_43174})});
for (Walk t79712(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79712.next();) { Value i_43181 = t79712.now();
(void)({ Value t79714 = element(q2_43180, i_43181); Value t79715 = ({ Value t79713 = (truthy(r4_43179) ? Value((-num(element(element(q2_43180, i_43181), 0.0)))) : element(element(q2_43180, i_43181), 0.0)); f5111(t79713, element(element(q2_43180, i_43181), 1.0), r4_43179, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); }); double t79716 = (truthy(r4_43179) ? 2.0 : 1.0); f5112(t79714, t79715, Value(0.25), Value(t79716), listed({Value(0.0), Value(0.0), Value((truthy(r4_43179) ? 1.0 : (-1.0)))}), V5_42516, len3_42475); });
}
return undefined;
}
// V32 144956
Value f5232(Value p_43405, Value from4_43392) { 
return listed({element(p_43405, 2.0), element(p_43405, 1.0), Value((num(element(p_43405, 0.0)) - num(from4_43392)))});
}
Value w5232(const Call& c) { (void)c; const Value from4_43392 = c.fn->held_()[0]; return Value(f5232(c[0], from4_43392)); }
// function 144958
Value w5238(const Call& c) { (void)c;   const Value A3_43418 = c.fn->held_()[0];  Value v_43425 = c[0]; Value i_43426 = c[1]; 
return Value((num(v_43425) - num(element(element(A3_43418, 0.0), i_43426))));
}
// lamps4 145027
Value f5257(Value l_43505, double dir_43506, Value V5_42516, Value len3_42475, Value E2_42460) { 
return ({ const Value t79864 = l_43505; ({ const Value t79865[] = {Value(function(w5258, "", 1, {Value(dir_43506), V5_42516, len3_42475, E2_42460}, 2))}; invoke(t79864, NM(16), SITE(49468), t79865, uint32_t(1)); }); });
}
// function 145872
Value w5286(const Call& c) { (void)c;   const Value top3_43605 = c.fn->held_()[0]; const Value c2_43623 = c.fn->held_()[1];  Value i_43624 = c[0]; 
return (less(i_43624, lengthOf(top3_43605, SITE(49595)), 0) ? c2_43623 : lengthOf(top3_43605, SITE(49594)));
}
// blow3 148490
Value f5341(Value d_44095, Box* at19_44050, Value R6_44037, double F6_44045, Value X_44048, Value G22_44044, Value x_44035, Value Y_44049, double hand7_44040, double off3_44047, double h4_44046) { 
{ for (; (({ Value t81065 = at19_44050->v; less(t81065, lengthOf(get(R6_44037, NM(899), SITE(50370)), SITE(50371)), 0); }) && less(get(({ Value t81066 = get(R6_44037, NM(899), SITE(50372)); element(t81066, at19_44050->v); }), NM(550), SITE(50373)), d_44095, 1)); (at19_44050->v = Value((num(at19_44050->v) + 1.0)))) {
{
Value q2_44096 = ({ Value t81067 = get(R6_44037, NM(899), SITE(50374)); element(t81067, at19_44050->v); }); double k_44097 = (F6_44045 / num(get(q2_44096, NM(550), SITE(50375)))); double r4_44098 = ((num(get(q2_44096, NM(61), SITE(50376))) * 1.25) * k_44097); Value cx_44099 = ({ Value t81068 = get(q2_44096, NM(7), SITE(50377)); f5336(t81068, get(q2_44096, NM(550), SITE(50378)), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047); });
if ((({ Value t81070 = add(cx_44099, Value(r4_44098)); less(t81070, Value(({ Value t81069 = get(G22_44044, NM(7), SITE(50379)); (num(t81069) - (num(get(G22_44044, NM(4), SITE(50380))) * 1.4)); })), 0); }) || ({ double t81072 = (num(cx_44099) - r4_44098); less(Value(t81072), ({ Value t81071 = get(G22_44044, NM(7), SITE(50381)); add(t81071, Value((num(get(G22_44044, NM(4), SITE(50382))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t81073 = x_44035; invoke(t81073, NM(35), SITE(50383), nullptr, uint32_t(0)); });
(void)({ const Value t81074 = x_44035; ({ const Value t81075[] = {Value(0.05), Value(0.05)}; invoke(t81074, NM(188), SITE(50384), t81075, uint32_t(2)); }); });
(void)({ double t81077 = (num(cx_44099) * 20.0); double t81078 = (num(({ Value t81076 = f5337(get(q2_44096, NM(550), SITE(50385)), G22_44044, F6_44045, R6_44037, h4_44046); add(t81076, Value((num(get(q2_44096, NM(140), SITE(50386))) * k_44097))); })) * 20.0); Value t81079 = get(q2_44096, NM(186), SITE(50387)); Value t81080 = get(q2_44096, NM(60), SITE(50388)); f425(x_44035, Value(t81077), Value(t81078), (r4_44098 * 20.0), t81079, t81080, get(q2_44096, NM(126), SITE(50389))); });
(void)({ const Value t81081 = x_44035; invoke(t81081, NM(40), SITE(50390), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pane9 154427
Value w5376(const Call& c) { Globals& G = *now_; (void)c;     Value x_44446 = c[0]; Value w_44447 = c[1]; const Value t81782 = c[2]; needObject(t81782); Value k_44448 = get(t81782, NM(152), SITE(50805)); Value cx_44449 = get(t81782, NM(331), SITE(50806)); Value cy_44450 = get(t81782, NM(330), SITE(50807)); Value dark5_44451 = get(t81782, NM(65), SITE(50808)); Value side8_44452 = get(t81782, NM(271), SITE(50809)); 
Value u_44453 = get(w_44447, NM(174), SITE(50810)); Value h4_44454 = get(w_44447, NM(203), SITE(50811));
if ((less(h4_44454, Value(0.28), 0) || !equal(get(w_44447, NM(83), SITE(50812)), TX(2787)))) {
return undefined;
}
Value s2_44455 = get(w_44447, NM(492), SITE(50813)); Value g_44456 = ({ const Value t81783[] = {Value(((num(u_44453) - 0.02) / 0.16))}; call(G.ease11_5090, undefined, t81783, uint32_t(1)); }); Value stars3_44457 = ({ Arr* t81784 = array(3); t81784->push(listed({Value(({ double t81785 = (num(side8_44452) * 26.0); (t81785 + (num(element(s2_44455, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_44455, 1.0)) * 5.0))), Value(1.0)})); spread(t81784, (less(h4_44454, Value(0.5), 1) ? listed({listed({Value(({ double t81786 = ((-num(side8_44452)) * 20.0); (t81786 + (num(element(s2_44455, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_44455, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t81784, (less(h4_44454, Value(0.8), 1) ? listed({listed({Value((num(element(s2_44455, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t81784}; }); Value pale2_44458 = ({ const Value t81787[] = {Value(225.0), Value(120.0), dark5_44451}; call(G.mix13_5089, undefined, t81787, uint32_t(3)); });
if (less(g_44456, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t81788 = TX(225); set(x_44446, NM(325), t81788, SITE(50814)); t81788; });
(void)({ const Value t81789 = stars3_44457; ({ const Value t81790[] = {Value(function(w5378, "", 2, {h4_44454, g_44456, s2_44455, pale2_44458, x_44446, k_44448, cx_44449, cy_44450}, 2))}; invoke(t81789, NM(21), SITE(50815), t81790, uint32_t(1)); }); });
if ((less(h4_44454, Value(0.45), 1) && less(u_44453, Value(1.6), 0))) {
{
(void)({ const Value t81791 = glue({TX(218), pale2_44458, TX(1), add(pale2_44458, Value(8.0)), TX(1), add(pale2_44458, Value(12.0)), TX(2788)}); set(x_44446, NM(27), t81791, SITE(50816)); t81791; });
{ double i_44487 = 0.0;
for (; (i_44487 < 34.0); (i_44487 = (i_44487 + 1.0))) {
{
double t_44488 = ({ double t81794 = (num(u_44453) - 0.05); (t81794 - (0.05 * num(({ const Value t81793[] = {Value((i_44487 + 60.0))}; call(G.rand_5094, undefined, t81793, uint32_t(1)); })))); }); const Value t81796 = listOf(element(stars3_44457, ({ double t81795 = i_44487; Jmod(t81795, num(lengthOf(stars3_44457, SITE(50817)))); }))); Value a2_44489 = element(t81796, 0.0); Value b_44490 = element(t81796, 1.0);
if ((t_44488 < 0.0)) {
continue;
}
Value X_44491 = ({ Value t81799 = add(a2_44489, Value(((num(({ const Value t81797[] = {Value(i_44487)}; call(G.rand_5094, undefined, t81797, uint32_t(1)); })) - 0.5) * 26.0))); add(t81799, Value((((num(({ const Value t81798[] = {Value((i_44487 + 9.0))}; call(G.rand_5094, undefined, t81798, uint32_t(1)); })) - 0.5) * 90.0) * t_44488))); }); double Y_44492 = (num(({ Value t81802 = add(b_44490, Value(((num(({ const Value t81800[] = {Value((i_44487 + 5.0))}; call(G.rand_5094, undefined, t81800, uint32_t(1)); })) - 0.3) * 14.0))); add(t81802, Value(((20.0 + (60.0 * num(({ const Value t81801[] = {Value((i_44487 + 12.0))}; call(G.rand_5094, undefined, t81801, uint32_t(1)); })))) * t_44488))); })) - ((320.0 * t_44488) * t_44488)); double r4_44493 = ((0.22 + (0.5 * num(({ const Value t81803[] = {Value((i_44487 + 20.0))}; call(G.rand_5094, undefined, t81803, uint32_t(1)); })))) * (1.0 + (1.6 * t_44488))); double q2_44494 = ({ double t81805 = i_44487; (t81805 + (t_44488 * (8.0 + (20.0 * num(({ const Value t81804[] = {Value((i_44487 + 30.0))}; call(G.rand_5094, undefined, t81804, uint32_t(1)); })))))); });
if ((Y_44492 < (-60.0))) {
continue;
}
const Value t81806 = listOf(f5377(X_44491, Value(Y_44492), cx_44449, k_44448, cy_44450)); Value c2_44495 = element(t81806, 0.0); Value d_44496 = element(t81806, 1.0);
(void)({ const Value t81807 = x_44446; invoke(t81807, NM(119), SITE(50818), nullptr, uint32_t(0)); });
{ double n3_44497 = 0.0;
for (; (n3_44497 < 3.0); (n3_44497 = (n3_44497 + 1.0))) {
(void)({ const Value t81809 = x_44446; const Value t81810 = element(t81809, (truthy(n3_44497) ? TX(257) : TX(258))); ({ const Value t81811[] = {add(c2_44495, Value(((std::cos((q2_44494 + (n3_44497 * 2.1))) * r4_44493) * num(k_44448)))), add(d_44496, Value(({ double t81812 = ((std::sin((q2_44494 + (n3_44497 * 2.1))) * r4_44493) * num(k_44448)); (t81812 * (truthy(n3_44497) ? 1.0 : 0.6)); })))}; call(t81810, t81809, t81811, uint32_t(2)); }); });
} }
(void)({ const Value t81813 = x_44446; invoke(t81813, NM(277), SITE(50819), nullptr, uint32_t(0)); });
(void)({ const Value t81814 = x_44446; invoke(t81814, NM(204), SITE(50820), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 156229
Value w5418(const Call& c) { (void)c;   const double d_44657 = num(c.fn->held_()[0]);  Value p_44659 = c[0]; 
return Value(less(p_44659, Value(d_44657), 3));
}
// wall5 156606
Value f5442(Value o_44857, Value track3_44858, Value damage_44859, double round14_44860) { Globals& G = *now_; 
if (!truthy(track3_44858)) {
return undefined;
}
double x_44861 = ({ Value t82565 = get(o_44857, NM(103), SITE(51336)); (num(t82565) - num(get(track3_44858, NM(486), SITE(51337)))); }); Value k_44862 = ({ const Value t82566 = track3_44858; ({ const Value t82567[] = {Value(x_44861)}; invoke(t82566, NM(152), SITE(51338), t82567, uint32_t(1)); }); }); Value h4_44863 = ({ const Value t82568[] = {o_44857}; call(G.halfWide_5194, undefined, t82568, uint32_t(1)); });
(void)({ const Value t82569 = add(element(get(track3_44858, NM(2048), SITE(51339)), k_44862), h4_44863); set(o_44857, NM(2046), t82569, SITE(51340)); t82569; });
(void)({ const double t82570 = (num(element(get(track3_44858, NM(2049), SITE(51341)), k_44862)) - num(h4_44863)); set(o_44857, NM(2045), Value(t82570), SITE(51342)); t82570; });
if (truthy(get(o_44857, NM(1062), SITE(51343)))) {
return undefined;
}
bool low9_44864 = ({ Value t82571 = get(o_44857, NM(8), SITE(51344)); less(t82571, get(o_44857, NM(2046), SITE(51345)), 0); }); bool high4_44865 = ({ Value t82572 = get(o_44857, NM(8), SITE(51346)); less(t82572, get(o_44857, NM(2045), SITE(51347)), 1); });
if ((!low9_44864 && !high4_44865)) {
return undefined;
}
(void)({ const Value t82573 = (low9_44864 ? get(o_44857, NM(2046), SITE(51348)) : get(o_44857, NM(2045), SITE(51349))); set(o_44857, NM(8), t82573, SITE(51350)); t82573; });
Value u_44866 = (low9_44864 ? Value((-num(get(o_44857, NM(850), SITE(51351))))) : get(o_44857, NM(850), SITE(51352)));
if ((less(u_44866, Value(0.0), 1) && !truthy(round14_44860))) {
{
if (less(u_44866, Value(G.FREE2_5201), 3)) {
(void)f5434(o_44857, G.WALL6_5197, u_44866, damage_44859);
}
(void)({ const double t82576 = Jmax(0.0, ({ Value t82575 = get(o_44857, NM(296), SITE(51353)); (num(t82575) - ({ Value t82574 = get(o_44857, NM(296), SITE(51354)); Jmin(num(t82574), (0.5 * num(u_44866))); })); })); set(o_44857, NM(296), Value(t82576), SITE(51355)); t82576; });
(void)({ const double t82577 = ((low9_44864 ? 1.0 : (-1.0)) * Jmin(1.0, (0.2 * num(u_44866)))); set(o_44857, NM(850), Value(t82577), SITE(51356)); t82577; });
}
} else {
if (less(u_44866, Value(0.0), 1)) {
(void)({ const double t82578 = 0.0; set(o_44857, NM(850), Value(t82578), SITE(51357)); t82578; });
}
}
return undefined;
}
// verdict 158122
Value f5451(Value won_44965, Value why_44966, Value margin_44967, Value who3_44968) { Globals& G = *now_; 
Value s2_44969 = ({ const Value t82735 = margin_44967; ({ const Value t82736[] = {Value(3.0)}; invoke(t82735, NM(437), SITE(51489), t82736, uint32_t(1)); }); });
if (equal(why_44966, Value(G.LINE3_5296))) {
return listed({(equal(won_44965, Value(0.0)) ? glue({TX(2879), s2_44969, TX(2837)}) : glue({who3_44968, TX(2880), s2_44969, TX(2837)})), TX(2)});
}
if (equal(why_44966, Value(G.RED20_5297))) {
return (equal(won_44965, Value(0.0)) ? listed({TX(2881), glue({TX(2882), who3_44968, TX(2883)})}) : listed({TX(2884), glue({who3_44968, TX(2885)})}));
}
if (equal(why_44966, Value(G.BOTHRED_5298))) {
return listed({(equal(won_44965, Value(0.0)) ? TX(2881) : glue({who3_44968, TX(2886)})), TX(2887)});
}
if (equal(why_44966, Value(G.BROKE_5299))) {
return (equal(won_44965, Value(0.0)) ? listed({TX(2881), glue({who3_44968, TX(2888)})}) : (equal(won_44965, Value(1.0)) ? listed({glue({who3_44968, TX(2886)}), TX(2889)}) : listed({TX(2890), TX(2)})));
}
return listed({TX(2891), TX(2)});
}
// engine 170729
Value w5620(const Call& c) { (void)c;   const Value free4_45517 = c.fn->held_()[0]; Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45488 = c.fn->held_()[2]; Box* ready7_45493 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening3_45487 = c.fn->held_()[4]; Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_45520 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_45503 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_45486 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay3_45485 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45495 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_45519 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_45494 = c.fn->held_()[13]; Box* pick7_45496 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_45511 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_45778 = c[0]; Value id_45779 = c[1]; Value k_45780 = c[2]; Value from4_45781 = c[3]; 
(void)({ const Value t84338[] = {s2_45778}; call(free4_45517, undefined, t84338, uint32_t(1)); });
Value c2_45782 = ({ const Value t84339[] = {s2_45778, id_45779}; call(own9_45492->v, undefined, t84339, uint32_t(2)); }); Value q2_45783 = f5617(s2_45778, c2_45782, k_45780, need3_45488, stamp3_45491); const Value t84342 = listOf(({ const Value t84340 = Value(toStr(from4_45781)); ({ const Value t84341[] = {TX(115)}; invoke(t84340, NM(20), SITE(53048), t84341, uint32_t(1)); }); })); Value w_45784 = element(t84342, 0.0); Value donor_45785 = element(t84342, 1.0); Value f3_45786 = element(get(q2_45783, NM(123), SITE(53049)), w_45784);
(void)({ const Value t84343[] = {f3_45786, TX(3187)}; call(need3_45488, undefined, t84343, uint32_t(2)); });
(void)({ const Value t84344[] = {Value(less(lengthOf(f5591(s2_45778), SITE(53050)), Value(2.0), 0)), TX(3188)}; call(need3_45488, undefined, t84344, uint32_t(2)); });
Value e_45787 = made(SHAPE(864), {Value(({ const Value t84345 = s2_45778; const double t84347 = num(get(t84345, NM(80), SITE(53051))); const double t84348 = (t84347 + 1.0); set(t84345, NM(80), Value(t84348), SITE(53052)); t84347; })), k_45780, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_45784, TX(195))) {
{
Value d_45788 = ({ const Value t84349[] = {s2_45778, donor_45785}; call(own9_45492->v, undefined, t84349, uint32_t(2)); });
(void)({ const Value t84350[] = {({ const Value t84361 = ({ const Value t84356 = ({ const Value t84355 = ({ const Value t84353 = ({ const Value t84351 = f5595(s2_45778, d_45788, stamp3_45491); !truthy(t84351) ? t84351 : Value(!equal(d_45788, c2_45782)); }); !truthy(t84353) ? t84353 : Value(({ Value t84352 = get(d_45788, NM(495), SITE(53053)); equal(t84352, get(q2_45783, NM(2000), SITE(53054))); })); }); !truthy(t84355) ? t84355 : ({ const Value t84354[] = {s2_45778, d_45788}; call(ready7_45493->v, undefined, t84354, uint32_t(2)); }); }); !truthy(t84356) ? t84356 : Value(!truthy(get(d_45788, NM(2174), SITE(53055)))); }); !truthy(t84361) ? t84361 : Value(({ Value t84360 = ({ Value t84358; t84358 = ({ const Value t84359 = get(s2_45778, NM(2175), SITE(53056)); if (t84359.none()) goto L84357; get(t84359, NM(220), SITE(53057)); }); L84357: t84358; }); !equal(t84360, get(d_45788, NM(80), SITE(53058))); })); }), TX(3189)}; call(need3_45488, undefined, t84350, uint32_t(2)); });
(void)({ const Value t84362[] = {s2_45778}; call(evening3_45487, undefined, t84362, uint32_t(1)); });
Value mine7_45789 = Value(function(w5621, "mine7", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 2));
(void)({ const Value t84363 = global(NM(50), SITE(53059)); ({ const Value t84364[] = {e_45787, made(SHAPE(865), {Value(Jround(num(get(d_45788, NM(2000), SITE(53060))))), Value(Jround(num(get(d_45788, NM(2139), SITE(53061))))), get(d_45788, NM(1620), SITE(53062)), get(d_45788, NM(2138), SITE(53063)), ({ const Value t84365 = get(d_45788, NM(2132), SITE(53064)); ({ const Value t84366[] = {mine7_45789}; invoke(t84365, NM(70), SITE(53065), t84366, uint32_t(1)); }); }), Value(1.0)})}; invoke(t84363, NM(55), SITE(53066), t84364, uint32_t(2)); }); });
(void)({ const Value t84369 = ({ const Value t84367 = get(d_45788, NM(2132), SITE(53067)); ({ const Value t84368[] = {Value(function(w5622, "", 1, {mine7_45789, Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 2))}; invoke(t84367, NM(70), SITE(53068), t84368, uint32_t(1)); }); }); set(d_45788, NM(2132), t84369, SITE(53069)); t84369; });
(void)({ const Value t84370 = global(NM(50), SITE(53070)); ({ const Value t84371[] = {d_45788, made(SHAPE(866), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t84370, NM(55), SITE(53071), t84371, uint32_t(2)); }); });
(void)({ const Value t84374 = ({ const Value t84372 = get(s2_45778, NM(2151), SITE(53072)); ({ const Value t84373[] = {Value(function(w5623, "", 1, {d_45788}, 2))}; invoke(t84372, NM(70), SITE(53073), t84373, uint32_t(1)); }); }); set(s2_45778, NM(2151), t84374, SITE(53074)); t84374; });
(void)({ const Value t84375[] = {s2_45778, TX(3154), get(d_45788, NM(495), SITE(53075)), TX(3190), listed({TX(1563)}), Value(3.0)}; call(show4_45520->v, undefined, t84375, uint32_t(6)); });
(void)({ const Value t84376[] = {s2_45778, glue({TX(3191), ({ const Value t84377[] = {get(d_45788, NM(495), SITE(53076))}; call(the2_45503->v, undefined, t84377, uint32_t(1)); }), TX(3192)})}; call(note2_45484->v, undefined, t84376, uint32_t(2)); });
}
} else {
{
(void)({ const Value t84378[] = {s2_45778, get(f3_45786, NM(743), SITE(53077))}; call(cash3_45486->v, undefined, t84378, uint32_t(2)); });
(void)({ const Value t84379[] = {s2_45778, Value((-num(get(f3_45786, NM(743), SITE(53078))))), TX(3193)}; call(pay3_45485->v, undefined, t84379, uint32_t(3)); });
const Value t84380 = listOf(get(f3_45786, NM(2135), SITE(53079))); Value l_45793 = element(t84380, 0.0); Value h4_45794 = element(t84380, 1.0);
(void)({ const double t84382 = Jround(num(({ const Value t84381[] = {s2_45778, l_45793, h4_45794}; call(between6_45495->v, undefined, t84381, uint32_t(3)); }))); set(e_45787, NM(2135), Value(t84382), SITE(53080)); t84382; });
if (truthy(get(f3_45786, NM(2189), SITE(53081)))) {
(void)({ const double t84383 = 0.0; set(e_45787, NM(1620), Value(t84383), SITE(53082)); t84383; });
} else {
{
(void)({ const double t84384 = 1.0; set(e_45787, NM(687), Value(t84384), SITE(53083)); t84384; });
(void)({ const double t84386 = Jround(num(({ const Value t84385[] = {s2_45778, Value(35.0), Value(90.0)}; call(between6_45495->v, undefined, t84385, uint32_t(3)); }))); set(e_45787, NM(2136), Value(t84386), SITE(53084)); t84386; });
Value can5_45795 = ({ const Value t84388 = ({ const Value t84387[] = {get(q2_45783, NM(1136), SITE(53085))}; call(canHave2_45519->v, undefined, t84387, uint32_t(1)); }); ({ const Value t84389[] = {Value(function(w5624, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 2))}; invoke(t84388, NM(70), SITE(53086), t84389, uint32_t(1)); }); });
if (truthy(({ const Value t84390[] = {s2_45778, Value(0.4)}; call(hit3_45494, undefined, t84390, uint32_t(2)); }))) {
(void)({ const Value t84391 = get(e_45787, NM(2132), SITE(53087)); ({ const Value t84392[] = {made(SHAPE(836), {({ const Value t84393[] = {s2_45778, can5_45795}; call(pick7_45496->v, undefined, t84393, uint32_t(2)); }), Value(false)})}; invoke(t84391, NM(2), SITE(53088), t84392, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84394[] = {s2_45778, (truthy(get(f3_45786, NM(2189), SITE(53093))) ? glue({({ const Value t84395[] = {get(q2_45783, NM(466), SITE(53089))}; call(cap5_45509->v, undefined, t84395, uint32_t(1)); }), TX(3194), ({ const Value t84396[] = {get(f3_45786, NM(743), SITE(53090))}; call(money2_45511->v, undefined, t84396, uint32_t(1)); }), TX(3195)}) : glue({({ const Value t84397[] = {get(q2_45783, NM(466), SITE(53091))}; call(cap5_45509->v, undefined, t84397, uint32_t(1)); }), TX(3196), ({ const Value t84398[] = {get(f3_45786, NM(743), SITE(53092))}; call(money2_45511->v, undefined, t84398, uint32_t(1)); }), TX(3197)}))}; call(note2_45484->v, undefined, t84394, uint32_t(2)); });
}
}
(void)f5593(s2_45778, TX(3016), e_45787);
return undefined;
}
// rest 170829
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45517 = c.fn->held_()[0]; Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45488 = c.fn->held_()[2]; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45485 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_45542 = c.fn->held_()[6]; const Value hit3_45494 = c.fn->held_()[7]; Box* HANDS3_45480 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45520 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_45501 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_45511 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_45512 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_45503 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_45519 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_45539 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_45489 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_45521 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_45538 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_45820 = c[0]; Value id_45821 = c[1]; 
(void)({ const Value t84499[] = {s2_45820}; call(free4_45517, undefined, t84499, uint32_t(1)); });
Value c2_45822 = ({ const Value t84500[] = {s2_45820, id_45821}; call(own9_45492->v, undefined, t84500, uint32_t(2)); }); Value x_45823 = ({ const Value t84504 = ({ Value t84502; t84502 = ({ const Value t84503 = c2_45822; if (t84503.none()) goto L84501; get(t84503, NM(717), SITE(53185)); }); L84501: t84502; }); !truthy(t84504) ? t84504 : f5596(c2_45822); });
(void)({ const Value t84505[] = {({ const Value t84512 = ({ const Value t84508 = x_45823; !truthy(t84508) ? t84508 : Value(({ Value t84507 = get(c2_45822, NM(143), SITE(53186)); less(t84507, ({ const Value t84506[] = {s2_45820}; call(stamp3_45491->v, undefined, t84506, uint32_t(1)); }), 2); })); }); !truthy(t84512) ? t84512 : Value(!truthy(({ Value t84510; t84510 = ({ const Value t84511 = get(c2_45822, NM(2133), SITE(53187)); if (t84511.none()) goto L84509; get(t84511, NM(12), SITE(53188)); }); L84509: t84510; }))); }), TX(3085)}; call(need3_45488, undefined, t84505, uint32_t(2)); });
Value l_45824 = ({ const Value t84514 = get(({ Value t84513 = G.KITS_130; element(t84513, get(get(c2_45822, NM(717), SITE(53189)), NM(152), SITE(53190))); }), NM(869), SITE(53191)); ({ const Value t84515[] = {Value(function(w5633, "", 1, {c2_45822}, 2))}; invoke(t84514, NM(70), SITE(53192), t84515, uint32_t(1)); }); }); Value p_45825 = f5642(c2_45822, round53_45512, HANDS3_45480);
(void)({ const Value t84516[] = {s2_45820, get(p_45825, NM(743), SITE(53193))}; call(cash3_45486->v, undefined, t84516, uint32_t(2)); });
(void)({ const Value t84517[] = {s2_45820, Value((-num(get(p_45825, NM(743), SITE(53194))))), TX(3205)}; call(pay3_45485->v, undefined, t84517, uint32_t(3)); });
Value t_45826 = TX(2);
for (Walk t84518(l_45824); t84518.next();) { Value x2_45828 = t84518.now();
(void)(t_45826 = ({ Value t84520 = get(x2_45828, NM(80), SITE(53195)); f5547(s2_45820, c2_45822, t84520, ({ const Value t84519[] = {s2_45820, get(get(HANDS3_45480->v, NM(2192), SITE(53196)), NM(2187), SITE(53197))}; call(hit3_45494, undefined, t84519, uint32_t(2)); }), TX(3160), FAULTS2_45481, cap5_45509, the2_45503, canHave2_45519, bodily_45539, known5_45489, stamp3_45491, sponsorOffers2_45521, OWNED2_45538); }));
}
(void)({ const Value t84523 = ({ Value t84522 = ({ const Value t84521[] = {s2_45820}; call(stamp3_45491->v, undefined, t84521, uint32_t(1)); }); add(t84522, get(p_45825, NM(2177), SITE(53198))); }); set(c2_45822, NM(143), t84523, SITE(53199)); t84523; });
(void)({ const Value t84524 = listed({TX(3160), get(c2_45822, NM(143), SITE(53200))}); set(c2_45822, NM(81), t84524, SITE(53201)); t84524; });
(void)({ const Value t84525 = glue({TX(3207), t_45826}); set(c2_45822, NM(2098), t84525, SITE(53202)); t84525; });
(void)({ const Value t84526[] = {s2_45820, TX(3160), get(({ Value t84527 = G.KITS_130; element(t84527, get(get(c2_45822, NM(717), SITE(53203)), NM(152), SITE(53204))); }), NM(6), SITE(53205)), TX(3208), ({ const Value t84530 = ({ const Value t84528 = l_45824; ({ const Value t84529[] = {Value(function(w5634, "", 1, {}, 2))}; invoke(t84528, NM(206), SITE(53206), t84529, uint32_t(1)); }); }); ({ const Value t84531[] = {Value(0.0), Value(8.0)}; invoke(t84530, NM(74), SITE(53207), t84531, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_45520->v, undefined, t84526, uint32_t(7)); });
(void)({ const Value t84532[] = {s2_45820, glue({TX(3209), ({ const Value t84533[] = {get(({ Value t84534 = G.KITS_130; element(t84534, get(get(c2_45822, NM(717), SITE(53208)), NM(152), SITE(53209))); }), NM(6), SITE(53210))}; call(carName2_45501->v, undefined, t84533, uint32_t(1)); }), TX(3210), ({ const Value t84535[] = {get(p_45825, NM(743), SITE(53211))}; call(money2_45511->v, undefined, t84535, uint32_t(1)); }), TX(3038), get(p_45825, NM(2177), SITE(53212)), TX(3211)})}; call(note2_45484->v, undefined, t84532, uint32_t(2)); });
return undefined;
}
// function 172184
Value w5681(const Call& c) { (void)c;   const Value l_45968 = c.fn->held_()[0]; const Value x_45970 = c.fn->held_()[1];  Value k2_45978 = c[0]; 
return ({ const bool t84869 = !truthy(element(element(l_45968, k2_45978), 1.0)); t84869 ? Value(t84869) : ({ const Value t84866 = element(l_45968, k2_45978); const Value t84867 = element(t84866, Value(1.0)); ({ const Value t84868[] = {x_45970}; call(t84867, t84866, t84868, uint32_t(1)); }); }); });
}
// function 174597
Value w5879(const Call& c) { (void)c;     Value x_46674 = c[0]; 
return get(x_46674, NM(126), SITE(55520));
}
// seasonEnd 175280
Value f5941(Value s2_46933) { Globals& G = *now_; 
Value o_46934 = made(SHAPE(973), {get(s2_46933, NM(678), SITE(56747)), Value(array()), get(s2_46933, NM(2164), SITE(56748)), Value(array())});
for (Walk t88173(({ const Value t88174 = global(NM(50), SITE(56749)); ({ const Value t88175[] = {G.CLASSES_5756}; invoke(t88174, NM(112), SITE(56750), t88175, uint32_t(1)); }); })); t88173.next();) { Value c2_46936 = t88173.now();
{
Value l_46937 = f5783(s2_46933, c2_46936); Value k_46938 = ({ const Value t88176 = l_46937; ({ const Value t88177[] = {Value(function(w5942, "", 1, {}, 2))}; invoke(t88176, NM(711), SITE(56751), t88177, uint32_t(1)); }); });
if ((less(k_46938, Value(0.0), 3) && less(get(element(l_46937, k_46938), NM(2274), SITE(56752)), Value(16.0), 1))) {
{
(void)({ const Value t88178 = get(o_46934, NM(2380), SITE(56753)); ({ const Value t88179[] = {made(SHAPE(974), {c2_46936, lengthOf(({ const Value t88183 = ({ const Value t88180 = global(NM(50), SITE(56754)); ({ const Value t88181[] = {({ const Value t88182 = get(element(get(s2_46933, NM(2274), SITE(56755)), c2_46936), NM(2296), SITE(56756)); truthy(t88182) ? t88182 : Value(object()); })}; invoke(t88180, NM(1411), SITE(56757), t88181, uint32_t(1)); }); }); ({ const Value t88184[] = {global(NM(332), SITE(56758))}; invoke(t88183, NM(70), SITE(56759), t88184, uint32_t(1)); }); }), SITE(56760)), add(k_46938, Value(1.0)), get(element(l_46937, k_46938), NM(2274), SITE(56761)), get(element(l_46937, 0.0), NM(91), SITE(56762))})}; invoke(t88178, NM(2), SITE(56763), t88179, uint32_t(1)); }); });
if (equal(k_46938, Value(0.0))) {
{
(void)({ const Value t88185 = get(o_46934, NM(107), SITE(56764)); ({ const Value t88186[] = {c2_46936}; invoke(t88185, NM(2), SITE(56765), t88186, uint32_t(1)); }); });
(void)({ const Value t88187 = get(s2_46933, NM(2279), SITE(56766)); ({ const Value t88188[] = {made(SHAPE(975), {get(s2_46933, NM(678), SITE(56767)), c2_46936})}; invoke(t88187, NM(2), SITE(56768), t88188, uint32_t(1)); }); });
if (!equal(c2_46936, TX(3893))) {
(void)({ Value t88192 = ({ const Value t88190 = get(s2_46933, NM(2143), SITE(56772)); Value t88189 = get(t88190, NM(145), SITE(56770)); if (!truthy(t88189)) { t88189 = Value(object()); set(t88190, NM(145), t88189, SITE(56771)); } t88189; }); ({ const Value t88191 = get(s2_46933, NM(678), SITE(56769)); put(t88192, c2_46936, t88191); t88191; }); });
}
(void)({ const Value t88193[] = {s2_46933, Value(10.0)}; call(G.known3_5790, undefined, t88193, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5757, k_46938))) {
(void)({ const Value t88197 = ({ Value t88196 = ({ const Value t88194 = get(o_46934, NM(2382), SITE(56773)); truthy(t88194) ? t88194 : Value(0.0); }); add(t88196, f5768(s2_46933, Value(({ Value t88195 = get(element(G.CLASSES_5756, c2_46936), NM(107), SITE(56774)); (num(t88195) * num(element(G.FUND_5757, k_46938))); })), TX(3352), Value(false))); }); set(o_46934, NM(2382), t88197, SITE(56775)); t88197; });
}
}
}
}
}
(void)({ const Value t88201 = ({ const Value t88200 = ({ const Value t88198 = get(o_46934, NM(107), SITE(56776)); ({ const Value t88199[] = {TX(3893)}; invoke(t88198, NM(443), SITE(56777), t88199, uint32_t(1)); }); }); !truthy(t88200) ? t88200 : Value(!truthy(get(get(s2_46933, NM(2143), SITE(56778)), NM(1967), SITE(56779)))); }); set(o_46934, NM(2383), t88201, SITE(56780)); t88201; });
if (truthy(get(o_46934, NM(2383), SITE(56781)))) {
(void)({ Value t88203 = get(s2_46933, NM(2143), SITE(56783)); ({ const Value t88202 = get(s2_46933, NM(678), SITE(56782)); set(t88203, NM(1967), t88202, SITE(56784)); t88202; }); });
}
(void)({ const Value t88206 = (truthy(lengthOf(get(o_46934, NM(2380), SITE(56787)), SITE(56788))) ? ({ const Value t88204 = get(o_46934, NM(2380), SITE(56785)); ({ const Value t88205[] = {Value(function(w5943, "", 1, {}, 2))}; invoke(t88204, NM(16), SITE(56786), t88205, uint32_t(1)); }); }) : listed({TX(3894)})); set(o_46934, NM(210), t88206, SITE(56789)); t88206; });
Value main_46935 = ({ const Value t88207 = get(o_46934, NM(2380), SITE(56790)); ({ const Value t88208[] = {Value(function(w5944, "", 1, {}, 2))}; invoke(t88207, NM(70), SITE(56791), t88208, uint32_t(1)); }); });
for (Walk t88209((truthy(lengthOf(main_46935, SITE(56794))) ? main_46935 : ({ const Value t88210 = get(o_46934, NM(2380), SITE(56792)); ({ const Value t88211[] = {Value(0.0), Value(1.0)}; invoke(t88210, NM(74), SITE(56793), t88211, uint32_t(2)); }); }))); t88209.next();) { Value p_46942 = t88209.now();
(void)({ const Value t88212[] = {s2_46933, glue({TX(3895), (equal(get(p_46942, NM(1136), SITE(56801)), Value(1.0)) ? glue({get(({ Value t88213 = G.CLASSES_5756; element(t88213, get(p_46942, NM(2295), SITE(56795))); }), NM(91), SITE(56796)), TX(3896)}) : glue({({ const Value t88214[] = {({ const Value t88215[] = {get(p_46942, NM(1136), SITE(56797))}; call(G.nth_5941, undefined, t88215, uint32_t(1)); })}; call(G.cap3_5783, undefined, t88214, uint32_t(1)); }), TX(3787), get(({ Value t88216 = G.CLASSES_5756; element(t88216, get(p_46942, NM(2295), SITE(56798))); }), NM(91), SITE(56799)), TX(3038), get(p_46942, NM(177), SITE(56800)), TX(3897)}))}), (equal(get(p_46942, NM(1136), SITE(56802)), Value(1.0)) ? TX(3061) : TX(2))}; call(G.note_5786, undefined, t88212, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_46934, NM(2380), SITE(56803)), SITE(56804)))) {
(void)({ const Value t88217[] = {s2_46933, TX(3898)}; call(G.note_5786, undefined, t88217, uint32_t(2)); });
}
if (truthy(get(o_46934, NM(2383), SITE(56805)))) {
(void)({ const Value t88218[] = {s2_46933, TX(3899), TX(3061)}; call(G.note_5786, undefined, t88218, uint32_t(3)); });
}
if (f5945(s2_46933, o_46934)) {
(void)({ const Value t88219 = get(o_46934, NM(210), SITE(56806)); ({ const Value t88220[] = {glue({TX(3900), ({ const Value t88221[] = {Value(33.0)}; call(G.carName_5726, undefined, t88221, uint32_t(1)); }), TX(3901)})}; invoke(t88219, NM(2), SITE(56807), t88220, uint32_t(1)); }); });
}
(void)({ const Value t88222 = o_46934; set(s2_46933, NM(159), t88222, SITE(56808)); t88222; });
return undefined;
}
// function 177643
Value w6147(const Call& c) { (void)c;     Value q2_47627 = c[0]; 
return listed({get(q2_47627, NM(80), SITE(57997)), q2_47627});
}
// dim15 178127
Value f6183(Value c2_47749, Value d_47743) { Globals& G = *now_; 
return ({ const Value t90261[] = {({ const Value t90262 = c2_47749; ({ const Value t90263[] = {Value(function(w6184, "", 1, {d_47743}, 2))}; invoke(t90262, NM(16), SITE(58182), t90263, uint32_t(1)); }); })}; call(G.css10_6097, undefined, t90261, uint32_t(1)); });
}
// at 180731
Value w6355(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48301 = c.fn->held_()[0]; const Value r4_48300 = c.fn->held_()[1]; const Value y_48302 = c.fn->held_()[2]; const Value X_48299 = c.fn->held_()[3];  Value t_48304 = c[0]; 
Value u_48305 = ({ const Value t91972[] = {t_48304, Value(2.8), Value(3.9)}; call(G.S37_6195, undefined, t91972, uint32_t(3)); }); Value M7_48306 = listed({({ const Value t91973 = z_48301; ({ const Value t91974[] = {t_48304}; invoke(t91973, NM(81), SITE(59081), t91974, uint32_t(1)); }); }), ({ const Value t91975 = r4_48300; ({ const Value t91976[] = {t_48304}; invoke(t91975, NM(81), SITE(59082), t91976, uint32_t(1)); }); }), ({ const Value t91977 = y_48302; ({ const Value t91978[] = {t_48304}; invoke(t91977, NM(81), SITE(59083), t91978, uint32_t(1)); }); })});
if (truthy(({ const Value t91979[] = {t_48304, Value(2.7), Value(3.9)}; call(G.on7_6196, undefined, t91979, uint32_t(3)); }))) {
(void)({ Value t91982 = element(M7_48306, 1.0); Value t91983 = ({ const Value t91980[] = {add(X_48299, Value(0.5)), add(X_48299, Value(0.72)), u_48305}; call(G.mix24_6190, undefined, t91980, uint32_t(3)); }); Value t91984 = ({ const Value t91981[] = {Value(0.62), Value(0.9), u_48305}; call(G.mix24_6190, undefined, t91981, uint32_t(3)); }); f6109(t91982, t91983, t91984, made(SHAPE(1011), {Value(1.0)})); });
}
if ((less(t_48304, Value(3.9), 1) && less(t_48304, Value(12.9), 0))) {
(void)({ Value t91985 = element(M7_48306, 1.0); Value t91986 = add(X_48299, Value(0.74)); f6109(t91985, t91986, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48304, Value(13.0), 1)) {
{
(void)({ const Value t91987 = TX(1564); set(element(M7_48306, 1.0), NM(361), t91987, SITE(59084)); t91987; });
(void)({ const double t91988 = 0.0; set(element(M7_48306, 1.0), NM(174), Value(t91988), SITE(59085)); t91988; });
(void)({ const Value t91989 = TX(1442); set(element(M7_48306, 2.0), NM(361), t91989, SITE(59086)); t91989; });
}
}
return made(SHAPE(1042), {Value(1.0), M7_48306, listed({Value(function(w6356, "", 1, {X_48299}, 2))}), listed({Value(function(w6358, "", 1, {t_48304, X_48299, u_48305}, 2))})});
}
// shedBlown 180787
Value w6377(const Call& c) { Globals& G = *now_; (void)c;     const Value t92122 = c[0]; needObject(t92122); Value P15_48340 = get(t92122, NM(876), SITE(59142)); 
Value X_48341 = add(get(P15_48340, NM(186), SITE(59143)), Value(0.05)); Value r4_48342 = ({ const Value t92123[] = {TX(3051), add(X_48341, Value(1.15))}; construct(G.Way2_6036, t92123, uint32_t(2)); }); Value y_48343 = ({ const Value t92124[] = {TX(3154), Value((num(X_48341) - 2.3))}; construct(G.Way2_6036, t92124, uint32_t(2)); });
(void)({ const Value t92135 = ({ const Value t92133 = ({ const Value t92131 = ({ const Value t92129 = ({ const Value t92127 = ({ const Value t92125 = r4_48342; ({ const Value t92126[] = {Value((-1.0))}; invoke(t92125, NM(169), SITE(59144), t92126, uint32_t(1)); }); }); ({ const Value t92128[] = {TX(1209), Value(3.0)}; invoke(t92127, NM(1131), SITE(59145), t92128, uint32_t(2)); }); }); ({ const Value t92130[] = {TX(4243), Value(1.3), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92129, NM(1131), SITE(59146), t92130, uint32_t(3)); }); }); ({ const Value t92132[] = {TX(1375), Value(9.0)}; invoke(t92131, NM(1131), SITE(59147), t92132, uint32_t(2)); }); }); ({ const Value t92134[] = {TX(1237), Value(40.0)}; invoke(t92133, NM(1131), SITE(59148), t92134, uint32_t(2)); }); }); invoke(t92135, NM(101), SITE(59149), nullptr, uint32_t(0)); });
(void)({ const Value t92146 = ({ const Value t92144 = ({ const Value t92142 = ({ const Value t92140 = ({ const Value t92138 = ({ const Value t92136 = y_48343; ({ const Value t92137[] = {Value((num(X_48341) - 1.2)), Value(0.9)}; invoke(t92136, NM(1127), SITE(59150), t92137, uint32_t(2)); }); }); ({ const Value t92139[] = {Value(1.0)}; invoke(t92138, NM(169), SITE(59151), t92139, uint32_t(1)); }); }); ({ const Value t92141[] = {TX(500), Value(4.0)}; invoke(t92140, NM(1131), SITE(59152), t92141, uint32_t(2)); }); }); ({ const Value t92143[] = {TX(1234), Value(1.4)}; invoke(t92142, NM(1131), SITE(59153), t92143, uint32_t(2)); }); }); ({ const Value t92145[] = {TX(4669), Value(40.0)}; invoke(t92144, NM(1131), SITE(59154), t92145, uint32_t(2)); }); }); invoke(t92146, NM(101), SITE(59155), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6378, "view", 1, {X_48341}, 2)), listed({listed({Value(0.3), TX(3051), TX(4675)}), listed({Value(7.7), TX(3051), TX(4672)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6379, "at", 1, {r4_48342, y_48343, X_48341}, 0))});
}
// sink 180972
Value f6413(Value t_48464, double dead2_48459) { Globals& G = *now_; 
return ({ const Value t92355[] = {Value((-0.05)), Value(G.CHIN_6216), Value(Jpow(num(({ const Value t92356[] = {Value((((num(t_48464) - dead2_48459) + 0.2) / 1.1))}; call(G.clamp49_6191, undefined, t92356, uint32_t(1)); })), 2.0))}; call(G.mix24_6190, undefined, t92355, uint32_t(3)); });
}
// function 181031
Value w6432(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48503 = c.fn->held_()[0]; const Value X_48495 = c.fn->held_()[1];  Value p_48517 = c[0]; 
if (less(t_48503, Value(12.0), 1)) {
(void)({ const Value t92433[] = {p_48517, Value(((num(X_48495) - 0.3) - 0.27)), Value((less(t_48503, Value(14.4), 1) ? 1.12 : 1.32)), t_48503}; call(G.baked_6229, undefined, t92433, uint32_t(4)); });
}
return undefined;
}
// view 181038
Value w6435(const Call& c) { (void)c;   const Value P15_48520 = c.fn->held_()[0];  Value t_48528 = c[0]; 
return listed({add(get(P15_48520, NM(186), SITE(59364)), Value(0.3)), Value(1.15), Value(1.3)});
}
// at 181070
Value w6450(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48566 = c.fn->held_()[0]; const Value P15_48565 = c.fn->held_()[1]; const double t0_48568 = num(c.fn->held_()[2]); const Value d_48564 = c.fn->held_()[3]; const double x02_48569 = num(c.fn->held_()[4]);  Value t_48576 = c[0]; 
double dx_48577 = f6447(t_48576); Value m3_48578 = ({ Value t92497 = listed({listed({Value(0.0), get(G22_48566, NM(186), SITE(59406)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G22_48566, NM(186), SITE(59407))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G22_48566, NM(394), SITE(59408))) - 0.3)), TX(1382), made(SHAPE(1073), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G22_48566, NM(394), SITE(59409))) - 0.3)), TX(1442), made(SHAPE(1073), {Value(1.0), Value((-1.0))})})}); f6108(t_48576, TX(3154), t92497, Value(object())); }); Value h4_48579 = ({ Value t92498 = listed({listed({Value(0.0), add(get(P15_48565, NM(595), SITE(59410)), Value(0.5)), TX(500)}), listed({Value(4.6), add(get(P15_48565, NM(595), SITE(59411)), Value(0.5)), TX(500)}), listed({Value(7.6), add(get(G22_48566, NM(166), SITE(59412)), Value(0.5)), TX(1209)})}); f6108(t_48576, TX(4644), t92498, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1074), {made(SHAPE(1075), {Value(dx_48577), Value(less(t_48576, Value(5.0), 0)), Value((dx_48577 / num(get(get(G22_48566, NM(149), SITE(59413)), NM(61), SITE(59414))))), Value((dx_48577 / num(get(get(G22_48566, NM(149), SITE(59415)), NM(61), SITE(59416))))), Value(0.0), Value(true), ({ const Value t92499[] = {Value(0.035), Value(G.UP_6219), ({ const Value t92500[] = {t_48576, Value(t0_48568), Value((t0_48568 + 0.25))}; call(G.S37_6195, undefined, t92500, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92499, uint32_t(3)); }), Value((less(t_48576, Value(t0_48568), 0) ? (0.012 * std::sin((num(t_48576) * 40.0))) : 0.0))}), ({ const Value t92501 = listed({(truthy(get(m3_48578, NM(1135), SITE(59417))) ? null : m3_48578), h4_48579}); ({ const Value t92502[] = {global(NM(332), SITE(59418))}; invoke(t92501, NM(70), SITE(59419), t92502, uint32_t(1)); }); }), (less(t_48576, Value(t0_48568), 0) ? listed({({ const Value t92503[] = {d_48564, G22_48566, Value(0.035), Value(dx_48577), Value(0.0), made(SHAPE(1071), {Value(1.0), t_48576})}; call(G.ghost_6220, undefined, t92503, uint32_t(6)); })}) : listed({({ const Value t92504[] = {d_48564, G22_48566, Value(G.UP_6219), Value(dx_48577), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6220, undefined, t92504, uint32_t(6)); })})), (less(t_48576, Value(t0_48568), 0) ? Value(array()) : listed({Value(function(w6451, "", 1, {t_48576, Value(t0_48568), Value(x02_48569), G22_48566}, 2))})), Value(function(w6453, "fx", 2, {t_48576, Value(t0_48568), Value(x02_48569), G22_48566}, 2))});
}
// function 181601
Value w6574(const Call& c) { (void)c;   const Value c2_49009 = c.fn->held_()[0];  Value p2_49036 = c[0]; 
(void)({ const Value t93378 = p2_49036; ({ const Value t93379[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_49009, NM(425), SITE(59987)), TX(3160)) ? TX(1864) : TX(4147))}; invoke(t93378, NM(124), SITE(59988), t93379, uint32_t(2)); }); });
(void)({ const Value t93380 = p2_49036; ({ const Value t93381[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2710)}; invoke(t93380, NM(61), SITE(59989), t93381, uint32_t(5)); }); });
(void)({ const Value t93382 = p2_49036; ({ const Value t93383[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4165), Value(0.0)}; invoke(t93382, NM(61), SITE(59990), t93383, uint32_t(6)); }); });
(void)({ const Value t93384 = p2_49036; ({ const Value t93385[] = {TX(4146), Value(0.005), Value((-0.115)), Value(0.055), TX(4309)}; invoke(t93384, NM(174), SITE(59991), t93385, uint32_t(5)); }); });
return undefined;
}
// function 181862
Value w6638(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_49276 = num(c.fn->held_()[0]); const double y02_49262 = num(c.fn->held_()[1]); const double y12_49263 = num(c.fn->held_()[2]); const Value t_49269 = c.fn->held_()[3]; const Value y_49274 = c.fn->held_()[4]; const double F6_49260 = num(c.fn->held_()[5]);  Value p2_49280 = c[0]; 
return ({ const Value t93773[] = {p2_49280, Value((num((truthy(jack2_49276) ? ({ const Value t93774[] = {Value(y02_49262), Value(y12_49263), ({ const Value t93775[] = {t_49269, Value(7.9), Value(8.4)}; call(G.S39_6253, undefined, t93775, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93774, uint32_t(3)); }) : y_49274)) - F6_49260))}; call(G.boxjack_2433, undefined, t93773, uint32_t(2)); });
}
// go4 182887
Value f6663(double wait_49402, Value id_49396, Value st6_49395, Value q2_49397) { Globals& G = *now_; 
Value len3_49403 = ({ const Value t93972 = G.voice2_6301; ({ const Value t93973[] = {id_49396, made(SHAPE(1158), {get(st6_49395, NM(673), SITE(60322)), Value(wait_49402), (truthy(({ const Value t93977 = regex(TX(4845), ""); ({ const Value t93978[] = {get(q2_49397, NM(425), SITE(60326))}; invoke(t93977, NM(72), SITE(60327), t93978, uint32_t(1)); }); })) ? get(q2_49397, NM(425), SITE(60323)) : ({ Value t93975; t93975 = ({ const Value t93976 = get(st6_49395, NM(296), SITE(60324)); if (t93976.none()) goto L93974; get(t93976, NM(1119), SITE(60325)); }); L93974: t93975; }))})}; invoke(t93972, NM(1173), SITE(60328), t93973, uint32_t(2)); }); });
if (truthy(len3_49403)) {
{
(void)(G.until_6302 = add(add(call(G.clock4_6304, undefined, nullptr, uint32_t(0)), Value(wait_49402)), len3_49403));
(void)({ const double t93980 = ({ Value t93979 = get(q2_49397, NM(103), SITE(60329)); Jmax(num(t93979), num(add(len3_49403, Value(0.5)))); }); set(q2_49397, NM(103), Value(t93980), SITE(60330)); t93980; });
}
}
return undefined;
}
// function 184125
Value w6667(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49412 = c.fn->held_()[0]; const double x12_49413 = num(c.fn->held_()[1]); const Value G22_49405 = c.fn->held_()[2]; const Value R6_49410 = c.fn->held_()[3];  Value a2_49417 = c[0]; Value r4_49418 = c[1]; 
return listed({({ const Value t94020[] = {x02_49412, Value(x12_49413), Value(((num(a2_49417) - 0.3) / 2.4))}; call(G.mix29_6336, undefined, t94020, uint32_t(3)); }), Value((num(add(get(G22_49405, NM(796), SITE(60357)), r4_49418)) - num(R6_49410)))});
}
// same 191614
bool f6801(Value o_49990) { 
return equal(get(o_49990, NM(742), SITE(61275)), TX(2876));
}
// need3 826
Value f7044(Value W9_50722) { 
return ({ const Value t98504 = W9_50722; ({ const Value t98505[] = {Value(function(w7045, "", 2, {}, 2)), Value((-9.0))}; invoke(t98504, NM(132), SITE(64847), t98505, uint32_t(2)); }); });
}
// pick7 1540
Value f7161(Value e_51303, Value t_51304, double n3_51289, Value skip_51285, Value from4_51288) { 
Value l2_51305 = Value(array());
{ double i_51306 = 0.0;
for (; (i_51306 <= n3_51289); (i_51306 = (i_51306 + 1.0))) {
if (((!truthy(({ const Value t99618 = skip_51285; !truthy(t99618) ? t99618 : Value((i_51306 == n3_51289)); })) && less(Value((i_51306 * 10.0)), from4_51288, 3)) && (less(Value((i_51306 * 10.0)), t_51304, 2) ? (Jmod(((i_51306 * 10.0) - num(from4_51288)), num(e_51303)) == 0.0) : (({ double t99619 = ((i_51306 * 10.0) - num(t_51304)); Jmod(t99619, (2.0 * num(e_51303))); }) == 0.0)))) {
(void)({ const Value t99620 = l2_51305; ({ const Value t99621[] = {Value(i_51306)}; invoke(t99620, NM(2), SITE(65839), t99621, uint32_t(1)); }); });
}
} }
return l2_51305;
}
// back 1574
Value w7166(const Call& c) { (void)c;   const Value DIN3_51231 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value TOP17_51240 = c.fn->held_()[2]; const Value bodyOf3_51230 = c.fn->held_()[3]; const Value figured_51248 = c.fn->held_()[4]; const Value LEAN0_51238 = c.fn->held_()[5];  Value p_51337 = c[0]; Value S44_51338 = c[1]; Value D11_51339 = c[2]; 
Value x_51340 = get(p_51337, NM(7), SITE(65848));
(void)({ const Value t99635 = p_51337; ({ const Value t99636[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5522), TX(658), Value(1.4)}; invoke(t99635, NM(581), SITE(65849), t99636, uint32_t(5)); }); });
(void)({ const Value t99637 = p_51337; ({ const Value t99638[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t99639 = p_51337; ({ const Value t99640[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5523), TX(5524), TX(5525), TX(5526)}; invoke(t99639, NM(335), SITE(65850), t99640, uint32_t(8)); }); })}; invoke(t99637, NM(476), SITE(65851), t99638, uint32_t(6)); }); });
(void)({ const Value t99641 = x_51340; invoke(t99641, NM(35), SITE(65852), nullptr, uint32_t(0)); });
(void)({ const Value t99642 = x_51340; invoke(t99642, NM(121), SITE(65853), nullptr, uint32_t(0)); });
{ double i_51341 = 0.0;
for (; (i_51341 < 90.0); (i_51341 = (i_51341 + 1.0))) {
(void)({ const Value t99644 = p_51337; ({ const Value t99645[] = {(truthy(Jmod(i_51341, 3.0)) ? TX(2621) : TX(346)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_51341 * 2.05))), Value(143.0), Value(((-90.0) + (i_51341 * 2.05)))}; invoke(t99644, NM(49), SITE(65854), t99645, uint32_t(6)); }); });
} }
(void)({ const Value t99646 = x_51340; invoke(t99646, NM(40), SITE(65855), nullptr, uint32_t(0)); });
for (Walk t99647(listed({Value((-69.0)), Value(69.0)})); t99647.next();) { Value m3_51342 = t99647.now();
{
(void)({ const Value t99648 = p_51337; ({ const Value t99649[] = {m3_51342, Value(27.0), Value(68.0), TX(5527)}; invoke(t99648, NM(349), SITE(65856), t99649, uint32_t(4)); }); });
(void)({ const Value t99650 = p_51337; ({ const Value t99651[] = {m3_51342, Value(27.0), Value(66.8), Value(2.6), ({ const Value t99652 = p_51337; ({ const Value t99653[] = {m3_51342, Value(27.0), Value(67.0)}; invoke(t99652, NM(312), SITE(65857), t99653, uint32_t(3)); }); })}; invoke(t99650, NM(48), SITE(65858), t99651, uint32_t(5)); }); });
(void)({ const Value t99654 = p_51337; ({ const Value t99655[] = {m3_51342, Value(27.0), Value(63.5), TX(1894), TX(4852)}; invoke(t99654, NM(914), SITE(65859), t99655, uint32_t(5)); }); });
}
}
(void)({ const Value t99656 = p_51337; ({ const Value t99657[] = {S44_51338, Value(61.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5528), TX(5528), TX(5529)}), TX(5530)})}; invoke(t99656, NM(2733), SITE(65860), t99657, uint32_t(3)); }); });
(void)({ const Value t99658 = p_51337; ({ const Value t99659[] = {S44_51338, get(S44_51338, NM(24), SITE(65861)), get(S44_51338, NM(130), SITE(65862)), Value(61.6), Value(2.4), TX(5530)}; invoke(t99658, NM(1112), SITE(65863), t99659, uint32_t(6)); }); });
(void)({ const Value t99660 = p_51337; ({ const Value t99661[] = {S44_51338, Value(42.0), Value(12.5), TX(5528), made(SHAPE(1296), {DIN3_51231, TX(5531)})}; invoke(t99660, NM(2734), SITE(65864), t99661, uint32_t(5)); }); });
(void)({ const Value t99662 = p_51337; ({ const Value t99663[] = {TX(5532), Value((-69.0)), Value(46.0), Value(8.0), TX(5533)}; invoke(t99662, NM(440), SITE(65865), t99663, uint32_t(5)); }); });
(void)({ const Value t99664 = p_51337; ({ const Value t99665[] = {add(TX(5534), get(S44_51338, NM(2735), SITE(65866))), Value((-69.0)), Value(12.0), Value(7.0), TX(5533)}; invoke(t99664, NM(440), SITE(65867), t99665, uint32_t(5)); }); });
(void)f7164(p_51337, 69.0, 27.0, 65.0, f7153(D11_51339, TOP17_51240, bodyOf3_51230), undefined, figured_51248, LEAN0_51238, U2_51229);
(void)({ const Value t99666 = p_51337; ({ const Value t99667[] = {get(U2_51229, NM(126), SITE(65868)), Value(69.0), Value(46.0), Value(8.0), TX(5533)}; invoke(t99666, NM(440), SITE(65869), t99667, uint32_t(5)); }); });
for (Walk t99668(({ const Value t99670 = listed({TX(5491), TX(4146), TX(5492)}); invoke(t99670, NM(71), SITE(65870), nullptr, uint32_t(0)); })); t99668.next();) { const Value t99669 = listOf(t99668.now()); Value i_51343 = element(t99669, 0.0); Value n3_51344 = element(t99669, 1.0);
{
double X_51345 = ((num(i_51343) - 1.0) * 60.0);
(void)({ const Value t99671 = p_51337; ({ const Value t99672[] = {Value(X_51345), Value((-65.0)), Value(22.0), TX(5527)}; invoke(t99671, NM(349), SITE(65871), t99672, uint32_t(4)); }); });
(void)({ const Value t99673 = p_51337; ({ const Value t99674[] = {Value(X_51345), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51344, TX(5535), Value(1.4), TX(5528), Value(7.4), Value(0.5), (truthy(i_51343) ? TX(5530) : null)})}; invoke(t99673, NM(461), SITE(65872), t99674, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1778
Value w7184(const Call& c) { (void)c;   const Value press3_51225 = c.fn->held_()[0]; const Value oilP2_51221 = c.fn->held_()[1]; const Value water5_51223 = c.fn->held_()[2]; const Value fuel2_51224 = c.fn->held_()[3]; const Value clamp64_51220 = c.fn->held_()[4]; const Value TALL10_51233 = c.fn->held_()[5]; const Value num22_51227 = c.fn->held_()[6]; const Value clk2_51218 = c.fn->held_()[7]; const Value TOP17_51240 = c.fn->held_()[8]; const Value bodyOf3_51230 = c.fn->held_()[9]; const Value U2_51229 = c.fn->held_()[10];  Value p_51423 = c[0]; Value S44_51424 = c[1]; Value D11_51425 = c[2]; Value v_51426 = c[3]; 
Value t_51427 = get(v_51426, NM(174), SITE(66042));
(void)({ const Value t99969 = listed({({ const Value t99965[] = {t_51427, D11_51425}; call(press3_51225, undefined, t99965, uint32_t(2)); }), ({ const Value t99966[] = {t_51427}; call(oilP2_51221, undefined, t99966, uint32_t(1)); }), ({ const Value t99967[] = {t_51427}; call(water5_51223, undefined, t99967, uint32_t(1)); }), ({ const Value t99968[] = {t_51427, D11_51425}; call(fuel2_51224, undefined, t99968, uint32_t(2)); })}); ({ const Value t99970[] = {Value(function(w7185, "", 2, {clamp64_51220, p_51423}, 2))}; invoke(t99969, NM(21), SITE(66043), t99970, uint32_t(1)); }); });
(void)({ const Value t99971 = p_51423; ({ const Value t99972[] = {get(v_51426, NM(38), SITE(66044)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t99973 = v_51426; ({ const Value t99974[] = {TX(4832), TX(5634)}; invoke(t99973, NM(190), SITE(66045), t99974, uint32_t(2)); }); }), ({ Obj* t99975 = object(2); copyInto(t99975, TALL10_51233); t99975->put(NM(1960), Value(20.0)); Value{t99975}; })}; invoke(t99971, NM(2732), SITE(66046), t99972, uint32_t(6)); }); });
(void)({ const Value t99976[] = {p_51423, get(v_51426, NM(1110), SITE(66047)), Value(68.0), Value(37.0), Value(18.0), TX(4832), Value(40.0)}; call(num22_51227, undefined, t99976, uint32_t(7)); });
for (Walk t99977(listed({listed({Value(68.0), ({ const Value t99979[] = {Value(((-130.0) + (260.0 * num(f7157(v_51426, f7153(D11_51425, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t99979, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t99980 = p_51423; ({ const Value t99981[] = {S44_51424, get(v_51426, NM(0), SITE(66048))}; invoke(t99980, NM(1502), SITE(66049), t99981, uint32_t(2)); }); })})})); t99977.next();) { const Value t99978 = listOf(t99977.now()); Value x_51431 = element(t99978, 0.0); Value w_51432 = element(t99978, 1.0);
{
(void)({ const Value t99982 = p_51423; ({ const Value t99983[] = {x_51431, Value((-12.0)), w_51432, TX(5566), Value(56.0), Value(4.0), TX(5635), Value(0.0)}; invoke(t99982, NM(1512), SITE(66050), t99983, uint32_t(8)); }); });
(void)({ const Value t99984 = p_51423; ({ const Value t99985[] = {x_51431, Value((-12.0)), Value(10.0), TX(408)}; invoke(t99984, NM(349), SITE(66051), t99985, uint32_t(4)); }); });
(void)({ const Value t99986 = p_51423; ({ const Value t99987[] = {x_51431, Value((-12.0)), Value(10.0), Value(1.0), TX(1882)}; invoke(t99986, NM(48), SITE(66052), t99987, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2429
Value w7230(const Call& c) { (void)c;   const Value p_51746 = c.fn->held_()[0];  const Value t100911 = listOf(c[0]); Value c2_51757 = element(t100911, 0.0); Value on14_51758 = element(t100911, 1.0); Value i_51759 = c[1]; 
return ({ const Value t100912 = p_51746; ({ const Value t100913[] = {Value((38.0 + (num(i_51759) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on14_51758) ? c2_51757 : TX(5707))}; invoke(t100912, NM(476), SITE(66594), t100913, uint32_t(6)); }); });
}
// clk 4323
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value d_52578 = c[0]; 
return Value((({ double t102920 = (num(d_52578) - 90.0); (t102920 * G.PI_134); }) / 180.0));
}
// function 4549
Value w7372(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52748 = c.fn->held_()[1]; const Value py2_52749 = c.fn->held_()[2]; const Value h4_52750 = c.fn->held_()[3]; const Value on14_52751 = c.fn->held_()[4]; const Value o_52753 = c.fn->held_()[5];   
return ({ const Value t103207 = self; ({ const Value t103208[] = {s2_52747->v, px3_52748, py2_52749, h4_52750, on14_52751, null, o_52753}; invoke(t103207, NM(343), SITE(67952), t103208, uint32_t(7)); }); });
}
// volt 5013
Value w7441(const Call& c) { (void)c;     Value t_53115 = c[0]; 
return Value((truthy(get(t_53115, NM(2532), SITE(68367))) ? 0.72 : (truthy(get(t_53115, NM(449), SITE(68366))) ? 0.52 : 0.0)));
}
// back 5031
Value w7443(const Call& c) { Globals& G = *now_; (void)c;     Value p_53117 = c[0]; Value S44_53118 = c[1]; 
(void)({ const Value t103811 = p_53117; ({ const Value t103812[] = {Value(0.0), Value(0.0), Value(100.0), TX(6165)}; invoke(t103811, NM(349), SITE(68370), t103812, uint32_t(4)); }); });
(void)({ const Value t103813 = p_53117; ({ const Value t103814[] = {Value(0.0), Value(0.0), Value(98.0), TX(376), TX(2927)}; invoke(t103813, NM(914), SITE(68371), t103814, uint32_t(5)); }); });
(void)({ const Value t103815 = p_53117; ({ const Value t103816[] = {S44_53118, get(S44_53118, NM(24), SITE(68372)), get(S44_53118, NM(130), SITE(68373)), Value(93.0), Value(5.0), TX(317)}; invoke(t103815, NM(1112), SITE(68374), t103816, uint32_t(6)); }); });
(void)({ const Value t103817 = p_53117; ({ const Value t103818[] = {S44_53118, Value(95.0), made(SHAPE(1033), {listed({TX(441), TX(6166), TX(6167)})})}; invoke(t103817, NM(2733), SITE(68375), t103818, uint32_t(3)); }); });
(void)({ const Value t103819 = p_53117; ({ const Value t103820[] = {S44_53118, Value(71.0), Value(13.0), TX(441), made(SHAPE(1296), {G.DIN_167, TX(317)})}; invoke(t103819, NM(2734), SITE(68376), t103820, uint32_t(5)); }); });
(void)({ const Value t103821 = p_53117; ({ const Value t103822[] = {add(TX(5796), get(S44_53118, NM(2735), SITE(68377))), Value(0.0), Value((-36.0)), Value(8.0), TX(6168)}; invoke(t103821, NM(440), SITE(68378), t103822, uint32_t(5)); }); });
return undefined;
}
// wedge 7564
Value w7687(const Call& c) { (void)c;     Value p_54348 = c[0]; Value x_54349 = c[1]; Value y_54350 = c[2]; Value r0_54351 = c[3]; Value r12_54352 = c[4]; Value a2_54353 = c[5]; Value b_54354 = c[6]; Value c2_54355 = c[7]; 
Value q2_54356 = get(p_54348, NM(7), SITE(71121));
(void)({ const Value t107491 = c2_54355; set(q2_54356, NM(27), t107491, SITE(71122)); t107491; });
(void)({ const Value t107492 = q2_54356; invoke(t107492, NM(119), SITE(71123), nullptr, uint32_t(0)); });
(void)({ const Value t107493 = q2_54356; ({ const Value t107494[] = {x_54349, y_54350, r12_54352, a2_54353, b_54354}; invoke(t107493, NM(275), SITE(71124), t107494, uint32_t(5)); }); });
(void)({ const Value t107495 = q2_54356; ({ const Value t107496[] = {x_54349, y_54350, r0_54351, b_54354, a2_54353, Value(true)}; invoke(t107495, NM(275), SITE(71125), t107496, uint32_t(6)); }); });
(void)({ const Value t107497 = q2_54356; invoke(t107497, NM(277), SITE(71126), nullptr, uint32_t(0)); });
(void)({ const Value t107498 = q2_54356; invoke(t107498, NM(204), SITE(71127), nullptr, uint32_t(0)); });
return undefined;
}
// function 7997
Value w7717(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_54486 = c.fn->held_()[0];  Value c2_54487 = c[0]; 
return ({ Obj* t107761 = object(5); copyInto(t107761, ({ Value t107762 = G.KIND_205; element(t107762, get(c2_54487, NM(152), SITE(71338))); })); copyInto(t107761, look7_54486); copyInto(t107761, c2_54487); t107761->put(NM(560), Value((-num(get(c2_54487, NM(8), SITE(71339)))))); t107761->put(NM(442), ({ const Value t107763 = get(c2_54487, NM(442), SITE(71340)); truthy(t107763) ? t107763 : listed({Value(0.0), Value(0.0)}); })); Value{t107761}; });
}
// zero 9741
Value w7909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109596 = false; set(self, NM(220), Value(t109596), SITE(72979)); t109596; });
(void)({ const double t109607 = ({ const double t109606 = ({ const double t109605 = ({ const double t109604 = ({ const double t109603 = ({ const double t109602 = ({ const double t109601 = ({ const double t109600 = ({ const double t109599 = ({ const double t109598 = ({ const double t109597 = 0.0; set(self, NM(2860), Value(t109597), SITE(72980)); t109597; }); set(self, NM(296), Value(t109598), SITE(72981)); t109598; }); set(self, NM(412), Value(t109599), SITE(72982)); t109599; }); set(self, NM(2), Value(t109600), SITE(72983)); t109600; }); set(self, NM(723), Value(t109601), SITE(72984)); t109601; }); set(self, NM(448), Value(t109602), SITE(72985)); t109602; }); set(self, NM(452), Value(t109603), SITE(72986)); t109603; }); set(self, NM(558), Value(t109604), SITE(72987)); t109604; }); set(self, NM(557), Value(t109605), SITE(72988)); t109605; }); set(self, NM(158), Value(t109606), SITE(72989)); t109606; }); set(self, NM(124), Value(t109607), SITE(72990)); t109607; });
(void)({ const double t109608 = 1.0; set(self, NM(57), Value(t109608), SITE(72991)); t109608; });
(void)({ const Value t109610 = ({ const Value t109609 = get(self, NM(2861), SITE(72992)); truthy(t109609) ? t109609 : Value(0.0); }); set(self, NM(2861), t109610, SITE(72993)); t109610; });
(void)({ const double t109611 = 9.0; set(self, NM(1236), Value(t109611), SITE(72994)); t109611; });
(void)({ const Value t109612 = null; set(self, NM(2583), t109612, SITE(72995)); t109612; });
(void)({ const double t109613 = 0.0; set(get(self, NM(117), SITE(72996)), NM(82), Value(t109613), SITE(72997)); t109613; });
return undefined;
}
// draw 10437
Value w7956(const Call& c) { (void)c;     Value x_55657 = c[0]; Value w_55658 = c[1]; Value h4_55659 = c[2]; Value r4_55660 = c[3]; 
double W9_55661 = 160.0; double H7_55662 = Jround(((160.0 * num(h4_55659)) / num(w_55658))); Value o_55663 = ({ const Value t110445 = x_55657; ({ const Value t110446[] = {Value(W9_55661), Value(H7_55662)}; invoke(t110445, NM(871), SITE(73681), t110446, uint32_t(2)); }); }); Value q2_55664 = ({ const Value t110447 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110448[] = {Value(function(w7957, "", 0, {r4_55660}, 2))}; invoke(t110447, NM(16), SITE(73682), t110448, uint32_t(1)); }); });
{ double j_55666 = 0.0;
for (; (j_55666 < H7_55662); (j_55666 = (j_55666 + 1.0))) {
{ double i_55667 = 0.0;
for (; (i_55667 < W9_55661); (i_55667 = (i_55667 + 1.0))) {
{
double u_55668 = (i_55667 / 26.0); double v_55669 = (j_55666 / 26.0);
for (Walk t110451(q2_55664); t110451.next();) { const Value t110452 = listOf(t110451.now()); Value a2_55673 = element(t110452, 0.0); Value b_55674 = element(t110452, 1.0); Value c3_55675 = element(t110452, 2.0); Value d_55676 = element(t110452, 3.0);
{
double U2_55677 = ({ double t110453 = u_55668; (t110453 + (0.8 * std::sin(num(add(Value(((v_55669 * num(c3_55675)) * 1.4)), a2_55673))))); });
(void)(v_55669 = ({ double t110454 = v_55669; (t110454 + (0.8 * std::sin(num(add(Value(((u_55668 * num(d_55676)) * 1.4)), b_55674))))); }));
(void)(u_55668 = U2_55677);
}
}
double t_55670 = ({ double t110455 = (u_55668 * 0.55); (t110455 + (v_55669 * 0.4)); }); double k_55671 = (({ double t110456 = (j_55666 * W9_55661); (t110456 + i_55667); }) * 4.0); double dark5_55672 = (0.62 + (0.2 * std::sin(v_55669)));
(void)({ const double t110457 = ((255.0 * dark5_55672) * (0.36 + (0.34 * std::cos((6.283 * t_55670))))); put(get(o_55663, NM(235), SITE(73683)), Value(k_55671), Value(t110457)); t110457; });
(void)({ const double t110458 = ((255.0 * dark5_55672) * (0.36 + (0.34 * std::cos((6.283 * (t_55670 + 0.33)))))); put(get(o_55663, NM(235), SITE(73684)), Value((k_55671 + 1.0)), Value(t110458)); t110458; });
(void)({ const double t110459 = ((255.0 * dark5_55672) * (0.45 + (0.36 * std::cos((6.283 * (t_55670 + 0.62)))))); put(get(o_55663, NM(235), SITE(73685)), Value((k_55671 + 2.0)), Value(t110459)); t110459; });
(void)({ const double t110460 = 255.0; put(get(o_55663, NM(235), SITE(73686)), Value((k_55671 + 3.0)), Value(t110460)); t110460; });
}
} }
} }
Value c2_55665 = ({ const Value t110461 = global(NM(5), SITE(73687)); ({ const Value t110462[] = {TX(19)}; invoke(t110461, NM(41), SITE(73688), t110462, uint32_t(1)); }); });
(void)({ const double t110463 = W9_55661; set(c2_55665, NM(29), Value(t110463), SITE(73689)); t110463; });
(void)({ const double t110464 = H7_55662; set(c2_55665, NM(42), Value(t110464), SITE(73690)); t110464; });
(void)({ const Value t110467 = ({ const Value t110465 = c2_55665; ({ const Value t110466[] = {TX(20)}; invoke(t110465, NM(43), SITE(73691), t110466, uint32_t(1)); }); }); ({ const Value t110468[] = {o_55663, Value(0.0), Value(0.0)}; invoke(t110467, NM(243), SITE(73692), t110468, uint32_t(3)); }); });
(void)({ const Value t110469 = TX(364); set(x_55657, NM(416), t110469, SITE(73693)); t110469; });
(void)({ const Value t110470 = x_55657; ({ const Value t110471[] = {c2_55665, Value(0.0), Value(0.0), w_55658, h4_55659}; invoke(t110470, NM(47), SITE(73694), t110471, uint32_t(5)); }); });
return undefined;
}
// side 10718
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55858 = c[0]; Value w_55859 = c[1]; Value h4_55860 = c[2]; 
(void)({ const Value t110769 = P15_55858; ({ const Value t110770[] = {({ const Value t110771[] = {Value((-4.0)), Value((-4.0)), add(w_55859, Value(4.0)), add(h4_55860, Value(4.0))}; call(G.bx_400, undefined, t110771, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t110769, NM(116), SITE(73817), t110770, uint32_t(2)); }); });
(void)({ const Value t110772 = P15_55858; ({ const Value t110773[] = {({ const Value t110774[] = {Value((-4.0)), Value((-4.0)), add(w_55859, Value(4.0)), add(h4_55860, Value(4.0))}; call(G.bx_400, undefined, t110774, uint32_t(4)); }), Value(0.0), h4_55860, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t110772, NM(127), SITE(73818), t110773, uint32_t(4)); }); });
(void)({ const Value t110775 = P15_55858; ({ const Value t110776[] = {({ const Value t110777[] = {Value((-4.0)), Value((-4.0)), add(w_55859, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t110777, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t110775, NM(116), SITE(73819), t110776, uint32_t(2)); }); });
(void)({ const Value t110778 = P15_55858; ({ const Value t110779[] = {glue({TX(6908), w_55859, TX(6909)}), Value(1.4), TX(70), Value(0.4)}; invoke(t110778, NM(117), SITE(73820), t110779, uint32_t(4)); }); });
(void)({ const Value t110780 = P15_55858; ({ const Value t110781[] = {({ const Value t110782[] = {Value(1.0), Value(1.0), Value((num(w_55859) - 1.0)), Value((num(h4_55860) - 1.0))}; call(G.bx_400, undefined, t110782, uint32_t(4)); }), Value(1.2), TX(70), Value(0.35)}; invoke(t110780, NM(117), SITE(73821), t110781, uint32_t(4)); }); });
(void)f64(P15_55858, w_55859);
return undefined;
}
// function 10767
Value w8012(const Call& c) { (void)c;     Value v_55890 = c[0]; 
return Value((num(v_55890) * 0.92));
}
// ov3 11330
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value x_56126 = c[0]; Value y_56127 = c[1]; Value a2_56128 = c[2]; Value t111256 = c[3]; if (t111256.undef()) t111256 = a2_56128; Value b_56129 = t111256; 
return glue({TX(89), ({ const Value t111257[] = {Value((num(x_56126) - num(a2_56128)))}; call(G.N2_442, undefined, t111257, uint32_t(1)); }), TX(1), ({ const Value t111258[] = {y_56127}; call(G.N2_442, undefined, t111258, uint32_t(1)); }), TX(6931), ({ const Value t111259[] = {a2_56128}; call(G.N2_442, undefined, t111259, uint32_t(1)); }), TX(1), ({ const Value t111260[] = {b_56129}; call(G.N2_442, undefined, t111260, uint32_t(1)); }), TX(2757), ({ const Value t111261[] = {Value((2.0 * num(a2_56128)))}; call(G.N2_442, undefined, t111261, uint32_t(1)); }), TX(6932), ({ const Value t111262[] = {a2_56128}; call(G.N2_442, undefined, t111262, uint32_t(1)); }), TX(1), ({ const Value t111263[] = {b_56129}; call(G.N2_442, undefined, t111263, uint32_t(1)); }), TX(2757), ({ const Value t111264[] = {Value(((-2.0) * num(a2_56128)))}; call(G.N2_442, undefined, t111264, uint32_t(1)); }), TX(6905)});
}
// function 11337
Value w8079(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56149 = c.fn->held_()[0]; const Value o_56150 = c.fn->held_()[1];  Value q2_56151 = c[0]; Value i_56152 = c[1]; 
if (((!truthy(element(q2_56151, 2.0)) || !truthy(i_56152)) || equal(i_56152, Value((num(lengthOf(p_56149, SITE(73961))) - 1.0))))) {
return ({ const Value t111277 = o_56150; ({ const Value t111278[] = {listed({element(q2_56151, 0.0), element(q2_56151, 1.0)})}; invoke(t111277, NM(2), SITE(73962), t111278, uint32_t(1)); }); });
}
Value a2_56154 = f8080(element(p_56149, (num(i_56152) - 1.0)), q2_56151); Value b_56155 = f8080(element(p_56149, add(i_56152, Value(1.0))), q2_56151);
if ((equal(i_56152, Value((num(lengthOf(p_56149, SITE(73963))) - 2.0))) && !truthy(element(element(p_56149, add(i_56152, Value(1.0))), 0.0)))) {
{
Value h4_56159 = element(element(p_56149, add(i_56152, Value(1.0))), 1.0);
{ double t_56162 = 0.0;
for (; (t_56162 < 1.01); (void)(t_56162 = (t_56162 + 0.2))) {
(void)({ const Value t111280 = o_56150; ({ const Value t111281[] = {listed({({ const Value t111282[] = {Value(({ double t111289 = ({ double t111286 = ({ Value t111283 = element(a2_56154, 0.0); (num(t111283) * Jpow((1.0 - t_56162), 2.0)); }); (t111286 + ({ double t111285 = ({ double t111284 = (2.0 * num(element(q2_56151, 0.0))); (t111284 * t_56162); }); (t111285 * (1.0 - t_56162)); })); }); (t111289 + ({ double t111288 = ({ Value t111287 = element(b_56155, 0.0); (num(t111287) * t_56162); }); (t111288 * t_56162); })); }))}; call(G.N2_442, undefined, t111282, uint32_t(1)); }), ({ const Value t111290[] = {Value(({ double t111297 = ({ double t111294 = ({ Value t111291 = element(a2_56154, 1.0); (num(t111291) * Jpow((1.0 - t_56162), 2.0)); }); (t111294 + ({ double t111293 = ({ double t111292 = (2.0 * num(element(q2_56151, 1.0))); (t111292 * t_56162); }); (t111293 * (1.0 - t_56162)); })); }); (t111297 + ({ double t111296 = ({ Value t111295 = element(b_56155, 1.0); (num(t111295) * t_56162); }); (t111296 * t_56162); })); }))}; call(G.N2_442, undefined, t111290, uint32_t(1)); })})}; invoke(t111280, NM(2), SITE(73964), t111281, uint32_t(1)); }); });
} }
const Value t111298 = listOf(element(o_56150, (num(lengthOf(o_56150, SITE(73965))) - 1.0))); Value x_56160 = element(t111298, 0.0); Value y_56161 = element(t111298, 1.0);
for (Walk t111299(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t111299.next();) { Value t_56163 = t111299.now();
(void)({ const Value t111300 = o_56150; ({ const Value t111301[] = {listed({({ const Value t111302[] = {Value((num(x_56160) * num(t_56163)))}; call(G.N2_442, undefined, t111302, uint32_t(1)); }), ({ const Value t111303[] = {Value((num(h4_56159) - (((num(h4_56159) - num(y_56161)) * num(t_56163)) * num(t_56163))))}; call(G.N2_442, undefined, t111303, uint32_t(1)); })})}; invoke(t111300, NM(2), SITE(73966), t111301, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_56164 = 0.0;
for (; (t_56164 < 1.01); (void)(t_56164 = (t_56164 + 0.2))) {
(void)({ const Value t111305 = o_56150; ({ const Value t111306[] = {listed({({ const Value t111307[] = {Value(({ double t111314 = ({ double t111311 = ({ Value t111308 = element(a2_56154, 0.0); (num(t111308) * Jpow((1.0 - t_56164), 2.0)); }); (t111311 + ({ double t111310 = ({ double t111309 = (2.0 * num(element(q2_56151, 0.0))); (t111309 * t_56164); }); (t111310 * (1.0 - t_56164)); })); }); (t111314 + ({ double t111313 = ({ Value t111312 = element(b_56155, 0.0); (num(t111312) * t_56164); }); (t111313 * t_56164); })); }))}; call(G.N2_442, undefined, t111307, uint32_t(1)); }), ({ const Value t111315[] = {Value(({ double t111322 = ({ double t111319 = ({ Value t111316 = element(a2_56154, 1.0); (num(t111316) * Jpow((1.0 - t_56164), 2.0)); }); (t111319 + ({ double t111318 = ({ double t111317 = (2.0 * num(element(q2_56151, 1.0))); (t111317 * t_56164); }); (t111318 * (1.0 - t_56164)); })); }); (t111322 + ({ double t111321 = ({ Value t111320 = element(b_56155, 1.0); (num(t111320) * t_56164); }); (t111321 * t_56164); })); }))}; call(G.N2_442, undefined, t111315, uint32_t(1)); })})}; invoke(t111305, NM(2), SITE(73967), t111306, uint32_t(1)); }); });
} }
return undefined;
}
// back 11670
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56234 = c[0]; 
(void)({ const Value t111497[] = {P15_56234, TX(6946)}; call(G.line_468, undefined, t111497, uint32_t(2)); });
(void)({ const Value t111498 = P15_56234; ({ const Value t111499[] = {({ const Value t111500[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111500, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t111498, NM(116), SITE(74033), t111499, uint32_t(3)); }); });
(void)({ const Value t111501 = P15_56234; ({ const Value t111502[] = {({ const Value t111503[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_447, undefined, t111503, uint32_t(5)); }), TX(119)}; invoke(t111501, NM(116), SITE(74034), t111502, uint32_t(2)); }); });
(void)({ const Value t111504 = P15_56234; ({ const Value t111505[] = {({ const Value t111506[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t111506, uint32_t(5)); }), TX(6947)}; invoke(t111504, NM(129), SITE(74035), t111505, uint32_t(2)); }); });
(void)({ const Value t111507[] = {P15_56234, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(6948), Value(true), Value(2.4), TX(6947)}; call(G.lam_7232, undefined, t111507, uint32_t(6)); });
(void)({ const Value t111508 = P15_56234; ({ const Value t111509[] = {TX(287), ({ const Value t111510[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_445, undefined, t111510, uint32_t(5)); })}; invoke(t111508, NM(133), SITE(74036), t111509, uint32_t(2)); }); });
(void)({ const Value t111511 = P15_56234; ({ const Value t111512[] = {({ const Value t111513[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_445, undefined, t111513, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t111511, NM(116), SITE(74037), t111512, uint32_t(3)); }); });
return undefined;
}
// back 12393
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56365 = c[0]; 
for (Walk t112210(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t112210.next();) { const Value t112211 = listOf(t112210.now()); Value y_56366 = element(t112211, 0.0); Value x_56367 = element(t112211, 1.0);
(void)({ const Value t112212 = P15_56365; ({ const Value t112213[] = {({ const Value t112214[] = {Value((num(x_56367) - 4.0)), y_56366, add(x_56367, Value(3.0)), add(y_56366, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112214, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112212, NM(129), SITE(74245), t112213, uint32_t(3)); }); });
}
(void)({ const Value t112215 = P15_56365; ({ const Value t112216[] = {TX(7006), Value(0.9), TX(123), Value(0.9)}; invoke(t112215, NM(117), SITE(74246), t112216, uint32_t(4)); }); });
(void)({ const Value t112217 = P15_56365; ({ const Value t112218[] = {TX(7007), Value(0.6), TX(123), Value(0.7)}; invoke(t112217, NM(128), SITE(74247), t112218, uint32_t(4)); }); });
(void)({ const Value t112219[] = {P15_56365, ({ const Value t112220[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112220, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane_487, undefined, t112219, uint32_t(5)); });
(void)({ const Value t112221 = P15_56365; ({ const Value t112222[] = {({ const Value t112223[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112223, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t112221, NM(135), SITE(74248), t112222, uint32_t(4)); }); });
(void)({ const Value t112224[] = {P15_56365, Value(36.0), Value(57.0), TX(119), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump_7235, undefined, t112224, uint32_t(7)); });
(void)({ const Value t112225[] = {P15_56365, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7232, undefined, t112225, uint32_t(5)); });
(void)({ const Value t112226 = P15_56365; ({ const Value t112227[] = {({ const Value t112228[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx3_445, undefined, t112228, uint32_t(5)); }), TX(119)}; invoke(t112226, NM(116), SITE(74249), t112227, uint32_t(2)); }); });
(void)({ const Value t112229 = P15_56365; ({ const Value t112230[] = {({ const Value t112231[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx3_445, undefined, t112231, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112229, NM(116), SITE(74250), t112230, uint32_t(3)); }); });
(void)({ const Value t112232[] = {P15_56365, Value(96.0), TX(121), Value((-31.0))}; call(G.plate_7236, undefined, t112232, uint32_t(4)); });
(void)({ const Value t112233[] = {P15_56365, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_489, undefined, t112233, uint32_t(6)); });
(void)({ const Value t112234 = P15_56365; ({ const Value t112235[] = {TX(287), ({ const Value t112236[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx3_445, undefined, t112236, uint32_t(5)); })}; invoke(t112234, NM(133), SITE(74251), t112235, uint32_t(2)); }); });
(void)({ const Value t112237[] = {P15_56365, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe_460, undefined, t112237, uint32_t(4)); });
return undefined;
}
// lid 13566
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56562 = c[0]; 
(void)({ const Value t113541 = P15_56562; ({ const Value t113542[] = {({ const Value t113543[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113543, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t113541, NM(116), SITE(74611), t113542, uint32_t(2)); }); });
return undefined;
}
// face 15555
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56948 = c[0]; 
(void)({ const Value t115770 = P15_56948; ({ const Value t115771[] = {({ const Value t115772[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t115772, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115770, NM(116), SITE(75395), t115771, uint32_t(3)); }); });
return undefined;
}
// dash 16573
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57173 = c[0]; 
(void)({ const Value t117096 = P15_57173; ({ const Value t117097[] = {({ const Value t117098[] = {TX(7411)}; call(G.s_576, undefined, t117098, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117096, NM(116), SITE(75811), t117097, uint32_t(2)); }); });
(void)({ const Value t117099 = P15_57173; ({ const Value t117100[] = {({ const Value t117101[] = {TX(7412)}; call(G.s_576, undefined, t117101, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117099, NM(127), SITE(75812), t117100, uint32_t(4)); }); });
(void)({ const Value t117102 = P15_57173; ({ const Value t117103[] = {({ const Value t117104[] = {TX(7413)}; call(G.s_576, undefined, t117104, uint32_t(1)); }), TX(152)}; invoke(t117102, NM(116), SITE(75813), t117103, uint32_t(2)); }); });
(void)({ const Value t117105 = P15_57173; ({ const Value t117106[] = {({ const Value t117107[] = {TX(7413)}; call(G.s_576, undefined, t117107, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t117105, NM(127), SITE(75814), t117106, uint32_t(4)); }); });
(void)({ const Value t117108 = P15_57173; ({ const Value t117109[] = {({ const Value t117110[] = {TX(7414)}; call(G.s_576, undefined, t117110, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t117108, NM(117), SITE(75815), t117109, uint32_t(4)); }); });
(void)({ const Value t117111 = P15_57173; ({ const Value t117112[] = {({ const Value t117113[] = {TX(7415)}; call(G.s_576, undefined, t117113, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117111, NM(117), SITE(75816), t117112, uint32_t(4)); }); });
(void)({ const Value t117114 = P15_57173; ({ const Value t117115[] = {({ const Value t117116[] = {TX(7416)}; call(G.s_576, undefined, t117116, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117114, NM(116), SITE(75817), t117115, uint32_t(2)); }); });
(void)({ const Value t117117 = P15_57173; ({ const Value t117118[] = {({ const Value t117119[] = {TX(7417)}; call(G.s_576, undefined, t117119, uint32_t(1)); }), TX(70)}; invoke(t117117, NM(116), SITE(75818), t117118, uint32_t(2)); }); });
{ double y_57175 = (-23.4);
for (; (y_57175 > (-36.0)); (void)(y_57175 = (y_57175 - 2.1))) {
(void)({ const Value t117121 = P15_57173; ({ const Value t117122[] = {glue({TX(7418), Value(y_57175), TX(69), Value((45.0 + (((-23.0) - y_57175) * 0.24))), TX(1), Value((y_57175 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117121, NM(117), SITE(75819), t117122, uint32_t(4)); }); });
} }
(void)({ const Value t117123 = P15_57173; ({ const Value t117124[] = {({ const Value t117125[] = {TX(7419)}; call(G.s_576, undefined, t117125, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t117123, NM(116), SITE(75820), t117124, uint32_t(2)); }); });
(void)({ const Value t117126 = P15_57173; ({ const Value t117127[] = {({ const Value t117128[] = {TX(7420)}; call(G.s_576, undefined, t117128, uint32_t(1)); }), TX(70)}; invoke(t117126, NM(116), SITE(75821), t117127, uint32_t(2)); }); });
{ double q2_57176 = 0.0;
for (; (q2_57176 < 4.0); (q2_57176 = (q2_57176 + 1.0))) {
(void)({ const Value t117130 = P15_57173; ({ const Value t117131[] = {glue({TX(89), Value((69.8 - (q2_57176 * 0.7))), TX(1), Value(((-40.0) - (q2_57176 * 1.9))), TX(69), Value((76.0 - (q2_57176 * 1.5))), TX(1), Value(((-40.4) - (q2_57176 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117130, NM(117), SITE(75822), t117131, uint32_t(4)); }); });
} }
(void)({ const Value t117132 = P15_57173; ({ const Value t117133[] = {({ const Value t117134[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117134, uint32_t(3)); }), TX(70)}; invoke(t117132, NM(116), SITE(75823), t117133, uint32_t(2)); }); });
(void)({ const Value t117135 = P15_57173; ({ const Value t117136[] = {({ const Value t117137[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117137, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t117135, NM(117), SITE(75824), t117136, uint32_t(4)); }); });
(void)({ const Value t117138 = P15_57173; ({ const Value t117139[] = {({ const Value t117140[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring_579, undefined, t117140, uint32_t(3)); }), TX(70)}; invoke(t117138, NM(116), SITE(75825), t117139, uint32_t(2)); }); });
Value H7_57174 = ({ const Value t117141[] = {TX(7421)}; call(G.m_577, undefined, t117141, uint32_t(1)); });
(void)({ const Value t117142 = P15_57173; ({ const Value t117143[] = {H7_57174, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117142, NM(116), SITE(75826), t117143, uint32_t(2)); }); });
(void)({ const Value t117144 = P15_57173; ({ const Value t117145[] = {({ const Value t117146[] = {TX(7422)}; call(G.s_576, undefined, t117146, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117144, NM(117), SITE(75827), t117145, uint32_t(4)); }); });
(void)({ const Value t117147 = P15_57173; ({ const Value t117148[] = {({ const Value t117149[] = {TX(7423)}; call(G.s_576, undefined, t117149, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117147, NM(128), SITE(75828), t117148, uint32_t(4)); }); });
(void)({ const Value t117150 = P15_57173; ({ const Value t117151[] = {({ const Value t117152[] = {TX(7424)}; call(G.s_576, undefined, t117152, uint32_t(1)); }), TX(70)}; invoke(t117150, NM(129), SITE(75829), t117151, uint32_t(2)); }); });
(void)({ const Value t117153 = P15_57173; ({ const Value t117154[] = {({ const Value t117155[] = {TX(7425)}; call(G.s_576, undefined, t117155, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t117153, NM(129), SITE(75830), t117154, uint32_t(2)); }); });
(void)({ const Value t117156 = P15_57173; ({ const Value t117157[] = {({ const Value t117158[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring_579, undefined, t117158, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t117156, NM(116), SITE(75831), t117157, uint32_t(2)); }); });
(void)({ const Value t117159 = P15_57173; ({ const Value t117160[] = {({ const Value t117161[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring_579, undefined, t117161, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117159, NM(117), SITE(75832), t117160, uint32_t(4)); }); });
(void)({ const Value t117162 = P15_57173; ({ const Value t117163[] = {({ const Value t117164[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring_579, undefined, t117164, uint32_t(3)); }), TX(70)}; invoke(t117162, NM(116), SITE(75833), t117163, uint32_t(2)); }); });
(void)({ const Value t117165 = P15_57173; ({ const Value t117166[] = {({ const Value t117167[] = {TX(7426)}; call(G.s_576, undefined, t117167, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117165, NM(116), SITE(75834), t117166, uint32_t(2)); }); });
(void)({ const Value t117168 = P15_57173; ({ const Value t117169[] = {({ const Value t117170[] = {TX(7427)}; call(G.s_576, undefined, t117170, uint32_t(1)); }), TX(70)}; invoke(t117168, NM(116), SITE(75835), t117169, uint32_t(2)); }); });
{ double y_57177 = (-27.0);
for (; (y_57177 > (-36.6)); (void)(y_57177 = (y_57177 - 2.1))) {
(void)({ const Value t117172 = P15_57173; ({ const Value t117173[] = {glue({TX(7428), Value(y_57177), TX(7429), Value((y_57177 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117172, NM(117), SITE(75836), t117173, uint32_t(4)); }); });
} }
(void)({ const Value t117174 = P15_57173; ({ const Value t117175[] = {({ const Value t117176[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117176, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117174, NM(116), SITE(75837), t117175, uint32_t(2)); }); });
(void)({ const Value t117177 = P15_57173; ({ const Value t117178[] = {({ const Value t117179[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117179, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117177, NM(117), SITE(75838), t117178, uint32_t(4)); }); });
for (Walk t117180(listed({Value((-42.6)), Value((-33.6))})); t117180.next();) { Value x_57178 = t117180.now();
{
(void)({ const Value t117181 = P15_57173; ({ const Value t117182[] = {({ const Value t117183[] = {x_57178, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117183, uint32_t(3)); }), TX(70)}; invoke(t117181, NM(116), SITE(75839), t117182, uint32_t(2)); }); });
(void)({ const Value t117184 = P15_57173; ({ const Value t117185[] = {({ const Value t117186[] = {x_57178, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117186, uint32_t(3)); }), Value(0.45), TX(152), Value(0.7)}; invoke(t117184, NM(117), SITE(75840), t117185, uint32_t(4)); }); });
}
}
(void)({ const Value t117187 = P15_57173; ({ const Value t117188[] = {({ const Value t117189[] = {TX(7430)}; call(G.s_576, undefined, t117189, uint32_t(1)); }), TX(70)}; invoke(t117187, NM(116), SITE(75841), t117188, uint32_t(2)); }); });
(void)({ const Value t117190 = P15_57173; ({ const Value t117191[] = {({ const Value t117192[] = {TX(7431)}; call(G.s_576, undefined, t117192, uint32_t(1)); }), TX(70)}; invoke(t117190, NM(116), SITE(75842), t117191, uint32_t(2)); }); });
(void)({ const Value t117193 = P15_57173; ({ const Value t117194[] = {({ const Value t117195[] = {TX(7432)}; call(G.s_576, undefined, t117195, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117193, NM(116), SITE(75843), t117194, uint32_t(2)); }); });
return undefined;
}
// draw 17657
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57422 = c[0]; 
(void)({ const Value t119421 = P15_57422; ({ const Value t119422[] = {({ const Value t119423[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring_579, undefined, t119423, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t119421, NM(117), SITE(76617), t119422, uint32_t(4)); }); });
(void)({ const Value t119424 = P15_57422; ({ const Value t119425[] = {({ const Value t119426[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring_579, undefined, t119426, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t119424, NM(117), SITE(76618), t119425, uint32_t(4)); }); });
(void)({ const Value t119427 = P15_57422; ({ const Value t119428[] = {({ const Value t119429[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring_579, undefined, t119429, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119427, NM(117), SITE(76619), t119428, uint32_t(4)); }); });
for (Walk t119430(listed({Value(30.0), Value(150.0), Value(270.0)})); t119430.next();) { Value a2_57423 = t119430.now();
{
double v_57424 = ((num(a2_57423) * M_PI) / 180.0); double c2_57425 = std::cos(v_57424); double t_57426 = std::sin(v_57424);
Value d_57428 = ({ const Value t119431[] = {glue({f8505(4.0, 2.9, c2_57425, t_57426), TX(67), f8505(18.6, 2.0, c2_57425, t_57426), TX(67), f8505(18.6, (-2.0), c2_57425, t_57426), TX(67), f8505(4.0, (-2.9), c2_57425, t_57426), TX(7611)})}; call(G.s_576, undefined, t119431, uint32_t(1)); });
(void)({ const Value t119432 = P15_57422; ({ const Value t119433[] = {d_57428, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119432, NM(116), SITE(76620), t119433, uint32_t(2)); }); });
(void)({ const Value t119434 = P15_57422; ({ const Value t119435[] = {d_57428, Value(0.3), TX(70), Value(0.6)}; invoke(t119434, NM(117), SITE(76621), t119435, uint32_t(4)); }); });
for (Walk t119436(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t119436.next();) { const Value t119437 = listOf(t119436.now()); Value r4_57431 = element(t119437, 0.0); Value o_57432 = element(t119437, 1.0);
(void)({ const Value t119438 = P15_57422; ({ const Value t119439[] = {({ const Value t119440[] = {Value((c2_57425 * num(r4_57431))), Value((t_57426 * num(r4_57431))), o_57432}; call(G.ring_579, undefined, t119440, uint32_t(3)); }), TX(70)}; invoke(t119438, NM(116), SITE(76622), t119439, uint32_t(2)); }); });
}
}
}
(void)({ const Value t119441 = P15_57422; ({ const Value t119442[] = {({ const Value t119443[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119443, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119441, NM(116), SITE(76623), t119442, uint32_t(2)); }); });
(void)({ const Value t119444 = P15_57422; ({ const Value t119445[] = {({ const Value t119446[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119446, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119444, NM(117), SITE(76624), t119445, uint32_t(4)); }); });
{ double i_57433 = 0.0;
for (; (i_57433 < 6.0); (i_57433 = (i_57433 + 1.0))) {
(void)({ const Value t119448 = P15_57422; ({ const Value t119449[] = {({ const Value t119450[] = {Value((std::cos((i_57433 * 1.047)) * 4.4)), Value((std::sin((i_57433 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring_579, undefined, t119450, uint32_t(3)); }), TX(70)}; invoke(t119448, NM(116), SITE(76625), t119449, uint32_t(2)); }); });
} }
(void)({ const Value t119451 = P15_57422; ({ const Value t119452[] = {({ const Value t119453[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring_579, undefined, t119453, uint32_t(3)); }), TX(70)}; invoke(t119451, NM(116), SITE(76626), t119452, uint32_t(2)); }); });
(void)({ const Value t119454 = P15_57422; ({ const Value t119455[] = {({ const Value t119456[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring_579, undefined, t119456, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t119454, NM(117), SITE(76627), t119455, uint32_t(4)); }); });
return undefined;
}
// function 20035
Value w8610(const Call& c) { (void)c;     Value v_57886 = c[0]; 
return f191(v_57886, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// once 25397
Value w8693(const Call& c) { (void)c;     Value n3_58119 = c[0]; Value f3_58120 = c[1]; 
return Value(function(w8694, "", 1, {n3_58119, f3_58120}, 2));
}
// paint 25452
Value w8714(const Call& c) { (void)c;     Value P15_58199 = c[0]; Value d_58200 = c[1]; Value w_58201 = c[2]; Value y02_58202 = c[3]; Value y12_58203 = c[4]; Value belt2_58204 = c[5]; 
(void)({ const Value t121991 = P15_58199; ({ const Value t121992[] = {d_58200}; invoke(t121991, NM(116), SITE(77727), t121992, uint32_t(1)); }); });
(void)({ const Value t121993 = P15_58199; ({ const Value t121994[] = {d_58200, y02_58202, y12_58203, listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value((({ double t121995 = (num(belt2_58204) - num(y02_58202)); (t121995 / (num(y12_58203) - num(y02_58202))); }) * 0.8)), TX(120), Value(0.0)}), listed({Value(({ double t121996 = (num(belt2_58204) - num(y02_58202)); (t121996 / (num(y12_58203) - num(y02_58202))); })), TX(113), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t121997 = (num(belt2_58204) - num(y02_58202)); (t121997 / (num(y12_58203) - num(y02_58202))); }) + 0.12))), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t121993, NM(127), SITE(77728), t121994, uint32_t(4)); }); });
(void)({ const Value t121998 = P15_58199; ({ const Value t121999[] = {d_58200, Value(((-num(w_58201)) / 2.0)), Value((num(w_58201) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.1), TX(1971), Value(0.16)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.9), TX(1971), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t121998, NM(131), SITE(77729), t121999, uint32_t(4)); }); });
return undefined;
}
// bonnet 25896
Value w8734(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58333 = c[0]; 
Value b_58334 = ({ const Value t122927[] = {TX(8356)}; call(G.shut_739, undefined, t122927, uint32_t(1)); });
(void)({ const Value t122928 = P15_58333; ({ const Value t122929[] = {b_58334, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122928, NM(127), SITE(78042), t122929, uint32_t(4)); }); });
(void)({ const Value t122930 = P15_58333; ({ const Value t122931[] = {({ const Value t122932[] = {TX(8357)}; call(G.run2_740, undefined, t122932, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122930, NM(117), SITE(78043), t122931, uint32_t(4)); }); });
(void)({ const Value t122933 = P15_58333; ({ const Value t122934[] = {({ const Value t122935[] = {TX(8358)}; call(G.run2_740, undefined, t122935, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122933, NM(117), SITE(78044), t122934, uint32_t(4)); }); });
(void)({ const Value t122936 = P15_58333; ({ const Value t122937[] = {({ const Value t122938[] = {TX(8359)}; call(G.run2_740, undefined, t122938, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122936, NM(117), SITE(78045), t122937, uint32_t(4)); }); });
for (Walk t122939(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t122939.next();) { Value y_58335 = t122939.now();
(void)({ const Value t122940 = P15_58333; ({ const Value t122941[] = {glue({TX(8360), y_58335, TX(8361)}), Value(0.45), TX(70), Value(0.8)}; invoke(t122940, NM(117), SITE(78046), t122941, uint32_t(4)); }); });
}
return undefined;
}
// fit 25990
Value w8737(const Call& c) { (void)c;     Value tube8_58356 = c[0]; Value wheel6_58357 = c[1]; 
for (Walk t123111(listed({Value(0.0), Value(145.0)})); t123111.next();) { Value x_58358 = t123111.now();
{
(void)({ const Value t123112[] = {listed({listed({x_58358, Value(13.0), Value((-37.0)), Value(1.6), Value(1.6)}), listed({x_58358, Value(13.0), Value(37.0), Value(1.6), Value(1.6)})}), TX(6444), Value(6.0)}; call(tube8_58356, undefined, t123112, uint32_t(3)); });
for (Walk t123113(listed({Value((-38.0)), Value(38.0)})); t123113.next();) { Value z_58359 = t123113.now();
{
(void)({ const Value t123114[] = {listed({listed({x_58358, Value(13.0), Value((num(z_58359) - 4.6)), Value(11.4), Value(11.4)}), listed({x_58358, Value(13.0), Value((num(z_58359) - 3.6)), Value(13.0), Value(13.0)}), listed({x_58358, Value(13.0), add(z_58359, Value(3.6)), Value(13.0), Value(13.0)}), listed({x_58358, Value(13.0), add(z_58359, Value(4.6)), Value(11.4), Value(11.4)})}), TX(2710), Value(16.0), Value(1.0), Value(0.04)}; call(tube8_58356, undefined, t123114, uint32_t(5)); });
(void)({ const Value t123115[] = {listed({listed({x_58358, Value(13.0), Value((num(z_58359) - 5.1)), Value(6.4), Value(6.4)}), listed({x_58358, Value(13.0), add(z_58359, Value(5.1)), Value(6.4), Value(6.4)})}), TX(6929), Value(12.0), Value(1.0), Value(0.04)}; call(tube8_58356, undefined, t123115, uint32_t(5)); });
(void)({ const Value t123116[] = {listed({listed({x_58358, Value(13.0), Value((num(z_58359) - 5.8)), Value(1.8), Value(1.8)}), listed({x_58358, Value(13.0), add(z_58359, Value(5.8)), Value(1.8), Value(1.8)})}), TX(6079), Value(6.0), Value(1.0), Value(0.1)}; call(tube8_58356, undefined, t123116, uint32_t(5)); });
}
}
}
}
(void)({ const Value t123117[] = {listed({listed({Value((-35.0)), Value(27.0), Value(0.0), Value(2.4), Value(18.0)}), listed({Value(158.0), Value(30.0), Value(0.0), Value(2.4), Value(18.0)})}), TX(8377), Value(8.0)}; call(tube8_58356, undefined, t123117, uint32_t(3)); });
(void)({ const Value t123118[] = {listed({listed({Value(52.0), Value(40.0), Value(0.0), Value(1.6), Value(17.0)}), listed({Value(34.0), Value(66.0), Value(0.0), Value(1.6), Value(17.0)})}), TX(8377), Value(8.0)}; call(tube8_58356, undefined, t123118, uint32_t(3)); });
(void)({ const Value t123119[] = {listed({Value(78.4), Value(65.4), Value(0.0)}), Value(13.4), Value((-64.0)), TX(376)}; call(wheel6_58357, undefined, t123119, uint32_t(4)); });
return undefined;
}
// bonnet 26842
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58477 = c[0]; 
Value b_58478 = ({ const Value t124937[] = {TX(8757)}; call(G.shut_739, undefined, t124937, uint32_t(1)); });
(void)({ const Value t124938 = P15_58477; ({ const Value t124939[] = {b_58478, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124938, NM(127), SITE(78697), t124939, uint32_t(4)); }); });
(void)({ const Value t124940 = P15_58477; ({ const Value t124941[] = {({ const Value t124942[] = {TX(8758)}; call(G.run2_740, undefined, t124942, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124940, NM(117), SITE(78698), t124941, uint32_t(4)); }); });
(void)({ const Value t124943 = P15_58477; ({ const Value t124944[] = {({ const Value t124945[] = {TX(8759)}; call(G.run2_740, undefined, t124945, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124943, NM(117), SITE(78699), t124944, uint32_t(4)); }); });
(void)({ const Value t124946 = P15_58477; ({ const Value t124947[] = {({ const Value t124948[] = {TX(8760)}; call(G.run2_740, undefined, t124948, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124946, NM(117), SITE(78700), t124947, uint32_t(4)); }); });
return undefined;
}
// dash 28900
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58968 = c[0]; 
(void)({ const Value t127638 = P15_58968; ({ const Value t127639[] = {TX(9223), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t127638, NM(116), SITE(79721), t127639, uint32_t(2)); }); });
(void)({ const Value t127640 = P15_58968; ({ const Value t127641[] = {TX(9224), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t127640, NM(127), SITE(79722), t127641, uint32_t(4)); }); });
(void)({ const Value t127642 = P15_58968; ({ const Value t127643[] = {TX(9225), TX(70)}; invoke(t127642, NM(116), SITE(79723), t127643, uint32_t(2)); }); });
(void)({ const Value t127644 = P15_58968; ({ const Value t127645[] = {TX(9226), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t127644, NM(117), SITE(79724), t127645, uint32_t(4)); }); });
(void)({ const Value t127646[] = {P15_58968, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127646, uint32_t(7)); });
(void)({ const Value t127647 = P15_58968; ({ const Value t127648[] = {({ const Value t127649[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box5_806, undefined, t127649, uint32_t(5)); }), TX(70)}; invoke(t127647, NM(116), SITE(79725), t127648, uint32_t(2)); }); });
(void)({ const Value t127650 = P15_58968; ({ const Value t127651[] = {({ const Value t127652[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127652, uint32_t(3)); }), TX(119)}; invoke(t127650, NM(116), SITE(79726), t127651, uint32_t(2)); }); });
(void)({ const Value t127653 = P15_58968; ({ const Value t127654[] = {({ const Value t127655[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127655, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127653, NM(117), SITE(79727), t127654, uint32_t(4)); }); });
(void)({ const Value t127656 = P15_58968; ({ const Value t127657[] = {TX(9227), Value(0.7), TX(152), Value(0.9)}; invoke(t127656, NM(117), SITE(79728), t127657, uint32_t(4)); }); });
(void)({ const Value t127658 = P15_58968; ({ const Value t127659[] = {TX(9228), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127658, NM(116), SITE(79729), t127659, uint32_t(2)); }); });
(void)({ const Value t127660[] = {P15_58968, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127660, uint32_t(7)); });
(void)({ const Value t127661[] = {P15_58968, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127661, uint32_t(7)); });
(void)({ const Value t127662 = P15_58968; ({ const Value t127663[] = {TX(9229), TX(59)}; invoke(t127662, NM(116), SITE(79730), t127663, uint32_t(2)); }); });
(void)({ const Value t127664 = P15_58968; ({ const Value t127665[] = {({ const Value t127666[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box5_806, undefined, t127666, uint32_t(5)); }), TX(70)}; invoke(t127664, NM(116), SITE(79731), t127665, uint32_t(2)); }); });
(void)({ const Value t127667 = P15_58968; ({ const Value t127668[] = {({ const Value t127669[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box5_806, undefined, t127669, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t127667, NM(127), SITE(79732), t127668, uint32_t(4)); }); });
for (Walk t127670(listed({Value(28.6), Value(51.4)})); t127670.next();) { Value x_58969 = t127670.now();
(void)({ const Value t127671 = P15_58968; ({ const Value t127672[] = {({ const Value t127673[] = {x_58969, Value((-40.0)), Value(1.3)}; call(G.ell_805, undefined, t127673, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t127671, NM(116), SITE(79733), t127672, uint32_t(3)); }); });
}
for (Walk t127674(listed({Value(30.6), Value(40.0), Value(49.4)})); t127674.next();) { Value x_58970 = t127674.now();
{
(void)({ const Value t127675 = P15_58968; ({ const Value t127676[] = {({ const Value t127677[] = {x_58970, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127677, uint32_t(3)); }), TX(70)}; invoke(t127675, NM(116), SITE(79734), t127676, uint32_t(2)); }); });
(void)({ const Value t127678 = P15_58968; ({ const Value t127679[] = {({ const Value t127680[] = {x_58970, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127680, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127678, NM(117), SITE(79735), t127679, uint32_t(4)); }); });
}
}
(void)({ const Value t127681 = P15_58968; ({ const Value t127682[] = {TX(9230), TX(70)}; invoke(t127681, NM(116), SITE(79736), t127682, uint32_t(2)); }); });
(void)({ const Value t127683 = P15_58968; ({ const Value t127684[] = {TX(9231), Value(0.6), TX(152), Value(0.7)}; invoke(t127683, NM(117), SITE(79737), t127684, uint32_t(4)); }); });
(void)({ const Value t127685[] = {P15_58968, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127685, uint32_t(7)); });
(void)({ const Value t127686 = P15_58968; ({ const Value t127687[] = {TX(9232), Value(0.35), TX(70), Value(0.7)}; invoke(t127686, NM(117), SITE(79738), t127687, uint32_t(4)); }); });
(void)({ const Value t127688[] = {P15_58968, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror_811, undefined, t127688, uint32_t(5)); });
return undefined;
}
// oct 31574
Value w9000(const Call& c) { (void)c;     Value x_59657 = c[0]; Value y_59658 = c[1]; Value w_59659 = c[2]; Value h4_59660 = c[3]; Value c2_59661 = c[4]; 
return glue({TX(89), add(Value((num(x_59657) - (num(w_59659) / 2.0))), c2_59661), TX(1), Value((num(y_59658) - (num(h4_59660) / 2.0))), TX(2725), Value((num(w_59659) - (2.0 * num(c2_59661)))), TX(155), c2_59661, TX(1), c2_59661, TX(2726), Value((num(h4_59660) - (2.0 * num(c2_59661)))), TX(155), Value((-num(c2_59661))), TX(1), c2_59661, TX(2725), Value(((2.0 * num(c2_59661)) - num(w_59659))), TX(155), Value((-num(c2_59661))), TX(1), Value((-num(c2_59661))), TX(2726), Value(((2.0 * num(c2_59661)) - num(h4_59660))), TX(91)});
}
// bonnet 33639
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60201 = c[0]; 
(void)({ const Value t135882[] = {P15_60201, get(get(P15_60201, NM(171), SITE(82917)), NM(328), SITE(82918)), Value(function(w9075, "", 0, {P15_60201}, 2))}; call(G.dress2_747, undefined, t135882, uint32_t(3)); });
return undefined;
}
// between 35137
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60665 = c[0]; Value y02_60666 = c[1]; Value x12_60667 = c[2]; Value y12_60668 = c[3]; Value t138766 = c[4]; if (t138766.undef()) t138766 = Value(0.0); Value b_60669 = t138766; 
return get((G.lane_936 = made(SHAPE(1475), {x02_60665, x12_60667, y02_60666, y12_60668, b_60669, glue({({ const Value t138767[] = {x02_60665, y02_60666, x12_60667, y12_60668, b_60669}; call(G.two3_935, undefined, t138767, uint32_t(5)); }), TX(69), ({ const Value t138768[] = {Value((-num(x12_60667)))}; call(G.N3_922, undefined, t138768, uint32_t(1)); }), TX(1), ({ const Value t138769[] = {y12_60668}; call(G.N3_922, undefined, t138769, uint32_t(1)); }), TX(90), ({ const Value t138770[] = {Value((((-num(add(x02_60665, x12_60667))) / 2.0) - num(b_60669)))}; call(G.N3_922, undefined, t138770, uint32_t(1)); }), TX(1), ({ const Value t138771[] = {Value((num(add(y02_60666, y12_60668)) / 2.0))}; call(G.N3_922, undefined, t138771, uint32_t(1)); }), TX(67), ({ const Value t138772[] = {Value((-num(x02_60665)))}; call(G.N3_922, undefined, t138772, uint32_t(1)); }), TX(1), ({ const Value t138773[] = {y02_60666}; call(G.N3_922, undefined, t138773, uint32_t(1)); }), TX(91)})})), NM(550), SITE(83923));
}
// function 35806
Value w9258(const Call& c) { (void)c;     Value p_61262 = c[0]; 
return element(p_61262, 1.0);
}
// door 36443
Value w9295(const Call& c) { (void)c;     Value D11_61373 = c[0]; 
(void)({ const Value t140732 = D11_61373; ({ const Value t140733[] = {TX(11445), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t140732, NM(116), SITE(84624), t140733, uint32_t(2)); }); });
(void)({ const Value t140734 = D11_61373; ({ const Value t140735[] = {TX(11445), Value(0.4), TX(70), Value(0.7)}; invoke(t140734, NM(48), SITE(84625), t140735, uint32_t(4)); }); });
(void)({ const Value t140736 = D11_61373; ({ const Value t140737[] = {TX(11446), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t140736, NM(117), SITE(84626), t140737, uint32_t(4)); }); });
(void)({ const Value t140738 = D11_61373; ({ const Value t140739[] = {TX(11447), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t140738, NM(116), SITE(84627), t140739, uint32_t(4)); }); });
(void)({ const Value t140740 = D11_61373; ({ const Value t140741[] = {TX(11448), TX(70), Value(0.85), Value(1.5)}; invoke(t140740, NM(116), SITE(84628), t140741, uint32_t(4)); }); });
(void)({ const Value t140742 = D11_61373; ({ const Value t140743[] = {TX(11449), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t140742, NM(116), SITE(84629), t140743, uint32_t(4)); }); });
(void)({ const Value t140744 = D11_61373; ({ const Value t140745[] = {TX(11449), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(3.0)}; invoke(t140744, NM(127), SITE(84630), t140745, uint32_t(3)); }); });
(void)({ const Value t140746 = D11_61373; ({ const Value t140747[] = {TX(11450), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t140746, NM(116), SITE(84631), t140747, uint32_t(2)); }); });
(void)({ const Value t140748 = D11_61373; ({ const Value t140749[] = {TX(11450), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t140748, NM(48), SITE(84632), t140749, uint32_t(4)); }); });
return undefined;
}
// function 36542
Value w9301(const Call& c) { (void)c;   const double m3_61386 = num(c.fn->held_()[0]);  const Value t140882 = listOf(c[0]); Value u_61389 = element(t140882, 0.0); Value v_61390 = element(t140882, 1.0); Value c2_61391 = element(t140882, 2.0); 
return listed({add(u_61389, Value(m3_61386)), v_61390, c2_61391});
}
// clip 38318
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61804 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142234 = get(G.P_1053, NM(121), SITE(85433)); ({ const Value t142235[] = {self, l_61804}; invoke(t142234, NM(547), SITE(85434), t142235, uint32_t(2)); }); });
return undefined;
}
// strandkorb 41065
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62880 = c[0]; Value q2_62881 = c[1]; Value T6_62882 = c[2]; 
if (less(get(get(K2_62880, NM(501), SITE(86987)), NM(490), SITE(86988)), Value(9.0), 0)) {
return undefined;
}
double n3_62883 = (5.0 + double(i32((num(({ const Value t144319 = T6_62882; ({ const Value t144320[] = {Value(1.0)}; invoke(t144319, NM(61), SITE(86989), t144320, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62884 = 0.0;
for (; (e_62884 < n3_62883); (e_62884 = (e_62884 + 1.0))) {
{
Value X_62885 = ({ Value t144324 = ({ Value t144322 = get(T6_62882, NM(477), SITE(86990)); add(t144322, Value(((e_62884 - (n3_62883 / 2.0)) * 4.4))); }); add(t144324, Value((2.0 * num(({ const Value t144323[] = {get(q2_62881, NM(495), SITE(86991)), Value(e_62884)}; call(G.hash_268, undefined, t144323, uint32_t(2)); }))))); }); const Value t144327 = listOf(({ const Value t144325 = T6_62882; ({ const Value t144326[] = {X_62885}; invoke(t144325, NM(81), SITE(86992), t144326, uint32_t(1)); }); })); Value x_62886 = element(t144327, 0.0); Value y_62887 = element(t144327, 1.0); double m3_62888 = (num(get(T6_62882, NM(302), SITE(86993))) * 1.1); Value P15_62889 = ({ const Value t144328[] = {K2_62880, x_62886, y_62887, Value(m3_62888), get(T6_62882, NM(190), SITE(86994)), Value((less(({ const Value t144329[] = {get(q2_62881, NM(495), SITE(86995)), Value(e_62884), Value(1.0)}; call(G.hash_268, undefined, t144329, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1193, undefined, t144328, uint32_t(6)); }); Value stripe_62890 = ({ Value t144331 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t144331, double(i32((num(({ const Value t144330[] = {get(q2_62881, NM(495), SITE(86996)), Value(e_62884), Value(2.0)}; call(G.hash_268, undefined, t144330, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t144332 = 0.8; set(get(K2_62880, NM(186), SITE(86997)), NM(290), Value(t144332), SITE(86998)); t144332; });
(void)({ const Value t144333 = P15_62889; ({ const Value t144334[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t144335 = T6_62882; ({ const Value t144336[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t144335, NM(204), SITE(86999), t144336, uint32_t(1)); }); })}; invoke(t144333, NM(562), SITE(87000), t144334, uint32_t(2)); }); });
(void)({ const Value t144337 = P15_62889; ({ const Value t144338[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t144339 = T6_62882; ({ const Value t144340[] = {stripe_62890}; invoke(t144339, NM(204), SITE(87001), t144340, uint32_t(1)); }); })}; invoke(t144337, NM(562), SITE(87002), t144338, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 41675
Value w9699(const Call& c) { (void)c;   const Value K2_63182 = c.fn->held_()[0]; const Value z_63184 = c.fn->held_()[1];  Value X1_63187 = c[0]; 
return ({ const Value t145097 = get(K2_63182, NM(104), SITE(87425)); ({ const Value t145098[] = {X1_63187, z_63184}; invoke(t145097, NM(81), SITE(87426), t145098, uint32_t(2)); }); });
}
// poly2 41715
Value f9708(Value l_63236, Value q2_63237, Value line10_63238, Value c2_63211, Value K2_63207) { if (missing(line10_63238)) line10_63238 = Value(true); 
(void)({ const Value t145279 = c2_63211; invoke(t145279, NM(119), SITE(87540), nullptr, uint32_t(0)); });
(void)({ const Value t145280 = l_63236; ({ const Value t145281[] = {Value(function(w9709, "", 2, {c2_63211}, 2))}; invoke(t145280, NM(21), SITE(87541), t145281, uint32_t(1)); }); });
(void)({ const Value t145282 = c2_63211; invoke(t145282, NM(277), SITE(87542), nullptr, uint32_t(0)); });
(void)({ const Value t145283 = q2_63237; set(c2_63211, NM(27), t145283, SITE(87543)); t145283; });
(void)({ const Value t145284 = c2_63211; invoke(t145284, NM(204), SITE(87544), nullptr, uint32_t(0)); });
if (truthy(line10_63238)) {
{
(void)({ const Value t145287 = ({ const Value t145285 = K2_63207; ({ const Value t145286[] = {get(K2_63207, NM(49), SITE(87545)), Value(0.5)}; invoke(t145285, NM(555), SITE(87546), t145286, uint32_t(2)); }); }); set(c2_63211, NM(289), t145287, SITE(87547)); t145287; });
(void)({ const double t145288 = 0.8; set(c2_63211, NM(290), Value(t145288), SITE(87548)); t145288; });
(void)({ const Value t145289 = c2_63211; invoke(t145289, NM(291), SITE(87549), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rise 43123
double f9867(Value a3_64001, double peak3_63972, double W9_63971, double h4_63970, Value i_63967, Value K2_63966, Value P15_63969) { 
return ({ double t147312 = f9863(a3_64001, peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969); (t147312 - f9862(a3_64001, K2_63966, i_63967, P15_63969)); });
}
// land_ 43433
Value w9901(const Call& c) { (void)c;     Value K2_64198 = c[0]; Value z_64199 = c[1]; Value q2_64200 = c[2]; Value t147777 = c[3]; if (t147777.undef()) t147777 = Value(1.0); Value a2_64201 = t147777; 
return ({ const Value t147778 = K2_64198; ({ const Value t147779[] = {({ const Value t147780 = K2_64198; ({ const Value t147781[] = {z_64199, ({ const Value t147782 = K2_64198; ({ const Value t147783[] = {({ const Value t147784 = get(K2_64198, NM(207), SITE(89183)); ({ const Value t147785[] = {q2_64200}; invoke(t147784, NM(193), SITE(89184), t147785, uint32_t(1)); }); }), a2_64201}; invoke(t147782, NM(584), SITE(89185), t147783, uint32_t(2)); }); })}; invoke(t147780, NM(372), SITE(89186), t147781, uint32_t(2)); }); })}; invoke(t147778, NM(555), SITE(89187), t147779, uint32_t(1)); }); });
}
// abbey 45101
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64897 = c[0]; Value i_64898 = c[1]; Value T6_64899 = c[2]; 
Value P15_64900 = f477(K2_64897, T6_64899, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150056 = T6_64899; ({ const Value t150057[] = {Value(1.0)}; invoke(t150056, NM(61), SITE(90814), t150057, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_64901 = element(listed({(less(({ const Value t150058 = T6_64899; ({ const Value t150059[] = {Value(2.0)}; invoke(t150058, NM(61), SITE(90815), t150059, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_64902 = (less(({ const Value t150060 = T6_64899; ({ const Value t150061[] = {Value(3.0)}; invoke(t150060, NM(61), SITE(90816), t150061, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_1376 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t150062 = P15_64900; ({ const Value t150063[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_64901, G.TILE_1161, Value(3.0)}; invoke(t150062, NM(282), SITE(90817), t150063, uint32_t(8)); }); });
(void)({ const Value t150064 = P15_64900; ({ const Value t150065[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_64898, NM(492), SITE(90818))}; invoke(t150064, NM(569), SITE(90819), t150065, uint32_t(9)); }); });
(void)({ const Value t150066 = P15_64900; ({ const Value t150067[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_64901, G.TILE_1161, Value(3.0)}; invoke(t150066, NM(282), SITE(90820), t150067, uint32_t(8)); }); });
(void)({ const Value t150068 = P15_64900; ({ const Value t150069[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_64898, NM(492), SITE(90821)), Value(1.0))}; invoke(t150068, NM(569), SITE(90822), t150069, uint32_t(9)); }); });
(void)({ const Value t150070 = P15_64900; ({ const Value t150071[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_64901, G.TILE_1161, Value(0.0)}; invoke(t150070, NM(282), SITE(90823), t150071, uint32_t(8)); }); });
for (Walk t150072(listed({Value((-13.0)), Value(14.0)})); t150072.next();) { Value a2_64903 = t150072.now();
{
(void)({ const Value t150073 = P15_64900; ({ const Value t150074[] = {a2_64903, Value(0.0), Value(9.0), Value(38.0), wall6_64901}; invoke(t150073, NM(476), SITE(90824), t150074, uint32_t(5)); }); });
(void)({ const Value t150075 = P15_64900; ({ const Value t150076[] = {listed({listed({listed({Value((num(a2_64903) - 0.4)), Value(21.0)}), listed({add(a2_64903, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_64903) - 0.4)), Value(31.0)}), listed({add(a2_64903, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64899, NM(302), SITE(90825))))))}; invoke(t150075, NM(210), SITE(90826), t150076, uint32_t(3)); }); });
(void)({ const Value t150077 = P15_64900; ({ const Value t150078[] = {listed({listed({Value((num(a2_64903) - 0.6)), Value(38.0)}), listed({Value((num(a2_64903) - 0.8)), Value(41.0)}), listed({add(a2_64903, Value(1.4)), Value(46.0)}), listed({add(a2_64903, Value(3.0)), Value(47.6)}), listed({add(a2_64903, Value(3.0)), Value(50.0)}), listed({add(a2_64903, Value(4.5)), Value(56.0)}), listed({add(a2_64903, Value(6.0)), Value(50.0)}), listed({add(a2_64903, Value(6.0)), Value(47.6)}), listed({add(a2_64903, Value(7.6)), Value(46.0)}), listed({add(a2_64903, Value(9.8)), Value(41.0)}), listed({add(a2_64903, Value(9.6)), Value(38.0)})}), cap5_64902}; invoke(t150077, NM(562), SITE(90827), t150078, uint32_t(2)); }); });
(void)({ const Value t150079 = P15_64900; ({ const Value t150080[] = {add(a2_64903, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_64898, NM(492), SITE(90828)), a2_64903), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150079, NM(569), SITE(90829), t150080, uint32_t(10)); }); });
(void)({ const Value t150081 = P15_64900; ({ const Value t150082[] = {add(a2_64903, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t150081, NM(349), SITE(90830), t150082, uint32_t(5)); }); });
}
}
(void)({ const Value t150083 = P15_64900; ({ const Value t150084[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_64901}; invoke(t150083, NM(562), SITE(90831), t150084, uint32_t(2)); }); });
(void)({ const Value t150085 = P15_64900; ({ const Value t150086[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t150085, NM(476), SITE(90832), t150086, uint32_t(5)); }); });
(void)({ const Value t150087 = P15_64900; ({ const Value t150088[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_64898, NM(492), SITE(90833)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150087, NM(569), SITE(90834), t150088, uint32_t(10)); }); });
(void)({ const Value t150089 = P15_64900; ({ const Value t150090[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t150089, NM(567), SITE(90835), t150090, uint32_t(3)); }); });
(void)({ const Value t150091 = P15_64900; ({ const Value t150092[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t150091, NM(567), SITE(90836), t150092, uint32_t(3)); }); });
(void)({ const Value t150093 = P15_64900; ({ const Value t150094[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t150093, NM(567), SITE(90837), t150094, uint32_t(3)); }); });
return undefined;
}
// pit 45900
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65363 = c[0]; Value X_65364 = c[1]; 
return ({ const Value t151616[] = {({ const Value t151617[] = {sd_65363, Value(1680.0), Value((num(X_65364) / 2900.0))}; call(G.noise_269, undefined, t151617, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t151616, uint32_t(3)); });
}
// function 46592
Value w10105(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65743 = c.fn->held_()[0];  Value X_65752 = c[0]; 
Value t2_65753 = ({ const Value t152334 = world_65743; ({ const Value t152335[] = {X_65752}; invoke(t152334, NM(480), SITE(92155), t152335, uint32_t(1)); }); });
return (truthy(({ const Value t152342 = ({ Value t152338; t152338 = ({ const Value t152339 = get(t2_65753, NM(329), SITE(92156)); if (t152339.none()) goto L152337; get(t152339, NM(487), SITE(92157)); }); L152337: t152338; }); truthy(t152342) ? t152342 : ({ const Value t152340 = regex(TX(492), ""); ({ const Value t152341[] = {get(t2_65753, NM(199), SITE(92158))}; invoke(t152340, NM(72), SITE(92159), t152341, uint32_t(1)); }); }); })) ? ({ const Value t152336[] = {world_65743, X_65752, Value(0.0)}; call(G.lookOf2_1408, undefined, t152336, uint32_t(3)); }) : null);
}
// boars 47995
Value w10218(const Call& c) { (void)c;     Value K2_66307 = c[0]; Value q2_66308 = c[1]; Value T6_66309 = c[2]; 
(void)({ const Value t153827 = K2_66307; ({ const Value t153828[] = {q2_66308, TX(2028), made(SHAPE(1522), {Value((4.0 + double(i32((num(({ const Value t153829 = T6_66309; ({ const Value t153830[] = {Value(1.0)}; invoke(t153829, NM(61), SITE(93141), t153830, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(1084)}), listed({TX(11793)}), listed({TX(11794)})})})}; invoke(t153827, NM(1570), SITE(93142), t153828, uint32_t(3)); }); });
return undefined;
}
// placed2 49760
Value w10288(const Call& c) { (void)c;     Value J4_66539 = c[0]; Value x_66540 = c[1]; Value y_66541 = c[2]; 

return ({ Obj* t154137 = object(6); copyInto(t154137, J4_66539); t154137->put(NM(246), f10289(get(J4_66539, NM(246), SITE(93255)), x_66540, y_66541)); t154137->put(NM(254), f10289(get(J4_66539, NM(254), SITE(93256)), x_66540, y_66541)); t154137->put(NM(255), f10289(get(J4_66539, NM(255), SITE(93257)), x_66540, y_66541)); t154137->put(NM(257), ({ const Value t154138 = get(J4_66539, NM(257), SITE(93258)); ({ const Value t154139[] = {Value(function(w10290, "", 1, {x_66540, y_66541}, 2))}; invoke(t154138, NM(16), SITE(93259), t154139, uint32_t(1)); }); })); t154137->put(NM(258), ({ const Value t154140 = get(J4_66539, NM(258), SITE(93260)); ({ const Value t154141[] = {Value(function(w10291, "", 1, {x_66540, y_66541}, 2))}; invoke(t154140, NM(16), SITE(93261), t154141, uint32_t(1)); }); })); Value{t154137}; });
}
// function 49929
Value w10320(const Call& c) { (void)c;     Value i_66613 = c[0]; 
return glue({TX(89), Value(((-10.7) + (num(i_66613) * 1.36))), TX(11804)});
}
// plan 51538
Value w10420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66982 = c[0]; Value v_66983 = c[1]; Value c2_66984 = c[2]; 
Value T6_66985 = get(self, NM(790), SITE(94285)); Value w_66986 = get(T6_66985, NM(4), SITE(94286));
{ Box* x_66987 = box(add(s2_66982, Value(Jmax(1900.0, (num(v_66983) * num(({ const Value t155260 = self; ({ const Value t155261[] = {Value(55.0), Value(100.0)}; invoke(t155260, NM(664), SITE(94287), t155261, uint32_t(2)); }); }))))))); double n3_66988 = 0.0;
for (bool t155259 = false;; t155259 = true) { if (t155259) { x_66987 = box(x_66987->v); (n3_66988 = (n3_66988 + 1.0));
(void)(x_66987->v = add(x_66987->v, Value(130.0)));
 } if (!(n3_66988 < 60.0)) break;
{
bool ok2_66989 = true;
for (Walk t155262(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t155262.next();) { Value a2_66990 = t155262.now();
{
Value q2_66991 = ({ const Value t155263 = get(T6_66985, NM(474), SITE(94288)); ({ const Value t155264[] = {add(x_66987->v, a2_66990)}; invoke(t155263, NM(81), SITE(94289), t155264, uint32_t(1)); }); });
if (truthy(({ const Value t155272 = ({ const Value t155268 = ({ const Value t155267 = ({ const Value t155266 = ({ const Value t155265 = get(q2_66991, NM(487), SITE(94290)); truthy(t155265) ? t155265 : get(q2_66991, NM(720), SITE(94291)); }); truthy(t155266) ? t155266 : Value(less(get(q2_66991, NM(747), SITE(94292)), Value((1.0 / 420.0)), 1)); }); truthy(t155267) ? t155267 : Value((std::fabs(num(get(q2_66991, NM(674), SITE(94293)))) > 0.045)); }); truthy(t155268) ? t155268 : Value(equal(get(q2_66991, NM(695), SITE(94294)), TX(622))); }); truthy(t155272) ? t155272 : Value(({ Value t155271 = get(q2_66991, NM(346), SITE(94295)); !equal(t155271, get(({ const Value t155269 = get(T6_66985, NM(474), SITE(94296)); ({ const Value t155270[] = {x_66987->v}; invoke(t155269, NM(81), SITE(94297), t155270, uint32_t(1)); }); }), NM(346), SITE(94298))); })); }))) {
(void)(ok2_66989 = false);
}
}
}
if (truthy(({ const bool t155273 = ok2_66989; !t155273 ? Value(t155273) : get(T6_66985, NM(588), SITE(94299)); }))) {
{
for (Walk t155274(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t155274.next();) { Value a2_66992 = t155274.now();
if (truthy(({ const Value t155282 = ({ const Value t155279 = ({ const Value t155275 = get(T6_66985, NM(588), SITE(94300)); ({ const Value t155276[] = {add(x_66987->v, a2_66992), Value(1.0)}; invoke(t155275, NM(763), SITE(94301), t155276, uint32_t(2)); }); }); truthy(t155279) ? t155279 : ({ const Value t155277 = get(T6_66985, NM(588), SITE(94302)); ({ const Value t155278[] = {add(x_66987->v, a2_66992), Value(1.0)}; invoke(t155277, NM(656), SITE(94303), t155278, uint32_t(2)); }); }); }); truthy(t155282) ? t155282 : Value(less(({ const Value t155280 = get(T6_66985, NM(588), SITE(94304)); ({ const Value t155281[] = {add(x_66987->v, a2_66992), Value(1.0)}; invoke(t155280, NM(1407), SITE(94305), t155281, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_66989 = false);
}
}
}
}
if (truthy(({ const bool t155287 = !ok2_66989; t155287 ? Value(t155287) : ({ const Value t155285 = ({ const Value t155283 = w_66986; ({ const Value t155284[] = {Value((num(x_66987->v) - 420.0)), add(x_66987->v, Value(420.0))}; invoke(t155283, NM(100), SITE(94306), t155284, uint32_t(2)); }); }); ({ const Value t155286[] = {Value(function(w10421, "", 1, {Value(reinterpret_cast<uint64_t>(x_66987), 0)}, 2))}; invoke(t155285, NM(73), SITE(94307), t155286, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t155288 = made(SHAPE(1623), {x_66987->v, get(c2_66984, NM(117), SITE(94308)), null}); set(self, NM(2202), t155288, SITE(94309)); t155288; });
return undefined;
}
} }
return undefined;
}
// function 51549
Value w10421(const Call& c) { (void)c;   Box* x_66987 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_66993 = c[0]; 
return ({ const Value t155295 = ({ const Value t155292 = ({ const Value t155289 = listed({TX(54), TX(495), TX(61), TX(622), TX(369), TX(55), TX(623), TX(492)}); ({ const Value t155290[] = {get(i_66993, NM(83), SITE(94310))}; invoke(t155289, NM(443), SITE(94311), t155290, uint32_t(1)); }); }); !truthy(t155292) ? t155292 : Value(({ Value t155291 = get(i_66993, NM(103), SITE(94312)); less(t155291, add(x_66987->v, Value(330.0)), 0); })); }); !truthy(t155295) ? t155295 : Value(({ Value t155294 = ({ const Value t155293 = get(i_66993, NM(101), SITE(94313)); !t155293.none() ? t155293 : get(i_66993, NM(103), SITE(94314)); }); less(t155294, Value((num(x_66987->v) - 330.0)), 1); })); });
}
// feel 52428
Value w10502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_67406 = c[0]; Value white2_67407 = c[1]; Value made5_67408 = c[2]; 
(void)({ const double t156380 = Jmax(0.45, ({ double t156379 = ({ double t156378 = (1.0 - (0.32 * Jmin(1.0, ({ Value t156376 = ({ const Value t156374 = get(here3_67406, NM(489), SITE(95502)); truthy(t156374) ? t156374 : Value(0.0); }); Jmax(num(t156376), (num(({ const Value t156375 = get(here3_67406, NM(754), SITE(95503)); truthy(t156375) ? t156375 : Value(0.0); })) * 0.8)); })))); (t156378 - (0.5 * num(({ const Value t156377 = white2_67407; truthy(t156377) ? t156377 : Value(0.0); })))); }); (t156379 * (equal(made5_67408, TX(42)) ? 0.75 : 1.0)); })); set(self, NM(183), Value(t156380), SITE(95504)); t156380; });
return undefined;
}
// nose 52443
Value w10506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67412 = c[0]; Value dz_67413 = c[1]; 
double d_67414 = (std::fabs(num(dz_67413)) / G.LANE_288); double a2_67415 = ({ double t156391 = ({ Value t156389 = ({ const Value t156388[] = {o_67412, Value(2.0)}; call(G.sway_1706, undefined, t156388, uint32_t(2)); }); (num(t156389) * num(get(self, NM(183), SITE(95510)))); }); (t156391 * num(({ const Value t156390 = self; invoke(t156390, NM(3013), SITE(95511), nullptr, uint32_t(0)); }))); }); Value r4_67416 = ({ const Value t156392 = self; ({ const Value t156393[] = {o_67412}; invoke(t156392, NM(1715), SITE(95512), t156393, uint32_t(1)); }); }); double k_67417 = 0.98;
if (truthy(({ const Value t156397 = ({ const Value t156394[] = {o_67412}; call(G.two5_1527, undefined, t156394, uint32_t(1)); }); !truthy(t156397) ? t156397 : Value(({ Value t156396 = get(o_67412, NM(296), SITE(95513)); less(t156396, ({ const Value t156395[] = {o_67412}; call(G.walk_1533, undefined, t156395, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t156398 = self; ({ const Value t156399[] = {o_67412, Value((std::fabs(num(dz_67413)) * 0.97)), dz_67413, Value(a2_67415)}; invoke(t156398, NM(3014), SITE(95514), t156399, uint32_t(4)); }); });
}
return add(({ Value t156403 = ({ const Value t156400 = self; ({ const Value t156401[] = {o_67412, dz_67413, Value(a2_67415)}; invoke(t156400, NM(1164), SITE(95515), t156401, uint32_t(3)); }); }); add(t156403, Value(((d_67414 < (((k_67417 * num(r4_67416)) * num(r4_67416)) / a2_67415)) ? (2.0 * std::sqrt(((d_67414 * k_67417) / a2_67415))) : ({ double t156402 = (d_67414 / num(r4_67416)); (t156402 + ((k_67417 * num(r4_67416)) / a2_67415)); })))); }), Value(0.04));
}
// comes 53718
Value w10609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68110 = c[0]; Value c2_68111 = c[1]; 
Value T6_68112 = get(self, NM(790), SITE(97354)); double gap3_68113 = ({ double t158225 = ({ double t158223 = ({ Value t158222 = get(({ const Value t158220 = self; ({ const Value t158221[] = {c2_68111, get(o_68110, NM(370), SITE(97355))}; invoke(t158220, NM(1286), SITE(97356), t158221, uint32_t(2)); }); }), NM(103), SITE(97357)); (num(t158222) - num(get(o_68110, NM(103), SITE(97358)))); }); (t158223 * num(get(o_68110, NM(370), SITE(97359)))); }); (t158225 + (num(({ Value t158224 = get(o_68110, NM(85), SITE(97360)); add(t158224, get(c2_68111, NM(85), SITE(97361))); })) / 2.0)); }); double t_68114 = (gap3_68113 / Jmax(2.0, ({ Value t158226 = get(o_68110, NM(296), SITE(97362)); (num(t158226) - num(get(c2_68111, NM(296), SITE(97363)))); })));
if ((({ double t158230 = ({ double t158228 = ({ Value t158227 = get(c2_68111, NM(103), SITE(97364)); (num(t158227) - num(get(o_68110, NM(103), SITE(97365)))); }); (t158228 * num(get(o_68110, NM(370), SITE(97366)))); }); (t158230 - (num(({ Value t158229 = get(o_68110, NM(85), SITE(97367)); add(t158229, get(c2_68111, NM(85), SITE(97368))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t158231(get(T6_68112, NM(117), SITE(97369))); t158231.next();) { Value q2_68120 = t158231.now();
if ((((({ Value t158232 = get(q2_68120, NM(370), SITE(97370)); !equal(t158232, get(o_68110, NM(370), SITE(97371))); }) && !truthy(get(q2_68120, NM(780), SITE(97372)))) && !truthy(({ const Value t158233[] = {q2_68120}; call(G.slow_1721, undefined, t158233, uint32_t(1)); }))) && ({ Value t158234 = get(q2_68120, NM(103), SITE(97373)); Value t158235 = get(q2_68120, NM(296), SITE(97374)); f10610(t158234, t158235, get(q2_68120, NM(85), SITE(97375)), o_68110, t_68114); }))) {
return Value(true);
}
}
return Value((((!equal(o_68110, T6_68112) && less(get(o_68110, NM(370), SITE(97376)), Value(0.0), 0)) && !equal(get(T6_68112, NM(3024), SITE(97377)), null)) && ({ Value t158236 = get(T6_68112, NM(103), SITE(97378)); double t158237 = Jmax(0.0, num(get(T6_68112, NM(296), SITE(97379)))); f10610(t158236, Value(t158237), get(T6_68112, NM(85), SITE(97380)), o_68110, t_68114); })));
}
// clear 53839
Value w10621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68154 = c[0]; Value at19_68155 = c[1]; Value g_68156 = c[2]; 
Value need3_68157 = ({ const Value t158401 = self; ({ const Value t158402[] = {o_68154}; invoke(t158401, NM(1320), SITE(97523), t158402, uint32_t(1)); }); });
if ((less(at19_68155, Value((num(need3_68157) - 0.03)), 3) || ({ Value t158405 = ({ double t158404 = (num(at19_68155) * G.LANE4_1723); add(Value(t158404), ({ const Value t158403[] = {o_68154}; call(G.halfOf_1700, undefined, t158403, uint32_t(1)); })); }); less(t158405, get(self, NM(595), SITE(97524)), 0); }))) {
return Value(true);
}
Value to2_68158 = (equal(get(o_68154, NM(2986), SITE(97527)), Value(2.0)) ? get(o_68154, NM(1136), SITE(97525)) : get(o_68154, NM(2987), SITE(97526)));
if (((equal(to2_68158, ({ 0.0; undefined; })) || less(at19_68155, Value((num(get(o_68154, NM(81), SITE(97528))) - 0.01)), 0)) || !less(to2_68158, Value((num(need3_68157) - 0.03)), 3))) {
return Value(false);
}
double miss_68159 = (num(need3_68157) - num(get(o_68154, NM(81), SITE(97529)))); double u_68160 = ({ Value t158406 = get(o_68154, NM(296), SITE(97530)); (num(t158406) - num(get(get(self, NM(790), SITE(97531)), NM(296), SITE(97532)))); });
return Value(((miss_68159 <= 0.0) || (less(g_68156, Value(0.0), 1) && (less(get(o_68154, NM(296), SITE(97535)), Value(4.0), 0) ? ({ double t158409 = (num(g_68156) - 0.3); less(Value(t158409), ({ const Value t158407 = self; ({ const Value t158408[] = {o_68154, Value(miss_68159)}; invoke(t158407, NM(617), SITE(97533), t158408, uint32_t(2)); }); }), 1); }) : ({ double t158412 = (num(g_68156) / Jmax(0.5, u_68160)); less(Value(t158412), ({ const Value t158410 = self; ({ const Value t158411[] = {o_68154, Value(miss_68159)}; invoke(t158410, NM(2743), SITE(97534), t158411, uint32_t(2)); }); }), 1); })))));
}
// ask 53969
Value w10625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68212 = c[0]; 
Value T6_68213 = get(self, NM(790), SITE(97756)); Value E2_68214 = add(({ Value t158637 = ({ Value t158636 = get(T6_68213, NM(103), SITE(97757)); add(t158636, Value((num(get(T6_68213, NM(85), SITE(97758))) / 2.0))); }); add(t158637, get(o_68212, NM(85), SITE(97759))); }), Value(8.0));
if (truthy(({ const Value t158642 = get(o_68212, NM(2415), SITE(97760)); !truthy(t158642) ? t158642 : Value(({ Value t158641 = get(T6_68213, NM(502), SITE(97761)); less(t158641, add(({ Value t158639; t158639 = ({ const Value t158640 = get(get(o_68212, NM(2415), SITE(97762)), NM(3047), SITE(97763)); if (t158640.none()) goto L158638; get(t158640, NM(1081), SITE(97764)); }); L158638: t158639; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_68215 = null;
for (Walk t158643(get(T6_68213, NM(117), SITE(97765))); t158643.next();) { Value q2_68216 = t158643.now();
if ((((((((less(get(q2_68216, NM(370), SITE(97766)), Value(0.0), 0) && !truthy(get(q2_68216, NM(780), SITE(97767)))) && !truthy(get(q2_68216, NM(822), SITE(97768)))) && ({ Value t158644 = get(q2_68216, NM(2987), SITE(97769)); equal(t158644, ({ 0.0; undefined; })); })) && ({ Value t158645 = get(o_68212, NM(3058), SITE(97770)); less(t158645, Value((less(get(q2_68216, NM(296), SITE(97771)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t158648 = (({ Value t158646 = get(q2_68216, NM(103), SITE(97772)); (num(t158646) - (num(get(q2_68216, NM(85), SITE(97773))) / 2.0)); }) - num(E2_68214)); (t158648 > ((({ Value t158647 = get(q2_68216, NM(296), SITE(97774)); (num(t158647) * num(get(q2_68216, NM(296), SITE(97775)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_68216, NM(103), SITE(97776))) - num(E2_68214)) < 160.0)) && (!truthy(x_68215) || ({ Value t158649 = get(q2_68216, NM(103), SITE(97777)); less(t158649, get(x_68215, NM(103), SITE(97778)), 0); })))) {
(void)(x_68215 = q2_68216);
}
}
if (truthy(({ const bool t158650 = !truthy(x_68215); t158650 ? Value(t158650) : lengthOf(get(T6_68213, NM(3065), SITE(97779)), SITE(97780)); }))) {
return undefined;
}
(void)({ const Value t158651 = x_68215; set(o_68212, NM(2415), t158651, SITE(97781)); t158651; });
(void)({ Value t158654 = x_68215; ({ const Value t158653 = made(SHAPE(1661), {E2_68214, ({ Value t158652 = add(get(T6_68213, NM(502), SITE(97782)), Value(16.0)); add(t158652, Value((num(get(x_68215, NM(296), SITE(97783))) * 0.5))); }), o_68212}); set(t158654, NM(3047), t158653, SITE(97784)); t158653; }); });
(void)({ const double t158655 = 0.8; set(x_68215, NM(66), Value(t158655), SITE(97785)); t158655; });
return undefined;
}
// tuck 54056
Value w10634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68249 = c[0]; Value a2_68250 = c[1]; Value A3_68251 = c[2]; Value was_68252 = c[3]; 
if ((((less(get(o_68249, NM(81), SITE(97905)), Value(0.12), 0) || less(get(o_68249, NM(296), SITE(97906)), Value(1.3), 1)) || less(get(A3_68251, NM(3069), SITE(97907)), Value(0.7), 1)) || less(get(A3_68251, NM(149), SITE(97908)), Value(9.0), 1))) {
return a2_68250;
}
double run9_68253 = Jmin(3.0, num(add(Value(0.5), ({ const Value t158744 = self; ({ const Value t158745[] = {o_68249, get(o_68249, NM(81), SITE(97909))}; invoke(t158744, NM(617), SITE(97910), t158745, uint32_t(2)); }); })))); bool free4_68254 = (less(get(A3_68251, NM(158), SITE(97911)), Value(1.2), 1) && ({ Value t158747 = ({ const Value t158746 = get(o_68249, NM(3064), SITE(97912)); truthy(t158746) ? t158746 : Value(0.0); }); less(t158747, Value((G.BACK_1728 - 0.1)), 0); }));
if ((equal(was_68252, Value(2.0)) ? (free4_68254 && less(get(A3_68251, NM(149), SITE(97913)), Value((0.6 + run9_68253)), 0)) : (((less(get(A3_68251, NM(149), SITE(97914)), Value(0.75), 0) && less(get(o_68249, NM(296), SITE(97915)), Value(0.1), 0)) && free4_68254) && less(get(o_68249, NM(81), SITE(97916)), Value(0.2), 1)))) {
{
(void)({ const double t158748 = 2.0; set(o_68249, NM(3068), Value(t158748), SITE(97917)); t158748; });
return Value(0.0);
}
}
return (less(get(A3_68251, NM(149), SITE(97920)), Value(0.55), 1) ? Value(Jmax(num(a2_68250), (({ double t158749 = Jmin(1.3, (num(get(A3_68251, NM(149), SITE(97918))) - 0.3)); (t158749 - num(get(o_68249, NM(296), SITE(97919)))); }) * 1.5))) : a2_68250);
}
// slimmer 54184
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value o_68290 = c[0]; 
return Value(less(({ const Value t158802[] = {o_68290}; call(G.halfOf_1700, undefined, t158802, uint32_t(1)); }), Value(0.5), 0));
}
// function 54491
Value w10681(const Call& c) { (void)c;   const Value o_68432 = c.fn->held_()[0]; const Value secs2_68433 = c.fn->held_()[1]; const Value E2_68434 = c.fn->held_()[2];  Value x_68435 = c[0]; 
return Value((((less(get(x_68435, NM(370), SITE(98437)), Value(0.0), 0) && !truthy(get(x_68435, NM(780), SITE(98438)))) && ({ Value t159289 = get(x_68435, NM(103), SITE(98439)); less(t159289, Value((num(get(o_68432, NM(103), SITE(98440))) - 6.0)), 1); })) && less(Value(({ double t159293 = ({ Value t159290 = get(x_68435, NM(103), SITE(98441)); (num(t159290) - (num(get(x_68435, NM(85), SITE(98442))) / 2.0)); }); (t159293 - ((less(get(x_68435, NM(296), SITE(98445)), Value(0.5), 1) ? ({ Value t159292 = get(x_68435, NM(296), SITE(98443)); Jmax(num(t159292), num(({ const Value t159291 = get(x_68435, NM(2526), SITE(98444)); truthy(t159291) ? t159291 : Value(0.0); }))); }) : 0.0) * num(secs2_68433))); })), E2_68434, 0)));
}
// worn2 56036
Value w10746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68899 = c[0]; Value k_68900 = c[1]; 
double x_68901 = Jmod(num(s2_68899), G.LOOP_1833);
return Value(({ double t160958 = ({ double t160956 = (0.5 + (0.23 * num(({ const Value t160954[] = {Value(((x_68901 * 0.83) + (num(k_68900) * 2.1)))}; call(G.sin2_1825, undefined, t160954, uint32_t(1)); })))); (t160956 + (0.15 * num(({ const Value t160955[] = {Value(((x_68901 * 0.197) + (num(k_68900) * 4.3)))}; call(G.sin2_1825, undefined, t160955, uint32_t(1)); })))); }); (t160958 + (0.12 * num(({ const Value t160957[] = {Value(((x_68901 * 2.17) + (num(k_68900) * 1.3)))}; call(G.sin2_1825, undefined, t160957, uint32_t(1)); })))); }));
}
// pits 56494
Value w10851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69416 = c[0]; Value b_69417 = c[1]; 
Value out10_69418 = Value(array());
{ Value j_69419 = ({ const Value t161905[] = {Value(({ double t161906 = (num(a2_69416) - 14.0); (t161906 / G.CELL6_1813); }))}; call(G.floor_1820, undefined, t161905, uint32_t(1)); });
for (; ({ double t161908 = ({ Value t161907 = j_69419; (num(t161907) * G.CELL6_1813); }); less(Value(t161908), add(b_69417, Value(14.0)), 0); }); (j_69419 = Value((num(j_69419) + 1.0)))) {
for (Walk t161909(({ const Value t161910 = self; ({ const Value t161911[] = {j_69419}; invoke(t161910, NM(1215), SITE(100989), t161911, uint32_t(1)); }); })); t161909.next();) { Value m3_69420 = t161909.now();
if (truthy(({ const Value t161915 = ({ const Value t161913 = get(m3_69420, NM(648), SITE(100990)); !truthy(t161913) ? t161913 : Value(less(({ Value t161912 = get(get(m3_69420, NM(648), SITE(100991)), NM(103), SITE(100992)); add(t161912, get(get(m3_69420, NM(648), SITE(100993)), NM(85), SITE(100994))); }), a2_69416, 1)); }); !truthy(t161915) ? t161915 : Value(less(Value(({ Value t161914 = get(get(m3_69420, NM(648), SITE(100995)), NM(103), SITE(100996)); (num(t161914) - num(get(get(m3_69420, NM(648), SITE(100997)), NM(85), SITE(100998)))); })), b_69417, 0)); }))) {
(void)({ const Value t161916 = out10_69418; ({ const Value t161917[] = {get(m3_69420, NM(648), SITE(100999))}; invoke(t161916, NM(2), SITE(101000), t161917, uint32_t(1)); }); });
}
}
} }
return out10_69418;
}
// downdog 56718
Value w10959(const Call& c) { (void)c;      
return made(SHAPE(1704), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// pump 56758
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value t_69607 = c[0]; 
double u_69608 = (0.5 + (0.5 * num(({ const Value t162234[] = {Value((num(t_69607) * 9.0))}; call(G.sin3_1842, undefined, t162234, uint32_t(1)); }))));
return made(SHAPE(1737), {Value((0.28 + (0.14 * u_69608))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_69608)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// spell 57874
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value T6_69703 = c[0]; Value id_69704 = c[1]; Value every2_69705 = c[2]; Value chance_69706 = c[3]; Value from4_69707 = c[4]; Value to2_69708 = c[5]; Value ramp_69709 = c[6]; Value n3_69710 = c[7]; 
double u_69711 = ({ double t162400 = (num(T6_69703) / num(every2_69705)); (t162400 + Jmod(({ double t162399 = (num(id_69704) * 0.37); (t162399 + (num(n3_69710) * 0.619)); }), 1.0)); }); Value i_69712 = ({ const Value t162401[] = {Value(u_69711)}; call(G.floor2_1872, undefined, t162401, uint32_t(1)); }); double f3_69713 = (u_69711 - num(i_69712));
return Value((less(({ const Value t162405[] = {Value(double(i32(num(id_69704)) | i32(0.0))), n3_69710, i_69712}; call(G.hash_268, undefined, t162405, uint32_t(3)); }), chance_69706, 0) ? ({ Value t162404 = ({ const Value t162402[] = {Value(f3_69713), from4_69707, add(from4_69707, ramp_69709)}; call(G.ease_267, undefined, t162402, uint32_t(3)); }); (num(t162404) * (1.0 - num(({ const Value t162403[] = {Value(f3_69713), Value((num(to2_69708) - num(ramp_69709))), to2_69708}; call(G.ease_267, undefined, t162403, uint32_t(3)); })))); }) : 0.0));
}
// spines 60013
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value from4_69805 = c[0]; Value to2_69806 = c[1]; Value n3_69807 = c[2]; Value h4_69808 = c[3]; Value y_69809 = c[4]; 
Value s2_69810 = TX(2);
{ double i_69811 = 0.0;
for (; less(Value(i_69811), n3_69807, 0); (i_69811 = (i_69811 + 1.0))) {
{
double u_69812 = ({ double t162554 = i_69811; (t162554 / (num(n3_69807) - 1.0)); }); Value X_69813 = ({ const Value t162555[] = {from4_69805, to2_69806, Value(u_69812)}; call(G.mix3_265, undefined, t162555, uint32_t(3)); }); Value Y_69814 = ({ const Value t162556[] = {X_69813}; call(y_69809, undefined, t162556, uint32_t(1)); }); double H7_69815 = ({ Value t162559 = ({ const Value t162557[] = {Value(u_69812)}; call(h4_69808, undefined, t162557, uint32_t(1)); }); (num(t162559) * (0.8 + (0.4 * num(({ const Value t162558[] = {Value(i_69811), Value(77.0)}; call(G.hash_268, undefined, t162558, uint32_t(2)); }))))); }); double w_69816 = ((num(({ const Value t162560[] = {Value((num(to2_69806) - num(from4_69805)))}; call(G.abs4_1920, undefined, t162560, uint32_t(1)); })) / num(n3_69807)) * 0.62);
(void)(s2_69810 = ({ Value t162581 = s2_69810; add(t162581, glue({TX(89), ({ const Value t162561 = add(X_69813, Value(w_69816)); ({ const Value t162562[] = {Value(4.0)}; invoke(t162561, NM(437), SITE(101171), t162562, uint32_t(1)); }); }), TX(67), ({ const Value t162563 = Value((num(Y_69814) - 0.008)); ({ const Value t162564[] = {Value(4.0)}; invoke(t162563, NM(437), SITE(101172), t162564, uint32_t(1)); }); }), TX(393), ({ const Value t162565 = add(X_69813, Value(0.002)); ({ const Value t162566[] = {Value(4.0)}; invoke(t162565, NM(437), SITE(101173), t162566, uint32_t(1)); }); }), TX(67), ({ const Value t162567 = add(Y_69814, Value((H7_69815 * 0.6))); ({ const Value t162568[] = {Value(4.0)}; invoke(t162567, NM(437), SITE(101174), t162568, uint32_t(1)); }); }), TX(67), ({ const Value t162569 = Value((num(X_69813) - (H7_69815 * 0.62))); ({ const Value t162570[] = {Value(4.0)}; invoke(t162569, NM(437), SITE(101175), t162570, uint32_t(1)); }); }), TX(67), ({ const Value t162571 = add(Y_69814, Value(H7_69815)); ({ const Value t162572[] = {Value(4.0)}; invoke(t162571, NM(437), SITE(101176), t162572, uint32_t(1)); }); }), TX(393), ({ const Value t162573 = Value((num(X_69813) - (w_69816 * 0.9))); ({ const Value t162574[] = {Value(4.0)}; invoke(t162573, NM(437), SITE(101177), t162574, uint32_t(1)); }); }), TX(67), ({ const Value t162575 = add(Y_69814, Value((H7_69815 * 0.3))); ({ const Value t162576[] = {Value(4.0)}; invoke(t162575, NM(437), SITE(101178), t162576, uint32_t(1)); }); }), TX(67), ({ const Value t162577 = Value((num(X_69813) - w_69816)); ({ const Value t162578[] = {Value(4.0)}; invoke(t162577, NM(437), SITE(101179), t162578, uint32_t(1)); }); }), TX(67), ({ const Value t162579 = Value((num(Y_69814) - 0.008)); ({ const Value t162580[] = {Value(4.0)}; invoke(t162579, NM(437), SITE(101180), t162580, uint32_t(1)); }); }), TX(4007)})); }));
}
} }
return s2_69810;
}
// dome 60407
Value w11040(const Call& c) { (void)c;     Value s2_69848 = c[0]; 
Value n3_69849 = ({ const Value t162628 = ({ const Value t162627 = ({ const Value t162625 = s2_69848; ({ const Value t162626[] = {regex(TX(7215), "g")}; invoke(t162625, NM(309), SITE(101204), t162626, uint32_t(1)); }); }); truthy(t162627) ? t162627 : Value(array()); }); ({ const Value t162629[] = {global(NM(305), SITE(101205))}; invoke(t162628, NM(16), SITE(101206), t162629, uint32_t(1)); }); }); Value l_69850 = Value(array());
{ double i_69855 = 0.0;
for (; ({ double t162631 = (i_69855 + 1.0); less(Value(t162631), lengthOf(n3_69849, SITE(101207)), 0); }); (void)(i_69855 = (i_69855 + 2.0))) {
if (less(element(n3_69849, (i_69855 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t162632 = l_69850; ({ const Value t162633[] = {listed({element(n3_69849, i_69855), element(n3_69849, (i_69855 + 1.0))})}; invoke(t162632, NM(2), SITE(101208), t162633, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_69850, SITE(101209)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_69851 = ({ const Value t162634 = l_69850; ({ const Value t162635[] = {Value(function(w11041, "", 1, {}, 2))}; invoke(t162634, NM(16), SITE(101210), t162635, uint32_t(1)); }); }); Value b_69852 = ({ const Value t162636 = l_69850; ({ const Value t162637[] = {Value(function(w11042, "", 1, {}, 2))}; invoke(t162636, NM(16), SITE(101211), t162637, uint32_t(1)); }); }); double X_69853 = (num(({ Value t162642 = ({ const Value t162638 = global(NM(14), SITE(101212)); ({ Arr* t162639 = array(1); spread(t162639, a2_69851); const Value t162639r = invoke(t162638, NM(134), SITE(101213), t162639->a, uint32_t(t162639->n)); keep(t162639); t162639r; }); }); add(t162642, ({ const Value t162640 = global(NM(14), SITE(101214)); ({ Arr* t162641 = array(1); spread(t162641, a2_69851); const Value t162641r = invoke(t162640, NM(130), SITE(101215), t162641->a, uint32_t(t162641->n)); keep(t162641); t162641r; }); })); })) / 2.0); double Y_69854 = (num(({ Value t162647 = ({ const Value t162643 = global(NM(14), SITE(101216)); ({ Arr* t162644 = array(1); spread(t162644, b_69852); const Value t162644r = invoke(t162643, NM(134), SITE(101217), t162644->a, uint32_t(t162644->n)); keep(t162644); t162644r; }); }); add(t162647, ({ const Value t162645 = global(NM(14), SITE(101218)); ({ Arr* t162646 = array(1); spread(t162646, b_69852); const Value t162646r = invoke(t162645, NM(130), SITE(101219), t162646->a, uint32_t(t162646->n)); keep(t162646); t162646r; }); })); })) / 2.0);
return listed({Value(X_69853), Value(Y_69854), Value(((num(({ const Value t162648 = global(NM(14), SITE(101220)); ({ Arr* t162649 = array(1); spread(t162649, ({ const Value t162650 = l_69850; ({ const Value t162651[] = {Value(function(w11043, "", 1, {Value(X_69853), Value(Y_69854)}, 2))}; invoke(t162650, NM(16), SITE(101221), t162651, uint32_t(1)); }); })); const Value t162649r = invoke(t162648, NM(130), SITE(101222), t162649->a, uint32_t(t162649->n)); keep(t162649); t162649r; }); })) * 0.9) + 0.012))});
}
// cap5 60918
Value w11079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_70009 = c.fn->held_()[0];  Value X_70013 = c[0]; Value d_70014 = c[1]; 
return Value((!truthy(({ const Value t162918 = self; ({ const Value t162919[] = {Value(std::floor(({ Value t162920 = add(X_70013, d_70014); (num(t162920) / G.STEP4_1972); }))), side8_70009}; invoke(t162918, NM(220), SITE(101413), t162919, uint32_t(2)); }); })) && !equal(({ const Value t162921 = self; ({ const Value t162922[] = {add(X_70013, d_70014), side8_70009}; invoke(t162921, NM(656), SITE(101414), t162922, uint32_t(2)); }); }), TX(495))));
}
// rails 60926
Value w11081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70026 = c[0]; Value b_70027 = c[1]; Value side8_70028 = c[2]; 
Value out10_70029 = Value(array());
{ double i_70030 = std::floor((num(a2_70026) / G.STEP4_1972));
for (; less(Value(({ double t162927 = i_70030; (t162927 * G.STEP4_1972); })), b_70027, 0); (i_70030 = (i_70030 + 1.0))) {
if (truthy(({ const Value t162928 = self; ({ const Value t162929[] = {Value(i_70030), side8_70028}; invoke(t162928, NM(220), SITE(101415), t162929, uint32_t(2)); }); }))) {
{
Value l_70031 = ({ const Value t162930 = out10_70029; ({ const Value t162931[] = {Value((-1.0))}; invoke(t162930, NM(81), SITE(101416), t162931, uint32_t(1)); }); });
if (truthy(({ const Value t162934 = l_70031; !truthy(t162934) ? t162934 : Value(({ Value t162933 = element(l_70031, 1.0); equal(t162933, Value(({ double t162932 = i_70030; (t162932 * G.STEP4_1972); }))); })); }))) {
(void)({ const Value t162935 = l_70031; const Value t162936 = Value(1.0); const Value t162937 = element(t162935, t162936); const Value t162938 = add(t162937, Value(G.STEP4_1972)); put(t162935, t162936, t162938); t162938; });
} else {
(void)({ const Value t162939 = out10_70029; ({ const Value t162940[] = {listed({Value(({ double t162941 = i_70030; (t162941 * G.STEP4_1972); })), Value(({ double t162942 = (i_70030 + 1.0); (t162942 * G.STEP4_1972); }))})}; invoke(t162939, NM(2), SITE(101417), t162940, uint32_t(1)); }); });
}
}
}
} }
return out10_70029;
}
// open 60968
Value w11086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70055 = c[0]; Value side8_70056 = c[1]; 
for (Walk t163019(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t163019.next();) { Value d_70057 = t163019.now();
if (truthy(({ const Value t163020 = self; ({ const Value t163021[] = {Value(std::floor(({ Value t163022 = add(X_70055, d_70057); (num(t163022) / G.STEP4_1972); }))), side8_70056}; invoke(t163020, NM(220), SITE(101499), t163021, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t163023 = self; ({ const Value t163024[] = {X_70055, side8_70056, Value(10.0)}; invoke(t163023, NM(656), SITE(101500), t163024, uint32_t(3)); }); })) || equal(({ const Value t163025 = self; ({ const Value t163026[] = {X_70055, side8_70056, Value(10.0)}; invoke(t163025, NM(656), SITE(101501), t163026, uint32_t(3)); }); }), TX(492))));
}
// edge3 61086
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value d_70142 = c[0]; Value side8_70143 = c[1]; 
return Value((30.0 - num(({ const Value t163221[] = {({ Value t163225 = ({ const Value t163222[] = {d_70142, get(G.STOP_1480, NM(442), SITE(101622))}; call(G.lat_2008, undefined, t163222, uint32_t(2)); }); add(t163225, Value((2.2 * (({ Value t163224 = ({ const Value t163223[] = {d_70142}; call(G.abs5_1992, undefined, t163223, uint32_t(1)); }); less(t163224, Value((num(get(G.STOP_1480, NM(123), SITE(101623))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t163226[] = {d_70142, add(get(G.STOP_1480, NM(442), SITE(101624)), side8_70143)}; call(G.lat_2008, undefined, t163226, uint32_t(2)); })}; call(G.max6_1996, undefined, t163221, uint32_t(2)); }))));
}
// need 61203
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70169 = c[0]; Value t163265 = c[1]; if (t163265.undef()) t163265 = Value(1.8); Value wid_70170 = t163265; 
Value k_70171 = add(add(Value(Jround((num(len3_70169) * 5.0))), TX(67)), wid_70170);
Value n3_70172 = ({ const Value t163266 = G.need__2026; ({ const Value t163267[] = {k_70171}; invoke(t163266, NM(75), SITE(101643), t163267, uint32_t(1)); }); });
if (({ Value t163268 = n3_70172; equal(t163268, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_70172 = Value(0.3));
for (; less(n3_70172, Value(6.0), 0); (void)(n3_70172 = add(n3_70172, Value(0.1)))) {
if (!truthy(get(({ Value t163272 = made(SHAPE(1746), {Value(0.0), get(G.STOP_1480, NM(442), SITE(101644)), Value(0.0), len3_70169, Value(0.0), wid_70170}); Value t163273 = get(G.YARD_2000, NM(1074), SITE(101645)); f1165(t163272, t163273, Value(0.0), listed({made(SHAPE(1745), {({ const Value t163270[] = {add(({ double t163271 = (num(len3_70169) / 2.0); add(Value(t163271), n3_70172); }), Value(2.2)), get(G.STOP_1480, NM(442), SITE(101646)), Value(4.4), Value(1.8)}; call(G.box8_2016, undefined, t163270, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1070), SITE(101647)))) {
break;
}
} }
(void)({ const Value t163274 = G.need__2026; ({ const Value t163275[] = {k_70171, n3_70172}; invoke(t163274, NM(76), SITE(101648), t163275, uint32_t(2)); }); });
}
}
return n3_70172;
}
// function 61290
Value w11136(const Call& c) { (void)c;     Value a2_70232 = c[0]; Value b_70233 = c[1]; 
return Value(({ Value t163421 = element(b_70233, 1.0); (num(t163421) - num(element(a2_70232, 1.0))); }));
}
// cols 61921
Value w11185(const Call& c) { (void)c;     Value y02_70362 = c[0]; Value y12_70363 = c[1]; Value a2_70364 = c[2]; Value b_70365 = c[3]; Value d_70366 = c[4]; 
Value l_70367 = Value(array());
{ Value x_70368 = a2_70364;
for (; less(x_70368, b_70365, 2); (void)(x_70368 = add(x_70368, d_70366))) {
(void)({ const Value t163920 = l_70367; ({ const Value t163921[] = {listed({listed({x_70368, y02_70362}), listed({x_70368, y12_70363})})}; invoke(t163920, NM(2), SITE(102215), t163921, uint32_t(1)); }); });
} }
return l_70367;
}
// come 62899
Value w11255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_70740 = (equal(get(self, NM(1494), SITE(102870)), TX(1561)) || equal(get(self, NM(1494), SITE(102871)), TX(1387))); Value lane3_70741 = ((equal(get(get(self, NM(495), SITE(102872)), NM(83), SITE(102873)), TX(55)) || !(less(({ const Value t165146 = self; invoke(t165146, NM(61), SITE(102874), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_70740)) ? TX(1561) : TX(11862)); Value land2_70742 = get(get(get(self, NM(4), SITE(102875)), NM(104), SITE(102876)), NM(827), SITE(102877)); Value g_70743 = ({ const Value t165147 = self; ({ const Value t165148[] = {made(SHAPE(333), {lane3_70741, element(({ const Value t165149[] = {({ const Value t165158 = ({ const Value t165157 = ({ const Value t165156 = ({ const Value t165155 = ({ Value t165151; t165151 = ({ const Value t165152 = get(get(self, NM(4), SITE(102878)), NM(104), SITE(102879)); const Value t165153 = get(t165152, NM(634), SITE(102880)); if (t165153.none()) goto L165150; ({ const Value t165154[] = {get(self, NM(4), SITE(102881)), get(get(self, NM(495), SITE(102882)), NM(103), SITE(102883))}; call(t165153, t165152, t165154, uint32_t(2)); }); }); L165150: t165151; }); !truthy(t165155) ? t165155 : get(land2_70742, NM(1862), SITE(102884)); }); truthy(t165156) ? t165156 : get(land2_70742, NM(1516), SITE(102885)); }); truthy(t165157) ? t165157 : G.KINDS6_2096; }); ({ const Value t165159[] = {Value(function(w11256, "", 1, {}, 2))}; invoke(t165158, NM(70), SITE(102886), t165159, uint32_t(1)); }); }), ({ const Value t165160 = self; invoke(t165160, NM(61), SITE(102887), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165149, uint32_t(2)); }), 0.0)})}; invoke(t165147, NM(3123), SITE(102888), t165148, uint32_t(1)); }); });
if (truthy(g_70743)) {
(void)({ const bool t165162 = ({ const bool t165161 = true; set(g_70743, NM(761), Value(t165161), SITE(102889)); t165161; }); set(g_70743, NM(1390), Value(t165162), SITE(102890)); t165162; });
}
return g_70743;
}
// function 63784
Value w11335(const Call& c) { (void)c;   const Value S44_71033 = c.fn->held_()[0];  Value a2_71052 = c[0]; 
return ({ const Value t166390 = a2_71052; ({ const Value t166391[] = {({ const Value t166392 = S44_71033; ({ const Value t166393[] = {TX(1178), TX(1133), TX(499)}; invoke(t166392, NM(1128), SITE(104019), t166393, uint32_t(3)); }); }), Value(3.0)}; invoke(t166390, NM(1131), SITE(104020), t166391, uint32_t(2)); }); });
}
// function 63786
Value w11336(const Call& c) { (void)c;     Value a2_71053 = c[0]; 
return ({ const Value t166394 = a2_71053; ({ const Value t166395[] = {Value(1.0)}; invoke(t166394, NM(143), SITE(104021), t166395, uint32_t(1)); }); });
}
// function 67835
static Sleeper g11378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71158 = c[0]; 
Value a2_71159 = ({ const Value t166799 = S44_71158; ({ const Value t166800[] = {({ const Value t166801 = S44_71158; ({ const Value t166802[] = {TX(53), TX(1119), TX(1368), TX(1118)}; invoke(t166801, NM(1128), SITE(104327), t166802, uint32_t(4)); }); })}; invoke(t166799, NM(1129), SITE(104328), t166800, uint32_t(1)); }); }); Value b_71160 = ({ const Value t166803 = S44_71158; ({ const Value t166804[] = {TX(2018), get(S44_71158, NM(7), SITE(104329)), add(get(S44_71158, NM(493), SITE(104330)), Value(0.1))}; invoke(t166803, NM(411), SITE(104331), t166804, uint32_t(3)); }); });
(void)({ const Value t166805 = TX(1139); set(a2_71159, NM(84), t166805, SITE(104332)); t166805; });
(void)(co_await Each{({ const Value t166806 = a2_71159; ({ const Value t166807[] = {Value((num(get(S44_71158, NM(7), SITE(104333))) - 0.1)), get(S44_71158, NM(493), SITE(104334))}; invoke(t166806, NM(1127), SITE(104335), t166807, uint32_t(2)); }); })});
(void)({ const double t166808 = 1.0; set(a2_71159, NM(370), Value(t166808), SITE(104336)); t166808; });
Value t_71161 = ({ const Value t166809 = S44_71158; ({ const Value t166810[] = {Value(25.0), Value(60.0)}; invoke(t166809, NM(126), SITE(104337), t166810, uint32_t(2)); }); });
(void)({ const Value t166811 = TX(1320); set(a2_71159, NM(723), t166811, SITE(104338)); t166811; });
{ double u_71162 = 0.0;
for (; less(Value(u_71162), t_71161, 0); (void)(u_71162 = (u_71162 + 8.0))) {
{
(void)(co_await Each{({ const Value t166813 = a2_71159; ({ const Value t166814[] = {TX(1464), Value(0.8), made(SHAPE(181), {TX(1139)})}; invoke(t166813, NM(1131), SITE(104339), t166814, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166815 = a2_71159; ({ const Value t166816[] = {TX(1320), Value(7.0), made(SHAPE(181), {TX(1139)})}; invoke(t166815, NM(1131), SITE(104340), t166816, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t166817 = S44_71158; ({ const Value t166818[] = {Value(0.4)}; invoke(t166817, NM(124), SITE(104341), t166818, uint32_t(1)); }); }))) {
{
(void)({ const Value t166819 = a2_71159; ({ const Value t166820[] = {TX(1461), Value((-26.0))}; invoke(t166819, NM(1173), SITE(104342), t166820, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166821 = a2_71159; ({ const Value t166822[] = {TX(1465), ({ const Value t166823 = S44_71158; ({ const Value t166824[] = {Value(8.0), Value(20.0)}; invoke(t166823, NM(126), SITE(104343), t166824, uint32_t(2)); }); })}; invoke(t166821, NM(1131), SITE(104344), t166822, uint32_t(2)); }); })});
(void)({ const Value t166825 = S44_71158; ({ const Value t166826[] = {TX(1440), Value((-28.0)), a2_71159}; invoke(t166825, NM(1113), SITE(104345), t166826, uint32_t(3)); }); });
}
}
(void)({ const double t166827 = 0.0; set(a2_71159, NM(723), Value(t166827), SITE(104346)); t166827; });
(void)({ const Value t166828 = TX(500); set(a2_71159, NM(361), t166828, SITE(104347)); t166828; });
(void)(co_await Each{({ const Value t166829 = a2_71159; ({ const Value t166830[] = {TX(1178), Value(3.0)}; invoke(t166829, NM(1131), SITE(104348), t166830, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166831 = a2_71159; invoke(t166831, NM(143), SITE(104349), nullptr, uint32_t(0)); })});
(void)({ const bool t166832 = true; set(b_71160, NM(1135), Value(t166832), SITE(104350)); t166832; });
co_return undefined;
}
Value w11378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dash 69907
Value w11530(const Call& c) { (void)c; Value self = c.self;  const Value g_71620 = c.fn->held_()[0]; const Value L5_71621 = c.fn->held_()[1];   
(void)({ const bool t169354 = false; set(g_71620, NM(761), Value(t169354), SITE(106226)); t169354; });
(void)({ const Value t169355 = get(g_71620, NM(174), SITE(106227)); set(g_71620, NM(101), t169355, SITE(106228)); t169355; });
(void)({ const bool t169356 = true; set(g_71620, NM(1155), Value(t169356), SITE(106229)); t169356; });
(void)({ const Value t169357 = L5_71621; ({ const Value t169358[] = {TX(5030), Value((-10.0)), self}; invoke(t169357, NM(1113), SITE(106230), t169358, uint32_t(3)); }); });
return undefined;
}
// function 70472
Value w11628(const Call& c) { (void)c;   const Value K2_71958 = c.fn->held_()[0]; const Value P15_71960 = c.fn->held_()[1]; const Value a2_71969 = c.fn->held_()[2];   
return f1921(K2_71958, P15_71960, a2_71969);
}
// seeing 74787
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value base11_73723 = c[0]; Value rain2_73724 = c[1]; Value snowy7_73725 = c[2]; Value fog_73726 = c[3]; Value sand3_73727 = c[4]; 
Value i_73728 = ({ const Value t173753[] = {rain2_73724}; call(G.mmh_2354, undefined, t173753, uint32_t(1)); });
double k_73729 = ({ double t173755 = ({ double t173754 = (3.912 / num(base11_73723)); (t173754 + (((1.0 - num(snowy7_73725)) * 0.00036) * Jpow(num(i_73728), 0.63))); }); (t173755 + ((num(snowy7_73725) * 0.009) * Jpow(num(rain2_73724), 1.5))); });
if (less(fog_73726, Value(0.0), 1)) {
(void)(k_73729 = ({ double t173759 = k_73729; (t173759 + ({ double t173758 = (num(({ const Value t173756[] = {fog_73726, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173756, uint32_t(3)); })) * 3.912); (t173758 / std::exp(num(({ const Value t173757[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_73726), 0.55))}; call(G.mix3_265, undefined, t173757, uint32_t(3)); })))); })); }));
}
if (less(sand3_73727, Value(0.0), 1)) {
(void)(k_73729 = ({ double t173763 = k_73729; (t173763 + ({ double t173762 = (num(({ const Value t173760[] = {sand3_73727, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173760, uint32_t(3)); })) * 3.912); (t173762 / std::exp(num(({ const Value t173761[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_73727), 0.6))}; call(G.mix3_265, undefined, t173761, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_73729));
}
// turn 74894
Value w11962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73749 = c[0]; Value seconds_73750 = c[1]; 
(void)({ const double t173860 = 0.0; set(self, NM(3182), Value(t173860), SITE(109444)); t173860; });
if (equal(name_73749, get(self, NM(219), SITE(109445)))) {
{
if ((!truthy(seconds_73750) && less(get(self, NM(125), SITE(109446)), Value(1.0), 0))) {
{
(void)({ const double t173861 = 1.0; set(self, NM(125), Value(t173861), SITE(109447)); t173861; });
(void)({ const bool t173862 = true; set(self, NM(1390), Value(t173862), SITE(109448)); t173862; });
}
}
return undefined;
}
}
Value from4_73751 = get(self, NM(219), SITE(109449));
(void)({ const Value t173863 = from4_73751; set(self, NM(1305), t173863, SITE(109450)); t173863; });
(void)({ const Value t173864 = name_73749; set(self, NM(219), t173864, SITE(109451)); t173864; });
(void)({ const double t173865 = (truthy(seconds_73750) ? 0.0 : 1.0); set(self, NM(125), Value(t173865), SITE(109452)); t173865; });
(void)({ const Value t173867 = ({ const Value t173866 = seconds_73750; truthy(t173866) ? t173866 : Value(1.0); }); set(self, NM(527), t173867, SITE(109453)); t173867; });
(void)({ const double t173868 = 0.0; set(self, NM(1236), Value(t173868), SITE(109454)); t173868; });
(void)({ const double t173870 = (truthy(seconds_73750) ? ({ Value t173869 = get(self, NM(1155), SITE(109455)); Jmax(num(t173869), (less(seconds_73750, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1155), Value(t173870), SITE(109456)); t173870; });
if (!truthy(seconds_73750)) {
(void)({ const bool t173871 = true; set(self, NM(1390), Value(t173871), SITE(109457)); t173871; });
}
return undefined;
}
// dry 75426
Value w12002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_73992 = get(self, NM(1286), SITE(110262));
return Value((!truthy(o_73992) || !(((((less(get(o_73992, NM(489), SITE(110263)), Value(0.02), 1) || less(get(o_73992, NM(754), SITE(110264)), Value(0.05), 1)) || less(get(o_73992, NM(1385), SITE(110265)), Value(0.02), 1)) || less(get(o_73992, NM(3171), SITE(110266)), Value(0.02), 1)) || less(get(o_73992, NM(1368), SITE(110267)), Value(0.02), 1)) || less(get(o_73992, NM(1278), SITE(110268)), Value(0.1), 1))));
}
// launch 75645
Value w12023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74040 = c[0]; Value k_74041 = c[1]; 
Value R6_74042 = element(G.RATES2_2381, k_74041); Value r4_74043 = get(self, NM(1383), SITE(110386)); Value z_74044 = ({ const Value t174913[] = {element(get(R6_74042, NM(493), SITE(110387)), 0.0), element(get(R6_74042, NM(493), SITE(110388)), 1.0), call(r4_74043, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174913, uint32_t(3)); }); double m3_74045 = ({ Value t174914 = get(K2_74040, NM(116), SITE(110389)); (num(t174914) / num(add(z_74044, get(K2_74040, NM(587), SITE(110390))))); }); Value L5_74046 = ({ Value t174918 = get(K2_74040, NM(103), SITE(110391)); add(t174918, Value((({ Value t174917 = get(get(K2_74040, NM(476), SITE(110392)), NM(7), SITE(110393)); (num(t174917) - num(({ const Value t174915 = K2_74040; ({ const Value t174916[] = {get(K2_74040, NM(103), SITE(110394)), z_74044}; invoke(t174915, NM(592), SITE(110395), t174916, uint32_t(2)); }); }))); }) / m3_74045))); }); Value Q6_74047 = ({ Value t174922 = get(K2_74040, NM(103), SITE(110396)); add(t174922, Value((({ Value t174921 = get(K2_74040, NM(595), SITE(110397)); (num(t174921) - num(({ const Value t174919 = K2_74040; ({ const Value t174920[] = {get(K2_74040, NM(103), SITE(110398)), z_74044}; invoke(t174919, NM(592), SITE(110399), t174920, uint32_t(2)); }); }))); }) / m3_74045))); }); double W9_74048 = (num(Q6_74047) - num(L5_74046)); double wd_74049 = (less(get(get(K2_74040, NM(501), SITE(110400)), NM(578), SITE(110401)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_74050 = ({ const Value t174923 = get(get(K2_74040, NM(268), SITE(110402)), NM(296), SITE(110403)); truthy(t174923) ? t174923 : Value(0.0); });
if (truthy(({ const Value t174925 = ({ const Value t174924 = get(K2_74040, NM(366), SITE(110404)); !truthy(t174924) ? t174924 : get(R6_74042, NM(1038), SITE(110405)); }); !truthy(t174925) ? t174925 : Value(less(z_74044, Value(45.0), 0)); }))) {
return null;
}
double sp_74051 = ({ double t174926 = Jmax(5.0, std::fabs(num(get(get(K2_74040, NM(501), SITE(110406)), NM(578), SITE(110407))))); (t174926 * num(get(R6_74042, NM(116), SITE(110408)))); });
double rel_74052 = ((wd_74049 * sp_74051) - num(v_74050));
double s2_74053 = ((rel_74052 < 0.0) ? (-1.0) : 1.0);
(void)(rel_74052 = (s2_74053 * num(({ const Value t174927[] = {Value(std::fabs(rel_74052)), Value((W9_74048 / 13.0)), Value((W9_74048 / num(get(R6_74042, NM(790), SITE(110409)))))}; call(G.clamp4_264, undefined, t174927, uint32_t(3)); }))));
Value X_74054 = ((s2_74053 < 0.0) ? add(Q6_74047, Value(3.0)) : Value((num(L5_74046) - 3.0)));
Value e_74055 = made(SHAPE(1858), {k_74041, z_74044, X_74054, add(Value(rel_74052), v_74050), Value(rel_74052), Value(s2_74053), Value(wd_74049), Value(0.0), Value(({ double t174932 = (({ const Value t174928 = self; const Value t174930 = get(t174928, NM(126), SITE(110410)); const double t174931 = (num(t174930) + 1.0); set(t174928, NM(126), Value(t174931), SITE(110411)); t174931; }) * 7.0); (t174932 + double(i32((num(call(r4_74043, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R6_74042, NM(1038), SITE(110414))) ? Value(0.0) : ({ const Value t174933[] = {get(R6_74042, NM(3211), SITE(110412)), get(R6_74042, NM(3212), SITE(110413)), call(r4_74043, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174933, uint32_t(3)); })), call(r4_74043, undefined, nullptr, uint32_t(0)), Value(({ double t174934 = (less(call(r4_74043, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t174934 * (1.5 + (3.0 * num(call(r4_74043, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t174935 = get(self, NM(117), SITE(110415)); ({ const Value t174936[] = {e_74055}; invoke(t174935, NM(2), SITE(110416), t174936, uint32_t(1)); }); });
return e_74055;
}
// seat 75740
Value w12031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74092 = c[0]; Value col_74093 = c[1]; Value y_74094 = c[2]; 
(void)({ const Value t175072 = col_74093; set(c2_74092, NM(289), t175072, SITE(110520)); t175072; });
Value w_74095 = get(c2_74092, NM(290), SITE(110521));
(void)({ const double t175073 = Jmax(0.07, (num(w_74095) * 1.3)); set(c2_74092, NM(290), Value(t175073), SITE(110522)); t175073; });
(void)({ const Value t175074 = c2_74092; invoke(t175074, NM(119), SITE(110523), nullptr, uint32_t(0)); });
(void)({ const Value t175075 = c2_74092; ({ const Value t175076[] = {Value((-0.22)), y_74094}; invoke(t175075, NM(326), SITE(110524), t175076, uint32_t(2)); }); });
(void)({ const Value t175077 = c2_74092; ({ const Value t175078[] = {Value((-0.18)), add(y_74094, Value(0.45))}; invoke(t175077, NM(276), SITE(110525), t175078, uint32_t(2)); }); });
(void)({ const Value t175079 = c2_74092; ({ const Value t175080[] = {Value((-0.3)), add(y_74094, Value(0.95))}; invoke(t175079, NM(276), SITE(110526), t175080, uint32_t(2)); }); });
(void)({ const Value t175081 = c2_74092; ({ const Value t175082[] = {Value(0.24), y_74094}; invoke(t175081, NM(326), SITE(110527), t175082, uint32_t(2)); }); });
(void)({ const Value t175083 = c2_74092; ({ const Value t175084[] = {Value(0.2), add(y_74094, Value(0.45))}; invoke(t175083, NM(276), SITE(110528), t175084, uint32_t(2)); }); });
(void)({ const Value t175085 = c2_74092; ({ const Value t175086[] = {Value((-0.18)), add(y_74094, Value(0.45))}; invoke(t175085, NM(276), SITE(110529), t175086, uint32_t(2)); }); });
(void)({ const Value t175087 = c2_74092; ({ const Value t175088[] = {Value(0.2), add(y_74094, Value(0.45))}; invoke(t175087, NM(326), SITE(110530), t175088, uint32_t(2)); }); });
(void)({ const Value t175089 = c2_74092; ({ const Value t175090[] = {Value(0.2), add(y_74094, Value(0.66))}; invoke(t175089, NM(276), SITE(110531), t175090, uint32_t(2)); }); });
(void)({ const Value t175091 = c2_74092; ({ const Value t175092[] = {Value((-0.23)), add(y_74094, Value(0.66))}; invoke(t175091, NM(276), SITE(110532), t175092, uint32_t(2)); }); });
(void)({ const Value t175093 = c2_74092; invoke(t175093, NM(291), SITE(110533), nullptr, uint32_t(0)); });
(void)({ const Value t175094 = w_74095; set(c2_74092, NM(290), t175094, SITE(110534)); t175094; });
return undefined;
}
// trampoline 75836
Value w12037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74128 = c[0]; Value e_74129 = c[1]; Value c2_74130 = c[2]; Value P15_74131 = c[3]; Value t_74132 = c[4]; 
(void)({ const Value t175206 = c2_74130; ({ const Value t175207[] = {Value(0.0), Value(1.8)}; invoke(t175206, NM(187), SITE(110599), t175207, uint32_t(2)); }); });
double a2_74133 = ({ double t175208 = ((-num(t_74132)) * 1.9); (t175208 * Jsign(num(get(e_74129, NM(3209), SITE(110600))))); }); double sq_74134 = (0.42 + (0.2 * std::sin(num(({ double t175209 = (num(t_74132) * 0.8); add(Value(t175209), get(e_74129, NM(80), SITE(110601))); })))));
(void)({ const Value t175210 = c2_74130; ({ const Value t175211[] = {Value(1.0), Value(1.0)}; invoke(t175210, NM(188), SITE(110602), t175211, uint32_t(2)); }); });
(void)({ const Value t175212 = c2_74130; ({ const Value t175213[] = {Value((0.15 * std::sin(num(t_74132))))}; invoke(t175212, NM(279), SITE(110603), t175213, uint32_t(1)); }); });
(void)({ const Value t175214 = c2_74130; invoke(t175214, NM(35), SITE(110604), nullptr, uint32_t(0)); });
(void)({ const Value t175215 = c2_74130; ({ const Value t175216[] = {Value(sq_74134), Value(1.0)}; invoke(t175215, NM(188), SITE(110605), t175216, uint32_t(2)); }); });
(void)({ const Value t175217 = c2_74130; invoke(t175217, NM(119), SITE(110606), nullptr, uint32_t(0)); });
(void)({ const Value t175218 = c2_74130; ({ const Value t175219[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_2380)}; invoke(t175218, NM(275), SITE(110607), t175219, uint32_t(5)); }); });
(void)({ const Value t175221 = ({ const Value t175220[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_74131, undefined, t175220, uint32_t(1)); }); set(c2_74130, NM(27), t175221, SITE(110608)); t175221; });
(void)({ const Value t175222 = c2_74130; const Value t175224 = get(t175222, NM(30), SITE(110609)); const double t175225 = (num(t175224) * 0.75); set(t175222, NM(30), Value(t175225), SITE(110610)); t175225; });
(void)({ const Value t175226 = c2_74130; invoke(t175226, NM(204), SITE(110611), nullptr, uint32_t(0)); });
(void)({ const Value t175227 = c2_74130; const Value t175229 = get(t175227, NM(30), SITE(110612)); const double t175230 = (num(t175229) / 0.75); set(t175227, NM(30), Value(t175230), SITE(110613)); t175230; });
(void)({ const Value t175232 = ({ const Value t175231[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74131, undefined, t175231, uint32_t(1)); }); set(c2_74130, NM(289), t175232, SITE(110614)); t175232; });
(void)({ const double t175233 = 0.24; set(c2_74130, NM(290), Value(t175233), SITE(110615)); t175233; });
(void)({ const Value t175234 = c2_74130; invoke(t175234, NM(119), SITE(110616), nullptr, uint32_t(0)); });
(void)({ const Value t175235 = c2_74130; ({ const Value t175236[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_2380)}; invoke(t175235, NM(275), SITE(110617), t175236, uint32_t(5)); }); });
(void)({ const Value t175237 = c2_74130; invoke(t175237, NM(291), SITE(110618), nullptr, uint32_t(0)); });
(void)({ const Value t175238 = c2_74130; invoke(t175238, NM(40), SITE(110619), nullptr, uint32_t(0)); });
(void)({ const Value t175239 = get(K2_74128, NM(190), SITE(110620)); set(c2_74130, NM(289), t175239, SITE(110621)); t175239; });
(void)({ const double t175240 = 0.06; set(c2_74130, NM(290), Value(t175240), SITE(110622)); t175240; });
(void)({ const Value t175241 = c2_74130; invoke(t175241, NM(119), SITE(110623), nullptr, uint32_t(0)); });
{ double i_74135 = 0.0;
for (; (i_74135 < 4.0); (i_74135 = (i_74135 + 1.0))) {
{
double b_74136 = (a2_74133 + (({ double t175243 = i_74135; (t175243 * G.TAU27_2380); }) / 4.0)); double X_74137 = ((std::cos(b_74136) * 1.75) * sq_74134); double Y_74138 = (std::sin(b_74136) * 1.75);
(void)({ const Value t175244 = c2_74130; ({ const Value t175245[] = {Value(X_74137), Value(Y_74138)}; invoke(t175244, NM(326), SITE(110624), t175245, uint32_t(2)); }); });
(void)({ const Value t175246 = c2_74130; ({ const Value t175247[] = {Value((X_74137 + 0.75)), Value((Y_74138 * 0.96))}; invoke(t175246, NM(276), SITE(110625), t175247, uint32_t(2)); }); });
}
} }
(void)({ const Value t175248 = c2_74130; invoke(t175248, NM(291), SITE(110626), nullptr, uint32_t(0)); });
return undefined;
}
// function 76834
Value w12119(const Call& c) { (void)c;   const double w_74655 = num(c.fn->held_()[0]);  Value q2_74657 = c[0]; 
return Value((num(q2_74657) - w_74655));
}
// function 78260
Value w12245(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75664 = c.fn->held_()[0]; const Value f3_75665 = c.fn->held_()[1]; const Value d_75666 = c.fn->held_()[2]; const Value w_75667 = c.fn->held_()[3];  Value p2_75678 = c[0]; 
return ({ const Value t178752[] = {p2_75678, s2_75664, f3_75665, d_75666, w_75667}; call(G.head3_2456, undefined, t178752, uint32_t(5)); });
}
// hump 78514
Value w12279(const Call& c) { (void)c;     Value p_75744 = c[0]; Value G22_75745 = c[1]; Value t178929 = c[2]; if (t178929.undef()) t178929 = Value(0.0); Value pitch_75746 = t178929; Value t178930 = c[3]; if (t178930.undef()) t178930 = Value(0.0); Value j_75747 = t178930; Value t178931 = c[4]; if (t178931.undef()) t178931 = Value(object()); Value o_75748 = t178931; 
if (truthy(get(o_75748, NM(294), SITE(113393)))) {
return undefined;
}
const Value t178932 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_75749 = element(t178932, 0.0); Value hy2_75750 = element(t178932, 1.0); double a2_75751 = (((num(({ const Value t178933 = get(o_75748, NM(164), SITE(113394)); truthy(t178933) ? t178933 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t178934 = p_75744; ({ const Value t178935[] = {Value(0.0), get(G22_75745, NM(61), SITE(113395)), Value(function(w12282, "", 1, {G22_75745, p_75744, hx7_75749, hy2_75750, Value(a2_75751)}, 2)), pitch_75746}; invoke(t178934, NM(664), SITE(113396), t178935, uint32_t(4)); }); });
return undefined;
}
// path2 79632
Value w12386(const Call& c) { (void)c;     Value K2_76256 = c[0]; Value R6_76257 = c[1]; Value z_76258 = c[2]; Value on14_76259 = c[3]; Value t179920 = c[4]; if (t179920.undef()) t179920 = Value(0.0); Value up6_76260 = t179920; 
const Value t179921 = K2_76256; needObject(t179921); Value c2_76261 = get(t179921, NM(186), SITE(114056)); Value PX_76262 = get(t179921, NM(592), SITE(114057)); Value PY_76263 = get(t179921, NM(593), SITE(114058));
bool pen7_76264 = false;
{ double i_76265 = 0.0;
for (; ({ double t179923 = i_76265; less(Value(t179923), get(R6_76257, NM(1416), SITE(114059)), 2); }); (i_76265 = (i_76265 + 1.0))) {
{
if (truthy(({ const Value t179925 = on14_76259; !truthy(t179925) ? t179925 : Value(!truthy(({ const Value t179924[] = {Value(i_76265)}; call(on14_76259, undefined, t179924, uint32_t(1)); }))); }))) {
{
(void)(pen7_76264 = false);
continue;
}
}
Value X_76266 = ({ Value t179927 = get(R6_76257, NM(498), SITE(114060)); add(t179927, Value(({ double t179926 = i_76265; (t179926 * num(get(R6_76257, NM(1414), SITE(114061)))); }))); }); Value q2_76267 = (equal(Value(kindOf(z_76258)), TX(1960)) ? z_76258 : ({ const Value t179928[] = {Value(i_76265)}; call(z_76258, undefined, t179928, uint32_t(1)); })); Value x_76268 = ({ const Value t179929[] = {X_76266, q2_76267}; call(PX_76262, undefined, t179929, uint32_t(2)); }); Value y_76269 = ({ const Value t179930[] = {add(({ Value t179931 = get(R6_76257, NM(876), SITE(114062)); element(t179931, i_76265); }), up6_76260), q2_76267}; call(PY_76263, undefined, t179930, uint32_t(2)); });
if (pen7_76264) { (void)({ const Value t179932 = c2_76261; ({ const Value t179933[] = {x_76268, y_76269}; invoke(t179932, NM(276), SITE(114063), t179933, uint32_t(2)); }); });
 } else { (void)({ const Value t179934 = c2_76261; ({ const Value t179935[] = {x_76268, y_76269}; invoke(t179934, NM(326), SITE(114064), t179935, uint32_t(2)); }); });
 }
(void)(pen7_76264 = true);
}
} }
return undefined;
}
// lin1 80296
Value w12401(const Call& c) { (void)c;     Value v_76340 = c[0]; 
return Value((less((v_76340 = Value((num(v_76340) / 255.0))), Value(0.04045), 2) ? (num(v_76340) / 12.92) : Jpow((num(add(v_76340, Value(0.055))) / 1.055), 2.4)));
}
// alive 80892
Value w12437(const Call& c) { (void)c;     Value K2_76475 = c[0]; Value P15_76476 = c[1]; Value f3_76477 = c[2]; 
if (truthy(get(K2_76475, NM(761), SITE(114204)))) {
(void)({ const Value t180289 = get(K2_76475, NM(761), SITE(114205)); ({ const Value t180290[] = {f3_76477}; invoke(t180289, NM(2), SITE(114206), t180290, uint32_t(1)); }); });
} else {
(void)({ const Value t180291[] = {K2_76475, P15_76476}; call(f3_76477, undefined, t180291, uint32_t(2)); });
}
return undefined;
}
// kept8 80900
Value w12439(const Call& c) { (void)c;     Value K2_76481 = c[0]; Value key7_76482 = c[1]; Value x_76483 = c[2]; Value y_76484 = c[3]; Value m3_76485 = c[4]; Value box11_76486 = c[5]; Value paint4_76487 = c[6]; Value mk_76488 = c[7]; 
return (truthy(get(K2_76481, NM(400), SITE(114212))) ? ({ const Value t180295 = K2_76481; ({ const Value t180296[] = {key7_76482, x_76483, y_76484, m3_76485, box11_76486, paint4_76487, mk_76488}; invoke(t180295, NM(400), SITE(114211), t180296, uint32_t(7)); }); }) : ({ const Value t180297[] = {K2_76481, ({ const Value t180298[] = {K2_76481}; call(mk_76488, undefined, t180298, uint32_t(1)); })}; call(paint4_76487, undefined, t180297, uint32_t(2)); }));
}
// constructor 81244
Value w12449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76531 = c[0]; 
(void)({ const Value t180438 = w_76531; set(self, NM(4), t180438, SITE(114351)); t180438; });
(void)({ const Value t180440 = ({ const Value t180439[] = {w_76531}; construct(G.Waters_1177, t180439, uint32_t(1)); }); set(self, NM(615), t180440, SITE(114352)); t180440; });
(void)({ const Value t180441 = Value(array()); set(self, NM(610), t180441, SITE(114353)); t180441; });
(void)({ const Value t180442 = construct(global(NM(679), SITE(114354)), nullptr, uint32_t(0)); set(self, NM(3249), t180442, SITE(114355)); t180442; });
(void)({ const Value t180443 = get(get(w_76531, NM(104), SITE(114356)), NM(675), SITE(114357)); set(self, NM(646), t180443, SITE(114358)); t180443; });
(void)({ const Value t180446 = ({ const Value t180444 = G.Z3_2624; ({ const Value t180445[] = {Value(function(w12450, "", 0, {}, 2))}; invoke(t180444, NM(16), SITE(114359), t180445, uint32_t(1)); }); }); set(self, NM(855), t180446, SITE(114360)); t180446; });
(void)({ const double t180447 = 0.0; set(self, NM(116), Value(t180447), SITE(114361)); t180447; });
return self;
}
// bush 81673
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76863 = c[0]; 
Value l_76864 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_76865 = (3.0 + Jmod(num(s2_76863), 3.0)); double p_76866 = (num(({ const Value t181122[] = {s2_76863, Value(7.0)}; call(G.hash_268, undefined, t181122, uint32_t(2)); })) * 0.8); double tilt2_76867 = ((num(({ const Value t181123[] = {s2_76863, Value(8.0)}; call(G.hash_268, undefined, t181123, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_76868 = 0.0;
for (; (i_76868 <= 16.0); (i_76868 = (i_76868 + 1.0))) {
{
double a2_76869 = (M_PI * (1.0 - (i_76868 / 16.0))); double r4_76870 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_76865 * a2_76869) + p_76866))))) + (0.05 * (num(({ const Value t181125[] = {s2_76863, Value(i_76868)}; call(G.hash_268, undefined, t181125, uint32_t(2)); })) - 0.5)));
(void)({ const Value t181126 = l_76864; ({ const Value t181127[] = {listed({Value(((std::cos(a2_76869) * r4_76870) * 0.66)), Value((((Jpow(std::sin(a2_76869), 0.7) * r4_76870) * (0.92 + (tilt2_76867 * std::cos(a2_76869)))) + 0.02))})}; invoke(t181126, NM(2), SITE(114784), t181127, uint32_t(1)); }); });
}
} }
(void)({ const Value t181128 = l_76864; ({ const Value t181129[] = {listed({Value(0.5), Value(0.0)})}; invoke(t181128, NM(2), SITE(114785), t181129, uint32_t(1)); }); });
return l_76864;
}
// at7 87641
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77600 = c[0]; Value X_77601 = c[1]; Value z_77602 = c[2]; Value t183013 = c[3]; if (t183013.undef()) t183013 = Value(0.0); Value seed2_77603 = t183013; 
return f477(K2_77600, made(SHAPE(88), {({ const Value t183014 = K2_77600; ({ const Value t183015[] = {X_77601, z_77602}; invoke(t183014, NM(592), SITE(115892), t183015, uint32_t(2)); }); }), add(({ const Value t183016 = K2_77600; ({ const Value t183017[] = {({ const Value t183018 = get(K2_77600, NM(104), SITE(115893)); ({ const Value t183019[] = {X_77601, z_77602}; invoke(t183018, NM(81), SITE(115894), t183019, uint32_t(2)); }); }), z_77602}; invoke(t183016, NM(593), SITE(115895), t183017, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t183020 = get(K2_77600, NM(116), SITE(115896)); (num(t183020) / num(add(z_77602, get(K2_77600, NM(587), SITE(115897))))); })), ({ const Value t183021[] = {K2_77600, z_77602}; call(G.matAt2_2716, undefined, t183021, uint32_t(2)); }), ({ const Value t183022 = K2_77600; ({ const Value t183023[] = {({ const Value t183024 = K2_77600; ({ const Value t183025[] = {get(K2_77600, NM(49), SITE(115898)), get(get(K2_77600, NM(207), SITE(115899)), NM(579), SITE(115900)), ({ const Value t183026 = K2_77600; ({ const Value t183027[] = {z_77602}; invoke(t183026, NM(589), SITE(115901), t183027, uint32_t(1)); }); })}; invoke(t183024, NM(556), SITE(115902), t183025, uint32_t(3)); }); }), Value(0.55)}; invoke(t183022, NM(555), SITE(115903), t183023, uint32_t(2)); }); }), Value(function(w12596, "r", 1, {seed2_77603}, 2))}), undefined);
}
// snowy2 88412
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value e_78073 = c[0]; 
return ({ const bool t184061 = less(get(e_78073, NM(613), SITE(116543)), Value(0.5), 1); !t184061 ? Value(t184061) : ({ const Value t184060[] = {e_78073}; call(G.day2_2774, undefined, t184060, uint32_t(1)); }); });
}
// icerink 89083
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78366 = c[0]; Value q2_78367 = c[1]; Value T6_78368 = c[2]; 
if (!truthy(({ const Value t184618[] = {K2_78366}; call(G.snowy3_2791, undefined, t184618, uint32_t(1)); }))) {
return undefined;
}
Value P15_78369 = f477(K2_78366, T6_78368, undefined); const Value t184619 = K2_78366; needObject(t184619); Value c2_78370 = get(t184619, NM(186), SITE(116904)); Value css12_78371 = get(t184619, NM(555), SITE(116905));
(void)({ const Value t184620 = P15_78369; ({ const Value t184621[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t184622[] = {({ const Value t184623 = K2_78366; ({ const Value t184624[] = {get(get(K2_78366, NM(207), SITE(116906)), NM(579), SITE(116907)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_78366, NM(207), SITE(116908)), NM(576), SITE(116909))))))}; invoke(t184623, NM(556), SITE(116910), t184624, uint32_t(3)); }); })}; call(css12_78371, undefined, t184622, uint32_t(1)); })}; invoke(t184620, NM(476), SITE(116911), t184621, uint32_t(5)); }); });
(void)({ const Value t184625 = P15_78369; ({ const Value t184626[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t184625, NM(210), SITE(116912), t184626, uint32_t(3)); }); });
{ double e_78372 = 0.0;
for (; (e_78372 < 6.0); (e_78372 = (e_78372 + 1.0))) {
{
Value g_78373 = ({ const Value t184628[] = {K2_78366, Value(9.4), add(Value(2.2), ({ const Value t184629 = T6_78368; ({ const Value t184630[] = {Value(e_78372)}; invoke(t184629, NM(61), SITE(116913), t184630, uint32_t(1)); }); })), Value((num(({ const Value t184631 = T6_78368; ({ const Value t184632[] = {Value((e_78372 + 9.0))}; invoke(t184631, NM(61), SITE(116914), t184632, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184628, uint32_t(4)); });
(void)({ const Value t184633 = K2_78366; ({ const Value t184634[] = {({ Value t184635 = get(q2_78367, NM(103), SITE(116915)); add(t184635, get(g_78373, NM(7), SITE(116916))); }), get(q2_78367, NM(493), SITE(116917)), ({ Obj* t184636 = object(6); copyInto(t184636, ({ const Value t184637 = K2_78366; ({ const Value t184638[] = {({ Value t184639 = get(q2_78367, NM(495), SITE(116918)); add(t184639, Value(e_78372)); })}; invoke(t184637, NM(631), SITE(116919), t184638, uint32_t(1)); }); })); t184636->put(NM(496), Value((std::sin(({ double t184640 = (num(get(K2_78366, NM(502), SITE(116920))) * 2.0); (t184640 + e_78372); })) * 0.8))); t184636->put(NM(370), get(g_78373, NM(370), SITE(116921))); t184636->put(NM(297), Value(3.0)); t184636->put(NM(469), ({ Value t184641 = listed({TX(11742), TX(12462), TX(11782)}); element(t184641, Jmod(e_78372, 3.0)); })); t184636->put(NM(152), Value(((Jmod(e_78372, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t184636}; })}; invoke(t184633, NM(505), SITE(116922), t184634, uint32_t(3)); }); });
}
} }
{ double e_78374 = 0.0;
for (; (e_78374 <= 22.0); (e_78374 = (e_78374 + 1.0))) {
(void)({ const Value t184643 = P15_78369; ({ const Value t184644[] = {Value(((-11.0) + e_78374)), Value((3.6 - (0.4 * Jpow(std::sin((((e_78374 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_78374, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t184643, NM(133), SITE(116923), t184644, uint32_t(6)); }); });
} }
(void)({ c2_78370; undefined; });
return undefined;
}
// post 90878
Value w12925(const Call& c) { (void)c;     Value K2_79152 = c[0]; Value P15_79153 = c[1]; Value a2_79154 = c[2]; Value h4_79155 = c[3]; 
double w_79156 = Jmax((1.4 / num(get(P15_79153, NM(302), SITE(118231)))), 0.09);
(void)({ const Value t186831 = P15_79153; ({ const Value t186832[] = {Value((num(a2_79154) - (w_79156 / 2.0))), Value(0.0), Value(w_79156), h4_79155, ({ const Value t186833 = K2_79152; ({ const Value t186834[] = {({ const Value t186835 = K2_79152; ({ const Value t186836[] = {({ const Value t186837 = get(K2_79152, NM(207), SITE(118232)); ({ const Value t186838[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t186837, NM(193), SITE(118233), t186838, uint32_t(1)); }); }), get(get(K2_79152, NM(207), SITE(118234)), NM(104), SITE(118235)), Value(0.15)}; invoke(t186835, NM(556), SITE(118236), t186836, uint32_t(3)); }); })}; invoke(t186833, NM(555), SITE(118237), t186834, uint32_t(1)); }); })}; invoke(t186831, NM(476), SITE(118238), t186832, uint32_t(5)); }); });
return undefined;
}
// longhorns 90905
Value w12929(const Call& c) { (void)c;     Value K2_79170 = c[0]; Value q2_79171 = c[1]; Value T6_79172 = c[2]; 
(void)({ const Value t186886 = K2_79170; ({ const Value t186887[] = {q2_79171, TX(1609), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186888 = T6_79172; ({ const Value t186889[] = {Value(1.0)}; invoke(t186888, NM(61), SITE(118270), t186889, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12550), TX(12551)}), listed({TX(12552), TX(12553)}), listed({TX(12554), TX(12555)}), listed({TX(12556), TX(12557)})})})}; invoke(t186886, NM(1570), SITE(118271), t186887, uint32_t(3)); }); });
return undefined;
}
// room 91375
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value i_79428 = c[0]; 
return (equal(({ const Value t187571[] = {TX(48), i_79428}; call(G.kindOf2_1303, undefined, t187571, uint32_t(2)); }), TX(559)) ? G.SWEPTROOM_2879 : made(SHAPE(1920), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(28)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// function 92017
Value w13033(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79683 = c.fn->held_()[0]; const Value t_79684 = c.fn->held_()[1];  Value q2_79688 = c[0]; Value i_79689 = c[1]; 
return listed({({ const Value t188009[] = {get(get(K2_79683, NM(500), SITE(118931)), NM(492), SITE(118932)), add(Value(1935.0), i_79689), Value(double(i32(num(get(t_79684, NM(103), SITE(118933)))) | i32(0.0)))}; call(G.hash_268, undefined, t188009, uint32_t(3)); }), q2_79688});
}
// species 92396
Value w13069(const Call& c) { (void)c;     Value r4_79776 = c[0]; 
return (less(r4_79776, Value(0.74), 0) ? listed({TX(12809), Value(3.6), Value(9.5)}) : (less(r4_79776, Value(0.86), 0) ? listed({TX(12632), Value(1.0), Value(2.2)}) : (less(r4_79776, Value(0.94), 0) ? listed({TX(12633), Value(0.8), Value(1.7)}) : listed({TX(2567), Value(2.0), Value(4.0)}))));
}
// species 92586
Value w13075(const Call& c) { (void)c;     Value r4_79782 = c[0]; Value d_79783 = c[1]; Value H7_79784 = c[2]; 
return (less(r4_79782, Value(0.66), 0) ? listed({TX(12813), Value(9.0), Value(19.0)}) : (less(r4_79782, Value(0.84), 0) ? listed({TX(537), Value(9.0), Value(20.0)}) : (less(r4_79782, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(542), Value(0.7), Value(2.6)}))));
}
// function 93386
Value w13115(const Call& c) { (void)c;   const Value K2_79903 = c.fn->held_()[0]; const Value z_79905 = c.fn->held_()[1];  Value X_79912 = c[0]; 
return ({ const Value t188285 = get(K2_79903, NM(104), SITE(119122)); ({ const Value t188286[] = {X_79912, z_79905}; invoke(t188285, NM(81), SITE(119123), t188286, uint32_t(2)); }); });
}
// function 93638
Value w13146(const Call& c) { (void)c;   const double a2_80114 = num(c.fn->held_()[0]); const double b_80115 = num(c.fn->held_()[1]);  Value __80116 = c[0]; Value q2_80117 = c[1]; 
return listed({listed({Value(((a2_80114 + 1.0) + (num(q2_80117) * 1.4))), Value((b_80115 - 1.0))}), listed({Value(((a2_80114 + 1.0) + (num(q2_80117) * 1.4))), Value(((b_80115 + 5.4) + (num(q2_80117) * 0.34)))})});
}
// marina 94090
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80377 = c[0]; Value i_80378 = c[1]; Value T6_80379 = c[2]; 
Value o_80380 = ({ const Value t189566[] = {K2_80377, i_80378, T6_80379, Value(0.0), Value(1.0)}; call(G.afloat2_2700, undefined, t189566, uint32_t(5)); });
if (!truthy(o_80380)) {
return undefined;
}
Value P15_80381 = ({ const Value t189567[] = {K2_80377, get(o_80380, NM(790), SITE(119880)), made(SHAPE(963), {Value(Jmax(1.0, (2.6 / num(get(o_80380, NM(302), SITE(119881))))))})}; call(G.kit3_2978, undefined, t189567, uint32_t(3)); });
(void)({ const Value t189568 = P15_80381; ({ const Value t189569[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t189568, NM(476), SITE(119882), t189569, uint32_t(5)); }); });
{ double e_80382 = 0.0;
for (; (e_80382 < 3.0); (e_80382 = (e_80382 + 1.0))) {
{
double a2_80383 = ((-44.0) + (e_80382 * 19.0));
(void)({ const Value t189571 = P15_80381; ({ const Value t189572[] = {({ const Value t189573 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t189574[] = {Value(function(w13187, "", 1, {Value(a2_80383)}, 2))}; invoke(t189573, NM(16), SITE(119883), t189574, uint32_t(1)); }); }), get(P15_80381, NM(190), SITE(119884)), Value(1.0)}; invoke(t189571, NM(210), SITE(119885), t189572, uint32_t(3)); }); });
(void)({ const Value t189575 = P15_80381; ({ const Value t189576[] = {listed({listed({Value((a2_80383 - 1.0)), Value(4.0)}), listed({Value((a2_80383 + 8.4)), Value(5.2)}), listed({Value((a2_80383 + 17.8)), Value(4.0)}), listed({Value((a2_80383 + 17.8)), Value(3.6)}), listed({Value((a2_80383 - 1.0)), Value(3.6)})}), ({ const Value t189577 = P15_80381; ({ const Value t189578[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t189577, NM(565), SITE(119886), t189578, uint32_t(1)); }); })}; invoke(t189575, NM(562), SITE(119887), t189576, uint32_t(2)); }); });
{ double q2_80385 = 0.0;
for (; (q2_80385 < 3.0); (q2_80385 = (q2_80385 + 1.0))) {
{
double b_80386 = ((a2_80383 + 0.6) + (q2_80385 * 5.7)); double h4_80387 = (0.9 + (0.3 * num(({ const Value t189580[] = {get(i_80378, NM(492), SITE(119888)), Value(e_80382), Value(q2_80385)}; call(G.hash_268, undefined, t189580, uint32_t(3)); }))));
(void)({ const Value t189581 = P15_80381; ({ const Value t189582[] = {listed({listed({Value(b_80386), Value(0.1)}), listed({Value((b_80386 - 0.2)), Value(h4_80387)}), listed({Value((b_80386 + 3.4)), Value(h4_80387)}), listed({Value((b_80386 + 4.8)), Value(0.8)}), listed({Value((b_80386 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t189581, NM(562), SITE(119889), t189582, uint32_t(2)); }); });
(void)({ const Value t189583 = P15_80381; ({ const Value t189584[] = {listed({listed({Value((b_80386 + 0.9)), Value(h4_80387)}), listed({Value((b_80386 + 1.3)), Value((h4_80387 + 0.8))}), listed({Value((b_80386 + 2.8)), Value((h4_80387 + 0.7))}), listed({Value((b_80386 + 3.4)), Value(h4_80387)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t189583, NM(562), SITE(119890), t189584, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t189585 = P15_80381; ({ const Value t189586[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t189585, NM(476), SITE(119891), t189586, uint32_t(5)); }); });
(void)({ const Value t189587 = P15_80381; ({ const Value t189588[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t189587, NM(476), SITE(119892), t189588, uint32_t(5)); }); });
(void)({ const Value t189589 = P15_80381; ({ const Value t189590[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_80378, NM(492), SITE(119893)), made(SHAPE(518), {Value(0.9)})}; invoke(t189589, NM(569), SITE(119894), t189590, uint32_t(10)); }); });
(void)({ const Value t189591 = P15_80381; ({ const Value t189592[] = {TX(12866), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t189591, NM(39), SITE(119895), t189592, uint32_t(5)); }); });
{ double e_80388 = 0.0;
for (; (e_80388 < 6.0); (e_80388 = (e_80388 + 1.0))) {
(void)({ const Value t189594 = P15_80381; ({ const Value t189595[] = {Value((17.0 + (e_80388 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t189594, NM(133), SITE(119896), t189595, uint32_t(4)); }); });
} }
for (Walk t189596(listed({Value(36.0), Value(41.0)})); t189596.next();) { Value a2_80389 = t189596.now();
(void)({ const Value t189597 = P15_80381; ({ const Value t189598[] = {listed({listed({listed({a2_80389, Value(0.0)}), listed({a2_80389, Value(11.0)})}), listed({listed({a2_80389, Value(2.0)}), listed({add(a2_80389, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t189597, NM(210), SITE(119897), t189598, uint32_t(3)); }); });
}
(void)({ const Value t189599 = P15_80381; ({ const Value t189600[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t189599, NM(562), SITE(119898), t189600, uint32_t(2)); }); });
(void)({ const Value t189601 = P15_80381; ({ const Value t189602[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t189601, NM(562), SITE(119899), t189602, uint32_t(2)); }); });
(void)({ const Value t189603[] = {K2_80377, P15_80381, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror3_1168, undefined, t189603, uint32_t(5)); });
(void)({ const double t189604 = 1.0; set(get(K2_80377, NM(186), SITE(119900)), NM(30), Value(t189604), SITE(119901)); t189604; });
return undefined;
}
// function 94811
Value w13255(const Call& c) { (void)c;   const double a2_80815 = num(c.fn->held_()[0]);  Value __80816 = c[0]; Value e_80817 = c[1]; 
return listed({listed({Value((a2_80815 + (num(e_80817) * 4.86))), Value(0.0)}), listed({Value((a2_80815 + (num(e_80817) * 4.86))), Value(4.4)})});
}
// lying2 94920
Value w13271(const Call& c) { (void)c;     Value K2_80898 = c[0]; Value q2_80899 = c[1]; Value d_80900 = c[2]; Value k_80901 = c[3]; Value len3_80902 = c[4]; Value paint4_80903 = c[5]; Value t191045 = c[6]; if (t191045.undef()) t191045 = Value(1.0); Value dir_80904 = t191045; Value t191046 = c[7]; if (t191046.undef()) t191046 = Value(object()); Value o_80905 = t191046; 
return ({ const Value t191047 = K2_80898; ({ const Value t191048[] = {({ Obj* t191049 = object(10); t191049->put(NM(152), k_80901); t191049->put(NM(103), add(get(q2_80899, NM(103), SITE(120788)), d_80900)); t191049->put(NM(370), dir_80904); t191049->put(NM(296), Value(0.0)); t191049->put(NM(85), len3_80902); t191049->put(NM(193), paint4_80903); t191049->put(NM(374), Value(0.0)); t191049->put(NM(442), Value(1.0)); t191049->put(NM(172), Value(true)); copyInto(t191049, o_80905); Value{t191049}; }), get(q2_80899, NM(493), SITE(120789)), Value(function(w13272, "", 1, {q2_80899, K2_80898}, 2))}; invoke(t191047, NM(1596), SITE(120790), t191048, uint32_t(3)); }); });
}
// h4 96700
Value f13465(double q2_82058, Value i_82034, Box* e_82054, Value z_82040) { Globals& G = *now_; 
return ({ const Value t194009[] = {get(i_82034, NM(492), SITE(122614)), e_82054->v, add(add(Value(q2_82058), z_82040), Value(40.0))}; call(G.hash_268, undefined, t194009, uint32_t(3)); });
}
// function 96890
Value w13472(const Call& c) { (void)c;   const Value first4_82090 = c.fn->held_()[0];  Value K2_82091 = c[0]; Value n3_82092 = c[1]; Value z_82093 = c[2]; Value i0_82094 = c[3]; Value N8_82095 = c[4]; Value x02_82096 = c[5]; Value dx_82097 = c[6]; Value SP_82098 = c[7]; Value Y_82099 = c[8]; 
bool wet7_82100 = (equal(get(({ Value t194107 = get(K2_82091, NM(646), SITE(122695)); element(t194107, get(K2_82091, NM(647), SITE(122696))); }), NM(1633), SITE(122697)), TX(2100)) || equal(get(({ Value t194108 = get(K2_82091, NM(646), SITE(122698)); element(t194108, get(K2_82091, NM(649), SITE(122699))); }), NM(1633), SITE(122700)), TX(2100)));
if (wet7_82100) {
(void)f2907(K2_82091, n3_82092, z_82093, i0_82094, N8_82095, x02_82096, dx_82097, SP_82098, Y_82099);
}
(void)({ const Value t194109[] = {K2_82091, n3_82092, z_82093, i0_82094, N8_82095, x02_82096, dx_82097, SP_82098, Y_82099}; call(first4_82090, undefined, t194109, uint32_t(9)); });
if (!wet7_82100) {
(void)f2907(K2_82091, n3_82092, z_82093, i0_82094, N8_82095, x02_82096, dx_82097, SP_82098, Y_82099);
}
(void)f2922(K2_82091, z_82093, i0_82094, N8_82095, x02_82096, dx_82097);
if (equal(z_82093, Value(900.0))) {
(void)f2943(K2_82091);
}
(void)f2945(K2_82091, z_82093);
if (equal(z_82093, Value(95.0))) {
(void)f2954(K2_82091);
}
return undefined;
}
// many2 97428
Value w13497(const Call& c) { (void)c;     Value l_82152 = c[0]; Value wood5_82153 = c[1]; 
return ({ const Value t194154 = global(NM(50), SITE(122726)); ({ const Value t194155[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1875), {l_82152, wood5_82153})}; invoke(t194154, NM(55), SITE(122727), t194155, uint32_t(2)); }); });
}
// quiver 97654
Value w13556(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194468[] = {Value(5.0), G.quiver_3075}; call(G.set6_3053, undefined, t194468, uint32_t(2)); });
}
// goats 97879
Value w13570(const Call& c) { (void)c;     Value c2_82482 = c[0]; Value a2_82483 = c[1]; Value b_82484 = c[2]; Value y_82485 = c[3]; 
{ double i_82486 = 0.0;
for (; (i_82486 < 4.0); (i_82486 = (i_82486 + 1.0))) {
{
Value x_82487 = ({ Value t194564 = add(a2_82483, Value(0.25)); add(t194564, Value((({ double t194563 = ((num(b_82484) - num(a2_82483)) - 0.5); (t194563 * i_82486); }) / 3.0))); }); double d_82488 = (truthy(double(i32(i_82486) & i32(1.0))) ? (-1.0) : 1.0); Value h4_82489 = ({ Value t194565 = add(y_82485, Value(0.3)); add(t194565, Value((0.06 * Jmod(i_82486, 3.0)))); });
(void)({ const Value t194566 = c2_82482; ({ const Value t194567[] = {Value((num(x_82487) - (0.2 * d_82488))), y_82485}; invoke(t194566, NM(326), SITE(122831), t194567, uint32_t(2)); }); });
(void)({ const Value t194568 = c2_82482; ({ const Value t194569[] = {Value((num(x_82487) - (0.2 * d_82488))), Value((num(h4_82489) - 0.06))}; invoke(t194568, NM(276), SITE(122832), t194569, uint32_t(2)); }); });
(void)({ const Value t194570 = c2_82482; ({ const Value t194571[] = {add(x_82487, Value((0.1 * d_82488))), h4_82489}; invoke(t194570, NM(276), SITE(122833), t194571, uint32_t(2)); }); });
(void)({ const Value t194572 = c2_82482; ({ const Value t194573[] = {add(x_82487, Value((0.16 * d_82488))), add(h4_82489, Value(0.22))}; invoke(t194572, NM(276), SITE(122834), t194573, uint32_t(2)); }); });
(void)({ const Value t194574 = c2_82482; ({ const Value t194575[] = {add(x_82487, Value((0.1 * d_82488))), add(h4_82489, Value(0.42))}; invoke(t194574, NM(276), SITE(122835), t194575, uint32_t(2)); }); });
(void)({ const Value t194576 = c2_82482; ({ const Value t194577[] = {add(x_82487, Value((0.2 * d_82488))), add(h4_82489, Value(0.26))}; invoke(t194576, NM(276), SITE(122836), t194577, uint32_t(2)); }); });
(void)({ const Value t194578 = c2_82482; ({ const Value t194579[] = {add(x_82487, Value((0.38 * d_82488))), add(h4_82489, Value(0.14))}; invoke(t194578, NM(276), SITE(122837), t194579, uint32_t(2)); }); });
(void)({ const Value t194580 = c2_82482; ({ const Value t194581[] = {add(x_82487, Value((0.36 * d_82488))), add(h4_82489, Value(0.06))}; invoke(t194580, NM(276), SITE(122838), t194581, uint32_t(2)); }); });
(void)({ const Value t194582 = c2_82482; ({ const Value t194583[] = {add(x_82487, Value((0.24 * d_82488))), add(h4_82489, Value(0.06))}; invoke(t194582, NM(276), SITE(122839), t194583, uint32_t(2)); }); });
(void)({ const Value t194584 = c2_82482; ({ const Value t194585[] = {add(x_82487, Value((0.2 * d_82488))), y_82485}; invoke(t194584, NM(276), SITE(122840), t194585, uint32_t(2)); }); });
(void)({ const Value t194586 = c2_82482; invoke(t194586, NM(277), SITE(122841), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// basin 97957
Value w13577(const Call& c) { (void)c;     Value P15_82518 = c[0]; Value col_82519 = c[1]; Value up6_82520 = c[2]; Value fill_82521 = c[3]; 
(void)({ const Value t194621 = P15_82518; ({ const Value t194622[] = {listed({listed({Value((-0.3)), add(up6_82520, Value(0.16))}), listed({Value((-0.2)), up6_82520}), listed({Value(0.2), up6_82520}), listed({Value(0.3), add(up6_82520, Value(0.16))})}), col_82519}; invoke(t194621, NM(562), SITE(122860), t194622, uint32_t(2)); }); });
if (truthy(fill_82521)) {
(void)({ const Value t194623 = P15_82518; ({ const Value t194624[] = {listed({listed({Value((-0.27)), add(up6_82520, Value(0.16))}), listed({Value((-0.1)), add(up6_82520, Value(0.32))}), listed({Value(0.12), add(up6_82520, Value(0.33))}), listed({Value(0.27), add(up6_82520, Value(0.16))})}), fill_82521}; invoke(t194623, NM(562), SITE(122861), t194624, uint32_t(2)); }); });
}
return undefined;
}
// each 98009
Value w13591(const Call& c) { (void)c;   const Value K2_82574 = c.fn->held_()[0];  Value j_82582 = c[0]; 
return made(SHAPE(2022), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82574, NM(502), SITE(122903))) * 0.7)), j_82582))))))});
}
// function 98651
Value w13691(const Call& c) { (void)c;   const Value K2_83067 = c.fn->held_()[0]; const Value i_83068 = c.fn->held_()[1]; const Value P15_83070 = c.fn->held_()[2]; const double top3_83073 = num(c.fn->held_()[3]); const double k_83071 = num(c.fn->held_()[4]);   
(void)({ const Value t196015 = K2_83067; ({ const Value t196016[] = {TX(1603), add(get(i_83068, NM(103), SITE(123743)), Value(1.4)), get(i_83068, NM(493), SITE(123744)), made(SHAPE(1123), {Value(1.0), ({ const Value t196017 = P15_83070; ({ const Value t196018[] = {Value((top3_83073 + (4.1 * k_83071)))}; invoke(t196017, NM(560), SITE(123745), t196018, uint32_t(1)); }); })})}; invoke(t196015, NM(1152), SITE(123746), t196016, uint32_t(4)); }); });
return undefined;
}
// waterfall 99090
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83358 = c[0]; Value i_83359 = c[1]; Value T6_83360 = c[2]; 
if (!truthy(({ const Value t196990[] = {K2_83358, i_83359, Value((-130.0)), Value(130.0)}; call(G.wide2_3118, undefined, t196990, uint32_t(4)); }))) {
return undefined;
}
const Value t196991 = K2_83358; needObject(t196991); Value c2_83361 = get(t196991, NM(186), SITE(124459)); Value L5_83362 = get(t196991, NM(207), SITE(124460)); Value css12_83363 = get(t196991, NM(555), SITE(124461)); const Value t196992 = T6_83360; needObject(t196992); Value m3_83364 = get(t196992, NM(302), SITE(124462)); Value X_83365 = get(t196992, NM(477), SITE(124463)); Value r4_83366 = get(t196992, NM(61), SITE(124464)); double y_83367 = ({ Value t196996 = get(T6_83360, NM(8), SITE(124465)); Jmin(num(t196996), num(({ const Value t196993 = K2_83358; ({ const Value t196994[] = {Value(({ Value t196995 = get(K2_83358, NM(857), SITE(124466)); (num(t196995) - (0.11 * num(get(i_83359, NM(493), SITE(124467))))); })), get(i_83359, NM(493), SITE(124468))}; invoke(t196993, NM(593), SITE(124469), t196994, uint32_t(2)); }); }))); }); double h4_83368 = (70.0 + (70.0 * num(({ const Value t196997[] = {Value(1.0)}; call(r4_83366, undefined, t196997, uint32_t(1)); })))); double w_83369 = (90.0 + (50.0 * num(({ const Value t196998[] = {Value(2.0)}; call(r4_83366, undefined, t196998, uint32_t(1)); })))); double full_83370 = (0.4 + (0.6 * num(({ const Value t196999[] = {K2_83358}; call(G.green2_3127, undefined, t196999, uint32_t(1)); })))); double n3_83372 = 18.0;
(void)({ const Value t197000 = c2_83361; invoke(t197000, NM(119), SITE(124470), nullptr, uint32_t(0)); });
{ double e_83377 = 0.0;
for (; (e_83377 <= n3_83372); (e_83377 = (e_83377 + 1.0))) {
{
double a2_83378 = (((e_83377 / n3_83372) * 2.0) - 1.0);
(void)({ const Value t197002 = c2_83361; ({ const Value t197003[] = {add(X_83365, Value((((a2_83378 * w_83369) * ((std::fabs(a2_83378) > 0.98) ? 1.22 : 1.0)) * num(m3_83364)))), Value((y_83367 - (((std::fabs(a2_83378) > 0.98) ? 0.0 : f13743(a2_83378, h4_83368, i_83359)) * num(m3_83364))))}; invoke(t197002, NM(276), SITE(124471), t197003, uint32_t(2)); }); });
}
} }
(void)({ const Value t197004 = c2_83361; ({ const Value t197005[] = {add(X_83365, Value(((w_83369 * 1.5) * num(m3_83364)))), Value((y_83367 + (40.0 * num(m3_83364))))}; invoke(t197004, NM(276), SITE(124472), t197005, uint32_t(2)); }); });
(void)({ const Value t197006 = c2_83361; ({ const Value t197007[] = {Value((num(X_83365) - ((w_83369 * 1.5) * num(m3_83364)))), Value((y_83367 + (40.0 * num(m3_83364))))}; invoke(t197006, NM(276), SITE(124473), t197007, uint32_t(2)); }); });
(void)({ const Value t197008 = c2_83361; invoke(t197008, NM(277), SITE(124474), nullptr, uint32_t(0)); });
(void)({ const Value t197014 = ({ const Value t197009 = T6_83360; ({ const Value t197010[] = {({ const Value t197011 = K2_83358; ({ const Value t197012[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t197013[] = {K2_83358}; call(G.green2_3127, undefined, t197013, uint32_t(1)); }))))}; invoke(t197011, NM(556), SITE(124475), t197012, uint32_t(3)); }); })}; invoke(t197009, NM(559), SITE(124476), t197010, uint32_t(1)); }); }); set(c2_83361, NM(27), t197014, SITE(124477)); t197014; });
(void)({ const Value t197015 = c2_83361; invoke(t197015, NM(204), SITE(124478), nullptr, uint32_t(0)); });
(void)({ const Value t197016 = c2_83361; invoke(t197016, NM(35), SITE(124479), nullptr, uint32_t(0)); });
(void)({ const Value t197017 = c2_83361; invoke(t197017, NM(121), SITE(124480), nullptr, uint32_t(0)); });
{ double q2_83379 = 0.0;
for (; (q2_83379 < 5.0); (q2_83379 = (q2_83379 + 1.0))) {
{
(void)({ const Value t197019 = c2_83361; invoke(t197019, NM(119), SITE(124481), nullptr, uint32_t(0)); });
double b_83380 = (0.16 + (q2_83379 * 0.2));
{ double e_83381 = 0.0;
for (; (e_83381 <= n3_83372); (e_83381 = (e_83381 + 1.0))) {
{
double a2_83382 = (((e_83381 / n3_83372) * 2.0) - 1.0);
(void)({ const Value t197021 = c2_83361; const Value t197022 = element(t197021, (truthy(e_83381) ? TX(257) : TX(258))); ({ const Value t197023[] = {add(X_83365, Value((((a2_83382 * w_83369) * 1.3) * num(m3_83364)))), Value((y_83367 - (({ double t197026 = (f13743(a2_83382, h4_83368, i_83359) * b_83380); (t197026 + (2.0 * num(({ const Value t197024[] = {({ Value t197025 = get(i_83359, NM(492), SITE(124482)); add(t197025, Value(q2_83379)); }), Value(9.0), Value((a2_83382 * 8.0))}; call(G.noise_269, undefined, t197024, uint32_t(3)); })))); }) * num(m3_83364))))}; call(t197022, t197021, t197023, uint32_t(2)); }); });
}
} }
(void)({ const Value t197028 = ({ const Value t197027[] = {G.BLACK10_3087, Value(0.16)}; call(css12_83363, undefined, t197027, uint32_t(2)); }); set(c2_83361, NM(289), t197028, SITE(124483)); t197028; });
(void)({ const double t197029 = (((truthy(double(i32(q2_83379) & i32(1.0))) ? 3.0 : 7.0) * num(m3_83364)) + 0.5); set(c2_83361, NM(290), Value(t197029), SITE(124484)); t197029; });
(void)({ const Value t197030 = c2_83361; invoke(t197030, NM(291), SITE(124485), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t197031 = c2_83361; invoke(t197031, NM(40), SITE(124486), nullptr, uint32_t(0)); });
(void)({ const Value t197032 = c2_83361; invoke(t197032, NM(119), SITE(124487), nullptr, uint32_t(0)); });
{ double e_83383 = 0.0;
for (; (e_83383 <= 26.0); (e_83383 = (e_83383 + 1.0))) {
{
double a2_83384 = (((e_83383 / 26.0) * 2.0) - 1.0);
(void)({ const Value t197034 = c2_83361; ({ const Value t197035[] = {add(X_83365, Value((((a2_83384 * w_83369) * 1.5) * num(m3_83364)))), Value((y_83367 - (((18.0 + (9.0 * num(({ const Value t197036[] = {get(i_83359, NM(492), SITE(124488)), Value(e_83383)}; call(G.hash_268, undefined, t197036, uint32_t(2)); })))) * (1.0 - (a2_83384 * a2_83384))) * num(m3_83364))))}; invoke(t197034, NM(276), SITE(124489), t197035, uint32_t(2)); }); });
}
} }
(void)({ const Value t197037 = c2_83361; ({ const Value t197038[] = {add(X_83365, Value(((w_83369 * 3.4) * num(m3_83364)))), Value((y_83367 + (40.0 * num(m3_83364))))}; invoke(t197037, NM(276), SITE(124490), t197038, uint32_t(2)); }); });
(void)({ const Value t197039 = c2_83361; ({ const Value t197040[] = {add(X_83365, Value(((w_83369 * 5.0) * num(m3_83364)))), Value((y_83367 + (90.0 * num(m3_83364))))}; invoke(t197039, NM(276), SITE(124491), t197040, uint32_t(2)); }); });
(void)({ const Value t197041 = c2_83361; ({ const Value t197042[] = {Value((num(X_83365) - ((w_83369 * 5.0) * num(m3_83364)))), Value((y_83367 + (90.0 * num(m3_83364))))}; invoke(t197041, NM(276), SITE(124492), t197042, uint32_t(2)); }); });
(void)({ const Value t197043 = c2_83361; ({ const Value t197044[] = {Value((num(X_83365) - ((w_83369 * 3.4) * num(m3_83364)))), Value((y_83367 + (40.0 * num(m3_83364))))}; invoke(t197043, NM(276), SITE(124493), t197044, uint32_t(2)); }); });
(void)({ const Value t197045 = c2_83361; invoke(t197045, NM(277), SITE(124494), nullptr, uint32_t(0)); });
(void)({ const Value t197051 = ({ const Value t197046 = T6_83360; ({ const Value t197047[] = {({ const Value t197048 = K2_83358; ({ const Value t197049[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t197050[] = {K2_83358}; call(G.green2_3127, undefined, t197050, uint32_t(1)); })))))}; invoke(t197048, NM(556), SITE(124495), t197049, uint32_t(3)); }); })}; invoke(t197046, NM(559), SITE(124496), t197047, uint32_t(1)); }); }); set(c2_83361, NM(27), t197051, SITE(124497)); t197051; });
(void)({ const Value t197052 = c2_83361; invoke(t197052, NM(204), SITE(124498), nullptr, uint32_t(0)); });
double H7_83373 = f13743(0.0, h4_83368, i_83359); Value white2_83374 = ({ const Value t197053[] = {({ const Value t197054 = K2_83358; ({ const Value t197055[] = {({ const Value t197056 = K2_83358; ({ const Value t197057[] = {get(L5_83362, NM(579), SITE(124499)), get(L5_83362, NM(104), SITE(124500)), Value(0.4)}; invoke(t197056, NM(556), SITE(124501), t197057, uint32_t(3)); }); }), G.WHITE12_3085, Value((0.06 + (0.81 * num(get(L5_83362, NM(576), SITE(124502))))))}; invoke(t197054, NM(556), SITE(124503), t197055, uint32_t(3)); }); }), Value(0.92)}; call(css12_83363, undefined, t197053, uint32_t(2)); }); double W9_83375 = Jmax(1.3, ((4.0 * num(m3_83364)) * full_83370));
(void)({ const Value t197058 = TX(225); set(c2_83361, NM(325), t197058, SITE(124504)); t197058; });
(void)({ const Value t197059 = white2_83374; set(c2_83361, NM(289), t197059, SITE(124505)); t197059; });
(void)({ const double t197060 = W9_83375; set(c2_83361, NM(290), Value(t197060), SITE(124506)); t197060; });
(void)({ const Value t197061 = c2_83361; invoke(t197061, NM(119), SITE(124507), nullptr, uint32_t(0)); });
(void)({ const Value t197062 = c2_83361; ({ const Value t197063[] = {X_83365, Value((y_83367 - (H7_83373 * num(m3_83364))))}; invoke(t197062, NM(326), SITE(124508), t197063, uint32_t(2)); }); });
{
double q2_83385 = (((less(({ const Value t197064[] = {Value(7.0)}; call(r4_83366, undefined, t197064, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0) * 2.6) * num(m3_83364)); double yb_83386 = (y_83367 - ((H7_83373 * 0.55) * num(m3_83364)));
(void)({ const Value t197065 = c2_83361; ({ const Value t197066[] = {X_83365, Value((yb_83386 - ((H7_83373 * 0.2) * num(m3_83364)))), add(X_83365, Value((q2_83385 * 0.5))), Value(yb_83386)}; invoke(t197065, NM(327), SITE(124509), t197066, uint32_t(4)); }); });
(void)({ const Value t197067 = c2_83361; ({ const Value t197068[] = {add(X_83365, Value(q2_83385)), Value((yb_83386 + ((H7_83373 * 0.2) * num(m3_83364)))), add(X_83365, Value((0.8 * num(m3_83364)))), Value((y_83367 - (14.0 * num(m3_83364))))}; invoke(t197067, NM(327), SITE(124510), t197068, uint32_t(4)); }); });
}
(void)({ const Value t197069 = c2_83361; invoke(t197069, NM(291), SITE(124511), nullptr, uint32_t(0)); });
(void)({ const double t197070 = (W9_83375 * 0.45); set(c2_83361, NM(290), Value(t197070), SITE(124512)); t197070; });
(void)({ const Value t197074 = ({ const Value t197071[] = {({ const Value t197072 = K2_83358; ({ const Value t197073[] = {get(L5_83362, NM(579), SITE(124513)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t197072, NM(556), SITE(124514), t197073, uint32_t(3)); }); }), Value(0.7)}; call(css12_83363, undefined, t197071, uint32_t(2)); }); set(c2_83361, NM(289), t197074, SITE(124515)); t197074; });
(void)({ const Value t197075 = c2_83361; ({ const Value t197076[] = {listed({Value(4.0), Value(6.0)})}; invoke(t197075, NM(445), SITE(124516), t197076, uint32_t(1)); }); });
(void)({ const double t197077 = ((-num(get(K2_83358, NM(502), SITE(124517)))) * 22.0); set(c2_83361, NM(3312), Value(t197077), SITE(124518)); t197077; });
(void)({ const Value t197078 = c2_83361; invoke(t197078, NM(119), SITE(124519), nullptr, uint32_t(0)); });
(void)({ const Value t197079 = c2_83361; ({ const Value t197080[] = {X_83365, Value((y_83367 - (H7_83373 * num(m3_83364))))}; invoke(t197079, NM(326), SITE(124520), t197080, uint32_t(2)); }); });
(void)({ const Value t197081 = c2_83361; ({ const Value t197082[] = {add(X_83365, Value((0.8 * num(m3_83364)))), Value((y_83367 - (14.0 * num(m3_83364))))}; invoke(t197081, NM(276), SITE(124521), t197082, uint32_t(2)); }); });
(void)({ const Value t197083 = c2_83361; invoke(t197083, NM(291), SITE(124522), nullptr, uint32_t(0)); });
(void)({ const Value t197084 = c2_83361; ({ const Value t197085[] = {Value(array())}; invoke(t197084, NM(445), SITE(124523), t197085, uint32_t(1)); }); });
(void)({ const Value t197086 = TX(241); set(c2_83361, NM(325), t197086, SITE(124524)); t197086; });
{ double e_83387 = 0.0;
for (; (e_83387 < 7.0); (e_83387 = (e_83387 + 1.0))) {
{
Value u_83388 = ({ Value t197088 = get(K2_83358, NM(502), SITE(124525)); f417(t197088, 0.12, e_83387, Value(7.0), undefined); });
(void)({ const Value t197092 = ({ const Value t197089[] = {({ const Value t197090 = K2_83358; ({ const Value t197091[] = {get(L5_83362, NM(579), SITE(124526)), G.WHITE12_3085, Value((0.06 + (0.54 * num(get(L5_83362, NM(576), SITE(124527))))))}; invoke(t197090, NM(556), SITE(124528), t197091, uint32_t(3)); }); }), Value(((0.22 * full_83370) * (1.0 - num(u_83388))))}; call(css12_83363, undefined, t197089, uint32_t(2)); }); set(c2_83361, NM(27), t197092, SITE(124529)); t197092; });
(void)({ const Value t197093 = c2_83361; invoke(t197093, NM(119), SITE(124530), nullptr, uint32_t(0)); });
(void)({ const Value t197094 = c2_83361; ({ const Value t197095[] = {add(X_83365, Value((((e_83387 - 3.0) * 4.0) * num(m3_83364)))), Value((y_83367 - ((12.0 + (num(u_83388) * 24.0)) * num(m3_83364)))), Value(((5.0 + (8.0 * num(u_83388))) * num(m3_83364))), Value(0.0), Value(G.TAU39_3084)}; invoke(t197094, NM(275), SITE(124531), t197095, uint32_t(5)); }); });
(void)({ const Value t197096 = c2_83361; invoke(t197096, NM(204), SITE(124532), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// green2 99325
Value w13762(const Call& c) { (void)c;     Value K2_83518 = c[0]; 
return ({ const Value t197497 = ({ Value t197491; t197491 = ({ const Value t197492 = get(get(K2_83518, NM(500), SITE(124761)), NM(104), SITE(124762)); const Value t197493 = get(t197492, NM(3313), SITE(124763)); if (t197493.none()) goto L197490; ({ const Value t197494[] = {Value(Jmod(num(({ Value t197496 = ({ const Value t197495 = get(get(K2_83518, NM(500), SITE(124764)), NM(629), SITE(124765)); !t197495.none() ? t197495 : Value(0.0); }); add(t197496, Value((num(get(get(K2_83518, NM(268), SITE(124766)), NM(174), SITE(124767))) / 24.0))); })), 365.0))}; call(t197493, t197492, t197494, uint32_t(1)); }); }); L197490: t197491; }); !t197497.none() ? t197497 : Value(0.5); });
}
// onPavement 99853
Value w13793(const Call& c) { (void)c;     Value K2_83642 = c[0]; 
Value Q6_83643 = ({ const Value t197872 = global(NM(50), SITE(125017)); ({ const Value t197873[] = {K2_83642}; invoke(t197872, NM(1608), SITE(125018), t197873, uint32_t(1)); }); });
(void)({ const Value t197874 = Value(function(w13795, "", 3, {K2_83642}, 2)); set(Q6_83643, NM(505), t197874, SITE(125019)); t197874; });
(void)({ const Value t197875 = Value(function(w13798, "", 4, {K2_83642}, 2)); set(Q6_83643, NM(1152), t197875, SITE(125020)); t197875; });
if (truthy(get(K2_83642, NM(400), SITE(125021)))) {
(void)({ const Value t197876 = Value(function(w13801, "", 7, {K2_83642}, 2)); set(Q6_83643, NM(400), t197876, SITE(125022)); t197876; });
}
return Q6_83643;
}
// function 99862
Value w13797(const Call& c) { (void)c;   const Value K3_83654 = c.fn->held_()[0]; const Value X_83651 = c.fn->held_()[1]; const Value z_83652 = c.fn->held_()[2]; const Value o_83653 = c.fn->held_()[3];   
return ({ const Value t197892 = K3_83654; ({ const Value t197893[] = {X_83651, z_83652, o_83653}; invoke(t197892, NM(505), SITE(125033), t197893, uint32_t(3)); }); });
}
// area 100526
Value w13885(const Call& c) { (void)c;   const Value c2_83917 = c.fn->held_()[0]; const Value X_83918 = c.fn->held_()[1]; const Value Y_83919 = c.fn->held_()[2]; const Value ink2_83915 = c.fn->held_()[3]; const Value x_83912 = c.fn->held_()[4]; const Value m3_83914 = c.fn->held_()[5]; const Value dir_83916 = c.fn->held_()[6]; const Value y_83913 = c.fn->held_()[7];  Value l_83922 = c[0]; Value f3_83923 = c[1]; Value t198712 = c[2]; if (t198712.undef()) t198712 = Value(true); Value s2_83924 = t198712; 
(void)({ const Value t198713 = c2_83917; invoke(t198713, NM(119), SITE(125510), nullptr, uint32_t(0)); });
{ double i_83925 = 0.0;
for (; ({ double t198715 = i_83925; less(Value(t198715), lengthOf(l_83922, SITE(125511)), 0); }); (i_83925 = (i_83925 + 1.0))) {
(void)({ const Value t198716 = c2_83917; const Value t198717 = element(t198716, (truthy(i_83925) ? TX(257) : TX(258))); ({ const Value t198718[] = {f13883(element(element(l_83922, i_83925), 0.0), x_83912, m3_83914, dir_83916), Value(f13884(element(element(l_83922, i_83925), 1.0), y_83913, m3_83914))}; call(t198717, t198716, t198718, uint32_t(2)); }); });
} }
(void)({ const Value t198719 = c2_83917; invoke(t198719, NM(277), SITE(125512), nullptr, uint32_t(0)); });
if (truthy(f3_83923)) {
{
(void)({ const Value t198720 = f3_83923; set(c2_83917, NM(27), t198720, SITE(125513)); t198720; });
(void)({ const Value t198721 = c2_83917; invoke(t198721, NM(204), SITE(125514), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83924)) {
{
(void)({ const Value t198722 = ink2_83915; set(c2_83917, NM(289), t198722, SITE(125515)); t198722; });
(void)({ const Value t198723 = c2_83917; invoke(t198723, NM(291), SITE(125516), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// palm4 100677
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84052 = c[0]; 
double bend4_84053 = ((num(({ const Value t198915[] = {s2_84052, Value(1.0)}; call(G.hash_268, undefined, t198915, uint32_t(2)); })) - 0.5) * 0.5); Value m3_84054 = Value(array()); double n3_84056 = 7.0; Value bark2_84057 = Value(array());
{ double i_84061 = 0.0;
for (; (i_84061 <= n3_84056); (i_84061 = (i_84061 + 1.0))) {
(void)({ const Value t198917 = bark2_84057; ({ const Value t198918[] = {listed({Value(({ double t198919 = f13907((i_84061 / n3_84056), bend4_84053); (t198919 - (truthy(i_84061) ? 0.011 : 0.02)); })), Value(((i_84061 / n3_84056) * 0.8))})}; invoke(t198917, NM(2), SITE(125619), t198918, uint32_t(1)); }); });
} }
{ double i_84062 = n3_84056;
for (; (i_84062 >= 0.0); (i_84062 = (i_84062 - 1.0))) {
(void)({ const Value t198921 = bark2_84057; ({ const Value t198922[] = {listed({Value(({ double t198923 = f13907((i_84062 / n3_84056), bend4_84053); (t198923 + (truthy(i_84062) ? 0.011 : 0.02)); })), Value(((i_84062 / n3_84056) * 0.8))})}; invoke(t198921, NM(2), SITE(125620), t198922, uint32_t(1)); }); });
} }
(void)({ const Value t198924 = m3_84054; ({ const Value t198925[] = {bark2_84057}; invoke(t198924, NM(2), SITE(125621), t198925, uint32_t(1)); }); });
double k_84058 = (9.0 + double(i32((num(({ const Value t198926[] = {s2_84052, Value(2.0)}; call(G.hash_268, undefined, t198926, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84063 = 0.0;
for (; (i_84063 < k_84058); (i_84063 = (i_84063 + 1.0))) {
{
double u_84064 = (i_84063 / (k_84058 - 1.0)); Value a2_84065 = ({ Value t198930 = ({ const Value t198928[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_84064)}; call(G.mix3_265, undefined, t198928, uint32_t(3)); }); add(t198930, Value((0.14 * (num(({ const Value t198929[] = {s2_84052, Value(i_84063), Value(3.0)}; call(G.hash_268, undefined, t198929, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t198931 = m3_84054; ({ const Value t198932[] = {({ const Value t198933[] = {Value(f13907(1.0, bend4_84053)), Value(0.8), a2_84065, Value((0.27 + (0.06 * num(({ const Value t198934[] = {s2_84052, Value(i_84063), Value(4.0)}; call(G.hash_268, undefined, t198934, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_84065)))))), Value(0.035)}; call(G.frond_3188, undefined, t198933, uint32_t(6)); })}; invoke(t198931, NM(2), SITE(125622), t198932, uint32_t(1)); }); });
}
} }
{ double e_84066 = 0.0;
for (; (e_84066 < 3.0); (e_84066 = (e_84066 + 1.0))) {
(void)({ const Value t198936 = m3_84054; ({ const Value t198937[] = {({ const Value t198938[] = {add(s2_84052, Value(e_84066)), Value(({ double t198939 = f13907(1.0, bend4_84053); (t198939 + ((e_84066 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_3187, undefined, t198938, uint32_t(6)); })}; invoke(t198936, NM(2), SITE(125623), t198937, uint32_t(1)); }); });
} }
Value g_84059 = ({ const Value t198940[] = {m3_84054}; call(G.many3_3183, undefined, t198940, uint32_t(1)); });
(void)({ const Value t198941 = bark2_84057; set(g_84059, NM(52), t198941, SITE(125624)); t198941; });
(void)({ const double t198942 = 14.0; set(g_84059, NM(56), Value(t198942), SITE(125625)); t198942; });
(void)({ const Value t198943 = listed({listed({Value(((bend4_84053 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f13907(1.0, bend4_84053) - 0.02)), Value(0.72)}), listed({Value((f13907(1.0, bend4_84053) - 0.24)), Value(0.68)}), listed({Value((f13907(1.0, bend4_84053) - 0.2)), Value(0.86)}), listed({Value(f13907(1.0, bend4_84053)), Value(1.0)}), listed({Value((f13907(1.0, bend4_84053) + 0.2)), Value(0.88)}), listed({Value((f13907(1.0, bend4_84053) + 0.25)), Value(0.7)}), listed({Value((f13907(1.0, bend4_84053) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_84059, NM(57), t198943, SITE(125626)); t198943; });
return g_84059;
}
// x 101677
double f13975(Value v_84394, Value i_84354) { 
return (({ double t199580 = ((1.6 * std::sin(num(({ double t199579 = (num(v_84394) * 5.0); add(Value(t199579), get(i_84354, NM(492), SITE(125928))); })))) * num(v_84394)); (t199580 * (1.0 - num(v_84394))); }) * 2.0);
}
// shrinerock 102150
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84718 = c[0]; Value i_84719 = c[1]; Value T6_84720 = c[2]; 
Value P15_84721 = ({ const Value t200618[] = {K2_84718, get(T6_84720, NM(477), SITE(126601)), add(get(T6_84720, NM(8), SITE(126602)), Value(2.0)), get(T6_84720, NM(302), SITE(126603)), get(T6_84720, NM(49), SITE(126604))}; call(G.pen5_3174, undefined, t200618, uint32_t(5)); }); const Value t200619 = T6_84720; needObject(t200619); Value r4_84722 = get(t200619, NM(61), SITE(126605)); const Value t200620 = K2_84718; needObject(t200620); Value c2_84723 = get(t200620, NM(186), SITE(126606));
(void)({ const double t200621 = 0.9; set(c2_84723, NM(290), Value(t200621), SITE(126607)); t200621; });
(void)({ const Value t200622 = P15_84721; ({ const Value t200623[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t200624 = T6_84720; ({ const Value t200625[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t200624, NM(559), SITE(126608), t200625, uint32_t(1)); }); })}; invoke(t200622, NM(562), SITE(126609), t200623, uint32_t(2)); }); });
(void)({ const Value t200626 = P15_84721; ({ const Value t200627[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t200628 = K2_84718; ({ const Value t200629[] = {G.BLACK12_3166, Value(0.3)}; invoke(t200628, NM(555), SITE(126610), t200629, uint32_t(2)); }); }), Value(0.9)}; invoke(t200626, NM(210), SITE(126611), t200627, uint32_t(3)); }); });
Value Q6_84724 = ({ const Value t200630[] = {K2_84718, ({ const Value t200631 = P15_84721; ({ const Value t200632[] = {Value((-1.0))}; invoke(t200631, NM(477), SITE(126612), t200632, uint32_t(1)); }); }), ({ const Value t200633 = P15_84721; ({ const Value t200634[] = {Value(5.2)}; invoke(t200633, NM(560), SITE(126613), t200634, uint32_t(1)); }); }), get(T6_84720, NM(302), SITE(126614)), get(T6_84720, NM(49), SITE(126615))}; call(G.pen5_3174, undefined, t200630, uint32_t(5)); });
(void)({ const Value t200635 = Q6_84724; ({ const Value t200636[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t200637 = T6_84720; ({ const Value t200638[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t200637, NM(559), SITE(126616), t200638, uint32_t(1)); }); })}; invoke(t200635, NM(476), SITE(126617), t200636, uint32_t(5)); }); });
(void)({ const Value t200639 = Q6_84724; ({ const Value t200640[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t200641[] = {K2_84718, Value(0.05), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200641, uint32_t(3)); })}; invoke(t200639, NM(476), SITE(126618), t200640, uint32_t(5)); }); });
(void)({ const Value t200642 = Q6_84724; ({ const Value t200643[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t200644 = T6_84720; ({ const Value t200645[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t200644, NM(559), SITE(126619), t200645, uint32_t(1)); }); })}; invoke(t200642, NM(747), SITE(126620), t200643, uint32_t(2)); }); });
(void)({ const Value t200646[] = {K2_84718, Q6_84724, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_3169, NM(24), SITE(126621)), Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t200646, uint32_t(6)); });
(void)({ const Value t200647 = Q6_84724; ({ const Value t200648[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T6_84720, NM(49), SITE(126622)), Value(0.8)}; invoke(t200647, NM(210), SITE(126623), t200648, uint32_t(3)); }); });
for (Walk t200649(listed({Value((-2.9)), Value(2.9)})); t200649.next();) { Value d_84725 = t200649.now();
(void)({ const Value t200650 = Q6_84724; ({ const Value t200651[] = {d_84725, Value(1.6), Value(0.24), ({ const Value t200652 = T6_84720; ({ const Value t200653[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t200652, NM(559), SITE(126624), t200653, uint32_t(1)); }); })}; invoke(t200650, NM(349), SITE(126625), t200651, uint32_t(4)); }); });
}
{ double e_84726 = 0.0;
for (; (e_84726 < 4.0); (e_84726 = (e_84726 + 1.0))) {
{
Value u_84727 = ({ Value t200655 = get(K2_84718, NM(502), SITE(126626)); f417(t200655, 0.16, e_84726, Value(4.0), undefined); });
(void)({ Value t200664 = ({ const Value t200656 = Q6_84724; ({ const Value t200657[] = {Value((0.6 + (std::sin(({ double t200658 = (num(u_84727) * 7.0); (t200658 + e_84726); })) * 0.4)))}; invoke(t200656, NM(477), SITE(126627), t200657, uint32_t(1)); }); }); Value t200665 = ({ const Value t200659 = Q6_84724; ({ const Value t200660[] = {Value((0.8 + (num(u_84727) * 5.0)))}; invoke(t200659, NM(560), SITE(126628), t200660, uint32_t(1)); }); }); double t200666 = ({ double t200661 = (0.12 + (num(u_84727) * 0.6)); (t200661 * num(get(T6_84720, NM(302), SITE(126629)))); }); Value t200667 = ({ const Value t200662 = K2_84718; ({ const Value t200663[] = {get(get(K2_84718, NM(207), SITE(126630)), NM(579), SITE(126631)), G.WHITE14_3164, Value(0.3)}; invoke(t200662, NM(556), SITE(126632), t200663, uint32_t(3)); }); }); double t200668 = (0.38 * (1.0 - num(u_84727))); f425(c2_84723, t200664, t200665, t200666, t200667, Value(t200668), Value(e_84726)); });
}
} }
(void)({ const Value t200669 = P15_84721; ({ const Value t200670[] = {({ const Value t200671[] = {get(i_84719, NM(492), SITE(126633)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t200671, uint32_t(7)); }), ({ const Value t200672 = T6_84720; ({ const Value t200673[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t200672, NM(559), SITE(126634), t200673, uint32_t(1)); }); })}; invoke(t200669, NM(562), SITE(126635), t200670, uint32_t(2)); }); });
(void)({ const Value t200674 = P15_84721; ({ const Value t200675[] = {({ const Value t200676[] = {add(get(i_84719, NM(492), SITE(126636)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t200676, uint32_t(7)); }), ({ const Value t200677 = T6_84720; ({ const Value t200678[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t200677, NM(559), SITE(126637), t200678, uint32_t(1)); }); })}; invoke(t200674, NM(562), SITE(126638), t200675, uint32_t(2)); }); });
(void)({ r4_84722; undefined; });
return undefined;
}
// shade 103167
Value w14074(const Call& c) { (void)c;      
return undefined;
}
// floatvillage 103931
Value w14101(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85451 = c[0]; Value i_85452 = c[1]; Value T6_85453 = c[2]; 
const Value t202615 = T6_85453; needObject(t202615); Value r4_85454 = get(t202615, NM(61), SITE(127967)); Value y_85455 = ({ const Value t202616 = K2_85451; ({ const Value t202617[] = {Value(0.0), get(i_85452, NM(493), SITE(127968))}; invoke(t202616, NM(593), SITE(127969), t202617, uint32_t(2)); }); }); Value P15_85456 = ({ const Value t202618[] = {K2_85451, get(T6_85453, NM(477), SITE(127970)), y_85455, get(T6_85453, NM(302), SITE(127971)), get(T6_85453, NM(49), SITE(127972))}; call(G.pen5_3174, undefined, t202618, uint32_t(5)); }); const Value t202619 = K2_85451; needObject(t202619); Value c2_85457 = get(t202619, NM(186), SITE(127973)); Value L5_85458 = get(t202619, NM(207), SITE(127974)); double n3_85459 = (5.0 + double(i32((num(({ const Value t202620[] = {Value(1.0)}; call(r4_85454, undefined, t202620, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_85460 = Value(array());
(void)({ const double t202621 = 0.9; set(c2_85457, NM(290), Value(t202621), SITE(127975)); t202621; });
double a2_85461 = ((-n3_85459) * 5.4);
{ double j_85465 = 0.0;
for (; (j_85465 < n3_85459); (j_85465 = (j_85465 + 1.0))) {
{
double w_85466 = (6.0 + (3.0 * num(({ const Value t202623[] = {Value((10.0 + j_85465))}; call(r4_85454, undefined, t202623, uint32_t(1)); })))); bool school3_85467 = ({ double t202625 = j_85465; (t202625 == double(i32((num(({ const Value t202624[] = {Value(2.0)}; call(r4_85454, undefined, t202624, uint32_t(1)); })) * n3_85459)) | i32(0.0))); }); double h4_85468 = (school3_85467 ? 3.0 : (2.3 + (0.4 * num(({ const Value t202626[] = {Value((20.0 + j_85465))}; call(r4_85454, undefined, t202626, uint32_t(1)); }))))); Value wall6_85469 = ({ const Value t202627 = T6_85453; ({ const Value t202628[] = {(school3_85467 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t202630 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t202630, double(i32((num(({ const Value t202629[] = {Value((30.0 + j_85465))}; call(r4_85454, undefined, t202629, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t202627, NM(559), SITE(127976), t202628, uint32_t(1)); }); }); double W9_85470 = (school3_85467 ? 11.0 : w_85466);
(void)({ const Value t202631[] = {K2_85451, ({ const Value t202632 = P15_85456; ({ const Value t202633[] = {Value((a2_85461 + (W9_85470 / 2.0)))}; invoke(t202632, NM(477), SITE(127977), t202633, uint32_t(1)); }); }), add(y_85455, Value(1.0)), Value(((W9_85470 + 2.0) * num(get(T6_85453, NM(302), SITE(127978))))), Value((2.4 * num(get(T6_85453, NM(302), SITE(127979))))), Value(0.24)}; call(G.mirrorOf_3231, undefined, t202631, uint32_t(6)); });
(void)({ const Value t202634 = P15_85456; ({ const Value t202635[] = {Value((a2_85461 - 1.2)), Value((-0.1)), Value((W9_85470 + 2.4)), Value(0.45), ({ const Value t202636 = T6_85453; ({ const Value t202637[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t202636, NM(559), SITE(127980), t202637, uint32_t(1)); }); })}; invoke(t202634, NM(476), SITE(127981), t202635, uint32_t(5)); }); });
(void)({ const Value t202638 = P15_85456; ({ const Value t202639[] = {Value((a2_85461 - 1.4)), Value(0.35), Value((W9_85470 + 2.8)), Value(0.22), ({ const Value t202640 = T6_85453; ({ const Value t202641[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t202640, NM(559), SITE(127982), t202641, uint32_t(1)); }); })}; invoke(t202638, NM(476), SITE(127983), t202639, uint32_t(5)); }); });
(void)({ const Value t202642 = P15_85456; ({ const Value t202643[] = {Value(a2_85461), Value(0.57), Value(W9_85470), Value(h4_85468), wall6_85469}; invoke(t202642, NM(476), SITE(127984), t202643, uint32_t(5)); }); });
if (less(({ const Value t202644[] = {Value((40.0 + j_85465))}; call(r4_85454, undefined, t202644, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202645 = P15_85456; ({ const Value t202646[] = {listed({listed({Value((a2_85461 - 0.7)), Value((h4_85468 + 0.4))}), listed({Value((a2_85461 + 0.4)), Value((h4_85468 + 1.9))}), listed({Value(((a2_85461 + W9_85470) - 0.4)), Value((h4_85468 + 1.9))}), listed({Value(((a2_85461 + W9_85470) + 0.7)), Value((h4_85468 + 0.4))})}), ({ const Value t202647 = T6_85453; ({ const Value t202648[] = {({ Value t202650 = G.TIN3_3220; element(t202650, double(i32((num(({ const Value t202649[] = {Value((50.0 + j_85465))}; call(r4_85454, undefined, t202649, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202647, NM(559), SITE(127985), t202648, uint32_t(1)); }); })}; invoke(t202645, NM(562), SITE(127986), t202646, uint32_t(2)); }); });
} else {
(void)({ const Value t202651 = P15_85456; ({ const Value t202652[] = {listed({listed({Value((a2_85461 - 0.7)), Value((h4_85468 + 0.5))}), listed({Value((a2_85461 + (W9_85470 / 2.0))), Value((h4_85468 + 1.9))}), listed({Value(((a2_85461 + W9_85470) + 0.7)), Value((h4_85468 + 0.5))})}), ({ const Value t202653 = T6_85453; ({ const Value t202654[] = {({ Value t202656 = G.TIN3_3220; element(t202656, double(i32((num(({ const Value t202655[] = {Value((50.0 + j_85465))}; call(r4_85454, undefined, t202655, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202653, NM(559), SITE(127987), t202654, uint32_t(1)); }); })}; invoke(t202651, NM(562), SITE(127988), t202652, uint32_t(2)); }); });
}
(void)({ const Value t202657 = P15_85456; ({ const Value t202658[] = {Value((a2_85461 + (W9_85470 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t202659[] = {K2_85451, ({ const Value t202660[] = {Value((60.0 + j_85465))}; call(r4_85454, undefined, t202660, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202659, uint32_t(3)); })}; invoke(t202657, NM(476), SITE(127989), t202658, uint32_t(5)); }); });
{ double e_85471 = 0.0;
for (; (e_85471 < (school3_85467 ? 4.0 : 1.0)); (e_85471 = (e_85471 + 1.0))) {
(void)({ const Value t202662 = P15_85456; ({ const Value t202663[] = {Value(({ double t202664 = a2_85461; (t202664 + (W9_85470 * (0.36 + (0.16 * e_85471)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t202665[] = {K2_85451, ({ const Value t202666[] = {Value(({ double t202667 = (70.0 + j_85465); (t202667 + e_85471); }))}; call(r4_85454, undefined, t202666, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202665, uint32_t(3)); })}; invoke(t202662, NM(476), SITE(127990), t202663, uint32_t(5)); }); });
} }
if (school3_85467) {
{
(void)({ const Value t202668 = P15_85456; ({ const Value t202669[] = {listed({listed({listed({Value(((a2_85461 + W9_85470) + 0.8)), Value(0.5)}), listed({Value(((a2_85461 + W9_85470) + 0.8)), Value(6.4)})})}), ({ const Value t202670 = T6_85453; ({ const Value t202671[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t202670, NM(559), SITE(127991), t202671, uint32_t(1)); }); }), Value(1.1)}; invoke(t202668, NM(210), SITE(127992), t202669, uint32_t(3)); }); });
(void)({ const Value t202672 = P15_85456; ({ const Value t202673[] = {listed({listed({Value(((a2_85461 + W9_85470) + 0.8)), Value(6.4)}), listed({Value(({ double t202674 = ((a2_85461 + W9_85470) + 2.5); (t202674 + (0.15 * std::sin((num(get(K2_85451, NM(502), SITE(127993))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_85461 + W9_85470) + 2.4)), Value(5.2)}), listed({Value(((a2_85461 + W9_85470) + 0.8)), Value(5.3)})}), ({ const Value t202675 = T6_85453; ({ const Value t202676[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t202675, NM(559), SITE(127994), t202676, uint32_t(1)); }); })}; invoke(t202672, NM(562), SITE(127995), t202673, uint32_t(2)); }); });
}
}
(void)({ const Value t202677 = l_85460; ({ const Value t202678[] = {listed({Value((a2_85461 + (W9_85470 * 0.2))), Value(2.6)})}; invoke(t202677, NM(2), SITE(127996), t202678, uint32_t(1)); }); });
if (less(({ const Value t202679[] = {Value((80.0 + j_85465))}; call(r4_85454, undefined, t202679, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202680[] = {K2_85451, P15_85456, Value(((a2_85461 + W9_85470) + 3.4)), Value(4.6), ({ const Value t202681 = T6_85453; ({ const Value t202682[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t202681, NM(559), SITE(127997), t202682, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t202680, uint32_t(5)); });
}
if ((less(get(T6_85453, NM(302), SITE(127998)), Value(2.0), 1) && less(({ const Value t202683[] = {Value((90.0 + j_85465))}; call(r4_85454, undefined, t202683, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t202684[] = {K2_85451, P15_85456, Value((a2_85461 + (W9_85470 * 0.5))), Value(((a2_85461 + W9_85470) + 0.9)), Value(1.8), ({ Value t202685 = get(i_85452, NM(492), SITE(127999)); add(t202685, Value(j_85465)); }), get(T6_85453, NM(559), SITE(128000))}; call(G.washing_3229, undefined, t202684, uint32_t(7)); });
}
(void)(a2_85461 = ({ double t202687 = a2_85461; (t202687 + ((W9_85470 + 3.6) + (less(({ const Value t202686[] = {Value((80.0 + j_85465))}; call(r4_85454, undefined, t202686, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_85472 = (a2_85461 + 1.0);
(void)({ const Value t202688 = P15_85456; ({ const Value t202689[] = {({ const Value t202690 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t202691[] = {Value(function(w14102, "", 1, {Value(b_85472)}, 2))}; invoke(t202690, NM(206), SITE(128001), t202691, uint32_t(1)); }); }), ({ const Value t202692 = T6_85453; ({ const Value t202693[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t202692, NM(559), SITE(128002), t202693, uint32_t(1)); }); }), Value(1.2)}; invoke(t202688, NM(210), SITE(128003), t202689, uint32_t(3)); }); });
{ double e_85474 = 0.0;
for (; (e_85474 < 5.0); (e_85474 = (e_85474 + 1.0))) {
(void)({ const Value t202695 = P15_85456; ({ const Value t202696[] = {Value((b_85472 + (e_85474 * 3.0))), Value(0.12), Value(0.34), ({ const Value t202697 = T6_85453; ({ const Value t202698[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t202697, NM(559), SITE(128004), t202698, uint32_t(1)); }); })}; invoke(t202695, NM(349), SITE(128005), t202696, uint32_t(4)); }); });
} }
}
double run9_85462 = (Jmod((Jmod(({ double t202700 = (num(get(K2_85451, NM(502), SITE(128006))) * 1.3); (t202700 + (60.0 * num(({ const Value t202699[] = {Value(3.0)}; call(r4_85454, undefined, t202699, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_85463 = ({ const Value t202701[] = {K2_85451, ({ Value t202702 = get(T6_85453, NM(477), SITE(128007)); add(t202702, Value((run9_85462 * num(get(T6_85453, NM(302), SITE(128008)))))); }), add(y_85455, Value(2.0)), get(T6_85453, NM(302), SITE(128009)), get(T6_85453, NM(49), SITE(128010))}; call(G.pen5_3174, undefined, t202701, uint32_t(5)); }); Value fade_85464 = ({ const Value t202703[] = {Value(std::fabs(run9_85462)), Value(65.0), Value(58.0)}; call(G.ease_267, undefined, t202703, uint32_t(3)); });
(void)({ const Value t202704 = c2_85457; const Value t202706 = get(t202704, NM(30), SITE(128011)); const double t202707 = (num(t202706) * num(fade_85464)); set(t202704, NM(30), Value(t202707), SITE(128012)); t202707; });
(void)({ const Value t202708[] = {K2_85451, Q6_85463, Value(0.0), Value(5.0), ({ const Value t202709 = T6_85453; ({ const Value t202710[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t202709, NM(559), SITE(128013), t202710, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t202708, uint32_t(5)); });
if (less(get(T6_85453, NM(302), SITE(128014)), Value(1.5), 1)) {
{
(void)({ const Value t202711 = Q6_85463; ({ const Value t202712[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t202713 = T6_85453; ({ const Value t202714[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t202713, NM(559), SITE(128015), t202714, uint32_t(1)); }); })}; invoke(t202711, NM(562), SITE(128016), t202712, uint32_t(2)); }); });
(void)({ const Value t202715[] = {K2_85451, ({ const Value t202716 = Q6_85463; ({ const Value t202717[] = {Value((-0.6))}; invoke(t202716, NM(477), SITE(128017), t202717, uint32_t(1)); }); }), ({ const Value t202718 = Q6_85463; ({ const Value t202719[] = {Value(0.35)}; invoke(t202718, NM(560), SITE(128018), t202719, uint32_t(1)); }); }), get(T6_85453, NM(302), SITE(128019)), Value(1.25), Value(0.28), get(i_85452, NM(493), SITE(128020))}; call(G.cone4_3223, undefined, t202715, uint32_t(7)); });
(void)({ const Value t202720 = Q6_85463; ({ const Value t202721[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K2_85451, NM(502), SITE(128021))) * 2.0))))), Value((-0.2))})})}), get(T6_85453, NM(49), SITE(128022)), Value(0.9)}; invoke(t202720, NM(210), SITE(128023), t202721, uint32_t(3)); }); });
}
}
(void)({ const double t202722 = 1.0; set(c2_85457, NM(30), Value(t202722), SITE(128024)); t202722; });
if (less(get(L5_85458, NM(65), SITE(128025)), Value(0.01), 1)) {
{
(void)({ const Value t202723[] = {K2_85451, P15_85456, l_85460, G.KEROSENE_3219, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t202723, uint32_t(6)); });
(void)({ const Value t202726 = ({ const Value t202724 = K2_85451; ({ const Value t202725[] = {G.KEROSENE_3219, Value((0.2 * num(get(L5_85458, NM(65), SITE(128026)))))}; invoke(t202724, NM(555), SITE(128027), t202725, uint32_t(2)); }); }); set(c2_85457, NM(27), t202726, SITE(128028)); t202726; });
for (Walk t202727(l_85460); t202727.next();) { const Value t202728 = listOf(t202727.now()); Value x_85475 = element(t202728, 0.0);
(void)({ const Value t202729 = c2_85457; ({ const Value t202730[] = {Value((num(({ const Value t202731 = P15_85456; ({ const Value t202732[] = {x_85475}; invoke(t202731, NM(477), SITE(128029), t202732, uint32_t(1)); }); })) - 0.6)), add(y_85455, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t202729, NM(46), SITE(128030), t202730, uint32_t(4)); }); });
}
}
}
return undefined;
}
// coveredbridge 104089
Value w14111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85557 = c[0]; Value i_85558 = c[1]; Value T6_85559 = c[2]; 
Value P15_85560 = ({ const Value t203032[] = {K2_85557, i_85558, ({ Obj* t203033 = object(2); copyInto(t203033, T6_85559); t203033->put(NM(302), Value((num(get(T6_85559, NM(302), SITE(128217))) * 0.82))); Value{t203033}; })}; call(G.PT_3256, undefined, t203032, uint32_t(3)); }); const Value t203034 = K2_85557; needObject(t203034); Value c2_85561 = get(t203034, NM(186), SITE(128218)); Value L5_85562 = get(t203034, NM(207), SITE(128219)); Value st6_85563 = ({ const Value t203035 = T6_85559; ({ const Value t203036[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t203035, NM(559), SITE(128220), t203036, uint32_t(1)); }); }); Value pink_85564 = ({ const Value t203037 = T6_85559; ({ const Value t203038[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t203037, NM(559), SITE(128221), t203038, uint32_t(1)); }); }); Value tile2_85565 = ({ const Value t203039 = T6_85559; ({ const Value t203040[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t203039, NM(559), SITE(128222), t203040, uint32_t(1)); }); }); Value wood5_85566 = ({ const Value t203041 = T6_85559; ({ const Value t203042[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t203041, NM(559), SITE(128223), t203042, uint32_t(1)); }); });
(void)({ const Value t203043 = P15_85560; ({ const Value t203044[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st6_85563}; invoke(t203043, NM(562), SITE(128224), t203044, uint32_t(2)); }); });
for (Walk t203045(listed({Value((-5.2)), Value(5.2)})); t203045.next();) { Value a2_85567 = t203045.now();
{
(void)({ const Value t203046 = P15_85560; ({ const Value t203047[] = {listed({listed({Value((num(a2_85567) - 3.6)), Value(0.0)}), listed({Value((num(a2_85567) - 3.6)), Value(2.3), a2_85567, Value(2.6)}), listed({add(a2_85567, Value(3.6)), Value(2.3), add(a2_85567, Value(3.6)), Value(0.0)})}), ({ const Value t203048 = K2_85557; ({ const Value t203049[] = {({ const Value t203050 = K2_85557; ({ const Value t203051[] = {G.BLACK13_3252, get(L5_85562, NM(104), SITE(128225)), Value(0.4)}; invoke(t203050, NM(556), SITE(128226), t203051, uint32_t(3)); }); }), Value(0.8)}; invoke(t203048, NM(555), SITE(128227), t203049, uint32_t(2)); }); })}; invoke(t203046, NM(747), SITE(128228), t203047, uint32_t(2)); }); });
(void)({ const Value t203052 = P15_85560; ({ const Value t203053[] = {Value((num(a2_85567) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st6_85563}; invoke(t203052, NM(476), SITE(128229), t203053, uint32_t(5)); }); });
(void)({ const Value t203054 = P15_85560; ({ const Value t203055[] = {Value((num(a2_85567) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st6_85563}; invoke(t203054, NM(476), SITE(128230), t203055, uint32_t(5)); }); });
if (less(get(T6_85559, NM(302), SITE(128231)), Value(3.0), 1)) {
(void)({ const Value t203056 = P15_85560; ({ const Value t203057[] = {({ const Value t203058 = global(NM(122), SITE(128232)); ({ const Value t203059[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14112, "", 2, {a2_85567}, 2))}; invoke(t203058, NM(123), SITE(128233), t203059, uint32_t(2)); }); }), ({ const Value t203060[] = {K2_85557, Value(0.2)}; call(G.shade7_3255, undefined, t203060, uint32_t(2)); }), Value(0.8)}; invoke(t203056, NM(210), SITE(128234), t203057, uint32_t(3)); }); });
}
}
}
(void)({ const Value t203061 = P15_85560; ({ const Value t203062[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_85564}; invoke(t203061, NM(476), SITE(128235), t203062, uint32_t(5)); }); });
{ double e_85570 = 0.0;
for (; (e_85570 < 7.0); (e_85570 = (e_85570 + 1.0))) {
{
double a2_85571 = ((-9.4) + (e_85570 * 2.9));
(void)({ const Value t203064 = P15_85560; ({ const Value t203065[] = {Value(a2_85571), Value(3.9), Value(1.5), Value(1.7), ({ const Value t203066[] = {K2_85557, Value((0.1 + (0.1 * e_85570))), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203066, uint32_t(3)); })}; invoke(t203064, NM(476), SITE(128236), t203065, uint32_t(5)); }); });
(void)({ const Value t203067 = P15_85560; ({ const Value t203068[] = {({ const Value t203069 = listed({Value(0.5), Value(1.0)}); ({ const Value t203070[] = {Value(function(w14113, "", 1, {Value(a2_85571)}, 2))}; invoke(t203069, NM(16), SITE(128237), t203070, uint32_t(1)); }); }), wood5_85566, Value(1.0)}; invoke(t203067, NM(210), SITE(128238), t203068, uint32_t(3)); }); });
}
} }
(void)({ const Value t203071 = P15_85560; ({ const Value t203072[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile2_85565}; invoke(t203071, NM(747), SITE(128239), t203072, uint32_t(2)); }); });
if (less(get(T6_85559, NM(302), SITE(128240)), Value(3.0), 1)) {
(void)({ const Value t203073 = P15_85560; ({ const Value t203074[] = {({ const Value t203075 = global(NM(122), SITE(128241)); ({ const Value t203076[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w14114, "", 2, {}, 2))}; invoke(t203075, NM(123), SITE(128242), t203076, uint32_t(2)); }); }), ({ const Value t203077[] = {K2_85557, Value(0.18)}; call(G.shade7_3255, undefined, t203077, uint32_t(2)); }), Value(0.6)}; invoke(t203073, NM(210), SITE(128243), t203074, uint32_t(3)); }); });
}
for (Walk t203078(listed({Value((-1.0)), Value(1.0)})); t203078.next();) { Value d_85575 = t203078.now();
(void)({ const Value t203079 = P15_85560; ({ const Value t203080[] = {listed({listed({Value((num(d_85575) * 10.6)), Value(8.2)}), listed({Value((num(d_85575) * 11.6)), Value(8.2), Value((num(d_85575) * 11.8)), Value(9.2)})}), null, wood5_85566}; invoke(t203079, NM(747), SITE(128244), t203080, uint32_t(3)); }); });
}
(void)({ const Value t203081 = P15_85560; ({ const Value t203082[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_85564}; invoke(t203081, NM(476), SITE(128245), t203082, uint32_t(5)); }); });
(void)({ const Value t203083 = P15_85560; ({ const Value t203084[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t203085 = T6_85559; ({ const Value t203086[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t203085, NM(559), SITE(128246), t203086, uint32_t(1)); }); })}; invoke(t203083, NM(476), SITE(128247), t203084, uint32_t(5)); }); });
(void)({ const Value t203087 = P15_85560; ({ const Value t203088[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t203089[] = {K2_85557, Value(0.05), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203089, uint32_t(3)); })}; invoke(t203087, NM(476), SITE(128248), t203088, uint32_t(5)); }); });
for (Walk t203090(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t203090.next();) { Value a2_85576 = t203090.now();
(void)({ const Value t203091[] = {K2_85557, P15_85560, a2_85576, Value(5.4), ({ Value t203092 = G.NEON3_3169; element(t203092, (less(a2_85576, Value(0.0), 0) ? TX(59) : TX(2180))); }), Value(0.34)}; call(G.silk_3272, undefined, t203091, uint32_t(6)); });
}
for (Walk t203093(listed({Value((-1.0)), Value(1.0)})); t203093.next();) { Value d_85577 = t203093.now();
(void)({ const Value t203094 = P15_85560; ({ const Value t203095[] = {listed({listed({Value((num(d_85577) * 13.0)), Value(1.4)}), listed({Value((num(d_85577) * 13.0)), Value(2.5)}), listed({Value((num(d_85577) * 24.0)), Value(2.2)}), listed({Value((num(d_85577) * 24.0)), Value(1.2)})}), st6_85563}; invoke(t203094, NM(562), SITE(128249), t203095, uint32_t(2)); }); });
}
if (less(get(T6_85559, NM(302), SITE(128250)), Value(3.0), 1)) {
(void)({ const Value t203096 = K2_85557; ({ const Value t203097[] = {add(get(i_85558, NM(103), SITE(128251)), Value(17.0)), Value((num(get(i_85558, NM(493), SITE(128252))) - 2.0)), ({ Obj* t203098 = object(3); copyInto(t203098, ({ const Value t203099 = K2_85557; ({ const Value t203100[] = {get(i_85558, NM(492), SITE(128253))}; invoke(t203099, NM(631), SITE(128254), t203100, uint32_t(1)); }); })); t203098->put(NM(370), Value((-1.0))); t203098->put(NM(84), TX(1075)); Value{t203098}; })}; invoke(t203096, NM(505), SITE(128255), t203097, uint32_t(3)); }); });
}
if (less(get(L5_85562, NM(65), SITE(128256)), Value(0.01), 1)) {
(void)({ const Value t203101[] = {K2_85557, ({ const Value t203102 = P15_85560; ({ const Value t203103[] = {Value(0.0)}; invoke(t203102, NM(477), SITE(128257), t203103, uint32_t(1)); }); }), ({ const Value t203104 = P15_85560; ({ const Value t203105[] = {Value(5.0)}; invoke(t203104, NM(560), SITE(128258), t203105, uint32_t(1)); }); }), Value((12.0 * num(get(T6_85559, NM(302), SITE(128259))))), G.WARM16_3251, Value((0.22 * num(get(L5_85562, NM(65), SITE(128260)))))}; call(G.glow3_3175, undefined, t203101, uint32_t(6)); });
}
(void)({ c2_85561; undefined; });
return undefined;
}
// sulphur 104694
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86020 = c[0]; Value q2_86021 = c[1]; Value T6_86022 = c[2]; 
double n3_86023 = (2.0 + double(i32((num(({ const Value t204439 = T6_86022; ({ const Value t204440[] = {Value(1.0)}; invoke(t204439, NM(61), SITE(129032), t204440, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_86024 = (less(({ const Value t204441 = T6_86022; ({ const Value t204442[] = {Value(2.0)}; invoke(t204441, NM(61), SITE(129033), t204442, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86025 = (Jmod((Jmod(({ double t204445 = (num(get(K2_86020, NM(502), SITE(129034))) * 0.9); (t204445 + (num(({ const Value t204443 = T6_86022; ({ const Value t204444[] = {Value(3.0)}; invoke(t204443, NM(61), SITE(129035), t204444, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_86026 = 0.0;
for (; (j_86026 < n3_86023); (j_86026 = (j_86026 + 1.0))) {
{
Value X_86027 = ({ Value t204447 = get(q2_86021, NM(103), SITE(129036)); add(t204447, Value((dir_86024 * (u_86025 - (j_86026 * 3.6))))); }); Value a2_86028 = get(get(K2_86020, NM(186), SITE(129037)), NM(30), SITE(129038));
(void)({ Value t204450 = get(K2_86020, NM(186), SITE(129039)); ({ const double t204449 = (num(a2_86028) * num(({ const Value t204448[] = {Value(std::fabs(u_86025)), Value(32.0), Value(27.0)}; call(G.ease_267, undefined, t204448, uint32_t(3)); }))); set(t204450, NM(30), Value(t204449), SITE(129040)); t204449; }); });
(void)({ const Value t204451 = K2_86020; ({ const Value t204452[] = {X_86027, get(q2_86021, NM(493), SITE(129041)), ({ Obj* t204453 = object(3); copyInto(t204453, ({ const Value t204454 = K2_86020; ({ const Value t204455[] = {({ Value t204456 = get(q2_86021, NM(495), SITE(129042)); add(t204456, Value(j_86026)); })}; invoke(t204454, NM(631), SITE(129043), t204455, uint32_t(1)); }); })); t204453->put(NM(496), Value(((u_86025 * 4.0) + j_86026))); t204453->put(NM(370), Value(dir_86024)); Value{t204453}; })}; invoke(t204451, NM(505), SITE(129044), t204452, uint32_t(3)); }); });
const Value t204458 = listOf(({ const Value t204457[] = {K2_86020, X_86027, get(q2_86021, NM(493), SITE(129045))}; call(G.foot4_3225, undefined, t204457, uint32_t(3)); })); Value x_86029 = element(t204458, 0.0); Value y_86030 = element(t204458, 1.0); Value m3_86031 = element(t204458, 2.0); Value P15_86032 = ({ const Value t204459[] = {K2_86020, x_86029, y_86030, m3_86031, get(T6_86022, NM(190), SITE(129046)), Value(dir_86024)}; call(G.pen5_3174, undefined, t204459, uint32_t(6)); }); double b_86033 = (0.05 * std::sin(((u_86025 * 8.0) + j_86026)));
if (less(m3_86031, Value(3.0), 1)) {
{
(void)({ const Value t204460 = P15_86032; ({ const Value t204461[] = {listed({listed({Value((-1.0)), Value((1.3 + b_86033))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_86033))})}), null, ({ const Value t204462 = T6_86022; ({ const Value t204463[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t204462, NM(204), SITE(129047), t204463, uint32_t(1)); }); })}; invoke(t204460, NM(747), SITE(129048), t204461, uint32_t(3)); }); });
for (Walk t204464(listed({Value((-1.0)), Value(1.0)})); t204464.next();) { Value d_86034 = t204464.now();
{
(void)({ const Value t204465 = P15_86032; ({ const Value t204466[] = {listed({listed({listed({d_86034, Value((1.3 + b_86033))}), listed({Value((num(d_86034) - 0.24)), Value((0.6 + b_86033))})}), listed({listed({d_86034, Value((1.3 + b_86033))}), listed({add(d_86034, Value(0.24)), Value((0.6 + b_86033))})})}), get(T6_86022, NM(190), SITE(129049)), Value(0.7)}; invoke(t204465, NM(210), SITE(129050), t204466, uint32_t(3)); }); });
(void)({ const Value t204467 = P15_86032; ({ const Value t204468[] = {listed({listed({Value((num(d_86034) - 0.3)), Value((0.62 + b_86033))}), listed({Value((num(d_86034) - 0.22)), Value((0.24 + b_86033))}), listed({add(d_86034, Value(0.22)), Value((0.24 + b_86033))}), listed({add(d_86034, Value(0.3)), Value((0.62 + b_86033))})}), ({ const Value t204469 = T6_86022; ({ const Value t204470[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t204469, NM(204), SITE(129051), t204470, uint32_t(1)); }); })}; invoke(t204467, NM(562), SITE(129052), t204468, uint32_t(2)); }); });
(void)({ const Value t204471 = P15_86032; ({ const Value t204472[] = {({ const Value t204473[] = {add(get(q2_86021, NM(495), SITE(129053)), d_86034), d_86034, Value((0.74 + b_86033)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t204473, uint32_t(7)); }), ({ const Value t204474 = T6_86022; ({ const Value t204475[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t204474, NM(204), SITE(129054), t204475, uint32_t(1)); }); })}; invoke(t204471, NM(562), SITE(129055), t204472, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t204476 = a2_86028; set(get(K2_86020, NM(186), SITE(129056)), NM(30), t204476, SITE(129057)); t204476; });
}
} }
return undefined;
}
// function 105932
Value w14257(const Call& c) { (void)c;     Value __86665 = c[0]; Value e_86666 = c[1]; 
return listed({Value(((-20.5) + (num(e_86666) * 6.6))), Value(2.2)});
}
// species 106733
Value w14350(const Call& c) { (void)c;     Value r4_87198 = c[0]; 
return (less(r4_87198, Value(0.22), 0) ? listed({TX(2167), Value(5.0), Value(11.0)}) : (less(r4_87198, Value(0.4), 0) ? listed({TX(2228), Value(2.0), Value(4.6)}) : (less(r4_87198, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.7), Value(1.6)}))));
}
// bread 107945
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87304 = c[0]; 
const Value t207804 = S44_87304; needObject(t207804); Value P15_87305 = get(t207804, NM(876), SITE(131018)); Value mat5_87306 = get(t207804, NM(559), SITE(131019)); Value K2_87307 = get(t207804, NM(1195), SITE(131020)); Value q2_87308 = ({ Value t207805 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t207805, Jmod(num(get(S44_87304, NM(495), SITE(131021))), 3.0)); });
(void)({ const Value t207806[] = {S44_87304, Value(0.0), Value(1.7), q2_87308}; call(G.cart_3361, undefined, t207806, uint32_t(4)); });
(void)({ const Value t207807 = P15_87305; ({ const Value t207808[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t207809 = K2_87307; ({ const Value t207810[] = {({ const Value t207811 = K2_87307; ({ const Value t207812[] = {({ const Value t207813 = get(K2_87307, NM(207), SITE(131022)); ({ const Value t207814[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t207813, NM(193), SITE(131023), t207814, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t207815 = (0.75 * num(get(S44_87304, NM(66), SITE(131024)))); (t207815 * num(get(S44_87304, NM(143), SITE(131025)))); }))}; invoke(t207811, NM(556), SITE(131026), t207812, uint32_t(3)); }); }), Value(0.75)}; invoke(t207809, NM(555), SITE(131027), t207810, uint32_t(2)); }); })}; invoke(t207807, NM(476), SITE(131028), t207808, uint32_t(5)); }); });
(void)({ const Value t207816 = P15_87305; ({ const Value t207817[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t207818[] = {q2_87308}; call(mat5_87306, undefined, t207818, uint32_t(1)); })}; invoke(t207816, NM(476), SITE(131029), t207817, uint32_t(5)); }); });
(void)({ const Value t207819 = P15_87305; ({ const Value t207820[] = {(truthy(get(S44_87304, NM(3323), SITE(131030))) ? TX(13214) : TX(13215)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t207821 = K2_87307; ({ const Value t207822[] = {G.WHITE13_3135, Value(0.95)}; invoke(t207821, NM(555), SITE(131031), t207822, uint32_t(2)); }); })}; invoke(t207819, NM(39), SITE(131032), t207820, uint32_t(5)); }); });
(void)({ const Value t207823 = S44_87304; ({ const Value t207824[] = {Value(function(w14408, "", 0, {P15_87305, mat5_87306, S44_87304}, 2))}; invoke(t207823, NM(233), SITE(131033), t207824, uint32_t(1)); }); });
(void)({ const Value t207825[] = {S44_87304, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_3359, undefined, t207825, uint32_t(2)); });
(void)({ const Value t207826 = S44_87304; ({ const Value t207827[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t207826, NM(1664), SITE(131034), t207827, uint32_t(3)); }); });
return undefined;
}
// function 107951
Value w14408(const Call& c) { (void)c;   const Value P15_87305 = c.fn->held_()[0]; const Value mat5_87306 = c.fn->held_()[1]; const Value S44_87304 = c.fn->held_()[2];   
{ double e_87309 = 0.0;
for (; (e_87309 < 8.0); (e_87309 = (e_87309 + 1.0))) {
(void)({ const Value t207829 = P15_87305; ({ const Value t207830[] = {Value(((-0.62) + (Jmod(e_87309, 4.0) * 0.4))), Value((1.24 + (double(i32(e_87309) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t207831[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_87306, undefined, t207831, uint32_t(1)); }), Value(false)}; invoke(t207829, NM(349), SITE(131035), t207830, uint32_t(5)); }); });
} }
(void)({ const Value t207832 = S44_87304; ({ const Value t207833[] = {Value((-1.3)), made(SHAPE(2066), {Value((-0.1)), Value(1.0), TX(1076)})}; invoke(t207832, NM(505), SITE(131036), t207833, uint32_t(2)); }); });
return undefined;
}
// function 107974
Value w14412(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87312 = c.fn->held_()[0]; const Value P15_87313 = c.fn->held_()[1]; const Value mat5_87314 = c.fn->held_()[2];   
{ double k_87316 = 0.0;
for (; (k_87316 < 3.0); (k_87316 = (k_87316 + 1.0))) {
{ double e_87317 = 0.0;
for (; (e_87317 < 7.0); (e_87317 = (e_87317 + 1.0))) {
{
double x_87318 = ((-1.5) + (e_87317 * 0.5)); double y_87319 = (0.52 + (k_87316 * 0.6)); Value q2_87320 = ({ Value t207864 = G.PLASTIC_3137; element(t207864, Jmod(double(i32(num(({ double t207863 = ({ double t207862 = (e_87317 * 3.0); (t207862 + (k_87316 * 2.0)); }); add(Value(t207863), get(S44_87312, NM(495), SITE(131051))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t207865 = P15_87313; ({ const Value t207866[] = {listed({listed({Value((x_87318 - 0.19)), Value(y_87319)}), listed({Value((x_87318 - 0.2)), Value((y_87319 + 0.16))}), listed({Value((x_87318 - 0.1)), Value((y_87319 + 0.3))}), listed({Value((x_87318 + 0.08)), Value((y_87319 + 0.31))}), listed({Value((x_87318 + 0.19)), Value((y_87319 + 0.18))}), listed({Value((x_87318 + 0.2)), Value((y_87319 + 0.06))})}), ({ const Value t207867[] = {q2_87320}; call(mat5_87314, undefined, t207867, uint32_t(1)); })}; invoke(t207865, NM(562), SITE(131052), t207866, uint32_t(2)); }); });
(void)({ const Value t207868 = P15_87313; ({ const Value t207869[] = {Value((x_87318 + 0.02)), Value((y_87319 + 0.1)), Value(0.17), Value(0.09), ({ const Value t207870 = get(S44_87312, NM(1195), SITE(131053)); ({ const Value t207871[] = {G.BLACK11_3136, Value(0.5)}; invoke(t207870, NM(555), SITE(131054), t207871, uint32_t(2)); }); }), Value(false)}; invoke(t207868, NM(476), SITE(131055), t207869, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// night5 108296
Value w14459(const Call& c) { (void)c;     Value e_87502 = c[0]; 
return Value(less(get(e_87502, NM(65), SITE(131329)), Value(0.75), 1));
}
// function 108347
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value e_87578 = c[0]; 
return ({ const Value t208433 = ({ const Value t208432[] = {e_87578}; call(G.early_3386, undefined, t208432, uint32_t(1)); }); !truthy(t208433) ? t208433 : Value(less(get(get(e_87578, NM(501), SITE(131335)), NM(489), SITE(131336)), Value(0.3), 0)); });
}
// bigorange 110260
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88190 = c[0]; Value i_88191 = c[1]; Value T6_88192 = c[2]; 
Value P15_88193 = ({ const Value t210100[] = {K2_88190, i_88191, T6_88192}; call(G.begin_3421, undefined, t210100, uint32_t(3)); }); Value mat5_88194 = ({ const Value t210101[] = {K2_88190}; call(G.near6_3171, undefined, t210101, uint32_t(1)); }); const Value t210102 = K2_88190; needObject(t210102); Value c2_88195 = get(t210102, NM(186), SITE(132323)); Value L5_88196 = get(t210102, NM(207), SITE(132324)); Value q2_88197 = ({ const Value t210103[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_88194, undefined, t210103, uint32_t(1)); });
(void)({ const Value t210104 = P15_88193; ({ const Value t210105[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t210106[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88194, undefined, t210106, uint32_t(1)); })}; invoke(t210104, NM(476), SITE(132325), t210105, uint32_t(5)); }); });
(void)({ const Value t210107 = P15_88193; ({ const Value t210108[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t210109[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_88194, undefined, t210109, uint32_t(1)); })}; invoke(t210107, NM(562), SITE(132326), t210108, uint32_t(2)); }); });
(void)({ const Value t210110 = P15_88193; ({ const Value t210111[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t210112 = K2_88190; ({ const Value t210113[] = {({ const Value t210114 = K2_88190; ({ const Value t210115[] = {({ const Value t210116 = L5_88196; ({ const Value t210117[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t210116, NM(193), SITE(132327), t210117, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_88196, NM(65), SITE(132328)))))}; invoke(t210114, NM(556), SITE(132329), t210115, uint32_t(3)); }); })}; invoke(t210112, NM(555), SITE(132330), t210113, uint32_t(1)); }); })}; invoke(t210110, NM(476), SITE(132331), t210111, uint32_t(5)); }); });
{ double e_88198 = 0.0;
for (; (e_88198 < 9.0); (e_88198 = (e_88198 + 1.0))) {
{ double v_88199 = 0.0;
for (; (v_88199 < 2.0); (v_88199 = (v_88199 + 1.0))) {
(void)({ const Value t210120 = P15_88193; ({ const Value t210121[] = {Value(((-15.4) + (e_88198 * 1.3))), Value((1.15 + (v_88199 * 0.5))), Value(0.24), ({ const Value t210122[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_88194, undefined, t210122, uint32_t(1)); }), Value(false)}; invoke(t210120, NM(349), SITE(132332), t210121, uint32_t(5)); }); });
} }
} }
(void)({ const Value t210123 = P15_88193; ({ const Value t210124[] = {TX(13365), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t210125 = K2_88190; ({ const Value t210126[] = {G.WHITE17_3410, Value(0.96)}; invoke(t210125, NM(555), SITE(132333), t210126, uint32_t(2)); }); })}; invoke(t210123, NM(39), SITE(132334), t210124, uint32_t(5)); }); });
(void)({ const Value t210127 = c2_88195; invoke(t210127, NM(119), SITE(132335), nullptr, uint32_t(0)); });
(void)({ const Value t210128 = c2_88195; ({ const Value t210129[] = {({ const Value t210130 = P15_88193; ({ const Value t210131[] = {Value(5.0)}; invoke(t210130, NM(477), SITE(132336), t210131, uint32_t(1)); }); }), ({ const Value t210132 = P15_88193; ({ const Value t210133[] = {Value(5.6)}; invoke(t210132, NM(560), SITE(132337), t210133, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88193, NM(302), SITE(132338))))), Value(0.0), Value(G.TAU44_3409)}; invoke(t210128, NM(275), SITE(132339), t210129, uint32_t(5)); }); });
(void)({ const Value t210134 = c2_88195; invoke(t210134, NM(35), SITE(132340), nullptr, uint32_t(0)); });
(void)({ const Value t210135 = c2_88195; invoke(t210135, NM(121), SITE(132341), nullptr, uint32_t(0)); });
(void)({ const Value t210136 = q2_88197; set(c2_88195, NM(27), t210136, SITE(132342)); t210136; });
(void)({ const Value t210137 = c2_88195; invoke(t210137, NM(204), SITE(132343), nullptr, uint32_t(0)); });
(void)({ const Value t210138 = P15_88193; ({ const Value t210139[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t210140 = K2_88190; ({ const Value t210141[] = {({ const Value t210142 = K2_88190; ({ const Value t210143[] = {({ const Value t210144 = L5_88196; ({ const Value t210145[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t210144, NM(193), SITE(132344), t210145, uint32_t(1)); }); }), get(L5_88196, NM(104), SITE(132345)), Value(0.05)}; invoke(t210142, NM(556), SITE(132346), t210143, uint32_t(3)); }); }), Value(0.55)}; invoke(t210140, NM(555), SITE(132347), t210141, uint32_t(2)); }); })}; invoke(t210138, NM(349), SITE(132348), t210139, uint32_t(4)); }); });
(void)({ const Value t210146 = P15_88193; ({ const Value t210147[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t210148[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_88194, undefined, t210148, uint32_t(1)); })}; invoke(t210146, NM(476), SITE(132349), t210147, uint32_t(5)); }); });
(void)({ const Value t210149 = c2_88195; invoke(t210149, NM(40), SITE(132350), nullptr, uint32_t(0)); });
(void)({ const Value t210150 = c2_88195; invoke(t210150, NM(119), SITE(132351), nullptr, uint32_t(0)); });
(void)({ const Value t210151 = c2_88195; ({ const Value t210152[] = {({ const Value t210153 = P15_88193; ({ const Value t210154[] = {Value(5.0)}; invoke(t210153, NM(477), SITE(132352), t210154, uint32_t(1)); }); }), ({ const Value t210155 = P15_88193; ({ const Value t210156[] = {Value(5.6)}; invoke(t210155, NM(560), SITE(132353), t210156, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88193, NM(302), SITE(132354))))), Value(0.92), Value(((G.TAU44_3409 / 2.0) - 0.92)), Value(true)}; invoke(t210151, NM(275), SITE(132355), t210152, uint32_t(6)); }); });
(void)({ const Value t210157 = c2_88195; invoke(t210157, NM(291), SITE(132356), nullptr, uint32_t(0)); });
if (less(get(P15_88193, NM(302), SITE(132357)), Value(3.0), 1)) {
{ double e_88200 = 0.0;
for (; (e_88200 < 26.0); (e_88200 = (e_88200 + 1.0))) {
(void)({ const Value t210159 = P15_88193; ({ const Value t210160[] = {Value((5.0 + ({ double t210162 = (5.4 * std::sqrt(num(({ const Value t210161[] = {Value(e_88200), Value(1.0)}; call(G.hash_268, undefined, t210161, uint32_t(2)); })))); (t210162 * std::cos((e_88200 * 2.4))); }))), Value((6.0 + ({ double t210164 = (5.0 * std::sqrt(num(({ const Value t210163[] = {Value(e_88200), Value(1.0)}; call(G.hash_268, undefined, t210163, uint32_t(2)); })))); (t210164 * std::sin((e_88200 * 2.4))); }))), Value(0.09), ({ const Value t210165[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_88194, undefined, t210165, uint32_t(1)); }), Value(false)}; invoke(t210159, NM(349), SITE(132358), t210160, uint32_t(5)); }); });
} }
}
(void)({ const Value t210166 = P15_88193; ({ const Value t210167[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t210168[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_88194, undefined, t210168, uint32_t(1)); })}; invoke(t210166, NM(562), SITE(132359), t210167, uint32_t(2)); }); });
(void)({ const Value t210169 = P15_88193; ({ const Value t210170[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t210171 = K2_88190; ({ const Value t210172[] = {({ const Value t210173 = K2_88190; ({ const Value t210174[] = {({ const Value t210175 = L5_88196; ({ const Value t210176[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t210175, NM(193), SITE(132360), t210176, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_88196, NM(65), SITE(132361)))))}; invoke(t210173, NM(556), SITE(132362), t210174, uint32_t(3)); }); })}; invoke(t210171, NM(555), SITE(132363), t210172, uint32_t(1)); }); })}; invoke(t210169, NM(476), SITE(132364), t210170, uint32_t(5)); }); });
(void)({ const Value t210177 = P15_88193; ({ const Value t210178[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t210179[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88194, undefined, t210179, uint32_t(1)); })}; invoke(t210177, NM(476), SITE(132365), t210178, uint32_t(5)); }); });
(void)({ const Value t210180 = K2_88190; ({ const Value t210181[] = {add(get(i_88191, NM(103), SITE(132366)), Value(4.4)), add(get(i_88191, NM(493), SITE(132367)), Value(0.4)), ({ Obj* t210182 = object(2); copyInto(t210182, ({ const Value t210183 = K2_88190; ({ const Value t210184[] = {get(i_88191, NM(492), SITE(132368))}; invoke(t210183, NM(631), SITE(132369), t210184, uint32_t(1)); }); })); t210182->put(NM(370), Value((-1.0))); Value{t210182}; })}; invoke(t210180, NM(505), SITE(132370), t210181, uint32_t(3)); }); });
(void)({ const Value t210185 = K2_88190; ({ const Value t210186[] = {add(get(i_88191, NM(103), SITE(132371)), Value(0.6)), Value((num(get(i_88191, NM(493), SITE(132372))) - 1.8)), ({ Obj* t210187 = object(3); copyInto(t210187, ({ const Value t210188 = K2_88190; ({ const Value t210189[] = {add(get(i_88191, NM(492), SITE(132373)), Value(3.0))}; invoke(t210188, NM(631), SITE(132374), t210189, uint32_t(1)); }); })); t210187->put(NM(370), Value(1.0)); t210187->put(NM(84), TX(1074)); Value{t210187}; })}; invoke(t210185, NM(505), SITE(132375), t210186, uint32_t(3)); }); });
(void)({ const Value t210190 = P15_88193; ({ const Value t210191[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t210192[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88194, undefined, t210192, uint32_t(1)); })}; invoke(t210190, NM(476), SITE(132376), t210191, uint32_t(5)); }); });
(void)({ const Value t210193 = P15_88193; ({ const Value t210194[] = {TX(13366), Value(5.0), Value(5.25), Value(1.02), ({ const Value t210195 = K2_88190; ({ const Value t210196[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t210195, NM(555), SITE(132377), t210196, uint32_t(1)); }); })}; invoke(t210193, NM(39), SITE(132378), t210194, uint32_t(5)); }); });
(void)({ const Value t210197[] = {K2_88190, P15_88193, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_3169, NM(97), SITE(132379)), Value(1.3)}; call(G.tube6_3176, undefined, t210197, uint32_t(5)); });
(void)({ const Value t210198[] = {K2_88190, i_88191, Value((num(get(i_88191, NM(493), SITE(132380))) - 5.0)), listed({listed({Value((-13.0)), TX(187), ({ Value t210199 = G.COATS5_3426; element(t210199, Jmod(num(get(i_88191, NM(492), SITE(132381))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(186), ({ Value t210200 = G.COATS5_3426; element(t210200, Jmod(double(i32(num(get(i_88191, NM(492), SITE(132382)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3424, undefined, t210198, uint32_t(4)); });
(void)({ const Value t210201[] = {K2_88190, P15_88193, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210201, uint32_t(4)); });
return undefined;
}
// boatforsale 110918
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88662 = c[0]; Value q2_88663 = c[1]; Value T6_88664 = c[2]; 
Value P15_88665 = ({ const Value t211552[] = {K2_88662, T6_88664}; call(G.small6_3422, undefined, t211552, uint32_t(2)); }); Value f3_88666 = get(T6_88664, NM(204), SITE(133237));
Value steel_88667 = ({ const Value t211553[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_88666, undefined, t211553, uint32_t(1)); });
(void)({ const Value t211554 = P15_88665; ({ const Value t211555[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_88667}; invoke(t211554, NM(476), SITE(133238), t211555, uint32_t(5)); }); });
(void)({ const Value t211556 = P15_88665; ({ const Value t211557[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_88667, Value(Jmax(1.4, (0.07 * num(get(P15_88665, NM(302), SITE(133239))))))}; invoke(t211556, NM(210), SITE(133240), t211557, uint32_t(3)); }); });
(void)({ const Value t211558[] = {K2_88662, ({ const Value t211559[] = {K2_88662, ({ const Value t211560 = P15_88665; ({ const Value t211561[] = {Value(0.0)}; invoke(t211560, NM(477), SITE(133241), t211561, uint32_t(1)); }); }), ({ const Value t211562 = P15_88665; ({ const Value t211563[] = {Value(0.62)}; invoke(t211562, NM(560), SITE(133242), t211563, uint32_t(1)); }); }), get(P15_88665, NM(302), SITE(133243)), get(P15_88665, NM(190), SITE(133244))}; call(G.pen5_3174, undefined, t211559, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t211564[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_88666, undefined, t211564, uint32_t(1)); }), made(SHAPE(574), {Value(0.9)})}; call(G.boat2_3408, undefined, t211558, uint32_t(6)); });
(void)({ const Value t211565 = P15_88665; ({ const Value t211566[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t211567[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_88666, undefined, t211567, uint32_t(1)); })}; invoke(t211565, NM(349), SITE(133245), t211566, uint32_t(4)); }); });
(void)({ const Value t211568 = P15_88665; ({ const Value t211569[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t211570[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_88666, undefined, t211570, uint32_t(1)); })}; invoke(t211568, NM(349), SITE(133246), t211569, uint32_t(4)); }); });
(void)({ const Value t211571 = P15_88665; ({ const Value t211572[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_88667}; invoke(t211571, NM(562), SITE(133247), t211572, uint32_t(2)); }); });
(void)({ const Value t211573 = P15_88665; ({ const Value t211574[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t211575[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_88666, undefined, t211575, uint32_t(1)); })}; invoke(t211573, NM(562), SITE(133248), t211574, uint32_t(2)); }); });
(void)({ const Value t211576 = P15_88665; ({ const Value t211577[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t211578[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_88666, undefined, t211578, uint32_t(1)); })}; invoke(t211576, NM(476), SITE(133249), t211577, uint32_t(5)); }); });
(void)({ const Value t211579 = P15_88665; ({ const Value t211580[] = {TX(13421), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t211581 = K2_88662; ({ const Value t211582[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t211581, NM(555), SITE(133250), t211582, uint32_t(1)); }); })}; invoke(t211579, NM(39), SITE(133251), t211580, uint32_t(5)); }); });
return undefined;
}
// gantries 112277
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89146 = c[0]; Value i_89147 = c[1]; Value T6_89148 = c[2]; 
Value P15_89149 = ({ const Value t212802[] = {K2_89146, i_89147, T6_89148}; call(G.float_3423, undefined, t212802, uint32_t(3)); }); const Value t212803 = T6_89148; needObject(t212803); Value r4_89150 = get(t212803, NM(61), SITE(134014)); Value mat5_89151 = get(t212803, NM(559), SITE(134015)); Value m3_89152 = get(t212803, NM(302), SITE(134016)); Value steel_89153 = ({ const Value t212804[] = {({ Value t212805 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t212805, Jmod(num(get(i_89147, NM(492), SITE(134017))), 3.0)); })}; call(mat5_89151, undefined, t212804, uint32_t(1)); });
(void)({ const Value t212806 = P15_89149; ({ const Value t212807[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t212808[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_89151, undefined, t212808, uint32_t(1)); })}; invoke(t212806, NM(476), SITE(134018), t212807, uint32_t(5)); }); });
{ double e_89155 = 0.0;
for (; (e_89155 < 46.0); (e_89155 = (e_89155 + 1.0))) {
{
double h4_89156 = (1.0 + double(i32((num(({ const Value t212810[] = {Value(e_89155)}; call(r4_89150, undefined, t212810, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89157 = 0.0;
for (; (y_89157 < h4_89156); (y_89157 = (y_89157 + 1.0))) {
(void)({ const Value t212812 = P15_89149; ({ const Value t212813[] = {Value(((-186.0) + (e_89155 * 8.0))), Value((3.5 + (y_89157 * 2.7))), Value(7.4), Value(2.6), ({ const Value t212814[] = {({ Value t212817 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t212817, Jmod(num(({ double t212816 = ({ double t212815 = (e_89155 * 3.0); (t212815 + y_89157); }); add(Value(t212816), get(i_89147, NM(492), SITE(134019))); })), 5.0)); })}; call(mat5_89151, undefined, t212814, uint32_t(1)); }), Value(less(m3_89152, Value(1.2), 1))}; invoke(t212812, NM(476), SITE(134020), t212813, uint32_t(6)); }); });
} }
}
} }
Value S44_89154 = ({ const Value t212818[] = {K2_89146, ({ const Value t212819 = K2_89146; ({ const Value t212820[] = {Value((num(get(i_89147, NM(103), SITE(134021))) - 20.0)), Value((num(get(i_89147, NM(493), SITE(134022))) - 30.0))}; invoke(t212819, NM(592), SITE(134023), t212820, uint32_t(2)); }); }), ({ const Value t212821 = K2_89146; ({ const Value t212822[] = {Value(0.0), Value((num(get(i_89147, NM(493), SITE(134024))) - 30.0))}; invoke(t212821, NM(593), SITE(134025), t212822, uint32_t(2)); }); }), Value(({ Value t212824 = get(K2_89146, NM(116), SITE(134026)); (num(t212824) / num(({ double t212823 = (num(get(i_89147, NM(493), SITE(134027))) - 30.0); add(Value(t212823), get(K2_89146, NM(587), SITE(134028))); }))); })), get(P15_89149, NM(190), SITE(134029))}; call(G.pen5_3174, undefined, t212818, uint32_t(5)); });
(void)({ const Value t212825 = S44_89154; ({ const Value t212826[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t212827[] = {({ const Value t212829 = ({ Value t212828 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t212828, double(i32(Jmod(num(get(i_89147, NM(492), SITE(134030))), 3.0)) ^ i32(1.0))); }); truthy(t212829) ? t212829 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_89151, undefined, t212827, uint32_t(1)); })}; invoke(t212825, NM(747), SITE(134031), t212826, uint32_t(2)); }); });
(void)({ const Value t212830 = S44_89154; ({ const Value t212831[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t212832[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_89151, undefined, t212832, uint32_t(1)); })}; invoke(t212830, NM(476), SITE(134032), t212831, uint32_t(5)); }); });
(void)({ const Value t212833[] = {K2_89146, S44_89154, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_89147, NM(492), SITE(134033)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_3493, undefined, t212833, uint32_t(12)); });
(void)({ const Value t212834 = S44_89154; ({ const Value t212835[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t212836[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_89151, undefined, t212836, uint32_t(1)); })}; invoke(t212834, NM(476), SITE(134034), t212835, uint32_t(5)); }); });
{ double e_89158 = 0.0;
for (; (e_89158 < 14.0); (e_89158 = (e_89158 + 1.0))) {
{
double h4_89159 = (2.0 + double(i32((num(({ const Value t212838[] = {Value((60.0 + e_89158))}; call(r4_89150, undefined, t212838, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89160 = 0.0;
for (; (y_89160 < h4_89159); (y_89160 = (y_89160 + 1.0))) {
(void)({ const Value t212840 = S44_89154; ({ const Value t212841[] = {Value(((-80.0) + (e_89158 * 13.0))), Value((12.0 + (y_89160 * 2.7))), Value(12.4), Value(2.6), ({ const Value t212842[] = {({ Value t212845 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t212845, Jmod(num(({ double t212844 = ({ double t212843 = (e_89158 * 2.0); (t212843 + (y_89160 * 3.0)); }); add(Value(t212844), get(i_89147, NM(492), SITE(134035))); })), 5.0)); })}; call(mat5_89151, undefined, t212842, uint32_t(1)); }), Value(less(m3_89152, Value(1.2), 1))}; invoke(t212840, NM(476), SITE(134036), t212841, uint32_t(6)); }); });
} }
}
} }
for (Walk t212846(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t212846.next();) { Value a2_89161 = t212846.now();
{
bool up6_89162 = less(({ const Value t212847[] = {add(a2_89161, Value(200.0))}; call(r4_89150, undefined, t212847, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t212848 = P15_89149; ({ const Value t212849[] = {listed({listed({listed({Value((num(a2_89161) - 8.0)), Value(3.0)}), listed({Value((num(a2_89161) - 8.0)), Value(40.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(3.0)}), listed({add(a2_89161, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_89161) - 8.0)), Value(22.0)}), listed({add(a2_89161, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_89161) - 8.0)), Value(40.0)}), listed({add(a2_89161, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(40.0)}), listed({add(a2_89161, Value(14.0)), Value(62.0)})})}), steel_89153, Value(Jmax(1.4, (1.7 * num(m3_89152))))}; invoke(t212848, NM(210), SITE(134037), t212849, uint32_t(3)); }); });
(void)({ const Value t212850 = P15_89149; ({ const Value t212851[] = {(up6_89162 ? listed({listed({listed({Value((num(a2_89161) - 22.0)), Value(40.0)}), listed({add(a2_89161, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(40.0)}), listed({add(a2_89161, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(62.0)}), listed({add(a2_89161, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_89161) - 22.0)), Value(40.0)}), listed({add(a2_89161, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(62.0)}), listed({add(a2_89161, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(62.0)}), listed({Value((num(a2_89161) - 20.0)), Value(40.0)})})})), steel_89153, Value(Jmax(1.3, (1.5 * num(m3_89152))))}; invoke(t212850, NM(210), SITE(134038), t212851, uint32_t(3)); }); });
if (less(get(get(K2_89146, NM(207), SITE(134039)), NM(65), SITE(134040)), Value(0.01), 1)) {
(void)({ const Value t212852[] = {K2_89146, P15_89149, listed({listed({add(a2_89161, Value(14.0)), Value(62.0)}), listed({add(a2_89161, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_3234, undefined, t212852, uint32_t(4)); });
}
}
}
(void)({ const Value t212853[] = {K2_89146, P15_89149, ({ const Value t212854 = global(NM(122), SITE(134041)); ({ const Value t212855[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14744, "", 2, {}, 2))}; invoke(t212854, NM(123), SITE(134042), t212855, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t212853, uint32_t(6)); });
return undefined;
}
// species 114624
Value w14964(const Call& c) { (void)c;     Value r4_90356 = c[0]; 
return (less(r4_90356, Value(0.5), 0) ? listed({TX(2241), Value(9.0), Value(14.0)}) : (less(r4_90356, Value(0.84), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(2240), Value(9.0), Value(13.0)})));
}
// airAt 115338
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value w_90505 = c[0]; Value s2_90506 = c[1]; 
return Value(!!truthy(({ const Value t216671[] = {w_90505, s2_90506}; call(G.roofOver_3609, undefined, t216671, uint32_t(2)); })));
}
// parasol 116273
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91111 = c[0]; Value w_91112 = c[1]; Value h4_91113 = c[2]; Value sd_91114 = c[3]; 
Value q2_91115 = ({ Value t217910 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t217910, Jmod(num(sd_91114), 3.0)); });
(void)({ const Value t217911 = B14_91111; ({ const Value t217912[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217911, NM(49), SITE(136759), t217912, uint32_t(3)); }); });
(void)({ const Value t217913 = B14_91111; ({ const Value t217914[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_91115}; invoke(t217913, NM(562), SITE(136760), t217914, uint32_t(2)); }); });
(void)({ const Value t217915 = B14_91111; ({ const Value t217916[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t217915, NM(562), SITE(136761), t217916, uint32_t(3)); }); });
(void)({ const Value t217917 = B14_91111; ({ const Value t217918[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t217917, NM(476), SITE(136762), t217918, uint32_t(6)); }); });
return undefined;
}
// hallPlace 116750
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value w_91332 = c[0]; Value h4_91333 = c[1]; 
return ({ const Value t218421[] = {w_91332, add(TX(975), Value(Jround(num(get(h4_91333, NM(60), SITE(137129)))))), Value(function(w15186, "", 0, {h4_91333, w_91332}, 2))}; call(G.remember_3687, undefined, t218421, uint32_t(3)); });
}
// sacks 120310
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92113 = c[0]; Value P15_92114 = c[1]; Value line10_92115 = c[2]; Value h4_92116 = c[3]; Value sd_92117 = c[4]; 
Value p_92118 = line10_92115; Value up6_92119 = ({ const Value t220494 = p_92118; ({ const Value t220495[] = {Value(function(w15366, "", 2, {h4_92116, p_92118}, 2))}; invoke(t220494, NM(16), SITE(138336), t220495, uint32_t(1)); }); });
(void)({ const Value t220496 = B14_92113; ({ const Value t220497[] = {({ Arr* t220498 = array(2); spread(t220498, p_92118); spread(t220498, ({ const Value t220500 = ({ const Value t220499 = up6_92119; invoke(t220499, NM(74), SITE(138337), nullptr, uint32_t(0)); }); invoke(t220500, NM(59), SITE(138338), nullptr, uint32_t(0)); })); Value{t220498}; }), ({ const Value t220501[] = {G.GREY3_3817}; call(P15_92114, undefined, t220501, uint32_t(1)); })}; invoke(t220496, NM(581), SITE(138339), t220497, uint32_t(2)); }); });
Value l_92120 = Value(array());
for (Walk t220502(listed({Value(0.36), Value(0.68)})); t220502.next();) { Value u_92124 = t220502.now();
(void)({ const Value t220503 = l_92120; ({ const Value t220504[] = {({ const Value t220505 = p_92118; ({ const Value t220506[] = {Value(function(w15367, "", 2, {up6_92119, u_92124}, 2))}; invoke(t220505, NM(16), SITE(138340), t220506, uint32_t(1)); }); })}; invoke(t220503, NM(2), SITE(138341), t220504, uint32_t(1)); }); });
}
{ double i_92128 = 1.0;
for (; ({ double t220508 = i_92128; (t220508 < (num(lengthOf(p_92118, SITE(138342))) - 1.0)); }); (i_92128 = (i_92128 + 1.0))) {
{ double r4_92129 = 0.0;
for (; (r4_92129 < 3.0); (r4_92129 = (r4_92129 + 1.0))) {
{
double v_92130 = ({ double t220512 = ({ double t220511 = ({ double t220510 = i_92128; (t220510 + (double(i32(r4_92129) & i32(1.0)) * 0.5)); }); (t220511 / (num(lengthOf(p_92118, SITE(138343))) - 1.0)); }); (t220512 * (num(lengthOf(p_92118, SITE(138344))) - 1.0)); }); double a2_92131 = Jmin((num(lengthOf(p_92118, SITE(138345))) - 2.0), std::floor(v_92130)); double f3_92132 = (v_92130 - a2_92131); Value x_92133 = ({ Value t220514 = element(element(p_92118, a2_92131), 0.0); add(t220514, Value((({ Value t220513 = element(element(p_92118, (a2_92131 + 1.0)), 0.0); (num(t220513) - num(element(element(p_92118, a2_92131), 0.0))); }) * f3_92132))); }); Value y_92134 = ({ Value t220516 = element(element(p_92118, a2_92131), 1.0); add(t220516, Value((({ Value t220515 = element(element(p_92118, (a2_92131 + 1.0)), 1.0); (num(t220515) - num(element(element(p_92118, a2_92131), 1.0))); }) * f3_92132))); }); double H7_92135 = ({ Value t220517 = element(element(up6_92119, a2_92131), 1.0); (num(t220517) - num(element(element(p_92118, a2_92131), 1.0))); });
(void)({ const Value t220518 = l_92120; ({ const Value t220519[] = {listed({listed({x_92133, add(y_92134, Value((H7_92135 * num(({ Value t220520 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t220520, r4_92129); })))))}), listed({add(x_92133, Value((0.02 * (num(({ const Value t220521[] = {sd_92117, Value(i_92128)}; call(G.hash_268, undefined, t220521, uint32_t(2)); })) - 0.5)))), add(y_92134, Value((H7_92135 * num(({ Value t220522 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t220522, r4_92129); })))))})})}; invoke(t220518, NM(2), SITE(138346), t220519, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t220523 = B14_92113; ({ const Value t220524[] = {l_92120, Value(0.7), Value(0.42)}; invoke(t220523, NM(210), SITE(138347), t220524, uint32_t(3)); }); });
return undefined;
}
// alley 123336
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93296 = c[0]; Value P15_93297 = c[1]; Value r4_93298 = c[2]; Value i_93299 = c[3]; Value G22_93300 = c[4]; Value X_93301 = c[5]; 
Value u_93302 = ({ const Value t222799[] = {Value(1.0)}; call(r4_93298, undefined, t222799, uint32_t(1)); }); double n3_93303 = ((std::fabs(num(i_93299)) * 4.0) + 5.0);
if (less(u_93302, Value(0.06), 0)) {
{
(void)({ const Value t222800[] = {K2_93296, P15_93297, r4_93298, i_93299, G22_93300, X_93301}; call(G.cornershrineOr_3988, undefined, t222800, uint32_t(6)); });
return undefined;
}
}
if (less(u_93302, Value(0.3), 0)) {
(void)({ const Value t222801[] = {K2_93296, P15_93297, Value(0.3), Value((num(G22_93300) - 0.8)), Value(n3_93303), X_93301, Value((2.0 + double(i32((num(({ const Value t222802[] = {Value(2.0)}; call(r4_93298, undefined, t222802, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222801, uint32_t(7)); });
} else {
if (less(u_93302, Value(0.6), 0)) {
(void)({ const Value t222803[] = {K2_93296, X_93301, G22_93300, Value(function(w15591, "", 0, {K2_93296, P15_93297, G22_93300, Value(n3_93303), X_93301}, 2)), Value(function(w15592, "", 0, {K2_93296, P15_93297, G22_93300, Value(n3_93303), X_93301}, 2))}; call(G.pair2_3986, undefined, t222803, uint32_t(5)); });
} else {
(void)({ const Value t222804[] = {K2_93296, X_93301, G22_93300, Value(function(w15593, "", 0, {K2_93296, P15_93297, G22_93300, Value(n3_93303), X_93301}, 2)), Value(function(w15594, "", 0, {K2_93296, P15_93297, G22_93300, Value(n3_93303), X_93301}, 2))}; call(G.pair2_3986, undefined, t222804, uint32_t(5)); });
}
}
return undefined;
}
// function 125482
Value w15690(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93985 = c.fn->held_()[0]; const double R6_93986 = num(c.fn->held_()[1]);  Value __93987 = c[0]; Value e_93988 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_93985, Value(((num(e_93988) * G.TAU54_3883) / 10.0))))) * R6_93986) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_93985, Value(((num(e_93988) * G.TAU54_3883) / 10.0))))) * R6_93986) * 1.08)))})});
}
// function 126456
Value w15783(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94589 = c.fn->held_()[0]; const Value q2_94590 = c.fn->held_()[1]; const Value T6_94591 = c.fn->held_()[2];  Value X_94592 = c[0]; Value j_94593 = c[1]; Value dir_94594 = c[2]; Value u_94595 = c[3]; 
(void)({ Value t226286 = get(q2_94590, NM(493), SITE(141420)); Value t226287 = add(get(q2_94590, NM(495), SITE(141421)), j_94593); f4010(K2_94589, X_94592, t226286, t226287, made(SHAPE(2223), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_94594, add(({ const Value t226285[] = {u_94595}; call(G.step3_4056, undefined, t226285, uint32_t(1)); }), j_94593), made(SHAPE(181), {TX(1389)})})); });
Value P15_94596 = ({ const Value t226288[] = {K2_94589, ({ const Value t226289 = K2_94589; ({ const Value t226290[] = {X_94592, get(q2_94590, NM(493), SITE(141422))}; invoke(t226289, NM(592), SITE(141423), t226290, uint32_t(2)); }); }), ({ const Value t226291 = K2_94589; ({ const Value t226292[] = {({ const Value t226293 = get(K2_94589, NM(500), SITE(141424)); ({ const Value t226294[] = {X_94592}; invoke(t226293, NM(42), SITE(141425), t226294, uint32_t(1)); }); }), get(q2_94590, NM(493), SITE(141426))}; invoke(t226291, NM(593), SITE(141427), t226292, uint32_t(2)); }); }), get(T6_94591, NM(302), SITE(141428)), get(T6_94591, NM(190), SITE(141429)), dir_94594}; call(G.pen6_3895, undefined, t226288, uint32_t(6)); });
(void)({ const Value t226295 = P15_94596; ({ const Value t226296[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t226298 = ({ const Value t226297[] = {K2_94589}; call(G.near6_3171, undefined, t226297, uint32_t(1)); }); ({ const Value t226299[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t226298, undefined, t226299, uint32_t(1)); }); })}; invoke(t226295, NM(562), SITE(141430), t226296, uint32_t(2)); }); });
(void)({ const Value t226300 = P15_94596; ({ const Value t226301[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t226303 = ({ const Value t226302[] = {K2_94589}; call(G.near6_3171, undefined, t226302, uint32_t(1)); }); ({ const Value t226304[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t226303, undefined, t226304, uint32_t(1)); }); }), Value(false)}; invoke(t226300, NM(476), SITE(141431), t226301, uint32_t(6)); }); });
return undefined;
}
// potplants 126618
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94716 = c[0]; Value q2_94717 = c[1]; Value T6_94718 = c[2]; 
Value P15_94719 = ({ const Value t226673[] = {K2_94716, T6_94718}; call(G.at11_4051, undefined, t226673, uint32_t(2)); }); Value f3_94720 = ({ const Value t226674[] = {K2_94716}; call(G.near6_3171, undefined, t226674, uint32_t(1)); }); double n3_94721 = 6.0; Value d_94722 = ({ const Value t226675[] = {K2_94716}; call(G.dayOf2_3892, undefined, t226675, uint32_t(1)); });
(void)({ const Value t226676 = T6_94718; ({ const Value t226677[] = {get(T6_94718, NM(7), SITE(141636)), get(T6_94718, NM(8), SITE(141637)), Value(1.7)}; invoke(t226676, NM(239), SITE(141638), t226677, uint32_t(3)); }); });
{ double e_94723 = 0.0;
for (; (e_94723 < n3_94721); (e_94723 = (e_94723 + 1.0))) {
{
double a2_94724 = ((e_94723 - ((n3_94721 - 1.0) / 2.0)) * 0.55); double h4_94725 = (0.5 + (0.6 * num(({ const Value t226679[] = {get(q2_94717, NM(495), SITE(141639)), Value(e_94723)}; call(G.hash_268, undefined, t226679, uint32_t(2)); }))));
(void)({ const Value t226680 = P15_94719; ({ const Value t226681[] = {Value((a2_94724 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t226682[] = {({ Value t226685 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t226685, ({ const Value t226683[] = {({ Value t226684 = get(q2_94717, NM(495), SITE(141640)); add(t226684, Value(e_94723)); }), Value(3.0)}; call(G.mod2_3958, undefined, t226683, uint32_t(2)); })); })}; call(f3_94720, undefined, t226682, uint32_t(1)); })}; invoke(t226680, NM(476), SITE(141641), t226681, uint32_t(5)); }); });
(void)({ const Value t226686 = P15_94719; ({ const Value t226687[] = {({ const Value t226688[] = {({ Value t226689 = get(q2_94717, NM(495), SITE(141642)); add(t226689, Value(e_94723)); }), Value(a2_94724), Value((0.28 + (h4_94725 * 0.5))), Value(0.26), Value((h4_94725 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_3187, undefined, t226688, uint32_t(7)); }), ({ const Value t226690[] = {({ Value t226691 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t226691, Jmod(e_94723, 3.0)); })}; call(f3_94720, undefined, t226690, uint32_t(1)); }), Value(less(get(P15_94719, NM(302), SITE(141643)), Value(12.0), 1))}; invoke(t226686, NM(562), SITE(141644), t226687, uint32_t(3)); }); });
if ((less(({ const Value t226692[] = {get(q2_94717, NM(495), SITE(141645)), Value(e_94723), Value(4.0)}; call(G.hash_268, undefined, t226692, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_94716, NM(613), SITE(141646)), Value(0.3), 0))) {
{ double k_94726 = 0.0;
for (; (k_94726 < 4.0); (k_94726 = (k_94726 + 1.0))) {
(void)({ const Value t226694 = P15_94719; ({ const Value t226695[] = {Value((a2_94724 + (0.28 * (num(({ const Value t226696[] = {get(q2_94717, NM(495), SITE(141647)), Value(e_94723), Value((k_94726 + 5.0))}; call(G.hash_268, undefined, t226696, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_94725 * (0.25 + (0.5 * num(({ const Value t226697[] = {get(q2_94717, NM(495), SITE(141648)), Value(e_94723), Value((k_94726 + 9.0))}; call(G.hash_268, undefined, t226697, uint32_t(3)); }))))))), Value(0.055), ({ const Value t226698[] = {((less(d_94722, Value(154.0), 1) && less(d_94722, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_94722, Value(200.0), 1) && less(d_94722, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t226699 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t226699, Jmod(k_94726, 3.0)); })))}; call(f3_94720, undefined, t226698, uint32_t(1)); }), Value(false)}; invoke(t226694, NM(349), SITE(141649), t226695, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// photographers 126976
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94982 = c[0]; Value q2_94983 = c[1]; Value T6_94984 = c[2]; 
double n3_94985 = (1.0 + double(i32((num(({ const Value t227445 = T6_94984; ({ const Value t227446[] = {Value(1.0)}; invoke(t227445, NM(61), SITE(142078), t227446, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_94986 = ({ const Value t227447[] = {K2_94982, T6_94984}; call(G.at11_4051, undefined, t227447, uint32_t(2)); }); Value f3_94987 = ({ const Value t227448[] = {K2_94982}; call(G.near6_3171, undefined, t227448, uint32_t(1)); });
{ double j_94988 = 0.0;
for (; (j_94988 < n3_94985); (j_94988 = (j_94988 + 1.0))) {
{
double a2_94989 = (j_94988 * 1.7);
(void)({ const Value t227450 = P15_94986; ({ const Value t227451[] = {listed({listed({listed({Value((a2_94989 + 0.4)), Value(0.0)}), listed({Value((a2_94989 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_94989 + 0.8)), Value(0.0)}), listed({Value((a2_94989 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_94989 + 0.6)), Value(0.0)}), listed({Value((a2_94989 + 0.6)), Value(1.3)})})}), ({ const Value t227452[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_94987, undefined, t227452, uint32_t(1)); }), Value(1.0)}; invoke(t227450, NM(210), SITE(142079), t227451, uint32_t(3)); }); });
(void)({ const Value t227453 = P15_94986; ({ const Value t227454[] = {Value((a2_94989 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t227455[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_94987, undefined, t227455, uint32_t(1)); })}; invoke(t227453, NM(476), SITE(142080), t227454, uint32_t(5)); }); });
(void)({ const Value t227456 = P15_94986; ({ const Value t227457[] = {Value((a2_94989 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t227458[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_94987, undefined, t227458, uint32_t(1)); })}; invoke(t227456, NM(476), SITE(142081), t227457, uint32_t(5)); }); });
(void)({ const Value t227459 = K2_94982; ({ const Value t227460[] = {add(get(q2_94983, NM(103), SITE(142082)), Value(a2_94989)), get(q2_94983, NM(493), SITE(142083)), ({ Obj* t227461 = object(6); copyInto(t227461, ({ const Value t227462 = K2_94982; ({ const Value t227463[] = {({ Value t227464 = get(q2_94983, NM(495), SITE(142084)); add(t227464, Value(j_94988)); })}; invoke(t227462, NM(631), SITE(142085), t227463, uint32_t(1)); }); })); t227461->put(NM(361), TX(530)); t227461->put(NM(370), Value(1.0)); t227461->put(NM(84), TX(511)); t227461->put(NM(297), Value(1.0)); t227461->put(NM(469), TX(13810)); Value{t227461}; })}; invoke(t227459, NM(505), SITE(142086), t227460, uint32_t(3)); }); });
}
} }
return undefined;
}
// white 127513
Value w15890(const Call& c) { (void)c;     Value e_95199 = c[0]; 
return Value(less(get(e_95199, NM(613), SITE(142379)), Value(0.4), 1));
}
// slide 128450
Value w15952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95432 = c[0]; Value d_95433 = c[1]; Value a2_95434 = c[2]; 
Value b_95435 = ({ const Value t228444[] = {d_95433}; call(G.glide_4141, undefined, t228444, uint32_t(1)); });
if (less(b_95435, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_95437 = ({ const Value t228445 = self; ({ const Value t228446[] = {add(s2_95432, b_95435)}; invoke(t228445, NM(3375), SITE(142621), t228446, uint32_t(1)); }); }); Value x_95438 = ({ Value t228447 = get(self, NM(1071), SITE(142622)); Value t228448 = get(self, NM(477), SITE(142623)); f15953(t228447, t228448, q2_95437); }); Value z_95439 = ({ Value t228449 = get(self, NM(789), SITE(142624)); Value t228450 = get(self, NM(867), SITE(142625)); f15953(t228449, t228450, q2_95437); });
(void)(q2_95437 = ({ const Value t228451 = self; ({ const Value t228452[] = {Value((num(s2_95432) - num(b_95435)))}; invoke(t228451, NM(3375), SITE(142626), t228452, uint32_t(1)); }); }));
(void)(x_95438 = Value(({ Value t228455 = x_95438; (num(t228455) - num(({ Value t228453 = get(self, NM(1071), SITE(142627)); Value t228454 = get(self, NM(477), SITE(142628)); f15953(t228453, t228454, q2_95437); }))); })));
(void)(z_95439 = Value(({ Value t228458 = z_95439; (num(t228458) - num(({ Value t228456 = get(self, NM(789), SITE(142629)); Value t228457 = get(self, NM(867), SITE(142630)); f15953(t228456, t228457, q2_95437); }))); })));
Value p_95440 = ({ const Value t228459 = self; ({ const Value t228460[] = {s2_95432, G.P210_4145}; invoke(t228459, NM(81), SITE(142631), t228460, uint32_t(2)); }); });
return Value(({ double t228465 = (({ double t228462 = ({ Value t228461 = x_95438; (num(t228461) / (2.0 * num(b_95435))); }); (t228462 - num(get(p_95440, NM(7), SITE(142632)))); }) * std::sin(num(a2_95434))); (t228465 - (({ double t228464 = ({ Value t228463 = z_95439; (num(t228463) / (2.0 * num(b_95435))); }); (t228464 - num(get(p_95440, NM(493), SITE(142633)))); }) * std::cos(num(a2_95434)))); }));
}
// function 131484
Value w16162(const Call& c) { (void)c;   const Value top3_96457 = c.fn->held_()[0]; const double most2_96462 = num(c.fn->held_()[1]); const Value G22_96456 = c.fn->held_()[2];  Value q2_96476 = c[0]; Value i_96477 = c[1]; 
return Value(({ Value t229991 = element(top3_96457, i_96477); Jmin(num(t229991), Jmax(num(q2_96476), (f16161(i_96477, G22_96456) + most2_96462))); }));
}
// function 131497
Value w16166(const Call& c) { (void)c;   const Value g_96482 = c.fn->held_()[0];  Value i_96491 = c[0]; 
return Value(({ Value t230009 = get(i_96491, NM(103), SITE(143670)); !equal(t230009, get(g_96482, NM(103), SITE(143671))); }));
}
// mixc9 132007
Value w16215(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96814 = c[0]; Value b_96815 = c[1]; Value t_96816 = c[2]; 
return listed({({ const Value t230381[] = {element(a2_96814, 0.0), element(b_96815, 0.0), t_96816}; call(G.mix3_265, undefined, t230381, uint32_t(3)); }), ({ const Value t230382[] = {element(a2_96814, 1.0), element(b_96815, 1.0), t_96816}; call(G.mix3_265, undefined, t230382, uint32_t(3)); }), ({ const Value t230383[] = {element(a2_96814, 2.0), element(b_96815, 2.0), t_96816}; call(G.mix3_265, undefined, t230383, uint32_t(3)); })});
}
// P15 132934
Value f16261(Value u_97080, Value v_97081, Value across4_97071, Value X_97066, Value y_97067, Value d_97068, Value S44_97074) { 
return (truthy(across4_97071) ? listed({X_97066, add(y_97067, v_97081), add(d_97068, Value((num(S44_97074) * num(u_97080))))}) : listed({Value((num(X_97066) - (num(S44_97074) * num(u_97080)))), add(y_97067, v_97081), d_97068}));
}
// function 133470
Value w16317(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97467 = c.fn->held_()[0]; const Value K2_97463 = c.fn->held_()[1];  Value X_97517 = c[0]; Value i_97518 = c[1]; Value h4_97519 = c[2]; 
double n3_97520 = (less(({ const Value t231704[] = {Value(1.0)}; call(h4_97519, undefined, t231704, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_97521 = (0.14 * (num(({ const Value t231705[] = {Value(2.0)}; call(h4_97519, undefined, t231705, uint32_t(1)); })) - 0.5));
{ double e_97522 = 0.0;
for (; (e_97522 < n3_97520); (e_97522 = (e_97522 + 1.0))) {
{
Value c2_97523 = ({ Value t231708 = listed({lime_97467, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_97467, ({ const Value t231707[] = {get(G.C2_4379, NM(979), SITE(144555)), Value(1.3)}; call(G.dim10_4378, undefined, t231707, uint32_t(2)); })}); element(t231708, Jmod(num(add(i_97518, Value(e_97522))), 4.0)); });
(void)({ const Value t231709 = K2_97463; ({ const Value t231710[] = {({ Value t231711 = add(X_97517, Value(0.34)); add(t231711, Value((0.03 * double(i32(e_97522) & i32(1.0))))); }), Value((0.4 + k_97521)), Value((e_97522 * 0.22)), Value(((e_97522 * 0.22) + 0.2)), Value(0.33), ({ const Value t231712[] = {c2_97523, Value((0.84 + (0.22 * num(({ const Value t231713[] = {Value(3.0), Value(e_97522)}; call(h4_97519, undefined, t231713, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231712, uint32_t(2)); }), Value((e_97522 == (n3_97520 - 1.0)))}; invoke(t231709, NM(973), SITE(144556), t231710, uint32_t(7)); }); });
if (truthy(({ const bool t231714 = (e_97522 == (n3_97520 - 1.0)); !t231714 ? Value(t231714) : get(K2_97463, NM(1849), SITE(144557)); }))) {
(void)({ const Value t231715 = K2_97463; ({ const Value t231716[] = {({ Value t231717 = add(X_97517, Value(0.34)); add(t231717, Value((0.03 * double(i32(e_97522) & i32(1.0))))); }), Value((0.4 + k_97521)), Value(((e_97522 * 0.22) + 0.2)), Value(((e_97522 * 0.22) + 0.206)), Value(0.17), ({ const Value t231718[] = {get(G.C2_4379, NM(979), SITE(144558)), Value(0.8)}; call(G.dim10_4378, undefined, t231718, uint32_t(2)); }), Value(1.0)}; invoke(t231715, NM(973), SITE(144559), t231716, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// up 133885
Value w16350(const Call& c) { (void)c;     Value X_97724 = c[0]; 
return (less(X_97724, Value(150.0), 0) ? TX(13857) : TX(2600));
}
// function 135643
Value w16440(const Call& c) { (void)c;   const Value c2_98083 = c.fn->held_()[0];  Value q2_98089 = c[0]; Value i_98090 = c[1]; 
return (truthy(i_98090) ? ({ const Value t233462 = c2_98083; ({ Arr* t233463 = array(1); spread(t233463, q2_98089); const Value t233463r = invoke(t233462, NM(276), SITE(145509), t233463->a, uint32_t(t233463->n)); keep(t233463); t233463r; }); }) : ({ const Value t233464 = c2_98083; ({ Arr* t233465 = array(1); spread(t233465, q2_98089); const Value t233465r = invoke(t233464, NM(326), SITE(145510), t233465->a, uint32_t(t233465->n)); keep(t233465); t233465r; }); }));
}
// mesh 136977
Value w16712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99506 = c[0]; Value out10_99507 = c[1]; Value i_99508 = c[2]; 
Value V5_99509 = Value(array()); Value N8_99510 = get(self, NM(3437), SITE(147037)); Value NH2_99511 = get(self, NM(3438), SITE(147038)); Value T6_99512 = get(self, NM(1416), SITE(147039)); double o0_99513 = (({ Value t235638 = get(i_99508, NM(152), SITE(147040)); (num(t235638) * G.CHUNK_4473); }) - 60.0); Value l_99514 = ({ const Value t235646 = ({ const Value t235644 = ({ const Value t235642 = ({ const Value t235641 = ({ const Value t235639 = get(self, NM(425), SITE(147041)); ({ const Value t235640[] = {get(i_99508, NM(152), SITE(147042))}; invoke(t235639, NM(75), SITE(147043), t235640, uint32_t(1)); }); }); truthy(t235641) ? t235641 : Value(array()); }); ({ const Value t235643[] = {Value(function(w16713, "", 1, {}, 2))}; invoke(t235642, NM(70), SITE(147044), t235643, uint32_t(1)); }); }); ({ const Value t235645[] = {Value(function(w16714, "", 1, {Value(o0_99513)}, 2))}; invoke(t235644, NM(16), SITE(147045), t235645, uint32_t(1)); }); }); ({ const Value t235647[] = {Value(function(w16715, "", 2, {}, 2))}; invoke(t235646, NM(78), SITE(147046), t235647, uint32_t(1)); }); });
for (Walk t235648(l_99514); t235648.next();) { const Value t235649 = listOf(t235648.now()); Value e_99519 = element(t235649, 1.0);
{
const Value t235650 = e_99519; needObject(t235650); Value d_99520 = get(t235650, NM(550), SITE(147047)); Value s2_99521 = get(t235650, NM(103), SITE(147048)); Value side8_99522 = get(t235650, NM(271), SITE(147049));
if (truthy(({ const bool t235653 = (less(side8_99522, Value(0.0), 1) && less(get(e_99519, NM(493), SITE(147050)), Value(130.0), 0)); !t235653 ? Value(t235653) : ({ const Value t235651 = get(i_99508, NM(1811), SITE(147051)); ({ const Value t235652[] = {Value(function(w16716, "", 1, {s2_99521}, 2))}; invoke(t235651, NM(73), SITE(147052), t235652, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_99523 = ({ const Value t235654 = sc_99506; ({ const Value t235655[] = {s2_99521, out10_99507}; invoke(t235654, NM(178), SITE(147053), t235655, uint32_t(2)); }); }); bool wall6_99524 = equal(get(d_99520, NM(83), SITE(147054)), TX(1531)); Value lat2_99525 = ({ const Value t235656 = T6_99512; ({ const Value t235657[] = {side8_99522, f3_99523, (wall6_99524 ? Value((num(get(e_99519, NM(493), SITE(147055))) - 33.0)) : get(e_99519, NM(493), SITE(147056)))}; invoke(t235656, NM(677), SITE(147057), t235657, uint32_t(3)); }); }); Value o_99526 = ({ const Value t235658[] = {f3_99523, lat2_99525}; call(G.lay3_4147, undefined, t235658, uint32_t(2)); }); Value x_99527 = ({ Value t235659 = get(f3_99523, NM(7), SITE(147058)); add(t235659, element(o_99526, 0.0)); }); Value z_99528 = ({ Value t235660 = get(f3_99523, NM(493), SITE(147059)); add(t235660, element(o_99526, 1.0)); }); double y_99529 = ({ Value t235661 = get(e_99519, NM(140), SITE(147060)); (num(t235661) - num(get(out10_99507, NM(8), SITE(147061)))); }); const Value t235662 = listOf(get(d_99520, NM(476), SITE(147062))); Value a2_99532 = element(t235662, 0.0); Value b0_99533 = element(t235662, 1.0); Value b_99534 = element(t235662, 2.0); Value t_99535 = element(t235662, 3.0);
if ((!wall6_99524 && !truthy(get(d_99520, NM(1968), SITE(147063))))) {
{
for (Walk t235663(listed({listed({a2_99532, b0_99533}), listed({b_99534, b0_99533}), listed({b_99534, t_99535}), listed({a2_99532, b0_99533}), listed({b_99534, t_99535}), listed({a2_99532, t_99535})})); t235663.next();) { const Value t235664 = listOf(t235663.now()); Value m3_99543 = element(t235664, 0.0); Value h4_99544 = element(t235664, 1.0);
(void)({ const Value t235665 = V5_99509; ({ const Value t235666[] = {x_99527, add(Value(y_99529), h4_99544), z_99528, Value(f16717(m3_99543, d_99520, e_99519, N8_99510)), Value(f16718(h4_99544, d_99520, NH2_99511)), m3_99543, Value(1.0)}; invoke(t235665, NM(2), SITE(147064), t235666, uint32_t(7)); }); });
}
continue;
}
}
Value F6_99536 = Value(function(w16719, "F6", 5, {side8_99522, V5_99509, x_99527, f3_99523, Value(y_99529), z_99528, b0_99533, t_99535, d_99520, e_99519, N8_99510, NH2_99511}, 2));
double deep4_99538 = (equal(get(d_99520, NM(83), SITE(147065)), TX(132)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_99534) - num(a2_99532)) * 0.4)))); double near15_99539 = (less(side8_99522, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_99520, NM(1968), SITE(147066)))) {
for (Walk t235667(get(d_99520, NM(1968), SITE(147067))); t235667.next();) { Value g_99556 = t235667.now();
{
Value m3_99557 = element(g_99556, near15_99539); Value w_99558 = add(m3_99557, Value(({ double t235669 = (less(side8_99522, Value(0.0), 0) ? 1.0 : (-1.0)); (t235669 * Jmin(deep4_99538, (({ Value t235668 = element(g_99556, 3.0); (num(t235668) - num(element(g_99556, 2.0))); }) * 0.9))); })));
(void)({ Value t235670 = listed({m3_99557, Value(deep4_99538), element(g_99556, 0.0), w_99558, Value(0.7)}); Value t235671 = listed({m3_99557, Value(0.02), element(g_99556, 0.0), m3_99557, Value(0.7)}); Value t235672 = listed({m3_99557, Value(0.02), element(g_99556, 1.0), m3_99557, Value(0.7)}); f16720(t235670, t235671, t235672, listed({m3_99557, Value(deep4_99538), element(g_99556, 1.0), w_99558, Value(0.7)}), F6_99536); });
if (equal(get(d_99520, NM(83), SITE(147068)), TX(2299))) {
(void)({ Value t235673 = listed({element(g_99556, 2.0), Value(0.02), add(element(g_99556, 0.0), Value(0.01)), element(g_99556, 2.0), Value(0.42)}); Value t235674 = listed({element(g_99556, 3.0), Value(0.02), add(element(g_99556, 0.0), Value(0.01)), element(g_99556, 3.0), Value(0.42)}); Value t235675 = listed({element(g_99556, 3.0), Value(deep4_99538), add(element(g_99556, 0.0), Value(0.01)), element(g_99556, 3.0), Value(0.42)}); f16720(t235673, t235674, t235675, listed({element(g_99556, 2.0), Value(deep4_99538), add(element(g_99556, 0.0), Value(0.01)), element(g_99556, 2.0), Value(0.42)}), F6_99536); });
}
}
}
}
(void)({ Value t235676 = listed({a2_99532, Value(0.0), b0_99533, a2_99532, Value(1.0)}); Value t235677 = listed({b_99534, Value(0.0), b0_99533, b_99534, Value(1.0)}); Value t235678 = listed({b_99534, Value(0.0), t_99535, b_99534, Value(1.0)}); f16720(t235676, t235677, t235678, listed({a2_99532, Value(0.0), t_99535, a2_99532, Value(1.0)}), F6_99536); });
}
}
return V5_99509;
}
// u 137066
Value w16738(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99651 = c.fn->held_()[0];  Value m3_99661 = c[0]; 
return Value(({ Value t235792 = ({ Value t235791 = get(d_99651, NM(7), SITE(147175)); add(t235791, Value(({ double t235790 = (num(m3_99661) - num(element(get(d_99651, NM(476), SITE(147176)), 0.0))); (t235790 * num(get(d_99651, NM(806), SITE(147177)))); }))); }); (num(t235792) / num(get(self, NM(3437), SITE(147178)))); }));
}
// lowOf 140993
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100236 = c[0]; 
Value M7_100237 = ({ const Value t237159 = self; Value t237158 = get(t237159, NM(1366), SITE(148183)); if (t237158.none()) { t237158 = construct(global(NM(679), SITE(148185)), nullptr, uint32_t(0)); set(t237159, NM(1366), t237158, SITE(148184)); } t237158; });
Value v_100238 = ({ const Value t237160 = M7_100237; ({ const Value t237161[] = {s2_100236}; invoke(t237160, NM(75), SITE(148186), t237161, uint32_t(1)); }); });
if (({ Value t237162 = v_100238; equal(t237162, ({ 0.0; undefined; })); })) {
{
(void)(v_100238 = Value(1000000000.0));
{ double e_100239 = (-2400.0);
for (; (e_100239 <= 6400.0); (void)(e_100239 = (e_100239 + 400.0))) {
(void)(v_100238 = Value(({ Value t237166 = v_100238; Jmin(num(t237166), num(({ const Value t237164 = get(self, NM(4), SITE(148187)); ({ const Value t237165[] = {add(s2_100236, Value(e_100239))}; invoke(t237164, NM(42), SITE(148188), t237165, uint32_t(1)); }); }))); })));
} }
(void)(v_100238 = Value((num(v_100238) - 40.0)));
if (less(get(M7_100237, NM(111), SITE(148189)), Value(600.0), 1)) {
(void)({ const Value t237167 = M7_100237; invoke(t237167, NM(530), SITE(148190), nullptr, uint32_t(0)); });
}
(void)({ const Value t237168 = M7_100237; ({ const Value t237169[] = {s2_100236, v_100238}; invoke(t237168, NM(76), SITE(148191), t237169, uint32_t(2)); }); });
}
}
return v_100238;
}
// frost 141474
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100694 = c[0]; Value t237992 = c[1]; if (t237992.undef()) t237992 = Value(1.0); Value k_100695 = t237992; 
return (less(get(self, NM(613), SITE(148809)), Value(0.01), 1) ? ({ const Value t237993[] = {c2_100694, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(613), SITE(148808))) * 0.88) * num(k_100695)))}; call(G.mixc12_4698, undefined, t237993, uint32_t(3)); }) : c2_100694);
}
// function 141785
Value w17037(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_100965 = c.fn->held_()[0]; const Value a2_100961 = c.fn->held_()[1]; const Value b_100962 = c.fn->held_()[2]; const double ds_100963 = num(c.fn->held_()[3]);  Value v_100975 = c[0]; 
return Value((num(v_100975) * num((truthy(bore2_100965) ? ({ const Value t238674[] = {Value((1.0 + ((({ Value t238675 = get(a2_100961, NM(996), SITE(149463)); (num(t238675) - num(get(b_100962, NM(996), SITE(149464)))); }) / Jmax(0.1, ds_100963)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t238674, uint32_t(3)); }) : Value(0.62)))));
}
// fence 142137
Value w17109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101271 = c[0]; Value at19_101272 = c[1]; Value out10_101273 = c[2]; 
Value a2_101274 = get(out10_101273, NM(103), SITE(149946)); Value b_101275 = add(a2_101274, get(out10_101273, NM(85), SITE(149947))); Value E2_101276 = get(self, NM(271), SITE(149948)); Value WALL8_101277 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_101279 = construct(global(NM(679), SITE(149949)), nullptr, uint32_t(0)); Value C7_101280 = Value(function(w17112, "C7", 1, {cols3_101279, out10_101273, self}, 2));
for (Walk t239258(listed({Value((-1.0)), Value(1.0)})); t239258.next();) { Value side8_101292 = t239258.now();
{
Value runs5_101293 = ({ Arr* t239259 = array(1); spread(t239259, ({ const Value t239260 = E2_101276; ({ const Value t239261[] = {Value((num(a2_101274) - 32.0)), add(b_101275, Value(32.0)), side8_101292}; invoke(t239260, NM(293), SITE(149950), t239261, uint32_t(3)); }); })); Value{t239259}; }); Value bri_101294 = ({ const Value t239262 = get(out10_101273, NM(100), SITE(149951)); ({ const Value t239263[] = {Value(function(w17114, "", 1, {}, 2))}; invoke(t239262, NM(70), SITE(149952), t239263, uint32_t(1)); }); }); Value steel_101295 = ({ const Value t239264 = runs5_101293; ({ const Value t239265[] = {Value(function(w17115, "", 1, {}, 2))}; invoke(t239264, NM(70), SITE(149953), t239265, uint32_t(1)); }); });
for (Walk t239266(bri_101294); t239266.next();) { Value i_101298 = t239266.now();
for (Walk t239267(listed({listed({get(i_101298, NM(103), SITE(149954)), Value((-1.0))}), listed({get(i_101298, NM(101), SITE(149955)), Value(1.0)})})); t239267.next();) { const Value t239268 = listOf(t239267.now()); Value s2_101299 = element(t239268, 0.0); Value d_101300 = element(t239268, 1.0);
{
Value f3_101301 = add(s2_101299, Value((num(d_101300) * 16.0)));
if (((!truthy(({ const Value t239269 = steel_101295; ({ const Value t239270[] = {Value(function(w17116, "", 1, {d_101300, s2_101299}, 2))}; invoke(t239269, NM(73), SITE(149956), t239270, uint32_t(1)); }); })) && !truthy(({ const Value t239271 = bri_101294; ({ const Value t239272[] = {Value(function(w17117, "", 1, {i_101298, s2_101299, f3_101301}, 2))}; invoke(t239271, NM(73), SITE(149957), t239272, uint32_t(1)); }); }))) && !truthy(({ const Value t239273 = get(out10_101273, NM(100), SITE(149958)); ({ const Value t239274[] = {Value(function(w17118, "", 1, {s2_101299, f3_101301}, 2))}; invoke(t239273, NM(73), SITE(149959), t239274, uint32_t(1)); }); })))) {
(void)({ const Value t239275 = runs5_101293; ({ const Value t239276[] = {made(SHAPE(2328), {Value(Jmin(num(s2_101299), num(f3_101301))), Value(Jmax(num(s2_101299), num(f3_101301))), Value(0.0), Value(1.0), Value(function(w17119, "up", 1, {s2_101299}, 2))})}; invoke(t239275, NM(2), SITE(149960), t239276, uint32_t(1)); }); });
}
}
}
}
for (Walk t239277(runs5_101293); t239277.next();) { Value g_101306 = t239277.now();
{
Box* ga_101307 = box(get(g_101306, NM(60), SITE(149961))); Box* gb_101308 = box(get(g_101306, NM(129), SITE(149962)));
Value to2_101309 = (equal(get(g_101306, NM(83), SITE(149965)), Value(2.0)) ? Value(array()) : ({ const Value t239278 = get(out10_101273, NM(100), SITE(149963)); ({ const Value t239279[] = {Value(function(w17120, "", 1, {}, 2))}; invoke(t239278, NM(70), SITE(149964), t239279, uint32_t(1)); }); }));
for (Walk t239280(to2_101309); t239280.next();) { Value i_101318 = t239280.now();
{
if ((({ Value t239281 = get(i_101318, NM(103), SITE(149966)); less(t239281, Value((num(gb_101308->v) - 1.0)), 3); }) && ({ Value t239282 = get(i_101318, NM(103), SITE(149967)); less(t239282, add(gb_101308->v, Value(32.0)), 0); }))) {
(void)(gb_101308->v = get(i_101318, NM(103), SITE(149968)));
}
if ((({ Value t239283 = get(i_101318, NM(101), SITE(149969)); less(t239283, add(ga_101307->v, Value(1.0)), 2); }) && ({ Value t239284 = get(i_101318, NM(101), SITE(149970)); less(t239284, Value((num(ga_101307->v) - 32.0)), 1); }))) {
(void)(ga_101307->v = get(i_101318, NM(101), SITE(149971)));
}
}
}
double x02_101310 = Jmax(num(ga_101307->v), num(a2_101274)); double x12_101311 = Jmin(num(gb_101308->v), num(b_101275));
if (((x12_101311 - x02_101310) < 0.5)) {
continue;
}
Value o_101313 = Value(function(w17122, "o", 1, {to2_101309, side8_101292, self}, 2)); Value l_101316 = f17113(x02_101310, x12_101311, (10.0 / num(({ const Value t239285 = self; ({ const Value t239286[] = {Value(std::floor((({ Value t239287 = get(out10_101273, NM(103), SITE(149972)); (num(t239287) / G.PIECE_4679); }) + 0.5)))}; invoke(t239285, NM(2672), SITE(149973), t239286, uint32_t(1)); }); }))));
if (equal(get(g_101306, NM(83), SITE(149974)), Value(2.0))) {
{
{ Box* X_101331 = box(Value((std::ceil(((x02_101310 + 0.9) / 5.0)) * 5.0)));
for (bool t239288 = false;; t239288 = true) { if (t239288) { X_101331 = box(X_101331->v); (void)(X_101331->v = add(X_101331->v, Value(5.0)));
 } if (!less(X_101331->v, Value(x12_101311), 0)) break;
if (((({ Value t239289 = add(X_101331->v, Value(1.7)); less(t239289, get(g_101306, NM(129), SITE(149975)), 0); }) && !truthy(({ const Value t239290 = bri_101294; ({ const Value t239291[] = {Value(function(w17125, "", 1, {Value(reinterpret_cast<uint64_t>(X_101331), 0)}, 2))}; invoke(t239290, NM(73), SITE(149976), t239291, uint32_t(1)); }); }))) && !truthy(({ const Value t239292 = runs5_101293; ({ const Value t239293[] = {Value(function(w17126, "", 1, {Value(reinterpret_cast<uint64_t>(X_101331), 0)}, 2))}; invoke(t239292, NM(73), SITE(149977), t239293, uint32_t(1)); }); })))) {
{
Value p_101334 = ({ const Value t239294[] = {X_101331->v}; call(C7_101280, undefined, t239294, uint32_t(1)); });
(void)({ const Value t239295 = self; ({ const Value t239296[] = {L5_101271, p_101334, at19_101272, ({ const Value t239297[] = {p_101334}; call(o_101313, undefined, t239297, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t239298 = self; ({ const Value t239299[] = {WALL8_101277, Value(0.6)}; invoke(t239298, NM(584), SITE(149978), t239299, uint32_t(2)); }); })}; invoke(t239295, NM(1097), SITE(149979), t239296, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_101335 = 0.0;
for (; ({ double t239301 = (i_101335 + 1.0); less(Value(t239301), lengthOf(l_101316, SITE(149980)), 0); }); (i_101335 = (i_101335 + 1.0))) {
{
Value A3_101336 = element(l_101316, i_101335); Value B14_101337 = element(l_101316, (i_101335 + 1.0));
if (equal(get(g_101306, NM(83), SITE(149981)), Value(1.0))) {
{
Value f3_101344 = Value(function(w17128, "f3", 1, {C7_101280, o_101313, self}, 2)); Value fa_101345 = ({ const Value t239302[] = {A3_101336}; call(f3_101344, undefined, t239302, uint32_t(1)); }); Value fb2_101346 = ({ const Value t239303[] = {B14_101337}; call(f3_101344, undefined, t239303, uint32_t(1)); });
if ((Jmin(num(fa_101345), num(fb2_101346)) < (-0.2))) {
(void)({ const Value t239304 = L5_101271; ({ const Value t239305[] = {f17124(A3_101336, 0.0, fa_101345, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(B14_101337, 0.0, fb2_101346, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(B14_101337, 0.0, Value((-0.1)), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(A3_101336, 0.0, Value((-0.1)), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17110(WALL8_101277, 0.86), Value(3.0)}; invoke(t239304, NM(1749), SITE(149982), t239305, uint32_t(6)); }); });
}
(void)f17127((-0.1), 0.78, f17110(WALL8_101277, 0.92), MISSING, MISSING, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
(void)f17127(0.78, 0.78, ({ const Value t239306 = self; ({ const Value t239307[] = {f17110(WALL8_101277, 1.06), Value(0.9)}; invoke(t239306, NM(584), SITE(149983), t239307, uint32_t(2)); }); }), 0.0, 0.42, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
(void)f17127(0.78, (-0.6), f17110(WALL8_101277, 0.7), 0.42, MISSING, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
}
} else {
{
(void)f17127(0.44, 0.74, G.STEEL11_4699, MISSING, MISSING, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
(void)f17127(0.74, 0.77, G.WHITE32_4701, MISSING, MISSING, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
}
}
}
} }
if (!truthy(get(g_101306, NM(83), SITE(149984)))) {
{ double X_101349 = (std::ceil((x02_101310 / 5.0)) * 5.0);
for (; (X_101349 < x12_101311); (void)(X_101349 = (X_101349 + 5.0))) {
{
Value p_101350 = ({ const Value t239309[] = {Value(X_101349)}; call(C7_101280, undefined, t239309, uint32_t(1)); }); Value u_101351 = f17121(Value(X_101349), gb_101308, g_101306, ga_101307);
if (less(u_101351, Value(0.15), 1)) {
{
double b2_101352 = Jmin((-0.5), (num(({ const Value t239310 = self; ({ const Value t239311[] = {p_101350, ({ Value t239313 = ({ const Value t239312[] = {p_101350}; call(o_101313, undefined, t239312, uint32_t(1)); }); add(t239313, Value((num(side8_101292) * 0.06))); })}; invoke(t239310, NM(1933), SITE(149985), t239311, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t239314 = self; ({ const Value t239315[] = {L5_101271, p_101350, at19_101272, ({ Value t239317 = ({ const Value t239316[] = {p_101350}; call(o_101313, undefined, t239316, uint32_t(1)); }); add(t239317, Value((num(side8_101292) * 0.06))); }), Value(0.1), Value((((0.5 + f17123(Value(X_101349), g_101306, to2_101309)) * num(u_101351)) - b2_101352)), Value(0.1), G.POLE4_4700, Value(b2_101352)}; invoke(t239314, NM(1097), SITE(149986), t239315, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t239318 = E2_101276; ({ const Value t239319[] = {add(a2_101274, Value(1.0))}; invoke(t239318, NM(1615), SITE(149987), t239319, uint32_t(1)); }); }))) {
{
Value ch2_101353 = ({ const Value t239320 = get(self, NM(4), SITE(149988)); ({ const Value t239321[] = {add(a2_101274, Value(1.0))}; invoke(t239320, NM(480), SITE(149989), t239321, uint32_t(1)); }); }); Value m3_101354 = (less(side8_101292, Value(0.0), 1) ? ({ Value t239322 = get(ch2_101353, NM(486), SITE(149990)); add(t239322, get(ch2_101353, NM(101), SITE(149991))); }) : Value(0.0)); Value l_101355 = (less(side8_101292, Value(0.0), 0) ? ({ const Value t239323 = get(self, NM(268), SITE(149992)); ({ const Value t239324[] = {a2_101274, b_101275}; invoke(t239323, NM(1812), SITE(149993), t239324, uint32_t(2)); }); }) : ({ const Value t239325 = get(self, NM(268), SITE(149994)); ({ const Value t239326[] = {Value((num(m3_101354) - num(b_101275))), Value((num(m3_101354) - num(a2_101274)))}; invoke(t239325, NM(1812), SITE(149995), t239326, uint32_t(2)); }); }));
for (Walk t239327(l_101355); t239327.next();) { Value q2_101356 = t239327.now();
{
Value X_101357 = (less(side8_101292, Value(0.0), 0) ? get(q2_101356, NM(103), SITE(149996)) : Value((num(m3_101354) - num(get(q2_101356, NM(103), SITE(149997))))));
if (truthy(({ const Value t239336 = ({ const Value t239333 = ({ const Value t239332 = ({ const Value t239331 = ({ const Value t239328 = get(q2_101356, NM(1500), SITE(149998)); truthy(t239328) ? t239328 : Value(less(get(q2_101356, NM(493), SITE(149999)), Value(46.0), 0)); }); truthy(t239331) ? t239331 : Value(!truthy(({ const Value t239329 = E2_101276; ({ const Value t239330[] = {get(q2_101356, NM(91), SITE(150000))}; invoke(t239329, NM(1506), SITE(150001), t239330, uint32_t(1)); }); }))); }); truthy(t239332) ? t239332 : Value(less(X_101357, a2_101274, 0)); }); truthy(t239333) ? t239333 : Value(less(X_101357, b_101275, 3)); }); truthy(t239336) ? t239336 : Value(!truthy(({ const Value t239334 = E2_101276; ({ const Value t239335[] = {X_101357, get(q2_101356, NM(493), SITE(150002)), side8_101292}; invoke(t239334, NM(1556), SITE(150003), t239335, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_101358 = ({ const Value t239337 = self; ({ const Value t239338[] = {X_101357, out10_101273}; invoke(t239337, NM(178), SITE(150004), t239338, uint32_t(2)); }); }); Value e_101359 = (less(side8_101292, Value(0.0), 0) ? get(p_101358, NM(1784), SITE(150005)) : get(p_101358, NM(1788), SITE(150006))); double o1_101360 = (less(side8_101292, Value(0.0), 0) ? ((num(get(q2_101356, NM(493), SITE(150007))) - 30.0) + 2.0) : ((num(({ Value t239339 = get(p_101358, NM(1785), SITE(150008)); add(t239339, get(q2_101356, NM(493), SITE(150009))); })) - 35.6) + 2.0)); Value col_101361 = ({ const Value t239340 = self; ({ const Value t239341[] = {({ const Value t239342[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t239343 = self; ({ const Value t239344[] = {X_101357, Value(56.0), Value(0.0), side8_101292}; invoke(t239343, NM(1787), SITE(150010), t239344, uint32_t(4)); }); }), NM(186), SITE(150011)), Value(0.4)}; call(G.mixc12_4698, undefined, t239342, uint32_t(3)); }), Value(0.6)}; invoke(t239340, NM(584), SITE(150012), t239341, uint32_t(2)); }); }); Value P15_101362 = Value(function(w17129, "P15", 2, {e_101359, X_101357, out10_101273, at19_101272, side8_101292, self}, 2));
{ double o_101367 = (num(e_101359) - 0.05);
for (; (o_101367 < o1_101360); (void)(o_101367 = (o_101367 + 2.5))) {
{
double u_101368 = Jmin(o1_101360, (o_101367 + 2.5));
for (Walk t239346(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t239346.next();) { const Value t239347 = listOf(t239346.now()); Value d0_101369 = element(t239347, 0.0); Value d1_101370 = element(t239347, 1.0);
{
Value s0_101371 = (less(side8_101292, Value(0.0), 0) ? d1_101370 : d0_101369); Value s1_101372 = (less(side8_101292, Value(0.0), 0) ? d0_101369 : d1_101370);
(void)({ const Value t239348 = L5_101271; ({ const Value t239349[] = {({ const Value t239350[] = {Value(o_101367), s0_101371}; call(P15_101362, undefined, t239350, uint32_t(2)); }), ({ const Value t239351[] = {Value(o_101367), s1_101372}; call(P15_101362, undefined, t239351, uint32_t(2)); }), ({ const Value t239352[] = {Value(u_101368), s1_101372}; call(P15_101362, undefined, t239352, uint32_t(2)); }), ({ const Value t239353[] = {Value(u_101368), s0_101371}; call(P15_101362, undefined, t239353, uint32_t(2)); }), col_101361, Value(0.0), listed({add(X_101357, d0_101369), Value(o_101367)}), listed({add(X_101357, d1_101370), Value(o_101367)}), listed({add(X_101357, d1_101370), Value(u_101368)}), listed({add(X_101357, d0_101369), Value(u_101368)})}; invoke(t239348, NM(1749), SITE(150013), t239349, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t239354(({ const Value t239355 = E2_101276; ({ const Value t239356[] = {a2_101274, b_101275, side8_101292}; invoke(t239355, NM(1553), SITE(150014), t239356, uint32_t(3)); }); })); t239354.next();) { Value q2_101373 = t239354.now();
if (!truthy(get(q2_101373, NM(487), SITE(150015)))) {
{
Value l_101374 = ({ double t239357 = Jmax(num(a2_101274), num(get(q2_101373, NM(60), SITE(150016)))); f17113(t239357, Jmin(num(b_101275), num(get(q2_101373, NM(129), SITE(150017)))), 2.5); }); Value tar5_101377 = ({ const Value t239361 = get(({ const Value t239359 = ({ const Value t239358[] = {get(self, NM(4), SITE(150018))}; call(G.ageOf_1840, undefined, t239358, uint32_t(1)); }); ({ const Value t239360[] = {get(q2_101373, NM(103), SITE(150019))}; invoke(t239359, NM(256), SITE(150020), t239360, uint32_t(1)); }); }), NM(168), SITE(150021)); ({ const Value t239362[] = {Value(function(w17132, "", 1, {}, 2))}; invoke(t239361, NM(16), SITE(150022), t239362, uint32_t(1)); }); }); Value col_101378 = ({ const Value t239363 = self; ({ const Value t239364[] = {(truthy(get(q2_101373, NM(1504), SITE(150026))) ? tar5_101377 : ({ const Value t239365[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t239366 = self; ({ const Value t239367[] = {get(q2_101373, NM(103), SITE(150023)), Value(46.0), Value(0.0), side8_101292}; invoke(t239366, NM(1787), SITE(150024), t239367, uint32_t(4)); }); }), NM(186), SITE(150025)), Value(0.1)}; call(G.mixc12_4698, undefined, t239365, uint32_t(3)); })), Value(0.95)}; invoke(t239363, NM(584), SITE(150027), t239364, uint32_t(2)); }); });
{ double i_101382 = 0.0;
for (; ({ double t239369 = (i_101382 + 1.0); less(Value(t239369), lengthOf(l_101374, SITE(150028)), 0); }); (i_101382 = (i_101382 + 1.0))) {
{
Value A3_101383 = element(l_101374, i_101382); Value B14_101384 = element(l_101374, (i_101382 + 1.0)); bool j_101387 = less(side8_101292, Value(0.0), 0); double k0_101388 = double(j_101387); double k1_101389 = (1.0 - k0_101388);
(void)({ const Value t239370 = L5_101271; ({ const Value t239371[] = {(j_101387 ? f17133(A3_101383, 1.0, C7_101280, at19_101272, side8_101292, q2_101373) : f17133(A3_101383, 0.0, C7_101280, at19_101272, side8_101292, q2_101373)), (j_101387 ? f17133(A3_101383, 0.0, C7_101280, at19_101272, side8_101292, q2_101373) : f17133(A3_101383, 1.0, C7_101280, at19_101272, side8_101292, q2_101373)), (j_101387 ? f17133(B14_101384, 0.0, C7_101280, at19_101272, side8_101292, q2_101373) : f17133(B14_101384, 1.0, C7_101280, at19_101272, side8_101292, q2_101373)), (j_101387 ? f17133(B14_101384, 1.0, C7_101280, at19_101272, side8_101292, q2_101373) : f17133(B14_101384, 0.0, C7_101280, at19_101272, side8_101292, q2_101373)), col_101378, Value(0.0), f17134(A3_101383, k0_101388, side8_101292), f17134(A3_101383, k1_101389, side8_101292), f17134(B14_101384, k1_101389, side8_101292), f17134(B14_101384, k0_101388, side8_101292)}; invoke(t239370, NM(1749), SITE(150029), t239371, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// stamp 142523
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101712 = c[0]; Value out10_101713 = c[1]; Value t240046 = c[2]; if (t240046.undef()) t240046 = Value(2.0); Value level2_101714 = t240046; 
Value slope2_101715 = (equal(get(i_101712, NM(83), SITE(150666)), TX(272)) ? Value(function(w17176, "", 1, {i_101712, self}, 2)) : (equal(get(i_101712, NM(83), SITE(150665)), TX(2161)) ? Value(function(w17177, "", 1, {i_101712, self}, 2)) : null)); Value f3_101716 = element(element(G.LEVELS2_4691, level2_101714), 1.0); Value old3_101718 = get(i_101712, NM(1820), SITE(150667)); Value opt_101719 = made(SHAPE(2338), {get(self, NM(613), SITE(150668)), (truthy(get(i_101712, NM(456), SITE(150670))) ? null : get(i_101712, NM(476), SITE(150669))), Value((!!truthy(get(i_101712, NM(655), SITE(150671))) && !truthy(get(i_101712, NM(456), SITE(150672))))), ({ const bool t240054 = !truthy(get(i_101712, NM(655), SITE(150673))); !t240054 ? Value(t240054) : ((equal(get(i_101712, NM(83), SITE(150687)), TX(272)) || equal(get(i_101712, NM(83), SITE(150688)), TX(2161))) ? ({ const Value t240047[] = {get(i_101712, NM(83), SITE(150674)), slope2_101715}; call(G.read4_4537, undefined, t240047, uint32_t(2)); }) : ((equal(get(i_101712, NM(83), SITE(150685)), TX(1589)) || equal(get(i_101712, NM(83), SITE(150686)), TX(1111))) ? ({ const Value t240048[] = {get(i_101712, NM(83), SITE(150675))}; call(G.read4_4537, undefined, t240048, uint32_t(1)); }) : (equal(get(i_101712, NM(83), SITE(150684)), TX(4497)) ? ({ const Value t240049[] = {get(get(i_101712, NM(806), SITE(150676)), NM(478), SITE(150677))}; call(G.read4_4537, undefined, t240049, uint32_t(1)); }) : (truthy(({ const bool t240053 = equal(get(i_101712, NM(83), SITE(150680)), TX(13921)); !t240053 ? Value(t240053) : ({ const Value t240051 = G.HUTS_4299; ({ const Value t240052[] = {get(get(i_101712, NM(806), SITE(150681)), NM(91), SITE(150682))}; invoke(t240051, NM(84), SITE(150683), t240052, uint32_t(1)); }); }); })) ? ({ const Value t240050[] = {get(get(i_101712, NM(806), SITE(150678)), NM(91), SITE(150679))}; call(G.read4_4537, undefined, t240050, uint32_t(1)); }) : null)))); })});
(void)({ const bool t240055 = true; set(i_101712, NM(1072), Value(t240055), SITE(150689)); t240055; });
(void)({ const Value t240056 = level2_101714; set(i_101712, NM(702), t240056, SITE(150690)); t240056; });
(void)({ const bool t240057 = false; set(i_101712, NM(456), Value(t240057), SITE(150691)); t240057; });
Value w_101720 = get(self, NM(4), SITE(150692)); Value st6_101721 = get(self, NM(268), SITE(150693)); Value paint4_101722 = Value(function(w17179, "paint4", 2, {st6_101721, i_101712, opt_101719, f3_101716, old3_101718}, 2));
Value m0_101723 = get(i_101712, NM(302), SITE(150694)); Value g0_101724 = get(i_101712, NM(568), SITE(150695)); Value c0_101725 = get(i_101712, NM(234), SITE(150696)); Value h0_101726 = get(i_101712, NM(713), SITE(150697));
(void)({ const Value t240061 = ({ const Value t240060 = ({ const Value t240059 = ({ const Value t240058 = null; set(i_101712, NM(713), t240058, SITE(150698)); t240058; }); set(i_101712, NM(234), t240059, SITE(150699)); t240059; }); set(i_101712, NM(568), t240060, SITE(150700)); t240060; }); set(i_101712, NM(302), t240061, SITE(150701)); t240061; });
{ Finally fin_240062([&] {
(void)({ const Value t240063 = get(self, NM(522), SITE(150702)); ({ const Value t240064[] = {m0_101723}; invoke(t240063, NM(735), SITE(150703), t240064, uint32_t(1)); }); });
(void)({ const Value t240065 = get(self, NM(522), SITE(150704)); ({ const Value t240066[] = {g0_101724}; invoke(t240065, NM(735), SITE(150705), t240066, uint32_t(1)); }); });
(void)({ const Value t240067 = get(self, NM(522), SITE(150706)); ({ const Value t240068[] = {c0_101725}; invoke(t240067, NM(735), SITE(150707), t240068, uint32_t(1)); }); });
(void)({ const Value t240069 = get(self, NM(522), SITE(150708)); ({ const Value t240070[] = {h0_101726}; invoke(t240069, NM(735), SITE(150709), t240070, uint32_t(1)); }); });
});
try {
if (equal(get(i_101712, NM(83), SITE(150710)), TX(1108))) {
{
Value c3_101745 = ({ Value t240072 = get(i_101712, NM(39), SITE(150711)); f4858(t240072, get(i_101712, NM(32), SITE(150712))); }); Value t_101746 = ({ const Value t240073 = get(self, NM(522), SITE(150713)); ({ const Value t240074[] = {Value(256.0), Value(128.0)}; invoke(t240073, NM(1434), SITE(150714), t240074, uint32_t(2)); }); });
(void)({ const Value t240075 = get(self, NM(522), SITE(150715)); ({ const Value t240076[] = {t_101746, c3_101745}; invoke(t240075, NM(204), SITE(150716), t240076, uint32_t(2)); }); });
(void)({ const Value t240077 = made(SHAPE(2339), {t_101746, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w17180, "free", 0, {t_101746, self}, 2))}); set(i_101712, NM(1820), t240077, SITE(150717)); t240077; });
Value p2_101747 = ({ const Value t240078 = self; ({ const Value t240079[] = {get(i_101712, NM(477), SITE(150718)), out10_101713}; invoke(t240078, NM(178), SITE(150719), t240079, uint32_t(2)); }); });
(void)({ const Value t240080 = self; ({ const Value t240081[] = {i_101712, out10_101713, p2_101747, (less(get(i_101712, NM(271), SITE(150722)), Value(0.0), 0) ? Value(((-num(get(p2_101747, NM(1784), SITE(150720)))) - 1.3)) : add(get(p2_101747, NM(1785), SITE(150721)), Value(1.3))), get(p2_101747, NM(542), SITE(150723))}; invoke(t240080, NM(875), SITE(150724), t240081, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150725)), TX(1679))) {
{
Value Q7_101748 = ({ const Value t240082 = w_101720; ({ const Value t240083[] = {get(i_101712, NM(477), SITE(150726))}; invoke(t240082, NM(497), SITE(150727), t240083, uint32_t(1)); }); }); Value z_101749 = ({ Value t240088 = ({ const Value t240084[] = {Q7_101748}; call(G.farOf_299, undefined, t240084, uint32_t(1)); }); add(t240088, ({ const Value t240085[] = {Q7_101748, Value((-1.0)), ({ const Value t240086 = get(self, NM(271), SITE(150728)); ({ const Value t240087[] = {get(i_101712, NM(477), SITE(150729)), Value((-1.0))}; invoke(t240086, NM(763), SITE(150730), t240087, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t240085, uint32_t(3)); })); }); Value H8_101750 = ({ const Value t240089 = w_101720; ({ const Value t240090[] = {get(i_101712, NM(477), SITE(150731))}; invoke(t240089, NM(42), SITE(150732), t240090, uint32_t(1)); }); });
(void)({ const Value t240092 = ({ Value t240091 = made(SHAPE(2340), {get(i_101712, NM(477), SITE(150733)), z_101749, H8_101750, Value(15.0), Value(5.0), Value(256.0)}); f17179(t240091, Value(function(w17181, "", 1, {i_101712}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240092, SITE(150734)); t240092; });
if (!truthy(get(i_101712, NM(1820), SITE(150735)))) {
return undefined;
}
Value p2_101751 = ({ const Value t240093 = self; ({ const Value t240094[] = {get(i_101712, NM(477), SITE(150736)), out10_101713}; invoke(t240093, NM(178), SITE(150737), t240094, uint32_t(2)); }); }); Value o_101752 = ({ const Value t240095 = self; ({ const Value t240096[] = {get(i_101712, NM(477), SITE(150738)), p2_101751, get(get(i_101712, NM(1820), SITE(150739)), NM(321), SITE(150740)), ({ const Value t240097[] = {Q7_101748, Value(1.0), ({ const Value t240098 = get(self, NM(271), SITE(150741)); ({ const Value t240099[] = {get(i_101712, NM(477), SITE(150742)), Value(1.0)}; invoke(t240098, NM(763), SITE(150743), t240099, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t240097, uint32_t(3)); }), out10_101713}; invoke(t240095, NM(3507), SITE(150744), t240096, uint32_t(5)); }); });
if (truthy(({ const bool t240101 = !truthy(get(self, NM(606), SITE(150745))); !t240101 ? Value(t240101) : ({ const Value t240100[] = {w_101720, get(i_101712, NM(477), SITE(150746))}; call(G.at12_4188, undefined, t240100, uint32_t(2)); }); }))) {
{
(void)({ const Value t240102 = self; ({ const Value t240103[] = {i_101712, out10_101713, p2_101751, ({ Value t240104 = add(get(p2_101751, NM(1785), SITE(150747)), Value(0.25)); add(t240104, Value(Jmax(0.0, ((-num(get(get(i_101712, NM(1820), SITE(150748)), NM(321), SITE(150749)))) - 0.85)))); }), get(p2_101751, NM(542), SITE(150750)), Value(false), Value((-0.7))}; invoke(t240102, NM(875), SITE(150751), t240103, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t240105 = self; ({ const Value t240106[] = {i_101712, out10_101713, p2_101751, o_101752, get(p2_101751, NM(542), SITE(150752)), Value(false), Value(({ Value t240113 = ({ const Value t240107 = self; ({ const Value t240108[] = {p2_101751, add(o_101752, get(get(i_101712, NM(1820), SITE(150753)), NM(321), SITE(150754)))}; invoke(t240107, NM(1933), SITE(150755), t240108, uint32_t(2)); }); }); Value t240114 = ({ const Value t240109 = self; ({ const Value t240110[] = {p2_101751, o_101752}; invoke(t240109, NM(1933), SITE(150756), t240110, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t240113)), num(t240114)), num(({ const Value t240111 = self; ({ const Value t240112[] = {p2_101751, add(o_101752, get(get(i_101712, NM(1820), SITE(150757)), NM(322), SITE(150758)))}; invoke(t240111, NM(1933), SITE(150759), t240112, uint32_t(2)); }); }))); }))}; invoke(t240105, NM(875), SITE(150760), t240106, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150761)), TX(2609))) {
{
(void)({ const Value t240118 = ({ Value t240117 = made(SHAPE(2341), {Value((num(get(get(i_101712, NM(495), SITE(150762)), NM(103), SITE(150763))) - 58.0)), Value(26.3), ({ const Value t240115 = w_101720; ({ const Value t240116[] = {Value((num(get(get(i_101712, NM(495), SITE(150764)), NM(103), SITE(150765))) - 58.0))}; invoke(t240115, NM(42), SITE(150766), t240116, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f17179(t240117, Value(function(w17183, "", 1, {i_101712}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240118, SITE(150767)); t240118; });
if (!truthy(get(i_101712, NM(1820), SITE(150768)))) {
return undefined;
}
Value p2_101754 = ({ const Value t240119 = self; ({ const Value t240120[] = {get(i_101712, NM(477), SITE(150769)), out10_101713}; invoke(t240119, NM(178), SITE(150770), t240120, uint32_t(2)); }); });
(void)({ const Value t240121 = self; ({ const Value t240122[] = {i_101712, out10_101713, p2_101754, Value(({ Value t240123 = add(get(p2_101754, NM(1785), SITE(150771)), Value(1.4)); (num(t240123) - num(get(get(i_101712, NM(1820), SITE(150772)), NM(321), SITE(150773)))); })), ({ const Value t240124 = self; ({ const Value t240125[] = {p2_101754, Value(1.0), Value(({ Value t240126 = add(get(p2_101754, NM(1785), SITE(150774)), Value(1.4)); (num(t240126) - num(get(get(i_101712, NM(1820), SITE(150775)), NM(321), SITE(150776)))); })), get(i_101712, NM(477), SITE(150777))}; invoke(t240124, NM(1264), SITE(150778), t240125, uint32_t(4)); }); })}; invoke(t240121, NM(875), SITE(150779), t240122, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150780)), TX(2608))) {
{
(void)({ const Value t240130 = ({ Value t240129 = made(SHAPE(2341), {get(get(i_101712, NM(495), SITE(150781)), NM(103), SITE(150782)), Value(25.0), ({ const Value t240127 = w_101720; ({ const Value t240128[] = {get(get(i_101712, NM(495), SITE(150783)), NM(103), SITE(150784))}; invoke(t240127, NM(42), SITE(150785), t240128, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f17179(t240129, Value(function(w17184, "", 1, {i_101712}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240130, SITE(150786)); t240130; });
if (truthy(get(i_101712, NM(1820), SITE(150787)))) {
(void)({ const Value t240133 = ({ const Value t240131 = get(self, NM(522), SITE(150788)); ({ const Value t240132[] = {TX(2617), f4339(self, i_101712, out10_101713)}; invoke(t240131, NM(1889), SITE(150789), t240132, uint32_t(2)); }); }); set(i_101712, NM(302), t240133, SITE(150790)); t240133; });
}
return undefined;
}
}
if ((equal(get(i_101712, NM(83), SITE(150791)), TX(1589)) || equal(get(i_101712, NM(83), SITE(150792)), TX(1111)))) {
{
bool shop2_101757 = equal(get(i_101712, NM(83), SITE(150793)), TX(1589)); Value H8_101758 = ({ const Value t240134 = w_101720; ({ const Value t240135[] = {get(i_101712, NM(58), SITE(150794))}; invoke(t240134, NM(42), SITE(150795), t240135, uint32_t(1)); }); });
(void)({ const Value t240137 = ({ Value t240136 = made(SHAPE(2342), {get(i_101712, NM(58), SITE(150796)), (shop2_101757 ? Value(25.0) : get(G.WC_2107, NM(493), SITE(150797))), H8_101758, Value(26.0), Value(3.0), Value((shop2_101757 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_101757)}); f17179(t240136, Value(function(w17185, "", 1, {Value(shop2_101757), i_101712, H8_101758}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240137, SITE(150798)); t240137; });
if ((!truthy(get(i_101712, NM(1820), SITE(150799))) || !truthy(f4721(i_101712, get(i_101712, NM(83), SITE(150800)), undefined)))) {
return undefined;
}
if (shop2_101757) {
(void)({ const Value t240139 = ({ const Value t240138[] = {get(get(w_101720, NM(104), SITE(150801)), NM(80), SITE(150802)), get(i_101712, NM(495), SITE(150803)), get(i_101712, NM(58), SITE(150804)), Value(G.SHOP3_4448)}; call(G.flanks2_4291, undefined, t240138, uint32_t(4)); }); set(i_101712, NM(1886), t240139, SITE(150805)); t240139; });
}
(void)({ const Value t240141 = i_101712; Value t240140 = get(t240141, NM(1136), SITE(150806)); if (!truthy(t240140)) { t240140 = ({ Value t240144 = get(i_101712, NM(58), SITE(150808)); Value t240145 = (shop2_101757 ? Value(G.SHOP3_4448) : get(G.WC_2107, NM(493), SITE(150809))); Value t240146 = listed({(shop2_101757 ? ({ const Value t240142[] = {w_101720, get(i_101712, NM(495), SITE(150810))}; call(G.doorOf_2094, undefined, t240142, uint32_t(2)); }) : Value(({ Value t240143 = get(G.WC_2107, NM(1073), SITE(150811)); (num(t240143) - num(get(G.WC_2107, NM(58), SITE(150812)))); })))}); f4751(self, i_101712, out10_101713, t240144, t240145, (shop2_101757 ? 1.0 : (-1.0)), t240146, get(i_101712, NM(496), SITE(150813))); }); set(t240141, NM(1136), t240140, SITE(150807)); } t240140; });
(void)f4766(self, i_101712, out10_101713, get(i_101712, NM(1136), SITE(150814)));
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150815)), TX(272))) {
{
Value H8_101760 = ({ const Value t240147 = get(self, NM(3389), SITE(150816)); ({ const Value t240148[] = {get(i_101712, NM(1937), SITE(150817)), get(i_101712, NM(493), SITE(150818))}; invoke(t240147, NM(81), SITE(150819), t240148, uint32_t(2)); }); });
(void)({ const Value t240150 = ({ Value t240149 = made(SHAPE(2343), {get(i_101712, NM(1937), SITE(150820)), get(i_101712, NM(493), SITE(150821)), H8_101760, Value(2.2), Value((less(get(i_101712, NM(493), SITE(150822)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_101712, NM(493), SITE(150824)), Value(240.0), 0) && less(get(i_101712, NM(227), SITE(150825)), Value(120.0), 0)) ? 512.0 : (less(get(i_101712, NM(493), SITE(150823)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_101712, NM(997), SITE(150826)), Value(0.5)), get(i_101712, NM(227), SITE(150827)), Value((less(get(i_101712, NM(493), SITE(150830)), Value(200.0), 0) ? 4.0 : (less(get(i_101712, NM(493), SITE(150829)), Value(300.0), 0) ? 2.4 : (less(get(i_101712, NM(493), SITE(150828)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_101712, NM(493), SITE(150831)), Value(600.0), 0))}); f17179(t240149, Value(function(w17186, "", 1, {i_101712}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240150, SITE(150832)); t240150; });
if (!truthy(get(i_101712, NM(1820), SITE(150833)))) {
return undefined;
}
Value solid3_101761 = ({ const bool t240151 = less(get(i_101712, NM(493), SITE(150834)), Value(600.0), 0); !t240151 ? Value(t240151) : f4721(i_101712, TX(272), slope2_101715); });
(void)({ const Value t240152 = self; ({ const Value t240153[] = {i_101712, out10_101713, H8_101760, solid3_101761}; invoke(t240152, NM(3508), SITE(150835), t240153, uint32_t(4)); }); });
if (truthy(solid3_101761)) {
(void)f4766(self, i_101712, out10_101713, ({ const Value t240155 = i_101712; Value t240154 = get(t240155, NM(1136), SITE(150836)); if (!truthy(t240154)) { t240154 = ({ Value t240156 = get(i_101712, NM(997), SITE(150838)); Value t240157 = Value(function(w17187, "", 0, {i_101712}, 2)); Value t240158 = Value(function(w17188, "", 3, {i_101712, self}, 2)); f4741(self, i_101712, out10_101713, t240156, t240157, t240158, Value(function(w17189, "", 1, {i_101712, H8_101760, self}, 2))); }); set(t240155, NM(1136), t240154, SITE(150837)); } t240154; }));
}
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150839)), TX(132))) {
{
(void)({ const Value t240159 = get(self, NM(606), SITE(150840)); ({ const Value t240160[] = {self, i_101712, out10_101713, paint4_101722}; invoke(t240159, NM(149), SITE(150841), t240160, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150842)), TX(2161))) {
{
Value X2_101767 = add(get(i_101712, NM(1937), SITE(150843)), Value(25.0)); Value face7_101768 = ({ const Value t240161 = get(i_101712, NM(169), SITE(150844)); truthy(t240161) ? t240161 : get(get(get(st6_101721, NM(4), SITE(150845)), NM(104), SITE(150846)), NM(1527), SITE(150847)); }); Value z_101769 = (truthy(get(i_101712, NM(169), SITE(150855))) ? get(get(i_101712, NM(169), SITE(150848)), NM(493), SITE(150849)) : (truthy(face7_101768) ? ({ const Value t240162 = face7_101768; ({ const Value t240163[] = {({ const Value t240164 = w_101720; ({ const Value t240165[] = {add(X2_101767, Value((truthy(get(i_101712, NM(485), SITE(150852))) ? (num(({ Value t240166 = element(get(i_101712, NM(485), SITE(150850)), 0.0); add(t240166, element(get(i_101712, NM(485), SITE(150851)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t240164, NM(480), SITE(150853), t240165, uint32_t(1)); }); })}; invoke(t240162, NM(493), SITE(150854), t240163, uint32_t(1)); }); }) : Value(60.0))); Value H8_101770 = ({ const Value t240167 = w_101720; ({ const Value t240168[] = {X2_101767}; invoke(t240167, NM(42), SITE(150856), t240168, uint32_t(1)); }); });
(void)({ const Value t240170 = ({ Value t240169 = made(SHAPE(2344), {X2_101767, z_101769, H8_101770, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_101712, NM(1985), SITE(150857)))), Value(25.2), Value(!truthy(get(i_101712, NM(169), SITE(150858)))), Value(!truthy(get(i_101712, NM(169), SITE(150859))))}); f17179(t240169, Value(function(w17190, "", 1, {face7_101768, st6_101721}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240170, SITE(150860)); t240170; });
if (!truthy(get(i_101712, NM(1820), SITE(150861)))) {
return undefined;
}
if (truthy(get(get(i_101712, NM(1820), SITE(150862)), NM(621), SITE(150863)))) {
(void)({ const Value t240171 = get(get(i_101712, NM(1820), SITE(150864)), NM(621), SITE(150865)); set(i_101712, NM(1985), t240171, SITE(150866)); t240171; });
}
(void)({ Value t240173 = get(i_101712, NM(1820), SITE(150868)); ({ const Value t240172 = get(i_101712, NM(1985), SITE(150867)); set(t240173, NM(621), t240172, SITE(150869)); t240172; }); });
Value solid3_101771 = ({ const bool t240174 = !truthy(get(i_101712, NM(169), SITE(150870))); !t240174 ? Value(t240174) : f4721(i_101712, TX(2161), slope2_101715); });
if ((!truthy(solid3_101771) && !truthy(get(i_101712, NM(169), SITE(150871))))) {
{
(void)({ const Value t240175 = get(i_101712, NM(1820), SITE(150872)); invoke(t240175, NM(735), SITE(150873), nullptr, uint32_t(0)); });
(void)({ const Value t240176 = null; set(i_101712, NM(1820), t240176, SITE(150874)); t240176; });
(void)({ const bool t240177 = true; set(i_101712, NM(1890), Value(t240177), SITE(150875)); t240177; });
return undefined;
}
}
(void)({ const Value t240178 = self; ({ const Value t240179[] = {i_101712, out10_101713, solid3_101771}; invoke(t240178, NM(1494), SITE(150876), t240179, uint32_t(3)); }); });
if (truthy(solid3_101771)) {
{
(void)({ const Value t240181 = i_101712; Value t240180 = get(t240181, NM(1136), SITE(150877)); if (!truthy(t240180)) { t240180 = ({ Value t240182 = Value(function(w17191, "", 1, {i_101712}, 2)); Value t240183 = Value(function(w17192, "", 1, {}, 2)); f4741(self, i_101712, out10_101713, Value(50.0), t240182, t240183, Value(function(w17193, "", 1, {w_101720, X2_101767, H8_101770}, 2))); }); set(t240181, NM(1136), t240180, SITE(150878)); } t240180; });
if (truthy(get(i_101712, NM(485), SITE(150879)))) {
(void)({ Value t240185 = get(i_101712, NM(1136), SITE(150881)); ({ const Value t240184 = get(i_101712, NM(485), SITE(150880)); set(t240185, NM(485), t240184, SITE(150882)); t240184; }); });
}
(void)f4766(self, i_101712, out10_101713, get(i_101712, NM(1136), SITE(150883)));
if (!truthy(get(i_101712, NM(713), SITE(150884)))) {
{
(void)({ const Value t240186 = get(self, NM(522), SITE(150885)); ({ const Value t240187[] = {get(i_101712, NM(302), SITE(150886))}; invoke(t240186, NM(735), SITE(150887), t240187, uint32_t(1)); }); });
(void)({ const Value t240188 = get(self, NM(522), SITE(150888)); ({ const Value t240189[] = {get(i_101712, NM(234), SITE(150889))}; invoke(t240188, NM(735), SITE(150890), t240189, uint32_t(1)); }); });
(void)({ const Value t240190 = get(i_101712, NM(1820), SITE(150891)); invoke(t240190, NM(735), SITE(150892), nullptr, uint32_t(0)); });
(void)({ const Value t240193 = ({ const Value t240192 = ({ const Value t240191 = null; set(i_101712, NM(1820), t240191, SITE(150893)); t240191; }); set(i_101712, NM(234), t240192, SITE(150894)); t240192; }); set(i_101712, NM(302), t240193, SITE(150895)); t240193; });
(void)({ const bool t240194 = true; set(i_101712, NM(1890), Value(t240194), SITE(150896)); t240194; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150897)), TX(3945))) {
{
Value X2_101776 = add(get(i_101712, NM(1937), SITE(150898)), Value(25.0)); Value G22_101777 = get(i_101712, NM(703), SITE(150899));
(void)({ const Value t240198 = ({ Value t240197 = made(SHAPE(2345), {X2_101776, Value(47.0), ({ const Value t240195 = w_101720; ({ const Value t240196[] = {X2_101776}; invoke(t240195, NM(42), SITE(150900), t240196, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G22_101777) * 1.2))), Value(4.7), Value(17.0)})}); f17179(t240197, Value(function(w17194, "", 1, {st6_101721}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240198, SITE(150901)); t240198; });
if (truthy(get(i_101712, NM(1820), SITE(150902)))) {
(void)({ const Value t240199 = self; ({ const Value t240200[] = {i_101712, out10_101713}; invoke(t240199, NM(3509), SITE(150903), t240200, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t240204 = (equal(get(i_101712, NM(83), SITE(150904)), TX(13921)) && !truthy(get(i_101712, NM(3506), SITE(150905)))); !t240204 ? Value(t240204) : ({ const Value t240203 = get(get(i_101712, NM(806), SITE(150906)), NM(1500), SITE(150907)); truthy(t240203) ? t240203 : ({ const Value t240201 = G.LIVE3_4414; ({ const Value t240202[] = {get(get(i_101712, NM(806), SITE(150908)), NM(91), SITE(150909))}; invoke(t240201, NM(84), SITE(150910), t240202, uint32_t(1)); }); }); }); }))) {
{
Value q3_101779 = get(i_101712, NM(806), SITE(150911)); Value p2_101780 = ({ const Value t240205 = self; ({ const Value t240206[] = {get(i_101712, NM(477), SITE(150912)), out10_101713}; invoke(t240205, NM(178), SITE(150913), t240206, uint32_t(2)); }); }); Value edge7_101781 = (less(get(i_101712, NM(271), SITE(150916)), Value(0.0), 0) ? get(p2_101780, NM(1784), SITE(150914)) : get(p2_101780, NM(1785), SITE(150915))); Value z0_101782 = (less(get(i_101712, NM(271), SITE(150918)), Value(0.0), 0) ? add(Value(30.0), get(p2_101780, NM(1784), SITE(150917))) : Value(35.6)); double lat2_101783 = ({ Value t240210 = get(i_101712, NM(271), SITE(150919)); (num(t240210) * num(add(edge7_101781, (truthy(get(q3_101779, NM(1500), SITE(150926))) ? get(q3_101779, NM(442), SITE(150920)) : Value(({ double t240209 = (truthy(({ const Value t240207 = get(self, NM(271), SITE(150921)); ({ const Value t240208[] = {get(i_101712, NM(477), SITE(150922)), get(i_101712, NM(271), SITE(150923))}; invoke(t240207, NM(763), SITE(150924), t240208, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t240209, (num(get(q3_101779, NM(493), SITE(150925))) - num(z0_101782))); })))))); }); Value z_101784 = ({ const Value t240211 = self; ({ const Value t240212[] = {p2_101780, Value(lat2_101783)}; invoke(t240211, NM(1807), SITE(150927), t240212, uint32_t(2)); }); }); Value feet4_101785 = Value(array()); Value h4_101786 = ({ const Value t240213 = self; ({ const Value t240214[] = {p2_101780, get(i_101712, NM(271), SITE(150928)), Value(std::fabs(lat2_101783)), get(i_101712, NM(477), SITE(150929))}; invoke(t240213, NM(1264), SITE(150930), t240214, uint32_t(4)); }); });
if ((less(h4_101786, Value((num(get(p2_101780, NM(542), SITE(150931))) - 200.0)), 0) || (less(get(i_101712, NM(271), SITE(150932)), Value(0.0), 0) && !equal(({ const Value t240215 = self; ({ const Value t240216[] = {get(i_101712, NM(477), SITE(150933)), z_101784, h4_101786}; invoke(t240215, NM(1592), SITE(150934), t240216, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t240217 = true; set(i_101712, NM(1890), Value(t240217), SITE(150935)); t240217; });
return undefined;
}
}
{ double k_101787 = (-G.FEET_4415);
for (; ({ double t240219 = k_101787; (t240219 <= G.FEET_4415); }); (k_101787 = (k_101787 + 1.0))) {
{
Value X_101788 = ({ Value t240221 = get(i_101712, NM(477), SITE(150936)); add(t240221, Value(({ double t240220 = k_101787; (t240220 * G.STEP10_4416); }))); }); Value P15_101789 = ({ const Value t240222 = self; ({ const Value t240223[] = {X_101788, out10_101713}; invoke(t240222, NM(178), SITE(150937), t240223, uint32_t(2)); }); }); Value e_101790 = (less(get(i_101712, NM(271), SITE(150940)), Value(0.0), 0) ? get(P15_101789, NM(1784), SITE(150938)) : get(P15_101789, NM(1785), SITE(150939)));
{ double j_101791 = (-G.ROWS7_4417);
for (; ({ double t240225 = j_101791; (t240225 <= G.ROWS7_4417); }); (j_101791 = (j_101791 + 1.0))) {
{
double o_101792 = ({ Value t240227 = get(i_101712, NM(271), SITE(150941)); (num(t240227) * (lat2_101783 + ({ double t240226 = j_101791; (t240226 * G.APART4_4418); }))); });
(void)({ const Value t240228 = feet4_101785; ({ const Value t240229[] = {(less(Value(o_101792), add(e_101790, Value(0.3)), 0) ? get(P15_101789, NM(542), SITE(150942)) : ({ const Value t240230 = self; ({ const Value t240231[] = {P15_101789, get(i_101712, NM(271), SITE(150943)), Value(o_101792), X_101788}; invoke(t240230, NM(1264), SITE(150944), t240231, uint32_t(4)); }); }))}; invoke(t240228, NM(2), SITE(150945), t240229, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_101779, NM(1500), SITE(150946)))) {
{
double N8_101793 = ((2.0 * G.ROWS7_4417) + 1.0);
{ double k_101794 = (G.FEET_4415 - 7.0);
for (; ({ double t240233 = k_101794; (t240233 < (G.FEET_4415 + 7.0)); }); (k_101794 = (k_101794 + 1.0))) {
{ double j_101795 = 1.0;
for (; (j_101795 < (N8_101793 - 2.0)); (j_101795 = (j_101795 + 1.0))) {
{
double a2_101796 = ({ double t240235 = (k_101794 * N8_101793); (t240235 + j_101795); }); Value l_101797 = listed({Value(a2_101796), Value((a2_101796 + 1.0)), Value((a2_101796 + N8_101793)), Value(((a2_101796 + N8_101793) + 1.0))}); Value hs_101798 = ({ const Value t240236 = l_101797; ({ const Value t240237[] = {Value(function(w17195, "", 1, {feet4_101785}, 2))}; invoke(t240236, NM(16), SITE(150947), t240237, uint32_t(1)); }); });
if ((({ Value t240242 = ({ const Value t240238 = global(NM(14), SITE(150948)); ({ Arr* t240239 = array(1); spread(t240239, hs_101798); const Value t240239r = invoke(t240238, NM(130), SITE(150949), t240239->a, uint32_t(t240239->n)); keep(t240239); t240239r; }); }); (num(t240242) - num(({ const Value t240240 = global(NM(14), SITE(150950)); ({ Arr* t240241 = array(1); spread(t240241, hs_101798); const Value t240241r = invoke(t240240, NM(134), SITE(150951), t240241->a, uint32_t(t240241->n)); keep(t240241); t240241r; }); }))); }) > 4.0)) {
{
(void)({ const bool t240243 = true; set(i_101712, NM(1890), Value(t240243), SITE(150952)); t240243; });
return undefined;
}
}
Value X_101799 = ({ Value t240246 = get(i_101712, NM(477), SITE(150953)); add(t240246, Value(({ double t240245 = (({ double t240244 = k_101794; (t240244 - G.FEET_4415); }) + 0.5); (t240245 * G.STEP10_4416); }))); }); Value P15_101800 = ({ const Value t240247 = self; ({ const Value t240248[] = {X_101799, out10_101713}; invoke(t240247, NM(178), SITE(150954), t240248, uint32_t(2)); }); }); double o_101801 = ({ Value t240251 = get(i_101712, NM(271), SITE(150955)); (num(t240251) * (lat2_101783 + ({ double t240250 = (({ double t240249 = j_101795; (t240249 - G.ROWS7_4417); }) + 0.5); (t240250 * G.APART4_4418); }))); });
if (less(Value(o_101801), add((less(get(i_101712, NM(271), SITE(150958)), Value(0.0), 0) ? get(P15_101800, NM(1784), SITE(150956)) : get(P15_101800, NM(1785), SITE(150957))), Value(0.4)), 0)) {
continue;
}
double d_101802 = ({ double t240257 = (num(({ Value t240254 = ({ Value t240253 = ({ Value t240252 = element(hs_101798, 0.0); add(t240252, element(hs_101798, 1.0)); }); add(t240253, element(hs_101798, 2.0)); }); add(t240254, element(hs_101798, 3.0)); })) / 4.0); (t240257 - num(({ const Value t240255 = self; ({ const Value t240256[] = {P15_101800, get(i_101712, NM(271), SITE(150959)), Value(o_101801), X_101799}; invoke(t240255, NM(1264), SITE(150960), t240256, uint32_t(4)); }); }))); });
if ((d_101802 > 0.0)) {
for (Walk t240258(l_101797); t240258.next();) { Value m4_101804 = t240258.now();
(void)({ const Value t240259 = feet4_101785; const Value t240260 = m4_101804; const Value t240261 = element(t240259, t240260); const double t240262 = (num(t240261) - (d_101802 + 0.04)); put(t240259, t240260, Value(t240262)); t240262; });
}
}
}
} }
} }
}
}
(void)({ const Value t240263 = made(SHAPE(2346), {get(q3_101779, NM(103), SITE(150961)), get(q3_101779, NM(493), SITE(150962)), get(q3_101779, NM(495), SITE(150963)), get(q3_101779, NM(91), SITE(150964)), get(i_101712, NM(271), SITE(150965)), Value(lat2_101783), feet4_101785, get(q3_101779, NM(1500), SITE(150966))}); set(i_101712, NM(1015), t240263, SITE(150967)); t240263; });
return undefined;
}
}
Value P05_101734 = ({ Value t240265; t240265 = ({ const Value t240266 = get(get(w_101720, NM(104), SITE(150968)), NM(3409), SITE(150969)); if (t240266.none()) goto L240264; element(t240266, get(get(i_101712, NM(806), SITE(150970)), NM(91), SITE(150971))); }); L240264: t240265; });
if (truthy(({ const Value t240268 = P05_101734; !truthy(t240268) ? t240268 : Value(({ Value t240267 = get(i_101712, NM(677), SITE(150972)); equal(t240267, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t240271 = ({ Obj* t240269 = object(2); copyInto(t240269, get(i_101712, NM(806), SITE(150973))); t240269->put(NM(493), ({ const Value t240270[] = {get(i_101712, NM(806), SITE(150974)), get(self, NM(3389), SITE(150975))}; call(P05_101734, undefined, t240270, uint32_t(2)); })); Value{t240269}; }); set(i_101712, NM(806), t240271, SITE(150976)); t240271; });
}
Value q2_101735 = get(i_101712, NM(806), SITE(150977)); Value hut8_101736 = ({ const Value t240278 = ({ const bool t240274 = (equal(get(i_101712, NM(83), SITE(150978)), TX(13921)) && !truthy(get(i_101712, NM(3506), SITE(150979)))); !t240274 ? Value(t240274) : ({ const Value t240272 = G.HUTS_4299; ({ const Value t240273[] = {get(q2_101735, NM(91), SITE(150980))}; invoke(t240272, NM(84), SITE(150981), t240273, uint32_t(1)); }); }); }); !truthy(t240278) ? t240278 : Value(!truthy(({ const bool t240277 = less(get(q2_101735, NM(493), SITE(150982)), Value(60.0), 0); !t240277 ? Value(t240277) : ({ const Value t240275 = get(out10_101713, NM(100), SITE(150983)); ({ const Value t240276[] = {Value(function(w17196, "", 1, {i_101712}, 2))}; invoke(t240275, NM(73), SITE(150984), t240276, uint32_t(1)); }); }); }))); }); Value H7_101737 = ({ const Value t240279 = get(self, NM(3389), SITE(150985)); ({ const Value t240280[] = {get(q2_101735, NM(103), SITE(150986)), get(q2_101735, NM(493), SITE(150987))}; invoke(t240279, NM(81), SITE(150988), t240280, uint32_t(2)); }); }); Value ground8_101738 = (less(get(q2_101735, NM(493), SITE(150991)), Value(53.0), 0) ? ({ const Value t240281 = w_101720; ({ const Value t240282[] = {get(q2_101735, NM(103), SITE(150989))}; invoke(t240281, NM(42), SITE(150990), t240282, uint32_t(1)); }); }) : H7_101737);
(void)({ const Value t240286 = ({ const bool t240285 = equal(get(i_101712, NM(83), SITE(150992)), TX(13921)); t240285 ? Value(t240285) : ({ const Value t240283 = G.LEVEL6_4713; ({ const Value t240284[] = {get(q2_101735, NM(478), SITE(150993))}; invoke(t240283, NM(84), SITE(150994), t240284, uint32_t(1)); }); }); }); set(i_101712, NM(212), t240286, SITE(150995)); t240286; });
Value Q6_101739 = (truthy(({ const Value t240288 = get(i_101712, NM(212), SITE(150996)); !truthy(t240288) ? t240288 : Value(less(get(q2_101735, NM(493), SITE(150997)), Value(53.0), 0)); })) ? ({ Obj* t240287 = object(2); copyInto(t240287, q2_101735); t240287->put(NM(493), Value(53.0)); Value{t240287}; }) : q2_101735); bool sight_101740 = equal(get(i_101712, NM(83), SITE(150998)), TX(4497)); double m3_101741 = Jmax((sight_101740 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_101735, NM(493), SITE(150999)))) * 1.25));
(void)({ const Value t240305 = ({ Value t240304 = made(SHAPE(2347), {get(q2_101735, NM(103), SITE(151000)), get(Q6_101739, NM(493), SITE(151001)), (truthy(({ Value t240292; t240292 = ({ const Value t240293 = get(get(get(get(self, NM(268), SITE(151004)), NM(4), SITE(151005)), NM(104), SITE(151006)), NM(1548), SITE(151007)); if (t240293.none()) goto L240291; ({ const Value t240294[] = {get(q2_101735, NM(478), SITE(151008))}; invoke(t240293, NM(84), SITE(151009), t240294, uint32_t(1)); }); }); L240291: t240292; })) ? ({ const Value t240289 = w_101720; ({ const Value t240290[] = {get(q2_101735, NM(103), SITE(151002))}; invoke(t240289, NM(42), SITE(151003), t240290, uint32_t(1)); }); }) : ground8_101738), Value(m3_101741), Value((sight_101740 ? ({ double t240295 = G.SHARP4_4685; (t240295 / Jmax(200.0, num(get(q2_101735, NM(493), SITE(151010))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t240296 = G.ALONG_4709; ({ const Value t240297[] = {get(q2_101735, NM(478), SITE(151011))}; invoke(t240296, NM(84), SITE(151012), t240297, uint32_t(1)); }); }))), Value((truthy(({ const Value t240298 = G.ALONG_4709; ({ const Value t240299[] = {get(q2_101735, NM(478), SITE(151013))}; invoke(t240298, NM(84), SITE(151014), t240299, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t240303 = hut8_101736; truthy(t240303) ? t240303 : Value(((sight_101740 && !truthy(({ const Value t240300 = G.ALONG_4709; ({ const Value t240301[] = {get(q2_101735, NM(478), SITE(151015))}; invoke(t240300, NM(84), SITE(151016), t240301, uint32_t(1)); }); }))) && !truthy(get(({ const Value t240302[] = {get(q2_101735, NM(478), SITE(151017))}; call(G.hintOf_4538, undefined, t240302, uint32_t(1)); }), NM(212), SITE(151018))))); })}); f17179(t240304, Value(function(w17197, "", 1, {i_101712, Value(sight_101740), q2_101735, ground8_101738, Q6_101739}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240305, SITE(151019)); t240305; });
if (!truthy(get(i_101712, NM(1820), SITE(151020)))) {
return undefined;
}
if (truthy(({ const Value t240309 = ({ const Value t240308 = ({ const bool t240306 = sight_101740; t240306 ? Value(t240306) : hut8_101736; }); !truthy(t240308) ? t240308 : ({ const Value t240307 = get(get(i_101712, NM(1820), SITE(151021)), NM(1883), SITE(151022)); truthy(t240307) ? t240307 : get(i_101712, NM(655), SITE(151023)); }); }); !truthy(t240309) ? t240309 : f4721(i_101712, (truthy(hut8_101736) ? get(q2_101735, NM(91), SITE(151024)) : get(q2_101735, NM(478), SITE(151025))), undefined); }))) {
{
Value lake4_101807 = (less(get(q2_101735, NM(493), SITE(151029)), Value(53.0), 3) ? ({ const Value t240310 = self; ({ const Value t240311[] = {get(q2_101735, NM(103), SITE(151026)), get(q2_101735, NM(493), SITE(151027)), H7_101737}; invoke(t240310, NM(1592), SITE(151028), t240311, uint32_t(3)); }); }) : null); bool wet7_101808 = !equal(lake4_101807, null); Value isle_101809 = ({ const bool t240313 = (wet7_101808 && sight_101740); !t240313 ? Value(t240313) : get(({ const Value t240312[] = {get(q2_101735, NM(478), SITE(151030))}; call(G.hintOf_4538, undefined, t240312, uint32_t(1)); }), NM(1888), SITE(151031)); });
if ((wet7_101808 && less(get(i_101712, NM(271), SITE(151032)), Value(0.0), 1))) {
{
(void)({ const Value t240314 = get(i_101712, NM(1820), SITE(151033)); invoke(t240314, NM(735), SITE(151034), nullptr, uint32_t(0)); });
(void)({ const Value t240315 = null; set(i_101712, NM(1820), t240315, SITE(151035)); t240315; });
(void)({ const bool t240316 = true; set(i_101712, NM(1890), Value(t240316), SITE(151036)); t240316; });
return undefined;
}
}
(void)({ const Value t240318 = i_101712; Value t240317 = get(t240318, NM(1136), SITE(151037)); if (!truthy(t240317)) { t240317 = ({ Value t240321 = ({ const Value t240319 = self; ({ const Value t240320[] = {get(i_101712, NM(477), SITE(151039)), out10_101713}; invoke(t240319, NM(178), SITE(151040), t240320, uint32_t(2)); }); }); Value t240322 = (truthy(hut8_101736) ? get(q2_101735, NM(91), SITE(151041)) : get(q2_101735, NM(478), SITE(151042))); f4726(self, i_101712, out10_101713, t240321, t240322, (truthy(isle_101809) ? add(lake4_101807, Value(0.7)) : (wet7_101808 ? H7_101737 : ({ 0.0; undefined; })))); }); set(t240318, NM(1136), t240317, SITE(151038)); } t240317; });
(void)({ const Value t240323 = isle_101809; set(get(i_101712, NM(1136), SITE(151043)), NM(1888), t240323, SITE(151044)); t240323; });
(void)f4766(self, i_101712, out10_101713, get(i_101712, NM(1136), SITE(151045)));
return undefined;
}
}
Value c2_101742 = get(i_101712, NM(1820), SITE(151046)); Value p_101743 = ({ const Value t240324 = self; ({ const Value t240325[] = {get(i_101712, NM(477), SITE(151047)), out10_101713}; invoke(t240324, NM(178), SITE(151048), t240325, uint32_t(2)); }); }); double half6_101744 = ({ double t240326 = (-num(get(c2_101742, NM(321), SITE(151049)))); Jmax(t240326, num(get(c2_101742, NM(322), SITE(151050)))); });
if (truthy(({ const Value t240332 = ({ const bool t240330 = ({ Value t240327 = get(i_101712, NM(677), SITE(151051)); equal(t240327, ({ 0.0; undefined; })); }); !t240330 ? Value(t240330) : ({ const Value t240328 = G.ONWALL_4712; ({ const Value t240329[] = {get(q2_101735, NM(91), SITE(151052))}; invoke(t240328, NM(84), SITE(151053), t240329, uint32_t(1)); }); }); }); !truthy(t240332) ? t240332 : ({ const Value t240331[] = {w_101720, get(i_101712, NM(477), SITE(151054)), get(out10_101713, NM(100), SITE(151055)), get(i_101712, NM(271), SITE(151056))}; call(G.deckOn_1809, undefined, t240331, uint32_t(4)); }); }))) {
{
(void)({ const double t240335 = ({ Value t240334 = get(i_101712, NM(271), SITE(151057)); (num(t240334) * num(add(add(({ Value t240333 = (less(get(i_101712, NM(271), SITE(151060)), Value(0.0), 0) ? get(p_101743, NM(1784), SITE(151058)) : get(p_101743, NM(1788), SITE(151059))); add(t240333, get(G.WALL_1802, NM(442), SITE(151061))); }), Value(0.35)), Value(half6_101744)))); }); set(i_101712, NM(677), Value(t240335), SITE(151062)); t240335; });
(void)({ const Value t240336 = get(p_101743, NM(542), SITE(151063)); set(i_101712, NM(191), t240336, SITE(151064)); t240336; });
}
}
if (({ Value t240337 = get(i_101712, NM(677), SITE(151065)); equal(t240337, ({ 0.0; undefined; })); })) {
{
Value street9_101810 = ({ const bool t240340 = less(get(q2_101735, NM(493), SITE(151066)), Value(60.0), 0); !t240340 ? Value(t240340) : ({ const Value t240338 = get(out10_101713, NM(100), SITE(151067)); ({ const Value t240339[] = {Value(function(w17198, "", 1, {i_101712}, 2))}; invoke(t240338, NM(73), SITE(151068), t240339, uint32_t(1)); }); }); }); Value z0_101811 = (less(get(i_101712, NM(271), SITE(151070)), Value(0.0), 0) ? add(Value(30.0), get(p_101743, NM(1784), SITE(151069))) : Value(35.6)); double off3_101812 = ({ double t240341 = Jmax(2.0, (num(get(q2_101735, NM(493), SITE(151071))) - num(z0_101811))); (t240341 * (truthy(street9_101810) ? 0.42 : 1.0)); });
Value lat2_101813 = (less(get(i_101712, NM(271), SITE(151074)), Value(0.0), 0) ? Value(((-num(get(p_101743, NM(1784), SITE(151072)))) - off3_101812)) : add(get(p_101743, NM(1785), SITE(151073)), Value(off3_101812)));
Value edge7_101814 = (less(get(i_101712, NM(271), SITE(151077)), Value(0.0), 0) ? get(p_101743, NM(1784), SITE(151075)) : get(p_101743, NM(1785), SITE(151076))); bool wet7_101815 = (!equal(({ const Value t240342 = self; ({ const Value t240343[] = {get(q2_101735, NM(103), SITE(151078)), get(q2_101735, NM(493), SITE(151079)), H7_101737}; invoke(t240342, NM(1592), SITE(151080), t240343, uint32_t(3)); }); }), null) && less(get(q2_101735, NM(493), SITE(151081)), Value(53.0), 3)); Value need3_101816 = ({ Value t240347 = add(edge7_101814, (truthy(get(i_101712, NM(3506), SITE(151087))) ? add(get(G.BAY_1969, NM(62), SITE(151082)), Value(0.7)) : Value((truthy(({ const bool t240346 = !sight_101740; !t240346 ? Value(t240346) : ({ const Value t240344 = get(self, NM(271), SITE(151083)); ({ const Value t240345[] = {get(i_101712, NM(477), SITE(151084)), get(i_101712, NM(271), SITE(151085))}; invoke(t240344, NM(763), SITE(151086), t240345, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t240347, Value(Jmin(Jmax(num((less(get(i_101712, NM(271), SITE(151090)), Value(0.0), 0) ? get(c2_101742, NM(322), SITE(151088)) : Value((-num(get(c2_101742, NM(321), SITE(151089))))))), Jmin(half6_101744, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_101813))), need3_101816, 0)) {
(void)(lat2_101813 = Value((num(get(i_101712, NM(271), SITE(151091))) * num(need3_101816))));
}
if ((wet7_101815 && less(get(i_101712, NM(271), SITE(151092)), Value(0.0), 1))) {
{
(void)({ const Value t240348 = get(i_101712, NM(1820), SITE(151093)); invoke(t240348, NM(735), SITE(151094), nullptr, uint32_t(0)); });
(void)({ const Value t240349 = null; set(i_101712, NM(1820), t240349, SITE(151095)); t240349; });
(void)({ const bool t240350 = true; set(i_101712, NM(1890), Value(t240350), SITE(151096)); t240350; });
return undefined;
}
}
Value z_101817 = ({ const Value t240351 = self; ({ const Value t240352[] = {p_101743, lat2_101813}; invoke(t240351, NM(1807), SITE(151097), t240352, uint32_t(2)); }); }); Value h4_101818 = ({ const Value t240353 = self; ({ const Value t240354[] = {p_101743, get(i_101712, NM(271), SITE(151098)), Value(std::fabs(num(lat2_101813))), get(i_101712, NM(477), SITE(151099))}; invoke(t240353, NM(1264), SITE(151100), t240354, uint32_t(4)); }); });
if ((less(get(i_101712, NM(271), SITE(151101)), Value(0.0), 0) && less(h4_101818, Value((num(get(p_101743, NM(542), SITE(151102))) - 200.0)), 0))) {
{
(void)({ const Value t240355 = get(i_101712, NM(1820), SITE(151103)); invoke(t240355, NM(735), SITE(151104), nullptr, uint32_t(0)); });
(void)({ const Value t240356 = null; set(i_101712, NM(1820), t240356, SITE(151105)); t240356; });
(void)({ const bool t240357 = true; set(i_101712, NM(1890), Value(t240357), SITE(151106)); t240357; });
return undefined;
}
}
(void)({ const Value t240358 = lat2_101813; set(i_101712, NM(677), t240358, SITE(151107)); t240358; });
Value W9_101819 = (less(get(i_101712, NM(271), SITE(151110)), Value(0.0), 0) ? ({ const Value t240359 = self; ({ const Value t240360[] = {get(i_101712, NM(477), SITE(151108)), z_101817, h4_101818}; invoke(t240359, NM(1592), SITE(151109), t240360, uint32_t(3)); }); }) : null);
(void)({ const Value t240362 = (wet7_101815 ? H7_101737 : Value(Jmax(num(h4_101818), num(({ const Value t240361 = W9_101819; !t240361.none() ? t240361 : Value((-1000000000.0)); }))))); set(i_101712, NM(191), t240362, SITE(151111)); t240362; });
(void)({ const bool t240363 = (wet7_101815 || !equal(W9_101819, null)); set(i_101712, NM(1552), Value(t240363), SITE(151112)); t240363; });
if (equal(get(q2_101735, NM(91), SITE(151113)), TX(2011))) {
{
(void)({ const double t240364 = 0.0; set(i_101712, NM(258), Value(t240364), SITE(151114)); t240364; });
for (Walk t240365(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t240365.next();) { Value u_101821 = t240365.now();
(void)({ const double t240371 = ({ Value t240370 = get(i_101712, NM(258), SITE(151115)); Jmin(num(t240370), (({ Value t240369 = ({ const Value t240366 = self; ({ const Value t240367[] = {p_101743, get(i_101712, NM(271), SITE(151116)), Value(({ Value t240368 = add(edge7_101814, Value(0.1)); Jmax(num(t240368), std::fabs(num(add(lat2_101813, u_101821)))); })), get(i_101712, NM(477), SITE(151117))}; invoke(t240366, NM(1264), SITE(151118), t240367, uint32_t(4)); }); }); (num(t240369) - num(get(i_101712, NM(191), SITE(151119)))); }) - 0.2)); }); set(i_101712, NM(258), Value(t240371), SITE(151120)); t240371; });
}
}
} else {
if (((!wet7_101815 && equal(W9_101819, null)) && (({ Value t240372 = get(c2_101742, NM(322), SITE(151121)); (num(t240372) - num(get(c2_101742, NM(321), SITE(151122)))); }) > 6.0))) {
{
Value low9_101822 = get(i_101712, NM(191), SITE(151123)); Value high4_101823 = get(i_101712, NM(191), SITE(151124));
for (Walk t240373(listed({Value((num(get(c2_101742, NM(321), SITE(151125))) * 0.9)), Value((num(get(c2_101742, NM(321), SITE(151126))) * 0.5)), Value((num(get(c2_101742, NM(322), SITE(151127))) * 0.5)), Value((num(get(c2_101742, NM(322), SITE(151128))) * 0.9))})); t240373.next();) { Value u_101824 = t240373.now();
{
Value o_101825 = add(lat2_101813, u_101824);
if (({ double t240374 = (num(o_101825) * num(get(i_101712, NM(271), SITE(151129)))); less(Value(t240374), add(edge7_101814, Value(1.0)), 0); })) {
continue;
}
Value h5_101826 = ({ const Value t240375 = self; ({ const Value t240376[] = {p_101743, get(i_101712, NM(271), SITE(151130)), Value(std::fabs(num(o_101825))), get(i_101712, NM(477), SITE(151131))}; invoke(t240375, NM(1264), SITE(151132), t240376, uint32_t(4)); }); });
(void)(low9_101822 = Value(Jmin(num(low9_101822), num(h5_101826))));
(void)(high4_101823 = Value(Jmax(num(high4_101823), num(h5_101826))));
}
}
if (((((sight_101740 && !equal(get(q2_101735, NM(478), SITE(151133)), TX(13923))) && (half6_101744 < 45.0)) && (({ Value t240377 = high4_101823; (num(t240377) - num(low9_101822)); }) > 0.7)) && (({ Value t240378 = high4_101823; (num(t240378) - num(low9_101822)); }) < 7.0))) {
{
(void)({ const double t240379 = (num(high4_101823) - 0.3); set(i_101712, NM(191), Value(t240379), SITE(151134)); t240379; });
(void)({ const Value t240380 = low9_101822; set(i_101712, NM(969), t240380, SITE(151135)); t240380; });
}
} else {
(void)({ const double t240381 = 1.0; set(i_101712, NM(3510), Value(t240381), SITE(151136)); t240381; });
}
}
} else {
if (((!wet7_101815 && equal(W9_101819, null)) && (({ Value t240382 = get(c2_101742, NM(322), SITE(151137)); (num(t240382) - num(get(c2_101742, NM(321), SITE(151138)))); }) > 1.6))) {
(void)({ const double t240383 = 1.0; set(i_101712, NM(3510), Value(t240383), SITE(151139)); t240383; });
}
}
}
if (truthy(({ const Value t240385 = ({ const Value t240384 = get(i_101712, NM(3510), SITE(151140)); !truthy(t240384) ? t240384 : Value(!sight_101740); }); !truthy(t240385) ? t240385 : Value(!equal(get(q2_101735, NM(91), SITE(151141)), TX(2011))); }))) {
{ Value u_101827 = get(c2_101742, NM(321), SITE(151142)); Value was_101828 = null;
for (; ({ Value t240387 = u_101827; less(t240387, get(c2_101742, NM(322), SITE(151143)), 2); }); (void)(u_101827 = add(u_101827, Value(2.0)))) {
{
Value o_101829 = ({ Value t240388 = lat2_101813; add(t240388, u_101827); });
if (({ double t240389 = (num(o_101829) * num(get(i_101712, NM(271), SITE(151144)))); less(Value(t240389), add(edge7_101814, Value(1.0)), 0); })) {
continue;
}
Value h5_101830 = ({ const Value t240390 = self; ({ const Value t240391[] = {p_101743, get(i_101712, NM(271), SITE(151145)), Value(std::fabs(num(o_101829))), get(i_101712, NM(477), SITE(151146))}; invoke(t240390, NM(1264), SITE(151147), t240391, uint32_t(4)); }); });
if ((!equal(was_101828, null) && (std::fabs((num(h5_101830) - num(was_101828))) > 2.0))) {
{
(void)({ const Value t240392 = get(i_101712, NM(1820), SITE(151148)); invoke(t240392, NM(735), SITE(151149), nullptr, uint32_t(0)); });
(void)({ const Value t240393 = null; set(i_101712, NM(1820), t240393, SITE(151150)); t240393; });
(void)({ const bool t240394 = true; set(i_101712, NM(1890), Value(t240394), SITE(151151)); t240394; });
return undefined;
}
}
(void)(was_101828 = h5_101830);
}
} }
}
}
}
if (truthy(({ const Value t240400 = ({ const Value t240395 = G.ALONG_4709; ({ const Value t240396[] = {get(q2_101735, NM(478), SITE(151152))}; invoke(t240395, NM(84), SITE(151153), t240396, uint32_t(1)); }); }); truthy(t240400) ? t240400 : Value((sight_101740 && ({ Value t240399 = (less(get(i_101712, NM(271), SITE(151157)), Value(0.0), 0) ? get(c2_101742, NM(322), SITE(151154)) : Value(({ double t240397 = (-num(get(c2_101742, NM(321), SITE(151155)))); Jmax(t240397, num(get(c2_101742, NM(322), SITE(151156)))); }))); less(t240399, Value((({ double t240398 = std::fabs(num(get(i_101712, NM(677), SITE(151158)))); (t240398 - num((less(get(i_101712, NM(271), SITE(151161)), Value(0.0), 0) ? get(p_101743, NM(1784), SITE(151159)) : get(p_101743, NM(1785), SITE(151160))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t240403 = ({ const Value t240401 = G.ALONG_4709; ({ const Value t240402[] = {get(q2_101735, NM(478), SITE(151162))}; invoke(t240401, NM(84), SITE(151163), t240402, uint32_t(1)); }); }); truthy(t240403) ? t240403 : get(i_101712, NM(1552), SITE(151164)); }))) {
(void)({ const Value t240404 = self; ({ const Value t240405[] = {i_101712, out10_101713}; invoke(t240404, NM(642), SITE(151165), t240405, uint32_t(2)); }); });
} else {
(void)({ const Value t240406 = self; ({ const Value t240407[] = {i_101712, out10_101713, ground8_101738}; invoke(t240406, NM(432), SITE(151166), t240407, uint32_t(3)); }); });
}
(void)({ const bool t240408 = true; set(i_101712, NM(282), Value(t240408), SITE(151167)); t240408; });
(void)({ const Value t240409 = ({ 0.0; undefined; }); set(i_101712, NM(969), t240409, SITE(151168)); t240409; });
}
} else {
if (truthy(get(i_101712, NM(3510), SITE(151169)))) {
(void)({ const Value t240410 = self; ({ const Value t240411[] = {i_101712, out10_101713, p_101743, ground8_101738, Value((less(get(i_101712, NM(271), SITE(151170)), Value(0.0), 1) && !truthy(get(get(i_101712, NM(1820), SITE(151171)), NM(39), SITE(151172)))))}; invoke(t240410, NM(3510), SITE(151173), t240411, uint32_t(5)); }); });
} else {
(void)({ const Value t240412 = self; ({ const Value t240413[] = {i_101712, out10_101713, p_101743, get(i_101712, NM(677), SITE(151174)), Value(({ Value t240415 = get(i_101712, NM(191), SITE(151175)); (num(t240415) - (truthy(({ const bool t240414 = sight_101740; !t240414 ? Value(t240414) : get(i_101712, NM(212), SITE(151176)); })) ? 0.25 : 0.0)); })), Value((less(get(i_101712, NM(271), SITE(151177)), Value(0.0), 1) && !truthy(get(get(i_101712, NM(1820), SITE(151178)), NM(39), SITE(151179))))), get(i_101712, NM(258), SITE(151180))}; invoke(t240412, NM(875), SITE(151181), t240413, uint32_t(7)); }); });
}
}
if (({ Value t240416 = get(i_101712, NM(969), SITE(151182)); !equal(t240416, ({ 0.0; undefined; })); })) {
(void)({ const Value t240417 = self; ({ const Value t240418[] = {i_101712, out10_101713}; invoke(t240417, NM(3511), SITE(151183), t240418, uint32_t(2)); }); });
}
if (truthy(({ Value t240420; t240420 = ({ const Value t240422 = ({ const Value t240421 = get(i_101712, NM(1820), SITE(151184)); if (t240421.none()) goto L240419; get(t240421, NM(1821), SITE(151185)); }); if (t240422.none()) goto L240419; lengthOf(t240422, SITE(151186)); }); L240419: t240420; }))) {
{
Value c3_101831 = get(i_101712, NM(1820), SITE(151187)); bool flip4_101832 = (less(get(i_101712, NM(271), SITE(151188)), Value(0.0), 1) && !truthy(get(c3_101831, NM(39), SITE(151189)))); Value r0_101833 = ({ const Value t240423[] = {p_101743, get(i_101712, NM(677), SITE(151190))}; call(G.square_4149, undefined, t240423, uint32_t(2)); }); Value l0_101834 = ({ const Value t240424[] = {p_101743, get(i_101712, NM(677), SITE(151191))}; call(G.bow2_4151, undefined, t240424, uint32_t(2)); });
(void)({ const Value t240426 = ({ const Value t240425[] = {get(c3_101831, NM(1821), SITE(151192)), Value(function(w17199, "", 2, {i_101712, out10_101713, Value(flip4_101832), c3_101831, r0_101833, l0_101834, self}, 2))}; call(G.vents2_4304, undefined, t240425, uint32_t(2)); }); set(i_101712, NM(1821), t240426, SITE(151193)); t240426; });
}
}
if (!sight_101740) {
(void)({ const bool t240427 = true; set(i_101712, NM(2334), Value(t240427), SITE(151194)); t240427; });
}
}
 catch (Thrown& t240071) { (void)t240071; Value e_101839 = t240071.v;
(void)({ const bool t240428 = !truthy(get(i_101712, NM(302), SITE(151195))); set(i_101712, NM(1890), Value(t240428), SITE(151196)); t240428; });
if (!truthy(get(self, NM(2236), SITE(151197)))) {
(void)({ const Value t240429 = construct(global(NM(306), SITE(151198)), nullptr, uint32_t(0)); set(self, NM(2236), t240429, SITE(151199)); t240429; });
}
Value n3_101840 = ({ const Value t240437 = ({ const Value t240436 = ({ Value t240431; t240431 = ({ const Value t240432 = get(i_101712, NM(806), SITE(151200)); if (t240432.none()) goto L240430; get(t240432, NM(478), SITE(151201)); }); L240430: t240431; }); truthy(t240436) ? t240436 : ({ Value t240434; t240434 = ({ const Value t240435 = get(i_101712, NM(806), SITE(151202)); if (t240435.none()) goto L240433; get(t240435, NM(91), SITE(151203)); }); L240433: t240434; }); }); truthy(t240437) ? t240437 : get(i_101712, NM(83), SITE(151204)); });
if (!truthy(({ const Value t240438 = get(self, NM(2236), SITE(151205)); ({ const Value t240439[] = {n3_101840}; invoke(t240438, NM(84), SITE(151206), t240439, uint32_t(1)); }); }))) {
{
(void)({ const Value t240440 = get(self, NM(2236), SITE(151207)); ({ const Value t240441[] = {n3_101840}; invoke(t240440, NM(307), SITE(151208), t240441, uint32_t(1)); }); });
(void)({ const Value t240442 = global(NM(2498), SITE(151209)); ({ const Value t240443[] = {TX(13924), n3_101840, get(e_101839, NM(2817), SITE(151210))}; invoke(t240442, NM(32), SITE(151211), t240443, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// great2 143183
Value w17252(const Call& c) { (void)c;     Value e_102281 = c[0]; 
return Value((equal(get(e_102281, NM(83), SITE(152095)), TX(1797)) || equal(get(e_102281, NM(83), SITE(152096)), TX(1801))));
}
// reset 143314
Value w17261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t241431 = 0.0; set(self, NM(2853), Value(t241431), SITE(152295)); t241431; });
(void)({ const Value t241432 = null; set(self, NM(1750), t241432, SITE(152296)); t241432; });
(void)({ const Value t241433 = null; set(self, NM(3524), t241433, SITE(152297)); t241433; });
(void)({ const Value t241434 = listed({null, null}); set(self, NM(152), t241434, SITE(152298)); t241434; });
(void)({ const double t241435 = 1.0; set(self, NM(174), Value(t241435), SITE(152299)); t241435; });
(void)({ const double t241436 = 0.0; set(self, NM(1236), Value(t241436), SITE(152300)); t241436; });
(void)({ const bool t241437 = true; set(self, NM(1390), Value(t241437), SITE(152301)); t241437; });
(void)({ const double t241438 = 0.0; set(self, NM(2967), Value(t241438), SITE(152302)); t241438; });
return undefined;
}
// sub2 145065
Value w17338(const Call& c) { (void)c;     Value a2_102653 = c[0]; Value b_102654 = c[1]; 
return ({ const Value t242261 = a2_102653; ({ const Value t242262[] = {Value(function(w17339, "", 2, {b_102654}, 2))}; invoke(t242261, NM(16), SITE(153035), t242262, uint32_t(1)); }); });
}
// function 146322
Value w17519(const Call& c) { (void)c;     Value e_103367 = c[0]; 
return Value(equal(({ Value t243859; t243859 = ({ const Value t243861 = ({ const Value t243860 = e_103367; if (t243860.none()) goto L243858; get(t243860, NM(302), SITE(154436)); }); if (t243861.none()) goto L243858; get(t243861, NM(83), SITE(154437)); }); L243858: t243859; }), TX(13615)));
}
// lowest 149971
Value w17815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105223 = c[0]; Value box11_105224 = c[1]; Value k_105225 = c[2]; Value q2_105226 = c[3]; 
Value D11_105227 = ({ const Value t248802[] = {i_105223, get(element(G.ENDS_940, i_105223), NM(1573), SITE(158711))}; call(G.chief_236, undefined, t248802, uint32_t(2)); }); Value f3_105228 = ({ const Value t248803 = get(q2_105226, NM(175), SITE(158712)); truthy(t248803) ? t248803 : Value(function(w17816, "", 0, {}, 2)); }); Value m3_105229 = ({ const Value t248804[] = {i_105223, box11_105224, k_105225}; call(G.aside5_4967, undefined, t248804, uint32_t(3)); });
double y_105230 = (-INFINITY);
for (Walk t248805(({ Arr* t248807 = array(2); t248807->push(listed({get(D11_105227, NM(7), SITE(158713)), get(D11_105227, NM(8), SITE(158714)), get(D11_105227, NM(61), SITE(158715))})); spread(t248807, ({ const Value t248808[] = {i_105223}; call(G.large_227, undefined, t248808, uint32_t(1)); })); Value{t248807}; })); t248805.next();) { const Value t248806 = listOf(t248805.now()); Value cx_105231 = element(t248806, 0.0); Value cy_105232 = element(t248806, 1.0); Value r4_105233 = element(t248806, 2.0);
(void)(y_105230 = ({ double t248814 = y_105230; Jmax(t248814, ({ double t248813 = ((num(r4_105233) - num(cy_105232)) * num(k_105225)); (t248813 - ({ Value t248812 = get(box11_105224, NM(140), SITE(158716)); (num(t248812) * num(({ const Value t248809[] = {Value((0.5 + ({ double t248810 = (((num(cx_105231) - num(r4_105233)) - num(m3_105229)) * num(k_105225)); (t248810 / num(get(box11_105224, NM(4), SITE(158717)))); }))), Value((0.5 + ({ double t248811 = ((num(add(cx_105231, r4_105233)) - num(m3_105229)) * num(k_105225)); (t248811 / num(get(box11_105224, NM(4), SITE(158718)))); })))}; call(f3_105228, undefined, t248809, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_105226, NM(461), SITE(158719)))) {
for (Walk t248815(({ const Value t248817[] = {i_105223, get(element(G.ENDS_940, i_105223), NM(1573), SITE(158720))}; call(G.small_231, undefined, t248817, uint32_t(2)); })); t248815.next();) { const Value t248816 = listOf(t248815.now()); Value a2_105234 = element(t248816, 0.0); Value b_105235 = element(t248816, 1.0); Value low9_105236 = element(t248816, 2.0);
(void)(y_105230 = ({ double t248823 = y_105230; Jmax(t248823, ({ double t248822 = ((-num(low9_105236)) * num(k_105225)); (t248822 - ({ Value t248821 = get(box11_105224, NM(140), SITE(158721)); (num(t248821) * num(({ const Value t248818[] = {Value((0.5 + ({ double t248819 = ((num(a2_105234) - num(m3_105229)) * num(k_105225)); (t248819 / num(get(box11_105224, NM(4), SITE(158722)))); }))), Value((0.5 + ({ double t248820 = ((num(b_105235) - num(m3_105229)) * num(k_105225)); (t248820 / num(get(box11_105224, NM(4), SITE(158723)))); })))}; call(f3_105228, undefined, t248818, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_105230);
}
// bead 150637
Value w17860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_105640 = c[0]; Value p_105641 = c[1]; Value k_105642 = c[2]; const Value t249849 = listOf(c[3]); Value low9_105643 = element(t249849, 0.0); Value sky3_105644 = element(t249849, 1.0); 
double x02_105645 = 99.0; double x12_105646 = (-99.0); double y02_105647 = 99.0; double y12_105648 = (-99.0);
for (Walk t249850(get(p_105641, NM(192), SITE(159669))); t249850.next();) { const Value t249851 = listOf(t249850.now()); Value a2_105653 = element(t249851, 0.0); Value b_105654 = element(t249851, 1.0);
{
(void)(x02_105645 = Jmin(x02_105645, num(a2_105653)));
(void)(x12_105646 = Jmax(x12_105646, num(a2_105653)));
(void)(y02_105647 = Jmin(y02_105647, num(b_105654)));
}
}
{ double a2_105655 = x02_105645;
for (; ({ double t249853 = a2_105655; (t249853 <= x12_105646); }); (void)(a2_105655 = (a2_105655 + 3.0))) {
(void)(y12_105648 = ({ double t249856 = y12_105648; Jmax(t249856, num(({ const Value t249854 = p_105641; ({ const Value t249855[] = {Value(a2_105655), Value(1.0)}; invoke(t249854, NM(159), SITE(159670), t249855, uint32_t(2)); }); }))); }));
} }
(void)(y12_105648 = ({ double t249857 = (y02_105647 + 1.0); Jmax(t249857, (y12_105648 + 1.0)); }));
Value c2_105649 = ({ const Value t249858 = global(NM(5), SITE(159671)); ({ const Value t249859[] = {TX(19)}; invoke(t249858, NM(41), SITE(159672), t249859, uint32_t(1)); }); }); double w_105650 = ({ double t249860 = x12_105646; (t249860 - x02_105645); }); double h4_105651 = ({ double t249861 = y12_105648; (t249861 - y02_105647); });
(void)({ const double t249862 = Jmax(1.0, std::ceil((w_105650 * num(k_105642)))); set(c2_105649, NM(29), Value(t249862), SITE(159673)); t249862; });
(void)({ const double t249863 = Jmax(1.0, std::ceil((h4_105651 * num(k_105642)))); set(c2_105649, NM(42), Value(t249863), SITE(159674)); t249863; });
Value x_105652 = ({ const Value t249864 = c2_105649; ({ const Value t249865[] = {TX(20)}; invoke(t249864, NM(43), SITE(159675), t249865, uint32_t(1)); }); });
(void)({ const Value t249866 = x_105652; ({ const Value t249867[] = {Value((num(get(c2_105649, NM(29), SITE(159676))) / w_105650)), Value((num(get(c2_105649, NM(42), SITE(159677))) / h4_105651))}; invoke(t249866, NM(188), SITE(159678), t249867, uint32_t(2)); }); });
(void)({ const Value t249868 = x_105652; ({ const Value t249869[] = {Value((-x02_105645)), Value((-y02_105647))}; invoke(t249868, NM(187), SITE(159679), t249869, uint32_t(2)); }); });
(void)({ const Value t249871 = ({ const Value t249870[] = {low9_105643, Value(0.42)}; call(G.css7_4986, undefined, t249870, uint32_t(2)); }); set(x_105652, NM(27), t249871, SITE(159680)); t249871; });
(void)({ const Value t249872 = x_105652; ({ const Value t249873[] = {element(P15_105640, 0.0)}; invoke(t249872, NM(204), SITE(159681), t249873, uint32_t(1)); }); });
(void)({ const Value t249875 = ({ const Value t249874[] = {sky3_105644, Value(0.85)}; call(G.css7_4986, undefined, t249874, uint32_t(2)); }); set(x_105652, NM(27), t249875, SITE(159682)); t249875; });
(void)({ const Value t249876 = x_105652; ({ const Value t249877[] = {element(P15_105640, 1.0)}; invoke(t249876, NM(204), SITE(159683), t249877, uint32_t(1)); }); });
return made(SHAPE(2444), {c2_105649, Value(x02_105645), Value(y02_105647), Value(w_105650), Value(h4_105651)});
}
// function 150668
Value w17862(const Call& c) { (void)c;   const Value l_105672 = c.fn->held_()[0];  const Value t250006 = listOf(c[0]); Value a2_105673 = element(t250006, 0.0); Value b_105674 = element(t250006, 1.0); Value i_105675 = c[1]; 
return (truthy(i_105675) ? ({ const Value t250007 = l_105672; ({ const Value t250008[] = {a2_105673, b_105674}; invoke(t250007, NM(276), SITE(159816), t250008, uint32_t(2)); }); }) : ({ const Value t250009 = l_105672; ({ const Value t250010[] = {a2_105673, b_105674}; invoke(t250009, NM(326), SITE(159817), t250010, uint32_t(2)); }); }));
}
// lensOf 150777
Value w17873(const Call& c) { Globals& G = *now_; (void)c;     Value i_105726 = c[0]; 
return ({ Value t250039; t250039 = ({ const Value t250040 = element(G.BIKES3_4996, i_105726); if (t250040.none()) goto L250038; get(t250040, NM(145), SITE(159838)); }); L250038: t250039; });
}
// Wreck 150933
Value w17874(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_5098;
}
// function 151039
Value w17887(const Call& c) { (void)c;     Value q2_105751 = c[0]; 
return Value(({ Value t250106 = get(q2_105751, NM(1236), SITE(159889)); less(t250106, get(q2_105751, NM(1083), SITE(159890)), 0); }));
}
// thumb 151362
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value o_105912 = c[0]; Value u_105913 = c[1]; 
(void)({ const Value t250344[] = {o_105912, Value(G.STAND2_5034), Value((-1.0)), Value((-3.0)), TX(1209), TX(2299)}; call(G.pose3_5050, undefined, t250344, uint32_t(6)); });
Value s2_105914 = ({ const Value t250345[] = {Value((num(u_105913) * 4.0))}; call(G.ease10_5017, undefined, t250345, uint32_t(1)); });
(void)({ const Value t250347 = ({ const Value t250346[] = {Value(0.05), Value(0.5), s2_105914}; call(G.mix12_5016, undefined, t250346, uint32_t(3)); }); put(o_105912, Value(11.0), t250347); t250347; });
(void)({ const Value t250349 = ({ const Value t250348[] = {Value((-0.62)), Value(0.04), s2_105914}; call(G.mix12_5016, undefined, t250348, uint32_t(3)); }); put(o_105912, Value(12.0), t250349); t250349; });
return undefined;
}
// walk3 151951
Value w17945(const Call& c) { (void)c;     Value x_106030 = c[0]; Value o_106031 = c[1]; 
return ({ Obj* t250696 = object(3); t250696->put(NM(1127), TX(501)); t250696->put(NM(7), x_106030); copyInto(t250696, o_106031); Value{t250696}; });
}
// one 153481
Value w18053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106807 = c[0]; Value v_106808 = c[1]; Value a2_106809 = c[2]; 
Value T6_106810 = get(self, NM(372), SITE(162448)); Value B14_106811 = get(a2_106809, NM(481), SITE(162449));
(void)({ const Value t253240 = (truthy(({ const Value t253239 = T6_106810; truthy(t253239) ? t253239 : get(self, NM(2769), SITE(162455)); })) ? ({ Obj* t253233 = object(3); copyInto(t253233, B14_106811); t253233->put(NM(49), ({ const Value t253234 = get(self, NM(2769), SITE(162450)); truthy(t253234) ? t253234 : get(B14_106811, NM(49), SITE(162451)); })); copyInto(t253233, (truthy(T6_106810) ? ({ const Value t253235 = global(NM(50), SITE(162452)); ({ const Value t253236[] = {({ const Value t253237 = listed({TX(530), TX(2688), TX(88), TX(14063), TX(208), TX(209)}); ({ const Value t253238[] = {Value(function(w18054, "", 1, {T6_106810, B14_106811}, 2))}; invoke(t253237, NM(16), SITE(162453), t253238, uint32_t(1)); }); })}; invoke(t253235, NM(1380), SITE(162454), t253236, uint32_t(1)); }); }) : Value(0.0))); Value{t253233}; }) : B14_106811); set(a2_106809, NM(256), t253240, SITE(162456)); t253240; });
Value X_106812 = ({ const Value t253241 = v_106808; ({ const Value t253242[] = {get(a2_106809, NM(7), SITE(162457))}; invoke(t253241, NM(477), SITE(162458), t253242, uint32_t(1)); }); }); Value k_106813 = get(v_106808, NM(152), SITE(162459)); double late3_106814 = ({ Value t253244 = get(a2_106809, NM(1236), SITE(162460)); (num(t253244) - num(({ const Value t253243 = get(a2_106809, NM(1069), SITE(162461)); truthy(t253243) ? t253243 : Value(0.0); }))); });
if (((less(X_106812, Value((-40.0)), 0) || less(X_106812, add(get(v_106808, NM(4), SITE(162462)), Value(40.0)), 1)) || (late3_106814 < 0.0))) {
return undefined;
}
if (truthy(get(a2_106809, NM(3732), SITE(162463)))) {
(void)({ const Value t253246 = ({ const Value t253245[] = {Value((late3_106814 / num(get(a2_106809, NM(3732), SITE(162464)))))}; call(G.clamp19_5015, undefined, t253245, uint32_t(1)); }); set(a2_106809, NM(375), t253246, SITE(162465)); t253246; });
}
if (truthy(({ const Value t253249 = ({ const Value t253248 = get(a2_106809, NM(1188), SITE(162466)); !truthy(t253248) ? t253248 : Value(({ Value t253247 = get(a2_106809, NM(1236), SITE(162467)); less(t253247, get(a2_106809, NM(1188), SITE(162468)), 0); })); }); !truthy(t253249) ? t253249 : Value(!truthy(get(a2_106809, NM(1963), SITE(162469)))); }))) {
return undefined;
}
(void)({ const Value t253250 = x_106807; invoke(t253250, NM(35), SITE(162470), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253252 = get(a2_106809, NM(1188), SITE(162471)); !truthy(t253252) ? t253252 : Value(({ Value t253251 = get(a2_106809, NM(1236), SITE(162472)); less(t253251, get(a2_106809, NM(1188), SITE(162473)), 0); })); }))) {
{
Value d_106816 = get(self, NM(1073), SITE(162474)); Value ox_106817 = ({ const Value t253253 = v_106808; ({ const Value t253254[] = {get(self, NM(321), SITE(162475))}; invoke(t253253, NM(477), SITE(162476), t253254, uint32_t(1)); }); });
(void)({ const Value t253255 = x_106807; invoke(t253255, NM(119), SITE(162477), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253256 = get(self, NM(1067), SITE(162478)); !truthy(t253256) ? t253256 : get(a2_106809, NM(1963), SITE(162479)); }))) {
{
(void)({ const Value t253257 = self; ({ const Value t253258[] = {x_106807, ox_106817, get(v_106808, NM(8), SITE(162480)), k_106813}; invoke(t253257, NM(360), SITE(162481), t253258, uint32_t(4)); }); });
if (({ Value t253259 = get(a2_106809, NM(1236), SITE(162482)); less(t253259, Value((num(get(a2_106809, NM(1188), SITE(162483))) * 0.7)), 1); })) {
(void)({ const Value t253260 = x_106807; ({ const Value t253261[] = {add(ox_106817, Value((num(element(d_106816, 0.0)) * num(k_106813)))), Value(({ Value t253262 = get(v_106808, NM(8), SITE(162484)); (num(t253262) - (num(add(element(d_106816, 2.0), Value(0.02))) * num(k_106813))); })), Value((({ Value t253263 = element(d_106816, 1.0); (num(t253263) - num(element(d_106816, 0.0))); }) * num(k_106813))), Value((num(element(d_106816, 2.0)) * num(k_106813)))}; invoke(t253260, NM(120), SITE(162485), t253261, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t253264 = x_106807; ({ const Value t253265[] = {add(ox_106817, Value((num(element(d_106816, 0.0)) * num(k_106813)))), Value(({ Value t253266 = get(v_106808, NM(8), SITE(162486)); (num(t253266) - (num(element(d_106816, 3.0)) * num(k_106813))); })), Value((({ Value t253267 = element(d_106816, 1.0); (num(t253267) - num(element(d_106816, 0.0))); }) * num(k_106813))), Value((({ Value t253269 = element(d_106816, 3.0); (num(t253269) - num((({ Value t253268 = get(a2_106809, NM(1236), SITE(162487)); less(t253268, Value((num(get(a2_106809, NM(1188), SITE(162488))) * 0.75)), 1); }) ? Value(0.0) : element(d_106816, 2.0)))); }) * num(k_106813)))}; invoke(t253264, NM(120), SITE(162489), t253265, uint32_t(4)); }); });
}
(void)({ const Value t253270 = x_106807; invoke(t253270, NM(121), SITE(162490), nullptr, uint32_t(0)); });
}
}
(void)f5360(x_106807, X_106812, get(v_106808, NM(8), SITE(162491)), k_106813, a2_106809);
(void)({ const Value t253271 = x_106807; invoke(t253271, NM(40), SITE(162492), nullptr, uint32_t(0)); });
return undefined;
}
// start 153903
Value w18080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106970 = c[0]; 
Value C7_106971 = get(self, NM(186), SITE(162953)); Value L5_106972 = ({ const Value t253822 = ({ const Value t253821 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(self, NM(767), t253821, SITE(162954)); t253821; }); set(self, NM(484), t253822, SITE(162955)); t253822; });
(void)({ const Value t253823 = self; invoke(t253823, NM(530), SITE(162956), nullptr, uint32_t(0)); });
(void)({ const Value t253825 = ({ const Value t253824 = L5_106972; set(self, NM(767), t253824, SITE(162957)); t253824; }); set(self, NM(484), t253825, SITE(162958)); t253825; });
(void)({ const Value t253826 = global(NM(50), SITE(162959)); ({ const Value t253827[] = {L5_106972, made(SHAPE(2477), {made(SHAPE(2478), {get(C7_106971, NM(140), SITE(162960)), Value(({ Value t253828 = get(C7_106971, NM(149), SITE(162961)); (num(t253828) - num(get(C7_106971, NM(148), SITE(162962)))); })), Value(0.0), get(C7_106971, NM(61), SITE(162963)), Value(({ double t253829 = (num(get(C7_106971, NM(85), SITE(162964))) / 2.0); (t253829 - num(get(C7_106971, NM(148), SITE(162965)))); })), Value(({ double t253830 = ((-num(get(C7_106971, NM(85), SITE(162966)))) / 2.0); (t253830 - num(get(C7_106971, NM(148), SITE(162967)))); }))}), get(C7_106971, NM(83), SITE(162968)), Value((num(get(C7_106971, NM(85), SITE(162969))) / 2.0)), Value((-0.4))})}; invoke(t253826, NM(55), SITE(162970), t253827, uint32_t(2)); }); });
(void)({ const Value t253831 = get(q2_106970, NM(83), SITE(162971)); set(self, NM(83), t253831, SITE(162972)); t253831; });
(void)({ const double t253832 = 0.0; set(self, NM(174), Value(t253832), SITE(162973)); t253832; });
(void)({ const Value t253834 = ({ Obj* t253833 = object(4); t253833->put(NM(12), Value(1000000000.0)); t253833->put(NM(595), Value(1000000000.0)); t253833->put(NM(682), Value(1000000000.0)); copyInto(t253833, q2_106970); Value{t253833}; }); set(self, NM(806), t253834, SITE(162974)); t253834; });
Value n3_106973 = ({ const Value t253835 = get(q2_106970, NM(492), SITE(162975)); !t253835.none() ? t253835 : Value(1.0); });
(void)({ const Value t253838 = ({ const Value t253836 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t253837[] = {Value(function(w18081, "", 1, {n3_106973}, 2))}; invoke(t253836, NM(16), SITE(162976), t253837, uint32_t(1)); }); }); set(self, NM(492), t253838, SITE(162977)); t253838; });
if ((std::fabs(num(element(get(self, NM(492), SITE(162978)), 0.0))) < 0.25)) {
(void)({ Value t253840 = get(self, NM(492), SITE(162980)); ({ const double t253839 = (less(element(get(self, NM(492), SITE(162979)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t253840, Value(0.0), Value(t253839)); t253839; }); });
}
double v_106974 = (num(get(q2_106970, NM(1991), SITE(162981))) / 3.6);
(void)({ const Value t253842 = ({ const Value t253841[] = {Value((num(get(q2_106970, NM(1991), SITE(162982))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_5088, undefined, t253841, uint32_t(3)); }); set(self, NM(203), t253842, SITE(162983)); t253842; });
(void)({ const Value t253843 = made(SHAPE(2479), {Value(0.0), Value(0.0), Value(0.0), Value(v_106974), Value(0.0), Value(0.0), Value((equal(get(q2_106970, NM(83), SITE(162984)), TX(14075)) ? 0.55 : 0.0)), Value((equal(get(q2_106970, NM(83), SITE(162985)), TX(14075)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(302), t253843, SITE(162986)); t253843; });
Value m3_106975 = get(self, NM(302), SITE(162987)); double way4_106976 = (less(element(get(self, NM(492), SITE(162988)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_106970, NM(83), SITE(162989)), TX(2787))) {
{
(void)({ const Value t253845 = ({ const Value t253844[] = {get(q2_106970, NM(1991), SITE(162990)), get(C7_106971, NM(83), SITE(162991))}; call(G.blow_4577, undefined, t253844, uint32_t(2)); }); set(self, NM(196), t253845, SITE(162992)); t253845; });
}
}
if (equal(get(q2_106970, NM(83), SITE(162993)), TX(5323))) {
{
(void)({ const double t253847 = (way4_106976 * num(({ const Value t253846[] = {Value((1.1 + (v_106974 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_5088, undefined, t253846, uint32_t(3)); }))); set(m3_106975, NM(4), Value(t253847), SITE(162994)); t253847; });
(void)({ const double t253848 = ((way4_106976 * v_106974) * 0.05); set(m3_106975, NM(3816), Value(t253848), SITE(162995)); t253848; });
}
}
if (equal(get(q2_106970, NM(83), SITE(162996)), TX(1531))) {
{
double s2_106978 = (({ Value t253849 = get(q2_106970, NM(12), SITE(162997)); less(t253849, get(q2_106970, NM(595), SITE(162998)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t253850 = (s2_106978 * 0.1); set(m3_106975, NM(60), Value(t253850), SITE(162999)); t253850; });
(void)({ const double t253851 = ((s2_106978 * v_106974) * 0.1); set(m3_106975, NM(3816), Value(t253851), SITE(163000)); t253851; });
}
}
if (equal(get(q2_106970, NM(83), SITE(163001)), TX(1563))) {
{ double i_106979 = 0.0;
for (; (i_106979 < 16.0); (i_106979 = (i_106979 + 1.0))) {
(void)({ const Value t253853 = L5_106972; ({ const Value t253854[] = {Value(3.0), ({ Value t253856 = get(C7_106971, NM(2134), SITE(163002)); add(t253856, Value(((num(({ const Value t253855[] = {Value(i_106979)}; call(G.rand_5094, undefined, t253855, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C7_106971, NM(140), SITE(163003))) * 0.5)), Value(((v_106974 + (num(({ const Value t253857[] = {Value((i_106979 + 50.0))}; call(G.rand_5094, undefined, t253857, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t253858[] = {Value((i_106979 + 90.0))}; call(G.rand_5094, undefined, t253858, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t253859[] = {Value((i_106979 + 20.0))}; call(G.rand_5094, undefined, t253859, uint32_t(1)); })), Value(1.2)}; invoke(t253853, NM(1018), SITE(163004), t253854, uint32_t(7)); }); });
} }
}
if (equal(get(q2_106970, NM(83), SITE(163005)), TX(1563))) {
{
(void)({ const Value t253860 = L5_106972; ({ const Value t253861[] = {get(G.BIT_4571, NM(945), SITE(163006)), get(C7_106971, NM(2134), SITE(163007)), Value(0.4), Value((v_106974 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t253860, NM(3449), SITE(163008), t253861, uint32_t(7)); }); });
{ double i_106980 = 0.0;
for (; (i_106980 < 6.0); (i_106980 = (i_106980 + 1.0))) {
(void)({ const Value t253863 = L5_106972; ({ const Value t253864[] = {get(G.BIT_4571, NM(3450), SITE(163009)), get(C7_106971, NM(2134), SITE(163010)), Value(0.4), Value((v_106974 * (0.6 + (0.4 * num(({ const Value t253865[] = {Value(i_106980)}; call(G.rand_5094, undefined, t253865, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t253866[] = {Value((i_106980 + 9.0))}; call(G.rand_5094, undefined, t253866, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t253863, NM(3449), SITE(163011), t253864, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_106970, NM(83), SITE(163012)), TX(11934))) {
{ double i_106981 = 0.0;
for (; (i_106981 < 9.0); (i_106981 = (i_106981 + 1.0))) {
(void)({ const Value t253868 = L5_106972; ({ const Value t253869[] = {get(G.BIT_4571, NM(1266), SITE(163013)), get(C7_106971, NM(148), SITE(163014)), Value(0.3), Value((v_106974 * (0.4 + (0.5 * num(({ const Value t253870[] = {Value(i_106981)}; call(G.rand_5094, undefined, t253870, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t253871[] = {Value((i_106981 + 5.0))}; call(G.rand_5094, undefined, t253871, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t253872[] = {Value((i_106981 + 7.0))}; call(G.rand_5094, undefined, t253872, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t253868, NM(3449), SITE(163015), t253869, uint32_t(7)); }); });
} }
}
return undefined;
}
// rider 154368
Value w18109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107365 = c[0]; Value q2_107366 = c[1]; Value lit8_107367 = c[2]; 
Value a2_107368 = ({ Value t254669; t254669 = ({ const Value t254670 = get(self, NM(767), SITE(163682)); if (t254670.none()) goto L254668; get(t254670, NM(1778), SITE(163683)); }); L254668: t254669; });
if (((!truthy(a2_107368) || !equal(get(get(self, NM(186), SITE(163684)), NM(83), SITE(163685)), TX(772))) || !truthy(get(get(self, NM(767), SITE(163686)), NM(2195), SITE(163687))))) {
return undefined;
}
double m3_107369 = 88.0; double W9_107370 = 192.0; double H7_107371 = 224.0; Value h4_107372 = get(({ const Value t254671 = get(A3_107365, NM(1556), SITE(163688)); ({ const Value t254672[] = {({ Value t254673 = get(q2_107366, NM(81), SITE(163689)); add(t254673, get(a2_107368, NM(7), SITE(163690))); }), Value(object())}; invoke(t254671, NM(81), SITE(163691), t254672, uint32_t(2)); }); }), NM(60), SITE(163692)); double turn8_107373 = ({ Value t254674 = add(Value(((-M_PI) / 2.0)), h4_107372); (num(t254674) - num(get(A3_107365, NM(847), SITE(163693)))); });
(void)({ const Value t254675 = self; ({ const Value t254676[] = {A3_107365, TX(1119), Value(W9_107370), Value(H7_107371), Value(m3_107369), Value(function(w18110, "", 1, {a2_107368, Value(turn8_107373), Value(W9_107370), Value(H7_107371), Value(m3_107369)}, 2)), ({ const Value t254677 = self; ({ const Value t254678[] = {A3_107365, q2_107366, Value(({ Value t254680 = get(a2_107368, NM(7), SITE(163694)); Jmin(num(t254680), num(({ const Value t254679 = self; invoke(t254679, NM(1150), SITE(163695), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(124), SITE(163696)), NM(271), SITE(163697))) * 0.5)), Value(((-10.0) / m3_107369))}; invoke(t254677, NM(81), SITE(163698), t254678, uint32_t(5)); }); }), ({ const Value t254681 = lit8_107367; ({ const Value t254682[] = {Value(function(w18111, "", 1, {}, 2))}; invoke(t254681, NM(16), SITE(163699), t254682, uint32_t(1)); }); })}; invoke(t254675, NM(1820), SITE(163700), t254676, uint32_t(8)); }); });
return undefined;
}
// function 154661
Value w18138(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107437 = c.fn->held_()[0]; const Value r4_107439 = c.fn->held_()[1]; const Value t_107438 = c.fn->held_()[2]; const Value b_107440 = c.fn->held_()[3];  const Value t254852 = listOf(c[0]); Value x_107441 = element(t254852, 0.0); Value y_107442 = element(t254852, 1.0); Value q2_107443 = element(t254852, 2.0); 
return Value(({ double t254856 = ({ double t254855 = (num(({ const Value t254853[] = {x_107441, l_107437, r4_107439}; call(G.clamp21_5103, undefined, t254853, uint32_t(3)); })) - num(x_107441)); Jhypot(t254855, (num(({ const Value t254854[] = {y_107442, t_107438, b_107440}; call(G.clamp21_5103, undefined, t254854, uint32_t(3)); })) - num(y_107442))); }); (t254856 < (num(q2_107443) * 0.94)); }));
}
// function 154665
Value w18140(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107444 = c.fn->held_()[0]; const Value r4_107445 = c.fn->held_()[1];  Value v_107446 = c[0]; const Value t254860 = listOf(c[1]); Value x_107447 = element(t254860, 0.0); Value y_107448 = element(t254860, 1.0); Value q2_107449 = element(t254860, 2.0); 
double d_107450 = std::fabs((num(({ const Value t254861[] = {x_107447, l_107444, r4_107445}; call(G.clamp21_5103, undefined, t254861, uint32_t(3)); })) - num(x_107447)));
return (less(Value(d_107450), q2_107449, 0) ? Value(Jmin(num(v_107446), (num(y_107448) - std::sqrt(((num(q2_107449) * num(q2_107449)) - (d_107450 * d_107450)))))) : v_107446);
}
// body3 154924
Value f18173(Value i_107585, Value k_107586, Value year_107587, Value coat3_107588, Value id_107589) { Globals& G = *now_; 
Value A3_107590 = element(G.ART2_708, i_107585); double mid6_107591 = (num(({ Value t255367 = get(A3_107590, NM(166), SITE(164439)); add(t255367, get(A3_107590, NM(394), SITE(164440))); })) / 2.0); Value ax2_107592 = get(A3_107590, NM(236), SITE(164441));
return made(SHAPE(2502), {id_107589, k_107586, lengthOf(A3_107590, SITE(164442)), Value((equal(k_107586, TX(772)) ? 0.5 : ((equal(k_107586, TX(766)) || equal(k_107586, TX(769))) ? 2.5 : (equal(k_107586, TX(4197)) ? 1.3 : 1.8)))), get(A3_107590, NM(42), SITE(164443)), Value((num(get(({ const Value t255368 = ax2_107592; ({ const Value t255369[] = {Value((-1.0))}; invoke(t255368, NM(81), SITE(164444), t255369, uint32_t(1)); }); }), NM(7), SITE(164445))) - mid6_107591)), Value((num(get(element(ax2_107592, 0.0), NM(7), SITE(164446))) - mid6_107591)), get(({ const Value t255370 = ax2_107592; ({ const Value t255371[] = {Value((-1.0))}; invoke(t255370, NM(81), SITE(164447), t255371, uint32_t(1)); }); }), NM(61), SITE(164448)), year_107587, coat3_107588});
}
// clamp24 157036
Value w18363(const Call& c) { (void)c;     Value x_108295 = c[0]; Value t257802 = c[1]; if (t257802.undef()) t257802 = Value(0.0); Value a2_108296 = t257802; Value t257803 = c[2]; if (t257803.undef()) t257803 = Value(1.0); Value b_108297 = t257803; 
return (less(x_108295, a2_108296, 0) ? a2_108296 : (less(x_108295, b_108297, 1) ? b_108297 : x_108295));
}
// stopOf 157256
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108403 = c[0]; Value v_108404 = c[1]; Value t258127 = c[2]; if (t258127.undef()) t258127 = Value(1.0); Value mu_108405 = t258127; Value t258128 = c[3]; if (t258128.undef()) t258128 = get(q2_108403, NM(2010), SITE(167103)); Value kg_108406 = t258128; 
return Value(({ double t258132 = ({ double t258130 = (num(get(q2_108403, NM(392), SITE(167104))) * num(mu_108405)); (t258130 * (1.0 + ({ double t258129 = (((0.5 * num(get(q2_108403, NM(993), SITE(167105)))) * num(v_108404)) * num(v_108404)); (t258129 / (num(kg_108406) * G.G20_5238)); }))); }); (t258132 + (((({ Value t258131 = get(q2_108403, NM(2055), SITE(167106)); (num(t258131) * num(get(q2_108403, NM(756), SITE(167107)))); }) * num(v_108404)) * num(v_108404)) / num(kg_108406))); }));
}
// bike 157401
Value w18396(const Call& c) { (void)c;     Value i_108449 = c[0]; 
Value q2_108450 = f5444(i_108449);
return Value((!!truthy(q2_108450) && less(get(q2_108450, NM(62), SITE(167218)), Value(1.0), 0)));
}
// fresh3 157462
Value w18402(const Call& c) { (void)c;     Value f3_108461 = c[0]; 
return Value((less(f3_108461, Value(0.45), 0) ? 1.0 : (less(f3_108461, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_108461) - 0.45) / 0.12)))));
}
// function 157882
Value w18426(const Call& c) { (void)c;   const Value id_108717 = c.fn->held_()[0];  Value q2_108721 = c[0]; 
return Value(equal(get(q2_108721, NM(80), SITE(167807)), id_108717));
}
// headStart 158130
Value w18459(const Call& c) { (void)c;     Value host5_108798 = c[0]; Value guest_108799 = c[1]; 
return ((less(host5_108798, Value(0.0), 1) && less(guest_108799, Value(0.0), 1)) ? ({ const Value t259123 = listed({Value(Jmax(0.0, (num(guest_108799) - num(host5_108798)))), Value(Jmax(0.0, (num(host5_108798) - num(guest_108799))))}); ({ const Value t259124[] = {Value(function(w18460, "", 1, {}, 2))}; invoke(t259123, NM(16), SITE(168137), t259124, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// function 158960
Value w18533(const Call& c) { (void)c;     Value p_109014 = c[0]; 
return Value(less(get(p_109014, NM(4009), SITE(169237)), Value(1.0), 1));
}
// function 159296
Value w18583(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_109183 = num(c.fn->held_()[0]); const Value g_109181 = c.fn->held_()[1]; const Value S44_109182 = c.fn->held_()[2];  Value c3_109186 = c[0]; 
return Value((((less(get(c3_109186, NM(110), SITE(169855)), Value(top3_109183), 2) && (!truthy(element(element(G.KIND14_5310, g_109181), 3.0)) || (({ Value t260748 = get(c3_109186, NM(111), SITE(169856)); less(t260748, add(S44_109182, Value(1.0)), 2); }) && ({ Value t260749 = get(c3_109186, NM(111), SITE(169857)); less(t260749, Value((num(S44_109182) - 1.0)), 3); })))) && ({ double t260753 = ({ Value t260752 = get(self, NM(617), SITE(169858)); (num(t260752) - num(({ const Value t260751 = ({ Value t260750 = get(self, NM(3166), SITE(169859)); element(t260750, get(c3_109186, NM(80), SITE(169860))); }); !t260751.none() ? t260751 : Value((-99.0)); }))); }); (t260753 > G.AGAIN2_5317); })) && !truthy(({ const Value t260755 = ({ const Value t260754 = element(get(self, NM(1512), SITE(169861)), g_109181); truthy(t260754) ? t260754 : Value(array()); }); ({ const Value t260756[] = {get(c3_109186, NM(80), SITE(169862))}; invoke(t260755, NM(443), SITE(169863), t260756, uint32_t(1)); }); }))));
}
// function 159600
Value w18659(const Call& c) { (void)c;     Value e_109328 = c[0]; 
return Value((({ double t261501 = ({ Value t261498 = ({ Value t261495 = ({ const Value t261491 = e_109328; ({ const Value t261492[] = {TX(492)}; invoke(t261491, NM(81), SITE(170409), t261492, uint32_t(1)); }); }); add(t261495, Value((0.4 * num(({ const Value t261493 = e_109328; ({ const Value t261494[] = {Value(600.0)}; invoke(t261493, NM(450), SITE(170410), t261494, uint32_t(1)); }); }))))); }); (num(t261498) * num(({ const Value t261496 = e_109328; ({ const Value t261497[] = {Value((-1.0)), Value(4.0)}; invoke(t261496, NM(651), SITE(170411), t261497, uint32_t(2)); }); }))); }); (t261501 * num(add(Value(0.35), ({ const Value t261499 = e_109328; ({ const Value t261500[] = {Value(45.0), Value(215.0)}; invoke(t261499, NM(678), SITE(170412), t261500, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159616
Value w18673(const Call& c) { (void)c;     Value e_109342 = c[0]; 
return Value((({ double t261595 = ({ Value t261592 = ({ const Value t261589 = e_109342; ({ const Value t261590[] = {TX(2238), TX(14446), TX(492)}; invoke(t261589, NM(81), SITE(170456), t261590, uint32_t(3)); }); }); (num(t261592) * num(({ Value t261591 = get(e_109342, NM(607), SITE(170457)); add(t261591, Value((0.3 * num(get(e_109342, NM(426), SITE(170458)))))); }))); }); (t261595 * num(add(Value(0.4), ({ const Value t261593 = e_109342; ({ const Value t261594[] = {Value(30.0), Value(260.0)}; invoke(t261593, NM(678), SITE(170459), t261594, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159641
Value w18697(const Call& c) { Globals& G = *now_; (void)c;     Value e_109366 = c[0]; 
return Value((({ Value t261737 = ({ const Value t261734[] = {e_109366, TX(14451), TX(14452), TX(14454)}; call(G.at16_5326, undefined, t261734, uint32_t(4)); }); (num(t261737) * num(({ Value t261736 = ({ double t261735 = (0.5 * num(get(e_109366, NM(576), SITE(170520)))); add(Value(t261735), get(e_109366, NM(426), SITE(170521))); }); add(t261736, Value((0.6 * num(get(e_109366, NM(607), SITE(170522)))))); }))); }) * 0.7));
}
// function 159735
Value w18783(const Call& c) { (void)c;     Value e_109452 = c[0]; 
return Value((((equal(get(e_109452, NM(673), SITE(170825)), TX(601)) || equal(get(e_109452, NM(673), SITE(170826)), TX(273))) || equal(get(e_109452, NM(673), SITE(170827)), TX(1992))) ? 0.8 : 0.0));
}
// lim4 159803
Value w18834(const Call& c) { (void)c;     Value x_109506 = c[0]; Value t262557 = c[1]; if (t262557.undef()) t262557 = Value(0.0); Value a2_109507 = t262557; Value t262558 = c[2]; if (t262558.undef()) t262558 = Value(1.0); Value b_109508 = t262558; 
return (less(x_109506, a2_109507, 0) ? a2_109507 : (less(x_109506, b_109508, 1) ? b_109508 : x_109506));
}
// function 159869
Value w18859(const Call& c) { (void)c;     Value e_109536 = c[0]; 
return Value((({ double t262747 = ({ double t262744 = ({ Value t262741 = ({ const Value t262739 = e_109536; ({ const Value t262740[] = {TX(2054)}; invoke(t262739, NM(81), SITE(170988), t262740, uint32_t(1)); }); }); (num(t262741) * double((less(get(e_109536, NM(140), SITE(170989)), Value(1000.0), 1) && less(get(e_109536, NM(140), SITE(170990)), Value(2100.0), 0)))); }); (t262744 * num(({ const Value t262742 = e_109536; ({ const Value t262743[] = {Value(0.0), Value(5.0)}; invoke(t262742, NM(651), SITE(170991), t262743, uint32_t(2)); }); }))); }); (t262747 * num(add(Value(0.4), ({ const Value t262745 = e_109536; ({ const Value t262746[] = {Value(210.0), Value(310.0)}; invoke(t262745, NM(678), SITE(170992), t262746, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159952
Value w18936(const Call& c) { Globals& G = *now_; (void)c;     Value e_109613 = c[0]; 
return Value((({ Value t263278 = ({ const Value t263269 = e_109613; ({ const Value t263270[] = {TX(628), TX(2054)}; invoke(t263269, NM(81), SITE(171289), t263270, uint32_t(2)); }); }); (num(t263278) * ({ double t263277 = ({ Value t263273 = ({ const Value t263271[] = {get(e_109613, NM(488), SITE(171290)), Value(5.7), Value(5.95)}; call(G.up4_5346, undefined, t263271, uint32_t(3)); }); (num(t263273) * (1.0 - num(({ const Value t263272[] = {get(e_109613, NM(488), SITE(171291)), Value(6.4), Value(6.7)}; call(G.up4_5346, undefined, t263272, uint32_t(3)); })))); }); (t263277 + ({ Value t263276 = ({ const Value t263274[] = {get(e_109613, NM(488), SITE(171292)), Value(17.2), Value(17.5)}; call(G.up4_5346, undefined, t263274, uint32_t(3)); }); (num(t263276) * (1.0 - num(({ const Value t263275[] = {get(e_109613, NM(488), SITE(171293)), Value(18.6), Value(18.9)}; call(G.up4_5346, undefined, t263275, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 160271
Value w19017(const Call& c) { (void)c;   const Value spl_109782 = c.fn->held_()[0];  Value q2_109792 = c[0]; 
return Value((({ Value t264213 = get(q2_109792, NM(4087), SITE(172051)); less(t264213, Value((num(spl_109782) - 9.0)), 1); }) && less(get(q2_109792, NM(4087), SITE(172052)), Value(40.0), 1)));
}
// clock 160373
Value w19033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109841 = c[0]; 
Value e_109842 = get(self, NM(549), SITE(172159)); Value h4_109843 = get(o_109841, NM(488), SITE(172160));
if ((looseEqual(h4_109843, null) || !(equal(get(e_109842, NM(104), SITE(172161)), TX(49)) || equal(get(e_109842, NM(104), SITE(172162)), TX(56))))) {
return undefined;
}
double q2_109844 = std::floor(((num(h4_109843) * 4.0) + 0.000001));
if ((equal(get(self, NM(1766), SITE(172163)), null) || (std::fabs((q2_109844 - num(get(self, NM(1766), SITE(172164))))) > 1.0))) {
{
(void)({ const double t264335 = q2_109844; set(self, NM(1766), Value(t264335), SITE(172165)); t264335; });
return undefined;
}
}
if (equal(Value(q2_109844), get(self, NM(1766), SITE(172166)))) {
return undefined;
}
(void)({ const double t264336 = q2_109844; set(self, NM(1766), Value(t264336), SITE(172167)); t264336; });
if (truthy(({ const Value t264341 = ({ const bool t264338 = ({ Value t264337 = get(self, NM(174), SITE(172168)); less(t264337, get(self, NM(1451), SITE(172169)), 0); }); t264338 ? Value(t264338) : get(e_109842, NM(720), SITE(172170)); }); truthy(t264341) ? t264341 : Value(!truthy(lengthOf(({ const Value t264339 = self; ({ const Value t264340[] = {TX(4933)}; invoke(t264339, NM(4088), SITE(172171), t264340, uint32_t(1)); }); }), SITE(172172)))); }))) {
return undefined;
}
Value C7_109845 = element(({ const Value t264344 = ({ const Value t264342 = get(self, NM(479), SITE(172173)); ({ const Value t264343[] = {Value(function(w19034, "", 1, {self}, 2))}; invoke(t264342, NM(70), SITE(172174), t264343, uint32_t(1)); }); }); ({ const Value t264345[] = {Value(function(w19035, "", 2, {self}, 2))}; invoke(t264344, NM(78), SITE(172175), t264345, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_109845)) {
return undefined;
}
double H7_109846 = Jmod((Jmod(std::floor((q2_109844 / 4.0)), 24.0) + 24.0), 24.0); double n3_109847 = Jmod((Jmod(q2_109844, 4.0) + 4.0), 4.0); bool sleep_109848 = (((H7_109846 >= 22.0) || (H7_109846 < 6.0)) && less(({ const Value t264346[] = {get(C7_109845, NM(492), SITE(172176)), Value(41.0)}; call(G.hash_268, undefined, t264346, uint32_t(2)); }), Value(0.55), 0));
if (sleep_109848) {
return undefined;
}
double pitch_109849 = (0.86 + (0.3 * num(({ const Value t264347[] = {get(C7_109845, NM(492), SITE(172177)), Value(40.0)}; call(G.hash_268, undefined, t264347, uint32_t(2)); })))); double hour_109850 = (truthy(n3_109847) ? 0.0 : ({ const double t264348 = Jmod(H7_109846, 12.0); truthy(t264348) ? t264348 : 12.0; })); double small11_109851 = ({ const double t264350 = n3_109847; truthy(t264350) ? t264350 : (less(({ const Value t264349[] = {get(C7_109845, NM(492), SITE(172178)), Value(42.0)}; call(G.hash_268, undefined, t264349, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_109852 = Value(function(w19036, "ring7", 4, {C7_109845, self}, 2)); Value own9_109853 = Value(function(w19038, "own9", 2, {C7_109845, self}, 2)); Value low9_109854 = ({ const Value t264351[] = {TX(4933), Value(46.0)}; call(own9_109853, undefined, t264351, uint32_t(2)); }); Value high4_109855 = ({ const Value t264353 = ({ const Value t264352[] = {TX(14491), Value(47.0)}; call(own9_109853, undefined, t264352, uint32_t(2)); }); truthy(t264353) ? t264353 : low9_109854; });
double w_109856 = 0.4;
{ double i_109870 = 0.0;
for (; (i_109870 < small11_109851); (i_109870 = (i_109870 + 1.0)), (void)(w_109856 = (w_109856 + 1.55))) {
(void)({ const Value t264355[] = {high4_109855, Value(w_109856), Value((pitch_109849 * 1.12)), Value(106.0)}; call(ring7_109852, undefined, t264355, uint32_t(4)); });
} }
if (truthy(small11_109851)) {
(void)(w_109856 = (w_109856 + 1.3));
}
double beat3_109857 = (2.1 + (0.7 * num(({ const Value t264356[] = {get(C7_109845, NM(492), SITE(172179)), Value(43.0)}; call(G.hash_268, undefined, t264356, uint32_t(2)); }))));
{ double i_109871 = 0.0;
for (; (i_109871 < hour_109850); (i_109871 = (i_109871 + 1.0)), (void)(w_109856 = ({ double t264358 = w_109856; (t264358 + (beat3_109857 + (0.02 * num(({ const Value t264357 = self; invoke(t264357, NM(1383), SITE(172180), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t264360[] = {low9_109854, Value(w_109856), Value(pitch_109849), Value(111.0)}; call(ring7_109852, undefined, t264360, uint32_t(4)); });
} }
(void)({ Value t264362; t264362 = ({ const Value t264363 = self; const Value t264364 = get(t264363, NM(2089), SITE(172181)); if (t264364.none()) goto L264361; ({ const Value t264365[] = {made(SHAPE(2592), {get(self, NM(174), SITE(172182)), Value(hour_109850), Value(small11_109851), h4_109843})}; call(t264364, t264363, t264365, uint32_t(1)); }); }); L264361: t264362; });
Value P15_109858 = ({ const Value t264366 = self; ({ const Value t264367[] = {TX(14492)}; invoke(t264366, NM(4088), SITE(172183), t264367, uint32_t(1)); }); }); Value feast_109859 = ({ const bool t264371 = !truthy(n3_109847); !t264371 ? Value(t264371) : ({ const bool t264370 = (((H7_109846 == 18.0) || (H7_109846 == 12.0)) && less(({ const Value t264368[] = {get(C7_109845, NM(492), SITE(172184)), Value(44.0)}; call(G.hash_268, undefined, t264368, uint32_t(2)); }), Value(0.75), 0)); t264370 ? Value(t264370) : ({ const Value t264369 = get(e_109842, NM(4065), SITE(172185)); !truthy(t264369) ? t264369 : Value((H7_109846 == 10.0)); }); }); });
if (truthy(({ const Value t264372 = lengthOf(P15_109858, SITE(172186)); !truthy(t264372) ? t264372 : feast_109859; }))) {
{
(void)(w_109856 = (w_109856 + 4.0));
{ double i_109872 = 0.0;
for (; (i_109872 < 3.0); (i_109872 = (i_109872 + 1.0))) {
{
Value k_109873 = element(P15_109858, ({ double t264376 = double(i32(({ Value t264375 = ({ const Value t264374[] = {get(C7_109845, NM(492), SITE(172187)), Value(45.0)}; call(G.hash_268, undefined, t264374, uint32_t(2)); }); (num(t264375) * num(lengthOf(P15_109858, SITE(172188)))); })) | i32(0.0)); Jmod(t264376, num(lengthOf(P15_109858, SITE(172189)))); }));
(void)({ const Value t264377[] = {k_109873, Value(w_109856), Value(pitch_109849), Value(108.0)}; call(ring7_109852, undefined, t264377, uint32_t(4)); });
(void)(w_109856 = ({ double t264380 = w_109856; (t264380 + ((num(({ const Value t264378 = get(self, NM(171), SITE(172190)); ({ const Value t264379[] = {k_109873}; invoke(t264378, NM(282), SITE(172191), t264379, uint32_t(1)); }); })) / pitch_109849) - 1.6)); }));
}
} }
}
}
(void)({ const Value t264382 = add(({ Value t264381 = get(self, NM(174), SITE(172192)); add(t264381, Value(w_109856)); }), Value(45.0)); set(self, NM(1451), t264382, SITE(172193)); t264382; });
return undefined;
}
// function 161844
Value w19185(const Call& c) { (void)c;   const Value style_110488 = c.fn->held_()[0]; const Value m3_110484 = c.fn->held_()[1];  Value k_110491 = c[0]; 
return made(SHAPE(2643), {k_110491, style_110488, get(element(m3_110484, k_110491), NM(1625), SITE(174354))});
}
// constructor 161994
Value w19198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110546 = c[0]; Value t266761 = c[1]; if (t266761.undef()) t266761 = get(global(NM(14), SITE(174502)), NM(1384), SITE(174503)); Value rnd5_110547 = t266761; 
(void)({ const Value t266762 = host5_110546; set(self, NM(140), t266762, SITE(174504)); t266762; });
(void)({ const Value t266763 = rnd5_110547; set(self, NM(1383), t266763, SITE(174505)); t266763; });
(void)({ const Value t266764 = made(SHAPE(2647), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(76), t266764, SITE(174506)); t266764; });
(void)({ const Value t266765 = Value(array()); set(self, NM(1186), t266765, SITE(174507)); t266765; });
(void)({ const Value t266766 = Value(object()); set(self, NM(296), t266766, SITE(174508)); t266766; });
(void)({ const Value t266767 = self; invoke(t266767, NM(4152), SITE(174509), nullptr, uint32_t(0)); });
(void)({ const double t266768 = 0.0; set(self, NM(1142), Value(t266768), SITE(174510)); t266768; });
(void)({ const Value t266770 = ({ const Value t266769 = global(NM(218), SITE(174511)); invoke(t266769, NM(219), SITE(174512), nullptr, uint32_t(0)); }); set(self, NM(2335), t266770, SITE(174513)); t266770; });
(void)({ const Value t266771 = Value(array()); set(self, NM(2089), t266771, SITE(174514)); t266771; });
return self;
}
// at 162064
static Sleeper g19213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_110577 = c[0]; 
if ((equal(id_110577, get(self, NM(1136), SITE(174610))) || !truthy(id_110577))) {
co_return undefined;
}
(void)({ const Value t266870 = id_110577; set(self, NM(1136), t266870, SITE(174611)); t266870; });
Value all6_110578 = (co_await Wait{({ const Value t266872 = self; Value t266871 = get(t266872, NM(1165), SITE(174612)); if (!truthy(t266871)) { t266871 = ({ const Value t266877 = ({ const Value t266875 = ({ const Value t266873[] = {({ const Value t266874[] = {TX(14547), TX(13947)}; construct(global(NM(3560), SITE(174615)), t266874, uint32_t(2)); })}; call(global(NM(1321), SITE(174614)), undefined, t266873, uint32_t(1)); }); ({ const Value t266876[] = {Value(function(w19214, "", 1, {}, 2))}; invoke(t266875, NM(1332), SITE(174616), t266876, uint32_t(1)); }); }); ({ const Value t266878[] = {Value(function(w19215, "", 0, {}, 2))}; invoke(t266877, NM(2816), SITE(174617), t266878, uint32_t(1)); }); }); set(t266872, NM(1165), t266871, SITE(174613)); } t266871; })});
if (!equal(get(self, NM(1136), SITE(174618)), id_110577)) {
co_return undefined;
}
Value was_110579 = get(self, NM(876), SITE(174619)); Value d_110580 = element(all6_110578, id_110577);
(void)({ const Value t266879 = null; set(self, NM(876), t266879, SITE(174620)); t266879; });
if (truthy(d_110580)) {
{
Value V5_110582 = Value(object());
for (Walk t266880(({ const Value t266886 = global(NM(50), SITE(174621)); ({ const Value t266887[] = {get(d_110580, NM(210), SITE(174622))}; invoke(t266886, NM(71), SITE(174623), t266887, uint32_t(1)); }); })); t266880.next();) { const Value t266881 = listOf(t266880.now()); Value name_110583 = element(t266881, 0.0); const Value t266882 = listOf(element(t266881, 1.0)); Value text2_110584 = element(t266882, 0.0); Value t266883 = element(t266882, 1.0); if (t266883.undef()) t266883 = Value(0.0); Value rank_110585 = t266883; Value t266884 = element(t266882, 2.0); if (t266884.undef()) t266884 = TX(2579); Value mood_110586 = t266884; Value t266885 = element(t266882, 3.0); if (t266885.undef()) t266885 = Value(0.2); Value wild3_110587 = t266885; Value when2_110588 = element(t266882, 4.0);
(void)({ const Value t266895 = ({ const Value t266889 = V5_110582; const Value t266890 = ({ const Value t266891 = name_110583; ({ const Value t266892[] = {Value(0.0), ({ const Value t266893 = name_110583; ({ const Value t266894[] = {TX(2883)}; invoke(t266893, NM(230), SITE(174624), t266894, uint32_t(1)); }); })}; invoke(t266891, NM(74), SITE(174625), t266892, uint32_t(2)); }); }); Value t266888 = element(t266889, t266890); if (!truthy(t266888)) { t266888 = Value(array()); put(t266889, t266890, t266888); } t266888; }); ({ const Value t266896[] = {made(SHAPE(2648), {add(add(id_110577, TX(115)), name_110583), name_110583, text2_110584, Value(Jmax(2.2, (num(lengthOf(text2_110584, SITE(174626))) / 17.0))), Value(true), rank_110585, mood_110586, wild3_110587, when2_110588})}; invoke(t266895, NM(2), SITE(174627), t266896, uint32_t(1)); }); });
}
(void)({ const Value t266897 = made(SHAPE(2649), {id_110577, Value(!!truthy(get(d_110580, NM(484), SITE(174628)))), get(d_110580, NM(1473), SITE(174629)), V5_110582}); set(self, NM(876), t266897, SITE(174630)); t266897; });
}
}
(void)({ const bool t266899 = !!truthy(({ const Value t266898 = get(self, NM(876), SITE(174631)); truthy(t266898) ? t266898 : was_110579; })); set(self, NM(805), Value(t266899), SITE(174632)); t266899; });
if (truthy(get(self, NM(2547), SITE(174633)))) {
{
if (truthy(({ const Value t266906 = ({ Value t266901; t266901 = ({ const Value t266902 = get(self, NM(876), SITE(174634)); if (t266902.none()) goto L266900; get(t266902, NM(484), SITE(174635)); }); L266900: t266901; }); truthy(t266906) ? t266906 : ({ Value t266904; t266904 = ({ const Value t266905 = was_110579; if (t266905.none()) goto L266903; get(t266905, NM(484), SITE(174636)); }); L266903: t266904; }); }))) {
{
(void)({ const Value t266907 = self; invoke(t266907, NM(2584), SITE(174637), nullptr, uint32_t(0)); });
(void)({ const Value t266908 = self; invoke(t266908, NM(818), SITE(174638), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(876), SITE(174639)))) {
(void)({ Value t266910; t266910 = ({ const Value t266911 = self; const Value t266912 = get(t266911, NM(510), SITE(174640)); if (t266912.none()) goto L266909; call(t266912, t266911, nullptr, uint32_t(0)); }); L266909: t266910; });
}
}
}
}
co_return undefined;
}
Value w19213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// local 162089
Value w19217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110589 = c[0]; 
Value l_110590 = ({ Value t266919; t266919 = element(({ const Value t266920 = get(self, NM(876), SITE(174650)); if (t266920.none()) goto L266918; get(t266920, NM(789), SITE(174651)); }), g_110589); L266918: t266919; });
if (!truthy(l_110590)) {
return null;
}
Value t_110591 = ({ const Value t266921 = global(NM(768), SITE(174652)); invoke(t266921, NM(219), SITE(174653), nullptr, uint32_t(0)); }); Value H7_110592 = get(self, NM(2116), SITE(174654)); Value m3_110593 = ({ Value t266923; t266923 = ({ const Value t266924 = self; const Value t266925 = get(t266924, NM(2222), SITE(174655)); if (t266925.none()) goto L266922; call(t266925, t266924, nullptr, uint32_t(0)); }); L266922: t266923; }); Value lim9_110594 = ({ Value t266926 = G.LIMIT_5391; element(t266926, get(get(self, NM(76), SITE(174656)), NM(110), SITE(174657))); }); Value ok2_110595 = ({ const Value t266927 = l_110590; ({ const Value t266928[] = {Value(function(w19218, "", 1, {m3_110593}, 2))}; invoke(t266927, NM(70), SITE(174658), t266928, uint32_t(1)); }); }); Value fresh5_110596 = ({ const Value t266929 = ok2_110595; ({ const Value t266930[] = {Value(function(w19219, "", 1, {t_110591, H7_110592}, 2))}; invoke(t266929, NM(70), SITE(174659), t266930, uint32_t(1)); }); });
if (truthy(({ const bool t266933 = !truthy(lengthOf(fresh5_110596, SITE(174660))); !t266933 ? Value(t266933) : ({ const Value t266931 = G.ONCE3_5395; ({ const Value t266932[] = {g_110589}; invoke(t266931, NM(84), SITE(174661), t266932, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_110597 = ({ const Value t266934 = fresh5_110596; ({ const Value t266935[] = {Value(function(w19220, "", 1, {lim9_110594}, 2))}; invoke(t266934, NM(70), SITE(174662), t266935, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_110597, SITE(174663)))) {
(void)(pool4_110597 = (truthy(lengthOf(fresh5_110596, SITE(174668))) ? fresh5_110596 : ({ const Value t266939 = ({ const Value t266937 = ({ const Value t266936 = ok2_110595; invoke(t266936, NM(74), SITE(174664), nullptr, uint32_t(0)); }); ({ const Value t266938[] = {Value(function(w19221, "", 2, {H7_110592}, 2))}; invoke(t266937, NM(78), SITE(174665), t266938, uint32_t(1)); }); }); ({ const Value t266940[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_110595, SITE(174666)))) >> (u32(1.0) & 31))))}; invoke(t266939, NM(74), SITE(174667), t266940, uint32_t(2)); }); })));
}
Value c2_110598 = ({ Value t266943 = pool4_110597; element(t266943, std::floor(({ Value t266942 = ({ const Value t266941 = self; invoke(t266941, NM(1383), SITE(174669), nullptr, uint32_t(0)); }); (num(t266942) * num(lengthOf(pool4_110597, SITE(174670)))); }))); });
if (truthy(c2_110598)) {
{
(void)({ const Value t266944 = t_110591; put(H7_110592, get(c2_110598, NM(80), SITE(174671)), t266944); t266944; });
(void)({ const Value t266945 = self; invoke(t266945, NM(400), SITE(174672), nullptr, uint32_t(0)); });
}
}
return ({ const Value t266946 = c2_110598; truthy(t266946) ? t266946 : null; });
}
// say 162257
Value w19266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_110730 = c[0]; Value what_110731 = restArgs(c, 1); 
if (truthy(({ const Value t267294 = ({ const Value t267289 = ({ const Value t267288 = ({ const bool t267287 = !truthy(get(self, NM(2098), SITE(174892))); !t267287 ? Value(t267287) : rank_110730; }); !truthy(t267288) ? t267288 : get(self, NM(1306), SITE(174893)); }); !truthy(t267289) ? t267289 : get(get(self, NM(76), SITE(174894)), NM(2503), SITE(174895)); }); !truthy(t267294) ? t267294 : Value(!truthy(({ Value t267291; t267291 = ({ const Value t267292 = self; const Value t267293 = get(t267292, NM(1571), SITE(174896)); if (t267293.none()) goto L267290; call(t267293, t267292, nullptr, uint32_t(0)); }); L267290: t267291; }))); }))) {
(void)({ const Value t267296 = listed({({ const Value t267295 = global(NM(218), SITE(174897)); invoke(t267295, NM(219), SITE(174898), nullptr, uint32_t(0)); }), rank_110730, what_110731}); set(self, NM(1764), t267296, SITE(174899)); t267296; });
}
if (truthy(({ const bool t267301 = (!truthy(get(self, NM(2098), SITE(174900))) || !truthy(get(get(self, NM(76), SITE(174901)), NM(2503), SITE(174902)))); t267301 ? Value(t267301) : ({ Value t267298; t267298 = ({ const Value t267299 = self; const Value t267300 = get(t267299, NM(1571), SITE(174903)); if (t267300.none()) goto L267297; call(t267300, t267299, nullptr, uint32_t(0)); }); L267297: t267298; }); }))) {
return Value(false);
}
Value now4_110732 = ({ const Value t267302 = global(NM(218), SITE(174904)); invoke(t267302, NM(219), SITE(174905), nullptr, uint32_t(0)); }); Value lone3_110733 = ({ const Value t267303 = what_110731; invoke(t267303, NM(212), SITE(174906), nullptr, uint32_t(0)); }); Value g_110734 = ({ const Value t267304 = lone3_110733; ({ const Value t267305[] = {Value(function(w19267, "", 1, {}, 2))}; invoke(t267304, NM(208), SITE(174907), t267305, uint32_t(1)); }); }); Value fig_110735 = ({ const Value t267306 = lone3_110733; ({ const Value t267307[] = {Value(function(w19268, "", 1, {}, 2))}; invoke(t267306, NM(208), SITE(174908), t267307, uint32_t(1)); }); });
if ((!truthy(g_110734) && !truthy(fig_110735))) {
return Value(false);
}
if (({ Value t267310 = ({ const Value t267308 = self; invoke(t267308, NM(1383), SITE(174909), nullptr, uint32_t(0)); }); less(t267310, element(({ Value t267309 = G.CHANCE_5388; element(t267309, get(get(self, NM(76), SITE(174910)), NM(2503), SITE(174911))); }), rank_110730), 1); })) {
return Value(false);
}
if (truthy(({ const bool t267315 = equal(rank_110730, Value(0.0)); !t267315 ? Value(t267315) : ({ const Value t267314 = ({ const Value t267311 = self; invoke(t267311, NM(1132), SITE(174912), nullptr, uint32_t(0)); }); truthy(t267314) ? t267314 : Value(({ double t267313 = (num(now4_110732) - num(get(self, NM(2335), SITE(174913)))); (t267313 < (num(({ Value t267312 = G.REST5_5389; element(t267312, get(get(self, NM(76), SITE(174914)), NM(2503), SITE(174915))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t267316 = get(self, NM(876), SITE(174916)); !truthy(t267316) ? t267316 : Value(!truthy(get(get(self, NM(876), SITE(174917)), NM(484), SITE(174918)))); }))) {
{
Value i_110744 = ({ const Value t267317 = lone3_110733; ({ const Value t267318[] = {Value(function(w19269, "", 1, {self}, 2))}; invoke(t267317, NM(711), SITE(174919), t267318, uint32_t(1)); }); }); Value c2_110745 = ({ const bool t267321 = less(i_110744, Value(0.0), 3); !t267321 ? Value(t267321) : ({ const Value t267319 = self; ({ const Value t267320[] = {element(lone3_110733, i_110744)}; invoke(t267319, NM(3564), SITE(174920), t267320, uint32_t(1)); }); }); });
if (truthy(c2_110745)) {
{
(void)({ const Value t267322 = self; ({ const Value t267323[] = {listed({c2_110745}), Value(equal(rank_110730, Value(2.0))), get(get(self, NM(876), SITE(174921)), NM(80), SITE(174922))}; invoke(t267322, NM(1103), SITE(174923), t267323, uint32_t(3)); }); });
(void)({ const Value t267324 = lone3_110733; ({ const Value t267325[] = {i_110744, Value(1.0)}; invoke(t267324, NM(526), SITE(174924), t267325, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_110733, 0.0))), TX(1960))) {
(void)({ const Value t267326 = lone3_110733; invoke(t267326, NM(224), SITE(174925), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_110733, SITE(174926)))) {
(void)({ const Value t267327 = self; ({ Arr* t267328 = array(2); t267328->push(Value(1.0)); spread(t267328, lone3_110733); const Value t267328r = invoke(t267327, NM(1173), SITE(174927), t267328->a, uint32_t(t267328->n)); keep(t267328); t267328r; }); });
}
return Value(true);
}
}
}
}
Box* who3_110736 = box(({ const Value t267329 = self; ({ const Value t267330[] = {g_110734}; invoke(t267329, NM(4154), SITE(174928), t267330, uint32_t(1)); }); }));
if (!truthy(who3_110736->v)) {
return Value(false);
}
if (truthy(({ const Value t267333 = fig_110735; !truthy(t267333) ? t267333 : Value(!truthy(lengthOf(({ const Value t267331 = self; ({ const Value t267332[] = {who3_110736->v, fig_110735}; invoke(t267331, NM(474), SITE(174929), t267332, uint32_t(2)); }); }), SITE(174930)))); }))) {
(void)(who3_110736->v = ({ const Value t267338 = ({ const Value t267336 = ({ const Value t267334 = global(NM(50), SITE(174931)); ({ const Value t267335[] = {get(self, NM(219), SITE(174932))}; invoke(t267334, NM(112), SITE(174933), t267335, uint32_t(1)); }); }); ({ const Value t267337[] = {Value(function(w19270, "", 1, {fig_110735, self}, 2))}; invoke(t267336, NM(208), SITE(174934), t267337, uint32_t(1)); }); }); truthy(t267338) ? t267338 : who3_110736->v; }));
}
Value car3_110737 = ({ const Value t267339 = lone3_110733; ({ const Value t267340[] = {Value(function(w19271, "", 1, {}, 2))}; invoke(t267339, NM(70), SITE(174935), t267340, uint32_t(1)); }); });
Value N8_110738 = get(self, NM(219), SITE(174936));
if (truthy(({ const Value t267341 = car3_110737; ({ const Value t267342[] = {Value(function(w19272, "", 1, {N8_110738, Value(reinterpret_cast<uint64_t>(who3_110736), 0)}, 2))}; invoke(t267341, NM(73), SITE(174937), t267342, uint32_t(1)); }); }))) {
(void)(who3_110736->v = ({ const Value t267347 = ({ const Value t267345 = ({ const Value t267343 = global(NM(50), SITE(174938)); ({ const Value t267344[] = {N8_110738}; invoke(t267343, NM(112), SITE(174939), t267344, uint32_t(1)); }); }); ({ const Value t267346[] = {Value(function(w19273, "", 1, {car3_110737, N8_110738}, 2))}; invoke(t267345, NM(208), SITE(174940), t267346, uint32_t(1)); }); }); truthy(t267347) ? t267347 : who3_110736->v; }));
}
{ Value i_110752 = lengthOf(lone3_110733, SITE(174941));
for (; truthy(({ const double t267349 = num(i_110752); i_110752 = Value((t267349 - 1.0)); t267349; })); ) {
if (truthy(({ const Value t267353 = ({ const Value t267350 = regex(TX(14553), ""); ({ const Value t267351[] = {element(lone3_110733, i_110752)}; invoke(t267350, NM(72), SITE(174942), t267351, uint32_t(1)); }); }); !truthy(t267353) ? t267353 : Value(!truthy(({ Value t267352 = element(N8_110738, who3_110736->v); element(t267352, element(lone3_110733, i_110752)); }))); }))) {
{
Value k_110753 = (truthy(({ const Value t267359 = ({ const Value t267354 = regex(TX(14554), ""); ({ const Value t267355[] = {element(lone3_110733, (num(i_110752) - 1.0))}; invoke(t267354, NM(72), SITE(174943), t267355, uint32_t(1)); }); }); !truthy(t267359) ? t267359 : Value(!truthy(({ Value t267357; t267357 = ({ const Value t267358 = get(self, NM(876), SITE(174944)); if (t267358.none()) goto L267356; get(t267358, NM(484), SITE(174945)); }); L267356: t267357; }))); })) ? Value((num(i_110752) - 1.0)) : i_110752);
(void)({ const Value t267360 = lone3_110733; ({ const Value t267361[] = {k_110753, Value(((num(i_110752) - num(k_110753)) + 1.0))}; invoke(t267360, NM(526), SITE(174946), t267361, uint32_t(2)); }); });
}
}
} }
Value rec_110739 = ({ const Value t267362 = lone3_110733; ({ const Value t267363[] = {TX(3551)}; invoke(t267362, NM(443), SITE(174947), t267363, uint32_t(1)); }); }); Value swap4_110740 = ({ const Value t267367 = rec_110739; !truthy(t267367) ? t267367 : Value(({ Value t267366 = ({ const Value t267364 = self; invoke(t267364, NM(1383), SITE(174948), nullptr, uint32_t(0)); }); less(t267366, Value((0.4 * num(element(({ Value t267365 = G.CHANCE_5388; element(t267365, get(get(self, NM(76), SITE(174949)), NM(2503), SITE(174950))); }), 0.0)))), 0); })); });
if (truthy(swap4_110740)) {
(void)({ const Value t267368 = lone3_110733; ({ const Value t267369[] = {({ const Value t267370 = lone3_110733; ({ const Value t267371[] = {TX(3551)}; invoke(t267370, NM(229), SITE(174951), t267371, uint32_t(1)); }); }), Value(1.0)}; invoke(t267368, NM(526), SITE(174952), t267369, uint32_t(2)); }); });
}
Value l_110741 = ({ const Value t267374 = ({ const Value t267372 = lone3_110733; ({ const Value t267373[] = {Value(function(w19275, "", 1, {Value(reinterpret_cast<uint64_t>(who3_110736), 0), self}, 2))}; invoke(t267372, NM(206), SITE(174953), t267373, uint32_t(1)); }); }); ({ const Value t267375[] = {global(NM(332), SITE(174954))}; invoke(t267374, NM(70), SITE(174955), t267375, uint32_t(1)); }); });
if (!truthy(({ const Value t267376 = l_110741; ({ const Value t267377[] = {Value(function(w19276, "", 1, {}, 2))}; invoke(t267376, NM(73), SITE(174956), t267377, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t267378 = self; ({ const Value t267379[] = {l_110741, Value(equal(rank_110730, Value(2.0))), who3_110736->v}; invoke(t267378, NM(1103), SITE(174957), t267379, uint32_t(3)); }); });
if (truthy(swap4_110740)) {
{
Value c2_110756 = ({ const bool t267384 = !truthy(({ const Value t267380 = self; ({ const Value t267381[] = {TX(3551)}; invoke(t267380, NM(4155), SITE(174958), t267381, uint32_t(1)); }); })); !t267384 ? Value(t267384) : ({ const Value t267382 = self; ({ const Value t267383[] = {who3_110736->v, TX(3551)}; invoke(t267382, NM(1128), SITE(174959), t267383, uint32_t(2)); }); }); });
if (truthy(c2_110756)) {
(void)({ const Value t267385 = self; ({ const Value t267386[] = {listed({Value(0.2), c2_110756}), Value(false), who3_110736->v}; invoke(t267385, NM(1103), SITE(174960), t267386, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_110739)) {
{
Value m3_110757 = ({ const Value t267387 = lone3_110733; ({ const Value t267388[] = {Value(function(w19277, "", 1, {}, 2))}; invoke(t267387, NM(208), SITE(174961), t267388, uint32_t(1)); }); });
if (truthy(m3_110757)) {
(void)({ const Value t267389 = self; ({ const Value t267390[] = {m3_110757, Value((0.4 * num(element(({ Value t267391 = G.CHANCE_5388; element(t267391, get(get(self, NM(76), SITE(174962)), NM(2503), SITE(174963))); }), 0.0))))}; invoke(t267389, NM(4155), SITE(174964), t267390, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 162260
Value w19267(const Call& c) { (void)c;     Value w_110742 = c[0]; 
return Value(equal(Value(kindOf(w_110742)), TX(523)));
}
// function 162311
Value w19286(const Call& c) { (void)c;     Value c2_110777 = c[0]; 
return ({ const Value t267455 = get(c2_110777, NM(2540), SITE(175022)); !t267455.none() ? t267455 : Value(1.0); });
}
// X 162474
Value w19315(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_110849 = c[0]; 
return ({ Value t267645 = get(self, NM(331), SITE(175162)); add(t267645, Value((num(m3_110849) * num(get(get(self, NM(296), SITE(175163)), NM(152), SITE(175164)))))); });
}
// function 162536
Value w19322(const Call& c) { (void)c;     Value q2_110876 = c[0]; 
return q2_110876;
}
// function 163988
Value w19441(const Call& c) { (void)c;     Value p_111587 = c[0]; Value q2_111588 = c[1]; 
return Value(({ Value t269961 = element(q2_111588, 0.0); (num(t269961) - num(element(p_111587, 0.0))); }));
}
// near12 164508
Value w19514(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112009 = c[0]; 
return (less(m3_112009, Value((truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 900.0 : 995.0)), 1) ? glue({({ const Value t270699 = ({ const Value t270698[] = {m3_112009}; call(G.far6_5435, undefined, t270698, uint32_t(1)); }); ({ const Value t270700[] = {Value(1.0)}; invoke(t270699, NM(437), SITE(177751), t270700, uint32_t(1)); }); }), TX(67), call(G.LEN_5436, undefined, nullptr, uint32_t(0))}) : (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? glue({Value((Jround(((num(m3_112009) * 1.0936) / 10.0)) * 10.0)), TX(14635)}) : glue({Value((Jround((num(m3_112009) / 10.0)) * 10.0)), TX(1964)})));
}
// q2 164745
Value f19535(Value k_112106, Value L5_112100) { Globals& G = *now_; 
return ({ const Value t270831[] = {L5_112100, k_112106}; call(G.of3_5449, undefined, t270831, uint32_t(2)); });
}
// walls 165252
Value w19570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112236 = c[0]; Value mid6_112237 = c[1]; Value t271254 = c[2]; if (t271254.undef()) t271254 = Value(0.0); Value e_112238 = t271254; 
return ({ const Value t271259 = ({ const Value t271255[] = {kind3_112236, mid6_112237, ({ Value t271257; t271257 = ({ const Value t271258 = get(get(self, NM(4), SITE(178369)), NM(104), SITE(178370)); if (t271258.none()) goto L271256; get(t271258, NM(80), SITE(178371)); }); L271256: t271257; })}; call(G.solidAt_2030, undefined, t271255, uint32_t(3)); }); ({ const Value t271260[] = {Value(function(w19571, "", 1, {e_112238}, 2))}; invoke(t271259, NM(16), SITE(178372), t271260, uint32_t(1)); }); });
}
// constructor 165648
Value w19595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271768 = 0.0; set(self, NM(1624), Value(t271768), SITE(178857)); t271768; });
(void)({ const Value t271770 = ({ const Value t271769 = null; set(self, NM(220), t271769, SITE(178858)); t271769; }); set(self, NM(1283), t271770, SITE(178859)); t271770; });
(void)({ const Value t271771 = ({ 0.0; undefined; }); set(self, NM(1305), t271771, SITE(178860)); t271771; });
return self;
}
// back 166132
Value w19639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112560 = get(self, NM(790), SITE(179422)); Value y_112561 = ({ const Value t272334[] = {({ const Value t272335 = self; invoke(t272335, NM(732), SITE(179423), nullptr, uint32_t(0)); }), get(T6_112560, NM(143), SITE(179424))}; call(G.oursAt_297, undefined, t272334, uint32_t(2)); }); double d_112562 = (num(y_112561) - num(get(get(self, NM(150), SITE(179425)), NM(8), SITE(179426))));
if (((std::fabs(d_112562) > 0.002) && (std::fabs(d_112562) < 3.0))) {
{
(void)({ const Value t272336 = get(self, NM(150), SITE(179427)); ({ const Value t272337[] = {Value(d_112562)}; invoke(t272336, NM(2047), SITE(179428), t272337, uint32_t(1)); }); });
if (((num(get(get(self, NM(150), SITE(179429)), NM(850), SITE(179430))) * d_112562) < 0.0)) {
(void)({ const Value t272338 = get(self, NM(150), SITE(179431)); const Value t272340 = get(t272338, NM(850), SITE(179432)); const double t272341 = (num(t272340) * 0.3); set(t272338, NM(850), Value(t272341), SITE(179433)); t272341; });
}
}
}
(void)({ const Value t272342 = self; invoke(t272342, NM(716), SITE(179434), nullptr, uint32_t(0)); });
return undefined;
}
// function 166732
Value w19683(const Call& c) { (void)c;     Value a2_112808 = c[0]; Value b_112809 = c[1]; 
return Value(({ Value t273309 = get(a2_112808, NM(103), SITE(180305)); (num(t273309) - num(get(b_112809, NM(103), SITE(180306)))); }));
}
// word_ 167409
Value w19747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113010 = c[0]; 
Value f3_113011 = get(self, NM(710), SITE(181546)); Value d_113012 = Value(function(w19748, "d", 1, {}, 2)); bool full_113013 = ({ Value t274335 = get(t_113010, NM(2585), SITE(181547)); less(t274335, Value((num(({ const Value t274334 = get(self, NM(3851), SITE(181548)); invoke(t274334, NM(775), SITE(181549), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_113014 = add(({ const Value t274336 = get(f3_113011, NM(1098), SITE(181550)); !t274336.none() ? t274336 : Value(0.0); }), Value(1.0));
Value self2_113016 = ({ const bool t274340 = !!truthy(({ Value t274338; t274338 = ({ const Value t274339 = get(self, NM(4219), SITE(181551)); if (t274339.none()) goto L274337; get(t274339, NM(485), SITE(181552)); }); L274337: t274338; })); !t274340 ? Value(t274340) : get(get(self, NM(1098), SITE(181553)), NM(664), SITE(181554)); }); Value quiet4_113017 = get(self, NM(203), SITE(181555));
if (truthy(({ const Value t274344 = ({ const Value t274343 = ({ const Value t274342 = ({ const Value t274341 = self2_113016; !truthy(t274341) ? t274341 : Value(!equal(get(f3_113011, NM(777), SITE(181556)), TX(55))); }); !truthy(t274342) ? t274342 : Value(!equal(get(f3_113011, NM(777), SITE(181557)), TX(530))); }); !truthy(t274343) ? t274343 : Value(!equal(get(f3_113011, NM(777), SITE(181558)), TX(1104))); }); !truthy(t274344) ? t274344 : Value((std::fabs(num(get(t_113010, NM(1991), SITE(181559)))) > 0.5)); }))) {
return (truthy(quiet4_113017) ? null : listed({(less(get(({ const Value t274345 = get(self, NM(3851), SITE(181560)); invoke(t274345, NM(4192), SITE(181561), nullptr, uint32_t(0)); }), NM(2026), SITE(181562)), Value(0.05), 1) ? TX(14711) : TX(14712)), TX(3061)}));
}
{
Value w_113026 = ({ const Value t274349 = ({ const bool t274346 = !truthy(get(self, NM(143), SITE(181563))); !t274346 ? Value(t274346) : get(self, NM(500), SITE(181564)); }); !truthy(t274349) ? t274349 : ({ const Value t274348 = get(get(({ const Value t274347[] = {get(self, NM(500), SITE(181565))}; call(G.liveOf_2669, undefined, t274347, uint32_t(1)); }), NM(827), SITE(181566)), NM(1185), SITE(181567)); invoke(t274348, NM(1634), SITE(181568), nullptr, uint32_t(0)); }); });
if (truthy(w_113026)) {
return w_113026;
}
}
{
Value w_113027 = ({ const Value t274354 = ({ const bool t274350 = !truthy(get(self, NM(143), SITE(181569))); !t274350 ? Value(t274350) : get(self, NM(500), SITE(181570)); }); !truthy(t274354) ? t274354 : ({ const Value t274352 = get(get(({ const Value t274351[] = {get(self, NM(500), SITE(181571))}; call(G.liveOf_2669, undefined, t274351, uint32_t(1)); }), NM(827), SITE(181572)), NM(1512), SITE(181573)); ({ const Value t274353[] = {d_113012, (truthy(get(self, NM(1849), SITE(181575))) ? (truthy(get(self, NM(2629), SITE(181574))) ? TX(13) : TX(9)) : TX(2))}; invoke(t274352, NM(1634), SITE(181576), t274353, uint32_t(2)); }); }); });
if (truthy(w_113027)) {
return w_113027;
}
}
bool rest5_113018 = equal(({ Value t274356; t274356 = ({ const Value t274357 = get(f3_113011, NM(779), SITE(181577)); if (t274357.none()) goto L274355; get(t274357, NM(83), SITE(181578)); }); L274355: t274356; }), TX(55)); bool low__113019 = less(get(t_113010, NM(2616), SITE(181579)), Value(30.0), 0);
if (truthy(get(self, NM(143), SITE(181580)))) {
return (equal(get(get(self, NM(143), SITE(181586)), NM(83), SITE(181587)), TX(1111)) ? listed({TX(14713), TX(2)}) : (truthy(get(get(self, NM(143), SITE(181584)), NM(1167), SITE(181585))) ? listed({glue({TX(14714), (truthy(get(({ const Value t274358 = get(self, NM(3851), SITE(181581)); invoke(t274358, NM(4192), SITE(181582), nullptr, uint32_t(0)); }), NM(1904), SITE(181583))) ? TX(772) : TX(2743))}), TX(2)}) : listed({TX(14715), TX(3061)})));
}
Value at__113020 = ({ Value t274360; t274360 = ({ const Value t274361 = get(f3_113011, NM(779), SITE(181588)); if (t274361.none()) goto L274359; get(t274361, NM(103), SITE(181589)); }); L274359: t274360; });
if ((equal(get(f3_113011, NM(777), SITE(181590)), TX(63)) && !equal(({ Value t274363; t274363 = ({ const Value t274364 = get(self, NM(4229), SITE(181591)); if (t274364.none()) goto L274362; get(t274364, NM(103), SITE(181592)); }); L274362: t274363; }), at__113020))) {
(void)({ const Value t274365 = made(SHAPE(2666), {at__113020, get(self, NM(502), SITE(181593))}); set(self, NM(4229), t274365, SITE(181594)); t274365; });
}
bool said2_113021 = (((equal(get(f3_113011, NM(777), SITE(181595)), TX(63)) && !low__113019) && !truthy(get(t_113010, NM(2696), SITE(181596)))) && (({ Value t274366 = get(self, NM(502), SITE(181597)); (num(t274366) - num(get(get(self, NM(4229), SITE(181598)), NM(174), SITE(181599)))); }) > 6.0));
if ((rest5_113018 && !equal(get(f3_113011, NM(777), SITE(181600)), TX(305)))) {
{
if (equal(get(f3_113011, NM(777), SITE(181601)), TX(55))) {
return listed({TX(14716), TX(3061)});
}
if (equal(get(f3_113011, NM(777), SITE(181602)), TX(40))) {
return ((less(get(f3_113011, NM(3955), SITE(181607)), Value((-3.0)), 0) && less(get(t_113010, NM(1991), SITE(181608)), Value(12.0), 1)) ? null : (less(get(f3_113011, NM(3955), SITE(181606)), Value(0.0), 1) ? listed({glue({TX(14717), f19749(get(f3_113011, NM(3955), SITE(181603)))}), TX(3061)}) : (less(get(f3_113011, NM(3955), SITE(181605)), Value((-3.0)), 0) ? listed({glue({TX(14718), f19749(get(f3_113011, NM(3955), SITE(181604))), TX(14719)}), TX(5301)}) : listed({TX(14720), TX(3061)}))));
}
if (equal(get(f3_113011, NM(777), SITE(181609)), TX(3024))) {
return listed({TX(14701), TX(3061)});
}
if ((equal(get(f3_113011, NM(777), SITE(181610)), TX(14400)) && less(get(t_113010, NM(1991), SITE(181611)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t274367 = get(self, NM(3851), SITE(181612)); invoke(t274367, NM(4192), SITE(181613), nullptr, uint32_t(0)); }), NM(1904), SITE(181614))) ? TX(14721) : TX(14722)), TX(2)});
}
if (truthy(({ const Value t274368 = get(get(self, NM(1098), SITE(181615)), NM(664), SITE(181616)); truthy(t274368) ? t274368 : Value(less(get(f3_113011, NM(3955), SITE(181617)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1098), SITE(181618)), NM(639), SITE(181619)))) {
return null;
}
if (((((less(get(t_113010, NM(2585), SITE(181620)), Value(0.0), 1) && !low__113019) && !truthy(({ Value t274370; t274370 = ({ const Value t274371 = get(get(self, NM(500), SITE(181621)), NM(1507), SITE(181622)); if (t274371.none()) goto L274369; ({ const Value t274372[] = {get(self, NM(1911), SITE(181623)), d_113012}; invoke(t274371, NM(1634), SITE(181624), t274372, uint32_t(2)); }); }); L274369: t274370; }))) && !said2_113021) && (equal(get(f3_113011, NM(777), SITE(181625)), TX(265)) || equal(get(f3_113011, NM(777), SITE(181626)), TX(63))))) {
return listed({glue({TX(14723), (less(get(f3_113011, NM(3955), SITE(181628)), Value(15.0), 0) ? TX(4843) : f19748(get(f3_113011, NM(3955), SITE(181627)))), TX(14724)}), TX(2)});
}
}
}
if ((rest5_113018 && !equal(get(f3_113011, NM(777), SITE(181629)), TX(305)))) {
{
if (less(get(t_113010, NM(2585), SITE(181630)), Value(0.0), 2)) {
return (less(get(t_113010, NM(1991), SITE(181631)), Value(2.0), 0) ? listed({TX(14725), TX(3030)}) : listed({TX(14726), TX(3030)}));
}
Value h4_113028 = ({ Value t274374; t274374 = ({ const Value t274375 = get(get(self, NM(500), SITE(181632)), NM(1507), SITE(181633)); if (t274375.none()) goto L274373; ({ const Value t274376[] = {get(self, NM(1911), SITE(181634)), d_113012}; invoke(t274375, NM(1634), SITE(181635), t274376, uint32_t(2)); }); }); L274373: t274374; });
if (truthy(h4_113028)) {
return h4_113028;
}
if (low__113019) {
return ({ const Value t274377 = self; ({ const Value t274378[] = {d_113012}; invoke(t274377, NM(4230), SITE(181636), t274378, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t274379 = get(get(self, NM(1098), SITE(181637)), NM(664), SITE(181638)); !truthy(t274379) ? t274379 : get(f3_113011, NM(57), SITE(181639)); }))) {
return ((less(get(get(self, NM(1098), SITE(181642)), NM(2236), SITE(181643)), Value(0.0), 1) || less(get(t_113010, NM(1991), SITE(181644)), Value(1.0), 0)) ? listed({glue({TX(14727), (({ bool t274380 = less(get(f3_113011, NM(57), SITE(181640)), Value(0.0), 1); equal(Value(t274380), get(self, NM(2629), SITE(181641))); }) ? TX(13) : TX(9))}), TX(5301)}) : null);
}
if (truthy(({ const Value t274382 = ({ const Value t274381 = get(get(self, NM(1098), SITE(181645)), NM(639), SITE(181646)); !truthy(t274381) ? t274381 : Value(!truthy(get(get(self, NM(1098), SITE(181647)), NM(664), SITE(181648)))); }); !truthy(t274382) ? t274382 : Value((equal(get(f3_113011, NM(777), SITE(181649)), TX(265)) || equal(get(f3_113011, NM(777), SITE(181650)), TX(63)))); }))) {
return null;
}
if (equal(get(f3_113011, NM(777), SITE(181651)), TX(1103))) {
return listed({TX(14728), TX(3061)});
}
if (truthy(({ const Value t274388 = ({ const bool t274383 = equal(get(f3_113011, NM(777), SITE(181652)), TX(40)); !t274383 ? Value(t274383) : get(get(self, NM(1098), SITE(181653)), NM(664), SITE(181654)); }); !truthy(t274388) ? t274388 : ({ Value t274385; t274385 = ({ const Value t274387 = get(({ const Value t274386 = get(self, NM(3851), SITE(181655)); invoke(t274386, NM(4192), SITE(181656), nullptr, uint32_t(0)); }), NM(2537), SITE(181657)); if (t274387.none()) goto L274384; get(t274387, NM(1098), SITE(181658)); }); L274384: t274385; }); }))) {
return (less(get(f3_113011, NM(3955), SITE(181662)), Value(1.5), 1) ? listed({glue({TX(14729), n3_113014, TX(3787), f19749(get(f3_113011, NM(3955), SITE(181659)))}), TX(3061)}) : (less(get(f3_113011, NM(3955), SITE(181661)), Value((-1.5)), 0) ? listed({glue({TX(14718), f19749(get(f3_113011, NM(3955), SITE(181660))), TX(14730), n3_113014}), TX(5301)}) : listed({glue({TX(14731), n3_113014}), TX(3061)})));
}
if (equal(get(f3_113011, NM(777), SITE(181663)), TX(3024))) {
return listed({TX(14732), TX(3061)});
}
if (truthy(({ const bool t274390 = equal(get(f3_113011, NM(777), SITE(181664)), TX(1104)); t274390 ? Value(t274390) : ({ const bool t274389 = equal(get(f3_113011, NM(777), SITE(181665)), TX(650)); !t274389 ? Value(t274389) : get(self, NM(4210), SITE(181666)); }); }))) {
return listed({TX(14733), TX(3061)});
}
double flown_113022 = ({ Value t274394 = ({ const Value t274391 = get(self, NM(2254), SITE(181667)); truthy(t274391) ? t274391 : Value(0.0); }); Jmin(num(t274394), ({ Value t274393 = get(t_113010, NM(2585), SITE(181668)); (num(t274393) - num(({ const Value t274392 = get(self, NM(3005), SITE(181669)); !t274392.none() ? t274392 : get(t_113010, NM(2585), SITE(181670)); }))); })); });
if (truthy(({ const bool t274396 = equal(get(f3_113011, NM(777), SITE(181671)), TX(530)); t274396 ? Value(t274396) : ({ const bool t274395 = equal(get(f3_113011, NM(777), SITE(181672)), TX(650)); !t274395 ? Value(t274395) : get(get(self, NM(1098), SITE(181673)), NM(664), SITE(181674)); }); }))) {
return ((flown_113022 < 1.0) ? listed({TX(5394), TX(3061)}) : listed({glue({({ const Value t274397 = G.U_21; ({ const Value t274398[] = {TX(5326), Value(flown_113022)}; invoke(t274397, NM(103), SITE(181675), t274398, uint32_t(2)); }); }), TX(14124)}), TX(3061)}));
}
if ((equal(get(f3_113011, NM(777), SITE(181676)), TX(14400)) && less(get(t_113010, NM(1991), SITE(181677)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t274399 = get(self, NM(3851), SITE(181678)); invoke(t274399, NM(4192), SITE(181679), nullptr, uint32_t(0)); }), NM(1904), SITE(181680))) ? TX(14721) : TX(14722)), TX(2)});
}
if (less(get(t_113010, NM(2585), SITE(181681)), Value(0.0), 2)) {
return (less(get(t_113010, NM(1991), SITE(181682)), Value(2.0), 0) ? listed({TX(14725), TX(3030)}) : listed({TX(14726), TX(3030)}));
}
{
Value h4_113029 = ({ Value t274401; t274401 = ({ const Value t274402 = get(get(self, NM(500), SITE(181683)), NM(1507), SITE(181684)); if (t274402.none()) goto L274400; ({ const Value t274403[] = {get(self, NM(1911), SITE(181685)), d_113012}; invoke(t274402, NM(1634), SITE(181686), t274403, uint32_t(2)); }); }); L274400: t274401; });
if (truthy(h4_113029)) {
return h4_113029;
}
Value l_113030 = ({ Value t274405; t274405 = ({ const Value t274406 = get(get(self, NM(500), SITE(181687)), NM(104), SITE(181688)); const Value t274407 = get(t274406, NM(4231), SITE(181689)); if (t274407.none()) goto L274404; ({ const Value t274408[] = {get(self, NM(500), SITE(181690)), get(self, NM(1911), SITE(181691))}; call(t274407, t274406, t274408, uint32_t(2)); }); }); L274404: t274405; });
if (truthy(l_113030)) {
return listed({l_113030, TX(2)});
}
}
if (full_113013) {
return null;
}
bool low9_113023 = (less(get(t_113010, NM(2616), SITE(181692)), Value(30.0), 0) || !!truthy(get(t_113010, NM(2696), SITE(181693))));
if (truthy(({ const Value t274414 = ({ const Value t274413 = ({ Value t274410; t274410 = ({ const Value t274412 = get(({ const Value t274411 = get(self, NM(3851), SITE(181694)); invoke(t274411, NM(4192), SITE(181695), nullptr, uint32_t(0)); }), NM(2537), SITE(181696)); if (t274412.none()) goto L274409; get(t274412, NM(1098), SITE(181697)); }); L274409: t274410; }); !truthy(t274413) ? t274413 : Value(!said2_113021); }); !truthy(t274414) ? t274414 : Value((equal(get(f3_113011, NM(777), SITE(181698)), TX(265)) || equal(get(f3_113011, NM(777), SITE(181699)), TX(63)))); }))) {
return listed({glue({TX(14734), (less(get(f3_113011, NM(3955), SITE(181701)), Value(15.0), 0) ? TX(4843) : f19748(get(f3_113011, NM(3955), SITE(181700)))), TX(14735), (truthy(get(self, NM(1849), SITE(181703))) ? glue({TX(14736), (truthy(get(self, NM(2629), SITE(181702))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113023 ? TX(5301) : TX(2))});
}
if (((equal(get(f3_113011, NM(777), SITE(181704)), TX(265)) || equal(get(f3_113011, NM(777), SITE(181705)), TX(40))) || equal(get(f3_113011, NM(777), SITE(181706)), TX(650)))) {
return (truthy(get(get(self, NM(1098), SITE(181712)), NM(664), SITE(181713))) ? (full_113013 ? null : listed({TX(14732), TX(3061)})) : (equal(get(f3_113011, NM(777), SITE(181711)), TX(265)) ? listed({glue({TX(14734), (less(get(f3_113011, NM(3955), SITE(181708)), Value(15.0), 0) ? TX(4843) : f19748(get(f3_113011, NM(3955), SITE(181707)))), TX(14735), (truthy(get(self, NM(1849), SITE(181710))) ? glue({TX(14736), (truthy(get(self, NM(2629), SITE(181709))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113023 ? TX(5301) : TX(2))}) : null));
}
if ((equal(get(f3_113011, NM(777), SITE(181714)), TX(63)) && !said2_113021)) {
return listed({glue({TX(14734), (less(get(f3_113011, NM(3955), SITE(181716)), Value(15.0), 0) ? TX(4843) : f19748(get(f3_113011, NM(3955), SITE(181715)))), TX(14735), (truthy(get(self, NM(1849), SITE(181718))) ? glue({TX(14736), (truthy(get(self, NM(2629), SITE(181717))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113023 ? TX(5301) : TX(2))});
}
if (low9_113023) {
return ({ const Value t274415 = self; ({ const Value t274416[] = {d_113012}; invoke(t274415, NM(4230), SITE(181719), t274416, uint32_t(1)); }); });
}
return null;
}
// function 167697
Value w19774(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_113241 = c[0]; 
return (equal(Value(kindOf(q3_113241)), TX(543)) ? ({ const Value t275402[] = {get(self, NM(576), SITE(182989))}; call(q3_113241, undefined, t275402, uint32_t(1)); }) : q3_113241);
}
// function 168553
Value w19874(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_113618 = c[0]; Value i_113619 = c[1]; 
return ({ const Value t276093 = get(u_113618, NM(18), SITE(183523)); ({ const Value t276094[] = {TX(2612), Value(equal(i_113619, get(self, NM(2125), SITE(183524))))}; invoke(t276093, NM(19), SITE(183525), t276094, uint32_t(2)); }); });
}
// poll 169110
Value w19930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113867 = c[0]; 
Value p_113868 = ({ const Value t276754 = self; invoke(t276754, NM(208), SITE(184103), nullptr, uint32_t(0)); });
if (!truthy(p_113868)) {
{
if (truthy(get(self, NM(220), SITE(184104)))) {
{
(void)({ const bool t276755 = false; set(self, NM(220), Value(t276755), SITE(184105)); t276755; });
(void)({ const Value t276756 = self; invoke(t276756, NM(4276), SITE(184106), nullptr, uint32_t(0)); });
(void)({ const Value t276757 = get(self, NM(140), SITE(184107)); ({ const Value t276758[] = {Value(false)}; invoke(t276757, NM(446), SITE(184108), t276758, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(220), SITE(184109))) || ({ Value t276759 = get(p_113868, NM(80), SITE(184110)); !equal(t276759, get(self, NM(80), SITE(184111))); }))) {
{
(void)({ const Value t276760 = get(p_113868, NM(80), SITE(184112)); set(self, NM(80), t276760, SITE(184113)); t276760; });
(void)({ const bool t276761 = true; set(self, NM(220), Value(t276761), SITE(184114)); t276761; });
(void)({ const bool t276762 = equal(get(p_113868, NM(4277), SITE(184115)), TX(14904)); set(self, NM(2667), Value(t276762), SITE(184116)); t276762; });
(void)({ const Value t276763 = Value(object()); set(self, NM(723), t276763, SITE(184117)); t276763; });
(void)({ const Value t276764 = get(p_113868, NM(4275), SITE(184118)); ({ const Value t276765[] = {Value(function(w19931, "", 2, {self}, 2))}; invoke(t276764, NM(21), SITE(184119), t276765, uint32_t(1)); }); });
(void)({ const Value t276766 = Value(object()); set(self, NM(1305), t276766, SITE(184120)); t276766; });
(void)({ const bool t276767 = true; set(self, NM(761), Value(t276767), SITE(184121)); t276767; });
(void)({ const Value t276768 = get(self, NM(140), SITE(184122)); ({ const Value t276769[] = {Value(true)}; invoke(t276768, NM(446), SITE(184123), t276769, uint32_t(1)); }); });
}
}
Value now4_113869 = Value(object()); Value side8_113870 = Value(function(w19932, "side8", 1, {p_113868}, 2)); Value code_113871 = Value(function(w19933, "code", 1, {side8_113870, p_113868, self}, 2));
(void)({ const Value t276770 = self; ({ const Value t276771[] = {p_113868, ({ const Value t276774 = ({ const bool t276772 = !!truthy(get(self, NM(1069), SITE(184124))); t276772 ? Value(t276772) : get(self, NM(761), SITE(184125)); }); truthy(t276774) ? t276774 : ({ const Value t276773 = get(self, NM(140), SITE(184126)); invoke(t276773, NM(2611), SITE(184127), nullptr, uint32_t(0)); }); })}; invoke(t276770, NM(2212), SITE(184128), t276771, uint32_t(2)); }); });
if (truthy(get(self, NM(1069), SITE(184129)))) {
{
(void)({ const Value t276776 = self; Value t276775 = get(t276776, NM(481), SITE(184130)); if (!truthy(t276775)) { t276775 = made(SHAPE(2773), {({ const Value t276777 = get(p_113868, NM(2679), SITE(184132)); ({ const Value t276778[] = {Value(function(w19935, "", 1, {}, 2))}; invoke(t276777, NM(16), SITE(184133), t276778, uint32_t(1)); }); }), ({ Arr* t276779 = array(1); spread(t276779, get(p_113868, NM(4275), SITE(184134))); Value{t276779}; })}); set(t276776, NM(481), t276775, SITE(184131)); } t276775; });
Box* hit3_113878 = box(null);
(void)({ const Value t276780 = get(p_113868, NM(2679), SITE(184135)); ({ const Value t276781[] = {Value(function(w19936, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_113878), 0), self}, 2))}; invoke(t276780, NM(21), SITE(184136), t276781, uint32_t(1)); }); });
(void)({ const Value t276782 = get(p_113868, NM(4275), SITE(184137)); ({ const Value t276783[] = {Value(function(w19937, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_113878), 0), self}, 2))}; invoke(t276782, NM(21), SITE(184138), t276783, uint32_t(1)); }); });
if (truthy(get(self, NM(2254), SITE(184139)))) {
{
const Value t276784 = get(self, NM(2254), SITE(184140)); needObject(t276784); Value n3_113884 = get(t276784, NM(126), SITE(184141)); Value b_113885 = element(get(p_113868, NM(2679), SITE(184142)), n3_113884); Value on14_113886 = ({ const Value t276786 = get(b_113885, NM(3025), SITE(184143)); truthy(t276786) ? t276786 : Value(({ Value t276785 = get(b_113885, NM(114), SITE(184144)); less(t276785, Value(G.ON2_5597), 1); })); });
if (truthy(({ const Value t276790 = on14_113886; !truthy(t276790) ? t276790 : Value(({ double t276789 = ({ Value t276788 = ({ const Value t276787 = global(NM(218), SITE(184145)); invoke(t276787, NM(219), SITE(184146), nullptr, uint32_t(0)); }); (num(t276788) - num(get(get(self, NM(2254), SITE(184147)), NM(174), SITE(184148)))); }); (t276789 < (G.HELD2_5587 * 1000.0)); })); }))) {
return undefined;
}
(void)(hit3_113878->v = glue({TX(74), n3_113884, (truthy(on14_113886) ? TX(975) : TX(2))}));
(void)({ const Value t276791 = null; set(self, NM(2254), t276791, SITE(184149)); t276791; });
}
} else {
if (truthy(({ const Value t276793 = ({ const Value t276792 = hit3_113878->v; !truthy(t276792) ? t276792 : get(self, NM(1154), SITE(184150)); }); !truthy(t276793) ? t276793 : Value(equal(element(hit3_113878->v, 0.0), TX(74))); }))) {
{
(void)({ const Value t276797 = made(SHAPE(1396), {Value(num(({ const Value t276794 = hit3_113878->v; ({ const Value t276795[] = {Value(1.0)}; invoke(t276794, NM(74), SITE(184151), t276795, uint32_t(1)); }); }))), ({ const Value t276796 = global(NM(218), SITE(184152)); invoke(t276796, NM(219), SITE(184153), nullptr, uint32_t(0)); })}); set(self, NM(2254), t276797, SITE(184154)); t276797; });
return undefined;
}
}
}
if (truthy(hit3_113878->v)) {
{
Value f3_113887 = get(self, NM(1069), SITE(184155));
(void)({ const Value t276798 = null; set(self, NM(1069), t276798, SITE(184156)); t276798; });
(void)({ const bool t276799 = true; set(self, NM(761), Value(t276799), SITE(184157)); t276799; });
(void)({ const Value t276800[] = {hit3_113878->v}; call(f3_113887, undefined, t276800, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(140), SITE(184158)), NM(66), SITE(184159)))) {
{
Value l_113888 = ({ const Value t276805 = ({ const Value t276803 = ({ const Value t276801 = get(p_113868, NM(2679), SITE(184160)); ({ const Value t276802[] = {Value(function(w19938, "", 2, {}, 2))}; invoke(t276801, NM(16), SITE(184161), t276802, uint32_t(1)); }); }); ({ const Value t276804[] = {Value(function(w19939, "", 1, {}, 2))}; invoke(t276803, NM(70), SITE(184162), t276804, uint32_t(1)); }); }); invoke(t276805, NM(17), SITE(184163), nullptr, uint32_t(0)); });
if (!equal(l_113888, get(self, NM(66), SITE(184164)))) {
{
(void)({ const Value t276806 = l_113888; set(self, NM(66), t276806, SITE(184165)); t276806; });
(void)({ const Value t276807 = get(self, NM(140), SITE(184166)); ({ const Value t276808[] = {(truthy(l_113888) ? ({ const Value t276809 = l_113888; ({ const Value t276810[] = {TX(1)}; invoke(t276809, NM(20), SITE(184167), t276810, uint32_t(1)); }); }) : Value(array()))}; invoke(t276807, NM(66), SITE(184168), t276808, uint32_t(1)); }); });
}
}
}
}
Value any2_113872 = ({ const Value t276811 = get(p_113868, NM(2679), SITE(184169)); ({ const Value t276812[] = {Value(function(w19940, "", 1, {}, 2))}; invoke(t276811, NM(73), SITE(184170), t276812, uint32_t(1)); }); });
if (truthy(get(self, NM(761), SITE(184171)))) {
{
if (truthy(any2_113872)) {
return undefined;
}
(void)({ const bool t276813 = false; set(self, NM(761), Value(t276813), SITE(184172)); t276813; });
}
}
if (truthy(({ const Value t276814 = get(self, NM(140), SITE(184173)); invoke(t276814, NM(2611), SITE(184174), nullptr, uint32_t(0)); }))) {
{
bool live3_113893 = !!truthy(({ Value t276816; t276816 = ({ const Value t276817 = get(self, NM(140), SITE(184175)); const Value t276818 = get(t276817, NM(4278), SITE(184176)); if (t276818.none()) goto L276815; call(t276818, t276817, nullptr, uint32_t(0)); }); L276815: t276816; })); bool first4_113894 = !truthy(get(self, NM(4279), SITE(184177)));
if (first4_113894) {
{
(void)({ const bool t276819 = true; set(self, NM(4279), Value(t276819), SITE(184178)); t276819; });
if (live3_113893) {
{
for (Keys t276820(get(self, NM(1305), SITE(184179))); t276820.next();) { Value a2_113895 = t276820.now();
if (truthy(element(get(self, NM(1305), SITE(184180)), a2_113895))) {
(void)({ Value t276822; t276822 = ({ const Value t276823 = element(get(get(self, NM(140), SITE(184181)), NM(2190), SITE(184182)), a2_113895); if (t276823.none()) goto L276821; const Value t276824 = get(t276823, NM(145), SITE(184183)); if (t276824.none()) goto L276821; call(t276824, t276823, nullptr, uint32_t(0)); }); L276821: t276822; });
}
}
(void)({ const Value t276825 = Value(object()); set(self, NM(1305), t276825, SITE(184184)); t276825; });
}
} else {
{
(void)({ const Value t276826 = self; invoke(t276826, NM(4276), SITE(184185), nullptr, uint32_t(0)); });
(void)({ const Value t276827 = any2_113872; set(self, NM(761), t276827, SITE(184186)); t276827; });
if (truthy(any2_113872)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t276828 = get(self, NM(1015), SITE(184187)); !truthy(t276828) ? t276828 : Value(!live3_113893); }))) {
(void)({ const Value t276829 = self; invoke(t276829, NM(4276), SITE(184188), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t276830 = live3_113893; set(self, NM(1015), Value(t276830), SITE(184189)); t276830; });
if (live3_113893) {
(void)({ const Value t276831 = self; ({ const Value t276832[] = {p_113868, dt_113867, side8_113870}; invoke(t276831, NM(1853), SITE(184190), t276832, uint32_t(3)); }); });
}
(void)({ const Value t276833 = self; ({ const Value t276834[] = {p_113868, dt_113867, Value((live3_113893 && first4_113894))}; invoke(t276833, NM(2611), SITE(184191), t276834, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4279), SITE(184192)))) {
{
(void)({ const bool t276835 = false; set(self, NM(4279), Value(t276835), SITE(184193)); t276835; });
(void)({ const Value t276836 = Value(object()); set(self, NM(1305), t276836, SITE(184194)); t276836; });
if (truthy(get(self, NM(1015), SITE(184195)))) {
for (Keys t276837(get(self, NM(16), SITE(184196))); t276837.next();) { Value a2_113896 = t276837.now();
(void)({ Value t276840 = get(self, NM(1305), SITE(184198)); ({ const Value t276839 = ({ const Value t276838[] = {element(get(self, NM(16), SITE(184197)), a2_113896)}; call(code_113871, undefined, t276838, uint32_t(1)); }); put(t276840, a2_113896, t276839); t276839; }); });
}
} else {
{
(void)({ const Value t276841 = any2_113872; set(self, NM(761), t276841, SITE(184199)); t276841; });
if (truthy(any2_113872)) {
return undefined;
}
}
}
(void)({ const bool t276842 = false; set(self, NM(1015), Value(t276842), SITE(184200)); t276842; });
}
}
(void)({ const Value t276843 = self; ({ const Value t276844[] = {p_113868, dt_113867, side8_113870}; invoke(t276843, NM(1853), SITE(184201), t276844, uint32_t(3)); }); });
for (Keys t276845(get(self, NM(16), SITE(184202))); t276845.next();) { Value a2_113897 = t276845.now();
if ((((!equal(a2_113897, TX(5115)) && !equal(a2_113897, TX(5217))) && !equal(a2_113897, TX(4927))) && !equal(a2_113897, TX(3006)))) {
{
(void)({ const Value t276847 = ({ const Value t276846[] = {element(get(self, NM(16), SITE(184203)), a2_113897)}; call(code_113871, undefined, t276846, uint32_t(1)); }); put(now4_113869, a2_113897, t276847); t276847; });
if (truthy(({ const Value t276848 = element(now4_113869, a2_113897); !truthy(t276848) ? t276848 : Value(!truthy(element(get(self, NM(1305), SITE(184204)), a2_113897))); }))) {
(void)({ Value t276850; t276850 = ({ const Value t276851 = element(get(get(self, NM(140), SITE(184205)), NM(2190), SITE(184206)), a2_113897); if (t276851.none()) goto L276849; const Value t276852 = get(t276851, NM(993), SITE(184207)); if (t276852.none()) goto L276849; call(t276852, t276851, nullptr, uint32_t(0)); }); L276849: t276850; });
}
if (truthy(({ const bool t276853 = !truthy(element(now4_113869, a2_113897)); !t276853 ? Value(t276853) : element(get(self, NM(1305), SITE(184208)), a2_113897); }))) {
(void)({ Value t276855; t276855 = ({ const Value t276856 = element(get(get(self, NM(140), SITE(184209)), NM(2190), SITE(184210)), a2_113897); if (t276856.none()) goto L276854; const Value t276857 = get(t276856, NM(145), SITE(184211)); if (t276857.none()) goto L276854; call(t276857, t276856, nullptr, uint32_t(0)); }); L276854: t276855; });
}
}
}
}
(void)({ const Value t276858 = now4_113869; set(self, NM(1305), t276858, SITE(184212)); t276858; });
return undefined;
}
// function 170121
Value w20000(const Call& c) { Globals& G = *now_; (void)c;     Value b_114204 = c[0]; Value k_114205 = c[1]; 
(void)({ const Value t277995 = add(Value(G.RIVAL0_5204), k_114205); set(b_114204, NM(1283), t277995, SITE(185346)); t277995; });
return undefined;
}
// then 171819
Value w20250(const Call& c) { Globals& G = *now_; (void)c;     Value x_114565 = c[0]; Value k_114566 = c[1]; 
return (equal(k_114566, TX(15728)) ? listed({listed({TX(15695), TX(15732), TX(15226)})}) : (equal(k_114566, TX(3142)) ? listed({listed({TX(15695), TX(15733), TX(15253)})}) : listed({listed({TX(2), (truthy(({ const Value t278642[] = {x_114565}; call(G.moved_5668, undefined, t278642, uint32_t(1)); })) ? TX(15734) : TX(15735))})})));
}
// function 172013
Value w20320(const Call& c) { (void)c;     Value x_114633 = c[0]; 
return Value(equal(get(x_114633, NM(1450), SITE(186386)), Value(1.0)));
}
// score 172956
Value w20444(const Call& c) { (void)c;     Value s2_114867 = c[0]; Value cls_114868 = c[1]; Value id_114869 = c[2]; Value p_114870 = c[3]; 
Value o_114871 = ({ const Value t279051 = element(get(s2_114867, NM(2274), SITE(186627)), cls_114868); const Value t279052 = id_114869; Value t279050 = element(t279051, t279052); if (!truthy(t279050)) { t279050 = Value(array()); put(t279051, t279052, t279050); } t279050; });
(void)({ const Value t279053 = p_114870; put(o_114871, Value((std::ceil((num(get(s2_114867, NM(2121), SITE(186628))) / 2.0)) - 1.0)), t279053); t279053; });
return undefined;
}
// quick 173377
Value w20513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114976 = c[0]; 
Value c2_114977 = element(get(s2_114976, NM(1508), SITE(186783)), 0.0);
if (!truthy(c2_114977)) {
return ({ const Value t279267 = G.GOALS_5884; ({ const Value t279268[] = {s2_114976}; invoke(t279267, NM(233), SITE(186784), t279268, uint32_t(1)); }); });
}
Value t_114978 = ({ const Value t279269[] = {Value((({ Value t279271 = ({ const Value t279270[] = {c2_114977}; call(G.expected_5817, undefined, t279270, uint32_t(1)); }); Jmin(num(t279271), f5772(c2_114977, undefined, undefined)); }) * 0.985))}; call(G.r2_5706, undefined, t279269, uint32_t(1)); });
return made(SHAPE(2823), {TX(3502), get(c2_114977, NM(495), SITE(186785)), t_114978, Value(1.0), glue({TX(15953), ({ const Value t279272[] = {t_114978}; call(G.sec5_5711, undefined, t279272, uint32_t(1)); }), TX(15954), ({ const Value t279273[] = {get(c2_114977, NM(495), SITE(186786))}; call(G.ours2_5729, undefined, t279273, uint32_t(1)); })})});
}
// text 173439
Value w20530(const Call& c) { (void)c;      
return TX(15962);
}
// advertise 173719
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115123 = c[0]; Value id_115124 = c[1]; 
(void)({ const Value t279655[] = {s2_115123}; call(G.free2_5897, undefined, t279655, uint32_t(1)); });
Value c2_115125 = ({ const Value t279656[] = {s2_115123, id_115124}; call(G.own8_5824, undefined, t279656, uint32_t(2)); });
(void)({ const Value t279657[] = {Value(!truthy(({ Value t279659; t279659 = ({ const Value t279660 = c2_115125; if (t279660.none()) goto L279658; get(t279660, NM(2146), SITE(187086)); }); L279658: t279659; }))), TX(16041)}; call(G.need2_5896, undefined, t279657, uint32_t(2)); });
(void)({ const Value t279661[] = {({ const Value t279666 = ({ const Value t279665 = ({ const Value t279662 = c2_115125; !truthy(t279662) ? t279662 : Value(!truthy(get(c2_115125, NM(2133), SITE(187087)))); }); !truthy(t279665) ? t279665 : Value(({ Value t279664 = get(c2_115125, NM(143), SITE(187088)); less(t279664, ({ const Value t279663[] = {s2_115123}; call(G.stamp2_5823, undefined, t279663, uint32_t(1)); }), 2); })); }); !truthy(t279666) ? t279666 : Value(!truthy(get(c2_115125, NM(2174), SITE(187089)))); }), TX(16047)}; call(G.need2_5896, undefined, t279661, uint32_t(2)); });
(void)({ const Value t279667[] = {Value(!truthy(get(c2_115125, NM(2322), SITE(187090)))), ({ const Value t279668[] = {c2_115125}; call(G.NOTYOURS_5945, undefined, t279668, uint32_t(1)); })}; call(G.need2_5896, undefined, t279667, uint32_t(2)); });
(void)({ const Value t279669[] = {s2_115123, Value(40.0)}; call(G.cash_5899, undefined, t279669, uint32_t(2)); });
(void)f5767(s2_115123, Value((-40.0)), TX(3572));
(void)({ const Value t279671 = add(({ const Value t279670[] = {s2_115123}; call(G.stamp2_5823, undefined, t279670, uint32_t(1)); }), Value(1.0)); set(c2_115125, NM(2174), t279671, SITE(187091)); t279671; });
return undefined;
}
// function 174061
Value w20670(const Call& c) { (void)c;     Value l_115252 = c[0]; 
return get(l_115252, NM(2090), SITE(187611));
}
// winter 174370
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115326 = c[0]; Value k_115327 = c[1]; 
(void)({ const Value t280578[] = {({ const Value t280579 = get(s2_115326, NM(159), SITE(187786)); !truthy(t280579) ? t280579 : Value(!truthy(get(s2_115326, NM(2207), SITE(187787)))); }), TX(16212)}; call(G.need2_5896, undefined, t280578, uint32_t(2)); });
(void)f5946(s2_115326, k_115327);
return undefined;
}
// price 174379
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value i_115332 = c[0]; 
return ({ const Value t280585[] = {Value((num(get(element(G.CARS6_5720, i_115332), NM(979), SITE(187791))) * 1.3))}; call(G.round52_5710, undefined, t280585, uint32_t(1)); });
}
// roadRubber 174440
Value w20724(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115371 = c[0]; Value e_115372 = c[1]; 
Value c2_115373 = ({ const Value t280651[] = {s2_115371}; call(G.carOf2_5920, undefined, t280651, uint32_t(1)); });
return ({ const Value t280657 = ({ const Value t280656 = ({ const Value t280655 = ({ const Value t280654 = c2_115373; !truthy(t280654) ? t280654 : ({ const Value t280652 = listed({TX(619), TX(3357)}); ({ const Value t280653[] = {get(get(c2_115373, NM(1844), SITE(187852)), NM(83), SITE(187853))}; invoke(t280652, NM(443), SITE(187854), t280653, uint32_t(1)); }); }); }); !truthy(t280655) ? t280655 : Value(f20725(get(c2_115373, NM(495), SITE(187855)))); }); !truthy(t280656) ? t280656 : get(e_115372, NM(2196), SITE(187856)); }); !truthy(t280657) ? t280657 : Value(f20725(get(get(e_115372, NM(2196), SITE(187857)), NM(495), SITE(187858)))); });
}
// function 175639
Value w20835(const Call& c) { (void)c;     Value x_115616 = c[0]; 
return element(x_115616, 1.0);
}
// waiting 175791
Value w20937(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115792 = c[0]; 
return ({ const Value t282294 = G.TALE_5978; ({ const Value t282295[] = {s2_115792}; invoke(t282294, NM(2201), SITE(189531), t282295, uint32_t(1)); }); });
}
// function 177042
Value w21091(const Call& c) { (void)c;     Value p_116195 = c[0]; 
return ({ const Value t283482 = ({ const Value t283480 = p_116195; ({ const Value t283481[] = {Value(function(w21092, "", 1, {}, 2))}; invoke(t283480, NM(16), SITE(190920), t283481, uint32_t(1)); }); }); ({ const Value t283483[] = {TX(67)}; invoke(t283482, NM(17), SITE(190921), t283483, uint32_t(1)); }); });
}
// swing2 177356
Value w21128(const Call& c) { (void)c;     Value t_116284 = c[0]; Value from4_116285 = c[1]; 
return Value((-std::cos(((num(t_116284) - num(from4_116285)) * 9.0))));
}
// cue 177373
Value w21134(const Call& c) { (void)c;     Value l_116302 = c[0]; Value k_116303 = c[1]; Value t283680 = c[2]; if (t283680.undef()) t283680 = Value(0.0); Value dB_116304 = t283680; Value t283681 = c[3]; if (t283681.undef()) t283681 = Value(0.5); Value at19_116305 = t283681; 
return ({ const Value t283682 = l_116302; ({ const Value t283683[] = {Value(function(w21135, "", 1, {k_116303, dB_116304, at19_116305}, 2))}; invoke(t283682, NM(16), SITE(191131), t283683, uint32_t(1)); }); });
}
// function 177724
Value w21203(const Call& c) { Globals& G = *now_; (void)c;   const double R6_116396 = num(c.fn->held_()[0]);  Value p2_116398 = c[0]; 
(void)({ const Value t283923 = p2_116398; ({ const Value t283924[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1840)}; invoke(t283923, NM(61), SITE(191286), t283924, uint32_t(5)); }); });
{ double e_116399 = 0.0;
for (; (e_116399 < 9.0); (e_116399 = (e_116399 + 1.0))) {
(void)({ const Value t283926 = p2_116398; ({ const Value t283927[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_116399 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_116399 * 0.024)))})}), TX(4320), Value(0.009)}; invoke(t283926, NM(117), SITE(191287), t283927, uint32_t(3)); }); });
} }
(void)({ const Value t283928 = p2_116398; ({ const Value t283929[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R6_116396)}), listed({Value((-0.07)), Value(R6_116396)})}), TX(16839)}; invoke(t283928, NM(124), SITE(191288), t283929, uint32_t(2)); }); });
for (Walk t283930(listed({Value((-0.048)), Value(0.048)})); t283930.next();) { Value q2_116400 = t283930.now();
{
(void)({ const Value t283931 = p2_116398; ({ const Value t283932[] = {listed({listed({Value((num(q2_116400) * 0.75)), Value(0.15)}), listed({q2_116400, Value(0.47)})}), TX(1864), Value(0.013)}; invoke(t283931, NM(570), SITE(191289), t283932, uint32_t(3)); }); });
(void)({ const Value t283933 = p2_116398; ({ const Value t283934[] = {Value((num(q2_116400) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1833), Value(1.0), Value(0.012)}; invoke(t283933, NM(61), SITE(191290), t283934, uint32_t(7)); }); });
}
}
(void)({ const Value t283935 = p2_116398; ({ const Value t283936[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_6069, Value(0.0)}; invoke(t283935, NM(61), SITE(191291), t283936, uint32_t(6)); }); });
return undefined;
}
// function 178515
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116688 = c[0]; 
(void)({ const Value t284593 = p2_116688; ({ const Value t284594[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_6069}; invoke(t284593, NM(171), SITE(191777), t284594, uint32_t(4)); }); });
(void)({ const Value t284595 = p2_116688; ({ const Value t284596[] = {Value(0.0), Value(0.0), Value(0.02), TX(4568), Value(0.0)}; invoke(t284595, NM(171), SITE(191778), t284596, uint32_t(5)); }); });
(void)({ const Value t284597 = p2_116688; ({ const Value t284598[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_6069, Value(0.005)}; invoke(t284597, NM(117), SITE(191779), t284598, uint32_t(3)); }); });
return undefined;
}
// function 178696
Value w21391(const Call& c) { (void)c;   const Value h4_116779 = c.fn->held_()[0];  Value n3_116780 = c[0]; 
return ({ const Value t284891[] = {({ const Value t284892 = h4_116779; ({ const Value t284893[] = {n3_116780, add(n3_116780, Value(2.0))}; invoke(t284892, NM(74), SITE(191986), t284893, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(191985)), undefined, t284891, uint32_t(2)); });
}
// machine 179261
Value w21437(const Call& c) { (void)c;     Value p_116902 = c[0]; Value t_116903 = c[1]; Value t285191 = c[2]; if (t285191.undef()) t285191 = Value(object()); Value s2_116904 = t285191; 
double j_116905 = (truthy(get(s2_116904, NM(1717), SITE(192272))) ? (std::sin((num(t_116903) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t285192 = p_116902; ({ const Value t285193[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t285192, NM(239), SITE(192273), t285193, uint32_t(3)); }); });
(void)({ const Value t285194 = p_116902; ({ const Value t285195[] = {add(({ const Value t285196 = get(s2_116904, NM(4375), SITE(192274)); truthy(t285196) ? t285196 : Value(0.0); }), Value(j_116905)), Value(0.0), Value(function(w21438, "", 1, {t_116903, s2_116904}, 2))}; invoke(t285194, NM(664), SITE(192275), t285195, uint32_t(3)); }); });
return undefined;
}
// close2 181301
Value w21695(const Call& c) { (void)c;     Value G22_117579 = c[0]; 
return Value(({ double t287102 = (Jmax(3.9, num(get(G22_117579, NM(85), SITE(193465)))) + 4.5); (t287102 / (({ Value t287101 = get(G22_117579, NM(85), SITE(193466)); Jmax(num(t287101), (num(get(G22_117579, NM(227), SITE(193467))) * 1.72)); }) + 1.75)); }));
}
// function 181875
Value w21714(const Call& c) { Globals& G = *now_; (void)c;     Value t_117657 = c[0]; 
return Value((num(t_117657) - G.HALF9_6268));
}
// function 182175
Value w21730(const Call& c) { (void)c;   const Value who3_117678 = c.fn->held_()[0]; const Value when2_117679 = c.fn->held_()[1];  Value l_117680 = c[0]; 
return Value((equal(element(l_117680, 1.0), who3_117678) && equal(element(l_117680, 2.0), when2_117679)));
}
// function 182579
Value w21860(const Call& c) { (void)c;      
return Value(1.0);
}
// function 182993
Value w21895(const Call& c) { (void)c;   const Value I2_118103 = c.fn->held_()[0];  Value q2_118105 = c[0]; 
return element(I2_118103, q2_118105);
}
// fire4 183454
Value w21959(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_118287 = c[0]; Value a2_118288 = c[1]; Value b_118289 = c[2]; 
for (Walk t289110(get(o_118287, NM(210), SITE(195257))); t289110.next();) { Value l_118290 = t289110.now();
if ((less(element(l_118290, 0.0), a2_118288, 1) && less(element(l_118290, 0.0), b_118289, 2))) {
(void)({ const Value t289111 = self; ({ const Value t289112[] = {element(l_118290, 1.0), element(l_118290, 2.0)}; invoke(t289111, NM(49), SITE(195258), t289112, uint32_t(2)); }); });
}
}
return undefined;
}
// at19 183889
Value f22033(Value m3_118547, Value y_118548, Value f3_118549, Value p_118538, Value X_118541, Value B14_118544, Value k_118545) { 
return ({ const Value t289975 = p_118538; ({ const Value t289976[] = {({ const Value t289977[] = {m3_118547}; call(X_118541, undefined, t289977, uint32_t(1)); }), Value((num(B14_118544) - (num(y_118548) * num(k_118545)))), f3_118549}; invoke(t289975, NM(81), SITE(196145), t289976, uint32_t(3)); }); });
}
Value w22033(const Call& c) { (void)c; const Value p_118538 = c.fn->held_()[0]; const Value X_118541 = c.fn->held_()[1]; const Value B14_118544 = c.fn->held_()[2]; const Value k_118545 = c.fn->held_()[3]; return Value(f22033(c[0], c[1], c[2], p_118538, X_118541, B14_118544, k_118545)); }
// function 184048
Value w22079(const Call& c) { (void)c;   const Value id_118623 = c.fn->held_()[0];  Value q2_118629 = c[0]; 
return Value(({ Value t290244 = get(q2_118629, NM(80), SITE(196386)); equal(t290244, Value(num(id_118623))); }));
}
// function 184542
Value w22156(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118828 = c.fn->held_()[0]; const Value u_118829 = c.fn->held_()[1];  Value p2_118830 = c[0]; 
(void)({ const Value t290617 = p2_118830; ({ const Value t290618[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17378), G.INK16_6364, Value(0.01)}; invoke(t290617, NM(61), SITE(196705), t290618, uint32_t(7)); }); });
(void)({ const Value t290619 = p2_118830; ({ const Value t290620[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17379), Value(0.012)}; invoke(t290619, NM(117), SITE(196706), t290620, uint32_t(3)); }); });
{ double n4_118833 = 0.0;
for (; (n4_118833 < 10.0); (n4_118833 = (n4_118833 + 1.0))) {
(void)({ const Value t290622 = p2_118830; ({ const Value t290623[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_118833 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_118833 * 0.068)))})}), TX(17380), Value(0.003)}; invoke(t290622, NM(117), SITE(196707), t290623, uint32_t(3)); }); });
} }
(void)({ const Value t290624 = p2_118830; ({ const Value t290625[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17381), Value(0.014)}; invoke(t290624, NM(171), SITE(196708), t290625, uint32_t(6)); }); });
(void)({ const Value t290626 = p2_118830; ({ const Value t290627[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17382), Value(0.006)}; invoke(t290626, NM(171), SITE(196709), t290627, uint32_t(6)); }); });
(void)({ const Value t290628 = p2_118830; ({ const Value t290629[] = {(truthy(get(d_118828, NM(2497), SITE(196710))) ? TX(17383) : TX(17384)), Value(0.28), Value(0.31), Value(0.05), TX(4132), TX(11), Value(600.0)}; invoke(t290628, NM(174), SITE(196711), t290629, uint32_t(7)); }); });
(void)({ const Value t290630 = p2_118830; ({ const Value t290631[] = {TX(17385), Value((-0.28)), Value(0.31), Value(0.04), TX(4144)}; invoke(t290630, NM(174), SITE(196712), t290631, uint32_t(5)); }); });
(void)({ const Value t290632 = p2_118830; ({ const Value t290633[] = {TX(17386), Value((-0.28)), Value(0.26), Value(0.04), TX(4144)}; invoke(t290632, NM(174), SITE(196713), t290633, uint32_t(5)); }); });
(void)({ const Value t290634 = p2_118830; ({ const Value t290635[] = {({ const Value t290636[] = {get(d_118828, NM(1305), SITE(196714))}; call(G.sec6_6373, undefined, t290636, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17387)}; invoke(t290634, NM(174), SITE(196715), t290635, uint32_t(5)); }); });
if (less(u_118829, Value(0.12), 1)) {
(void)({ const Value t290637 = p2_118830; ({ const Value t290638[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t290639[] = {Value(0.14), Value(0.42), ({ const Value t290640[] = {Value(((num(u_118829) - 0.12) / 0.2))}; call(G.clamp55_6361, undefined, t290640, uint32_t(1)); })}; call(G.mix30_6362, undefined, t290639, uint32_t(3)); }), Value(0.2)})}), TX(17348), Value(0.009)}; invoke(t290637, NM(117), SITE(196716), t290638, uint32_t(3)); }); });
}
Value s2_118831 = ({ const Value t290641[] = {get(d_118828, NM(2090), SITE(196717))}; call(G.sec6_6373, undefined, t290641, uint32_t(1)); }); double n3_118832 = std::floor((({ Value t290643 = ({ const Value t290642[] = {Value(((num(u_118829) - 0.36) / 0.5))}; call(G.clamp55_6361, undefined, t290642, uint32_t(1)); }); (num(t290643) * num(lengthOf(s2_118831, SITE(196718)))); }) + 0.001));
(void)({ const Value t290644 = p2_118830; ({ const Value t290645[] = {({ const Value t290646 = s2_118831; ({ const Value t290647[] = {Value(0.0), Value(n3_118832)}; invoke(t290646, NM(74), SITE(196719), t290647, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_118832))), Value(0.03), Value(0.085), TX(17388), TX(11), Value(600.0)}; invoke(t290644, NM(174), SITE(196720), t290645, uint32_t(7)); }); });
if (less(u_118829, Value(0.9), 1)) {
(void)({ const Value t290648 = p2_118830; ({ const Value t290649[] = {add(TX(17389), get(d_118828, NM(678), SITE(196721))), Value(0.28), Value((-0.05)), Value(0.045), TX(17388)}; invoke(t290648, NM(174), SITE(196722), t290649, uint32_t(5)); }); });
}
if ((less(u_118829, Value(0.3), 1) && less(u_118829, Value(0.98), 0))) {
(void)({ const Value t290650 = p2_118830; ({ const Value t290651[] = {Value((0.16 + (0.24 * num(({ const Value t290652[] = {Value(((num(u_118829) - 0.36) / 0.5))}; call(G.clamp55_6361, undefined, t290652, uint32_t(1)); }))))), Value(0.05), Value(function(w22157, "", 1, {}, 2))}; invoke(t290650, NM(664), SITE(196723), t290651, uint32_t(3)); }); });
}
return undefined;
}
// begin 184704
Value w22178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t290748 = ({ const Value t290747 = get(self, NM(617), SITE(196802)); truthy(t290747) ? t290747 : Value(!truthy(get(self, NM(806), SITE(196803)))); }); truthy(t290748) ? t290748 : get(self, NM(1072), SITE(196804)); }))) {
return Value(!!truthy(get(self, NM(617), SITE(196805))));
}
if (!truthy(get(self, NM(142), SITE(196806)))) {
{
if (!truthy(get(self, NM(4), SITE(196807)))) {
{
(void)({ Value t290750; t290750 = ({ const Value t290751 = get(self, NM(103), SITE(196808)); if (t290751.none()) goto L290749; invoke(t290751, NM(1285), SITE(196809), nullptr, uint32_t(0)); }); L290749: t290750; });
}
}
if (!truthy(get(self, NM(4), SITE(196810)))) {
return Value(false);
}
(void)({ const Value t290752 = self; ({ const Value t290753[] = {get(self, NM(4), SITE(196811)), get(self, NM(140), SITE(196812))}; invoke(t290752, NM(4274), SITE(196813), t290753, uint32_t(2)); }); });
}
}
Value a2_118889 = ({ const Value t290754 = get(self, NM(806), SITE(196814)); ({ const Value t290755[] = {({ Obj* t290756 = object(3); copyInto(t290756, ({ const Value t290757 = self; invoke(t290757, NM(2205), SITE(196815), nullptr, uint32_t(0)); })); t290756->put(NM(673), get(self, NM(673), SITE(196816))); t290756->put(NM(806), get(self, NM(806), SITE(196817))); Value{t290756}; })}; invoke(t290754, NM(1103), SITE(196818), t290755, uint32_t(1)); }); });
(void)({ const Value t290759 = ({ Obj* t290758 = object(10); t290758->put(NM(34), Value(1.0)); t290758->put(NM(485), listed({Value(0.0), get(a2_118889, NM(85), SITE(196819))})); t290758->put(NM(210), Value(array())); t290758->put(NM(2412), Value(array())); copyInto(t290758, a2_118889); t290758->put(NM(123), Value(0.0)); t290758->put(NM(428), get(a2_118889, NM(85), SITE(196820))); t290758->put(NM(125), Value(0.0)); t290758->put(NM(171), made(SHAPE(957), {Value(function(w22179, "engine", 1, {self}, 2))})); t290758->put(NM(1127), Value(function(w22180, "go", 0, {self}, 2))); Value{t290758}; }); set(self, NM(617), t290759, SITE(196821)); t290759; });
if (truthy(get(a2_118889, NM(603), SITE(196822)))) {
(void)({ const Value t290760 = global(NM(50), SITE(196823)); ({ const Value t290761[] = {get(self, NM(1456), SITE(196824)), ({ const Value t290762 = self; ({ const Value t290763[] = {get(self, NM(603), SITE(196825))}; invoke(t290762, NM(386), SITE(196826), t290763, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t290760, NM(55), SITE(196827), t290761, uint32_t(3)); }); });
}
return Value(true);
}
// goal 185942
Value w22347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292552 = self; needObject(t292552); Value w_119512 = get(t292552, NM(4), SITE(198066)); Value L5_119513 = get(t292552, NM(207), SITE(198067)); Value low9_119514 = get(t292552, NM(433), SITE(198068)); Value on14_119515 = get(t292552, NM(220), SITE(198069)); Value t_119516 = get(self, NM(174), SITE(198070)); Value P15_119518 = get(L5_119513, NM(2939), SITE(198071)); Value rest5_119519 = made(SHAPE(3059), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on14_119515)) {
return rest5_119519;
}
if (truthy(low9_119514)) {
return ({ Obj* t292553 = object(2); copyInto(t292553, rest5_119519); t292553->put(NM(125), Value(1.0)); Value{t292553}; });
}
if ((equal(on14_119515, TX(3344)) && less(t_119516, Value((G.RING2_6460 - 1.1)), 1))) {
{
if (less(t_119516, Value((num(get(G.END_6457, NM(2175), SITE(198072))) - 1.1)), 1)) {
return rest5_119519;
}
Value c2_119525 = get(L5_119513, NM(438), SITE(198073)); double s2_119526 = ({ double t292554 = (num(w_119512) * 0.6); (t292554 / num(get(c2_119525, NM(4), SITE(198074)))); });
Value g_119527 = ({ Value t292557 = ({ Value t292555 = get(c2_119525, NM(7), SITE(198075)); add(t292555, Value((num(get(c2_119525, NM(4), SITE(198076))) / 2.0))); }); Value t292558 = ({ Value t292556 = get(c2_119525, NM(8), SITE(198077)); add(t292556, Value((num(get(c2_119525, NM(4), SITE(198078))) * 0.71))); }); double t292559 = (num(w_119512) / 2.0); f22348(Value(s2_119526), t292557, t292558, t292559, (num(get(L5_119513, NM(790), SITE(198079))) * 0.53)); });
return ({ Obj* t292560 = object(3); copyInto(t292560, g_119527); t292560->put(NM(7), Value(({ Value t292561 = get(g_119527, NM(7), SITE(198080)); Jmax(num(t292561), (num(w_119512) - (num(w_119512) * s2_119526))); }))); t292560->put(NM(125), Value(1.0)); Value{t292560}; });
}
}
return ({ Obj* t292562 = object(2); copyInto(t292562, ({ Value t292565 = get(L5_119513, NM(2), SITE(198081)); Value t292566 = ({ Value t292563 = get(P15_119518, NM(7), SITE(198082)); add(t292563, Value((num(get(P15_119518, NM(4), SITE(198083))) / 2.0))); }); Value t292567 = ({ Value t292564 = get(P15_119518, NM(8), SITE(198084)); add(t292564, get(P15_119518, NM(140), SITE(198085))); }); double t292568 = (num(w_119512) / 2.0); f22348(t292565, t292566, t292567, t292568, (num(get(L5_119513, NM(790), SITE(198086))) - 16.0)); })); t292562->put(NM(125), Value(1.0)); Value{t292562}; });
}
// function 185972
Value w22353(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_119537 = c.fn->held_()[0]; const Value b_119538 = c.fn->held_()[1];  Value p2_119546 = c[0]; 
return ({ const Value t292599 = q2_119537; ({ const Value t292600[] = {p2_119546, b_119538, get(self, NM(550), SITE(198115))}; invoke(t292599, NM(481), SITE(198116), t292600, uint32_t(3)); }); });
}
// veil 186141
Value w22359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_119615 = c[0]; Value V5_119616 = c[1]; 
double a2_119617 = (1.0 - std::fabs(((num(m3_119615) * 2.0) - 1.0)));
(void)({ Value t292866 = get(self, NM(7), SITE(198382)); ({ const Value t292865 = glue({TX(17631), ({ const Value t292863 = Value(a2_119617); ({ const Value t292864[] = {Value(3.0)}; invoke(t292863, NM(437), SITE(198381), t292864, uint32_t(1)); }); }), TX(22)}); set(t292866, NM(27), t292865, SITE(198383)); t292865; }); });
(void)({ const Value t292867 = get(self, NM(7), SITE(198384)); ({ const Value t292868[] = {get(V5_119616, NM(7), SITE(198385)), get(V5_119616, NM(8), SITE(198386)), get(V5_119616, NM(4), SITE(198387)), get(V5_119616, NM(140), SITE(198388))}; invoke(t292867, NM(46), SITE(198389), t292868, uint32_t(4)); }); });
return undefined;
}
// paper 186482
Value w22413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_119895 = equal(get(self, NM(220), SITE(198817)), TX(3344)); Value t_119896 = (on14_119895 ? get(self, NM(174), SITE(198818)) : Value(0.0)); Value u_119897 = (!looseEqual(get(self, NM(1427), SITE(198820)), null) ? ({ const Value t293460[] = {get(self, NM(1427), SITE(198819)), Value(0.05), Value(0.95)}; call(G.st4_6451, undefined, t293460, uint32_t(3)); }) : Value(0.0)); Value k_119898 = get(get(self, NM(207), SITE(198821)), NM(152), SITE(198822)); double w_119899 = 0.15; double h4_119900 = 0.196;
(void)({ const Value t293461 = self; ({ const Value t293462[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t293461, NM(4439), SITE(198823), t293462, uint32_t(6)); }); });
Value sheet10_119901 = Value(function(w22414, "sheet10", 4, {Value(w_119899), Value(h4_119900), self}, 2));
(void)({ const Value t293463[] = {Value(0.05), TX(17703), Value(0.0)}; call(sheet10_119901, undefined, t293463, uint32_t(3)); });
(void)({ const Value t293464[] = {Value((-0.035)), TX(17704), Value(0.002), Value(function(w22417, "", 1, {Value(w_119899), Value(h4_119900), u_119897, self}, 2))}; call(sheet10_119901, undefined, t293464, uint32_t(4)); });
double c2_119902 = std::cos((-0.035)); double s2_119903 = std::sin((-0.035)); Value q2_119904 = ({ const Value t293465 = get(self, NM(190), SITE(198824)); truthy(t293465) ? t293465 : listed({Value(0.0), Value(0.0)}); }); Value px3_119905 = add(element(q2_119904, 0.0), Value(0.004)); double py2_119906 = ((num(element(q2_119904, 1.0)) - (h4_119900 / 2.0)) + 0.03); double over25_119907 = (!looseEqual(get(self, NM(1427), SITE(198825)), null) ? 0.003 : 0.014); Value tip2_119908 = listed({Value((((num(px3_119905) * c2_119902) - (py2_119906 * s2_119903)) - 0.012)), Value(((num(px3_119905) * s2_119903) + (py2_119906 * c2_119902))), Value(over25_119907)}); Value end2_119909 = listed({add(element(tip2_119908, 0.0), Value(0.055)), add(element(tip2_119908, 1.0), Value(0.03)), Value((0.115 + over25_119907))}); Value up6_119910 = (on14_119895 ? ({ const Value t293466[] = {t_119896, Value(0.15), Value(0.55)}; call(G.st4_6451, undefined, t293466, uint32_t(3)); }) : Value(0.0)); Value A3_119911 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B14_119912 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_119914 = f22419(A3_119911, tip2_119908, up6_119910); Value b_119915 = f22419(B14_119912, end2_119909, up6_119910); Value P15_119916 = Value(function(w22421, "P15", 1, {self}, 2)); Value x_119917 = get(self, NM(7), SITE(198826)); const Value t293468 = listOf(({ const Value t293467[] = {a2_119914}; call(P15_119916, undefined, t293467, uint32_t(1)); })); Value x02_119918 = element(t293468, 0.0); Value y02_119919 = element(t293468, 1.0); const Value t293470 = listOf(({ const Value t293469[] = {b_119915}; call(P15_119916, undefined, t293469, uint32_t(1)); })); Value x12_119920 = element(t293470, 0.0); Value y12_119921 = element(t293470, 1.0); const Value t293472 = listOf(({ const Value t293471[] = {listed({element(a2_119914, 0.0), element(a2_119914, 1.0), Value(0.0)})}; call(P15_119916, undefined, t293471, uint32_t(1)); })); Value g0_119922 = element(t293472, 0.0); Value h0_119923 = element(t293472, 1.0); const Value t293476 = listOf(({ const Value t293473[] = {listed({({ Value t293474 = add(element(b_119915, 0.0), Value(0.012)); add(t293474, Value((0.02 * num(up6_119910)))); }), Value(({ Value t293475 = element(b_119915, 1.0); (num(t293475) - (0.02 * num(up6_119910))); })), Value(0.0)})}; call(P15_119916, undefined, t293473, uint32_t(1)); })); Value g1_119924 = element(t293476, 0.0); Value h1_119925 = element(t293476, 1.0);
(void)({ const Value t293477 = TX(225); set(x_119917, NM(325), t293477, SITE(198827)); t293477; });
(void)({ const Value t293478 = TX(17705); set(x_119917, NM(289), t293478, SITE(198828)); t293478; });
(void)({ const double t293479 = (0.009 * num(k_119898)); set(x_119917, NM(290), Value(t293479), SITE(198829)); t293479; });
(void)({ const Value t293480 = x_119917; invoke(t293480, NM(119), SITE(198830), nullptr, uint32_t(0)); });
(void)({ const Value t293481 = x_119917; ({ const Value t293482[] = {add(g0_119922, Value(1.0)), add(h0_119923, Value(1.0))}; invoke(t293481, NM(326), SITE(198831), t293482, uint32_t(2)); }); });
(void)({ const Value t293483 = x_119917; ({ const Value t293484[] = {add(g1_119924, Value(1.0)), add(h1_119925, Value(1.0))}; invoke(t293483, NM(276), SITE(198832), t293484, uint32_t(2)); }); });
(void)({ const Value t293485 = x_119917; invoke(t293485, NM(291), SITE(198833), nullptr, uint32_t(0)); });

(void)({ const Value t293486 = TX(241); set(x_119917, NM(325), t293486, SITE(198834)); t293486; });
(void)f22423(0.0, 0.12, 0.0065, G.INK18_6447, x_119917, k_119898, x02_119918, x12_119920, y02_119919, y12_119921);
(void)f22423(0.02, 0.12, 0.004, TX(4161), x_119917, k_119898, x02_119918, x12_119920, y02_119919, y12_119921);
(void)({ const Value t293487 = TX(225); set(x_119917, NM(325), t293487, SITE(198835)); t293487; });
(void)f22423(0.13, 0.97, 0.0135, G.INK18_6447, x_119917, k_119898, x02_119918, x12_119920, y02_119919, y12_119921);
(void)f22423(0.13, 0.97, 0.0105, TX(17706), x_119917, k_119898, x02_119918, x12_119920, y02_119919, y12_119921);
(void)f22423(0.16, 0.94, 0.003, TX(17707), x_119917, k_119898, x02_119918, x12_119920, y02_119919, y12_119921);
(void)({ const Value t293488 = TX(241); set(x_119917, NM(325), t293488, SITE(198836)); t293488; });
(void)f22423(0.5, 0.54, 0.0125, TX(4161), x_119917, k_119898, x02_119918, x12_119920, y02_119919, y12_119921);
(void)f22423(0.58, 0.92, 0.003, TX(4161), x_119917, k_119898, x02_119918, x12_119920, y02_119919, y12_119921);
return undefined;
}
// live 187905
Value w22613(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120659 = c.fn->held_()[0];  Value p_120663 = c[0]; Value t_120664 = c[1]; 
double h4_120665 = (num(({ const Value t295339[] = {get(q2_120659, NM(1062), SITE(199934))}; call(G.long3_6532, undefined, t295339, uint32_t(1)); })) / 2.0); double a2_120666 = (3.3 + h4_120665); double l_120667 = ((a2_120666 - h4_120665) - 0.55); double r4_120668 = ((a2_120666 + h4_120665) + 0.5); bool back6_120669 = (less(t_120664, Value(2.7), 1) && less(t_120664, Value(4.9), 0));

if (less(t_120664, Value(2.7), 0)) {
{
(void)({ const Value t295340[] = {p_120663, get(q2_120659, NM(1062), SITE(199935)), Value(a2_120666)}; call(G.auto_6534, undefined, t295340, uint32_t(3)); });
(void)f22614(back6_120669, p_120663, t_120664, r4_120668, l_120667);
}
} else {
if (back6_120669) {
{
(void)f22614(back6_120669, p_120663, t_120664, r4_120668, l_120667);
(void)({ const Value t295341[] = {p_120663, get(q2_120659, NM(1062), SITE(199936)), Value(a2_120666)}; call(G.auto_6534, undefined, t295341, uint32_t(3)); });
}
} else {
{
(void)({ const Value t295342[] = {p_120663, get(q2_120659, NM(1062), SITE(199937)), Value(a2_120666)}; call(G.auto_6534, undefined, t295342, uint32_t(3)); });
Value u_120672 = ({ const Value t295343[] = {t_120664, Value(6.2), Value(7.0)}; call(G.st5_6477, undefined, t295343, uint32_t(3)); });
(void)({ const Value t295344[] = {p_120663, Value(l_120667), TX(4879), ({ Obj* t295345 = object(4); t295345->put(NM(174), t_120664); t295345->put(NM(370), Value(1.0)); t295345->put(NM(361), TX(1209)); copyInto(t295345, (truthy(u_120672) ? made(SHAPE(1039), {made(SHAPE(1721), {listed({Value((0.1 + (0.24 * num(u_120672)))), Value(((-0.42) + (0.24 * num(u_120672))))}), listed({Value((0.2 * num(u_120672))), Value(((-0.42) + (0.16 * num(u_120672))))}), Value((less(u_120672, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t295345}; })}; call(G.man2_6530, undefined, t295344, uint32_t(4)); });
if (less(u_120672, Value(0.3), 1)) {
(void)({ const Value t295346 = p_120663; ({ const Value t295347[] = {Value(((l_120667 + 0.1) + (0.24 * num(u_120672)))), Value(((1.42 - 0.42) + (0.24 * num(u_120672)))), Value(function(w22616, "", 1, {}, 2))}; invoke(t295346, NM(664), SITE(199938), t295347, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t295348[] = {p_120663, Value(Jmin(9.7, (r4_120668 + 1.1))), TX(3154), made(SHAPE(3091), {add(t_120664, Value(3.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6530, undefined, t295348, uint32_t(4)); });
return undefined;
}
// function 189526
Value w22855(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_121401 = c.fn->held_()[0]; const Value q2_121400 = c.fn->held_()[1]; const Value d_121403 = c.fn->held_()[2];  Value p2_121404 = c[0]; 
(void)({ const Value t297236 = p2_121404; ({ const Value t297237[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18146), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t297236, NM(61), SITE(200832), t297237, uint32_t(8)); }); });
(void)({ const Value t297238[] = {p2_121404, TX(18209), Value(0.03), Value(0.31), Value(0.03), TX(5932)}; call(G.hand5_6619, undefined, t297238, uint32_t(6)); });
(void)({ const Value t297239[] = {p2_121404, TX(1123), Value(0.03), Value(0.265), Value(0.03), TX(5932)}; call(G.hand5_6619, undefined, t297239, uint32_t(6)); });
(void)({ const Value t297240[] = {p2_121404, TX(18210), Value(0.03), Value(0.22), Value(0.03), TX(5932)}; call(G.hand5_6619, undefined, t297240, uint32_t(6)); });
(void)({ const Value t297241[] = {p2_121404, TX(18211), Value(0.03), Value(0.175), Value(0.03), TX(5932)}; call(G.hand5_6619, undefined, t297241, uint32_t(6)); });
if (truthy(post2_121401)) {
(void)({ const Value t297242 = p2_121404; ({ const Value t297243[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5932), Value(0.002)}; invoke(t297242, NM(117), SITE(200833), t297243, uint32_t(3)); }); });
}
if (equal(get(q2_121400, NM(1128), SITE(200834)), TX(3239))) {
(void)({ const Value t297244 = p2_121404; ({ const Value t297245[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4132), Value(0.0025)}; invoke(t297244, NM(117), SITE(200835), t297245, uint32_t(3)); }); });
}
Value n3_121405 = ({ Value t297247 = made(SHAPE(2797), {TX(15343), TX(15345), TX(18212)}); element(t297247, ({ const Value t297246 = get(q2_121400, NM(1128), SITE(200836)); truthy(t297246) ? t297246 : get(d_121403, NM(4304), SITE(200837)); })); });
if (truthy(n3_121405)) {
(void)({ const Value t297248[] = {p2_121404, n3_121405, Value(0.03), Value(0.115), Value(0.036), TX(4132)}; call(G.hand5_6619, undefined, t297248, uint32_t(6)); });
}
(void)({ const Value t297249[] = {p2_121404, Value(0.13), Value(0.345), TX(796)}; call(G.magnet_6620, undefined, t297249, uint32_t(4)); });
return undefined;
}
// ramp 189874
Value w22913(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(5030), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w22914, "back", 3, {}, 2)), Value(function(w22915, "live", 3, {}, 2)), Value(function(w22916, "over", 1, {}, 2))});
}
// function 189995
Value w22939(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121589 = c[0]; 
return ({ const Value t297894[] = {p2_121589, made(SHAPE(927), {Value(0.0)})}; call(G.compressor_2434, undefined, t297894, uint32_t(2)); });
}
// salt 190181
Value w22966(const Call& c) { (void)c;      
return made(SHAPE(3174), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(5030), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w22967, "back", 3, {}, 2)), Value(function(w22968, "live", 3, {}, 2))});
}
// function 190528
Value w23031(const Call& c) { Globals& G = *now_; (void)c;     Value p_121857 = c[0]; Value w_121858 = c[1]; Value h4_121859 = c[2]; 
(void)({ const Value t298582[] = {p_121857, w_121858, h4_121859, TX(18451)}; call(G.boards11_6631, undefined, t298582, uint32_t(4)); });
(void)({ const Value t298583 = p_121857; ({ const Value t298584[] = {Value(0.23), Value((num(h4_121859) / 2.0)), Value(function(w23032, "", 1, {}, 2)), Value((-0.03))}; invoke(t298583, NM(664), SITE(201413), t298584, uint32_t(4)); }); });
return undefined;
}
// function 191087
Value w23148(const Call& c) { Globals& G = *now_; (void)c;     Value p_122228 = c[0]; Value w_122229 = c[1]; Value h4_122230 = c[2]; 
(void)({ const Value t299497[] = {p_122228, w_122229, h4_122230, made(SHAPE(3205), {Value(0.46), listed({TX(18596), TX(18597)}), listed({TX(18598), TX(18599)}), TX(18600), TX(18601), listed({Value(0.8), Value(0.14)})})}; call(G.FAR15_6627, undefined, t299497, uint32_t(4)); });
(void)({ const Value t299498 = p_122228; ({ const Value t299499[] = {Value((-0.1)), Value((num(h4_122230) * 0.9)), add(w_122229, Value(0.2)), Value((num(h4_122230) * 0.2)), TX(18466), G.INK22_6575, Value(0.0), Value(0.005)}; invoke(t299498, NM(61), SITE(201832), t299499, uint32_t(8)); }); });
(void)({ const Value t299500 = p_122228; ({ const Value t299501[] = {listed({listed({Value(1.42), Value((num(h4_122230) * 0.9))}), listed({Value(1.52), Value((num(h4_122230) * 0.9))}), listed({Value(1.8), Value((num(h4_122230) * 0.24))}), listed({Value(1.7), Value((num(h4_122230) * 0.24))})}), TX(18466), G.INK22_6575, Value(0.005)}; invoke(t299500, NM(124), SITE(201833), t299501, uint32_t(4)); }); });
(void)({ const Value t299502 = p_122228; ({ const Value t299503[] = {Value((-0.1)), Value((num(h4_122230) * 0.86)), add(w_122229, Value(0.2)), Value((num(h4_122230) * 0.045)), TX(5879), Value(0.0)}; invoke(t299502, NM(61), SITE(201834), t299503, uint32_t(6)); }); });
return undefined;
}
// function 191695
Value w23254(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value b_122522 = c.fn->held_()[0];  const Value t300406 = listOf(c[0]); Value w_122523 = element(t300406, 0.0); Value t_122524 = element(t300406, 1.0); Value k_122525 = c[1]; 
return (truthy(w_122523) ? glue({TX(2861), (equal(({ Value t300415; t300415 = ({ const Value t300417 = ({ Value t300416 = get(b_122522, NM(117), SITE(202679)); element(t300416, (num(k_122525) - 1.0)); }); if (t300417.none()) goto L300414; element(t300417, 0.0); }); L300414: t300415; }), w_122523) ? TX(2) : glue({TX(14161), ({ const Value t300407 = self; ({ const Value t300408[] = {({ const Value t300413 = ({ const Value t300412 = ({ Value t300410; t300410 = ({ const Value t300411 = element(G.RIVALS_5773, w_122523); if (t300411.none()) goto L300409; get(t300411, NM(126), SITE(202677)); }); L300409: t300410; }); truthy(t300412) ? t300412 : element(G.PEOPLE2_5684, w_122523); }); truthy(t300413) ? t300413 : w_122523; })}; invoke(t300407, NM(140), SITE(202678), t300408, uint32_t(1)); }); }), TX(6835)})), ({ const Value t300418 = self; ({ const Value t300419[] = {t_122524}; invoke(t300418, NM(140), SITE(202680), t300419, uint32_t(1)); }); }), TX(2803)}) : glue({TX(18663), ({ const Value t300420 = self; ({ const Value t300421[] = {t_122524}; invoke(t300420, NM(140), SITE(202681), t300421, uint32_t(1)); }); }), TX(2803)}));
}
// shownCup 191982
Value w23300(const Call& c) { (void)c;     Value p_122737 = c[0]; Value land2_122738 = c[1]; Value a2_122739 = c[2]; Value y_122740 = c[3]; Value t300921 = c[4]; if (t300921.undef()) t300921 = Value(1.0); Value s2_122741 = t300921; 
return ({ const Value t300922 = p_122737; ({ const Value t300923[] = {a2_122739, y_122740, Value(function(w23301, "", 1, {land2_122738}, 2)), Value(0.0), s2_122741}; invoke(t300922, NM(664), SITE(203021), t300923, uint32_t(5)); }); });
}
// back 192302
Value w23366(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122935 = c.fn->held_()[0];  Value p_122937 = c[0]; 
(void)({ const Value t301343[] = {p_122937, Value((-0.1)), W9_122935, Value(0.36), Value(object())}; call(G.rail3_6670, undefined, t301343, uint32_t(5)); });
return undefined;
}
// function 192690
Value w23440(const Call& c) { (void)c;     Value d_123073 = c[0]; 
return get(d_123073, NM(174), SITE(203623));
}
// seen 192697
Value w23441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123074 = c[0]; Value was_123075 = c[1]; Value next3_123076 = c[2]; Value show4_123077 = c[3]; 
Value l_123078 = f6757(a2_123074, was_123075, next3_123076, show4_123077);
for (Walk t301846(l_123078); t301846.next();) { Value f3_123079 = t301846.now();
(void)f6763(get(get(self, NM(3851), SITE(203624)), NM(1637), SITE(203625)), next3_123076, f3_123079);
}
if (truthy(lengthOf(l_123078, SITE(203626)))) {
(void)({ const Value t301847 = l_123078; set(self, NM(113), t301847, SITE(203627)); t301847; });
}
return l_123078;
}
// began 192836
Value w23458(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(203848)), NM(2240), SITE(203849)))) {
(void)({ const bool t302041 = true; set(get(get(self, NM(103), SITE(203850)), NM(2240), SITE(203851)), NM(176), Value(t302041), SITE(203852)); t302041; });
}
(void)({ const Value t302042 = self; invoke(t302042, NM(35), SITE(203853), nullptr, uint32_t(0)); });
return undefined;
}
// bark 192977
Value w23495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123188 = c[0]; Value t_123189 = c[1]; 
return glue({TX(18928), ({ const Value t302363[] = {({ const Value t302367 = ({ Value t302365; t302365 = ({ const Value t302366 = element(G.RIVALS_5773, id_123188); if (t302366.none()) goto L302364; get(t302366, NM(126), SITE(204249)); }); L302364: t302365; }); truthy(t302367) ? t302367 : TX(2); })}; call(G.h3_6722, undefined, t302363, uint32_t(1)); }), TX(18929), ({ const Value t302368[] = {t_123189}; call(G.h3_6722, undefined, t302368, uint32_t(1)); }), TX(2803)});
}
// function 193080
Value w23545(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123296 = c[0]; 
return glue({TX(18985), Value((num(({ const Value t302795 = get(self, NM(100), SITE(204665)); ({ const Value t302796[] = {c2_123296}; invoke(t302795, NM(2), SITE(204666), t302796, uint32_t(1)); }); })) - 1.0)), TX(14229), (truthy(get(c2_123296, NM(442), SITE(204667))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t302797[] = {get(c2_123296, NM(2169), SITE(204668))}; call(G.h3_6722, undefined, t302797, uint32_t(1)); }), (truthy(({ const Value t302799[] = {c2_123296}; call(G.sum4_6725, undefined, t302799, uint32_t(1)); })) ? glue({TX(2963), ({ const Value t302798[] = {c2_123296}; call(G.sum4_6725, undefined, t302798, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149)});
}
// here 193180
Value w23599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123414 = c[0]; 
Value who3_123415 = ({ const Value t303073 = ({ Value t303072 = made(SHAPE(1187), {TX(3154)}); element(t303072, get(get(self, NM(636), SITE(204967)), NM(673), SITE(204968))); }); truthy(t303073) ? t303073 : get(get(self, NM(636), SITE(204969)), NM(673), SITE(204970)); }); Value heard_123416 = ({ const Value t303074 = get(v_123414, NM(2171), SITE(204971)); ({ const Value t303075[] = {Value(function(w23600, "", 1, {}, 2))}; invoke(t303074, NM(208), SITE(204972), t303075, uint32_t(1)); }); }); Value l_123418 = Value(array());
if (!truthy(heard_123416)) {
return TX(2);
}
for (Walk t303076(get(v_123414, NM(2171), SITE(204973))); t303076.next();) { Value g_123429 = t303076.now();
for (Walk t303077(get(g_123429, NM(2168), SITE(204974))); t303077.next();) { Value c2_123430 = t303077.now();
if (truthy(({ const Value t303078 = get(c2_123430, NM(1131), SITE(204975)); !truthy(t303078) ? t303078 : Value(equal(f23601(get(c2_123430, NM(1131), SITE(204976))), who3_123415)); }))) {
{
Value k_123431 = element(get(c2_123430, NM(1131), SITE(204977)), 0.0);
(void)({ const Value t303079 = l_123418; ({ const Value t303080[] = {({ Obj* t303081 = object(3); copyInto(t303081, c2_123430); t303081->put(NM(742), (!equal(k_123431, TX(1076)) ? get(c2_123430, NM(742), SITE(204978)) : (equal(who3_123415, TX(3154)) ? ({ const Value t303082 = get(c2_123430, NM(742), SITE(204979)); ({ const Value t303083[] = {regex(TX(19118), ""), TX(2)}; invoke(t303082, NM(1654), SITE(204980), t303083, uint32_t(2)); }); }) : (truthy(({ const Value t303084 = regex(TX(19120), ""); ({ const Value t303085[] = {get(c2_123430, NM(742), SITE(204981))}; invoke(t303084, NM(72), SITE(204982), t303085, uint32_t(1)); }); })) ? TX(19119) : TX(2))))); t303081->put(NM(2169), (equal(k_123431, TX(1076)) ? get(g_123429, NM(107), SITE(204983)) : (equal(k_123431, TX(4837)) ? glue({element(({ const Value t303086 = get(c2_123430, NM(2169), SITE(204984)); ({ const Value t303087[] = {TX(1)}; invoke(t303086, NM(20), SITE(204985), t303087, uint32_t(1)); }); }), 0.0), TX(19121)}) : (equal(k_123431, TX(4836)) ? element(({ const Value t303088 = get(c2_123430, NM(2169), SITE(204986)); ({ const Value t303089[] = {TX(3850)}; invoke(t303088, NM(20), SITE(204987), t303089, uint32_t(1)); }); }), 0.0) : (equal(k_123431, TX(3139)) ? glue({TX(19122), element(({ const Value t303090 = get(g_123429, NM(39), SITE(204988)); ({ const Value t303091[] = {TX(2883)}; invoke(t303090, NM(20), SITE(204989), t303091, uint32_t(1)); }); }), 0.0)}) : get(c2_123430, NM(2169), SITE(204990))))))); Value{t303081}; })}; invoke(t303079, NM(2), SITE(204991), t303080, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t303094 = ({ const Value t303092 = get(heard_123416, NM(2168), SITE(204992)); ({ const Value t303093[] = {Value(function(w23602, "", 1, {who3_123415}, 2))}; invoke(t303092, NM(70), SITE(204993), t303093, uint32_t(1)); }); }); set(heard_123416, NM(2168), t303094, SITE(204994)); t303094; });
if (equal(who3_123415, TX(3154))) {
(void)({ const Value t303097 = ({ const Value t303095 = get(v_123414, NM(2171), SITE(204995)); ({ const Value t303096[] = {Value(function(w23603, "", 1, {}, 2))}; invoke(t303095, NM(70), SITE(204996), t303096, uint32_t(1)); }); }); set(v_123414, NM(2171), t303097, SITE(204997)); t303097; });
}
(void)({ const Value t303098 = l_123418; ({ const Value t303099[] = {Value(function(w23604, "", 2, {}, 2))}; invoke(t303098, NM(78), SITE(204998), t303099, uint32_t(1)); }); });
Value name_123419 = ({ Value t303101; t303101 = element(({ const Value t303103 = ({ const Value t303102 = element(G.HANDS_5754, who3_123415); if (t303102.none()) goto L303100; get(t303102, NM(91), SITE(204999)); }); ({ const Value t303104[] = {TX(67)}; invoke(t303103, NM(20), SITE(205000), t303104, uint32_t(1)); }); }), 0.0); L303100: t303101; }); Value head6_123420 = (equal(who3_123415, TX(3154)) ? TX(19123) : glue({TX(19124), name_123419, TX(19125)})); Value text2_123421 = get(heard_123416, NM(39), SITE(205001)); Value risk_123422 = ({ Arr* t303105 = array(1); spread(t303105, ({ const Value t303106[] = {({ const Value t303109 = ({ const Value t303107 = l_123418; ({ const Value t303108[] = {Value(function(w23605, "", 1, {}, 2))}; invoke(t303107, NM(70), SITE(205002), t303108, uint32_t(1)); }); }); ({ const Value t303110[] = {Value(function(w23606, "", 1, {}, 2))}; invoke(t303109, NM(16), SITE(205003), t303110, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205004)), t303106, uint32_t(1)); })); Value{t303105}; }); Value once3_123423 = (!equal(who3_123415, TX(3154)) ? get(element(G.HANDS_5754, who3_123415), NM(49), SITE(205005)) : (equal(lengthOf(risk_123422, SITE(205006)), Value(1.0)) ? element(risk_123422, 0.0) : TX(2))); Value mine7_123424 = (truthy(({ const bool t303114 = equal(who3_123415, TX(3154)); !t303114 ? Value(t303114) : once3_123423; })) ? glue({TX(19126), ({ const Value t303111 = element(once3_123423, 0.0); invoke(t303111, NM(2193), SITE(205007), nullptr, uint32_t(0)); }), ({ const Value t303112 = once3_123423; ({ const Value t303113[] = {Value(1.0)}; invoke(t303112, NM(74), SITE(205008), t303113, uint32_t(1)); }); })}) : once3_123423);
if (truthy(({ const bool t303115 = equal(who3_123415, TX(3154)); !t303115 ? Value(t303115) : once3_123423; }))) {
{
for (Walk t303116(l_123418); t303116.next();) { Value c2_123438 = t303116.now();
if (equal(get(c2_123438, NM(742), SITE(205009)), once3_123423)) {
(void)({ const Value t303117 = TX(2); set(c2_123438, NM(742), t303117, SITE(205010)); t303117; });
}
}
}
}
Value first4_123425 = ({ const Value t303118 = l_123418; ({ const Value t303119[] = {Value(0.0), Value(5.0)}; invoke(t303118, NM(74), SITE(205011), t303119, uint32_t(2)); }); }); Value more8_123426 = ({ const Value t303120 = l_123418; ({ const Value t303121[] = {Value(5.0)}; invoke(t303120, NM(74), SITE(205012), t303121, uint32_t(1)); }); });
(void)({ const Value t303122 = TX(2); set(heard_123416, NM(39), t303122, SITE(205013)); t303122; });
(void)({ const Value t303123 = TX(19127); set(heard_123416, NM(107), t303123, SITE(205014)); t303123; });
return glue({TX(19128), ({ const Value t303124[] = {head6_123420}; call(G.h3_6722, undefined, t303124, uint32_t(1)); }), TX(18964), ({ const Value t303125[] = {text2_123421}; call(G.h3_6722, undefined, t303125, uint32_t(1)); }), TX(2803), (truthy(({ const Value t303127 = lengthOf(l_123418, SITE(205015)); !truthy(t303127) ? t303127 : mine7_123424; })) ? glue({TX(2861), ({ const Value t303126[] = {mine7_123424}; call(G.h3_6722, undefined, t303126, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t303129 = lengthOf(l_123418, SITE(205016)); truthy(t303129) ? t303129 : Value(equal(who3_123415, TX(3154))); })) ? TX(2) : glue({TX(19129), ({ const Value t303128[] = {name_123419}; call(G.h3_6722, undefined, t303128, uint32_t(1)); }), TX(19130)})), ({ const Value t303132 = ({ const Value t303130 = first4_123425; ({ const Value t303131[] = {Value(function(w23607, "", 1, {self}, 2))}; invoke(t303130, NM(16), SITE(205017), t303131, uint32_t(1)); }); }); ({ const Value t303133[] = {TX(2)}; invoke(t303132, NM(17), SITE(205018), t303133, uint32_t(1)); }); }), (truthy(lengthOf(more8_123426, SITE(205021))) ? ({ const Value t303134 = self; ({ const Value t303135[] = {glue({TX(19131), who3_123415}), TX(19132), Value(toStr(lengthOf(more8_123426, SITE(205019)))), TX(2), Value(function(w23608, "", 0, {more8_123426, self}, 2)), Value(true)}; invoke(t303134, NM(4476), SITE(205020), t303135, uint32_t(6)); }); }) : TX(2)), TX(2848)});
}
// function 194884
Value w23822(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6823();
if (equal(get(G.S43_6763, NM(1221), SITE(206350)), TX(52))) {
(void)f6843();
}
return undefined;
}
// function 195362
Value w23915(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123856 = c.fn->held_()[0];  Value e_123857 = c[0]; 
return ({ const Value t305043[] = {element(e_123857, 0.0), v_123856}; call(G.isOn_7003, undefined, t305043, uint32_t(2)); });
}
// function 195412
Value w23947(const Call& c) { (void)c;     Value a2_123898 = c[0]; 
return add(TX(19561), element(a2_123898, 1.0));
}
// function 195472
Value w23972(const Call& c) { Globals& G = *now_; (void)c;   const Value b_123942 = c.fn->held_()[0]; const Value e_123941 = c.fn->held_()[1];   
if (truthy(({ const Value t305434 = get(b_123942, NM(2016), SITE(207139)); !truthy(t305434) ? t305434 : Value(!truthy(({ const Value t305432 = G.eaten_6837; ({ const Value t305433[] = {get(e_123941, NM(2564), SITE(207140))}; invoke(t305432, NM(84), SITE(207141), t305433, uint32_t(1)); }); }))); }))) {
(void)({ const Value t305435[] = {b_123942}; call(G.tag_7049, undefined, t305435, uint32_t(1)); });
}
return undefined;
}
// function 196438
Value w24128(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124094 = c.fn->held_()[0];  Value q2_124100 = c[0]; 
return Value(({ Value t306236 = get(q2_124100, NM(80), SITE(207839)); equal(t306236, get(element(G.COURSES_5284, i_124094), NM(104), SITE(207840))); }));
}
// inMenu 196544
Value w24141(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306325 = ({ const Value t306324 = ({ const bool t306323 = (!!truthy(G.hello_6984) || !truthy(get(G.S43_6763, NM(2547), SITE(207910)))); t306323 ? Value(t306323) : call(G.away2_7078, undefined, nullptr, uint32_t(0)); }); truthy(t306324) ? t306324 : Value(!!truthy(G.sheet9_6987)); }); truthy(t306325) ? t306325 : call(G.open9_7120, undefined, nullptr, uint32_t(0)); });
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w24, "leafwork.js:31 function"},
{(const void*)f195, "bones.js:52 drawHead"},
{(const void*)w228, "carpipes.js:24 function"},
{(const void*)f319, "carart.js:1540 coat_"},
{(const void*)w359, "carart.js:1644 function"},
{(const void*)w465, "mould.js:36 bezierCurveTo"},
{(const void*)w527, "waterface.js:32 function"},
{(const void*)f882, "roaddrivers.js:72 driver"},
{(const void*)w988, "figure.js:208 case"},
{(const void*)w1046, "figure.js:215 pipe"},
{(const void*)w1050, "figure.js:215 crate"},
{(const void*)w1052, "figure.js:215 case2"},
{(const void*)f1068, "fauna.js:157 ear"},
{(const void*)w1282, "restplace.js:41 function"},
{(const void*)w1310, "restplace.js:71 function"},
{(const void*)w1360, "stationlocal.js:70 function"},
{(const void*)w1442, "stationlocal.js:124 function"},
{(const void*)g1460, "stationlocal.js:128 function"}, {(const void*)w1460, "stationlocal.js:128 function"},
{(const void*)w1481, "stationlocal.js:143 n"},
{(const void*)g1609, "stationwild.js:52 function"}, {(const void*)w1609, "stationwild.js:52 function"},
{(const void*)g1627, "stationwild.js:56 function"}, {(const void*)w1627, "stationwild.js:56 function"},
{(const void*)f1670, "stationrest.js:14 back6"}, {(const void*)w1670, "stationrest.js:14 back6"},
{(const void*)w1725, "stationrest.js:63 function"},
{(const void*)g1875, "stationmoon.js:33 function"}, {(const void*)w1875, "stationmoon.js:33 function"},
{(const void*)f2131, "roadpaint.js:38 lane3"},
{(const void*)w2221, "light.js:56 function"},
{(const void*)f2305, "roadview.js:399 ragged"},
{(const void*)f2325, "roadview.js:422 lo"},
{(const void*)f2413, "roadview.js:581 W9"},
{(const void*)f2460, "roadview.js:671 jag"},
{(const void*)w2500, "roadview.js:757 function"},
{(const void*)w2524, "roadview.js:809 function"},
{(const void*)w2602, "roadview.js:218 function"},
{(const void*)w2624, "roadview.js:311 function"},
{(const void*)f2664, "roadview.js:694 top3"},
{(const void*)w2797, "nevadaview.js:136 function"},
{(const void*)f2815, "nevadaview.js:325 shop2"},
{(const void*)w2819, "nevadaview.js:339 function"},
{(const void*)f2857, "nevadaland.js:89 Yb"},
{(const void*)f2922, "nevadacanyon.js:57 bottom"},
{(const void*)w2988, "africalittles.js:21 function"},
{(const void*)w2994, "africalittles.js:106 function"},
{(const void*)w3039, "stalls.js:28 pick"},
{(const void*)f3141, "asiaview.js:419 under13"},
{(const void*)f3239, "africaplaces.js:97 grid2"},
{(const void*)f3256, "africaplaces.js:199 blanketman"},
{(const void*)w3357, "floridaplaces.js:133 function"},
{(const void*)w3411, "moontown.js:149 function"},
{(const void*)f3625, "moonsky.js:54 nebula"},
{(const void*)w3634, "moonsky.js:80 function"},
{(const void*)f3659, "moonlockview.js:95 G22"},
{(const void*)w3668, "moonlockview.js:108 tone"},
{(const void*)f3719, "dreamview.js:89 Hs"},
{(const void*)w3777, "japankit.js:170 function"},
{(const void*)w3832, "japantokyo.js:131 function"},
{(const void*)f3984, "japanplaces.js:6 r4"},
{(const void*)w4095, "bridges.js:48 function"},
{(const void*)w4182, "earth.js:101 function"},
{(const void*)w4260, "stand.js:41 function"},
{(const void*)f4398, "borewall.js:27 mid0"},
{(const void*)w4404, "borewall.js:36 function"},
{(const void*)f4433, "fans.js:34 P15"},
{(const void*)f4530, "canyon.js:36 temples"},
{(const void*)f4554, "stop.js:49 pt"},
{(const void*)f4587, "form3.js:68 clear2"},
{(const void*)f4635, "form3.js:153 w"},
{(const void*)w4661, "form3.js:127 function"},
{(const void*)f4707, "form3.js:194 loose"},
{(const void*)w4739, "houses.js:28 body"},
{(const void*)f4786, "loose.js:31 blaze"},
{(const void*)f4841, "meet.js:61 disc2"},
{(const void*)f4896, "gate.js:19 h4"},
{(const void*)f4910, "gate.js:32 lampsOver"},
{(const void*)w4963, "cliffs.js:9 function"},
{(const void*)f4966, "cliffs.js:15 X"},
{(const void*)w5041, "skin.js:32 function"},
{(const void*)w5068, "solid.js:19 function"},
{(const void*)f5205, "solid.js:116 leaf4"},
{(const void*)f5232, "solid.js:145 V32"}, {(const void*)w5232, "solid.js:145 V32"},
{(const void*)w5238, "solid.js:145 function"},
{(const void*)f5257, "solid.js:160 lamps4"},
{(const void*)w5286, "rows.js:11 function"},
{(const void*)f5341, "rear.js:80 blow3"},
{(const void*)w5376, "crash.js:135 pane9"},
{(const void*)w5418, "ground.js:34 function"},
{(const void*)f5442, "body.js:54 wall5"},
{(const void*)f5451, "evening.js:10 verdict"},
{(const void*)w5620, "builder.js:40 engine"},
{(const void*)w5632, "builder.js:51 rest"},
{(const void*)w5681, "story.js:573 function"},
{(const void*)w5879, "career.js:721 function"},
{(const void*)f5941, "career.js:877 seasonEnd"},
{(const void*)w6147, "shopollie.js:20 function"},
{(const void*)f6183, "shopollie.js:89 dim15"},
{(const void*)w6355, "shopshed.js:121 at"},
{(const void*)w6377, "shopshed.js:141 shedBlown"},
{(const void*)f6413, "shopshed.js:198 sink"},
{(const void*)w6432, "shopshed.js:219 function"},
{(const void*)w6435, "shopshed.js:224 view"},
{(const void*)w6450, "shopshed.js:238 at"},
{(const void*)w6574, "shopacts.js:48 function"},
{(const void*)w6638, "shopacts.js:162 function"},
{(const void*)f6663, "shopvoice.js:78 go4"},
{(const void*)w6667, "shopdeal.js:9 function"},
{(const void*)f6801, "careerfield.js:15 same"},
{(const void*)f7044, "draw.js:220 need3"},
{(const void*)f7161, "dials2.js:16 pick7"},
{(const void*)w7166, "dials2.js:24 back"},
{(const void*)w7184, "dials2.js:64 live"},
{(const void*)w7230, "dials2.js:194 function"},
{(const void*)w7350, "dials.js:6 clk"},
{(const void*)w7372, "dials.js:66 function"},
{(const void*)w7441, "dials.js:151 volt"},
{(const void*)w7443, "dials.js:161 back"},
{(const void*)w7687, "clocks.js:41 wedge"},
{(const void*)w7717, "clocks.js:208 function"},
{(const void*)w7909, "motion.js:39 zero"},
{(const void*)w7956, "paint.js:79 draw"},
{(const void*)w8003, "loads.js:28 side"},
{(const void*)w8012, "loads.js:34 function"},
{(const void*)w8075, "traffic.js:11 ov3"},
{(const void*)w8079, "traffic.js:15 function"},
{(const void*)w8103, "traffic.js:87 back"},
{(const void*)w8158, "traffic.js:196 back"},
{(const void*)w8245, "traffic.js:355 lid"},
{(const void*)w8385, "traffic.js:606 face"},
{(const void*)w8472, "eight.js:143 dash"},
{(const void*)w8504, "eight.js:508 draw"},
{(const void*)w8610, "dusk.js:37 function"},
{(const void*)w8693, "young.js:5 once"},
{(const void*)w8714, "young.js:19 paint"},
{(const void*)w8734, "young.js:170 bonnet"},
{(const void*)w8737, "young.js:200 fit"},
{(const void*)w8770, "young.js:530 bonnet"},
{(const void*)w8876, "street.js:247 dash"},
{(const void*)w9000, "cars3.js:14 oct"},
{(const void*)w9074, "cars2.js:189 bonnet"},
{(const void*)w9144, "hoods.js:29 between"},
{(const void*)w9258, "room.js:68 function"},
{(const void*)w9295, "eight.js:39 door"},
{(const void*)w9301, "eight.js:75 function"},
{(const void*)w9428, "form.js:42 clip"},
{(const void*)w9635, "germanyview.js:128 strandkorb"},
{(const void*)w9699, "germanydom.js:56 function"},
{(const void*)f9708, "germanydom.js:66 poly2"},
{(const void*)f9867, "alpsview.js:63 rise"},
{(const void*)w9901, "alpsview.js:107 land_"},
{(const void*)w9986, "germanysights.js:79 abbey"},
{(const void*)w10044, "germanyland.js:7 pit"},
{(const void*)w10105, "germanyland.js:139 function"},
{(const void*)w10218, "germanylittles.js:116 boars"},
{(const void*)w10288, "roadfine.js:40 placed2"},
{(const void*)w10320, "roadcars.js:15 function"},
{(const void*)w10420, "roadfast.js:66 plan"},
{(const void*)w10421, "roadfast.js:67 function"},
{(const void*)w10502, "roadroom.js:15 feel"},
{(const void*)w10506, "roadroom.js:19 nose"},
{(const void*)w10609, "roadround.js:30 comes"},
{(const void*)w10621, "roadpast.js:23 clear"},
{(const void*)w10625, "roadpast.js:56 ask"},
{(const void*)w10634, "roadpast.js:73 tuck"},
{(const void*)w10645, "traffic.js:14 slimmer"},
{(const void*)w10681, "traffic.js:83 function"},
{(const void*)w10746, "roadage.js:44 worn2"},
{(const void*)w10851, "roadage.js:171 pits"},
{(const void*)w10959, "figure.js:107 downdog"},
{(const void*)w10983, "figure.js:132 pump"},
{(const void*)w11007, "fauna.js:113 spell"},
{(const void*)w11026, "wildkin.js:90 spines"},
{(const void*)w11040, "roadbeasts.js:31 dome"},
{(const void*)w11079, "roadside.js:62 cap5"},
{(const void*)w11081, "roadside.js:64 rails"},
{(const void*)w11086, "roadside.js:80 open"},
{(const void*)w11111, "roadyard.js:21 edge3"},
{(const void*)w11122, "roadyard.js:59 need"},
{(const void*)w11136, "roadyard.js:86 function"},
{(const void*)w11185, "stationkinds.js:21 cols"},
{(const void*)w11255, "roadstop.js:127 come"},
{(const void*)w11335, "stationlocal.js:38 function"},
{(const void*)w11336, "stationlocal.js:38 function"},
{(const void*)g11378, "stationplays.js:82 function"}, {(const void*)w11378, "stationplays.js:82 function"},
{(const void*)w11530, "stationlife.js:106 dash"},
{(const void*)w11628, "stationlife.js:225 function"},
{(const void*)w11953, "weather.js:52 seeing"},
{(const void*)w11962, "weather.js:76 turn"},
{(const void*)w12002, "weather.js:226 dry"},
{(const void*)w12023, "wild.js:39 launch"},
{(const void*)w12031, "wild.js:57 seat"},
{(const void*)w12037, "wild.js:68 trampoline"},
{(const void*)w12119, "weatherview.js:83 function"},
{(const void*)w12245, "shopthings.js:128 function"},
{(const void*)w12279, "shopwrecks.js:67 hump"},
{(const void*)w12386, "roadpaint.js:8 path2"},
{(const void*)w12401, "light.js:14 lin1"},
{(const void*)w12437, "stills.js:10 alive"},
{(const void*)w12439, "stills.js:12 kept8"},
{(const void*)w12449, "roadview.js:41 constructor"},
{(const void*)w12491, "roadview.js:144 bush"},
{(const void*)w12595, "alpsvillage.js:6 at7"},
{(const void*)w12701, "alpsregions.js:5 snowy2"},
{(const void*)w12772, "alpslittles.js:75 icerink"},
{(const void*)w12925, "nevadaview.js:264 post"},
{(const void*)w12929, "nevadaview.js:271 longhorns"},
{(const void*)w12975, "nevadaview.js:349 room"},
{(const void*)w13033, "nevadaland.js:124 function"},
{(const void*)w13069, "nevadaregions.js:17 species"},
{(const void*)w13075, "nevadaregions.js:40 species"},
{(const void*)w13115, "nevadasights.js:8 function"},
{(const void*)w13146, "nevadasights.js:42 function"},
{(const void*)w13186, "nevadasights.js:88 marina"},
{(const void*)w13255, "nevadasights.js:163 function"},
{(const void*)w13271, "nevadalittles.js:19 lying2"},
{(const void*)f13465, "nevadacity.js:110 h4"},
{(const void*)w13472, "nevadacity.js:144 function"},
{(const void*)w13497, "africaplants.js:3 many2"},
{(const void*)w13556, "africaplants.js:35 quiver"},
{(const void*)w13570, "africahouses.js:57 goats"},
{(const void*)w13577, "africalittles.js:17 basin"},
{(const void*)w13591, "africalittles.js:33 each"},
{(const void*)w13691, "africaview.js:18 function"},
{(const void*)w13742, "africaview.js:64 waterfall"},
{(const void*)w13762, "africaview.js:83 green2"},
{(const void*)w13793, "stalls.js:22 onPavement"},
{(const void*)w13797, "stalls.js:22 function"},
{(const void*)w13885, "asiaview.js:12 area"},
{(const void*)w13906, "asiaview.js:42 palm4"},
{(const void*)f13975, "asiaview.js:246 x"},
{(const void*)w14004, "asiaview.js:324 shrinerock"},
{(const void*)w14074, "asiaview.js:462 shade"},
{(const void*)w14101, "asiaplaces.js:145 floatvillage"},
{(const void*)w14111, "asiaplaces.js:166 coveredbridge"},
{(const void*)w14168, "asiaplaces.js:225 sulphur"},
{(const void*)w14257, "africaplaces.js:162 function"},
{(const void*)w14350, "africa.js:60 species"},
{(const void*)w14407, "asiabazaar.js:25 bread"},
{(const void*)w14408, "asiabazaar.js:25 function"},
{(const void*)w14412, "asiabazaar.js:28 function"},
{(const void*)w14459, "asia.js:5 night5"},
{(const void*)w14474, "asia.js:24 function"},
{(const void*)w14599, "floridaview.js:192 bigorange"},
{(const void*)w14658, "floridaview.js:259 boatforsale"},
{(const void*)w14743, "floridaplaces.js:151 gantries"},
{(const void*)w14964, "florida.js:83 species"},
{(const void*)w15018, "moonplace.js:31 airAt"},
{(const void*)w15131, "moontown.js:69 parasol"},
{(const void*)w15185, "mooncity.js:15 hallPlace"},
{(const void*)w15365, "moonrest.js:9 sacks"},
{(const void*)w15590, "japantokyo.js:156 alley"},
{(const void*)w15690, "japanplaces.js:69 function"},
{(const void*)w15783, "japanlittles.js:80 function"},
{(const void*)w15803, "japanlittles.js:98 potplants"},
{(const void*)w15844, "japanlittles.js:140 photographers"},
{(const void*)w15890, "japan.js:4 white"},
{(const void*)w15952, "track.js:44 slide"},
{(const void*)w16162, "rails.js:15 function"},
{(const void*)w16166, "rails.js:19 function"},
{(const void*)w16215, "borewall.js:4 mixc9"},
{(const void*)f16261, "sites.js:67 P15"},
{(const void*)w16317, "sites.js:141 function"},
{(const void*)w16350, "sites.js:200 up"},
{(const void*)w16440, "close.js:17 function"},
{(const void*)w16712, "moon.js:220 mesh"},
{(const void*)w16738, "moon.js:244 u"},
{(const void*)w16926, "scene.js:69 lowOf"},
{(const void*)w16984, "scene.js:181 frost"},
{(const void*)w17037, "scene.js:221 function"},
{(const void*)w17109, "scene.js:291 fence"},
{(const void*)w17175, "scene.js:370 stamp"},
{(const void*)w17252, "sky.js:7 great2"},
{(const void*)w17261, "sky.js:29 reset"},
{(const void*)w17338, "out.js:6 sub2"},
{(const void*)w17519, "moonview.js:61 function"},
{(const void*)w17815, "cab.js:61 lowest"},
{(const void*)w17860, "glass.js:89 bead"},
{(const void*)w17862, "glass.js:92 function"},
{(const void*)w17873, "fork.js:13 lensOf"},
{(const void*)w17874, "crash.js:1 Wreck"},
{(const void*)w17887, "heat.js:12 function"},
{(const void*)w17916, "scene.js:136 thumb"},
{(const void*)w17945, "scene.js:250 walk3"},
{(const void*)w18053, "scene.js:620 one"},
{(const void*)w18080, "crash.js:32 start"},
{(const void*)w18109, "crash.js:122 rider"},
{(const void*)w18138, "ride.js:49 function"},
{(const void*)w18140, "ride.js:51 function"},
{(const void*)f18173, "strip.js:28 body3"},
{(const void*)w18363, "wheel.js:7 clamp24"},
{(const void*)w18388, "pace.js:23 stopOf"},
{(const void*)w18396, "rivals.js:36 bike"},
{(const void*)w18402, "rivals.js:58 fresh3"},
{(const void*)w18426, "courses.js:41 function"},
{(const void*)w18459, "evening.js:16 headStart"},
{(const void*)w18533, "crowd.js:154 function"},
{(const void*)w18583, "crowd.js:264 function"},
{(const void*)w18659, "surroundlife.js:58 function"},
{(const void*)w18673, "surroundlife.js:73 function"},
{(const void*)w18697, "surroundlife.js:98 function"},
{(const void*)w18783, "surroundlife.js:190 function"},
{(const void*)w18834, "surround.js:6 lim4"},
{(const void*)w18859, "surround.js:58 function"},
{(const void*)w18936, "surround.js:139 function"},
{(const void*)w19017, "surround.js:229 function"},
{(const void*)w19033, "surround.js:250 clock"},
{(const void*)w19185, "radio.js:34 function"},
{(const void*)w19198, "announcer.js:21 constructor"},
{(const void*)g19213, "announcer.js:38 at"}, {(const void*)w19213, "announcer.js:38 at"},
{(const void*)w19217, "announcer.js:46 local"},
{(const void*)w19266, "announcer.js:90 say"},
{(const void*)w19267, "announcer.js:91 function"},
{(const void*)w19286, "announcer.js:104 function"},
{(const void*)w19315, "stage.js:22 X"},
{(const void*)w19322, "stage.js:35 function"},
{(const void*)w19441, "venue.js:107 function"},
{(const void*)w19514, "board.js:11 near12"},
{(const void*)f19535, "board.js:74 q2"},
{(const void*)w19570, "roaddock.js:62 walls"},
{(const void*)w19595, "roadaid.js:100 constructor"},
{(const void*)w19639, "reins.js:25 back"},
{(const void*)w19683, "tour.js:27 function"},
{(const void*)w19747, "tour.js:164 word_"},
{(const void*)w19774, "tour.js:241 function"},
{(const void*)w19874, "hello.js:41 function"},
{(const void*)w19930, "pad.js:52 poll"},
{(const void*)w20000, "heat.js:34 function"},
{(const void*)w20250, "story.js:384 then"},
{(const void*)w20320, "story.js:511 function"},
{(const void*)w20444, "career.js:288 score"},
{(const void*)w20513, "career.js:464 quick"},
{(const void*)w20530, "career.js:489 text"},
{(const void*)w20635, "career.js:565 advertise"},
{(const void*)w20670, "career.js:601 function"},
{(const void*)w20697, "career.js:640 winter"},
{(const void*)w20703, "career.js:643 price"},
{(const void*)w20724, "career.js:672 roadRubber"},
{(const void*)w20835, "career.js:1014 function"},
{(const void*)w20937, "career.js:1075 waiting"},
{(const void*)w21091, "shopcar.js:40 function"},
{(const void*)w21128, "shopway.js:11 swing2"},
{(const void*)w21134, "shopway.js:18 cue"},
{(const void*)w21203, "shopollie.js:33 function"},
{(const void*)w21301, "shopollie.js:178 function"},
{(const void*)w21391, "shopdrive.js:7 function"},
{(const void*)w21437, "shophome.js:25 machine"},
{(const void*)w21695, "shoppaint.js:6 close2"},
{(const void*)w21714, "shopacts.js:169 function"},
{(const void*)w21730, "shoplines.js:37 function"},
{(const void*)w21860, "shoplife.js:57 function"},
{(const void*)w21895, "shopsound.js:18 function"},
{(const void*)w21959, "shop.js:38 fire4"},
{(const void*)f22033, "shop.js:111 at19"}, {(const void*)w22033, "shop.js:111 at19"},
{(const void*)w22079, "shopview.js:40 function"},
{(const void*)w22156, "shopbig.js:47 function"},
{(const void*)w22178, "shopfilm.js:26 begin"},
{(const void*)w22347, "firstevening.js:88 goal"},
{(const void*)w22353, "firstevening.js:97 function"},
{(const void*)w22359, "firstevening.js:125 veil"},
{(const void*)w22413, "firstevening.js:185 paper"},
{(const void*)w22613, "weekcard.js:111 live"},
{(const void*)w22855, "storyart.js:92 function"},
{(const void*)w22913, "storyart.js:121 ramp"},
{(const void*)w22939, "storyart.js:132 function"},
{(const void*)w22966, "storyart.js:143 salt"},
{(const void*)w23031, "storyart.js:184 function"},
{(const void*)w23148, "storyart.js:224 function"},
{(const void*)w23254, "roadpages.js:35 function"},
{(const void*)w23300, "roadcards.js:48 shownCup"},
{(const void*)w23366, "roadcards.js:98 back"},
{(const void*)w23440, "careerview.js:99 function"},
{(const void*)w23441, "careerview.js:103 seen"},
{(const void*)w23458, "careerview.js:126 began"},
{(const void*)w23495, "careerview.js:160 bark"},
{(const void*)w23545, "careerview.js:211 function"},
{(const void*)w23599, "careerview.js:267 here"},
{(const void*)w23822, "main.js:316 function"},
{(const void*)w23915, "main.js:419 function"},
{(const void*)w23947, "main.js:438 function"},
{(const void*)w23972, "main.js:460 function"},
{(const void*)w24128, "main.js:591 function"},
{(const void*)w24141, "main.js:607 inMenu"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
