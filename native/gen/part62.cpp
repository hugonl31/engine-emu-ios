#include "game.hpp"
// ground 654
Value f7(Value x_8543, double l_8544, double t_8545, Value r4_8546, Value b_8547, double a2_8548) { Globals& G = *now_; if (missing(a2_8548)) a2_8548 = 0.6; 
double R6_8549 = 14.0; double q2_8550 = 2.0; double s2_8551 = (((R6_8549 * 2.0) * q2_8550) + 2.0);
if ((((num(r4_8546) - l_8544) < (2.0 * R6_8549)) || ((num(b_8547) - t_8545) < (2.0 * R6_8549)))) {
return undefined;
}
if (!truthy(G.pad_66)) {
{
(void)(G.pad_66 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_66; ({ const double t85 = ({ const double t84 = s2_8551; set(G.pad_66, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8554 = ({ const Value t87 = G.pad_66; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8555 = (R6_8549 * q2_8550);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8556 = element(t90, 0.0); Value Y2_8557 = element(t90, 1.0);
{
Value g_8558 = ({ const Value t91 = c2_8554; ({ const Value t92[] = {Value((m3_8555 + (num(X2_8556) * 2.0))), Value((m3_8555 + (num(Y2_8557) * 2.0))), Value(0.0), Value((m3_8555 + (num(X2_8556) * 2.0))), Value((m3_8555 + (num(Y2_8557) * 2.0))), Value(m3_8555)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8559 = element(t94, 0.0); Value v_8560 = element(t94, 1.0);
(void)({ const Value t95 = g_8558; ({ const Value t96[] = {f3_8559, glue({TX(21), v_8560, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8558; set(c2_8554, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8554; ({ const Value t99[] = {Value((num(X2_8556) * (m3_8555 + 1.0))), Value((num(Y2_8557) * (m3_8555 + 1.0))), Value((m3_8555 + 1.0)), Value((m3_8555 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8552 = listed({listed({Value(0.0), Value((R6_8549 * q2_8550)), Value(l_8544), Value(R6_8549)}), listed({Value((R6_8549 * q2_8550)), Value(2.0), Value((l_8544 + R6_8549)), Value(((num(r4_8546) - l_8544) - (2.0 * R6_8549)))}), listed({Value(((R6_8549 * q2_8550) + 2.0)), Value((R6_8549 * q2_8550)), Value((num(r4_8546) - R6_8549)), Value(R6_8549)})}); Value Y_8553 = listed({listed({Value(0.0), Value((R6_8549 * q2_8550)), Value(t_8545), Value(R6_8549)}), listed({Value((R6_8549 * q2_8550)), Value(2.0), Value((t_8545 + R6_8549)), Value(((num(b_8547) - t_8545) - (2.0 * R6_8549)))}), listed({Value(((R6_8549 * q2_8550) + 2.0)), Value((R6_8549 * q2_8550)), Value((num(b_8547) - R6_8549)), Value(R6_8549)})});
(void)({ const Value t100 = x_8543; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8543; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8548); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8553); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8561 = element(t106, 0.0); Value sh4_8562 = element(t106, 1.0); Value dy_8563 = element(t106, 2.0); Value dh_8564 = element(t106, 3.0);
for (Walk t107(X_8552); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8565 = element(t108, 0.0); Value sw_8566 = element(t108, 1.0); Value dx_8567 = element(t108, 2.0); Value dw_8568 = element(t108, 3.0);
(void)({ const Value t109 = x_8543; ({ const Value t110[] = {G.pad_66, sx_8565, sy_8561, sw_8566, sh4_8562, dx_8567, dy_8563, dw_8568, dh_8564}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8543; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// pic4 19589
Value f182(Value q2_9898, double W9_9777, double H7_9778) { 
Value c2_9899 = ({ const Value t2565 = global(NM(5), SITE(1155)); ({ const Value t2566[] = {TX(19)}; invoke(t2565, NM(41), SITE(1156), t2566, uint32_t(1)); }); });
(void)({ const double t2567 = W9_9777; set(c2_9899, NM(29), Value(t2567), SITE(1157)); t2567; });
(void)({ const double t2568 = H7_9778; set(c2_9899, NM(42), Value(t2568), SITE(1158)); t2568; });
(void)({ const Value t2571 = ({ const Value t2569 = c2_9899; ({ const Value t2570[] = {TX(20)}; invoke(t2569, NM(43), SITE(1159), t2570, uint32_t(1)); }); }); ({ const Value t2572[] = {q2_9898, Value(0.0), Value(0.0)}; invoke(t2571, NM(243), SITE(1160), t2572, uint32_t(3)); }); });
return c2_9899;
}
// f3 23432
Value f240(double u_10341, double v_10342, Value x_10330, double c2_10337, double d_10338, Value y_10331) { 
return listed({Value((num(add(x_10330, Value((u_10341 * c2_10337)))) - (v_10342 * d_10338))), add(add(y_10331, Value((u_10341 * d_10338))), Value((v_10342 * c2_10337)))});
}
// function 23956
Value w300(const Call& c) { (void)c;     Value w_10711 = c[0]; 
return f272(get(w_10711, NM(22), SITE(2095)));
}
// function 24792
Value w344(const Call& c) { (void)c;   const Value A3_11013 = c.fn->held_()[0]; const Value B14_11014 = c.fn->held_()[1]; const Value base11_10740 = c.fn->held_()[2]; const Value ctx_10712 = c.fn->held_()[3]; const Value line10_11002 = c.fn->held_()[4]; const Value tone3_10730 = c.fn->held_()[5]; const double u_10738 = num(c.fn->held_()[6]);   
(void)f340(A3_11013, B14_11014, ctx_10712);
(void)({ const Value t5341 = base11_10740; set(ctx_10712, NM(30), t5341, SITE(3179)); t5341; });
(void)({ const Value t5342 = f341(listed({TX(426), TX(427), TX(428), TX(429)}), A3_11013, ctx_10712, tone3_10730); set(ctx_10712, NM(27), t5342, SITE(3180)); t5342; });
(void)({ const Value t5343 = ctx_10712; ({ const Value t5344[] = {TX(194)}; invoke(t5343, NM(204), SITE(3181), t5344, uint32_t(1)); }); });
(void)f303(Value(0.6), Value(0.8), u_10738, ctx_10712, base11_10740);
(void)({ const Value t5345 = line10_11002; set(ctx_10712, NM(289), t5345, SITE(3182)); t5345; });
(void)({ const Value t5346 = ctx_10712; invoke(t5346, NM(291), SITE(3183), nullptr, uint32_t(0)); });
return undefined;
}
// function 24921
Value w348(const Call& c) { (void)c;   const Value g_11042 = c.fn->held_()[0]; const Value S44_11041 = c.fn->held_()[1]; const Value tone3_10730 = c.fn->held_()[2];  Value h4_11043 = c[0]; Value n3_11044 = c[1]; 
return ({ const Value t5400 = g_11042; ({ const Value t5401[] = {Value((num(n3_11044) / (num(lengthOf(S44_11041, SITE(3228))) - 1.0))), ({ const Value t5402[] = {h4_11043}; call(tone3_10730, undefined, t5402, uint32_t(1)); })}; invoke(t5400, NM(45), SITE(3229), t5401, uint32_t(2)); }); });
}
// draw 37318
Value w374(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_11207 = c.fn->held_()[0]; const Value far8_11208 = c.fn->held_()[1]; const Value q2_11205 = c.fn->held_()[2]; const Value P15_11203 = c.fn->held_()[3];  Value tall2_11222 = c[0]; 
(void)({ const Value t5793 = tall2_11222; set(near15_11207, NM(294), t5793, SITE(3488)); t5793; });
if (truthy(far8_11208)) {
(void)({ const Value t5794 = tall2_11222; set(far8_11208, NM(294), t5794, SITE(3489)); t5794; });
}
(void)({ Value t5796; t5796 = ({ const Value t5797 = q2_11205; const Value t5798 = get(t5797, NM(453), SITE(3490)); if (t5798.none()) goto L5795; ({ const Value t5799[] = {P15_11203, near15_11207, far8_11208}; call(t5798, t5797, t5799, uint32_t(3)); }); }); L5795: t5796; });
if (truthy(far8_11208)) {
(void)({ const Value t5800[] = {far8_11208, q2_11205, P15_11203, Value(true)}; call(G.wall_972, undefined, t5800, uint32_t(4)); });
}
(void)({ const Value t5801[] = {near15_11207, q2_11205, P15_11203, Value(false)}; call(G.wall_972, undefined, t5801, uint32_t(4)); });
return undefined;
}
// function 39567
Value w474(const Call& c) { (void)c; Value self = c.self;  Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11737 = c.fn->held_()[1]; const Value k_11865 = c.fn->held_()[2];   
(void)(M7_11738->v = null);
return ({ const Value t6705 = element(own9_11737, k_11865); ({ const Value t6706[] = {self, argumentsOf(c)}; invoke(t6705, NM(547), SITE(4192), t6706, uint32_t(2)); }); });
}
// function 41332
Value w558(const Call& c) { Globals& G = *now_; (void)c;   const Value type_12617 = c.fn->held_()[0];  Value k_12636 = c[0]; 
return Value(!truthy(({ Value t8119; t8119 = ({ const Value t8120 = element(G.KEPT2_1230, type_12617); if (t8120.none()) goto L8118; ({ const Value t8121[] = {k_12636}; invoke(t8120, NM(443), SITE(5076), t8121, uint32_t(1)); }); }); L8118: t8119; })));
}
// r4 44391
Value f603(double n3_12971, Value world_12951, Box* i_12961) { Globals& G = *now_; 
return ({ const Value t9006[] = {get(world_12951, NM(492), SITE(5639)), Value((940.0 + n3_12971)), i_12961->v}; call(G.hash_268, undefined, t9006, uint32_t(3)); });
}
// function 48795
Value w694(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13492 = c.fn->held_()[0]; Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13682 = c[0]; Value q2_13683 = c[1]; 
return add(a2_13682, Value((truthy(({ const bool t10544 = ({ Value t10543 = get(q2_13683, NM(495), SITE(6531)); less(t10543, get(c2_13492, NM(495), SITE(6532)), 0); }); !t10544 ? Value(t10544) : f740(q2_13683, TX(492), REG_13426); })) ? Jmax(1.0, Jround((({ double t10542 = ({ Value t10540 = get(q2_13683, NM(207), SITE(6530)); (num(t10540) / G.KM_1467); }); (t10542 / num(({ const Value t10541 = f740(q2_13683, TX(54), REG_13426); truthy(t10541) ? t10541 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// pressure 49111
double f807(Value h4_14038) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_14038)) / 288.15)), 5.25588));
}
// sky 49201
Value w825(const Call& c) { (void)c;   const Value year_13432 = c.fn->held_()[0]; Box* day0_13431 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_13430 = num(c.fn->held_()[2]);  Value t_14092 = c[0]; 
return f826(year_13432, day0_13431->v, t_14092, lat2_13430, MISSING, MISSING);
}
// drawVehicle 50107
Value f861(Value c2_14469, Value o_14470, Value X_14471, Value Y_14472, double m3_14473, Value H7_14474) { Globals& G = *now_; 
Value tone3_14475 = get(o_14470, NM(65), SITE(7422)); Value list5_14476 = ({ Value t11716 = get(o_14470, NM(152), SITE(7423)); Value t11717 = get(o_14470, NM(148), SITE(7424)); Value t11718 = get(o_14470, NM(103), SITE(7425)); f854(t11716, t11717, t11718, get(o_14470, NM(370), SITE(7426)), H7_14474); }); Value roll5_14477 = ({ const Value t11719 = get(o_14470, NM(374), SITE(7427)); truthy(t11719) ? t11719 : Value(0.0); }); bool big4_14478 = (m3_14473 > 7.0);
(void)({ const Value t11720 = c2_14469; invoke(t11720, NM(35), SITE(7428), nullptr, uint32_t(0)); });
(void)({ const Value t11722 = ({ const Value t11721 = TX(225); set(c2_14469, NM(325), t11721, SITE(7429)); t11721; }); set(c2_14469, NM(303), t11722, SITE(7430)); t11722; });
{ double n3_14479 = (num(lengthOf(list5_14476, SITE(7431))) - 1.0);
for (; (n3_14479 >= 0.0); (n3_14479 = (n3_14479 - 1.0))) {
{
if ((({ Value t11724 = get(o_14470, NM(382), SITE(7432)); !equal(t11724, ({ 0.0; undefined; })); }) && ({ Value t11725 = get(o_14470, NM(382), SITE(7433)); !equal(t11725, Value(n3_14479)); }))) {
continue;
}
const Value t11726 = element(list5_14476, n3_14479); needObject(t11726); Value q2_14480 = get(t11726, NM(806), SITE(7434)); Value x02_14481 = get(t11726, NM(477), SITE(7435)); Value h4_14482 = get(t11726, NM(140), SITE(7436)); Value a2_14483 = get(t11726, NM(60), SITE(7437)); double w_14484 = (num(({ const Value t11727 = get(o_14470, NM(4), SITE(7438)); truthy(t11727) ? t11727 : Value(1.1); })) / m3_14473); Value pin_14485 = (truthy(n3_14479) ? get(get(element(list5_14476, 0.0), NM(806), SITE(7439)), NM(418), SITE(7440)) : null);
(void)({ const Value t11728 = c2_14469; invoke(t11728, NM(35), SITE(7441), nullptr, uint32_t(0)); });
(void)({ const Value t11729 = c2_14469; ({ const Value t11730[] = {({ const Value t11731[] = {x02_14481}; call(X_14471, undefined, t11731, uint32_t(1)); }), ({ const Value t11732[] = {h4_14482}; call(Y_14472, undefined, t11732, uint32_t(1)); })}; invoke(t11729, NM(187), SITE(7442), t11730, uint32_t(2)); }); });
(void)({ const Value t11733 = c2_14469; ({ const Value t11734[] = {Value((-num(a2_14483)))}; invoke(t11733, NM(279), SITE(7443), t11734, uint32_t(1)); }); });
(void)({ const Value t11735 = c2_14469; ({ const Value t11736[] = {Value((num(get(o_14470, NM(370), SITE(7444))) * m3_14473)), Value((-m3_14473))}; invoke(t11735, NM(188), SITE(7445), t11736, uint32_t(2)); }); });
(void)({ const Value t11737 = get(o_14470, NM(49), SITE(7446)); set(c2_14469, NM(289), t11737, SITE(7447)); t11737; });
(void)({ const double t11738 = w_14484; set(c2_14469, NM(290), Value(t11738), SITE(7448)); t11738; });
Value al_14486 = get(c2_14469, NM(30), SITE(7449));
Value night_2_14488 = ({ const Value t11739 = get(o_14470, NM(372), SITE(7450)); truthy(t11739) ? t11739 : Value(function(w863, "", 1, {}, 2)); }); Value low9_14489 = ({ const Value t11741 = get(o_14470, NM(191), SITE(7451)); truthy(t11741) ? t11741 : ({ const Value t11740[] = {TX(688)}; call(night_2_14488, undefined, t11740, uint32_t(1)); }); }); Value rub3_14490 = ({ const Value t11742[] = {TX(689)}; call(night_2_14488, undefined, t11742, uint32_t(1)); }); Value side8_14491 = ({ const Value t11743 = c2_14469; ({ const Value t11744[] = {Value(0.0), ({ const Value t11745 = get(q2_14480, NM(227), SITE(7452)); truthy(t11745) ? t11745 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t11743, NM(301), SITE(7453), t11744, uint32_t(4)); }); });
(void)({ const Value t11746 = side8_14491; ({ const Value t11747[] = {Value(0.0), get(o_14470, NM(49), SITE(7454))}; invoke(t11746, NM(45), SITE(7455), t11747, uint32_t(2)); }); });
(void)({ const Value t11748 = side8_14491; ({ const Value t11749[] = {Value(0.45), get(o_14470, NM(49), SITE(7456))}; invoke(t11748, NM(45), SITE(7457), t11749, uint32_t(2)); }); });
(void)({ const Value t11750 = side8_14491; ({ const Value t11751[] = {Value(0.85), low9_14489}; invoke(t11750, NM(45), SITE(7458), t11751, uint32_t(2)); }); });
(void)({ const Value t11752 = side8_14491; ({ const Value t11753[] = {Value(1.0), low9_14489}; invoke(t11752, NM(45), SITE(7459), t11753, uint32_t(2)); }); });
(void)({ pin_14485; undefined; });
(void)({ const Value t11754 = low9_14489; set(c2_14469, NM(289), t11754, SITE(7460)); t11754; });
(void)f862(get(q2_14480, NM(807), SITE(7461)), tone3_14475, 0.7, 0.7, c2_14469, al_14486, w_14484);
Value metal_14492 = ({ const Value t11755 = get(o_14470, NM(808), SITE(7462)); truthy(t11755) ? t11755 : get(o_14470, NM(49), SITE(7463)); });
if ((m3_14473 > 4.0)) {
{
(void)f841(c2_14469, q2_14480, night_2_14488, get(o_14470, NM(152), SITE(7464)));
(void)({ const Value t11756 = low9_14489; set(c2_14469, NM(289), t11756, SITE(7465)); t11756; });
}
}
if (truthy(get(q2_14480, NM(798), SITE(7466)))) {
{
for (Walk t11757(get(q2_14480, NM(798), SITE(7467))); t11757.next();) { const Value t11758 = listOf(t11757.now()); Value p_14500 = element(t11758, 0.0); Value col_14501 = element(t11758, 1.0); Value back6_14502 = element(t11758, 2.0);
if (truthy(back6_14502)) {
{
(void)({ const Value t11760 = ({ const Value t11759[] = {col_14501}; call(night_2_14488, undefined, t11759, uint32_t(1)); }); set(c2_14469, NM(27), t11760, SITE(7468)); t11760; });
(void)({ const Value t11761 = c2_14469; ({ const Value t11762[] = {p_14500}; invoke(t11761, NM(204), SITE(7469), t11762, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t11763(get(q2_14480, NM(4), SITE(7470))); t11763.next();) { const Value t11764 = listOf(t11763.now()); Value x_14503 = element(t11764, 0.0); Value r4_14504 = element(t11764, 1.0);
{
(void)f842(c2_14469, o_14470, q2_14480, x_14503, r4_14504, Value(m3_14473), Value(w_14484), night_2_14488, metal_14492, roll5_14477);
(void)({ const Value t11765 = rub3_14490; set(c2_14469, NM(289), t11765, SITE(7471)); t11765; });
(void)({ const double t11766 = (num(al_14486) * 0.7); set(c2_14469, NM(30), Value(t11766), SITE(7472)); t11766; });
(void)({ const double t11767 = (w_14484 * 0.7); set(c2_14469, NM(290), Value(t11767), SITE(7473)); t11767; });
if ((!truthy(get(q2_14480, NM(162), SITE(7474))) && big4_14478)) {
{
(void)({ const Value t11768 = c2_14469; invoke(t11768, NM(119), SITE(7475), nullptr, uint32_t(0)); });
(void)({ const Value t11769 = c2_14469; ({ const Value t11770[] = {x_14503, r4_14504, r4_14504, Value(0.0), Value(G.TAU14_1579)}; invoke(t11769, NM(275), SITE(7476), t11770, uint32_t(5)); }); });
(void)({ const Value t11771 = c2_14469; invoke(t11771, NM(291), SITE(7477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11772 = al_14486; set(c2_14469, NM(30), t11772, SITE(7478)); t11772; });
}
}
if (((m3_14473 > 5.0) && !truthy(n3_14479))) {
(void)f847(c2_14469, o_14470, q2_14480, night_2_14488, m3_14473);
}
if (truthy(({ const Value t11773 = get(q2_14480, NM(809), SITE(7479)); !truthy(t11773) ? t11773 : Value((m3_14473 > 4.0)); }))) {
(void)({ const Value t11774 = get(q2_14480, NM(809), SITE(7480)); ({ const Value t11775[] = {Value(function(w864, "", 2, {c2_14469, o_14470, Value(m3_14473), Value(w_14484), night_2_14488}, 2))}; invoke(t11774, NM(21), SITE(7481), t11775, uint32_t(1)); }); });
}
if (truthy(({ const Value t11778 = get(q2_14480, NM(268), SITE(7482)); truthy(t11778) ? t11778 : ({ const bool t11777 = !truthy(n3_14479); !t11777 ? Value(t11777) : ({ Value t11776 = G.POSTS_1578; element(t11776, get(o_14470, NM(152), SITE(7483))); }); }); }))) {
(void)({ Value t11781 = ({ const Value t11780 = get(q2_14480, NM(268), SITE(7484)); truthy(t11780) ? t11780 : ({ Value t11779 = G.POSTS_1578; element(t11779, get(o_14470, NM(152), SITE(7485))); }); }); f851(c2_14469, t11781, night_2_14488, get(o_14470, NM(204), SITE(7486)), Value(w_14484)); });
}
(void)({ const Value t11782 = side8_14491; set(c2_14469, NM(289), t11782, SITE(7487)); t11782; });
if (truthy(({ const Value t11783 = get(q2_14480, NM(284), SITE(7488)); !truthy(t11783) ? t11783 : get(o_14470, NM(483), SITE(7489)); }))) {
{
(void)({ Value t11784 = get(q2_14480, NM(284), SITE(7490)); f862(t11784, get(o_14470, NM(204), SITE(7491)), MISSING, MISSING, c2_14469, al_14486, w_14484); });
(void)f862(get(q2_14480, NM(340), SITE(7492)), null, 0.7, 0.5, c2_14469, al_14486, w_14484);
}
}
(void)({ Value t11786 = get(q2_14480, NM(129), SITE(7493)); f862(t11786, (truthy(n3_14479) ? ({ const Value t11785 = get(o_14470, NM(810), SITE(7494)); truthy(t11785) ? t11785 : get(o_14470, NM(204), SITE(7495)); }) : get(o_14470, NM(204), SITE(7496))), MISSING, MISSING, c2_14469, al_14486, w_14484); });
if (truthy(get(q2_14480, NM(798), SITE(7497)))) {
{
for (Walk t11787(get(q2_14480, NM(798), SITE(7498))); t11787.next();) { const Value t11788 = listOf(t11787.now()); Value p_14507 = element(t11788, 0.0); Value col_14508 = element(t11788, 1.0); Value back6_14509 = element(t11788, 2.0);
if (!truthy(back6_14509)) {
{
(void)({ const Value t11790 = ({ const Value t11789[] = {col_14508}; call(night_2_14488, undefined, t11789, uint32_t(1)); }); set(c2_14469, NM(27), t11790, SITE(7499)); t11790; });
(void)({ const Value t11791 = c2_14469; ({ const Value t11792[] = {p_14507}; invoke(t11791, NM(204), SITE(7500), t11792, uint32_t(1)); }); });
if ((m3_14473 > 6.0)) {
{
(void)({ const Value t11793 = low9_14489; set(c2_14469, NM(289), t11793, SITE(7501)); t11793; });
(void)({ const double t11794 = (num(al_14486) * 0.6); set(c2_14469, NM(30), Value(t11794), SITE(7502)); t11794; });
(void)({ const double t11795 = (w_14484 * 0.7); set(c2_14469, NM(290), Value(t11795), SITE(7503)); t11795; });
(void)({ const Value t11796 = c2_14469; ({ const Value t11797[] = {p_14507}; invoke(t11796, NM(291), SITE(7504), t11797, uint32_t(1)); }); });
(void)({ const Value t11798 = al_14486; set(c2_14469, NM(30), t11798, SITE(7505)); t11798; });
}
}
}
}
}
}
}
if (truthy(({ const Value t11800 = ({ const Value t11799 = get(o_14470, NM(602), SITE(7506)); !truthy(t11799) ? t11799 : get(q2_14480, NM(129), SITE(7507)); }); !truthy(t11800) ? t11800 : Value((m3_14473 > 4.0)); }))) {
{
Value T6_14510 = ({ const Value t11801 = get(q2_14480, NM(227), SITE(7508)); truthy(t11801) ? t11801 : Value(1.5); }); bool box11_14511 = less(T6_14510, Value(2.6), 1); Value g_14512 = ({ const Value t11802 = c2_14469; ({ const Value t11803[] = {Value(0.0), T6_14510, Value(0.0), Value(0.25)}; invoke(t11802, NM(301), SITE(7509), t11803, uint32_t(4)); }); });
for (Walk t11804((box11_14511 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t11804.next();) { const Value t11805 = listOf(t11804.now()); Value t_14513 = element(t11805, 0.0); Value a3_14514 = element(t11805, 1.0);
(void)({ const Value t11806 = g_14512; ({ const Value t11807[] = {t_14513, glue({TX(218), get(o_14470, NM(602), SITE(7510)), TX(1), a3_14514, TX(22)})}; invoke(t11806, NM(45), SITE(7511), t11807, uint32_t(2)); }); });
}
for (Walk t11808((box11_14511 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t11808.next();) { const Value t11809 = listOf(t11808.now()); Value t_14515 = element(t11809, 0.0); Value a3_14516 = element(t11809, 1.0);
(void)({ const Value t11810 = g_14512; ({ const Value t11811[] = {t_14515, glue({TX(363), a3_14516, TX(22)})}; invoke(t11810, NM(45), SITE(7512), t11811, uint32_t(2)); }); });
}
(void)({ const Value t11812 = g_14512; set(c2_14469, NM(27), t11812, SITE(7513)); t11812; });
(void)({ const Value t11813 = c2_14469; ({ const Value t11814[] = {get(q2_14480, NM(129), SITE(7514))}; invoke(t11813, NM(204), SITE(7515), t11814, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11816 = ({ const Value t11815 = get(o_14470, NM(811), SITE(7516)); !truthy(t11815) ? t11815 : get(q2_14480, NM(129), SITE(7517)); }); !truthy(t11816) ? t11816 : Value((m3_14473 > 4.0)); }))) {
for (Walk t11817((truthy(n3_14479) ? ({ const Value t11818 = get(o_14470, NM(812), SITE(7518)); truthy(t11818) ? t11818 : get(o_14470, NM(811), SITE(7519)); }) : get(o_14470, NM(811), SITE(7520)))); t11817.next();) { Value l_14517 = t11817.now();
(void)({ Value t11820 = get(q2_14480, NM(129), SITE(7521)); double t11821 = ({ Value t11819 = get(l_14517, NM(7), SITE(7522)); (num(t11819) * num((truthy(get(l_14517, NM(602), SITE(7524))) ? Value(1.0) : get(o_14470, NM(370), SITE(7523))))); }); Value t11822 = get(l_14517, NM(8), SITE(7525)); Value t11823 = get(l_14517, NM(186), SITE(7526)); f153(c2_14469, t11820, (w_14484 * 1.5), Value(t11821), t11822, t11823, (num(al_14486) * num(get(l_14517, NM(152), SITE(7527))))); });
}
}
(void)({ const Value t11824 = side8_14491; set(c2_14469, NM(289), t11824, SITE(7528)); t11824; });
if (truthy(({ const Value t11825 = get(o_14470, NM(811), SITE(7529)); !truthy(t11825) ? t11825 : Value((m3_14473 > 4.0)); }))) {
(void)f862(get(q2_14480, NM(129), SITE(7530)), null, 0.8, MISSING, c2_14469, al_14486, w_14484);
}
if (truthy(({ const Value t11826 = get(o_14470, NM(813), SITE(7531)); !truthy(t11826) ? t11826 : Value(!truthy(n3_14479)); }))) {
(void)f867(c2_14469, o_14470, q2_14480, al_14486, w_14484);
}
if (truthy(({ const Value t11827 = get(q2_14480, NM(814), SITE(7532)); !truthy(t11827) ? t11827 : Value(!truthy(get(q2_14480, NM(294), SITE(7533)))); }))) {
(void)f862(get(q2_14480, NM(814), SITE(7534)), tone3_14475, 0.8, MISSING, c2_14469, al_14486, w_14484);
}
if (truthy(get(q2_14480, NM(815), SITE(7535)))) {
{
(void)({ const Value t11828 = c2_14469; invoke(t11828, NM(35), SITE(7536), nullptr, uint32_t(0)); });
(void)({ const Value t11829 = c2_14469; ({ const Value t11830[] = {get(q2_14480, NM(129), SITE(7537))}; invoke(t11829, NM(121), SITE(7538), t11830, uint32_t(1)); }); });
(void)({ const Value t11832 = ({ const Value t11831 = get(o_14470, NM(810), SITE(7539)); truthy(t11831) ? t11831 : metal_14492; }); set(c2_14469, NM(27), t11832, SITE(7540)); t11832; });
(void)({ const double t11833 = (num(al_14486) * 0.8); set(c2_14469, NM(30), Value(t11833), SITE(7541)); t11833; });
(void)({ const Value t11834 = c2_14469; ({ const Value t11835[] = {get(q2_14480, NM(815), SITE(7542))}; invoke(t11834, NM(204), SITE(7543), t11835, uint32_t(1)); }); });
if (truthy(get(q2_14480, NM(816), SITE(7544)))) {
{
(void)({ const Value t11836 = metal_14492; set(c2_14469, NM(27), t11836, SITE(7545)); t11836; });
(void)({ const double t11837 = (num(al_14486) * 0.4); set(c2_14469, NM(30), Value(t11837), SITE(7546)); t11837; });
(void)({ const Value t11838 = c2_14469; ({ const Value t11839[] = {get(q2_14480, NM(816), SITE(7547))}; invoke(t11838, NM(204), SITE(7548), t11839, uint32_t(1)); }); });
}
}
(void)({ const Value t11840 = c2_14469; invoke(t11840, NM(40), SITE(7549), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14480, NM(417), SITE(7550)))) {
{
(void)({ const Value t11841 = c2_14469; invoke(t11841, NM(35), SITE(7551), nullptr, uint32_t(0)); });
if (truthy(get(q2_14480, NM(129), SITE(7552)))) {
(void)({ const Value t11842 = c2_14469; ({ const Value t11843[] = {get(q2_14480, NM(129), SITE(7553))}; invoke(t11842, NM(121), SITE(7554), t11843, uint32_t(1)); }); });
}
(void)({ const Value t11845 = ({ const Value t11844 = get(o_14470, NM(417), SITE(7555)); truthy(t11844) ? t11844 : metal_14492; }); set(c2_14469, NM(27), t11845, SITE(7556)); t11845; });
(void)({ const double t11846 = (num(al_14486) * (truthy(get(o_14470, NM(417), SITE(7557))) ? 1.0 : 0.35)); set(c2_14469, NM(30), Value(t11846), SITE(7558)); t11846; });
(void)({ const Value t11847 = c2_14469; ({ const Value t11848[] = {get(q2_14480, NM(417), SITE(7559))}; invoke(t11847, NM(204), SITE(7560), t11848, uint32_t(1)); }); });
(void)({ const Value t11849 = c2_14469; invoke(t11849, NM(40), SITE(7561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11854 = ({ const Value t11851 = get(q2_14480, NM(311), SITE(7562)); !truthy(t11851) ? t11851 : Value(!({ Value t11850 = get(o_14470, NM(152), SITE(7563)); isIn(t11850, G.RIDER_1570); })); }); !truthy(t11854) ? t11854 : Value(!truthy(({ const Value t11852 = G.FOLK_1601; ({ const Value t11853[] = {get(o_14470, NM(152), SITE(7564))}; invoke(t11852, NM(84), SITE(7565), t11853, uint32_t(1)); }); }))); }))) {
(void)({ Value t11856 = get(q2_14480, NM(311), SITE(7566)); f862(t11856, ({ const Value t11855 = get(o_14470, NM(810), SITE(7567)); truthy(t11855) ? t11855 : tone3_14475; }), 0.9, MISSING, c2_14469, al_14486, w_14484); });
}
if (truthy(({ const Value t11857 = get(q2_14480, NM(814), SITE(7568)); !truthy(t11857) ? t11857 : get(q2_14480, NM(294), SITE(7569)); }))) {
(void)f862(get(q2_14480, NM(814), SITE(7570)), tone3_14475, 0.6, MISSING, c2_14469, al_14486, w_14484);
}
if (truthy(({ const Value t11858 = get(q2_14480, NM(127), SITE(7571)); !truthy(t11858) ? t11858 : Value((m3_14473 > 4.0)); }))) {
{
Value S44_14518 = ({ const bool t11862 = (!truthy(n3_14479) && !truthy(({ const Value t11859[] = {get(o_14470, NM(152), SITE(7572))}; call(G.manned_1569, undefined, t11859, uint32_t(1)); }))); !t11862 ? Value(t11862) : ({ const Value t11860[] = {({ const Value t11861[] = {q2_14480, get(o_14470, NM(152), SITE(7573))}; call(G.nameOf_1599, undefined, t11861, uint32_t(2)); }), q2_14480}; call(G.closed_654, undefined, t11860, uint32_t(2)); }); }); Value T6_14519 = (truthy(S44_14518) ? Value(({ Value t11863 = get(q2_14480, NM(227), SITE(7574)); Jmin(num(t11863), (num(add((truthy(element(S44_14518, 7.0)) ? element(element(S44_14518, 7.0), 0.0) : element(S44_14518, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t11864 = get(q2_14480, NM(227), SITE(7575)); truthy(t11864) ? t11864 : Value(1.5); })); Value g_14520 = ({ const Value t11865 = c2_14469; ({ const Value t11866[] = {Value(0.0), T6_14519, Value(0.0), Value((truthy(S44_14518) ? (num(T6_14519) - 0.73) : (num(T6_14519) * 0.5)))}; invoke(t11865, NM(301), SITE(7576), t11866, uint32_t(4)); }); });
for (Walk t11867(G.PANE_711); t11867.next();) { const Value t11868 = listOf(t11867.now()); Value t_14521 = element(t11868, 0.0); Value h5_14522 = element(t11868, 1.0);
(void)({ const Value t11869 = g_14520; ({ const Value t11870[] = {t_14521, ({ const Value t11871[] = {h5_14522}; call(night_2_14488, undefined, t11871, uint32_t(1)); })}; invoke(t11869, NM(45), SITE(7577), t11870, uint32_t(2)); }); });
}
(void)({ const Value t11872 = g_14520; set(c2_14469, NM(27), t11872, SITE(7578)); t11872; });
(void)({ const Value t11873 = c2_14469; ({ const Value t11874[] = {get(q2_14480, NM(127), SITE(7579))}; invoke(t11873, NM(204), SITE(7580), t11874, uint32_t(1)); }); });
if (truthy(({ const Value t11876 = ({ const Value t11875 = S44_14518; !truthy(t11875) ? t11875 : Value((m3_14473 > 14.0)); }); !truthy(t11876) ? t11876 : Value(!truthy(get(o_14470, NM(172), SITE(7581)))); }))) {
(void)({ Value t11878 = get(q2_14480, NM(127), SITE(7582)); f220(c2_14469, t11878, ({ const Value t11877[] = {get(q2_14480, NM(817), SITE(7583)), S44_14518, Value(false)}; call(G.fromSide_666, undefined, t11877, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_14473 > 8.0)) {
{
(void)f844(c2_14469, q2_14480, night_2_14488, o_14470);
if (!truthy(n3_14479)) {
(void)({ Value t11879 = get(o_14470, NM(152), SITE(7584)); Value t11880 = get(o_14470, NM(204), SITE(7585)); f845(c2_14469, t11879, night_2_14488, t11880, w_14484, equal(q2_14480, G.CAB_1583)); });
}
}
}
if ((!truthy(n3_14479) && ({ Value t11881 = get(o_14470, NM(152), SITE(7586)); isIn(t11881, G.RIDER_1570); }))) {
(void)f850(c2_14469, o_14470, night_2_14488, low9_14489, w_14484, m3_14473);
}
if (truthy(({ const Value t11882 = get(q2_14480, NM(117), SITE(7587)); !truthy(t11882) ? t11882 : Value((m3_14473 > 5.0)); }))) {
(void)f862(get(q2_14480, NM(117), SITE(7588)), null, 0.7, 0.5, c2_14469, al_14486, w_14484);
}
if (truthy(({ const Value t11887 = ({ const Value t11885 = ({ const bool t11883 = !truthy(n3_14479); !t11883 ? Value(t11883) : get(o_14470, NM(818), SITE(7589)); }); !truthy(t11885) ? t11885 : ({ const Value t11884 = get(q2_14480, NM(819), SITE(7590)); truthy(t11884) ? t11884 : get(q2_14480, NM(565), SITE(7591)); }); }); !truthy(t11887) ? t11887 : ({ Value t11886 = G.LOADS_1598; element(t11886, get(o_14470, NM(818), SITE(7592))); }); }))) {
{
(void)({ const Value t11888 = c2_14469; invoke(t11888, NM(119), SITE(7593), nullptr, uint32_t(0)); });
Value R6_14523 = ({ const Value t11889 = get(q2_14480, NM(819), SITE(7594)); truthy(t11889) ? t11889 : get(q2_14480, NM(565), SITE(7595)); }); Value solid3_14524 = ({ const Value t11890 = G.LOADS_1598; const Value t11891 = element(t11890, get(o_14470, NM(818), SITE(7596))); ({ const Value t11892[] = {c2_14469, element(R6_14523, 0.0), element(R6_14523, 1.0), ({ const Value t11893 = element(R6_14523, 2.0); !t11893.none() ? t11893 : get(q2_14480, NM(227), SITE(7597)); })}; call(t11891, t11890, t11892, uint32_t(4)); }); });
if (truthy(solid3_14524)) {
{
(void)({ const Value t11894 = (equal(get(o_14470, NM(818), SITE(7598)), TX(691)) ? TX(690) : tone3_14475); set(c2_14469, NM(27), t11894, SITE(7599)); t11894; });
(void)({ const Value t11895 = c2_14469; invoke(t11895, NM(204), SITE(7600), nullptr, uint32_t(0)); });
}
}
(void)({ const double t11896 = (w_14484 * 0.85); set(c2_14469, NM(290), Value(t11896), SITE(7601)); t11896; });
(void)({ const Value t11897 = get(o_14470, NM(49), SITE(7602)); set(c2_14469, NM(289), t11897, SITE(7603)); t11897; });
(void)({ const double t11898 = (num(al_14486) * 0.9); set(c2_14469, NM(30), Value(t11898), SITE(7604)); t11898; });
(void)({ const Value t11899 = c2_14469; invoke(t11899, NM(291), SITE(7605), nullptr, uint32_t(0)); });
(void)({ const Value t11900 = al_14486; set(c2_14469, NM(30), t11900, SITE(7606)); t11900; });
}
}
double px3_14493 = (1.0 / m3_14473);
if (truthy(({ const Value t11904 = ({ const Value t11903 = ({ const Value t11901 = get(o_14470, NM(563), SITE(7607)); !truthy(t11901) ? t11901 : Value((m3_14473 > 5.0)); }); !truthy(t11903) ? t11903 : Value((({ Value t11902 = get(q2_14480, NM(166), SITE(7608)); (num(t11902) - num(get(q2_14480, NM(158), SITE(7609)))); }) > 6.4)); }); !truthy(t11904) ? t11904 : Value(!truthy(get(q2_14480, NM(162), SITE(7610)))); }))) {
{ Value e_14530 = add(get(q2_14480, NM(158), SITE(7611)), Value(1.1)); double k_14531 = Jround(((({ Value t11906 = get(q2_14480, NM(166), SITE(7612)); (num(t11906) - num(get(q2_14480, NM(158), SITE(7613)))); }) - 2.2) / 2.9)); double j_14532 = 0.0;
for (; (j_14532 <= k_14531); (j_14532 = (j_14532 + 1.0))) {
(void)f865(add(e_14530, Value((({ double t11908 = j_14532; (t11908 * (({ Value t11907 = get(q2_14480, NM(166), SITE(7614)); (num(t11907) - num(get(q2_14480, NM(158), SITE(7615)))); }) - 2.2)); }) / k_14531))), Value(1.02), TX(692), 1.8, 1.4, c2_14469, px3_14493);
} }
}
if (truthy(({ const Value t11910 = get(q2_14480, NM(394), SITE(7616)); !truthy(t11910) ? t11910 : Value(({ double t11909 = n3_14479; (t11909 == (num(lengthOf(list5_14476, SITE(7617))) - 1.0)); })); }))) {
{
if (truthy(get(o_14470, NM(392), SITE(7618)))) {
(void)({ Value t11911 = element(get(q2_14480, NM(394), SITE(7619)), 0.0); f860(c2_14469, t11911, element(get(q2_14480, NM(394), SITE(7620)), 1.0), Jmax(0.3, (8.5 / m3_14473)), TX(693)); });
}
if (truthy(({ const Value t11915 = ({ const Value t11912 = get(o_14470, NM(392), SITE(7621)); truthy(t11912) ? t11912 : get(o_14470, NM(563), SITE(7622)); }); truthy(t11915) ? t11915 : Value(!truthy(({ const bool t11914 = (m3_14473 > 8.0); !t11914 ? Value(t11914) : ({ const Value t11913[] = {q2_14480}; call(G.glazed_1554, undefined, t11913, uint32_t(1)); }); }))); }))) {
(void)({ Value t11916 = add(element(get(q2_14480, NM(394), SITE(7623)), 0.0), Value(px3_14493)); Value t11917 = element(get(q2_14480, NM(394), SITE(7624)), 1.0); Value t11918 = (truthy(get(o_14470, NM(392), SITE(7626))) ? TX(349) : (truthy(get(o_14470, NM(563), SITE(7625))) ? TX(694) : TX(695))); double t11919 = (truthy(get(o_14470, NM(392), SITE(7627))) ? 2.8 : 2.0); f865(t11916, t11917, t11918, t11919, Jmax((truthy(get(o_14470, NM(392), SITE(7628))) ? 3.4 : 2.0), (0.16 * m3_14473)), c2_14469, px3_14493); });
}
if (truthy(get(o_14470, NM(820), SITE(7629)))) {
{
Value y_14533 = ({ Value t11922 = element(get(q2_14480, NM(394), SITE(7630)), 1.0); add(t11922, Value((truthy(({ const Value t11921 = get(q2_14480, NM(129), SITE(7631)); !truthy(t11921) ? t11921 : ({ const Value t11920[] = {q2_14480}; call(G.glazed_1554, undefined, t11920, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f860(c2_14469, element(get(q2_14480, NM(394), SITE(7632)), 0.0), y_14533, Jmax(0.22, (6.0 / m3_14473)), TX(696));
(void)f865(add(element(get(q2_14480, NM(394), SITE(7633)), 0.0), Value(px3_14493)), y_14533, TX(697), 3.0, 2.8, c2_14469, px3_14493);
}
}
if (truthy(get(o_14470, NM(136), SITE(7634)))) {
(void)({ Value t11923 = add(element(get(q2_14480, NM(394), SITE(7635)), 0.0), Value((px3_14493 * 0.6))); double t11924 = Jmax(0.45, (num(element(get(q2_14480, NM(394), SITE(7636)), 1.0)) - 0.28)); f865(t11923, Value(t11924), get(o_14470, NM(136), SITE(7637)), 1.6, 2.4, c2_14469, px3_14493); });
}
}
}
if (truthy(({ const bool t11925 = !truthy(n3_14479); !t11925 ? Value(t11925) : get(q2_14480, NM(133), SITE(7638)); }))) {
{
if (truthy(get(o_14470, NM(399), SITE(7639)))) {
(void)({ Value t11926 = element(get(q2_14480, NM(133), SITE(7640)), 0.0); f860(c2_14469, t11926, element(get(q2_14480, NM(133), SITE(7641)), 1.0), Jmax(0.55, (13.0 / m3_14473)), TX(698)); });
}
if (truthy(({ const Value t11927 = get(o_14470, NM(563), SITE(7642)); truthy(t11927) ? t11927 : get(o_14470, NM(399), SITE(7643)); }))) {
(void)({ Value t11928 = element(get(q2_14480, NM(133), SITE(7644)), 0.0); Value t11929 = element(get(q2_14480, NM(133), SITE(7645)), 1.0); Value t11930 = (truthy(get(o_14470, NM(399), SITE(7646))) ? TX(309) : TX(699)); double t11931 = (truthy(get(o_14470, NM(399), SITE(7647))) ? 4.0 : 2.6); f865(t11928, t11929, t11930, t11931, (truthy(get(o_14470, NM(399), SITE(7648))) ? 4.0 : 2.8), c2_14469, px3_14493); });
}
if (truthy(get(o_14470, NM(820), SITE(7649)))) {
{
(void)({ double t11932 = (num(element(get(q2_14480, NM(133), SITE(7650)), 0.0)) - 0.12); f860(c2_14469, Value(t11932), Value((num(element(get(q2_14480, NM(133), SITE(7651)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_14473)), TX(696)); });
(void)({ double t11933 = (num(element(get(q2_14480, NM(133), SITE(7652)), 0.0)) - 0.12); f865(Value(t11933), Value((num(element(get(q2_14480, NM(133), SITE(7653)), 1.0)) - 0.14)), TX(697), 3.0, 2.8, c2_14469, px3_14493); });
}
}
if (truthy(get(q2_14480, NM(396), SITE(7654)))) {
(void)({ Value t11934 = element(get(q2_14480, NM(396), SITE(7655)), 0.0); Value t11935 = element(get(q2_14480, NM(396), SITE(7656)), 1.0); f865(t11934, t11935, ((Jmod((num(get(o_14470, NM(502), SITE(7657))) * 2.0), 1.0) < 0.4) ? TX(700) : TX(701)), 3.2, 2.6, c2_14469, px3_14493); });
}
}
}
(void)({ const Value t11936 = c2_14469; invoke(t11936, NM(40), SITE(7658), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t11937 = c2_14469; invoke(t11937, NM(40), SITE(7659), nullptr, uint32_t(0)); });
return undefined;
}
// postsIn 51162
Value f887(Value w_14720, double k_14721) { Globals& G = *now_; 
Value m3_14722 = ({ const Value t12396 = w_14720; Value t12395 = get(t12396, NM(843), SITE(8035)); if (!truthy(t12395)) { t12395 = construct(global(NM(679), SITE(8037)), nullptr, uint32_t(0)); set(t12396, NM(843), t12395, SITE(8036)); } t12395; });
Value l_14723 = ({ const Value t12397 = m3_14722; ({ const Value t12398[] = {Value(k_14721)}; invoke(t12397, NM(75), SITE(8038), t12398, uint32_t(1)); }); });
if (truthy(l_14723)) {
return l_14723;
}
if (less(get(m3_14722, NM(111), SITE(8039)), Value(900.0), 1)) {
(void)({ const Value t12399 = m3_14722; invoke(t12399, NM(530), SITE(8040), nullptr, uint32_t(0)); });
}
(void)(l_14723 = Value(array()));
{ Value a2_14724 = Value(0.0);
for (; less(a2_14724, Value(100.0), 0); ) {
{
Value X_14725 = add(Value((k_14721 * 100.0)), a2_14724); Value kind3_14726 = ({ const Value t12401[] = {w_14720, add(X_14725, Value(5.0))}; call(G.postKind_1652, undefined, t12401, uint32_t(2)); }); Value e_14727 = (equal(kind3_14726, TX(305)) ? Value(0.0) : f884(w_14720, add(X_14725, Value(5.0)), kind3_14726));
if (!truthy(e_14727)) {
{
(void)(a2_14724 = add(a2_14724, Value(10.0)));
continue;
}
}
Value at19_14728 = add(X_14725, Value((Jmin(num(e_14727), 50.0) / 2.0)));
(void)(a2_14724 = add(a2_14724, e_14727));
if ((less(at19_14728, Value(((k_14721 * 100.0) + 100.0)), 3) || ((equal(kind3_14726, TX(25)) && !truthy(get(({ Value t12404 = get(get(w_14720, NM(104), SITE(8041)), NM(675), SITE(8042)); element(t12404, element(({ const Value t12402 = w_14720; ({ const Value t12403[] = {at19_14728}; invoke(t12402, NM(684), SITE(8043), t12403, uint32_t(1)); }); }), 0.0)); }), NM(699), SITE(8044)))) && less(({ const Value t12405[] = {get(w_14720, NM(492), SITE(8045)), Value(623.0), Value((num(at19_14728) / 260.0))}; call(G.noise_269, undefined, t12405, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_14726, TX(761))) {
(void)({ const Value t12406 = l_14723; ({ const Value t12407[] = {made(SHAPE(149), {at19_14728, kind3_14726, Value((less(get(({ const Value t12408 = w_14720; ({ const Value t12409[] = {at19_14728, Value(12.0)}; invoke(t12408, NM(81), SITE(8046), t12409, uint32_t(2)); }); }), NM(747), SITE(8047)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t12406, NM(2), SITE(8048), t12407, uint32_t(1)); }); });
} else {
(void)({ const Value t12410 = l_14723; ({ const Value t12411[] = {made(SHAPE(149), {at19_14728, kind3_14726, Value(0.0), Value(false)})}; invoke(t12410, NM(2), SITE(8049), t12411, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_14720, NM(680), SITE(8050)))) {
{
Value own9_14729 = l_14723;
(void)(l_14723 = ({ const Value t12412 = own9_14729; ({ const Value t12413[] = {Value(function(w888, "", 1, {}, 2))}; invoke(t12412, NM(70), SITE(8051), t12413, uint32_t(1)); }); }));
Value n3_14730 = lengthOf(l_14723, SITE(8052)); Value b_14731 = Value(array());
(void)({ const Value t12414[] = {w_14720, Value(k_14721), b_14731}; call(G.boards3_1657, undefined, t12414, uint32_t(3)); });
{ double i_14733 = 0.0;
for (; less(Value(i_14733), n3_14730, 0); (i_14733 = (i_14733 + 1.0))) {
{
Value q2_14734 = f885(w_14720, get(({ Value t12416 = l_14723; element(t12416, i_14733); }), NM(477), SITE(8053))); Value kind3_14735 = get(({ Value t12417 = l_14723; element(t12417, i_14733); }), NM(83), SITE(8054));
if (truthy(({ const Value t12419 = ({ const Value t12418 = q2_14734; !truthy(t12418) ? t12418 : Value(less(get(q2_14734, NM(61), SITE(8055)), Value(400.0), 0)); }); !truthy(t12419) ? t12419 : Value(!equal(kind3_14735, TX(25))); }))) {
{
Value e_14736 = (less(Value((i_14733 + 1.0)), n3_14730, 0) ? get(({ Value t12420 = l_14723; element(t12420, (i_14733 + 1.0)); }), NM(477), SITE(8056)) : Value(((k_14721 * 100.0) + 100.0))); double g_14737 = (less(get(q2_14734, NM(61), SITE(8057)), Value(200.0), 0) ? 12.0 : 20.0); double d_14738 = ({ double t12423 = (num(e_14736) - num(get(({ Value t12421 = l_14723; element(t12421, i_14733); }), NM(477), SITE(8058)))); (t12423 / Jmax(1.0, Jround(((num(e_14736) - num(get(({ Value t12422 = l_14723; element(t12422, i_14733); }), NM(477), SITE(8059)))) / g_14737)))); });
{ Value X_14739 = add(get(({ Value t12425 = l_14723; element(t12425, i_14733); }), NM(477), SITE(8060)), Value(d_14738));
for (; ({ Value t12426 = X_14739; less(t12426, Value((num(e_14736) - 1.0)), 0); }); (void)(X_14739 = add(X_14739, Value(d_14738)))) {
(void)({ const Value t12427 = l_14723; ({ const Value t12428[] = {made(SHAPE(149), {X_14739, kind3_14735, Value(0.0), Value(false)})}; invoke(t12427, NM(2), SITE(8061), t12428, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_14723 = ({ Arr* t12429 = array(2); spread(t12429, ({ const Value t12430 = l_14723; ({ const Value t12431[] = {Value(function(w889, "", 1, {b_14731}, 2))}; invoke(t12430, NM(206), SITE(8062), t12431, uint32_t(1)); }); })); spread(t12429, b_14731); Value{t12429}; }));
}
}
(void)({ const Value t12432 = m3_14722; ({ const Value t12433[] = {Value(k_14721), l_14723}; invoke(t12432, NM(76), SITE(8063), t12433, uint32_t(2)); }); });
return l_14723;
}
// row3 55867
double f920(double d_15068, double r4_15069) { Globals& G = *now_; 
if (!truthy(lengthOf(G.ROW2_1793, SITE(8558)))) {
{ double j2_15077 = 0.0;
for (; ({ double t13102 = j2_15077; (t13102 <= G.NR_1792); }); (j2_15077 = (j2_15077 + 1.0))) {
{ double i2_15078 = 0.0;
for (; ({ double t13104 = i2_15078; (t13104 <= G.ND_1791); }); (i2_15078 = (i2_15078 + 1.0))) {
{
double s2_15079 = 0.0;
{ double n3_15080 = (-2.0);
for (; (n3_15080 < 3.0); (n3_15080 = (n3_15080 + 1.0))) {
{
double q2_15081 = ({ double t13110 = Jpow(({ double t13109 = (({ double t13107 = ({ double t13106 = i2_15078; (t13106 / G.ND_1791); }); (t13107 * G.APART3_1782); }) / 2.0); (t13109 - ({ double t13108 = G.APART3_1782; (t13108 * n3_15080); })); }), 2.0); (t13110 + Jpow((j2_15077 / 2.0), 2.0)); });
if ((q2_15081 < 3600.0)) {
(void)(s2_15079 = ({ double t13112 = s2_15079; (t13112 + (Jpow(({ double t13111 = G.H2_1787; (t13111 / Jmax(q2_15081, (0.8 * G.H2_1787))); }), 1.5) * (1.0 - (q2_15081 / 3600.0)))); }));
}
}
} }
(void)({ const Value t13113 = G.ROW2_1793; ({ const Value t13114[] = {Value((0.84 * s2_15079))}; invoke(t13113, NM(2), SITE(8559), t13114, uint32_t(1)); }); });
}
} }
} }
}
double x_15070 = ({ double t13115 = ((d_15068 * 2.0) * G.ND_1791); (t13115 / G.APART3_1782); }); double y_15071 = (r4_15069 * 2.0);
if ((y_15071 >= G.NR_1792)) {
return 0.0;
}
double i_15072 = Jmin((G.ND_1791 - 1.0), double(i32(x_15070) | i32(0.0))); double j_15073 = double(i32(y_15071) | i32(0.0)); double u_15074 = (x_15070 - i_15072); double v_15075 = (y_15071 - j_15073); double k_15076 = ((j_15073 * (G.ND_1791 + 1.0)) + i_15072);
return ({ double t13120 = (({ double t13116 = (num(element(G.ROW2_1793, k_15076)) * (1.0 - u_15074)); (t13116 + (num(element(G.ROW2_1793, (k_15076 + 1.0))) * u_15074)); }) * (1.0 - v_15075)); (t13120 + (({ double t13119 = (num(({ Value t13117 = G.ROW2_1793; element(t13117, ((k_15076 + G.ND_1791) + 1.0)); })) * (1.0 - u_15074)); (t13119 + (num(({ Value t13118 = G.ROW2_1793; element(t13118, ((k_15076 + G.ND_1791) + 2.0)); })) * u_15074)); }) * v_15075)); });
}
// camera 57395
Value w985(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
(void)({ double t13973 = (num(x_15328) - 0.02); double t13974 = (num(y_15329) - 0.02); f963(Value(t13973), Value(t13974), 0.13, 0.09, ({ const Value t13972[] = {TX(514)}; call(tint4_15320, undefined, t13972, uint32_t(1)); }), undefined, area6_15323); });
(void)({ Value t13976 = add(x_15328, Value(0.11)); f963(t13976, y_15329, 0.05, 0.05, ({ const Value t13975[] = {TX(819)}; call(tint4_15320, undefined, t13975, uint32_t(1)); }), Value(false), area6_15323); });
return undefined;
}
// umbrella 57453
Value w999(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value S44_15325 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
return ({ Value t14033 = listed({listed({x_15328, Value((num(y_15329) - 0.06))}), listed({add(element(S44_15325, 0.0), Value(0.04)), add(element(S44_15325, 1.0), Value(0.8))})}); f964(t14033, 0.025, ({ const Value t14032[] = {TX(520)}; call(tint4_15320, undefined, t14032, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
}
// torch 57531
Value w1022(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value c2_15317 = c.fn->held_()[3]; const Value area6_15323 = c.fn->held_()[4]; const Value line10_15321 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
(void)({ Value t14116 = listed({listed({x_15328, y_15329}), listed({add(x_15328, Value(0.13)), add(y_15329, Value(0.01))})}); f964(t14116, 0.045, ({ const Value t14115[] = {TX(857)}; call(tint4_15320, undefined, t14115, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14117 = c2_15317; invoke(t14117, NM(35), SITE(9136), nullptr, uint32_t(0)); });
(void)({ const double t14118 = 0.13; set(c2_15317, NM(30), Value(t14118), SITE(9137)); t14118; });
(void)({ const Value t14119[] = {listed({listed({add(x_15328, Value(0.14)), add(y_15329, Value(0.03))}), listed({add(x_15328, Value(1.6)), add(y_15329, Value(0.3))}), listed({add(x_15328, Value(1.6)), Value((num(y_15329) - 0.5))}), listed({add(x_15328, Value(0.14)), Value((num(y_15329) - 0.02))})}), ({ const Value t14120[] = {TX(858)}; call(tint4_15320, undefined, t14120, uint32_t(1)); }), Value(false)}; call(area6_15323, undefined, t14119, uint32_t(3)); });
(void)({ const Value t14121 = c2_15317; invoke(t14121, NM(40), SITE(9138), nullptr, uint32_t(0)); });
return undefined;
}
// wing4 59209
Value f1108(bool far8_15877, double L5_15834, double rise_15837, Value S110_15840, Value a2_15803, Value flare_15807, Value ph1_15838, Value ph2_15839, Value w_15787, Value b_15804, Value F6_15842, Value q2_15775, Value S210_15841, Value c2_15769, bool near15_15783, Value back6_15796, bool fine2_15782, Value tipc_15797, double lw_15785, Value al_15825, Value line10_15786, Value o_15774) { Globals& G = *now_; 
double e_15878 = (far8_15877 ? (-0.46) : 0.36); double l1_15879 = (L5_15834 * 0.45); double l2_15880 = ((L5_15834 * 0.55) * rise_15837); Value W9_15881 = listed({Value(({ Value t16393 = ({ Value t16392 = element(S110_15840, 0.0); add(t16392, Value((num(({ const Value t16391[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_265, undefined, t16391, uint32_t(3)); })) * num(a2_15803)))); }); (num(t16393) - ((num(flare_15807) * 0.1) * L5_15834)); })), ({ Value t16397 = element(S110_15840, 1.0); add(t16397, Value((l1_15879 * num(({ Value t16396 = ({ const Value t16394[] = {ph1_15838}; call(G.sin4_1864, undefined, t16394, uint32_t(1)); }); add(t16396, Value((num(({ const Value t16395[] = {ph1_15838}; call(G.cos3_1865, undefined, t16395, uint32_t(1)); })) * e_15878))); }))))); })}); Value P1_15882 = listed({Value(({ Value t16398 = element(W9_15881, 0.0); (num(t16398) - (l2_15880 * ((0.42 + (0.3 * (1.0 - rise_15837))) - (num(flare_15807) * 0.1)))); })), ({ Value t16402 = element(W9_15881, 1.0); add(t16402, Value((l2_15880 * num(({ Value t16401 = ({ const Value t16399[] = {ph2_15839}; call(G.sin4_1864, undefined, t16399, uint32_t(1)); }); add(t16401, Value((num(({ const Value t16400[] = {ph2_15839}; call(G.cos3_1865, undefined, t16400, uint32_t(1)); })) * e_15878))); }))))); })});
Value G22_15883 = listed({({ const Value t16403[] = {element(S110_15840, 0.0), element(W9_15881, 0.0), w_15787}; call(G.mix3_265, undefined, t16403, uint32_t(3)); }), ({ const Value t16404[] = {Value(({ Value t16405 = element(S110_15840, 1.0); (num(t16405) - (num(b_15804) * 0.2)); })), element(W9_15881, 1.0), w_15787}; call(G.mix3_265, undefined, t16404, uint32_t(3)); })}); Value E2_15884 = listed({({ const Value t16406[] = {element(F6_15842, 0.0), element(P1_15882, 0.0), w_15787}; call(G.mix3_265, undefined, t16406, uint32_t(3)); }), ({ const Value t16407[] = {element(F6_15842, 1.0), element(P1_15882, 1.0), w_15787}; call(G.mix3_265, undefined, t16407, uint32_t(3)); })}); Value ch2_15885 = get(q2_15775, NM(1045), SITE(10480)); Value t1_15886 = listed({({ const Value t16408[] = {element(S210_15841, 0.0), Value(({ Value t16409 = element(W9_15881, 0.0); (num(t16409) - (num(ch2_15885) * 0.95)); })), w_15787}; call(G.mix3_265, undefined, t16408, uint32_t(3)); }), ({ const Value t16410[] = {element(S210_15841, 1.0), Value(({ Value t16411 = element(W9_15881, 1.0); (num(t16411) - ((l1_15879 * 0.02) * num(w_15787))); })), w_15787}; call(G.mix3_265, undefined, t16410, uint32_t(3)); })}); Value t2_15887 = listed({({ const Value t16412[] = {element(F6_15842, 0.0), ({ const Value t16413[] = {Value(({ Value t16414 = element(W9_15881, 0.0); (num(t16414) - (num(ch2_15885) * 0.75)); })), Value(({ Value t16415 = element(P1_15882, 0.0); (num(t16415) - (num(ch2_15885) * 0.25)); })), Value(0.55)}; call(G.mix3_265, undefined, t16413, uint32_t(3)); }), w_15787}; call(G.mix3_265, undefined, t16412, uint32_t(3)); }), ({ const Value t16416[] = {add(element(F6_15842, 1.0), Value(0.01)), ({ const Value t16417[] = {element(W9_15881, 1.0), element(P1_15882, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16417, uint32_t(3)); }), w_15787}; call(G.mix3_265, undefined, t16416, uint32_t(3)); })}); Value root_15888 = listed({Value(({ Value t16418 = element(S210_15841, 0.0); (num(t16418) - ((num(ch2_15885) * 0.15) * num(w_15787))); })), element(S210_15841, 1.0)});
(void)({ const Value t16419 = c2_15769; invoke(t16419, NM(119), SITE(10481), nullptr, uint32_t(0)); });
(void)({ const Value t16420 = c2_15769; ({ Arr* t16421 = array(1); spread(t16421, S110_15840); const Value t16421r = invoke(t16420, NM(326), SITE(10482), t16421->a, uint32_t(t16421->n)); keep(t16421); t16421r; }); });
(void)({ const Value t16422[] = {c2_15769, ({ Value t16424 = ({ const Value t16423[] = {element(S110_15840, 0.0), element(G22_15883, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16423, uint32_t(3)); }); add(t16424, Value((0.06 * num(a2_15803)))); }), ({ const Value t16425[] = {element(S110_15840, 1.0), element(G22_15883, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16425, uint32_t(3)); }), G22_15883}; call(G.curveTo_1914, undefined, t16422, uint32_t(4)); });
(void)({ const Value t16426[] = {c2_15769, ({ Value t16428 = ({ const Value t16427[] = {element(G22_15883, 0.0), element(E2_15884, 0.0), Value(0.4)}; call(G.mix3_265, undefined, t16427, uint32_t(3)); }); add(t16428, Value(((num(ch2_15885) * 0.14) * num(w_15787)))); }), ({ const Value t16429[] = {element(G22_15883, 1.0), element(E2_15884, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16429, uint32_t(3)); }), E2_15884}; call(G.curveTo_1914, undefined, t16426, uint32_t(4)); });
if (truthy(({ const Value t16430 = get(q2_15775, NM(1046), SITE(10483)); !truthy(t16430) ? t16430 : Value(near15_15783); }))) {
{
Value d_15890 = listed({Value(({ Value t16431 = element(E2_15884, 0.0); (num(t16431) - num(element(G22_15883, 0.0))); })), Value(({ Value t16432 = element(E2_15884, 1.0); (num(t16432) - num(element(G22_15883, 1.0))); }))});
{ double i_15891 = 1.0;
for (; (i_15891 <= 4.0); (i_15891 = (i_15891 + 1.0))) {
{
double s2_15892 = (1.0 - (i_15891 * 0.16));
(void)({ const Value t16434 = c2_15769; ({ const Value t16435[] = {Value(({ double t16439 = ({ Value t16437 = element(E2_15884, 0.0); (num(t16437) - (({ double t16436 = (num(element(d_15890, 0.0)) * 0.2); (t16436 * i_15891); }) * 0.55)); }); (t16439 - ({ double t16438 = (num(ch2_15885) * 0.1); (t16438 * i_15891); })); })), Value(({ Value t16441 = element(E2_15884, 1.0); (num(t16441) - (({ double t16440 = (num(element(d_15890, 1.0)) * 0.2); (t16440 * i_15891); }) * 0.6)); }))}; invoke(t16434, NM(276), SITE(10484), t16435, uint32_t(2)); }); });
(void)({ const Value t16442 = c2_15769; ({ const Value t16443[] = {Value(({ Value t16446 = ({ Value t16444 = element(G22_15883, 0.0); add(t16444, Value((num(element(d_15890, 0.0)) * (s2_15892 + 0.1)))); }); (num(t16446) - ({ double t16445 = (num(ch2_15885) * 0.2); (t16445 * (i_15891 + 0.3)); })); })), ({ Value t16447 = element(G22_15883, 1.0); add(t16447, Value((num(element(d_15890, 1.0)) * (s2_15892 + 0.06)))); })}; invoke(t16442, NM(276), SITE(10485), t16443, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t16448[] = {c2_15769, Value(({ Value t16450 = ({ const Value t16449[] = {element(E2_15884, 0.0), element(t2_15887, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16449, uint32_t(3)); }); (num(t16450) - (num(ch2_15885) * 0.1)); })), ({ const Value t16451[] = {element(E2_15884, 1.0), element(t2_15887, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16451, uint32_t(3)); }), t2_15887}; call(G.curveTo_1914, undefined, t16448, uint32_t(4)); });
(void)({ const Value t16452[] = {c2_15769, Value(({ Value t16454 = ({ const Value t16453[] = {element(t2_15887, 0.0), element(t1_15886, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16453, uint32_t(3)); }); (num(t16454) - (num(ch2_15885) * 0.12)); })), ({ const Value t16455[] = {element(t2_15887, 1.0), element(t1_15886, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16455, uint32_t(3)); }), t1_15886}; call(G.curveTo_1914, undefined, t16452, uint32_t(4)); });
(void)({ const Value t16456[] = {c2_15769, Value(({ Value t16458 = ({ const Value t16457[] = {element(t1_15886, 0.0), element(root_15888, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16457, uint32_t(3)); }); (num(t16458) - (num(ch2_15885) * 0.06)); })), ({ const Value t16459[] = {element(t1_15886, 1.0), element(root_15888, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16459, uint32_t(3)); }), root_15888}; call(G.curveTo_1914, undefined, t16456, uint32_t(4)); });
(void)({ const Value t16460 = c2_15769; invoke(t16460, NM(277), SITE(10486), nullptr, uint32_t(0)); });
Value col_15889 = (far8_15877 ? ({ const Value t16461[] = {back6_15796, TX(1012), Value(0.28)}; call(G.blend3_1878, undefined, t16461, uint32_t(3)); }) : back6_15796);
(void)f1106(2.0, fine2_15782, al_15825, c2_15769, line10_15786, lw_15785);
(void)({ const Value t16462 = col_15889; set(c2_15769, NM(27), t16462, SITE(10487)); t16462; });
(void)({ const Value t16463 = c2_15769; invoke(t16463, NM(204), SITE(10488), nullptr, uint32_t(0)); });
if (fine2_15782) {
{
(void)({ const Value t16464 = c2_15769; invoke(t16464, NM(35), SITE(10489), nullptr, uint32_t(0)); });
(void)({ const Value t16465 = c2_15769; invoke(t16465, NM(121), SITE(10490), nullptr, uint32_t(0)); });
Value g_15893 = ({ const Value t16466 = c2_15769; ({ const Value t16467[] = {element(G22_15883, 0.0), element(G22_15883, 1.0), element(E2_15884, 0.0), element(E2_15884, 1.0)}; invoke(t16466, NM(301), SITE(10491), t16467, uint32_t(4)); }); });
(void)({ const Value t16468 = g_15893; ({ const Value t16469[] = {Value(0.0), ({ const Value t16470[] = {tipc_15797, col_15889, Value(1.0)}; call(G.blend3_1878, undefined, t16470, uint32_t(3)); })}; invoke(t16468, NM(45), SITE(10492), t16469, uint32_t(2)); }); });
(void)({ const Value t16471 = g_15893; ({ const Value t16472[] = {Value(0.35), col_15889}; invoke(t16471, NM(45), SITE(10493), t16472, uint32_t(2)); }); });
(void)({ const Value t16473 = g_15893; ({ const Value t16474[] = {Value(0.62), (far8_15877 ? ({ const Value t16475[] = {tipc_15797, TX(1012), Value(0.2)}; call(G.blend3_1878, undefined, t16475, uint32_t(3)); }) : tipc_15797)}; invoke(t16473, NM(45), SITE(10494), t16474, uint32_t(2)); }); });
(void)({ const Value t16476 = g_15893; ({ const Value t16477[] = {Value(1.0), (far8_15877 ? ({ const Value t16478[] = {tipc_15797, TX(1012), Value(0.2)}; call(G.blend3_1878, undefined, t16478, uint32_t(3)); }) : tipc_15797)}; invoke(t16476, NM(45), SITE(10495), t16477, uint32_t(2)); }); });
if (less(w_15787, Value(0.3), 1)) {
{
(void)({ const Value t16479 = c2_15769; invoke(t16479, NM(119), SITE(10496), nullptr, uint32_t(0)); });
(void)({ const Value t16480 = c2_15769; ({ Arr* t16481 = array(1); spread(t16481, G22_15883); const Value t16481r = invoke(t16480, NM(326), SITE(10497), t16481->a, uint32_t(t16481->n)); keep(t16481); t16481r; }); });
(void)({ const Value t16482 = c2_15769; ({ const Value t16483[] = {add(({ Value t16485 = element(E2_15884, 0.0); add(t16485, Value((({ Value t16484 = element(E2_15884, 0.0); (num(t16484) - num(element(G22_15883, 0.0))); }) * 0.3))); }), ch2_15885), ({ Value t16487 = element(E2_15884, 1.0); add(t16487, Value((({ Value t16486 = element(E2_15884, 1.0); (num(t16486) - num(element(G22_15883, 1.0))); }) * 0.3))); })}; invoke(t16482, NM(276), SITE(10498), t16483, uint32_t(2)); }); });
(void)({ const Value t16488 = c2_15769; ({ const Value t16489[] = {Value(({ Value t16490 = element(E2_15884, 0.0); (num(t16490) - (num(ch2_15885) * 1.5)); })), element(E2_15884, 1.0)}; invoke(t16488, NM(276), SITE(10499), t16489, uint32_t(2)); }); });
(void)({ const Value t16491 = c2_15769; ({ const Value t16492[] = {Value(({ Value t16493 = element(G22_15883, 0.0); (num(t16493) - (num(ch2_15885) * 1.6)); })), element(G22_15883, 1.0)}; invoke(t16491, NM(276), SITE(10500), t16492, uint32_t(2)); }); });
(void)({ const Value t16494 = c2_15769; invoke(t16494, NM(277), SITE(10501), nullptr, uint32_t(0)); });
(void)({ const Value t16495 = g_15893; set(c2_15769, NM(27), t16495, SITE(10502)); t16495; });
(void)({ const Value t16496 = c2_15769; invoke(t16496, NM(204), SITE(10503), nullptr, uint32_t(0)); });
}
}
if ((near15_15783 && less(w_15787, Value(0.5), 1))) {
{
(void)({ const Value t16497 = TX(1013); set(c2_15769, NM(289), t16497, SITE(10504)); t16497; });
(void)({ const double t16498 = (lw_15785 * 0.9); set(c2_15769, NM(290), Value(t16498), SITE(10505)); t16498; });
(void)({ const Value t16499 = c2_15769; invoke(t16499, NM(119), SITE(10506), nullptr, uint32_t(0)); });
{ double i_15894 = 1.0;
for (; (i_15894 < 6.0); (i_15894 = (i_15894 + 1.0))) {
{
double s2_15895 = (i_15894 / 6.0);
(void)({ const Value t16501 = c2_15769; ({ const Value t16502[] = {Value(({ Value t16504 = ({ const Value t16503[] = {element(G22_15883, 0.0), element(E2_15884, 0.0), Value(s2_15895)}; call(G.mix3_265, undefined, t16503, uint32_t(3)); }); (num(t16504) - (num(ch2_15885) * 0.2)); })), ({ const Value t16505[] = {element(G22_15883, 1.0), element(E2_15884, 1.0), Value(s2_15895)}; call(G.mix3_265, undefined, t16505, uint32_t(3)); })}; invoke(t16501, NM(326), SITE(10507), t16502, uint32_t(2)); }); });
(void)({ const Value t16506 = c2_15769; ({ const Value t16507[] = {Value(({ Value t16509 = ({ const Value t16508[] = {element(t1_15886, 0.0), element(E2_15884, 0.0), Value(s2_15895)}; call(G.mix3_265, undefined, t16508, uint32_t(3)); }); (num(t16509) - (num(ch2_15885) * 0.2)); })), ({ const Value t16510[] = {element(t1_15886, 1.0), element(E2_15884, 1.0), Value(s2_15895)}; call(G.mix3_265, undefined, t16510, uint32_t(3)); })}; invoke(t16506, NM(276), SITE(10508), t16507, uint32_t(2)); }); });
Value X_15896 = ({ const Value t16511[] = {element(S110_15840, 0.0), element(G22_15883, 0.0), Value(s2_15895)}; call(G.mix3_265, undefined, t16511, uint32_t(3)); }); Value Y_15897 = ({ const Value t16512[] = {element(S110_15840, 1.0), element(G22_15883, 1.0), Value(s2_15895)}; call(G.mix3_265, undefined, t16512, uint32_t(3)); });
(void)({ const Value t16513 = c2_15769; ({ const Value t16514[] = {Value((num(X_15896) - (num(ch2_15885) * 0.4))), Y_15897}; invoke(t16513, NM(326), SITE(10509), t16514, uint32_t(2)); }); });
(void)({ const Value t16515 = c2_15769; ({ const Value t16516[] = {Value((num(X_15896) - (num(ch2_15885) * 1.1))), Y_15897}; invoke(t16515, NM(276), SITE(10510), t16516, uint32_t(2)); }); });
}
} }
(void)({ const Value t16517 = c2_15769; invoke(t16517, NM(291), SITE(10511), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16519 = ({ const Value t16518 = get(q2_15775, NM(1044), SITE(10512)); !truthy(t16518) ? t16518 : Value(near15_15783); }); !truthy(t16519) ? t16519 : Value(less(w_15787, Value(0.5), 1)); }))) {
{
(void)({ const Value t16520 = c2_15769; invoke(t16520, NM(119), SITE(10513), nullptr, uint32_t(0)); });
(void)({ const Value t16521 = c2_15769; ({ const Value t16522[] = {({ const Value t16523[] = {element(G22_15883, 0.0), element(E2_15884, 0.0), Value(0.9)}; call(G.mix3_265, undefined, t16523, uint32_t(3)); }), ({ const Value t16524[] = {element(G22_15883, 1.0), element(E2_15884, 1.0), Value(0.9)}; call(G.mix3_265, undefined, t16524, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1863)}; invoke(t16521, NM(275), SITE(10514), t16522, uint32_t(5)); }); });
(void)({ const Value t16525 = f1103(TX(1014), o_15774); set(c2_15769, NM(27), t16525, SITE(10515)); t16525; });
(void)({ const Value t16526 = c2_15769; invoke(t16526, NM(204), SITE(10516), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16527 = c2_15769; invoke(t16527, NM(40), SITE(10517), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slabSide 62312
Value f1204(Value K2_16673, Value i_16674, Value S44_16675, Value T6_16676, Value box11_16677) { Globals& G = *now_; 
const Value t18762 = K2_16673; needObject(t18762); Value c2_16678 = get(t18762, NM(186), SITE(11867)); Value L5_16679 = get(t18762, NM(207), SITE(11868)); Value P15_16680 = get(T6_16676, NM(876), SITE(11869)); Value N8_16681 = ({ const Value t18763[] = {add(get(S44_16675, NM(1085), SITE(11870)), Value(6.4))}; call(box11_16677, undefined, t18763, uint32_t(1)); }); Value F6_16682 = ({ const Value t18764[] = {add(get(S44_16675, NM(1086), SITE(11871)), Value(6.4))}; call(box11_16677, undefined, t18764, uint32_t(1)); }); Value y02_16683 = ({ const Value t18765 = S44_16675; ({ const Value t18766[] = {get(S44_16675, NM(1085), SITE(11872))}; invoke(t18765, NM(140), SITE(11873), t18766, uint32_t(1)); }); }); Value y12_16684 = ({ const Value t18767 = S44_16675; ({ const Value t18768[] = {get(S44_16675, NM(1086), SITE(11874))}; invoke(t18767, NM(140), SITE(11875), t18768, uint32_t(1)); }); }); Value n3_16685 = ({ const Value t18769 = get(S44_16675, NM(166), SITE(11876)); truthy(t18769) ? t18769 : Value(0.0); }); Value M7_16686 = ({ const Value t18771 = n3_16685; !truthy(t18771) ? t18771 : ({ const Value t18770[] = {add(add(get(S44_16675, NM(1085), SITE(11877)), n3_16685), Value(6.4))}; call(box11_16677, undefined, t18770, uint32_t(1)); }); }); Value ym_16687 = ({ const Value t18774 = n3_16685; !truthy(t18774) ? t18774 : ({ const Value t18772 = S44_16675; ({ const Value t18773[] = {add(get(S44_16675, NM(1085), SITE(11878)), n3_16685)}; invoke(t18772, NM(140), SITE(11879), t18773, uint32_t(1)); }); }); });

(void)({ Value t18776 = f1205(Value(0.0), n3_16685, F6_16682, S44_16675, y12_16684, M7_16686, ym_16687, N8_16681, y02_16683); f1208(t18776, ({ const Value t18775[] = {K2_16673, P15_16680, get(S44_16675, NM(176), SITE(11880))}; call(G.below2_1332, undefined, t18775, uint32_t(3)); }), c2_16678); });
Value t_16690 = f1205(get(S44_16675, NM(174), SITE(11881)), n3_16685, F6_16682, S44_16675, y12_16684, M7_16686, ym_16687, N8_16681, y02_16683);
if (({ Value t18777 = element(element(t_16690, 0.0), 1.0); less(t18777, element(element(t_16690, (truthy(n3_16685) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1208(t_16690, ({ const Value t18778 = K2_16673; ({ const Value t18779[] = {({ const Value t18780[] = {K2_16673, T6_16676, get(S44_16675, NM(13), SITE(11882))}; call(G.top2_2069, undefined, t18780, uint32_t(3)); })}; invoke(t18778, NM(555), SITE(11883), t18779, uint32_t(1)); }); }), c2_16678);
if (truthy(({ const Value t18781 = get(S44_16675, NM(339), SITE(11884)); !truthy(t18781) ? t18781 : Value(!truthy(get(S44_16675, NM(654), SITE(11885)))); }))) {
{
Value q3_16707 = ({ const Value t18782 = K2_16673; ({ const Value t18783[] = {({ const Value t18784[] = {get(S44_16675, NM(339), SITE(11886))}; call(P15_16680, undefined, t18784, uint32_t(1)); }), Value(0.7)}; invoke(t18782, NM(555), SITE(11887), t18783, uint32_t(2)); }); });
(void)({ const Value t18785 = q3_16707; set(c2_16678, NM(289), t18785, SITE(11888)); t18785; });
(void)({ const double t18786 = 0.8; set(c2_16678, NM(290), Value(t18786), SITE(11889)); t18786; });
(void)({ const Value t18787 = c2_16678; invoke(t18787, NM(119), SITE(11890), nullptr, uint32_t(0)); });
{ Value x_16708 = add(get(S44_16675, NM(60), SITE(11891)), Value(1.0));
for (; ({ Value t18789 = x_16708; less(t18789, get(S44_16675, NM(129), SITE(11892)), 0); }); (void)(x_16708 = add(x_16708, Value(1.0)))) {
{
(void)({ const Value t18790 = c2_16678; ({ const Value t18791[] = {({ const Value t18792 = N8_16681; ({ const Value t18793[] = {x_16708}; invoke(t18792, NM(477), SITE(11893), t18793, uint32_t(1)); }); }), ({ const Value t18794 = N8_16681; ({ const Value t18795[] = {add(y02_16683, get(S44_16675, NM(174), SITE(11894)))}; invoke(t18794, NM(560), SITE(11895), t18795, uint32_t(1)); }); })}; invoke(t18790, NM(326), SITE(11896), t18791, uint32_t(2)); }); });
(void)({ const Value t18796 = c2_16678; ({ const Value t18797[] = {({ const Value t18798 = F6_16682; ({ const Value t18799[] = {x_16708}; invoke(t18798, NM(477), SITE(11897), t18799, uint32_t(1)); }); }), ({ const Value t18800 = F6_16682; ({ const Value t18801[] = {add(y12_16684, get(S44_16675, NM(174), SITE(11898)))}; invoke(t18800, NM(560), SITE(11899), t18801, uint32_t(1)); }); })}; invoke(t18796, NM(276), SITE(11900), t18797, uint32_t(2)); }); });
}
} }
(void)({ const Value t18802 = c2_16678; invoke(t18802, NM(291), SITE(11901), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S44_16675, NM(654), SITE(11902)))) {
{
Value y_16714 = add(y02_16683, get(S44_16675, NM(174), SITE(11903))); Value mid6_16715 = ({ const Value t18803[] = {Value(((num(({ Value t18804 = get(S44_16675, NM(1085), SITE(11904)); add(t18804, get(S44_16675, NM(1086), SITE(11905))); })) / 2.0) + 6.4))}; call(box11_16677, undefined, t18803, uint32_t(1)); }); Value r4_16718 = listed({({ double t18805 = (num(get(S44_16675, NM(60), SITE(11906))) - 0.3); f1212(Value(t18805), (num(y_16714) - 0.1), N8_16681); }), ({ Value t18806 = get(S44_16675, NM(60), SITE(11907)); f1211(t18806, add(y_16714, get(S44_16675, NM(654), SITE(11908))), mid6_16715); }), ({ Value t18807 = get(S44_16675, NM(129), SITE(11909)); f1211(t18807, add(y_16714, get(S44_16675, NM(654), SITE(11910))), mid6_16715); }), ({ Value t18808 = add(get(S44_16675, NM(129), SITE(11911)), Value(0.3)); f1212(t18808, (num(y_16714) - 0.1), N8_16681); })});
(void)f1208(r4_16718, ({ const Value t18809 = K2_16673; ({ const Value t18810[] = {({ const Value t18811[] = {K2_16673, T6_16676, get(S44_16675, NM(13), SITE(11912))}; call(G.top2_2069, undefined, t18811, uint32_t(3)); })}; invoke(t18809, NM(555), SITE(11913), t18810, uint32_t(1)); }); }), c2_16678);
(void)({ const Value t18815 = ({ const Value t18812 = K2_16673; ({ const Value t18813[] = {({ const Value t18814[] = {get(S44_16675, NM(339), SITE(11914))}; call(P15_16680, undefined, t18814, uint32_t(1)); }), Value(0.8)}; invoke(t18812, NM(555), SITE(11915), t18813, uint32_t(2)); }); }); set(c2_16678, NM(289), t18815, SITE(11916)); t18815; });
(void)({ const double t18816 = 0.9; set(c2_16678, NM(290), Value(t18816), SITE(11917)); t18816; });
(void)({ const Value t18817 = c2_16678; invoke(t18817, NM(119), SITE(11918), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18818[] = {S44_16675}; call(G.reedy_2075, undefined, t18818, uint32_t(1)); }))) {
for (Walk t18819(listed({Value(0.25), Value(0.5), Value(0.75)})); t18819.next();) { Value u_16723 = t18819.now();
{
Value p_16725 = ({ Value t18820 = element(r4_16718, 0.0); f1213(t18820, element(r4_16718, 1.0), u_16723); }); Value q3_16726 = ({ Value t18821 = element(r4_16718, 3.0); f1213(t18821, element(r4_16718, 2.0), u_16723); });
(void)({ const Value t18822 = c2_16678; ({ const Value t18823[] = {element(p_16725, 0.0), element(p_16725, 1.0)}; invoke(t18822, NM(326), SITE(11919), t18823, uint32_t(2)); }); });
(void)({ const Value t18824 = c2_16678; ({ const Value t18825[] = {element(q3_16726, 0.0), element(q3_16726, 1.0)}; invoke(t18824, NM(276), SITE(11920), t18825, uint32_t(2)); }); });
}
}
} else {
{ Value x_16729 = add(get(S44_16675, NM(60), SITE(11921)), Value(0.8));
for (; ({ Value t18827 = x_16729; less(t18827, get(S44_16675, NM(129), SITE(11922)), 0); }); (void)(x_16729 = add(x_16729, Value(0.8)))) {
{
(void)({ const Value t18828 = c2_16678; ({ const Value t18829[] = {({ const Value t18830 = N8_16681; ({ const Value t18831[] = {x_16729}; invoke(t18830, NM(477), SITE(11923), t18831, uint32_t(1)); }); }), ({ const Value t18832 = N8_16681; ({ const Value t18833[] = {y_16714}; invoke(t18832, NM(560), SITE(11924), t18833, uint32_t(1)); }); })}; invoke(t18828, NM(326), SITE(11925), t18829, uint32_t(2)); }); });
(void)({ const Value t18834 = c2_16678; ({ const Value t18835[] = {({ const Value t18836 = mid6_16715; ({ const Value t18837[] = {x_16729}; invoke(t18836, NM(477), SITE(11926), t18837, uint32_t(1)); }); }), ({ const Value t18838 = mid6_16715; ({ const Value t18839[] = {add(y_16714, get(S44_16675, NM(654), SITE(11927)))}; invoke(t18838, NM(560), SITE(11928), t18839, uint32_t(1)); }); })}; invoke(t18834, NM(276), SITE(11929), t18835, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t18840 = c2_16678; invoke(t18840, NM(291), SITE(11930), nullptr, uint32_t(0)); });
(void)({ const Value t18841 = c2_16678; invoke(t18841, NM(119), SITE(11931), nullptr, uint32_t(0)); });
(void)({ const Value t18842 = r4_16718; ({ const Value t18843[] = {Value(function(w1214, "", 2, {c2_16678}, 2))}; invoke(t18842, NM(21), SITE(11932), t18843, uint32_t(1)); }); });
(void)({ const Value t18844 = c2_16678; invoke(t18844, NM(277), SITE(11933), nullptr, uint32_t(0)); });
(void)({ const Value t18845 = get(T6_16676, NM(190), SITE(11934)); set(c2_16678, NM(289), t18845, SITE(11935)); t18845; });
(void)({ const double t18846 = 1.0; set(c2_16678, NM(290), Value(t18846), SITE(11936)); t18846; });
(void)({ const Value t18847 = c2_16678; invoke(t18847, NM(291), SITE(11937), nullptr, uint32_t(0)); });
}
}
(void)({ Value t18851 = get(S44_16675, NM(174), SITE(11938)); f1210(Value(0.0), t18851, ({ const Value t18848 = K2_16673; ({ const Value t18849[] = {({ const Value t18850[] = {get(S44_16675, NM(452), SITE(11939))}; call(P15_16680, undefined, t18850, uint32_t(1)); })}; invoke(t18848, NM(555), SITE(11940), t18849, uint32_t(1)); }); }), n3_16685, N8_16681, S44_16675, y02_16683, c2_16678, F6_16682, y12_16684, M7_16686, ym_16687); });
for (Walk t18852(listed({get(S44_16675, NM(49), SITE(11941)), get(S44_16675, NM(1087), SITE(11942))})); t18852.next();) { Value q3_16733 = t18852.now();
if (truthy(q3_16733)) {
(void)({ Value t18858 = element(q3_16733, 1.0); Value t18859 = element(q3_16733, 2.0); f1210(t18858, t18859, ({ const Value t18853 = K2_16673; ({ const Value t18854[] = {({ const Value t18855 = K2_16673; ({ const Value t18856[] = {({ const Value t18857[] = {element(q3_16733, 0.0)}; call(P15_16680, undefined, t18857, uint32_t(1)); }), element(q3_16733, 0.0), Value((0.6 * num(get(L5_16679, NM(65), SITE(11943)))))}; invoke(t18855, NM(556), SITE(11944), t18856, uint32_t(3)); }); })}; invoke(t18853, NM(555), SITE(11945), t18854, uint32_t(1)); }); }), n3_16685, N8_16681, S44_16675, y02_16683, c2_16678, F6_16682, y12_16684, M7_16686, ym_16687); });
}
}
(void)({ const Value t18860 = get(T6_16676, NM(190), SITE(11946)); set(c2_16678, NM(289), t18860, SITE(11947)); t18860; });
(void)({ const double t18861 = 1.0; set(c2_16678, NM(290), Value(t18861), SITE(11948)); t18861; });
(void)({ const Value t18862 = c2_16678; invoke(t18862, NM(119), SITE(11949), nullptr, uint32_t(0)); });
{
Value p_16734 = f1205(Value(0.0), n3_16685, F6_16682, S44_16675, y12_16684, M7_16686, ym_16687, N8_16681, y02_16683); Value q3_16735 = f1205(get(S44_16675, NM(174), SITE(11950)), n3_16685, F6_16682, S44_16675, y12_16684, M7_16686, ym_16687, N8_16681, y02_16683); Value o_16736 = (truthy(n3_16685) ? listed({element(p_16734, 1.0), element(p_16734, 2.0), element(p_16734, 3.0), element(p_16734, 4.0), element(q3_16735, 4.0), element(q3_16735, 3.0), element(q3_16735, 2.0), element(q3_16735, 1.0)}) : listed({element(p_16734, 1.0), element(p_16734, 2.0), element(q3_16735, 2.0), element(q3_16735, 1.0)}));
(void)({ const Value t18863 = o_16736; ({ const Value t18864[] = {Value(function(w1215, "", 2, {c2_16678}, 2))}; invoke(t18863, NM(21), SITE(11951), t18864, uint32_t(1)); }); });
(void)({ const Value t18865 = c2_16678; invoke(t18865, NM(277), SITE(11952), nullptr, uint32_t(0)); });
(void)({ const Value t18866 = c2_16678; invoke(t18866, NM(291), SITE(11953), nullptr, uint32_t(0)); });
}
if (less(get(L5_16679, NM(65), SITE(11954)), Value(0.01), 1)) {
{
(void)({ const Value t18869 = ({ const Value t18867 = K2_16673; ({ const Value t18868[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L5_16679, NM(65), SITE(11955)))))}; invoke(t18867, NM(555), SITE(11956), t18868, uint32_t(2)); }); }); set(c2_16678, NM(27), t18869, SITE(11957)); t18869; });
{ Value x_16740 = add(get(S44_16675, NM(60), SITE(11958)), Value(1.0));
for (; ({ Value t18871 = x_16740; less(t18871, Value((num(get(S44_16675, NM(129), SITE(11959))) - 1.2)), 0); }); (void)(x_16740 = add(x_16740, Value(2.8)))) {
(void)({ const Value t18872 = c2_16678; ({ const Value t18873[] = {({ const Value t18874 = N8_16681; ({ const Value t18875[] = {x_16740}; invoke(t18874, NM(477), SITE(11960), t18875, uint32_t(1)); }); }), Value((num(({ const Value t18876 = N8_16681; ({ const Value t18877[] = {y02_16683}; invoke(t18876, NM(560), SITE(11961), t18877, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_16681, NM(302), SITE(11962))))), Value(1.6)}; invoke(t18872, NM(46), SITE(11963), t18873, uint32_t(4)); }); });
} }
}
}
Value q2_16692 = ({ Value t18878 = get(K2_16673, NM(500), SITE(11964)); f576(t18878, i_16674, get(T6_16676, NM(1079), SITE(11965))); }); double x02_16693 = (num(({ Value t18879 = get(S44_16675, NM(60), SITE(11966)); add(t18879, get(S44_16675, NM(129), SITE(11967))); })) / 2.0); Value z_16694 = ({ const Value t18880[] = {S44_16675}; call(G.wordSize_2076, undefined, t18880, uint32_t(1)); });
if (truthy(q2_16692)) {
{
Value y_16741 = add(y02_16683, (truthy(get(S44_16675, NM(654), SITE(11970))) ? add(get(S44_16675, NM(174), SITE(11968)), Value(0.12)) : Value((num(get(S44_16675, NM(174), SITE(11969))) - 0.02)))); Value y2_16742 = y_16741;
if (!truthy(get(q2_16692, NM(635), SITE(11971)))) {
for (Walk t18881(listed({Value((-1.0)), Value(1.0)})); t18881.next();) { Value e_16743 = t18881.now();
(void)({ const Value t18882 = N8_16681; ({ const Value t18883[] = {Value((x02_16693 + (((num(e_16743) * num(get(q2_16692, NM(4), SITE(11972)))) * num(z_16694)) * 0.36))), Value((num(y_16741) - 0.1)), Value(0.06), Value(0.4), ({ const Value t18884[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_16680, undefined, t18884, uint32_t(1)); }), Value(false)}; invoke(t18882, NM(120), SITE(11973), t18883, uint32_t(6)); }); });
}
}
(void)f577(K2_16673, made(SHAPE(172), {get(N8_16681, NM(302), SITE(11974)), Value(function(w1216, "rect", 6, {N8_16681, Value(x02_16693), z_16694, y2_16742}, 2)), Value(function(w1217, "text", 7, {N8_16681, Value(x02_16693), z_16694, y2_16742}, 2))}), q2_16692);
}
}
return undefined;
}
// dark5 63411
Value f1306(Value q2_17212, Value mixc18_17192, Value L5_17193) { 
return ({ const Value t19910[] = {q2_17212, get(L5_17193, NM(104), SITE(12678)), Value((0.5 * (1.0 - num(get(L5_17193, NM(576), SITE(12679))))))}; call(mixc18_17192, undefined, t19910, uint32_t(3)); });
}
// function 64101
static Sleeper g1374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17430 = c[0]; 
Value L5_17431 = listed({listed({TX(1200), TX(1200)}), listed({TX(1073), TX(1073)}), listed({TX(1422), TX(1422)})}); Value l_17432 = ({ const Value t20946[] = {S44_17430, Value(function(w1375, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2133, undefined, t20946, uint32_t(3)); });
(void)({ const Value t20947 = l_17432; ({ const Value t20948[] = {Value(function(w1376, "", 2, {L5_17431}, 2))}; invoke(t20947, NM(21), SITE(13233), t20948, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20949 = S44_17430; ({ Arr* t20950 = array(1); spread(t20950, ({ const Value t20951 = l_17432; ({ const Value t20952[] = {Value(function(w1377, "", 2, {S44_17430}, 2))}; invoke(t20951, NM(16), SITE(13234), t20952, uint32_t(1)); }); })); const Value t20950r = invoke(t20949, NM(292), SITE(13235), t20950->a, uint32_t(t20950->n)); keep(t20950); t20950r; }); })});
(void)({ const Value t20953 = l_17432; ({ const Value t20954[] = {Value(function(w1378, "", 2, {L5_17431}, 2))}; invoke(t20953, NM(21), SITE(13236), t20954, uint32_t(1)); }); });
Value o_17433 = ({ const Value t20955 = S44_17430; ({ const Value t20956[] = {TX(1423), element(l_17432, 1.0), Value((-12.0))}; invoke(t20955, NM(1144), SITE(13237), t20956, uint32_t(3)); }); }); Value c2_17434 = Value(array());
{ Box* i_17442 = box(Value(0.0));
for (bool t20957 = false;; t20957 = true) { if (t20957) { i_17442 = box(i_17442->v); (i_17442->v = Value((num(i_17442->v) + 1.0)));
 } if (!less(i_17442->v, Value(4.0), 0)) break;
(void)({ const Value t20958 = c2_17434; ({ const Value t20959[] = {({ const Value t20960 = S44_17430; ({ const Value t20961[] = {({ const Value t20962 = Value(function(w1379, "", 0, {S44_17430, Value(reinterpret_cast<uint64_t>(i_17442), 0)}, 0)); call(t20962, undefined, nullptr, uint32_t(0)); })}; invoke(t20960, NM(453), SITE(13238), t20961, uint32_t(1)); }); })}; invoke(t20958, NM(2), SITE(13239), t20959, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t20963 = S44_17430; ({ const Value t20964[] = {({ const Value t20965 = S44_17430; ({ const Value t20966[] = {Value(40.0), Value(55.0)}; invoke(t20965, NM(126), SITE(13240), t20966, uint32_t(2)); }); })}; invoke(t20963, NM(1069), SITE(13241), t20964, uint32_t(1)); }); })});
(void)call(o_17433, undefined, nullptr, uint32_t(0));
(void)({ const Value t20967 = S44_17430; ({ const Value t20968[] = {TX(1236), Value((-14.0)), element(l_17432, 0.0)}; invoke(t20967, NM(1113), SITE(13242), t20968, uint32_t(3)); }); });
(void)({ const Value t20969 = l_17432; ({ const Value t20970[] = {Value(function(w1380, "", 1, {}, 2))}; invoke(t20969, NM(21), SITE(13243), t20970, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20971 = S44_17430; ({ Arr* t20972 = array(1); spread(t20972, ({ const Value t20973 = l_17432; ({ const Value t20974[] = {Value(function(w1381, "", 1, {}, 2))}; invoke(t20973, NM(16), SITE(13244), t20974, uint32_t(1)); }); })); const Value t20972r = invoke(t20971, NM(292), SITE(13245), t20972->a, uint32_t(t20972->n)); keep(t20972); t20972r; }); })});
(void)(co_await Each{({ const Value t20975 = S44_17430; ({ const Value t20976[] = {Value(function(w1382, "", 0, {c2_17434}, 2)), Value(40.0)}; invoke(t20975, NM(1142), SITE(13246), t20976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20977 = S44_17430; ({ Arr* t20978 = array(1); spread(t20978, ({ const Value t20979 = l_17432; ({ const Value t20980[] = {Value(function(w1384, "", 1, {}, 2))}; invoke(t20979, NM(16), SITE(13247), t20980, uint32_t(1)); }); })); const Value t20978r = invoke(t20977, NM(292), SITE(13248), t20978->a, uint32_t(t20978->n)); keep(t20978); t20978r; }); })});
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64229
Value w1401(const Call& c) { (void)c;     Value b_17483 = c[0]; 
return Value(({ const double t21252 = (-1.0); set(b_17483, NM(370), Value(t21252), SITE(13427)); t21252; }));
}
// function 64536
Value w1452(const Call& c) { (void)c;     Value a2_17587 = c[0]; 
return ({ const Value t21878 = a2_17587; ({ const Value t21879[] = {Value((-1.0))}; invoke(t21878, NM(143), SITE(13878), t21879, uint32_t(1)); }); });
}
// function 64862
Value w1504(const Call& c) { (void)c;   const Value S44_17695 = c.fn->held_()[0]; const Value p_17700 = c.fn->held_()[1]; const Value d_17701 = c.fn->held_()[2];  Value a2_17702 = c[0]; Value i_17703 = c[1]; 
return ({ const Value t22620 = Value(function(w1505, "", 0, {S44_17695, i_17703, a2_17702, p_17700, d_17701}, 0)); call(t22620, undefined, nullptr, uint32_t(0)); });
}
// function 64997
Value w1525(const Call& c) { (void)c;   const Value S44_17743 = c.fn->held_()[0]; const Value v_17746 = c.fn->held_()[1];  Value r4_17747 = c[0]; Value i_17748 = c[1]; 
return ({ const Value t22880 = Value(function(w1526, "", 0, {S44_17743, i_17748, r4_17747, v_17746}, 0)); call(t22880, undefined, nullptr, uint32_t(0)); });
}
// function 65901
static Sleeper g1625(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17979 = c[0]; 
(void)({ const bool t24860 = true; set(S44_17979, NM(62), Value(t24860), SITE(15906)); t24860; });
Value e_17980 = ({ const Value t24861 = S44_17979; ({ const Value t24862[] = {TX(1604), null, made(SHAPE(330), {Value((num(element(get(S44_17979, NM(603), SITE(15907)), 0.0)) - 5.0)), get(S44_17979, NM(493), SITE(15908)), Value(5.0)})}; invoke(t24861, NM(1130), SITE(15909), t24862, uint32_t(3)); }); }); Value k_17981 = ({ const Value t24863 = S44_17979; ({ const Value t24864[] = {TX(1605), null, made(SHAPE(330), {Value((num(element(get(S44_17979, NM(603), SITE(15910)), 0.0)) - 8.0)), Value((num(get(S44_17979, NM(493), SITE(15911))) - 0.3)), Value(3.0)})}; invoke(t24863, NM(1130), SITE(15912), t24864, uint32_t(3)); }); }); Value l_17982 = ({ const Value t24865[] = {S44_17979, TX(1131), Value(3.0), TX(9)}; call(G.group3_2136, undefined, t24865, uint32_t(4)); });
(void)({ const Value t24866 = S44_17979; ({ const Value t24867[] = {({ const Value t24868 = S44_17979; ({ Arr* t24869 = array(1); spread(t24869, ({ const Value t24870 = l_17982; ({ const Value t24871[] = {Value(function(w1626, "", 2, {S44_17979}, 2))}; invoke(t24870, NM(16), SITE(15913), t24871, uint32_t(1)); }); })); const Value t24869r = invoke(t24868, NM(292), SITE(15914), t24869->a, uint32_t(t24869->n)); keep(t24869); t24869r; }); })}; invoke(t24866, NM(453), SITE(15915), t24867, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24872 = S44_17979; ({ const Value t24873[] = {({ const Value t24874 = e_17980; ({ const Value t24875[] = {Value((num(get(S44_17979, NM(7), SITE(15916))) - 1.0)), get(S44_17979, NM(493), SITE(15917)), made(SHAPE(270), {Value(1.1)})}; invoke(t24874, NM(1127), SITE(15918), t24875, uint32_t(3)); }); }), ({ const Value t24876 = k_17981; ({ const Value t24877[] = {Value((num(get(S44_17979, NM(7), SITE(15919))) - 4.4)), Value((num(get(S44_17979, NM(493), SITE(15920))) - 0.3)), made(SHAPE(270), {Value(1.1)})}; invoke(t24876, NM(1127), SITE(15921), t24877, uint32_t(3)); }); })}; invoke(t24872, NM(292), SITE(15922), t24873, uint32_t(2)); }); })});
(void)({ const Value t24878 = S44_17979; ({ const Value t24879[] = {TX(1604), Value((-6.0)), e_17980}; invoke(t24878, NM(1113), SITE(15923), t24879, uint32_t(3)); }); });
(void)({ const double t24880 = 0.7; set(e_17980, NM(990), Value(t24880), SITE(15924)); t24880; });
(void)({ const Value t24881 = S44_17979; ({ const Value t24882[] = {TX(1437), Value((-16.0)), e_17980}; invoke(t24881, NM(1113), SITE(15925), t24882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24883 = S44_17979; ({ const Value t24884[] = {Value(6.0)}; invoke(t24883, NM(1069), SITE(15926), t24884, uint32_t(1)); }); })});
(void)({ const double t24885 = 0.8; set(k_17981, NM(990), Value(t24885), SITE(15927)); t24885; });
(void)(co_await Each{({ const Value t24886 = S44_17979; ({ const Value t24887[] = {Value(5.0)}; invoke(t24886, NM(1069), SITE(15928), t24887, uint32_t(1)); }); })});
(void)({ const double t24889 = ({ const double t24888 = 0.0; set(k_17981, NM(990), Value(t24888), SITE(15929)); t24888; }); set(e_17980, NM(990), Value(t24889), SITE(15930)); t24889; });
(void)({ const Value t24890 = S44_17979; ({ const Value t24891[] = {TX(1604), Value((-8.0)), e_17980}; invoke(t24890, NM(1113), SITE(15931), t24891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24892 = S44_17979; ({ Arr* t24893 = array(3); t24893->push(({ const Value t24894 = Value(function(w1628, "", 0, {e_17980, S44_17979}, 0)); call(t24894, undefined, nullptr, uint32_t(0)); })); t24893->push(({ const Value t24895 = Value(function(w1629, "", 0, {k_17981, S44_17979}, 0)); call(t24895, undefined, nullptr, uint32_t(0)); })); spread(t24893, ({ const Value t24896 = l_17982; ({ const Value t24897[] = {Value(function(w1630, "", 1, {S44_17979}, 2))}; invoke(t24896, NM(16), SITE(15932), t24897, uint32_t(1)); }); })); const Value t24893r = invoke(t24892, NM(292), SITE(15933), t24893->a, uint32_t(t24893->n)); keep(t24893); t24893r; }); })});
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66901
Value w1745(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18278 = c.fn->held_()[0]; const Value k_18279 = c.fn->held_()[1];  Value __18283 = c[0]; Value i_18284 = c[1]; 
return ({ const Value t26907 = S44_18278; ({ const Value t26908[] = {k_18279, null, made(SHAPE(287), {Value(Jmax((-60.0), ({ double t26909 = (num(element(get(S44_18278, NM(603), SITE(17250)), 0.0)) - 1.5); (t26909 - (num(i_18284) * 0.8)); }))), ({ Value t26910 = get(G.Z_2151, NM(158), SITE(17251)); add(t26910, Value(((Jmod(num(i_18284), 3.0) - 1.0) * 0.35))); })})}; invoke(t26907, NM(1130), SITE(17252), t26908, uint32_t(3)); }); });
}
// function 67274
static Sleeper g1790(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18426 = c[0]; 
Value l_18427 = ({ const Value t27758[] = {S44_18426, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(3.0)}; call(G.group4_2147, undefined, t27758, uint32_t(3)); });
(void)(co_await Each{({ const Value t27759 = S44_18426; ({ Arr* t27760 = array(1); spread(t27760, ({ const Value t27761 = l_18427; ({ const Value t27762[] = {Value(function(w1791, "", 2, {S44_18426}, 2))}; invoke(t27761, NM(16), SITE(17772), t27762, uint32_t(1)); }); })); const Value t27760r = invoke(t27759, NM(292), SITE(17773), t27760->a, uint32_t(t27760->n)); keep(t27760); t27760r; }); })});
for (Walk t27763(listed({TX(1178), TX(1494), TX(691), TX(1489)})); t27763.next();) { Value p_18430 = t27763.now();
(void)(co_await Each{({ const Value t27764 = S44_18426; ({ Arr* t27765 = array(1); spread(t27765, ({ const Value t27766 = l_18427; ({ const Value t27767[] = {Value(function(w1792, "", 2, {p_18430}, 2))}; invoke(t27766, NM(16), SITE(17774), t27767, uint32_t(1)); }); })); const Value t27765r = invoke(t27764, NM(292), SITE(17775), t27765->a, uint32_t(t27765->n)); keep(t27765); t27765r; }); })});
}
(void)(co_await Each{({ const Value t27768 = S44_18426; ({ Arr* t27769 = array(1); spread(t27769, ({ const Value t27770 = l_18427; ({ const Value t27771[] = {Value(function(w1793, "", 1, {S44_18426}, 2))}; invoke(t27770, NM(16), SITE(17776), t27771, uint32_t(1)); }); })); const Value t27769r = invoke(t27768, NM(292), SITE(17777), t27769->a, uint32_t(t27769->n)); keep(t27769); t27769r; }); })});
(void)({ const Value t27772 = S44_18426; ({ const Value t27773[] = {TX(1488), Value((-23.0)), element(l_18427, 1.0)}; invoke(t27772, NM(1113), SITE(17778), t27773, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27774 = S44_18426; ({ Arr* t27775 = array(1); spread(t27775, ({ const Value t27776 = l_18427; ({ const Value t27777[] = {Value(function(w1794, "", 1, {}, 2))}; invoke(t27776, NM(16), SITE(17779), t27777, uint32_t(1)); }); })); const Value t27775r = invoke(t27774, NM(292), SITE(17780), t27775->a, uint32_t(t27775->n)); keep(t27775); t27775r; }); })});
(void)(co_await Each{({ const Value t27778 = S44_18426; ({ Arr* t27779 = array(1); spread(t27779, ({ const Value t27780 = l_18427; ({ const Value t27781[] = {Value(function(w1795, "", 1, {}, 2))}; invoke(t27780, NM(16), SITE(17781), t27781, uint32_t(1)); }); })); const Value t27779r = invoke(t27778, NM(292), SITE(17782), t27779->a, uint32_t(t27779->n)); keep(t27779); t27779r; }); })});
co_return undefined;
}
Value w1790(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1790(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67276
Value w1791(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18426 = c.fn->held_()[0];  Value a2_18428 = c[0]; Value i_18429 = c[1]; 
return ({ const Value t27782 = a2_18428; ({ const Value t27783[] = {Value(({ double t27784 = (num(get(S44_18426, NM(7), SITE(17783))) - 1.5); (t27784 + (num(i_18429) * 1.5)); })), get(S44_18426, NM(493), SITE(17784)), G.slow2_2145}; invoke(t27782, NM(1127), SITE(17785), t27783, uint32_t(3)); }); });
}
// pool 73660
Value f1976(Value K2_19751, Value H7_19752, Value bot_19753) { Globals& G = *now_; 
Value p_19754 = ({ Value t31657; t31657 = ({ const Value t31658 = H7_19752; if (t31658.none()) goto L31656; get(t31658, NM(895), SITE(20375)); }); L31656: t31657; });
if (!truthy(p_19754)) {
return undefined;
}
const Value t31659 = K2_19751; needObject(t31659); Value c2_19755 = get(t31659, NM(186), SITE(20376)); Value box11_19756 = get(t31659, NM(476), SITE(20377)); Value right2_19757 = get(t31659, NM(595), SITE(20378)); Value yh_19758 = get(t31659, NM(856), SITE(20379));
(void)({ const Value t31660 = c2_19755; invoke(t31660, NM(35), SITE(20380), nullptr, uint32_t(0)); });
(void)({ const Value t31661 = TX(396); set(c2_19755, NM(517), t31661, SITE(20381)); t31661; });
(void)({ const Value t31663 = ({ const Value t31662[] = {Value((0.8 * num(get(p_19754, NM(60), SITE(20382)))))}; call(G.clamp4_264, undefined, t31662, uint32_t(1)); }); set(c2_19755, NM(30), t31663, SITE(20383)); t31663; });
(void)({ const Value t31664 = c2_19755; ({ const Value t31665[] = {get(p_19754, NM(907), SITE(20384)), get(box11_19756, NM(7), SITE(20385)), add(yh_19758, Value(0.5)), Value((num(right2_19757) - num(get(box11_19756, NM(7), SITE(20386))))), Value(((num(bot_19753) - num(yh_19758)) * 0.62))}; invoke(t31664, NM(47), SITE(20387), t31665, uint32_t(5)); }); });
(void)({ const Value t31666 = c2_19755; invoke(t31666, NM(40), SITE(20388), nullptr, uint32_t(0)); });
return undefined;
}
// Y 79230
Value f2100(Value u_20845, Value y_20838, Value y2_20841) { Globals& G = *now_; 
return ({ const Value t33766[] = {y_20838, y2_20841, u_20845}; call(G.mix3_265, undefined, t33766, uint32_t(3)); });
}
// function 79250
Value w2103(const Call& c) { (void)c;   const Value c2_20763 = c.fn->held_()[0];  Value p_20862 = c[0]; Value x_20863 = c[1]; Value y_20864 = c[2]; Value k_20865 = c[3]; 
if (equal(get(p_20862, NM(152), SITE(21685)), TX(1949))) {
(void)f2101(p_20862, x_20863, y_20864, k_20865, (0.05 * num(k_20865)), 1.0, c2_20763);
}
return undefined;
}
// function 79834
Value w2137(const Call& c) { (void)c;   const Value R6_21050 = c.fn->held_()[0]; const Value a2_21051 = c.fn->held_()[1]; const Value b_21052 = c.fn->held_()[2];  Value i_21065 = c[0]; 
Value X_21066 = ({ Value t34140 = get(R6_21050, NM(498), SITE(22006)); add(t34140, Value((num(i_21065) * num(get(R6_21050, NM(1414), SITE(22007)))))); });
return Value((less(X_21066, a2_21051, 3) && less(X_21066, b_21052, 2)));
}
// function 80000
Value w2172(const Call& c) { (void)c;   Box* l_21257 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21258 = c[0]; 
return Value(({ Value t34457 = get(q2_21258, NM(126), SITE(22195)); less(t34457, add(l_21257->v, Value(0.55)), 1); }));
}
// still13 83027
Value f2303(double X_22665, double G22_22645, Value way4_22638, Value R6_22594, Box* land2_22030, double n3_22584, Box* f3_22033, double dx_22586, Value z_22585, Value z2_22601, Value R22_22603, double dx2_22602, Value world_22014) { Globals& G = *now_; 
return ({ const Value t38006[] = {Value(({ double t38013 = ((({ Value t38007 = f2298((X_22665 + G22_22645), R22_22603, land2_22030, n3_22584, f3_22033, dx2_22602, world_22014); (num(t38007) - num(f2298((X_22665 - G22_22645), R22_22603, land2_22030, n3_22584, f3_22033, dx2_22602, world_22014))); }) / (2.0 * G22_22645)) * num(way4_22638)); Jmax(t38013, ({ double t38012 = ({ Value t38011 = ({ Value t38010 = get(R6_22594, NM(140), SITE(24303)); element(t38010, ({ const Value t38008 = land2_22030->v; ({ const Value t38009[] = {Value(n3_22584), f3_22033->v, Value(Jround((X_22665 / dx_22586)))}; invoke(t38008, NM(1494), SITE(24304), t38009, uint32_t(3)); }); })); }); (num(t38011) - num(f2298(X_22665, R22_22603, land2_22030, n3_22584, f3_22033, dx2_22602, world_22014))); }); (t38012 / Jmax(4.0, (num(z_22585) - num(z2_22601)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t38006, uint32_t(3)); });
}
// glowOver 83136
Value f2313(double sun_22737, double all6_22738, Box* c2_22012, Value box11_22013, Box* right2_22047, Box* w_22017, Box* sunX_22054, Box* L5_22070) { Globals& G = *now_; 
Value g_22739 = ({ const Value t38085 = c2_22012->v; ({ const Value t38086[] = {get(box11_22013, NM(7), SITE(24334)), Value(0.0), right2_22047->v, Value(0.0)}; invoke(t38085, NM(301), SITE(24335), t38086, uint32_t(4)); }); });
{ double i_22740 = 0.0;
for (; (i_22740 <= 6.0); (i_22740 = (i_22740 + 1.0))) {
{
double u_22741 = (i_22740 / 6.0); double d_22742 = ({ double t38089 = (num(({ Value t38088 = get(box11_22013, NM(7), SITE(24336)); add(t38088, Value((num(w_22017->v) * u_22741))); })) - num(sunX_22054->v)); (t38089 / (num(w_22017->v) * 0.42)); }); double n3_22743 = (std::exp(((-d_22742) * d_22742)) * num(get(L5_22070->v, NM(1439), SITE(24337))));
(void)({ const Value t38090 = g_22739; ({ const Value t38091[] = {Value(u_22741), ({ const Value t38092[] = {({ const Value t38093[] = {({ const Value t38094 = L5_22070->v; ({ const Value t38095[] = {Value(u_22741)}; invoke(t38094, NM(626), SITE(24338), t38095, uint32_t(1)); }); }), get(L5_22070->v, NM(349), SITE(24339)), Value((0.7 * n3_22743))}; call(G.mixc3_2555, undefined, t38093, uint32_t(3)); }), Value(((all6_22738 * num(get(L5_22070->v, NM(863), SITE(24340)))) + (sun_22737 * n3_22743)))}; call(G.css2_2554, undefined, t38092, uint32_t(2)); })}; invoke(t38090, NM(45), SITE(24341), t38091, uint32_t(2)); }); });
}
} }
return g_22739;
}
// function 84303
Value w2424(const Call& c) { (void)c;   const Value lit8_23500 = c.fn->held_()[0]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_23491 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23490 = num(c.fn->held_()[3]); Box* y_23492 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23493 = c.fn->held_()[6]; Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23494 = num(c.fn->held_()[8]); const Value i_23489 = c.fn->held_()[9];  const Value t40457 = listOf(c[0]); Value a2_23539 = element(t40457, 0.0); Value b_23540 = element(t40457, 1.0); Value j_23541 = c[1]; 
(void)({ Value t40459 = c2_22012->v; ({ const Value t40458 = f2419(Value(0.9), j_23541, L5_22070, r4_23493, win3_22092, haze2_23494, i_23489); set(t40459, NM(27), t40458, SITE(25665)); t40458; }); });
(void)({ const Value t40460 = c2_22012->v; ({ const Value t40461[] = {({ Value t40462 = X_23491->v; add(t40462, Value(((num(a2_23539) * 1.2) * m3_23490))); }), Value(({ Value t40463 = y_23492->v; (num(t40463) - ((num(b_23540) * 1.2) * m3_23490)); })), Value(1.3), Value(1.6)}; invoke(t40460, NM(46), SITE(25666), t40461, uint32_t(4)); }); });
return undefined;
}
// pump 85895
Value f2520(double x_24265, Value y_24266, Value a2_24267, Box* c2_22012) { Globals& G = *now_; 
(void)({ Value t42167 = c2_22012->v; ({ const Value t42166 = ({ const Value t42165[] = {G.WHITE10_2631, a2_24267}; call(G.css2_2554, undefined, t42165, uint32_t(2)); }); set(t42167, NM(27), t42166, SITE(26676)); t42166; }); });
(void)({ const Value t42168 = c2_22012->v; ({ const Value t42169[] = {Value((x_24265 - 3.0)), Value((num(y_24266) - 5.0)), Value(5.4), Value(10.0)}; invoke(t42168, NM(46), SITE(26677), t42169, uint32_t(4)); }); });
(void)({ const Value t42170 = TX(2048); set(c2_22012->v, NM(27), t42170, SITE(26678)); t42170; });
(void)({ const Value t42171 = c2_22012->v; ({ const Value t42172[] = {Value((x_24265 - 2.0)), Value((num(y_24266) - 3.8)), Value(3.4), Value(2.6)}; invoke(t42171, NM(46), SITE(26679), t42172, uint32_t(4)); }); });
(void)({ Value t42175 = c2_22012->v; ({ const Value t42174 = ({ const Value t42173[] = {G.WHITE10_2631, a2_24267}; call(G.css2_2554, undefined, t42173, uint32_t(2)); }); set(t42175, NM(289), t42174, SITE(26680)); t42174; }); });
(void)({ const double t42176 = 1.0; set(c2_22012->v, NM(290), Value(t42176), SITE(26681)); t42176; });
(void)({ const Value t42177 = c2_22012->v; invoke(t42177, NM(119), SITE(26682), nullptr, uint32_t(0)); });
(void)({ const Value t42178 = c2_22012->v; ({ const Value t42179[] = {Value((x_24265 + 2.4)), add(y_24266, Value(1.0))}; invoke(t42178, NM(326), SITE(26683), t42179, uint32_t(2)); }); });
(void)({ const Value t42180 = c2_22012->v; ({ const Value t42181[] = {Value((x_24265 + 4.0)), add(y_24266, Value(1.0))}; invoke(t42180, NM(276), SITE(26684), t42181, uint32_t(2)); }); });
(void)({ const Value t42182 = c2_22012->v; ({ const Value t42183[] = {Value((x_24265 + 4.0)), Value((num(y_24266) - 3.0))}; invoke(t42182, NM(276), SITE(26685), t42183, uint32_t(2)); }); });
(void)({ const Value t42184 = c2_22012->v; ({ const Value t42185[] = {Value((x_24265 + 3.0)), Value((num(y_24266) - 4.4))}; invoke(t42184, NM(276), SITE(26686), t42185, uint32_t(2)); }); });
(void)({ const Value t42186 = c2_22012->v; invoke(t42186, NM(291), SITE(26687), nullptr, uint32_t(0)); });
return undefined;
}
// H7 86355
double f2562(Value X_24566, Value world_22014) { 
return (num(({ const Value t43026 = world_22014; ({ const Value t43027[] = {X_24566}; invoke(t43026, NM(42), SITE(27192), t43027, uint32_t(1)); }); })) - 0.12);
}
// function 82512
Value w2623(const Call& c) { (void)c;   Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24818 = c[0]; 
return Value(((equal(get(i_24818, NM(83), SITE(27369)), TX(495)) && less(get(i_24818, NM(103), SITE(27370)), X1_22149->v, 0)) && less(get(i_24818, NM(101), SITE(27371)), X0_22148->v, 1)));
}
// slipNear 82512
Value f2627(double X_24822, Box* stop2_22168) { Globals& G = *now_; 
return (truthy(({ const Value t43361 = stop2_22168->v; !truthy(t43361) ? t43361 : Value(({ double t43360 = std::fabs((X_24822 - num(get(stop2_22168->v, NM(103), SITE(27381))))); less(Value(t43360), add(get(G.STOP_1480, NM(123), SITE(27382)), Value(36.0)), 0); })); })) ? ({ const Value t43359[] = {Value((X_24822 - num(get(stop2_22168->v, NM(103), SITE(27380)))))}; call(G.verge_2011, undefined, t43359, uint32_t(1)); }) : Value(99.0));
}
// alone 86617
bool f2707(Value q2_25258, Value marks5_25216, double per_25211) { 
return (less(get(q2_25258, NM(61), SITE(27853)), Value(4.0), 3) || !truthy(({ const Value t43938 = marks5_25216; ({ const Value t43939[] = {Value(function(w2708, "", 1, {q2_25258, Value(per_25211)}, 2))}; invoke(t43938, NM(73), SITE(27854), t43939, uint32_t(1)); }); })));
}
// function 87770
Value w2727(const Call& c) { (void)c;     Value p_25336 = c[0]; 
return element(p_25336, 0.0);
}
// function 92165
Value w2887(const Call& c) { (void)c;   const double w_26404 = num(c.fn->held_()[0]); const double h4_26403 = num(c.fn->held_()[1]);  Value K4_26407 = c[0]; Value P16_26408 = c[1]; 
return ({ const Value t46357 = P16_26408; ({ const Value t46358[] = {Value(7.0), Value(function(w2888, "", 1, {Value(w_26404), Value(h4_26403), K4_26407}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46357, NM(197), SITE(29334), t46358, uint32_t(4)); }); });
}
// eyes 98488
Value f2988(Value K2_27102, Value q2_27103, Value T6_27104, double r4_27105, double h4_27106) { Globals& G = *now_; 
Value see3_27107 = ({ const Value t47838 = get(K2_27102, NM(207), SITE(30223)); ({ const Value t47839[] = {({ const Value t47840 = T6_27104; ({ const Value t47841[] = {Value(89.0)}; invoke(t47840, NM(61), SITE(30224), t47841, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t47838, NM(220), SITE(30225), t47839, uint32_t(4)); }); });
if (less(see3_27107, Value(0.01), 0)) {
return undefined;
}
{ double j_27108 = 0.0;
for (; (j_27108 < 2.0); (j_27108 = (j_27108 + 1.0))) {
{
Value P15_27109 = ({ const Value t47843[] = {K2_27102, ({ Value t47846 = get(q2_27103, NM(103), SITE(30226)); add(t47846, Value(((r4_27105 * (num(({ const Value t47844 = T6_27104; ({ const Value t47845[] = {Value((90.0 + j_27108))}; invoke(t47844, NM(61), SITE(30227), t47845, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_27103, NM(493), SITE(30228))}; call(G.spot_3091, undefined, t47843, uint32_t(3)); });
if ((std::sin(({ double t47847 = (num(get(K2_27102, NM(502), SITE(30229))) * 0.7); (t47847 + (j_27108 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t47848(listed({Value(0.0), Value(0.14)})); t47848.next();) { Value a2_27110 = t47848.now();
{
(void)({ Value t47852 = get(K2_27102, NM(186), SITE(30231)); ({ const Value t47851 = ({ const Value t47849 = K2_27102; ({ const Value t47850[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_27107)))}; invoke(t47849, NM(555), SITE(30230), t47850, uint32_t(2)); }); }); set(t47852, NM(27), t47851, SITE(30232)); t47851; }); });
(void)({ const Value t47853 = get(K2_27102, NM(186), SITE(30233)); ({ const Value t47854[] = {({ const Value t47855 = P15_27109; ({ const Value t47856[] = {a2_27110}; invoke(t47855, NM(477), SITE(30234), t47856, uint32_t(1)); }); }), ({ const Value t47857 = P15_27109; ({ const Value t47858[] = {Value(h4_27106)}; invoke(t47857, NM(560), SITE(30235), t47858, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t47853, NM(46), SITE(30236), t47854, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// name 99306
Value f2999(double y_27159, double h4_27160, Value on14_27161, Value P15_27142, Value word5_27151, double W9_27154, Value K2_27141, Value lit8_27148) { Globals& G = *now_; 
return ({ const Value t48041 = P15_27142; ({ const Value t48042[] = {word5_27151, Value((W9_27154 / 2.0)), Value(y_27159), ({ const Value t48043[] = {word5_27151, Value((W9_27154 * 0.86)), Value(h4_27160)}; call(G.fitOf_1007, undefined, t48043, uint32_t(3)); }), ({ const Value t48044 = K2_27141; ({ const Value t48045[] = {(f2998(on14_27161) ? ({ const Value t48046 = K2_27141; ({ const Value t48047[] = {G.WHITE12_3085, G.WARM13_3086, Value((0.2 * num(lit8_27148)))}; invoke(t48046, NM(556), SITE(30325), t48047, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t48048 = get(get(K2_27141, NM(207), SITE(30326)), NM(576), SITE(30327)); Jmax(num(t48048), (0.6 * num(lit8_27148))); }))))}; invoke(t48044, NM(555), SITE(30328), t48045, uint32_t(2)); }); })}; invoke(t48041, NM(39), SITE(30329), t48042, uint32_t(5)); }); });
}
// smoke3 99938
Value f3049(Value S44_27567, double x_27568, double y_27569, double tall2_27570, double al_27571) { Globals& G = *now_; if (missing(tall2_27570)) tall2_27570 = 4.0; if (missing(al_27571)) al_27571 = 0.18; 
const Value t48778 = S44_27567; needObject(t48778); Value K2_27572 = get(t48778, NM(1195), SITE(30804)); Value P15_27573 = get(t48778, NM(876), SITE(30805)); Value c2_27574 = get(K2_27572, NM(186), SITE(30806)); double w_27575 = ((-num(({ const Value t48779 = get(get(K2_27572, NM(501), SITE(30807)), NM(578), SITE(30808)); truthy(t48779) ? t48779 : Value(0.0); }))) * 0.22);
if (less(get(S44_27567, NM(143), SITE(30809)), Value(0.1), 0)) {
return undefined;
}
{ double e_27576 = 0.0;
for (; (e_27576 < 5.0); (e_27576 = (e_27576 + 1.0))) {
{
const Value t48782 = listOf(({ Value t48781 = get(K2_27572, NM(502), SITE(30810)); f418(t48781, Value(0.16), Value(e_27576), Value(((x_27568 * 13.0) + 400.0))); })); Value u_27577 = element(t48782, 0.0); Value r4_27578 = element(t48782, 1.0);
(void)({ Value t48797 = ({ const Value t48783 = P15_27573; ({ const Value t48784[] = {Value(({ double t48788 = ({ double t48786 = (x_27568 + (((w_27575 * num(u_27577)) * num(u_27577)) * 2.0)); (t48786 + ((0.3 * (num(({ const Value t48785[] = {Value(1.0)}; call(r4_27578, undefined, t48785, uint32_t(1)); })) - 0.5)) * num(u_27577))); }); (t48788 + (0.25 * num(({ const Value t48787[] = {Value(e_27576), Value(3.0), Value((num(get(K2_27572, NM(502), SITE(30811))) * 0.5))}; call(G.noise_269, undefined, t48787, uint32_t(3)); })))); }))}; invoke(t48783, NM(477), SITE(30812), t48784, uint32_t(1)); }); }); Value t48798 = ({ const Value t48789 = P15_27573; ({ const Value t48790[] = {Value((y_27569 + (num(u_27577) * tall2_27570)))}; invoke(t48789, NM(560), SITE(30813), t48790, uint32_t(1)); }); }); double t48799 = ({ double t48792 = (0.2 + (num(u_27577) * (0.6 + (0.5 * num(({ const Value t48791[] = {Value(2.0)}; call(r4_27578, undefined, t48791, uint32_t(1)); })))))); (t48792 * num(get(S44_27567, NM(302), SITE(30814)))); }); Value t48800 = ({ const Value t48793 = K2_27572; ({ const Value t48794[] = {get(get(K2_27572, NM(207), SITE(30815)), NM(579), SITE(30816)), G.WHITE13_3135, Value((0.4 * num(get(get(K2_27572, NM(207), SITE(30817)), NM(576), SITE(30818)))))}; invoke(t48793, NM(556), SITE(30819), t48794, uint32_t(3)); }); }); double t48801 = ({ double t48796 = ({ double t48795 = ((1.3 * al_27571) * num(get(S44_27567, NM(143), SITE(30820)))); (t48795 * Jmin(1.0, (num(u_27577) * 6.0))); }); (t48796 * Jpow((1.0 - num(u_27577)), 1.3)); }); f425(c2_27574, t48797, t48798, t48799, t48800, Value(t48801), Value(e_27576)); });
}
} }
return undefined;
}
// dark5 100368
bool f3055(Value c2_27628) { 
return less(({ Value t48987 = ({ Value t48986 = element(c2_27628, 0.0); add(t48986, element(c2_27628, 1.0)); }); add(t48987, element(c2_27628, 2.0)); }), Value(470.0), 0);
}
// karst 101065
Value f3090(Value K2_27809, Value n3_27810, Value z_27811, Value i0_27812, Value N8_27813, Value x02_27814, Value dx_27815, Value SP_27816, Value Y_27817, bool isles2_27818, Value stacks2_27819) { Globals& G = *now_; 
const Value t49324 = listOf((truthy(stacks2_27819) ? element(G.STACKS_3212, z_27811) : element(G.KARST_3210, z_27811))); Value G22_27820 = element(t49324, 0.0); Value p_27821 = element(t49324, 1.0); Value lo_27822 = element(t49324, 2.0); Value hi_27823 = element(t49324, 3.0); Value sd_27824 = get(get(K2_27809, NM(500), SITE(31141)), NM(492), SITE(31142)); double m3_27825 = ({ Value t49325 = get(K2_27809, NM(116), SITE(31143)); (num(t49325) / num(add(z_27811, get(K2_27809, NM(587), SITE(31144))))); }); Value sun_27826 = ({ const Value t49326[] = {K2_27809}; call(G.sunSide_1153, undefined, t49326, uint32_t(1)); }); Value l_27827 = Value(array());
{ Box* i_27828 = box(Value((std::floor(((num(i0_27812) * num(dx_27815)) / num(G22_27820))) - 1.0)));
for (bool t49327 = false;; t49327 = true) { if (t49327) { i_27828 = box(i_27828->v); (i_27828->v = Value((num(i_27828->v) + 1.0)));
 } if (!({ Value t49328 = i_27828->v; less(t49328, Value((std::ceil(((num(add(i0_27812, N8_27813)) * num(dx_27815)) / num(G22_27820))) + 1.0)), 2); })) break;
{
Value r4_27829 = Value(function(w3091, "r4", 1, {sd_27824, n3_27810, Value(reinterpret_cast<uint64_t>(i_27828), 0)}, 2)); double X_27830 = (num(({ Value t49329 = add(i_27828->v, Value(0.1)); add(t49329, Value((0.8 * num(f3091(Value(1.0), sd_27824, n3_27810, i_27828))))); })) * num(G22_27820)); Value a2_27831 = ({ const Value t49330 = get(K2_27809, NM(500), SITE(31145)); ({ const Value t49331[] = {Value(X_27830), Value(function(w3092, "", 1, {stacks2_27819, Value(isles2_27818)}, 2))}; invoke(t49330, NM(267), SITE(31146), t49331, uint32_t(2)); }); });
if (((less(f3091(Value(0.0), sd_27824, n3_27810, i_27828), p_27821, 1) || less(a2_27831, Value((truthy(stacks2_27819) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_27819) ? less(({ const Value t49332[] = {sd_27824, Value(1911.0), add(Value((X_27830 / 2100.0)), z_27811)}; call(G.noise_269, undefined, t49332, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t49333[] = {sd_27824, Value(X_27830), (isles2_27818 ? Value(0.62) : a2_27831)}; call(G.towering_3211, undefined, t49333, uint32_t(3)); }))))) {
continue;
}
double h4_27832 = ((num(({ const Value t49334[] = {lo_27822, hi_27823, Value(Jpow(num(f3091(Value(3.0), sd_27824, n3_27810, i_27828)), 1.5))}; call(G.mix3_265, undefined, t49334, uint32_t(3)); })) * m3_27825) * (isles2_27818 ? 0.8 : 1.0)); Value x_27833 = ({ const Value t49335 = K2_27809; ({ const Value t49336[] = {Value(X_27830), z_27811}; invoke(t49335, NM(592), SITE(31147), t49336, uint32_t(2)); }); }); Value y_27834 = (isles2_27818 ? add(({ const Value t49337 = K2_27809; ({ const Value t49338[] = {Value(0.0), z_27811}; invoke(t49337, NM(593), SITE(31148), t49338, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_27817, ({ const Value t49339[] = {Value(Jround(((num(x_27833) - num(x02_27814)) / num(SP_27816)))), Value(0.0), Value((num(N8_27813) - 1.0))}; call(G.clamp4_264, undefined, t49339, uint32_t(3)); })), Value(1.6)));
if ((less(x_27833, Value((num(get(get(K2_27809, NM(476), SITE(31149)), NM(7), SITE(31150))) - (h4_27832 * 1.5))), 0) || less(x_27833, add(get(K2_27809, NM(595), SITE(31151)), Value((h4_27832 * 1.5))), 1))) {
continue;
}
(void)({ const Value t49340 = l_27827; ({ const Value t49341[] = {listed({x_27833, y_27834, Value(h4_27832), i_27828->v, r4_27829})}; invoke(t49340, NM(2), SITE(31152), t49341, uint32_t(1)); }); });
if (less(f3091(Value(6.0), sd_27824, n3_27810, i_27828), Value(0.5), 0)) {
(void)({ const Value t49342 = l_27827; ({ const Value t49343[] = {listed({add(x_27833, Value(({ double t49344 = (h4_27832 * (less(f3091(Value(7.0), sd_27824, n3_27810, i_27828), Value(0.5), 0) ? (-1.0) : 1.0)); (t49344 * (0.5 + (0.3 * num(f3091(Value(8.0), sd_27824, n3_27810, i_27828))))); }))), y_27834, Value((h4_27832 * (0.42 + (0.3 * num(f3091(Value(9.0), sd_27824, n3_27810, i_27828)))))), add(i_27828->v, Value(5000.0)), r4_27829})}; invoke(t49342, NM(2), SITE(31153), t49343, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49345 = l_27827; ({ const Value t49346[] = {Value(function(w3093, "", 2, {}, 2))}; invoke(t49345, NM(78), SITE(31154), t49346, uint32_t(1)); }); });
for (Walk t49347(l_27827); t49347.next();) { const Value t49348 = listOf(t49347.now()); Value x_27839 = element(t49348, 0.0); Value y_27840 = element(t49348, 1.0); Value h4_27841 = element(t49348, 2.0); Value i_27842 = element(t49348, 3.0); Value r4_27843 = element(t49348, 4.0);
{
(void)({ double t49351 = (num(h4_27841) * num(({ const Value t49349[] = {Value(0.55), Value(1.25), ({ const Value t49350[] = {i_27842, Value(4.0)}; call(G.hash_268, undefined, t49350, uint32_t(2)); })}; call(G.mix3_265, undefined, t49349, uint32_t(3)); }))); f3083(K2_27809, x_27839, y_27840, t49351, h4_27841, made(SHAPE(529), {add(Value((num(i_27842) * 31.0)), n3_27810), z_27811, sun_27826, Value(isles2_27818)})); });
if (isles2_27818) {
{
(void)({ Value t49357 = get(K2_27809, NM(186), SITE(31161)); ({ const Value t49356 = ({ const Value t49352 = K2_27809; ({ const Value t49353[] = {({ const Value t49354 = K2_27809; ({ const Value t49355[] = {get(get(K2_27809, NM(207), SITE(31155)), NM(49), SITE(31156)), G.WHITE14_3164, Value((0.5 * num(get(get(K2_27809, NM(207), SITE(31157)), NM(576), SITE(31158)))))}; invoke(t49354, NM(556), SITE(31159), t49355, uint32_t(3)); }); }), Value(0.35)}; invoke(t49352, NM(555), SITE(31160), t49353, uint32_t(2)); }); }); set(t49357, NM(27), t49356, SITE(31162)); t49356; }); });
(void)({ const Value t49358 = get(K2_27809, NM(186), SITE(31163)); ({ const Value t49359[] = {Value((num(x_27839) - (num(h4_27841) * 0.5))), y_27840, h4_27841, Value(0.9)}; invoke(t49358, NM(46), SITE(31164), t49359, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// terraces 101088
Value f3094(Value K2_27844, Value n3_27845, Value z_27846, Value i0_27847, Value N8_27848, Value x02_27849, Value dx_27850, Value SP_27851, Value Y_27852) { Globals& G = *now_; 
const Value t49363 = K2_27844; needObject(t49363); Value c2_27853 = get(t49363, NM(186), SITE(31168)); Value L5_27854 = get(t49363, NM(207), SITE(31169)); Value css12_27855 = get(t49363, NM(555), SITE(31170)); Value mixc18_27856 = get(t49363, NM(556), SITE(31171)); Value world_27857 = get(t49363, NM(500), SITE(31172)); Value land2_27858 = get(t49363, NM(104), SITE(31173)); Value PY_27859 = get(t49363, NM(593), SITE(31174)); Value tone3_27860 = get(t49363, NM(372), SITE(31175)); Value z2_27861 = ({ Value t49364 = G.ROWS4_3168; element(t49364, add(n3_27845, Value(1.0))); }); double dx2_27862 = ({ double t49365 = (num(get(K2_27844, NM(1589), SITE(31176))) * num(z2_27861)); (t49365 / num(get(K2_27844, NM(116), SITE(31177)))); }); bool tea2_27863 = less(({ Value t49370 = ({ const Value t49367 = get(({ Value t49366 = get(K2_27844, NM(646), SITE(31178)); element(t49366, get(K2_27844, NM(647), SITE(31179))); }), NM(1671), SITE(31180)); truthy(t49367) ? t49367 : Value(0.0); }); add(t49370, ({ const Value t49369 = get(({ Value t49368 = get(K2_27844, NM(646), SITE(31181)); element(t49368, get(K2_27844, NM(649), SITE(31182))); }), NM(1671), SITE(31183)); truthy(t49369) ? t49369 : Value(0.0); })); }), Value(0.0), 1); double h0_27864 = (num(element(G.RISE_3213, z_27846)) * (tea2_27863 ? 0.62 : 1.0)); Value sd_27865 = get(world_27857, NM(492), SITE(31184)); Value d0_27866 = ({ const Value t49371[] = {K2_27844}; call(G.dayOf_3172, undefined, t49371, uint32_t(1)); }); Value G22_27867 = construct(global(NM(679), SITE(31185)), nullptr, uint32_t(0)); const Value t49372 = G.FLD_3216; needObject(t49372); Value H1_27869 = get(t49372, NM(1672), SITE(31186)); Value H22_27870 = get(t49372, NM(1673), SITE(31187)); Value Y2_27871 = get(t49372, NM(1674), SITE(31188)); Value on14_27872 = get(t49372, NM(220), SITE(31189)); Value r0_27873 = get(t49372, NM(1675), SITE(31190)); Value r12_27874 = get(t49372, NM(1676), SITE(31191)); Value g0_27875 = get(t49372, NM(1677), SITE(31192)); Value g1_27876 = get(t49372, NM(1678), SITE(31193)); Value lo_27877 = get(t49372, NM(319), SITE(31194)); Value cap5_27878 = get(t49372, NM(440), SITE(31195)); Value was_27879 = get(t49372, NM(1305), SITE(31196)); Value now4_27880 = get(t49372, NM(219), SITE(31197));
(void)(N8_27848 = Value(({ Value t49373 = N8_27848; Jmin(num(t49373), G.ST_3214); })));
Value keep4_27881 = ({ const Value t49375 = land2_27858; Value t49374 = get(t49375, NM(1679), SITE(31198)); if (!truthy(t49374)) { t49374 = construct(global(NM(679), SITE(31200)), nullptr, uint32_t(0)); set(t49375, NM(1679), t49374, SITE(31199)); } t49374; }); double own9_27882 = ({ Value t49376 = get(K2_27844, NM(1589), SITE(31201)); (num(t49376) / num(get(K2_27844, NM(116), SITE(31202)))); });
Value P15_27883 = ({ const Value t49377 = keep4_27881; ({ const Value t49378[] = {z_27846}; invoke(t49377, NM(75), SITE(31203), t49378, uint32_t(1)); }); });
if (!truthy(P15_27883)) {
(void)({ const Value t49379 = keep4_27881; ({ const Value t49380[] = {z_27846, (P15_27883 = made(SHAPE(463), {Value(0.0), ({ const Value t49381[] = {Value(1024.0)}; construct(global(NM(1403), SITE(31204)), t49381, uint32_t(1)); }), ({ const Value t49382[] = {Value((1024.0 * G.KEPT4_3215))}; construct(global(NM(205), SITE(31205)), t49382, uint32_t(1)); })}))}; invoke(t49379, NM(76), SITE(31206), t49380, uint32_t(2)); }); });
}
if (!equal(get(P15_27883, NM(4), SITE(31207)), Value(own9_27882))) {
{
(void)({ const double t49383 = own9_27882; set(P15_27883, NM(4), Value(t49383), SITE(31208)); t49383; });
(void)({ const Value t49384 = get(P15_27883, NM(806), SITE(31209)); ({ const Value t49385[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t49384, NM(204), SITE(31210), t49385, uint32_t(1)); }); });
}
}
Value V5_27884 = get(P15_27883, NM(296), SITE(31211));
bool any2_27885 = false; double top3_27886 = (-1000000000.0); double low9_27887 = 1000000000.0;
{ double i_27893 = 0.0;
for (; ({ double t49387 = i_27893; less(Value(t49387), N8_27848, 0); }); (i_27893 = (i_27893 + 1.0))) {
{
Value q2_27894 = add(i0_27847, Value(i_27893)); double at19_27895 = double(i32(num(q2_27894)) & i32(1023.0)); double e_27896 = (at19_27895 * G.KEPT4_3215);
if (!equal(element(get(P15_27883, NM(806), SITE(31212)), at19_27895), q2_27894)) {
{
(void)({ const Value t49388 = q2_27894; put(get(P15_27883, NM(806), SITE(31213)), Value(at19_27895), t49388); t49388; });
double X_27900 = (num(q2_27894) * num(dx_27850)); Value here4_27901 = ({ const Value t49389[] = {({ const Value t49390 = world_27857; ({ const Value t49391[] = {Value(((std::floor((num(q2_27894) / 6.0)) * 6.0) * num(dx_27850))), Value(function(w3097, "", 1, {}, 2))}; invoke(t49390, NM(267), SITE(31214), t49391, uint32_t(2)); }); }), Value(0.4), Value(0.95)}; call(G.ease_267, undefined, t49389, uint32_t(3)); }); double k_27902 = Jmod((Jmod(num(q2_27894), 24.0) + 24.0), 24.0);
(void)({ const Value t49392 = here4_27901; put(V5_27884, Value(e_27896), t49392); t49392; });
if (truthy(here4_27901)) {
{
(void)({ const Value t49398 = ({ const Value t49393[] = {({ const Value t49394 = world_27857; ({ const Value t49395[] = {Value(((num(q2_27894) - k_27902) * num(dx_27850)))}; invoke(t49394, NM(42), SITE(31215), t49395, uint32_t(1)); }); }), ({ const Value t49396 = world_27857; ({ const Value t49397[] = {Value((((num(q2_27894) - k_27902) + 24.0) * num(dx_27850)))}; invoke(t49396, NM(42), SITE(31216), t49397, uint32_t(1)); }); }), Value((k_27902 / 24.0))}; call(G.mix3_265, undefined, t49393, uint32_t(3)); }); put(V5_27884, Value((e_27896 + 1.0)), t49398); t49398; });
(void)({ const Value t49402 = ({ const Value t49399[] = {add(({ const Value t49400[] = {sd_27865, Value(1950.0), Value(({ double t49401 = (X_27900 / num(add(Value(700.0), z_27846))); (t49401 + (num(n3_27845) * 1.7)); }))}; call(G.noise_269, undefined, t49400, uint32_t(3)); }), Value((tea2_27863 ? 0.62 : 0.42))), Value((-0.06)), Value(0.5)}; call(G.ease_267, undefined, t49399, uint32_t(3)); }); put(V5_27884, Value((e_27896 + 2.0)), t49402); t49402; });
double a2_27904 = ({ double t49403 = (num(q2_27894) / 36.0); (t49403 + (num(n3_27845) * 7.0)); }); double b_27905 = ({ double t49404 = (num(q2_27894) / 27.0); (t49404 + (num(n3_27845) * 5.0)); }); double lean6_27906 = (1.7 * num(({ const Value t49405[] = {sd_27865, Value(1958.0), Value(({ double t49406 = (num(q2_27894) / 90.0); (t49406 + (num(n3_27845) * 3.0)); }))}; call(G.noise_269, undefined, t49405, uint32_t(3)); })));
(void)({ const double t49410 = ({ double t49409 = (1.5 * num(({ const Value t49407[] = {sd_27865, Value(1951.0), Value(a2_27904)}; call(G.noise_269, undefined, t49407, uint32_t(3)); }))); (t49409 + (0.3 * num(({ const Value t49408[] = {sd_27865, Value(1952.0), Value((num(q2_27894) / 9.0))}; call(G.noise_269, undefined, t49408, uint32_t(3)); })))); }); put(V5_27884, Value((e_27896 + 3.0)), Value(t49410)); t49410; });
(void)({ const double t49414 = ({ double t49413 = (1.5 * num(({ const Value t49411[] = {sd_27865, Value(1951.0), Value((a2_27904 + 0.5))}; call(G.noise_269, undefined, t49411, uint32_t(3)); }))); (t49413 + (0.3 * num(({ const Value t49412[] = {sd_27865, Value(1952.0), Value(((num(q2_27894) / 9.0) + 0.8))}; call(G.noise_269, undefined, t49412, uint32_t(3)); })))); }); put(V5_27884, Value((e_27896 + 4.0)), Value(t49414)); t49414; });
(void)({ const Value t49416 = ({ const Value t49415[] = {sd_27865, Value(1954.0), Value(b_27905)}; call(G.noise_269, undefined, t49415, uint32_t(3)); }); put(V5_27884, Value((e_27896 + 5.0)), t49416); t49416; });
(void)({ const Value t49418 = ({ const Value t49417[] = {sd_27865, Value(1954.0), Value((b_27905 + lean6_27906))}; call(G.noise_269, undefined, t49417, uint32_t(3)); }); put(V5_27884, Value((e_27896 + 6.0)), t49418); t49418; });
(void)({ const double t49420 = (0.84 + (0.16 * num(({ const Value t49419[] = {sd_27865, Value(1959.0), Value((num(q2_27894) / 15.0))}; call(G.noise_269, undefined, t49419, uint32_t(3)); })))); put(V5_27884, Value((e_27896 + 7.0)), Value(t49420)); t49420; });
}
}
}
}
(void)({ const double t49421 = 0.0; put(on14_27872, Value(i_27893), Value(t49421)); t49421; });
if (!(({ Value t49422 = element(V5_27884, e_27896); (num(t49422) * num(element(V5_27884, (e_27896 + 2.0)))); }) > 0.0)) {
continue;
}
Value here3_27897 = element(V5_27884, e_27896); Value x_27898 = add(x02_27849, Value((i_27893 * num(SP_27851))));
(void)({ double t49427 = i_27893; ({ const Value t49426 = ({ Value t49425 = get(element(get(land2_27858, NM(855), SITE(31217)), n3_27845), NM(140), SITE(31218)); element(t49425, ({ const Value t49423 = land2_27858; ({ const Value t49424[] = {n3_27845, get(K2_27844, NM(116), SITE(31219)), q2_27894}; invoke(t49423, NM(1494), SITE(31220), t49424, uint32_t(3)); }); })); }); put(H1_27869, Value(t49427), t49426); t49426; }); });
(void)({ double t49436 = i_27893; ({ const Value t49435 = ({ const Value t49428 = land2_27858; ({ const Value t49429[] = {add(n3_27845, Value(1.0)), get(K2_27844, NM(116), SITE(31221)), Value((num(({ Value t49434 = get(K2_27844, NM(103), SITE(31222)); add(t49434, Value(({ double t49433 = ({ double t49432 = (num(x_27898) - num(({ const Value t49430 = K2_27844; ({ const Value t49431[] = {get(K2_27844, NM(103), SITE(31223)), z2_27861}; invoke(t49430, NM(592), SITE(31224), t49431, uint32_t(2)); }); }))); (t49432 * num(add(z2_27861, get(K2_27844, NM(587), SITE(31225))))); }); (t49433 / num(get(K2_27844, NM(116), SITE(31226)))); }))); })) / dx2_27862))}; invoke(t49428, NM(1492), SITE(31227), t49429, uint32_t(3)); }); }); put(H22_27870, Value(t49436), t49435); t49435; }); });
(void)({ double t49439 = i_27893; ({ const Value t49438 = ({ const Value t49437[] = {element(H22_27870, i_27893), z2_27861}; call(PY_27859, undefined, t49437, uint32_t(2)); }); put(Y2_27871, Value(t49439), t49438); t49438; }); });
(void)({ double t49441 = i_27893; ({ const Value t49440 = element(V5_27884, (e_27896 + 1.0)); put(lo_27877, Value(t49441), t49440); t49440; }); });
double up6_27899 = ({ Value t49442 = element(H1_27869, i_27893); (num(t49442) - num(element(H22_27870, i_27893))); });
if (((up6_27899 > 0.0) && ({ Value t49443 = element(Y2_27871, i_27893); less(t49443, add(element(Y_27852, i_27893), Value(2.0)), 1); }))) {
(void)({ double t49450 = i_27893; ({ const double t49449 = ({ double t49448 = ({ Value t49447 = ({ const Value t49444[] = {Value(({ Value t49445 = element(H1_27869, i_27893); (num(t49445) - num(element(lo_27877, i_27893))); })), Value((2.6 * h0_27864)), Value((4.6 * h0_27864))}; call(G.ease_267, undefined, t49444, uint32_t(3)); }); Jmin(Jmin(num(here3_27897), num(t49447)), num(({ const Value t49446[] = {Value((up6_27899 / (num(z_27846) - num(z2_27861)))), Value(0.05), Value(0.11)}; call(G.ease_267, undefined, t49446, uint32_t(3)); }))); }); (t49448 * num(element(V5_27884, (e_27896 + 2.0)))); }); put(on14_27872, Value(t49450), Value(t49449)); t49449; }); });
}
if (!less(element(on14_27872, i_27893), Value(0.0), 1)) {
continue;
}
(void)(any2_27885 = true);
(void)(top3_27886 = ({ double t49451 = top3_27886; Jmax(t49451, num(element(H1_27869, i_27893))); }));
(void)(low9_27887 = ({ double t49452 = low9_27887; Jmin(t49452, num(element(H22_27870, i_27893))); }));
(void)({ double t49454 = i_27893; ({ const Value t49453 = element(V5_27884, (e_27896 + 3.0)); put(r0_27873, Value(t49454), t49453); t49453; }); });
(void)({ double t49456 = i_27893; ({ const Value t49455 = element(V5_27884, (e_27896 + 4.0)); put(r12_27874, Value(t49456), t49455); t49455; }); });
(void)({ double t49458 = i_27893; ({ const Value t49457 = element(V5_27884, (e_27896 + 5.0)); put(g0_27875, Value(t49458), t49457); t49457; }); });
(void)({ double t49460 = i_27893; ({ const Value t49459 = element(V5_27884, (e_27896 + 6.0)); put(g1_27876, Value(t49460), t49459); t49459; }); });
(void)({ double t49462 = i_27893; ({ const Value t49461 = (tea2_27863 ? Value(9.0) : element(V5_27884, (e_27896 + 7.0))); put(cap5_27878, Value(t49462), t49461); t49461; }); });
}
} }
if (!any2_27885) {
return undefined;
}
double j0_27888 = (std::floor((low9_27887 / h0_27864)) - 2.0); double j1_27889 = Jmin((std::ceil((top3_27886 / h0_27864)) + 2.0), (j0_27888 + 94.0));
if (((!tea2_27863 && less(z_27846, Value(200.0), 1)) && less(z_27846, Value(3000.0), 0))) {
{
(void)({ const Value t49463 = c2_27853; invoke(t49463, NM(119), SITE(31228), nullptr, uint32_t(0)); });
bool pen7_27907 = false;
Value foot8_27908 = Value(array());
{ double i_27909 = 0.0;
for (; ({ double t49465 = i_27909; less(Value(t49465), N8_27848, 2); }); (i_27909 = (i_27909 + 1.0))) {
{
double a2_27910 = ((({ double t49467 = i_27909; less(Value(t49467), N8_27848, 0); }) && less(element(on14_27872, i_27909), Value(0.3), 1)) ? ({ Value t49466 = element(H1_27869, i_27909); (num(t49466) - num(element(lo_27877, i_27909))); }) : 0.0); double h4_27911 = ((a2_27910 > 0.0) ? ({ double t49471 = ({ double t49470 = ({ double t49469 = ((1.0 - Jmin(1.0, num(element(cap5_27878, i_27909)))) * a2_27910); (t49469 * num(({ const Value t49468[] = {element(on14_27872, i_27909), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t49468, uint32_t(3)); }))); }); (t49470 * num(get(K2_27844, NM(116), SITE(31229)))); }); (t49471 / num(add(z_27846, get(K2_27844, NM(587), SITE(31230))))); }) : 0.0); Value q2_27912 = add(i0_27847, Value(i_27909)); Value x_27913 = add(x02_27849, Value((i_27909 * num(SP_27851))));
if ((h4_27911 > 0.8)) {
{
if (!pen7_27907) {
(void)({ const Value t49472 = c2_27853; ({ const Value t49473[] = {Value((num(x_27913) - num(SP_27851))), element(Y_27852, Jmax(0.0, (i_27909 - 1.0)))}; invoke(t49472, NM(326), SITE(31231), t49473, uint32_t(2)); }); });
} else {
{
Value t_27914 = ({ const Value t49474[] = {sd_27865, Value(1963.0), q2_27912}; call(G.hash_268, undefined, t49474, uint32_t(3)); });
(void)({ const Value t49475 = c2_27853; ({ const Value t49476[] = {Value((num(x_27913) - (num(SP_27851) * (0.25 + (0.5 * num(({ const Value t49477[] = {sd_27865, Value(1962.0), q2_27912}; call(G.hash_268, undefined, t49477, uint32_t(3)); }))))))), Value(({ double t49479 = (num(({ Value t49478 = element(Y_27852, i_27909); add(t49478, element(Y_27852, (i_27909 - 1.0))); })) / 2.0); (t49479 - (less(t_27914, Value(0.4), 0) ? 0.2 : (0.6 + (6.0 * Jpow((num(t_27914) - 0.4), 1.5))))); }))}; invoke(t49475, NM(276), SITE(31232), t49476, uint32_t(2)); }); });
}
}
(void)({ const Value t49480 = c2_27853; ({ const Value t49481[] = {x_27913, Value(({ Value t49483 = element(Y_27852, i_27909); (num(t49483) - (0.9 * num(({ const Value t49482[] = {sd_27865, Value(1964.0), q2_27912}; call(G.hash_268, undefined, t49482, uint32_t(3)); })))); }))}; invoke(t49480, NM(276), SITE(31233), t49481, uint32_t(2)); }); });
(void)({ const Value t49484 = foot8_27908; ({ const Value t49485[] = {listed({x_27913, Value(({ Value t49488 = ({ Value t49487 = element(Y_27852, i_27909); add(t49487, Value((h4_27911 * (0.85 + (0.3 * num(({ const Value t49486[] = {sd_27865, Value(1965.0), q2_27912}; call(G.hash_268, undefined, t49486, uint32_t(3)); }))))))); }); Jmin(num(t49488), num(element(Y2_27871, i_27909))); }))})}; invoke(t49484, NM(2), SITE(31234), t49485, uint32_t(1)); }); });
(void)(pen7_27907 = true);
}
} else {
if (pen7_27907) {
{
(void)({ const Value t49489 = c2_27853; ({ const Value t49490[] = {Value(Jmin(num(x_27913), num(add(x02_27849, Value(((num(N8_27848) - 1.0) * num(SP_27851))))))), element(Y_27852, ({ double t49491 = i_27909; Jmin(t49491, (num(N8_27848) - 1.0)); }))}; invoke(t49489, NM(276), SITE(31235), t49490, uint32_t(2)); }); });
{ double e_27915 = (num(lengthOf(foot8_27908, SITE(31236))) - 1.0);
for (; (e_27915 >= 0.0); (e_27915 = (e_27915 - 1.0))) {
(void)({ const Value t49493 = c2_27853; ({ const Value t49494[] = {element(element(foot8_27908, e_27915), 0.0), element(element(foot8_27908, e_27915), 1.0)}; invoke(t49493, NM(276), SITE(31237), t49494, uint32_t(2)); }); });
} }
(void)({ const Value t49495 = c2_27853; invoke(t49495, NM(277), SITE(31238), nullptr, uint32_t(0)); });
(void)({ const double t49496 = 0.0; set(foot8_27908, NM(82), Value(t49496), SITE(31239)); t49496; });
(void)(pen7_27907 = false);
}
}
}
}
} }
(void)({ const Value t49501 = ({ const Value t49497[] = {({ const Value t49498[] = {z_27846, ({ const Value t49499 = L5_27854; ({ const Value t49500[] = {listed({Value(60.0), Value(84.0), Value(50.0)})}; invoke(t49499, NM(193), SITE(31240), t49500, uint32_t(1)); }); })}; call(tone3_27860, undefined, t49498, uint32_t(2)); }), Value(0.9)}; call(css12_27855, undefined, t49497, uint32_t(2)); }); set(c2_27853, NM(27), t49501, SITE(31241)); t49501; });
(void)({ const Value t49502 = c2_27853; invoke(t49502, NM(204), SITE(31242), nullptr, uint32_t(0)); });
}
}
{ Box* j_27916 = box(Value(j0_27888));
for (bool t49503 = false;; t49503 = true) { if (t49503) { j_27916 = box(j_27916->v); (j_27916->v = Value((num(j_27916->v) + 1.0)));
 } if (!less(j_27916->v, Value(j1_27889), 2)) break;
{
double v0_27918 = num(({ Value t49504 = j_27916->v; add(t49504, Value((0.42 * (num(f3098(1957.0, sd_27865, j_27916)) - 0.5)))); })); double thin4_27919 = (truthy(Jmod(num(j_27916->v), 3.0)) ? (1.9 + (2.4 * num(f3098(1953.0, sd_27865, j_27916)))) : (1.3 + (0.8 * num(f3098(1953.0, sd_27865, j_27916))))); double past_27920 = (less(f3098(1960.0, sd_27865, j_27916), Value(0.42), 0) ? (-1.0) : (0.02 + (0.3 * Jpow(num(f3098(1961.0, sd_27865, j_27916)), 2.0)))); double patchy_27921 = (0.68 * num(({ const Value t49505[] = {Value(({ double t49507 = (0.5 + (0.75 * num(({ const Value t49506[] = {sd_27865, Value(1955.0), add(Value((num(j_27916->v) / 7.0)), z_27846)}; call(G.noise_269, undefined, t49506, uint32_t(3)); })))); (t49507 + (0.5 * (num(f3098(1955.0, sd_27865, j_27916)) - 0.5))); }))}; call(G.clamp4_264, undefined, t49505, uint32_t(1)); }))); double tk_27922 = (0.36 + (0.2 * num(f3098(1962.0, sd_27865, j_27916)))); Value run9_27923 = Value(array()); double long4_27924 = ({ double t49509 = ((num(z_27846) * 0.5) + 70.0); (t49509 * (0.7 + (0.6 * num(({ const Value t49508[] = {sd_27865, Value(1966.0), Value(double(i32(num(j_27916->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49508, uint32_t(3)); }))))); }); Value part3_27925 = ({ Value t49511 = ({ const Value t49510[] = {sd_27865, Value(1967.0), Value(double(i32(num(j_27916->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49510, uint32_t(3)); }); add(t49511, Value((0.35 * num(f3098(1968.0, sd_27865, j_27916))))); });
Box* cell3_27926 = box(Value(NAN));

{ double i_27932 = 0.0;
for (; ({ double t49513 = i_27932; less(Value(t49513), N8_27848, 0); }); (i_27932 = (i_27932 + 1.0))) {
{
(void)({ const double t49514 = NAN; put(now4_27880, Value(i_27932), Value(t49514)); t49514; });
if (((!less(element(on14_27872, i_27932), Value(0.0), 1) || less(Value((v0_27918 * h0_27864)), add(element(H1_27869, i_27932), Value((3.0 * h0_27864))), 1)) || ((v0_27918 * h0_27864) < ({ double t49516 = (num(element(H22_27870, i_27932)) - (4.0 * h0_27864)); (t49516 - (0.1 * ({ Value t49515 = element(H1_27869, i_27932); (num(t49515) - num(element(lo_27877, i_27932))); }))); })))) {
{
if (truthy(lengthOf(run9_27923, SITE(31243)))) {
(void)f3099(run9_27923, i0_27847, dx_27850, sd_27865, j_27916, cell3_27926, d0_27866, G22_27867, tk_27922, tea2_27863, world_27857);
}
continue;
}
}
double a2_27933 = ({ Value t49517 = element(H1_27869, i_27932); (num(t49517) - num(element(lo_27877, i_27932))); }); Value u0_27934 = ({ const Value t49518[] = {Value((((v0_27918 * h0_27864) - num(element(lo_27877, i_27932))) / a2_27933))}; call(G.clamp4_264, undefined, t49518, uint32_t(1)); }); Value gg_27935 = ({ const Value t49519[] = {element(g0_27875, i_27932), element(g1_27876, i_27932), u0_27934}; call(G.mix3_265, undefined, t49519, uint32_t(3)); }); double ag_27936 = std::fabs(num(gg_27935));
double v_27937 = (num(add(add(Value(v0_27918), ({ const Value t49520[] = {element(r0_27873, i_27932), element(r12_27874, i_27932), u0_27934}; call(G.mix3_265, undefined, t49520, uint32_t(3)); })), Value(((ag_27936 < 0.5) ? (0.8 * Jpow((1.0 - ((ag_27936 * ag_27936) * 4.0)), 2.0)) : 0.0)))) * h0_27864);
double u_27938 = (({ double t49521 = v_27937; (t49521 - num(element(lo_27877, i_27932))); }) / a2_27933);
if ((u_27938 > 0.0)) {
(void)(v_27937 = (v_27937 + (((0.34 * u_27938) * a2_27933) * (1.0 - u_27938))));
}
double up6_27939 = ({ Value t49522 = element(H1_27869, i_27932); (num(t49522) - num(element(H22_27870, i_27932))); }); Value y_27940 = ({ double t49526 = i_27932; ({ const Value t49525 = ({ const Value t49523[] = {element(Y2_27871, i_27932), element(Y_27852, i_27932), Value((({ double t49524 = v_27937; (t49524 - num(element(H22_27870, i_27932))); }) / up6_27939))}; call(G.mix3_265, undefined, t49523, uint32_t(3)); }); put(now4_27880, Value(t49526), t49525); t49525; }); }); double gap3_27941 = (num(element(was_27879, i_27932)) - num(y_27940));
if ((((equal(j_27916->v, Value(j0_27888)) || !(gap3_27941 > thin4_27919)) || ({ double t49527 = v_27937; less(Value(t49527), element(H22_27870, i_27932), 2); })) || ({ double t49528 = v_27937; less(Value(t49528), element(H1_27869, i_27932), 3); }))) {
{
if (truthy(lengthOf(run9_27923, SITE(31244)))) {
(void)f3099(run9_27923, i0_27847, dx_27850, sd_27865, j_27916, cell3_27926, d0_27866, G22_27867, tk_27922, tea2_27863, world_27857);
}
continue;
}
}
double full_27942 = ({ double t49531 = (({ double t49529 = v_27937; (t49529 - num(element(H22_27870, i_27932))); }) / (0.35 * h0_27864)); double t49532 = (({ Value t49530 = element(H1_27869, i_27932); (num(t49530) - v_27937); }) / (0.2 * h0_27864)); double t49533 = ((num(element(on14_27872, i_27932)) - patchy_27921) / 0.3); Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(1.0, ((gap3_27941 - thin4_27919) / 1.4)), t49531), t49532), (up6_27939 - 1.0)), t49533), ((ag_27936 - past_27920) / 0.06)), ((num(element(cap5_27878, i_27932)) - u_27938) / 0.05)); });
if ((full_27942 < 0.03)) {
{
if (truthy(lengthOf(run9_27923, SITE(31245)))) {
(void)f3099(run9_27923, i0_27847, dx_27850, sd_27865, j_27916, cell3_27926, d0_27866, G22_27867, tk_27922, tea2_27863, world_27857);
}
continue;
}
}
double C7_27943 = std::floor(num(add(Value(((num(add(i0_27847, Value(i_27932))) * num(dx_27850)) / long4_27924)), part3_27925))); Value p_27944 = listed({add(x02_27849, Value((i_27932 * num(SP_27851)))), y_27940, Value(i_27932), Value((Jmin(gap3_27941, 15.0) * full_27942))});
if (truthy(({ const Value t49534 = lengthOf(run9_27923, SITE(31246)); !truthy(t49534) ? t49534 : Value(!equal(Value(C7_27943), cell3_27926->v)); }))) {
{
(void)({ const Value t49535 = run9_27923; ({ const Value t49536[] = {p_27944}; invoke(t49535, NM(2), SITE(31247), t49536, uint32_t(1)); }); });
(void)f3099(run9_27923, i0_27847, dx_27850, sd_27865, j_27916, cell3_27926, d0_27866, G22_27867, tk_27922, tea2_27863, world_27857);
}
}
(void)(cell3_27926->v = Value(C7_27943));
(void)({ const Value t49537 = run9_27923; ({ const Value t49538[] = {p_27944}; invoke(t49537, NM(2), SITE(31248), t49538, uint32_t(1)); }); });
}
} }
(void)f3099(run9_27923, i0_27847, dx_27850, sd_27865, j_27916, cell3_27926, d0_27866, G22_27867, tk_27922, tea2_27863, world_27857);
(void)({ const Value t49539 = was_27879; ({ const Value t49540[] = {({ const Value t49541 = now4_27880; ({ const Value t49542[] = {Value(0.0), N8_27848}; invoke(t49541, NM(237), SITE(31249), t49542, uint32_t(2)); }); })}; invoke(t49539, NM(76), SITE(31250), t49540, uint32_t(1)); }); });
}
} }

for (Walk t49543(G22_27867); t49543.next();) { const Value t49544 = listOf(t49543.now()); Value k_27955 = element(t49544, 0.0); Value l_27956 = element(t49544, 1.0);
{
bool bushy_27957 = (equal(k_27955, TX(1289)) || equal(k_27955, TX(1617)));
(void)f3100(l_27956, (bushy_27957 ? 0.8 : 0.9), (-0.95), c2_27853);
(void)({ const Value t49550 = ({ const Value t49545[] = {({ const Value t49546[] = {z_27846, ({ const Value t49547[] = {({ const Value t49548 = L5_27854; ({ const Value t49549[] = {(bushy_27957 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(84.0), Value(86.0), Value(52.0)}))}; invoke(t49548, NM(193), SITE(31251), t49549, uint32_t(1)); }); }), get(L5_27854, NM(104), SITE(31252)), Value(0.22)}; call(mixc18_27856, undefined, t49547, uint32_t(3)); })}; call(tone3_27860, undefined, t49546, uint32_t(2)); }), Value(0.88)}; call(css12_27855, undefined, t49545, uint32_t(2)); }); set(c2_27853, NM(27), t49550, SITE(31253)); t49550; });
(void)({ const Value t49551 = c2_27853; invoke(t49551, NM(204), SITE(31254), nullptr, uint32_t(0)); });
(void)f3100(l_27956, 0.0, (bushy_27957 ? 1.5 : 1.0), c2_27853);
(void)({ const Value t49557 = ((equal(k_27955, TX(496)) || equal(k_27955, TX(50))) ? ({ const Value t49552[] = {K2_27844}; call(G.sheen_3208, undefined, t49552, uint32_t(1)); }) : ({ const Value t49553[] = {({ const Value t49554[] = {z_27846, ({ const Value t49555 = L5_27854; ({ const Value t49556[] = {(equal(k_27955, TX(1289)) ? listed({Value(121.0), Value(145.0), Value(82.0)}) : (equal(k_27955, TX(1617)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_27955, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_27955, TX(2180)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t49555, NM(193), SITE(31255), t49556, uint32_t(1)); }); })}; call(tone3_27860, undefined, t49554, uint32_t(2)); })}; call(css12_27855, undefined, t49553, uint32_t(1)); })); set(c2_27853, NM(27), t49557, SITE(31256)); t49557; });
(void)({ const Value t49558 = c2_27853; invoke(t49558, NM(204), SITE(31257), nullptr, uint32_t(0)); });
if (equal(k_27955, TX(50))) {
{
(void)({ const Value t49563 = ({ const Value t49559[] = {({ const Value t49560[] = {z_27846, ({ const Value t49561 = L5_27854; ({ const Value t49562[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t49561, NM(193), SITE(31258), t49562, uint32_t(1)); }); })}; call(tone3_27860, undefined, t49560, uint32_t(2)); }), Value(0.4)}; call(css12_27855, undefined, t49559, uint32_t(2)); }); set(c2_27853, NM(27), t49563, SITE(31259)); t49563; });
(void)({ const Value t49564 = c2_27853; invoke(t49564, NM(204), SITE(31260), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t49565 = c2_27853; invoke(t49565, NM(119), SITE(31261), nullptr, uint32_t(0)); });
for (Walk t49566(({ const Value t49567 = G22_27867; invoke(t49567, NM(1411), SITE(31262), nullptr, uint32_t(0)); })); t49566.next();) { Value l_27958 = t49566.now();
for (Walk t49568(l_27958); t49568.next();) { const Value t49569 = listOf(t49568.now()); Value tk_27959 = element(t49569, 0.0); Value q2_27960 = element(t49569, 1.0);
{
bool pen7_27961 = false;
for (Walk t49570(q2_27960); t49570.next();) { Value p_27962 = t49570.now();
{
if (less(element(p_27962, 3.0), Value(1.6), 0)) {
{
(void)(pen7_27961 = false);
continue;
}
}
(void)({ const Value t49571 = c2_27853; const Value t49572 = element(t49571, (pen7_27961 ? TX(257) : TX(258))); ({ const Value t49573[] = {element(p_27962, 0.0), ({ Value t49574 = element(p_27962, 1.0); add(t49574, Value((num(element(p_27962, 3.0)) * num(tk_27959)))); })}; call(t49572, t49571, t49573, uint32_t(2)); }); });
(void)(pen7_27961 = true);
}
}
}
}
}
(void)({ const Value t49579 = ({ const Value t49575[] = {({ const Value t49576[] = {get(K2_27844, NM(49), SITE(31263)), get(L5_27854, NM(579), SITE(31264)), Value((num(({ const Value t49577 = K2_27844; ({ const Value t49578[] = {z_27846}; invoke(t49577, NM(589), SITE(31265), t49578, uint32_t(1)); }); })) * 0.8))}; call(mixc18_27856, undefined, t49576, uint32_t(3)); }), Value(0.34)}; call(css12_27855, undefined, t49575, uint32_t(2)); }); set(c2_27853, NM(289), t49579, SITE(31266)); t49579; });
(void)({ const double t49580 = 0.7; set(c2_27853, NM(290), Value(t49580), SITE(31267)); t49580; });
(void)({ const Value t49581 = c2_27853; invoke(t49581, NM(291), SITE(31268), nullptr, uint32_t(0)); });
return undefined;
}
// flush2 101167
Value f3099(Value run9_27923, Value i0_27847, Value dx_27850, Value sd_27865, Box* j_27916, Box* cell3_27926, Value d0_27866, Value G22_27867, double tk_27922, bool tea2_27863, Value world_27857) { Globals& G = *now_; 
if (less(lengthOf(run9_27923, SITE(31273)), Value(2.0), 1)) {
{
double X_27929 = (num(add(i0_27847, element(element(run9_27923, double(i32(num(lengthOf(run9_27923, SITE(31274)))) >> (u32(1.0) & 31))), 2.0))) * num(dx_27850)); Value k_27930 = (f3095(X_27929, tea2_27863, world_27857) ? (less(({ const Value t49586[] = {sd_27865, Value(1953.0), Value(double(i32(num(j_27916->v)) >> (u32(2.0) & 31))), cell3_27926->v}; call(G.hash_268, undefined, t49586, uint32_t(4)); }), Value(0.3), 0) ? TX(1617) : TX(1289)) : element(f3072(add(d0_27866, Value(((({ double t49589 = (0.7 * num(({ const Value t49587[] = {sd_27865, Value(1969.0), Value(double(i32(num(j_27916->v)) >> (u32(2.0) & 31))), cell3_27926->v}; call(G.hash_268, undefined, t49587, uint32_t(4)); }))); (t49589 + (0.3 * num(({ const Value t49588[] = {sd_27865, Value(1970.0), j_27916->v, cell3_27926->v}; call(G.hash_268, undefined, t49588, uint32_t(4)); })))); }) - 0.5) * 24.0))), Value(1.0)), 0.0));
Value l_27931 = ({ const Value t49590 = G22_27867; ({ const Value t49591[] = {k_27930}; invoke(t49590, NM(75), SITE(31275), t49591, uint32_t(1)); }); });
if (!truthy(l_27931)) {
(void)({ const Value t49592 = G22_27867; ({ const Value t49593[] = {k_27930, (l_27931 = Value(array()))}; invoke(t49592, NM(76), SITE(31276), t49593, uint32_t(2)); }); });
}
(void)({ const Value t49594 = l_27931; ({ const Value t49595[] = {listed({Value(tk_27922), ({ const Value t49596 = run9_27923; invoke(t49596, NM(74), SITE(31277), nullptr, uint32_t(0)); })})}; invoke(t49594, NM(2), SITE(31278), t49595, uint32_t(1)); }); });
}
}
(void)({ const double t49597 = 0.0; set(run9_27923, NM(82), Value(t49597), SITE(31279)); t49597; });
return undefined;
}
// function 103321
Value w3153(const Call& c) { (void)c;     Value q2_28429 = c[0]; 
return ({ const Value t50727 = get(q2_28429, NM(1690), SITE(31944)); truthy(t50727) ? t50727 : Value(0.0); });
}
// fronts9 105502
Value f3251(Value K2_29306) { Globals& G = *now_; 
Value t_29307 = ({ const Value t52562 = get(K2_29306, NM(450), SITE(32883)); ({ const Value t52563[] = {Value(function(w3252, "", 1, {K2_29306}, 2))}; invoke(t52562, NM(208), SITE(32884), t52563, uint32_t(1)); }); }); Value look7_29308 = ({ const Value t52567 = t_29307; !truthy(t52567) ? t52567 : get(get(({ const Value t52564 = get(K2_29306, NM(500), SITE(32885)); ({ const Value t52565[] = {Value((num(({ Value t52566 = get(t_29307, NM(103), SITE(32886)); add(t52566, get(t_29307, NM(101), SITE(32887))); })) / 2.0))}; invoke(t52564, NM(480), SITE(32888), t52565, uint32_t(1)); }); }), NM(329), SITE(32889)), NM(256), SITE(32890)); });
if (equal(look7_29308, TX(2230))) {
(void)f3242(K2_29306, 7.4, G.medinahouse_7713, 0.95, G.ROOM6_3313);
} else {
if (equal(look7_29308, TX(2231))) {
(void)f3242(K2_29306, 8.2, G.coralhouse_7714, 0.94, G.ROOM6_3313);
} else {
if (equal(look7_29308, TX(601))) {
(void)f3242(K2_29306, 25.0, G.cityblock_7715, 0.97, G.ROOM6_3313);
} else {
if (equal(look7_29308, TX(2178))) {
(void)f3242(K2_29306, 10.4, G.bazaar_7675, 0.97, G.ROOM6_3313);
} else {
if (equal(look7_29308, TX(2179))) {
(void)f3242(K2_29306, 8.6, G.clayhouse_7717, 0.95, G.ROOM6_3313);
} else {
(void)({ const Value t52568 = G.view4_3132; ({ const Value t52569[] = {K2_29306}; invoke(t52568, NM(1483), SITE(32891), t52569, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3251(const Call& c) { (void)c;  return Value(f3251(c[0])); }
// stamp 115523
Value f3395(Value key7_30652, Value w_30653, Value lo_30654, Value hi_30655, Value m3_30656, Value paint4_30657) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_30658 = ({ const Value t55602[] = {Value((num(m3_30656) * num(call(G.dpr_3638, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3639, undefined, t55602, uint32_t(1)); }); Value id_30659 = ({ Value t55605 = add(key7_30652, TX(254)); add(t55605, ({ const Value t55603 = q2_30658; ({ const Value t55604[] = {Value(2.0)}; invoke(t55603, NM(437), SITE(34670), t55604, uint32_t(1)); }); })); });
Value S44_30660 = ({ const Value t55606 = G.kept9_3635; ({ const Value t55607[] = {id_30659}; invoke(t55606, NM(75), SITE(34671), t55607, uint32_t(1)); }); });
if (truthy(S44_30660)) {
{
(void)({ const Value t55608 = G.kept9_3635; ({ const Value t55609[] = {id_30659}; invoke(t55608, NM(115), SITE(34672), t55609, uint32_t(1)); }); });
(void)({ const Value t55610 = G.kept9_3635; ({ const Value t55611[] = {id_30659, S44_30660}; invoke(t55610, NM(76), SITE(34673), t55611, uint32_t(2)); }); });
return S44_30660;
}
}
double W9_30661 = Jmax(2.0, (std::ceil((num(w_30653) * num(q2_30658))) + 2.0)); double H7_30662 = Jmax(2.0, (std::ceil(((num(hi_30655) - num(lo_30654)) * num(q2_30658))) + 2.0));
(void)(S44_30660 = made(SHAPE(546), {f3396(0.0, W9_30661, H7_30662, q2_30658, lo_30654, paint4_30657), f3396(1.0, W9_30661, H7_30662, q2_30658, lo_30654, paint4_30657), Value((W9_30661 / num(q2_30658))), add(Value(((H7_30662 - 1.0) / num(q2_30658))), lo_30654), Value((H7_30662 / num(q2_30658))), Value(((2.0 * W9_30661) * H7_30662))}));
({ const Value t55612 = G.stats_3637; const Value t55614 = get(t55612, NM(93), SITE(34674)); const double t55615 = (num(t55614) + 1.0); set(t55612, NM(93), Value(t55615), SITE(34675)); t55615; });
(void)({ const Value t55616 = G.kept9_3635; ({ const Value t55617[] = {id_30659, S44_30660}; invoke(t55616, NM(76), SITE(34676), t55617, uint32_t(2)); }); });
(void)(G.sum_3636 = ({ Value t55618 = G.sum_3636; add(t55618, get(S44_30660, NM(111), SITE(34677))); }));
for (Walk t55619(G.kept9_3635); t55619.next();) { const Value t55620 = listOf(t55619.now()); Value k_30667 = element(t55620, 0.0); Value o_30668 = element(t55620, 1.0);
{
if (({ Value t55621 = G.sum_3636; less(t55621, Value(G.LIM_3621), 0); })) {
break;
}
if (equal(o_30668, S44_30660)) {
break;
}
(void)({ const Value t55622 = G.kept9_3635; ({ const Value t55623[] = {k_30667}; invoke(t55622, NM(115), SITE(34678), t55623, uint32_t(1)); }); });
(void)(G.sum_3636 = Value(({ Value t55624 = G.sum_3636; (num(t55624) - num(get(o_30668, NM(111), SITE(34679)))); })));
}
}
return S44_30660;
}
// x 116839
Value f3429(double i_30902, Value PX_30885, double i0_30890, double dx_30889, Value z_30879) { 
return ({ const Value t56096[] = {Value(((i0_30890 + i_30902) * dx_30889)), z_30879}; call(PX_30885, undefined, t56096, uint32_t(2)); });
}
// t 117814
Value f3538(Value q2_31547, Value K2_31529, Value fog_31532, Value z_31531) { 
return ({ const Value t57718 = K2_31529; ({ const Value t57719[] = {({ const Value t57720 = K2_31529; ({ const Value t57721[] = {({ const Value t57722 = K2_31529; ({ const Value t57723[] = {({ const Value t57724 = get(K2_31529, NM(207), SITE(35947)); ({ const Value t57725[] = {q2_31547}; invoke(t57724, NM(193), SITE(35948), t57725, uint32_t(1)); }); }), get(get(K2_31529, NM(207), SITE(35949)), NM(104), SITE(35950)), Value(0.1)}; invoke(t57722, NM(556), SITE(35951), t57723, uint32_t(3)); }); }), fog_31532, Value((num(z_31531) / 1100.0))}; invoke(t57720, NM(556), SITE(35952), t57721, uint32_t(3)); }); })}; invoke(t57718, NM(555), SITE(35953), t57719, uint32_t(1)); }); });
}
// function 120489
Value w3692(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32700 = c.fn->held_()[0];  Value v_32712 = c[0]; 
return ({ const Value t60329 = K2_32700; ({ const Value t60330[] = {({ const Value t60331 = K2_32700; ({ const Value t60332[] = {({ const Value t60333[] = {v_32712}; call(G.hx6_3845, undefined, t60333, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t60331, NM(556), SITE(37565), t60332, uint32_t(3)); }); })}; invoke(t60329, NM(555), SITE(37566), t60330, uint32_t(1)); }); });
}
// function 123456
Value w3876(const Call& c) { (void)c;   const Value c2_33993 = c.fn->held_()[0]; const Value PX_33998 = c.fn->held_()[1]; const Value zn_34018 = c.fn->held_()[2]; const double Zn_33990 = num(c.fn->held_()[3]); const double H7_33992 = num(c.fn->held_()[4]); const Value a0_34015 = c.fn->held_()[5]; const Value b0_34016 = c.fn->held_()[6]; const Value PY_33999 = c.fn->held_()[7]; const Value world_33997 = c.fn->held_()[8];  Value X_34060 = c[0]; Value i_34061 = c[1]; 
return ({ const Value t63328 = c2_33993; const Value t63329 = element(t63328, (truthy(i_34061) ? TX(257) : TX(258))); ({ const Value t63330[] = {({ const Value t63331[] = {X_34060, Value(f3866(X_34060, Zn_33990, H7_33992, a0_34015, b0_34016))}; call(PX_33998, undefined, t63331, uint32_t(2)); }), ({ double t63332 = f3866(X_34060, Zn_33990, H7_33992, a0_34015, b0_34016); f3867(X_34060, Value(t63332), Value((f3865(X_34060, H7_33992, a0_34015, b0_34016) - 0.1)), PY_33999, world_33997); })}; call(t63329, t63328, t63330, uint32_t(2)); }); });
}
// r4 123506
Value f3880(double n3_34114, double s2_34108) { Globals& G = *now_; 
return ({ const Value t63528[] = {Value(s2_34108), Value(n3_34114), Value(71.0)}; call(G.hash_268, undefined, t63528, uint32_t(3)); });
}
// skip 123783
Value w3907(const Call& c) { (void)c;     Value X_34312 = c[0]; Value q2_34313 = c[1]; 
return Value((std::fabs((num(X_34312) - num(get(q2_34313, NM(58), SITE(39538))))) < 40.0));
}
// ring7 125882
Value f4001(Value X_35082, Value Y_35083, double sx_35084, double sy_35085, double a3_35086, Value c2_35063, Value K2_35061, double R6_35078, Value col_35079, Value n3_35062) { Globals& G = *now_; 
(void)({ const Value t66168 = c2_35063; invoke(t66168, NM(35), SITE(40634), nullptr, uint32_t(0)); });
(void)({ const Value t66169 = c2_35063; ({ const Value t66170[] = {X_35082, Y_35083}; invoke(t66169, NM(187), SITE(40635), t66170, uint32_t(2)); }); });
(void)({ const Value t66171 = c2_35063; ({ const Value t66172[] = {Value(sx_35084), Value(sy_35085)}; invoke(t66171, NM(188), SITE(40636), t66172, uint32_t(2)); }); });
(void)({ const Value t66173[] = {K2_35061, Value(0.0), Value(0.0), Value(R6_35078), col_35079, Value((a3_35086 * num(n3_35062)))}; call(G.glow3_3175, undefined, t66173, uint32_t(6)); });
(void)({ const Value t66174 = c2_35063; invoke(t66174, NM(40), SITE(40637), nullptr, uint32_t(0)); });
return undefined;
}
// function 129819
Value w4175(const Call& c) { (void)c;     Value e_36190 = c[0]; 
return get(get(e_36190, NM(1195), SITE(41944)), NM(61), SITE(41945));
}
// tri2 129920
Value f4195(Value A3_36338, Value B14_36339, Value C8_36340, Value L5_36230, Value S44_36268, Value o_36236, double bx4_36264, double bz_36265, Value Q6_36239, double dx_36259, double dz_36260) { Globals& G = *now_; 
Value f3_36341 = (less(({ Value t68291 = ({ Value t68290 = get(A3_36338, NM(191), SITE(42141)); add(t68290, get(B14_36339, NM(191), SITE(42142))); }); add(t68291, get(C8_36340, NM(191), SITE(42143))); }), Value(1.0), 1) ? ({ const Value t68285[] = {Value(1.0), ({ Value t68286 = get(A3_36338, NM(124), SITE(42135)); Value t68287 = get(B14_36339, NM(124), SITE(42136)); f4194(t68286, t68287, get(C8_36340, NM(124), SITE(42137)), bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260); }), Value(0.4)}; call(G.mix3_265, undefined, t68285, uint32_t(3)); }) : ({ Value t68288 = get(A3_36338, NM(124), SITE(42138)); Value t68289 = get(B14_36339, NM(124), SITE(42139)); f4194(t68288, t68289, get(C8_36340, NM(124), SITE(42140)), bx4_36264, bz_36265, Q6_36239, dx_36259, dz_36260); }));
for (Walk t68292(listed({A3_36338, B14_36339, C8_36340})); t68292.next();) { Value g_36342 = t68292.now();
(void)({ const Value t68293 = L5_36230; ({ const Value t68294[] = {get(g_36342, NM(124), SITE(42144)), ({ const Value t68295[] = {get(g_36342, NM(186), SITE(42145)), f3_36341}; call(G.dim5_4191, undefined, t68295, uint32_t(2)); }), S44_36268, ({ const Value t68296 = o_36236; ({ const Value t68297[] = {made(SHAPE(515), {get(g_36342, NM(477), SITE(42146))})}; invoke(t68296, NM(7), SITE(42147), t68297, uint32_t(1)); }); }), (equal(S44_36268, Value(21.0)) ? get(g_36342, NM(819), SITE(42148)) : get(g_36342, NM(8), SITE(42149))), ({ const Value t68298[] = {get(g_36342, NM(1801), SITE(42150)), ({ const Value t68299[] = {Value(1.0), f3_36341, Value(0.5)}; call(G.mix3_265, undefined, t68299, uint32_t(3)); })}; call(G.dim5_4191, undefined, t68298, uint32_t(2)); }), get(g_36342, NM(103), SITE(42151))}; invoke(t68293, NM(716), SITE(42152), t68294, uint32_t(7)); }); });
}
return undefined;
}
// blocks3 130173
Value w4226(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36690 = c[0]; Value out10_36691 = c[1]; Value S03_36692 = c[2]; Value S110_36693 = c[3]; const Value t68817 = c[4]; needObject(t68817); Value tun_36694 = get(t68817, NM(1793), SITE(42471)); Value bri_36695 = get(t68817, NM(1810), SITE(42472)); Value town2_36696 = get(t68817, NM(487), SITE(42473)); Value stops2_36697 = get(t68817, NM(1811), SITE(42474)); Value rl2_36698 = c[5]; 
Value w_36699 = get(sc_36690, NM(4), SITE(42475)); Value sd_36700 = get(w_36699, NM(492), SITE(42476)); Value keep4_36701 = f4221(sc_36690, S03_36692, S110_36693);
for (Walk t68818(listed({Value((-1.0)), Value(1.0)})); t68818.next();) { Value side8_36702 = t68818.now();
{ Box* s2_36703 = box(Value(std::ceil(num(S03_36692))));
for (bool t68819 = false;; t68819 = true) { if (t68819) { s2_36703 = box(s2_36703->v); (s2_36703->v = Value((num(s2_36703->v) + 1.0)));
 } if (!less(s2_36703->v, S110_36693, 0)) break;
{
const Value t68822 = listOf(({ const Value t68820 = w_36699; ({ const Value t68821[] = {s2_36703->v}; invoke(t68820, NM(684), SITE(42477), t68821, uint32_t(1)); }); })); Value a2_36705 = element(t68822, 0.0); Value b_36706 = element(t68822, 1.0); Value t_36707 = element(t68822, 2.0); Value l_36708 = ({ Value t68824; t68824 = ({ const Value t68827 = ({ const Value t68826 = ({ Value t68825 = get(get(sc_36690, NM(104), SITE(42478)), NM(646), SITE(42479)); element(t68825, (less(f4227(Value(0.0), sd_36700, s2_36703, side8_36702), t_36707, 0) ? b_36706 : a2_36705)); }); if (t68826.none()) goto L68823; get(t68826, NM(450), SITE(42480)); }); if (t68827.none()) goto L68823; ({ const Value t68828[] = {Value(function(w4228, "", 1, {}, 2))}; invoke(t68827, NM(208), SITE(42481), t68828, uint32_t(1)); }); }); L68823: t68824; });
if ((!truthy(l_36708) || ({ Value t68831 = f4227(Value(1.0), sd_36700, s2_36703, side8_36702); less(t68831, Value(({ double t68830 = (num(element(l_36708, 3.0)) * 0.42); (t68830 * (0.65 + (1.3 * num(({ const Value t68829[] = {sd_36700, Value(758.0), Value(((num(s2_36703->v) / 9.0) + 6.6))}; call(G.noise_269, undefined, t68829, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_36709 = ({ const Value t68832[] = {element(l_36708, 1.0), element(l_36708, 2.0), Value(Jpow(num(f4227(Value(2.0), sd_36700, s2_36703, side8_36702)), 2.0))}; call(G.mix3_265, undefined, t68832, uint32_t(3)); }); double D11_36710 = ({ double t68833 = (1.6 + (2.0 * num(high4_36709))); (t68833 + (15.0 * Jpow(num(f4227(Value(3.0), sd_36700, s2_36703, side8_36702)), 1.3))); });
if (truthy(({ const Value t68853 = ({ const Value t68851 = ({ const Value t68845 = ({ const Value t68842 = ({ const Value t68838 = ({ const Value t68834 = tun_36694; ({ const Value t68835[] = {Value(function(w4229, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36703), 0)}, 2))}; invoke(t68834, NM(73), SITE(42482), t68835, uint32_t(1)); }); }); truthy(t68838) ? t68838 : ({ const Value t68836 = bri_36695; ({ const Value t68837[] = {Value(function(w4230, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36703), 0)}, 2))}; invoke(t68836, NM(73), SITE(42483), t68837, uint32_t(1)); }); }); }); truthy(t68842) ? t68842 : ({ const bool t68841 = less(side8_36702, Value(0.0), 1); !t68841 ? Value(t68841) : ({ const Value t68839 = stops2_36697; ({ const Value t68840[] = {Value(function(w4231, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36703), 0)}, 2))}; invoke(t68839, NM(73), SITE(42484), t68840, uint32_t(1)); }); }); }); }); truthy(t68845) ? t68845 : ({ const Value t68843 = town2_36696; ({ const Value t68844[] = {Value(function(w4232, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36703), 0)}, 2))}; invoke(t68843, NM(73), SITE(42485), t68844, uint32_t(1)); }); }); }); truthy(t68851) ? t68851 : Value(less(({ const Value t68850 = ({ Value t68847; t68847 = ({ const Value t68848 = get(sc_36690, NM(271), SITE(42486)); if (t68848.none()) goto L68846; ({ const Value t68849[] = {s2_36703->v, side8_36702}; invoke(t68848, NM(1500), SITE(42487), t68849, uint32_t(2)); }); }); L68846: t68847; }); truthy(t68850) ? t68850 : Value(0.0); }), Value(0.0), 1)); }); truthy(t68853) ? t68853 : ({ const Value t68852[] = {keep4_36701, s2_36703->v, Value(D11_36710), side8_36702}; call(G.held3_4242, undefined, t68852, uint32_t(4)); }); }))) {
continue;
}
Value p_36711 = ({ const Value t68854 = sc_36690; ({ const Value t68855[] = {s2_36703->v, out10_36691}; invoke(t68854, NM(178), SITE(42488), t68855, uint32_t(2)); }); }); Value o_36712 = add((less(side8_36702, Value(0.0), 0) ? get(p_36711, NM(1784), SITE(42489)) : get(p_36711, NM(1785), SITE(42490))), Value(D11_36710)); Value h4_36713 = ({ const Value t68856 = sc_36690; ({ const Value t68857[] = {p_36711, side8_36702, o_36712, s2_36703->v}; invoke(t68856, NM(1264), SITE(42491), t68857, uint32_t(4)); }); }); double hx7_36714 = (num(({ const Value t68858 = sc_36690; ({ const Value t68859[] = {({ const Value t68860 = sc_36690; ({ const Value t68861[] = {add(s2_36703->v, Value(2.0)), out10_36691}; invoke(t68860, NM(178), SITE(42492), t68861, uint32_t(2)); }); }), side8_36702, o_36712, add(s2_36703->v, Value(2.0))}; invoke(t68858, NM(1264), SITE(42493), t68859, uint32_t(4)); }); })) - num(h4_36713)); double hd_36715 = (num(({ const Value t68862 = sc_36690; ({ const Value t68863[] = {p_36711, side8_36702, add(o_36712, Value(2.0)), s2_36703->v}; invoke(t68862, NM(1264), SITE(42494), t68863, uint32_t(4)); }); })) - num(h4_36713)); double z_36716 = ((less(side8_36702, Value(0.0), 0) ? 36.0 : 49.0) + D11_36710);
if (truthy(({ const Value t68875 = ({ const bool t68872 = ((Jhypot(hx7_36714, hd_36715) > 1.6) || !equal(({ const Value t68864 = sc_36690; ({ const Value t68865[] = {s2_36703->v, ({ const Value t68866 = sc_36690; ({ const Value t68867[] = {p_36711, Value((num(side8_36702) * num(o_36712)))}; invoke(t68866, NM(1807), SITE(42495), t68867, uint32_t(2)); }); }), h4_36713}; invoke(t68864, NM(1592), SITE(42496), t68865, uint32_t(3)); }); }), null)); t68872 ? Value(t68872) : ({ const Value t68871 = ({ const bool t68868 = less(side8_36702, Value(0.0), 0); !t68868 ? Value(t68868) : lengthOf(rl2_36698, SITE(42497)); }); !truthy(t68871) ? t68871 : Value(less(({ const Value t68869 = get(sc_36690, NM(342), SITE(42498)); ({ const Value t68870[] = {rl2_36698, s2_36703->v, add(Value(30.0), o_36712)}; invoke(t68869, NM(530), SITE(42499), t68870, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68875) ? t68875 : get(({ const Value t68873 = sc_36690; ({ const Value t68874[] = {s2_36703->v, Value(z_36716), h4_36713, side8_36702}; invoke(t68873, NM(1787), SITE(42500), t68874, uint32_t(4)); }); }), NM(586), SITE(42501)); }))) {
continue;
}
{ Box* m3_36723 = box(Value(0.0)); double M7_36724 = (1.0 + double(i32((num(f4227(Value(4.0), sd_36700, s2_36703, side8_36702)) * 2.4)) | i32(0.0)));
for (bool t68876 = false;; t68876 = true) { if (t68876) { m3_36723 = box(m3_36723->v); (m3_36723->v = Value((num(m3_36723->v) + 1.0)));
 } if (!less(m3_36723->v, Value(M7_36724), 0)) break;
(void)({ Value t68877 = s2_36703->v; double t68878 = (num(high4_36709) * (truthy(m3_36723->v) ? 0.45 : 1.0)); Value t68879 = Value(function(w4233, "", 1, {Value(reinterpret_cast<uint64_t>(m3_36723), 0), sd_36700, Value(reinterpret_cast<uint64_t>(s2_36703), 0), side8_36702}, 2)); f4198(sc_36690, out10_36691, p_36711, side8_36702, o_36712, num(t68877), z_36716, h4_36713, Value((hx7_36714 / 2.0)), Value((hd_36715 / 2.0)), t68878, null, t68879, num(m3_36723->v)); });
} }
}
} }
}
return undefined;
}
// function 130231
Value w4244(const Call& c) { (void)c;   const double X_36803 = num(c.fn->held_()[0]);  Value q2_36819 = c[0]; 
return Value(((X_36803 > (num(get(q2_36819, NM(103), SITE(42633))) - 14.0)) && less(Value(X_36803), add(get(q2_36819, NM(101), SITE(42634)), Value(14.0)), 0)));
}
// climbers 130384
Value f4266(Value sc_36981, Value out10_36982, Value P15_36983, Value S03_36984, double S110_36985, Value side8_36986, Value all6_36987, Value look7_36988, Value keep4_36989, Value free4_36990) { Globals& G = *now_; 
Value K2_36991 = get(P15_36983, NM(1195), SITE(42801)); Value F6_36992 = ({ Value t69318 = get(P15_36983, NM(83), SITE(42802)); f2061(t69318, get(sc_36981, NM(614), SITE(42803))); }); Value sd_36993 = get(get(sc_36981, NM(4), SITE(42804)), NM(492), SITE(42805)); bool vines3_36994 = equal(get(P15_36983, NM(83), SITE(42806)), TX(1945));
if (less(get(F6_36992, NM(280), SITE(42807)), Value((vines3_36994 ? 0.5 : 0.05)), 0)) {
return undefined;
}
double last4_36995 = (vines3_36994 ? G.T_VINES_4249 : G.BINES_4248); double far8_36996 = (vines3_36994 ? 3.1 : 1.25);
{ Box* i_36997 = box(Value(std::ceil(({ double t69320 = (num(S03_36984) - num(get(P15_36983, NM(117), SITE(42808)))); (t69320 / num(get(K2_36991, NM(1494), SITE(42809)))); }))));
for (bool t69319 = false;; t69319 = true) { if (t69319) { i_36997 = box(i_36997->v); (i_36997->v = Value((num(i_36997->v) + 1.0)));
 } if (!less(({ Value t69322 = get(P15_36983, NM(117), SITE(42810)); add(t69322, Value(({ Value t69321 = i_36997->v; (num(t69321) * num(get(K2_36991, NM(1494), SITE(42811)))); }))); }), Value(S110_36985), 0)) break;
{
Value X_36998 = ({ Value t69324 = get(P15_36983, NM(117), SITE(42812)); add(t69324, Value(({ Value t69323 = i_36997->v; (num(t69323) * num(get(K2_36991, NM(1494), SITE(42813)))); }))); }); Value r4_36999 = Value(function(w4267, "r4", 1, {sd_36993, P15_36983, Value(reinterpret_cast<uint64_t>(i_36997), 0)}, 2)); double H7_37000 = ({ double t69326 = ({ Value t69325 = get(K2_36991, NM(227), SITE(42814)); (num(t69325) * num(get(F6_36992, NM(145), SITE(42815)))); }); (t69326 * (0.94 + (0.12 * num(f4267(Value(0.0), sd_36993, P15_36983, i_36997))))); });
if ((!truthy(({ const Value t69327[] = {X_36998, Value(5.0)}; call(free4_36990, undefined, t69327, uint32_t(2)); })) || less(({ const Value t69328 = get(out10_36982, NM(1806), SITE(42816)); truthy(t69328) ? t69328 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
double d0_37001 = ({ Value t69331 = element(({ Value t69329 = G.STEPS5_4251; element(t69329, get(P15_36983, NM(83), SITE(42817))); }), 0.0); Jmax(num(t69331), num(({ Value t69330 = get(K2_36991, NM(123), SITE(42818)); add(t69330, Value((1.4 * num(f4267(Value(2.0), sd_36993, P15_36983, i_36997))))); }))); });
if (truthy(({ const Value t69332[] = {keep4_36989, X_36998, Value(d0_37001), side8_36986}; call(G.held3_4242, undefined, t69332, uint32_t(4)); }))) {
continue;
}
Value a2_37002 = ({ const Value t69333[] = {sc_36981, out10_36982, X_36998, Value(d0_37001), side8_36986}; call(G.spot4_4252, undefined, t69333, uint32_t(5)); }); Value b_37003 = ({ const Value t69334[] = {sc_36981, out10_36982, X_36998, Value(last4_36995), side8_36986}; call(G.spot4_4252, undefined, t69334, uint32_t(5)); }); Value z__37004 = (vines3_36994 ? null : ({ const Value t69335[] = {sc_36981, out10_36982, X_36998, get(K2_36991, NM(428), SITE(42819)), side8_36986}; call(G.spot4_4252, undefined, t69335, uint32_t(5)); }));
if (!truthy(({ const Value t69336[] = {sc_36981, a2_37002, b_37003, X_36998, side8_36986}; call(G.good_4253, undefined, t69336, uint32_t(5)); }))) {
continue;
}
Value A3_37005 = ({ const Value t69337 = a2_37002; ({ const Value t69338[] = {Value(0.0), Value(0.0)}; invoke(t69337, NM(81), SITE(42820), t69338, uint32_t(2)); }); }); Value B14_37006 = ({ const Value t69339 = b_37003; ({ const Value t69340[] = {Value(0.0), Value(0.0)}; invoke(t69339, NM(81), SITE(42821), t69340, uint32_t(2)); }); }); double L5_37007 = (last4_36995 - d0_37001); Value along4_37008 = listed({Value((({ Value t69341 = element(B14_37006, 0.0); (num(t69341) - num(element(A3_37005, 0.0))); }) / L5_37007)), Value((({ Value t69342 = element(B14_37006, 1.0); (num(t69342) - num(element(A3_37005, 1.0))); }) / L5_37007)), Value((({ Value t69343 = element(B14_37006, 2.0); (num(t69343) - num(element(A3_37005, 2.0))); }) / L5_37007))}); Value E2_37009 = ({ const Value t69344 = a2_37002; ({ const Value t69345[] = {Value(1.0), Value(0.0)}; invoke(t69344, NM(81), SITE(42822), t69345, uint32_t(2)); }); }); Value road7_37010 = listed({Value(({ Value t69346 = element(E2_37009, 0.0); (num(t69346) - num(element(A3_37005, 0.0))); })), Value(({ Value t69347 = element(E2_37009, 2.0); (num(t69347) - num(element(A3_37005, 2.0))); }))}); double n3_37011 = Jround((L5_37007 / far8_36996));

if (vines3_36994) {
{
{ double e_37019 = 0.0;
for (; (e_37019 < n3_37011); (e_37019 = (e_37019 + 1.0))) {
for (Walk t69349(listed({Value((-0.27)), Value(0.27)})); t69349.next();) { Value o_37020 = t69349.now();
(void)({ Value t69353 = get(sc_36981, NM(268), SITE(42823)); Value t69354 = ({ Value t69350 = add(Value((((e_37019 + 0.5) * L5_37007) / n3_37011)), o_37020); f4268(t69350, o_37020, listed({element(along4_37008, 0.0), element(along4_37008, 2.0)}), A3_37005, along4_37008, road7_37010, X_36998); }); Value t69355 = element(along4_37008, 1.0); double t69356 = ({ double t69351 = (200.0 + (4.0 * e_37019)); (t69351 + (less(o_37020, Value(0.0), 1) ? 2.0 : 0.0)); }); f4265(out10_36982, all6_36987, t69353, t69354, t69355, TX(2570), (H7_37000 * 1.16), r4_36999, t69356, num(({ Value t69352 = i_36997->v; add(t69352, Value(e_37019)); })), look7_36988, MISSING); });
}
} }
(void)({ Value t69357 = get(sc_36981, NM(268), SITE(42824)); Value t69358 = f4268(Value((-0.25)), Value(0.0), road7_37010, A3_37005, along4_37008, road7_37010, X_36998); f4265(out10_36982, all6_36987, t69357, t69358, Value(0.0), TX(2570), (H7_37000 * 1.12), r4_36999, 240.0, num(i_36997->v), look7_36988, 0.34); });
}
} else {
{ double e_37021 = 0.0;
for (; (e_37021 < n3_37011); (e_37021 = (e_37021 + 1.0))) {
(void)({ Value t69365 = get(sc_36981, NM(268), SITE(42825)); Value t69366 = ({ double t69363 = ((({ double t69360 = (e_37021 + 0.5); (t69360 + (0.3 * (num(f4267(Value((300.0 + e_37021)), sd_36993, P15_36983, i_36997)) - 0.5))); }) * L5_37007) / n3_37011); double t69364 = (0.3 * (truthy(double(i32(e_37021) & i32(1.0))) ? 1.0 : (-1.0))); f4268(Value(t69363), Value(t69364), listed({Value((num(({ double t69361 = ((num(element(along4_37008, 0.0)) * num(side8_36986)) * (-0.6)); add(Value(t69361), element(road7_37010, 0.0)); })) / 1.17)), Value((num(({ double t69362 = ((num(element(along4_37008, 2.0)) * num(side8_36986)) * (-0.6)); add(Value(t69362), element(road7_37010, 1.0)); })) / 1.17))}), A3_37005, along4_37008, road7_37010, X_36998); }); double t69367 = (H7_37000 * (0.93 + (0.14 * num(f4267(Value((320.0 + e_37021)), sd_36993, P15_36983, i_36997))))); double t69368 = (340.0 + (2.0 * e_37021)); f4265(out10_36982, all6_36987, t69365, t69366, Value(0.0), TX(2571), t69367, r4_36999, t69368, e_37021, look7_36988, MISSING); });
} }
}
if (truthy(({ const Value t69370 = z__37004; !truthy(t69370) ? t69370 : ({ const Value t69369[] = {sc_36981, b_37003, z__37004, X_36998, side8_36986}; call(G.good_4253, undefined, t69369, uint32_t(5)); }); }))) {
{
Value Z7_37022 = ({ const Value t69371 = z__37004; ({ const Value t69372[] = {Value(0.0), Value(0.0)}; invoke(t69371, NM(81), SITE(42826), t69372, uint32_t(2)); }); }); double l_37023 = (num(get(K2_36991, NM(428), SITE(42827))) - last4_36995); Value to2_37024 = listed({Value((({ Value t69373 = element(Z7_37022, 0.0); (num(t69373) - num(element(B14_37006, 0.0))); }) / l_37023)), Value((({ Value t69374 = element(Z7_37022, 1.0); (num(t69374) - num(element(B14_37006, 1.0))); }) / l_37023)), Value((({ Value t69375 = element(Z7_37022, 2.0); (num(t69375) - num(element(B14_37006, 2.0))); }) / l_37023))});
{ Box* e_37025 = box(Value(0.0));
for (bool t69376 = false;; t69376 = true) { if (t69376) { e_37025 = box(e_37025->v); (e_37025->v = Value((num(e_37025->v) + 1.0)));
 } if (!less(e_37025->v, Value(7.0), 0)) break;
{
Value q2_37026 = Value(function(w4270, "q2", 1, {Value(reinterpret_cast<uint64_t>(e_37025), 0), Value(l_37023), B14_37006, to2_37024}, 2));
(void)({ const Value t69377 = X_36998; set(q2_37026, NM(477), t69377, SITE(42828)); t69377; });
(void)({ Value t69379 = get(sc_36981, NM(268), SITE(42829)); Value t69380 = element(to2_37024, 1.0); double t69381 = (H7_37000 * (0.97 + (0.06 * num(f4267(add(Value(400.0), e_37025->v), sd_36993, P15_36983, i_36997))))); double t69382 = (410.0 + (2.0 * num(e_37025->v))); f4265(out10_36982, all6_36987, t69379, q2_37026, t69380, TX(2572), t69381, r4_36999, t69382, num(({ Value t69378 = i_36997->v; add(t69378, e_37025->v); })), look7_36988, MISSING); });
}
} }
}
}
}
} }
return undefined;
}
// function 130467
Value w4285(const Call& c) { (void)c;   const Value X_37120 = c.fn->held_()[0]; const Value r4_37121 = c.fn->held_()[1];  Value q2_37124 = c[0]; 
return Value((less(X_37120, Value((num(get(q2_37124, NM(103), SITE(42958))) - num(r4_37121))), 1) && less(X_37120, add(get(q2_37124, NM(101), SITE(42959)), r4_37121), 0)));
}
// function 130476
Value w4291(const Call& c) { (void)c;   const Value X_37131 = c.fn->held_()[0];  Value q2_37141 = c[0]; 
return Value((less(X_37131, Value((num(get(q2_37141, NM(103), SITE(42968))) - 6.0)), 1) && less(X_37131, add(get(q2_37141, NM(101), SITE(42969)), Value(6.0)), 0)));
}
// function 131376
Value w4358(const Call& c) { (void)c;   const Value ro_37635 = c.fn->held_()[0];  Value p2_37661 = c[0]; 
return add(f4352(p2_37661), Value(0.4));
}
// marks3 131827
Value f4364(Value w_37701, Value a2_37702, Value b_37703) { Globals& G = *now_; 
Value l_37704 = Value(array());
for (Walk t70472((truthy(({ const Value t70475 = get(w_37701, NM(482), SITE(43541)); truthy(t70475) ? t70475 : get(get(w_37701, NM(104), SITE(43542)), NM(1064), SITE(43543)); })) ? G.NONE6_4338 : ({ const Value t70473 = w_37701; ({ const Value t70474[] = {Value((num(a2_37702) - 90.0)), add(b_37703, Value(90.0)), TX(61)}; invoke(t70473, NM(100), SITE(43540), t70474, uint32_t(3)); }); }))); t70472.next();) { Value t_37705 = t70472.now();
for (Walk t70476(listed({listed({get(t_37705, NM(103), SITE(43544)), Value(1.0)}), listed({get(t_37705, NM(101), SITE(43545)), Value((-1.0))})})); t70476.next();) { const Value t70477 = listOf(t70476.now()); Value m3_37706 = element(t70477, 0.0); Value dir_37707 = element(t70477, 1.0);
for (Walk t70478(listed({Value((-26.0)), Value((-G.RUN3_4334)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t70478.next();) { Value e_37708 = t70478.now();
(void)({ const Value t70479 = l_37704; ({ const Value t70480[] = {add(m3_37706, Value((num(dir_37707) * num(e_37708))))}; invoke(t70479, NM(2), SITE(43546), t70480, uint32_t(1)); }); });
}
}
}
return l_37704;
}
// function 131879
Value w4374(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_37732 = c.fn->held_()[0]; const Value at19_37738 = c.fn->held_()[1]; const Value wall6_37737 = c.fn->held_()[2]; const double l_37743 = num(c.fn->held_()[3]); const Value r4_37744 = c.fn->held_()[4]; const double am_37749 = num(c.fn->held_()[5]); const double side__37751 = num(c.fn->held_()[6]); const double SPRING_37750 = num(c.fn->held_()[7]); const double sd_37736 = num(c.fn->held_()[8]); const Value L5_37726 = c.fn->held_()[9];  const Value t70672 = listOf(c[0]); Value y02_37779 = element(t70672, 0.0); Value y12_37780 = element(t70672, 1.0); Value i_37781 = c[1]; 

if (less(y02_37779, Value((5.7 + (num(get(B14_37732, NM(1829), SITE(43636))) * 0.5))), 3)) {
{
(void)f4375(l_37743, r4_37744, 0.0, B14_37732, i_37781, at19_37738, y02_37779, y12_37780, wall6_37737, sd_37736, L5_37726);
return undefined;
}
}
(void)f4375(l_37743, Value((am_37749 - side__37751)), 0.0, B14_37732, i_37781, at19_37738, y02_37779, y12_37780, wall6_37737, sd_37736, L5_37726);
(void)f4375((am_37749 + side__37751), r4_37744, 40.0, B14_37732, i_37781, at19_37738, y02_37779, y12_37780, wall6_37737, sd_37736, L5_37726);
if (less(y12_37780, Value(SPRING_37750), 2)) {
return undefined;
}
double m4_37783 = Jmax(12.0, (Jround((((2.0 * side__37751) / num(get(B14_37732, NM(1104), SITE(43637)))) / 2.0)) * 2.0));
{ double k_37794 = 0.0;
for (; (k_37794 < m4_37783); (k_37794 = (k_37794 + 1.0))) {
{
Value a2_37795 = f4376(k_37794, m4_37783, am_37749, side__37751, SPRING_37750, B14_37732); Value b_37796 = f4376((k_37794 + 1.0), m4_37783, am_37749, side__37751, SPRING_37750, B14_37732); Value ya_37797 = ({ const Value t70674[] = {element(a2_37795, 1.0), y02_37779, y12_37780}; call(G.clamp4_264, undefined, t70674, uint32_t(3)); }); Value yb_37798 = ({ const Value t70675[] = {element(b_37796, 1.0), y02_37779, y12_37780}; call(G.clamp4_264, undefined, t70675, uint32_t(3)); });
if ((Jmin(num(ya_37797), num(yb_37798)) >= (num(y12_37780) - 0.001))) {
continue;
}
(void)({ Value t70682 = ({ const Value t70676[] = {element(a2_37795, 0.0), ya_37797}; call(at19_37738, undefined, t70676, uint32_t(2)); }); Value t70683 = ({ const Value t70677[] = {element(b_37796, 0.0), yb_37798}; call(at19_37738, undefined, t70677, uint32_t(2)); }); Value t70684 = ({ const Value t70678[] = {element(b_37796, 0.0), y12_37780}; call(at19_37738, undefined, t70678, uint32_t(2)); }); Value t70685 = ({ const Value t70679[] = {element(a2_37795, 0.0), y12_37780}; call(at19_37738, undefined, t70679, uint32_t(2)); }); f4372(t70682, t70683, t70684, t70685, ({ double t70681 = (60.0 + double(i32(({ double t70680 = k_37794; (t70680 + double(i32(num(i_37781)) & i32(1.0))); })) >> (u32(((m4_37783 > 12.0) ? 0.0 : 1.0)) & 31))); f4371(wall6_37737, i_37781, t70681, (num(add(y02_37779, y12_37780)) / 2.0), B14_37732, sd_37736); }), L5_37726); });
}
} }
return undefined;
}
// css12 132345
Value f4423(Value v_38274, Value tone3_38235) { 
const Value t71437 = listOf(({ const Value t71436[] = {v_38274}; call(tone3_38235, undefined, t71436, uint32_t(1)); })); Value r4_38275 = element(t71437, 0.0); Value g_38276 = element(t71437, 1.0); Value b_38277 = element(t71437, 2.0);
return glue({TX(470), Value(double(i32(num(r4_38275)) | i32(0.0))), TX(1), Value(double(i32(num(g_38276)) | i32(0.0))), TX(1), Value(double(i32(num(b_38277)) | i32(0.0))), TX(22)});
}
// function 134534
Value w4449(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38449 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_38447 = num(c.fn->held_()[1]);  Value k_38450 = restArgs(c, 0); 
return ({ Arr* t71735 = array(3); t71735->push(i_38449->v); t71735->push(Value((640.0 + e_38447))); spread(t71735, k_38450); const Value t71735r = call(G.hash_268, undefined, t71735->a, uint32_t(t71735->n)); keep(t71735); t71735r; });
}
// free4 134778
bool f4489(Value s3_38704, Value w_38699) { 
{ double a2_38705 = (-500.0);
for (; (a2_38705 <= 2100.0); (void)(a2_38705 = (a2_38705 + 260.0))) {
{
Value q2_38706 = ({ const Value t72032 = w_38699; ({ const Value t72033[] = {add(s3_38704, Value(a2_38705)), Value(12.0)}; invoke(t72032, NM(81), SITE(44177), t72033, uint32_t(2)); }); });
if (truthy(({ const Value t72034 = get(q2_38706, NM(720), SITE(44178)); truthy(t72034) ? t72034 : get(q2_38706, NM(751), SITE(44179)); }))) {
return false;
}
}
} }
return true;
}
// function 137634
Value w4629(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_39670 = c.fn->held_()[0]; const Value ys_39687 = c.fn->held_()[1];  Value y_39701 = c[0]; Value i_39702 = c[1]; 
return listed({y_39701, ({ const Value t74026 = ({ const Value t74025[] = {get(r5_39670, NM(124), SITE(45779)), (equal(i_39702, Value(0.0)) ? add(get(r5_39670, NM(368), SITE(45780)), Value(0.02)) : (equal(i_39702, Value((num(lengthOf(ys_39687, SITE(45782))) - 1.0))) ? Value((num(get(r5_39670, NM(369), SITE(45781))) - 0.02)) : y_39701))}; call(G.span5_4498, undefined, t74025, uint32_t(2)); }); truthy(t74026) ? t74026 : listed({get(r5_39670, NM(321), SITE(45783)), get(r5_39670, NM(322), SITE(45784))}); })});
}
// function 137817
Value w4675(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39940 = c.fn->held_()[0]; const double b_39953 = num(c.fn->held_()[1]); const double h4_39954 = num(c.fn->held_()[2]);  Value q2_39955 = c[0]; 
return Value(((((less(({ const Value t74253[] = {Value((num(get(q2_39955, NM(7), SITE(45918))) - num(x_39940)))}; call(G.abs10_4496, undefined, t74253, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_39953), get(q2_39955, NM(129), SITE(45919)), 1)) && less(Value(b_39953), ({ Value t74254 = get(q2_39955, NM(129), SITE(45920)); add(t74254, get(q2_39955, NM(4), SITE(45921))); }), 0)) && less(Value(h4_39954), get(q2_39955, NM(8), SITE(45922)), 1)) && less(Value(h4_39954), ({ Value t74255 = get(q2_39955, NM(8), SITE(45923)); add(t74255, get(q2_39955, NM(140), SITE(45924))); }), 0)));
}
// chute 140033
Value f4885(Value A3_41280, Value st6_41281, Value lit8_41282) { if (missing(lit8_41282)) lit8_41282 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_41283 = ({ Value t76698; t76698 = ({ const Value t76699 = get(st6_41281, NM(482), SITE(47680)); if (t76699.none()) goto L76697; get(t76699, NM(1929), SITE(47681)); }); L76697: t76698; }); Value me_41284 = get(get(A3_41280, NM(1186), SITE(47682)), NM(1062), SITE(47683));
if (((!truthy(q2_41283) || !less(get(q2_41283, NM(280), SITE(47684)), Value(0.05), 1)) || !truthy(me_41284))) {
return undefined;
}
Value gl_41285 = get(A3_41280, NM(522), SITE(47685)); Value T6_41286 = ({ const Value t76701 = A3_41280; Value t76700 = get(t76701, NM(1775), SITE(47686)); if (!truthy(t76700)) { t76700 = ({ const Value t76702 = Value(function(w4886, "", 0, {gl_41285}, 2)); call(t76702, undefined, nullptr, uint32_t(0)); }); set(t76701, NM(1775), t76700, SITE(47687)); } t76700; }); Value f3_41287 = get(q2_41283, NM(280), SITE(47688)); double r4_41288 = Jmax(0.2, (num(get(q2_41283, NM(61), SITE(47689))) * num(f3_41287))); double s2_41289 = ({ double t76705 = ({ Value t76704 = ({ Value t76703 = get(get(get(A3_41280, NM(4), SITE(47690)), NM(482), SITE(47691)), NM(103), SITE(47692)); add(t76703, get(get(st6_41281, NM(482), SITE(47693)), NM(1911), SITE(47694))); }); (num(t76704) - num(get(st6_41281, NM(85), SITE(47695)))); }); (t76705 - num(get(q2_41283, NM(550), SITE(47696)))); }); Value c2_41290 = ({ const Value t76706 = get(A3_41280, NM(1556), SITE(47697)); ({ const Value t76707[] = {Value(s2_41289), ({ Value t76708 = get(get(A3_41280, NM(1186), SITE(47698)), NM(271), SITE(47699)); add(t76708, Value((std::sin(num(get(q2_41283, NM(60), SITE(47700)))) * 2.0))); }), Value(Jmax((r4_41288 * 0.97), num(({ Value t76709 = add(get(q2_41283, NM(140), SITE(47701)), Value(0.25)); add(t76709, Value((0.35 * num(f3_41287)))); }))))}; invoke(t76706, NM(1044), SITE(47702), t76707, uint32_t(3)); }); }); Value e_41291 = get(A3_41280, NM(287), SITE(47703)); Value X_41292 = get(A3_41280, NM(1591), SITE(47704)); Value b_41293 = Value(array());
Value k_41296 = listed({({ const Value t76710 = get(A3_41280, NM(1556), SITE(47705)); ({ const Value t76711[] = {add(Value(s2_41289), get(q2_41283, NM(550), SITE(47706))), get(get(A3_41280, NM(1186), SITE(47707)), NM(271), SITE(47708)), get(q2_41283, NM(140), SITE(47709))}; invoke(t76710, NM(1044), SITE(47710), t76711, uint32_t(3)); }); })});
{ double i_41312 = 0.0;
for (; (i_41312 < 6.0); (i_41312 = (i_41312 + 1.0))) {
{
double t_41313 = (((i_41312 / 6.0) * M_PI) * 2.0);
(void)f4889(f4888(Value((std::cos(t_41313) * 0.92)), Value((std::sin(t_41313) * 0.92)), c2_41290, X_41292, r4_41288), X_41292, k_41296, b_41293, e_41291);
}
} }
for (Walk t76713(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76713.next();) { const Value t76714 = listOf(t76713.now()); Value x_41314 = element(t76714, 0.0); Value y_41315 = element(t76714, 1.0);
(void)({ Value t76715 = f4888(x_41314, y_41315, c2_41290, X_41292, r4_41288); double t76716 = (0.5 + (num(x_41314) * 0.463)); f4887(t76715, t76716, (0.5 - (num(y_41315) * 0.463)), b_41293, e_41291); });
}
(void)({ const Value t76717 = gl_41285; ({ const Value t76718[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76719 = lit8_41282; ({ const Value t76720[] = {Value(function(w4891, "", 1, {}, 2))}; invoke(t76719, NM(16), SITE(47711), t76720, uint32_t(1)); }); })})}; invoke(t76717, NM(839), SITE(47712), t76718, uint32_t(2)); }); });
(void)({ const Value t76721 = gl_41285; ({ const Value t76722[] = {T6_41286}; invoke(t76721, NM(1128), SITE(47713), t76722, uint32_t(1)); }); });
(void)({ const Value t76723 = get(gl_41285, NM(127), SITE(47714)); ({ const Value t76724[] = {element(get(get(get(get(gl_41285, NM(124), SITE(47715)), NM(1820), SITE(47716)), NM(125), SITE(47717)), NM(81), SITE(47718)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76723, NM(1828), SITE(47719), t76724, uint32_t(4)); }); });
(void)({ const Value t76725 = gl_41285; ({ const Value t76726[] = {TX(2617), ({ const Value t76727[] = {b_41293}; construct(global(NM(205), SITE(47720)), t76727, uint32_t(1)); }), lengthOf(b_41293, SITE(47721))}; invoke(t76725, NM(1015), SITE(47722), t76726, uint32_t(3)); }); });
return undefined;
}
Value w4885(const Call& c) { (void)c;  return Value(f4885(c[0], c[1], c[2])); }
// G22 140589
Value f4971(double i2_41860, double y_41861, Value side8_41794, double s0_41788, Value l_41800, Value P15_41783) { 
return listed({Value(f4965(i2_41860, s0_41788, l_41800, P15_41783)), Value((num(side8_41794) * y_41861))});
}
// function 143847
Value w5024(const Call& c) { Globals& G = *now_; (void)c;   const Value l_42146 = c.fn->held_()[0]; const Value have3_42148 = c.fn->held_()[1]; const double r4_42147 = num(c.fn->held_()[2]);  Value e_42152 = c[0]; 
Box* h4_42153 = box(Value(0.0));
return ({ const Value t77921[] = {({ const Value t77922 = l_42146; ({ const Value t77923[] = {Value(function(w5025, "", 2, {Value(reinterpret_cast<uint64_t>(h4_42153), 0), have3_42148, l_42146, e_42152}, 2))}; invoke(t77922, NM(16), SITE(48399), t77923, uint32_t(1)); }); }), Value(r4_42147)}; call(G.blur2_4747, undefined, t77921, uint32_t(2)); });
}
// at 144079
Value w5065(const Call& c) { Globals& G = *now_; (void)c;   const double k_42357 = num(c.fn->held_()[0]); const double W9_42358 = num(c.fn->held_()[1]); const Value top3_42362 = c.fn->held_()[2]; const Value low9_42363 = c.fn->held_()[3];  Value x_42379 = c[0]; 
Value i_42380 = ({ const Value t78127[] = {Value(Jround(((num(x_42379) * k_42357) + 4.0))), Value(4.0), Value((W9_42358 - 5.0))}; call(G.clamp4_264, undefined, t78127, uint32_t(3)); });
Value t_42381 = element(top3_42362, i_42380);
for (Walk t78128(listed({Value((num(i_42380) - 1.0)), add(i_42380, Value(1.0))})); t78128.next();) { Value e_42382 = t78128.now();
(void)(t_42381 = Value(({ Value t78130 = t_42381; Jmax(num(t78130), num(({ const Value t78129 = element(top3_42362, e_42382); !t78129.none() ? t78129 : Value(0.0); }))); })));
}
return listed({t_42381, element(low9_42363, i_42380)});
}
// fine 144084
Value w5066(const Call& c) { Globals& G = *now_; (void)c;   const double k_42357 = num(c.fn->held_()[0]); const double W9_42358 = num(c.fn->held_()[1]); const double H7_42359 = num(c.fn->held_()[2]); const Value top3_42362 = c.fn->held_()[3]; const Value d_42360 = c.fn->held_()[4];  Value x_42383 = c[0]; 
Value v_42384 = ({ const Value t78131[] = {Value(((num(x_42383) * k_42357) + 4.0)), Value(4.0), Value((W9_42358 - 6.0))}; call(G.clamp4_264, undefined, t78131, uint32_t(3)); }); double i_42385 = std::floor(num(v_42384));
return ({ const Value t78132[] = {f5067(i_42385, H7_42359, top3_42362, k_42357, d_42360, W9_42358), f5067((i_42385 + 1.0), H7_42359, top3_42362, k_42357, d_42360, W9_42358), Value((num(v_42384) - i_42385))}; call(G.mix3_265, undefined, t78132, uint32_t(3)); });
}
// inside 144090
Value w5069(const Call& c) { Globals& G = *now_; (void)c;   const double H7_42359 = num(c.fn->held_()[0]); const double k_42357 = num(c.fn->held_()[1]); const double W9_42358 = num(c.fn->held_()[2]); const Value d_42360 = c.fn->held_()[3];  Value y_42391 = c[0]; Value x_42392 = c[1]; Value dir_42393 = c[2]; 
double r4_42394 = Jround(((H7_42359 - 2.0) - (num(y_42391) * k_42357)));
if (((r4_42394 < 0.0) || (r4_42394 >= H7_42359))) {
return x_42392;
}
{ double q2_42395 = 0.0;
for (; (q2_42395 < 18.0); (void)(q2_42395 = (q2_42395 + (1.0 / k_42357)))) {
{
Value i_42396 = ({ const Value t78136[] = {Value(Jround(((num(add(x_42392, Value((num(dir_42393) * q2_42395)))) * k_42357) + 4.0))), Value(0.0), Value((W9_42358 - 1.0))}; call(G.clamp4_264, undefined, t78136, uint32_t(3)); });
if (less(element(d_42360, add(Value((r4_42394 * W9_42358)), i_42396)), Value(150.0), 1)) {
return add(x_42392, Value((num(dir_42393) * q2_42395)));
}
}
} }
return x_42392;
}
// metal 144856
Value f5215(double t_43268, Value T6_43254, double S44_42424, double N8_43255, double TT_42426) { 
return listed({Value(((equal(get(T6_43254, NM(152), SITE(49416)), Value(6.0)) ? 71.0 : 58.0) / S44_42424)), Value((((S44_42424 - 6.0) - (std::sin((((t_43268 / N8_43255) * 2.0) * M_PI)) * 5.0)) / TT_42426))});
}
// function 144902
Value w5226(const Call& c) { (void)c;   const Value h5_43357 = c.fn->held_()[0];  Value q2_43359 = c[0]; 
return Value(equal(element(q2_43359, 0.0), h5_43357));
}
// function 161724
Value w5454(const Call& c) { (void)c;   Box* n3_44959 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_44962 = c[0]; 
return Value((((((num(n3_44959->v) - num(g2_44962)) == 0.0) || ((num(n3_44959->v) - num(g2_44962)) == 3.0)) || ((num(n3_44959->v) - num(g2_44962)) == 4.0)) || ((num(n3_44959->v) - num(g2_44962)) > 5.0)));
}
// function 170832
Value w5557(const Call& c) { (void)c;   const Value c2_45571 = c.fn->held_()[0];  Value g_45572 = c[0]; 
return Value(({ Value t83859 = get(g_45572, NM(1137), SITE(52575)); !equal(t83859, get(c2_45571, NM(80), SITE(52576))); }));
}
// function 172330
Value w5741(const Call& c) { (void)c;   const Value speedOf_46012 = c.fn->held_()[0]; const Value D11_45989 = c.fn->held_()[1];  Value x_46156 = c[0]; Value y_46157 = c[1]; 
return Value(({ Value t85304 = f5704(y_46157, D11_45989); (num(t85304) - num(f5704(x_46156, D11_45989))); }));
}
// function 172465
Value w5754(const Call& c) { (void)c;     Value d_46179 = c[0]; 
return get(d_46179, NM(2022), SITE(54126));
}
// pjob 172984
Value w5799(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46338 = c.fn->held_()[0];   
return (equal(get(get(q2_46338, NM(632), SITE(54494)), NM(152), SITE(54495)), TX(2743)) ? glue({get(get(q2_46338, NM(632), SITE(54481)), NM(425), SITE(54482)), TX(3410), ({ const Value t85889[] = {get(get(q2_46338, NM(632), SITE(54483)), NM(495), SITE(54484))}; call(G.a_5734, undefined, t85889, uint32_t(1)); }), TX(3411), ({ const Value t85890[] = {get(get(q2_46338, NM(632), SITE(54485)), NM(1075), SITE(54486))}; call(G.money_5705, undefined, t85890, uint32_t(1)); }), TX(3412)}) : glue({get(({ Value t85891 = G.RIVALS_5769; element(t85891, get(get(q2_46338, NM(632), SITE(54487)), NM(1913), SITE(54488))); }), NM(126), SITE(54489)), TX(3413), get(get(q2_46338, NM(632), SITE(54490)), NM(478), SITE(54491)), TX(3414), ({ const Value t85892[] = {get(get(q2_46338, NM(632), SITE(54492)), NM(1075), SITE(54493))}; call(G.money_5705, undefined, t85892, uint32_t(1)); }), TX(2883)}));
}
// phood 172984
Value w5801(const Call& c) { (void)c;      
return TX(3417);
}
// function 173181
Value w5824(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46435 = c.fn->held_()[0];  Value k_46443 = c[0]; 
return Value(({ Value t86292 = get(element(G.CARS6_5716, k_46443), NM(2162), SITE(54847)); less(t86292, Value((num(t_46435) - 1.0)), 3); }));
}
// function 173185
Value w5827(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46435 = c.fn->held_()[0]; const Value s2_46433 = c.fn->held_()[1];  Value i_46446 = c[0]; 
return Value(((!equal(i_46446, Value(15.0)) && ({ Value t86295 = get(element(G.CARS6_5716, i_46446), NM(2162), SITE(54852)); less(t86295, add(t_46435, Value(1.0)), 2); })) && (less(get(element(G.CARS6_5716, i_46446), NM(2245), SITE(54853)), Value(60000.0), 0) || less(get(s2_46433, NM(91), SITE(54854)), Value(35.0), 3))));
}
// run7 174280
Value w5856(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46558 = c[0]; Value name_46559 = c[1]; Value x_46560 = restArgs(c, 2); 
if (!truthy(element(G.A2_5896, name_46559))) {
(void)({ const Value t86579[] = {add(TX(3544), name_46559)}; call(G.stop_5891, undefined, t86579, uint32_t(1)); });
}
(void)({ const Value t86580 = Value(array()); set(s2_46558, NM(2238), t86580, SITE(55111)); t86580; });
(void)eraseName(s2_46558, NM(233));
(void)({ const Value t86581 = G.A2_5896; const Value t86582 = element(t86581, name_46559); ({ Arr* t86583 = array(2); t86583->push(s2_46558); spread(t86583, x_46560); const Value t86583r = call(t86582, t86581, t86583->a, uint32_t(t86583->n)); keep(t86583); t86583r; }); });
return s2_46558;
}
// function 176408
Value w6026(const Call& c) { (void)c;   const Value w_47185 = c.fn->held_()[0]; const Value k_47182 = c.fn->held_()[1]; const double top3_47190 = num(c.fn->held_()[2]); const Value X_47183 = c.fn->held_()[3]; const Value P15_47180 = c.fn->held_()[4];  Value p2_47207 = c[0]; 
double L5_47208 = (num(w_47185) / num(k_47182)); double up6_47209 = (top3_47190 / num(k_47182));
{ double a2_47210 = (Jmod((num(({ const Value t89094[] = {get(P15_47180, NM(186), SITE(57501))}; call(X_47183, undefined, t89094, uint32_t(1)); })) / num(k_47182)), 1.4) - 1.4);
for (; (a2_47210 < L5_47208); (void)(a2_47210 = (a2_47210 + 1.4))) {
{
(void)({ const Value t89095 = p2_47207; ({ const Value t89096[] = {Value(a2_47210), Value(0.0), Value(0.1), Value(up6_47209), TX(4126), Value(0.0)}; invoke(t89095, NM(61), SITE(57502), t89096, uint32_t(6)); }); });
if ((up6_47209 > 0.5)) {
(void)({ const Value t89097 = p2_47207; ({ const Value t89098[] = {listed({listed({Value((a2_47210 + 0.05)), Value(0.0)}), listed({Value((a2_47210 + 0.75)), Value(Jmin(up6_47209, 0.75))}), listed({Value((a2_47210 + 1.45)), Value(0.0)})}), TX(4127), Value(0.05)}; invoke(t89097, NM(117), SITE(57503), t89098, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t89099 = p2_47207; ({ const Value t89100[] = {Value(0.0), Value(0.0), Value(L5_47208), Value(0.1), TX(4128)}; invoke(t89099, NM(61), SITE(57504), t89100, uint32_t(5)); }); });
return undefined;
}
// function 178829
Value w6251(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47969 = c[0]; 
for (Walk t90967(listed({Value(0.04), Value(2.12)})); t90967.next();) { Value a2_47970 = t90967.now();
(void)({ const Value t90968 = p2_47969; ({ const Value t90969[] = {a2_47970, Value(0.0), Value(0.05), Value(2.05), ({ const Value t90970[] = {TX(1864)}; call(dim15_47868, undefined, t90970, uint32_t(1)); })}; invoke(t90968, NM(61), SITE(58550), t90969, uint32_t(5)); }); });
}
(void)({ const Value t90971 = p2_47969; ({ const Value t90972[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t90973[] = {TX(4468)}; call(dim15_47868, undefined, t90973, uint32_t(1)); })}; invoke(t90971, NM(124), SITE(58551), t90972, uint32_t(2)); }); });
{ double a2_47971 = (-0.1);
for (; (a2_47971 < 2.2); (void)(a2_47971 = (a2_47971 + 0.3))) {
(void)({ const Value t90975 = p2_47969; ({ const Value t90976[] = {listed({listed({Value(a2_47971), Value(1.98)}), listed({Value((a2_47971 + 0.3)), Value(1.98)}), listed({Value((a2_47971 + 0.15)), Value(1.84)})}), ({ const Value t90977[] = {TX(4468)}; call(dim15_47868, undefined, t90977, uint32_t(1)); }), G.INK12_6120, Value(0.008)}; invoke(t90975, NM(124), SITE(58552), t90976, uint32_t(4)); }); });
} }
(void)({ const Value t90978 = p2_47969; ({ const Value t90979[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t90980[] = {TX(4469)}; call(dim15_47868, undefined, t90980, uint32_t(1)); })}; invoke(t90978, NM(61), SITE(58553), t90979, uint32_t(5)); }); });
for (Walk t90981(listed({Value(0.45), Value(1.6)})); t90981.next();) { Value a2_47972 = t90981.now();
(void)({ const Value t90982 = p2_47969; ({ const Value t90983[] = {listed({listed({a2_47972, Value(0.0)}), listed({a2_47972, Value(0.72)})}), ({ const Value t90984[] = {TX(1840)}; call(dim15_47868, undefined, t90984, uint32_t(1)); }), Value(0.03)}; invoke(t90982, NM(117), SITE(58554), t90983, uint32_t(3)); }); });
}
(void)({ const Value t90985 = p2_47969; ({ const Value t90986[] = {Value(1.2), Value(0.77), Value(function(w6252, "", 1, {}, 2))}; invoke(t90985, NM(664), SITE(58555), t90986, uint32_t(3)); }); });
(void)({ const Value t90987 = p2_47969; ({ const Value t90988[] = {Value(0.8), Value(0.77), Value(function(w6253, "", 1, {}, 2))}; invoke(t90987, NM(664), SITE(58556), t90988, uint32_t(3)); }); });
(void)({ const Value t90989 = p2_47969; ({ const Value t90990[] = {Value(1.75), Value(0.31), Value(function(w6254, "", 1, {dim15_47868}, 2))}; invoke(t90989, NM(664), SITE(58557), t90990, uint32_t(3)); }); });
return undefined;
}
// function 179465
Value w6279(const Call& c) { (void)c;   const Value s2_48017 = c.fn->held_()[0];  Value p2_48073 = c[0]; 
return ({ const Value t91361 = p2_48073; ({ const Value t91362[] = {Value(0.0), Value(0.0), Value(function(w6280, "", 1, {s2_48017}, 2)), Value(0.0), Value(0.95)}; invoke(t91361, NM(664), SITE(58769), t91362, uint32_t(5)); }); });
}
// function 180653
Value w6369(const Call& c) { (void)c;   const Value t_48282 = c.fn->held_()[0]; const Value X_48276 = c.fn->held_()[1]; const Value u_48283 = c.fn->held_()[2];  Value p_48287 = c[0]; 
if (less(t_48282, Value(13.1), 1)) {
(void)({ const Value t92040 = p_48287; ({ const Value t92041[] = {add(X_48276, Value(1.65)), Value(0.0), Value(function(w6370, "", 1, {}, 2))}; invoke(t92040, NM(664), SITE(59103), t92041, uint32_t(3)); }); });
} else {
(void)({ const Value t92042 = p_48287; ({ const Value t92043[] = {X_48276, Value(0.02), Value(function(w6371, "", 1, {u_48283, t_48282}, 2))}; invoke(t92042, NM(664), SITE(59104), t92043, uint32_t(3)); }); });
}
return undefined;
}
// folds2 180822
Value f6399(Value c2_48374, Value d_48375) { 
const Value t92236 = c2_48374; needObject(t92236); Value P15_48376 = get(t92236, NM(876), SITE(59228)); Value G22_48377 = get(t92236, NM(703), SITE(59229)); Value X_48378 = add(get(G22_48377, NM(166), SITE(59230)), Value(0.42)); double t0_48379 = 5.0; double t1_48380 = 6.5; double len3_48381 = 15.4; Value f3_48382 = get(G22_48377, NM(149), SITE(59231)); double mid6_48383 = (num(add(add(get(G22_48377, NM(394), SITE(59232)), X_48378), Value(1.05))) / 2.0);
return made(SHAPE(1050), {Value(len3_48381), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_48381 - 0.1)), Value(function(w6400, "view", 1, {Value(mid6_48383), f3_48382}, 2)), listed({listed({Value(1.4), TX(3050), TX(4705)}), listed({Value(9.0), TX(3050), TX(4706)})}), listed({listed({Value(0.8), TX(4707), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4707), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4707), Value(1.0), Value(0.3)}), listed({Value((t0_48379 - 0.3)), TX(4708), Value(6.0), Value(0.7), Value(t1_48380)}), listed({Value(t1_48380), TX(4709), Value(3.0), Value(0.7)}), listed({Value((t1_48380 + 0.01)), TX(4245), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1469), Value(0.0), Value(0.3)})}), Value(function(w6401, "at", 1, {Value(t0_48379), Value(t1_48380), X_48378, G22_48377, d_48375, f3_48382}, 0))});
}
Value w6399(const Call& c) { (void)c;  return Value(f6399(c[0], c[1])); }
// view 180893
Value w6420(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48444 = c.fn->held_()[0]; const double mid6_48448 = num(c.fn->held_()[1]);  Value t_48452 = c[0]; 
return (truthy(({ const Value t92323[] = {t_48452, Value(8.6), Value(10.6)}; call(G.on7_6192, undefined, t92323, uint32_t(3)); })) ? listed({add(get(G22_48444, NM(166), SITE(59313)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_48448), Value(1.1), ({ const Value t92321[] = {Value(1.2), Value(1.32), ({ const Value t92322[] = {t_48452, Value(4.0), Value(5.4)}; call(G.S37_6191, undefined, t92322, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92321, uint32_t(3)); })}));
}
// at 180972
Value w6454(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_48548 = num(c.fn->held_()[0]); const Value d_48552 = c.fn->held_()[1]; const Value P15_48546 = c.fn->held_()[2]; const Value G22_48547 = c.fn->held_()[3];  Value t_48556 = c[0]; 
Value dx_48557 = f6452(t_48556, hit3_48548); double push_48558 = ({ Value t92486 = ({ const Value t92484[] = {t_48556, Value(hit3_48548), Value((hit3_48548 + 0.3))}; call(G.S37_6191, undefined, t92484, uint32_t(3)); }); (num(t92486) * (1.0 - (0.25 * num(({ const Value t92485[] = {t_48556, Value((hit3_48548 + 0.3)), Value((hit3_48548 + 0.8))}; call(G.S37_6191, undefined, t92485, uint32_t(3)); }))))); }); Value M7_48559 = ({ const Value t92489 = listed({({ const Value t92487 = d_48552; ({ const Value t92488[] = {t_48556}; invoke(t92487, NM(81), SITE(59421), t92488, uint32_t(1)); }); })}); ({ const Value t92490[] = {global(NM(332), SITE(59422))}; invoke(t92489, NM(70), SITE(59423), t92490, uint32_t(1)); }); });
if (truthy(element(M7_48559, 0.0))) {
{
if ((({ Value t92491 = get(element(M7_48559, 0.0), NM(496), SITE(59424)); equal(t92491, ({ 0.0; undefined; })); }) && less(t_48556, Value(8.0), 0))) {
(void)({ const Value t92492 = TX(1400); set(element(M7_48559, 0.0), NM(84), t92492, SITE(59425)); t92492; });
(void)({ const Value t92493 = TX(4722); set(element(M7_48559, 0.0), NM(512), t92493, SITE(59426)); t92493; });
}
}
}
Value a2_48560 = ({ Value t92494 = listed({listed({Value(0.0), add(get(P15_48546, NM(595), SITE(59427)), Value(0.5)), TX(500)}), listed({Value(4.4), add(get(P15_48546, NM(595), SITE(59428)), Value(0.5)), TX(500)}), listed({Value(6.6), add(get(P15_48546, NM(186), SITE(59429)), Value(0.9)), TX(1234)}), listed({Value(9.0), add(get(P15_48546, NM(186), SITE(59430)), Value(0.9)), TX(1235)}), listed({Value(10.4), add(get(P15_48546, NM(186), SITE(59431)), Value(0.4)), TX(1234)})}); f6103(t_48556, TX(2775), t92494, made(SHAPE(272), {Value((-1.0))})); }); Value b_48561 = ({ Value t92495 = listed({listed({Value(0.0), add(get(P15_48546, NM(595), SITE(59432)), Value(1.2)), TX(500)}), listed({Value(5.0), add(get(P15_48546, NM(595), SITE(59433)), Value(1.2)), TX(500)}), listed({Value(7.4), add(get(P15_48546, NM(186), SITE(59434)), Value(2.0)), TX(1568)}), listed({Value(10.0), add(get(P15_48546, NM(186), SITE(59435)), Value(2.0)), TX(1235)})}); f6103(t_48556, TX(4723), t92495, made(SHAPE(272), {Value((-1.0))})); }); Value r4_48562 = ({ Value t92496 = listed({listed({Value(0.0), Value((num(get(P15_48546, NM(12), SITE(59436))) - 0.6)), TX(500)}), listed({Value(6.2), Value((num(get(P15_48546, NM(12), SITE(59437))) - 0.6)), TX(500)}), listed({Value(7.4), add(get(P15_48546, NM(117), SITE(59438)), Value(0.35)), TX(1209)}), listed({Value(8.9), add(get(P15_48546, NM(117), SITE(59439)), Value(0.35)), TX(1234)}), listed({Value(9.8), add(get(P15_48546, NM(117), SITE(59440)), Value(0.35)), TX(1442)}), listed({Value(10.6), add(get(P15_48546, NM(117), SITE(59441)), Value(0.35)), TX(1209)})}); f6103(t_48556, TX(3050), t92496, made(SHAPE(272), {Value(1.0)})); });
if (less(t_48556, Value(10.2), 1)) {
(void)({ const double t92497 = 1.0; set(r4_48562, NM(286), Value(t92497), SITE(59442)); t92497; });
}
if ((({ Value t92498 = get(r4_48562, NM(496), SITE(59443)); equal(t92498, ({ 0.0; undefined; })); }) || less(t_48556, Value(6.3), 1))) {
(void)({ const Value t92499 = TX(3050); set(r4_48562, NM(256), t92499, SITE(59444)); t92499; });
}
return made(SHAPE(1079), {made(SHAPE(1080), {dx_48557, Value((num(dx_48557) / 0.33)), Value((num(dx_48557) / 0.33)), Value(0.0), Value(false)}), ({ const Value t92501 = ({ Arr* t92500 = array(4); spread(t92500, M7_48559); t92500->push(a2_48560); t92500->push(b_48561); t92500->push(r4_48562); Value{t92500}; }); ({ const Value t92502[] = {Value(function(w6455, "", 1, {P15_48546}, 2))}; invoke(t92501, NM(70), SITE(59445), t92502, uint32_t(1)); }); }), listed({Value(function(w6456, "", 1, {P15_48546, Value(push_48558)}, 2))}), listed({Value(function(w6457, "", 1, {P15_48546, Value(push_48558), t_48556}, 2))}), Value(function(w6460, "fx", 2, {Value(hit3_48548), t_48556, G22_48547, P15_48546}, 2))});
}
// function 180980
Value w6457(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48546 = c.fn->held_()[0]; const double push_48558 = num(c.fn->held_()[1]); const Value t_48556 = c.fn->held_()[2];  Value p_48565 = c[0]; 
(void)({ const Value t92508[] = {p_48565, add(get(P15_48546, NM(621), SITE(59451)), Value(0.6)), Value(5.0), Value((push_48558 * 0.3)), Value(1.0)}; call(G.tyres_6202, undefined, t92508, uint32_t(5)); });
if (less(t_48556, Value(9.6), 0)) {
(void)({ const Value t92509 = p_48565; ({ const Value t92510[] = {add(get(P15_48546, NM(117), SITE(59452)), Value(0.72)), Value(0.02), Value(function(w6458, "", 1, {}, 2))}; invoke(t92509, NM(664), SITE(59453), t92510, uint32_t(3)); }); });
}
if (truthy(({ const Value t92511[] = {t_48556, Value(9.0), Value(10.2)}; call(G.on7_6192, undefined, t92511, uint32_t(3)); }))) {
(void)({ const Value t92512 = p_48565; ({ const Value t92513[] = {add(get(P15_48546, NM(117), SITE(59454)), Value(0.62)), Value((0.3 + (num(({ const Value t92514[] = {t_48556, Value(9.4), Value(10.2)}; call(G.S37_6191, undefined, t92514, uint32_t(3)); })) * 1.3))), Value(function(w6459, "", 1, {}, 2))}; invoke(t92512, NM(664), SITE(59455), t92513, uint32_t(3)); }); });
}
return undefined;
}
// function 181073
Value w6492(const Call& c) { (void)c;   const Value P15_48637 = c.fn->held_()[0];  Value p_48662 = c[0]; 
(void)({ const Value t92662 = p_48662; ({ const Value t92663[] = {glue({TX(89), Value((num(get(P15_48637, NM(12), SITE(59555))) - 0.2)), TX(4736), Value((num(get(P15_48637, NM(186), SITE(59556))) - 2.7)), TX(4737), Value((num(get(P15_48637, NM(186), SITE(59557))) - 1.9)), TX(4738), get(P15_48637, NM(186), SITE(59558)), TX(4739), add(get(P15_48637, NM(595), SITE(59559)), Value(1.0)), TX(4740), Value((num(get(P15_48637, NM(12), SITE(59560))) - 0.2)), TX(4006)}), TX(4741), Value(0.0)}; invoke(t92662, NM(550), SITE(59561), t92663, uint32_t(3)); }); });
return undefined;
}
// function 181253
Value w6528(const Call& c) { (void)c;   const double dy_48770 = num(c.fn->held_()[0]); const Value run9_48775 = c.fn->held_()[1]; const Value G22_48760 = c.fn->held_()[2]; const Value drip2_48769 = c.fn->held_()[3]; const Value deep4_48777 = c.fn->held_()[4]; const Value lit8_48778 = c.fn->held_()[5];  Value p_48794 = c[0]; 
for (Walk t92929(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t92929.next();) { const Value t92930 = listOf(t92929.now()); Value dx_48795 = element(t92930, 0.0); Value l_48796 = element(t92930, 1.0); Value w_48797 = element(t92930, 2.0);
{
double y_48798 = (dy_48770 - ({ double t92931 = (num(l_48796) * num(run9_48775)); (t92931 * (truthy(get(G22_48760, NM(461), SITE(59749))) ? 0.36 : 1.0)); }));
(void)({ const Value t92932 = p_48794; ({ const Value t92933[] = {listed({listed({add(drip2_48769, dx_48795), Value(dy_48770)}), listed({add(drip2_48769, dx_48795), Value(y_48798)})}), deep4_48777, w_48797}; invoke(t92932, NM(117), SITE(59750), t92933, uint32_t(3)); }); });
(void)({ const Value t92934 = p_48794; ({ const Value t92935[] = {add(drip2_48769, dx_48795), Value(y_48798), Value((num(w_48797) * 0.95)), deep4_48777, Value(0.0)}; invoke(t92934, NM(171), SITE(59751), t92935, uint32_t(5)); }); });
(void)({ const Value t92936 = p_48794; ({ const Value t92937[] = {Value(({ Value t92938 = add(drip2_48769, dx_48795); (num(t92938) - (num(w_48797) * 0.3)); })), Value((y_48798 + (num(w_48797) * 0.2))), Value((num(w_48797) * 0.3)), lit8_48778, Value(0.0)}; invoke(t92936, NM(171), SITE(59752), t92937, uint32_t(5)); }); });
}
}
return undefined;
}
// at 181547
Value w6586(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_49046 = truthy(c.fn->held_()[0]); const double y02_49048 = num(c.fn->held_()[1]); const double y12_49049 = num(c.fn->held_()[2]); const Value what_49041 = c.fn->held_()[3]; const Value c2_49040 = c.fn->held_()[4]; const Value mx_49050 = c.fn->held_()[5]; const double dir_49051 = num(c.fn->held_()[6]); const double F6_49045 = num(c.fn->held_()[7]); const Value X_49047 = c.fn->held_()[8]; const double up6_49044 = num(c.fn->held_()[9]); const bool lift6_49043 = truthy(c.fn->held_()[10]); const Value G22_49042 = c.fn->held_()[11];  Value t_49053 = c[0]; 
double down5_49054 = ({ Value t93403 = ({ const Value t93399[] = {t_49053, Value(0.8), Value(1.9)}; call(G.S39_6249, undefined, t93399, uint32_t(3)); }); (num(t93403) * (1.0 - (engine3_49046 ? 0.0 : ({ double t93402 = (0.5 * num(({ const Value t93400[] = {t_49053, Value(3.34), Value(3.66)}; call(G.S39_6249, undefined, t93400, uint32_t(3)); }))); (t93402 + (0.5 * num(({ const Value t93401[] = {t_49053, Value(3.78), Value(4.12)}; call(G.S39_6249, undefined, t93401, uint32_t(3)); })))); })))); }); Value y_49055 = ({ const Value t93404[] = {Value(y02_49048), Value(y12_49049), Value(down5_49054)}; call(G.mix26_6245, undefined, t93404, uint32_t(3)); }); Value show4_49056 = ({ const bool t93406 = equal(what_49041, TX(3005)); !t93406 ? Value(t93406) : ({ const Value t93405[] = {t_49053, Value(1.95), Value(3.25)}; call(G.on9_6250, undefined, t93405, uint32_t(3)); }); }); bool fresh5_49057 = less(t_49053, Value(2.6), 1); Value m3_49058 = ({ Value t93407 = get(c2_49040, NM(425), SITE(60013)); Value t93408 = listed({listed({Value(0.0), mx_49050, TX(283), made(SHAPE(181), {TX(4240)})}), listed({Value(0.85), mx_49050, TX(4390)}), listed({Value((equal(what_49041, TX(3005)) ? 1.95 : 2.2)), mx_49050, TX(500), made(SHAPE(181), {TX(1227)})}), listed({Value(3.3), mx_49050, TX(4390)}), listed({Value(4.2), mx_49050, (engine3_49046 ? TX(1209) : TX(283)), (engine3_49046 ? Value(object()) : made(SHAPE(181), {TX(4240)}))})}); f6103(t_49053, t93407, t93408, made(SHAPE(1123), {Value(dir_49051), Value(F6_49045)})); });
if ((engine3_49046 && less(t_49053, Value(4.2), 1))) {
} else {
if ((less(t_49053, Value(0.85), 0) || less(t_49053, Value(4.2), 1))) {
{
double e_49059 = (Jmin((y02_49048 + 0.06), (F6_49045 + 1.9)) + (0.035 * num(({ const Value t93409[] = {t_49053, Value((less(t_49053, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6026, undefined, t93409, uint32_t(2)); }))));
(void)f6104(m3_49058, Value((num(X_49047) - (dir_49051 * 0.22))), Value(e_49059), undefined);
}
} else {
if (!truthy(show4_49056)) {
(void)({ double t93410 = (num(X_49047) - (dir_49051 * (engine3_49046 ? 0.42 : 0.34))); Value t93411 = add(y_49055, Value(0.14)); f6104(m3_49058, Value(t93410), t93411, made(SHAPE(1011), {Value(1.0)})); });
} else {
{
(void)f6104(m3_49058, add(mx_49050, Value((dir_49051 * 0.34))), Value((F6_49045 + 1.42)), undefined);
(void)({ const Value t93412 = null; set(m3_49058, NM(84), t93412, SITE(60014)); t93412; });
}
}
}
}
return made(SHAPE(1133), {made(SHAPE(1134), {Value(up6_49044), Value(0.0)}), Value((lift6_49043 ? up6_49044 : 0.0)), Value(!lift6_49043), Value(array()), listed({m3_49058}), listed({Value(function(w6587, "", 1, {X_49047, Value(F6_49045), y_49055, Value(engine3_49046), G22_49042, Value(down5_49054), show4_49056, mx_49050, Value(dir_49051), Value(fresh5_49057)}, 2))})});
}
// function 181590
Value w6601(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49097 = c[0]; 
return ({ const Value t93484[] = {p2_49097}; call(G.silencer_2429, undefined, t93484, uint32_t(1)); });
}
// function 181702
Value w6623(const Call& c) { (void)c;     Value p_49175 = c[0]; 
return Value(0.0);
}
// go4 182761
Value f6658(double wait_49352, Value id_49346, Value st6_49345, Value q2_49347) { Globals& G = *now_; 
Value len3_49353 = ({ const Value t93896 = G.voice2_6297; ({ const Value t93897[] = {id_49346, made(SHAPE(1158), {get(st6_49345, NM(673), SITE(60286)), Value(wait_49352), (truthy(({ const Value t93901 = regex(TX(4844), ""); ({ const Value t93902[] = {get(q2_49347, NM(425), SITE(60290))}; invoke(t93901, NM(72), SITE(60291), t93902, uint32_t(1)); }); })) ? get(q2_49347, NM(425), SITE(60287)) : ({ Value t93899; t93899 = ({ const Value t93900 = get(st6_49345, NM(296), SITE(60288)); if (t93900.none()) goto L93898; get(t93900, NM(1119), SITE(60289)); }); L93898: t93899; }))})}; invoke(t93896, NM(1173), SITE(60292), t93897, uint32_t(2)); }); });
if (truthy(len3_49353)) {
{
(void)(G.until_6298 = add(add(call(G.clock4_6300, undefined, nullptr, uint32_t(0)), Value(wait_49352)), len3_49353));
(void)({ const double t93904 = ({ Value t93903 = get(q2_49347, NM(103), SITE(60293)); Jmax(num(t93903), num(add(len3_49353, Value(0.5)))); }); set(q2_49347, NM(103), Value(t93904), SITE(60294)); t93904; });
}
}
return undefined;
}
// sold 184265
Value f6689(Value c2_49506, Value d_49507) { Globals& G = *now_; 
const Value t94209 = c2_49506; needObject(t94209); Value P15_49508 = get(t94209, NM(876), SITE(60561)); Value G22_49509 = get(t94209, NM(703), SITE(60562)); Value a2_49510 = ({ const Value t94210[] = {P15_49508}; call(G.spot5_6345, undefined, t94210, uint32_t(1)); }); bool dealer2_49511 = equal(get(d_49507, NM(425), SITE(60563)), TX(4878)); Value b_49512 = (dealer2_49511 ? TX(4878) : (equal(get(d_49507, NM(425), SITE(60564)), TX(1168)) ? TX(4728) : TX(3635))); Value f3_49513 = get(G22_49509, NM(149), SITE(60565)); Value z_49514 = ({ const Value t94211[] = {b_49512, add(a2_49510, Value(0.2))}; construct(G.Way2_6032, t94211, uint32_t(2)); }); Value X_49515 = add(({ Value t94212 = get(f3_49513, NM(7), SITE(60566)); add(t94212, get(f3_49513, NM(61), SITE(60567))); }), Value(0.2));
(void)({ const Value t94219 = ({ const Value t94217 = ({ const Value t94215 = ({ const Value t94213 = z_49514; ({ const Value t94214[] = {Value((-1.0))}; invoke(t94213, NM(169), SITE(60568), t94214, uint32_t(1)); }); }); ({ const Value t94216[] = {TX(1209), Value(0.8)}; invoke(t94215, NM(1131), SITE(60569), t94216, uint32_t(2)); }); }); ({ const Value t94218[] = {X_49515, Value(1.1)}; invoke(t94217, NM(1127), SITE(60570), t94218, uint32_t(2)); }); }); ({ const Value t94220[] = {Value((-1.0))}; invoke(t94219, NM(169), SITE(60571), t94220, uint32_t(1)); }); });
Value kick_49516 = add(get(z_49514, NM(174), SITE(60572)), Value(0.45));
(void)({ const Value t94227 = ({ const Value t94225 = ({ const Value t94223 = ({ const Value t94221 = z_49514; ({ const Value t94222[] = {TX(1212), Value(1.1)}; invoke(t94221, NM(1131), SITE(60573), t94222, uint32_t(2)); }); }); ({ const Value t94224[] = {(dealer2_49511 ? TX(1376) : TX(1235)), Value(2.0), (dealer2_49511 ? made(SHAPE(181), {TX(31)}) : Value(object()))}; invoke(t94223, NM(1131), SITE(60574), t94224, uint32_t(3)); }); }); ({ const Value t94226[] = {a2_49510, Value(1.2)}; invoke(t94225, NM(1127), SITE(60575), t94226, uint32_t(2)); }); }); ({ const Value t94228[] = {Value(1.0)}; invoke(t94227, NM(169), SITE(60576), t94228, uint32_t(1)); }); });
Value t1_49517 = add(get(z_49514, NM(174), SITE(60577)), Value(1.6));
(void)({ const Value t94231 = ({ const Value t94229 = z_49514; ({ const Value t94230[] = {TX(497), Value(1.2)}; invoke(t94229, NM(1131), SITE(60578), t94230, uint32_t(2)); }); }); ({ const Value t94232[] = {TX(500), Value(5.4)}; invoke(t94231, NM(1131), SITE(60579), t94232, uint32_t(2)); }); });
Value t2_49518 = add(t1_49517, Value(3.4)); bool back6_49519 = equal(get(d_49507, NM(425), SITE(60580)), TX(4211)); Value len0_49520 = get(z_49514, NM(174), SITE(60581));
(void)({ const Value t94238 = ({ const Value t94235 = ({ const Value t94233 = z_49514; ({ const Value t94234[] = {Value((-1.0))}; invoke(t94233, NM(169), SITE(60582), t94234, uint32_t(1)); }); }); ({ const Value t94236[] = {(truthy(({ const Value t94237[] = {G22_49509}; call(G.pushed2_6350, undefined, t94237, uint32_t(1)); })) ? Value((num(get(get(G22_49509, NM(149), SITE(60583)), NM(7), SITE(60584))) - 0.25)) : get(G22_49509, NM(186), SITE(60585))), Value(1.6)}; invoke(t94235, NM(1127), SITE(60586), t94236, uint32_t(2)); }); }); ({ const Value t94239[] = {Value(1.0)}; invoke(t94238, NM(101), SITE(60587), t94239, uint32_t(1)); }); });
Value go4_49521 = add(get(z_49514, NM(174), SITE(60588)), Value(0.4)); Value len3_49522 = add(go4_49521, Value(3.4)); Value foot8_49523 = ({ const Value t94240[] = {G22_49509}; call(G.pushed2_6350, undefined, t94240, uint32_t(1)); }); bool girls_49524 = (equal(get(d_49507, NM(425), SITE(60589)), TX(1168)) && !truthy(foot8_49523)); Value line10_49525 = ({ Value t94241 = made(SHAPE(1166), {TX(4879), TX(4880), TX(4881), TX(4882)}); element(t94241, get(d_49507, NM(425), SITE(60590))); });
return made(SHAPE(1164), {len3_49522, ({ const Value t94242[] = {P15_49508, G22_49509}; call(G.look5_6346, undefined, t94242, uint32_t(2)); }), (girls_49524 ? listed({add(kick_49516, Value(2.2))}) : (truthy(foot8_49523) ? null : listed({add(go4_49521, Value(0.1))}))), Value((truthy(foot8_49523) ? 0.0 : (num(len3_49522) - 0.1))), ({ Arr* t94243 = array(2); t94243->push(listed({(back6_49519 ? add(t1_49517, Value(0.9)) : add(kick_49516, Value(0.5))), b_49512, line10_49525})); spread(t94243, (equal(get(d_49507, NM(425), SITE(60591)), TX(1168)) ? listed({listed({add(kick_49516, Value(3.6)), TX(1168), TX(4883)})}) : (dealer2_49511 ? listed({listed({add(t1_49517, Value(1.2)), b_49512, TX(4884)})}) : Value(array())))); Value{t94243}; }), ({ Arr* t94244 = array(4); t94244->push(listed({kick_49516, TX(4721), Value(0.0), Value(0.6)})); t94244->push(listed({t1_49517, TX(1139), Value(2.0), Value(0.7)})); t94244->push(listed({t2_49518, TX(1405), Value(0.0), Value(0.7)})); spread(t94244, (truthy(foot8_49523) ? Value(array()) : listed({listed({get(z_49514, NM(174), SITE(60592)), TX(1519), Value(0.0), Value(0.4)})}))); Value{t94244}; }), Value(function(w6690, "at", 1, {G22_49509, go4_49521, z_49514, a2_49510, t1_49517, kick_49516, t2_49518, Value(back6_49519), Value(dealer2_49511), len0_49520, d_49507, f3_49513, Value(girls_49524), foot8_49523, b_49512, P15_49508}, 0))});
}
// function 184347
Value w6709(const Call& c) { (void)c;      
return Value(0.3);
}
// at 184403
Value w6733(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49655 = c.fn->held_()[0]; const double B14_49658 = num(c.fn->held_()[1]); const double A3_49657 = num(c.fn->held_()[2]); const Value d_49652 = c.fn->held_()[3]; const Value P15_49653 = c.fn->held_()[4];  Value t_49661 = c[0]; 
Value o_49662 = made(SHAPE(1182), {TX(4728), add(a2_49655, Value(0.95)), Value((-1.0)), (less(t_49661, Value(B14_49658), 0) ? TX(1376) : TX(1375)), TX(4619), TX(4906), t_49661}); Value y_49663 = ({ Obj* t94441 = object(6); t94441->put(NM(425), TX(3153)); t94441->put(NM(7), a2_49655); t94441->put(NM(370), Value(1.0)); t94441->put(NM(361), (less(t_49661, Value(A3_49657), 0) ? TX(1209) : (less(t_49661, Value((B14_49658 + 1.4)), 0) ? TX(500) : TX(1121)))); t94441->put(NM(174), t_49661); copyInto(t94441, (less(t_49661, Value((B14_49658 + 1.4)), 1) ? made(SHAPE(181), {TX(1074)}) : Value(0.0))); Value{t94441}; });
(void)({ const Value t94442 = ((less(t_49661, Value(B14_49658), 1) && less(t_49661, Value((B14_49658 + 1.4)), 0)) ? made(SHAPE(1063), {Value((0.16 * Jmax(0.0, std::sin(((num(t_49661) - B14_49658) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_49663, NM(876), t94442, SITE(60735)); t94442; });
if (!truthy(get(y_49663, NM(876), SITE(60736)))) {
(void)eraseName(y_49663, NM(876));
}
if ((less(t_49661, Value(B14_49658), 1) && less(t_49661, Value((B14_49658 + 1.4)), 0))) {
(void)({ const Value t94443 = made(SHAPE(1063), {Value((0.16 * Jmax(0.0, std::sin((((num(t_49661) - B14_49658) * 6.0) - 2.0)))))}); set(o_49662, NM(876), t94443, SITE(60737)); t94443; });
}
return ({ Obj* t94444 = object(4); t94444->put(NM(1137), Value(object())); copyInto(t94444, (truthy(({ const Value t94445[] = {t_49661, Value(A3_49657), Value(B14_49658)}; call(G.on12_6362, undefined, t94445, uint32_t(3)); })) ? made(SHAPE(1183), {Value(1.0), Value(array())}) : made(SHAPE(1184), {listed({o_49662, y_49663})}))); t94444->put(NM(76), made(SHAPE(1175), {({ const Value t94446[] = {get(d_49652, NM(2089), SITE(60738))}; call(G.sec6_6369, undefined, t94446, uint32_t(1)); }), Value(0.0)})); t94444->put(NM(149), (truthy(({ const Value t94447[] = {t_49661, Value(A3_49657), Value(B14_49658)}; call(G.on12_6362, undefined, t94447, uint32_t(3)); })) ? listed({Value(function(w6734, "", 1, {P15_49653, d_49652, t_49661, Value(A3_49657)}, 2))}) : (less(t_49661, Value(B14_49658), 1) ? listed({Value(function(w6735, "", 1, {t_49661, Value(B14_49658), a2_49655}, 2))}) : Value(array())))); Value{t94444}; });
}
// function 184541
Value w6751(const Call& c) { (void)c;     Value c3_49728 = c[0]; 
return Value(!truthy(get(c3_49728, NM(2145), SITE(60866))));
}
// function 744
Value w7026(const Call& c) { (void)c;     Value c2_50616 = c[0]; 
return listed({element(c2_50616, 0.0), c2_50616});
}
// function 819
Value w7038(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50657 = c.fn->held_()[0]; const Value fz_50668 = c.fn->held_()[1];  const Value t98396 = listOf(c[0]); Value name_50675 = element(t98396, 0.0); Value text2_50676 = element(t98396, 1.0); Value unit5_50677 = element(t98396, 2.0); Value most2_50678 = element(t98396, 4.0); 
(void)({ const Value t98398 = ({ const Value t98397[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t98397, uint32_t(2)); }); set(x_50657, NM(26), t98398, SITE(64792)); t98398; });
Value a2_50679 = get(({ const Value t98399 = x_50657; ({ const Value t98400[] = {name_50675}; invoke(t98399, NM(28), SITE(64793), t98400, uint32_t(1)); }); }), NM(29), SITE(64794));
(void)({ const Value t98402 = ({ const Value t98401[] = {fz_50668, Value(600.0)}; call(G.F_31, undefined, t98401, uint32_t(2)); }); set(x_50657, NM(26), t98402, SITE(64795)); t98402; });
Value b_50680 = get(({ const Value t98403 = x_50657; ({ const Value t98404[] = {Value(toStr(({ const Value t98405 = most2_50678; !t98405.none() ? t98405 : text2_50676; })))}; invoke(t98403, NM(28), SITE(64796), t98404, uint32_t(1)); }); }), NM(29), SITE(64797));
(void)({ const Value t98407 = ({ const Value t98406[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t98406, uint32_t(2)); }); set(x_50657, NM(26), t98407, SITE(64798)); t98407; });
return Value(Jmax(num(a2_50679), num(add(b_50680, (truthy(unit5_50677) ? add(Value(4.0), get(({ const Value t98408 = x_50657; ({ const Value t98409[] = {unit5_50677}; invoke(t98408, NM(28), SITE(64799), t98409, uint32_t(1)); }); }), NM(29), SITE(64800))) : Value(0.0))))));
}
// constructor 1248
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51013 = c[0]; 
(void)({ const Value t99116 = ({ const Value t99115[] = {el2_51013}; construct(G.Surface_53, t99115, uint32_t(1)); }); set(self, NM(103), t99116, SITE(65445)); t99116; });
(void)({ const Value t99117 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99117, SITE(65446)); t99117; });
(void)({ const double t99118 = 1100.0; set(self, NM(126), Value(t99118), SITE(65447)); t99118; });
(void)({ const Value t99119 = listed({TX(5460), TX(5461), TX(5462), TX(5215), TX(5225)}); set(self, NM(112), t99119, SITE(65448)); t99119; });
(void)({ const Value t99120 = Value(object()); set(self, NM(2702), t99120, SITE(65449)); t99120; });
(void)({ const Value t99121 = self; invoke(t99121, NM(530), SITE(65450), nullptr, uint32_t(0)); });
return self;
}
// draw 1324
Value w7119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51055 = c[0]; Value trace5_51056 = c[1]; 
Value x_51057 = ({ const Value t99207 = get(self, NM(103), SITE(65537)); invoke(t99207, NM(1285), SITE(65538), nullptr, uint32_t(0)); });
if (!truthy(x_51057)) {
return undefined;
}
const Value t99208 = get(self, NM(103), SITE(65539)); needObject(t99208); Value w_51058 = get(t99208, NM(4), SITE(65540)); Value h4_51059 = get(t99208, NM(140), SITE(65541)); bool two11_51060 = equal(({ Value t99210; t99210 = ({ const Value t99211 = get(self, NM(1137), SITE(65542)); if (t99211.none()) goto L99209; get(t99211, NM(83), SITE(65543)); }); L99209: t99210; }), TX(763)); double a2_51061 = (two11_51060 ? 60.0 : 0.0); double b_51062 = (two11_51060 ? 180.0 : 240.0); double base11_51063 = (num(h4_51059) - 20.0); double H7_51064 = (base11_51063 - 18.0);
Value pk_51065 = Value(0.0); double at19_51066 = 0.0;
{ double i_51070 = a2_51061;
for (; (i_51070 < b_51062); (i_51070 = (i_51070 + 1.0))) {
if (({ Value t99213 = element(trace5_51056, i_51070); less(t99213, pk_51065, 1); })) {
{
(void)(pk_51065 = element(trace5_51056, i_51070));
(void)(at19_51066 = i_51070);
}
}
} }
(void)({ const Value t99214 = self; const Value t99216 = get(t99214, NM(13), SITE(65544)); const Value t99217 = add(t99216, Value((({ double t99218 = Jmax(20.0, (num(pk_51065) * 1.12)); (t99218 - num(get(self, NM(13), SITE(65545)))); }) * 0.08))); set(t99214, NM(13), t99217, SITE(65546)); t99217; });
(void)({ const Value t99219 = get(self, NM(103), SITE(65547)); ({ const Value t99220[] = {Value(function(w7120, "", 1, {Value(base11_51063), w_51058, Value(two11_51060), h4_51059}, 2))}; invoke(t99219, NM(1963), SITE(65548), t99220, uint32_t(1)); }); });
Value Y_51068 = Value(function(w7123, "Y", 1, {Value(base11_51063), Value(H7_51064), self}, 2));
(void)({ const Value t99221 = x_51057; invoke(t99221, NM(119), SITE(65549), nullptr, uint32_t(0)); });
(void)({ const Value t99222 = x_51057; ({ const Value t99223[] = {Value(0.0), Value(base11_51063)}; invoke(t99222, NM(326), SITE(65550), t99223, uint32_t(2)); }); });
{ double i_51079 = a2_51061;
for (; (i_51079 < b_51062); (i_51079 = (i_51079 + 1.0))) {
(void)({ const Value t99225 = x_51057; ({ const Value t99226[] = {Value(f7122(i_51079, a2_51061, b_51062, w_51058)), ({ const Value t99227[] = {element(trace5_51056, i_51079)}; call(Y_51068, undefined, t99227, uint32_t(1)); })}; invoke(t99225, NM(276), SITE(65551), t99226, uint32_t(2)); }); });
} }
(void)({ const Value t99228 = x_51057; ({ const Value t99229[] = {w_51058, Value(base11_51063)}; invoke(t99228, NM(276), SITE(65552), t99229, uint32_t(2)); }); });
(void)({ const Value t99230 = TX(5468); set(x_51057, NM(27), t99230, SITE(65553)); t99230; });
(void)({ const Value t99231 = x_51057; invoke(t99231, NM(204), SITE(65554), nullptr, uint32_t(0)); });
(void)({ const Value t99232 = x_51057; invoke(t99232, NM(119), SITE(65555), nullptr, uint32_t(0)); });
{ double i_51080 = a2_51061;
for (; (i_51080 < b_51062); (i_51080 = (i_51080 + 1.0))) {
if ((i_51080 == a2_51061)) { (void)({ const Value t99234 = x_51057; ({ const Value t99235[] = {Value(f7122(i_51080, a2_51061, b_51062, w_51058)), ({ const Value t99236[] = {element(trace5_51056, i_51080)}; call(Y_51068, undefined, t99236, uint32_t(1)); })}; invoke(t99234, NM(326), SITE(65556), t99235, uint32_t(2)); }); });
 } else { (void)({ const Value t99237 = x_51057; ({ const Value t99238[] = {Value(f7122(i_51080, a2_51061, b_51062, w_51058)), ({ const Value t99239[] = {element(trace5_51056, i_51080)}; call(Y_51068, undefined, t99239, uint32_t(1)); })}; invoke(t99237, NM(276), SITE(65557), t99238, uint32_t(2)); }); });
 }
} }
(void)({ const Value t99240 = get(G.C_30, NM(1627), SITE(65558)); set(x_51057, NM(289), t99240, SITE(65559)); t99240; });
(void)({ const double t99241 = 1.6; set(x_51057, NM(290), Value(t99241), SITE(65560)); t99241; });
(void)({ const Value t99242 = x_51057; invoke(t99242, NM(291), SITE(65561), nullptr, uint32_t(0)); });
(void)({ const Value t99243[] = {x_51057, TX(5469), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_60, undefined, t99243, uint32_t(5)); });
Value n3_51069 = ({ Value t99263 = ({ const Value t99244[] = {({ const Value t99245 = get(self, NM(989), SITE(65562)); ({ const Value t99246[] = {TX(5470), ({ const Value t99247 = G.U_21; ({ const Value t99248[] = {TX(5386), pk_51065}; invoke(t99247, NM(267), SITE(65563), t99248, uint32_t(2)); }); }), ({ const Value t99249 = G.U_21; ({ const Value t99250[] = {TX(5386), get(self, NM(13), SITE(65564))}; invoke(t99249, NM(267), SITE(65565), t99250, uint32_t(2)); }); }), ({ const Value t99251 = G.U_21; ({ const Value t99252[] = {TX(5386)}; invoke(t99251, NM(2663), SITE(65566), t99252, uint32_t(1)); }); })}; invoke(t99245, NM(81), SITE(65567), t99246, uint32_t(4)); }); }), ({ const Value t99253 = G.U_21; ({ const Value t99254[] = {TX(5386)}; invoke(t99253, NM(2663), SITE(65568), t99254, uint32_t(1)); }); })}; call(G.fix_32, undefined, t99244, uint32_t(2)); }); double t99264 = ({ double t99261 = (num(w_51058) - 7.0); (t99261 - num(({ ({ const Value t99256 = ({ const Value t99255[] = {Value(11.0)}; call(G.F_31, undefined, t99255, uint32_t(1)); }); set(x_51057, NM(26), t99256, SITE(65569)); t99256; }); (get(({ const Value t99257 = x_51057; ({ const Value t99258[] = {({ const Value t99259 = G.U_21; ({ const Value t99260[] = {TX(5386)}; invoke(t99259, NM(91), SITE(65570), t99260, uint32_t(1)); }); })}; invoke(t99257, NM(28), SITE(65571), t99258, uint32_t(1)); }); }), NM(29), SITE(65572))); }))); }); Value t99265 = ({ const Value t99262[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t99262, uint32_t(2)); }); f4(x_51057, t99263, Value(t99264), Value(15.0), t99265, get(G.C_30, NM(39), SITE(65573)), undefined); });
(void)({ const Value t99266[] = {x_51057, ({ const Value t99267 = G.U_21; ({ const Value t99268[] = {TX(5386)}; invoke(t99267, NM(91), SITE(65574), t99268, uint32_t(1)); }); }), Value((num(w_51058) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(215), SITE(65575)), TX(9)}; call(G.label_60, undefined, t99266, uint32_t(7)); });
(void)({ const Value t99269 = get(G.C_30, NM(39), SITE(65576)); set(x_51057, NM(27), t99269, SITE(65577)); t99269; });
(void)({ const Value t99270 = x_51057; invoke(t99270, NM(119), SITE(65578), nullptr, uint32_t(0)); });
(void)({ const Value t99271 = x_51057; ({ const Value t99272[] = {Value(f7122(at19_51066, a2_51061, b_51062, w_51058)), ({ const Value t99273[] = {pk_51065}; call(Y_51068, undefined, t99273, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t99271, NM(275), SITE(65579), t99272, uint32_t(5)); }); });
(void)({ const Value t99274 = x_51057; invoke(t99274, NM(204), SITE(65580), nullptr, uint32_t(0)); });
return undefined;
}
// max 2511
Value w7230(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2888
Value w7262(const Call& c) { (void)c; Value self = c.self;  const Value U2_51179 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value SANS3_51182 = c.fn->held_()[2];  Value p_51993 = c[0]; Value S44_51994 = c[1]; Value D11_51995 = c[2]; 
Value Y_51996 = TX(5955); Value A3_51997 = TX(5956); Value W9_51998 = TX(2683);
(void)({ const Value t101498 = p_51993; ({ const Value t101499[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t101500 = p_51993; ({ const Value t101501[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5690), TX(5957), TX(5958)}; invoke(t101500, NM(335), SITE(66943), t101501, uint32_t(7)); }); }), TX(5591), Value(1.2)}; invoke(t101498, NM(476), SITE(66944), t101499, uint32_t(8)); }); });
for (Walk t101502(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t101502.next();) { const Value t101503 = listOf(t101502.now()); Value a2_52005 = element(t101503, 0.0); Value b_52006 = element(t101503, 1.0);
(void)({ const Value t101504 = p_51993; ({ const Value t101505[] = {a2_52005, b_52006, Value(3.8), add(a2_52005, b_52006)}; invoke(t101504, NM(2743), SITE(66945), t101505, uint32_t(4)); }); });
}
(void)({ const Value t101506 = p_51993; ({ const Value t101507[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t101508 = p_51993; ({ const Value t101509[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5959), TX(5641)}; invoke(t101508, NM(335), SITE(66946), t101509, uint32_t(6)); }); })}; invoke(t101506, NM(349), SITE(66947), t101507, uint32_t(4)); }); });
(void)({ const Value t101510 = p_51993; ({ const Value t101511[] = {Value(76.0), Value(2.0), Value(91.0), TX(5600)}; invoke(t101510, NM(349), SITE(66948), t101511, uint32_t(4)); }); });
(void)({ const Value t101512 = p_51993; ({ const Value t101513[] = {Value(76.0), Value(2.0), Value(88.0), TX(5515), TX(5886)}; invoke(t101512, NM(914), SITE(66949), t101513, uint32_t(5)); }); });
(void)({ const Value t101514 = p_51993; ({ const Value t101515[] = {S44_51994, get(S44_51994, NM(24), SITE(66950)), get(S44_51994, NM(130), SITE(66951)), Value(84.0), Value(5.0), TX(5960)}; invoke(t101514, NM(1112), SITE(66952), t101515, uint32_t(6)); }); });
(void)({ const Value t101516 = p_51993; ({ const Value t101517[] = {S44_51994, Value(84.0), made(SHAPE(1324), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_51996, Y_51996, TX(5961)}), Value(5.0), TX(5791)})}; invoke(t101516, NM(2732), SITE(66953), t101517, uint32_t(3)); }); });
(void)({ const Value t101518 = p_51993; ({ const Value t101519[] = {S44_51994, Value(60.0), Value(17.0), Y_51996, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.56), Value(0.14), Value(1.0)}), TX(5888)})}; invoke(t101518, NM(2733), SITE(66954), t101519, uint32_t(5)); }); });
(void)({ const Value t101520 = p_51993; ({ const Value t101521[] = {add(TX(5580), get(S44_51994, NM(2734), SITE(66955))), Value(76.0), Value((-26.0)), Value(7.0), TX(5962), made(SHAPE(1299), {Value(54.0)})}; invoke(t101520, NM(440), SITE(66956), t101521, uint32_t(6)); }); });
(void)({ const Value t101522 = p_51993; ({ const Value t101523[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5963), TX(5964), Value(1.0)}; invoke(t101522, NM(154), SITE(66957), t101523, uint32_t(8)); }); });
if (!truthy(get(p_51993, NM(2334), SITE(66958)))) {
(void)({ const Value t101524 = p_51993; ({ const Value t101525[] = {get(U2_51179, NM(126), SITE(66959)), Value(100.0), Value(62.0), Value(6.4), TX(5965), made(SHAPE(185), {Value(5.0)})}; invoke(t101524, NM(440), SITE(66960), t101525, uint32_t(6)); }); });
}
(void)({ const Value t101526 = p_51993; ({ const Value t101527[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t101528 = p_51993; ({ const Value t101529[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5959), TX(5641)}; invoke(t101528, NM(335), SITE(66961), t101529, uint32_t(6)); }); })}; invoke(t101526, NM(349), SITE(66962), t101527, uint32_t(4)); }); });
(void)({ const Value t101530 = p_51993; ({ const Value t101531[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5600)}; invoke(t101530, NM(349), SITE(66963), t101531, uint32_t(4)); }); });
(void)({ const Value t101532 = p_51993; ({ const Value t101533[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5515), TX(5886)}; invoke(t101532, NM(914), SITE(66964), t101533, uint32_t(5)); }); });
{ double k_52007 = 0.0;
for (; (k_52007 <= 20.0); (k_52007 = (k_52007 + 1.0))) {
{
Value w_52008 = ({ const Value t101535[] = {Value(((-60.0) + (12.0 * k_52007)))}; call(clk2_51168, undefined, t101535, uint32_t(1)); }); double c2_52009 = std::cos(num(w_52008)); double s2_52010 = std::sin(num(w_52008)); bool b_52011 = (Jmod(k_52007, 5.0) == 0.0);
(void)({ const Value t101536 = p_51993; ({ const Value t101537[] = {((k_52007 > 13.0) ? TX(5960) : A3_51997), Value((b_52011 ? 2.8 : 1.2)), Value(((-120.0) + (c2_52009 * 49.0))), Value(((-30.0) + (s2_52010 * 49.0))), Value(((-120.0) + (c2_52009 * (b_52011 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_52010 * (b_52011 ? 40.0 : 44.0))))}; invoke(t101536, NM(49), SITE(66965), t101537, uint32_t(6)); }); });
if (b_52011) {
(void)({ const Value t101538 = p_51993; ({ const Value t101539[] = {({ Value t101540 = listed({TX(10), TX(5966), TX(4903), TX(5967), TX(5968)}); element(t101540, (k_52007 / 5.0)); }), Value(((-120.0) + (c2_52009 * 29.0))), Value(((-30.0) + (s2_52010 * 29.0))), Value(11.0), A3_51997, ({ Obj* t101541 = object(2); copyInto(t101541, SANS3_51182); t101541->put(NM(1960), Value(20.0)); Value{t101541}; })}; invoke(t101538, NM(2731), SITE(66966), t101539, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101542 = p_51993; ({ const Value t101543[] = {TX(3363), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5969)}; invoke(t101542, NM(440), SITE(66967), t101543, uint32_t(5)); }); });
for (Walk t101544(listed({listed({Value((-150.0)), Value(5.0), TX(5491)}), listed({Value((-92.0)), Value(5.0), TX(5970)})})); t101544.next();) { const Value t101545 = listOf(t101544.now()); Value x_52012 = element(t101545, 0.0); Value n3_52013 = element(t101545, 1.0); Value l_52014 = element(t101545, 2.0);
{
(void)({ const Value t101546 = p_51993; ({ const Value t101547[] = {x_52012, Value(62.0), Value(27.0), ({ const Value t101548 = p_51993; ({ const Value t101549[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5959), TX(5641)}; invoke(t101548, NM(335), SITE(66968), t101549, uint32_t(6)); }); })}; invoke(t101546, NM(349), SITE(66969), t101547, uint32_t(4)); }); });
(void)({ const Value t101550 = p_51993; ({ const Value t101551[] = {x_52012, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1328), {n3_52013, l_52014, W9_51998, TX(5540), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t101550, NM(461), SITE(66970), t101551, uint32_t(6)); }); });
}
}
(void)({ const Value t101552 = p_51993; ({ const Value t101553[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5963), TX(5964), Value(1.0)}; invoke(t101552, NM(476), SITE(66971), t101553, uint32_t(8)); }); });
(void)f7263(TX(5971), Value((-44.0)), Value((-42.0)), 38.0, p_51993);
for (Walk t101554(get(self, NM(207), SITE(66972))); t101554.next();) { const Value t101555 = listOf(t101554.now()); Value x_52015 = element(t101555, 0.0); Value y_52016 = element(t101555, 1.0); Value s2_52017 = element(t101555, 3.0);
(void)f7263(s2_52017, x_52015, add(y_52016, Value(15.4)), 38.0, p_51993);
}
(void)({ const Value t101556 = p_51993; ({ const Value t101557[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5963), TX(5964), Value(1.0)}; invoke(t101556, NM(476), SITE(66973), t101557, uint32_t(8)); }); });
return undefined;
}
// oilt 4384
Value w7351(const Call& c) { (void)c;     Value p_52562 = c[0]; Value x_52563 = c[1]; Value y_52564 = c[2]; Value h4_52565 = c[3]; Value c2_52566 = c[4]; Value w_52567 = c[5]; 
double q2_52568 = (num(h4_52565) / 2.0); double X_52569 = (num(x_52563) - (q2_52568 * 0.5));
(void)({ const Value t102866 = p_52562; ({ const Value t102867[] = {c2_52566, w_52567, Value(X_52569), Value((num(y_52564) - q2_52568)), Value(X_52569), add(y_52564, Value((q2_52568 * 0.4)))}; invoke(t102866, NM(49), SITE(67737), t102867, uint32_t(6)); }); });
(void)({ const Value t102868 = p_52562; ({ const Value t102869[] = {c2_52566, w_52567, Value(X_52569), Value((num(y_52564) - (q2_52568 * 0.8))), Value((X_52569 + (q2_52568 * 0.45))), Value((num(y_52564) - (q2_52568 * 0.8)))}; invoke(t102868, NM(49), SITE(67738), t102869, uint32_t(6)); }); });
(void)({ const Value t102870 = p_52562; ({ const Value t102871[] = {c2_52566, w_52567, Value(X_52569), Value((num(y_52564) - (q2_52568 * 0.3))), Value((X_52569 + (q2_52568 * 0.45))), Value((num(y_52564) - (q2_52568 * 0.3)))}; invoke(t102870, NM(49), SITE(67739), t102871, uint32_t(6)); }); });
(void)({ const Value t102872 = p_52562; ({ const Value t102873[] = {Value(X_52569), add(y_52564, Value((q2_52568 * 0.62))), Value((q2_52568 * 0.34)), c2_52566}; invoke(t102872, NM(349), SITE(67740), t102873, uint32_t(4)); }); });
(void)({ const Value t102874 = p_52562; ({ const Value t102875[] = {c2_52566, w_52567, add(x_52563, Value((q2_52568 * 0.62))), Value((num(y_52564) - (q2_52568 * 0.15))), add(x_52563, Value((q2_52568 * 0.24))), add(y_52564, Value((q2_52568 * 0.5))), add(x_52563, Value((q2_52568 * 0.4))), add(y_52564, Value((q2_52568 * 0.9))), add(x_52563, Value((q2_52568 * 0.84))), add(y_52564, Value((q2_52568 * 0.9))), add(x_52563, Value(q2_52568)), add(y_52564, Value((q2_52568 * 0.5))), add(x_52563, Value((q2_52568 * 0.62))), Value((num(y_52564) - (q2_52568 * 0.15)))}; invoke(t102874, NM(49), SITE(67741), t102875, uint32_t(14)); }); });
return undefined;
}
// crackle 4742
Value w7390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52844 = c[0]; Value t_52845 = c[1]; Value w_52846 = c[2]; Value h4_52847 = c[3]; Value c2_52848 = c[4]; 
Value x_52849 = get(self, NM(7), SITE(68027));
Box* s2_52850 = box(Value(11.0));

(void)({ const Value t103292 = x_52849; invoke(t103292, NM(35), SITE(68028), nullptr, uint32_t(0)); });
(void)({ const Value t103293 = x_52849; invoke(t103293, NM(121), SITE(68029), nullptr, uint32_t(0)); });
(void)({ const Value t103294 = c2_52848; set(x_52849, NM(27), t103294, SITE(68030)); t103294; });
{ double i_52852 = 0.0;
for (; ({ double t103296 = i_52852; (t103296 < ((num(w_52846) * num(h4_52847)) / 9.0)); }); (i_52852 = (i_52852 + 1.0))) {
(void)({ const Value t103297 = x_52849; ({ const Value t103298[] = {add(l_52844, Value((f7391(s2_52850) * num(w_52846)))), add(t_52845, Value((f7391(s2_52850) * num(h4_52847)))), Value(0.7), Value(0.7)}; invoke(t103297, NM(46), SITE(68031), t103298, uint32_t(4)); }); });
} }
(void)({ const Value t103299 = x_52849; invoke(t103299, NM(40), SITE(68032), nullptr, uint32_t(0)); });
return undefined;
}
// zone 4838
Value w7396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52879 = c[0]; Value f3_52880 = c[1]; Value t_52881 = c[2]; Value r4_52882 = c[3]; Value w_52883 = c[4]; Value c2_52884 = c[5]; 
(void)({ const Value t103412 = self; ({ const Value t103413[] = {get(S44_52879, NM(7), SITE(68103)), get(S44_52879, NM(8), SITE(68104)), r4_52882, w_52883, c2_52884, ({ const Value t103414 = self; ({ const Value t103415[] = {S44_52879, f3_52880}; invoke(t103414, NM(1502), SITE(68105), t103415, uint32_t(2)); }); }), ({ const Value t103416 = self; ({ const Value t103417[] = {S44_52879, t_52881}; invoke(t103416, NM(1502), SITE(68106), t103417, uint32_t(2)); }); })}; invoke(t103412, NM(48), SITE(68107), t103413, uint32_t(7)); }); });
return undefined;
}
// live 5792
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value p_53369 = c[0]; Value S44_53370 = c[1]; Value D11_53371 = c[2]; Value v_53372 = c[3]; 
(void)({ const Value t104927 = p_53369; ({ const Value t104928[] = {get(v_53372, NM(38), SITE(69078)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t104929 = v_53372; ({ const Value t104930[] = {TX(6398), TX(6408)}; invoke(t104929, NM(190), SITE(69079), t104930, uint32_t(2)); }); }), ({ Obj* t104931 = object(2); copyInto(t104931, G.AIR2_171); t104931->put(NM(1960), Value(15.0)); Value{t104931}; })}; invoke(t104927, NM(2731), SITE(69080), t104928, uint32_t(6)); }); });
(void)({ const Value t104932 = p_53369; ({ const Value t104933[] = {get(v_53372, NM(1110), SITE(69081)), Value(10.0), Value(58.6), Value(11.0), TX(6398), ({ Obj* t104934 = object(2); copyInto(t104934, G.AIR2_171); t104934->put(NM(1960), Value(34.0)); Value{t104934}; })}; invoke(t104932, NM(2731), SITE(69082), t104933, uint32_t(6)); }); });
(void)({ const Value t104935 = p_53369; ({ const Value t104936[] = {get(v_53372, NM(2739), SITE(69083)), Value(10.0), Value(69.4), Value(5.6), TX(6399), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t104935, NM(39), SITE(69084), t104936, uint32_t(6)); }); });
(void)({ const Value t104937 = p_53369; ({ const Value t104938[] = {Value(0.0), Value(0.0), ({ const Value t104939 = p_53369; ({ const Value t104940[] = {S44_53370, get(v_53372, NM(0), SITE(69085))}; invoke(t104939, NM(1502), SITE(69086), t104940, uint32_t(2)); }); }), TX(5609), Value(72.0), Value(7.0), TX(6409), Value(15.0)}; invoke(t104937, NM(1512), SITE(69087), t104938, uint32_t(8)); }); });
(void)({ const Value t104941 = p_53369; ({ const Value t104942[] = {Value(0.0), Value(0.0), Value(7.0), TX(6410)}; invoke(t104941, NM(349), SITE(69088), t104942, uint32_t(4)); }); });
(void)({ const Value t104943 = p_53369; ({ const Value t104944[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6411)}; invoke(t104943, NM(48), SITE(69089), t104944, uint32_t(5)); }); });
return undefined;
}
// arc 6891
Value w7607(const Call& c) { (void)c;     Value p_53884 = c[0]; Value S44_53885 = c[1]; Value col_53886 = c[2]; 
{ double i_53887 = 0.0;
for (; (i_53887 < 48.0); (i_53887 = (i_53887 + 1.0))) {
{
Value c2_53888 = ({ const Value t106507[] = {Value(({ double t106508 = ((i_53887 + 0.5) / 48.0); (t106508 * num(get(S44_53885, NM(130), SITE(70120)))); }))}; call(col_53886, undefined, t106507, uint32_t(1)); });
if (truthy(c2_53888)) {
(void)({ const Value t106509 = p_53884; ({ const Value t106510[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_53888, add(({ const Value t106511 = p_53884; ({ const Value t106512[] = {S44_53885, Value(({ double t106513 = (i_53887 / 48.0); (t106513 * num(get(S44_53885, NM(130), SITE(70121)))); }))}; invoke(t106511, NM(1502), SITE(70122), t106512, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t106514 = p_53884; ({ const Value t106515[] = {S44_53885, Value(({ double t106516 = ((i_53887 + 1.0) / 48.0); (t106516 * num(get(S44_53885, NM(130), SITE(70123)))); }))}; invoke(t106514, NM(1502), SITE(70124), t106515, uint32_t(2)); }); })) - 0.009))}; invoke(t106509, NM(48), SITE(70125), t106510, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// bare 6975
Value w7615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t106596 = ({ const Value t106595 = get(G.EYE_113, NM(680), SITE(70181)); !truthy(t106595) ? t106595 : Value(!truthy(get(self, NM(34), SITE(70182)))); }); !truthy(t106596) ? t106596 : Value(less(global(NM(10), SITE(70183)), Value(520.0), 2)); });
}
// on 7619
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value p_54317 = c[0]; Value v_54318 = c[1]; Value t_54319 = c[2]; Value c2_54320 = c[3]; Value D11_54321 = c[4]; 
if (truthy(get(D11_54321, NM(484), SITE(71102)))) {
{
(void)({ const Value t107433 = p_54317; ({ const Value t107434[] = {get(v_54318, NM(1110), SITE(71103)), Value(20.0), Value((-2.6)), Value(4.0), TX(6213), G.LEAN_203}; invoke(t107433, NM(2664), SITE(71104), t107434, uint32_t(6)); }); });
(void)({ const Value t107435 = p_54317; ({ const Value t107436[] = {get(G.U_21, NM(126), SITE(71105)), Value(20.0), Value(1.6), Value(1.15), TX(6719)}; invoke(t107435, NM(2776), SITE(71106), t107436, uint32_t(5)); }); });
(void)({ const Value t107437[] = {p_54317, v_54318, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6720), TX(6718), Value(3.1)}; call(G.TEMPS_216, undefined, t107437, uint32_t(8)); });
(void)({ const Value t107438 = D11_54321; ({ const Value t107439[] = {p_54317, TX(5437), Value(20.0), Value(5.4), Value(1.25), TX(6719)}; invoke(t107438, NM(233), SITE(71107), t107439, uint32_t(6)); }); });
return undefined;
}
}
double r4_54322 = 9.2; double y_54323 = (-0.4); double q2_54325 = ({ Value t107440 = get(v_54318, NM(0), SITE(71108)); (num(t107440) / num(get(v_54318, NM(130), SITE(71109)))); });
(void)({ const Value t107441[] = {p_54317, Value(0.0), Value(y_54323), Value(7.9), Value(9.1), f7690(0.0), f7690(({ Value t107442 = get(v_54318, NM(24), SITE(71110)); (num(t107442) / num(get(v_54318, NM(130), SITE(71111)))); })), TX(420)}; call(G.wedge_217, undefined, t107441, uint32_t(8)); });
(void)({ const Value t107443[] = {p_54317, Value(0.0), Value(y_54323), Value(7.9), Value(9.1), f7690(({ Value t107444 = get(v_54318, NM(24), SITE(71112)); (num(t107444) / num(get(v_54318, NM(130), SITE(71113)))); })), f7690(1.0), TX(6721)}; call(G.wedge_217, undefined, t107443, uint32_t(8)); });
if ((q2_54325 > 0.004)) {
(void)({ const Value t107445[] = {p_54317, Value(0.0), Value(y_54323), Value(7.9), Value(9.1), f7690(0.0), f7690(q2_54325), (({ Value t107446 = get(v_54318, NM(0), SITE(71114)); less(t107446, get(v_54318, NM(24), SITE(71115)), 1); }) ? TX(6222) : TX(6225))}; call(G.wedge_217, undefined, t107445, uint32_t(8)); });
}
{ double i_54327 = 0.0;
for (; ({ double t107448 = i_54327; (t107448 <= (num(get(v_54318, NM(130), SITE(71116))) / 1000.0)); }); (i_54327 = (i_54327 + 1.0))) {
{
Value g_54328 = f7690(({ double t107449 = (i_54327 * 1000.0); (t107449 / num(get(v_54318, NM(130), SITE(71117)))); })); double C7_54329 = std::cos(num(g_54328)); double s2_54330 = std::sin(num(g_54328));
(void)({ const Value t107450 = p_54317; ({ const Value t107451[] = {TX(387), Value(0.28), Value((C7_54329 * 7.8)), Value((y_54323 + (s2_54330 * 7.8))), Value((C7_54329 * 9.2)), Value((y_54323 + (s2_54330 * 9.2)))}; invoke(t107450, NM(49), SITE(71118), t107451, uint32_t(6)); }); });
(void)({ const Value t107452 = p_54317; ({ const Value t107453[] = {Value(i_54327), Value((C7_54329 * 6.7)), Value((y_54323 + (s2_54330 * 6.7))), Value(1.05), (({ double t107454 = (i_54327 * 1000.0); less(Value(t107454), get(v_54318, NM(24), SITE(71119)), 3); }) ? TX(5623) : TX(4067)), G.LEAN_203}; invoke(t107452, NM(2664), SITE(71120), t107453, uint32_t(6)); }); });
}
} }
(void)({ const Value t107455 = p_54317; ({ const Value t107456[] = {get(v_54318, NM(38), SITE(71121)), Value(0.0), Value((y_54323 - 0.2)), Value(5.4), TX(6180), made(SHAPE(1321), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t107455, NM(2664), SITE(71122), t107456, uint32_t(6)); }); });
(void)({ const Value t107457 = p_54317; ({ const Value t107458[] = {get(v_54318, NM(1110), SITE(71123)), Value(19.0), Value((-2.6)), Value(4.0), TX(6213), G.LEAN_203}; invoke(t107457, NM(2664), SITE(71124), t107458, uint32_t(6)); }); });
(void)({ const Value t107459 = p_54317; ({ const Value t107460[] = {get(G.U_21, NM(126), SITE(71125)), Value(19.0), Value(1.6), Value(1.15), TX(6719)}; invoke(t107459, NM(2776), SITE(71126), t107460, uint32_t(5)); }); });
(void)({ const Value t107461[] = {p_54317, v_54318, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6720), TX(6718), Value(3.1)}; call(G.TEMPS_216, undefined, t107461, uint32_t(8)); });
(void)({ const Value t107462 = D11_54321; ({ const Value t107463[] = {p_54317, TX(5437), Value(19.0), Value(5.4), Value(1.25), TX(6719)}; invoke(t107462, NM(233), SITE(71127), t107463, uint32_t(6)); }); });
return undefined;
}
// on 7813
Value w7703(const Call& c) { Globals& G = *now_; (void)c;     Value p_54394 = c[0]; Value v_54395 = c[1]; 
(void)({ const Value t107575 = p_54394; ({ const Value t107576[] = {get(v_54395, NM(1110), SITE(71221)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(309)}; invoke(t107575, NM(2664), SITE(71222), t107576, uint32_t(5)); }); });
(void)({ const Value t107577 = p_54394; ({ const Value t107578[] = {get(G.U_21, NM(126), SITE(71223)), Value((-1.2)), Value(3.2), Value(1.2), TX(6732)}; invoke(t107577, NM(2776), SITE(71224), t107578, uint32_t(5)); }); });
(void)({ const Value t107579 = p_54394; ({ const Value t107580[] = {get(v_54395, NM(38), SITE(71225)), Value(7.4), Value((-0.6)), Value(3.2), TX(309)}; invoke(t107579, NM(2664), SITE(71226), t107580, uint32_t(5)); }); });
return undefined;
}
// core 8009
Value w7721(const Call& c) { Globals& G = *now_; (void)c;     Value i_54449 = c[0]; Value C7_54450 = c[1]; Value wide4_54451 = c[2]; 
Value D11_54452 = ({ const Value t107695[] = {i_54449, C7_54450}; call(G.chief_236, undefined, t107695, uint32_t(2)); }); Value l_54453 = ({ const Value t107699 = ({ const Value t107697 = ({ const Value t107696[] = {i_54449}; call(G.norm_225, undefined, t107696, uint32_t(1)); }); ({ const Value t107698[] = {Value(function(w7722, "", 1, {}, 2))}; invoke(t107697, NM(70), SITE(71321), t107698, uint32_t(1)); }); }); ({ const Value t107700[] = {Value(function(w7723, "", 1, {}, 2))}; invoke(t107699, NM(16), SITE(71322), t107700, uint32_t(1)); }); }); Value a2_54455 = f7724(l_54453, D11_54452);
return (less(Value(({ Value t107703 = element(a2_54455, 1.0); (num(t107703) - num(element(a2_54455, 0.0))); })), wide4_54451, 2) ? a2_54455 : f7724(({ const Value t107701 = l_54453; ({ const Value t107702[] = {Value(function(w7727, "", 1, {}, 2))}; invoke(t107701, NM(70), SITE(71323), t107702, uint32_t(1)); }); }), D11_54452));
}
// dial 8301
Value w7769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54631 = c[0]; Value c2_54632 = c[1]; Value ink2_54633 = c[2]; Value on14_54634 = c[3]; 
const Value t108137 = c2_54632; needObject(t108137); Value X_54635 = get(t108137, NM(7), SITE(71762)); Value Y_54636 = get(t108137, NM(560), SITE(71763)); Value r4_54637 = get(t108137, NM(61), SITE(71764)); Value hi_54638 = get(t108137, NM(320), SITE(71765)); Value step5_54639 = get(t108137, NM(681), SITE(71766)); Value kc_54640 = get(p_54631, NM(2774), SITE(71767)); Value x_54641 = get(p_54631, NM(7), SITE(71768)); Value I2_54642 = get(c2_54632, NM(1294), SITE(71769)); Value H7_54643 = ({ const Value t108138[] = {get(c2_54632, NM(457), SITE(71770)), ({ const Value t108139[] = {get(c2_54632, NM(457), SITE(71771)), c2_54632}; call(G.glowOf_239, undefined, t108139, uint32_t(2)); })}; call(ink2_54633, undefined, t108138, uint32_t(2)); }); double ro_54644 = (num(r4_54637) * 0.95); Value sub3_54645 = (equal(get(c2_54632, NM(152), SITE(71775)), TX(5461)) ? ({ const Value t108140 = get(c2_54632, NM(1635), SITE(71772)); truthy(t108140) ? t108140 : get(c2_54632, NM(485), SITE(71773)); }) : ({ const Value t108141 = get(c2_54632, NM(1635), SITE(71774)); truthy(t108141) ? t108141 : Value((less(step5_54639, Value(1000.0), 3) ? (((num(r4_54637) * num(kc_54640)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_54646 = (num(sub3_54645) / 2.0); Value redden_54647 = (less(get(c2_54632, NM(24), SITE(71777)), hi_54638, 0) ? get(c2_54632, NM(24), SITE(71776)) : Value(INFINITY));
if (truthy(get(c2_54632, NM(606), SITE(71778)))) {
(void)({ const Value t108142 = p_54631; ({ const Value t108143[] = {X_54635, Y_54636, Value((num(r4_54637) * (truthy(get(c2_54632, NM(461), SITE(71779))) ? 0.42 : 0.52))), ({ const Value t108144[] = {get(c2_54632, NM(606), SITE(71780)), ({ Value t108146; t108146 = ({ const Value t108147 = get(c2_54632, NM(2780), SITE(71781)); if (t108147.none()) goto L108145; element(t108147, 0.0); }); L108145: t108146; })}; call(ink2_54633, undefined, t108144, uint32_t(2)); })}; invoke(t108142, NM(349), SITE(71782), t108143, uint32_t(4)); }); });
}
if (truthy(get(c2_54632, NM(48), SITE(71783)))) {
(void)({ const Value t108148 = p_54631; ({ const Value t108149[] = {X_54635, Y_54636, Value((num(r4_54637) * num(element(get(c2_54632, NM(48), SITE(71784)), 1.0)))), Value(f7770(Value(0.03), r4_54637, kc_54640)), ({ const Value t108150[] = {element(get(c2_54632, NM(48), SITE(71785)), 0.0), TX(5585)}; call(ink2_54633, undefined, t108150, uint32_t(2)); })}; invoke(t108148, NM(48), SITE(71786), t108149, uint32_t(5)); }); });
}
if (truthy(get(c2_54632, NM(417), SITE(71787)))) {
(void)({ const Value t108151 = p_54631; ({ const Value t108152[] = {X_54635, Y_54636, Value((num(r4_54637) * 0.9)), Value((num(r4_54637) * 0.06)), ({ const Value t108153[] = {get(c2_54632, NM(417), SITE(71788)), get(c2_54632, NM(126), SITE(71789))}; call(ink2_54633, undefined, t108153, uint32_t(2)); }), ({ const Value t108154 = self; ({ const Value t108155[] = {c2_54632, Value(0.0)}; invoke(t108154, NM(2639), SITE(71790), t108155, uint32_t(2)); }); }), ({ const Value t108156 = self; ({ const Value t108157[] = {c2_54632, hi_54638}; invoke(t108156, NM(2639), SITE(71791), t108157, uint32_t(2)); }); })}; invoke(t108151, NM(48), SITE(71792), t108152, uint32_t(7)); }); });
}
if (truthy(({ const Value t108159 = get(c2_54632, NM(97), SITE(71793)); !truthy(t108159) ? t108159 : Value(({ Value t108158 = element(get(c2_54632, NM(97), SITE(71794)), 1.0); less(t108158, get(c2_54632, NM(24), SITE(71795)), 0); })); }))) {
(void)({ const Value t108160 = p_54631; ({ const Value t108161[] = {X_54635, Y_54636, Value((num(r4_54637) * 0.9)), Value((num(r4_54637) * 0.07)), ({ const Value t108162[] = {TX(6772), TX(6772)}; call(ink2_54633, undefined, t108162, uint32_t(2)); }), ({ const Value t108163 = self; ({ const Value t108164[] = {c2_54632, element(get(c2_54632, NM(97), SITE(71796)), 0.0)}; invoke(t108163, NM(2639), SITE(71797), t108164, uint32_t(2)); }); }), ({ const Value t108165 = self; ({ const Value t108166[] = {c2_54632, element(get(c2_54632, NM(97), SITE(71798)), 1.0)}; invoke(t108165, NM(2639), SITE(71799), t108166, uint32_t(2)); }); })}; invoke(t108160, NM(48), SITE(71800), t108161, uint32_t(7)); }); });
}
Value kind3_54649 = (equal(get(c2_54632, NM(152), SITE(71802)), TX(5460)) ? ({ const Value t108167 = get(c2_54632, NM(986), SITE(71801)); truthy(t108167) ? t108167 : TX(6773); }) : Value(0.0));
if ((less(redden_54647, hi_54638, 0) && equal(kind3_54649, TX(1808)))) {
(void)({ const Value t108168 = p_54631; ({ const Value t108169[] = {X_54635, Y_54636, Value((num(r4_54637) * 0.91)), Value((num(r4_54637) * 0.07)), H7_54643, ({ const Value t108170 = self; ({ const Value t108171[] = {c2_54632, redden_54647}; invoke(t108170, NM(2639), SITE(71803), t108171, uint32_t(2)); }); }), ({ const Value t108172 = self; ({ const Value t108173[] = {c2_54632, hi_54638}; invoke(t108172, NM(2639), SITE(71804), t108173, uint32_t(2)); }); })}; invoke(t108168, NM(48), SITE(71805), t108169, uint32_t(7)); }); });
}
if ((less(redden_54647, hi_54638, 0) && equal(kind3_54649, TX(137)))) {
{
double n4_54665 = Jmax(3.0, Jround(((num(hi_54638) - num(redden_54647)) / 125.0)));
{ double i_54666 = 0.0;
for (; (i_54666 < n4_54665); (i_54666 = (i_54666 + 1.0))) {
{
Value a2_54667 = ({ const Value t108175 = self; ({ const Value t108176[] = {c2_54632, ({ const Value t108177[] = {redden_54647, hi_54638, Value((i_54666 / n4_54665))}; call(G.mix2_189, undefined, t108177, uint32_t(3)); })}; invoke(t108175, NM(2639), SITE(71806), t108176, uint32_t(2)); }); }); Value b_54668 = ({ const Value t108178 = self; ({ const Value t108179[] = {c2_54632, ({ const Value t108180[] = {redden_54647, hi_54638, Value(((i_54666 + 0.6) / n4_54665))}; call(G.mix2_189, undefined, t108180, uint32_t(3)); })}; invoke(t108178, NM(2639), SITE(71807), t108179, uint32_t(2)); }); });
(void)({ const Value t108181 = p_54631; ({ const Value t108182[] = {X_54635, Y_54636, Value((num(r4_54637) * 0.9)), Value((num(r4_54637) * 0.1)), H7_54643, a2_54667, b_54668}; invoke(t108181, NM(48), SITE(71808), t108182, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t108183 = get(c2_54632, NM(396), SITE(71809)); !truthy(t108183) ? t108183 : Value(less(get(c2_54632, NM(396), SITE(71810)), redden_54647, 0)); }))) {
{
double n4_54669 = Jmax(2.0, Jround(((num(redden_54647) - num(get(c2_54632, NM(396), SITE(71811)))) / 250.0)));
{ double i_54670 = 0.0;
for (; (i_54670 < n4_54669); (i_54670 = (i_54670 + 1.0))) {
(void)({ const Value t108185 = p_54631; ({ const Value t108186[] = {X_54635, Y_54636, Value((num(r4_54637) * 0.9)), Value((num(r4_54637) * 0.07)), ({ const Value t108187[] = {TX(6774), TX(6774)}; call(ink2_54633, undefined, t108187, uint32_t(2)); }), ({ const Value t108188 = self; ({ const Value t108189[] = {c2_54632, ({ const Value t108190[] = {get(c2_54632, NM(396), SITE(71812)), redden_54647, Value((i_54670 / n4_54669))}; call(G.mix2_189, undefined, t108190, uint32_t(3)); })}; invoke(t108188, NM(2639), SITE(71813), t108189, uint32_t(2)); }); }), ({ const Value t108191 = self; ({ const Value t108192[] = {c2_54632, ({ const Value t108193[] = {get(c2_54632, NM(396), SITE(71814)), redden_54647, Value(((i_54670 + 0.6) / n4_54669))}; call(G.mix2_189, undefined, t108193, uint32_t(3)); })}; invoke(t108191, NM(2639), SITE(71815), t108192, uint32_t(2)); }); })}; invoke(t108185, NM(48), SITE(71816), t108186, uint32_t(7)); }); });
} }
}
}
double st6_54650 = (num(step5_54639) / num(sub3_54645));
double gap3_54651 = ((std::fabs(({ Value t108198 = ({ const Value t108194 = self; ({ const Value t108195[] = {c2_54632, Value(st6_54650)}; invoke(t108194, NM(2639), SITE(71817), t108195, uint32_t(2)); }); }); (num(t108198) - num(({ const Value t108196 = self; ({ const Value t108197[] = {c2_54632, Value(0.0)}; invoke(t108196, NM(2639), SITE(71818), t108197, uint32_t(2)); }); }))); })) * ro_54644) * num(kc_54640));
Value skip_54652 = ((gap3_54651 < 2.6) ? (truthy(Jmod(num(sub3_54645), 2.0)) ? sub3_54645 : Value(2.0)) : Value(1.0));
(void)(st6_54650 = (st6_54650 * num(skip_54652)));
double n3_54653 = Jround((num(hi_54638) / st6_54650));
{ double i_54671 = 0.0;
for (; (i_54671 <= n3_54653); (i_54671 = (i_54671 + 1.0))) {
{
double v_54672 = ({ double t108200 = i_54671; (t108200 * st6_54650); }); double b_54673 = ((std::fabs(({ double t108202 = (v_54672 / num(step5_54639)); (t108202 - Jround((v_54672 / num(step5_54639)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_54646, 1.0) == 0.0) && (std::fabs(({ double t108201 = ((v_54672 / num(step5_54639)) * 2.0); (t108201 - Jround(((v_54672 / num(step5_54639)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_54674 = ({ const Value t108203 = self; ({ const Value t108204[] = {c2_54632, Value(v_54672)}; invoke(t108203, NM(2639), SITE(71819), t108204, uint32_t(2)); }); }); double C7_54675 = std::cos(num(a2_54674)); double s2_54676 = std::sin(num(a2_54674)); double l_54677 = (num(element(listed({Value((truthy(get(c2_54632, NM(2779), SITE(71820))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_54673)) * num(r4_54637));
(void)({ const Value t108205 = p_54631; ({ const Value t108206[] = {((v_54672 >= (num(redden_54647) - 1.0)) ? H7_54643 : I2_54642), Value(f7770(element(listed({Value((truthy(get(c2_54632, NM(2779), SITE(71821))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_54673), r4_54637, kc_54640)), add(X_54635, Value((C7_54675 * ro_54644))), add(Y_54636, Value((s2_54676 * ro_54644))), add(X_54635, Value((C7_54675 * (ro_54644 - l_54677)))), add(Y_54636, Value((s2_54676 * (ro_54644 - l_54677))))}; invoke(t108205, NM(49), SITE(71822), t108206, uint32_t(6)); }); });
}
} }
Box* h4_54654 = box(Value(0.0));
double full_54655 = ({ double t108208 = (num(r4_54637) * num(({ const Value t108207 = get(c2_54632, NM(2785), SITE(71823)); truthy(t108207) ? t108207 : Value((truthy(get(c2_54632, NM(461), SITE(71824))) ? 0.145 : 0.165)); }))); Jmax(t108208, (G.LEAST2_197 / num(kc_54640))); }); double least_54656 = (G.LEAST2_197 / num(kc_54640)); Value far8_54657 = ({ Value t108211 = ({ const Value t108209 = get(get(c2_54632, NM(268), SITE(71825)), NM(4), SITE(71826)); truthy(t108209) ? t108209 : Value(0.6); }); add(t108211, ({ const Value t108210 = get(get(c2_54632, NM(268), SITE(71827)), NM(359), SITE(71828)); !t108210.none() ? t108210 : Value(0.24); })); }); Value at19_54659 = Value(function(w7772, "at19", 1, {c2_54632, Value(reinterpret_cast<uint64_t>(h4_54654), 0), Value(ro_54644), r4_54637, X_54635, Y_54636, far8_54657, self}, 2));
Value from4_54660 = ({ const Value t108212 = get(c2_54632, NM(123), SITE(71829)); truthy(t108212) ? t108212 : Value(0.0); });
Box* list5_54661 = box(Value(array()));
for (Walk t108213(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t108213.next();) { Value every2_54687 = t108213.now();
for (Walk t108214(listed({Value(1.0), Value(0.88), Value(0.77)})); t108214.next();) { Value f3_54688 = t108214.now();
{
(void)(h4_54654->v = Value(Jmax((full_54655 * num(f3_54688)), least_54656)));
(void)(list5_54661->v = Value(array()));
{ Value v_54689 = from4_54660;
for (; ({ Value t108217 = v_54689; less(t108217, add(hi_54638, Value(1.0)), 2); }); (void)(v_54689 = ({ Value t108215 = v_54689; add(t108215, Value((num(step5_54639) * num(every2_54687)))); }))) {
(void)({ const Value t108218 = list5_54661->v; ({ const Value t108219[] = {({ const Value t108220[] = {v_54689}; call(at19_54659, undefined, t108220, uint32_t(1)); })}; invoke(t108218, NM(2), SITE(71830), t108219, uint32_t(1)); }); });
} }
if (truthy(({ const Value t108221 = list5_54661->v; ({ const Value t108222[] = {Value(function(w7773, "", 2, {Value(reinterpret_cast<uint64_t>(list5_54661), 0), Value(reinterpret_cast<uint64_t>(h4_54654), 0)}, 2))}; invoke(t108221, NM(597), SITE(71831), t108222, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_54654->v, Value(least_54656), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t108223 = get(c2_54632, NM(152), SITE(71832)); set(self, NM(81), t108223, SITE(71833)); t108223; });
for (Walk t108224(list5_54661->v); t108224.next();) { const Value t108225 = listOf(t108224.now()); Value s2_54692 = element(t108225, 0.0); Value a2_54693 = element(t108225, 1.0); Value b_54694 = element(t108225, 2.0); Value v_54695 = element(t108225, 4.0);
(void)({ const Value t108226 = self; ({ const Value t108227[] = {p_54631, s2_54692, a2_54693, b_54694, h4_54654->v, ((less(v_54695, Value((num(redden_54647) - 1.0)), 3) && !equal(kind3_54649, TX(6775))) ? H7_54643 : I2_54642), get(c2_54632, NM(268), SITE(71834))}; invoke(t108226, NM(1900), SITE(71835), t108227, uint32_t(7)); }); });
}
double small11_54662 = Jmax((num(r4_54637) * 0.115), least_54656); Value dim15_54663 = ({ const Value t108228[] = {get(c2_54632, NM(190), SITE(71836)), get(c2_54632, NM(126), SITE(71837)), Value(0.8)}; call(ink2_54633, undefined, t108228, uint32_t(3)); });
if ((small11_54662 < (num(r4_54637) * 0.2))) {
{
if (equal(get(c2_54632, NM(152), SITE(71838)), TX(5461))) {
{
Value y_54696 = ({ const Value t108230 = get(c2_54632, NM(2786), SITE(71839)); !t108230.none() ? t108230 : Value((truthy(({ const bool t108229 = less(get(c2_54632, NM(973), SITE(71841)), Value(0.0), 1); t108229 ? Value(t108229) : get(c2_54632, NM(2756), SITE(71842)); })) ? (-0.34) : (equal(get(c2_54632, NM(191), SITE(71840)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t108231 = p_54631; ({ const Value t108232[] = {get(G.U_21, NM(126), SITE(71843)), X_54635, add(Y_54636, Value((num(r4_54637) * num(y_54696)))), Value(small11_54662), (truthy(({ const Value t108234 = get(c2_54632, NM(606), SITE(71844)); !truthy(t108234) ? t108234 : get(c2_54632, NM(65), SITE(71845)); })) ? ({ const Value t108233[] = {TX(6776)}; call(ink2_54633, undefined, t108233, uint32_t(1)); }) : dim15_54663), TX(11), Value(500.0)}; invoke(t108231, NM(2776), SITE(71846), t108232, uint32_t(7)); }); });
}
} else {
for (Walk t108235(({ const Value t108237 = get(c2_54632, NM(440), SITE(71847)); truthy(t108237) ? t108237 : Value(array()); })); t108235.next();) { const Value t108236 = listOf(t108235.now()); Value s2_54697 = element(t108236, 0.0); Value a2_54698 = element(t108236, 1.0); Value b_54699 = element(t108236, 2.0);
if (((num(r4_54637) * num(kc_54640)) > 34.0)) {
(void)({ const Value t108238 = p_54631; ({ const Value t108239[] = {s2_54697, add(X_54635, Value((num(a2_54698) * num(r4_54637)))), add(Y_54636, Value((num(b_54699) * num(r4_54637)))), Value(Jmin(small11_54662, (num(r4_54637) * 0.125))), dim15_54663, TX(11), Value(500.0), Value(0.9)}; invoke(t108238, NM(2776), SITE(71848), t108239, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_54632, NM(191), SITE(71849)), Value(1.0))) {
{
(void)({ const Value t108240 = p_54631; ({ const Value t108241[] = {listed({Value((num(X_54635) - (num(r4_54637) * 0.4))), add(Y_54636, Value((num(r4_54637) * 0.5))), add(X_54635, Value((num(r4_54637) * 0.4))), add(Y_54636, Value((num(r4_54637) * 0.5))), add(X_54635, Value((num(r4_54637) * 0.52))), add(Y_54636, Value((num(r4_54637) * 0.97))), Value((num(X_54635) - (num(r4_54637) * 0.52))), add(Y_54636, Value((num(r4_54637) * 0.97)))}), Value(0.3), ({ const Value t108242[] = {TX(5905)}; call(ink2_54633, undefined, t108242, uint32_t(1)); }), ({ const Value t108243[] = {TX(6155)}; call(ink2_54633, undefined, t108243, uint32_t(1)); }), Value(0.14)}; invoke(t108240, NM(581), SITE(71850), t108241, uint32_t(5)); }); });
}
}
if (truthy(get(c2_54632, NM(2756), SITE(71851)))) {
{
double h1_54700 = Jmax((num(r4_54637) * 0.15), least_54656);
(void)({ const Value t108244 = made(SHAPE(1393), {X_54635, add(Y_54636, Value((num(r4_54637) * 0.52))), Value(Jmax((h1_54700 * 4.6), (num(r4_54637) * 0.62))), Value((h1_54700 * 1.55)), get(c2_54632, NM(2756), SITE(71852)), (truthy(get(c2_54632, NM(2788), SITE(71853))) ? TX(6777) : TX(6778)), TX(6779), TX(6780), get(c2_54632, NM(2788), SITE(71854)), get(c2_54632, NM(268), SITE(71855))}); set(c2_54632, NM(154), t108244, SITE(71856)); t108244; });
(void)({ const Value t108245 = self; ({ const Value t108246[] = {p_54631, get(c2_54632, NM(154), SITE(71857)), ink2_54633, on14_54634}; invoke(t108245, NM(2756), SITE(71858), t108246, uint32_t(4)); }); });
}
}
if (truthy(get(c2_54632, NM(973), SITE(71859)))) {
{
double h1_54701 = Jmax((num(r4_54637) * 0.125), least_54656);
(void)({ const Value t108247 = made(SHAPE(1394), {add(Y_54636, Value((num(r4_54637) * num(get(c2_54632, NM(973), SITE(71860)))))), Value(h1_54701)}); set(c2_54632, NM(2784), t108247, SITE(71861)); t108247; });
(void)({ Value t108253 = get(c2_54632, NM(2784), SITE(71863)); ({ const Value t108252 = listed({({ const Value t108248[] = {TX(5695)}; call(ink2_54633, undefined, t108248, uint32_t(1)); }), ({ const Value t108249[] = {TX(6781), ({ const Value t108250 = get(c2_54632, NM(126), SITE(71862)); truthy(t108250) ? t108250 : TX(6782); })}; call(ink2_54633, undefined, t108249, uint32_t(2)); }), ({ const Value t108251[] = {TX(6783)}; call(ink2_54633, undefined, t108251, uint32_t(1)); })}); set(t108253, NM(178), t108252, SITE(71864)); t108252; }); });
}
}
return undefined;
}
// function 8646
Value w7807(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t108754 = self; ({ const Value t108755[] = {TX(6811)}; invoke(t108754, NM(2239), SITE(72370), t108755, uint32_t(1)); }); });
}
// function 8825
Value w7833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows6_54927 = c.fn->held_()[0];  Value e_54931 = c[0]; 
if (((!equal(e_54931, Value(403.0)) && !equal(e_54931, Value(404.0))) && !equal(e_54931, Value(405.0)))) {
(void)({ const Value t109014 = get(self, NM(855), SITE(72633)); ({ Arr* t109015 = array(1); spread(t109015, ({ const Value t109016 = rows6_54927; ({ const Value t109017[] = {Value((-G.MOST_241))}; invoke(t109016, NM(74), SITE(72634), t109017, uint32_t(1)); }); })); const Value t109015r = invoke(t109014, NM(1181), SITE(72635), t109015->a, uint32_t(t109015->n)); keep(t109015); t109015r; }); });
}
({ const Value t109018 = self; const Value t109020 = get(t109018, NM(2793), SITE(72636)); const double t109021 = (num(t109020) + 1.0); set(t109018, NM(2793), Value(t109021), SITE(72637)); t109021; });
(void)({ const Value t109023 = ({ Value t109022 = call(G.now_242, undefined, nullptr, uint32_t(0)); add(t109022, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2793), SITE(72638)))))))); }); set(self, NM(1069), t109023, SITE(72639)); t109023; });
return undefined;
}
// massOf 9391
Value w7876(const Call& c) { (void)c;     Value l_55097 = c[0]; 
return ({ const Value t109361 = l_55097; Value t109360 = get(t109361, NM(2517), SITE(72849)); if (!truthy(t109360)) { t109360 = ({ const Value t109362 = l_55097; ({ const Value t109363[] = {Value(function(w7877, "", 2, {}, 2))}; invoke(t109362, NM(206), SITE(72851), t109363, uint32_t(1)); }); }); set(t109361, NM(2517), t109360, SITE(72850)); } t109360; });
}
// N2 11315
Value w8064(const Call& c) { (void)c;     Value v_56056 = c[0]; 
return Value(num(({ const Value t111138 = v_56056; ({ const Value t111139[] = {Value(2.0)}; invoke(t111138, NM(437), SITE(73910), t111139, uint32_t(1)); }); })));
}
// nose 13364
Value w8226(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56471 = c[0]; 
(void)f115(P15_56471, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t113309 = ({ const Value t113308[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t113308, uint32_t(4)); }); f97(P15_56471, t113309, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113310 = P15_56471; ({ const Value t113311[] = {TX(143), ({ const Value t113312[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t113312, uint32_t(5)); })}; invoke(t113310, NM(133), SITE(74532), t113311, uint32_t(2)); }); });
(void)({ const Value t113313 = P15_56471; ({ const Value t113314[] = {({ const Value t113315[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_445, undefined, t113315, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113313, NM(117), SITE(74533), t113314, uint32_t(4)); }); });
(void)({ const Value t113316[] = {P15_56471, ({ const Value t113317[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t113317, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole_470, undefined, t113316, uint32_t(4)); });
(void)({ const Value t113318[] = {P15_56471, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7226, undefined, t113318, uint32_t(6)); });
(void)({ const Value t113319[] = {P15_56471, Value(44.0)}; call(G.keip_516, undefined, t113319, uint32_t(2)); });
return undefined;
}
// first 13996
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56570 = c[0]; Value back6_56571 = c[1]; 
if (truthy(back6_56571)) {
{
Value c2_56572 = ({ const Value t113777[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_445, undefined, t113777, uint32_t(5)); });
(void)({ const Value t113778 = P15_56570; ({ const Value t113779[] = {c2_56572, TX(165)}; invoke(t113778, NM(116), SITE(74667), t113779, uint32_t(2)); }); });
(void)({ const Value t113780 = P15_56570; ({ const Value t113781[] = {c2_56572, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113780, NM(127), SITE(74668), t113781, uint32_t(4)); }); });
(void)({ const Value t113782[] = {P15_56570, ({ const Value t113783[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_445, undefined, t113783, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one_488, undefined, t113782, uint32_t(5)); });
Value b_56573 = ({ const Value t113784[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_445, undefined, t113784, uint32_t(5)); });
(void)({ const Value t113785 = P15_56570; ({ const Value t113786[] = {b_56573, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t113785, NM(116), SITE(74669), t113786, uint32_t(2)); }); });
(void)({ const Value t113787 = P15_56570; ({ const Value t113788[] = {b_56573, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113787, NM(127), SITE(74670), t113788, uint32_t(4)); }); });
}
}
for (Walk t113789(listed({Value(60.0)})); t113789.next();) { Value x_56574 = t113789.now();
{
(void)({ const Value t113790 = P15_56570; ({ const Value t113791[] = {({ const Value t113792[] = {Value((num(x_56574) - 7.0)), Value(296.0), add(x_56574, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_445, undefined, t113792, uint32_t(5)); }), TX(119)}; invoke(t113790, NM(129), SITE(74671), t113791, uint32_t(2)); }); });
(void)({ const Value t113793 = P15_56570; ({ const Value t113794[] = {({ const Value t113795[] = {Value((num(x_56574) - 6.0)), Value(301.0), add(x_56574, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t113795, uint32_t(5)); }), TX(149)}; invoke(t113793, NM(129), SITE(74672), t113794, uint32_t(2)); }); });
(void)({ const Value t113796 = P15_56570; ({ const Value t113797[] = {({ const Value t113798[] = {Value((num(x_56574) - 6.0)), Value(301.0), add(x_56574, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t113798, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t113796, NM(135), SITE(74673), t113797, uint32_t(4)); }); });
}
}
if (!truthy(back6_56571)) {
(void)({ const Value t113799 = P15_56570; ({ const Value t113800[] = {({ const Value t113801[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_445, undefined, t113801, uint32_t(4)); }), TX(120)}; invoke(t113799, NM(116), SITE(74674), t113800, uint32_t(2)); }); });
}
return undefined;
}
// back 14165
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56610 = c[0]; 
(void)({ const Value t113974 = P15_56610; ({ const Value t113975[] = {({ const Value t113976[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_446, undefined, t113976, uint32_t(4)); }), Value(1.0), TX(123), Value(0.5)}; invoke(t113974, NM(117), SITE(74730), t113975, uint32_t(4)); }); });
(void)({ const Value t113977 = P15_56610; ({ const Value t113978[] = {({ const Value t113979[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_446, undefined, t113979, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t113977, NM(116), SITE(74731), t113978, uint32_t(2)); }); });
Value f3_56611 = ({ const Value t113980[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_444, undefined, t113980, uint32_t(4)); });
(void)({ const Value t113981 = P15_56610; ({ const Value t113982[] = {f3_56611, TX(129)}; invoke(t113981, NM(116), SITE(74732), t113982, uint32_t(2)); }); });
(void)({ const Value t113983 = P15_56610; ({ const Value t113984[] = {f3_56611, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t113983, NM(127), SITE(74733), t113984, uint32_t(4)); }); });
(void)({ const Value t113985 = P15_56610; ({ const Value t113986[] = {f3_56611, Value(0.8), TX(70), Value(0.7)}; invoke(t113985, NM(117), SITE(74734), t113986, uint32_t(4)); }); });
(void)({ const Value t113987 = P15_56610; ({ const Value t113988[] = {({ const Value t113989[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_445, undefined, t113989, uint32_t(5)); }), TX(128)}; invoke(t113987, NM(116), SITE(74735), t113988, uint32_t(2)); }); });
(void)({ const Value t113990 = P15_56610; ({ const Value t113991[] = {TX(7110), Value(6.0), TX(165), Value(1.0)}; invoke(t113990, NM(128), SITE(74736), t113991, uint32_t(4)); }); });
(void)({ const Value t113992 = P15_56610; ({ const Value t113993[] = {TX(7110), Value(0.8), TX(70), Value(0.5)}; invoke(t113992, NM(128), SITE(74737), t113993, uint32_t(4)); }); });
(void)({ const Value t113994 = P15_56610; ({ const Value t113995[] = {TX(7111), Value(4.0), TX(165), Value(1.0)}; invoke(t113994, NM(128), SITE(74738), t113995, uint32_t(4)); }); });
Value g_56612 = ({ const Value t113996[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_444, undefined, t113996, uint32_t(4)); });
(void)({ const Value t113997 = P15_56610; ({ const Value t113998[] = {g_56612, TX(128)}; invoke(t113997, NM(116), SITE(74739), t113998, uint32_t(2)); }); });
(void)({ const Value t113999 = P15_56610; ({ const Value t114000[] = {g_56612, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113999, NM(127), SITE(74740), t114000, uint32_t(4)); }); });
(void)({ const Value t114001 = P15_56610; ({ const Value t114002[] = {g_56612, Value(0.8), TX(70), Value(0.7)}; invoke(t114001, NM(117), SITE(74741), t114002, uint32_t(4)); }); });
Value h4_56613 = ({ const Value t114003[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_444, undefined, t114003, uint32_t(4)); });
(void)({ const Value t114004 = P15_56610; ({ const Value t114005[] = {h4_56613, TX(129)}; invoke(t114004, NM(116), SITE(74742), t114005, uint32_t(2)); }); });
(void)({ const Value t114006 = P15_56610; ({ const Value t114007[] = {h4_56613, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114006, NM(127), SITE(74743), t114007, uint32_t(4)); }); });
(void)({ const Value t114008 = P15_56610; ({ const Value t114009[] = {h4_56613, Value(0.8), TX(70), Value(0.7)}; invoke(t114008, NM(117), SITE(74744), t114009, uint32_t(4)); }); });
(void)({ const Value t114010[] = {P15_56610, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(128)}; call(G.rungs_489, undefined, t114010, uint32_t(7)); });
(void)f131(P15_56610, 98.0, made(SHAPE(1429), {TX(126), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// first 14392
Value w8294(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56657 = c[0]; 
(void)({ const Value t114180[] = {P15_56657, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_536, undefined, t114180, uint32_t(4)); });
return undefined;
}
// back 14444
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56670 = c[0]; 
(void)({ const Value t114253[] = {P15_56670, ({ const Value t114254[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t114254, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one_488, undefined, t114253, uint32_t(5)); });
(void)({ const Value t114255 = P15_56670; ({ const Value t114256[] = {({ const Value t114257[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx3_445, undefined, t114257, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114255, NM(117), SITE(74822), t114256, uint32_t(4)); }); });
(void)({ const Value t114258[] = {P15_56670}; call(G.bare_537, undefined, t114258, uint32_t(1)); });
return undefined;
}
// function 14978
Value w8348(const Call& c) { (void)c;   const Value s2_56795 = c.fn->held_()[0];  Value i_56796 = c[0]; 
return ({ const Value t114905[] = {({ const Value t114906 = s2_56795; ({ const Value t114907[] = {i_56796, add(i_56796, Value(2.0))}; invoke(t114906, NM(74), SITE(75031), t114907, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(75030)), undefined, t114905, uint32_t(2)); });
}
// function 16042
Value w8425(const Call& c) { (void)c;   const Value P15_56998 = c.fn->held_()[0];   
return f132(P15_56998, 134.0, 144.0, 70.0);
}
// function 20116
Value w8615(const Call& c) { (void)c;   const Value S44_57869 = c.fn->held_()[0];  Value q2_57870 = c[0]; Value n3_57871 = c[1]; 
return Value(!truthy(({ const Value t121343 = S44_57869; ({ const Value t121344[] = {n3_57871}; invoke(t121343, NM(84), SITE(77402), t121344, uint32_t(1)); }); })));
}
// function 23380
Value w8624(const Call& c) { (void)c;   const Value q2_57884 = c.fn->held_()[0];  Value b_57891 = c[0]; Value i_57892 = c[1]; 
return Value(({ const double t121438 = Jpow(({ double t121437 = ({ Value t121435 = get(b_57891, NM(7), SITE(77442)); (num(t121435) - num(get(element(q2_57884, i_57892), NM(7), SITE(77443)))); }); Jhypot(t121437, ({ Value t121436 = get(b_57891, NM(8), SITE(77444)); (num(t121436) - num(get(element(q2_57884, i_57892), NM(8), SITE(77445)))); })); }), 0.7); truthy(t121438) ? t121438 : 0.000001; }));
}
// dress 24042
Value w8680(const Call& c) { Globals& G = *now_; (void)c;     Value i_58045 = c[0]; Value coat3_58046 = c[1]; 
Value A3_58047 = element(G.ART2_708, i_58045); Value c2_58048 = (equal(element(({ const Value t121758 = coat3_58046; truthy(t121758) ? t121758 : TX(2); }), 0.0), TX(1788)) ? coat3_58046 : TX(313)); double n3_58049 = ({ double t121759 = (num(i_58045) * 7.0); Jmod(t121759, num(lengthOf(G.SUITS_723, SITE(77643)))); }); Value s2_58050 = ({ const Value t121764 = ({ const Value t121762 = ({ const Value t121760 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121761[] = {Value(function(w8681, "", 1, {Value(n3_58049)}, 2))}; invoke(t121760, NM(16), SITE(77644), t121761, uint32_t(1)); }); }); ({ const Value t121763[] = {Value(function(w8682, "", 1, {c2_58048}, 2))}; invoke(t121762, NM(208), SITE(77645), t121763, uint32_t(1)); }); }); truthy(t121764) ? t121764 : element(G.SUITS_723, 2.0); });
return ({ Obj* t121765 = object(2); copyInto(t121765, (truthy(({ Value t121767; t121767 = ({ const Value t121768 = A3_58047; if (t121768.none()) goto L121766; get(t121768, NM(2445), SITE(77646)); }); L121766: t121767; })) ? made(SHAPE(1458), {G.SUIT_699, TX(8172), TX(311)}) : made(SHAPE(1459), {element(s2_58050, 0.0), element(s2_58050, 1.0)}))); copyInto(t121765, (truthy(({ Value t121770; t121770 = ({ const Value t121771 = A3_58047; if (t121771.none()) goto L121769; get(t121771, NM(297), SITE(77648)); }); L121769: t121770; })) ? made(SHAPE(1460), {get(A3_58047, NM(297), SITE(77647))}) : Value(0.0))); Value{t121765}; });
}
// list 25404
Value w8691(const Call& c) { (void)c;     Value s2_58075 = c[0]; 
return ({ const Value t121798 = ({ const Value t121796 = ({ const Value t121795 = s2_58075; invoke(t121795, NM(328), SITE(77662), nullptr, uint32_t(0)); }); ({ const Value t121797[] = {regex(TX(244), "")}; invoke(t121796, NM(20), SITE(77663), t121797, uint32_t(1)); }); }); ({ const Value t121799[] = {Value(function(w8692, "", 1, {}, 2))}; invoke(t121798, NM(16), SITE(77664), t121799, uint32_t(1)); }); });
}
// chain 27464
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58616 = c[0]; Value x_58617 = c[1]; Value y02_58618 = c[2]; Value y12_58619 = c[3]; 
{ Value y_58620 = y02_58618;
for (; less(y_58620, y12_58619, 0); (void)(y_58620 = add(y_58620, Value(1.7)))) {
(void)({ const Value t125927 = P15_58616; ({ const Value t125928[] = {glue({TX(89), Value((num(x_58617) - 1.0)), TX(1), ({ const Value t125929[] = {y_58620}; call(G.R2_778, undefined, t125929, uint32_t(1)); }), TX(7337), add(x_58617, Value(1.0))}), Value(0.6), TX(70), Value(0.75)}; invoke(t125927, NM(117), SITE(79053), t125928, uint32_t(4)); }); });
} }
return undefined;
}
// band3 28255
Value w8845(const Call& c) { (void)c;     Value P15_58763 = c[0]; Value d_58764 = c[1]; Value y02_58765 = c[2]; Value ym_58766 = c[3]; Value y12_58767 = c[4]; Value col_58768 = c[5]; Value a2_58769 = c[6]; 
return ({ const Value t126534 = P15_58763; ({ const Value t126535[] = {d_58764, y02_58765, y12_58767, listed({listed({Value(0.0), col_58768, Value(0.0)}), listed({Value(({ double t126536 = (num(ym_58766) - num(y02_58765)); (t126536 / (num(y12_58767) - num(y02_58765))); })), col_58768, a2_58769}), listed({Value(1.0), col_58768, Value(0.0)})})}; invoke(t126534, NM(127), SITE(79265), t126535, uint32_t(4)); }); });
}
// bonnet 31449
Value w8983(const Call& c) { (void)c;     Value P15_59558 = c[0]; 
Value d_59559 = TX(10102);
(void)({ const Value t131973 = P15_59558; ({ const Value t131974[] = {d_59559, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131973, NM(127), SITE(81407), t131974, uint32_t(4)); }); });
(void)({ const Value t131975 = P15_59558; ({ const Value t131976[] = {d_59559, Value(0.35), TX(123), Value(0.6)}; invoke(t131975, NM(117), SITE(81408), t131976, uint32_t(4)); }); });
(void)({ const Value t131977 = P15_59558; ({ const Value t131978[] = {TX(10103), Value(0.8), TX(113), Value(0.6)}; invoke(t131977, NM(117), SITE(81409), t131978, uint32_t(4)); }); });
(void)({ const Value t131979 = P15_59558; ({ const Value t131980[] = {TX(10104), Value(0.8), TX(113), Value(0.6)}; invoke(t131979, NM(117), SITE(81410), t131980, uint32_t(4)); }); });
return undefined;
}
// rear 31616
Value w9000(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59647 = c[0]; 
Value D11_59648 = ({ const Value t132141[] = {G.B36_869}; call(G.sym_803, undefined, t132141, uint32_t(1)); });
(void)({ const Value t132142 = P15_59647; ({ const Value t132143[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t132142, NM(150), SITE(81473), t132143, uint32_t(3)); }); });
(void)({ const Value t132144[] = {P15_59647, Value(130.0), Value(14.0), Value(38.0)}; call(G.under2_809, undefined, t132144, uint32_t(4)); });
(void)({ const Value t132145 = P15_59647; ({ const Value t132146[] = {({ const Value t132147[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132147, uint32_t(5)); }), TX(128)}; invoke(t132145, NM(129), SITE(81474), t132146, uint32_t(2)); }); });
(void)({ const Value t132148 = P15_59647; ({ const Value t132149[] = {({ const Value t132150[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box5_806, undefined, t132150, uint32_t(5)); }), TX(70)}; invoke(t132148, NM(129), SITE(81475), t132149, uint32_t(2)); }); });
(void)({ const Value t132151 = P15_59647; ({ const Value t132152[] = {({ const Value t132153[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132153, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132151, NM(128), SITE(81476), t132152, uint32_t(4)); }); });
(void)({ const Value t132154 = P15_59647; ({ const Value t132155[] = {D11_59648}; invoke(t132154, NM(116), SITE(81477), t132155, uint32_t(1)); }); });
(void)({ const Value t132156[] = {P15_59647, D11_59648, Value(97.3), Value(40.0), Value(135.1)}; call(G.round6_807, undefined, t132156, uint32_t(5)); });
Value W9_59649 = TX(10115);
(void)({ const Value t132157 = P15_59647; ({ const Value t132158[] = {TX(10116), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t132157, NM(135), SITE(81478), t132158, uint32_t(4)); }); });
(void)({ const Value t132159 = P15_59647; ({ const Value t132160[] = {TX(10117), Value(0.6), TX(281), Value(0.55)}; invoke(t132159, NM(128), SITE(81479), t132160, uint32_t(4)); }); });
(void)({ const Value t132161[] = {P15_59647, W9_59649, TX(10118), Value(101.0), Value(125.0)}; call(G.pane3_810, undefined, t132161, uint32_t(5)); });
(void)({ const Value t132162 = P15_59647; ({ const Value t132163[] = {W9_59649, Value(1.0), TX(116), Value(0.95)}; invoke(t132162, NM(117), SITE(81480), t132163, uint32_t(4)); }); });
(void)({ const Value t132164 = P15_59647; ({ const Value t132165[] = {W9_59649, Value(0.3), TX(123), Value(0.45)}; invoke(t132164, NM(117), SITE(81481), t132165, uint32_t(4)); }); });
Value L5_59650 = TX(10119);
(void)({ const Value t132166 = P15_59647; ({ const Value t132167[] = {L5_59650, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t132166, NM(127), SITE(81482), t132167, uint32_t(4)); }); });
(void)({ const Value t132168 = P15_59647; ({ const Value t132169[] = {TX(10120), Value(0.5), TX(123), Value(0.85)}; invoke(t132168, NM(128), SITE(81483), t132169, uint32_t(4)); }); });
(void)({ const Value t132170 = P15_59647; ({ const Value t132171[] = {TX(10121), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132170, NM(127), SITE(81484), t132171, uint32_t(4)); }); });
Value cap5_59651 = TX(10122);
(void)({ const Value t132172 = P15_59647; ({ const Value t132173[] = {cap5_59651, TX(116)}; invoke(t132172, NM(116), SITE(81485), t132173, uint32_t(2)); }); });
(void)({ const Value t132174 = P15_59647; ({ const Value t132175[] = {cap5_59651, Value(0.4), TX(123), Value(0.7)}; invoke(t132174, NM(117), SITE(81486), t132175, uint32_t(4)); }); });
(void)({ const Value t132176 = P15_59647; ({ const Value t132177[] = {TX(10123), Value(0.5), TX(129), Value(0.8)}; invoke(t132176, NM(117), SITE(81487), t132177, uint32_t(4)); }); });

(void)({ const Value t132178 = P15_59647; ({ const Value t132179[] = {f9001(1.0), TX(116)}; invoke(t132178, NM(116), SITE(81488), t132179, uint32_t(2)); }); });
(void)({ const Value t132180 = P15_59647; ({ const Value t132181[] = {f9001(1.1), Value(0.35), TX(123), Value(0.7)}; invoke(t132180, NM(117), SITE(81489), t132181, uint32_t(4)); }); });
(void)({ const Value t132182 = P15_59647; ({ const Value t132183[] = {f9001(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t132182, NM(116), SITE(81490), t132183, uint32_t(2)); }); });
(void)({ const Value t132184 = P15_59647; ({ const Value t132185[] = {f9001(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132184, NM(127), SITE(81491), t132185, uint32_t(4)); }); });

(void)({ const Value t132186 = P15_59647; ({ const Value t132187[] = {f9002(0.9), TX(116)}; invoke(t132186, NM(129), SITE(81492), t132187, uint32_t(2)); }); });
(void)({ const Value t132188 = P15_59647; ({ const Value t132189[] = {f9002(1.0), Value(0.3), TX(123), Value(0.8)}; invoke(t132188, NM(128), SITE(81493), t132189, uint32_t(4)); }); });
(void)({ const Value t132190 = P15_59647; ({ const Value t132191[] = {f9002(0.1), TX(70)}; invoke(t132190, NM(129), SITE(81494), t132191, uint32_t(2)); }); });
(void)({ const Value t132192 = P15_59647; ({ const Value t132193[] = {TX(60), f9002((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t132192, NM(133), SITE(81495), t132193, uint32_t(3)); }); });
(void)({ const Value t132194 = P15_59647; ({ const Value t132195[] = {TX(10124), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t132194, NM(128), SITE(81496), t132195, uint32_t(4)); }); });
{ double x_59658 = 18.0;
for (; (x_59658 < 80.0); (void)(x_59658 = (x_59658 + 2.4))) {
(void)({ const Value t132197 = P15_59647; ({ const Value t132198[] = {glue({TX(89), Value(x_59658), TX(9364), Value(x_59658), TX(10125)}), Value(0.2), TX(6943), Value(0.5)}; invoke(t132197, NM(128), SITE(81497), t132198, uint32_t(4)); }); });
} }
(void)({ const Value t132199 = P15_59647; ({ const Value t132200[] = {({ const Value t132201[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_805, undefined, t132201, uint32_t(3)); }), TX(152)}; invoke(t132199, NM(116), SITE(81498), t132200, uint32_t(2)); }); });
(void)({ const Value t132202 = P15_59647; ({ const Value t132203[] = {({ const Value t132204[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_805, undefined, t132204, uint32_t(3)); }), TX(70)}; invoke(t132202, NM(116), SITE(81499), t132203, uint32_t(2)); }); });
Value V5_59654 = ({ const Value t132205[] = {TX(10126)}; call(G.sym_803, undefined, t132205, uint32_t(1)); });
(void)({ const Value t132206 = P15_59647; ({ const Value t132207[] = {V5_59654, TX(120)}; invoke(t132206, NM(116), SITE(81500), t132207, uint32_t(2)); }); });
(void)({ const Value t132208 = P15_59647; ({ const Value t132209[] = {V5_59654, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132208, NM(127), SITE(81501), t132209, uint32_t(4)); }); });
(void)({ const Value t132210 = P15_59647; ({ const Value t132211[] = {({ const Value t132212[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132212, uint32_t(4)); }), TX(116)}; invoke(t132210, NM(129), SITE(81502), t132211, uint32_t(2)); }); });
(void)({ const Value t132213 = P15_59647; ({ const Value t132214[] = {({ const Value t132215[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132215, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132213, NM(128), SITE(81503), t132214, uint32_t(4)); }); });
(void)({ const Value t132216 = P15_59647; ({ const Value t132217[] = {({ const Value t132218[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_805, undefined, t132218, uint32_t(4)); }), TX(129)}; invoke(t132216, NM(129), SITE(81504), t132217, uint32_t(2)); }); });
(void)({ const Value t132219 = P15_59647; ({ const Value t132220[] = {TX(144), ({ const Value t132221[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_805, undefined, t132221, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t132219, NM(133), SITE(81505), t132220, uint32_t(3)); }); });
Value M7_59655 = ({ const Value t132222[] = {TX(10127)}; call(G.sym_803, undefined, t132222, uint32_t(1)); });
(void)({ const Value t132223 = P15_59647; ({ const Value t132224[] = {M7_59655, TX(116)}; invoke(t132223, NM(116), SITE(81506), t132224, uint32_t(2)); }); });
(void)({ const Value t132225 = P15_59647; ({ const Value t132226[] = {M7_59655, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.7)}), listed({Value(0.42), TX(123), Value(0.4)}), listed({Value(0.56), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132225, NM(127), SITE(81507), t132226, uint32_t(4)); }); });
(void)({ const Value t132227 = P15_59647; ({ const Value t132228[] = {M7_59655, Value(0.4), TX(123), Value(0.8)}; invoke(t132227, NM(117), SITE(81508), t132228, uint32_t(4)); }); });
(void)({ const Value t132229 = P15_59647; ({ const Value t132230[] = {TX(10128), Value(0.4), TX(123), Value(0.45)}; invoke(t132229, NM(128), SITE(81509), t132230, uint32_t(4)); }); });
(void)({ const Value t132231 = P15_59647; ({ const Value t132232[] = {({ const Value t132233[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t132233, uint32_t(5)); }), TX(70)}; invoke(t132231, NM(116), SITE(81510), t132232, uint32_t(2)); }); });
(void)({ const Value t132234 = P15_59647; ({ const Value t132235[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t132234, NM(136), SITE(81511), t132235, uint32_t(4)); }); });
(void)({ const Value t132236 = P15_59647; ({ const Value t132237[] = {TX(10129), TX(116)}; invoke(t132236, NM(129), SITE(81512), t132237, uint32_t(2)); }); });
(void)({ const Value t132238 = P15_59647; ({ const Value t132239[] = {TX(10130), Value(0.4), TX(123), Value(0.7)}; invoke(t132238, NM(128), SITE(81513), t132239, uint32_t(4)); }); });
(void)({ const Value t132240 = P15_59647; ({ const Value t132241[] = {TX(10131), Value(0.5), TX(129), Value(0.7)}; invoke(t132240, NM(128), SITE(81514), t132241, uint32_t(4)); }); });
return undefined;
}
// draw 32696
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59929 = c[0]; 
(void)({ const Value t134077 = P15_59929; ({ const Value t134078[] = {({ const Value t134079[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134079, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t134077, NM(117), SITE(82239), t134078, uint32_t(4)); }); });
(void)({ const Value t134080 = P15_59929; ({ const Value t134081[] = {({ const Value t134082[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t134082, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t134080, NM(117), SITE(82240), t134081, uint32_t(4)); }); });
(void)({ const Value t134083 = P15_59929; ({ const Value t134084[] = {({ const Value t134085[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_805, undefined, t134085, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t134083, NM(117), SITE(82241), t134084, uint32_t(4)); }); });
for (Walk t134086(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t134086.next();) { const Value t134087 = listOf(t134086.now()); Value x_59931 = element(t134087, 0.0); Value y_59932 = element(t134087, 1.0);
(void)({ const Value t134088 = P15_59929; ({ const Value t134089[] = {glue({TX(89), Value((num(x_59931) * 6.0)), TX(1), Value(((num(y_59932) * 8.0) + 1.8)), TX(69), Value((num(x_59931) * (less(y_59932, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_59932) * 17.0) + 2.0)), TX(69), Value((num(x_59931) * (less(y_59932, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_59932) * 17.0) - 1.6)), TX(69), Value((num(x_59931) * 7.0)), TX(1), Value(((num(y_59932) * 8.0) - 2.0)), TX(91)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134088, NM(116), SITE(82242), t134089, uint32_t(2)); }); });
}
Value H7_59930 = TX(10524);
(void)({ const Value t134090 = P15_59929; ({ const Value t134091[] = {H7_59930, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134090, NM(116), SITE(82243), t134091, uint32_t(2)); }); });
(void)({ const Value t134092 = P15_59929; ({ const Value t134093[] = {H7_59930, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t134092, NM(127), SITE(82244), t134093, uint32_t(4)); }); });
(void)({ const Value t134094 = P15_59929; ({ const Value t134095[] = {H7_59930, Value(0.4), TX(70), Value(0.85)}; invoke(t134094, NM(117), SITE(82245), t134095, uint32_t(4)); }); });
(void)({ const Value t134096 = P15_59929; ({ const Value t134097[] = {TX(10525), Value(0.3), TX(70), Value(0.5)}; invoke(t134096, NM(117), SITE(82246), t134097, uint32_t(4)); }); });
(void)({ const Value t134098 = P15_59929; ({ const Value t134099[] = {({ const Value t134100[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box5_806, undefined, t134100, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t134098, NM(116), SITE(82247), t134099, uint32_t(2)); }); });
return undefined;
}
// front 34307
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60300 = c[0]; 
(void)({ const Value t137135 = P15_60300; ({ const Value t137136[] = {({ const Value t137137[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137137, uint32_t(4)); }), TX(70)}; invoke(t137135, NM(116), SITE(83316), t137136, uint32_t(2)); }); });
(void)({ const Value t137138 = P15_60300; ({ const Value t137139[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t137138, NM(150), SITE(83317), t137139, uint32_t(3)); }); });
(void)({ const Value t137140[] = {P15_60300, ({ const Value t137141[] = {G.E54f_901}; call(G.half_737, undefined, t137141, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint_744, undefined, t137140, uint32_t(6)); });
Value T6_60301 = ({ const Value t137142[] = {TX(11077)}; call(G.half_737, undefined, t137142, uint32_t(1)); });
(void)({ const Value t137143 = P15_60300; ({ const Value t137144[] = {T6_60301, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137143, NM(116), SITE(83318), t137144, uint32_t(2)); }); });
(void)({ const Value t137145 = P15_60300; ({ const Value t137146[] = {T6_60301, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137145, NM(127), SITE(83319), t137146, uint32_t(4)); }); });
(void)({ const Value t137147[] = {P15_60300, ({ const Value t137148[] = {TX(11078)}; call(G.half_737, undefined, t137148, uint32_t(1)); }), ({ const Value t137149[] = {TX(11079)}; call(G.half_737, undefined, t137149, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane2_746, undefined, t137147, uint32_t(5)); });
(void)({ const Value t137150 = P15_60300; ({ const Value t137151[] = {({ const Value t137152[] = {TX(11080)}; call(G.run2_740, undefined, t137152, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137150, NM(117), SITE(83320), t137151, uint32_t(4)); }); });
(void)({ const Value t137153 = P15_60300; ({ const Value t137154[] = {({ const Value t137155[] = {TX(11081)}; call(G.run2_740, undefined, t137155, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137153, NM(117), SITE(83321), t137154, uint32_t(4)); }); });
(void)({ const Value t137156 = P15_60300; ({ const Value t137157[] = {({ const Value t137158[] = {TX(11082)}; call(G.half_737, undefined, t137158, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.36), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137156, NM(127), SITE(83322), t137157, uint32_t(4)); }); });
(void)({ const Value t137159 = P15_60300; ({ const Value t137160[] = {({ const Value t137161[] = {TX(11083)}; call(G.shut_739, undefined, t137161, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137159, NM(135), SITE(83323), t137160, uint32_t(4)); }); });
(void)({ const Value t137162 = P15_60300; ({ const Value t137163[] = {({ const Value t137164[] = {TX(11084)}; call(G.arch_738, undefined, t137164, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137162, NM(117), SITE(83324), t137163, uint32_t(4)); }); });
(void)({ const Value t137165 = P15_60300; ({ const Value t137166[] = {({ const Value t137167[] = {TX(11085)}; call(G.run2_740, undefined, t137167, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t137165, NM(128), SITE(83325), t137166, uint32_t(4)); }); });
Value lid6_60302 = ({ const Value t137168[] = {TX(11086)}; call(G.shut_739, undefined, t137168, uint32_t(1)); });
if (truthy(({ const Value t137169[] = {P15_60300}; call(G.LIT2_752, undefined, t137169, uint32_t(1)); }))) {
{
(void)({ const Value t137170 = P15_60300; ({ const Value t137171[] = {({ const Value t137172[] = {TX(11087)}; call(G.shut_739, undefined, t137172, uint32_t(1)); }), TX(70)}; invoke(t137170, NM(129), SITE(83326), t137171, uint32_t(2)); }); });
(void)({ const Value t137173 = P15_60300; ({ const Value t137174[] = {({ const Value t137175[] = {TX(11088)}; call(G.shut_739, undefined, t137175, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t137173, NM(135), SITE(83327), t137174, uint32_t(4)); }); });
for (Walk t137176(listed({Value(49.6), Value(63.0)})); t137176.next();) { Value x_60305 = t137176.now();
{
(void)({ const Value t137177 = P15_60300; ({ const Value t137178[] = {({ const Value t137179[] = {x_60305, Value(62.6), Value(5.8)}; call(G.ov4_741, undefined, t137179, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137177, NM(129), SITE(83328), t137178, uint32_t(2)); }); });
(void)({ const Value t137180 = P15_60300; ({ const Value t137181[] = {TX(117), ({ const Value t137182[] = {x_60305, Value(62.6), Value(4.9)}; call(G.ov4_741, undefined, t137182, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137180, NM(133), SITE(83329), t137181, uint32_t(3)); }); });
}
}
(void)({ const Value t137183 = P15_60300; ({ const Value t137184[] = {({ const Value t137185[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box4_742, undefined, t137185, uint32_t(5)); }), Value(0.5), TX(129), Value(0.6)}; invoke(t137183, NM(128), SITE(83330), t137184, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t137186 = P15_60300; ({ const Value t137187[] = {lid6_60302, Value(0.45), TX(123), Value(0.8)}; invoke(t137186, NM(128), SITE(83331), t137187, uint32_t(4)); }); });
(void)({ const Value t137188 = P15_60300; ({ const Value t137189[] = {lid6_60302, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137188, NM(135), SITE(83332), t137189, uint32_t(4)); }); });
(void)({ Value t137191; t137191 = ({ const Value t137192 = get(get(P15_60300, NM(171), SITE(83333)), NM(742), SITE(83334)); if (t137192.none()) goto L137190; ({ const Value t137193[] = {made(SHAPE(1461), {TX(117), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t137192, NM(2), SITE(83335), t137193, uint32_t(1)); }); }); L137190: t137191; });
}
}
(void)({ const Value t137194 = P15_60300; ({ const Value t137195[] = {({ const Value t137196[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t137196, uint32_t(4)); }), TX(70)}; invoke(t137194, NM(129), SITE(83336), t137195, uint32_t(2)); }); });
Value L5_60303 = ({ const Value t137197[] = {TX(11089)}; call(G.shut_739, undefined, t137197, uint32_t(1)); });
(void)({ const Value t137198 = P15_60300; ({ const Value t137199[] = {L5_60303, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137198, NM(129), SITE(83337), t137199, uint32_t(2)); }); });
(void)({ const Value t137200 = P15_60300; ({ const Value t137201[] = {TX(7016), ({ const Value t137202[] = {TX(11090)}; call(G.shut_739, undefined, t137202, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t137200, NM(133), SITE(83338), t137201, uint32_t(3)); }); });
(void)({ const Value t137203 = P15_60300; ({ const Value t137204[] = {TX(143), ({ const Value t137205[] = {TX(11091)}; call(G.shut_739, undefined, t137205, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t137203, NM(133), SITE(83339), t137204, uint32_t(3)); }); });
{ double x_60306 = 45.0;
for (; (x_60306 < 74.0); (void)(x_60306 = (x_60306 + 3.0))) {
(void)({ const Value t137207 = P15_60300; ({ const Value t137208[] = {glue({TX(89), Value(x_60306), TX(11092)}), Value(0.22), TX(129), Value(0.55)}; invoke(t137207, NM(128), SITE(83340), t137208, uint32_t(4)); }); });
} }
(void)({ const Value t137209 = P15_60300; ({ const Value t137210[] = {L5_60303, Value(0.4), TX(123), Value(0.85)}; invoke(t137209, NM(128), SITE(83341), t137210, uint32_t(4)); }); });
(void)({ const Value t137211 = P15_60300; ({ const Value t137212[] = {({ const Value t137213[] = {TX(11093)}; call(G.half_737, undefined, t137213, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137211, NM(127), SITE(83342), t137212, uint32_t(4)); }); });
(void)({ const Value t137214 = P15_60300; ({ const Value t137215[] = {({ const Value t137216[] = {TX(11094)}; call(G.arch_738, undefined, t137216, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t137214, NM(117), SITE(83343), t137215, uint32_t(4)); }); });
(void)({ const Value t137217 = P15_60300; ({ const Value t137218[] = {({ const Value t137219[] = {TX(11095)}; call(G.half_737, undefined, t137219, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t137217, NM(127), SITE(83344), t137218, uint32_t(4)); }); });
(void)({ const Value t137220 = P15_60300; ({ const Value t137221[] = {({ const Value t137222[] = {TX(11096)}; call(G.half_737, undefined, t137222, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137220, NM(116), SITE(83345), t137221, uint32_t(2)); }); });
for (Walk t137223(listed({Value(26.6), Value(31.0)})); t137223.next();) { Value y_60307 = t137223.now();
(void)({ const Value t137224 = P15_60300; ({ const Value t137225[] = {glue({TX(9698), y_60307, TX(11097)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t137224, NM(117), SITE(83346), t137225, uint32_t(4)); }); });
}
(void)({ const Value t137226 = P15_60300; ({ const Value t137227[] = {({ const Value t137228[] = {TX(11096)}; call(G.half_737, undefined, t137228, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137226, NM(117), SITE(83347), t137227, uint32_t(4)); }); });
(void)({ const Value t137229 = P15_60300; ({ const Value t137230[] = {({ const Value t137231[] = {TX(11098)}; call(G.shut_739, undefined, t137231, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137229, NM(129), SITE(83348), t137230, uint32_t(2)); }); });
(void)({ const Value t137232 = P15_60300; ({ const Value t137233[] = {({ const Value t137234[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137234, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t137232, NM(129), SITE(83349), t137233, uint32_t(2)); }); });
{ double x_60308 = 46.0;
for (; (x_60308 < 58.0); (void)(x_60308 = (x_60308 + 2.6))) {
(void)({ const Value t137236 = P15_60300; ({ const Value t137237[] = {glue({TX(89), Value(x_60308), TX(11099)}), Value(0.22), TX(129), Value(0.6)}; invoke(t137236, NM(128), SITE(83350), t137237, uint32_t(4)); }); });
} }
(void)({ const Value t137238 = P15_60300; ({ const Value t137239[] = {({ const Value t137240[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137240, uint32_t(5)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t137238, NM(128), SITE(83351), t137239, uint32_t(4)); }); });
Value lip_60304 = ({ const Value t137241[] = {TX(11100)}; call(G.half_737, undefined, t137241, uint32_t(1)); });
(void)({ const Value t137242 = P15_60300; ({ const Value t137243[] = {lip_60304, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t137242, NM(116), SITE(83352), t137243, uint32_t(2)); }); });
(void)({ const Value t137244 = P15_60300; ({ const Value t137245[] = {lip_60304, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t137244, NM(127), SITE(83353), t137245, uint32_t(4)); }); });
(void)({ const Value t137246 = P15_60300; ({ const Value t137247[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t137246, NM(136), SITE(83354), t137247, uint32_t(4)); }); });
(void)({ const Value t137248 = P15_60300; ({ const Value t137249[] = {({ const Value t137250[] = {TX(11101)}; call(G.run2_740, undefined, t137250, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137248, NM(128), SITE(83355), t137249, uint32_t(4)); }); });
return undefined;
}
// front 34708
Value w9111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60405 = c[0]; 
(void)({ const Value t137863 = P15_60405; ({ const Value t137864[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t137863, NM(150), SITE(83589), t137864, uint32_t(3)); }); });
if (!truthy(get(get(P15_60405, NM(171), SITE(83590)), NM(1185), SITE(83591)))) {
{
Value W9_60414 = TX(11217);
(void)({ const Value t137865 = P15_60405; ({ const Value t137866[] = {W9_60414, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t137865, NM(116), SITE(83592), t137866, uint32_t(2)); }); });
(void)({ const Value t137867 = P15_60405; ({ const Value t137868[] = {W9_60414, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137867, NM(127), SITE(83593), t137868, uint32_t(4)); }); });
(void)({ const Value t137869 = P15_60405; ({ const Value t137870[] = {TX(11216), TX(120)}; invoke(t137869, NM(129), SITE(83594), t137870, uint32_t(2)); }); });
}
}
Value H7_60406 = ({ const Value t137871[] = {TX(11218)}; call(G.half_737, undefined, t137871, uint32_t(1)); });
(void)({ const Value t137872 = P15_60405; ({ const Value t137873[] = {H7_60406, TX(120)}; invoke(t137872, NM(116), SITE(83595), t137873, uint32_t(2)); }); });
(void)({ const Value t137874 = P15_60405; ({ const Value t137875[] = {H7_60406, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137874, NM(127), SITE(83596), t137875, uint32_t(4)); }); });
Value B14_60407 = ({ const Value t137876[] = {TX(11219)}; call(G.half_737, undefined, t137876, uint32_t(1)); });
(void)({ const Value t137877 = P15_60405; ({ const Value t137878[] = {B14_60407, TX(120)}; invoke(t137877, NM(116), SITE(83597), t137878, uint32_t(2)); }); });
(void)({ const Value t137879 = P15_60405; ({ const Value t137880[] = {B14_60407, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.14), TX(70), Value(0.08)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.46), TX(92), Value(0.02)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(0.64), TX(70), Value(0.1)}), listed({Value(0.8), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t137879, NM(127), SITE(83598), t137880, uint32_t(4)); }); });
(void)({ const Value t137881 = P15_60405; ({ const Value t137882[] = {B14_60407, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.06), TX(70), Value(0.06)}), listed({Value(0.16), TX(92), Value(0.16)}), listed({Value(0.27), TX(70), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(0.73), TX(70), Value(0.1)}), listed({Value(0.84), TX(92), Value(0.16)}), listed({Value(0.94), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.32)})})}; invoke(t137881, NM(131), SITE(83599), t137882, uint32_t(4)); }); });
for (Walk t137883(listed({Value(1.0), Value((-1.0))})); t137883.next();) { Value s2_60415 = t137883.now();
(void)({ const Value t137884 = P15_60405; ({ const Value t137885[] = {({ const Value t137886[] = {glue({Value((num(s2_60415) * 58.0)), TX(11220), Value((num(s2_60415) * 64.0)), TX(11221), Value((num(s2_60415) * 58.0)), TX(11222), Value((num(s2_60415) * 50.0)), TX(11223), Value((num(s2_60415) * 43.0)), TX(11223), Value((num(s2_60415) * 48.0)), TX(11157)})}; call(G.shut_739, undefined, t137886, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.13)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t137884, NM(127), SITE(83600), t137885, uint32_t(4)); }); });
}
(void)({ const Value t137887 = P15_60405; ({ const Value t137888[] = {({ const Value t137889[] = {TX(11224)}; call(G.run2_740, undefined, t137889, uint32_t(1)); }), Value(0.45), TX(70), Value(0.45)}; invoke(t137887, NM(117), SITE(83601), t137888, uint32_t(4)); }); });
Value n3_60408 = ({ const Value t137890[] = {TX(11225)}; call(G.shut_739, undefined, t137890, uint32_t(1)); });
(void)({ const Value t137891 = P15_60405; ({ const Value t137892[] = {n3_60408, TX(281)}; invoke(t137891, NM(116), SITE(83602), t137892, uint32_t(2)); }); });
(void)({ const Value t137893 = P15_60405; ({ const Value t137894[] = {n3_60408, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.4), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t137893, NM(127), SITE(83603), t137894, uint32_t(4)); }); });
Value F6_60409 = ({ const Value t137895[] = {TX(11226)}; call(G.half_737, undefined, t137895, uint32_t(1)); }); Value g_60410 = ({ const Value t137896[] = {TX(11227)}; call(G.half_737, undefined, t137896, uint32_t(1)); });
(void)({ const Value t137897[] = {P15_60405, F6_60409, g_60410, Value(66.0), Value(96.0)}; call(G.pane2_746, undefined, t137897, uint32_t(5)); });
(void)({ const Value t137898 = P15_60405; ({ const Value t137899[] = {({ const Value t137900[] = {TX(11228)}; call(G.shut_739, undefined, t137900, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137898, NM(127), SITE(83604), t137899, uint32_t(4)); }); });
(void)({ const Value t137901 = P15_60405; ({ const Value t137902[] = {({ const Value t137903[] = {TX(11229)}; call(G.run2_740, undefined, t137903, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t137901, NM(117), SITE(83605), t137902, uint32_t(4)); }); });
(void)({ const Value t137904 = P15_60405; ({ const Value t137905[] = {({ const Value t137906[] = {TX(11230)}; call(G.run2_740, undefined, t137906, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137904, NM(117), SITE(83606), t137905, uint32_t(4)); }); });
{ double i_60416 = 0.0;
for (; (i_60416 < 5.0); (i_60416 = (i_60416 + 1.0))) {
{
double y_60417 = (57.6 + (i_60416 * 1.75)); double a2_60418 = (66.0 + (i_60416 * 0.6)); double b_60419 = (92.0 - (i_60416 * 1.7));
(void)({ const Value t137908 = P15_60405; ({ const Value t137909[] = {glue({TX(89), Value(a2_60418), TX(1), Value(y_60417), TX(69), Value(b_60419), TX(1), Value((y_60417 - 0.5))}), Value(0.8), TX(70), Value(0.62)}; invoke(t137908, NM(128), SITE(83607), t137909, uint32_t(4)); }); });
(void)({ const Value t137910 = P15_60405; ({ const Value t137911[] = {glue({TX(89), Value(a2_60418), TX(1), Value((y_60417 + 0.55)), TX(69), Value(b_60419), TX(1), Value((y_60417 + 0.05))}), Value(0.3), TX(92), Value(0.45)}; invoke(t137910, NM(128), SITE(83608), t137911, uint32_t(4)); }); });
}
} }
Value L5_60411 = ({ const Value t137912[] = {TX(11231)}; call(G.shut_739, undefined, t137912, uint32_t(1)); });
(void)({ const Value t137913 = P15_60405; ({ const Value t137914[] = {L5_60411, TX(120)}; invoke(t137913, NM(129), SITE(83609), t137914, uint32_t(2)); }); });
(void)({ const Value t137915 = P15_60405; ({ const Value t137916[] = {L5_60411, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(0.5), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t137915, NM(135), SITE(83610), t137916, uint32_t(4)); }); });
(void)({ const Value t137917 = P15_60405; ({ const Value t137918[] = {({ const Value t137919[] = {TX(11232)}; call(G.shut_739, undefined, t137919, uint32_t(1)); }), TX(70), Value(0.16)}; invoke(t137917, NM(129), SITE(83611), t137918, uint32_t(3)); }); });
for (Walk t137920(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t137920.next();) { const Value t137921 = listOf(t137920.now()); Value r4_60420 = element(t137921, 0.0); Value c2_60421 = element(t137921, 1.0);
(void)({ const Value t137922 = P15_60405; ({ const Value t137923[] = {({ const Value t137924[] = {Value(86.0), Value(43.0), r4_60420}; call(G.ov4_741, undefined, t137924, uint32_t(3)); }), c2_60421}; invoke(t137922, NM(129), SITE(83612), t137923, uint32_t(2)); }); });
}
(void)({ const Value t137925 = P15_60405; ({ const Value t137926[] = {TX(117), ({ const Value t137927[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t137927, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t137925, NM(133), SITE(83613), t137926, uint32_t(3)); }); });
(void)({ const Value t137928 = P15_60405; ({ const Value t137929[] = {({ const Value t137930[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t137930, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137928, NM(135), SITE(83614), t137929, uint32_t(4)); }); });
(void)({ const Value t137931 = P15_60405; ({ const Value t137932[] = {TX(11233), Value(0.25), TX(129), Value(0.5)}; invoke(t137931, NM(128), SITE(83615), t137932, uint32_t(4)); }); });
(void)({ const Value t137933 = P15_60405; ({ const Value t137934[] = {TX(143), ({ const Value t137935[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_741, undefined, t137935, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t137933, NM(133), SITE(83616), t137934, uint32_t(3)); }); });
(void)({ const Value t137936 = P15_60405; ({ const Value t137937[] = {({ const Value t137938[] = {TX(11234)}; call(G.shut_739, undefined, t137938, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137936, NM(135), SITE(83617), t137937, uint32_t(4)); }); });
(void)({ const Value t137939 = P15_60405; ({ const Value t137940[] = {({ const Value t137941[] = {TX(11235)}; call(G.shut_739, undefined, t137941, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t137939, NM(135), SITE(83618), t137940, uint32_t(4)); }); });
(void)({ const Value t137942 = P15_60405; ({ const Value t137943[] = {L5_60411, Value(0.5), TX(70), Value(0.7)}; invoke(t137942, NM(128), SITE(83619), t137943, uint32_t(4)); }); });
for (Walk t137944(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t137944.next();) { const Value t137945 = listOf(t137944.now()); Value x_60422 = element(t137945, 0.0); Value y_60423 = element(t137945, 1.0);
(void)({ const Value t137946 = P15_60405; ({ const Value t137947[] = {({ const Value t137948[] = {x_60422, y_60423, Value(0.5)}; call(G.ov4_741, undefined, t137948, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t137946, NM(129), SITE(83620), t137947, uint32_t(3)); }); });
}
Value M7_60412 = ({ const Value t137949[] = {TX(11236)}; call(G.half_737, undefined, t137949, uint32_t(1)); });
(void)({ const Value t137950 = P15_60405; ({ const Value t137951[] = {M7_60412, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t137950, NM(116), SITE(83621), t137951, uint32_t(2)); }); });
(void)({ const Value t137952 = P15_60405; ({ const Value t137953[] = {M7_60412, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t137952, NM(127), SITE(83622), t137953, uint32_t(4)); }); });
(void)({ const Value t137954 = P15_60405; ({ const Value t137955[] = {TX(11237), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t137954, NM(128), SITE(83623), t137955, uint32_t(4)); }); });
(void)({ const Value t137956 = P15_60405; ({ const Value t137957[] = {({ const Value t137958[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t137958, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t137956, NM(116), SITE(83624), t137957, uint32_t(2)); }); });
(void)({ const Value t137959 = P15_60405; ({ const Value t137960[] = {({ const Value t137961[] = {TX(11238)}; call(G.half_737, undefined, t137961, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137959, NM(117), SITE(83625), t137960, uint32_t(4)); }); });
Value S44_60413 = ({ const Value t137962[] = {TX(11239)}; call(G.half_737, undefined, t137962, uint32_t(1)); });
(void)({ const Value t137963 = P15_60405; ({ const Value t137964[] = {S44_60413, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t137963, NM(116), SITE(83626), t137964, uint32_t(2)); }); });
(void)({ const Value t137965 = P15_60405; ({ const Value t137966[] = {S44_60413, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137965, NM(127), SITE(83627), t137966, uint32_t(4)); }); });
return undefined;
}
// draw 35444
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60824 = c[0]; Value L5_60825 = c[1]; Value X_60826 = c[2]; 

(void)({ const Value t139156[] = {P15_60824, glue({TX(89), ({ const Value t139157[] = {Value((num(({ const Value t139158[] = {Value(2.0)}; call(X_60826, undefined, t139158, uint32_t(1)); })) * 0.78))}; call(G.N3_922, undefined, t139157, uint32_t(1)); }), TX(11325), ({ const Value t139159[] = {Value((num(({ const Value t139160[] = {Value(9.0)}; call(X_60826, undefined, t139160, uint32_t(1)); })) * 0.66))}; call(G.N3_922, undefined, t139159, uint32_t(1)); }), TX(1), ({ const Value t139161[] = {Value((num(L5_60825) * 0.3))}; call(G.N3_922, undefined, t139161, uint32_t(1)); }), TX(67), ({ const Value t139162[] = {Value((num(({ const Value t139163[] = {Value((num(L5_60825) * 0.6))}; call(X_60826, undefined, t139163, uint32_t(1)); })) * 0.56))}; call(G.N3_922, undefined, t139162, uint32_t(1)); }), TX(1), ({ const Value t139164[] = {Value((num(L5_60825) * 0.5))}; call(G.N3_922, undefined, t139164, uint32_t(1)); }), TX(10135), ({ const Value t139165[] = {Value((num(L5_60825) - 26.0))}; call(G.N3_922, undefined, t139165, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_928, undefined, t139156, uint32_t(4)); });
(void)({ const Value t139166[] = {P15_60824, Value((num(({ const Value t139167[] = {Value(8.0)}; call(X_60826, undefined, t139167, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L5_60825, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139166, uint32_t(8)); });
(void)({ const Value t139168[] = {P15_60824, Value((num(({ const Value t139169[] = {Value(2.0)}; call(X_60826, undefined, t139169, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L5_60825) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1473), {Value((-6.0))})}; call(G.swell_923, undefined, t139168, uint32_t(8)); });
(void)({ const Value t139170 = P15_60824; ({ const Value t139171[] = {glue({TX(89), ({ const Value t139172[] = {Value((num(({ const Value t139173[] = {Value(2.0)}; call(X_60826, undefined, t139173, uint32_t(1)); })) * 0.62))}; call(G.N3_922, undefined, t139172, uint32_t(1)); }), TX(11325), ({ const Value t139174[] = {Value((num(({ const Value t139175[] = {Value(9.0)}; call(X_60826, undefined, t139175, uint32_t(1)); })) * 0.6))}; call(G.N3_922, undefined, t139174, uint32_t(1)); }), TX(1), ({ const Value t139176[] = {Value((num(L5_60825) * 0.3))}; call(G.N3_922, undefined, t139176, uint32_t(1)); }), TX(10747), ({ const Value t139177[] = {Value((num(L5_60825) * 0.5))}; call(G.N3_922, undefined, t139177, uint32_t(1)); }), TX(11326), ({ const Value t139178[] = {Value((num(L5_60825) - 24.0))}; call(G.N3_922, undefined, t139178, uint32_t(1)); }), TX(11327), ({ const Value t139179[] = {Value((num(L5_60825) - 14.0))}; call(G.N3_922, undefined, t139179, uint32_t(1)); }), TX(160), ({ const Value t139180[] = {Value((num(L5_60825) - 12.0))}; call(G.N3_922, undefined, t139180, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139170, NM(128), SITE(83937), t139171, uint32_t(4)); }); });
(void)({ const Value t139181[] = {P15_60824, Value(4.0), Value(7.0), Value(0.0), Value((num(L5_60825) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1489), {Value(10.0)})}; call(G.swell_923, undefined, t139181, uint32_t(8)); });
(void)({ const Value t139182[] = {P15_60824, f9179(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_60826, L5_60825), made(SHAPE(1498), {Value(2.0), Value(0.25)})}; call(G.hole3_930, undefined, t139182, uint32_t(3)); });
{ double k_60839 = 1.0;
for (; (k_60839 < 5.0); (k_60839 = (k_60839 + 1.0))) {
{
double e_60840 = (k_60839 * 4.9); Value a2_60841 = glue({TX(10673), ({ const Value t139184[] = {Value(((num(L5_60825) - 47.0) - e_60840))}; call(G.N3_922, undefined, t139184, uint32_t(1)); }), TX(11328), ({ const Value t139185[] = {Value(((num(L5_60825) - 50.0) - e_60840))}; call(G.N3_922, undefined, t139185, uint32_t(1)); }), TX(67), ({ const Value t139186[] = {Value((34.0 + (k_60839 * 1.4)))}; call(G.N3_922, undefined, t139186, uint32_t(1)); }), TX(1), ({ const Value t139187[] = {Value(((num(L5_60825) - 61.0) - (e_60840 * 0.9)))}; call(G.N3_922, undefined, t139187, uint32_t(1)); })});
(void)({ const Value t139188 = P15_60824; ({ const Value t139189[] = {a2_60841, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t139188, NM(128), SITE(83938), t139189, uint32_t(4)); }); });
(void)({ const Value t139190 = P15_60824; ({ const Value t139191[] = {a2_60841, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t139190, NM(128), SITE(83939), t139191, uint32_t(4)); }); });
}
} }
(void)({ const Value t139192[] = {P15_60824, f9179(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_60826, L5_60825), made(SHAPE(1499), {Value(1.2)})}; call(G.hole3_930, undefined, t139192, uint32_t(3)); });
(void)({ Value t139193 = f9177(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_60826, L5_60825); f9181(t139193, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60824); });
(void)({ Value t139194 = f9177(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_60826, L5_60825); f9181(t139194, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_60824); });
(void)({ Value t139197 = glue({TX(89), ({ const Value t139195[] = {Value((58.0 + 4.0))}; call(G.N3_922, undefined, t139195, uint32_t(1)); }), TX(1), ({ const Value t139196[] = {Value((num(L5_60825) - 33.0))}; call(G.N3_922, undefined, t139196, uint32_t(1)); }), TX(11329)}); f9181(t139197, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_60824); });
(void)({ Value t139198 = f9177(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_60826, L5_60825); f9181(t139198, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60824); });
(void)({ Value t139199 = f9177(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_60826, L5_60825); f9181(t139199, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60824); });
(void)({ Value t139200 = f9177(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_60826, L5_60825); f9181(t139200, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60824); });
(void)({ Value t139201 = f9177(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_60826, L5_60825); f9181(t139201, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_60824); });
return undefined;
}
// draw 35555
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60913 = c[0]; Value L5_60914 = c[1]; Value X_60915 = c[2]; 
double y_60916 = (num(L5_60914) - 4.0); double q2_60917 = (num(({ const Value t139379[] = {Value((y_60916 - 6.0))}; call(X_60915, undefined, t139379, uint32_t(1)); })) * 0.74);
(void)({ const Value t139380 = P15_60913; ({ const Value t139381[] = {glue({TX(89), ({ const Value t139382[] = {Value((-q2_60917))}; call(G.N3_922, undefined, t139382, uint32_t(1)); }), TX(1), ({ const Value t139383[] = {Value((y_60916 - 8.0))}; call(G.N3_922, undefined, t139383, uint32_t(1)); }), TX(90), ({ const Value t139384[] = {Value(((-q2_60917) * 0.5))}; call(G.N3_922, undefined, t139384, uint32_t(1)); }), TX(1), ({ const Value t139385[] = {Value((y_60916 + 0.6))}; call(G.N3_922, undefined, t139385, uint32_t(1)); }), TX(160), ({ const Value t139386[] = {Value((y_60916 + 1.0))}; call(G.N3_922, undefined, t139386, uint32_t(1)); }), TX(90), ({ const Value t139387[] = {Value((q2_60917 * 0.5))}; call(G.N3_922, undefined, t139387, uint32_t(1)); }), TX(1), ({ const Value t139388[] = {Value((y_60916 + 0.6))}; call(G.N3_922, undefined, t139388, uint32_t(1)); }), TX(67), ({ const Value t139389[] = {Value(q2_60917)}; call(G.N3_922, undefined, t139389, uint32_t(1)); }), TX(1), ({ const Value t139390[] = {Value((y_60916 - 8.0))}; call(G.N3_922, undefined, t139390, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.85)}; invoke(t139380, NM(117), SITE(83967), t139381, uint32_t(4)); }); });
(void)({ const Value t139391[] = {P15_60913, Value(26.0), Value(3.0)}; call(G.jets_934, undefined, t139391, uint32_t(3)); });
return undefined;
}
// function 36542
Value w9296(const Call& c) { (void)c;   const double m3_61336 = num(c.fn->held_()[0]);  const Value t140787 = listOf(c[0]); Value u_61339 = element(t140787, 0.0); Value v_61340 = element(t140787, 1.0); Value c2_61341 = element(t140787, 2.0); 
return listed({add(u_61339, Value(m3_61336)), v_61340, c2_61341});
}
// fill 38691
Value f9477(Value col_61988, Value css12_61941, Value c2_61939) { 
(void)({ const Value t142587 = ({ const Value t142586[] = {col_61988}; call(css12_61941, undefined, t142586, uint32_t(1)); }); set(c2_61939, NM(27), t142587, SITE(85691)); t142587; });
(void)({ const Value t142588 = c2_61939; invoke(t142588, NM(204), SITE(85692), nullptr, uint32_t(0)); });
return undefined;
}
// rowers 40640
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62575 = c[0]; Value i_62576 = c[1]; Value T6_62577 = c[2]; 
const Value t143635 = T6_62577; needObject(t143635); Value r4_62578 = get(t143635, NM(61), SITE(86516)); Value R6_62579 = ({ const Value t143636[] = {K2_62575}; call(G.river_1197, undefined, t143636, uint32_t(1)); });
if (((!truthy(R6_62579) || less(get(get(K2_62575, NM(207), SITE(86517)), NM(630), SITE(86518)), Value((-2.5)), 0)) || less(get(get(K2_62575, NM(501), SITE(86519)), NM(490), SITE(86520)), Value(8.0), 0))) {
return undefined;
}
double z_62580 = (130.0 + (30.0 * num(({ const Value t143637[] = {Value(1.0)}; call(r4_62578, undefined, t143637, uint32_t(1)); })))); double dir_62581 = (less(({ const Value t143638[] = {Value(2.0)}; call(r4_62578, undefined, t143638, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_62582 = ({ Value t143639 = get(K2_62575, NM(116), SITE(86521)); (num(t143639) / num(add(Value(z_62580), get(K2_62575, NM(587), SITE(86522))))); }); Value y_62583 = ({ const Value t143640 = K2_62575; ({ const Value t143641[] = {get(R6_62579, NM(702), SITE(86523)), Value(z_62580)}; invoke(t143640, NM(593), SITE(86524), t143641, uint32_t(2)); }); }); double h4_62584 = Jmod(num(get(get(K2_62575, NM(268), SITE(86525)), NM(174), SITE(86526))), 24.0); bool eight_62585 = ((h4_62584 < 10.0) || (h4_62584 > 16.5)); Value x_62586 = ({ Value t143644 = get(i_62576, NM(103), SITE(86527)); add(t143644, ({ const Value t143642[] = {K2_62575, Value(400.0), Value((eight_62585 ? 4.6 : 1.4)), ({ const Value t143643[] = {Value(3.0)}; call(r4_62578, undefined, t143643, uint32_t(1)); }), Value(dir_62581)}; call(G.run4_1198, undefined, t143642, uint32_t(5)); })); }); const Value t143645 = K2_62575; needObject(t143645); Value c2_62587 = get(t143645, NM(186), SITE(86528));
{ double b_62588 = 0.0;
for (; (b_62588 < (eight_62585 ? 1.0 : 4.0)); (b_62588 = (b_62588 + 1.0))) {
{
Value X_62589 = ({ const Value t143647 = K2_62575; ({ const Value t143648[] = {Value((num(add(x_62586, Value((b_62588 * 9.0)))) - 12.0)), Value((z_62580 + (b_62588 * 3.0)))}; invoke(t143647, NM(592), SITE(86529), t143648, uint32_t(2)); }); }); double L5_62590 = (eight_62585 ? 17.6 : 4.4); double n3_62591 = (eight_62585 ? 9.0 : 1.0);
if ((less(X_62589, Value((num(get(get(K2_62575, NM(476), SITE(86530)), NM(7), SITE(86531))) - 40.0)), 0) || less(X_62589, add(get(K2_62575, NM(595), SITE(86532)), Value(40.0)), 1))) {
continue;
}
Value P15_62592 = ({ const Value t143649[] = {K2_62575, X_62589, y_62583, Value(m3_62582), get(T6_62577, NM(49), SITE(86533)), Value(dir_62581)}; call(G.pen_1193, undefined, t143649, uint32_t(6)); });
(void)({ const double t143650 = 0.7; set(get(K2_62575, NM(186), SITE(86534)), NM(290), Value(t143650), SITE(86535)); t143650; });
(void)({ const Value t143651 = P15_62592; ({ const Value t143652[] = {listed({listed({Value(((-L5_62590) / 2.0)), Value(0.05)}), listed({Value((((-L5_62590) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L5_62590 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L5_62590 / 2.0)), Value(0.05)})}), ({ const Value t143653 = T6_62577; ({ const Value t143654[] = {(eight_62585 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t143655 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t143655, Jmod(b_62588, 3.0)); }))}; invoke(t143653, NM(559), SITE(86536), t143654, uint32_t(1)); }); })}; invoke(t143651, NM(562), SITE(86537), t143652, uint32_t(2)); }); });
double beat3_62593 = (({ Value t143656 = get(K2_62575, NM(502), SITE(86538)); (num(t143656) * G.TAU11_1188); }) / (eight_62585 ? 2.0 : 2.6)); double lean6_62594 = (0.34 * std::sin(beat3_62593));
{ double e_62595 = 0.0;
for (; (e_62595 < n3_62591); (e_62595 = (e_62595 + 1.0))) {
{
double a2_62596 = (eight_62585 ? ((-6.6) + (e_62595 * 1.55)) : 0.0);
(void)({ const Value t143658 = P15_62592; ({ const Value t143659[] = {listed({listed({listed({Value(a2_62596), Value(0.3)}), listed({Value((a2_62596 + lean6_62594)), Value(1.1)})})}), ({ const Value t143660 = T6_62577; ({ const Value t143661[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t143660, NM(559), SITE(86539), t143661, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_62582)))}; invoke(t143658, NM(210), SITE(86540), t143659, uint32_t(3)); }); });
(void)({ const Value t143664 = ({ const Value t143662 = T6_62577; ({ const Value t143663[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t143662, NM(559), SITE(86541), t143663, uint32_t(1)); }); }); set(c2_62587, NM(27), t143664, SITE(86542)); t143664; });
(void)({ const Value t143665 = c2_62587; invoke(t143665, NM(119), SITE(86543), nullptr, uint32_t(0)); });
(void)({ const Value t143666 = c2_62587; ({ const Value t143667[] = {({ const Value t143668 = P15_62592; ({ const Value t143669[] = {Value((a2_62596 + (lean6_62594 * 1.1)))}; invoke(t143668, NM(477), SITE(86544), t143669, uint32_t(1)); }); }), ({ const Value t143670 = P15_62592; ({ const Value t143671[] = {Value(1.28)}; invoke(t143670, NM(560), SITE(86545), t143671, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_62582))), Value(0.0), Value(G.TAU11_1188)}; invoke(t143666, NM(275), SITE(86546), t143667, uint32_t(5)); }); });
(void)({ const Value t143672 = c2_62587; invoke(t143672, NM(204), SITE(86547), nullptr, uint32_t(0)); });
if ((e_62595 < 8.0)) {
{
double q2_62597 = (std::cos(beat3_62593) * 1.3);
(void)({ const Value t143673 = P15_62592; ({ const Value t143674[] = {listed({listed({listed({Value((a2_62596 + lean6_62594)), Value(0.75)}), listed({Value((a2_62596 + q2_62597)), Value((0.02 + ((std::sin(beat3_62593) > 0.0) ? 0.5 : 0.0)))})})}), get(T6_62577, NM(49), SITE(86548)), Value(0.7)}; invoke(t143673, NM(210), SITE(86549), t143674, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 41376
Value w9664(const Call& c) { (void)c;   const Value K2_62994 = c.fn->held_()[0]; const Value mat5_63000 = c.fn->held_()[1]; const Value css12_62996 = c.fn->held_()[2]; const Value mixc18_62997 = c.fn->held_()[3]; const Value z_62995 = c.fn->held_()[4]; const Value L5_62998 = c.fn->held_()[5]; const double dark5_62999 = num(c.fn->held_()[6]);  Value q2_63003 = c[0]; 
return (less(get(K2_62994, NM(613), SITE(87165)), Value(0.3), 1) ? f9663(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62996, mixc18_62997, K2_62994, z_62995, L5_62998, dark5_62999) : ({ const Value t144686[] = {({ const Value t144687[] = {({ const Value t144688 = K2_62994; ({ const Value t144689[] = {z_62995, ({ const Value t144690 = L5_62998; ({ const Value t144691[] = {q2_63003}; invoke(t144690, NM(651), SITE(87162), t144691, uint32_t(1)); }); })}; invoke(t144688, NM(372), SITE(87163), t144689, uint32_t(2)); }); }), get(L5_62998, NM(104), SITE(87164)), Value(dark5_62999)}; call(mixc18_62997, undefined, t144687, uint32_t(3)); })}; call(css12_62996, undefined, t144686, uint32_t(1)); }));
}
// h4 41616
Value f9679(double q3_63080, Value T6_63070, Box* e_63075) { Globals& G = *now_; 
return ({ const Value t144894[] = {get(T6_63070, NM(127), SITE(87295)), e_63075->v, Value((q3_63080 + 80.0))}; call(G.hash_268, undefined, t144894, uint32_t(3)); });
}
// familyOf 42108
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value i_63363 = c[0]; 
bool alp2_63364 = (equal(get(i_63363, NM(650), SITE(87795)), TX(11660)) || equal(get(i_63363, NM(650), SITE(87796)), TX(622))); bool slate_63365 = (equal(get(i_63363, NM(650), SITE(87797)), TX(11661)) || equal(get(i_63363, NM(650), SITE(87798)), TX(11662)));
return made(SHAPE(1537), {Value(alp2_63364), (truthy(({ const Value t145619 = G.LOWLAND_1278; ({ const Value t145620[] = {get(i_63363, NM(650), SITE(87799))}; invoke(t145619, NM(84), SITE(87800), t145620, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_63365 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_63364 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t145621 = G.LOWLAND_1278; ({ const Value t145622[] = {get(i_63363, NM(650), SITE(87801))}; invoke(t145621, NM(84), SITE(87802), t145622, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_63364 ? 7.7 : 10.3))});
}
// q2 42987
Value f9849(Value l_63858, Value f3_63859, Value c2_63843, Value X_63847, Value m3_63846, Value y_63848) { 
(void)({ const Value t146960 = c2_63843; invoke(t146960, NM(119), SITE(88643), nullptr, uint32_t(0)); });
(void)({ const Value t146961 = l_63858; ({ const Value t146962[] = {Value(function(w9850, "", 2, {c2_63843, X_63847, m3_63846, y_63848}, 2))}; invoke(t146961, NM(21), SITE(88644), t146962, uint32_t(1)); }); });
(void)({ const Value t146963 = c2_63843; invoke(t146963, NM(277), SITE(88645), nullptr, uint32_t(0)); });
(void)({ const Value t146964 = f3_63859; set(c2_63843, NM(27), t146964, SITE(88646)); t146964; });
(void)({ const Value t146965 = c2_63843; invoke(t146965, NM(204), SITE(88647), nullptr, uint32_t(0)); });
(void)({ const Value t146966 = c2_63843; invoke(t146966, NM(291), SITE(88648), nullptr, uint32_t(0)); });
return undefined;
}
// sag 43145
Value f9870(Value p_63974, Value q2_63975, double u2_63976, double d_63977) { Globals& G = *now_; 
return listed({({ const Value t147260[] = {element(p_63974, 0.0), element(q2_63975, 0.0), Value(u2_63976)}; call(G.mix3_265, undefined, t147260, uint32_t(3)); }), Value((num(({ const Value t147261[] = {element(p_63974, 1.0), element(q2_63975, 1.0), Value(u2_63976)}; call(G.mix3_265, undefined, t147261, uint32_t(3)); })) - (((d_63977 * 4.0) * u2_63976) * (1.0 - u2_63976))))});
}
// calves 43567
Value w9900(const Call& c) { (void)c;     Value K2_64165 = c[0]; Value q2_64166 = c[1]; 
(void)({ const Value t147718 = K2_64165; ({ const Value t147719[] = {q2_64166, TX(11681), made(SHAPE(1115), {Value(4.0)})}; invoke(t147718, NM(1570), SITE(89157), t147719, uint32_t(3)); }); });
return undefined;
}
// near22 46242
Value w10073(const Call& c) { (void)c;     Value K2_65577 = c[0]; Value z_65578 = c[1]; 
const Value t152063 = K2_65577; needObject(t152063); Value css12_65579 = get(t152063, NM(555), SITE(91998)); Value mixc18_65580 = get(t152063, NM(556), SITE(91999)); Value L5_65581 = get(t152063, NM(207), SITE(92000)); double dark5_65582 = (0.5 * (1.0 - num(get(L5_65581, NM(576), SITE(92001))))); Value mat5_65583 = Value(function(w10074, "mat5", 1, {css12_65579, mixc18_65580, K2_65577, z_65578, L5_65581, Value(dark5_65582)}, 2));
(void)({ const Value t152064 = Value(function(w10075, "", 1, {K2_65577, mat5_65583, css12_65579, mixc18_65580, z_65578, L5_65581, Value(dark5_65582)}, 2)); set(mat5_65583, NM(575), t152064, SITE(92002)); t152064; });
return mat5_65583;
}
// disc 47442
Value w10168(const Call& c) { (void)c;   const Value P15_65934 = c.fn->held_()[0];  Value a2_65938 = c[0]; Value b_65939 = c[1]; Value r4_65940 = c[2]; Value k_65941 = c[3]; Value s2_65942 = c[4]; 
return ({ const Value t152782 = P15_65934; ({ const Value t152783[] = {a2_65938, Value(((num(b_65939) * 0.2) + 0.72)), r4_65940, k_65941, s2_65942}; invoke(t152782, NM(349), SITE(92489), t152783, uint32_t(5)); }); });
}
// sort 49776
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value k_66509 = c[0]; Value rear2_66510 = c[1]; 
return (truthy(({ const Value t154063 = rear2_66510; !truthy(t154063) ? t154063 : ({ Value t154062 = G.RIDER_1570; element(t154062, add(k_66509, rear2_66510)); }); })) ? add(k_66509, rear2_66510) : k_66509);
}
// constructor 50637
Value w10348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_66647 = c[0]; 
(void)({ const Value t154347 = traffic_66647; set(self, NM(790), t154347, SITE(93366)); t154347; });
(void)({ const Value t154348 = get(get(traffic_66647, NM(790), SITE(93367)), NM(2942), SITE(93368)); set(self, NM(1253), t154348, SITE(93369)); t154348; });
(void)({ const Value t154349 = TX(2); set(self, NM(1286), t154349, SITE(93370)); t154349; });
(void)({ const double t154350 = 0.0; set(self, NM(2334), Value(t154350), SITE(93371)); t154350; });
(void)({ const double t154351 = 0.0; set(self, NM(2246), Value(t154351), SITE(93372)); t154351; });
(void)({ const double t154352 = 0.0; set(self, NM(2413), Value(t154352), SITE(93373)); t154352; });
(void)({ const double t154353 = 0.0; set(self, NM(761), Value(t154353), SITE(93374)); t154353; });
(void)({ const Value t154354 = Value(array()); set(self, NM(2161), t154354, SITE(93375)); t154354; });
(void)({ const Value t154355 = Value(object()); set(self, NM(1972), t154355, SITE(93376)); t154355; });
(void)({ const Value t154358 = ({ const Value t154357 = ({ const Value t154356 = null; set(self, NM(2943), t154356, SITE(93377)); t154356; }); set(self, NM(2944), t154357, SITE(93378)); t154357; }); set(self, NM(2945), t154358, SITE(93379)); t154358; });
return self;
}
// function 50837
Value w10371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_66736 = truthy(c.fn->held_()[0]); const Value A3_66722 = c.fn->held_()[1];  Value q2_66739 = c[0]; 
return ({ const Value t154646 = self; ({ const Value t154647[] = {q2_66739, (truthy(({ const bool t154651 = truck3_66736; !t154651 ? Value(t154651) : get(A3_66722, NM(756), SITE(93698)); })) ? Value((less(({ const Value t154648 = self; invoke(t154648, NM(1383), SITE(93695), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_1620 : G.DOUBLE_1621)) : ({ const Value t154649[] = {get(A3_66722, NM(2074), SITE(93696)), ({ const Value t154650 = self; invoke(t154650, NM(1383), SITE(93697), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154649, uint32_t(2)); })), TX(11813)}; invoke(t154646, NM(2942), SITE(93699), t154647, uint32_t(3)); }); });
}
// constructor 51651
Value w10434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67008 = c[0]; 
(void)({ const Value t155375 = T6_67008; set(self, NM(790), t155375, SITE(94431)); t155375; });
(void)({ const Value t155376 = made(SHAPE(1628), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t155376, SITE(94432)); t155376; });
(void)({ const Value t155377 = self; invoke(t155377, NM(1390), SITE(94433), nullptr, uint32_t(0)); });
(void)({ const Value t155378 = null; set(self, NM(113), t155378, SITE(94434)); t155378; });
(void)({ const Value t155379 = null; set(self, NM(1554), t155379, SITE(94435)); t155379; });
return self;
}
// function 51815
Value w10448(const Call& c) { (void)c;   const Value s2_67090 = c.fn->held_()[0];  Value o_67091 = c[0]; 
return ({ const Value t155578 = ({ const Value t155576 = ({ const bool t155574 = (less(get(o_67091, NM(370), SITE(94694)), Value(0.0), 1) && !truthy(get(o_67091, NM(780), SITE(94695)))); !t155574 ? Value(t155574) : ({ const Value t155573 = get(o_67091, NM(776), SITE(94696)); truthy(t155573) ? t155573 : Value(less(get(o_67091, NM(81), SITE(94697)), Value(0.3), 1)); }); }); !truthy(t155576) ? t155576 : Value(({ Value t155575 = get(o_67091, NM(103), SITE(94698)); less(t155575, Value((num(s2_67090) - 220.0)), 1); })); }); !truthy(t155578) ? t155578 : Value(({ Value t155577 = get(o_67091, NM(103), SITE(94699)); less(t155577, add(s2_67090, Value(300.0)), 0); })); });
}
// solve 51876
Value w10457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67131 = c[0]; Value dt_67132 = c[1]; Value st6_67133 = c[2]; Value s2_67134 = c[3]; Value v_67135 = c[4]; 
Value T6_67136 = get(self, NM(790), SITE(94814)); Value l_67137 = get(T6_67136, NM(117), SITE(94815)); bool me_67138 = equal(M7_67131, T6_67136); Value dir_67139 = get(M7_67131, NM(370), SITE(94816)); Value sm_67140 = get(M7_67131, NM(103), SITE(94817)); double vm_67141 = Jmax(0.0, num(get(M7_67131, NM(296), SITE(94818)))); Value all6_67142 = (me_67138 ? l_67137 : ({ Arr* t155694 = array(2); spread(t155694, l_67137); t155694->push(T6_67136); Value{t155694}; }));
Value E2_67143 = null; double tm_67144 = 99.0;
Value foes_67145 = Value(array());
for (Walk t155695(all6_67142); t155695.next();) { Value o_67155 = t155695.now();
{
if (truthy(({ const Value t155699 = ({ const bool t155696 = (equal(o_67155, M7_67131) || equal(get(o_67155, NM(370), SITE(94819)), dir_67139)); t155696 ? Value(t155696) : get(o_67155, NM(780), SITE(94820)); }); truthy(t155699) ? t155699 : ({ const bool t155698 = equal(o_67155, T6_67136); !t155698 ? Value(t155698) : ({ const Value t155697 = get(st6_67133, NM(442), SITE(94821)); truthy(t155697) ? t155697 : Value((less(get(T6_67136, NM(143), SITE(94822)), Value((-0.9)), 0) && less(v_67135, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t155700 = self; ({ const Value t155701[] = {o_67155}; invoke(t155700, NM(776), SITE(94823), t155701, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_67155, NM(296), SITE(94824)), Value(1.0), 1))) {
continue;
}
double d_67156 = ({ double t155703 = ((num(get(o_67155, NM(103), SITE(94825))) - num(sm_67140)) * num(dir_67139)); (t155703 - (num(({ Value t155702 = get(o_67155, NM(85), SITE(94826)); add(t155702, get(M7_67131, NM(85), SITE(94827))); })) / 2.0)); });
if ((d_67156 < ((-num(({ Value t155704 = get(o_67155, NM(85), SITE(94828)); add(t155704, get(M7_67131, NM(85), SITE(94829))); }))) - 1.0))) {
continue;
}
double t_67157 = (d_67156 / Jmax(2.0, (vm_67141 + Jmax(0.0, num(get(o_67155, NM(296), SITE(94830)))))));
(void)({ const Value t155705 = foes_67145; ({ const Value t155706[] = {listed({o_67155, Value(t_67157)})}; invoke(t155705, NM(2), SITE(94831), t155706, uint32_t(1)); }); });
if ((t_67157 < tm_67144)) {
{
(void)(tm_67144 = t_67157);
(void)(E2_67143 = o_67155);
}
}
}
}
if ((!truthy(E2_67143) || (tm_67144 > 3.6))) {
return undefined;
}

Value by3_67147 = null; Value soon2_67148 = null; Value ahead3_67149 = null;
double ma_67150 = Jmax(0.0, tm_67144);
for (Walk t155707(all6_67142); t155707.next();) { Value o_67159 = t155707.now();
{
if (truthy(({ const Value t155712 = ({ const Value t155709 = ({ const bool t155708 = (equal(o_67159, M7_67131) || !equal(get(o_67159, NM(370), SITE(94832)), dir_67139)); t155708 ? Value(t155708) : get(o_67159, NM(780), SITE(94833)); }); truthy(t155709) ? t155709 : Value(((equal(o_67159, T6_67136) && less(get(T6_67136, NM(143), SITE(94834)), Value((-0.9)), 0)) && less(v_67135, Value(2.0), 0))); }); truthy(t155712) ? t155712 : Value(less(({ const Value t155710 = self; ({ const Value t155711[] = {o_67159}; invoke(t155710, NM(776), SITE(94835), t155711, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_67160 = ((num(get(o_67159, NM(103), SITE(94836))) - num(sm_67140)) * num(dir_67139)); double rel_67161 = (Jmax(0.0, num(get(o_67159, NM(296), SITE(94837)))) - vm_67141);
if ((std::fabs(d_67160) < (f10458(o_67159, M7_67131) + 1.2))) {
(void)(by3_67147 = o_67159);
} else {
if (((d_67160 > 0.0) && (!truthy(ahead3_67149) || (d_67160 < ((num(get(ahead3_67149, NM(103), SITE(94838))) - num(sm_67140)) * num(dir_67139)))))) {
(void)(ahead3_67149 = o_67159);
}
}
if (((std::fabs((d_67160 + (rel_67161 * ma_67150))) < (f10458(o_67159, M7_67131) + 2.4)) || ((d_67160 > 0.0) && ((d_67160 + (rel_67161 * ma_67150)) < f10458(o_67159, M7_67131))))) {
(void)(soon2_67148 = o_67159);
}
}
}
if (!equal(E2_67143, T6_67136)) {
{
Value f3_67162 = (me_67138 ? ({ const Value t155713 = T6_67136; ({ const Value t155714[] = {E2_67143, Value(tm_67144)}; invoke(t155713, NM(2997), SITE(94839), t155714, uint32_t(2)); }); }) : Value((tm_67144 < 2.4)));
(void)({ Value t155718 = E2_67143; ({ const double t155717 = ({ Value t155716 = ({ const Value t155715 = get(E2_67143, NM(66), SITE(94840)); truthy(t155715) ? t155715 : Value(0.0); }); Jmax(num(t155716), (truthy(f3_67162) ? 0.12 : 0.0)); }); set(t155718, NM(66), Value(t155717), SITE(94841)); t155717; }); });
if (truthy(({ const bool t155719 = me_67138; !t155719 ? Value(t155719) : f3_67162; }))) {
(void)({ const bool t155720 = true; set(E2_67143, NM(1521), Value(t155720), SITE(94842)); t155720; });
}
}
}
bool clear2_67151 = (!truthy(by3_67147) && !truthy(soon2_67148)); Value B14_67152 = ({ const Value t155721 = by3_67147; truthy(t155721) ? t155721 : soon2_67148; }); double tail4_67153 = (truthy(B14_67152) ? ({ double t155723 = ({ double t155722 = (f10458(B14_67152, M7_67131) + 1.6); (t155722 + ((num(get(B14_67152, NM(103), SITE(94843))) - num(sm_67140)) * num(dir_67139))); }); (t155723 / Jmax(0.5, (vm_67141 - Jmax(0.0, num(get(B14_67152, NM(296), SITE(94844))))))); }) : 0.0);
if (clear2_67151) {
{
if (((tm_67144 < 3.4) || (me_67138 && less(get(T6_67136, NM(792), SITE(94845)), Value(0.3), 0)))) {
{
if (({ double t155726 = tm_67144; (t155726 < (me_67138 ? 2.6 : Jmax(2.6, num(add(({ const Value t155724 = self; ({ const Value t155725[] = {M7_67131, Value(0.0)}; invoke(t155724, NM(2742), SITE(94846), t155725, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t155727 = self; ({ const Value t155728[] = {M7_67131, Value(tm_67144)}; invoke(t155727, NM(158), SITE(94847), t155728, uint32_t(2)); }); });
}
}
}
if ((tm_67144 < (me_67138 ? 1.3 : 1.9))) {
(void)({ const Value t155729 = self; ({ const Value t155730[] = {E2_67143, Value(tm_67144)}; invoke(t155729, NM(162), SITE(94848), t155730, uint32_t(2)); }); });
}
(void)({ const Value t155731 = self; ({ const Value t155732[] = {M7_67131, E2_67143, Value(tm_67144), st6_67133}; invoke(t155731, NM(1012), SITE(94849), t155732, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t155733 = self; ({ const Value t155734[] = {M7_67131, E2_67143, Value(tm_67144), st6_67133}; invoke(t155733, NM(1012), SITE(94850), t155734, uint32_t(4)); }); });
if (truthy(({ const Value t155735 = B14_67152; !truthy(t155735) ? t155735 : Value(((tail4_67153 + 0.55) < tm_67144)); }))) {
return undefined;
}
if (truthy(({ const Value t155741 = ({ const Value t155737 = ({ const Value t155736 = B14_67152; !truthy(t155736) ? t155736 : Value(!equal(B14_67152, T6_67136)); }); !truthy(t155737) ? t155737 : Value(equal(get(B14_67152, NM(370), SITE(94851)), dir_67139)); }); !truthy(t155741) ? t155741 : Value(({ double t155740 = tm_67144; less(Value(t155740), add(({ const Value t155738 = self; ({ const Value t155739[] = {B14_67152, Value(G.OUT_1679)}; invoke(t155738, NM(2742), SITE(94852), t155739, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t155742 = self; ({ const Value t155743[] = {B14_67152, Value(G.OUT_1679), Value(0.3), Value(true)}; invoke(t155742, NM(2206), SITE(94853), t155743, uint32_t(4)); }); });
}
if ((tm_67144 > 1.75)) {
return undefined;
}
Value q2_67154 = get(self, NM(1849), SITE(94854));
if (((!truthy(q2_67154) || !equal(get(q2_67154, NM(1416), SITE(94855)), M7_67131)) || ({ Value t155744 = get(q2_67154, NM(704), SITE(94856)); !equal(t155744, E2_67143); }))) {
{
if (((me_67138 || equal(E2_67143, T6_67136)) || equal(B14_67152, T6_67136))) {
({ const Value t155745 = get(self, NM(1972), SITE(94857)); const Value t155747 = get(t155745, NM(1849), SITE(94858)); const double t155748 = (num(t155747) + 1.0); set(t155745, NM(1849), Value(t155748), SITE(94859)); t155748; });
}
(void)(q2_67154 = ({ const Value t155751 = made(SHAPE(1632), {M7_67131, E2_67143, B14_67152, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t155749 = self; invoke(t155749, NM(1383), SITE(94860), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t155750 = self; invoke(t155750, NM(1383), SITE(94861), nullptr, uint32_t(0)); })))))}); set(self, NM(1849), t155751, SITE(94862)); t155751; }));
}
} else {
(void)({ Value t155753 = q2_67154; ({ const double t155752 = Jmax(num(get(q2_67154, NM(174), SITE(94863))), 0.6); set(t155753, NM(174), Value(t155752), SITE(94864)); t155752; }); });
}
(void)({ const Value t155754 = self; ({ const Value t155755[] = {M7_67131, Value(G.LEFT_1678), Value(0.3), Value(true)}; invoke(t155754, NM(2206), SITE(94865), t155755, uint32_t(4)); }); });
(void)({ const Value t155756 = self; ({ const Value t155757[] = {B14_67152, Value(G.OUT_1679), get(q2_67154, NM(129), SITE(94866)), Value(true)}; invoke(t155756, NM(2206), SITE(94867), t155757, uint32_t(4)); }); });
for (Walk t155758(foes_67145); t155758.next();) { const Value t155759 = listOf(t155758.now()); Value o_67163 = element(t155759, 0.0); Value t_67164 = element(t155759, 1.0);
if (less(t_67164, Value(Jmax(1.75, num((equal(o_67163, T6_67136) ? Value(0.0) : add(({ const Value t155760 = self; ({ const Value t155761[] = {o_67163, Value(G.OUT_1679)}; invoke(t155760, NM(2742), SITE(94868), t155761, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t155762 = self; ({ const Value t155763[] = {o_67163, Value(G.OUT_1679), get(q2_67154, NM(549), SITE(94869)), Value(true)}; invoke(t155762, NM(2206), SITE(94870), t155763, uint32_t(4)); }); });
}
}
if ((!equal(B14_67152, T6_67136) && less(get(B14_67152, NM(296), SITE(94871)), Value((vm_67141 - 4.0)), 1))) {
(void)({ const double t155765 = Jmax(num(({ const Value t155764 = get(B14_67152, NM(2137), SITE(94872)); truthy(t155764) ? t155764 : Value(0.0); })), 0.2); set(B14_67152, NM(2137), Value(t155765), SITE(94873)); t155765; });
}
if (!equal(E2_67143, T6_67136)) {
(void)({ Value t155768 = E2_67143; ({ const double t155767 = Jmax(num(({ const Value t155766 = get(E2_67143, NM(2137), SITE(94874)); truthy(t155766) ? t155766 : Value(0.0); })), 0.4); set(t155768, NM(2137), Value(t155767), SITE(94875)); t155767; }); });
}
return undefined;
}
// where 52284
Value w10487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67272 = c[0]; Value b_67273 = c[1]; Value n3_67274 = c[2]; Value t_67275 = c[3]; Value rear2_67276 = c[4]; 
Value T6_67277 = get(self, NM(790), SITE(95218)); double cab3_67278 = (-(num(({ const Value t156067 = get(T6_67277, NM(4), SITE(95219)); ({ const Value t156068[] = {get(o_67272, NM(103), SITE(95220)), get(o_67272, NM(81), SITE(95221)), get(o_67272, NM(370), SITE(95222))}; invoke(t156067, NM(493), SITE(95223), t156068, uint32_t(3)); }); })) - 30.0)); double to2_67279 = (({ Value t156071 = get(o_67272, NM(428), SITE(95229)); equal(t156071, ({ 0.0; undefined; })); }) ? cab3_67278 : (-(num(({ const Value t156069 = get(T6_67277, NM(4), SITE(95224)); ({ const Value t156070[] = {get(o_67272, NM(103), SITE(95225)), get(o_67272, NM(428), SITE(95226)), get(o_67272, NM(370), SITE(95227))}; invoke(t156069, NM(493), SITE(95228), t156070, uint32_t(3)); }); })) - 30.0))); double rate_67280 = ({ double t156077 = G.LANE3_1692; (t156077 * ((({ Value t156075 = get(o_67272, NM(2206), SITE(95234)); !equal(t156075, ({ 0.0; undefined; })); }) || ({ Value t156076 = get(o_67272, NM(2986), SITE(95235)); !equal(t156076, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t156072 = get(get(T6_67277, NM(1512), SITE(95230)), NM(846), SITE(95231)); ({ const Value t156073[] = {o_67272}; invoke(t156072, NM(1715), SITE(95232), t156073, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t156074 = get(o_67272, NM(786), SITE(95233)); truthy(t156074) ? t156074 : Value(0.0); })))))); }); double way4_67281 = (truthy(n3_67274) ? (num(get(b_67273, NM(140), SITE(95236))) * 1.5) : (num(get(b_67273, NM(140), SITE(95237))) * 0.8)); double off3_67282 = ({ double t156080 = (num(get(b_67273, NM(8), SITE(95238))) - cab3_67278); (t156080 - (truthy(rear2_67276) ? ({ double t156079 = ({ double t156078 = std::tan(num(get(b_67273, NM(60), SITE(95239)))); (t156078 * num(get(b_67273, NM(140), SITE(95240)))); }); (t156079 * num(get(o_67272, NM(370), SITE(95241)))); }) : 0.0)); });
return ({ Value t156082 = add(Value(cab3_67278), ({ const Value t156081[] = {Value((to2_67279 - cab3_67278)), Value(((-rate_67280) * num(t_67275))), Value((rate_67280 * num(t_67275)))}; call(G.clamp4_264, undefined, t156081, uint32_t(3)); })); add(t156082, Value((off3_67282 * std::exp((((-num(get(o_67272, NM(296), SITE(95242)))) * num(t_67275)) / Jmax(1.0, way4_67281)))))); });
}
// around 54542
Value w10680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68407 = c[0]; Value A3_68408 = c[1]; Value a2_68409 = c[2]; Value gap3_68410 = c[3]; Value m3_68411 = c[4]; Value stands5_68412 = c[5]; 
Value was_68413 = get(o_68407, NM(3067), SITE(98480));
(void)({ const double t159255 = 0.0; set(o_68407, NM(3067), Value(t159255), SITE(98481)); t159255; });
if (truthy(({ const bool t159256 = !truthy(m3_68411); t159256 ? Value(t159256) : get(o_68407, NM(2985), SITE(98482)); }))) {
return ({ const Value t159257 = get(self, NM(3014), SITE(98483)); ({ const Value t159258[] = {o_68407, a2_68409, gap3_68410, A3_68408, was_68413}; invoke(t159257, NM(2026), SITE(98484), t159258, uint32_t(5)); }); });
}
if (truthy(({ const Value t159265 = ({ const Value t159263 = ({ const Value t159261 = ({ const bool t159260 = (((((!truthy(stands5_68412) || less(get(o_68407, NM(370), SITE(98485)), Value(0.0), 0)) || less(get(o_68407, NM(296), SITE(98486)), Value(2.4), 1)) || less(gap3_68410, Value(9.0), 1)) || !((({ Value t159259 = get(o_68407, NM(428), SITE(98487)); (num(t159259) - num(get(o_68407, NM(81), SITE(98488)))); }) > 0.1) || less(get(o_68407, NM(81), SITE(98489)), Value(0.4), 1))) || !equal(get(A3_68408, NM(425), SITE(98490)), self)); t159260 ? Value(t159260) : get(o_68407, NM(1570), SITE(98491)); }); truthy(t159261) ? t159261 : get(o_68407, NM(1135), SITE(98492)); }); truthy(t159263) ? t159263 : Value(({ Value t159262 = get(o_68407, NM(2690), SITE(98493)); !equal(t159262, ({ 0.0; undefined; })); })); }); truthy(t159265) ? t159265 : Value(({ Value t159264 = get(o_68407, NM(621), SITE(98494)); less(t159264, get(self, NM(502), SITE(98495)), 1); })); }))) {
return a2_68409;
}
Value miss_68415 = ({ const Value t159266 = self; ({ const Value t159267[] = {o_68407}; invoke(t159266, NM(2453), SITE(98496), t159267, uint32_t(1)); }); }); Value to2_68416 = (truthy(m3_68411) ? get(o_68407, NM(428), SITE(98497)) : Value(1.0)); bool room9_68417 = ({ Value t159268 = get(A3_68408, NM(158), SITE(98498)); less(t159268, Value((2.0 + (3.0 * num(get(A3_68408, NM(3073), SITE(98499)))))), 1); }); Value near15_68418 = Value(function(w10682, "near15", 3, {o_68407, self}, 2));
if (less(miss_68415, Value(0.03), 0)) {
return (truthy(({ const Value t159269 = get(self, NM(117), SITE(98500)); ({ const Value t159270[] = {Value(function(w10684, "", 1, {o_68407, near15_68418}, 2))}; invoke(t159269, NM(73), SITE(98501), t159270, uint32_t(1)); }); })) ? a2_68409 : Value(f10681(o_68407, a2_68409)));
}
if (truthy(({ const bool t159276 = (!truthy(m3_68411) && ({ Value t159271 = get(o_68407, NM(81), SITE(98502)); less(t159271, Value(G.OUT__1761), 0); })); !t159276 ? Value(t159276) : ({ const Value t159272 = self; ({ const Value t159273[] = {o_68407, ({ const Value t159274 = self; ({ const Value t159275[] = {o_68407, gap3_68410, miss_68415}; invoke(t159274, NM(3079), SITE(98503), t159275, uint32_t(3)); }); })}; invoke(t159272, NM(2184), SITE(98504), t159273, uint32_t(2)); }); }); }))) {
{
(void)({ const double t159277 = 0.0; set(o_68407, NM(3075), Value(t159277), SITE(98505)); t159277; });
return Value(Jmin(num(a2_68409), (less(get(o_68407, NM(296), SITE(98506)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t159280 = less(gap3_68410, Value((-0.2)), 0); t159280 ? Value(t159280) : ({ const Value t159278 = get(self, NM(117), SITE(98507)); ({ const Value t159279[] = {Value(function(w10685, "", 1, {near15_68418, to2_68416, o_68407}, 2))}; invoke(t159278, NM(73), SITE(98508), t159279, uint32_t(1)); }); }); }))) {
return a2_68409;
}
double need3_68420 = (0.9 + (num(miss_68415) / (G.LOCK2_1762 * 0.8)));
if ((room9_68417 && (equal(was_68413, Value(2.0)) ? less(gap3_68410, Value((need3_68420 + 0.3)), 0) : ((less(get(o_68407, NM(296), SITE(98509)), Value(0.1), 0) && less(gap3_68410, Value(need3_68420), 0)) && (!equal(was_68413, Value(1.0)) || less(gap3_68410, Value(0.8), 0)))))) {
{
(void)({ const double t159281 = 2.0; set(o_68407, NM(3067), Value(t159281), SITE(98510)); t159281; });
return Value(Jmin(num(a2_68409), 0.0));
}
}
return (less(gap3_68410, Value(0.65), 1) ? Value(f10681(o_68407, a2_68409)) : a2_68409);
}
// function 54582
Value w10688(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_68447 = c[0]; 
return Value((((less(get(q2_68447, NM(370), SITE(98578)), Value(0.0), 1) && !truthy(get(q2_68447, NM(780), SITE(98579)))) && less(get(q2_68447, NM(81), SITE(98580)), Value(0.6), 0)) && (std::fabs(({ Value t159347 = get(q2_68447, NM(103), SITE(98581)); (num(t159347) - num(get(self, NM(103), SITE(98582)))); })) < 45.0)));
}
// P4 55484
Value w10719(const Call& c) { (void)c;     Value t_68774 = c[0]; 
return ({ const Value t160728[] = {t_68774}; construct(global(NM(274), SITE(100442)), t160728, uint32_t(1)); });
}
// function 56150
Value w10777(const Call& c) { (void)c;   const Value o_68958 = c.fn->held_()[0]; const Value u_68965 = c.fn->held_()[1];   
return add(add(o_68958, u_68965), Value(0.2));
}
// make 56169
Value w10782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_68971 = c[0]; 
Value out10_68972 = Value(array()); Value w_68973 = get(self, NM(4), SITE(100707)); Value K2_68974 = get(self, NM(1195), SITE(100708)); double S03_68975 = (num(j_68971) * G.CELL6_1813); Value N8_68976 = ({ const Value t161095 = self; ({ const Value t161096[] = {Value((S03_68975 + 1.0))}; invoke(t161095, NM(1477), SITE(100709), t161096, uint32_t(1)); }); }); bool stony_68977 = equal(get(self, NM(80), SITE(100710)), TX(191)); double busy3_68978 = ({ double t161102 = (0.35 + (1.3 * Jpow(num(({ const Value t161097 = self; ({ const Value t161098[] = {Value(50.0), ({ const Value t161099[] = {Value((num(j_68971) / 5.0))}; call(G.floor_1820, undefined, t161099, uint32_t(1)); })}; invoke(t161097, NM(140), SITE(100711), t161098, uint32_t(2)); }); })), 1.4))); (t161102 + (0.3 * num(({ const Value t161100 = self; ({ const Value t161101[] = {Value(51.0), j_68971}; invoke(t161100, NM(140), SITE(100712), t161101, uint32_t(2)); }); })))); }); Value region2_68979 = ({ const Value t161103 = w_68973; ({ const Value t161104[] = {Value((S03_68975 + 25.0))}; invoke(t161103, NM(690), SITE(100713), t161104, uint32_t(1)); }); }); Value town2_68980 = ({ const Value t161105 = get(region2_68979, NM(487), SITE(100714)); !truthy(t161105) ? t161105 : Value(!truthy(get(region2_68979, NM(176), SITE(100715)))); });
Value area6_68981 = Value(function(w10783, "area6", 2, {out10_68972}, 2)); Value line10_68982 = Value(function(w10784, "line10", 3, {out10_68972}, 2));
Value free4_68983 = Value(function(w10785, "free4", 2, {self}, 2)); Value near15_68984 = Value(function(w10786, "near15", 1, {w_68973}, 2)); Value far8_68985 = Value(function(w10787, "far8", 1, {w_68973}, 2));
Value throwN_68987 = Value(function(w10790, "throwN", 3, {Value(busy3_68978), j_68971, self}, 2));
Value someLane_68989 = Value(function(w10793, "someLane", 2, {w_68973}, 2));
{ double X_69040 = S03_68975;
for (; ({ double t161108 = X_69040; (t161108 < (S03_68975 + G.CELL6_1813)); }); (void)(X_69040 = ({ double t161106 = X_69040; (t161106 + G.STEP3_1814); }))) {
{
Value p_69041 = ({ const Value t161109 = self; ({ const Value t161110[] = {Value((X_69040 - 1.0))}; invoke(t161109, NM(256), SITE(100716), t161110, uint32_t(1)); }); }); Value q2_69042 = ({ const Value t161111 = self; ({ const Value t161112[] = {Value((X_69040 + 1.0))}; invoke(t161111, NM(256), SITE(100717), t161112, uint32_t(1)); }); });
if (((((({ Value t161113 = get(p_69041, NM(221), SITE(100718)); !equal(t161113, get(q2_69042, NM(221), SITE(100719))); }) && !equal(get(p_69041, NM(83), SITE(100720)), TX(42))) && !equal(get(q2_69042, NM(83), SITE(100721)), TX(42))) && !equal(get(p_69041, NM(83), SITE(100722)), TX(641))) && !equal(get(q2_69042, NM(83), SITE(100723)), TX(641)))) {
{
Value Q6_69043 = ({ const Value t161114 = w_68973; ({ const Value t161115[] = {Value(X_69040)}; invoke(t161114, NM(497), SITE(100724), t161115, uint32_t(1)); }); }); bool div_69044 = less(get(Q6_69043, NM(763), SITE(100725)), Value(0.5), 1);
(void)({ Value t161117 = listed({listed({Value(X_69040), Value(f10786(Value(X_69040), w_68973))}), listed({Value(X_69040), Value((div_69044 ? (({ double t161116 = G.LANE_288; (t161116 * (num(get(Q6_69043, NM(126), SITE(100726))) - 0.5)); }) + 0.2) : f10787(Value(X_69040), w_68973)))})}); f10784(t161117, Value(0.055), Value(0.5), made(SHAPE(1680), {Value(1.0), Value(1.0)}), out10_68972); });
}
}
if (less(get(({ const Value t161118 = w_68973; ({ const Value t161119[] = {Value(X_69040)}; invoke(t161118, NM(497), SITE(100727), t161119, uint32_t(1)); }); }), NM(763), SITE(100728)), Value(0.5), 1)) {
{
Value c2_69045 = ({ const Value t161120 = self; ({ const Value t161121[] = {Value((X_69040 - 1.0)), Value((-1.0))}; invoke(t161120, NM(256), SITE(100729), t161121, uint32_t(2)); }); }); Value d_69046 = ({ const Value t161122 = self; ({ const Value t161123[] = {Value((X_69040 + 1.0)), Value((-1.0))}; invoke(t161122, NM(256), SITE(100730), t161123, uint32_t(2)); }); });
if (((({ Value t161124 = get(c2_69045, NM(221), SITE(100731)); !equal(t161124, get(d_69046, NM(221), SITE(100732))); }) && !equal(get(c2_69045, NM(83), SITE(100733)), TX(42))) && !equal(get(d_69046, NM(83), SITE(100734)), TX(42)))) {
(void)({ Value t161129 = listed({listed({Value(X_69040), Value((({ Value t161128 = ({ const Value t161125[] = {({ const Value t161126 = w_68973; ({ const Value t161127[] = {Value(X_69040)}; invoke(t161126, NM(497), SITE(100735), t161127, uint32_t(1)); }); })}; call(G.base_295, undefined, t161125, uint32_t(1)); }); (num(t161128) - G.OURS_289); }) - 2.2))}), listed({Value(X_69040), Value(f10787(Value(X_69040), w_68973))})}); f10784(t161129, Value(0.055), Value(0.5), made(SHAPE(1681), {Value(1.0)}), out10_68972); });
}
}
}
}
} }
for (Walk t161130(get(N8_68976, NM(1810), SITE(100736))); t161130.next();) { Value b_69047 = t161130.now();
for (Walk t161131(listed({listed({Value(({ double t161136 = ({ Value t161135 = ({ const Value t161133[] = {Value(({ double t161134 = (num(get(b_69047, NM(103), SITE(100737))) - 5.0); (t161134 / G.STEP3_1814); }))}; call(G.floor_1820, undefined, t161133, uint32_t(1)); }); (num(t161135) * G.STEP3_1814); }); (t161136 + G.STEP3_1814); })), Value(1.0)}), listed({Value(({ double t161138 = std::ceil(({ double t161137 = (num(get(b_69047, NM(101), SITE(100738))) - 5.0); (t161137 / G.STEP3_1814); })); (t161138 * G.STEP3_1814); })), Value((-1.0))})})); t161131.next();) { const Value t161132 = listOf(t161131.now()); Value X_69048 = element(t161132, 0.0); Value d_69049 = element(t161132, 1.0);
if ((less(X_69048, Value(S03_68975), 3) && less(X_69048, Value((S03_68975 + G.CELL6_1813)), 0))) {
{
(void)({ Value t161139 = listed({listed({X_69048, Value(f10786(X_69048, w_68973))}), listed({X_69048, Value(f10787(X_69048, w_68973))})}); f10784(t161139, Value(0.16), Value(0.42), made(SHAPE(1680), {Value(1.0), Value(1.0)}), out10_68972); });
(void)({ Value t161140 = listed({listed({add(X_69048, Value((0.22 * num(d_69049)))), Value(f10786(X_69048, w_68973))}), listed({add(X_69048, Value((0.22 * num(d_69049)))), Value(f10787(X_69048, w_68973))})}); f10784(t161140, Value(0.05), Value(1.35), made(SHAPE(1681), {Value(1.0)}), out10_68972); });
}
}
}
}
{ double X_69050 = (({ double t161143 = std::ceil(((S03_68975 - 10.0) / G.JOINT2_1803)); (t161143 * G.JOINT2_1803); }) + 10.0);
for (; ({ double t161144 = X_69050; (t161144 < (S03_68975 + G.CELL6_1813)); }); (void)(X_69050 = ({ double t161141 = X_69050; (t161141 + G.JOINT2_1803); }))) {
if (truthy(({ const bool t161146 = (X_69050 >= S03_68975); !t161146 ? Value(t161146) : ({ const Value t161145[] = {w_68973, Value(X_69050)}; call(G.deckOn_1809, undefined, t161145, uint32_t(2)); }); }))) {
{
Value Q6_69051 = ({ const Value t161147 = w_68973; ({ const Value t161148[] = {Value(X_69050)}; invoke(t161147, NM(497), SITE(100739), t161148, uint32_t(1)); }); }); bool div_69052 = less(get(Q6_69051, NM(763), SITE(100740)), Value(0.5), 1);
(void)({ Value t161150 = listed({listed({Value(X_69050), Value(f10786(Value(X_69050), w_68973))}), listed({Value(X_69050), Value((div_69052 ? (({ double t161149 = G.LANE_288; (t161149 * (num(get(Q6_69051, NM(126), SITE(100741))) - 0.5)); }) + 0.2) : f10787(Value(X_69050), w_68973)))})}); f10784(t161150, Value(0.11), Value(0.4), made(SHAPE(1681), {Value(1.0)}), out10_68972); });
if (div_69052) {
(void)({ Value t161153 = listed({listed({Value(X_69050), Value((({ Value t161152 = ({ const Value t161151[] = {Q6_69051}; call(G.base_295, undefined, t161151, uint32_t(1)); }); (num(t161152) - G.OURS_289); }) - 2.2))}), listed({Value(X_69050), Value(f10787(Value(X_69050), w_68973))})}); f10784(t161153, Value(0.11), Value(0.4), made(SHAPE(1681), {Value(1.0)}), out10_68972); });
}
}
}
} }
Value pit3_68990 = Value(function(w10794, "pit3", 4, {j_68971, out10_68972, area6_68981, self}, 2));

Value k0_68993 = ({ const Value t161154 = self; ({ const Value t161155[] = {Value((S03_68975 + 25.0))}; invoke(t161154, NM(256), SITE(100742), t161155, uint32_t(1)); }); });
if (equal(get(k0_68993, NM(83), SITE(100743)), TX(641))) {
return out10_68972;
}
if (equal(get(k0_68993, NM(83), SITE(100744)), TX(42))) {
{
(void)({ const Value t161156 = self; ({ const Value t161157[] = {j_68971, Value(S03_68975), k0_68993, throwN_68987, area6_68981, line10_68982, near15_68984, far8_68985}; invoke(t161156, NM(1391), SITE(100745), t161157, uint32_t(8)); }); });
return out10_68972;
}
}
bool slabs2_68994 = (equal(get(k0_68993, NM(83), SITE(100746)), TX(46)) || equal(get(k0_68993, NM(83), SITE(100747)), TX(1957))); Value rate_68995 = get(k0_68993, NM(1715), SITE(100748)); bool fresh5_68996 = equal(get(k0_68993, NM(83), SITE(100749)), TX(5255)); bool plain12_68997 = (!equal(get(k0_68993, NM(83), SITE(100750)), TX(2302)) && !equal(get(k0_68993, NM(83), SITE(100751)), TX(1803))); Value D11_68998 = get(K2_68974, NM(65), SITE(100752)); Value tar5_68999 = (slabs2_68994 ? Value(0.66) : D11_68998);
Value on14_69001 = Value(function(w10800, "on14", 2, {free4_68983, N8_68976}, 2));
if (stony_68977) {
return ({ ({ const Value t161158 = self; ({ const Value t161159[] = {j_68971, Value(S03_68975), k0_68993, throwN_68987, area6_68981, line10_68982, near15_68984, far8_68985, on14_69001}; invoke(t161158, NM(606), SITE(100753), t161159, uint32_t(9)); }); }); (out10_68972); });
}
if (slabs2_68994) {
{
(void)({ const Value t161160[] = {Value((2.2 * num(rate_68995))), Value(0.0), Value(function(w10801, "", 1, {Value(S03_68975), someLane_68989, on14_69001, k0_68993, area6_68981, w_68973, free4_68983, N8_68976, out10_68972, self}, 2))}; call(throwN_68987, undefined, t161160, uint32_t(3)); });
(void)({ const Value t161161[] = {Value((1.6 * num(rate_68995))), Value(1.0), Value(function(w10802, "", 1, {Value(S03_68975), someLane_68989, on14_69001, area6_68981, w_68973, free4_68983, N8_68976, out10_68972}, 2))}; call(throwN_68987, undefined, t161161, uint32_t(3)); });
}
} else {
{
(void)({ const Value t161162[] = {Value(({ double t161163 = (num(get(K2_68974, NM(485), SITE(100754))) * num(rate_68995)); (t161163 * (truthy(town2_68980) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10803, "", 1, {Value(S03_68975), someLane_68989, on14_69001, area6_68981, w_68973, free4_68983, N8_68976, Value(fresh5_68996), D11_68998, out10_68972, self}, 2))}; call(throwN_68987, undefined, t161162, uint32_t(3)); });
(void)({ const Value t161164[] = {Value((plain12_68997 ? ({ double t161167 = ({ Value t161166 = get(K2_68974, NM(3103), SITE(100755)); (num(t161166) * num(({ const Value t161165[] = {rate_68995, Value(0.2)}; call(G.max2_1823, undefined, t161165, uint32_t(2)); }))); }); (t161167 * (truthy(town2_68980) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10804, "", 1, {Value(S03_68975), on14_69001, w_68973, near15_68984, far8_68985, area6_68981, free4_68983, N8_68976, Value(fresh5_68996), D11_68998, out10_68972}, 2))}; call(throwN_68987, undefined, t161164, uint32_t(3)); });
(void)({ const Value t161168[] = {Value((plain12_68997 ? ({ double t161171 = ({ Value t161170 = get(K2_68974, NM(282), SITE(100756)); (num(t161170) * num(({ const Value t161169[] = {rate_68995, Value(0.3)}; call(G.max2_1823, undefined, t161169, uint32_t(2)); }))); }); (t161171 * (truthy(town2_68980) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10805, "", 1, {Value(S03_68975), someLane_68989, on14_69001, area6_68981, w_68973, Value(fresh5_68996), D11_68998, free4_68983, N8_68976, out10_68972, self}, 2))}; call(throwN_68987, undefined, t161168, uint32_t(3)); });
(void)({ const Value t161172[] = {Value((plain12_68997 ? (num(get(K2_68974, NM(3104), SITE(100757))) * num(rate_68995)) : 0.0)), Value(3.0), Value(function(w10806, "", 2, {Value(S03_68975), someLane_68989, on14_69001, pit3_68990, D11_68998, w_68973, free4_68983, N8_68976}, 2))}; call(throwN_68987, undefined, t161172, uint32_t(3)); });
double sick_69095 = (truthy(({ const Value t161176 = get(K2_68974, NM(360), SITE(100761)); !truthy(t161176) ? t161176 : Value(less(rate_68995, Value(0.7), 1)); })) ? ({ Value t161175 = get(K2_68974, NM(360), SITE(100758)); (num(t161175) * num((equal(get(self, NM(80), SITE(100760)), TX(509)) ? ({ const Value t161173 = w_68973; ({ const Value t161174[] = {Value((S03_68975 + 25.0)), Value(function(w10808, "", 1, {}, 2))}; invoke(t161173, NM(267), SITE(100759), t161174, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t161177[] = {Value((plain12_68997 ? (sick_69095 * num(rate_68995)) : 0.0)), Value(4.0), Value(function(w10809, "", 1, {Value(S03_68975), far8_68985, near15_68984, someLane_68989, on14_69001, j_68971, pit3_68990, w_68973, free4_68983, N8_68976, self}, 2))}; call(throwN_68987, undefined, t161177, uint32_t(3)); });
double wide4_69096 = (equal(get(self, NM(80), SITE(100762)), TX(48)) ? 0.085 : 0.065);
(void)({ const Value t161178[] = {Value((plain12_68997 ? (num(get(K2_68974, NM(155), SITE(100763))) * num(rate_68995)) : 0.0)), Value(5.0), Value(function(w10811, "", 1, {Value(S03_68975), on14_69001, w_68973, far8_68985, near15_68984, j_68971, line10_68982, Value(wide4_69096), free4_68983, N8_68976, out10_68972, self}, 2))}; call(throwN_68987, undefined, t161178, uint32_t(3)); });
(void)({ const Value t161179[] = {Value((plain12_68997 ? (num(get(K2_68974, NM(642), SITE(100764))) * num(rate_68995)) : 0.0)), Value(6.0), Value(function(w10812, "", 1, {Value(S03_68975), someLane_68989, on14_69001, j_68971, line10_68982, Value(wide4_69096), w_68973, free4_68983, N8_68976, out10_68972, self}, 2))}; call(throwN_68987, undefined, t161179, uint32_t(3)); });
bool rail4_69097 = less(get(({ const Value t161180 = w_68973; ({ const Value t161181[] = {Value((S03_68975 + 25.0))}; invoke(t161180, NM(497), SITE(100765), t161181, uint32_t(1)); }); }), NM(763), SITE(100766)), Value(0.3), 1);
(void)({ const Value t161182[] = {Value((((plain12_68997 && !truthy(town2_68980)) && !rail4_69097) ? (num(({ const Value t161183 = get(K2_68974, NM(452), SITE(100767)); truthy(t161183) ? t161183 : Value(0.0); })) * num(rate_68995)) : 0.0)), Value(7.0), Value(function(w10813, "", 1, {Value(S03_68975), on14_69001, free4_68983, N8_68976, near15_68984, far8_68985, pit3_68990, self}, 2))}; call(throwN_68987, undefined, t161182, uint32_t(3)); });
}
}
{
bool rail4_69168 = less(get(({ const Value t161184 = w_68973; ({ const Value t161185[] = {Value((S03_68975 + 25.0))}; invoke(t161184, NM(497), SITE(100768), t161185, uint32_t(1)); }); }), NM(763), SITE(100769)), Value(0.3), 1); double dry6_69169 = 1.0;
if (truthy(({ const Value t161187 = ({ const Value t161186 = get(K2_68974, NM(534), SITE(100770)); !truthy(t161186) ? t161186 : Value(plain12_68997); }); !truthy(t161187) ? t161187 : Value(!truthy(town2_68980)); }))) {
(void)({ const Value t161188[] = {Value((({ Value t161189 = get(K2_68974, NM(534), SITE(100771)); (num(t161189) * (0.4 + (num(rate_68995) * 0.5))); }) * (rail4_69168 ? 0.4 : 1.0))), Value(8.0), Value(function(w10814, "", 1, {Value(S03_68975), on14_69001, Value(dry6_69169), free4_68983, N8_68976, near15_68984, far8_68985, pit3_68990, self}, 2))}; call(throwN_68987, undefined, t161188, uint32_t(3)); });
}
}
if (less(({ const Value t161190 = get(K2_68974, NM(2417), SITE(100772)); truthy(t161190) ? t161190 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_69174 = Value(function(w10815, "drip2", 4, {Value(S03_68975), pit3_68990, Value(slabs2_68994), self}, 2)); Value much2_69175 = ({ const Value t161191[] = {Value(1.0), Value((0.45 + (num(get(K2_68974, NM(2417), SITE(100773))) * 0.3)))}; call(G.min2_1822, undefined, t161191, uint32_t(2)); });
for (Walk t161192(get(N8_68976, NM(98), SITE(100774))); t161192.next();) { Value i_69183 = t161192.now();
for (Walk t161193(listed({Value(1.0), Value((-1.0))})); t161193.next();) { Value side8_69184 = t161193.now();
{
Value Q6_69185 = ({ const Value t161194 = w_68973; ({ const Value t161195[] = {get(i_69183, NM(103), SITE(100775))}; invoke(t161194, NM(497), SITE(100776), t161195, uint32_t(1)); }); });
{ double l_69186 = 0.0;
for (; ({ double t161198 = l_69186; less(Value(t161198), ({ const Value t161197[] = {Q6_69185, side8_69184}; call(G.lanesOf_300, undefined, t161197, uint32_t(2)); }), 0); }); (l_69186 = (l_69186 + 1.0))) {
{
Value o_69187 = ({ const Value t161199 = self; ({ const Value t161200[] = {get(i_69183, NM(103), SITE(100777)), side8_69184, Value(l_69186)}; invoke(t161199, NM(776), SITE(100778), t161200, uint32_t(3)); }); });
if (!equal(o_69187, null)) {
{ double e_69188 = 0.0;
for (; (e_69188 < 4.0); (e_69188 = (e_69188 + 1.0))) {
{ double p_69189 = 0.0;
for (; (p_69189 < 2.0); (p_69189 = (p_69189 + 1.0))) {
(void)({ const Value t161203[] = {Value(({ Value t161205 = get(i_69183, NM(103), SITE(100779)); (num(t161205) - (num(side8_69184) * ({ double t161204 = (10.4 + (6.6 * e_69188)); (t161204 + (1.5 * p_69189)); }))); })), o_69187, Value((num(much2_69175) * (1.0 - (0.2 * e_69188)))), Value(({ double t161208 = ({ double t161207 = ({ double t161206 = (l_69186 * 8.0); (t161206 + (e_69188 * 2.0)); }); (t161207 + p_69189); }); (t161208 + (less(side8_69184, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_69174, undefined, t161203, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t161209(get(N8_68976, NM(1150), SITE(100780))); t161209.next();) { Value i_69190 = t161209.now();
{ double e_69191 = 0.0;
for (; (e_69191 < 5.0); (e_69191 = (e_69191 + 1.0))) {
(void)({ const Value t161211[] = {Value(({ double t161213 = (({ Value t161212 = get(i_69190, NM(103), SITE(100781)); (num(t161212) - num(get(G.STOP_1480, NM(123), SITE(100782)))); }) - 24.0); (t161213 + (6.0 * e_69191)); })), Value(0.0), Value((num(much2_69175) * 0.55)), Value((200.0 + e_69191))}; call(drip2_69174, undefined, t161211, uint32_t(4)); });
} }
}
}
}
for (Walk t161214(({ const Value t161215 = w_68973; ({ const Value t161216[] = {Value((S03_68975 - 90.0)), Value(((S03_68975 + G.CELL6_1813) + 90.0))}; invoke(t161215, NM(688), SITE(100783), t161216, uint32_t(2)); }); })); t161214.next();) { Value t_69192 = t161214.now();
if (equal(get(t_69192, NM(93), SITE(100784)), TX(42))) {
for (Walk t161217(listed({listed({get(t_69192, NM(129), SITE(100785)), Value(1.0)}), listed({get(t_69192, NM(60), SITE(100786)), Value((-1.0))})})); t161217.next();) { const Value t161218 = listOf(t161217.now()); Value X0_69193 = element(t161218, 0.0); Value d_69194 = element(t161218, 1.0);
for (Walk t161219(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161219.next();) { Value u_69195 = t161219.now();
{ Box* e_69196 = box(Value(0.0)); double m3_69197 = 0.0;
for (bool t161220 = false;; t161220 = true) { if (t161220) { e_69196 = box(e_69196->v); (e_69196->v = Value((num(e_69196->v) + 1.0)));
 } if (!less(e_69196->v, Value(7.0), 0)) break;
{
Value h4_69198 = Value(function(w10817, "h4", 1, {X0_69193, Value(reinterpret_cast<uint64_t>(e_69196), 0), u_69195, d_69194, self}, 2)); double l_69199 = (6.0 + (4.0 * num(({ const Value t161221[] = {Value(0.0)}; call(h4_69198, undefined, t161221, uint32_t(1)); })))); Value X_69200 = add(X0_69193, Value((num(d_69194) * ((m3_69197 + (l_69199 / 2.0)) + 0.2)))); Value o_69201 = (less(d_69194, Value(0.0), 1) ? Value(0.0) : ({ const Value t161222 = self; ({ const Value t161223[] = {X_69200, Value((-1.0)), Value(0.0)}; invoke(t161222, NM(776), SITE(100787), t161223, uint32_t(3)); }); }));
(void)(m3_69197 = ({ double t161224 = m3_69197; (t161224 + (l_69199 * (0.8 + (0.14 * num(e_69196->v))))); }));
if ((((equal(o_69201, null) || less(X_69200, Value(S03_68975), 0)) || less(X_69200, Value((S03_68975 + G.CELL6_1813)), 3)) || equal(get(({ const Value t161225 = self; ({ const Value t161226[] = {X_69200}; invoke(t161225, NM(256), SITE(100788), t161226, uint32_t(1)); }); }), NM(83), SITE(100789)), TX(42)))) {
continue;
}
double r4_69202 = (0.24 - (0.012 * num(e_69196->v))); double v_69203 = (less(({ const Value t161227[] = {Value(1.0)}; call(h4_69198, undefined, t161227, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t161228[] = {Value(3.0), X_69200, add(o_69201, u_69195), listed({Value(0.0), Value(0.0), Value(r4_69202), Value((l_69199 * 0.3)), Value((0.05 * v_69203)), Value((l_69199 * 0.24)), Value((r4_69202 * 0.8)), Value((l_69199 * 0.2)), Value(((-0.05) * v_69203)), Value(((-l_69199) * 0.22)), Value((r4_69202 * 0.85)), Value((l_69199 * 0.22)), Value(0.03), Value(((l_69199 * 0.4) * v_69203)), Value((r4_69202 * 0.5)), Value((l_69199 * 0.12))}), made(SHAPE(1489), {Value((0.95 * (1.0 - (num(e_69196->v) / 7.5))))})}; call(pit3_68990, undefined, t161228, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t161229 = self; ({ const Value t161230[] = {j_68971, Value(S03_68975), K2_68974, throwN_68987, on14_69001, line10_68982, someLane_68989}; invoke(t161229, NM(3105), SITE(100790), t161230, uint32_t(7)); }); });
(void)({ const Value t161231 = self; ({ const Value t161232[] = {N8_68976, Value(S03_68975), line10_68982, area6_68981}; invoke(t161231, NM(1028), SITE(100791), t161232, uint32_t(4)); }); });
return out10_68972;
}
// function 56461
Value w10834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_69311 = c.fn->held_()[0]; const Value on14_69318 = c.fn->held_()[1]; const Value near15_69316 = c.fn->held_()[2]; const Value far8_69317 = c.fn->held_()[3]; const Value j_69310 = c.fn->held_()[4]; const Value area6_69314 = c.fn->held_()[5]; const Value k_69312 = c.fn->held_()[6];  Value h4_69330 = c[0]; 
Value X_69331 = add(S03_69311, Value(({ Value t161753 = ({ const Value t161752[] = {Value(0.0)}; call(h4_69330, undefined, t161752, uint32_t(1)); }); (num(t161753) * G.CELL6_1813); }))); double l_69332 = (7.0 + (24.0 * Jpow(num(({ const Value t161754[] = {Value(1.0)}; call(h4_69330, undefined, t161754, uint32_t(1)); })), 1.4))); double side8_69333 = (less(({ const Value t161755[] = {Value(2.0)}; call(h4_69330, undefined, t161755, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t161756[] = {X_69331, add(X_69331, Value(l_69332))}; call(on14_69318, undefined, t161756, uint32_t(2)); }))) {
(void)({ const Value t161757 = self; ({ const Value t161758[] = {X_69331, Value(l_69332), Value((0.3 + (0.8 * num(({ const Value t161759[] = {Value(3.0)}; call(h4_69330, undefined, t161759, uint32_t(1)); }))))), Value(side8_69333), near15_69316, far8_69317, j_69310, ({ const Value t161760[] = {Value(4.0)}; call(h4_69330, undefined, t161760, uint32_t(1)); }), Value(function(w10835, "", 1, {area6_69314, k_69312}, 2))}; invoke(t161757, NM(3108), SITE(100912), t161758, uint32_t(9)); }); });
}
return undefined;
}
// fall 56745
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value t_69547 = c[0]; 
Value u_69548 = ({ const Value t162127[] = {t_69547, Value(0.0), Value(0.45)}; call(G.ease3_1852, undefined, t162127, uint32_t(3)); });
return made(SHAPE(1733), {Value(((-1.35) * num(u_69548))), ({ const Value t162128[] = {Value(0.9), Value(0.16), Value((num(u_69548) * num(u_69548)))}; call(G.mix6_1851, undefined, t162128, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t162129[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_69548}; call(G.mid2_1854, undefined, t162129, uint32_t(3)); }), ({ const Value t162130[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_69548}; call(G.mid2_1854, undefined, t162130, uint32_t(3)); })}), Value(1.0)});
}
// gun 56752
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value t_69551 = c[0]; 
return made(SHAPE(1703), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t162132[] = {Value((num(t_69551) * 60.0))}; call(G.sin3_1842, undefined, t162132, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t162133[] = {Value((num(t_69551) * 70.0))}; call(G.sin3_1842, undefined, t162133, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// function 62236
Value w11209(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70500 = c.fn->held_()[0]; const Value B14_70502 = c.fn->held_()[1]; const Value T6_70503 = c.fn->held_()[2];  Value t_70518 = c[0]; Value e_70519 = c[1]; 
return ({ const Value t164478[] = {K2_70500, B14_70502, T6_70503, t_70518, Value((-0.5)), Value((8.05 - (num(e_70519) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_2066, undefined, t164478, uint32_t(9)); });
}
// function 62885
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70686 = c[0]; 
return made(SHAPE(1757), {({ const Value t165042[] = {get(a2_70686, NM(103), SITE(102800)), Value((30.0 - num(get(a2_70686, NM(493), SITE(102801))))), Value(0.4), Value(0.4)}; call(G.box8_2016, undefined, t165042, uint32_t(4)); }), Value(true), get(a2_70686, NM(60), SITE(102802))});
}
// function 64956
static Sleeper g11338(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_71023 = c.fn->held_()[0]; const Value S44_71021 = c.fn->held_()[1]; const Value p_71025 = c.fn->held_()[2]; const Value o_71024 = c.fn->held_()[3];  
while (truthy(({ const Value t166341 = ({ const bool t166340 = less(get(car3_71023, NM(7), SITE(104000)), Value(85.0), 0); !t166340 ? Value(t166340) : ({ const Value t166338 = get(get(get(S44_71021, NM(1083), SITE(104001)), NM(1516), SITE(104002)), NM(117), SITE(104003)); ({ const Value t166339[] = {get(car3_71023, NM(127), SITE(104004))}; invoke(t166338, NM(443), SITE(104005), t166339, uint32_t(1)); }); }); }); !truthy(t166341) ? t166341 : Value(!truthy(get(p_71025, NM(1135), SITE(104006)))); }))) {
{
(void)({ const Value t166344 = ({ Value t166343 = get(car3_71023, NM(7), SITE(104007)); add(t166343, ({ const Value t166342 = get(o_71024, NM(557), SITE(104008)); truthy(t166342) ? t166342 : Value(0.0); })); }); set(p_71025, NM(7), t166344, SITE(104009)); t166344; });
(void)({ const double t166345 = (num(get(car3_71023, NM(493), SITE(104010))) - 0.1); set(p_71025, NM(493), Value(t166345), SITE(104011)); t166345; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t166346 = true; set(p_71025, NM(1135), Value(t166346), SITE(104012)); t166346; });
co_return undefined;
}
Value w11338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 69826
Value w11504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71546 = c[0]; Value x_71547 = c[1]; Value z_71548 = c[2]; Value t169165 = c[3]; if (t169165.undef()) t169165 = Value(60.0); Value secs2_71549 = t169165; Value t169166 = c[4]; if (t169166.undef()) t169166 = Value(object()); Value o_71550 = t169166; 
Value a2_71551 = ({ const Value t169167[] = {self, ({ Obj* t169168 = object(3); t169168->put(NM(1143), kind3_71546); t169168->put(NM(1142), add(get(get(self, NM(1083), SITE(106098)), NM(174), SITE(106099)), secs2_71549)); copyInto(t169168, o_71550); Value{t169168}; }), x_71547, z_71548}; construct(G.Actor_2203, t169167, uint32_t(4)); });
(void)({ const Value t169169 = get(get(self, NM(1083), SITE(106100)), NM(12), SITE(106101)); ({ const Value t169170[] = {a2_71551}; invoke(t169169, NM(2), SITE(106102), t169170, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1083), SITE(106103)), NM(12), SITE(106104)), SITE(106105)), Value(14.0), 1)) {
(void)({ const Value t169171 = get(get(self, NM(1083), SITE(106106)), NM(12), SITE(106107)); invoke(t169171, NM(224), SITE(106108), nullptr, uint32_t(0)); });
}
if ((equal(kind3_71546, TX(42)) && !equal(({ Value t169173; t169173 = ({ const Value t169174 = get(get(self, NM(1083), SITE(106109)), NM(1136), SITE(106110)); if (t169174.none()) goto L169172; get(t169174, NM(104), SITE(106111)); }); L169172: t169173; }), TX(191)))) {
(void)({ const Value t169175 = self; ({ const Value t169176[] = {TX(11956), Value((-30.0)), a2_71551, ({ const Value t169177 = self; ({ const Value t169178[] = {Value(4.0), Value(9.0)}; invoke(t169177, NM(126), SITE(106112), t169178, uint32_t(2)); }); })}; invoke(t169175, NM(1113), SITE(106113), t169176, uint32_t(4)); }); });
}
return a2_71551;
}
// function 69869
Value w11513(const Call& c) { (void)c;   const Value g_71569 = c.fn->held_()[0];   
return Value(less(get(g_71569, NM(174), SITE(106143)), Value(0.0), 3));
}
// x 69879
Value w11516(const Call& c) { (void)c;   const Value g_71570 = c.fn->held_()[0]; const Value L5_71571 = c.fn->held_()[1];   
return Value(({ Value t169216 = get(g_71570, NM(103), SITE(106148)); (num(t169216) - num(get(get(L5_71571, NM(1136), SITE(106149)), NM(103), SITE(106150)))); }));
}
// near3 70010
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value g_71620 = c[0]; Value s2_71621 = c[1]; Value z_71622 = c[2]; Value w_71623 = c[3]; Value more8_71624 = c[4]; 
double X_71625 = (num(s2_71621) - num(get(g_71620, NM(103), SITE(106329)))); double Y_71626 = ({ double t169437 = (30.0 - num(z_71622)); (t169437 - num(get(g_71620, NM(442), SITE(106330)))); }); Value a2_71627 = ({ const Value t169438 = get(g_71620, NM(847), SITE(106331)); truthy(t169438) ? t169438 : Value(0.0); }); double c2_71628 = std::cos(num(a2_71627)); double q2_71629 = std::sin(num(a2_71627));
return Value((less(({ const Value t169439[] = {Value(((Y_71626 * c2_71628) - (X_71625 * q2_71629)))}; call(G.abs8_2190, undefined, t169439, uint32_t(1)); }), w_71623, 0) && ({ Value t169441 = ({ const Value t169440[] = {Value(((X_71625 * c2_71628) + (Y_71626 * q2_71629)))}; call(G.abs8_2190, undefined, t169440, uint32_t(1)); }); less(t169441, add(Value((num(get(g_71620, NM(85), SITE(106332))) / 2.0)), more8_71624), 0); })));
}
// blown 72548
Value w11761(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7561;
}
// mix 72606
Value w11814(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix7_2399;
}
// function 72841
Value w11848(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_72852 = c.fn->held_()[0]; const Value ox_72865 = c.fn->held_()[1]; const Value oy_72866 = c.fn->held_()[2]; const Value foot8_72857 = c.fn->held_()[3]; const Value torn_72859 = c.fn->held_()[4]; const Value crisp_72858 = c.fn->held_()[5]; const Value base11_72862 = c.fn->held_()[6]; const Value hazy2_72863 = c.fn->held_()[7]; const Value airy2_72864 = c.fn->held_()[8]; const Value Z7_72853 = c.fn->held_()[9]; const Value dark5_72860 = c.fn->held_()[10]; const Value high4_72861 = c.fn->held_()[11]; const Value C7_72854 = c.fn->held_()[12];  Value x_72867 = c[0]; Value y_72868 = c[1]; Value o_72869 = c[2]; 
Value s2_72870 = element(S44_72852, o_72869);
if (less(s2_72870, Value((-0.075)), 0)) {
{
(void)(G.A_2266 = (G.H3_2267 = (G.O_2268 = Value(0.0))));
(void)(G.F__2269 = Value(0.0));
return undefined;
}
}
(void)(G.F__2269 = ({ const Value t172115[] = {s2_72870, Value((-0.012)), Value(0.035)}; call(G.ease_267, undefined, t172115, uint32_t(3)); }));
Value g_72871 = ({ const Value t172116[] = {add(Value((num(x_72867) * 0.95)), ox_72865), add(Value((num(y_72868) * 0.95)), oy_72866)}; call(G.wo_2265, undefined, t172116, uint32_t(2)); }); Value f3_72872 = ({ const Value t172117[] = {add(Value((num(x_72867) * 1.3)), ox_72865), add(Value((num(y_72868) * 1.3)), oy_72866)}; call(G.fb_2264, undefined, t172117, uint32_t(2)); }); Value f22_72873 = ({ const Value t172118[] = {add(Value((num(x_72867) * 4.3)), oy_72866), add(Value((num(y_72868) * 4.3)), ox_72865)}; call(G.fb_2264, undefined, t172118, uint32_t(2)); }); Value f32_72874 = ({ const Value t172119[] = {add(Value((num(x_72867) * 9.1)), ox_72865), add(Value((num(y_72868) * 9.1)), oy_72866)}; call(G.fb_2264, undefined, t172119, uint32_t(2)); }); double low9_72875 = (1.0 - num(({ const Value t172120[] = {y_72868, foot8_72857, add(foot8_72857, Value(0.22))}; call(G.ease_267, undefined, t172120, uint32_t(3)); }))); Value t_72876 = ({ const Value t172121[] = {add(torn_72859, Value((0.5 * low9_72875)))}; call(G.clamp4_264, undefined, t172121, uint32_t(1)); }); double q2_72877 = (num(({ Value t172124 = ({ Value t172123 = ({ Value t172122 = add(s2_72870, Value((0.012 * (num(g_72871) - 0.52)))); add(t172122, Value(((0.012 + (0.022 * num(t_72876))) * num(f22_72873)))); }); add(t172123, Value(((0.008 + (0.008 * num(t_72876))) * num(f32_72874)))); }); add(t172124, Value((num(torn_72859) * ((0.05 * num(f3_72872)) - 0.012)))); })) - (0.01 * low9_72875)); double e_72878 = ({ double t172125 = ((0.022 + (0.035 * (1.0 - num(crisp_72858)))) + (0.055 * low9_72875)); (t172125 + (0.045 * num(torn_72859))); });
(void)(G.A_2266 = Value(({ double t172139 = ({ double t172136 = ({ Value t172132 = ({ const Value t172126[] = {Value(q2_72877), Value((-0.004)), Value(e_72878)}; call(G.ease_267, undefined, t172126, uint32_t(3)); }); Jmax(num(t172132), ({ double t172131 = (0.42 * num(({ const Value t172127[] = {({ Value t172128 = add(s2_72870, Value((0.03 * num(f3_72872)))); add(t172128, Value((0.034 * num(f22_72873)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_267, undefined, t172127, uint32_t(3)); }))); (t172131 * num(({ const Value t172129[] = {({ Value t172130 = add(Value(0.55), f3_72872); add(t172130, Value((0.8 * num(f22_72873)))); })}; call(G.clamp4_264, undefined, t172129, uint32_t(1)); }))); })); }); (t172136 * num(({ const Value t172133[] = {y_72868, Value(({ double t172134 = (num(foot8_72857) - 0.016); (t172134 + (num(base11_72862) * num(f3_72872))); })), ({ Value t172135 = add(foot8_72857, Value(0.03)); add(t172135, Value((num(base11_72862) * num(add(Value(1.4), f3_72872))))); })}; call(G.ease_267, undefined, t172133, uint32_t(3)); }))); }); (t172139 * num(({ const Value t172137[] = {Value((1.0 - num(hazy2_72863))), Value(1.0), ({ const Value t172138[] = {y_72868, foot8_72857, add(foot8_72857, Value(0.3))}; call(G.ease_267, undefined, t172138, uint32_t(3)); })}; call(G.mix3_265, undefined, t172137, uint32_t(3)); }))); })));
if (less(airy2_72864, Value(0.0), 1)) {
(void)(G.A_2266 = Value(({ Value t172142 = G.A_2266; (num(t172142) * (1.0 - (num(airy2_72864) * (1.0 - num(({ const Value t172140[] = {({ Value t172141 = add(s2_72870, Value((0.03 * num(f3_72872)))); add(t172141, Value((0.02 * num(f22_72873)))); }), Value(0.0), Value(0.13)}; call(G.ease_267, undefined, t172140, uint32_t(3)); })))))); })));
}
(void)(G.H3_2267 = ({ Value t172144 = ({ Value t172143 = element(Z7_72853, o_72869); add(t172143, Value((0.004 * num(g_72871)))); }); add(t172144, Value((0.01 * num(f3_72872)))); }));
(void)(G.O_2268 = ({ const Value t172145[] = {({ Value t172151 = ({ Value t172150 = ({ Value t172149 = ({ double t172148 = (num(dark5_72860) * (1.0 - num(({ const Value t172146[] = {y_72868, foot8_72857, add(foot8_72857, high4_72861)}; call(G.ease_267, undefined, t172146, uint32_t(3)); })))); add(Value(t172148), ({ const Value t172147[] = {element(C7_72854, o_72869)}; call(G.clamp4_264, undefined, t172147, uint32_t(1)); })); }); add(t172149, Value((0.5 * Jmin(0.0, num(element(C7_72854, o_72869)))))); }); add(t172150, Value((0.05 * (1.0 - num(g_72871))))); }); add(t172151, Value((0.1 * num(f3_72872)))); })}; call(G.clamp4_264, undefined, t172145, uint32_t(1)); }));
return undefined;
}
// hook 73147
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73163 = c[0]; Value seed2_73164 = c[1]; Value ph_73165 = c[2]; 
Value r4_73166 = ({ const Value t172624[] = {seed2_73164, Value(19.0)}; call(G.dice3_2270, undefined, t172624, uint32_t(2)); }); Value l_73167 = Value(array()); double n3_73168 = Jround(((num(W9_73163) * 1.6) + 1.5)); double d_73169 = ({ call(r4_73166, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_73170 = 0.0;
for (; (i_73170 < n3_73168); (i_73170 = (i_73170 + 1.0))) {
{
Value L5_73171 = ({ const Value t172626[] = {Value(0.5), Value(1.05)}; call(r4_73166, undefined, t172626, uint32_t(2)); }); double hx7_73172 = (num(W9_73163) * (0.1 + ((0.62 * num(({ double t172628 = i_73170; add(Value(t172628), ({ const Value t172627[] = {Value(0.1), Value(0.9)}; call(r4_73166, undefined, t172627, uint32_t(2)); })); }))) / n3_73168)));
(void)({ const Value t172629 = l_73167; ({ const Value t172630[] = {listed({Value(((d_73169 > 0.0) ? hx7_73172 : (num(W9_73163) - hx7_73172))), ({ const Value t172631[] = {Value(0.52), Value(0.82)}; call(r4_73166, undefined, t172631, uint32_t(2)); }), L5_73171, Value(({ Value t172633 = ({ const Value t172632[] = {Value(0.26), Value(0.44)}; call(r4_73166, undefined, t172632, uint32_t(2)); }); (num(t172633) * (0.5 + (0.5 * num(L5_73171)))); })), ({ const Value t172634[] = {Value(0.045), Value(0.085)}; call(r4_73166, undefined, t172634, uint32_t(2)); }), ({ const Value t172635[] = {Value(0.0), Value(9.0)}; call(r4_73166, undefined, t172635, uint32_t(2)); }), ({ const Value t172636[] = {Value(0.7), Value(1.0)}; call(r4_73166, undefined, t172636, uint32_t(2)); })})}; invoke(t172629, NM(2), SITE(108479), t172630, uint32_t(1)); }); });
}
} }
return Value(function(w11873, "", 2, {l_73167, ph_73165, Value(d_73169)}, 2));
}
// function 73215
Value w11883(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73269 = c.fn->held_()[0]; const Value s1_73270 = c.fn->held_()[1]; const Value ph_73263 = c.fn->held_()[2]; const double ca_73266 = num(c.fn->held_()[3]); const double sa_73267 = num(c.fn->held_()[4]); const Value k_73268 = c.fn->held_()[5];  Value U2_73271 = c[0]; Value Z7_73272 = c[1]; Value lod_73273 = c[2]; 
Value m3_73274 = ({ const Value t172739[] = {add(Value((num(U2_73271) * 0.1)), s0_73269), ({ Value t172740 = add(Value((num(Z7_73272) * 0.1)), s1_73270); add(t172740, Value((num(ph_73263) * 0.004))); })}; call(G.fb_2264, undefined, t172739, uint32_t(2)); }); double w_73275 = (0.06 * num(m3_73274)); double x_73276 = (({ double t172741 = (num(U2_73271) * ca_73266); (t172741 + (num(Z7_73272) * sa_73267)); }) + w_73275); double y_73277 = (({ double t172742 = ((-num(U2_73271)) * sa_73267); (t172742 + (num(Z7_73272) * ca_73266)); }) + w_73275); Value g_73278 = ({ const Value t172743[] = {add(Value(((x_73276 * num(k_73268)) * 0.16)), s0_73269), add(Value(((y_73277 * num(k_73268)) * 0.085)), s1_73270)}; call(G.wo_2265, undefined, t172743, uint32_t(2)); }); double wave2_73279 = (0.5 + (0.5 * std::sin(({ double t172744 = ((y_73277 * num(k_73268)) * 1.55); (t172744 + (5.0 * num(m3_73274))); })))); double q2_73280 = ({ double t172745 = (((num(g_73278) * 0.8) + (0.2 * wave2_73279)) - 0.5); (t172745 + (0.14 * num(m3_73274))); }); Value big4_73281 = ({ const Value t172746[] = {({ Value t172749 = ({ const Value t172747[] = {add(Value((num(U2_73271) * 0.16)), s1_73270), add(Value((num(Z7_73272) * 0.16)), s0_73269)}; call(G.fb_2264, undefined, t172747, uint32_t(2)); }); add(t172749, Value((0.25 * num(({ const Value t172748[] = {Value((num(U2_73271) * 0.6)), add(Value((num(Z7_73272) * 0.6)), s1_73270)}; call(G.fb_2264, undefined, t172748, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t172746, uint32_t(3)); });
(void)(G.A_2266 = Value((num(({ const Value t172750[] = {Value(0.36), ({ const Value t172751[] = {Value(q2_73280), Value((-0.04)), Value(0.34)}; call(G.ease_267, undefined, t172751, uint32_t(3)); }), lod_73273}; call(G.mix3_265, undefined, t172750, uint32_t(3)); })) * num(big4_73281))));
(void)(G.H3_2267 = Value((0.012 * q2_73280)));
(void)(G.O_2268 = Value((0.16 * (1.0 - num(g_73278)))));
return undefined;
}
// function 77078
Value w12132(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74790 = c.fn->held_()[0]; const Value q2_74825 = c.fn->held_()[1];   
return ({ const Value t177024 = get(self, NM(110), SITE(112132)); ({ const Value t177025[] = {K2_74790, q2_74825}; invoke(t177024, NM(3228), SITE(112133), t177025, uint32_t(2)); }); });
}
// look 77168
Value w12137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74909 = c[0]; 
double m3_74910 = ({ Value t177162 = get(K2_74909, NM(116), SITE(112242)); (num(t177162) / num(add(Value(30.0), get(K2_74909, NM(587), SITE(112243))))); }); Value X_74911 = ({ Value t177167 = get(K2_74909, NM(103), SITE(112244)); add(t177167, Value((({ Value t177166 = ({ Value t177163 = get(get(K2_74909, NM(476), SITE(112245)), NM(7), SITE(112246)); add(t177163, Value((num(get(get(K2_74909, NM(476), SITE(112247)), NM(4), SITE(112248))) / 2.0))); }); (num(t177166) - num(({ const Value t177164 = K2_74909; ({ const Value t177165[] = {get(K2_74909, NM(103), SITE(112249)), Value(30.0)}; invoke(t177164, NM(592), SITE(112250), t177165, uint32_t(2)); }); }))); }) / m3_74910))); }); Value own9_74912 = ({ const Value t177168 = get(get(K2_74909, NM(268), SITE(112251)), NM(296), SITE(112252)); truthy(t177168) ? t177168 : Value(0.0); }); double d_74913 = ((({ Value t177170 = get(self, NM(3229), SITE(112255)); equal(t177170, ({ 0.0; undefined; })); }) || !less(get(self, NM(2636), SITE(112256)), Value(0.002), 1)) ? 0.0 : (({ double t177169 = (num(X_74911) - num(get(self, NM(3229), SITE(112253)))); (t177169 / num(get(self, NM(2636), SITE(112254)))); }) - num(own9_74912)));
(void)({ const Value t177171 = X_74911; set(self, NM(3229), t177171, SITE(112257)); t177171; });
(void)({ const Value t177176 = ((std::fabs(d_74913) > 25.0) ? Value(0.0) : ({ Value t177175 = ({ const Value t177172 = get(self, NM(1134), SITE(112258)); truthy(t177172) ? t177172 : Value(0.0); }); add(t177175, Value(({ double t177174 = (d_74913 - num(({ const Value t177173 = get(self, NM(1134), SITE(112259)); truthy(t177173) ? t177173 : Value(0.0); }))); (t177174 * Jmin(1.0, (num(get(self, NM(2636), SITE(112260))) * 10.0))); }))); })); set(self, NM(1134), t177176, SITE(112261)); t177176; });
return undefined;
}
// P22 77528
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value d_75291 = c[0]; 
Value q2_75292 = ({ const Value t177732 = G.paths_2403; ({ const Value t177733[] = {d_75291}; invoke(t177732, NM(75), SITE(112717), t177733, uint32_t(1)); }); });
if (!truthy(q2_75292)) {
(void)({ const Value t177734 = G.paths_2403; ({ const Value t177735[] = {d_75291, (q2_75292 = ({ const Value t177736[] = {d_75291}; construct(global(NM(274), SITE(112718)), t177736, uint32_t(1)); }))}; invoke(t177734, NM(76), SITE(112719), t177735, uint32_t(2)); }); });
}
return q2_75292;
}
// function 78524
Value w12281(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75711 = c.fn->held_()[0]; const Value j_75713 = c.fn->held_()[1]; const Value o_75714 = c.fn->held_()[2];  Value p2_75715 = c[0]; 
Value y_75716 = add(Value((-num(get(G22_75711, NM(61), SITE(113361))))), j_75713); Value on14_75717 = get(o_75714, NM(617), SITE(113362)); Value t_75718 = ({ const Value t178859 = get(o_75714, NM(174), SITE(113363)); truthy(t178859) ? t178859 : Value(0.0); });
(void)({ const Value t178860 = p2_75715; ({ const Value t178861[] = {listed({listed({Value(2.38), add(y_75716, Value(0.8))}), listed({Value(3.8), add(y_75716, Value(0.74))}), listed({Value(3.8), add(y_75716, Value(0.99))}), listed({Value(2.38), add(y_75716, Value(1.02))})}), TX(5682), G.INK5_2470, Value(0.01)}; invoke(t178860, NM(124), SITE(113364), t178861, uint32_t(4)); }); });
(void)({ const Value t178862 = p2_75715; ({ const Value t178863[] = {glue({TX(12254), add(y_75716, Value(1.0)), TX(12255), add(y_75716, Value(1.09)), TX(12256), add(y_75716, Value(1.13)), TX(12257), add(y_75716, Value(1.13)), TX(12258), add(y_75716, Value(1.13)), TX(12259), add(y_75716, Value(1.13)), TX(12260), add(y_75716, Value(1.09)), TX(12261), add(y_75716, Value(1.0)), TX(4006)}), ({ const Value t178864 = p2_75715; ({ const Value t178865[] = {Value(0.0), add(y_75716, Value(1.0)), Value(0.0), add(y_75716, Value(1.13)), listed({Value(0.0), TX(6156)}), listed({Value(0.6), TX(652)}), listed({Value(1.0), TX(5799)})}; invoke(t178864, NM(127), SITE(113365), t178865, uint32_t(7)); }); }), G.INK5_2470, Value(0.012)}; invoke(t178862, NM(550), SITE(113366), t178863, uint32_t(4)); }); });
(void)({ const Value t178866 = p2_75715; ({ const Value t178867[] = {listed({listed({Value(2.38), add(y_75716, Value(1.012))}), listed({Value(3.81), add(y_75716, Value(1.012))})}), TX(12262), Value(0.01)}; invoke(t178866, NM(117), SITE(113367), t178867, uint32_t(3)); }); });
{ double n3_75719 = 0.0;
for (; (n3_75719 < 9.0); (n3_75719 = (n3_75719 + 1.0))) {
(void)({ const Value t178869 = p2_75715; ({ const Value t178870[] = {Value((2.44 + (n3_75719 * 0.163))), add(y_75716, Value(1.027)), Value(0.009), TX(1862), G.INK5_2470, Value(0.002)}; invoke(t178869, NM(171), SITE(113368), t178870, uint32_t(6)); }); });
} }
(void)({ const Value t178871 = p2_75715; ({ const Value t178872[] = {listed({listed({Value(2.46), add(y_75716, Value(1.112))}), listed({Value(3.72), add(y_75716, Value(1.112))})}), TX(12263), Value(0.008)}; invoke(t178871, NM(117), SITE(113369), t178872, uint32_t(3)); }); });
{ double n3_75720 = 0.0;
for (; (n3_75720 < 6.0); (n3_75720 = (n3_75720 + 1.0))) {
{
double x_75721 = (2.52 + (n3_75720 * 0.228)); Value f3_75722 = glue({TX(89), Value((x_75721 + 0.06)), TX(67), add(y_75716, Value(0.86)), TX(393), Value((x_75721 + 0.05)), TX(67), add(y_75716, Value(0.955)), TX(67), Value((x_75721 - 0.015)), TX(67), add(y_75716, Value(0.985)), TX(473), Value((x_75721 - 0.075)), TX(67), add(y_75716, Value(1.02))});
(void)({ const Value t178874 = p2_75715; ({ const Value t178875[] = {f3_75722, Value(0.0), G.INK5_2470, Value(0.074)}; invoke(t178874, NM(550), SITE(113370), t178875, uint32_t(4)); }); });
(void)({ const Value t178876 = p2_75715; ({ const Value t178877[] = {f3_75722, Value(0.0), TX(12264), Value(0.056)}; invoke(t178876, NM(550), SITE(113371), t178877, uint32_t(4)); }); });
(void)({ const Value t178878 = p2_75715; ({ const Value t178879[] = {glue({TX(89), Value((x_75721 + 0.045)), TX(67), add(y_75716, Value(0.9)), TX(393), Value((x_75721 + 0.03)), TX(67), add(y_75716, Value(0.96)), TX(67), Value((x_75721 - 0.02)), TX(67), add(y_75716, Value(0.99))}), Value(0.0), TX(12265), Value(0.014)}; invoke(t178878, NM(550), SITE(113372), t178879, uint32_t(4)); }); });
(void)({ const Value t178880 = p2_75715; ({ const Value t178881[] = {Value((x_75721 - 0.078)), add(y_75716, Value(1.021)), Value(0.014), Value(0.028), TX(12266), G.INK5_2470, Value(0.003)}; invoke(t178880, NM(549), SITE(113373), t178881, uint32_t(7)); }); });
if (truthy(({ const Value t178883 = on14_75717; !truthy(t178883) ? t178883 : Value((std::sin(({ double t178882 = (num(t_75718) * 31.0); (t178882 + (n3_75720 * 11.0)); })) > 0.35)); }))) {
{
double h4_75723 = (0.07 + (0.08 * std::fabs(std::sin(({ double t178884 = (num(t_75718) * 47.0); (t178884 + (n3_75720 * 5.0)); })))));
(void)({ const Value t178885 = p2_75715; ({ const Value t178886[] = {glue({TX(89), Value((x_75721 - 0.075)), TX(67), add(y_75716, Value(0.998)), TX(393), Value(((x_75721 - 0.1) - (h4_75723 * 0.5))), TX(67), add(y_75716, Value(1.0)), TX(67), Value(((x_75721 - 0.1) - h4_75723)), TX(67), add(y_75716, Value(1.05)), TX(393), Value(((x_75721 - 0.08) - (h4_75723 * 0.4))), TX(67), add(y_75716, Value(1.055)), TX(67), Value((x_75721 - 0.075)), TX(67), add(y_75716, Value(1.045)), TX(4006)}), TX(12267), Value(0.0)}; invoke(t178885, NM(550), SITE(113374), t178886, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// plan 78666
Value w12303(const Call& c) { (void)c;     Value i_75792 = c[0]; Value wide4_75793 = c[1]; Value G22_75794 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), add(get(G22_75794, NM(186), SITE(113456)), Value(0.2)), Value((num(get(G22_75794, NM(394), SITE(113457))) - 0.5)), add(get(G22_75794, NM(166), SITE(113458)), Value(0.9)), add(get(G22_75794, NM(166), SITE(113459)), Value(1.4)), add(get(G22_75794, NM(166), SITE(113460)), Value(0.02))});
}
// vinerow 78895
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75911 = c[0]; 
Value leaf4_75913 = Value(array()); Value wood5_75914 = Value(array());
{ double i_75916 = 0.0;
for (; (i_75916 < 3.0); (i_75916 = (i_75916 + 1.0))) {
{
double x_75917 = ({ double t179227 = ((-0.84) + (0.82 * i_75916)); (t179227 + (0.12 * (num(f12340(i_75916, s2_75911)) - 0.5))); });
(void)({ const Value t179228 = wood5_75914; ({ const Value t179229[] = {({ const Value t179230[] = {Value(x_75917), Value(0.0), Value((x_75917 + (0.08 * (num(f12340((5.0 + i_75916), s2_75911)) - 0.5)))), Value(0.46), Value(0.03), Value(0.02)}; call(G.pole_2511, undefined, t179230, uint32_t(6)); })}; invoke(t179228, NM(2), SITE(113539), t179229, uint32_t(1)); }); });
}
} }
{ double i_75918 = 0.0;
for (; (i_75918 < 17.0); (i_75918 = (i_75918 + 1.0))) {
{
double u_75919 = ((((i_75918 + 0.5) / 17.0) * 2.0) - 1.0); double x_75920 = ((u_75919 * 1.06) + (0.05 * (num(f12340((10.0 + i_75918), s2_75911)) - 0.5))); bool low9_75921 = (Jmod(i_75918, 3.0) == 1.0); double y_75922 = (low9_75921 ? (0.47 + (0.08 * num(f12340((30.0 + i_75918), s2_75911)))) : (0.68 + (0.11 * (num(f12340((30.0 + i_75918), s2_75911)) - 0.5))));
if (less(f12340((50.0 + i_75918), s2_75911), Value(0.09), 0)) {
continue;
}
(void)({ const Value t179232 = leaf4_75913; ({ const Value t179233[] = {({ const Value t179234[] = {Value(({ double t179235 = (num(s2_75911) * 29.0); (t179235 + i_75918); })), Value(x_75920), Value(y_75922), Value((0.095 + (0.035 * num(f12340((70.0 + i_75918), s2_75911))))), Value((low9_75921 ? 0.1 : (0.135 + (0.035 * num(f12340((90.0 + i_75918), s2_75911)))))), Value(13.0), Value(0.42)}; call(G.tuft_2510, undefined, t179234, uint32_t(7)); })}; invoke(t179232, NM(2), SITE(113540), t179233, uint32_t(1)); }); });
}
} }
{ double i_75923 = 0.0;
for (; (i_75923 < 6.0); (i_75923 = (i_75923 + 1.0))) {
{
double x_75924 = ((-1.0) + (2.0 * num(f12340((110.0 + i_75923), s2_75911)))); double t_75925 = (0.88 + (0.12 * num(f12340((120.0 + i_75923), s2_75911)))); double d_75926 = (0.1 * (num(f12340((130.0 + i_75923), s2_75911)) - 0.5));
(void)({ const Value t179237 = leaf4_75913; ({ const Value t179238[] = {listed({listed({Value((x_75924 - 0.022)), Value(0.7)}), listed({Value(((x_75924 + d_75926) - 0.012)), Value(t_75925)}), listed({Value(((x_75924 + d_75926) + 0.03)), Value((t_75925 - 0.03))}), listed({Value((x_75924 + 0.026)), Value(0.7)})}), ({ const Value t179239[] = {Value(({ double t179240 = (num(s2_75911) * 7.0); (t179240 + i_75923); })), Value((x_75924 + (d_75926 * 0.6))), ({ const Value t179241[] = {Value(0.7), Value(t_75925), Value(0.6)}; call(G.mix3_265, undefined, t179241, uint32_t(3)); }), Value(0.045), Value(0.04), Value(7.0), Value(0.5)}; call(G.tuft_2510, undefined, t179239, uint32_t(7)); })}; invoke(t179237, NM(2), SITE(113541), t179238, uint32_t(2)); }); });
}
} }
return made(SHAPE(1875), {({ Arr* t179242 = array(2); spread(t179242, wood5_75914); spread(t179242, leaf4_75913); Value{t179242}; }), wood5_75914});
}
// bush 81673
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76813 = c[0]; 
Value l_76814 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_76815 = (3.0 + Jmod(num(s2_76813), 3.0)); double p_76816 = (num(({ const Value t181027[] = {s2_76813, Value(7.0)}; call(G.hash_268, undefined, t181027, uint32_t(2)); })) * 0.8); double tilt2_76817 = ((num(({ const Value t181028[] = {s2_76813, Value(8.0)}; call(G.hash_268, undefined, t181028, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_76818 = 0.0;
for (; (i_76818 <= 16.0); (i_76818 = (i_76818 + 1.0))) {
{
double a2_76819 = (M_PI * (1.0 - (i_76818 / 16.0))); double r4_76820 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_76815 * a2_76819) + p_76816))))) + (0.05 * (num(({ const Value t181030[] = {s2_76813, Value(i_76818)}; call(G.hash_268, undefined, t181030, uint32_t(2)); })) - 0.5)));
(void)({ const Value t181031 = l_76814; ({ const Value t181032[] = {listed({Value(((std::cos(a2_76819) * r4_76820) * 0.66)), Value((((Jpow(std::sin(a2_76819), 0.7) * r4_76820) * (0.92 + (tilt2_76817 * std::cos(a2_76819)))) + 0.02))})}; invoke(t181031, NM(2), SITE(114737), t181032, uint32_t(1)); }); });
}
} }
(void)({ const Value t181033 = l_76814; ({ const Value t181034[] = {listed({Value(0.5), Value(0.0)})}; invoke(t181033, NM(2), SITE(114738), t181034, uint32_t(1)); }); });
return l_76814;
}
// function 87071
Value w12545(const Call& c) { (void)c;     Value e_77184 = c[0]; 
return listed({listed({Value((64.0 + (num(e_77184) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_77184) * 5.0))), Value((-1.0))})});
}
// function 87098
Value w12547(const Call& c) { (void)c;   const double l_77193 = num(c.fn->held_()[0]);  Value __77198 = c[0]; Value e_77199 = c[1]; 
return listed({listed({Value(((-l_77193) + (num(e_77199) * 4.0))), Value(3.6)}), listed({Value(((-l_77193) + (num(e_77199) * 4.0))), Value(5.4)})});
}
// w 87735
Value w12614(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_77652 = c.fn->held_()[0];  Value z_77654 = c[0]; 
return Value(({ double t183125 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_77654) / 90.0)), sd_77652))))); (t183125 - (10.0 * num(({ const Value t183124[] = {Value(((num(z_77654) - 90.0) / 160.0))}; call(G.clamp4_264, undefined, t183124, uint32_t(1)); })))); }));
}
// chest 88415
Value w12699(const Call& c) { (void)c;     Value e_78026 = c[0]; 
return Value((less(get(e_78026, NM(614), SITE(116501)), Value(270.0), 1) && less(get(e_78026, NM(614), SITE(116502)), Value(358.0), 0)));
}
// function 88644
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value e_78061 = c[0]; 
return ({ const Value t183997 = ({ const Value t183996[] = {e_78061}; call(G.open3_2775, undefined, t183996, uint32_t(1)); }); !truthy(t183997) ? t183997 : Value(less(get(get(e_78061, NM(501), SITE(116540)), NM(42), SITE(116541)), Value(2150.0), 0)); });
}
// pen4 89598
Value w12813(const Call& c) { (void)c;     Value K2_78466 = c[0]; Value x_78467 = c[1]; Value y_78468 = c[2]; Value m3_78469 = c[3]; Value ink2_78470 = c[4]; Value t184909 = c[5]; if (t184909.undef()) t184909 = Value(1.0); Value dir_78471 = t184909; 
const Value t184910 = K2_78466; needObject(t184910); Value c2_78472 = get(t184910, NM(186), SITE(117093)); Value X_78473 = Value(function(w12814, "X", 1, {x_78467, m3_78469, dir_78471}, 2)); Value Y_78474 = Value(function(w12815, "Y", 1, {y_78468, m3_78469}, 2));
return made(SHAPE(1922), {X_78473, Y_78474, m3_78469, ink2_78470, dir_78471, Value(function(w12816, "area", 2, {c2_78472, X_78473, Y_78474, ink2_78470, x_78467, m3_78469, dir_78471, y_78468}, 0)), Value(function(w12817, "lines", 3, {c2_78472, X_78473, Y_78474, ink2_78470, x_78467, m3_78469, dir_78471, y_78468}, 0)), Value(function(w12818, "box", 6, {}, 0)), Value(function(w12819, "disc", 5, {c2_78472, X_78473, Y_78474, m3_78469, ink2_78470, x_78467, dir_78471, y_78468}, 0)), Value(function(w12820, "text", 5, {m3_78469, K2_78466, c2_78472, X_78473, Y_78474, x_78467, dir_78471, y_78468}, 0))});
}
// oldstation 90329
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78754 = c[0]; Value i_78755 = c[1]; Value T6_78756 = c[2]; 
const Value t185428 = T6_78756; needObject(t185428); Value r4_78757 = get(t185428, NM(61), SITE(117341)); double dir_78758 = (less(({ const Value t185429[] = {Value(1.0)}; call(r4_78757, undefined, t185429, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_78759 = ({ const Value t185430[] = {K2_78754, get(T6_78756, NM(477), SITE(117342)), add(get(T6_78756, NM(8), SITE(117343)), Value(1.0)), get(T6_78756, NM(302), SITE(117344)), get(T6_78756, NM(49), SITE(117345)), Value(dir_78758)}; call(G.pen4_2825, undefined, t185430, uint32_t(6)); }); Value mat5_78760 = ({ const Value t185431[] = {K2_78754}; call(G.near5_2823, undefined, t185431, uint32_t(1)); }); Value wall6_78761 = ({ const Value t185432[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_78760, undefined, t185432, uint32_t(1)); }); Value rust2_78762 = ({ const Value t185433[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_78760, undefined, t185433, uint32_t(1)); }); Value dark5_78763 = ({ const Value t185434[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_78760, undefined, t185434, uint32_t(1)); }); const Value t185435 = K2_78754; needObject(t185435); Value c2_78764 = get(t185435, NM(186), SITE(117346));
(void)({ const double t185436 = 1.0; set(c2_78764, NM(290), Value(t185436), SITE(117347)); t185436; });
(void)({ const Value t185437 = P15_78759; ({ const Value t185438[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall6_78761}; invoke(t185437, NM(476), SITE(117348), t185438, uint32_t(5)); }); });
(void)({ const Value t185439 = P15_78759; ({ const Value t185440[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t185441[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_78760, undefined, t185441, uint32_t(1)); })}; invoke(t185439, NM(562), SITE(117349), t185440, uint32_t(2)); }); });
(void)({ const Value t185442 = P15_78759; ({ const Value t185443[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_78763}; invoke(t185442, NM(476), SITE(117350), t185443, uint32_t(5)); }); });
(void)({ const Value t185444 = P15_78759; ({ const Value t185445[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_78763}; invoke(t185444, NM(476), SITE(117351), t185445, uint32_t(5)); }); });
(void)({ const Value t185446 = P15_78759; ({ const Value t185447[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t185448[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_78760, undefined, t185448, uint32_t(1)); }), Value(1.6)}; invoke(t185446, NM(210), SITE(117352), t185447, uint32_t(3)); }); });
(void)({ const Value t185449 = P15_78759; ({ const Value t185450[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_78763}; invoke(t185449, NM(476), SITE(117353), t185450, uint32_t(5)); }); });
if (less(get(T6_78756, NM(302), SITE(117354)), Value(3.4), 1)) {
{
(void)({ const Value t185451 = P15_78759; ({ const Value t185452[] = {TX(548), Value(6.2), Value(3.35), Value(0.72), ({ const Value t185453 = K2_78754; ({ const Value t185454[] = {G.WHITE11_2818, Value(0.42)}; invoke(t185453, NM(555), SITE(117355), t185454, uint32_t(2)); }); })}; invoke(t185451, NM(39), SITE(117356), t185452, uint32_t(5)); }); });
(void)({ const Value t185455 = P15_78759; ({ const Value t185456[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t185457 = K2_78754; ({ const Value t185458[] = {G.BLACK9_2820, Value(0.35)}; invoke(t185457, NM(555), SITE(117357), t185458, uint32_t(2)); }); }), Value(0.8)}; invoke(t185455, NM(210), SITE(117358), t185456, uint32_t(3)); }); });
}
}
(void)({ const Value t185459 = P15_78759; ({ const Value t185460[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_78762}; invoke(t185459, NM(562), SITE(117359), t185460, uint32_t(2)); }); });
(void)({ const Value t185461 = P15_78759; ({ const Value t185462[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t185463[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_78760, undefined, t185463, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T6_78756, NM(302), SITE(117360))))))}; invoke(t185461, NM(210), SITE(117361), t185462, uint32_t(3)); }); });
for (Walk t185464(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t185464.next();) { const Value t185465 = listOf(t185464.now()); Value a2_78766 = element(t185465, 0.0); Value col_78767 = element(t185465, 1.0);
{
(void)({ const Value t185466 = P15_78759; ({ const Value t185467[] = {Value((num(a2_78766) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t185468[] = {col_78767}; call(mat5_78760, undefined, t185468, uint32_t(1)); })}; invoke(t185466, NM(476), SITE(117362), t185467, uint32_t(5)); }); });
(void)({ const Value t185469 = P15_78759; ({ const Value t185470[] = {Value((num(a2_78766) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t185471[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_78760, undefined, t185471, uint32_t(1)); })}; invoke(t185469, NM(476), SITE(117363), t185470, uint32_t(5)); }); });
(void)({ const Value t185472 = P15_78759; ({ const Value t185473[] = {a2_78766, Value(2.22), Value(0.28), ({ const Value t185474[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78760, undefined, t185474, uint32_t(1)); }), Value(true)}; invoke(t185472, NM(349), SITE(117364), t185473, uint32_t(5)); }); });
(void)({ const Value t185475 = P15_78759; ({ const Value t185476[] = {listed({listed({listed({add(a2_78766, Value(0.3)), Value(1.3)}), listed({add(a2_78766, Value(0.62)), Value(0.8)}), listed({add(a2_78766, Value(0.5)), Value(0.25)})})}), dark5_78763, Value(1.0)}; invoke(t185475, NM(210), SITE(117365), t185476, uint32_t(3)); }); });
}
}
Value Q6_78765 = ({ const Value t185477[] = {K2_78754, ({ const Value t185478 = P15_78759; ({ const Value t185479[] = {Value((-13.5))}; invoke(t185478, NM(477), SITE(117366), t185479, uint32_t(1)); }); }), ({ const Value t185480 = P15_78759; ({ const Value t185481[] = {Value(0.0)}; invoke(t185480, NM(560), SITE(117367), t185481, uint32_t(1)); }); }), get(T6_78756, NM(302), SITE(117368)), get(T6_78756, NM(49), SITE(117369)), Value(dir_78758)}; call(G.pen4_2825, undefined, t185477, uint32_t(6)); });
(void)({ const Value t185482 = Q6_78765; ({ const Value t185483[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_78762}; invoke(t185482, NM(562), SITE(117370), t185483, uint32_t(2)); }); });
(void)({ const Value t185484 = Q6_78765; ({ const Value t185485[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_78763}; invoke(t185484, NM(562), SITE(117371), t185485, uint32_t(2)); }); });
(void)({ const Value t185486 = Q6_78765; ({ const Value t185487[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t185488[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_78760, undefined, t185488, uint32_t(1)); })}; invoke(t185486, NM(476), SITE(117372), t185487, uint32_t(5)); }); });
(void)({ const Value t185489 = Q6_78765; ({ const Value t185490[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t185491[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_78760, undefined, t185491, uint32_t(1)); })}; invoke(t185489, NM(476), SITE(117373), t185490, uint32_t(5)); }); });
(void)({ const Value t185492 = P15_78759; ({ const Value t185493[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t185494[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_78760, undefined, t185494, uint32_t(1)); })}; invoke(t185492, NM(476), SITE(117374), t185493, uint32_t(5)); }); });
(void)({ const Value t185495 = P15_78759; ({ const Value t185496[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t185497[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_78760, undefined, t185497, uint32_t(1)); })}; invoke(t185495, NM(562), SITE(117375), t185496, uint32_t(2)); }); });
return undefined;
}
// function 90698
Value w12893(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78947 = c.fn->held_()[0]; const Value i_78948 = c.fn->held_()[1];   
return ({ const Value t186269[] = {K2_78947, i_78948, Value(3.0), Value((num(get(i_78948, NM(493), SITE(117828))) - 3.0)), Value(Jmod(num(get(i_78948, NM(492), SITE(117829))), 71.0)), made(SHAPE(1585), {TX(500), TX(1075), Value((-1.0))})}; call(G.people2_2861, undefined, t186269, uint32_t(6)); });
}
// function 92309
Value w13050(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_79698 = c.fn->held_()[0];  Value K2_79699 = c[0]; Value i_79700 = c[1]; Value T6_79701 = c[2]; 
if (!truthy(({ const Value t188006[] = {K2_79699, i_79700}; call(G.wet3_2769, undefined, t188006, uint32_t(2)); }))) {
return ({ const Value t188007[] = {K2_79699, i_79700, T6_79701}; call(f3_79698, undefined, t188007, uint32_t(3)); });
}
Value z_79702 = add(({ const Value t188008[] = {get(K2_79699, NM(500), SITE(118973)), get(i_79700, NM(103), SITE(118974))}; call(G.far3_1205, undefined, t188008, uint32_t(2)); }), Value(24.0));
if (less(z_79702, Value(200.0), 0)) {
return undefined;
}
double m3_79703 = ({ Value t188009 = get(K2_79699, NM(116), SITE(118975)); (num(t188009) / num(add(z_79702, get(K2_79699, NM(587), SITE(118976))))); });
(void)({ const Value t188010[] = {K2_79699, ({ Obj* t188011 = object(2); copyInto(t188011, i_79700); t188011->put(NM(493), z_79702); Value{t188011}; }), ({ Obj* t188012 = object(5); copyInto(t188012, T6_79701); t188012->put(NM(477), ({ const Value t188013 = K2_79699; ({ const Value t188014[] = {get(i_79700, NM(103), SITE(118977)), z_79702}; invoke(t188013, NM(592), SITE(118978), t188014, uint32_t(2)); }); })); t188012->put(NM(8), add(({ const Value t188015 = K2_79699; ({ const Value t188016[] = {({ const Value t188017 = get(K2_79699, NM(104), SITE(118979)); ({ const Value t188018[] = {get(i_79700, NM(103), SITE(118980)), z_79702}; invoke(t188017, NM(81), SITE(118981), t188018, uint32_t(2)); }); }), z_79702}; invoke(t188015, NM(593), SITE(118982), t188016, uint32_t(2)); }); }), Value(1.0))); t188012->put(NM(302), Value(m3_79703)); t188012->put(NM(559), ({ const Value t188019[] = {K2_79699, z_79702}; call(G.near23_2756, undefined, t188019, uint32_t(2)); })); Value{t188012}; })}; call(f3_79698, undefined, t188010, uint32_t(3)); });
return undefined;
}
// liner 93426
Value w13119(const Call& c) { (void)c;     Value P15_79924 = c[0]; Value a2_79925 = c[1]; Value b_79926 = c[2]; Value len3_79927 = c[3]; Value q2_79928 = c[4]; Value s2_79929 = c[5]; Value t188321 = c[6]; if (t188321.undef()) t188321 = Value(object()); Value o_79930 = t188321; 
double h4_79931 = (num(len3_79927) * 0.094); Value W9_79932 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_79933 = add(b_79926, Value((num(len3_79927) * 0.075)));
(void)({ const Value t188322 = P15_79924; ({ const Value t188323[] = {listed({listed({a2_79925, add(y_79933, Value((h4_79931 * 0.5)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.035))), add(y_79933, Value((h4_79931 * 0.12)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.11))), y_79933}), listed({add(a2_79925, Value((num(len3_79927) * 0.7))), y_79933}), listed({add(a2_79925, len3_79927), add(y_79933, Value((h4_79931 * 0.72)))}), listed({add(a2_79925, len3_79927), add(y_79933, Value((h4_79931 * 0.86)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.8))), add(y_79933, Value(h4_79931))}), listed({add(a2_79925, Value((num(len3_79927) * 0.1))), add(y_79933, Value(h4_79931))}), listed({add(a2_79925, Value((num(len3_79927) * 0.035))), add(y_79933, Value((h4_79931 * 0.8)))})}), W9_79932}; invoke(t188322, NM(562), SITE(119162), t188323, uint32_t(2)); }); });
(void)({ const Value t188324 = P15_79924; ({ const Value t188325[] = {listed({listed({add(a2_79925, Value((num(len3_79927) * 0.11))), y_79933}), listed({add(a2_79925, Value((num(len3_79927) * 0.7))), y_79933}), listed({add(a2_79925, len3_79927), add(y_79933, Value((h4_79931 * 0.72)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.7))), add(y_79933, Value((h4_79931 * 0.36)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.035))), add(y_79933, Value((h4_79931 * 0.36)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.035))), add(y_79933, Value((h4_79931 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t188324, NM(562), SITE(119163), t188325, uint32_t(3)); }); });
(void)({ const Value t188326 = P15_79924; ({ const Value t188327[] = {listed({listed({add(a2_79925, Value((num(len3_79927) * 0.83))), add(y_79933, Value((h4_79931 * 0.9)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.93))), add(y_79933, Value((h4_79931 * 2.75)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.99))), add(y_79933, Value((h4_79931 * 2.75)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.975))), add(y_79933, Value((h4_79931 * 0.85)))})}), q2_79928}; invoke(t188326, NM(562), SITE(119164), t188327, uint32_t(2)); }); });
(void)({ const Value t188328 = P15_79924; ({ const Value t188329[] = {listed({listed({add(a2_79925, Value((num(len3_79927) * 0.87))), add(y_79933, Value((h4_79931 * 0.8)))}), listed({add(a2_79925, Value((num(len3_79927) * 1.0))), add(y_79933, Value((h4_79931 * 1.05)))}), listed({add(a2_79925, Value((num(len3_79927) * 1.03))), add(y_79933, Value((h4_79931 * 1.0)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.95))), add(y_79933, Value((h4_79931 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t188328, NM(562), SITE(119165), t188329, uint32_t(2)); }); });
(void)({ const Value t188330 = P15_79924; ({ const Value t188331[] = {listed({listed({add(a2_79925, Value((num(len3_79927) * 0.36))), add(y_79933, Value((h4_79931 * 0.3)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.5))), Value((num(y_79933) - (h4_79931 * 0.1)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.62))), add(y_79933, Value((h4_79931 * 0.06)))}), listed({add(a2_79925, Value((num(len3_79927) * 0.56))), add(y_79933, Value((h4_79931 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t188330, NM(562), SITE(119166), t188331, uint32_t(2)); }); });
(void)({ const Value t188332 = P15_79924; ({ const Value t188333[] = {add(a2_79925, Value((num(len3_79927) * 0.33))), Value((num(y_79933) - (h4_79931 * 0.52))), Value((num(len3_79927) * 0.085)), Value((h4_79931 * 0.46)), (truthy(get(o_79930, NM(3304), SITE(119167))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t188332, NM(476), SITE(119168), t188333, uint32_t(5)); }); });
(void)({ const Value t188334 = P15_79924; ({ const Value t188335[] = {add(a2_79925, Value((num(len3_79927) * 0.06))), add(y_79933, Value((h4_79931 * 0.55))), Value((num(len3_79927) * 0.78)), Value((h4_79931 * 0.16)), (truthy(get(o_79930, NM(3304), SITE(119169))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_79928), Value(false)}; invoke(t188334, NM(476), SITE(119170), t188335, uint32_t(6)); }); });
for (Walk t188336(listed({Value(0.1), Value(0.5)})); t188336.next();) { Value u_79934 = t188336.now();
{
(void)({ const Value t188337 = P15_79924; ({ const Value t188338[] = {listed({listed({listed({add(a2_79925, Value((num(len3_79927) * num(u_79934)))), y_79933}), listed({add(a2_79925, Value((num(len3_79927) * num(u_79934)))), add(b_79926, Value((num(len3_79927) * 0.02)))})})}), get(P15_79924, NM(190), SITE(119171)), Value(1.0)}; invoke(t188337, NM(210), SITE(119172), t188338, uint32_t(3)); }); });
(void)({ const Value t188339 = P15_79924; ({ const Value t188340[] = {add(a2_79925, Value((num(len3_79927) * num(u_79934)))), add(b_79926, Value((num(len3_79927) * 0.016))), Value((num(len3_79927) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t188339, NM(349), SITE(119173), t188340, uint32_t(5)); }); });
}
}
(void)({ s2_79929; undefined; });
return undefined;
}
// function 94753
Value w13246(const Call& c) { (void)c;   const Value K2_80736 = c.fn->held_()[0]; const Value i_80737 = c.fn->held_()[1];  Value X_80747 = c[0]; 
return ({ const Value t190692 = get(K2_80736, NM(104), SITE(120546)); ({ const Value t190693[] = {X_80747, Value((num(get(i_80737, NM(493), SITE(120547))) - 1.0))}; invoke(t190692, NM(81), SITE(120548), t190693, uint32_t(2)); }); });
}
// walkers 94955
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80915 = c[0]; Value q2_80916 = c[1]; Value n3_80917 = c[2]; Value wide4_80918 = c[3]; Value t191047 = c[4]; if (t191047.undef()) t191047 = Value(object()); Value o_80919 = t191047; 
{ Box* e_80920 = box(Value(0.0));
for (bool t191048 = false;; t191048 = true) { if (t191048) { e_80920 = box(e_80920->v); (e_80920->v = Value((num(e_80920->v) + 1.0)));
 } if (!less(e_80920->v, n3_80917, 0)) break;
(void)({ const Value t191049 = K2_80915; ({ const Value t191050[] = {({ Obj* t191051 = object(3); copyInto(t191051, q2_80916); t191051->put(NM(103), ({ Value t191053 = get(q2_80916, NM(103), SITE(120809)); add(t191053, Value((({ Value t191052 = e_80920->v; (num(t191052) - ((num(n3_80917) - 1.0) / 2.0)); }) * num(wide4_80918)))); })); t191051->put(NM(61), Value(function(w13279, "r", 1, {q2_80916, Value(reinterpret_cast<uint64_t>(e_80920), 0)}, 2))); Value{t191051}; }), Value((6.0 + (9.0 * num(({ const Value t191054[] = {get(q2_80916, NM(495), SITE(120810)), e_80920->v, Value(3.0)}; call(G.hash_268, undefined, t191054, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t191055[] = {get(q2_80916, NM(495), SITE(120811)), e_80920->v, Value(4.0)}; call(G.hash_268, undefined, t191055, uint32_t(3)); }))))), ({ Obj* t191056 = object(2); copyInto(t191056, ({ const Value t191057 = K2_80915; ({ const Value t191058[] = {({ double t191059 = (num(get(q2_80916, NM(495), SITE(120812))) * 5.0); add(Value(t191059), e_80920->v); })}; invoke(t191057, NM(631), SITE(120813), t191058, uint32_t(1)); }); })); copyInto(t191056, o_80919); Value{t191056}; }), (truthy(({ const bool t191060 = equal(e_80920->v, Value(0.0)); !t191060 ? Value(t191060) : get(o_80919, NM(2311), SITE(120814)); })) ? TX(966) : Value(0.0)), (less(({ const Value t191064[] = {get(q2_80916, NM(495), SITE(120817)), e_80920->v, Value(5.0)}; call(G.hash_268, undefined, t191064, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t191061 = K2_80915; ({ const Value t191062[] = {add(({ double t191063 = (num(get(q2_80916, NM(495), SITE(120815))) * 5.0); add(Value(t191063), e_80920->v); }), Value(30.0))}; invoke(t191061, NM(631), SITE(120816), t191062, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191049, NM(1598), SITE(120818), t191050, uint32_t(6)); }); });
} }
return undefined;
}
// newlyweds 95266
Value w13313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81103 = c[0]; Value q2_81104 = c[1]; Value T6_81105 = c[2]; 
if (less(get(get(K2_81103, NM(501), SITE(121108)), NM(489), SITE(121109)), Value(0.4), 1)) {
return undefined;
}
Value P15_81106 = f477(K2_81103, T6_81105, undefined);
(void)({ const Value t191490[] = {K2_81103, q2_81104, Value((-0.5)), made(SHAPE(1974), {Value(1.0), TX(12595), TX(12595)})}; call(G.one7_3004, undefined, t191490, uint32_t(4)); });
(void)({ const Value t191491[] = {K2_81103, q2_81104, Value(0.5), made(SHAPE(1975), {Value((-1.0)), TX(12895), TX(12895), TX(840)}), Value(1.0)}; call(G.one7_3004, undefined, t191491, uint32_t(5)); });
(void)({ const Value t191492 = P15_81106; ({ const Value t191493[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t191492, NM(562), SITE(121110), t191493, uint32_t(2)); }); });
(void)({ const Value t191494 = P15_81106; ({ const Value t191495[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t191496 = K2_81103; ({ const Value t191497[] = {({ const Value t191498 = get(K2_81103, NM(207), SITE(121111)); ({ const Value t191499[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t191498, NM(193), SITE(121112), t191499, uint32_t(1)); }); }), Value(0.6)}; invoke(t191496, NM(555), SITE(121113), t191497, uint32_t(2)); }); }), Value(false)}; invoke(t191494, NM(562), SITE(121114), t191495, uint32_t(3)); }); });
(void)({ const Value t191500[] = {K2_81103, q2_81104, Value(2.0), made(SHAPE(1976), {Value((-1.0)), TX(816), TX(816), TX(12896), TX(1076)}), Value(2.0)}; call(G.one7_3004, undefined, t191500, uint32_t(5)); });
{ double e_81107 = 0.0;
for (; (e_81107 < 3.0); (e_81107 = (e_81107 + 1.0))) {
(void)({ const Value t191502[] = {K2_81103, q2_81104, Value(((-2.4) - (e_81107 * 0.9))), made(SHAPE(1912), {Value(1.0), (truthy(e_81107) ? TX(1413) : TX(500)), (truthy(e_81107) ? ({ 0.0; undefined; }) : TX(1075))}), Value((3.0 + e_81107))}; call(G.one7_3004, undefined, t191502, uint32_t(5)); });
} }
if (truthy(({ const Value t191503[] = {K2_81103}; call(G.day7_3003, undefined, t191503, uint32_t(1)); }))) {
{ double e_81108 = 0.0;
for (; (e_81108 < 12.0); (e_81108 = (e_81108 + 1.0))) {
{
Value u_81109 = ({ Value t191505 = get(K2_81103, NM(502), SITE(121115)); f417(t191505, 0.4, e_81108, Value(12.0), undefined); });
(void)({ const Value t191506 = P15_81106; ({ const Value t191507[] = {Value(((-1.4) + (2.8 * num(({ const Value t191508[] = {Value(e_81108), Value(5.0)}; call(G.hash_268, undefined, t191508, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_81109)))), Value(0.04), ({ Value t191509 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t191509, double(i32(e_81108) & i32(1.0))); }), Value(false)}; invoke(t191506, NM(349), SITE(121116), t191507, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// logpile 95581
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81286 = c[0]; Value q2_81287 = c[1]; Value T6_81288 = c[2]; 
Value P15_81289 = f477(K2_81286, T6_81288, undefined);
{ double r4_81290 = 0.0;
for (; (r4_81290 < 3.0); (r4_81290 = (r4_81290 + 1.0))) {
{ double e_81291 = 0.0;
for (; ({ double t191991 = e_81291; (t191991 < (8.0 - r4_81290)); }); (e_81291 = (e_81291 + 1.0))) {
{
(void)({ const Value t191992 = P15_81289; ({ const Value t191993[] = {Value(({ double t191994 = ((-2.4) + (e_81291 * 0.7)); (t191994 + (r4_81290 * 0.35)); })), Value((0.34 + (r4_81290 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t191992, NM(349), SITE(121409), t191993, uint32_t(4)); }); });
(void)({ const Value t191995 = P15_81289; ({ const Value t191996[] = {Value(({ double t191997 = ((-2.4) + (e_81291 * 0.7)); (t191997 + (r4_81290 * 0.35)); })), Value((0.34 + (r4_81290 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t191995, NM(349), SITE(121410), t191996, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t191998[] = {K2_81286}; call(G.snowy6_3002, undefined, t191998, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t192002 = less(({ const Value t191999 = T6_81288; ({ const Value t192000[] = {Value(1.0)}; invoke(t191999, NM(61), SITE(121411), t192000, uint32_t(1)); }); }), Value(0.5), 0); !t192002 ? Value(t192002) : ({ const Value t192001[] = {K2_81286}; call(G.out5_3001, undefined, t192001, uint32_t(1)); }); }))) {
(void)({ const Value t192003[] = {K2_81286, q2_81287, Value(4.2), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(4.0), TX(12920)})}; call(G.one7_3004, undefined, t192003, uint32_t(4)); });
}
return undefined;
}
// bearbin 95617
Value w13350(const Call& c) { (void)c;     Value K2_81309 = c[0]; Value q2_81310 = c[1]; Value T6_81311 = c[2]; 
Value P15_81312 = f477(K2_81309, T6_81311, undefined);
(void)({ const Value t192040 = P15_81312; ({ const Value t192041[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t192040, NM(476), SITE(121432), t192041, uint32_t(5)); }); });
(void)({ const Value t192042 = P15_81312; ({ const Value t192043[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t192042, NM(476), SITE(121433), t192043, uint32_t(5)); }); });
(void)({ const Value t192044 = P15_81312; ({ const Value t192045[] = {TX(12925), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t192044, NM(39), SITE(121434), t192045, uint32_t(5)); }); });
(void)({ const Value t192046 = P15_81312; ({ const Value t192047[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t192046, NM(210), SITE(121435), t192047, uint32_t(3)); }); });
{ double e_81313 = 0.0;
for (; (e_81313 < 3.0); (e_81313 = (e_81313 + 1.0))) {
(void)({ const Value t192049 = P15_81312; ({ const Value t192050[] = {listed({listed({listed({Value((0.5 + (e_81313 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_81313 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t192049, NM(210), SITE(121436), t192050, uint32_t(3)); }); });
} }
return undefined;
}
// irrigator 95944
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81523 = c[0]; Value q2_81524 = c[1]; Value T6_81525 = c[2]; 
Value P15_81526 = f477(K2_81523, T6_81525, undefined);
(void)({ const Value t192546[] = {K2_81523, P15_81526, Value((-7.6)), Value(7.6), get(q2_81524, NM(495), SITE(121732))}; call(G.creek_3007, undefined, t192546, uint32_t(5)); });
{ double e_81527 = 0.0;
for (; (e_81527 < 8.0); (e_81527 = (e_81527 + 1.0))) {
(void)({ const Value t192548 = P15_81526; ({ const Value t192549[] = {listed({listed({listed({Value(((-5.6) + (e_81527 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_81527 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_81527 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_81527 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t192548, NM(210), SITE(121733), t192549, uint32_t(3)); }); });
} }
if (truthy(({ const Value t192550[] = {K2_81523}; call(G.out5_3001, undefined, t192550, uint32_t(1)); }))) {
(void)({ const Value t192551[] = {K2_81523, q2_81524, Value(1.0), made(SHAPE(2008), {TX(1076), Value((-1.0)), TX(1077), Value(2.0), TX(11760), TX(12962)})}; call(G.one7_3004, undefined, t192551, uint32_t(4)); });
}
return undefined;
}
// oldtractors 96017
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81573 = c[0]; Value q2_81574 = c[1]; Value T6_81575 = c[2]; 
Value g_81576 = ({ const Value t192703[] = {K2_81573, Value(110.0), Value(3.4), Value((num(({ const Value t192704 = T6_81575; ({ const Value t192705[] = {Value(1.0)}; invoke(t192704, NM(61), SITE(121842), t192705, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192703, uint32_t(4)); }); Value d_81577 = ({ const Value t192706 = get(g_81576, NM(370), SITE(121843)); truthy(t192706) ? t192706 : Value(1.0); });
{ double e_81578 = 0.0;
for (; (e_81578 < 4.0); (e_81578 = (e_81578 + 1.0))) {
{
double X_81579 = ({ Value t192709 = ({ Value t192708 = get(q2_81574, NM(103), SITE(121844)); add(t192708, get(g_81576, NM(7), SITE(121845))); }); (num(t192709) - ((num(d_81577) * e_81578) * 5.4)); }); const Value t192712 = listOf(({ const Value t192710 = T6_81575; ({ const Value t192711[] = {Value(X_81579)}; invoke(t192710, NM(81), SITE(121846), t192711, uint32_t(1)); }); })); Value x_81580 = element(t192712, 0.0); Value y_81581 = element(t192712, 1.0);
(void)({ const Value t192713 = G.small4_3019; ({ const Value t192714[] = {K2_81573, ({ Obj* t192715 = object(2); copyInto(t192715, q2_81574); t192715->put(NM(495), ({ Value t192716 = get(q2_81574, NM(495), SITE(121847)); add(t192716, Value(e_81578)); })); Value{t192715}; }), ({ Obj* t192717 = object(4); copyInto(t192717, T6_81575); t192717->put(NM(7), x_81580); t192717->put(NM(8), y_81581); t192717->put(NM(61), Value(function(w13399, "r", 0, {d_81577}, 2))); Value{t192717}; })}; invoke(t192713, NM(3305), SITE(121848), t192714, uint32_t(3)); }); });
(void)({ const Value t192718 = get(K2_81573, NM(186), SITE(121849)); invoke(t192718, NM(35), SITE(121850), nullptr, uint32_t(0)); });
(void)({ const Value t192719 = get(K2_81573, NM(186), SITE(121851)); ({ const Value t192720[] = {Value(0.0), Value(((-0.72) * num(get(T6_81575, NM(302), SITE(121852)))))}; invoke(t192719, NM(187), SITE(121853), t192720, uint32_t(2)); }); });
(void)({ const Value t192721 = K2_81573; ({ const Value t192722[] = {Value((X_81579 - (0.72 * num(d_81577)))), get(q2_81574, NM(493), SITE(121854)), ({ Obj* t192723 = object(5); copyInto(t192723, ({ const Value t192724 = K2_81573; ({ const Value t192725[] = {({ Value t192726 = get(q2_81574, NM(495), SITE(121855)); add(t192726, Value(e_81578)); })}; invoke(t192724, NM(631), SITE(121856), t192725, uint32_t(1)); }); })); t192723->put(NM(361), TX(1320)); t192723->put(NM(370), d_81577); t192723->put(NM(297), Value(2.0)); t192723->put(NM(152), Value(0.96)); Value{t192723}; })}; invoke(t192721, NM(505), SITE(121857), t192722, uint32_t(3)); }); });
(void)({ const Value t192727 = get(K2_81573, NM(186), SITE(121858)); invoke(t192727, NM(40), SITE(121859), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sausage 97633
Value w13533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194353[] = {Value(5.0), Value(function(w13534, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194353, uint32_t(2)); });
}
// each 97999
Value w13591(const Call& c) { (void)c;     Value j_82544 = c[0]; 
return made(SHAPE(2027), {Value(true), Value((truthy(j_82544) ? 0.5 : 1.0))});
}
// wheel5 98553
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82956 = c[0]; Value P15_82957 = c[1]; Value x_82958 = c[2]; Value y_82959 = c[3]; Value r4_82960 = c[4]; Value n3_82961 = c[5]; Value col_82962 = c[6]; 
Value t_82963 = ({ const Value t195767 = K2_82956; ({ const Value t195768[] = {TX(13068), Value((num(({ const Value t195769[] = {get(get(K2_82956, NM(501), SITE(123594)), NM(600), SITE(123595)), Value(0.8), Value(9.0)}; call(G.clamp4_264, undefined, t195769, uint32_t(3)); })) * 0.32))}; invoke(t195767, NM(639), SITE(123596), t195768, uint32_t(2)); }); }); Value l_82964 = Value(array());
{ double j_82965 = 0.0;
for (; less(Value(j_82965), n3_82961, 0); (j_82965 = (j_82965 + 1.0))) {
{
Value a2_82966 = add(t_82963, Value((({ double t195771 = j_82965; (t195771 * G.TAU39_3084); }) / num(n3_82961))));
(void)({ const Value t195772 = l_82964; ({ const Value t195773[] = {listed({listed({add(x_82958, Value(((std::cos(num(a2_82966)) * num(r4_82960)) * 0.22))), add(y_82959, Value(((std::sin(num(a2_82966)) * num(r4_82960)) * 0.24)))}), listed({add(x_82958, Value((std::cos(num(a2_82966)) * num(r4_82960)))), add(y_82959, Value(((std::sin(num(a2_82966)) * num(r4_82960)) * 1.06)))})})}; invoke(t195772, NM(2), SITE(123597), t195773, uint32_t(1)); }); });
}
} }
(void)({ const Value t195774 = P15_82957; ({ const Value t195775[] = {l_82964, col_82962, Value(Jmax(1.1, (((0.3 * num(get(P15_82957, NM(302), SITE(123598)))) * num(r4_82960)) / 1.6)))}; invoke(t195774, NM(210), SITE(123599), t195775, uint32_t(3)); }); });
(void)({ const Value t195776 = get(K2_82956, NM(186), SITE(123600)); invoke(t195776, NM(119), SITE(123601), nullptr, uint32_t(0)); });
(void)({ const Value t195777 = get(K2_82956, NM(186), SITE(123602)); ({ const Value t195778[] = {({ const Value t195779 = P15_82957; ({ const Value t195780[] = {x_82958}; invoke(t195779, NM(477), SITE(123603), t195780, uint32_t(1)); }); }), ({ const Value t195781 = P15_82957; ({ const Value t195782[] = {y_82959}; invoke(t195781, NM(560), SITE(123604), t195782, uint32_t(1)); }); }), Value(({ double t195783 = (num(r4_82960) * 0.72); (t195783 * num(get(P15_82957, NM(302), SITE(123605)))); })), Value(({ double t195784 = (num(r4_82960) * 0.76); (t195784 * num(get(P15_82957, NM(302), SITE(123606)))); })), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195777, NM(324), SITE(123607), t195778, uint32_t(7)); }); });
(void)({ const Value t195785 = get(K2_82956, NM(186), SITE(123608)); invoke(t195785, NM(291), SITE(123609), nullptr, uint32_t(0)); });
return undefined;
}
// q2 99298
Value f13756(double a2_83466, double h4_83467, double x_83460, double d_83462, double k_83464, double b_83461) { 
return listed({Value((x_83460 + ((a2_83466 * d_83462) * k_83464))), Value((b_83461 + (h4_83467 * k_83464)))});
}
// function 99842
Value w13794(const Call& c) { (void)c;   const Value X_83606 = c.fn->held_()[0]; const Value z_83607 = c.fn->held_()[1]; const Value n3_83605 = c.fn->held_()[2]; const Value o_83608 = c.fn->held_()[3];  Value K3_83609 = c[0]; 
return f13789(K3_83609, X_83606, z_83607, Value(function(w13795, "", 0, {K3_83609, n3_83605, X_83606, z_83607, o_83608}, 2)));
}
// function 100063
Value w13821(const Call& c) { (void)c;     Value v_83683 = c[0]; 
return Value((num(v_83683) * 0.88));
}
// buddha 101820
Value w13981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84451 = c[0]; Value i_84452 = c[1]; Value T6_84453 = c[2]; 
const Value t199771 = T6_84453; needObject(t199771); Value r4_84454 = get(t199771, NM(61), SITE(126073)); double m3_84455 = (num(get(T6_84453, NM(302), SITE(126074))) * 1.5); Value P15_84456 = ({ const Value t199772[] = {K2_84451, get(T6_84453, NM(477), SITE(126075)), add(get(T6_84453, NM(8), SITE(126076)), Value(2.0)), Value(m3_84455), get(T6_84453, NM(49), SITE(126077))}; call(G.pen5_3174, undefined, t199772, uint32_t(5)); }); Value q2_84457 = ({ const Value t199773 = T6_84453; ({ const Value t199774[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t199773, NM(559), SITE(126078), t199774, uint32_t(1)); }); }); const Value t199775 = K2_84451; needObject(t199775); Value c2_84458 = get(t199775, NM(186), SITE(126079));
(void)({ const double t199776 = 0.9; set(c2_84458, NM(290), Value(t199776), SITE(126080)); t199776; });
(void)({ const Value t199777 = P15_84456; ({ const Value t199778[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t199779 = T6_84453; ({ const Value t199780[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t199779, NM(559), SITE(126081), t199780, uint32_t(1)); }); })}; invoke(t199777, NM(476), SITE(126082), t199778, uint32_t(5)); }); });
(void)({ const Value t199781 = P15_84456; ({ const Value t199782[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_84457}; invoke(t199781, NM(747), SITE(126083), t199782, uint32_t(2)); }); });
{
Value curls_84459 = ({ const Value t199783 = T6_84453; ({ const Value t199784[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t199783, NM(559), SITE(126084), t199784, uint32_t(1)); }); }); Value dk_84460 = ({ const Value t199785 = K2_84451; ({ const Value t199786[] = {G.BLACK12_3166, Value(0.34)}; invoke(t199785, NM(555), SITE(126085), t199786, uint32_t(2)); }); });
(void)({ const Value t199787 = P15_84456; ({ const Value t199788[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_84459}; invoke(t199787, NM(747), SITE(126086), t199788, uint32_t(2)); }); });
for (Walk t199789(listed({Value((-1.0)), Value(1.0)})); t199789.next();) { Value d_84461 = t199789.now();
{
(void)({ const Value t199790 = P15_84456; ({ const Value t199791[] = {listed({listed({Value((num(d_84461) * 2.6)), Value(23.9)}), listed({Value((num(d_84461) * 3.2)), Value(23.4), Value((num(d_84461) * 2.95)), Value(21.2)}), listed({Value((num(d_84461) * 2.6)), Value(20.6), Value((num(d_84461) * 2.45)), Value(21.6)})}), q2_84457}; invoke(t199790, NM(747), SITE(126087), t199791, uint32_t(2)); }); });
if ((m3_84455 > 1.2)) {
(void)({ const Value t199792 = P15_84456; ({ const Value t199793[] = {listed({listed({Value((num(d_84461) * 0.55)), Value(23.1)}), listed({Value((num(d_84461) * 1.15)), Value(22.7), Value((num(d_84461) * 1.8)), Value(23.2)})}), null, dk_84460}; invoke(t199792, NM(747), SITE(126088), t199793, uint32_t(3)); }); });
}
if ((m3_84455 > 1.2)) {
(void)({ const Value t199794 = P15_84456; ({ const Value t199795[] = {listed({listed({Value((num(d_84461) * 0.4)), Value(23.8)}), listed({Value((num(d_84461) * 1.1)), Value(24.4), Value((num(d_84461) * 1.95)), Value(23.8)})}), null, dk_84460}; invoke(t199794, NM(747), SITE(126089), t199795, uint32_t(3)); }); });
}
}
}
if ((m3_84455 > 1.2)) {
{
(void)({ const Value t199796 = P15_84456; ({ const Value t199797[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_84460}; invoke(t199796, NM(747), SITE(126090), t199797, uint32_t(3)); }); });
(void)({ const Value t199798 = P15_84456; ({ const Value t199799[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_84460, Value(0.8)}; invoke(t199798, NM(210), SITE(126091), t199799, uint32_t(3)); }); });
}
}
}
if ((m3_84455 > 0.7)) {
(void)({ const Value t199800 = P15_84456; ({ const Value t199801[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t199802 = K2_84451; ({ const Value t199803[] = {G.BLACK12_3166, Value(0.28)}; invoke(t199802, NM(555), SITE(126092), t199803, uint32_t(2)); }); }), Value(0.8)}; invoke(t199800, NM(210), SITE(126093), t199801, uint32_t(3)); }); });
}
if (less(get(get(K2_84451, NM(207), SITE(126094)), NM(65), SITE(126095)), Value(0.01), 1)) {
{
(void)({ const Value t199804[] = {K2_84451, ({ const Value t199805 = P15_84456; ({ const Value t199806[] = {Value(0.0)}; invoke(t199805, NM(477), SITE(126096), t199806, uint32_t(1)); }); }), ({ const Value t199807 = P15_84456; ({ const Value t199808[] = {Value(15.0)}; invoke(t199807, NM(560), SITE(126097), t199808, uint32_t(1)); }); }), Value((20.0 * m3_84455)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_84451, NM(207), SITE(126098)), NM(65), SITE(126099)))))}; call(G.glow3_3175, undefined, t199804, uint32_t(6)); });
(void)({ const Value t199811 = ({ const Value t199809 = K2_84451; ({ const Value t199810[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_84451, NM(207), SITE(126100)), NM(65), SITE(126101)))))}; invoke(t199809, NM(555), SITE(126102), t199810, uint32_t(2)); }); }); set(c2_84458, NM(27), t199811, SITE(126103)); t199811; });
(void)({ const Value t199812 = c2_84458; ({ const Value t199813[] = {({ const Value t199814 = P15_84456; ({ const Value t199815[] = {Value((-6.0))}; invoke(t199814, NM(477), SITE(126104), t199815, uint32_t(1)); }); }), ({ const Value t199816 = P15_84456; ({ const Value t199817[] = {Value(26.0)}; invoke(t199816, NM(560), SITE(126105), t199817, uint32_t(1)); }); }), Value((12.0 * m3_84455)), Value((22.0 * m3_84455))}; invoke(t199812, NM(46), SITE(126106), t199813, uint32_t(4)); }); });
}
}
(void)({ r4_84454; undefined; });
return undefined;
}
// kite 102573
Value w14036(const Call& c) { (void)c;     Value K2_85016 = c[0]; Value q2_85017 = c[1]; Value T6_85018 = c[2]; 
const Value t201547 = T6_85018; needObject(t201547); Value m3_85019 = get(t201547, NM(302), SITE(127235)); const Value t201548 = K2_85016; needObject(t201548); Value c2_85020 = get(t201548, NM(186), SITE(127236)); Value time_85021 = get(t201548, NM(502), SITE(127237)); Value x12_85022 = ({ Value t201549 = get(T6_85018, NM(7), SITE(127238)); add(t201549, Value(((9.0 + (1.5 * std::sin((num(time_85021) * 0.31)))) * num(m3_85019)))); }); double y12_85023 = ({ Value t201551 = add(get(get(K2_85016, NM(476), SITE(127239)), NM(8), SITE(127240)), Value(96.0)); Jmax(num(t201551), ({ Value t201550 = get(T6_85018, NM(8), SITE(127241)); (num(t201550) - ((17.0 + (1.2 * std::sin((num(time_85021) * 0.47)))) * num(m3_85019))); })); }); double a2_85024 = ((-0.3) + (0.16 * std::sin((num(time_85021) * 0.8)))); double s2_85025 = Jmax((1.5 * num(m3_85019)), 7.0);
for (Walk t201552(listed({Value(0.0), Value(1.0)})); t201552.next();) { Value e_85026 = t201552.now();
(void)({ const Value t201553 = K2_85016; ({ const Value t201554[] = {({ Value t201555 = get(q2_85017, NM(103), SITE(127242)); add(t201555, Value((num(e_85026) * 0.9))); }), get(q2_85017, NM(493), SITE(127243)), ({ Obj* t201556 = object(4); copyInto(t201556, ({ const Value t201557 = K2_85016; ({ const Value t201558[] = {add(get(q2_85017, NM(495), SITE(127244)), e_85026)}; invoke(t201557, NM(631), SITE(127245), t201558, uint32_t(1)); }); })); t201556->put(NM(152), Value(0.7)); t201556->put(NM(361), (truthy(e_85026) ? TX(1413) : TX(500))); t201556->put(NM(370), Value(1.0)); Value{t201556}; })}; invoke(t201553, NM(505), SITE(127246), t201554, uint32_t(3)); }); });
}
(void)({ const Value t201559 = c2_85020; invoke(t201559, NM(119), SITE(127247), nullptr, uint32_t(0)); });
(void)({ const Value t201560 = c2_85020; ({ const Value t201561[] = {({ Value t201562 = get(T6_85018, NM(7), SITE(127248)); add(t201562, Value((0.3 * num(m3_85019)))); }), Value(({ Value t201563 = get(T6_85018, NM(8), SITE(127249)); (num(t201563) - (0.8 * num(m3_85019))); }))}; invoke(t201560, NM(326), SITE(127250), t201561, uint32_t(2)); }); });
(void)({ const Value t201564 = c2_85020; ({ const Value t201565[] = {Value(({ double t201566 = (num(add(get(T6_85018, NM(7), SITE(127251)), x12_85022)) / 2.0); (t201566 + (2.0 * num(m3_85019))); })), Value(({ double t201567 = (num(add(get(T6_85018, NM(8), SITE(127252)), Value(y12_85023))) / 2.0); (t201567 + (3.0 * num(m3_85019))); })), x12_85022, Value(y12_85023)}; invoke(t201564, NM(327), SITE(127253), t201565, uint32_t(4)); }); });
(void)({ const Value t201570 = ({ const Value t201568 = K2_85016; ({ const Value t201569[] = {get(get(K2_85016, NM(207), SITE(127254)), NM(49), SITE(127255)), Value(0.4)}; invoke(t201568, NM(555), SITE(127256), t201569, uint32_t(2)); }); }); set(c2_85020, NM(289), t201570, SITE(127257)); t201570; });
(void)({ const double t201571 = 0.7; set(c2_85020, NM(290), Value(t201571), SITE(127258)); t201571; });
(void)({ const Value t201572 = c2_85020; invoke(t201572, NM(291), SITE(127259), nullptr, uint32_t(0)); });
(void)({ const Value t201573 = c2_85020; invoke(t201573, NM(35), SITE(127260), nullptr, uint32_t(0)); });
(void)({ const Value t201574 = c2_85020; ({ const Value t201575[] = {x12_85022, Value(y12_85023)}; invoke(t201574, NM(187), SITE(127261), t201575, uint32_t(2)); }); });
(void)({ const Value t201576 = c2_85020; ({ const Value t201577[] = {Value(a2_85024)}; invoke(t201576, NM(279), SITE(127262), t201577, uint32_t(1)); }); });
(void)({ const Value t201578 = c2_85020; invoke(t201578, NM(119), SITE(127263), nullptr, uint32_t(0)); });
(void)({ const Value t201579 = c2_85020; ({ const Value t201580[] = {Value(0.0), Value((-s2_85025))}; invoke(t201579, NM(326), SITE(127264), t201580, uint32_t(2)); }); });
(void)({ const Value t201581 = c2_85020; ({ const Value t201582[] = {Value((s2_85025 * 1.5)), Value(((-s2_85025) * 0.3)), Value((s2_85025 * 1.2)), Value((s2_85025 * 0.5))}; invoke(t201581, NM(327), SITE(127265), t201582, uint32_t(4)); }); });
(void)({ const Value t201583 = c2_85020; ({ const Value t201584[] = {Value((s2_85025 * 0.4)), Value((s2_85025 * 0.1)), Value(0.0), Value((s2_85025 * 0.7))}; invoke(t201583, NM(327), SITE(127266), t201584, uint32_t(4)); }); });
(void)({ const Value t201585 = c2_85020; ({ const Value t201586[] = {Value(((-s2_85025) * 0.4)), Value((s2_85025 * 0.1)), Value(((-s2_85025) * 1.2)), Value((s2_85025 * 0.5))}; invoke(t201585, NM(327), SITE(127267), t201586, uint32_t(4)); }); });
(void)({ const Value t201587 = c2_85020; ({ const Value t201588[] = {Value(((-s2_85025) * 1.5)), Value(((-s2_85025) * 0.3)), Value(0.0), Value((-s2_85025))}; invoke(t201587, NM(327), SITE(127268), t201588, uint32_t(4)); }); });
(void)({ const Value t201596 = ({ const Value t201589 = K2_85016; ({ const Value t201590[] = {({ const Value t201591 = get(K2_85016, NM(207), SITE(127269)); ({ const Value t201592[] = {({ Value t201595 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t201595, double(i32((num(({ const Value t201593 = T6_85018; ({ const Value t201594[] = {Value(3.0)}; invoke(t201593, NM(61), SITE(127270), t201594, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t201591, NM(193), SITE(127271), t201592, uint32_t(1)); }); }), Value(0.95)}; invoke(t201589, NM(555), SITE(127272), t201590, uint32_t(2)); }); }); set(c2_85020, NM(27), t201596, SITE(127273)); t201596; });
(void)({ const Value t201597 = c2_85020; invoke(t201597, NM(204), SITE(127274), nullptr, uint32_t(0)); });
(void)({ const Value t201600 = ({ const Value t201598 = K2_85016; ({ const Value t201599[] = {get(K2_85016, NM(49), SITE(127275)), Value(0.7)}; invoke(t201598, NM(555), SITE(127276), t201599, uint32_t(2)); }); }); set(c2_85020, NM(289), t201600, SITE(127277)); t201600; });
(void)({ const Value t201601 = c2_85020; invoke(t201601, NM(291), SITE(127278), nullptr, uint32_t(0)); });
(void)({ const Value t201602 = c2_85020; invoke(t201602, NM(119), SITE(127279), nullptr, uint32_t(0)); });
(void)({ const Value t201603 = c2_85020; ({ const Value t201604[] = {Value(0.0), Value((s2_85025 * 0.7))}; invoke(t201603, NM(326), SITE(127280), t201604, uint32_t(2)); }); });
{ double e_85027 = 1.0;
for (; (e_85027 < 9.0); (e_85027 = (e_85027 + 1.0))) {
(void)({ const Value t201606 = c2_85020; ({ const Value t201607[] = {Value(((std::sin(({ double t201608 = (num(time_85021) * 3.0); (t201608 + e_85027); })) * s2_85025) * 0.14)), Value((s2_85025 * (0.7 + (e_85027 * 0.3))))}; invoke(t201606, NM(276), SITE(127281), t201607, uint32_t(2)); }); });
} }
(void)({ const Value t201609 = c2_85020; invoke(t201609, NM(291), SITE(127282), nullptr, uint32_t(0)); });
(void)({ const Value t201610 = c2_85020; invoke(t201610, NM(40), SITE(127283), nullptr, uint32_t(0)); });
return undefined;
}
// fallen 102707
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85115 = c[0]; Value q2_85116 = c[1]; Value T6_85117 = c[2]; 
Value P15_85118 = ({ const Value t201826[] = {K2_85115, get(T6_85117, NM(7), SITE(127454)), get(T6_85117, NM(8), SITE(127455)), get(T6_85117, NM(302), SITE(127456)), get(T6_85117, NM(190), SITE(127457))}; call(G.pen5_3174, undefined, t201826, uint32_t(5)); }); Value f3_85119 = get(T6_85117, NM(204), SITE(127458));
(void)({ const Value t201827 = T6_85117; ({ const Value t201828[] = {get(T6_85117, NM(7), SITE(127459)), get(T6_85117, NM(8), SITE(127460)), Value(3.0)}; invoke(t201827, NM(239), SITE(127461), t201828, uint32_t(3)); }); });
(void)({ const double t201829 = 0.9; set(get(K2_85115, NM(186), SITE(127462)), NM(290), Value(t201829), SITE(127463)); t201829; });
(void)({ const Value t201830 = P15_85118; ({ const Value t201831[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t201832[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85119, undefined, t201832, uint32_t(1)); })}; invoke(t201830, NM(747), SITE(127464), t201831, uint32_t(2)); }); });
(void)({ const Value t201833 = P15_85118; ({ const Value t201834[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t201835[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_85119, undefined, t201835, uint32_t(1)); }), Value(true)}; invoke(t201833, NM(349), SITE(127465), t201834, uint32_t(5)); }); });
(void)({ const Value t201836 = P15_85118; ({ const Value t201837[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t201836, NM(349), SITE(127466), t201837, uint32_t(5)); }); });
(void)({ const Value t201838 = P15_85118; ({ const Value t201839[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t201840[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85119, undefined, t201840, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T6_85117, NM(302), SITE(127467))))))}; invoke(t201838, NM(210), SITE(127468), t201839, uint32_t(3)); }); });
(void)({ const Value t201841 = P15_85118; ({ const Value t201842[] = {({ const Value t201843[] = {get(q2_85116, NM(495), SITE(127469)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_3187, undefined, t201843, uint32_t(7)); }), ({ const Value t201844[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_85119, undefined, t201844, uint32_t(1)); })}; invoke(t201841, NM(562), SITE(127470), t201842, uint32_t(2)); }); });
(void)({ const Value t201845 = P15_85118; ({ const Value t201846[] = {({ const Value t201847[] = {add(get(q2_85116, NM(495), SITE(127471)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_3187, undefined, t201847, uint32_t(7)); }), ({ const Value t201848[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_85119, undefined, t201848, uint32_t(1)); })}; invoke(t201845, NM(562), SITE(127472), t201846, uint32_t(2)); }); });
for (Walk t201849(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t201849.next();) { Value a2_85120 = t201849.now();
{
(void)({ const Value t201850 = P15_85118; ({ const Value t201851[] = {listed({listed({listed({a2_85120, Value(0.4)}), listed({add(a2_85120, Value(0.1)), Value(0.7)})})}), ({ const Value t201852[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85119, undefined, t201852, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85117, NM(302), SITE(127473))))))}; invoke(t201850, NM(210), SITE(127474), t201851, uint32_t(3)); }); });
(void)({ const Value t201853 = P15_85118; ({ const Value t201854[] = {listed({listed({listed({add(a2_85120, Value(0.07)), Value(0.68)}), listed({add(a2_85120, Value(0.11)), Value(0.72)})})}), ({ const Value t201855[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_85119, undefined, t201855, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85117, NM(302), SITE(127475))))))}; invoke(t201853, NM(210), SITE(127476), t201854, uint32_t(3)); }); });
}
}
return undefined;
}
// fishdry 102783
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85168 = c[0]; Value q2_85169 = c[1]; Value T6_85170 = c[2]; 
Value P15_85171 = ({ const Value t201981[] = {K2_85168, get(T6_85170, NM(7), SITE(127580)), get(T6_85170, NM(8), SITE(127581)), get(T6_85170, NM(302), SITE(127582)), get(T6_85170, NM(190), SITE(127583))}; call(G.pen5_3174, undefined, t201981, uint32_t(5)); }); Value f3_85172 = get(T6_85170, NM(204), SITE(127584));
(void)({ const double t201982 = 0.9; set(get(K2_85168, NM(186), SITE(127585)), NM(290), Value(t201982), SITE(127586)); t201982; });
{ double j_85173 = 0.0;
for (; (j_85173 < 3.0); (j_85173 = (j_85173 + 1.0))) {
{
double a2_85174 = ((-4.0) + (j_85173 * 2.8)); Value l_85175 = Value(array());
(void)({ const Value t201984 = P15_85171; ({ const Value t201985[] = {listed({listed({Value(a2_85174), Value(0.7)}), listed({Value((a2_85174 + 0.3)), Value(1.05)}), listed({Value((a2_85174 + 2.5)), Value(1.05)}), listed({Value((a2_85174 + 2.3)), Value(0.7)})}), ({ const Value t201986[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_85172, undefined, t201986, uint32_t(1)); })}; invoke(t201984, NM(562), SITE(127587), t201985, uint32_t(2)); }); });
(void)({ const Value t201987 = P15_85171; ({ const Value t201988[] = {listed({listed({listed({Value((a2_85174 + 0.1)), Value(0.0)}), listed({Value((a2_85174 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_85174 + 2.2)), Value(0.0)}), listed({Value((a2_85174 + 2.2)), Value(0.7)})})})}; invoke(t201987, NM(210), SITE(127588), t201988, uint32_t(1)); }); });
{ double e_85176 = 0.0;
for (; (e_85176 < 8.0); (e_85176 = (e_85176 + 1.0))) {
(void)({ const Value t201990 = l_85175; ({ const Value t201991[] = {listed({listed({Value(((a2_85174 + 0.3) + (e_85176 * 0.26))), Value(0.78)}), listed({Value(((a2_85174 + 0.42) + (e_85176 * 0.26))), Value(0.96)})})}; invoke(t201990, NM(2), SITE(127589), t201991, uint32_t(1)); }); });
} }
(void)({ const Value t201992 = P15_85171; ({ const Value t201993[] = {l_85175, ({ const Value t201994[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_85172, undefined, t201994, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85170, NM(302), SITE(127590))))))}; invoke(t201992, NM(210), SITE(127591), t201993, uint32_t(3)); }); });
}
} }
(void)({ const Value t201995[] = {K2_85168, add(get(q2_85169, NM(103), SITE(127592)), Value(5.0)), get(q2_85169, NM(493), SITE(127593)), get(q2_85169, NM(495), SITE(127594)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.farmer_3227, undefined, t201995, uint32_t(5)); });
return undefined;
}
// brickshrines 104342
Value w14133(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85719 = c[0]; Value i_85720 = c[1]; Value T6_85721 = c[2]; 
const Value t203616 = T6_85721; needObject(t203616); Value r4_85722 = get(t203616, NM(61), SITE(128544)); Value P15_85723 = ({ const Value t203617[] = {K2_85719, T6_85721, Value((less(({ const Value t203618[] = {Value(1.0)}; call(r4_85722, undefined, t203618, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t203617, uint32_t(4)); }); double n3_85724 = (3.0 + double(i32((num(({ const Value t203619[] = {Value(2.0)}; call(r4_85722, undefined, t203619, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_85725 = (n3_85724 - 1.0);
for (; (e_85725 >= 0.0); (e_85725 = (e_85725 - 1.0))) {
(void)({ double t203628 = ({ double t203622 = ((e_85725 - ((n3_85724 - 1.0) / 2.0)) * 10.5); (t203622 + (2.0 * num(({ const Value t203621[] = {Value((3.0 + e_85725))}; call(r4_85722, undefined, t203621, uint32_t(1)); })))); }); double t203629 = ((e_85725 == 1.0) ? (13.0 + (4.0 * num(({ const Value t203623[] = {Value(10.0)}; call(r4_85722, undefined, t203623, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t203624[] = {Value((11.0 + e_85725))}; call(r4_85722, undefined, t203624, uint32_t(1)); }))))); Value t203630 = ((e_85725 == 1.0) ? Value((less(({ const Value t203625[] = {Value(12.0)}; call(r4_85722, undefined, t203625, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t203627 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t203627, Jmod(num(({ double t203626 = e_85725; add(Value(t203626), get(i_85720, NM(492), SITE(128545))); })), 5.0)); })); Value t203631 = get(T6_85721, NM(559), SITE(128546)); f3154(K2_85719, P15_85723, t203628, Value(t203629), t203630, t203631, r4_85722, (20.0 + (e_85725 * 3.0)), true); });
} }
if (((less(get(T6_85721, NM(302), SITE(128547)), Value(3.0), 1) && less(get(get(K2_85719, NM(207), SITE(128548)), NM(65), SITE(128549)), Value(0.7), 0)) && less(({ const Value t203632[] = {Value(5.0)}; call(r4_85722, undefined, t203632, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_85726 = ({ Value t203633 = get(i_85720, NM(103), SITE(128550)); add(t203633, Value((num(get(P15_85723, NM(370), SITE(128551))) * 16.0))); });
(void)({ const Value t203634 = K2_85719; ({ const Value t203635[] = {X_85726, Value((num(get(i_85720, NM(493), SITE(128552))) - 1.5)), ({ Obj* t203636 = object(3); copyInto(t203636, ({ const Value t203637 = K2_85719; ({ const Value t203638[] = {get(i_85720, NM(492), SITE(128553))}; invoke(t203637, NM(631), SITE(128554), t203638, uint32_t(1)); }); })); t203636->put(NM(370), Value((-num(get(P15_85723, NM(370), SITE(128555)))))); t203636->put(NM(84), TX(1075)); Value{t203636}; })}; invoke(t203634, NM(505), SITE(128556), t203635, uint32_t(3)); }); });
(void)({ const Value t203639[] = {K2_85719, add(X_85726, Value(3.0)), Value((num(get(i_85720, NM(493), SITE(128557))) - 1.5)), Value(double(i32(num(get(i_85720, NM(492), SITE(128558)))) & i32(7.0)))}; call(G.scoot_3241, undefined, t203639, uint32_t(4)); });
}
}
return undefined;
}
// steamworks 105715
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86459 = c[0]; Value i_86460 = c[1]; Value T6_86461 = c[2]; 
Value P15_86462 = ({ const Value t205577[] = {K2_86459, T6_86461, ({ const Value t205578[] = {T6_86461}; call(G.flip2_3293, undefined, t205578, uint32_t(1)); })}; call(G.P02_3290, undefined, t205577, uint32_t(3)); }); const Value t205579 = K2_86459; needObject(t205579); Value c2_86463 = get(t205579, NM(186), SITE(129725)); Value L5_86464 = get(t205579, NM(207), SITE(129726)); Value time_86465 = get(t205579, NM(502), SITE(129727)); Value tin_86466 = ({ const Value t205580 = T6_86461; ({ const Value t205581[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t205580, NM(559), SITE(129728), t205581, uint32_t(1)); }); }); Value pipe6_86467 = ({ const Value t205582 = T6_86461; ({ const Value t205583[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t205582, NM(559), SITE(129729), t205583, uint32_t(1)); }); });
(void)({ const Value t205584 = P15_86462; ({ const Value t205585[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_86466}; invoke(t205584, NM(476), SITE(129730), t205585, uint32_t(5)); }); });
(void)({ const Value t205586 = P15_86462; ({ const Value t205587[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t205588 = T6_86461; ({ const Value t205589[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t205588, NM(559), SITE(129731), t205589, uint32_t(1)); }); })}; invoke(t205586, NM(476), SITE(129732), t205587, uint32_t(5)); }); });
{ double e_86468 = 0.0;
for (; (e_86468 < 5.0); (e_86468 = (e_86468 + 1.0))) {
(void)({ const Value t205591 = P15_86462; ({ const Value t205592[] = {Value(((-22.0) + (e_86468 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t205593[] = {K2_86459, Value((0.1 + (e_86468 * 0.17)))}; call(G.pane7_3173, undefined, t205593, uint32_t(2)); })}; invoke(t205591, NM(476), SITE(129733), t205592, uint32_t(5)); }); });
} }
{ double e_86469 = 0.0;
for (; (e_86469 < 5.0); (e_86469 = (e_86469 + 1.0))) {
{
double a2_86470 = (7.0 + (e_86469 * 6.4));
(void)({ const Value t205595 = P15_86462; ({ const Value t205596[] = {listed({listed({Value(a2_86470), Value(0.0)}), listed({Value((a2_86470 + 0.7)), Value(9.0)}), listed({Value((a2_86470 + 5.0)), Value(9.0)}), listed({Value((a2_86470 + 5.7)), Value(0.0)})}), ({ const Value t205597 = T6_86461; ({ const Value t205598[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t205597, NM(559), SITE(129734), t205598, uint32_t(1)); }); })}; invoke(t205595, NM(562), SITE(129735), t205596, uint32_t(2)); }); });
{ double q2_86471 = 0.0;
for (; (q2_86471 < 6.0); (q2_86471 = (q2_86471 + 1.0))) {
{
Value u_86472 = ({ double t205600 = q2_86471; f417(time_86465, 0.1, t205600, Value(6.0), Value((e_86469 * 0.17))); });
(void)({ Value t205610 = ({ const Value t205601 = P15_86462; ({ const Value t205602[] = {Value(((a2_86470 + 2.8) + ((12.0 * num(u_86472)) * num(u_86472))))}; invoke(t205601, NM(477), SITE(129736), t205602, uint32_t(1)); }); }); Value t205611 = ({ const Value t205603 = P15_86462; ({ const Value t205604[] = {Value((9.6 + (18.0 * num(u_86472))))}; invoke(t205603, NM(560), SITE(129737), t205604, uint32_t(1)); }); }); double t205612 = ({ double t205605 = (1.6 + (6.0 * num(u_86472))); (t205605 * num(get(T6_86461, NM(302), SITE(129738)))); }); Value t205613 = ({ const Value t205606 = K2_86459; ({ const Value t205607[] = {get(L5_86464, NM(579), SITE(129739)), G.WHITE16_3285, Value((0.3 + (0.4 * num(get(L5_86464, NM(576), SITE(129740))))))}; invoke(t205606, NM(556), SITE(129741), t205607, uint32_t(3)); }); }); double t205614 = ({ double t205609 = (0.5 * (1.0 - num(u_86472))); (t205609 * num(({ const Value t205608[] = {u_86472, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t205608, uint32_t(3)); }))); }); f425(c2_86463, t205610, t205611, t205612, t205613, Value(t205614), Value(q2_86471)); });
}
} }
}
} }
(void)({ const Value t205615 = P15_86462; ({ const Value t205616[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_86467, Value(Jmax(1.4, (0.8 * num(get(T6_86461, NM(302), SITE(129742))))))}; invoke(t205615, NM(210), SITE(129743), t205616, uint32_t(3)); }); });
(void)({ const Value t205617 = P15_86462; ({ const Value t205618[] = {({ const Value t205619 = global(NM(122), SITE(129744)); ({ const Value t205620[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14234, "", 2, {}, 2))}; invoke(t205619, NM(123), SITE(129745), t205620, uint32_t(2)); }); }), ({ const Value t205621 = T6_86461; ({ const Value t205622[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t205621, NM(559), SITE(129746), t205622, uint32_t(1)); }); }), Value(1.0)}; invoke(t205617, NM(210), SITE(129747), t205618, uint32_t(3)); }); });
if (less(get(L5_86464, NM(65), SITE(129748)), Value(0.01), 1)) {
(void)({ const Value t205623[] = {K2_86459, P15_86462, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205623, uint32_t(6)); });
}
return undefined;
}
// minttea 106338
Value w14299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86916 = c[0]; Value q2_86917 = c[1]; Value T6_86918 = c[2]; 
Value P15_86919 = ({ const Value t207024[] = {K2_86916, get(T6_86918, NM(7), SITE(130593)), get(T6_86918, NM(8), SITE(130594)), get(T6_86918, NM(302), SITE(130595)), get(T6_86918, NM(190), SITE(130596))}; call(G.pen5_3174, undefined, t207024, uint32_t(5)); }); Value f3_86920 = get(T6_86918, NM(204), SITE(130597));
(void)({ const Value t207025 = T6_86918; ({ const Value t207026[] = {get(T6_86918, NM(7), SITE(130598)), get(T6_86918, NM(8), SITE(130599)), Value(2.2)}; invoke(t207025, NM(239), SITE(130600), t207026, uint32_t(3)); }); });
(void)({ const Value t207027 = P15_86919; ({ const Value t207028[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t207029[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_86920, undefined, t207029, uint32_t(1)); })}; invoke(t207027, NM(562), SITE(130601), t207028, uint32_t(2)); }); });
(void)({ const Value t207030 = P15_86919; ({ const Value t207031[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t207032[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_86920, undefined, t207032, uint32_t(1)); }), Value(1.3)}; invoke(t207030, NM(210), SITE(130602), t207031, uint32_t(3)); }); });
(void)({ const Value t207033 = P15_86919; ({ const Value t207034[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t207035[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_86920, undefined, t207035, uint32_t(1)); })}; invoke(t207033, NM(476), SITE(130603), t207034, uint32_t(5)); }); });
(void)({ const Value t207036 = P15_86919; ({ const Value t207037[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_86918, NM(190), SITE(130604)), Value(0.8)}; invoke(t207036, NM(210), SITE(130605), t207037, uint32_t(3)); }); });
(void)({ const Value t207038 = P15_86919; ({ const Value t207039[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t207040[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_86920, undefined, t207040, uint32_t(1)); })}; invoke(t207038, NM(562), SITE(130606), t207039, uint32_t(2)); }); });
(void)({ const Value t207041 = P15_86919; ({ const Value t207042[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t207043[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_86920, undefined, t207043, uint32_t(1)); })}; invoke(t207041, NM(349), SITE(130607), t207042, uint32_t(4)); }); });
for (Walk t207044(listed({Value(0.18), Value(0.3)})); t207044.next();) { Value a2_86921 = t207044.now();
(void)({ const Value t207045 = P15_86919; ({ const Value t207046[] = {a2_86921, Value(0.56), Value(0.08), Value(0.16), ({ const Value t207047[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_86920, undefined, t207047, uint32_t(1)); }), Value(false)}; invoke(t207045, NM(476), SITE(130608), t207046, uint32_t(6)); }); });
}
(void)({ const Value t207048 = K2_86916; ({ const Value t207049[] = {Value((num(get(q2_86917, NM(103), SITE(130609))) - 1.2)), get(q2_86917, NM(493), SITE(130610)), ({ Obj* t207050 = object(3); copyInto(t207050, ({ const Value t207051 = K2_86916; ({ const Value t207052[] = {get(q2_86917, NM(495), SITE(130611))}; invoke(t207051, NM(631), SITE(130612), t207052, uint32_t(1)); }); })); t207050->put(NM(361), TX(1320)); t207050->put(NM(370), Value(1.0)); Value{t207050}; })}; invoke(t207048, NM(505), SITE(130613), t207049, uint32_t(3)); }); });
(void)({ const Value t207053 = K2_86916; ({ const Value t207054[] = {add(get(q2_86917, NM(103), SITE(130614)), Value(1.3)), get(q2_86917, NM(493), SITE(130615)), ({ Obj* t207055 = object(4); copyInto(t207055, ({ const Value t207056 = K2_86916; ({ const Value t207057[] = {add(get(q2_86917, NM(495), SITE(130616)), Value(1.0))}; invoke(t207056, NM(631), SITE(130617), t207057, uint32_t(1)); }); })); t207055->put(NM(361), TX(1320)); t207055->put(NM(370), Value((-1.0))); t207055->put(NM(84), TX(1074)); Value{t207055}; })}; invoke(t207053, NM(505), SITE(130618), t207054, uint32_t(3)); }); });
(void)({ Value t207058 = add(get(q2_86917, NM(103), SITE(130619)), Value(3.3)); Value t207059 = get(q2_86917, NM(493), SITE(130620)); f3254(K2_86916, t207058, t207059, add(get(q2_86917, NM(495), SITE(130621)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// function 108018
Value w14420(const Call& c) { Globals& G = *now_; (void)c;   const Value X_87304 = c.fn->held_()[0]; const Value w_87305 = c.fn->held_()[1];  Value q2_87306 = c[0]; 
return Value(((equal(get(q2_87306, NM(83), SITE(131081)), TX(616)) && less(get(q2_87306, NM(493), SITE(131082)), Value(90.0), 0)) && ({ double t207882 = std::fabs((num(X_87304) - num(get(q2_87306, NM(103), SITE(131083))))); less(Value(t207882), add(({ const Value t207881 = ({ Value t207880 = G.WIDE6_3367; element(t207880, get(q2_87306, NM(478), SITE(131084))); }); truthy(t207881) ? t207881 : Value(9.0); }), w_87305), 0); })));
}
// bank 108428
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87537 = c[0]; Value X_87538 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t208346[] = {sd_87537, Value(1420.0), Value((num(X_87538) / 2600.0))}; call(G.noise_269, undefined, t208346, uint32_t(3)); })))));
}
// function 109346
Value w14541(const Call& c) { (void)c;     Value x_87712 = c[0]; 
return glue({TX(89), Value((num(x_87712) - 0.18)), TX(13327), x_87712, TX(13328), add(x_87712, Value(0.18)), TX(13329), add(x_87712, Value(0.13)), TX(13330), add(x_87712, Value(0.13)), TX(13331)});
}
// bonfire 110762
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88502 = c[0]; Value q2_88503 = c[1]; Value T6_88504 = c[2]; 
Value P15_88505 = ({ const Value t211136[] = {K2_88502, T6_88504}; call(G.small6_3422, undefined, t211136, uint32_t(2)); }); Value t_88506 = get(K2_88502, NM(502), SITE(132960)); double f3_88507 = (0.8 + ({ double t211137 = (0.2 * std::sin((num(t_88506) * 9.0))); (t211137 * std::sin((num(t_88506) * 5.3))); }));
(void)({ const Value t211138[] = {K2_88502, ({ const Value t211139 = P15_88505; ({ const Value t211140[] = {Value(0.0)}; invoke(t211139, NM(477), SITE(132961), t211140, uint32_t(1)); }); }), ({ const Value t211141 = P15_88505; ({ const Value t211142[] = {Value(0.6)}; invoke(t211141, NM(560), SITE(132962), t211142, uint32_t(1)); }); }), Value((4.4 * num(get(T6_88504, NM(302), SITE(132963))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_88507) * num(get(get(K2_88502, NM(207), SITE(132964)), NM(65), SITE(132965)))))}; call(G.glow3_3175, undefined, t211138, uint32_t(6)); });
for (Walk t211143(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t211143.next();) { const Value t211144 = listOf(t211143.now()); Value a2_88508 = element(t211144, 0.0); Value h4_88509 = element(t211144, 1.0); Value col_88510 = element(t211144, 2.0);
(void)({ const Value t211145 = P15_88505; ({ const Value t211146[] = {listed({listed({Value((num(a2_88508) - 0.4)), Value(0.05)}), listed({Value((num(a2_88508) - 0.35)), Value((0.5 * num(h4_88509))), add(a2_88508, Value((0.1 * std::sin(({ double t211147 = (num(t_88506) * 7.0); (t211147 + (num(a2_88508) * 9.0)); }))))), Value(((1.3 * num(h4_88509)) * f3_88507))}), listed({add(a2_88508, Value(0.4)), Value((0.5 * num(h4_88509))), add(a2_88508, Value(0.4)), Value(0.05)})}), ({ const Value t211148 = K2_88502; ({ const Value t211149[] = {col_88510, Value(0.92)}; invoke(t211148, NM(555), SITE(132966), t211149, uint32_t(2)); }); }), Value(false)}; invoke(t211145, NM(747), SITE(132967), t211146, uint32_t(3)); }); });
}
(void)({ const Value t211150 = P15_88505; ({ const Value t211151[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t211152 = T6_88504; ({ const Value t211153[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t211152, NM(204), SITE(132968), t211153, uint32_t(1)); }); }), Value(2.0)}; invoke(t211150, NM(210), SITE(132969), t211151, uint32_t(3)); }); });
for (Walk t211154(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t211154.next();) { const Value t211155 = listOf(t211154.now()); Value a2_88511 = element(t211155, 0.0); Value d_88512 = element(t211155, 1.0);
(void)({ const Value t211156 = K2_88502; ({ const Value t211157[] = {add(get(q2_88503, NM(103), SITE(132970)), a2_88511), get(q2_88503, NM(493), SITE(132971)), ({ Obj* t211158 = object(4); copyInto(t211158, ({ const Value t211159 = K2_88502; ({ const Value t211160[] = {Value(({ double t211161 = (double(i32((num(a2_88511) * 7.0)) | i32(0.0)) + 50.0); (t211161 + double(i32(num(get(q2_88503, NM(495), SITE(132972)))) & i32(7.0))); }))}; invoke(t211159, NM(631), SITE(132973), t211160, uint32_t(1)); }); })); t211158->put(NM(361), TX(1320)); t211158->put(NM(801), TX(2171)); t211158->put(NM(370), d_88512); Value{t211158}; })}; invoke(t211156, NM(505), SITE(132974), t211157, uint32_t(3)); }); });
}
return undefined;
}
// heron 110894
Value w14652(const Call& c) { (void)c;     Value K2_88609 = c[0]; Value q2_88610 = c[1]; Value T6_88611 = c[2]; 
(void)({ const Value t211451 = K2_88609; ({ const Value t211452[] = {TX(13414), get(q2_88610, NM(103), SITE(133185)), get(q2_88610, NM(493), SITE(133186)), made(SHAPE(1931), {Value((less(({ const Value t211453 = T6_88611; ({ const Value t211454[] = {Value(1.0)}; invoke(t211453, NM(61), SITE(133187), t211454, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t211455 = T6_88611; ({ const Value t211456[] = {Value(2.0)}; invoke(t211455, NM(61), SITE(133188), t211456, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13415) : TX(13416))})}; invoke(t211451, NM(1152), SITE(133189), t211452, uint32_t(4)); }); });
return undefined;
}
// gatorswim 110944
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88635 = c[0]; Value q2_88636 = c[1]; Value T6_88637 = c[2]; 
Value lev_88638 = ({ const Value t211563[] = {K2_88635, get(q2_88636, NM(103), SITE(133249))}; call(G.lev__3460, undefined, t211563, uint32_t(2)); }); Value z_88639 = get(q2_88636, NM(493), SITE(133250)); double m3_88640 = ({ Value t211564 = get(K2_88635, NM(116), SITE(133251)); (num(t211564) / num(add(z_88639, get(K2_88635, NM(587), SITE(133252))))); }); const Value t211569 = listOf(({ const Value t211565[] = {({ Value t211568 = get(K2_88635, NM(502), SITE(133253)); add(t211568, Value((num(({ const Value t211566 = T6_88637; ({ const Value t211567[] = {Value(2.0)}; invoke(t211566, NM(61), SITE(133254), t211567, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_3453, undefined, t211565, uint32_t(3)); })); Value at19_88641 = element(t211569, 0.0); Value dir_88642 = element(t211569, 1.0); Value P15_88643 = ({ const Value t211570[] = {K2_88635, ({ const Value t211571 = K2_88635; ({ const Value t211572[] = {add(get(q2_88636, NM(103), SITE(133255)), at19_88641), z_88639}; invoke(t211571, NM(592), SITE(133256), t211572, uint32_t(2)); }); }), ({ const Value t211573 = K2_88635; ({ const Value t211574[] = {lev_88638, z_88639}; invoke(t211573, NM(593), SITE(133257), t211574, uint32_t(2)); }); }), Value(m3_88640), get(T6_88637, NM(190), SITE(133258)), dir_88642}; call(G.pen5_3174, undefined, t211570, uint32_t(6)); });
(void)({ const Value t211575 = P15_88643; ({ const Value t211576[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t211577 = T6_88637; ({ const Value t211578[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t211577, NM(204), SITE(133259), t211578, uint32_t(1)); }); })}; invoke(t211575, NM(562), SITE(133260), t211576, uint32_t(2)); }); });
(void)({ const Value t211579 = P15_88643; ({ const Value t211580[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t211581 = K2_88635; ({ const Value t211582[] = {({ const Value t211583 = K2_88635; ({ const Value t211584[] = {get(get(K2_88635, NM(207), SITE(133261)), NM(579), SITE(133262)), G.WHITE17_3410, Value(0.3)}; invoke(t211583, NM(556), SITE(133263), t211584, uint32_t(3)); }); }), Value(0.5)}; invoke(t211581, NM(555), SITE(133264), t211582, uint32_t(2)); }); }), Value(0.8)}; invoke(t211579, NM(210), SITE(133265), t211580, uint32_t(3)); }); });
return undefined;
}
// fruitstand 111020
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88715 = c[0]; Value q2_88716 = c[1]; Value T6_88717 = c[2]; 
Value P15_88718 = ({ const Value t211756[] = {K2_88715, T6_88717}; call(G.small6_3422, undefined, t211756, uint32_t(2)); }); Value f3_88719 = get(T6_88717, NM(204), SITE(133396)); const Value t211757 = T6_88717; needObject(t211757); Value r4_88720 = get(t211757, NM(61), SITE(133397));
(void)({ const Value t211758 = T6_88717; ({ const Value t211759[] = {get(T6_88717, NM(7), SITE(133398)), get(T6_88717, NM(8), SITE(133399)), Value(3.0)}; invoke(t211758, NM(239), SITE(133400), t211759, uint32_t(3)); }); });
(void)({ const Value t211760 = P15_88718; ({ const Value t211761[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t211762[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_88719, undefined, t211762, uint32_t(1)); }), Value(1.6)}; invoke(t211760, NM(210), SITE(133401), t211761, uint32_t(3)); }); });
(void)({ const Value t211763 = P15_88718; ({ const Value t211764[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t211765[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_88719, undefined, t211765, uint32_t(1)); })}; invoke(t211763, NM(562), SITE(133402), t211764, uint32_t(2)); }); });
{ double e_88721 = 0.0;
for (; (e_88721 < 6.0); (e_88721 = (e_88721 + 1.0))) {
if (truthy(double(i32(e_88721) & i32(1.0)))) {
(void)({ const Value t211767 = P15_88718; ({ const Value t211768[] = {listed({listed({Value(((-2.9) + (e_88721 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_88721 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_88721 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_88721 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t211769[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88719, undefined, t211769, uint32_t(1)); }), Value(false)}; invoke(t211767, NM(562), SITE(133403), t211768, uint32_t(3)); }); });
}
} }
(void)({ const Value t211770 = K2_88715; ({ const Value t211771[] = {add(get(q2_88716, NM(103), SITE(133404)), Value(0.4)), add(get(q2_88716, NM(493), SITE(133405)), Value(0.6)), ({ Obj* t211772 = object(3); copyInto(t211772, ({ const Value t211773 = K2_88715; ({ const Value t211774[] = {get(q2_88716, NM(495), SITE(133406))}; invoke(t211773, NM(631), SITE(133407), t211774, uint32_t(1)); }); })); t211772->put(NM(297), Value(2.0)); t211772->put(NM(469), TX(13430)); Value{t211772}; })}; invoke(t211770, NM(505), SITE(133408), t211771, uint32_t(3)); }); });
(void)({ const Value t211775 = P15_88718; ({ const Value t211776[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t211777[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_88719, undefined, t211777, uint32_t(1)); })}; invoke(t211775, NM(476), SITE(133409), t211776, uint32_t(5)); }); });
{ double e_88722 = 0.0;
for (; (e_88722 < 11.0); (e_88722 = (e_88722 + 1.0))) {
(void)({ const Value t211779 = P15_88718; ({ const Value t211780[] = {Value(((-2.05) + (e_88722 * 0.41))), Value((1.08 + (double(i32(e_88722) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t211781[] = {({ Value t211782 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t211782, Jmod(double(i32((e_88722 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_88719, undefined, t211781, uint32_t(1)); }), Value(false)}; invoke(t211779, NM(349), SITE(133410), t211780, uint32_t(5)); }); });
} }
(void)({ const Value t211783 = P15_88718; ({ const Value t211784[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t211785[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_88719, undefined, t211785, uint32_t(1)); })}; invoke(t211783, NM(476), SITE(133411), t211784, uint32_t(5)); }); });
(void)({ const Value t211786 = P15_88718; ({ const Value t211787[] = {({ Value t211789 = listed({TX(13431), TX(13432), TX(13433), TX(13434)}); element(t211789, double(i32((num(({ const Value t211788[] = {Value(1.0)}; call(r4_88720, undefined, t211788, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t211790 = K2_88715; ({ const Value t211791[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t211790, NM(555), SITE(133412), t211791, uint32_t(1)); }); })}; invoke(t211786, NM(39), SITE(133413), t211787, uint32_t(5)); }); });
(void)({ const Value t211792[] = {K2_88715, made(SHAPE(520), {TX(1735), Value((num(get(q2_88716, NM(103), SITE(133414))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t211793 = G.COATS5_3426; element(t211793, double(i32(num(get(q2_88716, NM(495), SITE(133415)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88716, NM(493), SITE(133416))) - 0.4)), (less(get(q2_88716, NM(493), SITE(133419)), Value(52.0), 0) ? get(get(K2_88715, NM(500), SITE(133417)), NM(42), SITE(133418)) : Value(function(w14670, "", 1, {K2_88715, q2_88716}, 2)))}; call(G.park_3425, undefined, t211792, uint32_t(4)); });
return undefined;
}
// function 111031
Value w14670(const Call& c) { (void)c;   const Value K2_88715 = c.fn->held_()[0]; const Value q2_88716 = c.fn->held_()[1];  Value X_88723 = c[0]; 
return ({ const Value t211794 = get(K2_88715, NM(104), SITE(133420)); ({ const Value t211795[] = {X_88723, get(q2_88716, NM(493), SITE(133421))}; invoke(t211794, NM(81), SITE(133422), t211795, uint32_t(2)); }); });
}
// dark3 111538
Value w14702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88884 = c[0]; Value a2_88885 = c[1]; 
return ({ const Value t212306 = K2_88884; ({ const Value t212307[] = {G.BLACK16_3478, a2_88885}; invoke(t212306, NM(555), SITE(133782), t212307, uint32_t(2)); }); });
}
// firetower 112851
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89495 = c[0]; Value i_89496 = c[1]; Value T6_89497 = c[2]; 
Value P15_89498 = ({ const Value t214068[] = {K2_89495, T6_89497}; call(G.P04_3484, undefined, t214068, uint32_t(2)); }); const Value t214069 = T6_89497; needObject(t214069); Value mat5_89499 = get(t214069, NM(559), SITE(134695)); Value st6_89500 = ({ const Value t214070[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_89499, undefined, t214070, uint32_t(1)); }); double H7_89501 = 30.0;
(void)({ const Value t214071 = P15_89498; ({ const Value t214072[] = {({ Arr* t214073 = array(5); t214073->push(listed({listed({Value((-num(f14788(0.0, H7_89501)))), Value(0.0)}), listed({Value((-num(f14788(H7_89501, H7_89501)))), Value(H7_89501)})})); t214073->push(listed({listed({f14788(0.0, H7_89501), Value(0.0)}), listed({f14788(H7_89501, H7_89501), Value(H7_89501)})})); spread(t214073, ({ const Value t214074 = global(NM(122), SITE(134696)); ({ const Value t214075[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14789, "", 2, {Value(H7_89501)}, 2))}; invoke(t214074, NM(123), SITE(134697), t214075, uint32_t(2)); }); })); spread(t214073, ({ const Value t214076 = global(NM(122), SITE(134698)); ({ const Value t214077[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14790, "", 2, {Value(H7_89501)}, 2))}; invoke(t214076, NM(123), SITE(134699), t214077, uint32_t(2)); }); })); spread(t214073, ({ const Value t214078 = global(NM(122), SITE(134700)); ({ const Value t214079[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14791, "", 2, {Value(H7_89501)}, 2))}; invoke(t214078, NM(123), SITE(134701), t214079, uint32_t(2)); }); })); Value{t214073}; }), st6_89500, Value(1.2)}; invoke(t214071, NM(210), SITE(134702), t214072, uint32_t(3)); }); });
(void)({ const Value t214080 = P15_89498; ({ const Value t214081[] = {listed({({ const Value t214082 = global(NM(122), SITE(134703)); ({ const Value t214083[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14792, "", 2, {}, 2))}; invoke(t214082, NM(123), SITE(134704), t214083, uint32_t(2)); }); })}), ({ const Value t214084[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89499, undefined, t214084, uint32_t(1)); }), Value(1.3)}; invoke(t214080, NM(210), SITE(134705), t214081, uint32_t(3)); }); });
(void)({ const Value t214085 = P15_89498; ({ const Value t214086[] = {Value((-2.4)), Value(H7_89501), Value(4.8), Value(0.3), st6_89500}; invoke(t214085, NM(476), SITE(134706), t214086, uint32_t(5)); }); });
(void)({ const Value t214087 = P15_89498; ({ const Value t214088[] = {Value((-2.1)), Value((H7_89501 + 0.3)), Value(4.2), Value(2.6), ({ const Value t214089[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89499, undefined, t214089, uint32_t(1)); })}; invoke(t214087, NM(476), SITE(134707), t214088, uint32_t(5)); }); });
(void)({ const Value t214090 = P15_89498; ({ const Value t214091[] = {Value((-1.8)), Value((H7_89501 + 1.2)), Value(3.6), Value(1.1), ({ const Value t214092[] = {K2_89495, Value(0.3)}; call(G.pane7_3173, undefined, t214092, uint32_t(2)); })}; invoke(t214090, NM(476), SITE(134708), t214091, uint32_t(5)); }); });
(void)({ const Value t214093 = P15_89498; ({ const Value t214094[] = {listed({listed({Value((-2.8)), Value((H7_89501 + 2.8))}), listed({Value(0.0), Value((H7_89501 + 4.8))}), listed({Value(2.8), Value((H7_89501 + 2.8))})}), ({ const Value t214095[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_89499, undefined, t214095, uint32_t(1)); })}; invoke(t214093, NM(562), SITE(134709), t214094, uint32_t(2)); }); });
(void)({ const Value t214096[] = {K2_89495, P15_89498, listed({listed({Value(0.0), Value((H7_89501 + 5.0))})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214096, uint32_t(4)); });
return undefined;
}
// x 113408
double f14852(double u_89911, double a2_89905, double d_89908) { 
return (a2_89905 + (u_89911 * d_89908));
}
// shade 113833
Value w14897(const Call& c) { (void)c;      
return undefined;
}
// night6 114032
Value w14917(const Call& c) { (void)c;     Value e_90229 = c[0]; 
return Value(less(get(e_90229, NM(65), SITE(135924)), Value(0.7), 1));
}
// function 114972
Value w14983(const Call& c) { (void)c;   const Value x_90349 = c.fn->held_()[0]; const Value d_90351 = c.fn->held_()[1];  Value __90352 = c[0]; Value i_90353 = c[1]; 
return add(x_90349, Value((num(i_90353) * num(d_90351))));
}
// out10 115336
Value f15019(Value R6_90483, Value cool_90475, double day17_90474) { Globals& G = *now_; 
return (equal(R6_90483, TX(13562)) ? ({ const Value t216619[] = {Value(((-168.0) - (24.0 * num(cool_90475)))), Value((-42.0)), Value(day17_90474)}; call(G.mix3_265, undefined, t216619, uint32_t(3)); }) : ({ const Value t216620[] = {Value(((-96.0) - (60.0 * num(cool_90475)))), Value(118.0), Value(day17_90474)}; call(G.mix3_265, undefined, t216620, uint32_t(3)); }));
}
// ball3 116274
Value w15130(const Call& c) { (void)c;     Value E2_91085 = c[0]; Value x_91086 = c[1]; Value y_91087 = c[2]; Value t217843 = c[3]; if (t217843.undef()) t217843 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_91088 = t217843; Value t217844 = c[4]; if (t217844.undef()) t217844 = Value(0.11); Value R6_91089 = t217844; 
return ({ const Value t217845 = get(E2_91085, NM(876), SITE(136735)); ({ const Value t217846[] = {x_91086, y_91087, R6_91089, ({ const Value t217847 = E2_91085; ({ const Value t217848[] = {q2_91088}; invoke(t217847, NM(178), SITE(136736), t217848, uint32_t(1)); }); }), Value(true)}; invoke(t217845, NM(349), SITE(136737), t217846, uint32_t(5)); }); });
}
// icecream 116549
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91220 = c[0]; 
(void)({ const Value t218234 = E2_91220; ({ const Value t218235[] = {Value(2.0)}; invoke(t218234, NM(1722), SITE(137029), t218235, uint32_t(1)); }); });
if (less(get(E2_91220, NM(1132), SITE(137030)), Value(0.25), 1)) {
{
(void)({ const Value t218236 = E2_91220; ({ const Value t218237[] = {Value(1.0), Value((-2.1)), made(SHAPE(56), {TX(499), Value(1.0)})}; invoke(t218236, NM(425), SITE(137031), t218237, uint32_t(3)); }); });
(void)({ const Value t218238[] = {E2_91220, Value(2.0), Value((-2.9)), made(SHAPE(56), {TX(1236), Value(1.0)})}; call(G.kid2_3670, undefined, t218238, uint32_t(4)); });
(void)({ const Value t218239 = E2_91220; ({ const Value t218240[] = {Value(3.0), Value(2.4), made(SHAPE(2148), {TX(1409), TX(998), Value(1.0), Value(0.0)})}; invoke(t218239, NM(425), SITE(137032), t218240, uint32_t(3)); }); });
}
}
return undefined;
}
// may 116731
Value w15187(const Call& c) { (void)c;   const Value h4_91283 = c.fn->held_()[0]; const Value w_91282 = c.fn->held_()[1];  Value X_91291 = c[0]; Value z_91292 = c[1]; 
return Value((f3394(h4_91283, X_91291, z_91292, get(w_91282, NM(492), SITE(137094))) - 10.0));
}
// choose 116744
Value w15195(const Call& c) { (void)c;     Value l_91302 = c[0]; Value r4_91303 = c[1]; 
double q2_91304 = (num(r4_91303) * num(({ const Value t218344 = l_91302; ({ const Value t218345[] = {Value(function(w15196, "", 2, {}, 2)), Value(0.0)}; invoke(t218344, NM(132), SITE(137110), t218345, uint32_t(2)); }); })));
for (Walk t218346(l_91302); t218346.next();) { Value e_91307 = t218346.now();
if (((q2_91304 = ({ double t218347 = q2_91304; (t218347 - num(element(e_91307, 1.0))); })) < 0.0)) {
return element(e_91307, 0.0);
}
}
return element(element(l_91302, 0.0), 0.0);
}
// r4 117066
Value f15201(double i_91319, Value sd_91314) { Globals& G = *now_; 
return ({ const Value t218364[] = {sd_91314, Value(80.0), Value(i_91319)}; call(G.hash_268, undefined, t218364, uint32_t(3)); });
}
// function 119588
Value w15309(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91681 = c.fn->held_()[0]; const double wm_91683 = num(c.fn->held_()[1]); const double hm_91682 = num(c.fn->held_()[2]); Box* e_91676 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_91684 = c[0]; 
return ({ const Value t219139 = G.TOWER2_3641; const Value t219140 = element(t219139, k_91681); ({ const Value t219141[] = {B14_91684, Value(wm_91683), Value(hm_91682), Value((11.0 + Jmod(num(e_91676->v), 5.0)))}; call(t219140, t219139, t219141, uint32_t(4)); }); });
}
// mystery 119800
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91793 = c[0]; Value i_91794 = c[1]; Value T6_91795 = c[2]; 
const Value t219560 = K2_91793; needObject(t219560); Value c2_91796 = get(t219560, NM(186), SITE(137827)); Value L5_91797 = get(t219560, NM(207), SITE(137828)); Value time_91798 = get(t219560, NM(502), SITE(137829)); Value box11_91799 = get(t219560, NM(476), SITE(137830)); Value m3_91800 = get(T6_91795, NM(302), SITE(137831)); Value X_91801 = get(T6_91795, NM(477), SITE(137832)); Value y_91802 = get(T6_91795, NM(8), SITE(137833)); double k_91803 = Jmod(num(get(i_91794, NM(492), SITE(137834))), 5.0); double W9_91804 = (130.0 * num(m3_91800)); double q2_91805 = (0.34 + (0.66 * num(get(L5_91797, NM(65), SITE(137835))))); Value col_91806 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_91803);
if ((less(X_91801, Value((num(get(box11_91799, NM(7), SITE(137836))) - (W9_91804 * 2.4))), 0) || less(X_91801, add(get(K2_91793, NM(595), SITE(137837)), Value((W9_91804 * 2.4))), 1))) {
return undefined;
}
Value foot8_91808 = add(y_91802, Value((14.0 * num(m3_91800))));
if ((k_91803 == 0.0)) {
{
double a2_91813 = ((Jpow(Jmax(0.0, std::sin((num(time_91798) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t219561[] = {K2_91793, X_91801, foot8_91808, Value((W9_91804 * 1.6)), col_91806, Value(((0.85 * q2_91805) * a2_91813))}; call(G.glow3_3175, undefined, t219561, uint32_t(6)); });
(void)({ const Value t219562[] = {K2_91793, X_91801, foot8_91808, Value((W9_91804 * 0.6)), G.WHITE22_3785, Value(((0.5 * q2_91805) * a2_91813))}; call(G.glow3_3175, undefined, t219562, uint32_t(6)); });
}
} else {
if ((k_91803 == 1.0)) {
{
double a2_91814 = f15322(5.0, 34.0, 46.0, time_91798, i_91794);
(void)({ const Value t219563[] = {K2_91793, X_91801, foot8_91808, Value((W9_91804 * 1.4)), col_91806, Value((0.5 * q2_91805))}; call(G.glow3_3175, undefined, t219563, uint32_t(6)); });
Value g_91815 = ({ const Value t219564 = c2_91796; ({ const Value t219565[] = {Value(0.0), foot8_91808, Value(0.0), get(box11_91799, NM(8), SITE(137838))}; invoke(t219564, NM(301), SITE(137839), t219565, uint32_t(4)); }); });
(void)({ const Value t219566 = g_91815; ({ const Value t219567[] = {Value(0.0), ({ const Value t219568 = K2_91793; ({ const Value t219569[] = {col_91806, Value(((0.5 * a2_91814) * q2_91805))}; invoke(t219568, NM(555), SITE(137840), t219569, uint32_t(2)); }); })}; invoke(t219566, NM(45), SITE(137841), t219567, uint32_t(2)); }); });
(void)({ const Value t219570 = g_91815; ({ const Value t219571[] = {Value(1.0), ({ const Value t219572 = K2_91793; ({ const Value t219573[] = {col_91806, Value(0.0)}; invoke(t219572, NM(555), SITE(137842), t219573, uint32_t(2)); }); })}; invoke(t219570, NM(45), SITE(137843), t219571, uint32_t(2)); }); });
(void)({ const Value t219574 = g_91815; set(c2_91796, NM(27), t219574, SITE(137844)); t219574; });
(void)({ const Value t219575 = c2_91796; invoke(t219575, NM(119), SITE(137845), nullptr, uint32_t(0)); });
(void)({ const Value t219576 = c2_91796; ({ const Value t219577[] = {Value((num(X_91801) - (5.0 * num(m3_91800)))), foot8_91808}; invoke(t219576, NM(326), SITE(137846), t219577, uint32_t(2)); }); });
(void)({ const Value t219578 = c2_91796; ({ const Value t219579[] = {add(X_91801, Value((5.0 * num(m3_91800)))), foot8_91808}; invoke(t219578, NM(276), SITE(137847), t219579, uint32_t(2)); }); });
(void)({ const Value t219580 = c2_91796; ({ const Value t219581[] = {add(X_91801, Value((12.0 * num(m3_91800)))), get(box11_91799, NM(8), SITE(137848))}; invoke(t219580, NM(276), SITE(137849), t219581, uint32_t(2)); }); });
(void)({ const Value t219582 = c2_91796; ({ const Value t219583[] = {Value((num(X_91801) - (12.0 * num(m3_91800)))), get(box11_91799, NM(8), SITE(137850))}; invoke(t219582, NM(276), SITE(137851), t219583, uint32_t(2)); }); });
(void)({ const Value t219584 = c2_91796; invoke(t219584, NM(204), SITE(137852), nullptr, uint32_t(0)); });
}
} else {
if ((k_91803 == 2.0)) {
{
(void)({ const Value t219585[] = {K2_91793, X_91801, foot8_91808, Value((W9_91804 * 1.7)), col_91806, Value((0.7 * q2_91805))}; call(G.glow3_3175, undefined, t219585, uint32_t(6)); });
(void)({ const Value t219588 = ({ const Value t219586 = K2_91793; ({ const Value t219587[] = {G.BLACK19_3786, Value(0.8)}; invoke(t219586, NM(555), SITE(137853), t219587, uint32_t(2)); }); }); set(c2_91796, NM(27), t219588, SITE(137854)); t219588; });
{ double e_91816 = 0.0;
for (; (e_91816 < 3.0); (e_91816 = (e_91816 + 1.0))) {
{
double u_91817 = ((Jmod(({ double t219590 = (num(time_91798) * 0.012); (t219590 + (e_91816 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_91818 = add(X_91801, Value(((u_91817 * W9_91804) * 1.1))); double h4_91819 = ((30.0 + (16.0 * e_91816)) * num(m3_91800)); Value a2_91820 = ({ const Value t219591[] = {Value((1.0 - std::fabs(u_91817))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t219591, uint32_t(3)); });
(void)({ const double t219592 = (num(a2_91820) * 0.85); set(c2_91796, NM(30), Value(t219592), SITE(137855)); t219592; });
(void)({ const Value t219593 = c2_91796; invoke(t219593, NM(119), SITE(137856), nullptr, uint32_t(0)); });
(void)({ const Value t219594 = c2_91796; ({ const Value t219595[] = {Value((num(x_91818) - (7.0 * num(m3_91800)))), foot8_91808}; invoke(t219594, NM(326), SITE(137857), t219595, uint32_t(2)); }); });
(void)({ const Value t219596 = c2_91796; ({ const Value t219597[] = {Value((num(x_91818) - (6.0 * num(m3_91800)))), Value((num(foot8_91808) - (h4_91819 * 0.8))), Value((num(x_91818) - (1.6 * num(m3_91800)))), Value((num(foot8_91808) - h4_91819))}; invoke(t219596, NM(327), SITE(137858), t219597, uint32_t(4)); }); });
(void)({ const Value t219598 = c2_91796; ({ const Value t219599[] = {x_91818, Value((num(foot8_91808) - (h4_91819 * 1.12))), add(x_91818, Value((1.6 * num(m3_91800)))), Value((num(foot8_91808) - h4_91819))}; invoke(t219598, NM(327), SITE(137859), t219599, uint32_t(4)); }); });
(void)({ const Value t219600 = c2_91796; ({ const Value t219601[] = {add(x_91818, Value((6.0 * num(m3_91800)))), Value((num(foot8_91808) - (h4_91819 * 0.8))), add(x_91818, Value((7.0 * num(m3_91800)))), foot8_91808}; invoke(t219600, NM(327), SITE(137860), t219601, uint32_t(4)); }); });
(void)({ const Value t219602 = c2_91796; invoke(t219602, NM(204), SITE(137861), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t219603 = 1.0; set(c2_91796, NM(30), Value(t219603), SITE(137862)); t219603; });
}
} else {
if ((k_91803 == 3.0)) {
{
{ double e_91821 = 0.0;
for (; (e_91821 < 5.0); (e_91821 = (e_91821 + 1.0))) {
{
double u_91822 = Jmod(std::floor((num(time_91798) * 0.9)), 8.0); double on14_91823 = (({ Value t219605 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_91822); equal(t219605, Value(e_91821)); }) ? 1.0 : 0.16); Value x_91824 = add(X_91801, Value((((e_91821 - 2.0) * 22.0) * num(m3_91800))));
(void)({ const Value t219606[] = {K2_91793, x_91824, foot8_91808, Value((W9_91804 * 0.5)), ({ Value t219607 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t219607, e_91821); }), Value(((0.85 * on14_91823) * q2_91805))}; call(G.glow3_3175, undefined, t219606, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t219608[] = {K2_91793, X_91801, foot8_91808, Value(W9_91804), col_91806, Value((0.45 * q2_91805))}; call(G.glow3_3175, undefined, t219608, uint32_t(6)); });
Value d_91825 = ({ const Value t219609 = L5_91797; ({ const Value t219610[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t219609, NM(193), SITE(137863), t219610, uint32_t(1)); }); });
{ double e_91826 = 0.0;
for (; (e_91826 < 46.0); (e_91826 = (e_91826 + 1.0))) {
{
const Value t219613 = listOf(({ double t219612 = e_91826; f418(time_91798, Value(0.035), Value(t219612), get(i_91794, NM(492), SITE(137864))); })); Value u_91827 = element(t219613, 0.0); Value r4_91828 = element(t219613, 1.0); double a2_91829 = ({ double t219616 = ({ Value t219615 = ({ const Value t219614[] = {Value(1.0)}; call(r4_91828, undefined, t219614, uint32_t(1)); }); (num(t219615) * G.TAU51_3784); }); (t219616 + (num(time_91798) * 0.16)); }); double R6_91830 = (({ double t219618 = (6.0 + (8.0 * num(({ const Value t219617[] = {Value(2.0)}; call(r4_91828, undefined, t219617, uint32_t(1)); })))); (t219618 + (46.0 * num(u_91827))); }) * num(m3_91800));
(void)({ const Value t219623 = ({ const Value t219619 = K2_91793; ({ const Value t219620[] = {({ const Value t219621 = K2_91793; ({ const Value t219622[] = {d_91825, col_91806, Value(0.3)}; invoke(t219621, NM(556), SITE(137865), t219622, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_91827)))))}; invoke(t219619, NM(555), SITE(137866), t219620, uint32_t(2)); }); }); set(c2_91796, NM(27), t219623, SITE(137867)); t219623; });
(void)({ const Value t219624 = c2_91796; ({ const Value t219625[] = {add(X_91801, Value((std::cos(a2_91829) * R6_91830))), Value(((num(foot8_91808) - ((150.0 * num(m3_91800)) * num(u_91827))) + ((std::sin(a2_91829) * R6_91830) * 0.2))), Value(1.6), Value(1.6)}; invoke(t219624, NM(46), SITE(137868), t219625, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// measures 119917
Value w15331(const Call& c) { (void)c;     Value B14_91868 = c[0]; 
return made(SHAPE(2188), {({ const Value t219738[] = {Value(900.0), Value(900.0), Value(190.0), TX(273), TX(2614), TX(28)}; call(B14_91868, undefined, t219738, uint32_t(6)); }), ({ const Value t219739[] = {Value(80.0), Value(16.0), Value(12.0), TX(1966), TX(149), TX(2614)}; call(B14_91868, undefined, t219739, uint32_t(6)); }), ({ const Value t219740[] = {Value(184.0), Value(60.0), Value(62.0), TX(1966), TX(273), TX(2614)}; call(B14_91868, undefined, t219740, uint32_t(6)); }), ({ const Value t219741[] = {Value(120.0), Value(10.0), Value(30.0), TX(13642), TX(128)}; call(B14_91868, undefined, t219741, uint32_t(5)); }), ({ const Value t219742[] = {Value(96.0), Value(20.0), Value(26.0), TX(2614), TX(128), TX(1810)}; call(B14_91868, undefined, t219742, uint32_t(6)); }), ({ const Value t219743[] = {Value(170.0), Value(50.0), Value(18.0), TX(128), TX(1966), TX(149)}; call(B14_91868, undefined, t219743, uint32_t(6)); }), ({ const Value t219744[] = {Value(200.0), Value(60.0), Value(90.0), TX(113)}; call(B14_91868, undefined, t219744, uint32_t(4)); }), ({ const Value t219745[] = {Value(8.0), Value(2.0), Value(2.0), TX(1368), TX(2614)}; call(B14_91868, undefined, t219745, uint32_t(5)); }), ({ const Value t219746[] = {Value(15.0), Value(1.0), Value(2.6), TX(1368), TX(149)}; call(B14_91868, undefined, t219746, uint32_t(5)); }), ({ const Value t219747[] = {Value(16.0), Value(2.0), Value(2.2), TX(149), TX(1368)}; call(B14_91868, undefined, t219747, uint32_t(5)); }), ({ const Value t219748[] = {Value(3.0), Value(1.4), Value(7.2), TX(128), TX(149)}; call(B14_91868, undefined, t219748, uint32_t(5)); }), ({ const Value t219749[] = {Value(5.0), Value(2.0), Value(1.6), TX(59), TX(1368)}; call(B14_91868, undefined, t219749, uint32_t(5)); }), ({ const Value t219750[] = {Value(1.0), Value(1.0), Value(1.95), TX(1368)}; call(B14_91868, undefined, t219750, uint32_t(4)); }), ({ const Value t219751[] = {Value(7.0), Value(2.0), Value(2.0), TX(1810), TX(149)}; call(B14_91868, undefined, t219751, uint32_t(5)); })});
}
// leap2 120507
Value w15379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92131 = c[0]; Value X_92132 = c[1]; Value seed2_92133 = c[2]; 
double g_92134 = 1.62; double T6_92135 = 1.5; double q2_92136 = ({ double t220500 = (num(get(K2_92131, NM(502), SITE(138382))) / T6_92135); (t220500 + (num(seed2_92133) * 7.1)); }); double u_92137 = Jmod(q2_92136, 1.0); Value air_92138 = ({ const Value t220501[] = {Value((u_92137 / 0.82))}; call(G.clamp4_264, undefined, t220501, uint32_t(1)); });
return made(SHAPE(2191), {Value(({ double t220502 = (((g_92134 / 2.0) * Jpow((T6_92135 * 0.82), 2.0)) * num(air_92138)); (t220502 * (1.0 - num(air_92138))); })), Value(((((truthy(double(i32(std::floor(q2_92136)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_92137 * M_PI))) + (truthy(double(i32(std::floor(q2_92136)) & i32(1.0))) ? M_PI : 0.0)))});
}
// pieces 120664
Value w15380(const Call& c) { (void)c;     Value K2_92139 = c[0]; 
return ({ Arr* t220503 = array(2); spread(t220503, f3649(K2_92139)); spread(t220503, f3593(K2_92139)); Value{t220503}; });
}
// H7 120902
double f15396(double x_92215, double W9_92211) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t220752[] = {Value(x_92215), Value(((-W9_92211) * 0.2)), Value(W9_92211)}; call(G.ease_267, undefined, t220752, uint32_t(3)); })), 1.6)));
}
// function 120902
Value w15397(const Call& c) { (void)c;   const double W9_92211 = num(c.fn->held_()[0]);  Value __92216 = c[0]; Value e_92217 = c[1]; 
double x_92218 = ((-W9_92211) + (((2.0 * W9_92211) * num(e_92217)) / 30.0));
return listed({Value(x_92218), Value(f15396(x_92218, W9_92211))});
}
// signOn 122623
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93073 = c[0]; 
Value t_93074 = ({ const Value t222486[] = {K2_93073}; call(G.hourOf_3893, undefined, t222486, uint32_t(1)); });
return Value(((less(t_93074, Value(5.0), 1) && less(t_93074, Value(15.5), 0)) ? 0.35 : ((less(t_93074, Value(2.0), 0) || less(t_93074, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// gassho 125622
Value w15702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94050 = c[0]; Value i_94051 = c[1]; Value T6_94052 = c[2]; 
Value P15_94053 = ({ const Value t224888[] = {K2_94050, T6_94052}; call(G.at10_4012, undefined, t224888, uint32_t(2)); }); Value s2_94054 = get(i_94051, NM(492), SITE(140665));
for (Walk t224889(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t224889.next();) { const Value t224890 = listOf(t224889.now()); Value a2_94055 = element(t224890, 0.0); Value k_94056 = element(t224890, 1.0); Value e_94057 = element(t224890, 2.0);
(void)f3993(K2_94050, P15_94053, a2_94055, k_94056, add(s2_94054, e_94057));
}
(void)({ const Value t224891[] = {K2_94050, P15_94053, listed({listed({Value((-24.0)), Value(15.0), TX(2387)}), listed({Value(25.0), Value(17.0), TX(2387)}), listed({Value(9.0), Value(5.0), TX(2538)})}), s2_94054}; call(G.trees_4017, undefined, t224891, uint32_t(4)); });
return undefined;
}
// add8 125983
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value o_94214 = c[0]; 
for (Keys t225252(o_94214); t225252.next();) { Value k_94215 = t225252.now();
(void)({ const Value t225254 = G.BEASTS_1948; const Value t225255 = k_94215; Value t225253 = element(t225254, t225255); if (!truthy(t225253)) { t225253 = ({ const Value t225256[] = {element(o_94214, k_94215)}; call(G.P28_4048, undefined, t225256, uint32_t(1)); }); put(t225254, t225255, t225253); } t225253; });
}
return undefined;
}
// function 126206
Value w15755(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94361 = c.fn->held_()[0]; const Value q2_94362 = c.fn->held_()[1]; const Value C7_94365 = c.fn->held_()[2]; Box* e_94367 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_94369 = c[0]; Value d_94370 = c[1]; Value u_94371 = c[2]; 
return ({ const Value t225663 = K2_94361; ({ const Value t225664[] = {TX(1366), X_94369, get(q2_94362, NM(493), SITE(141053)), made(SHAPE(1914), {d_94370, Value((num(u_94371) * 9.0)), element(C7_94365, ({ const Value t225665[] = {({ Value t225666 = get(q2_94362, NM(495), SITE(141054)); add(t225666, e_94367->v); }), Value(5.0)}; call(G.mod2_3958, undefined, t225665, uint32_t(2)); }))})}; invoke(t225663, NM(1152), SITE(141055), t225664, uint32_t(4)); }); });
}
// fireflies 126373
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94491 = c[0]; Value q2_94492 = c[1]; Value T6_94493 = c[2]; 
const Value t226049 = K2_94491; needObject(t226049); Value c2_94494 = get(t226049, NM(186), SITE(141283)); Value L5_94495 = get(t226049, NM(207), SITE(141284)); Value time_94496 = get(t226049, NM(502), SITE(141285));
if (less(get(get(K2_94491, NM(501), SITE(141286)), NM(489), SITE(141287)), Value(0.3), 1)) {
return undefined;
}
{ double j_94497 = 0.0;
for (; (j_94497 < 22.0); (j_94497 = (j_94497 + 1.0))) {
{
double p_94498 = Jpow(Jmax(0.0, std::sin(({ double t226052 = (num(time_94496) * (1.5 + (0.2 * Jmod(j_94497, 3.0)))); (t226052 + (4.0 * num(({ const Value t226051[] = {get(q2_94492, NM(495), SITE(141288)), Value(j_94497)}; call(G.hash_268, undefined, t226051, uint32_t(2)); })))); }))), 3.0);
if ((p_94498 < 0.05)) {
continue;
}
Value x_94499 = ({ Value t226057 = get(T6_94493, NM(7), SITE(141289)); add(t226057, Value(({ double t226056 = ({ double t226055 = ((num(({ const Value t226053[] = {get(q2_94492, NM(495), SITE(141290)), Value(j_94497), Value(1.0)}; call(G.hash_268, undefined, t226053, uint32_t(3)); })) - 0.5) * 26.0); (t226055 + (1.4 * std::sin(({ double t226054 = (num(time_94496) * 0.3); (t226054 + j_94497); })))); }); (t226056 * num(get(T6_94493, NM(302), SITE(141291)))); }))); }); double y_94500 = ({ Value t226062 = get(T6_94493, NM(8), SITE(141292)); (num(t226062) - ({ double t226061 = ({ double t226060 = (0.4 + (2.2 * num(({ const Value t226058[] = {get(q2_94492, NM(495), SITE(141293)), Value(j_94497), Value(2.0)}; call(G.hash_268, undefined, t226058, uint32_t(3)); })))); (t226060 + (0.4 * std::sin(({ double t226059 = (num(time_94496) * 0.5); (t226059 + (j_94497 * 2.0)); })))); }); (t226061 * num(get(T6_94493, NM(302), SITE(141294)))); })); });
(void)({ const Value t226063[] = {K2_94491, x_94499, Value(y_94500), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_94498) * num(({ const Value t226064[] = {K2_94491}; call(G.eve3_3904, undefined, t226064, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226063, uint32_t(6)); });
(void)({ const Value t226068 = ({ const Value t226065 = K2_94491; ({ const Value t226066[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_94498 * num(({ const Value t226067[] = {K2_94491}; call(G.eve3_3904, undefined, t226067, uint32_t(1)); }))))}; invoke(t226065, NM(555), SITE(141295), t226066, uint32_t(2)); }); }); set(c2_94494, NM(27), t226068, SITE(141296)); t226068; });
(void)({ const Value t226069 = c2_94494; ({ const Value t226070[] = {Value((num(x_94499) - 0.8)), Value((y_94500 - 0.8)), Value(1.6), Value(1.6)}; invoke(t226069, NM(46), SITE(141297), t226070, uint32_t(4)); }); });
}
} }
return undefined;
}
// catsharbour 126825
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94835 = c[0]; Value q2_94836 = c[1]; Value T6_94837 = c[2]; 
(void)({ const Value t227079 = G.littles12_4071; ({ const Value t227080[] = {K2_94835, q2_94836, T6_94837}; invoke(t227079, NM(3370), SITE(141916), t227080, uint32_t(3)); }); });
Value P15_94838 = ({ const Value t227081[] = {K2_94835, T6_94837}; call(G.at11_4051, undefined, t227081, uint32_t(2)); }); Value f3_94839 = ({ const Value t227082[] = {K2_94835}; call(G.near6_3171, undefined, t227082, uint32_t(1)); });
(void)({ const Value t227083 = P15_94838; ({ const Value t227084[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t227085[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_94839, undefined, t227085, uint32_t(1)); })}; invoke(t227083, NM(476), SITE(141917), t227084, uint32_t(5)); }); });
(void)({ const Value t227086 = P15_94838; ({ const Value t227087[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t227088[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_94839, undefined, t227088, uint32_t(1)); }), Value(1.6)}; invoke(t227086, NM(210), SITE(141918), t227087, uint32_t(3)); }); });
{ double e_94840 = 0.0;
for (; (e_94840 < 2.0); (e_94840 = (e_94840 + 1.0))) {
(void)({ const Value t227090 = K2_94835; ({ const Value t227091[] = {TX(1720), ({ Value t227092 = add(get(q2_94836, NM(103), SITE(141919)), Value(2.9)); add(t227092, Value((e_94840 * 0.6))); }), get(q2_94836, NM(493), SITE(141920)), made(SHAPE(1931), {Value((-1.0)), ({ Value t227093 = listed({TX(519), TX(13731)}); element(t227093, e_94840); })})}; invoke(t227090, NM(1152), SITE(141921), t227091, uint32_t(4)); }); });
} }
return undefined;
}
// HOME4 129210
Value w16030(const Call& c) { (void)c;     Value z_95746 = c[0]; Value i_95747 = c[1]; 
return Value((((num(i_95747) * 30.0) * num(z_95746)) / 600.0));
}
// function 130212
Value w16068(const Call& c) { (void)c;   const Value X_95867 = c.fn->held_()[0]; const Value d_95868 = c.fn->held_()[1]; const Value k_95869 = c.fn->held_()[2];  Value s2_95870 = c[0]; 
double e_95871 = (num(s2_95870) - num(X_95867));
return Value((((e_95871 > (-2.0)) && (e_95871 < 70.0)) && less(d_95868, Value((7.0 + (((std::fabs(num(k_95869)) * e_95871) * (70.0 - e_95871)) * 0.5))), 0)));
}
// onEnd 130968
Value w16125(const Call& c) { (void)c;     Value l_96275 = c[0]; Value s2_96276 = c[1]; Value o_96277 = c[2]; Value y_96278 = c[3]; Value w_96279 = c[4]; Value h4_96280 = c[5]; Value c2_96281 = c[6]; Value t229681 = c[7]; if (t229681.undef()) t229681 = Value(0.05); Value z_96282 = t229681; 
return ({ const Value t229682 = l_96275; ({ const Value t229683[] = {made(SHAPE(2244), {s2_96276, o_96277, y_96278, w_96279, h4_96280, c2_96281, z_96282})}; invoke(t229682, NM(2), SITE(143489), t229683, uint32_t(1)); }); });
}
// flanks2 131070
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value land2_96349 = c[0]; Value i_96350 = c[1]; Value mid6_96351 = c[2]; Value front7_96352 = c[3]; 
Value l_96353 = Value(array());
(void)({ Value t229747; t229747 = ({ const Value t229748 = G.ENDS2_4289; const Value t229749 = element(t229748, ({ const Value t229750[] = {land2_96349, i_96350}; call(G.kindOf2_1303, undefined, t229750, uint32_t(2)); })); if (t229749.none()) goto L229746; ({ const Value t229751[] = {l_96353, i_96350}; call(t229749, t229748, t229751, uint32_t(2)); }); }); L229746: t229747; });
return (truthy(lengthOf(l_96353, SITE(143511))) ? ({ const Value t229752 = l_96353; ({ const Value t229753[] = {Value(function(w16139, "", 1, {mid6_96351, i_96350, front7_96352}, 2))}; invoke(t229752, NM(16), SITE(143510), t229753, uint32_t(1)); }); }) : null);
}
// mast 132874
Value w16250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96996 = c[0]; Value d_96997 = c[1]; Value t230707 = c[2]; if (t230707.undef()) t230707 = Value(10.4); Value h4_96998 = t230707; Value o_96999 = c[3]; 
(void)({ const Value t230708 = self; ({ const Value t230709[] = {X_96996, d_96997}; invoke(t230708, NM(81), SITE(144111), t230709, uint32_t(2)); }); });
(void)({ const Value t230710 = self; ({ const Value t230711[] = {Value((num(X_96996) - 0.11)), add(X_96996, Value(0.11)), Value((num(d_96997) - 0.11)), add(d_96997, Value(0.11)), Value(0.0), h4_96998, get(G.C2_4379, NM(1847), SITE(144112))}; invoke(t230710, NM(476), SITE(144113), t230711, uint32_t(7)); }); });
(void)({ const Value t230712 = self; ({ const Value t230713[] = {Value((num(X_96996) - 0.9)), add(X_96996, Value(0.9)), Value((num(d_96997) - 0.55)), Value((num(d_96997) - 0.2)), Value((num(h4_96998) - 0.2)), add(h4_96998, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t230712, NM(476), SITE(144114), t230713, uint32_t(7)); }); });
(void)({ const Value t230714 = self; ({ const Value t230715[] = {X_96996, Value((num(d_96997) - 0.6)), h4_96998, o_96999}; invoke(t230714, NM(133), SITE(144115), t230715, uint32_t(4)); }); });
return undefined;
}
// people9 134127
Value f16367(Value a2_97770, double w_97771, double d_97772, double y_97773, Value k2_97774, Value h4_97715, Value near15_97703, Value K2_97701) { if (missing(k2_97774)) k2_97774 = Value(0.8); 
{ Value q2_97775 = add(a2_97770, Value(0.5));
for (; ({ Value t232770 = q2_97775; less(t232770, Value((num(add(a2_97770, Value(w_97771))) - 0.4)), 0); }); (void)(q2_97775 = add(q2_97775, Value(0.72)))) {
if (({ Value t232772 = ({ const Value t232771[] = {Value(Jround((num(q2_97775) * 10.0)))}; call(h4_97715, undefined, t232771, uint32_t(1)); }); less(t232772, Value((num(k2_97774) * num(near15_97703))), 0); })) {
(void)({ const Value t232773 = K2_97701; ({ const Value t232774[] = {q2_97775, Value((d_97772 + 0.25)), Value(y_97773), Value((less(({ const Value t232775[] = {Value(Jround((num(q2_97775) * 10.0))), Value(1.0)}; call(h4_97715, undefined, t232775, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t232773, NM(1778), SITE(145074), t232774, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 135508
Value w16413(const Call& c) { (void)c;     const Value t233205 = listOf(c[0]); Value a2_97978 = element(t233205, 0.0); Value b_97979 = element(t233205, 1.0); Value c2_97980 = element(t233205, 2.0); Value d_97981 = element(t233205, 3.0); 
return listed({a2_97978, b_97979, c2_97980, d_97981, b_97979});
}
// fix 135684
Value w16440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98060 = c[0]; Value pick7_98061 = c[1]; 
Value q2_98062 = ({ const Value t233408 = get(self, NM(1735), SITE(145490)); ({ const Value t233409[] = {add(add(TX(2592), name_98060), pick7_98061)}; invoke(t233408, NM(75), SITE(145491), t233409, uint32_t(1)); }); });
if (truthy(({ const Value t233410 = q2_98062; !truthy(t233410) ? t233410 : Value(!truthy(get(q2_98062, NM(1328), SITE(145492)))); }))) {
{
(void)({ const bool t233411 = true; set(q2_98062, NM(1328), Value(t233411), SITE(145493)); t233411; });
(void)({ const double t233413 = ({ const double t233412 = (num(get(self, NM(62), SITE(145494))) / 0.97); set(q2_98062, NM(140), Value(t233412), SITE(145495)); t233412; }); set(q2_98062, NM(4), Value(t233413), SITE(145496)); t233413; });
}
}
return q2_98062;
}
// mixc11 135808
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98196 = c[0]; Value b_98197 = c[1]; Value t_98198 = c[2]; 
return listed({({ const Value t233666[] = {element(a2_98196, 0.0), element(b_98197, 0.0), t_98198}; call(G.mix3_265, undefined, t233666, uint32_t(3)); }), ({ const Value t233667[] = {element(a2_98196, 1.0), element(b_98197, 1.0), t_98198}; call(G.mix3_265, undefined, t233667, uint32_t(3)); }), ({ const Value t233668[] = {element(a2_98196, 2.0), element(b_98197, 2.0), t_98198}; call(G.mix3_265, undefined, t233668, uint32_t(3)); })});
}
// function 136246
Value w16553(const Call& c) { (void)c;     Value f3_98702 = c[0]; 
return get(f3_98702, NM(1788), SITE(146157));
}
// function 136382
Value w16589(const Call& c) { (void)c;     Value e_98896 = c[0]; 
return Value(({ Value t234727 = element(e_98896, 1.0); less(t234727, element(e_98896, 0.0), 1); }));
}
// u 136951
double f16711(Value m3_99488, Value d_99467, Value e_99466, Value N8_99457) { 
return (num(({ Value t235582 = get(d_99467, NM(7), SITE(147023)); add(t235582, Value(({ double t235581 = ({ Value t235580 = (truthy(get(e_99466, NM(1192), SITE(147026))) ? Value((num(({ Value t235579 = element(get(d_99467, NM(476), SITE(147024)), 0.0); add(t235579, element(get(d_99467, NM(476), SITE(147025)), 2.0)); })) - num(m3_99488))) : m3_99488); (num(t235580) - num(element(get(d_99467, NM(476), SITE(147027)), 0.0))); }); (t235581 * num(get(d_99467, NM(806), SITE(147028)))); }))); })) / num(N8_99457));
}
// without3 137520
Value w16754(const Call& c) { Globals& G = *now_; (void)c;     Value l_99691 = c[0]; Value q2_99692 = c[1]; 
Value left_99693 = Value(array()); Value gone2_99694 = Value(array());
for (Walk t235828(l_99691); t235828.next();) { Value p_99695 = t235828.now();
{
{ double i_99696 = 0.0;
for (; truthy(({ const bool t235831 = ({ double t235830 = i_99696; less(Value(t235830), lengthOf(q2_99692, SITE(147218)), 0); }); !t235831 ? Value(t235831) : p_99695; })); (i_99696 = (i_99696 + 1.0))) {
{
Value a2_99697 = element(q2_99692, i_99696); Value b_99698 = element(q2_99692, ({ double t235832 = (i_99696 + 1.0); Jmod(t235832, num(lengthOf(q2_99692, SITE(147219)))); })); Value o_99699 = ({ const Value t235833[] = {p_99695, a2_99697, b_99698, Value((-1.0))}; call(G.half2_4514, undefined, t235833, uint32_t(4)); });
if (truthy(o_99699)) {
(void)({ const Value t235834 = left_99693; ({ const Value t235835[] = {o_99699}; invoke(t235834, NM(2), SITE(147220), t235835, uint32_t(1)); }); });
}
(void)(p_99695 = ({ const Value t235836[] = {p_99695, a2_99697, b_99698, Value(1.0)}; call(G.half2_4514, undefined, t235836, uint32_t(4)); }));
}
} }
if (truthy(p_99695)) {
(void)({ const Value t235837 = gone2_99694; ({ const Value t235838[] = {p_99695}; invoke(t235837, NM(2), SITE(147221), t235838, uint32_t(1)); }); });
}
}
}
return listed({left_99693, gone2_99694});
}
// apartX 137899
Value w16770(const Call& c) { (void)c;     Value a2_99751 = c[0]; Value b_99752 = c[1]; 
return Value(({ double t235947 = ({ double t235943 = ({ Value t235941 = element(a2_99751, 0.0); (num(t235941) - num(element(b_99752, 2.0))); }); Jmax(Jmax(0.0, t235943), ({ Value t235942 = element(b_99752, 0.0); (num(t235942) - num(element(a2_99751, 2.0))); })); }); Jhypot(t235947, ({ double t235946 = ({ Value t235944 = element(a2_99751, 1.0); (num(t235944) - num(element(b_99752, 3.0))); }); Jmax(Jmax(0.0, t235946), ({ Value t235945 = element(b_99752, 1.0); (num(t235945) - num(element(a2_99751, 3.0))); })); })); }));
}
// function 138140
Value w16777(const Call& c) { (void)c;     Value s2_99773 = c[0]; 
return Value((less(get(s2_99773, NM(4), SITE(147361)), Value(1.6), 1) && less(get(s2_99773, NM(140), SITE(147362)), Value(1.4), 1)));
}
// ease7 138488
Value w16806(const Call& c) { Globals& G = *now_; (void)c;     Value x_99788 = c[0]; 
(void)(x_99788 = ({ const Value t235999[] = {x_99788}; call(G.clamp12_4540, undefined, t235999, uint32_t(1)); }));
return Value(({ double t236001 = ({ Value t236000 = x_99788; (num(t236000) * num(x_99788)); }); (t236001 * (3.0 - (2.0 * num(x_99788)))); }));
}
// bi 138766
Value w16820(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// function 140384
Value w16865(const Call& c) { (void)c;   const Value sc_100037 = c.fn->held_()[0]; const Value out10_100038 = c.fn->held_()[1];  Value X_100043 = c[0]; 
return ({ const Value t236663 = sc_100037; ({ const Value t236664[] = {X_100043, out10_100038}; invoke(t236663, NM(178), SITE(147796), t236664, uint32_t(2)); }); });
}
// function 142060
Value w17098(const Call& c) { (void)c;   const Value X_101187 = c.fn->held_()[0];  Value i_101194 = c[0]; 
return Value((less(X_101187, Value((num(get(i_101194, NM(103), SITE(149839))) - 5.0)), 1) && less(X_101187, add(get(i_101194, NM(101), SITE(149840)), Value(5.0)), 0)));
}
// function 143108
Value w17244(const Call& c) { (void)c;   const Value g_102218 = c.fn->held_()[0];  Value K2_102221 = c[0]; 
return ({ const Value t241168 = K2_102221; ({ const Value t241169[] = {g_102218}; invoke(t241168, NM(1143), SITE(152029), t241169, uint32_t(1)); }); });
}
// function 143670
Value w17301(const Call& c) { (void)c;     Value n3_102479 = c[0]; 
return Value((num(n3_102479) * 0.86));
}
// function 145013
Value w17328(const Call& c) { (void)c;   const double cr_102580 = num(c.fn->held_()[0]); const Value y02_102584 = c.fn->held_()[1]; const double sr_102581 = num(c.fn->held_()[2]);  Value v_102587 = c[0]; Value i_102588 = c[1]; 
return Value(({ double t242141 = (num(v_102587) * cr_102580); (t242141 + (num(element(y02_102584, i_102588)) * sr_102581)); }));
}
// function 145036
Value w17339(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_102607 = c.fn->held_()[0]; const double w_102609 = num(c.fn->held_()[1]); const Value c2_102608 = c.fn->held_()[2]; const double y_102611 = num(c.fn->held_()[3]); const double h4_102610 = num(c.fn->held_()[4]);  Value k_102612 = c[0]; Value n3_102613 = c[1]; 
double x_102614 = ({ double t242178 = std::ceil((num(get(t_102607, NM(846), SITE(152987))) * 0.06)); (t242178 + (num(n3_102613) * w_102609)); });
if (truthy(element(G.TONES_4762, k_102612))) {
{
(void)({ const Value t242179 = element(G.TONES_4762, k_102612); set(c2_102608, NM(27), t242179, SITE(152988)); t242179; });
(void)({ const Value t242180 = c2_102608; ({ const Value t242181[] = {Value(x_102614), Value(y_102611), Value(w_102609), Value(h4_102610)}; invoke(t242180, NM(46), SITE(152989), t242181, uint32_t(4)); }); });
(void)({ Value t242183 = get(self, NM(3548), SITE(152992)); ({ const Value t242182 = listed({Value(((x_102614 + (w_102609 / 2.0)) / num(get(t_102607, NM(846), SITE(152990))))), Value(((y_102611 + (h4_102610 / 2.0)) / num(get(t_102607, NM(1962), SITE(152991)))))}); put(t242183, k_102612, t242182); t242182; }); });
}
} else {
{
(void)({ const Value t242184 = TX(13925); set(c2_102608, NM(27), t242184, SITE(152993)); t242184; });
(void)({ const Value t242185 = c2_102608; ({ const Value t242186[] = {Value(x_102614), Value(y_102611), Value((w_102609 * 3.0)), Value(h4_102610)}; invoke(t242185, NM(46), SITE(152994), t242186, uint32_t(4)); }); });
(void)({ const Value t242187 = TX(5548); set(c2_102608, NM(27), t242187, SITE(152995)); t242187; });
double n4_102615 = 9.0; double s2_102616 = ((w_102609 * 3.0) / n4_102615);
{ double i_102617 = 0.0;
for (; (i_102617 < n4_102615); (i_102617 = (i_102617 + 1.0))) {
(void)({ const Value t242189 = c2_102608; ({ const Value t242190[] = {Value((x_102614 + ((i_102617 + 0.5) * s2_102616))), Value(y_102611), Value((s2_102616 * 0.5)), Value(h4_102610)}; invoke(t242189, NM(46), SITE(152996), t242190, uint32_t(4)); }); });
} }
(void)({ const Value t242191 = listed({Value((x_102614 / num(get(t_102607, NM(846), SITE(152997))))), Value(((x_102614 + (w_102609 * 3.0)) / num(get(t_102607, NM(846), SITE(152998))))), Value(((y_102611 + (h4_102610 / 2.0)) / num(get(t_102607, NM(1962), SITE(152999)))))}); set(self, NM(1751), t242191, SITE(153000)); t242191; });
}
}
return undefined;
}
// function 145266
Value w17389(const Call& c) { (void)c;   const Value q2_102831 = c.fn->held_()[0];  Value i_102832 = c[0]; 
return ({ const Value t242483[] = {({ const Value t242484 = element(q2_102831, 1.0); ({ const Value t242485[] = {i_102832, add(i_102832, Value(2.0))}; invoke(t242484, NM(74), SITE(153131), t242485, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153130)), undefined, t242483, uint32_t(2)); });
}
// mesh 145313
Value w17397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102842 = c[0]; Value data_102843 = c[1]; 
Value m3_102844 = made(SHAPE(583), {(G.ids_4774 = Value((num(G.ids_4774) + 1.0)))});
(void)({ const Value t242528 = self; ({ const Value t242529[] = {TX(266), get(m3_102844, NM(80), SITE(153171)), kind3_102842, ((instanceOf(data_102843, global(NM(205), SITE(153173))) || ({ Value t242531 = get(data_102843, NM(3418), SITE(153174)); !equal(t242531, get(get(data_102843, NM(1781), SITE(153175)), NM(3418), SITE(153176))); })) ? ({ const Value t242530 = data_102843; invoke(t242530, NM(74), SITE(153172), nullptr, uint32_t(0)); }) : data_102843)}; invoke(t242528, NM(1173), SITE(153177), t242529, uint32_t(4)); }); });
return m3_102844;
}
// function 145632
Value w17435(const Call& c) { (void)c;     Value a2_102947 = c[0]; Value b_102948 = c[1]; 
return Value(({ Value t242913 = get(element(a2_102947, 1.0), NM(446), SITE(153657)); (num(t242913) - num(get(element(b_102948, 1.0), NM(446), SITE(153658)))); }));
}
// beat 145894
Value w17463(const Call& c) { (void)c;     Value q2_103029 = c[0]; 
return Value(({ double t243178 = (less(get(q2_103029, NM(185), SITE(153882)), Value(260.0), 1) ? 1.0 : (less(get(q2_103029, NM(185), SITE(153881)), Value(110.0), 1) ? 2.0 : (less(get(q2_103029, NM(185), SITE(153880)), Value(45.0), 1) ? 3.0 : 6.0))); (t243178 * (truthy(get(q2_103029, NM(1154), SITE(153884))) ? (less(get(q2_103029, NM(185), SITE(153883)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// put 147266
Value w17569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103773 = c[0]; Value s2_103774 = c[1]; Value o_103775 = c[2]; Value d_103776 = c[3]; 
Value i_103777 = get(self, NM(126), SITE(155371)); double j_103778 = (num(i_103777) * G.RP_4852); Value P15_103779 = get(self, NM(876), SITE(155372));
(void)({ const double t244955 = ({ Value t244954 = add(i_103777, Value(1.0)); Jmod(num(t244954), G.NR2_4851); }); set(self, NM(126), Value(t244955), SITE(155373)); t244955; });
{ double e_103780 = 0.0;
for (; (e_103780 < 2.0); (e_103780 = (e_103780 + 1.0))) {
if (equal(({ Value t244957 = get(self, NM(220), SITE(155374)); element(t244957, e_103780); }), i_103777)) {
(void)({ Value t244959 = get(self, NM(220), SITE(155375)); ({ const double t244958 = (-1.0); put(t244959, Value(e_103780), Value(t244958)); t244958; }); });
}
} }
(void)({ const Value t244961 = ({ const Value t244960 = s2_103774; put(P15_103779, Value((j_103778 + 3.0)), t244960); t244960; }); put(P15_103779, Value(j_103778), t244961); t244961; });
(void)({ const Value t244963 = ({ const Value t244962 = o_103775; put(P15_103779, Value((j_103778 + 4.0)), t244962); t244962; }); put(P15_103779, Value((j_103778 + 1.0)), t244963); t244963; });
(void)({ const Value t244965 = ({ const Value t244964 = d_103776; put(P15_103779, Value((j_103778 + 5.0)), t244964); t244964; }); put(P15_103779, Value((j_103778 + 2.0)), t244965); t244965; });
(void)({ const Value t244966 = a2_103773; put(P15_103779, Value((j_103778 + 6.0)), t244966); t244966; });
(void)({ const Value t244967 = get(self, NM(502), SITE(155376)); put(P15_103779, Value((j_103778 + 7.0)), t244967); t244967; });
(void)({ Value t244973 = get(self, NM(789), SITE(155379)); ({ const double t244972 = ({ const Value t244968 = self; const Value t244970 = get(t244968, NM(1455), SITE(155377)); const double t244971 = (num(t244970) + 1.0); set(t244968, NM(1455), Value(t244971), SITE(155378)); t244971; }); put(t244973, i_103777, Value(t244972)); t244972; }); });
({ const Value t244974 = self; const Value t244976 = get(t244974, NM(1972), SITE(155380)); const double t244977 = (num(t244976) + 1.0); set(t244974, NM(1972), Value(t244977), SITE(155381)); t244977; });
return i_103777;
}
// solids 147817
Value w17605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103972 = c[0]; Value K2_103973 = c[1]; Value L5_103974 = c[2]; 
Value beam2_103975 = Value(function(w17606, "beam2", 1, {A3_103972, K2_103973, L5_103974, self}, 2));
for (Walk t245625((truthy(({ const Value t245627 = get(self, NM(1062), SITE(155980)); !truthy(t245627) ? t245627 : Value(!truthy(get(A3_103972, NM(3612), SITE(155981)))); })) ? ({ Arr* t245626 = array(2); spread(t245626, get(self, NM(117), SITE(155977))); t245626->push(get(self, NM(1062), SITE(155978))); Value{t245626}; }) : get(self, NM(117), SITE(155979)))); t245625.next();) { Value q2_103977 = t245625.now();
{
Value o_103978 = get(q2_103977, NM(171), SITE(155982)); Value lit8_103979 = ({ const Value t245629 = (truthy(o_103978) ? ({ const Value t245628[] = {o_103978}; call(beam2_103975, undefined, t245628, uint32_t(1)); }) : get(q2_103977, NM(66), SITE(155983))); set(q2_103977, NM(563), t245629, SITE(155984)); t245629; }); Value brake_103980 = (truthy(({ const Value t245630[] = {get(q2_103977, NM(124), SITE(155987)), lit8_103979}; call(G.dumb_4895, undefined, t245630, uint32_t(2)); })) ? Value(0.0) : (truthy(o_103978) ? Value((less(get(o_103978, NM(392), SITE(155985)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_103977, NM(392), SITE(155986))));
double back6_103981 = (truthy(({ const Value t245631[] = {q2_103977, A3_103972}; call(G.shows2_4904, undefined, t245631, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t245632 = A3_103972; ({ const Value t245633[] = {({ Value t245634 = get(K2_103973, NM(103), SITE(155988)); add(t245634, get(q2_103977, NM(550), SITE(155989))); }), K2_103973, get(q2_103977, NM(7), SITE(155990)), get(q2_103977, NM(493), SITE(155991))}; invoke(t245632, NM(2420), SITE(155992), t245633, uint32_t(4)); }); });
(void)({ const Value t245635 = A3_103972; ({ const Value t245636[] = {get(q2_103977, NM(124), SITE(155993)), listed({get(q2_103977, NM(7), SITE(155994)), get(q2_103977, NM(8), SITE(155995)), get(q2_103977, NM(493), SITE(155996))}), get(q2_103977, NM(60), SITE(155997)), get(q2_103977, NM(380), SITE(155998)), get(q2_103977, NM(374), SITE(155999)), listed({Value((less(lit8_103979, Value(0.1), 1) ? back6_103981 : 0.0)), Value((num(brake_103980) * back6_103981)), lit8_103979}), K2_103973, L5_103974, Value(less(get(q2_103977, NM(550), SITE(156000)), Value(260.0), 1)), get(q2_103977, NM(3381), SITE(156001)), get(q2_103977, NM(171), SITE(156002))}; invoke(t245635, NM(6), SITE(156003), t245636, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t245637 = get(A3_103972, NM(3612), SITE(156004)); !truthy(t245637) ? t245637 : get(self, NM(1062), SITE(156005)); }))) {
{
Value q2_103982 = get(self, NM(1062), SITE(156006));
(void)({ const Value t245638 = A3_103972; ({ const Value t245639[] = {get(K2_103973, NM(103), SITE(156007)), K2_103973, get(q2_103982, NM(7), SITE(156008)), get(q2_103982, NM(493), SITE(156009))}; invoke(t245638, NM(2420), SITE(156010), t245639, uint32_t(4)); }); });
(void)({ const Value t245640 = A3_103972; ({ const Value t245641[] = {get(q2_103982, NM(124), SITE(156011)), listed({get(q2_103982, NM(7), SITE(156012)), get(q2_103982, NM(8), SITE(156013)), get(q2_103982, NM(493), SITE(156014))}), get(q2_103982, NM(60), SITE(156015)), get(q2_103982, NM(380), SITE(156016)), get(q2_103982, NM(374), SITE(156017)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_103973, L5_103974, Value(3.0)}; invoke(t245640, NM(6), SITE(156018), t245641, uint32_t(9)); }); });
}
}
return undefined;
}
// function 150373
Value w17838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  Box* _Glass_105268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_105403 = c.fn->held_()[1]; const Value turned3_105401 = c.fn->held_()[2]; const Value rain2_105402 = c.fn->held_()[3];  Value A3_105405 = c[0]; Value k_105406 = c[1]; 
Value a2_105407 = ({ Value t249447 = get(A3_105405, NM(2729), SITE(159371)); add(t249447, Value(({ double t249446 = ({ Value t249445 = get(A3_105405, NM(2730), SITE(159372)); (num(t249445) - num(get(A3_105405, NM(2729), SITE(159373)))); }); (t249446 * num(get(self, NM(1305), SITE(159374)))); }))); }); Value b_105408 = ({ Value t249450 = get(A3_105405, NM(2729), SITE(159375)); add(t249450, Value(({ double t249449 = ({ Value t249448 = get(A3_105405, NM(2730), SITE(159376)); (num(t249448) - num(get(A3_105405, NM(2729), SITE(159377)))); }); (t249449 * num(get(self, NM(81), SITE(159378)))); }))); }); double ca_105409 = std::cos(num(a2_105407)); double sa_105410 = std::sin(num(a2_105407)); double cb_105411 = std::cos(num(b_105408)); double sb_105412 = std::sin(num(b_105408)); Value f3_105413 = ({ const Value t249451 = _Glass_105268->v; ({ const Value t249452[] = {A3_105405, b_105408}; invoke(t249451, NM(57), SITE(159379), t249452, uint32_t(2)); }); }); double r0_105414 = (num(get(A3_105405, NM(1675), SITE(159380))) * num(f3_105413)); double r12_105415 = (num(get(A3_105405, NM(1676), SITE(159381))) * num(f3_105413)); double way4_105416 = ({ double t249455 = Jsign(({ Value t249453 = get(A3_105405, NM(2730), SITE(159382)); (num(t249453) - num(get(A3_105405, NM(2729), SITE(159383)))); })); (t249455 * (({ Value t249454 = get(self, NM(81), SITE(159384)); less(t249454, get(self, NM(1305), SITE(159385)), 1); }) ? 1.0 : (-1.0))); });
double took_105417 = 0.0; double mush_105418 = 0.0;
{ double i_105421 = (num(get(self, NM(126), SITE(159386))) - 1.0);
for (; (i_105421 >= 0.0); (i_105421 = (i_105421 - 1.0))) {
{
double o_105422 = ({ double t249457 = i_105421; (t249457 * G.S21_4986); }); Value r4_105423 = element(D11_105403, (o_105422 + 2.0));
if (less(r4_105423, Value(0.0), 2)) {
continue;
}
double x_105424 = ({ Value t249458 = element(D11_105403, o_105422); (num(t249458) - num(get(A3_105405, NM(125), SITE(159387)))); }); double y_105425 = ({ Value t249459 = element(D11_105403, (o_105422 + 1.0)); (num(t249459) - num(get(A3_105405, NM(4), SITE(159388)))); }); double d2_105426 = ((x_105424 * x_105424) + (y_105425 * y_105425));
if (((d2_105426 < (r0_105414 * r0_105414)) || (d2_105426 > (r12_105415 * r12_105415)))) {
continue;
}
double s0_105427 = (((ca_105409 * y_105425) - (sa_105410 * x_105424)) * way4_105416); double s1_105428 = (((cb_105411 * y_105425) - (sb_105412 * x_105424)) * way4_105416);
if ((((s0_105427 < (-0.5)) || less(Value(s1_105428), r4_105423, 1)) || (((cb_105411 * x_105424) + (sb_105412 * y_105425)) <= 0.0))) {
continue;
}
if ((equal(element(D11_105403, (o_105422 + 7.0)), Value(2.0)) && less(({ const Value t249460 = self; invoke(t249460, NM(1125), SITE(159389), nullptr, uint32_t(0)); }), Value(0.22), 1))) {
continue;
}
(void)({ const double t249461 = 0.0; put(D11_105403, Value((o_105422 + 2.0)), Value(t249461)); t249461; });
if (equal(element(D11_105403, (o_105422 + 7.0)), Value(1.0))) {
(void)(mush_105418 = ({ double t249462 = mush_105418; (t249462 + (num(r4_105423) * num(r4_105423))); }));
} else {
if (!truthy(element(D11_105403, (o_105422 + 7.0)))) {
(void)(took_105417 = ({ double t249463 = took_105417; (t249463 + ((num(r4_105423) * num(r4_105423)) * num(r4_105423))); }));
}
}
}
} }
(void)({ Value t249466 = get(self, NM(818), SITE(159391)); ({ const double t249465 = Jmin(1.5, num(({ Value t249464 = element(get(self, NM(818), SITE(159390)), k_105406); add(t249464, Value(took_105417)); }))); put(t249466, k_105406, Value(t249465)); t249465; }); });
(void)({ Value t249469 = get(self, NM(3713), SITE(159393)); ({ const double t249468 = Jmin(9.0, num(({ Value t249467 = element(get(self, NM(3713), SITE(159392)), k_105406); add(t249467, Value(mush_105418)); }))); put(t249469, k_105406, Value(t249468)); t249468; }); });
double step5_105419 = std::fabs((num(b_105408) - num(a2_105407)));
if ((less(element(get(self, NM(818), SITE(159394)), k_105406), Value(0.003), 1) && less(({ const Value t249470 = self; invoke(t249470, NM(1125), SITE(159395), nullptr, uint32_t(0)); }), Value(((step5_105419 * r12_105415) * 0.9)), 0))) {
{
double m3_105430 = (0.17 + (0.15 * num(({ const Value t249471 = self; invoke(t249471, NM(1125), SITE(159396), nullptr, uint32_t(0)); })))); const Value t249473 = listOf(f17839(((r12_105415 + 0.25) + (0.45 * num(({ const Value t249472 = self; invoke(t249472, NM(1125), SITE(159397), nullptr, uint32_t(0)); })))), A3_105405, cb_105411, sb_105412)); Value u_105431 = element(t249473, 0.0); Value w_105432 = element(t249473, 1.0);
if ((less(({ const Value t249474 = get(self, NM(124), SITE(159398)); ({ const Value t249475[] = {u_105431, w_105432}; invoke(t249474, NM(673), SITE(159399), t249475, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105432, get(get(self, NM(124), SITE(159400)), NM(703), SITE(159401)), 0))) {
{
(void)({ const Value t249476 = self; ({ const Value t249477[] = {u_105431, w_105432, Value(m3_105430)}; invoke(t249476, NM(104), SITE(159402), t249477, uint32_t(3)); }); });
(void)({ Value t249479 = get(self, NM(818), SITE(159404)); ({ const double t249478 = Jmax(0.0, (num(element(get(self, NM(818), SITE(159403)), k_105406)) - ((m3_105430 * m3_105430) * m3_105430))); put(t249479, k_105406, Value(t249478)); t249478; }); });
}
}
}
}
if (less(element(get(self, NM(3713), SITE(159405)), k_105406), Value(0.02), 1)) {
{
Value S03_105433 = element(get(self, NM(3713), SITE(159406)), k_105406); Value lump2_105434 = Value(function(w17840, "lump2", 2, {A3_105405, Value(cb_105411), Value(sb_105412), self}, 2)); double d_105435 = Jsign(({ Value t249480 = get(A3_105405, NM(2730), SITE(159407)); (num(t249480) - num(get(A3_105405, NM(2729), SITE(159408)))); }));
if (less(({ const Value t249481 = self; invoke(t249481, NM(1125), SITE(159409), nullptr, uint32_t(0)); }), Value(((step5_105419 * r12_105415) * 0.8)), 0)) {
{
(void)({ const Value t249482[] = {Value(((r12_105415 + 0.5) + (0.8 * num(({ const Value t249483 = self; invoke(t249483, NM(1125), SITE(159410), nullptr, uint32_t(0)); }))))), Value(0.0)}; call(lump2_105434, undefined, t249482, uint32_t(2)); });
(void)({ const Value t249484 = get(self, NM(3713), SITE(159411)); const Value t249485 = k_105406; const Value t249486 = element(t249484, t249485); const double t249487 = (num(t249486) * 0.97); put(t249484, t249485, Value(t249487)); t249487; });
}
}
if (truthy(({ const Value t249488 = turned3_105401; truthy(t249488) ? t249488 : Value((less(get(self, NM(81), SITE(159412)), Value(0.02), 0) && less(get(self, NM(1305), SITE(159413)), Value(0.02), 3))); }))) {
{
double n3_105440 = Jmin(26.0, Jround((num(S03_105433) * 5.0)));
{ double j_105441 = 0.0;
for (; (j_105441 < n3_105440); (j_105441 = (j_105441 + 1.0))) {
(void)({ const Value t249490[] = {Value((r0_105414 + (((r12_105415 - r0_105414) * num(({ double t249492 = j_105441; add(Value(t249492), ({ const Value t249491 = self; invoke(t249491, NM(1125), SITE(159414), nullptr, uint32_t(0)); })); }))) / n3_105440))), Value(({ double t249494 = ((truthy(turned3_105401) ? 1.0 : (-1.0)) * d_105435); (t249494 * (0.9 + (1.1 * num(({ const Value t249493 = self; invoke(t249493, NM(1125), SITE(159415), nullptr, uint32_t(0)); }))))); }))}; call(lump2_105434, undefined, t249490, uint32_t(2)); });
} }
(void)({ const double t249495 = 0.0; put(get(self, NM(3713), SITE(159416)), k_105406, Value(t249495)); t249495; });
}
}
}
}
if (less(rain2_105402, Value(0.03), 1)) {
{ double j_105442 = 0.0;
for (; (j_105442 < 4.0); (j_105442 = (j_105442 + 1.0))) {
{
Value at19_105443 = ((j_105442 == 3.0) ? Value((0.2 + (0.7 * num(({ const Value t249497 = self; invoke(t249497, NM(1125), SITE(159417), nullptr, uint32_t(0)); }))))) : ({ Value t249500 = ({ Value t249498 = listed({Value(0.28), Value(0.57), Value(0.83)}); element(t249498, j_105442); }); add(t249500, Value((0.1 * std::sin(({ Value t249499 = get(A3_105405, NM(492), SITE(159418)); (num(t249499) * (j_105442 + 1.3)); }))))); })); double r4_105444 = (r0_105414 + ((r12_105415 - r0_105414) * num(at19_105443))); const Value t249501 = listOf(f17839(r4_105444, A3_105405, cb_105411, sb_105412)); Value u_105445 = element(t249501, 0.0); Value w_105446 = element(t249501, 1.0); double half6_105447 = ((step5_105419 * r4_105444) * 0.55);
if (((half6_105447 > 0.05) && less(({ const Value t249502 = get(self, NM(124), SITE(159419)); ({ const Value t249503[] = {u_105445, w_105446}; invoke(t249502, NM(673), SITE(159420), t249503, uint32_t(2)); }); }), Value(0.0), 1))) {
(void)({ const Value t249504 = self; ({ const Value t249505[] = {u_105445, w_105446, Value(((j_105442 == 3.0) ? 0.7 : 0.045)), Value(3.0), Value(((j_105442 == 3.0) ? 0.16 : (0.35 + (0.5 * num(({ const Value t249506 = self; invoke(t249506, NM(1125), SITE(159421), nullptr, uint32_t(0)); })))))), Value(((-sb_105412) * half6_105447)), Value((cb_105411 * half6_105447))}; invoke(t249504, NM(307), SITE(159422), t249505, uint32_t(7)); }); });
}
}
} }
}
if (truthy(turned3_105401)) {
{
Value m3_105448 = element(get(self, NM(818), SITE(159423)), k_105406); double n3_105449 = Jround(num(({ const Value t249507[] = {Value((num(m3_105448) / 0.005)), Value(0.0), Value(22.0)}; call(G.clamp16_4982, undefined, t249507, uint32_t(3)); })));
{ double j_105450 = 0.0;
for (; (j_105450 < n3_105449); (j_105450 = (j_105450 + 1.0))) {
{
double r4_105451 = (r0_105414 + (((r12_105415 - r0_105414) * num(({ double t249510 = j_105450; add(Value(t249510), ({ const Value t249509 = self; invoke(t249509, NM(1125), SITE(159424), nullptr, uint32_t(0)); })); }))) / n3_105449)); double off3_105452 = ({ double t249513 = (0.5 + (0.7 * num(({ const Value t249511 = self; invoke(t249511, NM(1125), SITE(159425), nullptr, uint32_t(0)); })))); (t249513 * Jsign(({ Value t249512 = get(A3_105405, NM(2730), SITE(159426)); (num(t249512) - num(get(A3_105405, NM(2729), SITE(159427)))); }))); }); double u_105453 = (num(add(get(A3_105405, NM(125), SITE(159428)), Value((cb_105411 * r4_105451)))) - (sb_105412 * off3_105452)); Value w_105454 = add(add(get(A3_105405, NM(4), SITE(159429)), Value((sb_105412 * r4_105451))), Value((cb_105411 * off3_105452)));
if (less(({ const Value t249514 = get(self, NM(124), SITE(159430)); ({ const Value t249515[] = {Value(u_105453), w_105454}; invoke(t249514, NM(673), SITE(159431), t249515, uint32_t(2)); }); }), Value(0.0), 1)) {
(void)({ const Value t249516 = self; ({ const Value t249517[] = {Value(u_105453), w_105454, Value(({ Value t249520 = ({ const Value t249518[] = {Value(Jcbrt((num(m3_105448) / n3_105449))), Value(0.15), Value(0.32)}; call(G.clamp16_4982, undefined, t249518, uint32_t(3)); }); (num(t249520) * (0.7 + (0.5 * num(({ const Value t249519 = self; invoke(t249519, NM(1125), SITE(159432), nullptr, uint32_t(0)); }))))); }))}; invoke(t249516, NM(104), SITE(159433), t249517, uint32_t(3)); }); });
}
}
} }
(void)({ const double t249521 = 0.0; put(get(self, NM(818), SITE(159434)), k_105406, Value(t249521)); t249521; });
}
} else {
if (less(get(self, NM(81), SITE(159435)), Value(0.02), 0)) {
(void)({ const double t249522 = 0.0; put(get(self, NM(818), SITE(159436)), k_105406, Value(t249522)); t249522; });
}
}
return undefined;
}
// crystals 150530
Value w17845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105533 = c[0]; 
Value q2_105534 = construct(global(NM(274), SITE(159554)), nullptr, uint32_t(0)); Value S44_105535 = get(p_105533, NM(192), SITE(159555));
Box* seed2_105536 = box(Value(7.0));
double mx_105538 = ({ Value t249657 = ({ const Value t249655 = S44_105535; ({ const Value t249656[] = {Value(function(w17847, "", 2, {}, 2)), Value(0.0)}; invoke(t249655, NM(132), SITE(159556), t249656, uint32_t(2)); }); }); (num(t249657) / num(lengthOf(S44_105535, SITE(159557)))); }); double my_105539 = 14.0;
{ double i_105542 = 0.0;
for (; ({ double t249659 = i_105542; less(Value(t249659), lengthOf(S44_105535, SITE(159558)), 0); }); (i_105542 = (i_105542 + 1.0))) {
{
const Value t249660 = listOf(element(S44_105535, i_105542)); Value x02_105543 = element(t249660, 0.0); Value y02_105544 = element(t249660, 1.0); const Value t249662 = listOf(element(S44_105535, ({ double t249661 = (i_105542 + 1.0); Jmod(t249661, num(lengthOf(S44_105535, SITE(159559)))); }))); Value x12_105545 = element(t249662, 0.0); Value y12_105546 = element(t249662, 1.0); double n3_105547 = Jmax(1.0, Jround((({ double t249663 = (num(x12_105545) - num(x02_105543)); Jhypot(t249663, (num(y12_105546) - num(y02_105544))); }) / 0.55)));
{ double j_105548 = 0.0;
for (; (j_105548 < n3_105547); (j_105548 = (j_105548 + 1.0))) {
{
double t_105549 = (({ double t249665 = j_105548; (t249665 + f17846(seed2_105536)); }) / n3_105547); Value x_105550 = add(x02_105543, Value(((num(x12_105545) - num(x02_105543)) * t_105549))); Value y_105551 = add(y02_105544, Value(((num(y12_105546) - num(y02_105544)) * t_105549))); double a2_105552 = ({ double t249667 = ({ double t249666 = (my_105539 - num(y_105551)); std::atan2(t249666, (mx_105538 - num(x_105550))); }); (t249667 + ((f17846(seed2_105536) - 0.5) * 1.5)); }); double l_105553 = (1.5 + ({ double t249669 = ({ double t249668 = (7.0 * f17846(seed2_105536)); (t249668 * f17846(seed2_105536)); }); (t249669 * f17846(seed2_105536)); })); double ca_105554 = std::cos(a2_105552); double sa_105555 = std::sin(a2_105552);
(void)({ const Value t249670 = q2_105534; ({ const Value t249671[] = {x_105550, y_105551}; invoke(t249670, NM(326), SITE(159560), t249671, uint32_t(2)); }); });
(void)({ const Value t249672 = q2_105534; ({ const Value t249673[] = {add(x_105550, Value((ca_105554 * l_105553))), add(y_105551, Value((sa_105555 * l_105553)))}; invoke(t249672, NM(276), SITE(159561), t249673, uint32_t(2)); }); });
{ double k_105556 = 1.0;
for (; (k_105556 < 5.0); (k_105556 = (k_105556 + 1.0))) {
{
double d_105557 = ((l_105553 * k_105556) / 5.0); double b_105558 = ((l_105553 - d_105557) * 0.42); double e_105559 = (truthy(Jmod(k_105556, 2.0)) ? 1.0 : (-1.0)); Value px3_105560 = add(x_105550, Value((ca_105554 * d_105557))); Value py2_105561 = add(y_105551, Value((sa_105555 * d_105557)));
(void)({ const Value t249675 = q2_105534; ({ const Value t249676[] = {px3_105560, py2_105561}; invoke(t249675, NM(326), SITE(159562), t249676, uint32_t(2)); }); });
(void)({ const Value t249677 = q2_105534; ({ const Value t249678[] = {add(px3_105560, Value((std::cos((a2_105552 + e_105559)) * b_105558))), add(py2_105561, Value((std::sin((a2_105552 + e_105559)) * b_105558)))}; invoke(t249677, NM(276), SITE(159563), t249678, uint32_t(2)); }); });
}
} }
}
} }
}
} }
return q2_105534;
}
// hand 151227
Value w17893(const Call& c) { Globals& G = *now_; (void)c;     Value o_105805 = c[0]; Value s2_105806 = c[1]; Value n3_105807 = c[2]; 
Value q2_105808 = element(G.SPOTS_5046, n3_105807);
(void)({ double t250108 = (9.0 + (num(s2_105806) * 2.0)); ({ const Value t250107 = element(q2_105808, 0.0); put(o_105805, Value(t250108), t250107); t250107; }); });
(void)({ double t250110 = (10.0 + (num(s2_105806) * 2.0)); ({ const Value t250109 = element(q2_105808, 1.0); put(o_105805, Value(t250110), t250109); t250109; }); });
return undefined;
}
// there 154540
Value w18118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1502), SITE(163730))) && less(get(self, NM(152), SITE(163731)), Value(1.0), 3)) && !!truthy(get(self, NM(2245), SITE(163732)))) && !!truthy(get(get(get(self, NM(1502), SITE(163733)), NM(1186), SITE(163734)), NM(1062), SITE(163735)))));
}
// broken 154849
Value w18161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107500 = c[0]; Value rival_107501 = c[1]; Value dt_107502 = c[2]; Value s2_107503 = c[3]; 
Value sc_107504 = get(self, NM(2201), SITE(164288)); Value a2_107505 = ({ Value t255159 = G.ART2_708; element(t255159, get(self, NM(83), SITE(164289))); }); Value g_107506 = get(sc_107504, NM(3447), SITE(164290)); Value W9_107507 = ({ const Value t255161 = self; Value t255160 = get(t255161, NM(1563), SITE(164291)); if (!truthy(t255160)) { t255160 = construct(get(self, NM(3845), SITE(164293)), nullptr, uint32_t(0)); set(t255161, NM(1563), t255160, SITE(164292)); } t255160; }); Value l_107508 = Value(array());
if (truthy(({ const Value t255162 = get(sc_107504, NM(702), SITE(164294)); !truthy(t255162) ? t255162 : g_107506; }))) {
{
Value coat3_107519 = get(({ const Value t255163[] = {get(self, NM(83), SITE(164295))}; call(G.worn_383, undefined, t255163, uint32_t(1)); }), NM(186), SITE(164296)); Value k_107520 = add(add(get(self, NM(83), SITE(164297)), TX(254)), coat3_107519);
if (!equal(({ Value t255165; t255165 = ({ const Value t255166 = get(W9_107507, NM(186), SITE(164298)); if (t255166.none()) goto L255164; get(t255166, NM(80), SITE(164299)); }); L255164: t255165; }), k_107520)) {
(void)({ const Value t255167 = W9_107507; ({ const Value t255168[] = {({ Obj* t255169 = object(2); copyInto(t255169, ({ Value t255170 = get(self, NM(83), SITE(164300)); Value t255171 = get(sc_107504, NM(83), SITE(164301)); f18162(t255170, t255171, get(sc_107504, NM(678), SITE(164302)), coat3_107519, k_107520); })); t255169->put(NM(2133), Value(({ Value t255173 = get(get(sc_107504, NM(186), SITE(164303)), NM(2133), SITE(164304)); (num(t255173) - (num(({ Value t255172 = get(g_107506, NM(166), SITE(164305)); add(t255172, get(g_107506, NM(394), SITE(164306))); })) / 2.0)); }))); Value{t255169}; })}; invoke(t255167, NM(1137), SITE(164307), t255168, uint32_t(1)); }); });
}
(void)({ const Value t255174 = W9_107507; ({ const Value t255175[] = {sc_107504, Value(({ Value t255180 = ({ Value t255177 = get(sc_107504, NM(321), SITE(164308)); add(t255177, Value((num(({ Value t255176 = get(g_107506, NM(166), SITE(164309)); add(t255176, get(g_107506, NM(394), SITE(164310))); })) / 2.0))); }); (num(t255180) - ({ Value t255179 = ({ const Value t255178 = get(t_107500, NM(1911), SITE(164311)); truthy(t255178) ? t255178 : Value(0.0); }); (num(t255179) - (num(lengthOf(a2_107505, SITE(164312))) / 2.0)); })); })), dt_107502}; invoke(t255174, NM(2690), SITE(164313), t255175, uint32_t(3)); }); });
(void)({ const Value t255181 = l_107508; ({ const Value t255182[] = {listed({W9_107507, made(SHAPE(2500), {s2_107503, Value(0.0)})})}; invoke(t255181, NM(2), SITE(164314), t255182, uint32_t(1)); }); });
}
}
Value V5_107510 = ({ const Value t255184 = self; Value t255183 = get(t255184, NM(3847), SITE(164315)); if (!truthy(t255183)) { t255183 = construct(get(self, NM(3845), SITE(164317)), nullptr, uint32_t(0)); set(t255184, NM(3847), t255183, SITE(164316)); } t255183; });
if (truthy(({ const Value t255188 = ({ const Value t255186 = rival_107501; !truthy(t255186) ? t255186 : Value(({ Value t255185 = get(rival_107501, NM(2146), SITE(164318)); !equal(t255185, ({ 0.0; undefined; })); })); }); !truthy(t255188) ? t255188 : Value(({ Value t255187 = get(rival_107501, NM(1911), SITE(164319)); less(t255187, get(rival_107501, NM(2146), SITE(164320)), 3); })); }))) {
{
Value i_107521 = get(rival_107501, NM(83), SITE(164321)); Value A3_107522 = element(G.ART2_708, i_107521); Value k_107523 = add(i_107521, get(rival_107501, NM(91), SITE(164322)));
if (!equal(({ Value t255190; t255190 = ({ const Value t255191 = get(V5_107510, NM(186), SITE(164323)); if (t255191.none()) goto L255189; get(t255191, NM(80), SITE(164324)); }); L255189: t255190; }), k_107523)) {
(void)({ const Value t255192 = V5_107510; ({ const Value t255193[] = {({ Obj* t255194 = object(2); copyInto(t255194, ({ Value t255198 = (equal(i_107521, Value(5.0)) ? TX(13904) : (less(lengthOf(A3_107522, SITE(164325)), Value(2.6), 0) ? TX(772) : TX(2743))); f18162(i_107521, t255198, Value(2000.0), ({ Value t255196; t255196 = ({ const Value t255197 = get(rival_107501, NM(1223), SITE(164326)); if (t255197.none()) goto L255195; get(t255197, NM(186), SITE(164327)); }); L255195: t255196; }), k_107523); })); t255194->put(NM(2133), Value((num(lengthOf(A3_107522, SITE(164328))) * 0.22))); Value{t255194}; })}; invoke(t255192, NM(1137), SITE(164329), t255193, uint32_t(1)); }); });
}
Value v_107524 = ({ const Value t255202 = ({ Value t255200; t255200 = ({ const Value t255201 = get(self, NM(3848), SITE(164330)); if (t255201.none()) goto L255199; get(t255201, NM(296), SITE(164331)); }); L255199: t255200; }); truthy(t255202) ? t255202 : Value(0.0); });
if (!truthy(get(V5_107510, NM(220), SITE(164332)))) {
{
(void)({ const Value t255203 = V5_107510; ({ const Value t255204[] = {made(SHAPE(2501), {TX(1563), Value(Jmax(20.0, (num(v_107524) * 3.6))), add(i_107521, Value(1.0))})}; invoke(t255203, NM(1139), SITE(164333), t255204, uint32_t(1)); }); });
(void)({ const double t255206 = ({ Value t255205 = get(rival_107501, NM(1911), SITE(164334)); (num(t255205) - (num(lengthOf(A3_107522, SITE(164335))) / 2.0)); }); set(V5_107510, NM(123), Value(t255206), SITE(164336)); t255206; });
}
}
(void)({ const Value t255207 = V5_107510; ({ const Value t255208[] = {Value(({ double t255210 = ({ Value t255209 = get(rival_107501, NM(1911), SITE(164337)); (num(t255209) - (num(lengthOf(A3_107522, SITE(164338))) / 2.0)); }); (t255210 - num(get(V5_107510, NM(123), SITE(164339)))); })), v_107524}; invoke(t255207, NM(746), SITE(164340), t255208, uint32_t(2)); }); });
(void)({ const Value t255211 = V5_107510; ({ const Value t255212[] = {dt_107502}; invoke(t255211, NM(681), SITE(164341), t255212, uint32_t(1)); }); });
(void)({ const Value t255213 = V5_107510; set(rival_107501, NM(1563), t255213, SITE(164342)); t255213; });
(void)({ const Value t255214 = l_107508; ({ const Value t255215[] = {listed({V5_107510, made(SHAPE(2500), {add(s2_107503, get(V5_107510, NM(123), SITE(164343))), Value((-3.7))})})}; invoke(t255214, NM(2), SITE(164344), t255215, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_107510, NM(220), SITE(164345)))) {
(void)({ const Value t255216 = V5_107510; invoke(t255216, NM(530), SITE(164346), nullptr, uint32_t(0)); });
}
}
return l_107508;
}
// function 155256
Value w18178(const Call& c) { (void)c;   const Value cab3_107696 = c.fn->held_()[0];  Value q3_107711 = c[0]; 
return ({ const Value t256078 = cab3_107696; truthy(t256078) ? t256078 : Value(equal(element(q3_107711, 0.0), TX(5196))); });
}
// function 156079
Value w18293(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108015 = c.fn->held_()[0]; const Value s2_108013 = c.fn->held_()[1];  Value r4_108026 = c[0]; Value g_108027 = c[1]; 
return ({ const Value t257062[] = {add(TX(199), g_108027), glue({({ const Value t257063 = G.U_21; ({ const Value t257064[] = {Value(((((num(get(s2_108013, NM(2005), SITE(166221))) * M_PI) / 30.0) / num(r4_108026)) * 3.6))}; invoke(t257063, NM(296), SITE(166222), t257064, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166223))})}; call(o_108015, undefined, t257062, uint32_t(2)); });
}
// paved2 156100
Value w18297(const Call& c) { (void)c;     Value t257079 = c[0]; if (t257079.undef()) t257079 = Value(object()); Value o_108031 = t257079; 
return ({ Obj* t257080 = object(9); t257080->put(NM(176), Value(0.0)); t257080->put(NM(590), Value(0.0)); t257080->put(NM(3893), Value((-1.0))); t257080->put(NM(2020), Value(1000000000.0)); t257080->put(NM(183), Value(1.0)); t257080->put(NM(2019), Value(0.0)); t257080->put(NM(673), Value(1.0)); t257080->put(NM(221), TX(2)); copyInto(t257080, o_108031); Value{t257080}; });
}
// hit 156831
Value w18348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108191 = c[0]; Value m3_108192 = c[1]; Value o_108193 = c[2]; Value u_108194 = c[3]; Value side8_108195 = c[4]; 
{ double i_108196 = (num(lengthOf(get(self, NM(2), SITE(166634)), SITE(166635))) - 1.0);
for (; (i_108196 >= 0.0); (i_108196 = (i_108196 - 1.0))) {
if (equal(get(({ Value t257512 = get(self, NM(2), SITE(166636)); element(t257512, i_108196); }), NM(1625), SITE(166637)), o_108193)) {
(void)({ const Value t257513 = get(self, NM(2), SITE(166638)); ({ const Value t257514[] = {Value(i_108196), Value(1.0)}; invoke(t257513, NM(526), SITE(166639), t257514, uint32_t(2)); }); });
}
} }
if (truthy(({ const bool t257518 = (less(u_108194, Value(0.2), 0) || !truthy(get(self, NM(450), SITE(166640)))); t257518 ? Value(t257518) : ({ const Value t257517 = ({ const Value t257515 = get(self, NM(2253), SITE(166641)); !truthy(t257515) ? t257515 : Value(equal(get(get(self, NM(2253), SITE(166642)), NM(1625), SITE(166643)), o_108193)); }); !truthy(t257517) ? t257517 : Value((({ Value t257516 = get(get(self, NM(153), SITE(166644)), NM(2211), SITE(166645)); (num(t257516) - num(get(get(self, NM(2253), SITE(166646)), NM(81), SITE(166647)))); }) < 700.0)); }); }))) {
return undefined;
}
(void)({ const Value t257519 = self; ({ const Value t257520[] = {get(G.SAY4_5201, NM(3906), SITE(166648)), listed({get(self, NM(1283), SITE(166649)), get(o_108193, NM(1283), SITE(166650)), Value((truthy(side8_108195) ? 1.0 : 0.0)), Value((truthy(side8_108195) ? (({ Value t257521 = get(o_108193, NM(8), SITE(166651)); less(t257521, get(m3_108192, NM(8), SITE(166652)), 3); }) ? 1.0 : (-1.0)) : (({ Value t257522 = get(o_108193, NM(103), SITE(166653)); less(t257522, get(m3_108192, NM(103), SITE(166654)), 3); }) ? 1.0 : (-1.0)))), ({ const Value t257523[] = {u_108194, Value(100.0)}; call(G.r_5218, undefined, t257523, uint32_t(2)); }), ({ const Value t257524[] = {get(get(self, NM(153), SITE(166655)), NM(2211), SITE(166656)), Value(10.0)}; call(G.r_5218, undefined, t257524, uint32_t(2)); })})}; invoke(t257519, NM(1173), SITE(166657), t257520, uint32_t(2)); }); });
return undefined;
}
// step 157013
Value w18364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108253 = c[0]; 
Value dt_108254 = ({ const Value t257739[] = {({ const Value t257740 = get(o_108253, NM(2636), SITE(166839)); truthy(t257740) ? t257740 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp24_5223, undefined, t257739, uint32_t(3)); });
(void)({ const Value t257741 = null; set(self, NM(1070), t257741, SITE(166840)); t257741; });
(void)({ const double t257742 = 0.0; set(self, NM(2340), Value(t257742), SITE(166841)); t257742; });
if (!less(dt_108254, Value(0.0), 1)) {
return self;
}
double n3_108255 = std::ceil((num(dt_108254) / G.STEP13_5232)); double h4_108256 = (num(dt_108254) / n3_108255);
Value scrub3_108257 = Value(0.0); double slip3_108258 = 0.0; double use_108259 = 0.0;
{ double i_108260 = 0.0;
for (; (i_108260 < n3_108255); (i_108260 = (i_108260 + 1.0))) {
{
(void)({ const Value t257744 = self; ({ const Value t257745[] = {Value(h4_108256), o_108253}; invoke(t257744, NM(1307), SITE(166842), t257745, uint32_t(2)); }); });
(void)(scrub3_108257 = ({ Value t257746 = scrub3_108257; add(t257746, get(self, NM(1538), SITE(166843))); }));
(void)(slip3_108258 = ({ double t257747 = slip3_108258; Jmax(t257747, num(get(self, NM(219), SITE(166844)))); }));
(void)(use_108259 = ({ double t257748 = use_108259; Jmax(t257748, num(get(self, NM(839), SITE(166845)))); }));
}
} }
(void)({ const double t257749 = (num(scrub3_108257) / n3_108255); set(self, NM(1538), Value(t257749), SITE(166846)); t257749; });
(void)({ const double t257750 = use_108259; set(self, NM(839), Value(t257750), SITE(166847)); t257750; });
(void)({ const Value t257751 = self; const Value t257753 = get(t257751, NM(2206), SITE(166848)); const Value t257754 = add(t257753, Value(({ double t257758 = ({ double t257755 = slip3_108258; (t257755 - num(get(self, NM(2206), SITE(166849)))); }); (t257758 * (1.0 - std::exp(({ double t257757 = (-num(dt_108254)); (t257757 / (({ double t257756 = slip3_108258; less(Value(t257756), get(self, NM(2206), SITE(166850)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t257751, NM(2206), t257754, SITE(166851)); t257754; });
if ((less(get(self, NM(2206), SITE(166852)), Value(0.004), 0) && !truthy(slip3_108258))) {
(void)({ const double t257759 = 0.0; set(self, NM(2206), Value(t257759), SITE(166853)); t257759; });
}
return self;
}
// slotted 157419
Value w18395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((num(({ const Value t258168 = get(self, NM(1747), SITE(167214)); truthy(t258168) ? t258168 : Value(0.0); })) * 2.1));
}
// gear 157425
Value w18397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(167218)), NM(38), SITE(167219));
}
// function 158536
Value w18502(const Call& c) { (void)c;     Value v_108892 = c[0]; 
return ({ Value t259661; t259661 = get(({ const Value t259662 = get(v_108892, NM(124), SITE(168868)); if (t259662.none()) goto L259660; get(t259662, NM(186), SITE(168869)); }), NM(425), SITE(168870)); L259660: t259661; });
}
// cue 159107
Value w18549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109039 = c[0]; Value pri_109040 = c[1]; Value late3_109041 = c[2]; Value q2_109042 = c[3]; Value t260348 = c[4]; if (t260348.undef()) t260348 = Value(object()); const Value t260349 = t260348; needObject(t260349); Value t260350 = get(t260349, NM(57), SITE(169491)); if (t260350.undef()) t260350 = Value(0.3); Value far8_109043 = t260350; Value t260351 = get(t260349, NM(971), SITE(169492)); if (t260351.undef()) t260351 = null; Value pan3_109044 = t260351; Value t260352 = get(t260349, NM(215), SITE(169493)); if (t260352.undef()) t260352 = Value(0.0); Value dim15_109045 = t260352; Value t260353 = get(t260349, NM(3996), SITE(169494)); if (t260353.undef()) t260353 = Value(false); Value inHush_109046 = t260353; Value t260354 = get(t260349, NM(1963), SITE(169495)); if (t260354.undef()) t260354 = Value(false); Value layer_109047 = t260354; 
Value many4_109048 = element(({ Value t260355 = G.KIND14_5306; element(t260355, get(c2_109039, NM(2327), SITE(169496))); }), 3.0); Value p_109049 = made(SHAPE(2575), {c2_109039, pri_109040, add(get(self, NM(174), SITE(169497)), late3_109041), q2_109042, far8_109043, ({ const Value t260358 = pan3_109044; !t260358.none() ? t260358 : Value(({ double t260357 = ((num(({ const Value t260356 = self; invoke(t260356, NM(1383), SITE(169498), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t260357 * (truthy(many4_109048) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t260360 = ((num(({ const Value t260359 = self; invoke(t260359, NM(1383), SITE(169499), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t260360 * (truthy(many4_109048) ? 0.03 : 0.05)); }))), Value(({ Value t260365 = ({ Value t260364 = add(element(({ Value t260361 = G.KIND14_5306; element(t260361, get(c2_109039, NM(2327), SITE(169500))); }), 0.0), dim15_109045); add(t260364, Value((truthy(many4_109048) ? ({ double t260362 = ((-7.0) + (7.0 * num(q2_109042))); (t260362 + ((num(get(self, NM(3978), SITE(169501))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t260363 = self; invoke(t260363, NM(1383), SITE(169502), nullptr, uint32_t(0)); })))))); }); (num(t260365) - (num(far8_109043) * 5.0)); })), inHush_109046, layer_109047, Value((truthy(many4_109048) ? ({ double t260367 = (3.5 + (10.0 * num(q2_109042))); (t260367 + (2.0 * num(({ const Value t260366 = self; invoke(t260366, NM(1383), SITE(169503), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t260374 = get(self, NM(723), SITE(169508)); Value t260375 = get(c2_109039, NM(2327), SITE(169509)); ({ const Value t260373 = ({ Value t260372 = ({ Value t260369 = get(p_109049, NM(81), SITE(169504)); add(t260369, element(({ Value t260368 = G.KIND14_5306; element(t260368, get(c2_109039, NM(2327), SITE(169505))); }), 1.0)); }); add(t260372, Value((truthy(many4_109048) ? 0.0 : ({ double t260371 = (6.0 * num(({ const Value t260370 = self; invoke(t260370, NM(1383), SITE(169506), nullptr, uint32_t(0)); }))); (t260371 / num(add(Value(0.3), get(self, NM(3977), SITE(169507))))); })))); }); put(t260374, t260375, t260373); t260373; }); });
(void)({ const Value t260376 = get(self, NM(142), SITE(169510)); ({ const Value t260377[] = {p_109049}; invoke(t260376, NM(2), SITE(169511), t260377, uint32_t(1)); }); });
(void)({ const Value t260378 = self; ({ const Value t260379[] = {get(c2_109039, NM(80), SITE(169512))}; invoke(t260378, NM(1321), SITE(169513), t260379, uint32_t(1)); }); });
return undefined;
}
// function 159131
Value w18557(const Call& c) { (void)c;   const Value young2_109054 = c.fn->held_()[0];  Value o_109066 = c[0]; 
return ({ const Value t260463[] = {element(o_109066, 0.0)}; call(young2_109054, undefined, t260463, uint32_t(1)); });
}
// function 159583
Value w18702(const Call& c) { (void)c;     Value e_109305 = c[0]; 
return Value((({ Value t261685 = ({ const Value t261680 = e_109305; ({ const Value t261681[] = {TX(3652), TX(628), TX(492)}; invoke(t261680, NM(81), SITE(170482), t261681, uint32_t(3)); }); }); (num(t261685) * num(({ Value t261684 = ({ const Value t261682 = e_109305; ({ const Value t261683[] = {Value((-3.0)), Value(2.0)}; invoke(t261682, NM(651), SITE(170483), t261683, uint32_t(2)); }); }); add(t261684, Value((0.08 * num(get(e_109305, NM(607), SITE(170484)))))); }))); }) * 0.8));
}
// function 159870
Value w18919(const Call& c) { (void)c;     Value e_109530 = c[0]; 
return Value((({ double t263078 = ({ Value t263075 = ({ const Value t263072 = e_109530; ({ const Value t263073[] = {TX(2054), TX(496)}; invoke(t263072, NM(81), SITE(171171), t263073, uint32_t(2)); }); }); (num(t263075) * num(({ Value t263074 = get(e_109530, NM(607), SITE(171172)); add(t263074, Value((0.4 * num(get(e_109530, NM(426), SITE(171173)))))); }))); }); (t263078 * num(add(Value(0.6), ({ const Value t263076 = e_109530; ({ const Value t263077[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t263076, NM(678), SITE(171174), t263077, uint32_t(3)); }); })))); }) * 1.2));
}
// lim5 160540
Value w19046(const Call& c) { (void)c;     Value x_109901 = c[0]; Value t264638 = c[1]; if (t264638.undef()) t264638 = Value(0.0); Value a2_109902 = t264638; Value t264639 = c[2]; if (t264639.undef()) t264639 = Value(1.0); Value b_109903 = t264639; 
return (less(x_109901, a2_109902, 0) ? a2_109902 : (less(x_109901, b_109903, 1) ? b_109903 : x_109901));
}
// bedOn 161445
static Sleeper g19139(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_110255 = c[0]; 
Value id_110256 = k_110255; Value c2_110257 = get(self, NM(2204), SITE(173822)); Value b_110258 = ({ Value t265979 = get(self, NM(588), SITE(173824)); Value t265980 = k_110255; ({ const Value t265978 = made(SHAPE(2639), {k_110255, get(self, NM(174), SITE(173823))}); put(t265979, t265980, t265978); t265978; }); }); Value dr_110259 = ({ Value t265982; t265982 = ({ const Value t265984 = ({ Value t265983 = get(self, NM(1522), SITE(173825)); element(t265983, k_110255); }); if (t265984.none()) goto L265981; get(t265984, NM(550), SITE(173826)); }); L265981: t265982; });
if (truthy(dr_110259)) {
(void)(k_110255 = (equal(get(dr_110259, NM(152), SITE(173828)), TX(4090)) ? null : get(dr_110259, NM(152), SITE(173827))));
} else {
if (!truthy(({ Value t265985 = get(self, NM(3976), SITE(173829)); element(t265985, k_110255); }))) {
(void)(k_110255 = element(({ const Value t265986 = self; ({ const Value t265987[] = {k_110255}; invoke(t265986, NM(3101), SITE(173830), t265987, uint32_t(1)); }); }), 0.0));
}
}
Value tune_110260 = (equal(({ Value t265993; t265993 = ({ const Value t265994 = dr_110259; if (t265994.none()) goto L265992; get(t265994, NM(152), SITE(173835)); }); L265992: t265993; }), TX(4090)) ? ({ const Value t265990 = ({ const Value t265988 = global(NM(50), SITE(173831)); ({ const Value t265989[] = {get(self, NM(4100), SITE(173832))}; invoke(t265988, NM(112), SITE(173833), t265989, uint32_t(1)); }); }); ({ const Value t265991[] = {Value(function(w19140, "", 1, {self}, 2))}; invoke(t265990, NM(70), SITE(173834), t265991, uint32_t(1)); }); }) : null); Value m3_110261 = (truthy(tune_110260) ? made(SHAPE(2640), {listed({Value(1.0), Value(80.0)})}) : ({ Value t265995 = get(self, NM(3976), SITE(173836)); element(t265995, k_110255); }));
if (truthy(({ const bool t265997 = !truthy(m3_110261); t265997 ? Value(t265997) : ({ const Value t265996 = tune_110260; !truthy(t265996) ? t265996 : Value(!truthy(lengthOf(tune_110260, SITE(173837)))); }); }))) {
{
(void)({ const Value t265998 = add(get(self, NM(174), SITE(173838)), Value(60.0)); set(b_110258, NM(1683), t265998, SITE(173839)); t265998; });
co_return undefined;
}
}
Value buf2_110262 = (co_await Wait{({ const Value t265999 = self; ({ const Value t266000[] = {(truthy(tune_110260) ? add(TX(14532), element(tune_110260, ({ double t266001 = std::fabs(Jround(num(get(dr_110259, NM(7), SITE(173840))))); Jmod(t266001, num(lengthOf(tune_110260, SITE(173841)))); }))) : k_110255)}; invoke(t265999, NM(4045), SITE(173842), t266000, uint32_t(1)); }); })});
(void)({ id_110256; undefined; });
if (truthy(({ const Value t266002 = get(b_110258, NM(2359), SITE(173843)); truthy(t266002) ? t266002 : Value(!equal(c2_110257, get(self, NM(2204), SITE(173844)))); }))) {
co_return undefined;
}
if (!truthy(buf2_110262)) {
{
(void)({ const Value t266003 = add(get(self, NM(174), SITE(173845)), Value(20.0)); set(b_110258, NM(1683), t266003, SITE(173846)); t266003; });
co_return undefined;
}
}
if (truthy(({ const Value t266006 = dr_110259; truthy(t266006) ? t266006 : ({ const Value t266004 = get(get(self, NM(4103), SITE(173847)), NM(4065), SITE(173848)); ({ const Value t266005[] = {Value(function(w19141, "", 1, {b_110258}, 2))}; invoke(t266004, NM(73), SITE(173849), t266005, uint32_t(1)); }); }); }))) {
co_return ({ const Value t266007 = self; ({ const Value t266008[] = {b_110258, buf2_110262, ({ const Value t266009 = get(m3_110261, NM(1144), SITE(173850)); truthy(t266009) ? t266009 : listed({Value(0.02), Value((num(get(buf2_110262, NM(4050), SITE(173851))) - 0.02))}); }), dr_110259}; invoke(t266007, NM(62), SITE(173852), t266008, uint32_t(4)); }); });
}
Value s2_110263 = ({ const Value t266010 = c2_110257; invoke(t266010, NM(4046), SITE(173853), nullptr, uint32_t(0)); }); Value g_110264 = ({ const Value t266011 = c2_110257; invoke(t266011, NM(4041), SITE(173854), nullptr, uint32_t(0)); }); const Value t266012 = listOf(get(m3_110261, NM(1144), SITE(173855))); Value i_110265 = element(t266012, 0.0); Value o_110266 = element(t266012, 1.0);
(void)({ const Value t266013 = buf2_110262; set(s2_110263, NM(1781), t266013, SITE(173856)); t266013; });
(void)({ const bool t266014 = true; set(s2_110263, NM(1144), Value(t266014), SITE(173857)); t266014; });
(void)({ const Value t266015 = i_110265; set(s2_110263, NM(4055), t266015, SITE(173858)); t266015; });
(void)({ const Value t266016 = o_110266; set(s2_110263, NM(4056), t266016, SITE(173859)); t266016; });
(void)({ const double t266017 = 0.0; set(get(g_110264, NM(870), SITE(173860)), NM(114), Value(t266017), SITE(173861)); t266017; });
Value end2_110267 = s2_110263;
if (truthy(get(self, NM(1126), SITE(173862)))) {
{
(void)(end2_110267 = ({ const Value t266018 = c2_110257; invoke(t266018, NM(4042), SITE(173863), nullptr, uint32_t(0)); }));
(void)({ const Value t266019 = TX(14426); set(end2_110267, NM(199), t266019, SITE(173864)); t266019; });
(void)({ const double t266020 = 420.0; set(get(end2_110267, NM(4043), SITE(173865)), NM(114), Value(t266020), SITE(173866)); t266020; });
(void)({ const Value t266021 = s2_110263; ({ const Value t266022[] = {end2_110267}; invoke(t266021, NM(4033), SITE(173867), t266022, uint32_t(1)); }); });
}
}
(void)({ const Value t266023 = end2_110267; ({ const Value t266024[] = {g_110264}; invoke(t266023, NM(4033), SITE(173868), t266024, uint32_t(1)); }); });
(void)({ const Value t266025 = g_110264; ({ const Value t266026[] = {get(self, NM(2379), SITE(173869))}; invoke(t266025, NM(4033), SITE(173870), t266026, uint32_t(1)); }); });
(void)({ const Value t266027 = Value(function(w19142, "", 0, {g_110264, s2_110263}, 2)); set(s2_110263, NM(4053), t266027, SITE(173871)); t266027; });
(void)({ const Value t266028 = s2_110263; ({ const Value t266029[] = {Value(0.0), add(i_110265, Value(({ Value t266031 = ({ const Value t266030 = self; invoke(t266030, NM(1383), SITE(173872), nullptr, uint32_t(0)); }); (num(t266031) * (num(o_110266) - num(i_110265))); })))}; invoke(t266028, NM(1139), SITE(173873), t266029, uint32_t(2)); }); });
(void)({ const Value t266032 = s2_110263; set(b_110258, NM(1061), t266032, SITE(173874)); t266032; });
(void)({ const Value t266033 = g_110264; set(b_110258, NM(870), t266033, SITE(173875)); t266033; });
co_return undefined;
}
Value w19139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// any 162326
Value w19301(const Call& c) { (void)c;     Value l_110769 = c[0]; 
return element(l_110769, double(i32(({ double t267465 = chance(); (t267465 * num(lengthOf(l_110769, SITE(175045)))); })) | i32(0.0)));
}
// rings 163635
Value w19380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t269182 = !equal(get(self, NM(1266), SITE(176515)), Value(false)); !t269182 ? Value(t269182) : get(self, NM(4165), SITE(176516)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// function 163937
Value w19432(const Call& c) { (void)c;   const Value c2_111447 = c.fn->held_()[0]; const Value X_111456 = c.fn->held_()[1]; const Value y_111444 = c.fn->held_()[2]; const double m3_111455 = num(c.fn->held_()[3]); const Value box11_111448 = c.fn->held_()[4]; const Value s2_111452 = c.fn->held_()[5];  const Value t269811 = listOf(c[0]); Value a2_111533 = element(t269811, 0.0); Value h4_111534 = element(t269811, 1.0); Value i_111535 = c[1]; 
return (truthy(i_111535) ? ({ const Value t269812 = c2_111447; ({ const Value t269813[] = {f19422(a2_111533, box11_111448, s2_111452, m3_111455), Value((num(y_111444) - (num(h4_111534) * m3_111455)))}; invoke(t269812, NM(276), SITE(177062), t269813, uint32_t(2)); }); }) : ({ const Value t269814 = c2_111447; ({ const Value t269815[] = {f19422(a2_111533, box11_111448, s2_111452, m3_111455), Value((num(y_111444) - (num(h4_111534) * m3_111455)))}; invoke(t269814, NM(326), SITE(177063), t269815, uint32_t(2)); }); }));
}
// function 164049
Value w19450(const Call& c) { (void)c;   const Value I2_111590 = c.fn->held_()[0]; const Value hz_111584 = c.fn->held_()[1]; const Value L5_111572 = c.fn->held_()[2]; const Value lit8_111575 = c.fn->held_()[3]; const double warm16_111587 = num(c.fn->held_()[4]); const Value cover3_111585 = c.fn->held_()[5]; const Value snow2_111578 = c.fn->held_()[6]; const Value here3_111573 = c.fn->held_()[7];  Value q2_111630 = c[0]; Value k_111631 = c[1]; Value t_111632 = c[2]; 
return f19446(q2_111630, 0.0, k_111631, t_111632, I2_111590, hz_111584, L5_111572, lit8_111575, warm16_111587, cover3_111585, snow2_111578, here3_111573);
}
// r4 164339
Value f19488(Value a2_111880, Value b_111881, double y02_111882, double y12_111883, Value q2_111884, Value ink2_111876, Value c2_111878, Value x_111873, Value m3_111875, Value y_111874) { 
(void)({ const Value t270475 = ({ const Value t270474[] = {q2_111884}; call(ink2_111876, undefined, t270474, uint32_t(1)); }); set(c2_111878, NM(27), t270475, SITE(177607)); t270475; });
(void)({ const Value t270476 = c2_111878; ({ const Value t270477[] = {add(x_111873, Value((num(a2_111880) * num(m3_111875)))), Value((num(y_111874) - (y12_111883 * num(m3_111875)))), Value(((num(b_111881) - num(a2_111880)) * num(m3_111875))), Value(((y12_111883 - y02_111882) * num(m3_111875)))}; invoke(t270476, NM(46), SITE(177608), t270477, uint32_t(4)); }); });
return undefined;
}
// function 164918
Value w19534(const Call& c) { (void)c;   const Value q2_112059 = c.fn->held_()[0];  Value x_112061 = c[0]; Value v_112062 = c[1]; 
Value b_112063 = ({ const Value t270788 = get(q2_112059, NM(100), SITE(177905)); ({ const Value t270789[] = {Value(function(w19535, "", 1, {q2_112059, x_112061}, 2))}; invoke(t270788, NM(208), SITE(177906), t270789, uint32_t(1)); }); });
if (truthy(b_112063)) {
{
if ((less(get(b_112063, NM(296), SITE(177907)), Value(3.0), 0) && less(add(get(b_112063, NM(296), SITE(177908)), v_112062), Value(3.0), 3))) {
({ const Value t270790 = q2_112059; const Value t270792 = get(t270790, NM(203), SITE(177909)); const double t270793 = (num(t270792) + 1.0); set(t270790, NM(203), Value(t270793), SITE(177910)); t270793; });
}
(void)({ const Value t270794 = b_112063; const Value t270796 = get(t270794, NM(296), SITE(177911)); const Value t270797 = add(t270796, v_112062); set(t270794, NM(296), t270797, SITE(177912)); t270797; });
}
}
return undefined;
}
// function 166556
Value w19661(const Call& c) { (void)c;     Value n3_112699 = c[0]; 
return (equal(n3_112699, TX(12031)) ? TX(14666) : n3_112699);
}
// put 166652
Value w19674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112731 = c[0]; Value v_112732 = c[1]; 
if (truthy(({ const bool t273140 = equal(k_112731, TX(14675)); !t273140 ? Value(t273140) : get(self, NM(500), SITE(180205)); }))) {
{
Value a2_112733 = ({ const Value t273142 = ({ Value t273141 = G.SHARE3_5540; element(t273141, get(get(self, NM(76), SITE(180206)), NM(827), SITE(180207))); }); !t273142.none() ? t273142 : Value(0.85); }); Value b_112734 = ({ const Value t273143 = element(G.SHARE3_5540, v_112732); !t273143.none() ? t273143 : Value(0.85); });
if (less(b_112734, a2_112733, 0)) {
(void)({ const Value t273145 = get(({ const Value t273144[] = {get(self, NM(500), SITE(180208))}; call(G.liveOf_2669, undefined, t273144, uint32_t(1)); }), NM(827), SITE(180209)); ({ const Value t273146[] = {Value((num(b_112734) / num(a2_112733)))}; invoke(t273145, NM(162), SITE(180210), t273146, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t273147 = (equal(k_112731, TX(1968)) && !equal(v_112732, get(get(self, NM(76), SITE(180211)), NM(104), SITE(180212)))); !t273147 ? Value(t273147) : get(self, NM(500), SITE(180213)); }))) {
(void)({ const Value t273148 = self; ({ const Value t273149[] = {Value(true)}; invoke(t273148, NM(35), SITE(180214), t273149, uint32_t(1)); }); });
}
(void)({ const Value t273150 = v_112732; put(get(self, NM(76), SITE(180215)), k_112731, t273150); t273150; });
if (truthy(({ const Value t273153 = get(self, NM(715), SITE(180216)); !truthy(t273153) ? t273153 : Value(!truthy(({ const Value t273151 = listed({TX(1968), TX(14305), TX(14670), TX(14671)}); ({ const Value t273152[] = {k_112731}; invoke(t273151, NM(443), SITE(180217), t273152, uint32_t(1)); }); }))); }))) {
(void)({ const Value t273154 = v_112732; put(get(get(self, NM(715), SITE(180218)), NM(76), SITE(180219)), k_112731, t273154); t273154; });
}
(void)({ const Value t273155 = get(get(self, NM(3849), SITE(180220)), NM(1637), SITE(180221)); ({ const Value t273156[] = {TX(14668), get(self, NM(76), SITE(180222))}; invoke(t273155, NM(76), SITE(180223), t273156, uint32_t(2)); }); });
if (isIn(k_112731, G.TOUR_5539)) {
(void)({ const Value t273157 = null; set(self, NM(158), t273157, SITE(180224)); t273157; });
}
if (equal(k_112731, TX(14305))) {
{
Value go4_112735 = ({ const Value t273163 = ({ const Value t273162 = ({ const Value t273161 = get(self, NM(1849), SITE(180225)); !truthy(t273161) ? t273161 : ({ Value t273159; t273159 = ({ const Value t273160 = get(self, NM(1595), SITE(180226)); if (t273160.none()) goto L273158; get(t273160, NM(1502), SITE(180227)); }); L273158: t273159; }); }); !truthy(t273162) ? t273162 : get(self, NM(500), SITE(180228)); }); !truthy(t273163) ? t273163 : Value(!looseEqual(get(self, NM(488), SITE(180229)), null)); });
(void)({ const Value t273164 = null; set(self, NM(1222), t273164, SITE(180230)); t273164; });
if (truthy(go4_112735)) {
{
Value h4_112736 = get(self, NM(488), SITE(180231));
(void)({ const Value t273169 = made(SHAPE(2726), {Value(Jmod((Jmod(num(h4_112736), 24.0) + 24.0), 24.0)), ({ Value t273168 = ({ const Value t273165 = self; invoke(t273165, NM(1139), SITE(180232), nullptr, uint32_t(0)); }); add(t273168, Value((num(({ const Value t273167 = add(({ const Value t273166 = get(self, NM(4195), SITE(180233)); truthy(t273166) ? t273166 : Value(0.0); }), Value(1.0)); set(self, NM(4195), t273167, SITE(180234)); t273167; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1222), t273169, SITE(180235)); t273169; });
}
} else {
(void)({ const Value t273170 = null; set(self, NM(488), t273170, SITE(180236)); t273170; });
}
}
}
if (equal(k_112731, TX(14670))) {
{
(void)({ Value t273172; t273172 = ({ const Value t273173 = get(self, NM(2461), SITE(180237)); if (t273173.none()) goto L273171; ({ const Value t273174[] = {v_112732}; invoke(t273173, NM(716), SITE(180238), t273174, uint32_t(1)); }); }); L273171: t273172; });
(void)({ const Value t273175 = self; invoke(t273175, NM(1331), SITE(180239), nullptr, uint32_t(0)); });
if ((equal(v_112732, Value(G.LIVE2_2338)) && !truthy(get(get(self, NM(76), SITE(180240)), NM(488), SITE(180241))))) {
(void)({ const Value t273176 = null; set(self, NM(488), t273176, SITE(180242)); t273176; });
}
}
}
if (isIn(k_112731, G.OWN4_2341)) {
(void)({ Value t273178; t273178 = ({ const Value t273179 = get(self, NM(2461), SITE(180243)); if (t273179.none()) goto L273177; ({ const Value t273180[] = {get(self, NM(76), SITE(180244))}; invoke(t273179, NM(1891), SITE(180245), t273180, uint32_t(1)); }); }); L273177: t273178; });
}
if (equal(k_112731, TX(14671))) {
{
(void)({ const Value t273181 = ({ 0.0; undefined; }); set(self, NM(1115), t273181, SITE(180246)); t273181; });
(void)({ const Value t273182 = null; set(self, NM(500), t273182, SITE(180247)); t273182; });
}
}
if (equal(k_112731, TX(1968))) {
{
if (!truthy(element(G.LANDS2_4129, v_112732))) {
(void)({ const double t273183 = 0.0; set(get(self, NM(76), SITE(180248)), NM(104), Value(t273183), SITE(180249)); t273183; });
}
(void)({ const Value t273186 = ({ const Value t273185 = ({ Value t273184 = get(self, NM(1308), SITE(180250)); element(t273184, get(self, NM(80), SITE(180251))); }); truthy(t273185) ? t273185 : Value(object()); }); set(self, NM(400), t273186, SITE(180252)); t273186; });
(void)({ const Value t273188 = ({ const Value t273187 = get(get(self, NM(400), SITE(180253)), NM(103), SITE(180254)); !t273187.none() ? t273187 : Value(1200.0); }); set(self, NM(1911), t273188, SITE(180255)); t273188; });
(void)({ const Value t273190 = ({ const Value t273189 = get(get(self, NM(400), SITE(180256)), NM(2590), SITE(180257)); !t273189.none() ? t273189 : Value(0.0); }); set(self, NM(2590), t273190, SITE(180258)); t273190; });
(void)({ const Value t273191 = null; set(self, NM(500), t273191, SITE(180259)); t273191; });
(void)({ const Value t273192 = null; set(self, NM(488), t273192, SITE(180260)); t273192; });
(void)({ const Value t273193 = null; set(self, NM(1222), t273193, SITE(180261)); t273193; });
(void)({ const Value t273194 = self; ({ const Value t273195[] = {Value(true)}; invoke(t273194, NM(35), SITE(180262), t273195, uint32_t(1)); }); });
}
}
return undefined;
}
// rnd 166720
Value w19678(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112740 = c.fn->held_()[0]; Box* n3_112743 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t273240[] = {get(o_112740, NM(1125), SITE(180371)), Value(77.0), (n3_112743->v = Value((num(n3_112743->v) + 1.0)))}; call(G.hash_268, undefined, t273240, uint32_t(3)); });
}
// at19 168754
double f19884(double a3_113693) { 
return (((a3_113693 - 90.0) * M_PI) / 180.0);
}
// function 169006
Value w19918(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_113777 = c.fn->held_()[0]; const Value p_113775 = c.fn->held_()[1];  Value q2_113784 = c[0]; 
return (truthy(({ const Value t276654 = get(get(self, NM(3574), SITE(184053)), NM(220), SITE(184054)); ({ const Value t276655[] = {q2_113784}; invoke(t276654, NM(84), SITE(184055), t276655, uint32_t(1)); }); })) ? ({ Value t276650 = get(self, NM(4262), SITE(184050)); element(t276650, ({ const Value t276648 = q2_113784; ({ const Value t276649[] = {Value(1.0)}; invoke(t276648, NM(74), SITE(184051), t276649, uint32_t(1)); }); })); }) : Value((f19916(q2_113784, p_113775) && ({ Value t276653 = ({ const Value t276651 = self; ({ const Value t276652[] = {p_113775, q2_113784}; invoke(t276651, NM(1750), SITE(184052), t276652, uint32_t(2)); }); }); less(t276653, Value(G.ON2_5593), 1); }))));
}
// constructor 169423
Value w19947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_113882 = c[0]; Value world_113883 = c[1]; Value t276935 = c[2]; if (t276935.undef()) t276935 = Value(object()); Value o_113884 = t276935; 
(void)({ const Value t276936 = course2_113882; set(self, NM(1830), t276936, SITE(184305)); t276936; });
(void)({ const Value t276937 = world_113883; set(self, NM(500), t276937, SITE(184306)); t276937; });
(void)({ const Value t276938 = get(course2_113882, NM(103), SITE(184307)); set(self, NM(486), t276938, SITE(184308)); t276938; });
(void)({ const Value t276939 = get(course2_113882, NM(85), SITE(184309)); set(self, NM(85), t276939, SITE(184310)); t276939; });
(void)({ const double t276940 = G.STEP16_5601; set(self, NM(681), Value(t276940), SITE(184311)); t276940; });
(void)({ const Value t276942 = ({ const Value t276941 = get(o_113884, NM(2019), SITE(184312)); !t276941.none() ? t276941 : Value(1.0); }); set(self, NM(2019), t276942, SITE(184313)); t276942; });
double n3_113885 = ({ const double t276945 = std::ceil(({ Value t276944 = ({ Value t276943 = get(course2_113882, NM(85), SITE(184314)); add(t276943, Value(G.TAIL2_5602)); }); (num(t276944) / G.STEP16_5601); })); set(self, NM(126), Value(t276945), SITE(184315)); t276945; });
for (Walk t276946(listed({TX(14418), TX(14898), TX(1001), TX(2680), TX(14899), TX(9), TX(13), TX(14900), TX(14901)})); t276946.next();) { Value k_113886 = t276946.now();
(void)({ const Value t276948 = ({ const Value t276947[] = {Value((n3_113885 + 1.0))}; construct(global(NM(205), SITE(184316)), t276947, uint32_t(1)); }); put(self, k_113886, t276948); t276948; });
}
(void)({ const Value t276950 = ({ const Value t276949[] = {Value((n3_113885 + 1.0))}; construct(global(NM(77), SITE(184317)), t276949, uint32_t(1)); }); set(self, NM(685), t276950, SITE(184318)); t276950; });
(void)({ const Value t276952 = ({ const Value t276951[] = {Value((n3_113885 + 1.0))}; construct(global(NM(77), SITE(184319)), t276951, uint32_t(1)); }); set(self, NM(484), t276952, SITE(184320)); t276952; });
{ double k_113887 = 0.0;
for (; (k_113887 <= n3_113885); (k_113887 = (k_113887 + 1.0))) {
{
Value s2_113888 = ({ Value t276955 = get(self, NM(486), SITE(184321)); add(t276955, Value(({ double t276954 = k_113887; (t276954 * G.STEP16_5601); }))); }); Value p_113889 = ({ const Value t276956 = world_113883; ({ const Value t276957[] = {s2_113888, Value(12.0)}; invoke(t276956, NM(81), SITE(184322), t276957, uint32_t(2)); }); }); Value q2_113890 = ({ const Value t276958 = world_113883; ({ const Value t276959[] = {s2_113888}; invoke(t276958, NM(497), SITE(184323), t276959, uint32_t(1)); }); }); Value c2_113891 = (truthy(get(course2_113882, NM(81), SITE(184325))) ? ({ const Value t276960 = course2_113882; ({ const Value t276961[] = {s2_113888}; invoke(t276960, NM(81), SITE(184324), t276961, uint32_t(1)); }); }) : null); double K2_113892 = std::fabs(num(get(p_113889, NM(747), SITE(184326))));
(void)({ Value t276967 = get(self, NM(747), SITE(184329)); double t276968 = k_113887; ({ const Value t276966 = ({ const Value t276965 = ({ Value t276963; t276963 = ({ const Value t276964 = c2_113891; if (t276964.none()) goto L276962; get(t276964, NM(747), SITE(184327)); }); L276962: t276963; }); !t276965.none() ? t276965 : get(p_113889, NM(747), SITE(184328)); }); put(t276967, Value(t276968), t276966); t276966; }); });
(void)({ Value t276970 = get(self, NM(674), SITE(184331)); double t276971 = k_113887; ({ const Value t276969 = get(p_113889, NM(674), SITE(184330)); put(t276970, Value(t276971), t276969); t276969; }); });
(void)({ Value t276977 = get(self, NM(2059), SITE(184333)); double t276978 = k_113887; ({ const double t276976 = Jmin(999.0, num(({ const Value t276975 = ({ Value t276973; t276973 = ({ const Value t276974 = c2_113891; if (t276974.none()) goto L276972; get(t276974, NM(2059), SITE(184332)); }); L276972: t276973; }); truthy(t276975) ? t276975 : Value(((K2_113892 > 0.000001) ? std::sqrt((9.81 / K2_113892)) : 999.0)); }))); put(t276977, Value(t276978), Value(t276976)); t276976; }); });
(void)({ Value t276984 = get(self, NM(756), SITE(184337)); double t276985 = k_113887; ({ const Value t276983 = (truthy(({ Value t276981; t276981 = ({ const Value t276982 = get(world_113883, NM(104), SITE(184335)); if (t276982.none()) goto L276980; get(t276982, NM(1064), SITE(184336)); }); L276980: t276981; })) ? Value(1.0) : ({ const Value t276979[] = {Value((num(get(p_113889, NM(753), SITE(184334))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t276979, uint32_t(3)); })); put(t276984, Value(t276985), t276983); t276983; }); });
double own9_113893 = Jmax(1.0, num(({ const Value t276986[] = {q2_113890, Value(1.0)}; call(G.lanesOf_300, undefined, t276986, uint32_t(2)); }))); double other2_113894 = Jmax(0.0, num(({ const Value t276987[] = {q2_113890, Value((-1.0))}; call(G.lanesOf_300, undefined, t276987, uint32_t(2)); }))); bool fenced_113895 = less(get(q2_113890, NM(763), SITE(184338)), Value(0.02), 1); double all6_113896 = (truthy(({ const Value t276988 = get(course2_113882, NM(656), SITE(184339)); !truthy(t276988) ? t276988 : Value(!fenced_113895); })) ? (own9_113893 + other2_113894) : own9_113893);
(void)({ Value t276990 = get(self, NM(484), SITE(184340)); ({ const double t276989 = own9_113893; put(t276990, Value(k_113887), Value(t276989)); t276989; }); });
(void)({ Value t276992 = get(self, NM(1422), SITE(184342)); double t276993 = k_113887; ({ const Value t276991 = get(q2_113890, NM(1422), SITE(184341)); put(t276992, Value(t276993), t276991); t276991; }); });
(void)({ Value t276995 = get(self, NM(685), SITE(184343)); ({ const double t276994 = all6_113896; put(t276995, Value(k_113887), Value(t276994)); t276994; }); });
Value v_113897 = (truthy(get(p_113889, NM(720), SITE(184351))) ? get(G.VERGE_5603, NM(720), SITE(184344)) : (truthy(({ const Value t276997 = get(p_113889, NM(751), SITE(184349)); truthy(t276997) ? t276997 : get(p_113889, NM(565), SITE(184350)); })) ? get(G.VERGE_5603, NM(751), SITE(184345)) : (truthy(get(p_113889, NM(487), SITE(184348))) ? get(G.VERGE_5603, NM(487), SITE(184346)) : (truthy(({ const Value t276996[] = {world_113883, s2_113888}; call(G.deckOn_1809, undefined, t276996, uint32_t(2)); })) ? get(G.VERGE_5603, NM(1244), SITE(184347)) : Value(G.WIDE14_5604))))); double r4_113898 = (-num(({ const Value t277003 = ({ Value t276999; t276999 = ({ const Value t277001 = ({ const Value t277000 = c2_113891; if (t277000.none()) goto L276998; get(t277000, NM(673), SITE(184352)); }); if (t277001.none()) goto L276998; element(t277001, 0.0); }); L276998: t276999; }); !t277003.none() ? t277003 : ({ double t277002 = G.HALF_290; add(Value(t277002), get(q2_113890, NM(203), SITE(184353))); }); }))); Value l_113899 = ({ const Value t277015 = ({ Value t277005; t277005 = ({ const Value t277007 = ({ const Value t277006 = c2_113891; if (t277006.none()) goto L277004; get(t277006, NM(673), SITE(184354)); }); if (t277007.none()) goto L277004; element(t277007, 1.0); }); L277004: t277005; }); !t277015.none() ? t277015 : ((all6_113896 > own9_113893) ? ({ Value t277012 = ({ Value t277011 = ({ double t277010 = ({ double t277009 = G.LANE_288; (t277009 * num(({ double t277008 = (num(get(q2_113890, NM(126), SITE(184355))) - 1.0); add(Value(t277008), get(q2_113890, NM(302), SITE(184356))); }))); }); add(Value(t277010), get(q2_113890, NM(1422), SITE(184357))); }); add(t277011, Value(G.HALF_290)); }); add(t277012, get(q2_113890, NM(57), SITE(184358))); }) : Value(({ double t277014 = ({ double t277013 = G.LANE_288; (t277013 * (num(get(q2_113890, NM(126), SITE(184359))) - 1.0)); }); (t277014 + G.HALF_290); }))); });
(void)({ Value t277017 = get(self, NM(595), SITE(184360)); ({ const double t277016 = r4_113898; put(t277017, Value(k_113887), Value(t277016)); t277016; }); });
(void)({ Value t277019 = get(self, NM(12), SITE(184361)); ({ const Value t277018 = l_113899; put(t277019, Value(k_113887), t277018); t277018; }); });
(void)({ Value t277021 = get(self, NM(2048), SITE(184362)); double t277022 = k_113887; ({ const double t277020 = (r4_113898 - num(v_113897)); put(t277021, Value(t277022), Value(t277020)); t277020; }); });
(void)({ Value t277027 = get(self, NM(2049), SITE(184365)); double t277028 = k_113887; ({ const Value t277026 = (fenced_113895 ? Value(({ double t277025 = ({ double t277024 = ({ double t277023 = G.LANE_288; (t277023 * (num(get(q2_113890, NM(126), SITE(184363))) - 1.0)); }); (t277024 + G.HALF_290); }); (t277025 + Jmax(0.3, ((num(get(q2_113890, NM(1422), SITE(184364))) / 2.0) - 0.5))); })) : add(l_113899, v_113897)); put(t277027, Value(t277028), t277026); t277026; }); });
}
} }
return self;
}
// rnd 169505
Value w19956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t277087[] = {get(self, NM(492), SITE(184402)), Value(771.0), Value(({ const Value t277088 = self; const Value t277090 = get(t277088, NM(126), SITE(184403)); const double t277091 = (num(t277090) + 1.0); set(t277088, NM(126), Value(t277091), SITE(184404)); t277091; }))}; call(G.hash_268, undefined, t277087, uint32_t(3)); });
}
// key 170326
Value w20006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114217 = c[0]; 
return Value((!equal(get(b_114217, NM(502), SITE(185657)), null) ? (1000000000.0 - num(get(b_114217, NM(502), SITE(185649)))) : (truthy(get(b_114217, NM(143), SITE(185656))) ? ({ Value t278149 = add(Value((-1000000000.0)), get(b_114217, NM(103), SITE(185650))); (num(t278149) - num(get(get(self, NM(1556), SITE(185651)), NM(486), SITE(185652)))); }) : ({ Value t278150 = get(b_114217, NM(103), SITE(185653)); (num(t278150) - num(get(get(self, NM(1556), SITE(185654)), NM(486), SITE(185655)))); }))));
}
// ask 171187
Value w20087(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14008), TX(15122), TX(15123)}), listed({TX(13068), TX(15124), TX(15125)})})});
}
// function 171861
Value w20286(const Call& c) { (void)c;     Value x_114521 = c[0]; 
return get(get(x_114521, NM(116), SITE(186169)), NM(2214), SITE(186170));
}
// function 173140
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114852 = c[0]; 
return ({ const Value t278996 = ({ const Value t278995 = ({ const Value t278994[] = {q2_114852}; call(G.wet5_5871, undefined, t278994, uint32_t(1)); }); truthy(t278995) ? t278995 : Value(equal(get(q2_114852, NM(495), SITE(186570)), Value(30.0))); }); truthy(t278996) ? t278996 : Value(equal(get(q2_114852, NM(495), SITE(186571)), Value(22.0))); });
}
// haggle 173499
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114983 = c[0]; Value id_114984 = c[1]; 
(void)({ const Value t279250[] = {s2_114983}; call(G.free2_5893, undefined, t279250, uint32_t(1)); });
Value l_114985 = ({ const Value t279251 = get(s2_114983, NM(1310), SITE(186781)); ({ const Value t279252[] = {Value(function(w20602, "", 1, {id_114984}, 2))}; invoke(t279251, NM(208), SITE(186782), t279252, uint32_t(1)); }); });
(void)({ const Value t279253[] = {({ const Value t279254 = l_114985; !truthy(t279254) ? t279254 : Value(!truthy(get(l_114985, NM(2316), SITE(186783)))); }), TX(16000)}; call(G.need2_5892, undefined, t279253, uint32_t(2)); });
(void)({ const bool t279255 = true; set(l_114985, NM(2316), Value(t279255), SITE(186784)); t279255; });
Value b_114986 = ({ const Value t279256[] = {get(get(l_114985, NM(1137), SITE(186785)), NM(495), SITE(186786))}; call(G.baseOf2_5789, undefined, t279256, uint32_t(1)); }); Value seen4_114987 = ({ Arr* t279257 = array(1); spread(t279257, ({ const Value t279258[] = {({ Arr* t279259 = array(2); spread(t279259, get(l_114985, NM(2115), SITE(186787))); spread(t279259, ({ const Value t279263 = ({ Value t279261; t279261 = ({ const Value t279262 = get(l_114985, NM(2315), SITE(186788)); if (t279262.none()) goto L279260; get(t279262, NM(4325), SITE(186789)); }); L279260: t279261; }); truthy(t279263) ? t279263 : Value(array()); })); Value{t279259}; })}; construct(global(NM(306), SITE(186790)), t279258, uint32_t(1)); })); Value{t279257}; }); Value arg_114988 = ({ const Value t279264[] = {({ const Value t279265 = seen4_114987; ({ const Value t279266[] = {Value(function(w20603, "", 1, {b_114986}, 2))}; invoke(t279265, NM(16), SITE(186791), t279266, uint32_t(1)); }); })}; call(G.sum3_5704, undefined, t279264, uint32_t(1)); }); double room9_114989 = (equal(get(l_114985, NM(2281), SITE(186793)), TX(3487)) ? 0.02 : (equal(get(l_114985, NM(2281), SITE(186792)), TX(265)) ? 0.08 : 0.01));
double floor9_114990 = (f5766(get(l_114985, NM(1137), SITE(186794))) * 0.96); Value to2_114991 = ({ const Value t279267[] = {Value(Jmax(floor9_114990, ({ double t279270 = ({ Value t279269 = get(l_114985, NM(774), SITE(186795)); (num(t279269) * (1.0 - (room9_114989 * num(({ const Value t279268[] = {s2_114983, Value(0.6), Value(1.2)}; call(G.between5_5711, undefined, t279268, uint32_t(3)); }))))); }); (t279270 - (num(arg_114988) * (equal(get(l_114985, NM(2281), SITE(186796)), TX(3487)) ? 0.5 : 0.9))); })))}; call(G.round52_5706, undefined, t279267, uint32_t(1)); });
if (truthy(({ const Value t279273 = ({ const bool t279272 = equal(get(l_114985, NM(2281), SITE(186797)), TX(3487)); !t279272 ? Value(t279272) : ({ const Value t279271[] = {s2_114983, Value(0.25)}; call(G.hit_5712, undefined, t279271, uint32_t(2)); }); }); !truthy(t279273) ? t279273 : Value(!truthy(arg_114988)); }))) {
{
(void)({ const double t279274 = 0.0; set(l_114985, NM(1081), Value(t279274), SITE(186798)); t279274; });
(void)({ const bool t279275 = true; set(l_114985, NM(1135), Value(t279275), SITE(186799)); t279275; });
(void)({ const Value t279278 = ({ const Value t279276 = get(s2_114983, NM(1310), SITE(186800)); ({ const Value t279277[] = {Value(function(w20604, "", 1, {l_114985}, 2))}; invoke(t279276, NM(70), SITE(186801), t279277, uint32_t(1)); }); }); set(s2_114983, NM(1310), t279278, SITE(186802)); t279278; });
(void)({ const Value t279279[] = {s2_114983, glue({TX(16001), ({ const Value t279280[] = {get(get(l_114985, NM(1137), SITE(186803)), NM(495), SITE(186804))}; call(G.a_5734, undefined, t279280, uint32_t(1)); }), TX(16002)})}; call(G.note_5782, undefined, t279279, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t279282 = equal(get(l_114985, NM(2281), SITE(186805)), TX(265)); !t279282 ? Value(t279282) : ({ const Value t279281[] = {s2_114983, Value(0.12)}; call(G.hit_5712, undefined, t279281, uint32_t(2)); }); }))) {
{
(void)({ const Value t279285 = ({ const Value t279283 = get(s2_114983, NM(1310), SITE(186806)); ({ const Value t279284[] = {Value(function(w20605, "", 1, {l_114985}, 2))}; invoke(t279283, NM(70), SITE(186807), t279284, uint32_t(1)); }); }); set(s2_114983, NM(1310), t279285, SITE(186808)); t279285; });
(void)({ const Value t279286[] = {s2_114983, glue({TX(16003), ({ const Value t279287[] = {get(get(l_114985, NM(1137), SITE(186809)), NM(495), SITE(186810))}; call(G.a_5734, undefined, t279287, uint32_t(1)); }), TX(16004)})}; call(G.note_5782, undefined, t279286, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t279288 = get(l_114985, NM(774), SITE(186811)); set(l_114985, NM(1305), t279288, SITE(186812)); t279288; });
(void)({ const double t279289 = Jmin(num(get(l_114985, NM(774), SITE(186813))), num(to2_114991)); set(l_114985, NM(774), Value(t279289), SITE(186814)); t279289; });
return undefined;
}
// on 174237
Value w20680(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115232 = c[0]; 
(void)({ const Value t280349[] = {({ const Value t280350 = get(s2_115232, NM(2206), SITE(187612)); truthy(t280350) ? t280350 : get(s2_115232, NM(159), SITE(187613)); }), TX(16203)}; call(G.need2_5892, undefined, t280349, uint32_t(2)); });
if (truthy(({ const Value t280351 = get(s2_115232, NM(159), SITE(187614)); !truthy(t280351) ? t280351 : Value(!truthy(get(s2_115232, NM(2206), SITE(187615)))); }))) {
{
(void)({ const Value t280352[] = {Value(false), TX(16204)}; call(G.need2_5892, undefined, t280352, uint32_t(2)); });
}
}
(void)({ const Value t280353 = null; set(s2_115232, NM(2206), t280353, SITE(187616)); t280353; });
return undefined;
}
// function 175335
Value w20756(const Call& c) { (void)c;     Value __115383 = c[0]; Value k_115384 = c[1]; 
return add(TX(16263), k_115384);
}
// function 175431
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115438 = c[0]; 
return ({ const Value t280849[] = {get(c2_115438, NM(495), SITE(188133))}; call(G.roadable_5792, undefined, t280849, uint32_t(1)); });
}
// function 175523
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value k2_115555 = c[0]; 
return get(element(G.GEAR_5821, k2_115555), NM(91), SITE(188901));
}
// startWord 175675
Value w20934(const Call& c) { (void)c;     Value rt_115715 = c[0]; Value pro2_115716 = c[1]; 
Value s2_115717 = ({ const Value t282094 = Value(std::fabs(num(rt_115715))); ({ const Value t282095[] = {Value(2.0)}; invoke(t282094, NM(437), SITE(189373), t282095, uint32_t(1)); }); }); Value when2_115718 = (truthy(pro2_115716) ? TX(16700) : TX(16701));
return (less(rt_115715, Value((-0.25)), 0) ? glue({s2_115717, TX(16702), when2_115718, TX(2883)}) : (less(rt_115715, Value((-0.05)), 0) ? glue({s2_115717, TX(16703)}) : (less(rt_115715, Value(0.0), 0) ? TX(16704) : (less(rt_115715, Value(0.06), 0) ? TX(16705) : (less(rt_115715, Value(0.2), 0) ? TX(2) : (less(rt_115715, Value(0.4), 0) ? glue({TX(16706), when2_115718, TX(16707)}) : (less(rt_115715, Value(1.2), 0) ? glue({TX(16708), s2_115717, TX(16709), when2_115718, TX(2883)}) : glue({s2_115717, TX(16710), when2_115718, TX(2883)}))))))));
}
// restore 175835
Value w20961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282358 = get(self, NM(3849), SITE(189718)); needObject(t282358); Value S44_115794 = get(t282358, NM(846), SITE(189719)); Value applyCar2_115795 = get(t282358, NM(3947), SITE(189720)); Value host5_115796 = get(t282358, NM(2414), SITE(189721)); Value k_115797 = get(self, NM(1308), SITE(189722));
if (!truthy(k_115797)) {
return undefined;
}
(void)({ const Value t282359 = get(get(host5_115796, NM(219), SITE(189723)), NM(2532), SITE(189724)); set(self, NM(2528), t282359, SITE(189725)); t282359; });
if (truthy(get(k_115797, NM(602), SITE(189726)))) {
{
Value v_115799 = ({ const Value t282360 = get(self, NM(3849), SITE(189727)); invoke(t282360, NM(3842), SITE(189728), nullptr, uint32_t(0)); });
(void)({ const Value t282361 = v_115799; ({ const Value t282362[] = {({ const Value t282367 = ({ Value t282364; t282364 = ({ const Value t282365 = get(self, NM(3849), SITE(189729)); const Value t282366 = get(t282365, NM(1902), SITE(189730)); if (t282366.none()) goto L282363; call(t282366, t282365, nullptr, uint32_t(0)); }); L282363: t282364; }); truthy(t282367) ? t282367 : null; })}; invoke(t282361, NM(1902), SITE(189731), t282362, uint32_t(1)); }); });
(void)({ const bool t282368 = false; set(v_115799, NM(2355), Value(t282368), SITE(189732)); t282368; });
(void)({ const Value t282369 = TX(2); set(v_115799, NM(425), t282369, SITE(189733)); t282369; });
}
}
Value road7_115798 = ({ const Value t282370 = get(self, NM(3849), SITE(189734)); invoke(t282370, NM(3843), SITE(189735), nullptr, uint32_t(0)); });
if (truthy(road7_115798)) {
{
(void)({ const double t282371 = 0.0; set(road7_115798, NM(792), Value(t282371), SITE(189736)); t282371; });
(void)({ Value t282373; t282373 = ({ const Value t282374 = road7_115798; const Value t282375 = get(t282374, NM(2594), SITE(189737)); if (t282375.none()) goto L282372; call(t282375, t282374, nullptr, uint32_t(0)); }); L282372: t282373; });
}
}
(void)({ const Value t282376 = global(NM(50), SITE(189738)); ({ const Value t282377[] = {S44_115794, made(SHAPE(2910), {null, get(k_115797, NM(495), SITE(189739)), (equal(get(k_115797, NM(1221), SITE(189741)), TX(2)) ? TX(52) : get(k_115797, NM(1221), SITE(189740))), get(k_115797, NM(1450), SITE(189742)), get(k_115797, NM(2536), SITE(189743)), get(k_115797, NM(702), SITE(189744)), get(k_115797, NM(1894), SITE(189745)), ({ 0.0; undefined; })})}; invoke(t282376, NM(55), SITE(189746), t282377, uint32_t(2)); }); });
(void)({ const Value t282378 = null; set(self, NM(1308), t282378, SITE(189747)); t282378; });
(void)call(applyCar2_115795, undefined, nullptr, uint32_t(0));
(void)({ const Value t282379 = host5_115796; ({ const Value t282380[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t282379, NM(2527), SITE(189748), t282380, uint32_t(2)); }); });
(void)({ const double t282381 = 0.0; set(get(host5_115796, NM(219), SITE(189749)), NM(2531), Value(t282381), SITE(189750)); t282381; });
return undefined;
}
// tick 175856
Value w20962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282382 = get(self, NM(3849), SITE(189751)); needObject(t282382); Value S44_115800 = get(t282382, NM(846), SITE(189752)); Value host5_115801 = get(t282382, NM(2414), SITE(189753)); Value r4_115802 = get(S44_115800, NM(680), SITE(189754)); Value t_115803 = get(host5_115801, NM(219), SITE(189755));
if ((!truthy(r4_115802) || ({ Value t282383 = get(t_115803, NM(2584), SITE(189756)); equal(t282383, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t282384 = self; ({ const Value t282385[] = {r4_115802, t_115803}; invoke(t282384, NM(1972), SITE(189757), t282385, uint32_t(2)); }); });
if (truthy(get(r4_115802, NM(474), SITE(189758)))) {
return ({ const Value t282386 = self; ({ const Value t282387[] = {r4_115802, t_115803}; invoke(t282386, NM(4339), SITE(189759), t282387, uint32_t(2)); }); });
}
if ((less(get(t_115803, NM(2531), SITE(189760)), Value(0.0), 1) && less(get(t_115803, NM(1991), SITE(189761)), Value(5.0), 1))) {
{
({ const Value t282388 = r4_115802; const Value t282390 = get(t282388, NM(126), SITE(189762)); const double t282391 = (num(t282390) + 1.0); set(t282388, NM(126), Value(t282391), SITE(189763)); t282391; });
if (({ Value t282392 = get(t_115803, NM(0), SITE(189764)); less(t282392, Value((num(get(t_115803, NM(2005), SITE(189765))) * 0.82)), 1); })) {
({ const Value t282393 = r4_115802; const Value t282395 = get(t282393, NM(203), SITE(189766)); const double t282396 = (num(t282395) + 1.0); set(t282393, NM(203), Value(t282396), SITE(189767)); t282396; });
}
}
}
if (truthy(({ const bool t282399 = ((!truthy(get(r4_115802, NM(2614), SITE(189768))) && !truthy(get(r4_115802, NM(2235), SITE(189769)))) && less(get(t_115803, NM(1912), SITE(189770)), Value(1.0), 0)); !t282399 ? Value(t282399) : ({ const Value t282397 = self; ({ const Value t282398[] = {r4_115802, t_115803}; invoke(t282397, NM(159), SITE(189771), t282398, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t282400 = true; set(r4_115802, NM(2614), Value(t282400), SITE(189772)); t282400; });
(void)({ const Value t282401 = get(self, NM(3849), SITE(189773)); ({ const Value t282402[] = {TX(16720), TX(5299), Value(9000.0)}; invoke(t282401, NM(1173), SITE(189774), t282402, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r4_115802, NM(695), SITE(189775))) && !truthy(get(r4_115802, NM(3181), SITE(189776)))) && !truthy(get(r4_115802, NM(2235), SITE(189777)))) && less(get(t_115803, NM(1912), SITE(189778)), Value(1.0), 3)) && (({ Value t282404 = ({ const Value t282403 = global(NM(218), SITE(189779)); invoke(t282403, NM(219), SITE(189780), nullptr, uint32_t(0)); }); (num(t282404) - num(get(S44_115800, NM(2534), SITE(189781)))); }) > 600.0))) {
{
(void)({ const bool t282405 = true; set(r4_115802, NM(3181), Value(t282405), SITE(189782)); t282405; });
(void)({ Value t282407; t282407 = ({ const Value t282408 = r4_115802; const Value t282409 = get(t282408, NM(3055), SITE(189783)); if (t282409.none()) goto L282406; call(t282409, t282408, nullptr, uint32_t(0)); }); L282406: t282407; });
}
}
if (truthy(({ const Value t282412 = get(r4_115802, NM(2122), SITE(189784)); !truthy(t282412) ? t282412 : Value((({ Value t282411 = ({ const Value t282410 = global(NM(218), SITE(189785)); invoke(t282410, NM(219), SITE(189786), nullptr, uint32_t(0)); }); (num(t282411) - num(get(S44_115800, NM(2534), SITE(189787)))); }) > 1500.0)); }))) {
(void)({ const Value t282413 = self; ({ const Value t282414[] = {r4_115802, t_115803}; invoke(t282413, NM(2185), SITE(189788), t282414, uint32_t(2)); }); });
}
return undefined;
}
// sheet10 176830
Value f21067(Value a2_116053, Value b_116054, Value c2_116055, Value d_116056, Value main_116057, Value u_116058, Value paper2_116045, Value p_116051) { 
if (!truthy(paper2_116045)) {
{
(void)({ const Value t283134 = p_116051; ({ const Value t283135[] = {a2_116053, b_116054, Value((num(c2_116055) - num(a2_116053))), Value((num(d_116056) - num(b_116054))), TX(16773), Value(0.0)}; invoke(t283134, NM(61), SITE(190671), t283135, uint32_t(6)); }); });
{ Value y_116059 = add(b_116054, Value(0.09));
for (; less(y_116059, d_116056, 0); (void)(y_116059 = add(y_116059, Value(0.13)))) {
(void)({ const Value t283137 = p_116051; ({ const Value t283138[] = {listed({listed({a2_116053, y_116059}), listed({c2_116055, add(y_116059, Value(0.015))})}), TX(16777), Value(0.006)}; invoke(t283137, NM(117), SITE(190672), t283138, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t283139 = p_116051; ({ const Value t283140[] = {a2_116053, b_116054, Value((num(c2_116055) - num(a2_116053))), Value((num(d_116056) - num(b_116054))), (truthy(double(i32(num(u_116058)) & i32(1.0))) ? TX(16778) : TX(16772)), Value(0.0)}; invoke(t283139, NM(61), SITE(190673), t283140, uint32_t(6)); }); });
{ double y_116060 = (num(d_116056) - 0.05);
for (; less(Value(y_116060), b_116054, 1); (void)(y_116060 = (y_116060 - 0.034))) {
{ Value q2_116061 = add(a2_116053, Value(0.03));
for (; less(q2_116061, c2_116055, 0); (void)(q2_116061 = add(q2_116061, Value(0.15)))) {
if ((((!truthy(main_116057) || ({ double t283143 = y_116060; (t283143 < (num(element(main_116057, 1.0)) - 0.02)); })) || ({ double t283144 = y_116060; less(Value(t283144), add(element(main_116057, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t283145 = add(q2_116061, Value(0.06)); (num(t283145) - num(element(main_116057, 0.0))); })) > 0.36))) {
(void)({ const Value t283146 = p_116051; ({ const Value t283147[] = {listed({listed({q2_116061, Value(y_116060)}), listed({add(q2_116061, Value(0.12)), Value(y_116060)})}), TX(16779), Value(0.009)}; invoke(t283146, NM(117), SITE(190674), t283147, uint32_t(3)); }); });
}
} }
} }
{ Value q2_116062 = add(a2_116053, Value(0.5));
for (; less(q2_116062, c2_116055, 0); (void)(q2_116062 = add(q2_116062, Value(0.5)))) {
(void)({ const Value t283149 = p_116051; ({ const Value t283150[] = {listed({listed({q2_116062, b_116054}), listed({add(q2_116062, Value(0.02)), d_116056})}), TX(16780), Value(0.008)}; invoke(t283149, NM(117), SITE(190675), t283150, uint32_t(3)); }); });
} }
if (truthy(main_116057)) {
{
(void)({ const Value t283151 = p_116051; ({ const Value t283152[] = {Value((num(element(main_116057, 0.0)) - 0.34)), Value((num(element(main_116057, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16772), Value(0.0)}; invoke(t283151, NM(61), SITE(190676), t283152, uint32_t(6)); }); });
(void)({ const Value t283153 = p_116051; ({ const Value t283154[] = {TX(16781), element(main_116057, 0.0), add(element(main_116057, 1.0), Value(0.092)), Value(0.086), TX(12185)}; invoke(t283153, NM(174), SITE(190677), t283154, uint32_t(5)); }); });
(void)({ const Value t283155 = p_116051; ({ const Value t283156[] = {TX(16782), element(main_116057, 0.0), add(element(main_116057, 1.0), Value(0.012)), Value(0.086), TX(12185)}; invoke(t283155, NM(174), SITE(190678), t283156, uint32_t(5)); }); });
}
}
return undefined;
}
// function 177653
Value w21195(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116324 = c.fn->held_()[0]; const Value f3_116326 = c.fn->held_()[1]; const Value d_116327 = c.fn->held_()[2]; const double ear_116329 = num(c.fn->held_()[3]);  Value p2_116330 = c[0]; 
return ({ const Value t283786[] = {p2_116330, t_116324, f3_116326, d_116327, Value(1.0), Value(ear_116329)}; call(G.face6_6081, undefined, t283786, uint32_t(6)); });
}
// function 178082
Value w21225(const Call& c) { (void)c;     Value c2_116429 = c[0]; 
return ({ const Value t284039 = get(get(c2_116429, NM(876), SITE(191321)), NM(197), SITE(191322)); ({ const Value t284040[] = {Value(function(w21226, "", 2, {c2_116429}, 2))}; invoke(t284039, NM(21), SITE(191323), t284040, uint32_t(1)); }); });
}
// function 178095
Value w21232(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116438 = c.fn->held_()[0];  Value p_116439 = c[0]; 
if (!truthy(get(get(c2_116438, NM(103), SITE(191345)), NM(4359), SITE(191346)))) {
(void)({ const Value t284071[] = {p_116439, get(c2_116438, NM(174), SITE(191347)), get(get(c2_116438, NM(103), SITE(191348)), NM(4360), SITE(191349))}; call(G.kettle_6075, undefined, t284071, uint32_t(3)); });
}
return undefined;
}
// function 178498
Value w21320(const Call& c) { (void)c;     Value c2_116674 = c[0]; 
return ({ const Value t284659 = get(c2_116674, NM(1184), SITE(191806)); truthy(t284659) ? t284659 : get(get(c2_116674, NM(703), SITE(191807)), NM(461), SITE(191808)); });
}
// LIVE 178521
Value w21334(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_6174;
}
// function 178611
Value w21379(const Call& c) { (void)c;   const Value lamps4_116690 = c.fn->held_()[0]; const Value d_116691 = c.fn->held_()[1]; const Value dusk5_116692 = c.fn->held_()[2];  Value q2_116696 = c[0]; Value n3_116697 = c[1]; 
return Value(double(i32((num(q2_116696) * ({ double t284690 = Jmax(num(lamps4_116690), (0.24 + (0.76 * num(d_116691)))); (t284690 + (truthy(n3_116697) ? 0.0 : (0.05 * num(dusk5_116692)))); }))) | i32(0.0)));
}
// under10 179220
Value w21431(const Call& c) { (void)c;     Value p_116843 = c[0]; 
return ({ const Value t285115 = listed({listed({Value(0.5), TX(4376), TX(17007)}), listed({Value(0.72), TX(17008), TX(17009)}), listed({Value(0.94), TX(4479), TX(17010)})}); ({ const Value t285116[] = {Value(function(w21432, "", 2, {p_116843}, 2))}; invoke(t285115, NM(21), SITE(192185), t285116, uint32_t(1)); }); });
}
// function 179721
Value w21472(const Call& c) { (void)c;     Value c2_116949 = c[0]; 
double u_116950 = Jmod((num(get(c2_116949, NM(174), SITE(192377))) * 0.7), 1.0); Value q2_116951 = get(get(get(c2_116949, NM(876), SITE(192378)), NM(81), SITE(192379)), NM(4377), SITE(192380));
(void)({ const Value t285437 = get(c2_116949, NM(124), SITE(192381)); ({ const Value t285438[] = {({ const Value t285439 = c2_116949; ({ const Value t285440[] = {add(get(q2_116951, NM(7), SITE(192382)), Value(0.32))}; invoke(t285439, NM(477), SITE(192383), t285440, uint32_t(1)); }); }), Value(({ Value t285442 = get(get(c2_116949, NM(789), SITE(192384)), NM(481), SITE(192385)); (num(t285442) - ({ double t285441 = (num(get(q2_116951, NM(8), SITE(192386))) - 0.32); (t285441 * num(get(get(c2_116949, NM(789), SITE(192387)), NM(152), SITE(192388)))); })); })), Value(function(w21473, "", 1, {c2_116949, Value(u_116950)}, 2))}; invoke(t285437, NM(81), SITE(192389), t285438, uint32_t(3)); }); });
(void)({ const Value t285443 = get(c2_116949, NM(124), SITE(192390)); ({ const Value t285444[] = {({ const Value t285445 = c2_116949; ({ const Value t285446[] = {add(get(q2_116951, NM(7), SITE(192391)), Value(0.33))}; invoke(t285445, NM(477), SITE(192392), t285446, uint32_t(1)); }); }), Value(({ Value t285447 = get(get(c2_116949, NM(789), SITE(192393)), NM(481), SITE(192394)); (num(t285447) - (0.85 * num(get(get(c2_116949, NM(789), SITE(192395)), NM(152), SITE(192396))))); })), Value(function(w21474, "", 1, {Value(u_116950)}, 2))}; invoke(t285443, NM(81), SITE(192397), t285444, uint32_t(3)); }); });
return undefined;
}
// function 179962
Value w21514(const Call& c) { (void)c;   const Value P15_117052 = c.fn->held_()[0];  Value p_117055 = c[0]; 
return ({ const Value t285750 = p_117055; ({ const Value t285751[] = {add(get(P15_117052, NM(715), SITE(192640)), Value(0.52)), Value(1.5), Value(function(w21515, "", 1, {}, 2))}; invoke(t285750, NM(664), SITE(192641), t285751, uint32_t(3)); }); });
}
// function 180055
Value w21553(const Call& c) { (void)c;   Box* s2_117129 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117129->v = Value(Jmod((num(s2_117129->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 180568
Value w21623(const Call& c) { (void)c;     Value q2_117358 = c[0]; 
return element(q2_117358, 1.0);
}
// offer 180579
Value w21628(const Call& c) { Globals& G = *now_; (void)c;     Value d_117366 = c[0]; 
return made(SHAPE(2962), {(truthy(({ const Value t286654[] = {d_117366}; call(G.kin4_6195, undefined, t286654, uint32_t(1)); })) ? TX(3067) : TX(3068)), listed({({ Obj* t286655 = object(6); copyInto(t286655, d_117366); t286655->put(NM(673), TX(2385)); t286655->put(NM(1136), TX(3334)); t286655->put(NM(488), Value(18.4)); t286655->put(NM(754), Value(0.0)); t286655->put(NM(1103), Value(function(w21629, "play", 1, {d_117366}, 0))); Value{t286655}; })})});
}
// ghost 180685
Value w21651(const Call& c) { (void)c;     Value d_117403 = c[0]; Value G22_117404 = c[1]; Value t286732 = c[2]; if (t286732.undef()) t286732 = Value(0.0); Value pitch_117405 = t286732; Value t286733 = c[3]; if (t286733.undef()) t286733 = Value(0.0); Value dx_117406 = t286733; Value t286734 = c[4]; if (t286734.undef()) t286734 = Value(0.0); Value j_117407 = t286734; Value t286735 = c[5]; if (t286735.undef()) t286735 = Value(object()); Value o_117408 = t286735; 
return Value(function(w21652, "", 1, {d_117403, o_117408, dx_117406, G22_117404, pitch_117405, j_117407}, 2));
}
// close2 181175
Value w21679(const Call& c) { (void)c;     Value G22_117486 = c[0]; 
return Value(({ double t286878 = (Jmax(3.9, num(get(G22_117486, NM(85), SITE(193296)))) + 4.5); (t286878 / (({ Value t286877 = get(G22_117486, NM(85), SITE(193297)); Jmax(num(t286877), (num(get(G22_117486, NM(227), SITE(193298))) * 1.72)); }) + 1.75)); }));
}
// about 182049
Value w21713(const Call& c) { Globals& G = *now_; (void)c;     Value who3_117585 = c[0]; Value when2_117586 = c[1]; 
return ({ const Value t287002 = ({ const Value t287000 = G.LINES8_6269; ({ const Value t287001[] = {Value(function(w21714, "", 1, {who3_117585, when2_117586}, 2))}; invoke(t287000, NM(70), SITE(193392), t287001, uint32_t(1)); }); }); ({ const Value t287003[] = {Value(function(w21715, "", 1, {}, 2))}; invoke(t287002, NM(16), SITE(193393), t287003, uint32_t(1)); }); });
}
// at 182145
Value w21734(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117635 = c.fn->held_()[0]; const Value w_117634 = c.fn->held_()[1]; const double a2_117632 = num(c.fn->held_()[2]); const Value t2_117638 = c.fn->held_()[3]; const Value t1_117637 = c.fn->held_()[4]; const Value t3_117639 = c.fn->held_()[5]; const Value b_117633 = c.fn->held_()[6]; const Value P15_117630 = c.fn->held_()[7];  Value t_117640 = c[0]; 
if (less(t_117640, t0_117635, 0)) {
return made(SHAPE(2940), {({ const Value t287114 = w_117634; ({ const Value t287115[] = {t_117640}; invoke(t287114, NM(81), SITE(193480), t287115, uint32_t(1)); }); }), listed({Value(function(w21735, "", 1, {Value(a2_117632)}, 2))})});
}
Value u_117641 = (less(t_117640, t2_117638, 0) ? ({ const Value t287116[] = {t_117640, t0_117635, t1_117637}; call(G.S40_6276, undefined, t287116, uint32_t(3)); }) : Value((1.0 - num(({ const Value t287117[] = {t_117640, t2_117638, t3_117639}; call(G.S40_6276, undefined, t287117, uint32_t(3)); }))))); Value x_117642 = ({ const Value t287118[] = {Value((a2_117632 - 0.2)), b_117633, u_117641}; call(G.mix27_6273, undefined, t287118, uint32_t(3)); }); bool up6_117643 = less(t_117640, add(t3_117639, Value(0.8)), 1);
if (up6_117643) {
return made(SHAPE(2940), {({ double t287119 = ((num(t_117640) - num(t3_117639)) - 0.8); f6103(Value(t287119), TX(3157), listed({listed({Value(0.0), Value((a2_117632 - 0.3)), TX(500), made(SHAPE(272), {Value((-1.0))})}), listed({Value((std::fabs(((a2_117632 - 0.3) - num(get(P15_117630, NM(715), SITE(193481))))) / 1.15)), get(P15_117630, NM(715), SITE(193482)), TX(500), made(SHAPE(272), {Value(1.0)})})}), undefined); }), listed({Value(function(w21737, "", 1, {Value(a2_117632)}, 2))})});
}
return made(SHAPE(2976), {made(SHAPE(2977), {TX(3157), Value((num(x_117642) - 0.15)), Value(0.0), TX(16800), t_117640, Value((-1.0)), Value(1.0), TX(11933)}), listed({Value(function(w21739, "", 1, {x_117642}, 2))})});
}
// at 182161
Value w21745(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117658 = c.fn->held_()[0]; const Value x02_117656 = c.fn->held_()[1]; const Value x12_117657 = c.fn->held_()[2];  Value t_117659 = c[0]; 
bool back6_117660 = less(t_117659, Value((num(get(w_117658, NM(174), SITE(193511))) - 3.4)), 1); Value u_117661 = (back6_117660 ? Value((1.0 - num(({ const Value t287153[] = {Value((((num(t_117659) - num(get(w_117658, NM(174), SITE(193512)))) + 3.4) / 1.2))}; call(G.clamp52_6272, undefined, t287153, uint32_t(1)); })))) : ({ const Value t287154[] = {Value(((num(t_117659) - 0.8) / 1.2))}; call(G.clamp52_6272, undefined, t287154, uint32_t(1)); })); Value x_117662 = ({ const Value t287155[] = {add(x02_117656, Value(0.2)), x12_117657, u_117661}; call(G.mix27_6273, undefined, t287155, uint32_t(3)); }); bool sit2_117663 = (!back6_117660 && less(t_117659, Value(2.0), 1));
return made(SHAPE(2978), {({ const Value t287156 = w_117658; ({ const Value t287157[] = {t_117659}; invoke(t287156, NM(81), SITE(193513), t287157, uint32_t(1)); }); }), made(SHAPE(2979), {Value(1.0)}), listed({Value(function(w21746, "", 1, {x_117662, t_117659, Value(sit2_117663), u_117661, Value(back6_117660)}, 2))})});
}
// function 182299
Value w21785(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117779 = c[0]; 
const Value t287457 = c2_117779; needObject(t287457); Value P15_117780 = get(t287457, NM(876), SITE(193765)); Value w_117781 = ({ const Value t287458[] = {TX(3159), get(P15_117780, NM(715), SITE(193766))}; construct(G.Way2_6032, t287458, uint32_t(2)); });
(void)({ const Value t287467 = ({ const Value t287465 = ({ const Value t287463 = ({ const Value t287461 = ({ const Value t287459 = w_117781; ({ const Value t287460[] = {Value((-1.0))}; invoke(t287459, NM(169), SITE(193767), t287460, uint32_t(1)); }); }); ({ const Value t287462[] = {TX(500), Value(3.0)}; invoke(t287461, NM(1131), SITE(193768), t287462, uint32_t(2)); }); }); ({ const Value t287464[] = {TX(500), Value(1.2), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.5)})})}; invoke(t287463, NM(1131), SITE(193769), t287464, uint32_t(3)); }); }); ({ const Value t287466[] = {TX(1209), Value(2.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.4)})})}; invoke(t287465, NM(1131), SITE(193770), t287466, uint32_t(3)); }); }); invoke(t287467, NM(101), SITE(193771), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {Value(10.0), listed({listed({Value(4.4), TX(3159), TX(17247)})}), Value(array()), Value(function(w21786, "at", 1, {P15_117780, w_117781}, 0))});
}
// function 183829
Value w22031(const Call& c) { (void)c;     Value f3_118479 = c[0]; 
return Value(equal(get(f3_118479, NM(116), SITE(195996)), TX(3542)));
}
// hold 183841
Value w22037(const Call& c) { (void)c;   const Value snd_118482 = c.fn->held_()[0];  Value q2_118486 = restArgs(c, 0); 
return ({ const Value t289840 = snd_118482; ({ Arr* t289841 = array(1); spread(t289841, q2_118486); const Value t289841r = invoke(t289840, NM(761), SITE(196030), t289841->a, uint32_t(t289841->n)); keep(t289841); t289841r; }); });
}
// function 184133
Value w22096(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118629 = c[0]; 
(void)({ const Value t290245 = p2_118629; ({ const Value t290246[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4621), G.INK15_6334, Value(0.02)}; invoke(t290245, NM(61), SITE(196418), t290246, uint32_t(7)); }); });
(void)({ const Value t290247 = p2_118629; ({ const Value t290248[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17351), G.INK15_6334, Value(0.01)}; invoke(t290247, NM(61), SITE(196419), t290248, uint32_t(7)); }); });
return undefined;
}
// function 184168
Value w22107(const Call& c) { (void)c;   const Value t_118639 = c.fn->held_()[0]; const Value kick_118640 = c.fn->held_()[1];  Value p3_118661 = c[0]; 
(void)({ const Value t290299 = p3_118661; ({ const Value t290300[] = {TX(17356), TX(4479)}; invoke(t290299, NM(550), SITE(196463), t290300, uint32_t(2)); }); });
(void)({ const Value t290301 = p3_118661; ({ const Value t290302[] = {TX(17357), TX(1834)}; invoke(t290301, NM(550), SITE(196464), t290302, uint32_t(2)); }); });
(void)({ const Value t290303 = p3_118661; ({ const Value t290304[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(652), Value(0.02)}; invoke(t290303, NM(117), SITE(196465), t290304, uint32_t(3)); }); });
if ((less(t_118639, kick_118640, 1) && less(t_118639, add(kick_118640, Value(3.4)), 0))) {
{ double n3_118662 = 0.0;
for (; (n3_118662 < 3.0); (n3_118662 = (n3_118662 + 1.0))) {
(void)({ const Value t290306 = p3_118661; ({ const Value t290307[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_118662 * 0.07))), Value(0.2), Value(1.5), glue({TX(17358), Value((0.8 - (n3_118662 * 0.2))), TX(22)}), Value(0.018)}; invoke(t290306, NM(275), SITE(196466), t290307, uint32_t(7)); }); });
} }
}
return undefined;
}
// st3 184747
Value w22191(const Call& c) { Globals& G = *now_; (void)c;     Value t_118845 = c[0]; Value a2_118846 = c[1]; Value b_118847 = c[2]; 
return ({ const Value t290799[] = {Value(({ double t290800 = (num(t_118845) - num(a2_118846)); (t290800 / (num(b_118847) - num(a2_118846))); }))}; call(G.ease27_6390, undefined, t290799, uint32_t(1)); });
}
// over 185218
Value w22261(const Call& c) { Globals& G = *now_; (void)c;     Value p_119186 = c[0]; Value c2_119187 = c[1]; 
Value l_119188 = ({ const Value t291482 = G.lot3_6428; ({ const Value t291483[] = {c2_119187}; invoke(t291482, NM(1022), SITE(197194), t291483, uint32_t(1)); }); }); Value G22_119189 = ({ const Value t291484 = G.lot3_6428; ({ const Value t291485[] = {c2_119187}; invoke(t291484, NM(66), SITE(197195), t291485, uint32_t(1)); }); }); Value X_119190 = ({ const Value t291486 = G.lot3_6428; ({ const Value t291487[] = {l_119188}; invoke(t291486, NM(653), SITE(197196), t291487, uint32_t(1)); }); }); Value T6_119191 = get(c2_119187, NM(790), SITE(197197));
(void)({ const Value t291490 = ({ const Value t291488 = G.lot3_6428; ({ const Value t291489[] = {l_119188}; invoke(t291488, NM(1088), SITE(197198), t291489, uint32_t(1)); }); }); ({ const Value t291491[] = {Value(function(w22262, "", 2, {c2_119187, p_119186}, 2))}; invoke(t291490, NM(21), SITE(197199), t291491, uint32_t(1)); }); });

(void)({ const Value t291492 = p_119186; ({ const Value t291493[] = {TX(17510), X_119190, Value(3.24), Value(0.43), f22264(listed({Value(255.0), Value(226.0), Value(150.0)}), G22_119189)}; invoke(t291492, NM(174), SITE(197200), t291493, uint32_t(5)); }); });
(void)({ const Value t291494 = p_119186; ({ const Value t291495[] = {TX(17511), X_119190, Value(2.86), Value(0.2), f22264(listed({Value(255.0), Value(240.0), Value(214.0)}), G22_119189), TX(11), Value(600.0)}; invoke(t291494, NM(174), SITE(197201), t291495, uint32_t(7)); }); });
if (less(G22_119189, Value(0.01), 1)) {
{
{ double i_119206 = 0.0;
for (; (i_119206 < 15.0); (i_119206 = (i_119206 + 1.0))) {
for (Walk t291497(listed({Value(2.67), Value(3.67)})); t291497.next();) { Value y_119207 = t291497.now();
(void)({ const Value t291498 = p_119186; ({ const Value t291499[] = {Value(({ double t291500 = (num(X_119190) - 1.62); (t291500 + (i_119206 * 0.2315)); })), y_119207, Value(0.034), f22264(listed({Value(255.0), Value(232.0), Value(170.0)}), G22_119189), Value(0.0)}; invoke(t291498, NM(171), SITE(197202), t291499, uint32_t(5)); }); });
}
} }
(void)({ const Value t291501 = p_119186; ({ const Value t291502[] = {X_119190, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G22_119189))), Value(1.3)}; invoke(t291501, NM(524), SITE(197203), t291502, uint32_t(6)); }); });
}
}
Value P15_119193 = ({ const Value t291503 = G.lot3_6428; ({ const Value t291504[] = {l_119188}; invoke(t291503, NM(1088), SITE(197204), t291504, uint32_t(1)); }); }); Value cols3_119194 = listed({TX(4381), TX(17512), TX(17513), TX(17514)});
{ double n3_119208 = 0.0;
for (; ({ double t291506 = (n3_119208 + 1.0); less(Value(t291506), lengthOf(P15_119193, SITE(197205)), 0); }); (n3_119208 = (n3_119208 + 1.0))) {
{ double i_119209 = 1.0;
for (; (i_119209 < 14.0); (i_119209 = (i_119209 + 1.0))) {
{
double u_119210 = (i_119209 / 14.0); Value a2_119211 = ({ const Value t291508[] = {element(P15_119193, n3_119208), element(P15_119193, (n3_119208 + 1.0)), Value(u_119210)}; call(G.mix31_6389, undefined, t291508, uint32_t(3)); }); double y_119212 = (4.5 - (((0.62 * 4.0) * u_119210) * (1.0 - u_119210))); double o_119213 = ((({ double t291513 = (num(({ const Value t291509 = G.lot3_6428; ({ const Value t291510[] = {c2_119187, Value(n3_119208)}; invoke(t291509, NM(220), SITE(197206), t291510, uint32_t(2)); }); })) * (1.0 - u_119210)); Jmax(t291513, (num(({ const Value t291511 = G.lot3_6428; ({ const Value t291512[] = {c2_119187, Value((n3_119208 + 1.0))}; invoke(t291511, NM(220), SITE(197207), t291512, uint32_t(2)); }); })) * u_119210)); }) * 0.75) + 0.13); double w2_119214 = ({ double t291517 = (0.05 * std::sin(({ double t291515 = ({ double t291514 = (num(T6_119191) * 2.1); (t291514 + (i_119209 * 1.7)); }); (t291515 + n3_119208); }))); (t291517 + (0.03 * std::sin(({ double t291516 = (num(T6_119191) * 3.7); (t291516 + i_119209); })))); });
(void)({ Value t291522 = get(p_119186, NM(7), SITE(197209)); ({ const Value t291521 = ({ const Value t291519 = element(cols3_119194, Jmod(({ double t291518 = i_119209; (t291518 + n3_119208); }), 4.0)); ({ const Value t291520[] = {regex(TX(11785), "g"), Value(function(w22266, "", 1, {Value(o_119213)}, 2))}; invoke(t291519, NM(1654), SITE(197208), t291520, uint32_t(2)); }); }); set(t291522, NM(27), t291521, SITE(197210)); t291521; }); });
(void)({ const Value t291523 = get(p_119186, NM(7), SITE(197211)); invoke(t291523, NM(119), SITE(197212), nullptr, uint32_t(0)); });
(void)({ const Value t291524 = get(p_119186, NM(7), SITE(197213)); ({ const Value t291525[] = {Value((num(a2_119211) - 0.09)), Value(y_119212)}; invoke(t291524, NM(326), SITE(197214), t291525, uint32_t(2)); }); });
(void)({ const Value t291526 = get(p_119186, NM(7), SITE(197215)); ({ const Value t291527[] = {add(a2_119211, Value(0.09)), Value((y_119212 - 0.01))}; invoke(t291526, NM(276), SITE(197216), t291527, uint32_t(2)); }); });
(void)({ const Value t291528 = get(p_119186, NM(7), SITE(197217)); ({ const Value t291529[] = {add(a2_119211, Value(w2_119214)), Value((y_119212 - 0.26))}; invoke(t291528, NM(276), SITE(197218), t291529, uint32_t(2)); }); });
(void)({ const Value t291530 = get(p_119186, NM(7), SITE(197219)); invoke(t291530, NM(277), SITE(197220), nullptr, uint32_t(0)); });
(void)({ const Value t291531 = get(p_119186, NM(7), SITE(197221)); invoke(t291531, NM(204), SITE(197222), nullptr, uint32_t(0)); });
}
} }
} }
double H7_119195 = (num(get(element(l_119188, 3.0), NM(302), SITE(197223))) - 3.2); Value w_119196 = ({ const Value t291532[] = {get(c2_119187, NM(174), SITE(197224)), Value(0.5), Value(0.7)}; call(G.st3_6391, undefined, t291532, uint32_t(3)); });
if (truthy(w_119196)) {
{
(void)({ const Value t291533 = p_119186; ({ const Value t291534[] = {w_119196, Value(function(w22267, "", 1, {Value(H7_119195)}, 2))}; invoke(t291533, NM(1191), SITE(197225), t291534, uint32_t(2)); }); });
}
}
(void)({ const Value t291535 = l_119188; ({ const Value t291536[] = {Value(function(w22268, "", 2, {c2_119187, p_119186}, 2))}; invoke(t291535, NM(21), SITE(197226), t291536, uint32_t(1)); }); });
return undefined;
}
// function 186199
Value w22362(const Call& c) { Globals& G = *now_; (void)c;   const double y_119671 = num(c.fn->held_()[0]); const Value q2_119670 = c.fn->held_()[1];  Value p2_119674 = c[0]; 
(void)({ const Value t292962 = p2_119674; ({ const Value t292963[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM28_6450, Value(0.3)}; invoke(t292962, NM(524), SITE(198496), t292963, uint32_t(5)); }); });
(void)({ const Value t292964 = p2_119674; ({ const Value t292965[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_119671 + 60.0) / num(get(q2_119670, NM(61), SITE(198497))))), TX(17654), Value(0.0)}; invoke(t292964, NM(61), SITE(198498), t292965, uint32_t(6)); }); });
(void)({ const Value t292966 = p2_119674; ({ const Value t292967[] = {TX(17655), TX(16802)}; invoke(t292966, NM(550), SITE(198499), t292967, uint32_t(2)); }); });
(void)({ const Value t292968 = p2_119674; ({ const Value t292969[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17656), G.INK18_6443, Value(0.02)}; invoke(t292968, NM(549), SITE(198500), t292969, uint32_t(7)); }); });
(void)({ const Value t292970 = p2_119674; ({ const Value t292971[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17657), Value(0.0)}; invoke(t292970, NM(171), SITE(198501), t292971, uint32_t(5)); }); });
(void)({ const Value t292972 = p2_119674; ({ const Value t292973[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t292972, NM(524), SITE(198502), t292973, uint32_t(5)); }); });
(void)({ const Value t292974 = get(p2_119674, NM(7), SITE(198503)); invoke(t292974, NM(119), SITE(198504), nullptr, uint32_t(0)); });
(void)({ const Value t292975 = get(p2_119674, NM(7), SITE(198505)); ({ const Value t292976[] = {Value((-1.0)), Value((-0.05))}; invoke(t292975, NM(326), SITE(198506), t292976, uint32_t(2)); }); });
(void)({ const Value t292977 = get(p2_119674, NM(7), SITE(198507)); ({ const Value t292978[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t292977, NM(338), SITE(198508), t292978, uint32_t(6)); }); });
(void)({ const Value t292979 = get(p2_119674, NM(7), SITE(198509)); ({ const Value t292980[] = {Value(0.16), Value(0.52)}; invoke(t292979, NM(276), SITE(198510), t292980, uint32_t(2)); }); });
(void)({ const Value t292981 = get(p2_119674, NM(7), SITE(198511)); ({ const Value t292982[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t292981, NM(338), SITE(198512), t292982, uint32_t(6)); }); });
(void)({ const Value t292983 = get(p2_119674, NM(7), SITE(198513)); ({ const Value t292984[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t292983, NM(338), SITE(198514), t292984, uint32_t(6)); }); });
(void)({ const Value t292985 = get(p2_119674, NM(7), SITE(198515)); invoke(t292985, NM(277), SITE(198516), nullptr, uint32_t(0)); });
(void)({ Value t292989 = get(p2_119674, NM(7), SITE(198518)); ({ const Value t292988 = ({ const Value t292986 = p2_119674; ({ const Value t292987[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17658)}), listed({Value(0.32), TX(17659)}), listed({Value(0.55), TX(17660)}), listed({Value(1.0), TX(17661)})}; invoke(t292986, NM(127), SITE(198517), t292987, uint32_t(8)); }); }); set(t292989, NM(27), t292988, SITE(198519)); t292988; }); });
(void)({ const Value t292990 = get(p2_119674, NM(7), SITE(198520)); invoke(t292990, NM(204), SITE(198521), nullptr, uint32_t(0)); });
(void)({ const Value t292991 = p2_119674; ({ const Value t292992[] = {Value(1.0), Value(0.02)}; invoke(t292991, NM(190), SITE(198522), t292992, uint32_t(2)); }); });
return undefined;
}
// trailer 187471
Value w22550(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120453 = c[0]; 
bool big4_120454 = less(({ const Value t294766[] = {get(q2_120453, NM(2959), SITE(199624))}; call(G.long3_6528, undefined, t294766, uint32_t(1)); }), Value(7.0), 1); double T6_120455 = (big4_120454 ? 1.1 : 3.3); double V5_120456 = (big4_120454 ? 3.5 : 6.95); double C7_120457 = (big4_120454 ? 0.0 : 1.0);
return made(SHAPE(3072), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_120454 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(12050), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(5029), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1965), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(5029), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w22551, "back", 3, {}, 2)), Value(function(w22552, "live", 2, {Value(T6_120455), Value(C7_120457), q2_120453, Value(big4_120454), Value(V5_120456)}, 2)), Value(function(w22555, "over", 2, {Value(V5_120456)}, 2))});
}
// function 187865
Value w22614(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120609 = c.fn->held_()[0];  Value p2_120618 = c[0]; 
(void)({ const Value t295197 = p2_120618; ({ const Value t295198[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17926), Value(0.0)}; invoke(t295197, NM(61), SITE(199794), t295198, uint32_t(6)); }); });
(void)({ const Value t295199 = p2_120618; ({ const Value t295200[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17927), G.INK21_6516, Value(0.002), Value(0.003)}; invoke(t295199, NM(61), SITE(199795), t295200, uint32_t(8)); }); });
{ double i_120619 = 1.0;
for (; (i_120619 < 6.0); (i_120619 = (i_120619 + 1.0))) {
(void)({ const Value t295202 = p2_120618; ({ const Value t295203[] = {Value(0.0), Value((0.045 * i_120619)), Value(0.36), Value(0.0012), TX(17928), Value(0.0)}; invoke(t295202, NM(61), SITE(199796), t295203, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t295205; t295205 = ({ const Value t295206 = get(q2_120609, NM(1607), SITE(199797)); if (t295206.none()) goto L295204; get(t295206, NM(495), SITE(199798)); }); L295204: t295205; }), null)) {
{
Value L5_120620 = ({ const Value t295207[] = {get(q2_120609, NM(1607), SITE(199799))}; call(G.long3_6528, undefined, t295207, uint32_t(1)); });
(void)({ const Value t295208 = p2_120618; ({ const Value t295209[] = {get(get(q2_120609, NM(1607), SITE(199800)), NM(495), SITE(199801)), Value((0.18 - ((num(({ const Value t295210[] = {get(q2_120609, NM(1607), SITE(199802))}; call(G.mid5_6529, undefined, t295210, uint32_t(1)); })) * 0.27) / num(L5_120620)))), Value(0.1), Value((0.27 / num(L5_120620))), made(SHAPE(3099), {TX(308), TX(4700), Value(1.0), Value(0.0)})}; invoke(t295208, NM(1137), SITE(199803), t295209, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t295211 = p2_120618; ({ const Value t295212[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4700), Value(0.004)}; invoke(t295211, NM(124), SITE(199804), t295212, uint32_t(4)); }); });
(void)({ const Value t295213 = p2_120618; ({ const Value t295214[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4700), Value(0.004)}; invoke(t295213, NM(124), SITE(199805), t295214, uint32_t(4)); }); });
(void)({ const Value t295215 = p2_120618; ({ const Value t295216[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4700), Value(0.004)}; invoke(t295215, NM(117), SITE(199806), t295216, uint32_t(3)); }); });
(void)({ const Value t295217 = p2_120618; ({ const Value t295218[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4700), Value(0.003)}; invoke(t295217, NM(117), SITE(199807), t295218, uint32_t(3)); }); });
}
}
(void)({ const Value t295219 = p2_120618; ({ const Value t295220[] = {({ const Value t295224 = ({ Value t295222; t295222 = ({ const Value t295223 = get(q2_120609, NM(1607), SITE(199808)); if (t295223.none()) goto L295221; get(t295223, NM(1075), SITE(199809)); }); L295221: t295222; }); truthy(t295224) ? t295224 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17408), TX(11), Value(600.0)}; invoke(t295219, NM(174), SITE(199810), t295220, uint32_t(7)); }); });
(void)({ const Value t295225 = p2_120618; ({ const Value t295226[] = {({ const Value t295230 = ({ Value t295228; t295228 = ({ const Value t295229 = get(q2_120609, NM(1607), SITE(199811)); if (t295229.none()) goto L295227; get(t295229, NM(255), SITE(199812)); }); L295227: t295228; }); truthy(t295230) ? t295230 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4700), TX(11), Value(600.0)}; invoke(t295225, NM(174), SITE(199813), t295226, uint32_t(7)); }); });
return undefined;
}
// live 189148
Value w22792(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_121184 = c.fn->held_()[0]; const Value morning_121185 = c.fn->held_()[1];  Value p_121196 = c[0]; Value t_121197 = c[1]; Value q2_121198 = c[2]; 
(void)({ const Value t296672[] = {p_121196, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_121184) ? 3.0 : 9.0)), Value((truthy(stop2_121184) ? 41.0 : 47.0)), made(SHAPE(3120), {TX(17845), (truthy(stop2_121184) ? Value(12.0) : add(Value(8.0), t_121197))})}; call(G.clockface_6590, undefined, t296672, uint32_t(7)); });
if (!truthy(morning_121185)) {
{
(void)({ const Value t296673 = p_121196; ({ const Value t296674[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5928), Value(0.015)}; invoke(t296673, NM(117), SITE(200476), t296674, uint32_t(3)); }); });
(void)({ const Value t296675 = p_121196; ({ const Value t296676[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17408)}; invoke(t296675, NM(124), SITE(200477), t296676, uint32_t(2)); }); });
}
}
if (truthy(stop2_121184)) {
{
(void)({ const Value t296677 = p_121196; ({ const Value t296678[] = {Value(2.72), Value(0.74), Value(function(w22793, "", 1, {}, 2))}; invoke(t296677, NM(664), SITE(200478), t296678, uint32_t(3)); }); });
(void)({ const Value t296679 = p_121196; ({ const Value t296680[] = {Value(1.4), Value(0.74), Value(function(w22794, "", 1, {}, 2))}; invoke(t296679, NM(664), SITE(200479), t296680, uint32_t(3)); }); });
(void)({ const Value t296681[] = {p_121196, t_121197, Value(1.4), Value(0.86)}; call(G.steam3_6534, undefined, t296681, uint32_t(4)); });
}
}
return undefined;
}
// live 190336
Value w22998(const Call& c) { Globals& G = *now_; (void)c;     Value p_121716 = c[0]; Value t_121717 = c[1]; Value q3_121718 = c[2]; 
bool away3_121719 = (equal(get(q3_121718, NM(1128), SITE(201189)), TX(15362)) && less(({ const Value t298245[] = {q3_121718, t_121717}; call(G.now3_6621, undefined, t298245, uint32_t(2)); }), Value(0.4), 1)); Value b_121720 = add(({ const Value t298246[] = {q3_121718, Value(1.9)}; call(G.pit2_6619, undefined, t298246, uint32_t(2)); }), Value(0.06));
if (away3_121719) {
(void)({ const Value t298247 = p_121716; ({ const Value t298248[] = {Value(0.1), Value(((num(get(q3_121718, NM(542), SITE(201190))) * 0.3) - 0.04)), Value(function(w22999, "", 1, {}, 2))}; invoke(t298247, NM(664), SITE(201191), t298248, uint32_t(3)); }); });
}
(void)f6766(p_121716, TX(2651), (away3_121719 ? 0.74 : 0.4), b_121720, 1.9, made(SHAPE(3180), {t_121717, TX(2299), Value((away3_121719 ? (-1.0) : 1.0)), Value(((({ Value t298252 = ({ Value t298250; t298250 = ({ const Value t298251 = get(q3_121718, NM(177), SITE(201192)); if (t298251.none()) goto L298249; get(t298251, NM(2214), SITE(201193)); }); L298249: t298250; }); !equal(t298252, ({ 0.0; undefined; })); }) && !away3_121719) ? 0.06 : 0.0)), ({ const Value t298253 = q3_121718; ({ const Value t298254[] = {TX(2651), t_121717}; invoke(t298253, NM(2502), SITE(201194), t298254, uint32_t(2)); }); }), (truthy(get(q3_121718, NM(1128), SITE(201195))) ? TX(2) : TX(4955)), (away3_121719 ? TX(2) : (((Jmod(num(t_121717), 9.0) > 6.6) && (Jmod(num(t_121717), 9.0) < 7.4)) ? TX(4936) : TX(2))), Value((!truthy(get(q3_121718, NM(1128), SITE(201196))) && !truthy(get(q3_121718, NM(780), SITE(201197))))), Value(0.4)}));
return undefined;
}
// naninear 190730
Value w23084(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121989 = c[0]; 
return ({ const Value t298928[] = {Value(1.7), Value(0.0), Value(function(w23085, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18316), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18318), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w23086, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298928, uint32_t(4)); });
}
// function 190884
Value w23114(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122087 = c[0]; 
(void)({ const Value t299164[] = {p2_122087, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6625, undefined, t299164, uint32_t(4)); });
(void)({ const Value t299165[] = {p2_122087, TX(18194), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6615, undefined, t299165, uint32_t(5)); });
(void)({ const Value t299166[] = {p2_122087, TX(18195), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6615, undefined, t299166, uint32_t(5)); });
(void)({ const Value t299167[] = {p2_122087, TX(18196), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6615, undefined, t299167, uint32_t(5)); });
(void)({ const Value t299168[] = {p2_122087, TX(18197), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6615, undefined, t299168, uint32_t(5)); });
(void)({ const Value t299169 = p2_122087; ({ const Value t299170[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18565), Value(0.003)}; invoke(t299169, NM(117), SITE(201624), t299170, uint32_t(3)); }); });
(void)({ const Value t299171 = p2_122087; ({ const Value t299172[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18565), Value(0.003)}; invoke(t299171, NM(117), SITE(201625), t299172, uint32_t(3)); }); });
(void)({ const Value t299173[] = {p2_122087, TX(18198), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6615, undefined, t299173, uint32_t(5)); });
(void)({ const Value t299174[] = {p2_122087, TX(18199), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6615, undefined, t299174, uint32_t(5)); });
(void)({ const Value t299175 = p2_122087; ({ const Value t299176[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17821), Value(0.002)}; invoke(t299175, NM(117), SITE(201626), t299176, uint32_t(3)); }); });
(void)({ const Value t299177 = p2_122087; ({ const Value t299178[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17821), Value(0.002)}; invoke(t299177, NM(117), SITE(201627), t299178, uint32_t(3)); }); });
return undefined;
}
// function 190945
Value w23129(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122131 = c.fn->held_()[0];  Value p2_122132 = c[0]; 
(void)({ const Value t299250 = p2_122132; ({ const Value t299251[] = {Value(((-0.085) + (0.05 * num(u_122131)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18492), G.INK22_6571, Value(0.002), Value(0.0018)}; invoke(t299250, NM(61), SITE(201652), t299251, uint32_t(8)); }); });
(void)({ const Value t299252 = p2_122132; ({ const Value t299253[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_122131)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_122131)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_122131)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_122131)))), Value((-0.018))})}), TX(18586), G.INK22_6571, Value(0.0014)}; invoke(t299252, NM(124), SITE(201653), t299253, uint32_t(4)); }); });
(void)({ const Value t299254 = p2_122132; ({ const Value t299255[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_122131)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_122131)))), Value(0.02)})}), TX(18587), Value(0.004)}; invoke(t299254, NM(117), SITE(201654), t299255, uint32_t(3)); }); });
(void)({ const Value t299256 = p2_122132; ({ const Value t299257[] = {Value((0.008 + (0.05 * num(u_122131)))), Value(0.006), Value(function(w23130, "", 1, {}, 2)), Value(0.12)}; invoke(t299256, NM(664), SITE(201655), t299257, uint32_t(4)); }); });
(void)({ const Value t299258 = p2_122132; ({ const Value t299259[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18200), G.INK22_6571, Value(0.003), Value(0.002)}; invoke(t299258, NM(61), SITE(201656), t299259, uint32_t(8)); }); });
(void)({ const Value t299260 = p2_122132; ({ const Value t299261[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18118), G.INK22_6571, Value(0.002), Value(0.001)}; invoke(t299260, NM(61), SITE(201657), t299261, uint32_t(8)); }); });
(void)({ const Value t299262 = p2_122132; ({ const Value t299263[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18200), Value(0.0)}; invoke(t299262, NM(124), SITE(201658), t299263, uint32_t(3)); }); });
return undefined;
}
// parks 194369
Value w23729(const Call& c) { Globals& G = *now_; (void)c;     Value now4_123552 = c[0]; 
if (truthy(({ const bool t303948 = ((!G.rollSaid_6868 && equal(get(G.S43_6759, NM(1221), SITE(205867)), TX(3061))) && !G.shut2_6774); !t303948 ? Value(t303948) : get(G.S43_6759, NM(2546), SITE(205868)); }))) {
{
double k_123553 = std::fabs(num(({ const Value t303949 = get(get(G.host4_6740, NM(219), SITE(205869)), NM(1991), SITE(205870)); truthy(t303949) ? t303949 : Value(0.0); }))); bool b_123554 = less(get(G.S43_6759, NM(392), SITE(205871)), Value(0.15), 1);
if ((b_123554 && (k_123553 < 0.5))) {
(void)(G.stoodAt_6867 = now4_123552);
} else {
if (((((((!b_123554 && !truthy(G.handOn_6858)) && less(get(G.S43_6759, NM(2026), SITE(205872)), Value(0.05), 0)) && (k_123553 > 1.0)) && (k_123553 < 6.0)) && ((num(now4_123552) - num(G.stoodAt_6867)) < 4000.0)) && !truthy(({ const Value t303952 = get(get(G.host4_6740, NM(219), SITE(205873)), NM(38), SITE(205874)); !truthy(t303952) ? t303952 : Value((({ Value t303951 = ({ const Value t303950 = get(get(G.host4_6740, NM(219), SITE(205875)), NM(1519), SITE(205876)); truthy(t303950) ? t303950 : Value(0.0); }); (num(t303951) * num(get(get(G.host4_6740, NM(219), SITE(205877)), NM(38), SITE(205878)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6868 = true);
(void)({ const Value t303953[] = {glue({call(G.handName_6857, undefined, nullptr, uint32_t(0)), TX(19238)}), TX(2), Value(3600.0)}; call(G.say4_8449, undefined, t303953, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 194726
Value w23793(const Call& c) { Globals& G = *now_; (void)c;     Value b_123605 = c[0]; Value i_123606 = c[1]; 
return ({ const Value t304278[] = {b_123605, Value(function(w23794, "", 0, {i_123606}, 2)), Value(function(w23795, "", 0, {i_123606}, 2))}; call(G.press2_6829, undefined, t304278, uint32_t(3)); });
}
// function 194772
Value w23810(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123619 = c.fn->held_()[0];   
return ({ const Value t304344[] = {e_123619}; call(G.atLine_6946, undefined, t304344, uint32_t(1)); });
}
// togTc 194970
Value w23823(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304471[] = {TX(5166)}; call(G.flip3_6963, undefined, t304471, uint32_t(1)); });
}
// function 195177
Value w23869(const Call& c) { (void)c;     Value e_123707 = c[0]; 
return element(e_123707, 0.0);
}
// function 195186
Value w23875(const Call& c) { (void)c;   const Value item_123713 = c.fn->held_()[0]; const Value q2_123709 = c.fn->held_()[1]; const Value k_123708 = c.fn->held_()[2]; const bool many4_123710 = truthy(c.fn->held_()[3]);  Value b_123721 = c[0]; 
return ({ const Value t304651 = ({ const Value t304649 = b_123721; ({ const Value t304650[] = {Value(function(w23876, "", 1, {item_123713, q2_123709, k_123708, Value(many4_123710)}, 2))}; invoke(t304649, NM(16), SITE(206479), t304650, uint32_t(1)); }); }); ({ const Value t304652[] = {TX(2)}; invoke(t304651, NM(17), SITE(206480), t304652, uint32_t(1)); }); });
}
// function 195221
Value w23884(const Call& c) { (void)c;     Value c2_123742 = c[0]; 
return glue({TX(14132), ({ const Value t304719 = c2_123742; ({ const Value t304720[] = {Value(0.0)}; invoke(t304719, NM(513), SITE(206551), t304720, uint32_t(1)); }); }), TX(243)});
}
// function 195233
Value w23899(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123763 = c.fn->held_()[0];  Value e_123764 = c[0]; 
return ({ const Value t304814[] = {element(e_123764, 0.0), v_123763}; call(G.isOn_6999, undefined, t304814, uint32_t(2)); });
}
// race 195385
Value w23968(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305248 = 2.0; set(G.S43_6759, NM(57), Value(t305248), SITE(207001)); t305248; });
(void)f6806(TX(2), Value(true));
(void)({ const Value t305249[] = {made(SHAPE(3280), {Value(2.0), TX(3002), Value(1.0), Value(0.0)})}; call(G.put6_7050, undefined, t305249, uint32_t(1)); });
(void)({ const double t305250 = 0.0; set(G.strip5_6751, NM(1894), Value(t305250), SITE(207002)); t305250; });
(void)f6819();
(void)f6811(undefined);
return undefined;
}
// function 195846
Value w24032(const Call& c) { Globals& G = *now_; (void)c;     Value e_123930 = c[0]; 
if (truthy(get(get(get(e_123930, NM(3868), SITE(207424)), NM(105), SITE(207425)), NM(2577), SITE(207426)))) {
(void)({ const Value t305770[] = {get(get(get(e_123930, NM(3868), SITE(207427)), NM(105), SITE(207428)), NM(2577), SITE(207429))}; call(G.toTab_7072, undefined, t305770, uint32_t(1)); });
}
return undefined;
}
// auto 195967
Value w24042(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.auto2_6934, undefined, nullptr, uint32_t(0));
}
// function 195970
Value w24046(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3287), {get(G.S43_6759, NM(956), SITE(207452))});
}
// heatBest 196292
Value w24106(const Call& c) { Globals& G = *now_; (void)c;     Value id_123998 = c[0]; Value t305988 = c[1]; if (t305988.undef()) t305988 = get(G.S43_6759, NM(702), SITE(207655)); Value level2_123999 = t305988; 
return ({ const Value t305989 = G.store4_5144; ({ const Value t305990[] = {({ const Value t305991[] = {id_123998, level2_123999}; call(G.heatKey_7106, undefined, t305991, uint32_t(2)); }), null}; invoke(t305989, NM(75), SITE(207656), t305990, uint32_t(2)); }); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)f182, "bodylight.js:54 pic4"},
{(const void*)f240, "carart.js:1342 f3"},
{(const void*)w300, "carart.js:1466 function"},
{(const void*)w344, "carart.js:1597 function"},
{(const void*)w348, "carart.js:1605 function"},
{(const void*)w374, "sides.js:11 draw"},
{(const void*)w474, "mould.js:44 function"},
{(const void*)w558, "germanchurches.js:49 function"},
{(const void*)f603, "alpsview.js:177 r4"},
{(const void*)w694, "road.js:128 function"},
{(const void*)f807, "road.js:205 pressure"},
{(const void*)w825, "road.js:222 sky"},
{(const void*)f861, "roadcars.js:93 drawVehicle"},
{(const void*)f887, "roadkit.js:54 postsIn"},
{(const void*)f920, "townlight.js:10 row3"},
{(const void*)w985, "figure.js:208 camera"},
{(const void*)w999, "figure.js:211 umbrella"},
{(const void*)w1022, "figure.js:212 torch"},
{(const void*)f1108, "fauna.js:287 wing4"},
{(const void*)f1204, "stationkinds.js:136 slabSide"},
{(const void*)f1306, "restplace.js:64 dark5"},
{(const void*)g1374, "stationlocal.js:81 function"}, {(const void*)w1374, "stationlocal.js:81 function"},
{(const void*)w1401, "stationlocal.js:95 function"},
{(const void*)w1452, "stationlocal.js:126 function"},
{(const void*)w1504, "stationlocal.js:161 function"},
{(const void*)w1525, "stationwild.js:12 function"},
{(const void*)g1625, "stationwild.js:56 function"}, {(const void*)w1625, "stationwild.js:56 function"},
{(const void*)w1745, "stationrest.js:74 function"},
{(const void*)g1790, "stationmoonrest.js:41 function"}, {(const void*)w1790, "stationmoonrest.js:41 function"},
{(const void*)w1791, "stationmoonrest.js:41 function"},
{(const void*)f1976, "skylight.js:46 pool"},
{(const void*)f2100, "groundwork.js:16 Y"},
{(const void*)w2103, "groundwork.js:19 function"},
{(const void*)w2137, "roadpaint.js:43 function"},
{(const void*)w2172, "roadpaint.js:73 function"},
{(const void*)f2303, "roadview.js:397 still13"},
{(const void*)f2313, "roadview.js:409 glowOver"},
{(const void*)w2424, "roadview.js:596 function"},
{(const void*)f2520, "roadview.js:802 pump"},
{(const void*)f2562, "roadview.js:891 H7"},
{(const void*)w2623, "roadview.js:311 function"},
{(const void*)f2627, "roadview.js:311 slipNear"},
{(const void*)f2707, "roadview.js:947 alone"},
{(const void*)w2727, "alpsvillage.js:34 function"},
{(const void*)w2887, "nevadaland.js:158 function"},
{(const void*)f2988, "africalittles.js:102 eyes"},
{(const void*)f2999, "africaview.js:87 name"},
{(const void*)f3049, "stalls.js:46 smoke3"},
{(const void*)f3055, "africamarket.js:63 dark5"},
{(const void*)f3090, "asiaview.js:126 karst"},
{(const void*)f3094, "asiaview.js:134 terraces"},
{(const void*)f3099, "asiaview.js:147 flush2"},
{(const void*)w3153, "asiaplaces.js:31 function"},
{(const void*)f3251, "africaplaces.js:115 fronts9"}, {(const void*)w3251, "africaplaces.js:115 fronts9"},
{(const void*)f3395, "moonstamp.js:36 stamp"},
{(const void*)f3429, "mooncity.js:45 x"},
{(const void*)f3538, "mooncity.js:177 t"},
{(const void*)w3692, "dreamview.js:18 function"},
{(const void*)w3876, "japantokyo.js:180 function"},
{(const void*)f3880, "japantokyo.js:193 r4"},
{(const void*)w3907, "japantokyo.js:233 skip"},
{(const void*)f4001, "japanroad.js:27 ring7"},
{(const void*)w4175, "earth.js:93 function"},
{(const void*)f4195, "earth.js:130 tri2"},
{(const void*)w4226, "gorge.js:72 blocks3"},
{(const void*)w4244, "stand.js:13 function"},
{(const void*)f4266, "sown.js:27 climbers"},
{(const void*)w4285, "sown.js:48 function"},
{(const void*)w4291, "sown.js:49 function"},
{(const void*)w4358, "gallery.js:17 function"},
{(const void*)f4364, "portal.js:20 marks3"},
{(const void*)w4374, "portal.js:37 function"},
{(const void*)f4423, "fans.js:31 css12"},
{(const void*)w4449, "sites.js:312 function"},
{(const void*)f4489, "sites.js:361 free4"},
{(const void*)w4629, "form3.js:146 function"},
{(const void*)w4675, "form3.js:136 function"},
{(const void*)f4885, "meet.js:126 chute"}, {(const void*)w4885, "meet.js:126 chute"},
{(const void*)f4971, "cliffs.js:18 G22"},
{(const void*)w5024, "skin.js:22 function"},
{(const void*)w5065, "solid.js:21 at"},
{(const void*)w5066, "solid.js:21 fine"},
{(const void*)w5069, "solid.js:21 inside"},
{(const void*)f5215, "solid.js:137 metal"},
{(const void*)w5226, "solid.js:145 function"},
{(const void*)w5454, "radio.js:23 function"},
{(const void*)w5557, "builder.js:76 function"},
{(const void*)w5741, "careerroad.js:66 function"},
{(const void*)w5754, "career.js:75 function"},
{(const void*)w5799, "career.js:365 pjob"},
{(const void*)w5801, "career.js:365 phood"},
{(const void*)w5824, "career.js:424 function"},
{(const void*)w5827, "career.js:426 function"},
{(const void*)w5856, "career.js:656 run7"},
{(const void*)w6026, "shoprudy.js:25 function"},
{(const void*)w6251, "shopdrive.js:48 function"},
{(const void*)w6279, "shophome.js:55 function"},
{(const void*)w6369, "shopshed.js:138 function"},
{(const void*)f6399, "shopshed.js:189 folds2"}, {(const void*)w6399, "shopshed.js:189 folds2"},
{(const void*)w6420, "shopshed.js:216 view"},
{(const void*)w6454, "shopshed.js:251 at"},
{(const void*)w6457, "shopshed.js:254 function"},
{(const void*)w6492, "shopshed.js:280 function"},
{(const void*)w6528, "shoppaint.js:36 function"},
{(const void*)w6586, "shopacts.js:73 at"},
{(const void*)w6601, "shopacts.js:91 function"},
{(const void*)w6623, "shopacts.js:141 function"},
{(const void*)f6658, "shopvoice.js:78 go4"},
{(const void*)f6689, "shopdeal.js:95 sold"},
{(const void*)w6709, "shopbig.js:12 function"},
{(const void*)w6733, "shopbig.js:41 at"},
{(const void*)w6751, "shopbig.js:78 function"},
{(const void*)w7026, "draw.js:195 function"},
{(const void*)w7038, "draw.js:220 function"},
{(const void*)w7109, "draw.js:315 constructor"},
{(const void*)w7119, "draw.js:337 draw"},
{(const void*)w7230, "dials2.js:211 max"},
{(const void*)w7262, "dials2.js:294 back"},
{(const void*)w7351, "dials.js:29 oilt"},
{(const void*)w7390, "dials.js:95 crackle"},
{(const void*)w7396, "dials.js:111 zone"},
{(const void*)w7492, "dials.js:305 live"},
{(const void*)w7607, "dials.js:463 arc"},
{(const void*)w7615, "dials.js:496 bare"},
{(const void*)w7689, "clocks.js:63 on"},
{(const void*)w7703, "clocks.js:138 on"},
{(const void*)w7721, "clocks.js:215 core"},
{(const void*)w7769, "clocks.js:281 dial"},
{(const void*)w7807, "report.js:18 function"},
{(const void*)w7833, "report.js:47 function"},
{(const void*)w7876, "leafwork.js:73 massOf"},
{(const void*)w8064, "traffic.js:7 N2"},
{(const void*)w8226, "traffic.js:317 nose"},
{(const void*)w8269, "traffic.js:414 first"},
{(const void*)w8282, "traffic.js:430 back"},
{(const void*)w8294, "traffic.js:463 first"},
{(const void*)w8303, "traffic.js:469 back"},
{(const void*)w8348, "traffic.js:542 function"},
{(const void*)w8425, "traffic.js:660 function"},
{(const void*)w8615, "carvents.js:42 function"},
{(const void*)w8624, "carart.js:1325 function"},
{(const void*)w8680, "carart.js:1502 dress"},
{(const void*)w8691, "young.js:6 list"},
{(const void*)w8805, "bikes.js:35 chain"},
{(const void*)w8845, "street.js:11 band3"},
{(const void*)w8983, "icons.js:703 bonnet"},
{(const void*)w9000, "cars3.js:42 rear"},
{(const void*)w9034, "cars3.js:330 draw"},
{(const void*)w9089, "cars2.js:410 front"},
{(const void*)w9111, "groupc.js:98 front"},
{(const void*)w9176, "hoods.js:87 draw"},
{(const void*)w9194, "hoods.js:104 draw"},
{(const void*)w9296, "eight.js:75 function"},
{(const void*)f9477, "townside.js:61 fill"},
{(const void*)w9594, "germanyview.js:57 rowers"},
{(const void*)w9664, "germanydom.js:6 function"},
{(const void*)f9679, "germanydom.js:40 h4"},
{(const void*)w9727, "pumproofs.js:18 familyOf"},
{(const void*)f9849, "alpsview.js:44 q2"},
{(const void*)f9870, "alpsview.js:70 sag"},
{(const void*)w9900, "alpsview.js:130 calves"},
{(const void*)w10073, "germanyland.js:57 near22"},
{(const void*)w10168, "germanylittles.js:41 disc"},
{(const void*)w10291, "roadfine.js:46 sort"},
{(const void*)w10348, "roadhorn.js:15 constructor"},
{(const void*)w10371, "roadhorn.js:68 function"},
{(const void*)w10434, "roadclose.js:9 constructor"},
{(const void*)w10448, "roadclose.js:46 function"},
{(const void*)w10457, "roadclose.js:60 solve"},
{(const void*)w10487, "roadsolid.js:51 where"},
{(const void*)w10680, "traffic.js:99 around"},
{(const void*)w10688, "traffic.js:111 function"},
{(const void*)w10719, "roadlife.js:4 P4"},
{(const void*)w10777, "roadage.js:81 function"},
{(const void*)w10782, "roadage.js:86 make"},
{(const void*)w10834, "roadage.js:161 function"},
{(const void*)w10969, "figure.js:122 fall"},
{(const void*)w10972, "figure.js:126 gun"},
{(const void*)w11209, "stationkinds.js:112 function"},
{(const void*)w11246, "roadstop.js:121 function"},
{(const void*)g11338, "stationwild.js:7 function"}, {(const void*)w11338, "stationwild.js:7 function"},
{(const void*)w11504, "stationlife.js:95 leave"},
{(const void*)w11513, "stationlife.js:105 function"},
{(const void*)w11516, "stationlife.js:106 x"},
{(const void*)w11534, "stationlife.js:123 near3"},
{(const void*)w11761, "shopwrecks.js:1 blown"},
{(const void*)w11814, "shopthings.js:1 mix"},
{(const void*)w11848, "cloudpaint.js:64 function"},
{(const void*)w11872, "cloudpaint.js:161 hook"},
{(const void*)w11883, "cloudpaint.js:182 function"},
{(const void*)w12132, "weatherview.js:118 function"},
{(const void*)w12137, "weatherview.js:135 look"},
{(const void*)w12156, "shopthings.js:16 P22"},
{(const void*)w12281, "shopwrecks.js:71 function"},
{(const void*)w12303, "shopwrecks.js:107 plan"},
{(const void*)w12339, "cropforms.js:17 vinerow"},
{(const void*)w12486, "roadview.js:144 bush"},
{(const void*)w12545, "alpssights.js:42 function"},
{(const void*)w12547, "alpssights.js:44 function"},
{(const void*)w12614, "alpsvillage.js:30 w"},
{(const void*)w12699, "alpsregions.js:5 chest"},
{(const void*)w12716, "alpsregions.js:41 function"},
{(const void*)w12813, "nevadaview.js:12 pen4"},
{(const void*)w12873, "nevadaview.js:175 oldstation"},
{(const void*)w12893, "nevadaview.js:230 function"},
{(const void*)w13050, "nevadaland.js:181 function"},
{(const void*)w13119, "nevadasights.js:21 liner"},
{(const void*)w13246, "nevadasights.js:159 function"},
{(const void*)w13278, "nevadalittles.js:27 walkers"},
{(const void*)w13313, "nevadalittles.js:82 newlyweds"},
{(const void*)w13346, "nevadalittles.js:121 logpile"},
{(const void*)w13350, "nevadalittles.js:126 bearbin"},
{(const void*)w13390, "nevadalittles.js:171 irrigator"},
{(const void*)w13398, "nevadalittles.js:181 oldtractors"},
{(const void*)w13533, "africaplants.js:35 sausage"},
{(const void*)w13591, "africalittles.js:36 each"},
{(const void*)w13677, "africaview.js:8 wheel5"},
{(const void*)f13756, "africaview.js:81 q2"},
{(const void*)w13794, "stalls.js:22 function"},
{(const void*)w13821, "africamarket.js:19 function"},
{(const void*)w13981, "asiaview.js:276 buddha"},
{(const void*)w14036, "asiaview.js:377 kite"},
{(const void*)w14046, "asiaview.js:393 fallen"},
{(const void*)w14051, "asiaview.js:403 fishdry"},
{(const void*)w14133, "asiaplaces.js:193 brickshrines"},
{(const void*)w14233, "africaplaces.js:142 steamworks"},
{(const void*)w14299, "africaplaces.js:219 minttea"},
{(const void*)w14420, "asiabazaar.js:40 function"},
{(const void*)w14482, "asia.js:46 bank"},
{(const void*)w14541, "floridaview.js:56 function"},
{(const void*)w14636, "floridaview.js:242 bonfire"},
{(const void*)w14652, "floridaview.js:258 heron"},
{(const void*)w14657, "floridaview.js:264 gatorswim"},
{(const void*)w14669, "floridaview.js:278 fruitstand"},
{(const void*)w14670, "floridaview.js:278 function"},
{(const void*)w14702, "floridaplaces.js:7 dark3"},
{(const void*)w14787, "floridaplaces.js:206 firetower"},
{(const void*)f14852, "floridaplaces.js:262 x"},
{(const void*)w14897, "floridacity.js:25 shade"},
{(const void*)w14917, "florida.js:5 night6"},
{(const void*)w14983, "moonlock.js:12 function"},
{(const void*)f15019, "moonplace.js:42 out10"},
{(const void*)w15130, "moontown.js:75 ball3"},
{(const void*)w15162, "moontown.js:115 icecream"},
{(const void*)w15187, "mooncity.js:15 may"},
{(const void*)w15195, "mooncity.js:24 choose"},
{(const void*)f15201, "mooncity.js:76 r4"},
{(const void*)w15309, "moonsights.js:11 function"},
{(const void*)w15321, "moonsights.js:37 mystery"},
{(const void*)w15331, "moonsights.js:62 measures"},
{(const void*)w15379, "dreamview.js:25 leap2"},
{(const void*)w15380, "dreamview.js:54 pieces"},
{(const void*)f15396, "dreamview.js:111 H7"},
{(const void*)w15397, "dreamview.js:111 function"},
{(const void*)w15551, "japantokyo.js:7 signOn"},
{(const void*)w15702, "japanplaces.js:83 gassho"},
{(const void*)w15723, "japanlittles.js:5 add8"},
{(const void*)w15755, "japanlittles.js:59 function"},
{(const void*)w15772, "japanlittles.js:74 fireflies"},
{(const void*)w15822, "japanlittles.js:123 catsharbour"},
{(const void*)w16030, "coarse.js:84 HOME4"},
{(const void*)w16068, "stand.js:7 function"},
{(const void*)w16125, "roofs.js:97 onEnd"},
{(const void*)w16138, "roofs.js:127 flanks2"},
{(const void*)w16250, "sites.js:61 mast"},
{(const void*)f16367, "sites.js:234 people9"},
{(const void*)w16413, "backs.js:4 function"},
{(const void*)w16440, "close.js:20 fix"},
{(const void*)w16456, "moon.js:4 mixc11"},
{(const void*)w16553, "moon.js:112 function"},
{(const void*)w16589, "moon.js:133 function"},
{(const void*)f16711, "moon.js:222 u"},
{(const void*)w16754, "form3.js:92 without3"},
{(const void*)w16770, "form3.js:170 apartX"},
{(const void*)w16777, "houses.js:8 function"},
{(const void*)w16806, "lineup.js:5 ease7"},
{(const void*)w16820, "loose.js:5 bi"},
{(const void*)w16865, "tokyo.js:12 function"},
{(const void*)w17098, "scene.js:278 function"},
{(const void*)w17244, "scene.js:472 function"},
{(const void*)w17301, "pen.js:38 function"},
{(const void*)w17328, "solid.js:168 function"},
{(const void*)w17339, "out.js:12 function"},
{(const void*)w17389, "fleet.js:6 function"},
{(const void*)w17397, "maker.js:6 mesh"},
{(const void*)w17435, "mirror.js:21 function"},
{(const void*)w17463, "herd.js:6 beat"},
{(const void*)w17569, "rubber.js:11 put"},
{(const void*)w17605, "others.js:60 solids"},
{(const void*)w17838, "glass.js:54 function"},
{(const void*)w17845, "glass.js:86 crystals"},
{(const void*)w17893, "scene.js:122 hand"},
{(const void*)w18118, "ride.js:27 there"},
{(const void*)w18161, "strip.js:27 broken"},
{(const void*)w18178, "strip.js:89 function"},
{(const void*)w18293, "garage.js:85 function"},
{(const void*)w18297, "ground.js:6 paved2"},
{(const void*)w18348, "link.js:63 hit"},
{(const void*)w18364, "wheel.js:32 step"},
{(const void*)w18395, "rivals.js:71 slotted"},
{(const void*)w18397, "rivals.js:72 gear"},
{(const void*)w18502, "crowd.js:67 function"},
{(const void*)w18549, "crowd.js:234 cue"},
{(const void*)w18557, "crowd.js:245 function"},
{(const void*)w18702, "surroundlife.js:116 function"},
{(const void*)w18919, "surround.js:134 function"},
{(const void*)w19046, "station.js:9 lim5"},
{(const void*)g19139, "station.js:205 bedOn"}, {(const void*)w19139, "station.js:205 bedOn"},
{(const void*)w19301, "stage.js:5 any"},
{(const void*)w19380, "venue.js:33 rings"},
{(const void*)w19432, "venue.js:108 function"},
{(const void*)w19450, "venue.js:127 function"},
{(const void*)f19488, "venue.js:174 r4"},
{(const void*)w19534, "board.js:133 function"},
{(const void*)w19661, "tour.js:17 function"},
{(const void*)w19674, "tour.js:35 put"},
{(const void*)w19678, "tour.js:43 rnd"},
{(const void*)f19884, "hello.js:92 at19"},
{(const void*)w19918, "pad.js:56 function"},
{(const void*)w19947, "track.js:11 constructor"},
{(const void*)w19956, "others.js:17 rnd"},
{(const void*)w20006, "heat.js:84 key"},
{(const void*)w20087, "story.js:132 ask"},
{(const void*)w20286, "story.js:484 function"},
{(const void*)w20480, "career.js:409 function"},
{(const void*)w20601, "career.js:557 haggle"},
{(const void*)w20680, "career.js:639 on"},
{(const void*)w20756, "career.js:926 function"},
{(const void*)w20787, "career.js:974 function"},
{(const void*)w20833, "career.js:1017 function"},
{(const void*)w20934, "careerrun.js:11 startWord"},
{(const void*)w20961, "careerrun.js:67 restore"},
{(const void*)w20962, "careerrun.js:68 tick"},
{(const void*)f21067, "shopcar.js:28 sheet10"},
{(const void*)w21195, "shopollie.js:42 function"},
{(const void*)w21225, "shopollie.js:103 function"},
{(const void*)w21232, "shopollie.js:105 function"},
{(const void*)w21320, "shopollie.js:188 function"},
{(const void*)w21334, "shophome.js:1 LIVE"},
{(const void*)w21379, "shopdrive.js:27 function"},
{(const void*)w21431, "shophome.js:30 under10"},
{(const void*)w21472, "shophome.js:94 function"},
{(const void*)w21514, "shophome.js:134 function"},
{(const void*)w21553, "shopshed.js:5 function"},
{(const void*)w21623, "shopshed.js:101 function"},
{(const void*)w21628, "shopshed.js:107 offer"},
{(const void*)w21651, "shopshed.js:154 ghost"},
{(const void*)w21679, "shoppaint.js:6 close2"},
{(const void*)w21713, "shoplines.js:37 about"},
{(const void*)w21734, "shoplife.js:23 at"},
{(const void*)w21745, "shoplife.js:25 at"},
{(const void*)w21785, "shoplife.js:37 function"},
{(const void*)w22031, "shopview.js:13 function"},
{(const void*)w22037, "shopview.js:18 hold"},
{(const void*)w22096, "shopdeal.js:48 function"},
{(const void*)w22107, "shopdeal.js:55 function"},
{(const void*)w22191, "firstplaces.js:7 st3"},
{(const void*)w22261, "firstplaces.js:120 over"},
{(const void*)w22362, "firstevening.js:156 function"},
{(const void*)w22550, "weekcard.js:63 trailer"},
{(const void*)w22614, "weekcard.js:120 function"},
{(const void*)w22792, "storyart.js:57 live"},
{(const void*)w22998, "storyart.js:176 live"},
{(const void*)w23084, "storyart.js:208 naninear"},
{(const void*)w23114, "storyart.js:217 function"},
{(const void*)w23129, "storyart.js:222 function"},
{(const void*)w23729, "main.js:275 parks"},
{(const void*)w23793, "main.js:315 function"},
{(const void*)w23810, "main.js:320 function"},
{(const void*)w23823, "main.js:348 togTc"},
{(const void*)w23869, "main.js:397 function"},
{(const void*)w23875, "main.js:400 function"},
{(const void*)w23884, "main.js:410 function"},
{(const void*)w23899, "main.js:419 function"},
{(const void*)w23968, "main.js:472 race"},
{(const void*)w24032, "main.js:526 function"},
{(const void*)w24042, "main.js:543 auto"},
{(const void*)w24046, "main.js:543 function"},
{(const void*)w24106, "main.js:588 heatBest"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
