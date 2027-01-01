#include "game.hpp"
// rlf 11845
Value f107(Value P15_9370, double x_9371, double y_9372, double r4_9373) { Globals& G = *now_; 
(void)({ const Value t1202 = P15_9370; ({ const Value t1203[] = {({ const Value t1204[] = {Value(x_9371), Value(y_9372), Value(r4_9373)}; call(G.ov3_446, undefined, t1204, uint32_t(3)); }), TX(118), Value(0.75)}; invoke(t1202, NM(129), SITE(571), t1203, uint32_t(3)); }); });
(void)({ const Value t1205 = P15_9370; ({ const Value t1206[] = {({ const Value t1207[] = {Value(x_9371), Value(y_9372), Value(r4_9373)}; call(G.ov3_446, undefined, t1207, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1205, NM(128), SITE(572), t1206, uint32_t(4)); }); });
return undefined;
}
// function 13542
Value w122(const Call& c) { (void)c;     Value v_9435 = c[0]; 
return Value((num(v_9435) * 0.7));
}
// m3 23890
Value f283(Value s2_10698, Value ax2_10690) { Globals& G = *now_; 
return ({ const Value t3945[] = {s2_10698, ax2_10690}; call(G.make2_690, undefined, t3945, uint32_t(2)); });
}
// wheels2 25138
Value f353(Value a2_10751, Value wheel6_10812, Value P15_10762, Value lv_10758, Value d_10752, Value o_10750, Value ctx_10745, Value base11_10773, double fin_10759) { 
(void)({ const Value t5667 = get(a2_10751, NM(236), SITE(3414)); ({ const Value t5668[] = {wheel6_10812}; invoke(t5667, NM(21), SITE(3415), t5668, uint32_t(1)); }); });
if (truthy(({ const Value t5670 = ({ const bool t5669 = (!truthy(P15_10762) || !truthy(lv_10758)); t5669 ? Value(t5669) : get(a2_10751, NM(137), SITE(3416)); }); truthy(t5670) ? t5670 : get(d_10752, NM(189), SITE(3417)); }))) {
return undefined;
}
(void)({ const Value t5671 = get(a2_10751, NM(236), SITE(3418)); ({ const Value t5672[] = {Value(function(w354, "", 2, {o_10750, ctx_10745, base11_10773, Value(fin_10759)}, 2))}; invoke(t5671, NM(21), SITE(3419), t5672, uint32_t(1)); }); });
return undefined;
}
// edges 37818
Value f382(Value w_11302, Value t_11303) { Globals& G = *now_; 
if (truthy(get(t_11303, NM(479), SITE(3576)))) {
return get(t_11303, NM(479), SITE(3577));
}
Value id_11304 = get(get(w_11302, NM(104), SITE(3578)), NM(80), SITE(3579)); Value c2_11305 = ({ const Value t5902 = w_11302; ({ const Value t5903[] = {Value((num(({ Value t5904 = get(t_11303, NM(103), SITE(3580)); add(t5904, get(t_11303, NM(101), SITE(3581))); })) / 2.0))}; invoke(t5902, NM(480), SITE(3582), t5903, uint32_t(1)); }); });
Value e_11306 = ({ const Value t5905 = element(G.EDGE_1023, id_11304); truthy(t5905) ? t5905 : get(G.EDGE_1023, NM(481), SITE(3583)); });
if ((equal(id_11304, TX(48)) && equal(get(c2_11305, NM(199), SITE(3584)), TX(492)))) {
(void)(e_11306 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_11304, TX(493)) && !truthy(get(get(c2_11305, NM(329), SITE(3585)), NM(256), SITE(3586))))) {
(void)(e_11306 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_11304, TX(47)) && equal(get(c2_11305, NM(199), SITE(3587)), TX(494)))) {
(void)(e_11306 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t5908 = listed({({ Value t5906 = get(t_11303, NM(103), SITE(3588)); add(t5906, element(e_11306, 0.0)); }), Value(({ Value t5907 = get(t_11303, NM(101), SITE(3589)); (num(t5907) - num(element(e_11306, 1.0))); }))}); set(t_11303, NM(479), t5908, SITE(3590)); t5908; });
}
// puff 39019
Value f425(Value c2_11592, Value x_11593, Value y_11594, double r4_11595, Value col_11596, Value a2_11597, Value n3_11598) { Globals& G = *now_; if (missing(n3_11598)) n3_11598 = Value(0.0); 
if (truthy(G.list3_1111)) {
{
if (less(a2_11597, Value(0.004), 1)) {
(void)({ const Value t6305[] = {c2_11592, x_11593, y_11594, Value(r4_11595), col_11596, a2_11597, n3_11598}; call(G.ball_1115, undefined, t6305, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_11597, Value(0.004), 1) || !(r4_11595 > 0.2))) {
return undefined;
}
const Value t6308 = listOf(({ const Value t6306 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t6307[] = {Value(function(w426, "", 1, {col_11596}, 2))}; invoke(t6306, NM(16), SITE(3931), t6307, uint32_t(1)); }); })); Value p_11599 = element(t6308, 0.0); Value q2_11600 = element(t6308, 1.0); Value s2_11601 = element(t6308, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r4_11595 < 1.6))) {
{
(void)({ const Value t6311 = glue({TX(218), p_11599, TX(1), q2_11600, TX(1), s2_11601, TX(1), ({ const Value t6309 = Value((num(a2_11597) * 0.8)); ({ const Value t6310[] = {Value(3.0)}; invoke(t6309, NM(437), SITE(3932), t6310, uint32_t(1)); }); }), TX(22)}); set(c2_11592, NM(27), t6311, SITE(3933)); t6311; });
(void)({ const Value t6312 = c2_11592; invoke(t6312, NM(119), SITE(3934), nullptr, uint32_t(0)); });
(void)({ const Value t6313 = c2_11592; ({ const Value t6314[] = {x_11593, y_11594, Value(r4_11595), Value(0.0), Value((M_PI * 2.0))}; invoke(t6313, NM(275), SITE(3935), t6314, uint32_t(5)); }); });
(void)({ const Value t6315 = c2_11592; invoke(t6315, NM(204), SITE(3936), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_11602 = ({ double t6318 = ({ double t6317 = ({ double t6316 = double(int32_t(u32(num(p_11599)) << (u32(18.0) & 31))); double(i32(t6316) | i32(double(int32_t(u32(num(q2_11600)) << (u32(10.0) & 31))))); }); double(i32(t6317) | i32(double(int32_t(u32(num(s2_11601)) << (u32(2.0) & 31))))); }); double(i32(t6318) | i32(Jmod((Jmod(num(n3_11598), 3.0) + 3.0), 3.0))); });
Value cv_11603 = ({ const Value t6319 = G.kept7_1107; ({ const Value t6320[] = {Value(k_11602)}; invoke(t6319, NM(75), SITE(3937), t6320, uint32_t(1)); }); });
if (({ Value t6321 = cv_11603; equal(t6321, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept7_1107, NM(111), SITE(3938)), Value(72.0), 1)) {
(void)({ const Value t6322 = G.kept7_1107; invoke(t6322, NM(530), SITE(3939), nullptr, uint32_t(0)); });
}
(void)({ const Value t6323 = G.kept7_1107; ({ const Value t6324[] = {Value(k_11602), (cv_11603 = ({ const Value t6325[] = {p_11599, q2_11600, s2_11601, Value(Jmod((Jmod(num(n3_11598), 3.0) + 3.0), 3.0))}; call(G.make3_1110, undefined, t6325, uint32_t(4)); }))}; invoke(t6323, NM(76), SITE(3940), t6324, uint32_t(2)); }); });
}
}
if (!truthy(cv_11603)) {
return undefined;
}
Value al_11604 = get(c2_11592, NM(30), SITE(3941)); double R6_11605 = (r4_11595 * 1.25);
(void)({ const double t6326 = (num(al_11604) * Jmin(1.0, (num(a2_11597) * 1.5))); set(c2_11592, NM(30), Value(t6326), SITE(3942)); t6326; });
(void)({ const Value t6327 = c2_11592; ({ const Value t6328[] = {cv_11603, Value((num(x_11593) - R6_11605)), Value((num(y_11594) - R6_11605)), Value((R6_11605 * 2.0)), Value((R6_11605 * 2.0))}; invoke(t6327, NM(47), SITE(3943), t6328, uint32_t(5)); }); });
(void)({ const Value t6329 = al_11604; set(c2_11592, NM(30), t6329, SITE(3944)); t6329; });
return undefined;
}
// function 46524
Value w640(const Call& c) { (void)c;   const double q2_13311 = num(c.fn->held_()[0]); const double v_13312 = num(c.fn->held_()[1]); const double b_13305 = num(c.fn->held_()[2]);  Value __13313 = c[0]; Value i_13314 = c[1]; 
return listed({listed({Value((q2_13311 + (((v_13312 - q2_13311) * num(add(i_13314, Value(0.5)))) / 5.0))), Value((b_13305 + 0.12))}), listed({Value((q2_13311 + (((v_13312 - q2_13311) * num(add(i_13314, Value(0.5)))) / 5.0))), Value((b_13305 + 0.78))})});
}
// function 48596
Value w773(const Call& c) { (void)c;   const Value key7_13954 = c.fn->held_()[0];  Value q2_13956 = c[0]; 
return Value(equal(f770(element(q2_13956, 0.0)), key7_13954));
}
// function 48607
Value w779(const Call& c) { (void)c;   const Value j_13968 = c.fn->held_()[0]; const Value key7_13969 = c.fn->held_()[1]; Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t10853 = ({ Value t10850; t10850 = ({ const Value t10852 = f775(j_13968, key7_13969, listed({f774(Value((num(j_13968) - 1.0)), key7_13969, seed2_13456, REG_13459, journeys9_13466, JOURNEYS_13460), ({ double t10851 = (num(j_13968) - 1.0); f775(Value(t10851), key7_13969, listed({f774(Value((num(j_13968) - 2.0)), key7_13969, seed2_13456, REG_13459, journeys9_13466, JOURNEYS_13460)}), seed2_13456, REG_13459, journeys9_13466, JOURNEYS_13460); })}), seed2_13456, REG_13459, journeys9_13466, JOURNEYS_13460); if (t10852.none()) goto L10849; get(t10852, NM(495), SITE(6775)); }); L10849: t10850; }); !t10853.none() ? t10853 : Value((-1.0)); });
}
// function 49098
Value w800(const Call& c) { (void)c;   Box* day0_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_14051 = c.fn->held_()[1];  Value R6_14053 = c[0]; 
return (equal(Value(kindOf(get(R6_14053, NM(628), SITE(6906)))), TX(543)) ? ({ const Value t10980 = R6_14053; ({ const Value t10981[] = {Value(Jmod(num(add(add(day0_13464->v, Value((num(t_14051) / 24.0))), Value(365.0))), 365.0))}; invoke(t10980, NM(628), SITE(6904), t10981, uint32_t(1)); }); }) : ({ const Value t10982 = get(R6_14053, NM(628), SITE(6905)); truthy(t10982) ? t10982 : Value(0.0); }));
}
// drawVehicle 50103
Value f861(Value c2_14502, Value o_14503, Value X_14504, Value Y_14505, double m3_14506, Value H7_14507) { Globals& G = *now_; 
Value tone3_14508 = get(o_14503, NM(65), SITE(7422)); Value list5_14509 = ({ Value t11717 = get(o_14503, NM(152), SITE(7423)); Value t11718 = get(o_14503, NM(148), SITE(7424)); Value t11719 = get(o_14503, NM(103), SITE(7425)); f854(t11717, t11718, t11719, get(o_14503, NM(370), SITE(7426)), H7_14507); }); Value roll6_14510 = ({ const Value t11720 = get(o_14503, NM(374), SITE(7427)); truthy(t11720) ? t11720 : Value(0.0); }); bool big4_14511 = (m3_14506 > 7.0);
(void)({ const Value t11721 = c2_14502; invoke(t11721, NM(35), SITE(7428), nullptr, uint32_t(0)); });
(void)({ const Value t11723 = ({ const Value t11722 = TX(225); set(c2_14502, NM(325), t11722, SITE(7429)); t11722; }); set(c2_14502, NM(303), t11723, SITE(7430)); t11723; });
{ double n3_14512 = (num(lengthOf(list5_14509, SITE(7431))) - 1.0);
for (; (n3_14512 >= 0.0); (n3_14512 = (n3_14512 - 1.0))) {
{
if ((({ Value t11725 = get(o_14503, NM(382), SITE(7432)); !equal(t11725, ({ 0.0; undefined; })); }) && ({ Value t11726 = get(o_14503, NM(382), SITE(7433)); !equal(t11726, Value(n3_14512)); }))) {
continue;
}
const Value t11727 = element(list5_14509, n3_14512); needObject(t11727); Value q2_14513 = get(t11727, NM(806), SITE(7434)); Value x02_14514 = get(t11727, NM(477), SITE(7435)); Value h4_14515 = get(t11727, NM(140), SITE(7436)); Value a2_14516 = get(t11727, NM(60), SITE(7437)); double w_14517 = (num(({ const Value t11728 = get(o_14503, NM(4), SITE(7438)); truthy(t11728) ? t11728 : Value(1.1); })) / m3_14506); Value pin_14518 = (truthy(n3_14512) ? get(get(element(list5_14509, 0.0), NM(806), SITE(7439)), NM(418), SITE(7440)) : null);
(void)({ const Value t11729 = c2_14502; invoke(t11729, NM(35), SITE(7441), nullptr, uint32_t(0)); });
(void)({ const Value t11730 = c2_14502; ({ const Value t11731[] = {({ const Value t11732[] = {x02_14514}; call(X_14504, undefined, t11732, uint32_t(1)); }), ({ const Value t11733[] = {h4_14515}; call(Y_14505, undefined, t11733, uint32_t(1)); })}; invoke(t11730, NM(187), SITE(7442), t11731, uint32_t(2)); }); });
(void)({ const Value t11734 = c2_14502; ({ const Value t11735[] = {Value((-num(a2_14516)))}; invoke(t11734, NM(279), SITE(7443), t11735, uint32_t(1)); }); });
(void)({ const Value t11736 = c2_14502; ({ const Value t11737[] = {Value((num(get(o_14503, NM(370), SITE(7444))) * m3_14506)), Value((-m3_14506))}; invoke(t11736, NM(188), SITE(7445), t11737, uint32_t(2)); }); });
(void)({ const Value t11738 = get(o_14503, NM(49), SITE(7446)); set(c2_14502, NM(289), t11738, SITE(7447)); t11738; });
(void)({ const double t11739 = w_14517; set(c2_14502, NM(290), Value(t11739), SITE(7448)); t11739; });
Value al_14519 = get(c2_14502, NM(30), SITE(7449));
Value night_2_14521 = ({ const Value t11740 = get(o_14503, NM(372), SITE(7450)); truthy(t11740) ? t11740 : Value(function(w863, "", 1, {}, 2)); }); Value low9_14522 = ({ const Value t11742 = get(o_14503, NM(191), SITE(7451)); truthy(t11742) ? t11742 : ({ const Value t11741[] = {TX(688)}; call(night_2_14521, undefined, t11741, uint32_t(1)); }); }); Value rub3_14523 = ({ const Value t11743[] = {TX(689)}; call(night_2_14521, undefined, t11743, uint32_t(1)); }); Value side8_14524 = ({ const Value t11744 = c2_14502; ({ const Value t11745[] = {Value(0.0), ({ const Value t11746 = get(q2_14513, NM(227), SITE(7452)); truthy(t11746) ? t11746 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t11744, NM(301), SITE(7453), t11745, uint32_t(4)); }); });
(void)({ const Value t11747 = side8_14524; ({ const Value t11748[] = {Value(0.0), get(o_14503, NM(49), SITE(7454))}; invoke(t11747, NM(45), SITE(7455), t11748, uint32_t(2)); }); });
(void)({ const Value t11749 = side8_14524; ({ const Value t11750[] = {Value(0.45), get(o_14503, NM(49), SITE(7456))}; invoke(t11749, NM(45), SITE(7457), t11750, uint32_t(2)); }); });
(void)({ const Value t11751 = side8_14524; ({ const Value t11752[] = {Value(0.85), low9_14522}; invoke(t11751, NM(45), SITE(7458), t11752, uint32_t(2)); }); });
(void)({ const Value t11753 = side8_14524; ({ const Value t11754[] = {Value(1.0), low9_14522}; invoke(t11753, NM(45), SITE(7459), t11754, uint32_t(2)); }); });
(void)({ pin_14518; undefined; });
(void)({ const Value t11755 = low9_14522; set(c2_14502, NM(289), t11755, SITE(7460)); t11755; });
(void)f862(get(q2_14513, NM(807), SITE(7461)), tone3_14508, 0.7, 0.7, c2_14502, al_14519, w_14517);
Value metal_14525 = ({ const Value t11756 = get(o_14503, NM(808), SITE(7462)); truthy(t11756) ? t11756 : get(o_14503, NM(49), SITE(7463)); });
if ((m3_14506 > 4.0)) {
{
(void)f841(c2_14502, q2_14513, night_2_14521, get(o_14503, NM(152), SITE(7464)));
(void)({ const Value t11757 = low9_14522; set(c2_14502, NM(289), t11757, SITE(7465)); t11757; });
}
}
if (truthy(get(q2_14513, NM(798), SITE(7466)))) {
{
for (Walk t11758(get(q2_14513, NM(798), SITE(7467))); t11758.next();) { const Value t11759 = listOf(t11758.now()); Value p_14533 = element(t11759, 0.0); Value col_14534 = element(t11759, 1.0); Value back6_14535 = element(t11759, 2.0);
if (truthy(back6_14535)) {
{
(void)({ const Value t11761 = ({ const Value t11760[] = {col_14534}; call(night_2_14521, undefined, t11760, uint32_t(1)); }); set(c2_14502, NM(27), t11761, SITE(7468)); t11761; });
(void)({ const Value t11762 = c2_14502; ({ const Value t11763[] = {p_14533}; invoke(t11762, NM(204), SITE(7469), t11763, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t11764(get(q2_14513, NM(4), SITE(7470))); t11764.next();) { const Value t11765 = listOf(t11764.now()); Value x_14536 = element(t11765, 0.0); Value r4_14537 = element(t11765, 1.0);
{
(void)f842(c2_14502, o_14503, q2_14513, x_14536, r4_14537, Value(m3_14506), Value(w_14517), night_2_14521, metal_14525, roll6_14510);
(void)({ const Value t11766 = rub3_14523; set(c2_14502, NM(289), t11766, SITE(7471)); t11766; });
(void)({ const double t11767 = (num(al_14519) * 0.7); set(c2_14502, NM(30), Value(t11767), SITE(7472)); t11767; });
(void)({ const double t11768 = (w_14517 * 0.7); set(c2_14502, NM(290), Value(t11768), SITE(7473)); t11768; });
if ((!truthy(get(q2_14513, NM(162), SITE(7474))) && big4_14511)) {
{
(void)({ const Value t11769 = c2_14502; invoke(t11769, NM(119), SITE(7475), nullptr, uint32_t(0)); });
(void)({ const Value t11770 = c2_14502; ({ const Value t11771[] = {x_14536, r4_14537, r4_14537, Value(0.0), Value(G.TAU14_1579)}; invoke(t11770, NM(275), SITE(7476), t11771, uint32_t(5)); }); });
(void)({ const Value t11772 = c2_14502; invoke(t11772, NM(291), SITE(7477), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11773 = al_14519; set(c2_14502, NM(30), t11773, SITE(7478)); t11773; });
}
}
if (((m3_14506 > 5.0) && !truthy(n3_14512))) {
(void)f847(c2_14502, o_14503, q2_14513, night_2_14521, m3_14506);
}
if (truthy(({ const Value t11774 = get(q2_14513, NM(809), SITE(7479)); !truthy(t11774) ? t11774 : Value((m3_14506 > 4.0)); }))) {
(void)({ const Value t11775 = get(q2_14513, NM(809), SITE(7480)); ({ const Value t11776[] = {Value(function(w864, "", 2, {c2_14502, o_14503, Value(m3_14506), Value(w_14517), night_2_14521}, 2))}; invoke(t11775, NM(21), SITE(7481), t11776, uint32_t(1)); }); });
}
if (truthy(({ const Value t11779 = get(q2_14513, NM(268), SITE(7482)); truthy(t11779) ? t11779 : ({ const bool t11778 = !truthy(n3_14512); !t11778 ? Value(t11778) : ({ Value t11777 = G.POSTS_1578; element(t11777, get(o_14503, NM(152), SITE(7483))); }); }); }))) {
(void)({ Value t11782 = ({ const Value t11781 = get(q2_14513, NM(268), SITE(7484)); truthy(t11781) ? t11781 : ({ Value t11780 = G.POSTS_1578; element(t11780, get(o_14503, NM(152), SITE(7485))); }); }); f851(c2_14502, t11782, night_2_14521, get(o_14503, NM(204), SITE(7486)), Value(w_14517)); });
}
(void)({ const Value t11783 = side8_14524; set(c2_14502, NM(289), t11783, SITE(7487)); t11783; });
if (truthy(({ const Value t11784 = get(q2_14513, NM(284), SITE(7488)); !truthy(t11784) ? t11784 : get(o_14503, NM(483), SITE(7489)); }))) {
{
(void)({ Value t11785 = get(q2_14513, NM(284), SITE(7490)); f862(t11785, get(o_14503, NM(204), SITE(7491)), MISSING, MISSING, c2_14502, al_14519, w_14517); });
(void)f862(get(q2_14513, NM(340), SITE(7492)), null, 0.7, 0.5, c2_14502, al_14519, w_14517);
}
}
(void)({ Value t11787 = get(q2_14513, NM(129), SITE(7493)); f862(t11787, (truthy(n3_14512) ? ({ const Value t11786 = get(o_14503, NM(810), SITE(7494)); truthy(t11786) ? t11786 : get(o_14503, NM(204), SITE(7495)); }) : get(o_14503, NM(204), SITE(7496))), MISSING, MISSING, c2_14502, al_14519, w_14517); });
if (truthy(get(q2_14513, NM(798), SITE(7497)))) {
{
for (Walk t11788(get(q2_14513, NM(798), SITE(7498))); t11788.next();) { const Value t11789 = listOf(t11788.now()); Value p_14540 = element(t11789, 0.0); Value col_14541 = element(t11789, 1.0); Value back6_14542 = element(t11789, 2.0);
if (!truthy(back6_14542)) {
{
(void)({ const Value t11791 = ({ const Value t11790[] = {col_14541}; call(night_2_14521, undefined, t11790, uint32_t(1)); }); set(c2_14502, NM(27), t11791, SITE(7499)); t11791; });
(void)({ const Value t11792 = c2_14502; ({ const Value t11793[] = {p_14540}; invoke(t11792, NM(204), SITE(7500), t11793, uint32_t(1)); }); });
if ((m3_14506 > 6.0)) {
{
(void)({ const Value t11794 = low9_14522; set(c2_14502, NM(289), t11794, SITE(7501)); t11794; });
(void)({ const double t11795 = (num(al_14519) * 0.6); set(c2_14502, NM(30), Value(t11795), SITE(7502)); t11795; });
(void)({ const double t11796 = (w_14517 * 0.7); set(c2_14502, NM(290), Value(t11796), SITE(7503)); t11796; });
(void)({ const Value t11797 = c2_14502; ({ const Value t11798[] = {p_14540}; invoke(t11797, NM(291), SITE(7504), t11798, uint32_t(1)); }); });
(void)({ const Value t11799 = al_14519; set(c2_14502, NM(30), t11799, SITE(7505)); t11799; });
}
}
}
}
}
}
}
if (truthy(({ const Value t11801 = ({ const Value t11800 = get(o_14503, NM(602), SITE(7506)); !truthy(t11800) ? t11800 : get(q2_14513, NM(129), SITE(7507)); }); !truthy(t11801) ? t11801 : Value((m3_14506 > 4.0)); }))) {
{
Value T6_14543 = ({ const Value t11802 = get(q2_14513, NM(227), SITE(7508)); truthy(t11802) ? t11802 : Value(1.5); }); bool box11_14544 = less(T6_14543, Value(2.6), 1); Value g_14545 = ({ const Value t11803 = c2_14502; ({ const Value t11804[] = {Value(0.0), T6_14543, Value(0.0), Value(0.25)}; invoke(t11803, NM(301), SITE(7509), t11804, uint32_t(4)); }); });
for (Walk t11805((box11_14544 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t11805.next();) { const Value t11806 = listOf(t11805.now()); Value t_14546 = element(t11806, 0.0); Value a3_14547 = element(t11806, 1.0);
(void)({ const Value t11807 = g_14545; ({ const Value t11808[] = {t_14546, glue({TX(218), get(o_14503, NM(602), SITE(7510)), TX(1), a3_14547, TX(22)})}; invoke(t11807, NM(45), SITE(7511), t11808, uint32_t(2)); }); });
}
for (Walk t11809((box11_14544 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t11809.next();) { const Value t11810 = listOf(t11809.now()); Value t_14548 = element(t11810, 0.0); Value a3_14549 = element(t11810, 1.0);
(void)({ const Value t11811 = g_14545; ({ const Value t11812[] = {t_14548, glue({TX(363), a3_14549, TX(22)})}; invoke(t11811, NM(45), SITE(7512), t11812, uint32_t(2)); }); });
}
(void)({ const Value t11813 = g_14545; set(c2_14502, NM(27), t11813, SITE(7513)); t11813; });
(void)({ const Value t11814 = c2_14502; ({ const Value t11815[] = {get(q2_14513, NM(129), SITE(7514))}; invoke(t11814, NM(204), SITE(7515), t11815, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11817 = ({ const Value t11816 = get(o_14503, NM(811), SITE(7516)); !truthy(t11816) ? t11816 : get(q2_14513, NM(129), SITE(7517)); }); !truthy(t11817) ? t11817 : Value((m3_14506 > 4.0)); }))) {
for (Walk t11818((truthy(n3_14512) ? ({ const Value t11819 = get(o_14503, NM(812), SITE(7518)); truthy(t11819) ? t11819 : get(o_14503, NM(811), SITE(7519)); }) : get(o_14503, NM(811), SITE(7520)))); t11818.next();) { Value l_14550 = t11818.now();
(void)({ Value t11821 = get(q2_14513, NM(129), SITE(7521)); double t11822 = ({ Value t11820 = get(l_14550, NM(7), SITE(7522)); (num(t11820) * num((truthy(get(l_14550, NM(602), SITE(7524))) ? Value(1.0) : get(o_14503, NM(370), SITE(7523))))); }); Value t11823 = get(l_14550, NM(8), SITE(7525)); Value t11824 = get(l_14550, NM(186), SITE(7526)); f153(c2_14502, t11821, (w_14517 * 1.5), Value(t11822), t11823, t11824, (num(al_14519) * num(get(l_14550, NM(152), SITE(7527))))); });
}
}
(void)({ const Value t11825 = side8_14524; set(c2_14502, NM(289), t11825, SITE(7528)); t11825; });
if (truthy(({ const Value t11826 = get(o_14503, NM(811), SITE(7529)); !truthy(t11826) ? t11826 : Value((m3_14506 > 4.0)); }))) {
(void)f862(get(q2_14513, NM(129), SITE(7530)), null, 0.8, MISSING, c2_14502, al_14519, w_14517);
}
if (truthy(({ const Value t11827 = get(o_14503, NM(813), SITE(7531)); !truthy(t11827) ? t11827 : Value(!truthy(n3_14512)); }))) {
(void)f867(c2_14502, o_14503, q2_14513, al_14519, w_14517);
}
if (truthy(({ const Value t11828 = get(q2_14513, NM(814), SITE(7532)); !truthy(t11828) ? t11828 : Value(!truthy(get(q2_14513, NM(294), SITE(7533)))); }))) {
(void)f862(get(q2_14513, NM(814), SITE(7534)), tone3_14508, 0.8, MISSING, c2_14502, al_14519, w_14517);
}
if (truthy(get(q2_14513, NM(815), SITE(7535)))) {
{
(void)({ const Value t11829 = c2_14502; invoke(t11829, NM(35), SITE(7536), nullptr, uint32_t(0)); });
(void)({ const Value t11830 = c2_14502; ({ const Value t11831[] = {get(q2_14513, NM(129), SITE(7537))}; invoke(t11830, NM(121), SITE(7538), t11831, uint32_t(1)); }); });
(void)({ const Value t11833 = ({ const Value t11832 = get(o_14503, NM(810), SITE(7539)); truthy(t11832) ? t11832 : metal_14525; }); set(c2_14502, NM(27), t11833, SITE(7540)); t11833; });
(void)({ const double t11834 = (num(al_14519) * 0.8); set(c2_14502, NM(30), Value(t11834), SITE(7541)); t11834; });
(void)({ const Value t11835 = c2_14502; ({ const Value t11836[] = {get(q2_14513, NM(815), SITE(7542))}; invoke(t11835, NM(204), SITE(7543), t11836, uint32_t(1)); }); });
if (truthy(get(q2_14513, NM(816), SITE(7544)))) {
{
(void)({ const Value t11837 = metal_14525; set(c2_14502, NM(27), t11837, SITE(7545)); t11837; });
(void)({ const double t11838 = (num(al_14519) * 0.4); set(c2_14502, NM(30), Value(t11838), SITE(7546)); t11838; });
(void)({ const Value t11839 = c2_14502; ({ const Value t11840[] = {get(q2_14513, NM(816), SITE(7547))}; invoke(t11839, NM(204), SITE(7548), t11840, uint32_t(1)); }); });
}
}
(void)({ const Value t11841 = c2_14502; invoke(t11841, NM(40), SITE(7549), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14513, NM(417), SITE(7550)))) {
{
(void)({ const Value t11842 = c2_14502; invoke(t11842, NM(35), SITE(7551), nullptr, uint32_t(0)); });
if (truthy(get(q2_14513, NM(129), SITE(7552)))) {
(void)({ const Value t11843 = c2_14502; ({ const Value t11844[] = {get(q2_14513, NM(129), SITE(7553))}; invoke(t11843, NM(121), SITE(7554), t11844, uint32_t(1)); }); });
}
(void)({ const Value t11846 = ({ const Value t11845 = get(o_14503, NM(417), SITE(7555)); truthy(t11845) ? t11845 : metal_14525; }); set(c2_14502, NM(27), t11846, SITE(7556)); t11846; });
(void)({ const double t11847 = (num(al_14519) * (truthy(get(o_14503, NM(417), SITE(7557))) ? 1.0 : 0.35)); set(c2_14502, NM(30), Value(t11847), SITE(7558)); t11847; });
(void)({ const Value t11848 = c2_14502; ({ const Value t11849[] = {get(q2_14513, NM(417), SITE(7559))}; invoke(t11848, NM(204), SITE(7560), t11849, uint32_t(1)); }); });
(void)({ const Value t11850 = c2_14502; invoke(t11850, NM(40), SITE(7561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11855 = ({ const Value t11852 = get(q2_14513, NM(311), SITE(7562)); !truthy(t11852) ? t11852 : Value(!({ Value t11851 = get(o_14503, NM(152), SITE(7563)); isIn(t11851, G.RIDER_1570); })); }); !truthy(t11855) ? t11855 : Value(!truthy(({ const Value t11853 = G.FOLK_1601; ({ const Value t11854[] = {get(o_14503, NM(152), SITE(7564))}; invoke(t11853, NM(84), SITE(7565), t11854, uint32_t(1)); }); }))); }))) {
(void)({ Value t11857 = get(q2_14513, NM(311), SITE(7566)); f862(t11857, ({ const Value t11856 = get(o_14503, NM(810), SITE(7567)); truthy(t11856) ? t11856 : tone3_14508; }), 0.9, MISSING, c2_14502, al_14519, w_14517); });
}
if (truthy(({ const Value t11858 = get(q2_14513, NM(814), SITE(7568)); !truthy(t11858) ? t11858 : get(q2_14513, NM(294), SITE(7569)); }))) {
(void)f862(get(q2_14513, NM(814), SITE(7570)), tone3_14508, 0.6, MISSING, c2_14502, al_14519, w_14517);
}
if (truthy(({ const Value t11859 = get(q2_14513, NM(127), SITE(7571)); !truthy(t11859) ? t11859 : Value((m3_14506 > 4.0)); }))) {
{
Value S44_14551 = ({ const bool t11863 = (!truthy(n3_14512) && !truthy(({ const Value t11860[] = {get(o_14503, NM(152), SITE(7572))}; call(G.manned_1569, undefined, t11860, uint32_t(1)); }))); !t11863 ? Value(t11863) : ({ const Value t11861[] = {({ const Value t11862[] = {q2_14513, get(o_14503, NM(152), SITE(7573))}; call(G.nameOf_1599, undefined, t11862, uint32_t(2)); }), q2_14513}; call(G.closed_654, undefined, t11861, uint32_t(2)); }); }); Value T6_14552 = (truthy(S44_14551) ? Value(({ Value t11864 = get(q2_14513, NM(227), SITE(7574)); Jmin(num(t11864), (num(add((truthy(element(S44_14551, 7.0)) ? element(element(S44_14551, 7.0), 0.0) : element(S44_14551, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t11865 = get(q2_14513, NM(227), SITE(7575)); truthy(t11865) ? t11865 : Value(1.5); })); Value g_14553 = ({ const Value t11866 = c2_14502; ({ const Value t11867[] = {Value(0.0), T6_14552, Value(0.0), Value((truthy(S44_14551) ? (num(T6_14552) - 0.73) : (num(T6_14552) * 0.5)))}; invoke(t11866, NM(301), SITE(7576), t11867, uint32_t(4)); }); });
for (Walk t11868(G.PANE_711); t11868.next();) { const Value t11869 = listOf(t11868.now()); Value t_14554 = element(t11869, 0.0); Value h5_14555 = element(t11869, 1.0);
(void)({ const Value t11870 = g_14553; ({ const Value t11871[] = {t_14554, ({ const Value t11872[] = {h5_14555}; call(night_2_14521, undefined, t11872, uint32_t(1)); })}; invoke(t11870, NM(45), SITE(7577), t11871, uint32_t(2)); }); });
}
(void)({ const Value t11873 = g_14553; set(c2_14502, NM(27), t11873, SITE(7578)); t11873; });
(void)({ const Value t11874 = c2_14502; ({ const Value t11875[] = {get(q2_14513, NM(127), SITE(7579))}; invoke(t11874, NM(204), SITE(7580), t11875, uint32_t(1)); }); });
if (truthy(({ const Value t11877 = ({ const Value t11876 = S44_14551; !truthy(t11876) ? t11876 : Value((m3_14506 > 14.0)); }); !truthy(t11877) ? t11877 : Value(!truthy(get(o_14503, NM(172), SITE(7581)))); }))) {
(void)({ Value t11879 = get(q2_14513, NM(127), SITE(7582)); f220(c2_14502, t11879, ({ const Value t11878[] = {get(q2_14513, NM(817), SITE(7583)), S44_14551, Value(false)}; call(G.fromSide_666, undefined, t11878, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_14506 > 8.0)) {
{
(void)f844(c2_14502, q2_14513, night_2_14521, o_14503);
if (!truthy(n3_14512)) {
(void)({ Value t11880 = get(o_14503, NM(152), SITE(7584)); Value t11881 = get(o_14503, NM(204), SITE(7585)); f845(c2_14502, t11880, night_2_14521, t11881, w_14517, equal(q2_14513, G.CAB_1583)); });
}
}
}
if ((!truthy(n3_14512) && ({ Value t11882 = get(o_14503, NM(152), SITE(7586)); isIn(t11882, G.RIDER_1570); }))) {
(void)f850(c2_14502, o_14503, night_2_14521, low9_14522, w_14517, m3_14506);
}
if (truthy(({ const Value t11883 = get(q2_14513, NM(117), SITE(7587)); !truthy(t11883) ? t11883 : Value((m3_14506 > 5.0)); }))) {
(void)f862(get(q2_14513, NM(117), SITE(7588)), null, 0.7, 0.5, c2_14502, al_14519, w_14517);
}
if (truthy(({ const Value t11888 = ({ const Value t11886 = ({ const bool t11884 = !truthy(n3_14512); !t11884 ? Value(t11884) : get(o_14503, NM(818), SITE(7589)); }); !truthy(t11886) ? t11886 : ({ const Value t11885 = get(q2_14513, NM(819), SITE(7590)); truthy(t11885) ? t11885 : get(q2_14513, NM(565), SITE(7591)); }); }); !truthy(t11888) ? t11888 : ({ Value t11887 = G.LOADS_1598; element(t11887, get(o_14503, NM(818), SITE(7592))); }); }))) {
{
(void)({ const Value t11889 = c2_14502; invoke(t11889, NM(119), SITE(7593), nullptr, uint32_t(0)); });
Value R6_14556 = ({ const Value t11890 = get(q2_14513, NM(819), SITE(7594)); truthy(t11890) ? t11890 : get(q2_14513, NM(565), SITE(7595)); }); Value solid3_14557 = ({ const Value t11891 = G.LOADS_1598; const Value t11892 = element(t11891, get(o_14503, NM(818), SITE(7596))); ({ const Value t11893[] = {c2_14502, element(R6_14556, 0.0), element(R6_14556, 1.0), ({ const Value t11894 = element(R6_14556, 2.0); !t11894.none() ? t11894 : get(q2_14513, NM(227), SITE(7597)); })}; call(t11892, t11891, t11893, uint32_t(4)); }); });
if (truthy(solid3_14557)) {
{
(void)({ const Value t11895 = (equal(get(o_14503, NM(818), SITE(7598)), TX(691)) ? TX(690) : tone3_14508); set(c2_14502, NM(27), t11895, SITE(7599)); t11895; });
(void)({ const Value t11896 = c2_14502; invoke(t11896, NM(204), SITE(7600), nullptr, uint32_t(0)); });
}
}
(void)({ const double t11897 = (w_14517 * 0.85); set(c2_14502, NM(290), Value(t11897), SITE(7601)); t11897; });
(void)({ const Value t11898 = get(o_14503, NM(49), SITE(7602)); set(c2_14502, NM(289), t11898, SITE(7603)); t11898; });
(void)({ const double t11899 = (num(al_14519) * 0.9); set(c2_14502, NM(30), Value(t11899), SITE(7604)); t11899; });
(void)({ const Value t11900 = c2_14502; invoke(t11900, NM(291), SITE(7605), nullptr, uint32_t(0)); });
(void)({ const Value t11901 = al_14519; set(c2_14502, NM(30), t11901, SITE(7606)); t11901; });
}
}
double px3_14526 = (1.0 / m3_14506);
if (truthy(({ const Value t11905 = ({ const Value t11904 = ({ const Value t11902 = get(o_14503, NM(563), SITE(7607)); !truthy(t11902) ? t11902 : Value((m3_14506 > 5.0)); }); !truthy(t11904) ? t11904 : Value((({ Value t11903 = get(q2_14513, NM(166), SITE(7608)); (num(t11903) - num(get(q2_14513, NM(158), SITE(7609)))); }) > 6.4)); }); !truthy(t11905) ? t11905 : Value(!truthy(get(q2_14513, NM(162), SITE(7610)))); }))) {
{ Value e_14563 = add(get(q2_14513, NM(158), SITE(7611)), Value(1.1)); double k_14564 = Jround(((({ Value t11907 = get(q2_14513, NM(166), SITE(7612)); (num(t11907) - num(get(q2_14513, NM(158), SITE(7613)))); }) - 2.2) / 2.9)); double j_14565 = 0.0;
for (; (j_14565 <= k_14564); (j_14565 = (j_14565 + 1.0))) {
(void)f865(add(e_14563, Value((({ double t11909 = j_14565; (t11909 * (({ Value t11908 = get(q2_14513, NM(166), SITE(7614)); (num(t11908) - num(get(q2_14513, NM(158), SITE(7615)))); }) - 2.2)); }) / k_14564))), Value(1.02), TX(692), 1.8, 1.4, c2_14502, px3_14526);
} }
}
if (truthy(({ const Value t11911 = get(q2_14513, NM(394), SITE(7616)); !truthy(t11911) ? t11911 : Value(({ double t11910 = n3_14512; (t11910 == (num(lengthOf(list5_14509, SITE(7617))) - 1.0)); })); }))) {
{
if (truthy(get(o_14503, NM(392), SITE(7618)))) {
(void)({ Value t11912 = element(get(q2_14513, NM(394), SITE(7619)), 0.0); f860(c2_14502, t11912, element(get(q2_14513, NM(394), SITE(7620)), 1.0), Jmax(0.3, (8.5 / m3_14506)), TX(693)); });
}
if (truthy(({ const Value t11916 = ({ const Value t11913 = get(o_14503, NM(392), SITE(7621)); truthy(t11913) ? t11913 : get(o_14503, NM(563), SITE(7622)); }); truthy(t11916) ? t11916 : Value(!truthy(({ const bool t11915 = (m3_14506 > 8.0); !t11915 ? Value(t11915) : ({ const Value t11914[] = {q2_14513}; call(G.glazed_1554, undefined, t11914, uint32_t(1)); }); }))); }))) {
(void)({ Value t11917 = add(element(get(q2_14513, NM(394), SITE(7623)), 0.0), Value(px3_14526)); Value t11918 = element(get(q2_14513, NM(394), SITE(7624)), 1.0); Value t11919 = (truthy(get(o_14503, NM(392), SITE(7626))) ? TX(349) : (truthy(get(o_14503, NM(563), SITE(7625))) ? TX(694) : TX(695))); double t11920 = (truthy(get(o_14503, NM(392), SITE(7627))) ? 2.8 : 2.0); f865(t11917, t11918, t11919, t11920, Jmax((truthy(get(o_14503, NM(392), SITE(7628))) ? 3.4 : 2.0), (0.16 * m3_14506)), c2_14502, px3_14526); });
}
if (truthy(get(o_14503, NM(820), SITE(7629)))) {
{
Value y_14566 = ({ Value t11923 = element(get(q2_14513, NM(394), SITE(7630)), 1.0); add(t11923, Value((truthy(({ const Value t11922 = get(q2_14513, NM(129), SITE(7631)); !truthy(t11922) ? t11922 : ({ const Value t11921[] = {q2_14513}; call(G.glazed_1554, undefined, t11921, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f860(c2_14502, element(get(q2_14513, NM(394), SITE(7632)), 0.0), y_14566, Jmax(0.22, (6.0 / m3_14506)), TX(696));
(void)f865(add(element(get(q2_14513, NM(394), SITE(7633)), 0.0), Value(px3_14526)), y_14566, TX(697), 3.0, 2.8, c2_14502, px3_14526);
}
}
if (truthy(get(o_14503, NM(136), SITE(7634)))) {
(void)({ Value t11924 = add(element(get(q2_14513, NM(394), SITE(7635)), 0.0), Value((px3_14526 * 0.6))); double t11925 = Jmax(0.45, (num(element(get(q2_14513, NM(394), SITE(7636)), 1.0)) - 0.28)); f865(t11924, Value(t11925), get(o_14503, NM(136), SITE(7637)), 1.6, 2.4, c2_14502, px3_14526); });
}
}
}
if (truthy(({ const bool t11926 = !truthy(n3_14512); !t11926 ? Value(t11926) : get(q2_14513, NM(133), SITE(7638)); }))) {
{
if (truthy(get(o_14503, NM(399), SITE(7639)))) {
(void)({ Value t11927 = element(get(q2_14513, NM(133), SITE(7640)), 0.0); f860(c2_14502, t11927, element(get(q2_14513, NM(133), SITE(7641)), 1.0), Jmax(0.55, (13.0 / m3_14506)), TX(698)); });
}
if (truthy(({ const Value t11928 = get(o_14503, NM(563), SITE(7642)); truthy(t11928) ? t11928 : get(o_14503, NM(399), SITE(7643)); }))) {
(void)({ Value t11929 = element(get(q2_14513, NM(133), SITE(7644)), 0.0); Value t11930 = element(get(q2_14513, NM(133), SITE(7645)), 1.0); Value t11931 = (truthy(get(o_14503, NM(399), SITE(7646))) ? TX(309) : TX(699)); double t11932 = (truthy(get(o_14503, NM(399), SITE(7647))) ? 4.0 : 2.6); f865(t11929, t11930, t11931, t11932, (truthy(get(o_14503, NM(399), SITE(7648))) ? 4.0 : 2.8), c2_14502, px3_14526); });
}
if (truthy(get(o_14503, NM(820), SITE(7649)))) {
{
(void)({ double t11933 = (num(element(get(q2_14513, NM(133), SITE(7650)), 0.0)) - 0.12); f860(c2_14502, Value(t11933), Value((num(element(get(q2_14513, NM(133), SITE(7651)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_14506)), TX(696)); });
(void)({ double t11934 = (num(element(get(q2_14513, NM(133), SITE(7652)), 0.0)) - 0.12); f865(Value(t11934), Value((num(element(get(q2_14513, NM(133), SITE(7653)), 1.0)) - 0.14)), TX(697), 3.0, 2.8, c2_14502, px3_14526); });
}
}
if (truthy(get(q2_14513, NM(396), SITE(7654)))) {
(void)({ Value t11935 = element(get(q2_14513, NM(396), SITE(7655)), 0.0); Value t11936 = element(get(q2_14513, NM(396), SITE(7656)), 1.0); f865(t11935, t11936, ((Jmod((num(get(o_14503, NM(502), SITE(7657))) * 2.0), 1.0) < 0.4) ? TX(700) : TX(701)), 3.2, 2.6, c2_14502, px3_14526); });
}
}
}
(void)({ const Value t11937 = c2_14502; invoke(t11937, NM(40), SITE(7658), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t11938 = c2_14502; invoke(t11938, NM(40), SITE(7659), nullptr, uint32_t(0)); });
return undefined;
}
// front 55962
Value f925(Value a2_15141, Value b_15142, Value z_15143, Value tint4_15144) { Globals& G = *now_; 
(void)({ const Value t13142[] = {tint4_15144}; call(G.toned_1797, undefined, t13142, uint32_t(1)); });
return ({ const Value t13143[] = {add(TX(250), ({ Arr* t13144 = array(4); t13144->push(a2_15141); t13144->push(b_15142); t13144->push(z_15143); spread(t13144, tint4_15144); const Value t13144r = call(G.key__1798, undefined, t13144->a, uint32_t(t13144->n)); keep(t13144); t13144r; })), Value(96.0), Value(20.0), Value(function(w926, "", 2, {b_15142, z_15143, a2_15141}, 2))}; call(G.bake_1795, undefined, t13143, uint32_t(4)); });
}
// rake 57468
Value w994(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14005 = listed({listed({Value((num(x_15361) - 0.06)), add(y_15362, Value(0.5))}), listed({add(x_15361, Value(0.2)), Value(0.05)})}); f964(t14005, 0.028, ({ const Value t14004[] = {TX(826)}; call(tint4_15353, undefined, t14004, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14007 = listed({listed({add(x_15361, Value(0.08)), Value(0.04)}), listed({add(x_15361, Value(0.34)), Value(0.04)})}); f964(t14007, 0.04, ({ const Value t14006[] = {TX(520)}; call(tint4_15353, undefined, t14006, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// body3 58084
Value f1066(Value f3_15581, Box* c2_15442, double tilt2_15492, double drop4_15489, double bob_15487, Value px0_15493, Value py0_15494) { 
(void)({ const Value t14785 = c2_15442->v; invoke(t14785, NM(35), SITE(9408), nullptr, uint32_t(0)); });
if (truthy(({ const double t14787 = ({ const double t14786 = tilt2_15492; truthy(t14786) ? t14786 : drop4_15489; }); truthy(t14787) ? t14787 : bob_15487; }))) {
{
(void)({ const Value t14788 = c2_15442->v; ({ const Value t14789[] = {px0_15493, Value(((num(py0_15494) - drop4_15489) + bob_15487))}; invoke(t14788, NM(187), SITE(9409), t14789, uint32_t(2)); }); });
(void)({ const Value t14790 = c2_15442->v; ({ const Value t14791[] = {Value(tilt2_15492)}; invoke(t14790, NM(279), SITE(9410), t14791, uint32_t(1)); }); });
(void)({ const Value t14792 = c2_15442->v; ({ const Value t14793[] = {Value((-num(px0_15493))), Value((-num(py0_15494)))}; invoke(t14792, NM(187), SITE(9411), t14793, uint32_t(2)); }); });
}
}
(void)call(f3_15581, undefined, nullptr, uint32_t(0));
(void)({ const Value t14794 = c2_15442->v; invoke(t14794, NM(40), SITE(9412), nullptr, uint32_t(0)); });
return undefined;
}
// tail4 58198
Value f1072(Value q2_15448, Value R6_15497, bool step5_15456, double ph_15482, Value T6_15455, Value id_15454, bool fine2_15457, Value itch_15474, Value o_15447, double tilt2_15492, double m3_15451, Value base11_15465, Box* c2_15442, Value pat_15466, Value other2_15467, Value al_15480, Value line10_15461, double lw_15460, bool near14_15458) { Globals& G = *now_; 
Value t_15629 = get(q2_15448, NM(394), SITE(9476)); Value p_15630 = ({ Arr* t14913 = array(1); spread(t14913, get(t_15629, NM(124), SITE(9477))); const Value t14913r = call(R6_15497, undefined, t14913->a, uint32_t(t14913->n)); keep(t14913); t14913r; });
const Value t14914 = listOf(get(t_15629, NM(550), SITE(9478))); Value dx_15631 = element(t14914, 0.0); Value dy_15632 = element(t14914, 1.0);
double sw_15633 = ({ double t14921 = (step5_15456 ? (0.12 * num(({ const Value t14915[] = {Value((ph_15482 * G.TAU17_1863))}; call(G.sin4_1864, undefined, t14915, uint32_t(1)); }))) : 0.0); (t14921 + (truthy(get(t_15629, NM(1015), SITE(9481))) ? (0.3 * num(({ const Value t14916[] = {add(Value((num(T6_15455) * 1.6)), id_15454)}; call(G.sin4_1864, undefined, t14916, uint32_t(1)); }))) : (fine2_15457 ? (({ Value t14920 = ({ const Value t14917[] = {T6_15455, id_15454, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1903, undefined, t14917, uint32_t(8)); }); (num(t14920) * num(({ const Value t14918[] = {Value((num(T6_15455) * (truthy(({ const Value t14919 = get(t_15629, NM(1014), SITE(9479)); truthy(t14919) ? t14919 : get(t_15629, NM(283), SITE(9480)); })) ? 5.0 : 9.0)))}; call(G.sin4_1864, undefined, t14918, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_15634 = (truthy(({ const Value t14925 = ({ const Value t14924 = get(q2_15448, NM(1016), SITE(9483)); !truthy(t14924) ? t14924 : Value(!step5_15456); }); !truthy(t14925) ? t14925 : Value(!truthy(itch_15474)); })) ? (num(({ const Value t14922[] = {Value((num(({ const Value t14923 = get(o_15447, NM(983), SITE(9482)); truthy(t14923) ? t14923 : Value(0.0); })) * 1.7))}; call(G.sin4_1864, undefined, t14922, uint32_t(1)); })) * 0.16) : 0.0); double a2_15635 = (sw_15633 + wagd_15634); Value l_15636 = ({ const Value t14926[] = {dx_15631, dy_15632}; call(G.hypot3_1871, undefined, t14926, uint32_t(2)); }); Value b_15637 = ({ Value t14928 = add(add(({ const Value t14927[] = {dy_15632, dx_15631}; call(G.atan2_1870, undefined, t14927, uint32_t(2)); }), Value(a2_15635)), Value((tilt2_15492 * 0.6))); add(t14928, Value((truthy(get(o_15447, NM(991), SITE(9484))) ? (-0.5) : 0.0))); }); Value ex_15638 = ({ Value t14930 = element(p_15630, 0.0); add(t14930, Value((num(({ const Value t14929[] = {b_15637}; call(G.cos3_1865, undefined, t14929, uint32_t(1)); })) * num(l_15636)))); }); Value ey_15639 = ({ const Value t14931[] = {Value(0.03), ({ Value t14933 = element(p_15630, 1.0); add(t14933, Value((num(({ const Value t14932[] = {b_15637}; call(G.sin4_1864, undefined, t14932, uint32_t(1)); })) * num(l_15636)))); })}; call(G.max4_1867, undefined, t14931, uint32_t(2)); }); double mx_15640 = ({ Value t14935 = ({ Value t14934 = element(p_15630, 0.0); add(t14934, Value((num(dx_15631) * 0.5))); }); (num(t14935) - (less(dy_15632, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_15641 = ({ Value t14937 = ({ Value t14936 = element(p_15630, 1.0); add(t14936, Value((num(dy_15632) * 0.5))); }); add(t14937, Value((less(dy_15632, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_15642 = ({ const Value t14938[] = {get(t_15629, NM(4), SITE(9485)), Value((0.7 / m3_15451))}; call(G.max4_1867, undefined, t14938, uint32_t(2)); });
(void)({ const Value t14939 = base11_15465; set(c2_15442->v, NM(289), t14939, SITE(9486)); t14939; });
(void)({ const Value t14940 = base11_15465; set(c2_15442->v, NM(27), t14940, SITE(9487)); t14940; });
if (truthy(({ const Value t14943 = ({ const Value t14942 = ({ const Value t14941 = get(t_15629, NM(157), SITE(9488)); truthy(t14941) ? t14941 : get(t_15629, NM(283), SITE(9489)); }); truthy(t14942) ? t14942 : get(t_15629, NM(1003), SITE(9490)); }); truthy(t14943) ? t14943 : get(t_15629, NM(145), SITE(9491)); }))) {
{
Value n3_15643 = listed({Value((-(num(ey_15639) - num(element(p_15630, 1.0))))), Value((num(ex_15638) - num(element(p_15630, 0.0))))}); Value d_15644 = ({ const Value t14945 = ({ Arr* t14944 = array(1); spread(t14944, n3_15643); const Value t14944r = call(G.hypot3_1871, undefined, t14944->a, uint32_t(t14944->n)); keep(t14944); t14944r; }); truthy(t14945) ? t14945 : Value(1.0); }); double u_15645 = ((num(element(n3_15643, 0.0)) / num(d_15644)) * num(w_15642)); double v_15646 = ((num(element(n3_15643, 1.0)) / num(d_15644)) * num(w_15642));
(void)({ const Value t14946 = c2_15442->v; invoke(t14946, NM(119), SITE(9492), nullptr, uint32_t(0)); });
(void)({ const Value t14947 = c2_15442->v; ({ const Value t14948[] = {add(element(p_15630, 0.0), Value(0.06)), element(p_15630, 1.0)}; invoke(t14947, NM(326), SITE(9493), t14948, uint32_t(2)); }); });
(void)({ const Value t14949 = c2_15442->v; ({ const Value t14950[] = {Value((mx_15640 + (u_15645 * 1.5))), add(my_15641, Value((v_15646 * 1.5))), ex_15638, ey_15639}; invoke(t14949, NM(327), SITE(9494), t14950, uint32_t(4)); }); });
(void)({ const Value t14951 = c2_15442->v; ({ const Value t14952[] = {Value((mx_15640 - (u_15645 * 1.5))), Value((num(my_15641) - (v_15646 * 1.5))), add(element(p_15630, 0.0), Value(0.05)), Value((num(element(p_15630, 1.0)) - 0.05))}; invoke(t14951, NM(327), SITE(9495), t14952, uint32_t(4)); }); });
(void)({ const Value t14953 = c2_15442->v; invoke(t14953, NM(277), SITE(9496), nullptr, uint32_t(0)); });
(void)({ Value t14956 = c2_15442->v; ({ const Value t14955 = (truthy(get(t_15629, NM(283), SITE(9497))) ? (equal(pat_15466, TX(920)) ? other2_15467 : ({ const Value t14954[] = {base11_15465, TX(900), Value((equal(pat_15466, TX(905)) ? 0.2 : 0.6))}; call(G.blend3_1878, undefined, t14954, uint32_t(3)); })) : base11_15465); set(t14956, NM(27), t14955, SITE(9498)); t14955; }); });
if (fine2_15457) {
{
(void)({ Value t14958 = c2_15442->v; ({ const double t14957 = (num(al_15480) * 0.55); set(t14958, NM(30), Value(t14957), SITE(9499)); t14957; }); });
(void)({ const Value t14959 = line10_15461; set(c2_15442->v, NM(289), t14959, SITE(9500)); t14959; });
(void)({ const double t14960 = (lw_15460 * 2.0); set(c2_15442->v, NM(290), Value(t14960), SITE(9501)); t14960; });
(void)({ const Value t14961 = c2_15442->v; invoke(t14961, NM(291), SITE(9502), nullptr, uint32_t(0)); });
(void)({ const Value t14962 = al_15480; set(c2_15442->v, NM(30), t14962, SITE(9503)); t14962; });
}
}
(void)({ const Value t14963 = c2_15442->v; invoke(t14963, NM(204), SITE(9504), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14964 = get(t_15629, NM(278), SITE(9505)); !truthy(t14964) ? t14964 : Value(fine2_15457); }))) {
{
(void)({ const Value t14965 = c2_15442->v; invoke(t14965, NM(35), SITE(9506), nullptr, uint32_t(0)); });
(void)({ const Value t14966 = c2_15442->v; invoke(t14966, NM(121), SITE(9507), nullptr, uint32_t(0)); });
(void)({ const Value t14967 = c2_15442->v; invoke(t14967, NM(119), SITE(9508), nullptr, uint32_t(0)); });
(void)({ const Value t14968 = c2_15442->v; ({ const Value t14969[] = {ex_15638, ey_15639, Value((num(l_15636) * 0.3)), Value(0.0), Value(G.TAU17_1863)}; invoke(t14968, NM(275), SITE(9509), t14969, uint32_t(5)); }); });
(void)({ Value t14973 = c2_15442->v; ({ const Value t14972 = (truthy(get(o_15447, NM(168), SITE(9513))) ? ({ const Value t14970 = o_15447; ({ const Value t14971[] = {get(t_15629, NM(278), SITE(9510))}; invoke(t14970, NM(168), SITE(9511), t14971, uint32_t(1)); }); }) : get(t_15629, NM(278), SITE(9512))); set(t14973, NM(27), t14972, SITE(9514)); t14972; }); });
(void)({ const Value t14974 = c2_15442->v; invoke(t14974, NM(204), SITE(9515), nullptr, uint32_t(0)); });
(void)({ const Value t14975 = c2_15442->v; invoke(t14975, NM(40), SITE(9516), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14976 = get(t_15629, NM(541), SITE(9517)); !truthy(t14976) ? t14976 : Value(fine2_15457); }))) {
{
(void)({ const Value t14977 = c2_15442->v; invoke(t14977, NM(35), SITE(9518), nullptr, uint32_t(0)); });
(void)({ const Value t14978 = c2_15442->v; invoke(t14978, NM(121), SITE(9519), nullptr, uint32_t(0)); });
(void)({ Value t14981 = c2_15442->v; ({ const Value t14980 = ({ const Value t14979[] = {base11_15465, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t14979, uint32_t(3)); }); set(t14981, NM(289), t14980, SITE(9520)); t14980; }); });
(void)({ Value t14983 = c2_15442->v; ({ const double t14982 = (num(l_15636) * 0.09); set(t14983, NM(290), Value(t14982), SITE(9521)); t14982; }); });
{ double i_15647 = 1.0;
for (; (i_15647 < 6.0); (i_15647 = (i_15647 + 1.0))) {
{
double f3_15648 = (i_15647 / 5.4); Value X_15649 = ({ const Value t14985[] = {element(p_15630, 0.0), ex_15638, Value(f3_15648)}; call(G.mix3_265, undefined, t14985, uint32_t(3)); }); Value Y_15650 = ({ const Value t14986[] = {element(p_15630, 1.0), ey_15639, Value(f3_15648)}; call(G.mix3_265, undefined, t14986, uint32_t(3)); });
(void)({ const Value t14987 = c2_15442->v; invoke(t14987, NM(119), SITE(9522), nullptr, uint32_t(0)); });
(void)({ const Value t14988 = c2_15442->v; ({ const Value t14989[] = {add(X_15649, Value((u_15645 * 2.4))), add(Y_15650, Value((v_15646 * 2.4)))}; invoke(t14988, NM(326), SITE(9523), t14989, uint32_t(2)); }); });
(void)({ const Value t14990 = c2_15442->v; ({ const Value t14991[] = {Value((num(X_15649) - (u_15645 * 2.4))), Value((num(Y_15650) - (v_15646 * 2.4)))}; invoke(t14990, NM(276), SITE(9524), t14991, uint32_t(2)); }); });
(void)({ const Value t14992 = c2_15442->v; invoke(t14992, NM(291), SITE(9525), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t14993 = c2_15442->v; invoke(t14993, NM(40), SITE(9526), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15629, NM(48), SITE(9527)))) {
{
(void)({ const Value t14994 = c2_15442->v; invoke(t14994, NM(119), SITE(9528), nullptr, uint32_t(0)); });
(void)({ const Value t14995 = c2_15442->v; ({ const Value t14996[] = {add(element(p_15630, 0.0), Value(0.06)), add(element(p_15630, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t14995, NM(275), SITE(9529), t14996, uint32_t(5)); }); });
(void)({ Value t14998 = c2_15442->v; ({ const double t14997 = (num(w_15642) * 1.6); set(t14998, NM(290), Value(t14997), SITE(9530)); t14997; }); });
(void)({ const Value t14999 = c2_15442->v; invoke(t14999, NM(291), SITE(9531), nullptr, uint32_t(0)); });
if (near14_15458) {
{
(void)({ const Value t15000 = c2_15442->v; invoke(t15000, NM(119), SITE(9532), nullptr, uint32_t(0)); });
(void)({ const Value t15001 = c2_15442->v; ({ const Value t15002[] = {add(element(p_15630, 0.0), Value(0.06)), add(element(p_15630, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t15001, NM(275), SITE(9533), t15002, uint32_t(5)); }); });
(void)({ const Value t15003 = other2_15467; set(c2_15442->v, NM(289), t15003, SITE(9534)); t15003; });
(void)({ Value t15005 = c2_15442->v; ({ const double t15004 = (num(w_15642) * 0.6); set(t15005, NM(290), Value(t15004), SITE(9535)); t15004; }); });
(void)({ const Value t15006 = c2_15442->v; invoke(t15006, NM(291), SITE(9536), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15629, NM(1017), SITE(9537)))) {
{
(void)({ const Value t15007 = c2_15442->v; invoke(t15007, NM(119), SITE(9538), nullptr, uint32_t(0)); });
(void)({ const Value t15008 = c2_15442->v; ({ const Value t15009[] = {add(element(p_15630, 0.0), Value(0.03)), element(p_15630, 1.0)}; invoke(t15008, NM(326), SITE(9539), t15009, uint32_t(2)); }); });
(void)({ const Value t15010 = c2_15442->v; ({ const Value t15011[] = {Value((num(element(p_15630, 0.0)) - 0.16)), add(element(p_15630, 1.0), Value(0.02)), Value((num(element(p_15630, 0.0)) - 0.13)), add(element(p_15630, 1.0), Value(0.16)), Value((num(element(p_15630, 0.0)) - 0.06)), add(element(p_15630, 1.0), Value(0.1))}; invoke(t15010, NM(338), SITE(9540), t15011, uint32_t(6)); }); });
(void)({ const Value t15012 = c2_15442->v; ({ const Value t15013[] = {Value((num(element(p_15630, 0.0)) - 0.02)), add(element(p_15630, 1.0), Value(0.04)), Value((num(element(p_15630, 0.0)) - 0.12)), Value((num(element(p_15630, 1.0)) - 0.02)), Value((num(element(p_15630, 0.0)) - 0.17)), add(add(element(p_15630, 1.0), Value(0.05)), Value((0.03 * a2_15635)))}; invoke(t15012, NM(338), SITE(9541), t15013, uint32_t(6)); }); });
(void)({ const Value t15014 = w_15642; set(c2_15442->v, NM(290), t15014, SITE(9542)); t15014; });
(void)({ const Value t15015 = c2_15442->v; invoke(t15015, NM(291), SITE(9543), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15016 = c2_15442->v; invoke(t15016, NM(119), SITE(9544), nullptr, uint32_t(0)); });
(void)({ const Value t15017 = c2_15442->v; ({ const Value t15018[] = {add(element(p_15630, 0.0), Value(0.04)), Value((num(element(p_15630, 1.0)) - 0.01))}; invoke(t15017, NM(326), SITE(9545), t15018, uint32_t(2)); }); });
(void)({ const Value t15019 = c2_15442->v; ({ const Value t15020[] = {Value(mx_15640), my_15641, ex_15638, ey_15639}; invoke(t15019, NM(327), SITE(9546), t15020, uint32_t(4)); }); });
(void)({ Value t15022 = c2_15442->v; ({ const double t15021 = (num(w_15642) * 1.7); set(t15022, NM(290), Value(t15021), SITE(9547)); t15021; }); });
(void)({ const Value t15023 = c2_15442->v; invoke(t15023, NM(291), SITE(9548), nullptr, uint32_t(0)); });
if (truthy(get(t_15629, NM(1014), SITE(9549)))) {
{
(void)({ const Value t15024 = c2_15442->v; invoke(t15024, NM(119), SITE(9550), nullptr, uint32_t(0)); });
(void)({ const Value t15025 = c2_15442->v; ({ const Value t15026[] = {ex_15638, Value((num(ey_15639) - (num(get(t_15629, NM(1014), SITE(9551))) * 0.6))), Value((num(get(t_15629, NM(1014), SITE(9552))) * 0.7)), Value((num(get(t_15629, NM(1014), SITE(9553))) * 1.7)), Value((a2_15635 * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15025, NM(324), SITE(9554), t15026, uint32_t(7)); }); });
(void)({ Value t15029 = c2_15442->v; ({ const Value t15028 = ({ const Value t15027[] = {base11_15465, TX(939), Value(0.5)}; call(G.blend3_1878, undefined, t15027, uint32_t(3)); }); set(t15029, NM(27), t15028, SITE(9555)); t15028; }); });
(void)({ const Value t15030 = c2_15442->v; invoke(t15030, NM(204), SITE(9556), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_15629, NM(1018), SITE(9557)))) {
{
(void)({ const Value t15031 = c2_15442->v; invoke(t15031, NM(119), SITE(9558), nullptr, uint32_t(0)); });
(void)({ const Value t15032 = c2_15442->v; ({ const Value t15033[] = {ex_15638, ey_15639, get(t_15629, NM(1018), SITE(9559)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15032, NM(275), SITE(9560), t15033, uint32_t(5)); }); });
(void)({ const Value t15034 = c2_15442->v; invoke(t15034, NM(204), SITE(9561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15036 = ({ const Value t15035 = get(t_15629, NM(1015), SITE(9562)); !truthy(t15035) ? t15035 : get(t_15629, NM(278), SITE(9563)); }); !truthy(t15036) ? t15036 : Value(fine2_15457); }))) {
{
(void)({ const Value t15037 = c2_15442->v; invoke(t15037, NM(119), SITE(9564), nullptr, uint32_t(0)); });
(void)({ const Value t15038 = c2_15442->v; ({ const Value t15039[] = {ex_15638, ey_15639, Value((num(w_15642) * 0.9)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15038, NM(275), SITE(9565), t15039, uint32_t(5)); }); });
(void)({ Value t15041 = c2_15442->v; ({ const Value t15040 = get(t_15629, NM(278), SITE(9566)); set(t15041, NM(27), t15040, SITE(9567)); t15040; }); });
(void)({ const Value t15042 = c2_15442->v; invoke(t15042, NM(204), SITE(9568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 61900
Value w1207(const Call& c) { (void)c;   const Value c2_16614 = c.fn->held_()[0]; const Value G23_16627 = c.fn->held_()[1]; const double light5_16695 = num(c.fn->held_()[2]); const Value css12_16615 = c.fn->held_()[3]; const Value I2_16630 = c.fn->held_()[4]; const Value T6_16608 = c.fn->held_()[5]; const Value n3_16620 = c.fn->held_()[6];  Value l_16696 = c[0]; Value k_16697 = c[1]; 
if (!truthy(lengthOf(l_16696, SITE(11876)))) {
return undefined;
}
(void)({ const Value t18801 = c2_16614; invoke(t18801, NM(119), SITE(11877), nullptr, uint32_t(0)); });
for (Walk t18802(l_16696); t18802.next();) { Value e_16698 = t18802.now();
(void)({ const Value t18803 = c2_16614; ({ Arr* t18804 = array(1); spread(t18804, e_16698); const Value t18804r = invoke(t18803, NM(120), SITE(11878), t18804->a, uint32_t(t18804->n)); keep(t18804); t18804r; }); });
}
(void)({ const Value t18807 = f1196(({ const Value t18805 = element(G23_16627, k_16697); ({ const Value t18806[] = {Value(function(w1208, "", 1, {Value(light5_16695)}, 2))}; invoke(t18805, NM(16), SITE(11879), t18806, uint32_t(1)); }); }), undefined, css12_16615, I2_16630, T6_16608, n3_16620); set(c2_16614, NM(27), t18807, SITE(11880)); t18807; });
(void)({ const Value t18808 = c2_16614; invoke(t18808, NM(204), SITE(11881), nullptr, uint32_t(0)); });
(void)({ const double t18809 = 0.0; set(l_16696, NM(82), Value(t18809), SITE(11882)); t18809; });
return undefined;
}
// function 62782
Value w1263(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17038 = c.fn->held_()[0]; const Value i_17029 = c.fn->held_()[1]; const Value K2_17028 = c.fn->held_()[2]; const Value T6_17043 = c.fn->held_()[3]; const Value box11_17040 = c.fn->held_()[4]; const Value hush2_17032 = c.fn->held_()[5];  Value B14_17044 = c[0]; 
Value R6_17045 = ({ const Value t19356[] = {world_17038, i_17029}; call(G.roomOf_2100, undefined, t19356, uint32_t(2)); });
if (!truthy(R6_17045)) {
return undefined;
}
Value go4_17046 = Value(function(w1264, "go4", 0, {K2_17028, B14_17044, T6_17043, R6_17045, i_17029, box11_17040}, 2));
if (!truthy(hush2_17032)) {
{
(void)f1264(K2_17028, B14_17044, T6_17043, R6_17045, i_17029, box11_17040);
return undefined;
}
}
for (Walk t19357(get(R6_17045, NM(154), SITE(12265))); t19357.next();) { const Value t19358 = listOf(t19357.now()); Value x_17047 = element(t19358, 0.0); Value w_17048 = element(t19358, 2.0);
for (Walk t19359(listed({Value(0.2), Value(0.6)})); t19359.next();) { Value u_17049 = t19359.now();
(void)({ const Value t19360 = B14_17044; ({ const Value t19361[] = {add(x_17047, Value((num(w_17048) * num(u_17049)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t19362 = T6_17043; ({ const Value t19363[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t19362, NM(876), SITE(12266), t19363, uint32_t(1)); }); }), Value(false)}; invoke(t19360, NM(120), SITE(12267), t19361, uint32_t(6)); }); });
}
}
(void)({ const Value t19364[] = {go4_17046}; call(hush2_17032, undefined, t19364, uint32_t(1)); });
return undefined;
}
// function 64157
static Sleeper g1358(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17478 = c[0]; 
Value a2_17479 = ({ const Value t20725 = S44_17478; ({ const Value t20726[] = {TX(1119)}; invoke(t20725, NM(1133), SITE(13056), t20726, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20727 = a2_17479; ({ const Value t20728[] = {get(S44_17478, NM(7), SITE(13057)), get(S44_17478, NM(493), SITE(13058))}; invoke(t20727, NM(1131), SITE(13059), t20728, uint32_t(2)); }); })});
Value l_17480 = ({ const Value t20729 = S44_17478; ({ const Value t20730[] = {TX(1392), get(S44_17478, NM(7), SITE(13060)), Value((num(get(S44_17478, NM(493), SITE(13061))) - 0.02)), made(SHAPE(280), {TX(1393)})}; invoke(t20729, NM(411), SITE(13062), t20730, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20731 = a2_17479; ({ const Value t20732[] = {TX(1213), Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t20731, NM(1135), SITE(13063), t20732, uint32_t(3)); }); })});
Value t_17481 = ({ const Value t20733 = S44_17478; ({ const Value t20734[] = {TX(1394), add(get(S44_17478, NM(7), SITE(13064)), Value(0.3)), Value((num(get(S44_17478, NM(493), SITE(13065))) - 0.06)), made(SHAPE(281), {TX(1395), Value(0.8), Value(0.28)})}; invoke(t20733, NM(411), SITE(13066), t20734, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20735 = a2_17479; ({ const Value t20736[] = {TX(1261), Value(1.6)}; invoke(t20735, NM(1135), SITE(13067), t20736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20737 = a2_17479; ({ const Value t20738[] = {Value((num(element(get(S44_17478, NM(603), SITE(13068)), 0.0)) - 1.0)), get(S44_17478, NM(493), SITE(13069))}; invoke(t20737, NM(1131), SITE(13070), t20738, uint32_t(2)); }); })});
Value b_17482 = ({ const Value t20739 = S44_17478; ({ const Value t20740[] = {TX(1118), TX(9)}; invoke(t20739, NM(1133), SITE(13071), t20740, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20741 = b_17482; ({ const Value t20742[] = {add(get(S44_17478, NM(7), SITE(13072)), Value(1.0)), get(S44_17478, NM(493), SITE(13073))}; invoke(t20741, NM(1131), SITE(13074), t20742, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20743 = b_17482; ({ const Value t20744[] = {TX(925), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t20743, NM(1135), SITE(13075), t20744, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20745 = b_17482; ({ const Value t20746[] = {TX(1396), Value(3.0)}; invoke(t20745, NM(1135), SITE(13076), t20746, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20747 = a2_17479; ({ const Value t20748[] = {Value((num(get(S44_17478, NM(7), SITE(13077))) - 1.2)), get(S44_17478, NM(493), SITE(13078))}; invoke(t20747, NM(1131), SITE(13079), t20748, uint32_t(2)); }); })});
(void)({ const double t20749 = 1.0; set(a2_17479, NM(370), Value(t20749), SITE(13080)); t20749; });
(void)(co_await Each{({ const Value t20750 = S44_17478; ({ const Value t20751[] = {({ const Value t20752 = a2_17479; ({ const Value t20753[] = {TX(1379), Value(3.0)}; invoke(t20752, NM(1135), SITE(13081), t20753, uint32_t(2)); }); }), ({ const Value t20754 = b_17482; ({ const Value t20755[] = {TX(1379), Value(3.0)}; invoke(t20754, NM(1135), SITE(13082), t20755, uint32_t(2)); }); })}; invoke(t20750, NM(292), SITE(13083), t20751, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20756 = a2_17479; ({ const Value t20757[] = {TX(925), Value(2.0)}; invoke(t20756, NM(1135), SITE(13084), t20757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20758 = S44_17478; ({ const Value t20759[] = {({ const Value t20760 = b_17482; ({ const Value t20761[] = {Value(1.0)}; invoke(t20760, NM(143), SITE(13085), t20761, uint32_t(1)); }); }), ({ const Value t20762 = a2_17479; ({ const Value t20763[] = {TX(1397), Value(12.0)}; invoke(t20762, NM(1135), SITE(13086), t20763, uint32_t(2)); }); })}; invoke(t20758, NM(292), SITE(13087), t20759, uint32_t(2)); }); })});
(void)({ const bool t20765 = ({ const bool t20764 = true; set(t_17481, NM(1139), Value(t20764), SITE(13088)); t20764; }); set(l_17480, NM(1139), Value(t20765), SITE(13089)); t20765; });
(void)(co_await Each{({ const Value t20766 = a2_17479; ({ const Value t20767[] = {Value((-1.0))}; invoke(t20766, NM(143), SITE(13090), t20767, uint32_t(1)); }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64310
static Sleeper g1390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17543 = c[0]; 
Value L5_17544 = listed({listed({TX(1200), TX(1200)}), listed({TX(1073), TX(1073)}), listed({TX(1422), TX(1422)})}); Value l_17545 = ({ const Value t21056[] = {S44_17543, Value(function(w1391, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2145, undefined, t21056, uint32_t(3)); });
(void)({ const Value t21057 = l_17545; ({ const Value t21058[] = {Value(function(w1392, "", 2, {L5_17544}, 2))}; invoke(t21057, NM(21), SITE(13285), t21058, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21059 = S44_17543; ({ Arr* t21060 = array(1); spread(t21060, ({ const Value t21061 = l_17545; ({ const Value t21062[] = {Value(function(w1393, "", 2, {S44_17543}, 2))}; invoke(t21061, NM(16), SITE(13286), t21062, uint32_t(1)); }); })); const Value t21060r = invoke(t21059, NM(292), SITE(13287), t21060->a, uint32_t(t21060->n)); keep(t21060); t21060r; }); })});
(void)({ const Value t21063 = l_17545; ({ const Value t21064[] = {Value(function(w1394, "", 2, {L5_17544}, 2))}; invoke(t21063, NM(21), SITE(13288), t21064, uint32_t(1)); }); });
Value o_17546 = ({ const Value t21065 = S44_17543; ({ const Value t21066[] = {TX(1423), element(l_17545, 1.0), Value((-12.0))}; invoke(t21065, NM(1148), SITE(13289), t21066, uint32_t(3)); }); }); Value c2_17547 = Value(array());
{ Box* i_17555 = box(Value(0.0));
for (bool t21067 = false;; t21067 = true) { if (t21067) { i_17555 = box(i_17555->v); (i_17555->v = Value((num(i_17555->v) + 1.0)));
 } if (!less(i_17555->v, Value(4.0), 0)) break;
(void)({ const Value t21068 = c2_17547; ({ const Value t21069[] = {({ const Value t21070 = S44_17543; ({ const Value t21071[] = {({ const Value t21072 = Value(function(w1395, "", 0, {S44_17543, Value(reinterpret_cast<uint64_t>(i_17555), 0)}, 0)); call(t21072, undefined, nullptr, uint32_t(0)); })}; invoke(t21070, NM(453), SITE(13290), t21071, uint32_t(1)); }); })}; invoke(t21068, NM(2), SITE(13291), t21069, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t21073 = S44_17543; ({ const Value t21074[] = {({ const Value t21075 = S44_17543; ({ const Value t21076[] = {Value(40.0), Value(55.0)}; invoke(t21075, NM(126), SITE(13292), t21076, uint32_t(2)); }); })}; invoke(t21073, NM(1074), SITE(13293), t21074, uint32_t(1)); }); })});
(void)call(o_17546, undefined, nullptr, uint32_t(0));
(void)({ const Value t21077 = S44_17543; ({ const Value t21078[] = {TX(1236), Value((-14.0)), element(l_17545, 0.0)}; invoke(t21077, NM(1117), SITE(13294), t21078, uint32_t(3)); }); });
(void)({ const Value t21079 = l_17545; ({ const Value t21080[] = {Value(function(w1396, "", 1, {}, 2))}; invoke(t21079, NM(21), SITE(13295), t21080, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21081 = S44_17543; ({ Arr* t21082 = array(1); spread(t21082, ({ const Value t21083 = l_17545; ({ const Value t21084[] = {Value(function(w1397, "", 1, {}, 2))}; invoke(t21083, NM(16), SITE(13296), t21084, uint32_t(1)); }); })); const Value t21082r = invoke(t21081, NM(292), SITE(13297), t21082->a, uint32_t(t21082->n)); keep(t21082); t21082r; }); })});
(void)(co_await Each{({ const Value t21085 = S44_17543; ({ const Value t21086[] = {Value(function(w1398, "", 0, {c2_17547}, 2)), Value(40.0)}; invoke(t21085, NM(1146), SITE(13298), t21086, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21087 = S44_17543; ({ Arr* t21088 = array(1); spread(t21088, ({ const Value t21089 = l_17545; ({ const Value t21090[] = {Value(function(w1400, "", 1, {}, 2))}; invoke(t21089, NM(16), SITE(13299), t21090, uint32_t(1)); }); })); const Value t21088r = invoke(t21087, NM(292), SITE(13300), t21088->a, uint32_t(t21088->n)); keep(t21088); t21088r; }); })});
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64586
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17639 = c[0]; 
Value a2_17640 = ({ const Value t21635 = S44_17639; ({ const Value t21636[] = {({ Obj* t21637 = object(5); copyInto(t21637, ({ const Value t21638 = S44_17639; ({ const Value t21639[] = {({ const Value t21640 = S44_17639; ({ const Value t21641[] = {TX(1119), TX(53)}; invoke(t21640, NM(1132), SITE(13679), t21641, uint32_t(2)); }); })}; invoke(t21638, NM(425), SITE(13680), t21639, uint32_t(1)); }); })); t21637->put(NM(297), Value(1.0)); t21637->put(NM(469), TX(1447)); t21637->put(NM(462), Value(1.0)); t21637->put(NM(460), TX(1288)); Value{t21637}; }), TX(13)}; invoke(t21635, NM(1133), SITE(13681), t21636, uint32_t(2)); }); });
(void)({ const Value t21642 = TX(1467); set(a2_17640, NM(84), t21642, SITE(13682)); t21642; });
(void)(co_await Each{({ const Value t21643 = a2_17640; ({ const Value t21644[] = {Value((num(get(S44_17639, NM(7), SITE(13683))) - 1.0)), get(S44_17639, NM(493), SITE(13684))}; invoke(t21643, NM(1131), SITE(13685), t21644, uint32_t(2)); }); })});
(void)({ const double t21645 = 1.0; set(a2_17640, NM(370), Value(t21645), SITE(13686)); t21645; });
Value b_17641 = ({ const Value t21646 = S44_17639; ({ const Value t21647[] = {TX(1400), Value((num(get(S44_17639, NM(7), SITE(13687))) - 0.4)), get(S44_17639, NM(493), SITE(13688)), made(SHAPE(280), {TX(706)})}; invoke(t21646, NM(411), SITE(13689), t21647, uint32_t(4)); }); });
{ double i_17643 = 0.0;
for (; (i_17643 < 2.0); (i_17643 = (i_17643 + 1.0))) {
(void)(co_await Each{({ const Value t21649 = a2_17640; ({ const Value t21650[] = {TX(1468), Value(2.4)}; invoke(t21649, NM(1135), SITE(13690), t21650, uint32_t(2)); }); })});
} }
double t_17642 = 0.0;
(void)({ const Value t21651 = S44_17639; ({ const Value t21652[] = {TX(1438), Value((-22.0)), a2_17640}; invoke(t21651, NM(1117), SITE(13691), t21652, uint32_t(3)); }); });
while ((t_17642 < 1.0)) {
{
(void)(t_17642 = ({ double t21653 = t_17642; (t21653 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t21654 = b_17641; const Value t21656 = get(t21654, NM(7), SITE(13692)); const Value t21657 = add(t21656, Value(0.3)); set(t21654, NM(7), t21657, SITE(13693)); t21657; });
(void)({ const double t21658 = (5.0 * t_17642); set(b_17641, NM(145), Value(t21658), SITE(13694)); t21658; });
}
}
(void)({ const bool t21659 = true; set(b_17641, NM(1139), Value(t21659), SITE(13695)); t21659; });
if (truthy(({ const Value t21660 = S44_17639; ({ const Value t21661[] = {Value(0.35)}; invoke(t21660, NM(124), SITE(13696), t21661, uint32_t(1)); }); }))) {
{
(void)({ const Value t21662 = S44_17639; ({ const Value t21663[] = {TX(1469), Value((-10.0)), made(SHAPE(288), {add(get(S44_17639, NM(7), SITE(13697)), Value(9.0)), get(G.Z_2163, NM(621), SITE(13698))})}; invoke(t21662, NM(1117), SITE(13699), t21663, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21664 = a2_17640; ({ const Value t21665[] = {TX(1382), Value(2.0)}; invoke(t21664, NM(1135), SITE(13700), t21665, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21666 = a2_17640; ({ const Value t21667[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21666, NM(143), SITE(13701), t21667, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21668 = a2_17640; ({ const Value t21669[] = {TX(1129), Value(3.0)}; invoke(t21668, NM(1135), SITE(13702), t21669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21670 = a2_17640; ({ const Value t21671[] = {Value(1.0)}; invoke(t21670, NM(143), SITE(13703), t21671, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65087
Value w1527(const Call& c) { (void)c;   const Value S44_17821 = c.fn->held_()[0];  Value a2_17823 = c[0]; Value i_17824 = c[1]; 
return ({ const Value t22802 = a2_17823; ({ const Value t22803[] = {({ Value t22804 = get(S44_17821, NM(7), SITE(14480)); add(t22804, Value((0.8 * (num(i_17824) - 1.0)))); }), get(S44_17821, NM(493), SITE(14481))}; invoke(t22802, NM(1131), SITE(14482), t22803, uint32_t(2)); }); });
}
// function 66059
static Sleeper g1633(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18079 = c[0]; 
Value l_18080 = Value(array());
{ double i_18084 = 0.0;
for (; (i_18084 < 5.0); (i_18084 = (i_18084 + 1.0))) {
(void)({ const Value t24867 = l_18080; ({ const Value t24868[] = {({ const Value t24869 = S44_18079; ({ const Value t24870[] = {TX(1602), null, made(SHAPE(275), {Value(({ double t24871 = (num(element(get(S44_18079, NM(603), SITE(15874)), 0.0)) - 1.0); (t24871 - (i_18084 * 1.3)); })), Value(({ double t24872 = (num(get(S44_18079, NM(493), SITE(15875))) - 0.3); (t24872 + (i_18084 * 0.12)); })), ({ const Value t24873 = S44_18079; ({ const Value t24874[] = {Value(0.75), Value(1.1)}; invoke(t24873, NM(126), SITE(15876), t24874, uint32_t(2)); }); })})}; invoke(t24869, NM(1134), SITE(15877), t24870, uint32_t(3)); }); })}; invoke(t24867, NM(2), SITE(15878), t24868, uint32_t(1)); }); });
} }
(void)({ const Value t24875 = S44_18079; ({ const Value t24876[] = {TX(1602), Value((-8.0)), element(l_18080, 0.0)}; invoke(t24875, NM(1117), SITE(15879), t24876, uint32_t(3)); }); });
Value a2_18081 = ({ const Value t24877 = S44_18079; ({ const Value t24878[] = {TX(1131), TX(9)}; invoke(t24877, NM(1133), SITE(15880), t24878, uint32_t(2)); }); });
(void)({ const Value t24879 = TX(178); set(a2_18081, NM(84), t24879, SITE(15881)); t24879; });
(void)({ const Value t24881 = ({ const Value t24880 = TX(1375); set(a2_18081, NM(361), t24880, SITE(15882)); t24880; }); set(a2_18081, NM(723), t24881, SITE(15883)); t24881; });
(void)({ const Value t24882 = S44_18079; ({ const Value t24883[] = {({ const Value t24884 = a2_18081; ({ const Value t24885[] = {add(get(S44_18079, NM(7), SITE(15884)), Value(2.0)), get(S44_18079, NM(493), SITE(15885)), made(SHAPE(278), {Value(true)})}; invoke(t24884, NM(1131), SITE(15886), t24885, uint32_t(3)); }); })}; invoke(t24882, NM(453), SITE(15887), t24883, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24886 = S44_18079; ({ Arr* t24887 = array(1); spread(t24887, ({ const Value t24888 = l_18080; ({ const Value t24889[] = {Value(function(w1634, "", 2, {S44_18079}, 2))}; invoke(t24888, NM(16), SITE(15888), t24889, uint32_t(1)); }); })); const Value t24887r = invoke(t24886, NM(292), SITE(15889), t24887->a, uint32_t(t24887->n)); keep(t24887); t24887r; }); })});
(void)({ const Value t24890 = S44_18079; ({ const Value t24891[] = {TX(1440), Value((-10.0)), a2_18081}; invoke(t24890, NM(1117), SITE(15890), t24891, uint32_t(3)); }); });
Value f3_18082 = ({ const Value t24892 = S44_18079; ({ const Value t24893[] = {TX(1384), Value((num(get(a2_18081, NM(7), SITE(15891))) - 0.3)), Value((num(get(S44_18079, NM(493), SITE(15892))) - 0.1))}; invoke(t24892, NM(411), SITE(15893), t24893, uint32_t(3)); }); });
(void)({ const Value t24894 = ({ 0.0; undefined; }); set(a2_18081, NM(84), t24894, SITE(15894)); t24894; });
(void)({ const double t24895 = 0.0; set(a2_18081, NM(723), Value(t24895), SITE(15895)); t24895; });
(void)({ const Value t24896 = S44_18079; ({ const Value t24897[] = {({ const Value t24898 = a2_18081; ({ const Value t24899[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24898, NM(143), SITE(15896), t24899, uint32_t(2)); }); })}; invoke(t24896, NM(453), SITE(15897), t24897, uint32_t(1)); }); });
{ double r4_18087 = 0.0;
for (; (r4_18087 < 4.0); (r4_18087 = (r4_18087 + 1.0))) {
{
(void)(co_await Each{({ const Value t24901 = S44_18079; ({ Arr* t24902 = array(1); spread(t24902, ({ const Value t24903 = l_18080; ({ const Value t24904[] = {Value(function(w1635, "", 1, {f3_18082, S44_18079}, 2))}; invoke(t24903, NM(16), SITE(15898), t24904, uint32_t(1)); }); })); const Value t24902r = invoke(t24901, NM(292), SITE(15899), t24902->a, uint32_t(t24902->n)); keep(t24902); t24902r; }); })});
if (truthy(({ const Value t24905 = S44_18079; ({ const Value t24906[] = {Value(0.6)}; invoke(t24905, NM(124), SITE(15900), t24906, uint32_t(1)); }); }))) {
(void)({ const Value t24907 = S44_18079; ({ const Value t24908[] = {TX(1602), Value((-10.0)), ({ const Value t24909 = S44_18079; ({ const Value t24910[] = {l_18080}; invoke(t24909, NM(1132), SITE(15901), t24910, uint32_t(1)); }); })}; invoke(t24907, NM(1117), SITE(15902), t24908, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t24913 = get(S44_18079, NM(1062), SITE(15903)); !truthy(t24913) ? t24913 : ({ const Value t24911 = S44_18079; ({ const Value t24912[] = {Value(0.7)}; invoke(t24911, NM(124), SITE(15904), t24912, uint32_t(1)); }); }); }))) {
{
Value b_18089 = element(l_18080, 0.0);
(void)({ const Value t24914 = TX(1602); set(b_18089, NM(1156), t24914, SITE(15905)); t24914; });
(void)(co_await Each{({ const Value t24915 = b_18089; ({ const Value t24916[] = {Value((num(get(get(S44_18079, NM(1062), SITE(15906)), NM(7), SITE(15907))) - 1.0)), get(G.Z_2163, NM(450), SITE(15908)), made(SHAPE(271), {Value(2.0)})}; invoke(t24915, NM(1131), SITE(15909), t24916, uint32_t(3)); }); })});
(void)({ const Value t24917 = TX(1603); set(b_18089, NM(1156), t24917, SITE(15910)); t24917; });
(void)({ const double t24918 = (num(get(get(S44_18079, NM(1062), SITE(15911)), NM(493), SITE(15912))) - 0.05); set(b_18089, NM(493), Value(t24918), SITE(15913)); t24918; });
(void)({ const double t24919 = (num(get(get(S44_18079, NM(1062), SITE(15914)), NM(7), SITE(15915))) - 0.2); set(b_18089, NM(7), Value(t24919), SITE(15916)); t24919; });
(void)({ const double t24920 = 1.2; set(b_18089, NM(145), Value(t24920), SITE(15917)); t24920; });
(void)(co_await Each{({ const Value t24921 = S44_18079; ({ const Value t24922[] = {Value(function(w1637, "", 0, {S44_18079}, 2)), Value(16.0)}; invoke(t24921, NM(1146), SITE(15918), t24922, uint32_t(2)); }); })});
(void)({ const Value t24923 = S44_18079; ({ const Value t24924[] = {TX(1602), Value((-6.0)), b_18089}; invoke(t24923, NM(1117), SITE(15919), t24924, uint32_t(3)); }); });
(void)({ const double t24925 = 0.0; set(b_18089, NM(145), Value(t24925), SITE(15920)); t24925; });
(void)({ const Value t24926 = get(G.Z_2163, NM(450), SITE(15921)); set(b_18089, NM(493), t24926, SITE(15922)); t24926; });
}
}
(void)({ const bool t24927 = true; set(f3_18082, NM(1139), Value(t24927), SITE(15923)); t24927; });
Value m3_18083 = ({ const Value t24928 = S44_18079; ({ const Value t24929[] = {TX(1363), TX(9)}; invoke(t24928, NM(1133), SITE(15924), t24929, uint32_t(2)); }); });
(void)({ const Value t24930 = TX(1077); set(m3_18083, NM(84), t24930, SITE(15925)); t24930; });
(void)(co_await Each{({ const Value t24931 = m3_18083; ({ const Value t24932[] = {add(get(S44_18079, NM(7), SITE(15926)), Value(2.6)), get(S44_18079, NM(493), SITE(15927)), made(SHAPE(282), {Value(true)})}; invoke(t24931, NM(1131), SITE(15928), t24932, uint32_t(3)); }); })});
(void)({ const Value t24933 = S44_18079; ({ const Value t24934[] = {TX(1506), Value((-8.0)), m3_18083}; invoke(t24933, NM(1117), SITE(15929), t24934, uint32_t(3)); }); });
(void)({ const Value t24935 = l_18080; ({ const Value t24936[] = {Value(function(w1638, "", 1, {}, 2))}; invoke(t24935, NM(21), SITE(15930), t24936, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24937 = S44_18079; ({ Arr* t24938 = array(2); t24938->push(({ const Value t24939 = m3_18083; ({ const Value t24940[] = {TX(617), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24939, NM(1135), SITE(15931), t24940, uint32_t(3)); }); })); spread(t24938, ({ const Value t24941 = l_18080; ({ const Value t24942[] = {Value(function(w1639, "", 1, {S44_18079}, 2))}; invoke(t24941, NM(16), SITE(15932), t24942, uint32_t(1)); }); })); const Value t24938r = invoke(t24937, NM(292), SITE(15933), t24938->a, uint32_t(t24938->n)); keep(t24938); t24938r; }); })});
(void)(co_await Each{({ const Value t24943 = m3_18083; ({ const Value t24944[] = {TX(1209), Value(3.0)}; invoke(t24943, NM(1135), SITE(15934), t24944, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24945 = m3_18083; ({ const Value t24946[] = {Value(1.0)}; invoke(t24945, NM(143), SITE(15935), t24946, uint32_t(1)); }); })});
co_return undefined;
}
Value w1633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66649
static Sleeper g1705(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18242 = c.fn->held_()[0]; const Value i_18243 = c.fn->held_()[1]; const Value l_18238 = c.fn->held_()[2]; const Value S44_18236 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25968 = a2_18242; ({ const Value t25969[] = {Value(({ double t25970 = (num(get(G.WC_2119, NM(1078), SITE(16607))) - 1.1); (t25970 - (num(i_18243) * 0.75)); })), get(G.Z_2163, NM(621), SITE(16608))}; invoke(t25968, NM(1131), SITE(16609), t25969, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_18244 = lengthOf(({ const Value t25972 = l_18238; ({ const Value t25973[] = {Value(function(w1706, "", 1, {a2_18242}, 2))}; invoke(t25972, NM(70), SITE(16610), t25973, uint32_t(1)); }); }), SITE(16611));
if (!truthy(k_18244)) {
break;
}
(void)(co_await Each{({ const Value t25974 = a2_18242; ({ const Value t25975[] = {({ const Value t25976 = S44_18236; ({ const Value t25977[] = {TX(499), TX(1154), TX(498), TX(1396)}; invoke(t25976, NM(1132), SITE(16612), t25977, uint32_t(4)); }); }), ({ const Value t25978 = S44_18236; ({ const Value t25979[] = {Value(2.0), Value(4.0)}; invoke(t25978, NM(126), SITE(16613), t25979, uint32_t(2)); }); })}; invoke(t25974, NM(1135), SITE(16614), t25975, uint32_t(2)); }); })});
double to2_18245 = (({ double t25980 = (num(get(G.WC_2119, NM(1078), SITE(16615))) - 1.1); (t25980 - (num(k_18244) * 0.75)); }) + 0.75);
if (((to2_18245 - num(get(a2_18242, NM(7), SITE(16616)))) > 0.3)) {
(void)(co_await Each{({ const Value t25981 = a2_18242; ({ const Value t25982[] = {Value(to2_18245), get(G.Z_2163, NM(621), SITE(16617))}; invoke(t25981, NM(1131), SITE(16618), t25982, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t25983[] = {S44_18236, a2_18242, ({ const Value t25984 = S44_18236; ({ const Value t25985[] = {Value(9.0), Value(18.0)}; invoke(t25984, NM(126), SITE(16619), t25985, uint32_t(2)); }); })}; call(G.toilet_7517, undefined, t25983, uint32_t(3)); })});
(void)({ const bool t25986 = true; set(a2_18242, NM(1077), Value(t25986), SITE(16620)); t25986; });
(void)({ const Value t25987 = a2_18242; const Value t25989 = get(t25987, NM(7), SITE(16621)); const Value t25990 = add(t25989, Value(0.1)); set(t25987, NM(7), t25990, SITE(16622)); t25990; });
(void)(co_await Each{({ const Value t25991 = a2_18242; ({ const Value t25992[] = {add(get(a2_18242, NM(7), SITE(16623)), Value(0.8)), get(G.Z_2163, NM(496), SITE(16624))}; invoke(t25991, NM(1131), SITE(16625), t25992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25993 = a2_18242; ({ const Value t25994[] = {Value(1.0)}; invoke(t25993, NM(143), SITE(16626), t25994, uint32_t(1)); }); })});
co_return undefined;
}
Value w1705(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1705(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66665
static Sleeper g1707(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18247 = c[0]; 
Value a2_18248 = ({ const Value t25996 = S44_18247; ({ const Value t25997[] = {TX(1131), ({ const Value t25998 = S44_18247; ({ const Value t25999[] = {TX(13), TX(9)}; invoke(t25998, NM(1132), SITE(16630), t25999, uint32_t(2)); }); })}; invoke(t25996, NM(1133), SITE(16631), t25997, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26000 = a2_18248; ({ const Value t26001[] = {({ Value t26004 = get(G.WC_2119, NM(1078), SITE(16632)); add(t26004, Value((num(({ const Value t26002 = S44_18247; ({ const Value t26003[] = {Value((-1.0)), Value(1.0)}; invoke(t26002, NM(1132), SITE(16633), t26003, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_2163, NM(621), SITE(16634)), made(SHAPE(282), {({ const Value t26005 = S44_18247; ({ const Value t26006[] = {Value(0.4)}; invoke(t26005, NM(124), SITE(16635), t26006, uint32_t(1)); }); })})}; invoke(t26000, NM(1131), SITE(16636), t26001, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26007[] = {S44_18247, a2_18248}; call(G.toilet_7517, undefined, t26007, uint32_t(2)); })});
if (truthy(({ const Value t26008 = S44_18247; ({ const Value t26009[] = {Value(0.4)}; invoke(t26008, NM(124), SITE(16637), t26009, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26010 = a2_18248; ({ const Value t26011[] = {TX(1178), Value(3.0)}; invoke(t26010, NM(1135), SITE(16638), t26011, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26012 = a2_18248; invoke(t26012, NM(143), SITE(16639), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1707(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1707(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66775
static Sleeper g1728(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18295 = c[0]; 
Value a2_18296 = ({ const Value t26292 = S44_18295; ({ const Value t26293[] = {TX(1165), TX(13)}; invoke(t26292, NM(1133), SITE(16805), t26293, uint32_t(2)); }); }); Value b_18297 = ({ const Value t26294 = S44_18295; ({ const Value t26295[] = {({ const Value t26296 = S44_18295; ({ const Value t26297[] = {TX(1165), TX(1119)}; invoke(t26296, NM(1132), SITE(16806), t26297, uint32_t(2)); }); }), TX(9)}; invoke(t26294, NM(1133), SITE(16807), t26295, uint32_t(2)); }); }); Value d_18298 = (truthy(({ const Value t26301 = S44_18295; ({ const Value t26302[] = {Value(0.5)}; invoke(t26301, NM(124), SITE(16809), t26302, uint32_t(1)); }); })) ? ({ const Value t26298 = S44_18295; ({ const Value t26299[] = {({ const Value t26300[] = {S44_18295}; call(G.breed_2166, undefined, t26300, uint32_t(1)); }), a2_18296}; invoke(t26298, NM(1134), SITE(16808), t26299, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t26303 = S44_18295; ({ const Value t26304[] = {({ const Value t26305 = a2_18296; ({ const Value t26306[] = {Value((num(get(S44_18295, NM(7), SITE(16810))) - 3.4)), get(S44_18295, NM(493), SITE(16811))}; invoke(t26305, NM(1131), SITE(16812), t26306, uint32_t(2)); }); }), ({ const Value t26307 = b_18297; ({ const Value t26308[] = {add(get(S44_18295, NM(7), SITE(16813)), Value(3.4)), get(S44_18295, NM(493), SITE(16814))}; invoke(t26307, NM(1131), SITE(16815), t26308, uint32_t(2)); }); })}; invoke(t26303, NM(292), SITE(16816), t26304, uint32_t(2)); }); })});
(void)({ const double t26309 = 1.0; set(a2_18296, NM(370), Value(t26309), SITE(16817)); t26309; });
(void)({ const double t26310 = (-1.0); set(b_18297, NM(370), Value(t26310), SITE(16818)); t26310; });
Value f3_18299 = ({ const Value t26311 = S44_18295; ({ const Value t26312[] = {TX(1671), add(get(a2_18296, NM(7), SITE(16819)), Value(0.4)), Value((num(get(S44_18295, NM(493), SITE(16820))) - 0.05)), made(SHAPE(8), {Value(1.1)})}; invoke(t26311, NM(411), SITE(16821), t26312, uint32_t(4)); }); });
if (truthy(d_18298)) {
(void)({ const bool t26313 = true; set(d_18298, NM(1136), Value(t26313), SITE(16822)); t26313; });
}
{ double i_18300 = 0.0;
for (; ({ double t26317 = i_18300; less(Value(t26317), ({ const Value t26315 = S44_18295; ({ const Value t26316[] = {Value(5.0), Value(7.0)}; invoke(t26315, NM(1132), SITE(16823), t26316, uint32_t(2)); }); }), 0); }); (i_18300 = (i_18300 + 1.0))) {
{
const Value t26318 = listOf((truthy(double(i32(i_18300) & i32(1.0))) ? listed({b_18297, a2_18296}) : listed({a2_18296, b_18297}))); Value p_18301 = element(t26318, 0.0); Value q2_18302 = element(t26318, 1.0); Value from4_18303 = ({ Value t26319 = get(p_18301, NM(7), SITE(16824)); add(t26319, Value((num(get(p_18301, NM(370), SITE(16825))) * 0.4))); }); Value to2_18304 = ({ Value t26320 = get(q2_18302, NM(7), SITE(16826)); add(t26320, Value((num(get(q2_18302, NM(370), SITE(16827))) * 0.4))); });
(void)({ const Value t26321 = S44_18295; ({ const Value t26322[] = {({ const Value t26323 = p_18301; ({ const Value t26324[] = {TX(1390), Value(1.3)}; invoke(t26323, NM(1135), SITE(16828), t26324, uint32_t(2)); }); })}; invoke(t26321, NM(453), SITE(16829), t26322, uint32_t(1)); }); });
(void)({ const Value t26325 = TX(1486); set(q2_18302, NM(361), t26325, SITE(16830)); t26325; });
(void)(co_await Each{({ const Value t26326 = S44_18295; ({ const Value t26327[] = {Value(1.0)}; invoke(t26326, NM(1074), SITE(16831), t26327, uint32_t(1)); }); })});
double u_18305 = 0.0;
while ((u_18305 < 1.0)) {
{
(void)(u_18305 = Jmin(1.0, ({ double t26328 = u_18305; (t26328 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t26330 = add(from4_18303, Value(({ double t26329 = (num(to2_18304) - num(from4_18303)); (t26329 * u_18305); }))); set(f3_18299, NM(7), t26330, SITE(16832)); t26330; });
(void)({ const double t26332 = (1.1 + (({ double t26331 = (1.5 * u_18305); (t26331 * (1.0 - u_18305)); }) * 2.0)); set(f3_18299, NM(145), Value(t26332), SITE(16833)); t26332; });
}
}
(void)({ const Value t26333 = TX(500); set(q2_18302, NM(361), t26333, SITE(16834)); t26333; });
if (truthy(d_18298)) {
{
(void)({ const Value t26334 = S44_18295; ({ const Value t26335[] = {({ const Value t26336 = d_18298; ({ const Value t26337[] = {Value((num(to2_18304) - (num(get(q2_18302, NM(370), SITE(16835))) * (-0.6)))), Value((num(get(S44_18295, NM(493), SITE(16836))) - 0.1)), made(SHAPE(271), {Value(4.0)})}; invoke(t26336, NM(1131), SITE(16837), t26337, uint32_t(3)); }); })}; invoke(t26334, NM(453), SITE(16838), t26335, uint32_t(1)); }); });
if (truthy(({ const Value t26338 = S44_18295; ({ const Value t26339[] = {Value(0.6)}; invoke(t26338, NM(124), SITE(16839), t26339, uint32_t(1)); }); }))) {
(void)({ const Value t26340[] = {S44_18295, d_18298, Value((-18.0))}; call(G.bark_2167, undefined, t26340, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t26341 = S44_18295; ({ const Value t26342[] = {Value(0.6)}; invoke(t26341, NM(1074), SITE(16840), t26342, uint32_t(1)); }); })});
}
} }
(void)({ const bool t26343 = true; set(f3_18299, NM(1139), Value(t26343), SITE(16841)); t26343; });
if (truthy(d_18298)) {
(void)({ const bool t26344 = false; set(d_18298, NM(1136), Value(t26344), SITE(16842)); t26344; });
}
(void)(co_await Each{({ const Value t26345 = S44_18295; ({ const Value t26346[] = {({ const Value t26347 = a2_18296; ({ const Value t26348[] = {Value((-1.0))}; invoke(t26347, NM(143), SITE(16843), t26348, uint32_t(1)); }); }), ({ const Value t26349 = b_18297; ({ const Value t26350[] = {Value(1.0)}; invoke(t26349, NM(143), SITE(16844), t26350, uint32_t(1)); }); })}; invoke(t26345, NM(292), SITE(16845), t26346, uint32_t(2)); }); })});
co_return undefined;
}
Value w1728(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1728(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66844
Value w1733(const Call& c) { (void)c;   const Value S44_18314 = c.fn->held_()[0];  Value i_18318 = c[0]; 
Value a2_18319 = ({ const Value t26466 = S44_18314; ({ const Value t26467[] = {({ const Value t26468 = S44_18314; ({ const Value t26469[] = {TX(1119), TX(1342), TX(1165)}; invoke(t26468, NM(1132), SITE(16919), t26469, uint32_t(3)); }); }), TX(13)}; invoke(t26466, NM(1133), SITE(16920), t26467, uint32_t(2)); }); });
(void)({ const Value t26470 = a2_18319; const Value t26472 = get(t26470, NM(7), SITE(16921)); const double t26473 = (num(t26472) - (num(i_18318) * 1.8)); set(t26470, NM(7), Value(t26473), SITE(16922)); t26473; });
(void)({ const double t26474 = 4.0; set(a2_18319, NM(297), Value(t26474), SITE(16923)); t26474; });
(void)({ const Value t26475 = (truthy(i_18318) ? TX(1676) : TX(1299)); set(a2_18319, NM(469), t26475, SITE(16924)); t26475; });
return a2_18319;
}
// function 66852
static Sleeper g1735(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18317 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18315 = c.fn->held_()[1]; const Value b_18316 = c.fn->held_()[2];  
while (truthy(on14_18317->v)) {
{
(void)({ const Value t26480 = l_18315; ({ const Value t26481[] = {Value(function(w1736, "", 2, {b_18316}, 2))}; invoke(t26480, NM(21), SITE(16929), t26481, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1735(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1735(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67414
static Sleeper g1792(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18508 = c[0]; 
Value l_18509 = listed({({ const Value t27674 = S44_18508; ({ const Value t27675[] = {({ const Value t27676 = S44_18508; ({ const Value t27677[] = {TX(1119), TX(53), TX(1342)}; invoke(t27676, NM(1132), SITE(17701), t27677, uint32_t(3)); }); }), ({ const Value t27678 = S44_18508; ({ const Value t27679[] = {TX(13), TX(9)}; invoke(t27678, NM(1132), SITE(17702), t27679, uint32_t(2)); }); })}; invoke(t27674, NM(1133), SITE(17703), t27675, uint32_t(2)); }); }), ({ const Value t27680 = S44_18508; ({ const Value t27681[] = {({ const Value t27682 = S44_18508; ({ const Value t27683[] = {TX(1342), TX(1118), TX(1165)}; invoke(t27682, NM(1132), SITE(17704), t27683, uint32_t(3)); }); }), TX(13)}; invoke(t27680, NM(1133), SITE(17705), t27681, uint32_t(2)); }); })});
(void)({ const Value t27684 = l_18509; ({ const Value t27685[] = {Value(function(w1793, "", 1, {}, 2))}; invoke(t27684, NM(21), SITE(17706), t27685, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27686 = S44_18508; ({ const Value t27687[] = {({ const Value t27688 = element(l_18509, 0.0); ({ const Value t27689[] = {Value((num(get(S44_18508, NM(7), SITE(17707))) - 0.4)), get(S44_18508, NM(493), SITE(17708)), G.slow2_2157}; invoke(t27688, NM(1131), SITE(17709), t27689, uint32_t(3)); }); }), ({ const Value t27690 = element(l_18509, 1.0); ({ const Value t27691[] = {add(get(S44_18508, NM(7), SITE(17710)), Value(0.5)), get(S44_18508, NM(493), SITE(17711)), G.slow2_2157}; invoke(t27690, NM(1131), SITE(17712), t27691, uint32_t(3)); }); })}; invoke(t27686, NM(292), SITE(17713), t27687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27692 = S44_18508; ({ const Value t27693[] = {({ const Value t27694 = element(l_18509, 0.0); ({ const Value t27695[] = {TX(925), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27694, NM(1135), SITE(17714), t27695, uint32_t(3)); }); }), ({ const Value t27696 = element(l_18509, 1.0); ({ const Value t27697[] = {TX(1209), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27696, NM(1135), SITE(17715), t27697, uint32_t(3)); }); })}; invoke(t27692, NM(292), SITE(17716), t27693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27698 = S44_18508; ({ const Value t27699[] = {({ const Value t27700 = element(l_18509, 0.0); ({ const Value t27701[] = {TX(1129), Value(4.0)}; invoke(t27700, NM(1135), SITE(17717), t27701, uint32_t(2)); }); }), ({ const Value t27702 = element(l_18509, 1.0); ({ const Value t27703[] = {TX(1071), Value(4.0), made(SHAPE(182), {TX(1075)})}; invoke(t27702, NM(1135), SITE(17718), t27703, uint32_t(3)); }); })}; invoke(t27698, NM(292), SITE(17719), t27699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27704[] = {S44_18508, element(l_18509, 0.0), element(l_18509, 1.0), ({ const Value t27705 = S44_18508; ({ const Value t27706[] = {Value(8.0), Value(18.0)}; invoke(t27705, NM(126), SITE(17720), t27706, uint32_t(2)); }); })}; call(G.chat_7530, undefined, t27704, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27707 = S44_18508; ({ Arr* t27708 = array(1); spread(t27708, ({ const Value t27709 = l_18509; ({ const Value t27710[] = {Value(function(w1794, "", 1, {}, 2))}; invoke(t27709, NM(16), SITE(17721), t27710, uint32_t(1)); }); })); const Value t27708r = invoke(t27707, NM(292), SITE(17722), t27708->a, uint32_t(t27708->n)); keep(t27708); t27708r; }); })});
co_return undefined;
}
Value w1792(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1792(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 67649
static Sleeper g1819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18582 = c[0]; Value d_18583 = c[1]; Value t28133 = c[2]; if (t28133.undef()) t28133 = Value(1.0); Value big4_18584 = t28133; 
(void)({ const bool t28134 = true; set(d_18583, NM(1136), Value(t28134), SITE(18007)); t28134; });
(void)({ const double t28135 = 1.0; set(d_18583, NM(991), Value(t28135), SITE(18008)); t28135; });
(void)(co_await Each{({ const Value t28136 = S44_18582; ({ const Value t28137[] = {({ const Value t28138 = S44_18582; ({ const Value t28139[] = {Value(3.0), Value(5.5)}; invoke(t28138, NM(126), SITE(18009), t28139, uint32_t(2)); }); })}; invoke(t28136, NM(1074), SITE(18010), t28137, uint32_t(1)); }); })});
Value p_18585 = ({ const Value t28140 = S44_18582; ({ const Value t28141[] = {TX(42), Value(({ Value t28142 = get(d_18583, NM(7), SITE(18011)); (num(t28142) - ((num(get(d_18583, NM(370), SITE(18012))) * 0.28) * num(big4_18584))); })), add(get(d_18583, NM(493), SITE(18013)), Value(0.05)), Value(150.0), made(SHAPE(287), {big4_18584})}; invoke(t28140, NM(1144), SITE(18014), t28141, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28143 = S44_18582; ({ const Value t28144[] = {Value(1.0)}; invoke(t28143, NM(1074), SITE(18015), t28144, uint32_t(1)); }); })});
(void)({ const double t28145 = 0.0; set(d_18583, NM(991), Value(t28145), SITE(18016)); t28145; });
(void)(co_await Each{({ const Value t28146 = d_18583; ({ const Value t28147[] = {({ Value t28148 = get(d_18583, NM(7), SITE(18017)); add(t28148, Value((num(get(d_18583, NM(370), SITE(18018))) * 0.5))); })}; invoke(t28146, NM(1131), SITE(18019), t28147, uint32_t(1)); }); })});
(void)({ const bool t28149 = false; set(d_18583, NM(1136), Value(t28149), SITE(18020)); t28149; });
co_return p_18585;
}
Value w1819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67745
Value w1825(const Call& c) { (void)c;   const Value S44_18608 = c.fn->held_()[0]; const Value t0_18620 = c.fn->held_()[1]; const Value T6_18619 = c.fn->held_()[2];   
return Value(less(Value((num(get(S44_18608, NM(174), SITE(18140))) - num(t0_18620))), T6_18619, 1));
}
// function 69071
static Sleeper g1853(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18731 = c[0]; 
Value r4_18732 = ({ const Value t28977 = S44_18731; ({ const Value t28978[] = {TX(1727), Value((num(element(get(S44_18731, NM(603), SITE(18552)), 0.0)) - 2.0)), get(S44_18731, NM(493), SITE(18553)), made(SHAPE(273), {Value(1.0)})}; invoke(t28977, NM(411), SITE(18554), t28978, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28979 = S44_18731; ({ const Value t28980[] = {r4_18732, get(S44_18731, NM(7), SITE(18555)), Value(0.9)}; invoke(t28979, NM(1179), SITE(18556), t28980, uint32_t(3)); }); })});
Box* t_18733 = box(Value(0.0));
(void)({ const Value t28981 = S44_18731; ({ const Value t28982[] = {({ const Value t28983 = Value(function(w1854, "", 0, {r4_18732, Value(reinterpret_cast<uint64_t>(t_18733), 0), S44_18731}, 0)); call(t28983, undefined, nullptr, uint32_t(0)); })}; invoke(t28981, NM(453), SITE(18557), t28982, uint32_t(1)); }); });
Value a2_18734 = ({ const Value t28984 = S44_18731; ({ const Value t28985[] = {TX(1126), TX(9)}; invoke(t28984, NM(1133), SITE(18558), t28985, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28986 = a2_18734; ({ const Value t28987[] = {add(get(S44_18731, NM(7), SITE(18559)), Value(0.9)), get(S44_18731, NM(493), SITE(18560)), G.slow3_2175}; invoke(t28986, NM(1131), SITE(18561), t28987, uint32_t(3)); }); })});
(void)({ const double t28988 = (-1.0); set(a2_18734, NM(370), Value(t28988), SITE(18562)); t28988; });
(void)(co_await Each{({ const Value t28989 = a2_18734; ({ const Value t28990[] = {TX(1209), Value(2.5)}; invoke(t28989, NM(1135), SITE(18563), t28990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28991 = a2_18734; ({ const Value t28992[] = {TX(1568), Value(5.0)}; invoke(t28991, NM(1135), SITE(18564), t28992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28993 = a2_18734; ({ const Value t28994[] = {TX(1442), Value(2.0)}; invoke(t28993, NM(1135), SITE(18565), t28994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28995 = a2_18734; ({ const Value t28996[] = {TX(1600), Value(1.6)}; invoke(t28995, NM(1135), SITE(18566), t28996, uint32_t(2)); }); })});
(void)({ const bool t28997 = true; set(r4_18732, NM(735), Value(t28997), SITE(18567)); t28997; });
(void)(co_await Each{({ const Value t28998 = S44_18731; ({ const Value t28999[] = {({ const Value t29000 = S44_18731; ({ const Value t29001[] = {r4_18732, add(element(get(S44_18731, NM(603), SITE(18568)), 1.0), Value(2.0)), Value(1.5)}; invoke(t29000, NM(1179), SITE(18569), t29001, uint32_t(3)); }); }), ({ const Value t29002 = Value(function(w1855, "", 0, {a2_18734}, 0)); call(t29002, undefined, nullptr, uint32_t(0)); })}; invoke(t28998, NM(292), SITE(18570), t28999, uint32_t(2)); }); })});
(void)({ const bool t29003 = true; set(r4_18732, NM(1139), Value(t29003), SITE(18571)); t29003; });
co_return undefined;
}
Value w1853(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1853(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69105
static Sleeper g1861(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18742 = c[0]; 
const Value t29049 = listOf(({ const Value t29048[] = {S44_18742, TX(1126), Value(2.0), TX(13), Value(1.7)}; call(G.group5_2176, undefined, t29048, uint32_t(5)); })); Value a2_18743 = element(t29049, 0.0); Value b_18744 = element(t29049, 1.0); Value c2_18745 = ({ const Value t29050 = S44_18742; ({ const Value t29051[] = {TX(1119), TX(13)}; invoke(t29050, NM(1133), SITE(18596), t29051, uint32_t(2)); }); }); Value g_18746 = ({ const Value t29052 = S44_18742; ({ const Value t29053[] = {TX(1771), Value((num(get(a2_18743, NM(7), SITE(18597))) - 0.85)), get(S44_18742, NM(493), SITE(18598)), made(SHAPE(8), {Value(0.5)})}; invoke(t29052, NM(411), SITE(18599), t29053, uint32_t(4)); }); });
(void)({ const Value t29057 = ({ const Value t29056 = ({ const Value t29055 = ({ const Value t29054 = TX(1375); set(b_18744, NM(361), t29054, SITE(18600)); t29054; }); set(a2_18743, NM(361), t29055, SITE(18601)); t29055; }); set(b_18744, NM(723), t29056, SITE(18602)); t29056; }); set(a2_18743, NM(723), t29057, SITE(18603)); t29057; });
(void)({ const Value t29058 = c2_18745; const Value t29060 = get(t29058, NM(7), SITE(18604)); const double t29061 = (num(t29060) - 5.0); set(t29058, NM(7), Value(t29061), SITE(18605)); t29061; });
Value tie_18747 = ({ const Value t29062 = S44_18742; ({ const Value t29063[] = {({ const Value t29064 = Value(function(w1862, "", 0, {g_18746, a2_18743, b_18744}, 0)); call(t29064, undefined, nullptr, uint32_t(0)); })}; invoke(t29062, NM(453), SITE(18606), t29063, uint32_t(1)); }); });
(void)({ tie_18747; undefined; });
(void)(co_await Each{({ const Value t29065 = S44_18742; ({ const Value t29066[] = {({ const Value t29067 = a2_18743; ({ const Value t29068[] = {add(get(S44_18742, NM(7), SITE(18607)), Value(0.85)), get(S44_18742, NM(493), SITE(18608)), made(SHAPE(293), {Value(0.6), Value(true)})}; invoke(t29067, NM(1131), SITE(18609), t29068, uint32_t(3)); }); }), ({ const Value t29069 = b_18744; ({ const Value t29070[] = {Value((num(get(S44_18742, NM(7), SITE(18610))) - 0.85)), get(S44_18742, NM(493), SITE(18611)), made(SHAPE(293), {Value(0.6), Value(true)})}; invoke(t29069, NM(1131), SITE(18612), t29070, uint32_t(3)); }); })}; invoke(t29065, NM(292), SITE(18613), t29066, uint32_t(2)); }); })});
(void)({ const double t29071 = 0.02; set(g_18746, NM(145), Value(t29071), SITE(18614)); t29071; });
(void)({ const double t29073 = ({ const double t29072 = 0.0; set(b_18744, NM(723), Value(t29072), SITE(18615)); t29072; }); set(a2_18743, NM(723), Value(t29073), SITE(18616)); t29073; });
(void)(co_await Each{({ const Value t29074 = S44_18742; ({ const Value t29075[] = {({ const Value t29076 = a2_18743; ({ const Value t29077[] = {TX(1507), Value(3.0)}; invoke(t29076, NM(1135), SITE(18617), t29077, uint32_t(2)); }); }), ({ const Value t29078 = b_18744; ({ const Value t29079[] = {TX(1129), Value(3.0)}; invoke(t29078, NM(1135), SITE(18618), t29079, uint32_t(2)); }); })}; invoke(t29074, NM(292), SITE(18619), t29075, uint32_t(2)); }); })});
(void)({ const Value t29080 = S44_18742; ({ const Value t29081[] = {({ const Value t29082 = c2_18745; ({ const Value t29083[] = {Value((num(get(S44_18742, NM(7), SITE(18620))) - 2.4)), get(S44_18742, NM(493), SITE(18621)), G.slow3_2175}; invoke(t29082, NM(1131), SITE(18622), t29083, uint32_t(3)); }); })}; invoke(t29080, NM(453), SITE(18623), t29081, uint32_t(1)); }); });
(void)({ const double t29084 = 1.0; set(g_18746, NM(66), Value(t29084), SITE(18624)); t29084; });
(void)({ const Value t29085 = S44_18742; ({ const Value t29086[] = {TX(1583), Value((-20.0)), g_18746}; invoke(t29085, NM(1117), SITE(18625), t29086, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29087 = S44_18742; ({ const Value t29088[] = {({ const Value t29089 = a2_18743; ({ const Value t29090[] = {TX(286), Value(1.6)}; invoke(t29089, NM(1135), SITE(18626), t29090, uint32_t(2)); }); }), ({ const Value t29091 = b_18744; ({ const Value t29092[] = {TX(286), Value(1.6)}; invoke(t29091, NM(1135), SITE(18627), t29092, uint32_t(2)); }); })}; invoke(t29087, NM(292), SITE(18628), t29088, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29093 = c2_18745; ({ const Value t29094[] = {TX(925), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29093, NM(1135), SITE(18629), t29094, uint32_t(3)); }); })});
(void)({ const double t29095 = 0.0; set(g_18746, NM(66), Value(t29095), SITE(18630)); t29095; });
(void)({ const double t29096 = 0.5; set(g_18746, NM(145), Value(t29096), SITE(18631)); t29096; });
(void)({ const Value t29098 = ({ const Value t29097 = TX(1375); set(b_18744, NM(723), t29097, SITE(18632)); t29097; }); set(a2_18743, NM(723), t29098, SITE(18633)); t29098; });
(void)(co_await Each{({ const Value t29099 = S44_18742; ({ const Value t29100[] = {({ const Value t29101 = a2_18743; ({ const Value t29102[] = {add(element(get(S44_18742, NM(603), SITE(18634)), 1.0), Value(4.0)), get(S44_18742, NM(493), SITE(18635)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t29101, NM(1131), SITE(18636), t29102, uint32_t(3)); }); }), ({ const Value t29103 = b_18744; ({ const Value t29104[] = {add(element(get(S44_18742, NM(603), SITE(18637)), 1.0), Value(2.3)), get(S44_18742, NM(493), SITE(18638)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t29103, NM(1131), SITE(18639), t29104, uint32_t(3)); }); }), ({ const Value t29105 = Value(function(w1863, "", 0, {S44_18742, c2_18745}, 0)); call(t29105, undefined, nullptr, uint32_t(0)); })}; invoke(t29099, NM(292), SITE(18640), t29100, uint32_t(3)); }); })});
(void)({ const bool t29108 = ({ const bool t29107 = ({ const bool t29106 = true; set(b_18744, NM(1139), Value(t29106), SITE(18641)); t29106; }); set(a2_18743, NM(1139), Value(t29107), SITE(18642)); t29107; }); set(g_18746, NM(1139), Value(t29108), SITE(18643)); t29108; });
(void)(co_await Each{({ const Value t29109 = c2_18745; ({ const Value t29110[] = {Value(1.0), G.slow3_2175}; invoke(t29109, NM(143), SITE(18644), t29110, uint32_t(2)); }); })});
co_return undefined;
}
Value w1861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69351
Value w1903(const Call& c) { (void)c;     Value a2_18840 = c[0]; 
return ({ const Value t29651 = a2_18840; ({ const Value t29652[] = {TX(1129), Value(4.0)}; invoke(t29651, NM(1135), SITE(19007), t29652, uint32_t(2)); }); });
}
// wall6 69584
Value f1928(Value x_18994, Value z_18995, Value R6_18967, Value L5_18943) { Globals& G = *now_; 
return ({ const Value t29936 = ({ const Value t29934 = ({ const Value t29933 = ({ const Value t29932 = R6_18967; !truthy(t29932) ? t29932 : Value(less(z_18995, Value(24.42), 1)); }); !truthy(t29933) ? t29933 : Value(less(x_18994, add(get(R6_18967, NM(60), SITE(19213)), Value(0.05)), 1)); }); !truthy(t29934) ? t29934 : Value(less(x_18994, Value((num(get(R6_18967, NM(129), SITE(19214))) - 0.05)), 0)); }); !truthy(t29936) ? t29936 : Value(less(({ const Value t29935[] = {Value((num(x_18994) - num(get(get(L5_18943, NM(1140), SITE(19215)), NM(1078), SITE(19216)))))}; call(G.abs7_2182, undefined, t29935, uint32_t(1)); }), Value(0.9), 1)); });
}
// horn3 72067
Value f1950(Value c2_19084, Value q2_19090, double turn8_19109) { 
(void)({ const Value t30395 = c2_19084; invoke(t30395, NM(35), SITE(19658), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30396 = get(q2_19090, NM(1211), SITE(19659)); !truthy(t30396) ? t30396 : Value((turn8_19109 < (-0.8))); }))) {
{
(void)({ const Value t30397 = c2_19084; ({ Arr* t30398 = array(1); spread(t30398, get(q2_19090, NM(1211), SITE(19660))); const Value t30398r = invoke(t30397, NM(187), SITE(19661), t30398->a, uint32_t(t30398->n)); keep(t30398); t30398r; }); });
(void)({ const Value t30399 = c2_19084; ({ const Value t30400[] = {Value((0.62 * ((-turn8_19109) - 0.8)))}; invoke(t30399, NM(279), SITE(19662), t30400, uint32_t(1)); }); });
(void)({ const Value t30401 = c2_19084; ({ const Value t30402[] = {Value((-num(element(get(q2_19090, NM(1211), SITE(19663)), 0.0)))), Value((-num(element(get(q2_19090, NM(1211), SITE(19664)), 1.0))))}; invoke(t30401, NM(187), SITE(19665), t30402, uint32_t(2)); }); });
}
}
(void)({ const Value t30403 = c2_19084; ({ const Value t30404[] = {get(q2_19090, NM(1012), SITE(19666))}; invoke(t30403, NM(291), SITE(19667), t30404, uint32_t(1)); }); });
(void)({ const Value t30405 = c2_19084; invoke(t30405, NM(40), SITE(19668), nullptr, uint32_t(0)); });
return undefined;
}
// starSide 78634
Value f2061(Value p_20529, Value s2_20530) { Globals& G = *now_; if (missing(s2_20530)) s2_20530 = Value(object()); 
Value hot3_20531 = ({ const Value t33047 = get(s2_20530, NM(457), SITE(21320)); truthy(t33047) ? t33047 : Value(0.0); });
(void)({ const Value t33048 = p_20529; ({ const Value t33049[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1882), G.INK5_2482, Value(0.06)}; invoke(t33048, NM(61), SITE(21321), t33049, uint32_t(7)); }); });
(void)({ const Value t33050 = p_20529; ({ const Value t33051[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1839), G.INK5_2482, Value(0.02)}; invoke(t33050, NM(61), SITE(21322), t33051, uint32_t(7)); }); });
(void)({ const Value t33052 = p_20529; ({ const Value t33053[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1873), Value(0.075)}; invoke(t33052, NM(570), SITE(21323), t33053, uint32_t(3)); }); });
for (Walk t33054(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t33054.next();) { Value a2_20546 = t33054.now();
if ((less(a2_20546, Value(8.0), 0) || equal(a2_20546, Value(8.0)))) {
(void)f2062(((num(a2_20546) * num(G.TAU30_2481)) / 9.0), p_20529, hot3_20531, s2_20530);
}
}
for (Walk t33055(listed({Value(4.0), Value(3.0)})); t33055.next();) { Value a2_20547 = t33055.now();
(void)f2062(((num(a2_20547) * num(G.TAU30_2481)) / 9.0), p_20529, hot3_20531, s2_20530);
}
for (Walk t33056(listed({Value(2.0)})); t33056.next();) { Value a2_20548 = t33056.now();
(void)f2062(((num(a2_20548) * num(G.TAU30_2481)) / 9.0), p_20529, hot3_20531, s2_20530);
}
(void)({ const Value t33057 = p_20529; ({ const Value t33058[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t33059 = p_20529; ({ const Value t33060[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1866)}), listed({Value(0.6), TX(1860)}), listed({Value(1.0), TX(1829)})}; invoke(t33059, NM(127), SITE(21324), t33060, uint32_t(7)); }); })}; invoke(t33057, NM(124), SITE(21325), t33058, uint32_t(2)); }); });
(void)({ const Value t33061 = p_20529; ({ const Value t33062[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_2482, Value(0.006)}; invoke(t33061, NM(117), SITE(21326), t33062, uint32_t(3)); }); });
(void)({ const Value t33063 = p_20529; ({ const Value t33064[] = {Value(0.46), Value(0.0), Value(function(w2064, "", 1, {}, 2)), Value((-0.12))}; invoke(t33063, NM(664), SITE(21327), t33064, uint32_t(4)); }); });
if (!equal(get(s2_20530, NM(1395), SITE(21328)), Value(0.0))) {
{
(void)({ const Value t33065 = p_20529; ({ const Value t33066[] = {Value((-0.02)), Value((-0.54)), Value(function(w2065, "", 1, {hot3_20531}, 2))}; invoke(t33065, NM(664), SITE(21329), t33066, uint32_t(3)); }); });
if (less(hot3_20531, Value(0.5), 0)) {
(void)({ const Value t33067 = p_20529; ({ const Value t33068[] = {Value(0.1), Value((-0.4)), Value(function(w2066, "", 1, {}, 2)), Value((-0.75))}; invoke(t33067, NM(664), SITE(21330), t33068, uint32_t(4)); }); });
} else {
(void)({ const Value t33069 = p_20529; ({ const Value t33070[] = {Value(0.1), Value((-0.4)), Value(function(w2067, "", 1, {}, 2)), Value(0.0)}; invoke(t33069, NM(664), SITE(21331), t33070, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2061(const Call& c) { (void)c;  return Value(f2061(c[0], c[1])); }
// verge2 79549
Value w2127(const Call& c) { (void)c;     Value world_21027 = c[0]; Value s2_21028 = c[1]; Value t33951 = c[2]; if (t33951.undef()) t33951 = Value(object()); const Value t33952 = t33951; needObject(t33952); Value t33953 = get(t33952, NM(613), SITE(21783)); if (t33953.undef()) t33953 = Value(0.0); Value white2_21029 = t33953; Value t33954 = get(t33952, NM(754), SITE(21784)); if (t33954.undef()) t33954 = Value(0.0); Value wet7_21030 = t33954; 
Value L5_21031 = get(world_21027, NM(104), SITE(21785));
if (truthy(({ const Value t33957 = get(L5_21031, NM(634), SITE(21786)); !truthy(t33957) ? t33957 : Value(!truthy(({ const Value t33955 = L5_21031; ({ const Value t33956[] = {world_21027, s2_21028}; invoke(t33955, NM(634), SITE(21787), t33956, uint32_t(2)); }); }))); }))) {
return TX(452);
}
if (less(white2_21029, Value(0.3), 1)) {
return TX(1950);
}
Value R6_21032 = ({ const Value t33958 = world_21027; ({ const Value t33959[] = {s2_21028}; invoke(t33958, NM(690), SITE(21788), t33959, uint32_t(1)); }); });
if (truthy(get(R6_21032, NM(1411), SITE(21789)))) {
return ((less(wet7_21030, Value(0.5), 1) && !equal(get(R6_21032, NM(1411), SITE(21791)), TX(641))) ? TX(1951) : get(R6_21032, NM(1411), SITE(21790)));
}
if (truthy(get(R6_21032, NM(744), SITE(21792)))) {
return (equal(get(L5_21031, NM(80), SITE(21796)), TX(48)) ? TX(641) : (less(wet7_21030, Value(0.5), 1) ? TX(1951) : (truthy(({ const bool t33962 = equal(get(L5_21031, NM(80), SITE(21793)), TX(493)); !t33962 ? Value(t33962) : ({ const Value t33960 = regex(TX(1954), "i"); ({ const Value t33961[] = {get(R6_21032, NM(91), SITE(21794))}; invoke(t33960, NM(72), SITE(21795), t33961, uint32_t(1)); }); }); })) ? TX(1952) : TX(1953))));
}
if (truthy(({ const Value t33966 = get(R6_21032, NM(1412), SITE(21797)); truthy(t33966) ? t33966 : ({ const Value t33965 = ({ const Value t33963 = regex(TX(1955), "i"); ({ const Value t33964[] = {get(R6_21032, NM(91), SITE(21798))}; invoke(t33963, NM(72), SITE(21799), t33964, uint32_t(1)); }); }); !truthy(t33965) ? t33965 : Value(equal(get(L5_21031, NM(80), SITE(21800)), TX(47))); }); }))) {
return TX(1952);
}
return (less(wet7_21030, Value(0.5), 1) ? TX(1951) : TX(1116));
}
// function 79946
Value w2143(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_21112 = c.fn->held_()[0]; const double s0_21113 = num(c.fn->held_()[1]); const Value c2_21035 = c.fn->held_()[2]; const Value PX_21036 = c.fn->held_()[3]; const Value PY_21037 = c.fn->held_()[4]; const Value H7_21045 = c.fn->held_()[5];  const Value t34196 = listOf(c[0]); Value x_21114 = element(t34196, 0.0); Value o_21115 = element(t34196, 1.0); Value i_21116 = c[1]; 
Value X_21117 = add(x_21114, Value((({ double t34198 = (num(x_21114) - num(get(m3_21112, NM(60), SITE(22026)))); (t34198 < (({ Value t34197 = get(m3_21112, NM(129), SITE(22027)); (num(t34197) - num(get(m3_21112, NM(60), SITE(22028)))); }) / 2.0)); }) ? (-s0_21113) : s0_21113))); Value z_21118 = add(Value(G.OURS_289), o_21115);
(void)({ const Value t34199 = c2_21035; const Value t34200 = element(t34199, (truthy(i_21116) ? TX(257) : TX(258))); ({ const Value t34201[] = {({ const Value t34202[] = {X_21117, z_21118}; call(PX_21036, undefined, t34202, uint32_t(2)); }), ({ const Value t34203[] = {({ const Value t34204[] = {X_21117}; call(H7_21045, undefined, t34204, uint32_t(1)); }), z_21118}; call(PY_21037, undefined, t34203, uint32_t(2)); })}; call(t34200, t34199, t34201, uint32_t(2)); }); });
return undefined;
}
// share9 80871
double f2248(double s2_21827, double k_21828) { 
return (s2_21827 / (s2_21827 + k_21828));
}
// function 80900
Value w2256(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21662 = c.fn->held_()[0]; const Value own__21660 = c.fn->held_()[1]; const Value sun9_21623 = c.fn->held_()[2]; const Value sun2_21622 = c.fn->held_()[3]; const Value L5_21631 = c.fn->held_()[4]; const Value az_21599 = c.fn->held_()[5]; const Value angle_21593 = c.fn->held_()[6]; const Value el2_21595 = c.fn->held_()[7]; const double fog_21611 = num(c.fn->held_()[8]); const Value deck4_21633 = c.fn->held_()[9]; const Value rain2_21601 = c.fn->held_()[10]; const double low9_21612 = num(c.fn->held_()[11]); const double cw_21665 = num(c.fn->held_()[12]); const Value mood_21640 = c.fn->held_()[13]; const Value half6_21596 = c.fn->held_()[14]; const double D11_21592 = num(c.fn->held_()[15]);  Value x_21846 = c[0]; Value ve_21847 = c[1]; Value lay5_21848 = c[2]; 
(void)f2241(x_21846, one11_21662, 0.0, own__21660, az_21599, angle_21593, D11_21592);
Value s2_21849 = f2242(0.0, ({ const Value t35481[] = {ve_21847, Value(0.5), Value(45.0)}; call(G.clamp4_264, undefined, t35481, uint32_t(3)); }), one11_21662); Value src_21850 = (truthy(lay5_21848) ? sun9_21623 : sun2_21622); Value F6_21851 = element(get(L5_21631, NM(1322), SITE(22594)), lay5_21848);
double da_21852 = ({ double t35483 = std::fabs((num(az_21599) - num(({ const Value t35482[] = {x_21846}; call(angle_21593, undefined, t35482, uint32_t(1)); })))); Jmod(t35483, G.TAU33_2568); });
if ((da_21852 > M_PI)) {
(void)(da_21852 = ({ double t35484 = G.TAU33_2568; (t35484 - da_21852); }));
}
double c2_21853 = (0.5 + (0.5 * std::cos(da_21852))); double k_21854 = (num(F6_21851) * (0.24 + ((0.76 * c2_21853) * c2_21853))); Value day_2_21855 = ({ const Value t35485[] = {el2_21595, Value(1.0), Value(12.0)}; call(G.ease_267, undefined, t35485, uint32_t(3)); }); Value a1_21856 = ({ const Value t35486[] = {element(src_21850, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_264, undefined, t35486, uint32_t(3)); }); Value b1_21857 = ({ const Value t35487[] = {element(src_21850, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_264, undefined, t35487, uint32_t(3)); }); double fl_21858 = (1.0 - fog_21611);
double dusk5_21859 = (1.0 - num(day_2_21855)); Value under13_21860 = listed({Value(({ Value t35492 = ({ Value t35491 = element(s2_21849, 0.0); add(t35491, Value(((({ double t35490 = ({ double t35488 = (0.045 * num(day_2_21855)); (t35488 * (1.0 - (0.9 * num(deck4_21633)))); }); (t35490 - (((0.055 * dusk5_21859) * (1.0 - k_21854)) * num(({ const Value t35489[] = {el2_21595, Value((-7.0)), Value((-2.0))}; call(G.ease_267, undefined, t35489, uint32_t(3)); })))); }) + (0.075 * k_21854)) * fl_21858))); }); (num(t35492) - (0.05 * num(rain2_21601))); })), ({ const Value t35493[] = {Value((num(element(s2_21849, 1.0)) * 0.5)), Value((num(a1_21856) * 0.6)), Value(((0.72 * k_21854) * fl_21858))}; call(G.mix3_265, undefined, t35493, uint32_t(3)); }), ({ const Value t35494[] = {Value(((num(element(s2_21849, 2.0)) * 0.5) - 0.004)), Value((num(b1_21857) * 0.56)), Value(((0.7 * k_21854) * fl_21858))}; call(G.mix3_265, undefined, t35494, uint32_t(3)); })}); Value rim4_21861 = listed({({ Value t35497 = element(s2_21849, 0.0); add(t35497, Value((({ double t35496 = (({ double t35495 = (0.115 * num(day_2_21855)); (t35495 * (1.0 - (0.55 * num(deck4_21633)))); }) + (0.135 * k_21854)); (t35496 + (0.02 * num(get(L5_21631, NM(606), SITE(22595))))); }) * fl_21858))); }), ({ const Value t35498[] = {Value((num(element(s2_21849, 1.0)) * 0.4)), Value((num(a1_21856) * 0.7)), Value((((0.82 * k_21854) * fl_21858) + (((0.25 * num(day_2_21855)) * low9_21612) * fl_21858)))}; call(G.mix3_265, undefined, t35498, uint32_t(3)); }), ({ const Value t35499[] = {Value((num(element(s2_21849, 2.0)) * 0.35)), Value((num(b1_21857) * 0.76)), Value((((0.82 * k_21854) * fl_21858) + (((0.25 * num(day_2_21855)) * low9_21612) * fl_21858)))}; call(G.mix3_265, undefined, t35499, uint32_t(3)); })});
if ((cw_21665 < 0.01)) {
return listed({({ Arr* t35500 = array(1); spread(t35500, under13_21860); const Value t35500r = call(G.rgb7_2578, undefined, t35500->a, uint32_t(t35500->n)); keep(t35500); t35500r; }), ({ Arr* t35501 = array(1); spread(t35501, rim4_21861); const Value t35501r = call(G.rgb7_2578, undefined, t35501->a, uint32_t(t35501->n)); keep(t35501); t35501r; })});
}
double hu_21862 = (({ Value t35506 = ({ Value t35504 = ({ const Value t35502[] = {Value(4.0), Value((truthy(lay5_21848) ? 54.0 : 62.0)), ({ const Value t35503[] = {el2_21595, Value((truthy(lay5_21848) ? (-5.0) : (-3.0))), Value((truthy(lay5_21848) ? 3.0 : 4.0))}; call(G.ease_267, undefined, t35503, uint32_t(3)); })}; call(G.mix3_265, undefined, t35502, uint32_t(3)); }); add(t35504, Value((8.0 * num(mood_21640)))); }); (num(t35506) - (12.0 * num(({ const Value t35505[] = {Value((-num(half6_21596))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35505, uint32_t(3)); })))); }) * D11_21592); double C7_21863 = ((0.05 + (0.088 * k_21854)) * (truthy(lay5_21848) ? 0.82 : 1.0)); double g_21864 = (cw_21665 * num(({ const Value t35507[] = {Value(k_21854), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35507, uint32_t(3)); }))); double l0_21865 = ((Jmax(num(element(s2_21849, 0.0)), 0.3) - 0.13) + (0.05 * k_21854)); Value l1_21866 = ({ const Value t35508[] = {element(s2_21849, 0.0), Value(Jmin(0.82, ({ Value t35510 = add(element(s2_21849, 0.0), Value(0.2)); Jmax(num(t35510), (0.6 + (0.1 * num(({ const Value t35509[] = {el2_21595, Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t35509, uint32_t(3)); }))))); }))), Value(k_21854)}; call(G.mix3_265, undefined, t35508, uint32_t(3)); });
return listed({({ const Value t35511[] = {({ const Value t35512[] = {element(under13_21860, 0.0), Value(l0_21865), Value(g_21864)}; call(G.mix3_265, undefined, t35512, uint32_t(3)); }), ({ const Value t35513[] = {element(under13_21860, 1.0), Value(((num(element(s2_21849, 1.0)) * 0.5) + 0.012)), Value(g_21864)}; call(G.mix3_265, undefined, t35513, uint32_t(3)); }), ({ const Value t35514[] = {element(under13_21860, 2.0), Value(((num(element(s2_21849, 2.0)) * 0.35) - 0.022)), Value(g_21864)}; call(G.mix3_265, undefined, t35514, uint32_t(3)); })}; call(G.rgb7_2578, undefined, t35511, uint32_t(3)); }), ({ const Value t35515[] = {({ const Value t35516[] = {element(rim4_21861, 0.0), l1_21866, Value(g_21864)}; call(G.mix3_265, undefined, t35516, uint32_t(3)); }), ({ const Value t35517[] = {element(rim4_21861, 1.0), Value((C7_21863 * std::cos(hu_21862))), Value(g_21864)}; call(G.mix3_265, undefined, t35517, uint32_t(3)); }), ({ const Value t35518[] = {element(rim4_21861, 2.0), Value((C7_21863 * std::sin(hu_21862))), Value(g_21864)}; call(G.mix3_265, undefined, t35518, uint32_t(3)); })}; call(G.rgb7_2578, undefined, t35515, uint32_t(3)); })});
}
// show4 83076
Value f2300(Value q2_22620, Box* f3_22146, Box* dz_22138, Box* PX_22161, Box* PY_22162, Value world_22127, Box* airy2_22224, Box* tone3_22226, Box* L5_22183, Value MATS_22213, Value line__22223, Box* win3_22205, Box* c2_22125, Box* time_22140, Box* bot_22159, Box* big4_22230, Box* here3_22153, Box* land2_22143, Box* turn8_22142, Value box11_22126, Box* right2_22160, Box* hour_22201, Box* k_22145, Box* rests_22129, Box* carX_22156, Box* s2_22148, Value st6_22128, Box* yh_22158, Box* H0_22155, Box* ground8_22219, Box* gone__22141, Box* keep4_22237, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* v_22135, Box* vel_22134, Box* X0_22261, Box* X1_22262, Box* line10_22222, Box* pale2_22221, Box* white2_22177, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* frost_22216, Box* dry6_22217, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233, Box* SOFT11_22186, Box* LEAFS2_22211, Box* WX_22184, Box* note2_22231, Box* snowy7_22215, Box* mo_22132, Box* need3_22191, Box* LIT6_22268, Box* facing_22170, Box* w_22130) { 
if (truthy(get(q2_22620, NM(451), SITE(24232)))) { (void)({ const Value t37792 = q2_22620; invoke(t37792, NM(451), SITE(24233), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22620, NM(478), SITE(24234)))) { (void)f2431(q2_22620, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, airy2_22224, tone3_22226, L5_22183, MATS_22213, line__22223, win3_22205, c2_22125, time_22140, bot_22159, big4_22230, here3_22153, land2_22143, turn8_22142, box11_22126, right2_22160, hour_22201, k_22145, carX_22156, s2_22148, st6_22128, yh_22158, H0_22155, ground8_22219, gone__22141, keep4_22237, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, X0_22261, X1_22262, line10_22222, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233);
 } else { (void)f2453(q2_22620, rests_22129, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, land2_22143, line10_22222, airy2_22224, tone3_22226, L5_22183, c2_22125, SOFT11_22186, herd_22354, time_22140, here3_22153, dust2_22355, veh_22398, turn8_22142, white2_22177, blinkOn_22356, folk4_22350, looks_22349, RG_22139, v_22135, s2_22148, frost_22216, LEAFS2_22211, stroll2_22351, st6_22128, carX_22156, yh_22158, H0_22155, keep4_22237, big4_22230, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, lives_22346, animal_22352, headlamp_22400, near14_22277, clearOf_22284, kit__22233, WX_22184, note2_22231, gone__22141, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
 }
 }
return undefined;
}
// grow3 84083
Value f2400(Value i_23377, Value world_22127, Value n3_23359, Value slot_23361, Value z_23360, Box* RG_22139, bool close3_23366, Box* land2_22143, Box* blocked_22283, Box* tunnels_22279, Box* stations_22280) { Globals& G = *now_; 
Value r4_23378 = ({ const Value t39571[] = {get(world_22127, NM(492), SITE(25141)), add(Value(500.0), n3_23359), i_23377}; call(G.hash_268, undefined, t39571, uint32_t(3)); }); double X_23379 = (num(add(i_23377, Value((0.8 * num(({ const Value t39572[] = {get(world_22127, NM(492), SITE(25142)), add(Value(520.0), n3_23359), i_23377}; call(G.hash_268, undefined, t39572, uint32_t(3)); })))))) * num(slot_23361)); double grove_23380 = ({ double t39575 = (num(({ const Value t39573[] = {get(world_22127, NM(492), SITE(25143)), Value(540.0), Value(((X_23379 / 420.0) + (num(n3_23359) * 7.3)))}; call(G.noise_269, undefined, t39573, uint32_t(3)); })) * 0.5); (t39575 + (num(({ const Value t39574[] = {get(world_22127, NM(492), SITE(25144)), Value(541.0), Value(((X_23379 / 90.0) + (num(n3_23359) * 3.1)))}; call(G.noise_269, undefined, t39574, uint32_t(3)); })) * 0.3)); });
if (less(r4_23378, Value(0.99), 1)) {
return null;
}
bool deep5_23381 = (less(z_23360, Value(300.0), 0) && ({ double t39576 = (num(z_23360) - 36.0); less(Value(t39576), f833(world_22127, Value(X_23379), Value((-1.0))), 1); })); const Value t39579 = listOf(({ const Value t39577 = world_22127; ({ const Value t39578[] = {Value(X_23379)}; invoke(t39577, NM(684), SITE(25145), t39578, uint32_t(1)); }); })); Value ka_23382 = element(t39579, 0.0); Value kb_23383 = element(t39579, 1.0); Value t_23384 = element(t39579, 2.0); Value mixd_23385 = (truthy(({ const Value t39581 = get(element(RG_22139->v, ka_23382), NM(744), SITE(25146)); truthy(t39581) ? t39581 : get(element(RG_22139->v, kb_23383), NM(744), SITE(25147)); })) ? Value((num(({ const Value t39580[] = {t_23384, Value(0.35), Value(0.5)}; call(G.ease_267, undefined, t39580, uint32_t(3)); })) * 0.5)) : t_23384); Value kind3_23386 = (less(({ const Value t39582[] = {get(world_22127, NM(492), SITE(25148)), add(Value(560.0), n3_23359), i_23377}; call(G.hash_268, undefined, t39582, uint32_t(3)); }), mixd_23385, 0) ? kb_23383 : ka_23382);
Value lush_23387 = ({ const bool t39583 = (equal(get(get(world_22127, NM(104), SITE(25149)), NM(80), SITE(25150)), TX(493)) && less(z_23360, Value(700.0), 0)); !t39583 ? Value(t39583) : f2391(X_23379, z_23360, land2_22143); });
Value p_23388 = ({ const Value t39584[] = {get(element(RG_22139->v, ka_23382), NM(552), SITE(25151)), get(element(RG_22139->v, kb_23383), NM(552), SITE(25152)), t_23384}; call(G.mix3_265, undefined, t39584, uint32_t(3)); });
(void)(p_23388 = Value(({ Value t39589 = ({ const Value t39585[] = {({ Value t39586 = p_23388; add(t39586, Value((grove_23380 * (truthy(get(element(RG_22139->v, kind3_23386), NM(744), SITE(25153))) ? 0.25 : (less(p_23388, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_264, undefined, t39585, uint32_t(1)); }); (num(t39589) * (close3_23366 ? (less(z_23360, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t39587 = get(element(RG_22139->v, kind3_23386), NM(1110), SITE(25154)); truthy(t39587) ? t39587 : Value(0.0); }))))) : (truthy(({ const bool t39588 = less(z_23360, Value(200.0), 1); !t39588 ? Value(t39588) : get(element(RG_22139->v, kind3_23386), NM(1549), SITE(25155)); })) ? 0.55 : 1.0))); })));
if (truthy(({ const bool t39590 = deep5_23381; t39590 ? Value(t39590) : lush_23387; }))) {
(void)(p_23388 = Value(0.97));
}
Value wide4_23389 = ({ const Value t39591 = land2_22143->v; ({ const Value t39592[] = {Value(X_23379), z_23360}; invoke(t39591, NM(137), SITE(25156), t39592, uint32_t(2)); }); });
if (less(r4_23378, Value(({ Value t39593 = p_23388; (num(t39593) * num(((deep5_23381 && less(wide4_23389, Value(0.4), 1)) ? Value(1.0) : wide4_23389))); })), 1)) {
return null;
}
if (truthy(({ const Value t39597 = ({ const bool t39596 = less(z_23360, add(f2632(Value(X_23379), world_22127), Value(3.0)), 0); t39596 ? Value(t39596) : ({ const Value t39594 = get(land2_22143->v, NM(615), SITE(25157)); ({ const Value t39595[] = {Value(X_23379), z_23360}; invoke(t39594, NM(754), SITE(25158), t39595, uint32_t(2)); }); }); }); truthy(t39597) ? t39597 : f2389(X_23379, z_23360, land2_22143); }))) {
return null;
}
Value high4_23390 = Value(false);
Value H7_23391 = element(({ const Value t39598 = land2_22143->v; ({ const Value t39599[] = {Value(X_23379), z_23360, add(Value(700.0), n3_23359)}; invoke(t39598, NM(42), SITE(25159), t39599, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t39618 = ({ const Value t39612 = ({ const Value t39609 = ({ const Value t39601 = ({ const Value t39600 = get(element(RG_22139->v, ka_23382), NM(724), SITE(25160)); truthy(t39600) ? t39600 : get(element(RG_22139->v, kb_23383), NM(724), SITE(25161)); }); !truthy(t39601) ? t39601 : Value(less(H7_23391, Value((truthy(get(element(RG_22139->v, kind3_23386), NM(1412), SITE(25162))) ? 0.8 : 4.0)), 0)); }); truthy(t39609) ? t39609 : ({ const Value t39608 = ({ Value t39603; t39603 = ({ const Value t39605 = ({ const Value t39604 = get(element(RG_22139->v, ka_23382), NM(701), SITE(25163)); truthy(t39604) ? t39604 : get(element(RG_22139->v, kb_23383), NM(701), SITE(25164)); }); if (t39605.none()) goto L39602; get(t39605, NM(702), SITE(25165)); }); L39602: t39603; }); !truthy(t39608) ? t39608 : Value(less(H7_23391, ({ Value t39607 = get(({ const Value t39606 = get(element(RG_22139->v, ka_23382), NM(701), SITE(25166)); truthy(t39606) ? t39606 : get(element(RG_22139->v, kb_23383), NM(701), SITE(25167)); }), NM(702), SITE(25168)); add(t39607, Value((truthy(get(element(RG_22139->v, kind3_23386), NM(1412), SITE(25169))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t39612) ? t39612 : ({ const Value t39611 = ({ const Value t39610 = get(element(RG_22139->v, kind3_23386), NM(530), SITE(25170)); !truthy(t39610) ? t39610 : Value(less(z_23360, element(get(element(RG_22139->v, kind3_23386), NM(530), SITE(25171)), 0.0), 3)); }); !truthy(t39611) ? t39611 : Value(less(z_23360, element(get(element(RG_22139->v, kind3_23386), NM(530), SITE(25172)), 1.0), 2)); }); }); truthy(t39618) ? t39618 : ({ const Value t39617 = ({ const Value t39615 = get(element(RG_22139->v, kind3_23386), NM(1550), SITE(25173)); !truthy(t39615) ? t39615 : Value(less(H7_23391, ({ Value t39614 = get(element(RG_22139->v, kind3_23386), NM(1550), SITE(25174)); add(t39614, Value((90.0 * num(({ const Value t39613[] = {get(world_22127, NM(492), SITE(25175)), Value(546.0), Value((X_23379 / 260.0))}; call(G.noise_269, undefined, t39613, uint32_t(3)); }))))); }), 1)); }); !truthy(t39617) ? t39617 : Value(!truthy((high4_23390 = ({ const Value t39616 = get(element(RG_22139->v, kind3_23386), NM(1551), SITE(25176)); !truthy(t39616) ? t39616 : Value(less(r4_23378, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_23390) && !truthy(get(element(RG_22139->v, kind3_23386), NM(1550), SITE(25177)))) && less(H7_23391, Value(1850.0), 1)) && ({ Value t39621 = ({ const Value t39619[] = {get(world_22127, NM(492), SITE(25178)), Value(581.0), i_23377}; call(G.hash_268, undefined, t39619, uint32_t(3)); }); less(t39621, ({ const Value t39620[] = {H7_23391, Value(1800.0), Value(2150.0)}; call(G.ease_267, undefined, t39620, uint32_t(3)); }), 0); }))) {
return null;
}
if (((less(({ const Value t39622 = land2_22143->v; ({ const Value t39623[] = {Value(X_23379), z_23360}; invoke(t39622, NM(599), SITE(25179), t39623, uint32_t(2)); }); }), Value(3.0), 1) && less(z_23360, Value(300.0), 0)) && !truthy(lush_23387))) {
return null;
}
if (truthy(({ const bool t39625 = less(z_23360, Value(62.0), 0); !t39625 ? Value(t39625) : ({ const Value t39624 = get(element(RG_22139->v, ka_23382), NM(487), SITE(25180)); truthy(t39624) ? t39624 : get(element(RG_22139->v, kb_23383), NM(487), SITE(25181)); }); }))) {
return null;
}
if (truthy(({ const bool t39629 = less(z_23360, Value(130.0), 0); !t39629 ? Value(t39629) : ({ const bool t39628 = f2645(Value(X_23379), tunnels_22279, stations_22280); t39628 ? Value(t39628) : lengthOf(({ const Value t39626 = world_22127; ({ const Value t39627[] = {Value((X_23379 - 6.0)), Value((X_23379 + 6.0)), TX(644)}; invoke(t39626, NM(100), SITE(25182), t39627, uint32_t(3)); }); }), SITE(25183)); }); }))) {
return null;
}
Value name3_23392 = (truthy(high4_23390) ? listed({TX(542), Value(0.6), Value(2.4)}) : (truthy(lush_23387) ? (less(({ const Value t39630[] = {get(world_22127, NM(492), SITE(25184)), add(Value(585.0), n3_23359), i_23377}; call(G.hash_268, undefined, t39630, uint32_t(3)); }), Value(0.55), 0) ? listed({TX(1980), Value(7.0), Value(12.0)}) : listed({TX(1981), Value(8.0), Value(13.0)})) : ({ const Value t39631 = element(RG_22139->v, kind3_23386); ({ const Value t39632[] = {Value((num(({ const Value t39633[] = {get(world_22127, NM(492), SITE(25185)), add(Value(585.0), n3_23359), i_23377}; call(G.hash_268, undefined, t39633, uint32_t(3)); })) * (deep5_23381 ? 0.8 : 1.0))), (truthy(get(element(RG_22139->v, kind3_23386), NM(744), SITE(25187))) ? ({ const Value t39634[] = {get(world_22127, NM(492), SITE(25186)), Value(545.0), Value((X_23379 / 70000.0))}; call(G.noise_269, undefined, t39634, uint32_t(3)); }) : Value(0.0)), H7_23391}; invoke(t39631, NM(1109), SITE(25188), t39632, uint32_t(3)); }); }))); const Value t39635 = listOf(name3_23392); Value name_23393 = element(t39635, 0.0); Value lo_23394 = element(t39635, 1.0); Value hi__23395 = element(t39635, 2.0);
return made(SHAPE(471), {Value(X_23379), H7_23391, name_23393, Value(({ double t39640 = ({ Value t39639 = ({ const Value t39636[] = {lo_23394, hi__23395, ({ const Value t39637[] = {get(world_22127, NM(492), SITE(25189)), Value(595.0), i_23377}; call(G.hash_268, undefined, t39637, uint32_t(3)); })}; call(G.mix3_265, undefined, t39636, uint32_t(3)); }); (num(t39639) * ((close3_23366 && !truthy(({ const bool t39638 = deep5_23381; !t39638 ? Value(t39638) : get(element(RG_22139->v, kind3_23386), NM(1113), SITE(25190)); }))) ? 0.72 : 1.0)); }); (t39640 * ((less(H7_23391, Value(1500.0), 1) && !equal(name_23393, TX(542))) ? 0.7 : 1.0)); })), Value(((deep5_23381 && less(n3_23359, Value((num(lengthOf(G.Z3_2636, SITE(25191))) - 1.0)), 0)) && ({ double t39642 = (num(({ Value t39641 = G.Z3_2636; element(t39641, add(n3_23359, Value(1.0))); })) - 38.0); less(Value(t39642), f833(world_22127, Value(X_23379), Value((-1.0))), 1); }))), ({ const Value t39643[] = {get(world_22127, NM(492), SITE(25192)), Value(590.0), i_23377}; call(G.hash_268, undefined, t39643, uint32_t(3)); }), Value(double(i32((num(({ const Value t39644[] = {get(world_22127, NM(492), SITE(25193)), Value(596.0), i_23377}; call(G.hash_268, undefined, t39644, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H7_23391});
}
Value w2400(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; const Value n3_23359 = c.fn->held_()[1]; const Value slot_23361 = c.fn->held_()[2]; const Value z_23360 = c.fn->held_()[3]; Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const bool close3_23366 = truthy(c.fn->held_()[5]); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_22283 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_22279 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_22280 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2400(c[0], world_22127, n3_23359, slot_23361, z_23360, RG_22139, close3_23366, land2_22143, blocked_22283, tunnels_22279, stations_22280)); }
// looks 85133
Value f2461(Value i_23890, Value world_22127, Box* s2_22148, Box* here3_22153) { Globals& G = *now_; 
Value h5_23891 = Value(function(w2462, "h5", 1, {world_22127, i_23890}, 2)); Value P16_23892 = ({ const Value t40984 = get(get(world_22127, NM(104), SITE(25960)), NM(200), SITE(25961)); truthy(t40984) ? t40984 : Value(object()); }); Value S_3_23893 = ({ const Value t40985 = get(P16_23892, NM(459), SITE(25962)); truthy(t40985) ? t40985 : G.SHIRTS_2692; }); Value T_2_23894 = ({ const Value t40986 = get(P16_23892, NM(258), SITE(25963)); truthy(t40986) ? t40986 : G.TROUSERS_2693; }); Value H_3_23895 = ({ const Value t40987 = get(P16_23892, NM(283), SITE(25964)); truthy(t40987) ? t40987 : G.HAIRS_2694; }); Value K_2_23896 = ({ const Value t40988 = get(P16_23892, NM(284), SITE(25965)); truthy(t40988) ? t40988 : listed({TX(374), TX(1481), TX(2019)}); });
Value o_23897 = made(SHAPE(481), {element(S_3_23893, double(i32(({ Value t40989 = f2462(Value(0.0), world_22127, i_23890); (num(t40989) * num(lengthOf(S_3_23893, SITE(25966)))); })) | i32(0.0))), element(T_2_23894, double(i32(({ Value t40990 = f2462(Value(1.0), world_22127, i_23890); (num(t40990) * num(lengthOf(T_2_23894, SITE(25967)))); })) | i32(0.0))), element(H_3_23895, double(i32(({ Value t40991 = f2462(Value(2.0), world_22127, i_23890); (num(t40991) * num(lengthOf(H_3_23895, SITE(25968)))); })) | i32(0.0))), element(K_2_23896, double(i32(({ Value t40992 = f2462(Value(3.0), world_22127, i_23890); (num(t40992) * num(lengthOf(K_2_23896, SITE(25969)))); })) | i32(0.0)))}); Value W9_23898 = ({ const Value t40993[] = {world_22127, s2_22148->v}; call(G.wearAt_1013, undefined, t40993, uint32_t(2)); });
return (truthy(W9_23898) ? f377(o_23897, W9_23898, h5_23891, made(SHAPE(63), {Value(less(f2462(Value(4.0), world_22127, i_23890), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_22153->v, NM(490), SITE(25970)), Value(21.0), 1)), Value(less(get(here3_22153->v, NM(490), SITE(25971)), Value(8.0), 0))}), S_3_23893) : o_23897);
}
Value w2461(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2461(c[0], world_22127, s2_22148, here3_22153)); }
// shadow3 86139
Value f2538(Value x_24387, double y_24388, double W9_24389, Value z_24390, Value dir_24391, Box* f3_22146, Box* dz_22138, Value world_22127, Box* L5_22183, Box* bore2_22190, Box* SOFT11_22186, Box* onGround_22189, Box* s2_22148, Box* carX_22156, Box* PX_22161, Box* PY_22162, Box* c2_22125, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; if (missing(dir_24391)) dir_24391 = Value(1.0); 
double m3_24392 = (num(f3_22146->v) / num(add(z_24390, dz_22138->v))); double bareAir_24393 = (truthy(get(get(world_22127, NM(104), SITE(26758)), NM(1064), SITE(26759))) ? 1.0 : 0.0); double sun_24394 = ({ double t42316 = ({ Value t42314 = get(L5_22183->v, NM(585), SITE(26760)); (num(t42314) * (1.0 - num(bore2_22190->v))); }); (t42316 * (truthy(bareAir_24393) ? 0.8 : ({ double t42315 = (0.3 + (0.1 * num(get(L5_22183->v, NM(575), SITE(26761))))); (t42315 * (1.0 - (0.3 * num(get(L5_22183->v, NM(1443), SITE(26762)))))); }))); });
if ((sun_24394 > 0.01)) {
{
Value D__24395 = ({ const Value t42317 = f433(get(L5_22183->v, NM(234), SITE(26763)), Value(6.0)); set(G.drawRoad_7626, NM(1582), t42317, SITE(26764)); t42317; }); double high4_24396 = (((W9_24389 / m3_24392) > 7.0) ? 3.4 : 1.3); double half6_24397 = (num(get(SOFT11_22186->v, NM(452), SITE(26765))) * 0.5); Value cells4_24398 = ({ const Value t42318[] = {Value(({ double t42321 = (truthy(get(get(world_22127, NM(104), SITE(26766)), NM(1064), SITE(26767))) ? 1.0 : 4.0); Jmax(t42321, (num(({ Value t42320 = get(SOFT11_22186->v, NM(191), SITE(26768)); add(t42320, Value(({ double t42319 = (num(get(SOFT11_22186->v, NM(452), SITE(26769))) * high4_24396); (t42319 * Jhypot(1.0, num(get(D__24395, NM(117), SITE(26770))))); }))); })) * m3_24392)); }))}; call(G.rings_1125, undefined, t42318, uint32_t(1)); });
for (Walk t42322(cells4_24398); t42322.next();) { Value e_24399 = t42322.now();
{
Value p_24400 = f439(({ const Value t42326 = ({ Value t42323 = add(s2_22148->v, Value(((num(x_24387) - num(carX_22156->v)) / m3_24392))); double t42324 = (7.0 - num(dz_22138->v)); double t42325 = (num(e_24399) * half6_24397); f443(D__24395, onGround_22189->v, t42323, z_24390, (W9_24389 / m3_24392), dir_24391, t42324, t42325, (num(e_24399) * num(get(SOFT11_22186->v, NM(191), SITE(26771))))); }); ({ const Value t42327[] = {Value(function(w2539, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2))}; invoke(t42326, NM(16), SITE(26772), t42327, uint32_t(1)); }); })); double dy_24401 = (num(({ const Value t42328 = p_24400; ({ const Value t42329[] = {Value(function(w2540, "", 2, {}, 2)), Value(y_24388)}; invoke(t42328, NM(132), SITE(26773), t42329, uint32_t(2)); }); })) - y_24388); Value A4_24402 = ({ const Value t42330[] = {Value(({ double t42334 = (sun_24394 * num(({ const Value t42331[] = {Value(0.6), Value(1.0), Value(({ Value t42333 = get(D__24395, NM(117), SITE(26774)); (num(t42333) / num(({ const Value t42332 = get(get(L5_22183->v, NM(234), SITE(26775)), NM(85), SITE(26776)); truthy(t42332) ? t42332 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t42331, uint32_t(3)); }))); (t42334 * num(get(SOFT11_22186->v, NM(36), SITE(26777)))); })), lengthOf(cells4_24398, SITE(26778))}; call(G.each_1126, undefined, t42330, uint32_t(2)); }); Value long5_24403 = ({ const Value t42335[] = {Value(dy_24401), Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t42335, uint32_t(3)); }); Value col_24404 = ({ const Value t42336[] = {G.BLACK8_2646, get(L5_22183->v, NM(104), SITE(26779)), Value((0.35 * num(long5_24403)))}; call(G.mixc3_2567, undefined, t42336, uint32_t(3)); });
if (less(long5_24403, Value(0.0), 1)) {
{
Value g_24408 = ({ const Value t42337 = c2_22125->v; ({ const Value t42338[] = {Value(0.0), Value(y_24388), Value(0.0), Value((y_24388 + dy_24401))}; invoke(t42337, NM(301), SITE(26780), t42338, uint32_t(4)); }); });
(void)({ const Value t42339 = g_24408; ({ const Value t42340[] = {Value(0.0), ({ const Value t42341[] = {col_24404, A4_24402}; call(G.css2_2566, undefined, t42341, uint32_t(2)); })}; invoke(t42339, NM(45), SITE(26781), t42340, uint32_t(2)); }); });
(void)({ const Value t42342 = g_24408; ({ const Value t42343[] = {Value(0.55), ({ const Value t42344[] = {col_24404, Value((num(A4_24402) * (1.0 - (0.35 * num(long5_24403)))))}; call(G.css2_2566, undefined, t42344, uint32_t(2)); })}; invoke(t42342, NM(45), SITE(26782), t42343, uint32_t(2)); }); });
(void)({ const Value t42345 = g_24408; ({ const Value t42346[] = {Value(1.0), ({ const Value t42347[] = {col_24404, Value((num(A4_24402) * (1.0 - (0.8 * num(long5_24403)))))}; call(G.css2_2566, undefined, t42347, uint32_t(2)); })}; invoke(t42345, NM(45), SITE(26783), t42346, uint32_t(2)); }); });
(void)({ const Value t42348 = g_24408; set(c2_22125->v, NM(27), t42348, SITE(26784)); t42348; });
}
} else {
(void)({ Value t42351 = c2_22125->v; ({ const Value t42350 = ({ const Value t42349[] = {G.BLACK8_2646, A4_24402}; call(G.css2_2566, undefined, t42349, uint32_t(2)); }); set(t42351, NM(27), t42350, SITE(26785)); t42350; }); });
}
(void)({ const Value t42352 = c2_22125->v; invoke(t42352, NM(119), SITE(26786), nullptr, uint32_t(0)); });
(void)({ const Value t42353 = p_24400; ({ const Value t42354[] = {Value(function(w2541, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; invoke(t42353, NM(21), SITE(26787), t42354, uint32_t(1)); }); });
(void)({ const Value t42355 = c2_22125->v; invoke(t42355, NM(277), SITE(26788), nullptr, uint32_t(0)); });
(void)({ const Value t42356 = c2_22125->v; invoke(t42356, NM(204), SITE(26789), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t42360 = c2_22125->v; ({ const Value t42359 = ({ const Value t42357[] = {G.BLACK8_2646, ({ const Value t42358[] = {Value((0.3 + (0.16 * num(get(L5_22183->v, NM(575), SITE(26790)))))), Value(6.0)}; call(G.each_1126, undefined, t42358, uint32_t(2)); })}; call(G.css2_2566, undefined, t42357, uint32_t(2)); }); set(t42360, NM(27), t42359, SITE(26791)); t42359; }); });
{ double e_24411 = 0.0;
for (; (e_24411 < 6.0); (e_24411 = (e_24411 + 1.0))) {
{
double k2_24412 = ({ double t42362 = ((e_24411 - 2.5) / 2.5); (t42362 * (1.0 - ((0.85 * bareAir_24393) * num(get(L5_22183->v, NM(585), SITE(26792)))))); });
(void)({ const Value t42363 = c2_22125->v; invoke(t42363, NM(119), SITE(26793), nullptr, uint32_t(0)); });
(void)({ const Value t42364 = c2_22125->v; ({ const Value t42365[] = {add(x_24387, Value((W9_24389 * 0.02))), Value((y_24388 + 1.0)), Value((W9_24389 * (0.49 + (0.055 * k2_24412)))), Value(((Jmax(1.6, (m3_24392 * 0.2)) * (1.0 + (0.75 * k2_24412))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU35_2629)}; invoke(t42364, NM(324), SITE(26794), t42365, uint32_t(7)); }); });
(void)({ const Value t42366 = c2_22125->v; invoke(t42366, NM(204), SITE(26795), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// airy2 82148
double f2607(Value z_24786, Value st6_22128, Box* here3_22153) { 
return (truthy(get(st6_22128, NM(1459), SITE(27295))) ? 0.0 : (1.0 - std::exp(({ double t43229 = ((-3.912) * num(z_24786)); (t43229 / num(get(here3_22153->v, NM(531), SITE(27294)))); }))));
}
Value w2607(const Call& c) { (void)c; const Value st6_22128 = c.fn->held_()[0]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2607(c[0], st6_22128, here3_22153)); }
// function 82752
Value w2651(const Call& c) { (void)c;   Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye5_22154 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24959 = c[0]; 
return ({ const Value t43504 = land2_22143->v; ({ const Value t43505[] = {i_24959, eye5_22154->v}; invoke(t43504, NM(1618), SITE(27479), t43505, uint32_t(2)); }); });
}
// asphaltOf 82800
Value w2663(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t43558[] = {f2605(({ const Value t43559 = L5_22183->v; ({ const Value t43560[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t43559, NM(193), SITE(27501), t43560, uint32_t(1)); }); }), Value(0.3), snowy7_22215, white2_22177), get(L5_22183->v, NM(49), SITE(27502)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22183->v, NM(607), SITE(27503)))))))}; call(G.mixc3_2567, undefined, t43558, uint32_t(3)); });
}
// function 86856
Value w2732(const Call& c) { (void)c;   const Value q2_25393 = c.fn->held_()[0]; const double own9_25345 = num(c.fn->held_()[1]); const double past_25346 = num(c.fn->held_()[2]); const double per_25334 = num(c.fn->held_()[3]);  Value o_25394 = c[0]; 
return Value(((equal(o_25394, q2_25393) || !truthy(({ Value t44092; t44092 = ({ const Value t44093 = get(o_25394, NM(174), SITE(27944)); if (t44093.none()) goto L44091; get(t44093, NM(220), SITE(27945)); }); L44091: t44092; }))) || !(({ Value t44094 = get(o_25394, NM(103), SITE(27946)); less(t44094, get(q2_25393, NM(103), SITE(27947)), 0); }) ? f2729(o_25394, q2_25393, own9_25345, past_25346, per_25334) : f2729(q2_25393, o_25394, own9_25345, past_25346, per_25334))));
}
// roof6 92064
Value f2874(Value q2_26354, Value K2_26335, Value css12_26341, Value mixc18_26342, Value o_26339, Value L5_26343) { 
return (less(get(K2_26335, NM(613), SITE(29157)), Value(0.3), 1) ? f2873(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343) : ({ const Value t46022[] = {({ const Value t46023[] = {({ const Value t46024 = K2_26335; ({ const Value t46025[] = {get(o_26339, NM(493), SITE(29152)), ({ const Value t46026 = L5_26343; ({ const Value t46027[] = {q2_26354}; invoke(t46026, NM(651), SITE(29153), t46027, uint32_t(1)); }); })}; invoke(t46024, NM(372), SITE(29154), t46025, uint32_t(2)); }); }), get(L5_26343, NM(104), SITE(29155)), Value((0.5 * (1.0 - num(get(L5_26343, NM(576), SITE(29156))))))}; call(mixc18_26342, undefined, t46023, uint32_t(3)); })}; call(css12_26341, undefined, t46022, uint32_t(1)); }));
}
// function 92273
Value w2894(const Call& c) { (void)c;   const double X_26458 = num(c.fn->held_()[0]); const Value W9_26459 = c.fn->held_()[1];  Value t_26465 = c[0]; 
return Value(((X_26458 > (num(get(t_26465, NM(103), SITE(29270))) - 160.0)) && ({ Value t46211 = add(Value(X_26458), W9_26459); less(t46211, add(get(t_26465, NM(101), SITE(29271)), Value(200.0)), 0); })));
}
// function 92277
Value w2895(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_26430 = c.fn->held_()[0]; const Value W9_26459 = c.fn->held_()[1]; const Value H7_26460 = c.fn->held_()[2]; const double s2_26463 = num(c.fn->held_()[3]); const Value world_26431 = c.fn->held_()[4]; const double X_26458 = num(c.fn->held_()[5]); const Value towns2_26434 = c.fn->held_()[6]; const Value G23_26446 = c.fn->held_()[7]; Box* g_26456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_26432 = c.fn->held_()[9];  Value K3_26466 = c[0]; Value P15_26467 = c[1]; 
if (equal(zr_26430, Value(150.0))) {
(void)f2897(K3_26466, P15_26467, W9_26459, H7_26460, s2_26463);
} else {
{
Value l_26468 = (equal(zr_26430, Value(480.0)) ? ({ const Value t46212[] = {world_26431, ({ const Value t46214 = ({ const Value t46213[] = {K3_26466, Value((X_26458 + (num(W9_26459) / 2.0)))}; call(G.townAt_1136, undefined, t46213, uint32_t(2)); }); truthy(t46214) ? t46214 : element(towns2_26434, 0.0); }), G23_26446, Value(5.0), Value(3.0)}; call(G.once2_1135, undefined, t46212, uint32_t(5)); }) : Value(array())); Value o_26469 = ({ const Value t46215 = l_26468; ({ const Value t46216[] = {g_26456->v}; invoke(t46215, NM(229), SITE(29272), t46216, uint32_t(1)); }); });
(void)({ Value t46219 = (equal(o_26469, Value(4.0)) ? Value(4.0) : (less(o_26469, Value(0.0), 3) ? Value(0.0) : ({ Value t46218 = G.TOWER_2932; element(t46218, Jmod((Jmod(num(({ Value t46217 = add(g_26456->v, sd_26432); add(t46217, Value((equal(zr_26430, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2878(K3_26466, P15_26467, W9_26459, H7_26460, t46219, s2_26463, element(listed({TX(2109), TX(2110), TX(2111), TX(2112)}), o_26469)); });
}
}
return undefined;
}
// paintOn 93137
Value f2929(Value q2_26662, double al_26663, bool whole3_26647, Value css12_26625, Value c2_26624, Value x02_26619, double a3_26640, Value SP_26621, double b_26641, Value on14_26632, double X0_26643, double X1_26644) { Globals& G = *now_; if (missing(al_26663)) al_26663 = 1.0; 
if (whole3_26647) {
return ({ const Value t46901[] = {q2_26662, Value(al_26663)}; call(css12_26625, undefined, t46901, uint32_t(2)); });
}
Value g_26664 = ({ const Value t46902 = c2_26624; ({ const Value t46903[] = {add(x02_26619, Value((a3_26640 * num(SP_26621)))), Value(0.0), add(add(x02_26619, Value((b_26641 * num(SP_26621)))), Value(1.0)), Value(0.0)}; invoke(t46902, NM(301), SITE(29620), t46903, uint32_t(4)); }); });
{ double e_26665 = 0.0;
for (; (e_26665 <= 8.0); (e_26665 = (e_26665 + 1.0))) {
(void)({ const Value t46905 = g_26664; ({ const Value t46906[] = {Value((e_26665 / 8.0)), ({ const Value t46907[] = {q2_26662, Value((al_26663 * num(({ const Value t46908[] = {({ const Value t46909[] = {({ const Value t46910[] = {Value(X0_26643), Value(X1_26644), Value((e_26665 / 8.0))}; call(G.mix3_265, undefined, t46910, uint32_t(3)); })}; call(on14_26632, undefined, t46909, uint32_t(1)); })}; call(G.clamp4_264, undefined, t46908, uint32_t(1)); }))))}; call(css12_26625, undefined, t46907, uint32_t(2)); })}; invoke(t46905, NM(45), SITE(29621), t46906, uint32_t(2)); }); });
} }
return g_26664;
}
// function 100204
Value w3071(const Call& c) { (void)c;   const double X_27736 = num(c.fn->held_()[0]);  Value q2_27748 = c[0]; 
return Value(((equal(get(q2_27748, NM(83), SITE(30963)), TX(492)) && less(Value(X_27736), add(get(q2_27748, NM(103), SITE(30964)), Value(70.0)), 1)) && (X_27736 < (num(get(q2_27748, NM(101), SITE(30965))) - 90.0))));
}
// hi 101165
Value f3094(double X_27865, Value dx_27842, Value i0_27839, Value N8_27840, Value Y_27844) { Globals& G = *now_; 
Value u_27866 = ({ const Value t49345[] = {Value(((X_27865 / num(dx_27842)) - num(i0_27839))), Value(0.0), Value((num(N8_27840) - 1.001))}; call(G.clamp4_264, undefined, t49345, uint32_t(3)); }); double j_27867 = double(i32(num(u_27866)) | i32(0.0));
return ({ const Value t49346[] = {element(Y_27844, j_27867), element(Y_27844, (j_27867 + 1.0)), Value((num(u_27866) - j_27867))}; call(G.mix3_265, undefined, t49346, uint32_t(3)); });
}
// function 101244
Value w3107(const Call& c) { (void)c;   const Value c2_27913 = c.fn->held_()[0];  Value p_27935 = c[0]; Value i_27936 = c[1]; 
return ({ const Value t49467 = c2_27913; const Value t49468 = element(t49467, (truthy(i_27936) ? TX(257) : TX(258))); ({ const Value t49469[] = {element(p_27935, 0.0), element(p_27935, 1.0)}; call(t49468, t49467, t49469, uint32_t(2)); }); });
}
// wave2 101683
double f3143(Value p_28294, Value K2_28257, Value sd_28274) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t50205 = ({ double t50203 = (num(get(K2_28257, NM(502), SITE(31654))) * 0.7); (t50203 + (num(element(p_28294, 2.0)) * 0.06)); }); (t50205 + (2.0 * num(({ const Value t50204[] = {sd_28274, Value(1970.0), Value((num(element(p_28294, 2.0)) / 40.0))}; call(G.noise_269, undefined, t50204, uint32_t(3)); })))); })))));
}
// under13 103139
Value f3160(double w_28416, Value col_28417, double a2_28418, Value c2_28401, Value K2_28394, double m3_28399) { Globals& G = *now_; 
(void)({ const Value t50584 = c2_28401; invoke(t50584, NM(35), SITE(31864), nullptr, uint32_t(0)); });
(void)({ const Value t50585 = c2_28401; ({ const Value t50586[] = {Value(1.0), Value(0.22)}; invoke(t50585, NM(188), SITE(31865), t50586, uint32_t(2)); }); });
(void)({ const Value t50587[] = {K2_28394, Value(0.0), Value(0.0), Value((w_28416 * m3_28399)), col_28417, Value(a2_28418)}; call(G.glow3_3187, undefined, t50587, uint32_t(6)); });
(void)({ const Value t50588 = c2_28401; invoke(t50588, NM(40), SITE(31866), nullptr, uint32_t(0)); });
return undefined;
}
// function 104150
Value w3226(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29059 = c.fn->held_()[0]; const Value y_29060 = c.fn->held_()[1]; const double m3_29047 = num(c.fn->held_()[2]); const Value ink2_29052 = c.fn->held_()[3];  Value K3_29065 = c[0]; 
return ({ const Value t51927[] = {K3_29065, x_29059, y_29060, Value(m3_29047), ink2_29052}; call(G.pen5_3186, undefined, t51927, uint32_t(5)); });
}
// function 105433
Value w3238(const Call& c) { (void)c;   const Value c2_29113 = c.fn->held_()[0];   
return ({ const Value t52095 = c2_29113; invoke(t52095, NM(204), SITE(32683), nullptr, uint32_t(0)); });
}
// puffs2 117242
Value f3457(Value K2_31145, double X_31146, double z_31147, Value g_31148, double r4_31149, double seed2_31150) { Globals& G = *now_; 
if (truthy(get(K2_31145, NM(1725), SITE(35256)))) {
return undefined;
}
({ const Value t56508 = G.fumes_3708; const Value t56510 = get(t56508, NM(126), SITE(35257)); const double t56511 = (num(t56510) + 1.0); set(t56508, NM(126), Value(t56511), SITE(35258)); t56511; });
{ double i_31151 = 0.0;
for (; (i_31151 < 4.0); (i_31151 = (i_31151 + 1.0))) {
{
Value u_31152 = ({ Value t56514 = get(K2_31145, NM(502), SITE(35259)); double t56515 = i_31151; f417(t56514, 0.07, t56515, Value(4.0), ({ const Value t56513[] = {Value(seed2_31150), Value(3.0)}; call(G.hash_268, undefined, t56513, uint32_t(2)); })); }); double m3_31153 = ({ Value t56516 = get(K2_31145, NM(116), SITE(35260)); (num(t56516) / num(add(Value(z_31147), get(K2_31145, NM(587), SITE(35261))))); });
(void)({ const Value t56517[] = {K2_31145, ({ const Value t56518 = K2_31145; ({ const Value t56519[] = {Value((X_31146 + ({ double t56521 = (6.0 * num(u_31152)); (t56521 * std::sin(({ double t56520 = i_31151; (t56520 + (num(get(K2_31145, NM(502), SITE(35262))) * 0.1)); }))); }))), Value(z_31147)}; invoke(t56518, NM(592), SITE(35263), t56519, uint32_t(2)); }); }), ({ const Value t56522 = K2_31145; ({ const Value t56523[] = {add(g_31148, Value(((24.0 * num(u_31152)) * r4_31149))), Value(z_31147)}; invoke(t56522, NM(593), SITE(35264), t56523, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_31152))) * r4_31149) * m3_31153)), ({ const Value t56524 = K2_31145; ({ const Value t56525[] = {({ const Value t56526 = get(K2_31145, NM(207), SITE(35265)); ({ const Value t56527[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t56526, NM(193), SITE(35266), t56527, uint32_t(1)); }); }), get(get(K2_31145, NM(207), SITE(35267)), NM(104), SITE(35268)), Value(0.2)}; invoke(t56524, NM(556), SITE(35269), t56525, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_31152)))))}; call(G.glow3_3187, undefined, t56517, uint32_t(6)); });
}
} }
return undefined;
}
// y 118215
Value f3569(double X_31792, double h4_31793, Value K2_31776, Value Q6_31777, double z_31778) { 
return ({ const Value t58209 = K2_31776; ({ const Value t58210[] = {add(({ const Value t58211 = Q6_31777; ({ const Value t58212[] = {Value(X_31792)}; invoke(t58211, NM(640), SITE(36234), t58212, uint32_t(1)); }); }), Value(h4_31793)), Value(z_31778)}; invoke(t58209, NM(593), SITE(36235), t58210, uint32_t(2)); }); });
}
// function 119464
Value w3664(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32511 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_32513 = c[0]; 
return ({ const Value t59639[] = {B14_32513, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_32511->v), 6.0) + 6.0), 6.0))}; call(G.ROOF3_3786, undefined, t59639, uint32_t(4)); });
}
// function 119781
Value w3694(const Call& c) { (void)c;     Value v_32728 = c[0]; 
return Value((num(v_32728) * 0.8));
}
// canopy 120614
Value f3705(Value K2_32795, Value B14_32796, Value look7_32797, Value P15_32798, Value x_32799, Value front7_32800) { Globals& G = *now_; 
Value n3_32801 = get(get(K2_32795, NM(207), SITE(37553)), NM(65), SITE(37554)); const Value t60326 = K2_32795; needObject(t60326); Value c2_32802 = get(t60326, NM(186), SITE(37555)); double N8_32803 = 9.0; Value arch4_32804 = ({ const Value t60327 = global(NM(122), SITE(37556)); ({ const Value t60328[] = {made(SHAPE(6), {Value(N8_32803)}), Value(function(w3706, "", 2, {Value(N8_32803), x_32799}, 2))}; invoke(t60327, NM(123), SITE(37557), t60328, uint32_t(2)); }); });
if (!truthy(front7_32800)) {
{
for (Walk t60329(listed({Value((-0.92)), Value(0.92)})); t60329.next();) { Value q2_32810 = t60329.now();
(void)f3707(q2_32810, B14_32796, x_32799, P15_32798);
}
return undefined;
}
}
for (Walk t60330(listed({Value((-1.0)), Value(1.0)})); t60330.next();) { Value q2_32811 = t60330.now();
(void)f3707(q2_32811, B14_32796, x_32799, P15_32798);
}
(void)({ const Value t60331[] = {B14_32796, P15_32798, arch4_32804, Value(0.36), Value(double(i32((num(x_32799) * 7.0)) | i32(0.0)))}; call(G.sacks_3831, undefined, t60331, uint32_t(5)); });
(void)({ const Value t60332 = B14_32796; ({ const Value t60333[] = {listed({arch4_32804}), Value(Jmax(1.4, (0.06 * num(get(B14_32796, NM(302), SITE(37558)))))), Value(1.0), ({ const Value t60334[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_32798, undefined, t60334, uint32_t(1)); })}; invoke(t60332, NM(210), SITE(37559), t60333, uint32_t(4)); }); });
if (less(n3_32801, Value(0.01), 1)) {
{
(void)({ const Value t60335 = c2_32802; invoke(t60335, NM(119), SITE(37560), nullptr, uint32_t(0)); });
(void)({ const Value t60336 = c2_32802; ({ const Value t60337[] = {({ const Value t60338 = B14_32796; ({ const Value t60339[] = {Value((num(x_32799) - 1.1))}; invoke(t60338, NM(477), SITE(37561), t60339, uint32_t(1)); }); }), ({ const Value t60340 = B14_32796; ({ const Value t60341[] = {Value(2.4), x_32799}; invoke(t60340, NM(560), SITE(37562), t60341, uint32_t(2)); }); })}; invoke(t60336, NM(326), SITE(37563), t60337, uint32_t(2)); }); });
(void)({ const Value t60342 = c2_32802; ({ const Value t60343[] = {({ const Value t60344 = B14_32796; ({ const Value t60345[] = {add(x_32799, Value(1.1))}; invoke(t60344, NM(477), SITE(37564), t60345, uint32_t(1)); }); }), ({ const Value t60346 = B14_32796; ({ const Value t60347[] = {Value(2.4), x_32799}; invoke(t60346, NM(560), SITE(37565), t60347, uint32_t(2)); }); })}; invoke(t60342, NM(276), SITE(37566), t60343, uint32_t(2)); }); });
(void)({ const Value t60350 = ({ const Value t60348 = K2_32795; ({ const Value t60349[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_32801)))}; invoke(t60348, NM(555), SITE(37567), t60349, uint32_t(2)); }); }); set(c2_32802, NM(289), t60350, SITE(37568)); t60350; });
(void)({ const double t60351 = Jmax(1.4, (0.05 * num(get(B14_32796, NM(302), SITE(37569))))); set(c2_32802, NM(290), Value(t60351), SITE(37570)); t60351; });
(void)({ const Value t60352 = c2_32802; invoke(t60352, NM(291), SITE(37571), nullptr, uint32_t(0)); });
(void)({ const Value t60353[] = {K2_32795, ({ const Value t60354 = B14_32796; ({ const Value t60355[] = {x_32799}; invoke(t60354, NM(477), SITE(37572), t60355, uint32_t(1)); }); }), ({ const Value t60356 = B14_32796; ({ const Value t60357[] = {Value(2.2), x_32799}; invoke(t60356, NM(560), SITE(37573), t60357, uint32_t(2)); }); }), Value((2.4 * num(get(B14_32796, NM(302), SITE(37574))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_32801)))}; call(G.glowAt_3830, undefined, t60353, uint32_t(6)); });
}
}
return undefined;
}
Value w3705(const Call& c) { (void)c;  return Value(f3705(c[0], c[1], c[2], c[3], c[4], c[5])); }
// much 120932
Value w3733(const Call& c) { Globals& G = *now_; (void)c;   const double v_33023 = num(c.fn->held_()[0]); const Value K2_33018 = c.fn->held_()[1];  Value q2_33041 = c[0]; 
return Value(({ Value t60820 = ({ const Value t60818[] = {Value((v_33023 / 26.0))}; call(G.clamp4_264, undefined, t60818, uint32_t(1)); }); (num(t60820) * (0.3 + (0.7 * num(({ const Value t60819[] = {get(get(K2_33018, NM(500), SITE(37893)), NM(492), SITE(37894)), Value(3600.0), Value((num(q2_33041) / 90.0))}; call(G.noise_269, undefined, t60819, uint32_t(3)); }))))); }));
}
// r4 123355
Value f3846(double n3_33946, Value s2_33924) { Globals& G = *now_; 
return ({ const Value t62859[] = {s2_33924, Value(n3_33946), Value(31.0)}; call(G.hash_268, undefined, t62859, uint32_t(3)); });
}
// function 124575
Value w3966(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_34719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_34707 = c.fn->held_()[1]; const Value P15_34710 = c.fn->held_()[2]; const Value d_34722 = c.fn->held_()[3]; const double k_34720 = num(c.fn->held_()[4]); const double y_34721 = num(c.fn->held_()[5]); const Value s2_34714 = c.fn->held_()[6];   
if (!truthy(q2_34719->v)) {
return undefined;
}
(void)({ const Value t64903[] = {K2_34707, P15_34710, Value((((num(d_34722) * 4.5) * k_34720) - (0.8 * k_34720))), Value(((3.4 * k_34720) + y_34721)), Value((1.6 * k_34720)), Value((1.0 * k_34720)), ({ const Value t64904[] = {({ const Value t64905 = get(G.WORD_3913, NM(1078), SITE(39990)); ({ const Value t64906[] = {Value(function(w3967, "", 1, {}, 2))}; invoke(t64905, NM(70), SITE(39991), t64906, uint32_t(1)); }); }), ({ const Value t64907[] = {s2_34714, q2_34719->v, add(d_34722, Value(2.0))}; call(G.hash_268, undefined, t64907, uint32_t(3)); })}; call(G.pickOf3_3971, undefined, t64904, uint32_t(2)); }), ({ Value t64909 = G.BAND_3903; element(t64909, ({ const Value t64908[] = {add(add(s2_34714, Value((num(q2_34719->v) * 2.0))), d_34722), Value(8.0)}; call(G.mod2_3970, undefined, t64908, uint32_t(2)); })); }), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3922, undefined, t64903, uint32_t(9)); });
if (less(q2_34719->v, Value(5.0), 0)) {
(void)({ const Value t64910[] = {K2_34707, P15_34710, Value(((num(d_34722) * 2.4) * k_34720)), Value(((6.0 * k_34720) + y_34721)), Value((0.7 * k_34720)), Value((0.9 * k_34720)), TX(2)}; call(G.chochin_3929, undefined, t64910, uint32_t(7)); });
}
return undefined;
}
// commuter 124847
Value f3988(Value K2_34933, Value P15_34934, double x_34935, double dir_34936, bool head6_34937, bool tail4_34938, Value k_34939) { Globals& G = *now_; 
Value f3_34940 = ({ const Value t65488[] = {K2_34933}; call(G.near6_3183, undefined, t65488, uint32_t(1)); }); Value q2_34941 = ({ Value t65489 = G.LINE2_4036; element(t65489, double(i32(num(k_34939)) & i32(3.0))); }); const Value t65490 = K2_34933; needObject(t65490); Value L5_34942 = get(t65490, NM(207), SITE(40242)); double a2_34943 = (x_34935 - 9.9);
if ((({ Value t65493 = ({ const Value t65491 = P15_34934; ({ const Value t65492[] = {Value((a2_34943 + 20.0))}; invoke(t65491, NM(477), SITE(40243), t65492, uint32_t(1)); }); }); less(t65493, Value((num(get(get(K2_34933, NM(476), SITE(40244)), NM(7), SITE(40245))) - 5.0)), 0); }) || ({ Value t65496 = ({ const Value t65494 = P15_34934; ({ const Value t65495[] = {Value(a2_34943)}; invoke(t65494, NM(477), SITE(40246), t65495, uint32_t(1)); }); }); less(t65496, add(get(K2_34933, NM(595), SITE(40247)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t65497 = P15_34934; ({ const Value t65498[] = {Value(a2_34943), Value(1.0), Value(19.8), Value(2.75), ({ const Value t65499[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_34940, undefined, t65499, uint32_t(1)); })}; invoke(t65497, NM(476), SITE(40248), t65498, uint32_t(5)); }); });
(void)({ const Value t65500 = P15_34934; ({ const Value t65501[] = {Value(a2_34943), Value(3.3), Value(19.8), Value(0.3), ({ const Value t65502[] = {q2_34941}; call(f3_34940, undefined, t65502, uint32_t(1)); }), Value(false)}; invoke(t65500, NM(476), SITE(40249), t65501, uint32_t(6)); }); });
(void)({ const Value t65503 = P15_34934; ({ const Value t65504[] = {Value(a2_34943), Value(1.5), Value(19.8), Value(0.22), ({ const Value t65505[] = {q2_34941}; call(f3_34940, undefined, t65505, uint32_t(1)); }), Value(false)}; invoke(t65503, NM(476), SITE(40250), t65504, uint32_t(6)); }); });
Value l_34944 = ({ const Value t65506 = K2_34933; ({ const Value t65507[] = {({ const Value t65508 = K2_34933; ({ const Value t65509[] = {({ const Value t65510 = K2_34933; ({ const Value t65511[] = {({ const Value t65512 = L5_34942; ({ const Value t65513[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t65512, NM(193), SITE(40251), t65513, uint32_t(1)); }); }), get(L5_34942, NM(579), SITE(40252)), Value(0.25)}; invoke(t65510, NM(556), SITE(40253), t65511, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t65514[] = {K2_34933}; call(G.eve3_3916, undefined, t65514, uint32_t(1)); }))))}; invoke(t65508, NM(556), SITE(40254), t65509, uint32_t(3)); }); })}; invoke(t65506, NM(555), SITE(40255), t65507, uint32_t(1)); }); });
{ double e_34945 = 0.0;
for (; (e_34945 < 4.0); (e_34945 = (e_34945 + 1.0))) {
{
(void)({ const Value t65516 = P15_34934; ({ const Value t65517[] = {Value(((a2_34943 + 1.0) + (e_34945 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t65518[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_34940, undefined, t65518, uint32_t(1)); })}; invoke(t65516, NM(476), SITE(40256), t65517, uint32_t(5)); }); });
(void)({ const Value t65519 = P15_34934; ({ const Value t65520[] = {Value(((a2_34943 + 1.15) + (e_34945 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_34944, Value(false)}; invoke(t65519, NM(476), SITE(40257), t65520, uint32_t(6)); }); });
(void)({ const Value t65521 = P15_34934; ({ const Value t65522[] = {Value(((a2_34943 + 2.7) + (e_34945 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_34944, Value(false)}; invoke(t65521, NM(476), SITE(40258), t65522, uint32_t(6)); }); });
}
} }
if ((head6_34937 || tail4_34938)) {
{
double e_34946 = ((((head6_34937 ? 1.0 : (-1.0)) * dir_34936) > 0.0) ? (a2_34943 + 18.9) : (a2_34943 - 0.05));
(void)({ const Value t65523 = P15_34934; ({ const Value t65524[] = {Value(e_34946), Value(2.2), Value(0.95), Value(1.2), ({ const Value t65525[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_34940, undefined, t65525, uint32_t(1)); })}; invoke(t65523, NM(476), SITE(40259), t65524, uint32_t(5)); }); });
if ((less(({ const Value t65526[] = {K2_34933}; call(G.eve3_3916, undefined, t65526, uint32_t(1)); }), Value(0.05), 1) || head6_34937)) {
(void)({ const Value t65527[] = {K2_34933, ({ const Value t65528 = P15_34934; ({ const Value t65529[] = {Value(((((head6_34937 ? 1.0 : (-1.0)) * dir_34936) > 0.0) ? (a2_34943 + 19.9) : a2_34943))}; invoke(t65528, NM(477), SITE(40260), t65529, uint32_t(1)); }); }), ({ const Value t65530 = P15_34934; ({ const Value t65531[] = {Value(1.6)}; invoke(t65530, NM(560), SITE(40261), t65531, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34934, NM(302), SITE(40262))))), (head6_34937 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED17_3900), Value((0.3 + (0.5 * num(({ const Value t65532[] = {K2_34933}; call(G.eve3_3916, undefined, t65532, uint32_t(1)); })))))}; call(G.glow3_3187, undefined, t65527, uint32_t(6)); });
}
}
}
(void)({ const Value t65533 = P15_34934; ({ const Value t65534[] = {Value((a2_34943 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65535[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34940, undefined, t65535, uint32_t(1)); })}; invoke(t65533, NM(476), SITE(40263), t65534, uint32_t(5)); }); });
(void)({ const Value t65536 = P15_34934; ({ const Value t65537[] = {Value((a2_34943 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65538[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34940, undefined, t65538, uint32_t(1)); })}; invoke(t65536, NM(476), SITE(40264), t65537, uint32_t(5)); }); });
(void)({ const Value t65539 = P15_34934; ({ const Value t65540[] = {listed({listed({listed({Value((a2_34943 + 9.0)), Value(3.75)}), listed({Value((a2_34943 + 9.8)), Value(4.7)}), listed({Value((a2_34943 + 10.6)), Value(3.75)})})}), ({ const Value t65541[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_34940, undefined, t65541, uint32_t(1)); }), Value(1.0)}; invoke(t65539, NM(210), SITE(40265), t65540, uint32_t(3)); }); });
return undefined;
}
// function 130048
Value w4172(const Call& c) { (void)c;   Box* I2_36264 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_36266 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36224 = c.fn->held_()[2];  Value e_36292 = c[0]; 
return f4166(e_36292, (({ Value t68187 = get(get(e_36292, NM(1199), SITE(41966)), NM(116), SITE(41967)); equal(t68187, I2_36264->v); }) ? get(e_36292, NM(1199), SITE(41965)) : near14_36266->v), sc_36224);
}
// pumps2 131233
bool f4348(Value T6_37556, Value L5_37557, Value k_37558, Value dock_37559, double n3_37560) { Globals& G = *now_; 
const Value t70175 = T6_37556; needObject(t70175); Value box11_37561 = get(t70175, NM(476), SITE(43377)); Value a2_37562 = get(t70175, NM(60), SITE(43378)); Value q2_37563 = element(G.OLDPUMP_1269, k_37558);
if (equal(k_37558, TX(1105))) {
{
for (Walk t70176(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t70176.next();) { const Value t70177 = listOf(t70176.now()); Value u_37572 = element(t70177, 0.0); Value e_37573 = element(t70177, 1.0);
{
Value s2_37574 = add(dock_37559, u_37572); double h4_37575 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t70178[] = {Value(n3_37560), e_37573, Value(7.0)}; call(G.hash_268, undefined, t70178, uint32_t(3)); }))))));
(void)({ double t70179 = G.P13_4282; f4346(L5_37557, a2_37562, s2_37574, t70179, 0.33, 0.15, 1.06, element(G.DRUMS_1270, e_37573), 3.0, Value(1.0), MISSING); });
(void)({ double t70180 = G.P13_4282; Value t70181 = (truthy(e_37573) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4346(L5_37557, a2_37562, s2_37574, t70180, 0.15, 1.06, h4_37575, t70181, G.UNDER3_4285, undefined, MISSING); });
(void)({ double t70182 = G.P13_4282; f4346(L5_37557, a2_37562, s2_37574, t70182, 0.15, h4_37575, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t70183 = G.P13_4282; f4346(L5_37557, a2_37562, s2_37574, t70183, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_37563)) {
return false;
}
const Value t70184 = listOf(q2_37563); Value b_37564 = element(t70184, 0.0); Value c2_37565 = element(t70184, 1.0); double x02_37566 = (num(dock_37559) - 0.36); Value x12_37567 = add(dock_37559, Value(0.36)); double u0_37568 = (num(dock_37559) - 0.2); Value u1_37569 = add(dock_37559, Value(0.2)); double o0_37570 = (G.P13_4282 - 0.25); double o1_37571 = (G.P13_4282 + 0.25);
(void)({ const Value t70185[] = {Value(x02_37566), x12_37567, Value(o0_37570), Value(o1_37571), Value(0.15), Value(1.4), b_37564}; call(box11_37561, undefined, t70185, uint32_t(7)); });
(void)({ const Value t70186[] = {Value((num(dock_37559) - 0.375)), add(dock_37559, Value(0.375)), Value((G.P13_4282 - 0.265)), Value((G.P13_4282 + 0.265)), Value(0.5), Value(0.8), c2_37565}; call(box11_37561, undefined, t70186, uint32_t(7)); });
(void)({ const Value t70187 = L5_37557; ({ const Value t70188[] = {({ const Value t70189[] = {Value(x02_37566), Value(o0_37570), Value(1.4)}; call(a2_37562, undefined, t70189, uint32_t(3)); }), ({ const Value t70190[] = {Value(x02_37566), Value(o1_37571), Value(1.4)}; call(a2_37562, undefined, t70190, uint32_t(3)); }), ({ const Value t70191[] = {Value(u0_37568), Value((G.P13_4282 + 0.16)), Value(1.68)}; call(a2_37562, undefined, t70191, uint32_t(3)); }), ({ const Value t70192[] = {Value(u0_37568), Value((G.P13_4282 - 0.16)), Value(1.68)}; call(a2_37562, undefined, t70192, uint32_t(3)); }), ({ const Value t70193[] = {b_37564, Value(0.92)}; call(G.dim7_4283, undefined, t70193, uint32_t(2)); }), Value(3.0)}; invoke(t70187, NM(1069), SITE(43379), t70188, uint32_t(6)); }); });
(void)({ const Value t70194 = L5_37557; ({ const Value t70195[] = {({ const Value t70196[] = {x12_37567, Value(o1_37571), Value(1.4)}; call(a2_37562, undefined, t70196, uint32_t(3)); }), ({ const Value t70197[] = {x12_37567, Value(o0_37570), Value(1.4)}; call(a2_37562, undefined, t70197, uint32_t(3)); }), ({ const Value t70198[] = {u1_37569, Value((G.P13_4282 - 0.16)), Value(1.68)}; call(a2_37562, undefined, t70198, uint32_t(3)); }), ({ const Value t70199[] = {u1_37569, Value((G.P13_4282 + 0.16)), Value(1.68)}; call(a2_37562, undefined, t70199, uint32_t(3)); }), ({ const Value t70200[] = {b_37564, Value(0.75)}; call(G.dim7_4283, undefined, t70200, uint32_t(2)); }), Value(3.0)}; invoke(t70194, NM(1069), SITE(43380), t70195, uint32_t(6)); }); });
(void)({ const Value t70201 = L5_37557; ({ const Value t70202[] = {({ const Value t70203[] = {x12_37567, Value(o0_37570), Value(1.4)}; call(a2_37562, undefined, t70203, uint32_t(3)); }), ({ const Value t70204[] = {Value(x02_37566), Value(o0_37570), Value(1.4)}; call(a2_37562, undefined, t70204, uint32_t(3)); }), ({ const Value t70205[] = {Value(u0_37568), Value((G.P13_4282 - 0.16)), Value(1.68)}; call(a2_37562, undefined, t70205, uint32_t(3)); }), ({ const Value t70206[] = {u1_37569, Value((G.P13_4282 - 0.16)), Value(1.68)}; call(a2_37562, undefined, t70206, uint32_t(3)); }), ({ const Value t70207[] = {b_37564, Value(0.85)}; call(G.dim7_4283, undefined, t70207, uint32_t(2)); }), Value(3.0)}; invoke(t70201, NM(1069), SITE(43381), t70202, uint32_t(6)); }); });
(void)({ const Value t70208 = L5_37557; ({ const Value t70209[] = {({ const Value t70210[] = {Value(x02_37566), Value(o1_37571), Value(1.4)}; call(a2_37562, undefined, t70210, uint32_t(3)); }), ({ const Value t70211[] = {x12_37567, Value(o1_37571), Value(1.4)}; call(a2_37562, undefined, t70211, uint32_t(3)); }), ({ const Value t70212[] = {u1_37569, Value((G.P13_4282 + 0.16)), Value(1.68)}; call(a2_37562, undefined, t70212, uint32_t(3)); }), ({ const Value t70213[] = {Value(u0_37568), Value((G.P13_4282 + 0.16)), Value(1.68)}; call(a2_37562, undefined, t70213, uint32_t(3)); }), ({ const Value t70214[] = {b_37564, Value(0.95)}; call(G.dim7_4283, undefined, t70214, uint32_t(2)); }), Value(3.0)}; invoke(t70208, NM(1069), SITE(43382), t70209, uint32_t(6)); }); });
for (Walk t70215(listed({Value((-1.0)), Value(1.0)})); t70215.next();) { Value e_37576 = t70215.now();
{

(void)f4351((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_37576, a2_37562, dock_37559, L5_37557);
(void)f4351((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_37576, a2_37562, dock_37559, L5_37557);
(void)f4351(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_37576, a2_37562, dock_37559, L5_37557);
(void)f4351(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_37576, a2_37562, dock_37559, L5_37557);
Value H7_37579 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_37593 = 1.0;
for (; ({ double t70217 = n4_37593; less(Value(t70217), lengthOf(H7_37579, SITE(43383)), 0); }); (n4_37593 = (n4_37593 + 1.0))) {
{
const Value t70218 = listOf(element(H7_37579, (n4_37593 - 1.0))); Value p_37594 = element(t70218, 0.0); Value r4_37595 = element(t70218, 1.0); const Value t70219 = listOf(element(H7_37579, n4_37593)); Value t_37596 = element(t70219, 0.0); Value w_37597 = element(t70219, 1.0); double g_37598 = ({ double t70220 = (num(t_37596) - num(p_37594)); Jhypot(t70220, (num(w_37597) - num(r4_37595))); }); double u_37599 = (((num(w_37597) - num(r4_37595)) / g_37598) * 0.02); double v_37600 = (((-(num(t_37596) - num(p_37594))) / g_37598) * 0.02);
(void)({ Value t70221 = listed({listed({Value((num(p_37594) - u_37599)), Value((num(r4_37595) - v_37600))}), listed({add(p_37594, Value(u_37599)), add(r4_37595, Value(v_37600))}), listed({add(t_37596, Value(u_37599)), add(w_37597, Value(v_37600))}), listed({Value((num(t_37596) - u_37599)), Value((num(w_37597) - v_37600))})}); f4349(t70221, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37576, a2_37562, dock_37559, L5_37557); });
(void)({ Value t70222 = listed({listed({add(p_37594, Value(u_37599)), add(r4_37595, Value(v_37600))}), listed({Value((num(p_37594) - u_37599)), Value((num(r4_37595) - v_37600))}), listed({Value((num(t_37596) - u_37599)), Value((num(w_37597) - v_37600))}), listed({add(t_37596, Value(u_37599)), add(w_37597, Value(v_37600))})}); f4349(t70222, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37576, a2_37562, dock_37559, L5_37557); });
}
} }
}
}
(void)({ double t70223 = G.P13_4282; Value t70224 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4346(L5_37557, a2_37562, dock_37559, t70223, 0.11, 1.68, 1.86, t70224, G.UNDER3_4285, Value(0.0), 0.23); });
(void)({ double t70225 = G.P13_4282; Value t70226 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4346(L5_37557, a2_37562, dock_37559, t70225, 0.23, 1.86, 2.08, t70226, G.UNDER3_4285, Value(1.0), 0.1); });
return true;
}
// vapour 131530
Value f4364(Value A3_37697, Value st6_37698, Value light5_37699) { Globals& G = *now_; 
Value l_37700 = Value(array()); Value e_37701 = get(A3_37697, NM(287), SITE(43515)); Value s2_37702 = get(st6_37698, NM(103), SITE(43516)); Value time_37703 = ({ const Value t70400 = get(st6_37698, NM(502), SITE(43517)); truthy(t70400) ? t70400 : Value(0.0); });
for (Walk t70401(({ const Value t70402 = get(get(A3_37697, NM(173), SITE(43518)), NM(450), SITE(43519)); invoke(t70402, NM(1415), SITE(43520), nullptr, uint32_t(0)); })); t70401.next();) { Value q2_37710 = t70401.now();
if ((({ Value t70403 = get(q2_37710, NM(103), SITE(43521)); less(t70403, Value((num(s2_37702) - 130.0)), 1); }) && ({ Value t70404 = get(q2_37710, NM(103), SITE(43522)); less(t70404, add(s2_37702, Value(1500.0)), 0); }))) {
{
for (Walk t70405(get(q2_37710, NM(663), SITE(43523))); t70405.next();) { Value i_37711 = t70405.now();
if (truthy(({ Value t70407; t70407 = ({ const Value t70408 = i_37711; if (t70408.none()) goto L70406; get(t70408, NM(1822), SITE(43524)); }); L70406: t70407; }))) {
for (Walk t70409(get(i_37711, NM(1822), SITE(43525))); t70409.next();) { Value p_37712 = t70409.now();
{
double x_37713 = ({ Value t70411 = ({ Value t70410 = element(p_37712, 0.0); add(t70410, get(q2_37710, NM(7), SITE(43526))); }); (num(t70411) - num(element(e_37701, 0.0))); }); double z_37714 = ({ Value t70413 = ({ Value t70412 = element(p_37712, 2.0); add(t70412, get(q2_37710, NM(493), SITE(43527))); }); (num(t70413) - num(element(e_37701, 2.0))); }); double d_37715 = Jhypot(x_37713, z_37714);
Value far8_37716 = ({ const Value t70414[] = {p_37712}; call(G.FAR7_4315, undefined, t70414, uint32_t(1)); });
if ((less(Value(d_37715), far8_37716, 0) && ({ double t70416 = ({ double t70415 = (x_37713 * num(element(get(A3_37697, NM(1823), SITE(43528)), 0.0))); (t70415 + (z_37714 * num(element(get(A3_37697, NM(1823), SITE(43529)), 2.0)))); }); (t70416 > (-num(element(p_37712, 7.0)))); }))) {
(void)({ const Value t70417 = l_37700; ({ const Value t70418[] = {listed({Value((d_37715 / num(far8_37716))), Value(x_37713), Value(({ Value t70420 = ({ Value t70419 = element(p_37712, 1.0); add(t70419, get(q2_37710, NM(8), SITE(43530))); }); (num(t70420) - num(element(e_37701, 1.0))); })), Value(z_37714), p_37712, get(i_37711, NM(66), SITE(43531)), Value(d_37715)})}; invoke(t70417, NM(2), SITE(43532), t70418, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t70421 = 0.0; set(A3_37697, NM(1824), Value(t70421), SITE(43533)); t70421; });
if (!truthy(lengthOf(l_37700, SITE(43534)))) {
return undefined;
}
(void)({ const Value t70422 = l_37700; ({ const Value t70423[] = {Value(function(w4365, "", 2, {}, 2))}; invoke(t70422, NM(78), SITE(43535), t70423, uint32_t(1)); }); });
double n3_37704 = 0.0; double k_37705 = 0.0;
{ for (; (({ double t70425 = k_37705; less(Value(t70425), lengthOf(l_37700, SITE(43536)), 0); }) && ({ double t70426 = n3_37704; (t70426 < G.MOST11_4314); })); (k_37705 = (k_37705 + 1.0))) {
(void)(n3_37704 = ({ double t70427 = n3_37704; (t70427 + (less(element(element(l_37700, k_37705), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t70428 = k_37705; set(l_37700, NM(82), Value(t70428), SITE(43537)); t70428; });
Value g_37706 = get(get(A3_37697, NM(522), SITE(43538)), NM(127), SITE(43539)); Value X_37707 = get(A3_37697, NM(1596), SITE(43540)); Value b_37708 = ({ const Value t70430 = A3_37697; Value t70429 = get(t70430, NM(1825), SITE(43541)); if (!truthy(t70429)) { t70429 = ({ const Value t70431[] = {Value(((9.0 * 6.0) * (G.MOST11_4314 + 8.0)))}; construct(global(NM(205), SITE(43543)), t70431, uint32_t(1)); }); set(t70430, NM(1825), t70429, SITE(43542)); } t70429; });
double j_37709 = 0.0;
{ Value i_37719 = lengthOf(l_37700, SITE(43544));
for (; truthy(({ const double t70433 = num(i_37719); i_37719 = Value((t70433 - 1.0)); t70433; })); ) {
{
const Value t70434 = listOf(element(l_37700, i_37719)); Value part3_37720 = element(t70434, 0.0); Value x_37721 = element(t70434, 1.0); Value y_37722 = element(t70434, 2.0); Value z_37723 = element(t70434, 3.0); Value p_37724 = element(t70434, 4.0); Value lit8_37725 = element(t70434, 5.0); Value d_37726 = element(t70434, 6.0); double N8_37727 = (less(d_37726, Value(90.0), 0) ? 8.0 : 5.0); double dx_37728 = ({ Value t70435 = element(p_37724, 3.0); (num(t70435) - num(element(p_37724, 0.0))); }); double dy_37729 = ({ Value t70436 = element(p_37724, 4.0); (num(t70436) - num(element(p_37724, 1.0))); }); double dz_37730 = ({ Value t70437 = element(p_37724, 5.0); (num(t70437) - num(element(p_37724, 2.0))); }); double long4_37731 = Jhypot({dx_37728, dy_37729, dz_37730}); double seed2_37732 = std::fabs(Jround(({ double t70438 = (num(element(p_37724, 0.0)) * 7.0); (t70438 + (num(element(p_37724, 2.0)) * 13.0)); }))); double rate_37733 = ((1.1 + (0.5 * num(({ const Value t70439[] = {Value(seed2_37732), Value(1.0)}; call(G.hash_268, undefined, t70439, uint32_t(2)); })))) / Jmax(2.2, long4_37731)); double near14_37734 = (1.0 - num(({ const Value t70440[] = {part3_37720, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t70440, uint32_t(3)); }))); Value was_37735 = (truthy(({ const Value t70443 = lit8_37725; !truthy(t70443) ? t70443 : Value(less(element(lit8_37725, 0.0), Value(0.0), 3)); })) ? ({ const Value t70441 = light5_37699; ({ const Value t70442[] = {Value(function(w4366, "", 2, {lit8_37725}, 2))}; invoke(t70441, NM(16), SITE(43545), t70442, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_37738 = 0.0;
for (; (o_37738 < N8_37727); (o_37738 = (o_37738 + 1.0))) {
{
double u_37739 = Jmod(num(({ double t70449 = ({ double t70447 = (num(time_37703) * rate_37733); (t70447 + (({ double t70446 = o_37738; (t70446 + (0.5 * num(({ const Value t70445[] = {Value(seed2_37732), Value(2.0), Value(o_37738)}; call(G.hash_268, undefined, t70445, uint32_t(3)); })))); }) / N8_37727)); }); add(Value(t70449), ({ const Value t70448[] = {Value(seed2_37732), Value(3.0)}; call(G.hash_268, undefined, t70448, uint32_t(2)); })); })), 1.0); Value r4_37740 = ({ const Value t70450[] = {element(p_37724, 6.0), element(p_37724, 7.0), Value(Jpow(u_37739, 0.8))}; call(G.mix3_265, undefined, t70450, uint32_t(3)); }); double a2_37741 = ({ double t70455 = (({ double t70453 = ((num(({ const Value t70451[] = {Value((num(element(p_37724, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t70451, uint32_t(3)); })) * Jpow((8.0 / N8_37727), 0.5)) * Jpow((1.0 - u_37739), 1.4)); (t70453 * num(({ const Value t70452[] = {Value(u_37739), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t70452, uint32_t(3)); }))); }) * near14_37734); (t70455 * num(({ const Value t70454[] = {d_37726, Value(0.8), Value(3.4)}; call(G.ease_267, undefined, t70454, uint32_t(3)); }))); });
if ((a2_37741 < 0.006)) {
continue;
}
double w_37742 = ((((0.22 * long4_37731) * u_37739) * std::sin((({ double t70456 = ((u_37739 * 4.0) + (num(time_37703) * 0.5)); (t70456 + (o_37738 * 2.4)); }) + seed2_37732))) * 0.4); Value cx_37743 = ({ Value t70457 = add(x_37721, Value((dx_37728 * Jpow(u_37739, 1.4)))); add(t70457, Value((num(element(X_37707, 0.0)) * w_37742))); }); Value cy_37744 = add(y_37722, Value((dy_37729 * u_37739))); Value cz_37745 = ({ Value t70458 = add(z_37723, Value((dz_37730 * Jpow(u_37739, 1.4)))); add(t70458, Value((num(element(X_37707, 2.0)) * w_37742))); });
for (Walk t70459(G.CORNER_4313); t70459.next();) { const Value t70460 = listOf(t70459.now()); Value U2_37746 = element(t70460, 0.0); Value V5_37747 = element(t70460, 1.0);
{
(void)({ double t70463 = ({ const double t70461 = j_37709; j_37709 = (t70461 + 1.0); t70461; }); ({ const Value t70462 = add(cx_37743, Value(((num(element(X_37707, 0.0)) * num(U2_37746)) * num(r4_37740)))); put(b_37708, Value(t70463), t70462); t70462; }); });
(void)({ double t70466 = ({ const double t70464 = j_37709; j_37709 = (t70464 + 1.0); t70464; }); ({ const Value t70465 = add(cy_37744, Value((num(V5_37747) * num(r4_37740)))); put(b_37708, Value(t70466), t70465); t70465; }); });
(void)({ double t70469 = ({ const double t70467 = j_37709; j_37709 = (t70467 + 1.0); t70467; }); ({ const Value t70468 = add(cz_37745, Value(((num(element(X_37707, 2.0)) * num(U2_37746)) * num(r4_37740)))); put(b_37708, Value(t70469), t70468); t70468; }); });
(void)({ const Value t70471 = U2_37746; put(b_37708, Value(({ const double t70470 = j_37709; j_37709 = (t70470 + 1.0); t70470; })), t70471); t70471; });
(void)({ const Value t70473 = V5_37747; put(b_37708, Value(({ const double t70472 = j_37709; j_37709 = (t70472 + 1.0); t70472; })), t70473); t70473; });
{ double c2_37748 = 0.0;
for (; (c2_37748 < 3.0); (c2_37748 = (c2_37748 + 1.0))) {
(void)({ double t70479 = ({ const double t70477 = j_37709; j_37709 = (t70477 + 1.0); t70477; }); ({ const double t70478 = Jmin(1.2, ({ double t70476 = (num(({ Value t70475 = element(p_37724, 8.0); element(t70475, c2_37748); })) / 255.0); (t70476 * num(element(was_37735, c2_37748))); })); put(b_37708, Value(t70479), Value(t70478)); t70478; }); });
} }
(void)({ const double t70481 = a2_37741; put(b_37708, Value(({ const double t70480 = j_37709; j_37709 = (t70480 + 1.0); t70480; })), Value(t70481)); t70481; });
}
}
}
} }
}
} }
(void)({ const double t70482 = (j_37709 / 54.0); set(A3_37697, NM(1824), Value(t70482), SITE(43546)); t70482; });
if (!truthy(j_37709)) {
return undefined;
}
(void)({ const Value t70483 = g_37706; ({ const Value t70484[] = {get(g_37706, NM(1826), SITE(43547))}; invoke(t70483, NM(1827), SITE(43548), t70484, uint32_t(1)); }); });
(void)({ const Value t70485 = g_37706; ({ const Value t70486[] = {Value(false)}; invoke(t70485, NM(1828), SITE(43549), t70486, uint32_t(1)); }); });
(void)({ const Value t70487 = get(A3_37697, NM(522), SITE(43550)); ({ const Value t70488[] = {TX(2575)}; invoke(t70487, NM(839), SITE(43551), t70488, uint32_t(1)); }); });
(void)({ const Value t70489 = g_37706; ({ const Value t70490[] = {element(get(get(get(get(get(A3_37697, NM(522), SITE(43552)), NM(124), SITE(43553)), NM(211), SITE(43554)), NM(125), SITE(43555)), NM(81), SITE(43556)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t70489, NM(1829), SITE(43557), t70490, uint32_t(4)); }); });
(void)({ const Value t70491 = get(A3_37697, NM(522), SITE(43558)); ({ const Value t70492[] = {TX(2576), Value(1.0)}; invoke(t70491, NM(76), SITE(43559), t70492, uint32_t(2)); }); });
(void)({ const Value t70493 = get(A3_37697, NM(522), SITE(43560)); ({ const Value t70494[] = {TX(2575), b_37708, Value(j_37709)}; invoke(t70493, NM(1015), SITE(43561), t70494, uint32_t(3)); }); });
(void)({ const Value t70495 = get(A3_37697, NM(522), SITE(43562)); ({ const Value t70496[] = {TX(2576), Value(0.0)}; invoke(t70495, NM(76), SITE(43563), t70496, uint32_t(2)); }); });
(void)({ const Value t70497 = g_37706; ({ const Value t70498[] = {Value(true)}; invoke(t70497, NM(1828), SITE(43564), t70498, uint32_t(1)); }); });
return undefined;
}
// function 137753
Value w4614(const Call& c) { (void)c;     Value q2_39681 = c[0]; 
return get(q2_39681, NM(321), SITE(45600));
}
// uv 137802
Value f4628(Value x_39753, Value y_39754, Value r5_39732, double g_39744, Value rise_39739) { 
return listed({x_39753, Value((((num(y_39754) - num(get(r5_39732, NM(368), SITE(45814)))) * g_39744) / num(rise_39739)))});
}
Value w4628(const Call& c) { (void)c; const Value r5_39732 = c.fn->held_()[0]; const double g_39744 = num(c.fn->held_()[1]); const Value rise_39739 = c.fn->held_()[2]; return Value(f4628(c[0], c[1], r5_39732, g_39744, rise_39739)); }
// function 140741
Value w4965(const Call& c) { (void)c;   const double z_41858 = num(c.fn->held_()[0]);  Value d_41863 = c[0]; 
return Value(less(add(d_41863, Value(60.0)), Value(z_41858), 1));
}
// function 144154
Value w5046(const Call& c) { (void)c;     Value v_42341 = c[0]; 
return Value((equal(v_42341, null) ? 0.0 : 1.0));
}
// X 144373
double f5090(Value v_42575, double x_42567, double tw_42512, double kE_42514) { 
return ((x_42567 + (tw_42512 / 2.0)) + (num(v_42575) * kE_42514));
}
// thin4 144545
double f5109(double z_42685, Value E2_42493) { 
return (truthy(({ const Value t79294 = get(E2_42493, NM(1086), SITE(49236)); !truthy(t79294) ? t79294 : Value(less(Value(z_42685), get(E2_42493, NM(1086), SITE(49237)), 1)); })) ? 0.5 : 1.0);
}
// tex3 144886
Value f5198(Value v_43119, double kS_42510, double S44_42502, double sideY_42511, double TT_42504) { 
return ({ Value t79703 = element(v_43119, 2.0); f5113(t79703, element(v_43119, 1.0), kS_42510, S44_42502, sideY_42511, TT_42504); });
}
Value w5198(const Call& c) { (void)c; const double kS_42510 = num(c.fn->held_()[0]); const double S44_42502 = num(c.fn->held_()[1]); const double sideY_42511 = num(c.fn->held_()[2]); const double TT_42504 = num(c.fn->held_()[3]); return Value(f5198(c[0], kS_42510, S44_42502, sideY_42511, TT_42504)); }
// ink3 144959
bool f5211(double x_43240, double y_43241, Value d_43234, double sideY_42511, double kS_42510, double S44_42502) { 
return less(element(d_43234, ((((Jround(((sideY_42511 - 3.0) - (y_43241 * kS_42510))) * S44_42502) + Jround(((3.0 * kS_42510) + (x_43240 * kS_42510)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// band7 148493
Value f5330(Value c2_44024, double h0_44025, double h1_44026, Value x_44009, Value T6_44015, double far8_44017, Value X_44011, Value Y_44012, double F6_44013) { Globals& G = *now_; 
(void)({ const Value t80792 = ({ const Value t80791[] = {c2_44024}; call(G.css6_4937, undefined, t80791, uint32_t(1)); }); set(x_44009, NM(27), t80792, SITE(50155)); t80792; });
for (Walk t80793(listed({get(T6_44015, NM(117), SITE(50156)), get(T6_44015, NM(61), SITE(50157))})); t80793.next();) { Value e_44027 = t80793.now();
{
(void)({ const Value t80794 = x_44009; invoke(t80794, NM(119), SITE(50158), nullptr, uint32_t(0)); });
{ double i_44028 = 0.0;
for (; ({ double t80796 = i_44028; less(Value(t80796), lengthOf(G.AT3_4917, SITE(50159)), 0); }); (i_44028 = (i_44028 + 1.0))) {
{
double d_44029 = Jmin(far8_44017, num(({ Value t80797 = G.AT3_4917; element(t80797, i_44028); })));
(void)({ const Value t80798 = x_44009; const Value t80799 = element(t80798, (truthy(i_44028) ? TX(257) : TX(258))); ({ const Value t80800[] = {({ const Value t80801[] = {e_44027, Value(d_44029)}; call(X_44011, undefined, t80801, uint32_t(2)); }), f5329(d_44029, h0_44025, Y_44012, F6_44013)}; call(t80799, t80798, t80800, uint32_t(2)); }); });
}
} }
{ Value i_44030 = lengthOf(G.AT3_4917, SITE(50160));
for (; truthy(({ const double t80803 = num(i_44030); i_44030 = Value((t80803 - 1.0)); t80803; })); ) {
{
double d_44031 = Jmin(far8_44017, num(({ Value t80804 = G.AT3_4917; element(t80804, i_44030); })));
(void)({ const Value t80805 = x_44009; ({ const Value t80806[] = {({ const Value t80807[] = {e_44027, Value(d_44031)}; call(X_44011, undefined, t80807, uint32_t(2)); }), f5329(d_44031, h1_44026, Y_44012, F6_44013)}; invoke(t80805, NM(276), SITE(50161), t80806, uint32_t(2)); }); });
}
} }
(void)({ const Value t80808 = x_44009; invoke(t80808, NM(277), SITE(50162), nullptr, uint32_t(0)); });
(void)({ const Value t80809 = x_44009; invoke(t80809, NM(204), SITE(50163), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edge8 151036
Value f5353(double e_44228, Value L5_44218, Value P15_44158) { 
return ({ const Value t81320 = L5_44218; ({ const Value t81321[] = {Value(function(w5354, "", 1, {P15_44158, Value(e_44228)}, 2))}; invoke(t81320, NM(16), SITE(50553), t81321, uint32_t(1)); }); });
}
// putBack 171271
Value f5548(Value c2_45688, Value kept17_45689, Box* FAULTS2_45603, Box* OWNED2_45660, Box* bodily_45661) { 
Value o_45690 = get(c2_45688, NM(456), SITE(52585)); Value box11_45691 = get(c2_45688, NM(2008), SITE(52586)); Value whine_45692 = ({ const Value t84017 = get(c2_45688, NM(2146), SITE(52587)); ({ const Value t84018[] = {Value(function(w5549, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0), o_45690, c2_45688}, 2))}; invoke(t84017, NM(70), SITE(52588), t84018, uint32_t(1)); }); });
for (Walk t84019(OWNED2_45660->v); t84019.next();) { Value f3_45695 = t84019.now();
if (({ Value t84020 = element(o_45690, f3_45695); !equal(t84020, ({ 0.0; undefined; })); })) {
(void)({ const Value t84021 = element(o_45690, f3_45695); put(c2_45688, f3_45695, t84021); t84021; });
} else {
(void)eraseAt(c2_45688, f3_45695);
}
}
(void)({ const Value t84028 = ({ Arr* t84022 = array(2); spread(t84022, ({ const Value t84023 = get(c2_45688, NM(2146), SITE(52589)); ({ const Value t84024[] = {bodily_45661->v}; invoke(t84023, NM(70), SITE(52590), t84024, uint32_t(1)); }); })); spread(t84022, (truthy(kept17_45689) ? ({ Arr* t84025 = array(2); spread(t84025, ({ const Value t84026 = get(o_45690, NM(2146), SITE(52591)); ({ const Value t84027[] = {Value(function(w5551, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0)}, 2))}; invoke(t84026, NM(70), SITE(52592), t84027, uint32_t(1)); }); })); spread(t84025, whine_45692); Value{t84025}; }) : get(o_45690, NM(2146), SITE(52593)))); Value{t84022}; }); set(c2_45688, NM(2146), t84028, SITE(52594)); t84028; });
if (truthy(kept17_45689)) {
(void)({ const Value t84029 = box11_45691; set(c2_45688, NM(2008), t84029, SITE(52595)); t84029; });
}
(void)({ const Value t84030 = get(o_45690, NM(2103), SITE(52596)); set(c2_45688, NM(2103), t84030, SITE(52597)); t84030; });
(void)eraseName(get(c2_45688, NM(798), SITE(52598)), NM(2069));
if (truthy(get(get(o_45690, NM(798), SITE(52599)), NM(2069), SITE(52600)))) {
(void)({ Value t84032 = get(c2_45688, NM(798), SITE(52603)); ({ const Value t84031 = get(get(o_45690, NM(798), SITE(52601)), NM(2069), SITE(52602)); set(t84032, NM(2069), t84031, SITE(52604)); t84031; }); });
}
(void)eraseName(c2_45688, NM(456));
(void)eraseName(c2_45688, NM(717));
(void)eraseName(c2_45688, NM(81));
(void)({ const Value t84033 = null; set(c2_45688, NM(2147), t84033, SITE(52605)); t84033; });
return undefined;
}
// function 171636
Value w5575(const Call& c) { (void)c;   const Value c2_45770 = c.fn->held_()[0];  Value q2_45776 = c[0]; 
return Value(({ Value t84299 = get(q2_45776, NM(6), SITE(52922)); equal(t84299, get(c2_45770, NM(495), SITE(52923))); }));
}
// ok 171539
Value w5651(const Call& c) { (void)c;      
return Value(true);
}
// heard 172792
Value f5704(Value s2_46150) { Globals& G = *now_; 
Value t_46151 = ({ const Value t85228 = ({ Value t85224; t85224 = ({ const Value t85225 = get(s2_46150, NM(2211), SITE(53837)); if (t85225.none()) goto L85223; get(t85225, NM(1177), SITE(53838)); }); L85223: t85224; }); !truthy(t85228) ? t85228 : ({ const Value t85226 = G.TALK2_5697; ({ const Value t85227[] = {Value(function(w5705, "", 1, {s2_46150}, 2))}; invoke(t85226, NM(208), SITE(53839), t85227, uint32_t(1)); }); }); });
return (truthy(t_46151) ? made(SHAPE(886), {element(t_46151, 0.0), element(t_46151, 3.0), element(t_46151, 4.0)}) : null);
}
Value w5704(const Call& c) { (void)c;  return Value(f5704(c[0])); }
// function 173219
Value w5767(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46365 = c[0]; 
return ({ const Value t85749[] = {get(c2_46365, NM(495), SITE(54371))}; call(G.kitOf_132, undefined, t85749, uint32_t(1)); });
}
// function 173731
Value w5814(const Call& c) { (void)c;   const Value trip4_46524 = c.fn->held_()[0];  Value x_46555 = c[0]; 
return Value(({ Value t86476 = get(x_46555, NM(80), SITE(54959)); equal(t86476, Value(num(get(trip4_46524, NM(2147), SITE(54960))))); }));
}
// function 173862
Value w5823(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46577 = c.fn->held_()[0]; const Value i_46578 = c.fn->held_()[1];  Value m3_46586 = c[0]; Value x_46587 = c[1]; 
return add(m3_46586, Value((truthy(({ const bool t86506 = less(get(({ Value t86504 = G.FAULTS_5761; element(t86504, get(x_46587, NM(116), SITE(54973))); }), NM(781), SITE(54974)), Value(0.05), 1); !t86506 ? Value(t86506) : ({ const Value t86505[] = {s2_46577, Value(0.6)}; call(G.hit_5735, undefined, t86505, uint32_t(2)); }); })) ? (({ Value t86503 = get(({ Value t86498 = G.FAULTS_5761; element(t86498, get(x_46587, NM(116), SITE(54969))); }), NM(781), SITE(54970)); (num(t86503) * num(({ const Value t86502 = ({ Value t86501 = ({ const Value t86499[] = {i_46578}; call(G.baseOf2_5812, undefined, t86499, uint32_t(1)); }); element(t86501, get(({ Value t86500 = G.FAULTS_5761; element(t86500, get(x_46587, NM(116), SITE(54971))); }), NM(1946), SITE(54972))); }); truthy(t86502) ? t86502 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 174173
Value w5864(const Call& c) { (void)c;     Value x_46725 = c[0]; 
return Value(!equal(get(x_46725, NM(116), SITE(55351)), TX(3033)));
}
// firstRace 176110
Value f5998(Value s2_47160) { Globals& G = *now_; 
Value d_47161 = f5968(s2_47160); Value c2_47162 = get(d_47161, NM(1141), SITE(57370)); Value m3_47163 = ({ Value t88894 = element(get(get(element(get(d_47161, NM(2399), SITE(57371)), 1.0), NM(2085), SITE(57372)), NM(428), SITE(57373)), 1.0); f5877(s2_47160, t88894, (equal(get(s2_47160, NM(2102), SITE(57375)), c2_47162) ? TX(3614) : ({ Value t88892; t88892 = ({ const Value t88893 = c2_47162; if (t88893.none()) goto L88891; get(t88893, NM(80), SITE(57374)); }); L88891: t88892; }))); }); Value need3_47164 = (truthy(({ const Value t88895 = regex(TX(3968), ""); ({ const Value t88896[] = {get(m3_47163, NM(442), SITE(57377))}; invoke(t88895, NM(72), SITE(57378), t88896, uint32_t(1)); }); })) ? get(m3_47163, NM(2122), SITE(57376)) : Value(array())); Value it_47165 = glue({TX(3975), ({ const Value t88897[] = {({ Value t88899; t88899 = ({ const Value t88900 = c2_47162; if (t88900.none()) goto L88898; get(t88900, NM(495), SITE(57379)); }); L88898: t88899; })}; call(G.ride5_5754, undefined, t88897, uint32_t(1)); })});
return (truthy(lengthOf(need3_47164, SITE(57383))) ? glue({it_47165, TX(3976), ({ const Value t88903 = ({ const Value t88901 = need3_47164; ({ const Value t88902[] = {Value(function(w5999, "", 1, {}, 2))}; invoke(t88901, NM(16), SITE(57380), t88902, uint32_t(1)); }); }); ({ const Value t88904[] = {TX(3817)}; invoke(t88903, NM(17), SITE(57381), t88904, uint32_t(1)); }); }), TX(2834), ({ const Value t88905[] = {({ const Value t88906[] = {({ const Value t88907 = need3_47164; ({ const Value t88908[] = {Value(function(w6000, "", 1, {}, 2))}; invoke(t88907, NM(16), SITE(57382), t88908, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t88906, uint32_t(1)); })}; call(G.money_5728, undefined, t88905, uint32_t(1)); }), TX(2883)}) : glue({it_47165, TX(3977)}));
}
// function 176121
Value w6004(const Call& c) { Globals& G = *now_; (void)c;     Value i_47177 = c[0]; 
return element(get(element(G.T5_5744, i_47177), NM(2022), SITE(57431)), 2.0);
}
// function 177221
Value w6058(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47416 = c[0]; 
(void)({ const Value t89502 = p3_47416; ({ const Value t89503[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(4151)}; invoke(t89502, NM(61), SITE(57783), t89503, uint32_t(5)); }); });
(void)({ const Value t89504 = p3_47416; ({ const Value t89505[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(4152), Value(0.0)}; invoke(t89504, NM(61), SITE(57784), t89505, uint32_t(6)); }); });
(void)({ const Value t89506 = p3_47416; ({ const Value t89507[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(998), {G.INK9_6018, TX(4153)})}; invoke(t89506, NM(1141), SITE(57785), t89507, uint32_t(5)); }); });
(void)({ const Value t89508 = p3_47416; ({ const Value t89509[] = {TX(4154), Value(0.0), Value((-0.54)), Value(0.1), TX(4134)}; invoke(t89508, NM(174), SITE(57786), t89509, uint32_t(5)); }); });
(void)({ const Value t89510 = p3_47416; ({ const Value t89511[] = {TX(4155), Value(0.0), Value((-0.62)), Value(0.055), TX(4134), TX(11), Value(500.0)}; invoke(t89510, NM(174), SITE(57787), t89511, uint32_t(7)); }); });
(void)({ const Value t89512 = p3_47416; ({ const Value t89513[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(4113), Value(0.0)}; invoke(t89512, NM(124), SITE(57788), t89513, uint32_t(3)); }); });
return undefined;
}
// function 178460
Value w6157(const Call& c) { (void)c;   const Value w_47757 = c.fn->held_()[0]; const Value k_47754 = c.fn->held_()[1]; const Value X_47755 = c.fn->held_()[2]; const Value P15_47752 = c.fn->held_()[3];  Value p2_47781 = c[0]; 
double L5_47782 = (num(w_47757) / num(k_47754));
(void)({ const Value t90278 = p2_47781; ({ const Value t90279[] = {Value(0.0), Value(0.0), Value(L5_47782), Value(0.2), TX(4285)}; invoke(t90278, NM(61), SITE(58273), t90279, uint32_t(5)); }); });
(void)({ const Value t90280 = p2_47781; ({ const Value t90281[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_47782), Value(0.02)})}), TX(4286), Value(0.012)}; invoke(t90280, NM(117), SITE(58274), t90281, uint32_t(3)); }); });
{ double a2_47783 = (Jmod((num(({ const Value t90283[] = {get(P15_47752, NM(186), SITE(58275))}; call(X_47755, undefined, t90283, uint32_t(1)); })) / num(k_47754)), 1.5) - 1.5);
for (; (a2_47783 < L5_47782); (void)(a2_47783 = (a2_47783 + 1.5))) {
{
(void)({ const Value t90284 = p2_47781; ({ const Value t90285[] = {Value((a2_47783 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4287)}; invoke(t90284, NM(61), SITE(58276), t90285, uint32_t(5)); }); });
(void)({ const Value t90286 = p2_47781; ({ const Value t90287[] = {listed({listed({Value((a2_47783 + 0.16)), Value((-0.4))}), listed({Value((a2_47783 + 0.52)), Value(0.02)})}), TX(4287), Value(0.07)}; invoke(t90286, NM(117), SITE(58277), t90287, uint32_t(3)); }); });
(void)({ const Value t90288 = p2_47781; ({ const Value t90289[] = {listed({listed({Value((a2_47783 + 0.02)), Value((-0.4))}), listed({Value((a2_47783 - 0.34)), Value(0.02)})}), TX(4287), Value(0.07)}; invoke(t90288, NM(117), SITE(58278), t90289, uint32_t(3)); }); });
}
} }
return undefined;
}
// dim15 178742
Value f6188(Value c2_47871, Value d_47865) { Globals& G = *now_; 
return ({ const Value t90529[] = {({ const Value t90530 = c2_47871; ({ const Value t90531[] = {Value(function(w6189, "", 1, {d_47865}, 2))}; invoke(t90530, NM(16), SITE(58388), t90531, uint32_t(1)); }); })}; call(G.css10_6116, undefined, t90529, uint32_t(1)); });
}
// plan8 179837
Value f6271(Value i_48161, Value wide4_48162, Value G23_48163, Value q2_48164) { Globals& G = *now_; if (missing(wide4_48162)) wide4_48162 = Value(0.0); if (missing(q2_48164)) q2_48164 = Value(object()); 
if (truthy(({ const Value t91419 = G23_48163; !truthy(t91419) ? t91419 : Value(!truthy(({ const Value t91418[] = {G23_48163}; call(G.fits2_6174, undefined, t91418, uint32_t(1)); }))); }))) {
return f6227(i_48161, wide4_48162, G23_48163, made(SHAPE(1036), {TX(3335)}));
}
Value H7_48165 = ({ const Value t91420 = get(q2_48164, NM(715), SITE(58834)); truthy(t91420) ? t91420 : G.NONE11_6176; }); Value A3_48166 = element(G.ART2_708, i_48161); double c2_48167 = (num(({ Value t91421 = get(A3_48166, NM(394), SITE(58835)); add(t91421, get(A3_48166, NM(166), SITE(58836))); })) / 2.0); double h4_48168 = ({ double t91422 = G.HALF8_6173; Jmax(t91422, (num(lengthOf(A3_48166, SITE(58837))) / 2.0)); }); double l_48169 = ((c2_48167 - h4_48168) - 0.22); double r4_48170 = ((c2_48167 + h4_48168) + 0.2); Value W9_48171 = Value(array()); Value bench2_48173 = ({ const Value t91423[] = {H7_48165, TX(2018)}; call(G.has9_6178, undefined, t91423, uint32_t(2)); });
(void)f6272(TX(2018), (l_48169 - 1.62), 0.0, TX(2604), made(SHAPE(287), {(truthy(bench2_48173) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_6165, NM(2452), SITE(58838)))}), W9_48171);
double top3_48174 = (truthy(bench2_48173) ? 0.88 : 0.8);
if (truthy(bench2_48173)) {
(void)f6272(TX(4090), (l_48169 - 0.5), 0.88, TX(2018), undefined, W9_48171);
}
(void)f6272(TX(4091), (l_48169 - 1.56), top3_48174, TX(2018), undefined, W9_48171);
(void)f6272(TX(4488), (l_48169 - 1.14), top3_48174, TX(2018), made(SHAPE(287), {listed({Value(0.3), Value(0.06)})}), W9_48171);
(void)f6272(TX(1534), (l_48169 - 0.74), top3_48174, TX(2018), made(SHAPE(287), {listed({Value(0.16), Value(0.09)})}), W9_48171);
(void)f6272(TX(4489), (l_48169 - 1.6), 1.24, TX(1531), made(SHAPE(287), {listed({Value(1.25), Value(0.78)})}), W9_48171);
(void)f6272(TX(4095), (c2_48167 - 2.0), 1.4, TX(1531), made(SHAPE(287), {listed({Value(0.92), Value(0.72)})}), W9_48171);
(void)f6272(TX(4096), (c2_48167 - 0.94), 1.42, TX(1531), made(SHAPE(287), {listed({Value(0.4), Value(0.59)})}), W9_48171);
(void)f6272(TX(596), (c2_48167 - 0.34), 1.9, TX(1531), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48171);
(void)({ const Value t91426 = ({ const Value t91424 = get(H7_48165, NM(1481), SITE(58839)); ({ const Value t91425[] = {Value((-2.0))}; invoke(t91424, NM(74), SITE(58840), t91425, uint32_t(1)); }); }); ({ const Value t91427[] = {Value(function(w6273, "", 2, {Value(c2_48167), W9_48171}, 2))}; invoke(t91426, NM(21), SITE(58841), t91427, uint32_t(1)); }); });
{ double n3_48184 = 0.0;
for (; ({ double t91429 = n3_48184; (t91429 < Jmin(5.0, num(get(H7_48165, NM(2293), SITE(58842))))); }); (n3_48184 = (n3_48184 + 1.0))) {
(void)({ Value t91430 = add(TX(1074), Value(n3_48184)); double t91431 = ((c2_48167 + 1.12) - (n3_48184 * 0.15)); f6272(t91430, t91431, 1.93, TX(596), made(SHAPE(287), {listed({Value(0.13), Value(0.24)})}), W9_48171); });
} }
(void)f6272(TX(4104), (c2_48167 - 0.34), 1.36, TX(1531), made(SHAPE(287), {listed({Value(1.7), Value(0.03)})}), W9_48171);
(void)f6272(TX(557), (c2_48167 - 0.3), 1.39, TX(4104), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_48171);
if (truthy(get(get(H7_48165, NM(38), SITE(58843)), NM(310), SITE(58844)))) {
(void)f6272(TX(2774), (c2_48167 + 0.42), 1.39, TX(4104), made(SHAPE(287), {listed({Value(0.3), Value(0.26)})}), W9_48171);
}
(void)f6272(TX(4254), (c2_48167 + 0.8), 1.39, TX(4104), made(SHAPE(287), {listed({Value(0.46), Value(0.15)})}), W9_48171);
(void)f6272(TX(4490), (c2_48167 + 1.52), 1.72, TX(1531), made(SHAPE(287), {listed({Value(0.42), Value(0.24)})}), W9_48171);
if (truthy(get(H7_48165, NM(1219), SITE(58845)))) {
(void)f6272(TX(3024), (c2_48167 + 1.56), 1.2, TX(1531), made(SHAPE(287), {listed({Value(0.3), Value(0.4)})}), W9_48171);
}
(void)f6272(TX(4491), (r4_48170 + 0.04), 0.0, TX(2604), undefined, W9_48171);
(void)f6272(TX(4492), (r4_48170 + 0.1), 0.85, TX(4491), made(SHAPE(287), {listed({Value(0.2), Value(0.26)})}), W9_48171);
(void)f6272(TX(4493), (r4_48170 + 0.14), 1.42, TX(1531), undefined, W9_48171);
(void)f6272(TX(77), (r4_48170 + 0.76), 0.0, TX(2604), undefined, W9_48171);
(void)f6272(TX(4494), (r4_48170 + 0.92), 2.24, TX(1531), made(SHAPE(287), {listed({Value(0.14), Value(0.06)})}), W9_48171);
if (truthy(get(get(H7_48165, NM(38), SITE(58846)), NM(2453), SITE(58847)))) {
(void)f6272(TX(3359), (r4_48170 + 0.8), 1.44, TX(1531), made(SHAPE(287), {listed({Value(0.42), Value(0.32)})}), W9_48171);
}
if (truthy(lengthOf(get(H7_48165, NM(2198), SITE(58848)), SITE(58849)))) {
(void)f6272(TX(53), (r4_48170 + 1.38), 0.0, TX(2604), made(SHAPE(994), {TX(4495)}), W9_48171);
} else {
if (truthy(({ const Value t91432[] = {H7_48165, TX(4209)}; call(G.has9_6178, undefined, t91432, uint32_t(2)); }))) {
(void)f6272(TX(4209), (r4_48170 + 1.42), 0.0, TX(2604), undefined, W9_48171);
} else {
(void)f6272(TX(71), (r4_48170 + 1.42), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.5), Value(0.9)})}), W9_48171);
}
}
(void)f6272(TX(1368), (r4_48170 + 1.46), 1.06, TX(1531), made(SHAPE(287), {listed({Value(0.56), Value(1.1)})}), W9_48171);
if (less(wide4_48162, Value(0.9), 1)) {
(void)f6272(TX(1578), (l_48169 - 2.12), 0.0, TX(2604), undefined, W9_48171);
}
if (truthy(({ const Value t91435 = ({ const bool t91434 = less(wide4_48162, Value(0.75), 1); !t91434 ? Value(t91434) : ({ const Value t91433[] = {H7_48165, TX(4209)}; call(G.has9_6178, undefined, t91433, uint32_t(2)); }); }); !truthy(t91435) ? t91435 : lengthOf(get(H7_48165, NM(2198), SITE(58850)), SITE(58851)); }))) {
(void)f6272(TX(4209), (r4_48170 + 2.3), 0.0, TX(2604), undefined, W9_48171);
}
if (truthy(({ const Value t91436[] = {H7_48165, TX(4496)}; call(G.has9_6178, undefined, t91436, uint32_t(2)); }))) {
(void)f6272(TX(4089), (l_48169 - 1.42), 0.155, TX(2018), undefined, W9_48171);
}
return made(SHAPE(1037), {W9_48171, ({ const Value t91437 = global(NM(50), SITE(58852)); ({ const Value t91438[] = {({ const Value t91439 = W9_48171; ({ const Value t91440[] = {Value(function(w6274, "", 1, {}, 2))}; invoke(t91439, NM(16), SITE(58853), t91440, uint32_t(1)); }); })}; invoke(t91437, NM(1384), SITE(58854), t91438, uint32_t(1)); }); }), Value(l_48169), Value(r4_48170), Value(c2_48167), Value((l_48169 - 0.62)), Value((l_48169 - 0.06)), H7_48165, Value(top3_48174), Value((c2_48167 + 0.15)), Value((r4_48170 + 0.34)), Value(1.0)});
}
Value w6271(const Call& c) { (void)c;  return Value(f6271(c[0], c[1], c[2], c[3])); }
// function 180262
Value w6303(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48199 = c.fn->held_()[0];  Value p2_48266 = c[0]; 
return ({ const Value t91789[] = {p2_48266, made(SHAPE(369), {Value((truthy(get(get(H7_48199, NM(38), SITE(59055)), NM(2453), SITE(59056))) ? 2.0 : (truthy(get(get(H7_48199, NM(38), SITE(59053)), NM(2458), SITE(59054))) ? 1.0 : 0.0)))})}; call(G.overall_6191, undefined, t91789, uint32_t(2)); });
}
// function 180344
Value w6324(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_48297 = c.fn->held_()[0];  Value p3_48300 = c[0]; 
return ({ const Value t91919[] = {p3_48300, q2_48297}; call(G.box9_2463, undefined, t91919, uint32_t(2)); });
}
// function 180355
Value w6329(const Call& c) { (void)c;     Value p3_48307 = c[0]; 
(void)({ const Value t91937 = p3_48307; ({ const Value t91938[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4381), Value(0.07)}; invoke(t91937, NM(570), SITE(59124), t91938, uint32_t(3)); }); });
(void)({ const Value t91939 = p3_48307; ({ const Value t91940[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4381), Value(0.055)}; invoke(t91939, NM(570), SITE(59125), t91940, uint32_t(3)); }); });
(void)({ const Value t91941 = p3_48307; ({ const Value t91942[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4614)}; invoke(t91941, NM(61), SITE(59126), t91942, uint32_t(5)); }); });
(void)({ const Value t91943 = p3_48307; ({ const Value t91944[] = {Value(0.15), Value(0.035), Value(0.035), TX(652)}; invoke(t91943, NM(171), SITE(59127), t91944, uint32_t(4)); }); });
(void)({ const Value t91945 = p3_48307; ({ const Value t91946[] = {TX(4615), Value(0.045), Value(0.7), Value(0.05), TX(4616)}; invoke(t91945, NM(174), SITE(59128), t91946, uint32_t(5)); }); });
return undefined;
}
// function 181411
Value w6386(const Call& c) { (void)c;     Value p2_48471 = c[0]; 
return f2068(p2_48471, undefined);
}
// view 181829
Value w6508(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48846 = truthy(c.fn->held_()[0]); const Value X_48847 = c.fn->held_()[1];  Value t_48849 = c[0]; 
return (truthy(({ const bool t93030 = v_48846; !t93030 ? Value(t93030) : ({ const Value t93029[] = {t_48849, Value(4.2), Value(7.6)}; call(G.on7_6215, undefined, t93029, uint32_t(3)); }); })) ? listed({add(X_48847, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_48847, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 182267
Value w6591(const Call& c) { (void)c;   const Value i_49193 = c.fn->held_()[0]; const Value s2_49194 = c.fn->held_()[1];  Value p2_49198 = c[0]; 
return f2051(p2_49198, i_49193, ({ Obj* t93714 = object(2); t93714->put(NM(239), Value(0.0)); copyInto(t93714, s2_49194); Value{t93714}; }));
}
// function 182317
Value w6605(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49242 = c.fn->held_()[0];  Value p2_49251 = c[0]; 
return ({ const Value t93798[] = {p2_49251, made(SHAPE(1131), {Value(less(t_49242, Value(2.18), 1)), Value((less(t_49242, Value(2.1), 0) ? (num(t_49242) * 9.0) : (num(t_49242) * 3.0)))})}; call(G.turbo_2440, undefined, t93798, uint32_t(2)); });
}
// visit2 183215
Value f6657(Value mem_49439, Value room9_49440, Value q2_49441) { Globals& G = *now_; 
Value n3_49442 = ({ Value t94127 = ({ const Value t94125 = mem_49439; Value t94124 = get(t94125, NM(2493), SITE(60460)); if (!truthy(t94124)) { t94124 = Value(object()); set(t94125, NM(2493), t94124, SITE(60461)); } t94124; }); ({ const Value t94126 = add(({ const Value t94123 = element(get(mem_49439, NM(2493), SITE(60459)), room9_49440); truthy(t94123) ? t94123 : Value(0.0); }), Value(1.0)); put(t94127, room9_49440, t94126); t94126; }); }); Value R6_49443 = ({ const Value t94128[] = {({ Value t94133 = ({ double t94130 = (num(n3_49442) * 7.0); add(Value(t94130), ({ const Value t94129 = element(made(SHAPE(1156), {Value(3.0), Value(5.0), Value(11.0)}), room9_49440); truthy(t94129) ? t94129 : Value(0.0); })); }); add(t94133, Value((num(({ const Value t94132 = mem_49439; Value t94131 = get(t94132, NM(492), SITE(60462)); if (!truthy(t94131)) { t94131 = Value(1.0); set(t94132, NM(492), t94131, SITE(60463)); } t94131; })) * 101.0))); })}; call(G.seeded_6309, undefined, t94128, uint32_t(1)); }); Value told5_49444 = ({ const Value t94135 = mem_49439; Value t94134 = get(t94135, NM(2211), SITE(60464)); if (!truthy(t94134)) { t94134 = Value(object()); set(t94135, NM(2211), t94134, SITE(60465)); } t94134; }); Value rare4_49445 = ({ const Value t94137 = mem_49439; Value t94136 = get(t94137, NM(1559), SITE(60466)); if (!truthy(t94136)) { t94136 = Value(object()); set(t94137, NM(1559), t94136, SITE(60467)); } t94136; }); Value said2_49446 = ({ const Value t94139 = mem_49439; Value t94138 = get(t94139, NM(2252), SITE(60468)); if (!truthy(t94138)) { t94138 = Value(object()); set(t94139, NM(2252), t94138, SITE(60469)); } t94138; }); Value may_49447 = ({ const Value t94140 = element(G.ROOMS3_6304, room9_49440); ({ const Value t94141[] = {Value(function(w6658, "", 1, {n3_49442, told5_49444, q2_49441}, 2))}; invoke(t94140, NM(70), SITE(60470), t94141, uint32_t(1)); }); }); Value stories_49448 = Value(array());
while (truthy(({ const bool t94142 = less(lengthOf(stories_49448, SITE(60471)), Value(2.0), 0); !t94142 ? Value(t94142) : lengthOf(may_49447, SITE(60472)); }))) {
(void)({ const Value t94143 = stories_49448; ({ Arr* t94144 = array(1); spread(t94144, ({ const Value t94145 = may_49447; ({ const Value t94146[] = {Value(double(i32(({ Value t94147 = call(R6_49443, undefined, nullptr, uint32_t(0)); (num(t94147) * num(lengthOf(may_49447, SITE(60473)))); })) | i32(0.0))), Value(1.0)}; invoke(t94145, NM(526), SITE(60474), t94146, uint32_t(2)); }); })); const Value t94144r = invoke(t94143, NM(2), SITE(60475), t94144->a, uint32_t(t94144->n)); keep(t94144); t94144r; }); });
}
for (Walk t94148(stories_49448); t94148.next();) { Value k_49452 = t94148.now();
(void)({ const Value t94149 = n3_49442; put(told5_49444, k_49452, t94149); t94149; });
}
Value found2_49449 = null;
Value at19_49450 = ({ const Value t94152 = ({ const Value t94150 = global(NM(50), SITE(60476)); ({ const Value t94151[] = {G.RARE5_6305}; invoke(t94150, NM(112), SITE(60477), t94151, uint32_t(1)); }); }); ({ const Value t94153[] = {Value(function(w6659, "", 1, {room9_49440}, 2))}; invoke(t94152, NM(70), SITE(60478), t94153, uint32_t(1)); }); });
for (Walk t94154(at19_49450); t94154.next();) { Value k_49454 = t94154.now();
{
Value p_49455 = call(R6_49443, undefined, nullptr, uint32_t(0));
double long4_49456 = (num(n3_49442) - num(({ const Value t94155 = element(rare4_49445, k_49454); !t94155.none() ? t94155 : Value(0.0); })));
if (truthy(({ const bool t94160 = ((!truthy(found2_49449) && less(p_49455, Value((num(element(element(G.RARE5_6305, k_49454), 1.0)) * (1.0 + (Jmax(0.0, (long4_49456 - 90.0)) / 45.0)))), 0)) && ((num(n3_49442) - num(({ const Value t94156 = element(rare4_49445, k_49454); !t94156.none() ? t94156 : Value((-99.0)); }))) >= 40.0)); !t94160 ? Value(t94160) : ({ const Value t94157 = element(G.RARE5_6305, k_49454); const Value t94158 = element(t94157, Value(2.0)); ({ const Value t94159[] = {q2_49441}; call(t94158, t94157, t94159, uint32_t(1)); }); }); }))) {
{
(void)(found2_49449 = k_49454);
(void)({ const Value t94161 = n3_49442; put(rare4_49445, k_49454, t94161); t94161; });
}
}
}
}
return made(SHAPE(1157), {n3_49442, room9_49440, stories_49448, found2_49449, f6653(said2_49446, ({ const Value t94165 = ({ Value t94163; t94163 = ({ const Value t94164 = element(G.OWN9_6253, room9_49440); if (t94164.none()) goto L94162; get(t94164, NM(1477), SITE(60479)); }); L94162: t94163; }); truthy(t94165) ? t94165 : room9_49440; }), TX(4844), n3_49442, R6_49443), R6_49443, Value((truthy(get(q2_49441, NM(2457), SITE(60484))) ? (equal(({ const Value t94166 = get(q2_49441, NM(2457), SITE(60480)); invoke(t94166, NM(2496), SITE(60481), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t94167 = get(q2_49441, NM(2457), SITE(60482)); invoke(t94167, NM(2497), SITE(60483), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t94168 = listed({TX(3636), TX(4734), TX(4729)}); element(t94168, Jmod(num(n3_49442), 3.0)); })});
}
// view 185092
Value w6722(const Call& c) { (void)c;   const double cut3_49744 = num(c.fn->held_()[0]); const Value e_49741 = c.fn->held_()[1]; const Value G23_49740 = c.fn->held_()[2]; const Value a2_49742 = c.fn->held_()[3];  Value t_49746 = c[0]; 
return (less(t_49746, Value(cut3_49744), 0) ? listed({add(get(e_49741, NM(7), SITE(60928)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G23_49740, NM(394), SITE(60929)), a2_49742), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 194700
Value w6847(const Call& c) { (void)c;     const Value t95966 = listOf(c[0]); Value q2_50243 = element(t95966, 0.0); Value n3_50244 = element(t95966, 1.0); Value k_50245 = c[1]; 
return glue({TX(5096), q2_50243, TX(5097), add(k_50245, Value(1.0)), TX(3103), add(k_50245, Value(2.0)), TX(2834), element(listed({TX(5098), TX(3556), TX(3061), TX(5099)}), q2_50243), TX(67), Value(double(i32(num(n3_50244)) | i32(0.0))), TX(66)});
}
// v 64
Value w6953(const Call& c) { (void)c; Value self = c.self;    Value kmh_50530 = c[0]; Value t97922 = c[1]; if (t97922.undef()) t97922 = Value(0.0); Value d_50531 = t97922; 
return ({ const Value t97923 = Value((num(kmh_50530) * num(get(self, NM(152), SITE(64233))))); ({ const Value t97924[] = {d_50531}; invoke(t97923, NM(437), SITE(64234), t97924, uint32_t(1)); }); });
}
// constructor 550
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50689 = c[0]; 
(void)({ const Value t98417 = ({ const Value t98416[] = {el2_50689}; construct(G.Surface_53, t98416, uint32_t(1)); }); set(self, NM(103), t98417, SITE(64727)); t98417; });
(void)({ const Value t98418 = Value(object()); set(self, NM(2707), t98418, SITE(64728)); t98418; });
(void)({ const Value t98419 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t98419, SITE(64729)); t98419; });
return self;
}
// block 716
Value w7025(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98566 = get(get(global(NM(5), SITE(64885)), NM(6), SITE(64886)), NM(18), SITE(64887)); ({ const Value t98567[] = {TX(5116)}; invoke(t98566, NM(2096), SITE(64888), t98567, uint32_t(1)); }); })) ? ({ const Value t98560[] = {Value((num(global(NM(9), SITE(64877))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t98560, uint32_t(3)); }) : Value(({ Value t98565 = (truthy(get(G.EYE_113, NM(680), SITE(64880))) ? ({ const Value t98561[] = {Value((num(global(NM(9), SITE(64878))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t98561, uint32_t(3)); }) : ({ const Value t98562[] = {Value((num(global(NM(9), SITE(64879))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t98562, uint32_t(3)); })); (num(t98565) - (truthy(({ const Value t98563 = get(get(global(NM(5), SITE(64881)), NM(6), SITE(64882)), NM(18), SITE(64883)); ({ const Value t98564[] = {TX(5118)}; invoke(t98563, NM(2096), SITE(64884), t98564, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// function 736
Value w7032(const Call& c) { (void)c;   const Value all6_50775 = c.fn->held_()[0];  Value k_50779 = c[0]; 
return element(all6_50775, k_50779);
}
// lines 1158
Value w7113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51114 = c[0]; Value t_51115 = c[1]; 
Value B14_51116 = get(self, NM(417), SITE(65514)); double up6_51117 = (truthy(({ const Value t99283 = ({ const bool t99282 = !truthy(B14_51116); !t99282 ? Value(t99282) : get(G.EYE_113, NM(680), SITE(65515)); }); !truthy(t99283) ? t99283 : get(G.low_68, NM(2578), SITE(65516)); })) ? 37.0 : 0.0); Value w_51118 = get(get(self, NM(103), SITE(65517)), NM(4), SITE(65518)); double h4_51119 = (num(get(get(self, NM(103), SITE(65519)), NM(140), SITE(65520))) - up6_51117); Value one11_51120 = ({ const Value t99285 = ({ const bool t99284 = !!truthy(B14_51116); !t99284 ? Value(t99284) : get(G.low_68, NM(2578), SITE(65521)); }); !truthy(t99285) ? t99285 : Value(less(w_51118, Value(300.0), 1)); }); Value bars7_51121 = ({ const Value t99293 = ({ const Value t99290 = ({ const bool t99289 = !!truthy(({ Value t99287; t99287 = ({ const Value t99288 = B14_51116; if (t99288.none()) goto L99286; get(t99288, NM(1141), SITE(65522)); }); L99286: t99287; })); !t99289 ? Value(t99289) : get(G.low_68, NM(2578), SITE(65523)); }); !truthy(t99290) ? t99290 : Value(less(global(NM(9), SITE(65524)), Value(700.0), 0)); }); !truthy(t99293) ? t99293 : ({ const Value t99291 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t99292[] = {get(get(self, NM(1141), SITE(65525)), NM(495), SITE(65526))}; invoke(t99291, NM(443), SITE(65527), t99292, uint32_t(1)); }); }); }); double cols3_51122 = (truthy(bars7_51121) ? (truthy(one11_51120) ? 4.0 : 2.0) : (truthy(one11_51120) ? 6.0 : (truthy(B14_51116) ? 3.0 : 4.0))); Value wB_51123 = (truthy(bars7_51121) ? Value(Jmin(num(w_51118), ({ double t99295 = (truthy(one11_51120) ? 236.0 : 234.0); (t99295 - Jround(num(get(({ const Value t99294 = get(get(self, NM(103), SITE(65528)), NM(605), SITE(65529)); invoke(t99294, NM(11), SITE(65530), nullptr, uint32_t(0)); }), NM(12), SITE(65531))))); }))) : w_51118); Value desk_51124 = ({ const Value t99296 = B14_51116; truthy(t99296) ? t99296 : Value(!truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))); }); Value two11_51125 = (truthy(B14_51116) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); Value tall2_51126 = ({ const bool t99297 = (!truthy(desk_51124) && !truthy(get(G.EYE_113, NM(680), SITE(65532)))); !t99297 ? Value(t99297) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); const Value t99300 = listOf((truthy(desk_51124) ? listed({Value(((num(wB_51123) - ((truthy(({ const Value t99298 = one11_51120; truthy(t99298) ? t99298 : bars7_51121; })) ? 11.0 : 14.0) * (cols3_51122 - 1.0))) / cols3_51122)), Value(1.0)}) : (truthy(two11_51125) ? listed({Value(G.COL_107), Value(G.COL_107)}) : ({ const Value t99299[] = {w_51118}; call(G.flanks_110, undefined, t99299, uint32_t(1)); })))); Value fw_51127 = element(t99300, 0.0); Value second4_51128 = element(t99300, 1.0); Value cw_51129 = fw_51127;
if (truthy(({ const double t99301 = up6_51117; !truthy(t99301) ? Value(t99301) : Value(!truthy(get(G.HUD_71, NM(2466), SITE(65533)))); }))) {
{
double l_51145 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (num(w_51118) - ({ Value t99303 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99303), ({ double t99302 = (num(global(NM(9), SITE(65534))) * 0.335); (t99302 - ((num(global(NM(9), SITE(65535))) - num(w_51118)) / 2.0)); })); })) : 0.0); double q2_51146 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_51147 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (((up6_51117 + h4_51119) - 93.5) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t99304 = x_51114; invoke(t99304, NM(35), SITE(65536), nullptr, uint32_t(0)); });
(void)({ const Value t99305 = TX(2070); set(x_51114, NM(37), t99305, SITE(65537)); t99305; });
(void)({ const double t99306 = (4.0 * num(get(get(self, NM(103), SITE(65538)), NM(550), SITE(65539)))); set(x_51114, NM(25), Value(t99306), SITE(65540)); t99306; });
if (less(get(t_51115, NM(2001), SITE(65541)), Value(99.5), 0)) {
(void)({ const Value t99307 = self; ({ const Value t99308[] = {x_51114, TX(5452), Value(l_51145), Value(y_51147), Value(q2_51146), get(t_51115, NM(2001), SITE(65542))}; invoke(t99307, NM(504), SITE(65543), t99308, uint32_t(6)); }); });
}
if (less(get(t_51115, NM(2008), SITE(65544)), Value(99.5), 0)) {
(void)({ const Value t99309 = self; ({ const Value t99310[] = {x_51114, TX(5453), Value(((l_51145 + q2_51146) + 8.0)), Value(y_51147), Value(q2_51146), get(t_51115, NM(2008), SITE(65545))}; invoke(t99309, NM(504), SITE(65546), t99310, uint32_t(6)); }); });
}
(void)({ const Value t99311 = x_51114; invoke(t99311, NM(40), SITE(65547), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_51129)) {
return undefined;
}
Value front7_51130 = ({ const Value t99312 = get(get(global(NM(5), SITE(65548)), NM(6), SITE(65549)), NM(18), SITE(65550)); ({ const Value t99313[] = {TX(2903)}; invoke(t99312, NM(2096), SITE(65551), t99313, uint32_t(1)); }); }); double B_2_51131 = (truthy(front7_51130) ? 33.0 : 31.0);
if (truthy(({ const Value t99314 = two11_51125; !truthy(t99314) ? t99314 : front7_51130; }))) {
{
double q2_51148 = ((num(cw_51129) - 8.0) / 2.0); double y_51149 = (((h4_51119 - 17.0) - (B_2_51131 * 4.0)) - 6.0);
(void)({ const Value t99315 = x_51114; invoke(t99315, NM(35), SITE(65552), nullptr, uint32_t(0)); });
(void)({ const Value t99316 = TX(2070); set(x_51114, NM(37), t99316, SITE(65553)); t99316; });
(void)({ const double t99317 = (4.0 * num(get(get(self, NM(103), SITE(65554)), NM(550), SITE(65555)))); set(x_51114, NM(25), Value(t99317), SITE(65556)); t99317; });
if (less(get(t_51115, NM(2001), SITE(65557)), Value(99.5), 0)) {
(void)({ const Value t99318 = self; ({ const Value t99319[] = {x_51114, TX(5452), Value(0.0), Value(y_51149), Value(q2_51148), get(t_51115, NM(2001), SITE(65558))}; invoke(t99318, NM(504), SITE(65559), t99319, uint32_t(6)); }); });
}
if (less(get(t_51115, NM(2008), SITE(65560)), Value(99.5), 0)) {
(void)({ const Value t99320 = self; ({ const Value t99321[] = {x_51114, TX(5453), Value((q2_51148 + 8.0)), Value(y_51149), Value(q2_51148), get(t_51115, NM(2008), SITE(65561))}; invoke(t99320, NM(504), SITE(65562), t99321, uint32_t(6)); }); });
}
(void)({ const Value t99322 = x_51114; invoke(t99322, NM(40), SITE(65563), nullptr, uint32_t(0)); });
}
}
double rows6_51132 = (truthy(one11_51120) ? 1.0 : (truthy(desk_51124) ? 2.0 : (truthy(({ const Value t99323 = two11_51125; truthy(t99323) ? t99323 : tall2_51126; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_51119 / 36.0))))))); double n0_51133 = (truthy(desk_51124) ? (cols3_51122 * rows6_51132) : (truthy(({ const Value t99324 = two11_51125; truthy(t99324) ? t99324 : second4_51128; })) ? (rows6_51132 * 2.0) : rows6_51132)); Value all6_51134 = (truthy(bars7_51121) ? ({ const Value t99325 = get(self, NM(2712), SITE(65564)); ({ const Value t99326[] = {Value(function(w7114, "", 1, {}, 2))}; invoke(t99325, NM(70), SITE(65565), t99326, uint32_t(1)); }); }) : ({ const Value t99327 = self; ({ const Value t99328[] = {Value(n0_51133), Value(!!truthy(B14_51116))}; invoke(t99327, NM(446), SITE(65566), t99328, uint32_t(2)); }); })); double n3_51135 = Jmin(n0_51133, num(lengthOf(all6_51134, SITE(65567)))); double L5_51136 = (truthy(second4_51128) ? std::ceil((n3_51135 / 2.0)) : n3_51135); double side8_51137 = (num(({ const Value t99329 = two11_51125; truthy(t99329) ? t99329 : w_51118; })) - num(cw_51129)); Value squat_51138 = ({ const bool t99331 = ((!truthy(B14_51116) && !truthy(desk_51124)) && !truthy(get(G.EYE_113, NM(680), SITE(65568)))); !t99331 ? Value(t99331) : ({ const bool t99330 = (rows6_51132 < 4.0); t99330 ? Value(t99330) : tall2_51126; }); }); double ch2_51139 = (truthy(two11_51125) ? B_2_51131 : (truthy(squat_51138) ? (truthy(tall2_51126) ? Jmin((truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_51119 / 4.0)) : ((h4_51119 + 16.0) / 4.0)) : ({ double t99334 = (truthy(B14_51116) ? (truthy(({ const Value t99332 = one11_51120; truthy(t99332) ? t99332 : Value(!truthy(get(G.low_68, NM(2578), SITE(65569)))); })) ? 54.0 : 46.0) : (truthy(desk_51124) ? 47.0 : (truthy(({ const double t99333 = up6_51117; !truthy(t99333) ? Value(t99333) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 30.6 : 32.5) : 39.0))); Jmin(t99334, ((h4_51119 - (truthy(one11_51120) ? 52.0 : (truthy(B14_51116) ? (truthy(get(G.low_68, NM(2578), SITE(65570))) ? 42.0 : 26.0) : 2.0))) / rows6_51132)); }))); Value fz_51140 = (truthy(one11_51120) ? Value(15.5) : (truthy(desk_51124) ? ({ const Value t99335[] = {Value((num(cw_51129) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t99335, uint32_t(3)); }) : Value(15.5))); double far8_51141 = (truthy(({ const Value t99339 = ({ const bool t99338 = !truthy(desk_51124); !t99338 ? Value(t99338) : get(G.EYE_113, NM(680), SITE(65573)); }); !truthy(t99339) ? t99339 : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (num(w_51118) - ({ Value t99337 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99337), ({ double t99336 = (num(global(NM(9), SITE(65571))) * 0.335); (t99336 - ((num(global(NM(9), SITE(65572))) - num(w_51118)) / 2.0)); })); })) : 0.0); double y02_51142 = (truthy(two11_51125) ? ((h4_51119 - 17.0) - (ch2_51139 * 4.0)) : (truthy(B14_51116) ? (truthy(get(G.HUD_71, NM(551), SITE(65575))) ? (h4_51119 - 2.0) : ((h4_51119 - (ch2_51139 * rows6_51132)) - (truthy(one11_51120) ? 38.0 : (truthy(get(G.low_68, NM(2578), SITE(65574))) ? 22.0 : 0.0)))) : (up6_51117 + (truthy(squat_51138) ? (h4_51119 - (ch2_51139 * (truthy(tall2_51126) ? Jmax(3.0, L5_51136) : 3.0))) : (truthy(({ const double t99340 = up6_51117; !truthy(t99340) ? Value(t99340) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (h4_51119 - (ch2_51139 * L5_51136)) : ((h4_51119 - (ch2_51139 * (truthy(desk_51124) ? 2.0 : L5_51136))) / 2.0)))))); Value at19_51143 = (truthy(desk_51124) ? Value(function(w7115, "", 1, {Value(cols3_51122), cw_51129, one11_51120, bars7_51121, Value(y02_51142), Value(ch2_51139)}, 2)) : Value(function(w7116, "", 1, {Value(far8_51141), Value(L5_51136), w_51118, cw_51129, Value(n3_51135), Value(up6_51117), Value(h4_51119), Value(side8_51137), Value(y02_51142), Value(ch2_51139)}, 2)));
Value grey2_51144 = (truthy(({ const Value t99341 = B14_51116; truthy(t99341) ? t99341 : desk_51124; })) ? TX(2922) : call(G.pastel_114, undefined, nullptr, uint32_t(0)));
(void)({ const Value t99342 = TX(2070); set(x_51114, NM(37), t99342, SITE(65576)); t99342; });
(void)({ const double t99345 = (truthy(({ const Value t99344 = B14_51116; !truthy(t99344) ? t99344 : Value(!truthy(({ const Value t99343 = get(G.EYE_113, NM(680), SITE(65579)); !truthy(t99343) ? t99343 : get(G.low_68, NM(2578), SITE(65580)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(65577)), NM(550), SITE(65578))))); set(x_51114, NM(25), Value(t99345), SITE(65581)); t99345; });
if (truthy(({ Value t99347; t99347 = ({ const Value t99348 = B14_51116; if (t99348.none()) goto L99346; get(t99348, NM(1141), SITE(65582)); }); L99346: t99347; }))) {
{
double top3_51153 = (truthy(({ const Value t99349 = get(G.low_68, NM(2578), SITE(65583)); !truthy(t99349) ? t99349 : Value(!truthy(get(G.HUD_71, NM(551), SITE(65584)))); })) ? (h4_51119 - 22.0) : (y02_51142 - 21.0));
(void)({ const bool t99350 = false; set(B14_51116, NM(1543), Value(t99350), SITE(65585)); t99350; });
bool full_51154 = ((less(get(G.EYE_113, NM(220), SITE(65586)), Value(0.5), 0) && !truthy(get(G.low_68, NM(2578), SITE(65587)))) && !truthy(get(G.HUD_71, NM(551), SITE(65588)))); Value apart4_51155 = ({ const Value t99351 = get(G.HUD_71, NM(1063), SITE(65589)); !truthy(t99351) ? t99351 : Value(!truthy(get(G.low_68, NM(2578), SITE(65590)))); });
bool worn4_51156 = ((full_51154 || less(get(t_51115, NM(2001), SITE(65591)), Value(99.5), 0)) || less(get(t_51115, NM(2008), SITE(65592)), Value(99.5), 0)); const Value t99353 = listOf((truthy(get(G.low_68, NM(2578), SITE(65594))) ? ({ const Value t99352[] = {get(x_51114, NM(1623), SITE(65593)), Value((top3_51153 + (worn4_51156 ? 17.0 : 22.0)))}; call(G.nook_73, undefined, t99352, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_51157 = element(t99353, 0.0); Value nr_51158 = element(t99353, 1.0);
if ((!truthy(apart4_51155) && (full_51154 || less(get(t_51115, NM(2001), SITE(65595)), Value(99.5), 0)))) {
(void)({ const Value t99354 = B14_51116; ({ const Value t99355[] = {x_51114, nl_51157, Value(top3_51153), TX(5452), ({ const Value t99356 = get(t_51115, NM(2001), SITE(65596)); !t99356.none() ? t99356 : Value(100.0); }), Value(0.0)}; invoke(t99354, NM(2034), SITE(65597), t99355, uint32_t(6)); }); });
}
if ((!truthy(apart4_51155) && (full_51154 || less(get(t_51115, NM(2008), SITE(65598)), Value(99.5), 0)))) {
(void)({ const Value t99357 = B14_51116; ({ const Value t99358[] = {x_51114, Value((num(wB_51123) - num(nr_51158))), Value(top3_51153), TX(5453), ({ const Value t99359 = get(t_51115, NM(2008), SITE(65599)); !t99359.none() ? t99359 : Value(100.0); }), Value(1.0)}; invoke(t99357, NM(2034), SITE(65600), t99358, uint32_t(6)); }); });
}
Value L6_51159 = made(SHAPE(1270), {Value(((num(add(wB_51123, nl_51157)) - num(nr_51158)) / 2.0)), Value((worn4_51156 ? ((((num(wB_51123) - num(nl_51157)) - num(nr_51158)) / 2.0) - 54.0) : (((num(wB_51123) - num(nl_51157)) - num(nr_51158)) / 2.0))), Value((top3_51153 + (worn4_51156 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_51155)) {
(void)({ const Value t99360 = B14_51116; ({ const Value t99361[] = {x_51114, t_51115, L6_51159, Value(less(get(B14_51116, NM(665), SITE(65601)), Value(0.0), 1))}; invoke(t99360, NM(197), SITE(65602), t99361, uint32_t(4)); }); });
}
if (truthy(get(G.low_68, NM(2578), SITE(65603)))) {
{
if (truthy(get(G.HUD_71, NM(551), SITE(65604)))) {
{
(void)({ const double t99362 = 0.0; set(B14_51116, NM(1423), Value(t99362), SITE(65605)); t99362; });
(void)({ const Value t99363 = w_51118; set(B14_51116, NM(2716), t99363, SITE(65606)); t99363; });
}
}
(void)({ const Value t99364 = B14_51116; ({ const Value t99365[] = {x_51114, t_51115, ({ Obj* t99366 = object(2); copyInto(t99366, L6_51159); t99366->put(NM(2095), Value((top3_51153 + (truthy(get(G.HUD_71, NM(551), SITE(65607))) ? (worn4_51156 ? (-2.0) : 8.0) : 22.0)))); Value{t99366}; })}; invoke(t99364, NM(777), SITE(65608), t99365, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_71, NM(551), SITE(65609)))) {
{
if (!truthy(apart4_51155)) {
(void)({ const Value t99367 = B14_51116; ({ const Value t99368[] = {x_51114, t_51115, L6_51159}; invoke(t99367, NM(777), SITE(65610), t99368, uint32_t(3)); }); });
}
}
} else {
{
double v_51160 = std::fabs(Jround(num(({ const Value t99369 = get(self, NM(989), SITE(65611)); ({ const Value t99370[] = {TX(1811), Value(({ Value t99372 = ({ const Value t99371 = get(t_51115, NM(1992), SITE(65612)); truthy(t99371) ? t99371 : Value(0.0); }); (num(t99372) * num(get(G.U_21, NM(152), SITE(65613)))); })), Value(300.0), Value(0.0)}; invoke(t99369, NM(81), SITE(65614), t99370, uint32_t(4)); }); })))); double y_51161 = (top3_51153 + 15.0);
if ((less(get(t_51115, NM(449), SITE(65615)), Value(0.0), 1) && !truthy(({ const Value t99375 = get(G.HUD_71, NM(1063), SITE(65616)); !truthy(t99375) ? t99375 : ({ const Value t99373 = get(get(global(NM(5), SITE(65617)), NM(6), SITE(65618)), NM(18), SITE(65619)); ({ const Value t99374[] = {TX(3015)}; invoke(t99373, NM(2096), SITE(65620), t99374, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t99377 = ({ const Value t99376[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99376, uint32_t(2)); }); set(x_51114, NM(26), t99377, SITE(65621)); t99377; });
Value u_51162 = get(({ const Value t99378 = x_51114; ({ const Value t99379[] = {get(G.U_21, NM(126), SITE(65622))}; invoke(t99378, NM(28), SITE(65623), t99379, uint32_t(1)); }); }), NM(29), SITE(65624));
double z__51163 = (less(w_51118, Value(380.0), 0) ? 25.0 : 29.0);
(void)({ const Value t99381 = ({ const Value t99380[] = {Value(z__51163), Value(600.0)}; call(G.F_31, undefined, t99380, uint32_t(2)); }); set(x_51114, NM(26), t99381, SITE(65625)); t99381; });
Value n4_51164 = get(({ const Value t99382 = x_51114; ({ const Value t99383[] = {TX(5441)}; invoke(t99382, NM(28), SITE(65626), t99383, uint32_t(1)); }); }), NM(29), SITE(65627)); double l_51165 = ({ double t99385 = ({ double t99384 = (num(w_51118) / 2.0); (t99384 - (num(add(add(n4_51164, u_51162), Value(36.0))) / 2.0)); }); (t99385 - (less(w_51118, Value(380.0), 0) ? 9.0 : 0.0)); });
(void)({ Value t99387 = (equal(get(t_51115, NM(38), SITE(65630)), Value((-1.0))) ? TX(17) : (!truthy(get(t_51115, NM(38), SITE(65629))) ? TX(18) : get(t_51115, NM(38), SITE(65628)))); Value t99388 = ({ const Value t99386[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t99386, uint32_t(2)); }); f4(x_51114, t99387, Value((l_51165 + 8.0)), Value(y_51161), t99388, get(G.C_30, NM(211), SITE(65631)), TX(11)); });
(void)({ Value t99390 = add(Value((l_51165 + 32.0)), n4_51164); Value t99391 = ({ const Value t99389[] = {Value(z__51163), Value(600.0)}; call(G.F_31, undefined, t99389, uint32_t(2)); }); f4(x_51114, Value(v_51160), t99390, Value(y_51161), t99391, get(G.C_30, NM(39), SITE(65632)), undefined); });
(void)({ const Value t99392[] = {x_51114, get(G.U_21, NM(126), SITE(65633)), add(Value((l_51165 + 36.0)), n4_51164), Value(y_51161), Value(12.5), get(G.C_30, NM(211), SITE(65634))}; call(G.label_60, undefined, t99392, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_71, NM(1063), SITE(65635)))) {
{
(void)({ const Value t99393 = TX(534); set(x_51114, NM(37), t99393, SITE(65636)); t99393; });
(void)({ const double t99394 = 0.0; set(x_51114, NM(25), Value(t99394), SITE(65637)); t99394; });
return undefined;
}
}
(void)({ const double t99395 = ((num(w_51118) / 2.0) - 90.0); set(B14_51116, NM(1423), Value(t99395), SITE(65638)); t99395; });
(void)({ const double t99396 = ((num(w_51118) / 2.0) + 90.0); set(B14_51116, NM(2716), Value(t99396), SITE(65639)); t99396; });
(void)({ const Value t99397 = B14_51116; ({ const Value t99398[] = {x_51114, t_51115, ({ Obj* t99399 = object(2); copyInto(t99399, L6_51159); t99399->put(NM(2095), Value((top3_51153 - 8.0))); Value{t99399}; })}; invoke(t99397, NM(777), SITE(65640), t99398, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_71, NM(551), SITE(65641))) && !truthy(({ const double t99400 = up6_51117; !truthy(t99400) ? Value(t99400) : Value(less(get(G.HUD_71, NM(452), SITE(65642)), Value(0.0), 1)); })))) {
(void)({ Value t99406 = G.HUD_71; ({ const Value t99405 = ({ const Value t99403 = ({ const Value t99401 = all6_51134; ({ const Value t99402[] = {Value(0.0), Value(n3_51135)}; invoke(t99401, NM(74), SITE(65643), t99402, uint32_t(2)); }); }); ({ const Value t99404[] = {Value(function(w7117, "", 1, {}, 2))}; invoke(t99403, NM(16), SITE(65644), t99404, uint32_t(1)); }); }); set(t99406, NM(2250), t99405, SITE(65645)); t99405; }); });
}
if (truthy(lengthOf(get(G.HUD_71, NM(2250), SITE(65646)), SITE(65647)))) {
(void)({ const Value t99409 = ({ const Value t99407 = all6_51134; ({ const Value t99408[] = {Value(0.0), Value(n3_51135)}; invoke(t99407, NM(74), SITE(65648), t99408, uint32_t(2)); }); }); ({ const Value t99410[] = {Value(function(w7118, "", 2, {at19_51143, Value(ch2_51139), t_51115, cw_51129, x_51114, B14_51116, fz_51140, desk_51124, grey2_51144, self}, 2))}; invoke(t99409, NM(21), SITE(65649), t99410, uint32_t(1)); }); });
}
(void)({ const double t99411 = 1.0; set(x_51114, NM(30), Value(t99411), SITE(65650)); t99411; });
(void)({ const Value t99412 = TX(534); set(x_51114, NM(37), t99412, SITE(65651)); t99412; });
(void)({ const double t99413 = 0.0; set(x_51114, NM(25), Value(t99413), SITE(65652)); t99413; });
return undefined;
}
// X 1379
Value w7141(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_51267 = c.fn->held_()[0];  Value r4_51276 = c[0]; 
return Value(((num(r4_51276) / num(get(self, NM(2719), SITE(65877)))) * num(w_51267)));
}
// max 2657
Value w7254(const Call& c) { (void)c;      
return Value(10000.0);
}
// ticks 4837
Value w7408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53059 = c[0]; Value r4_53060 = c[1]; Value t103759 = c[2]; if (t103759.undef()) t103759 = Value(object()); const Value t103760 = t103759; needObject(t103760); Value t103761 = get(t103760, NM(2755), SITE(68333)); if (t103761.undef()) t103761 = Value(10.0); Value div_53061 = t103761; Value t103762 = get(t103760, NM(58), SITE(68334)); if (t103762.undef()) t103762 = Value(5.0); Value mid6_53062 = t103762; Value t103763 = get(t103760, NM(207), SITE(68335)); if (t103763.undef()) t103763 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L5_53063 = t103763; Value t103764 = get(t103760, NM(997), SITE(68336)); if (t103764.undef()) t103764 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_53064 = t103764; Value t103765 = get(t103760, NM(186), SITE(68337)); if (t103765.undef()) t103765 = listed({TX(200), TX(200), TX(6157)}); Value c2_53065 = t103765; Value red_53066 = get(t103760, NM(24), SITE(68338)); Value dots3_53067 = get(t103760, NM(1041), SITE(68339)); Value t103766 = get(t103760, NM(123), SITE(68340)); if (t103766.undef()) t103766 = Value(0.0); Value from4_53068 = t103766; 
if (truthy(({ const Value t103767 = self; ({ const Value t103768[] = {get(S44_53059, NM(7), SITE(68341)), get(S44_53059, NM(8), SITE(68342))}; invoke(t103767, NM(1139), SITE(68343), t103768, uint32_t(2)); }); }))) {
return undefined;
}
Value x_53069 = get(self, NM(7), SITE(68344)); double st6_53070 = (num(get(S44_53059, NM(2769), SITE(68345))) / num(div_53061));
{ double i_53071 = 0.0;
for (; ({ double t103770 = (i_53071 * st6_53070); less(Value(t103770), add(get(S44_53059, NM(130), SITE(68346)), Value(1.0)), 2); }); (i_53071 = (i_53071 + 1.0))) {
{
double v_53072 = (i_53071 * st6_53070); double b_53073 = ((Jmod(i_53071, num(div_53061)) == 0.0) ? 0.0 : ((Jmod(i_53071, num(mid6_53062)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L5_53063, b_53073)) || less(Value(v_53072), from4_53068, 0))) {
continue;
}
Value a2_53074 = ({ const Value t103771 = self; ({ const Value t103772[] = {S44_53059, Value(v_53072)}; invoke(t103771, NM(1506), SITE(68347), t103772, uint32_t(2)); }); }); double C1_53075 = std::cos(num(a2_53074)); double S110_53076 = std::sin(num(a2_53074)); Value col_53077 = (truthy(({ const Value t103773 = red_53066; !truthy(t103773) ? t103773 : Value((v_53072 >= (num(get(S44_53059, NM(24), SITE(68348))) - 1.0))); })) ? red_53066 : element(c2_53065, b_53073));
if (truthy(({ const Value t103774 = dots3_53067; !truthy(t103774) ? t103774 : Value(b_53073); }))) {
(void)({ const Value t103775 = self; ({ const Value t103776[] = {({ Value t103777 = get(S44_53059, NM(7), SITE(68349)); add(t103777, Value((C1_53075 * num(r4_53060)))); }), ({ Value t103778 = get(S44_53059, NM(8), SITE(68350)); add(t103778, Value((S110_53076 * num(r4_53060)))); }), element(W9_53064, b_53073), col_53077}; invoke(t103775, NM(349), SITE(68351), t103776, uint32_t(4)); }); });
} else {
{
(void)({ const Value t103779 = col_53077; set(x_53069, NM(289), t103779, SITE(68352)); t103779; });
(void)({ const Value t103780 = element(W9_53064, b_53073); set(x_53069, NM(290), t103780, SITE(68353)); t103780; });
(void)({ const Value t103781 = x_53069; invoke(t103781, NM(119), SITE(68354), nullptr, uint32_t(0)); });
(void)({ const Value t103782 = x_53069; ({ const Value t103783[] = {({ Value t103784 = get(S44_53059, NM(7), SITE(68355)); add(t103784, Value((C1_53075 * (num(r4_53060) - num(element(L5_53063, b_53073)))))); }), ({ Value t103785 = get(S44_53059, NM(8), SITE(68356)); add(t103785, Value((S110_53076 * (num(r4_53060) - num(element(L5_53063, b_53073)))))); })}; invoke(t103782, NM(326), SITE(68357), t103783, uint32_t(2)); }); });
(void)({ const Value t103786 = x_53069; ({ const Value t103787[] = {({ Value t103788 = get(S44_53059, NM(7), SITE(68358)); add(t103788, Value((C1_53075 * num(r4_53060)))); }), ({ Value t103789 = get(S44_53059, NM(8), SITE(68359)); add(t103789, Value((S110_53076 * num(r4_53060)))); })}; invoke(t103786, NM(276), SITE(68360), t103787, uint32_t(2)); }); });
(void)({ const Value t103790 = x_53069; invoke(t103790, NM(291), SITE(68361), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// X 6230
Value w7539(const Call& c) { (void)c;     Value f3_53747 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_53747))));
}
// live 6287
Value w7549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53783 = c[0]; Value S44_53784 = c[1]; Value D11_53785 = c[2]; Value v_53786 = c[3]; 
Value t_53787 = get(v_53786, NM(174), SITE(69753)); Value q2_53788 = Value(function(w7550, "q2", 2, {p_53783, self}, 2));
(void)({ const Value t105963[] = {Value(0.0), ({ const Value t105964[] = {t_53787}; call(G.oilP_154, undefined, t105964, uint32_t(1)); })}; call(q2_53788, undefined, t105963, uint32_t(2)); });
(void)({ const Value t105965[] = {Value(1.0), ({ const Value t105966[] = {t_53787}; call(G.water_156, undefined, t105966, uint32_t(1)); })}; call(q2_53788, undefined, t105965, uint32_t(2)); });
(void)({ const Value t105967[] = {Value(5.0), ({ const Value t105968[] = {t_53787, D11_53785}; call(G.fuel_157, undefined, t105968, uint32_t(2)); })}; call(q2_53788, undefined, t105967, uint32_t(2)); });
if (truthy(get(v_53786, NM(220), SITE(69754)))) {
(void)({ const Value t105969 = p_53783; ({ const Value t105970[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_53787, NM(2542), SITE(69755))) ? TX(6543) : TX(6536))}; invoke(t105969, NM(349), SITE(69756), t105970, uint32_t(4)); }); });
}
(void)({ const Value t105971 = p_53783; ({ const Value t105972[] = {get(v_53786, NM(38), SITE(69757)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t105973 = v_53786; ({ const Value t105974[] = {TX(6534), TX(5633)}; invoke(t105973, NM(190), SITE(69758), t105974, uint32_t(2)); }); }), ({ Obj* t105975 = object(2); copyInto(t105975, G.SANS_166); t105975->put(NM(1961), Value(28.0)); Value{t105975}; })}; invoke(t105971, NM(2746), SITE(69759), t105972, uint32_t(6)); }); });
(void)({ const Value t105976 = p_53783; ({ const Value t105977[] = {get(v_53786, NM(1114), SITE(69760)), Value(102.0), Value(40.0), Value(22.0), TX(6534), ({ Obj* t105978 = object(2); copyInto(t105978, G.SANS_166); t105978->put(NM(1961), Value(54.0)); Value{t105978}; })}; invoke(t105976, NM(2746), SITE(69761), t105977, uint32_t(6)); }); });
(void)({ const Value t105979 = p_53783; ({ const Value t105980[] = {get(v_53786, NM(2754), SITE(69762)), Value(102.0), Value(61.0), Value(8.6), TX(6537), made(SHAPE(1301), {Value(44.0)})}; invoke(t105979, NM(39), SITE(69763), t105980, uint32_t(6)); }); });
(void)({ const Value t105981 = p_53783; ({ const Value t105982[] = {Value((-62.0)), Value(4.0), ({ const Value t105983 = p_53783; ({ const Value t105984[] = {S44_53784, get(v_53786, NM(0), SITE(69764))}; invoke(t105983, NM(1506), SITE(69765), t105984, uint32_t(2)); }); }), TX(5536), Value(67.0), Value(6.0), TX(5983), Value(13.0)}; invoke(t105981, NM(1516), SITE(69766), t105982, uint32_t(8)); }); });
(void)({ const Value t105985 = p_53783; ({ const Value t105986[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6544)}; invoke(t105985, NM(349), SITE(69767), t105986, uint32_t(4)); }); });
(void)({ const Value t105987 = p_53783; ({ const Value t105988[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6539)}; invoke(t105987, NM(48), SITE(69768), t105988, uint32_t(5)); }); });
return undefined;
}
// T 6531
Value w7578(const Call& c) { (void)c;     Value f3_53899 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_53899))));
}
// live 6670
Value w7598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53966 = c[0]; Value S44_53967 = c[1]; Value D11_53968 = c[2]; Value v_53969 = c[3]; 
Value x_53970 = get(p_53966, NM(7), SITE(70122));
(void)({ const Value t106529 = x_53970; invoke(t106529, NM(35), SITE(70123), nullptr, uint32_t(0)); });
(void)({ const Value t106530 = x_53970; invoke(t106530, NM(119), SITE(70124), nullptr, uint32_t(0)); });
(void)({ const Value t106531 = x_53970; ({ const Value t106532[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t106531, NM(120), SITE(70125), t106532, uint32_t(4)); }); });
(void)({ const Value t106533 = x_53970; invoke(t106533, NM(121), SITE(70126), nullptr, uint32_t(0)); });
(void)({ const Value t106534 = p_53966; ({ const Value t106535[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t106536 = p_53966; ({ const Value t106537[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6635), TX(5865), TX(6636), TX(5865), TX(6635)}; invoke(t106536, NM(335), SITE(70127), t106537, uint32_t(9)); }); })}; invoke(t106534, NM(120), SITE(70128), t106535, uint32_t(5)); }); });
{ double q2_53971 = 0.0;
for (; ({ double t106540 = q2_53971; less(Value(t106540), add(get(S44_53967, NM(130), SITE(70130)), Value(1.0)), 2); }); (void)(q2_53971 = ({ double t106538 = q2_53971; (t106538 + (num(get(S44_53967, NM(2769), SITE(70129))) / 5.0)); }))) {
{
const Value t106543 = listOf(({ const Value t106541 = self; ({ const Value t106542[] = {S44_53967, Value(q2_53971), get(v_53969, NM(0), SITE(70131))}; invoke(t106541, NM(560), SITE(70132), t106542, uint32_t(3)); }); })); Value a2_53972 = element(t106543, 0.0); Value y_53973 = element(t106543, 1.0);
if ((std::fabs(num(a2_53972)) > 1.4)) {
continue;
}
double c2_53974 = std::cos(num(a2_53972)); bool b_53975 = (Jmod(Jround(({ double t106544 = q2_53971; (t106544 / (num(get(S44_53967, NM(2769), SITE(70133))) / 5.0)); })), 5.0) == 0.0); bool red_53976 = ({ double t106545 = q2_53971; (t106545 >= (num(get(S44_53967, NM(24), SITE(70134))) - 1.0)); });
(void)({ const double t106546 = (0.25 + (0.75 * c2_53974)); set(x_53970, NM(30), Value(t106546), SITE(70135)); t106546; });
(void)({ const Value t106547 = p_53966; ({ const Value t106548[] = {Value((-83.0)), Value((num(y_53973) - (1.4 * c2_53974))), Value((b_53975 ? 22.0 : 11.0)), Value((2.8 * c2_53974)), (red_53976 ? TX(5855) : TX(6633))}; invoke(t106547, NM(120), SITE(70136), t106548, uint32_t(5)); }); });
if ((b_53975 && (((c2_53974 * 34.0) * num(get(p_53966, NM(152), SITE(70137)))) > 9.0))) {
{
(void)({ const Value t106549 = x_53970; invoke(t106549, NM(35), SITE(70138), nullptr, uint32_t(0)); });
(void)({ const Value t106550 = x_53970; ({ const Value t106551[] = {Value((-16.0)), y_53973}; invoke(t106550, NM(187), SITE(70139), t106551, uint32_t(2)); }); });
(void)({ const Value t106552 = x_53970; ({ const Value t106553[] = {Value(1.0), Value(c2_53974)}; invoke(t106552, NM(188), SITE(70140), t106553, uint32_t(2)); }); });
(void)({ const Value t106554 = p_53966; ({ const Value t106555[] = {Value(({ double t106556 = q2_53971; (t106556 / num(get(S44_53967, NM(2749), SITE(70141)))); })), Value(0.0), Value(0.0), Value(34.0), (red_53976 ? TX(6634) : TX(6633)), ({ Obj* t106557 = object(2); copyInto(t106557, G.SANS_166); t106557->put(NM(1961), Value(46.0)); Value{t106557}; })}; invoke(t106554, NM(2746), SITE(70142), t106555, uint32_t(6)); }); });
(void)({ const Value t106558 = x_53970; invoke(t106558, NM(40), SITE(70143), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t106559 = 1.0; set(x_53970, NM(30), Value(t106559), SITE(70144)); t106559; });
(void)({ const Value t106560 = x_53970; invoke(t106560, NM(40), SITE(70145), nullptr, uint32_t(0)); });
(void)({ const Value t106561 = p_53966; ({ const Value t106562[] = {TX(5744), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t106561, NM(49), SITE(70146), t106562, uint32_t(6)); }); });
(void)({ const Value t106563 = p_53966; ({ const Value t106564[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5744)}; invoke(t106563, NM(581), SITE(70147), t106564, uint32_t(3)); }); });
(void)({ const Value t106565 = p_53966; ({ const Value t106566[] = {get(v_53969, NM(38), SITE(70148)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t106567 = v_53969; ({ const Value t106568[] = {TX(6633), TX(6632)}; invoke(t106567, NM(190), SITE(70149), t106568, uint32_t(2)); }); }), ({ Obj* t106569 = object(2); copyInto(t106569, G.SANS_166); t106569->put(NM(1961), Value(40.0)); Value{t106569}; })}; invoke(t106565, NM(2746), SITE(70150), t106566, uint32_t(6)); }); });
(void)({ const Value t106570 = p_53966; ({ const Value t106571[] = {get(v_53969, NM(1114), SITE(70151)), Value(73.0), Value((-2.0)), Value(20.0), TX(6633), ({ Obj* t106572 = object(2); copyInto(t106572, G.SANS_166); t106572->put(NM(1961), Value(52.0)); Value{t106572}; })}; invoke(t106570, NM(2746), SITE(70152), t106571, uint32_t(6)); }); });
(void)({ const Value t106573 = p_53966; ({ const Value t106574[] = {get(v_53969, NM(2754), SITE(70153)), Value(73.0), Value(18.0), Value(8.6), TX(6148), made(SHAPE(1301), {Value(50.0)})}; invoke(t106573, NM(39), SITE(70154), t106574, uint32_t(6)); }); });
return undefined;
}
// under 8026
Value w7744(const Call& c) { Globals& G = *now_; (void)c;     Value i_54650 = c[0]; Value x_54651 = c[1]; Value r4_54652 = c[2]; Value tilt2_54653 = c[3]; 
double y_54654 = INFINITY;
for (Walk t108090(({ const Value t108092[] = {i_54650}; call(G.large_227, undefined, t108092, uint32_t(1)); })); t108090.next();) { const Value t108091 = listOf(t108090.now()); Value a2_54655 = element(t108091, 0.0); Value b_54656 = element(t108091, 1.0); Value q2_54657 = element(t108091, 2.0); Value a0_54658 = element(t108091, 3.0); Value a1_54659 = element(t108091, 4.0);
{ double j_54660 = 0.0;
for (; (j_54660 <= 16.0); (j_54660 = (j_54660 + 1.0))) {
{
Value g_54661 = ({ const Value t108094[] = {({ const Value t108095[] = {a0_54658, a1_54659, Value((j_54660 / 16.0))}; call(G.mix2_189, undefined, t108095, uint32_t(3)); })}; call(G.rad_190, undefined, t108094, uint32_t(1)); }); double X_54662 = (num(add(a2_54655, Value(((std::cos(num(g_54661)) * num(q2_54657)) * 0.8)))) - num(x_54651)); double Y_54663 = ((num(b_54656) - ((std::sin(num(g_54661)) * num(q2_54657)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_54662)), r4_54652, 0)) {
(void)(y_54654 = ({ double t108096 = y_54654; Jmin(t108096, (Y_54663 - (num(tilt2_54653) * std::sqrt(((num(r4_54652) * num(r4_54652)) - (X_54662 * X_54662)))))); }));
}
}
} }
}
return Value(y_54654);
}
// function 8083
Value w7754(const Call& c) { (void)c;     Value c2_54698 = c[0]; 
return ({ const bool t108193 = (equal(get(c2_54698, NM(152), SITE(71723)), TX(6759)) || equal(get(c2_54698, NM(152), SITE(71724)), TX(6760))); t108193 ? Value(t108193) : get(c2_54698, NM(2771), SITE(71725)); });
}
// function 8821
Value w7844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows6_55101 = c.fn->held_()[0];  Value e_55105 = c[0]; 
if (((!equal(e_55105, Value(403.0)) && !equal(e_55105, Value(404.0))) && !equal(e_55105, Value(405.0)))) {
(void)({ const Value t109355 = get(self, NM(855), SITE(72858)); ({ Arr* t109356 = array(1); spread(t109356, ({ const Value t109357 = rows6_55101; ({ const Value t109358[] = {Value((-G.MOST_241))}; invoke(t109357, NM(74), SITE(72859), t109358, uint32_t(1)); }); })); const Value t109356r = invoke(t109355, NM(1185), SITE(72860), t109356->a, uint32_t(t109356->n)); keep(t109356); t109356r; }); });
}
({ const Value t109359 = self; const Value t109361 = get(t109359, NM(2807), SITE(72861)); const double t109362 = (num(t109361) + 1.0); set(t109359, NM(2807), Value(t109362), SITE(72862)); t109362; });
(void)({ const Value t109364 = ({ Value t109363 = call(G.now_242, undefined, nullptr, uint32_t(0)); add(t109363, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2807), SITE(72863)))))))); }); set(self, NM(1074), t109364, SITE(72864)); t109364; });
return undefined;
}
// streak 9673
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55329 = c[0]; Value l_55330 = c[1]; Value e_55331 = c[2]; Value n3_55332 = c[3]; 
return (less(l_55330, n3_55332, 0) ? add(Value(({ double t109786 = G.OURS_289; (t109786 + ({ double t109785 = G.LANE_288; (t109785 * Jmin(num(l_55330), (num(get(q2_55329, NM(126), SITE(73127))) - 1.0))); })); })), e_55331) : add(({ Value t109790 = ({ const Value t109787[] = {q2_55329}; call(G.base_295, undefined, t109787, uint32_t(1)); }); add(t109790, Value(({ double t109789 = G.LANE_288; (t109789 * ({ double t109788 = (num(l_55330) - num(n3_55332)); Jmin(t109788, Jmax(0.0, (num(get(q2_55329, NM(302), SITE(73128))) - 1.0))); })); }))); }), e_55331));
}
// door 10701
Value w8008(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55977 = c[0]; Value w_55978 = c[1]; Value h4_55979 = c[2]; 
(void)({ const Value t110990 = P15_55977; ({ const Value t110991[] = {({ const Value t110992[] = {Value((-4.0)), Value((-4.0)), add(w_55978, Value(4.0)), add(h4_55979, Value(4.0))}; call(G.bx_400, undefined, t110992, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t110990, NM(116), SITE(73987), t110991, uint32_t(2)); }); });
(void)({ const Value t110993 = P15_55977; ({ const Value t110994[] = {({ const Value t110995[] = {Value((-4.0)), Value((-4.0)), add(w_55978, Value(4.0)), add(h4_55979, Value(4.0))}; call(G.bx_400, undefined, t110995, uint32_t(4)); }), Value(0.0), w_55978, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.12), TX(92), Value(0.2)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.16)})})}; invoke(t110993, NM(131), SITE(73988), t110994, uint32_t(4)); }); });
(void)({ const Value t110996 = P15_55977; ({ const Value t110997[] = {({ const Value t110998[] = {Value((-4.0)), Value((-4.0)), add(w_55978, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t110998, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t110996, NM(116), SITE(73989), t110997, uint32_t(2)); }); });
(void)({ const Value t110999 = P15_55977; ({ const Value t111000[] = {glue({TX(6907), w_55978, TX(6908)}), Value(2.6), TX(70), Value(0.75)}; invoke(t110999, NM(117), SITE(73990), t111000, uint32_t(4)); }); });
(void)({ const Value t111001 = P15_55977; ({ const Value t111002[] = {({ const Value t111003[] = {Value(1.0), Value(7.0), Value((num(w_55978) - 1.0)), Value((num(h4_55979) - 1.0))}; call(G.bx_400, undefined, t111003, uint32_t(4)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t111001, NM(117), SITE(73991), t111002, uint32_t(4)); }); });
for (Walk t111004(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t111004.next();) { const Value t111005 = listOf(t111004.now()); Value a2_55980 = element(t111005, 0.0); Value b_55981 = element(t111005, 1.0);
{
(void)({ const Value t111006 = P15_55977; ({ const Value t111007[] = {({ const Value t111008[] = {Value(7.0), a2_55980, Value(11.0), b_55981}; call(G.bx_400, undefined, t111008, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t111006, NM(116), SITE(73992), t111007, uint32_t(2)); }); });
(void)({ const Value t111009 = P15_55977; ({ const Value t111010[] = {({ const Value t111011[] = {Value(8.0), add(a2_55980, Value(1.0)), Value(9.2), Value((num(b_55981) - 1.0))}; call(G.bx_400, undefined, t111011, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t111009, NM(116), SITE(73993), t111010, uint32_t(2)); }); });
}
}
(void)({ const Value t111012 = P15_55977; ({ const Value t111013[] = {({ const Value t111014[] = {Value((num(w_55978) - 22.0)), Value(134.0), Value((num(w_55978) - 8.0)), Value(139.0)}; call(G.bx_400, undefined, t111014, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t111012, NM(116), SITE(73994), t111013, uint32_t(2)); }); });
(void)f64(P15_55977, w_55978);
return undefined;
}
// back 12258
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56468 = c[0]; 
(void)({ const Value t112294[] = {P15_56468, TX(6996)}; call(G.line_468, undefined, t112294, uint32_t(2)); });
(void)({ const Value t112295 = P15_56468; ({ const Value t112296[] = {({ const Value t112297[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112297, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112295, NM(116), SITE(74380), t112296, uint32_t(3)); }); });
(void)({ const Value t112298[] = {P15_56468, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(6997), Value(true), Value(1.4)}; call(G.lam_7253, undefined, t112298, uint32_t(5)); });
(void)({ const Value t112299 = P15_56468; ({ const Value t112300[] = {({ const Value t112301[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_445, undefined, t112301, uint32_t(5)); }), TX(119)}; invoke(t112299, NM(116), SITE(74381), t112300, uint32_t(2)); }); });
(void)({ const Value t112302 = P15_56468; ({ const Value t112303[] = {TX(287), ({ const Value t112304[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_445, undefined, t112304, uint32_t(5)); })}; invoke(t112302, NM(133), SITE(74382), t112303, uint32_t(2)); }); });
(void)({ const Value t112305 = P15_56468; ({ const Value t112306[] = {TX(6998), Value(0.8), TX(123), Value(0.5)}; invoke(t112305, NM(128), SITE(74383), t112306, uint32_t(4)); }); });
return undefined;
}
// back 12572
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56529 = c[0]; 
(void)({ const Value t112692 = P15_56529; ({ const Value t112693[] = {TX(7016), Value(0.5), TX(123), Value(0.6)}; invoke(t112692, NM(128), SITE(74487), t112693, uint32_t(4)); }); });
(void)({ const Value t112694 = P15_56529; ({ const Value t112695[] = {TX(7017), Value(0.9), TX(123), Value(0.7)}; invoke(t112694, NM(117), SITE(74488), t112695, uint32_t(4)); }); });
(void)({ const Value t112696 = P15_56529; ({ const Value t112697[] = {({ const Value t112698[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_445, undefined, t112698, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112696, NM(117), SITE(74489), t112697, uint32_t(4)); }); });
for (Walk t112699(listed({Value(80.0), Value(116.0), Value(160.0)})); t112699.next();) { Value y_56530 = t112699.now();
(void)({ const Value t112700 = P15_56529; ({ const Value t112701[] = {({ const Value t112702[] = {Value((-50.0)), y_56530, Value((-40.0)), add(y_56530, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t112702, uint32_t(5)); }), TX(119), Value(0.85)}; invoke(t112700, NM(116), SITE(74490), t112701, uint32_t(3)); }); });
}
(void)({ const Value t112703[] = {P15_56529, ({ const Value t112704[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_445, undefined, t112704, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one_488, undefined, t112703, uint32_t(5)); });
(void)({ const Value t112705[] = {P15_56529, ({ const Value t112706[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_445, undefined, t112706, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane_487, undefined, t112705, uint32_t(5)); });
(void)({ const Value t112707[] = {P15_56529, Value(0.0), Value(108.0), Value(37.0), TX(129)}; call(G.spare_491, undefined, t112707, uint32_t(5)); });
(void)({ const Value t112708 = P15_56529; ({ const Value t112709[] = {({ const Value t112710[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112710, uint32_t(5)); }), TX(119)}; invoke(t112708, NM(116), SITE(74491), t112709, uint32_t(2)); }); });
(void)({ const Value t112711[] = {P15_56529, Value(77.0), Value(4.8), listed({listed({TX(143), Value(108.0)}), listed({TX(60), Value(94.0)})})}; call(G.discs_507, undefined, t112711, uint32_t(4)); });
(void)({ const Value t112712 = P15_56529; ({ const Value t112713[] = {TX(144), ({ const Value t112714[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_446, undefined, t112714, uint32_t(3)); })}; invoke(t112712, NM(133), SITE(74492), t112713, uint32_t(2)); }); });
(void)({ const Value t112715 = P15_56529; ({ const Value t112716[] = {({ const Value t112717[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112717, uint32_t(5)); }), TX(119)}; invoke(t112715, NM(116), SITE(74493), t112716, uint32_t(2)); }); });
(void)({ const Value t112718 = P15_56529; ({ const Value t112719[] = {({ const Value t112720[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112720, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112718, NM(127), SITE(74494), t112719, uint32_t(4)); }); });
(void)({ const Value t112721 = P15_56529; ({ const Value t112722[] = {({ const Value t112723[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t112723, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112721, NM(129), SITE(74495), t112722, uint32_t(2)); }); });
(void)({ const Value t112724 = P15_56529; ({ const Value t112725[] = {({ const Value t112726[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112726, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112724, NM(116), SITE(74496), t112725, uint32_t(3)); }); });
(void)({ const Value t112727[] = {P15_56529, Value(70.0), TX(121), Value((-56.0))}; call(G.plate_7257, undefined, t112727, uint32_t(4)); });
(void)({ const Value t112728[] = {P15_56529, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe_460, undefined, t112728, uint32_t(4)); });
return undefined;
}
// nose 13175
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56620 = c[0]; 
Value v_56621 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f115(P15_56620, v_56621, made(SHAPE(1419), {Value(3.0), Value(0.0)}));
(void)({ const Value t113448[] = {P15_56620, ({ Arr* t113449 = array(1); spread(t113449, v_56621); const Value t113449r = call(G.pan_447, undefined, t113449->a, uint32_t(t113449->n)); keep(t113449); t113449r; }), Value(function(w8222, "", 0, {P15_56620}, 2))}; call(G.inside3_452, undefined, t113448, uint32_t(3)); });
(void)({ const Value t113450 = P15_56620; ({ const Value t113451[] = {({ const Value t113452[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_445, undefined, t113452, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t113450, NM(116), SITE(74703), t113451, uint32_t(3)); }); });
(void)({ Value t113454 = ({ const Value t113453[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_445, undefined, t113453, uint32_t(5)); }); f97(P15_56620, t113454, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t113455 = P15_56620; ({ const Value t113456[] = {TX(143), ({ const Value t113457[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_445, undefined, t113457, uint32_t(5)); })}; invoke(t113455, NM(133), SITE(74704), t113456, uint32_t(2)); }); });
(void)({ const Value t113458 = P15_56620; ({ const Value t113459[] = {TX(7059), Value(0.6), TX(123), Value(0.4)}; invoke(t113458, NM(117), SITE(74705), t113459, uint32_t(4)); }); });
(void)({ const Value t113460[] = {P15_56620, ({ const Value t113461[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_447, undefined, t113461, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113460, uint32_t(4)); });
(void)({ const Value t113462[] = {P15_56620, Value(124.0), Value(106.0), Value(false)}; call(G.wipe_462, undefined, t113462, uint32_t(4)); });
return undefined;
}
// tape 13504
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56657 = c[0]; Value x_56658 = c[1]; Value y02_56659 = c[2]; Value y12_56660 = c[3]; 
{ Value y_56661 = y02_56659;
for (; ({ Value t113735 = y_56661; less(t113735, Value((num(y12_56660) - 14.0)), 0); }); (void)(y_56661 = add(y_56661, Value(24.0)))) {
(void)({ const Value t113736 = P15_56657; ({ const Value t113737[] = {({ const Value t113738[] = {Value((num(x_56658) - 2.0)), y_56661, add(x_56658, Value(2.0)), add(y_56661, Value(16.0))}; call(G.bx3_445, undefined, t113738, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113736, NM(129), SITE(74777), t113737, uint32_t(3)); }); });
} }
{ double q2_56662 = 6.0;
for (; ({ double t113740 = q2_56662; (t113740 < (num(x_56658) - 10.0)); }); (void)(q2_56662 = (q2_56662 + 24.0))) {
(void)({ const Value t113741 = P15_56657; ({ const Value t113742[] = {({ const Value t113743[] = {Value(q2_56662), Value((num(y12_56660) - 4.0)), Value((q2_56662 + 16.0)), y12_56660}; call(G.bx3_445, undefined, t113743, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113741, NM(129), SITE(74778), t113742, uint32_t(3)); }); });
} }
return undefined;
}
// back 15482
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57064 = c[0]; 
(void)({ const Value t115945[] = {P15_57064, ({ const Value t115946[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t115946, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one_488, undefined, t115945, uint32_t(5)); });
(void)({ const Value t115947 = P15_57064; ({ const Value t115948[] = {({ const Value t115949[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t115949, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t115947, NM(116), SITE(75554), t115948, uint32_t(2)); }); });
(void)({ const Value t115950[] = {P15_57064, TX(60), ({ const Value t115951[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115951, uint32_t(5)); })}; call(G.strip_564, undefined, t115950, uint32_t(3)); });
(void)({ const Value t115952[] = {P15_57064, TX(143), ({ const Value t115953[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_445, undefined, t115953, uint32_t(5)); })}; call(G.strip_564, undefined, t115952, uint32_t(3)); });
(void)({ const Value t115954 = P15_57064; ({ const Value t115955[] = {TX(287), ({ const Value t115956[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_445, undefined, t115956, uint32_t(5)); })}; invoke(t115954, NM(133), SITE(75555), t115955, uint32_t(2)); }); });
(void)({ const Value t115957[] = {P15_57064, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7256, undefined, t115957, uint32_t(7)); });
(void)({ const Value t115958 = P15_57064; ({ const Value t115959[] = {({ const Value t115960[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_447, undefined, t115960, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115958, NM(117), SITE(75556), t115959, uint32_t(4)); }); });
(void)({ const Value t115961 = P15_57064; ({ const Value t115962[] = {({ const Value t115963[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t115963, uint32_t(5)); }), TX(165)}; invoke(t115961, NM(116), SITE(75557), t115962, uint32_t(2)); }); });
(void)({ const Value t115964 = P15_57064; ({ const Value t115965[] = {({ const Value t115966[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_445, undefined, t115966, uint32_t(5)); }), TX(118), Value(0.6)}; invoke(t115964, NM(129), SITE(75558), t115965, uint32_t(3)); }); });
(void)({ const Value t115967 = P15_57064; ({ const Value t115968[] = {TX(144), ({ const Value t115969[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_445, undefined, t115969, uint32_t(5)); })}; invoke(t115967, NM(133), SITE(75559), t115968, uint32_t(2)); }); });
return undefined;
}
// dash 17829
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57598 = c[0]; 
Value R6_57599 = ({ const Value t120009[] = {TX(7943)}; call(G.m_577, undefined, t120009, uint32_t(1)); });
(void)({ const Value t120010 = P15_57598; ({ const Value t120011[] = {({ const Value t120012[] = {TX(7944)}; call(G.s_576, undefined, t120012, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t120010, NM(116), SITE(76920), t120011, uint32_t(3)); }); });
(void)({ const Value t120013 = P15_57598; ({ const Value t120014[] = {({ const Value t120015[] = {TX(7945)}; call(G.s_576, undefined, t120015, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t120013, NM(117), SITE(76921), t120014, uint32_t(4)); }); });
(void)({ const Value t120016 = P15_57598; ({ const Value t120017[] = {R6_57599}; invoke(t120016, NM(116), SITE(76922), t120017, uint32_t(1)); }); });
(void)({ const Value t120018 = P15_57598; ({ const Value t120019[] = {R6_57599, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120018, NM(127), SITE(76923), t120019, uint32_t(4)); }); });
for (Walk t120020(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t120020.next();) { const Value t120021 = listOf(t120020.now()); Value x_57601 = element(t120021, 0.0); Value y_57602 = element(t120021, 1.0);
(void)({ const Value t120022 = P15_57598; ({ const Value t120023[] = {({ const Value t120024[] = {x_57601, y_57602, Value(0.6)}; call(G.ring_579, undefined, t120024, uint32_t(3)); }), TX(152)}; invoke(t120022, NM(116), SITE(76924), t120023, uint32_t(2)); }); });
}
Value I2_57600 = ({ const Value t120025[] = {TX(7946)}; call(G.m_577, undefined, t120025, uint32_t(1)); });
(void)({ const Value t120026 = P15_57598; ({ const Value t120027[] = {I2_57600, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120026, NM(116), SITE(76925), t120027, uint32_t(2)); }); });
(void)({ const Value t120028 = P15_57598; ({ const Value t120029[] = {I2_57600, Value(1.2), TX(70), Value(0.8)}; invoke(t120028, NM(117), SITE(76926), t120029, uint32_t(4)); }); });
(void)({ const Value t120030 = P15_57598; ({ const Value t120031[] = {I2_57600, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t120030, NM(127), SITE(76927), t120031, uint32_t(4)); }); });
(void)({ const Value t120032 = P15_57598; ({ const Value t120033[] = {({ const Value t120034[] = {TX(7947)}; call(G.m_577, undefined, t120034, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t120032, NM(116), SITE(76928), t120033, uint32_t(2)); }); });
(void)({ const Value t120035 = P15_57598; ({ const Value t120036[] = {({ const Value t120037[] = {TX(7947)}; call(G.m_577, undefined, t120037, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t120035, NM(117), SITE(76929), t120036, uint32_t(4)); }); });
return undefined;
}
// on14 19997
Value f8600(double t_57973, double b_57974, Value J4_57966, Value up6_57967, Value n3_57968) { 
return listed({({ Value t121548 = ({ Value t121547 = element(get(J4_57966, NM(246), SITE(77563)), 0.0); add(t121547, Value((num(element(up6_57967, 0.0)) * t_57973))); }); add(t121548, Value((num(element(n3_57968, 0.0)) * b_57974))); }), ({ Value t121550 = ({ Value t121549 = element(get(J4_57966, NM(246), SITE(77564)), 1.0); add(t121549, Value((num(element(up6_57967, 1.0)) * t_57973))); }); add(t121550, Value((num(element(n3_57968, 1.0)) * b_57974))); })});
}
// dress2 25458
Value w8722(const Call& c) { (void)c;     Value P15_58334 = c[0]; Value col_58335 = c[1]; Value f3_58336 = c[2]; 
if (!truthy(col_58335)) {
return call(f3_58336, undefined, nullptr, uint32_t(0));
}
Value k_58337 = get(P15_58334, NM(152), SITE(77910));
(void)({ const Value t122251 = ({ Obj* t122250 = object(6); copyInto(t122250, k_58337); t122250->put(NM(6), col_58335); t122250->put(NM(64), f8723(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_58335)); t122250->put(NM(65), f8723(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_58335)); t122250->put(NM(189), f8723(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_58335)); t122250->put(NM(190), f8723(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_58335)); Value{t122250}; }); set(P15_58334, NM(152), t122251, SITE(77911)); t122251; });
(void)call(f3_58336, undefined, nullptr, uint32_t(0));
(void)({ const Value t122252 = k_58337; set(P15_58334, NM(152), t122252, SITE(77912)); t122252; });
return undefined;
}
// tube4 25498
Value w8732(const Call& c) { (void)c;     Value P15_58383 = c[0]; Value d_58384 = c[1]; Value w_58385 = c[2]; Value col_58386 = c[3]; Value t122328 = c[4]; if (t122328.undef()) t122328 = Value(0.35); Value a2_58387 = t122328; 
(void)({ const Value t122329 = P15_58383; ({ const Value t122330[] = {d_58384, add(w_58385, Value(0.5)), TX(70), Value(0.6)}; invoke(t122329, NM(128), SITE(77940), t122330, uint32_t(4)); }); });
(void)({ const Value t122331 = P15_58383; ({ const Value t122332[] = {d_58384, w_58385, col_58386, Value(1.0)}; invoke(t122331, NM(128), SITE(77941), t122332, uint32_t(4)); }); });
(void)({ const Value t122333 = P15_58383; ({ const Value t122334[] = {d_58384, Value((num(w_58385) * 0.3)), TX(92), a2_58387}; invoke(t122333, NM(128), SITE(77942), t122334, uint32_t(4)); }); });
return undefined;
}
// num4 27347
Value w8799(const Call& c) { (void)c;     Value s2_58703 = c[0]; 
return ({ const Value t126085 = ({ const Value t126083 = s2_58703; ({ const Value t126084[] = {TX(1)}; invoke(t126083, NM(20), SITE(79185), t126084, uint32_t(1)); }); }); ({ const Value t126086[] = {global(NM(305), SITE(79186))}; invoke(t126085, NM(16), SITE(79187), t126086, uint32_t(1)); }); });
}
// hex 27348
Value w8800(const Call& c) { (void)c;     Value s2_58704 = c[0]; 
return ({ const Value t126087 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t126088[] = {Value(function(w8801, "", 1, {s2_58704}, 2))}; invoke(t126087, NM(16), SITE(79188), t126088, uint32_t(1)); }); });
}
// draw 28924
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59095 = c[0]; 
Value o_59096 = TX(9232);
(void)({ const Value t127935 = P15_59095; ({ const Value t127936[] = {o_59096, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t127935, NM(117), SITE(79917), t127936, uint32_t(4)); }); });
(void)({ const Value t127937 = P15_59095; ({ const Value t127938[] = {TX(9233), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t127937, NM(117), SITE(79918), t127938, uint32_t(4)); }); });
(void)({ const Value t127939 = P15_59095; ({ const Value t127940[] = {TX(9234), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127939, NM(128), SITE(79919), t127940, uint32_t(4)); }); });
(void)({ const Value t127941 = P15_59095; ({ const Value t127942[] = {TX(9235), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127941, NM(128), SITE(79920), t127942, uint32_t(4)); }); });
(void)({ const Value t127943 = P15_59095; ({ const Value t127944[] = {TX(9236), TX(70)}; invoke(t127943, NM(129), SITE(79921), t127944, uint32_t(2)); }); });
(void)({ const Value t127945 = P15_59095; ({ const Value t127946[] = {TX(9237), Value(0.7), TX(152), Value(0.85)}; invoke(t127945, NM(128), SITE(79922), t127946, uint32_t(4)); }); });
for (Walk t127947(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t127947.next();) { const Value t127948 = listOf(t127947.now()); Value x_59097 = element(t127948, 0.0); Value y_59098 = element(t127948, 1.0);
(void)({ const Value t127949 = P15_59095; ({ const Value t127950[] = {({ const Value t127951[] = {x_59097, y_59098, Value(2.2), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t127951, uint32_t(5)); }), TX(119)}; invoke(t127949, NM(129), SITE(79923), t127950, uint32_t(2)); }); });
}
(void)({ const Value t127952 = P15_59095; ({ const Value t127953[] = {TX(9238), TX(70)}; invoke(t127952, NM(116), SITE(79924), t127953, uint32_t(2)); }); });
(void)({ const Value t127954 = P15_59095; ({ const Value t127955[] = {TX(9239), Value(0.9), TX(152), Value(0.85)}; invoke(t127954, NM(128), SITE(79925), t127955, uint32_t(4)); }); });
(void)({ const Value t127956 = P15_59095; ({ const Value t127957[] = {({ const Value t127958[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127958, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t127956, NM(116), SITE(79926), t127957, uint32_t(2)); }); });
(void)({ const Value t127959 = P15_59095; ({ const Value t127960[] = {({ const Value t127961[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127961, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t127959, NM(127), SITE(79927), t127960, uint32_t(4)); }); });
(void)({ const Value t127962 = P15_59095; ({ const Value t127963[] = {({ const Value t127964[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127964, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t127962, NM(117), SITE(79928), t127963, uint32_t(4)); }); });
(void)({ const Value t127965 = P15_59095; ({ const Value t127966[] = {({ const Value t127967[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_805, undefined, t127967, uint32_t(3)); }), TX(152), Value(0.85)}; invoke(t127965, NM(116), SITE(79929), t127966, uint32_t(3)); }); });
(void)({ const Value t127968 = P15_59095; ({ const Value t127969[] = {({ const Value t127970[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_805, undefined, t127970, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t127968, NM(116), SITE(79930), t127969, uint32_t(2)); }); });
return undefined;
}
// heat 31510
Value w9000(const Call& c) { (void)c;     Value t_59750 = c[0]; 
return Value(less(({ const Value t132414 = get(t_59750, NM(2709), SITE(81673)); truthy(t132414) ? t132414 : Value(0.0); }), Value(108.0), 1));
}
// light 31510
Value w9001(const Call& c) { (void)c;     Value t_59751 = c[0]; Value lamps4_59752 = c[1]; 
return Value(!!truthy(lamps4_59752));
}
// draw 32227
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59981 = c[0]; 
(void)({ const Value t133593 = P15_59981; ({ const Value t133594[] = {({ const Value t133595[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t133595, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t133593, NM(117), SITE(82136), t133594, uint32_t(4)); }); });
(void)({ const Value t133596 = P15_59981; ({ const Value t133597[] = {({ const Value t133598[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_805, undefined, t133598, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t133596, NM(117), SITE(82137), t133597, uint32_t(4)); }); });
(void)({ const Value t133599 = P15_59981; ({ const Value t133600[] = {({ const Value t133601[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_805, undefined, t133601, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t133599, NM(117), SITE(82138), t133600, uint32_t(4)); }); });
(void)({ const Value t133602 = P15_59981; ({ const Value t133603[] = {({ const Value t133604[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t133604, uint32_t(3)); }), Value(0.2), TX(123), Value(0.6)}; invoke(t133602, NM(117), SITE(82139), t133603, uint32_t(4)); }); });
{ double i_59982 = 0.0;
for (; (i_59982 < 48.0); (i_59982 = (i_59982 + 1.0))) {
{
double a2_59983 = (i_59982 * 0.131); double r4_59984 = (18.9 + (Jmod(i_59982, 3.0) * 0.4));
(void)({ const Value t133606 = P15_59981; ({ const Value t133607[] = {glue({TX(89), ({ const Value t133608 = Value((r4_59984 * std::cos(a2_59983))); ({ const Value t133609[] = {Value(2.0)}; invoke(t133608, NM(437), SITE(82140), t133609, uint32_t(1)); }); }), TX(1), ({ const Value t133610 = Value((r4_59984 * std::sin(a2_59983))); ({ const Value t133611[] = {Value(2.0)}; invoke(t133610, NM(437), SITE(82141), t133611, uint32_t(1)); }); }), TX(69), ({ const Value t133612 = Value((r4_59984 * std::cos((a2_59983 + 0.1)))); ({ const Value t133613[] = {Value(2.0)}; invoke(t133612, NM(437), SITE(82142), t133613, uint32_t(1)); }); }), TX(1), ({ const Value t133614 = Value((r4_59984 * std::sin((a2_59983 + 0.1)))); ({ const Value t133615[] = {Value(2.0)}; invoke(t133614, NM(437), SITE(82143), t133615, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t133606, NM(117), SITE(82144), t133607, uint32_t(4)); }); });
}
} }
for (Walk t133616(listed({Value(3.0), Value(177.0), Value(270.0)})); t133616.next();) { Value a2_59985 = t133616.now();
{
double c2_59986 = std::cos(((num(a2_59985) * M_PI) / 180.0)); double s2_59987 = std::sin(((num(a2_59985) * M_PI) / 180.0)); Value S44_59989 = glue({TX(89), f9033(Value(4.0), 3.4, c2_59986, s2_59987), TX(69), f9033(Value(12.0), 2.0, c2_59986, s2_59987), TX(69), f9033(Value(16.4), 1.7, c2_59986, s2_59987), TX(69), f9033(Value(18.3), 3.0, c2_59986, s2_59987), TX(69), f9033(Value(18.3), (-3.0), c2_59986, s2_59987), TX(69), f9033(Value(16.4), (-1.7), c2_59986, s2_59987), TX(69), f9033(Value(12.0), (-2.0), c2_59986, s2_59987), TX(69), f9033(Value(4.0), (-3.4), c2_59986, s2_59987), TX(91)});
(void)({ const Value t133617 = P15_59981; ({ const Value t133618[] = {S44_59989, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t133617, NM(116), SITE(82145), t133618, uint32_t(2)); }); });
(void)({ const Value t133619 = P15_59981; ({ const Value t133620[] = {S44_59989, Value(0.3), TX(123), Value(0.6)}; invoke(t133619, NM(117), SITE(82146), t133620, uint32_t(4)); }); });
(void)({ const Value t133621 = P15_59981; ({ const Value t133622[] = {glue({TX(89), f9033(Value(6.0), 2.7, c2_59986, s2_59987), TX(69), f9033(Value(12.0), 1.65, c2_59986, s2_59987), TX(69), f9033(Value(16.4), 1.35, c2_59986, s2_59987)}), Value(0.3), TX(92), Value(0.8)}; invoke(t133621, NM(117), SITE(82147), t133622, uint32_t(4)); }); });
for (Walk t133623(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t133623.next();) { const Value t133624 = listOf(t133623.now()); Value r4_59992 = element(t133624, 0.0); Value q2_59993 = element(t133624, 1.0);
{
const Value t133629 = listOf(({ const Value t133627 = ({ const Value t133625 = f9033(r4_59992, 0.0, c2_59986, s2_59987); ({ const Value t133626[] = {TX(1)}; invoke(t133625, NM(20), SITE(82148), t133626, uint32_t(1)); }); }); ({ const Value t133628[] = {global(NM(305), SITE(82149))}; invoke(t133627, NM(16), SITE(82150), t133628, uint32_t(1)); }); })); Value x_59994 = element(t133629, 0.0); Value y_59995 = element(t133629, 1.0);
(void)({ const Value t133630 = P15_59981; ({ const Value t133631[] = {({ const Value t133632[] = {x_59994, y_59995, q2_59993}; call(G.ell_805, undefined, t133632, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t133630, NM(116), SITE(82151), t133631, uint32_t(2)); }); });
(void)({ const Value t133633 = P15_59981; ({ const Value t133634[] = {({ const Value t133635[] = {x_59994, y_59995, q2_59993}; call(G.ell_805, undefined, t133635, uint32_t(3)); }), Value(0.2), TX(123), Value(0.8)}; invoke(t133633, NM(117), SITE(82152), t133634, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t133636 = P15_59981; ({ const Value t133637[] = {({ const Value t133638[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133638, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t133636, NM(116), SITE(82153), t133637, uint32_t(2)); }); });
(void)({ const Value t133639 = P15_59981; ({ const Value t133640[] = {({ const Value t133641[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133641, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t133639, NM(127), SITE(82154), t133640, uint32_t(4)); }); });
(void)({ const Value t133642 = P15_59981; ({ const Value t133643[] = {({ const Value t133644[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133644, uint32_t(3)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t133642, NM(117), SITE(82155), t133643, uint32_t(4)); }); });
(void)({ const Value t133645 = P15_59981; ({ const Value t133646[] = {({ const Value t133647[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_805, undefined, t133647, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t133645, NM(116), SITE(82156), t133646, uint32_t(2)); }); });
(void)({ const Value t133648 = P15_59981; ({ const Value t133649[] = {({ const Value t133650[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_805, undefined, t133650, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t133648, NM(116), SITE(82157), t133649, uint32_t(2)); }); });
{ double i_59996 = (-2.0);
for (; (i_59996 < 2.0); (i_59996 = (i_59996 + 1.0))) {
{ double k_59997 = (-2.0);
for (; (k_59997 < 2.0); (k_59997 = (k_59997 + 1.0))) {
if (truthy(Jmod(({ double t133653 = i_59996; (t133653 + k_59997); }), 2.0))) {
(void)({ const Value t133654 = P15_59981; ({ const Value t133655[] = {glue({TX(89), Value(i_59996), TX(1), Value(k_59997), TX(10366)}), TX(92), Value(0.9)}; invoke(t133654, NM(116), SITE(82158), t133655, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t133656 = P15_59981; ({ const Value t133657[] = {({ const Value t133658[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_805, undefined, t133658, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t133656, NM(117), SITE(82159), t133657, uint32_t(4)); }); });
return undefined;
}
// draw 32911
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60179 = c[0]; 
(void)({ const Value t134788 = P15_60179; ({ const Value t134789[] = {({ const Value t134790[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_805, undefined, t134790, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t134788, NM(117), SITE(82610), t134789, uint32_t(4)); }); });
(void)({ const Value t134791 = P15_60179; ({ const Value t134792[] = {({ const Value t134793[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t134793, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t134791, NM(117), SITE(82611), t134792, uint32_t(4)); }); });
(void)({ const Value t134794 = P15_60179; ({ const Value t134795[] = {({ const Value t134796[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_805, undefined, t134796, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t134794, NM(117), SITE(82612), t134795, uint32_t(4)); }); });
{ double i_60180 = 0.0;
for (; (i_60180 < 52.0); (i_60180 = (i_60180 + 1.0))) {
{
double a2_60181 = (i_60180 * 0.1208);
(void)({ const Value t134798 = P15_60179; ({ const Value t134799[] = {glue({TX(89), ({ const Value t134800 = Value((14.9 * std::cos(a2_60181))); ({ const Value t134801[] = {Value(2.0)}; invoke(t134800, NM(437), SITE(82613), t134801, uint32_t(1)); }); }), TX(1), ({ const Value t134802 = Value((14.9 * std::sin(a2_60181))); ({ const Value t134803[] = {Value(2.0)}; invoke(t134802, NM(437), SITE(82614), t134803, uint32_t(1)); }); }), TX(69), ({ const Value t134804 = Value((15.5 * std::cos(a2_60181))); ({ const Value t134805[] = {Value(2.0)}; invoke(t134804, NM(437), SITE(82615), t134805, uint32_t(1)); }); }), TX(1), ({ const Value t134806 = Value((15.5 * std::sin(a2_60181))); ({ const Value t134807[] = {Value(2.0)}; invoke(t134806, NM(437), SITE(82616), t134807, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t134798, NM(117), SITE(82617), t134799, uint32_t(4)); }); });
}
} }
for (Walk t134808(listed({Value(4.0), Value(176.0), Value(270.0)})); t134808.next();) { Value a2_60182 = t134808.now();
{
double c2_60183 = std::cos(((num(a2_60182) * M_PI) / 180.0)); double s2_60184 = std::sin(((num(a2_60182) * M_PI) / 180.0)); Value S44_60186 = glue({TX(89), f9053(4.0, 3.4, c2_60183, s2_60184), TX(69), f9053(10.0, 2.3, c2_60183, s2_60184), TX(69), f9053(15.0, 2.8, c2_60183, s2_60184), TX(69), f9053(15.0, (-2.8), c2_60183, s2_60184), TX(69), f9053(10.0, (-2.3), c2_60183, s2_60184), TX(69), f9053(4.0, (-3.4), c2_60183, s2_60184), TX(91)});
(void)({ const Value t134809 = P15_60179; ({ const Value t134810[] = {S44_60186, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t134809, NM(116), SITE(82618), t134810, uint32_t(2)); }); });
(void)({ const Value t134811 = P15_60179; ({ const Value t134812[] = {S44_60186, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t134811, NM(117), SITE(82619), t134812, uint32_t(4)); }); });
(void)({ const Value t134813 = P15_60179; ({ const Value t134814[] = {glue({TX(89), f9053(8.0, 1.0, c2_60183, s2_60184), TX(69), f9053(13.4, 1.3, c2_60183, s2_60184), TX(69), f9053(13.4, (-1.3), c2_60183, s2_60184), TX(69), f9053(8.0, (-1.0), c2_60183, s2_60184), TX(91)}), TX(70)}; invoke(t134813, NM(116), SITE(82620), t134814, uint32_t(2)); }); });
}
}
(void)({ const Value t134815 = P15_60179; ({ const Value t134816[] = {({ const Value t134817[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134817, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134815, NM(116), SITE(82621), t134816, uint32_t(2)); }); });
(void)({ const Value t134818 = P15_60179; ({ const Value t134819[] = {({ const Value t134820[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134820, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t134818, NM(127), SITE(82622), t134819, uint32_t(4)); }); });
(void)({ const Value t134821 = P15_60179; ({ const Value t134822[] = {({ const Value t134823[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_805, undefined, t134823, uint32_t(3)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t134821, NM(117), SITE(82623), t134822, uint32_t(4)); }); });
(void)({ const Value t134824 = P15_60179; ({ const Value t134825[] = {({ const Value t134826[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134826, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t134824, NM(116), SITE(82624), t134825, uint32_t(2)); }); });
(void)({ const Value t134827 = P15_60179; ({ const Value t134828[] = {({ const Value t134829[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box5_806, undefined, t134829, uint32_t(5)); }), Value(0.2), TX(152), Value(0.7)}; invoke(t134827, NM(117), SITE(82625), t134828, uint32_t(4)); }); });
return undefined;
}
// CLOTH 34448
Value w9114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60522 = c[0]; 
return ({ const Value t137750[] = {get(({ const Value t137751[] = {Value(44.0), (truthy(get(get(P15_60522, NM(171), SITE(83644)), NM(6), SITE(83645))) ? add(TX(1788), ({ const Value t137754 = ({ const Value t137752 = get(get(P15_60522, NM(171), SITE(83640)), NM(6), SITE(83641)); ({ const Value t137753[] = {Value(function(w9115, "", 1, {}, 2))}; invoke(t137752, NM(16), SITE(83642), t137753, uint32_t(1)); }); }); ({ const Value t137755[] = {TX(2)}; invoke(t137754, NM(17), SITE(83643), t137755, uint32_t(1)); }); })) : TX(2))}; call(G.dress_726, undefined, t137751, uint32_t(2)); }), NM(204), SITE(83646))}; call(G.rgb5_918, undefined, t137750, uint32_t(1)); });
}
// N3 35053
Value w9131(const Call& c) { (void)c;     Value v_60676 = c[0]; 
return Value(num(({ const Value t138808 = v_60676; ({ const Value t138809[] = {Value(2.0)}; invoke(t138808, NM(437), SITE(84027), t138809, uint32_t(1)); }); })));
}
// function 36569
Value w9312(const Call& c) { (void)c;   const Value u_61529 = c.fn->held_()[0]; const Value v_61530 = c.fn->held_()[1];  const Value t141190 = listOf(c[0]); Value a2_61531 = element(t141190, 0.0); Value b_61532 = element(t141190, 1.0); 
return listed({add(u_61529, a2_61531), add(v_61530, b_61532)});
}
// door 36661
Value w9320(const Call& c) { (void)c;     Value D11_61560 = c[0]; 
(void)({ const Value t141297 = D11_61560; ({ const Value t141298[] = {TX(11479), Value(0.45), TX(70), Value(0.75)}; invoke(t141297, NM(117), SITE(84956), t141298, uint32_t(4)); }); });
for (Walk t141299(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t141299.next();) { Value h4_61561 = t141299.now();
{
(void)({ const Value t141300 = D11_61560; ({ const Value t141301[] = {listed({listed({Value(8.0), h4_61561}), listed({Value(60.0), h4_61561})}), Value(0.4), TX(70), Value(0.6)}; invoke(t141300, NM(117), SITE(84957), t141301, uint32_t(4)); }); });
(void)({ const Value t141302 = D11_61560; ({ const Value t141303[] = {listed({listed({Value(8.0), add(h4_61561, Value(0.5))}), listed({Value(60.0), add(h4_61561, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t141302, NM(117), SITE(84958), t141303, uint32_t(4)); }); });
}
}
(void)({ const Value t141304 = D11_61560; ({ const Value t141305[] = {({ const Value t141306 = D11_61560; ({ const Value t141307[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t141306, NM(476), SITE(84959), t141307, uint32_t(5)); }); }), TX(70)}; invoke(t141304, NM(116), SITE(84960), t141305, uint32_t(2)); }); });
(void)({ const Value t141308 = D11_61560; ({ const Value t141309[] = {({ const Value t141310 = D11_61560; ({ const Value t141311[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t141310, NM(476), SITE(84961), t141311, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t141308, NM(116), SITE(84962), t141309, uint32_t(4)); }); });
(void)({ const Value t141312 = D11_61560; ({ const Value t141313[] = {TX(11480), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141312, NM(116), SITE(84963), t141313, uint32_t(4)); }); });
(void)({ const Value t141314 = D11_61560; ({ const Value t141315[] = {TX(11481), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t141314, NM(117), SITE(84964), t141315, uint32_t(5)); }); });
(void)({ const Value t141316 = D11_61560; ({ const Value t141317[] = {TX(11482), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t141316, NM(116), SITE(84965), t141317, uint32_t(4)); }); });
(void)({ const Value t141318 = D11_61560; ({ const Value t141319[] = {TX(11483), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t141318, NM(117), SITE(84966), t141319, uint32_t(5)); }); });
return undefined;
}
// less 38208
Value w9421(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61890 = c[0]; 
return Value((G.up_1082 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t142435 = (2.0 * num(W9_61890)); (t142435 / num(get(G.S9_1060, NM(62), SITE(85580)))); }))))));
}
// function 38573
Value w9466(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_62034 = c[0]; 
return Value((({ Value t142652 = element(q2_62034, 1.0); less(t142652, get(self, NM(60), SITE(85767)), 1); }) && ({ Value t142653 = element(q2_62034, 0.0); less(t142653, get(self, NM(129), SITE(85768)), 0); })));
}
// n 38942
Value w9521(const Call& c) { (void)c;      
return Value(16.0);
}
// function 40868
Value w9635(const Call& c) { (void)c;     Value q2_62974 = c[0]; 
return element(q2_62974, 1.0);
}
// function 42340
Value w9799(const Call& c) { (void)c;   const Value box11_63723 = c.fn->held_()[0]; const Value W9_63724 = c.fn->held_()[1];  const Value t146458 = listOf(c[0]); Value x_63734 = element(t146458, 0.0); Value o_63735 = element(t146458, 1.0); 
Value b_63736 = ({ const Value t146459[] = {add(o_63735, Value(6.4))}; call(box11_63723, undefined, t146459, uint32_t(1)); }); Value y_63737 = ({ const Value t146460 = W9_63724; ({ const Value t146461[] = {o_63735}; invoke(t146460, NM(140), SITE(88341), t146461, uint32_t(1)); }); });
return listed({({ const Value t146462 = b_63736; ({ const Value t146463[] = {x_63734}; invoke(t146462, NM(477), SITE(88342), t146463, uint32_t(1)); }); }), ({ const Value t146464 = b_63736; ({ const Value t146465[] = {y_63737}; invoke(t146464, NM(560), SITE(88343), t146465, uint32_t(1)); }); }), ({ const Value t146466 = b_63736; ({ const Value t146467[] = {add(y_63737, get(W9_63724, NM(174), SITE(88344)))}; invoke(t146466, NM(560), SITE(88345), t146467, uint32_t(1)); }); }), ({ const Value t146468 = b_63736; ({ const Value t146469[] = {add(y_63737, Value(0.09))}; invoke(t146468, NM(560), SITE(88346), t146469, uint32_t(1)); }); }), ({ const Value t146470 = b_63736; ({ const Value t146471[] = {add(y_63737, Value(0.19))}; invoke(t146470, NM(560), SITE(88347), t146471, uint32_t(1)); }); })});
}
// at19 42914
double f9851(double a2_63974, Value T6_63966) { 
return (num(get(T6_63966, NM(8), SITE(88716))) - (0.0 * a2_63974));
}
// P15 43175
Value f9886(double t_64181, Value z_64175, double z2_64177, Value i_64170, double up6_64176, Value K2_64169, double w_64178) { Globals& G = *now_; 
Value Z7_64182 = ({ const Value t147674[] = {z_64175, Value(z2_64177), Value(t_64181)}; call(G.mix3_265, undefined, t147674, uint32_t(3)); }); Value X_64183 = ({ Value t147675 = add(get(i_64170, NM(103), SITE(89117)), Value(((up6_64176 * 150.0) * t_64181))); add(t147675, Value(((26.0 * std::sin(num(add(Value((t_64181 * 7.0)), get(i_64170, NM(492), SITE(89118)))))) * t_64181))); });
return listed({({ const Value t147676 = K2_64169; ({ const Value t147677[] = {X_64183, Z7_64182}; invoke(t147676, NM(592), SITE(89119), t147677, uint32_t(2)); }); }), ({ const Value t147678 = K2_64169; ({ const Value t147679[] = {add(({ const Value t147680 = get(K2_64169, NM(104), SITE(89120)); ({ const Value t147681[] = {X_64183, Z7_64182}; invoke(t147680, NM(81), SITE(89121), t147681, uint32_t(2)); }); }), Value(1.0)), Z7_64182}; invoke(t147678, NM(593), SITE(89122), t147679, uint32_t(2)); }); }), Value((({ double t147682 = (w_64178 * num(get(K2_64169, NM(116), SITE(89123)))); (t147682 / num(add(Z7_64182, get(K2_64169, NM(587), SITE(89124))))); }) * (0.7 + (0.3 * std::cos((t_64181 * 5.0))))))});
}
// umbrella 47254
Value w10161(const Call& c) { (void)c;     Value P15_65999 = c[0]; Value a2_66000 = c[1]; Value h4_66001 = c[2]; Value w_66002 = c[3]; Value q2_66003 = c[4]; 
(void)({ const Value t152815 = P15_65999; ({ const Value t152816[] = {listed({listed({listed({a2_66000, Value(0.0)}), listed({a2_66000, h4_66001})})}), get(P15_65999, NM(190), SITE(92527)), Value(1.0)}; invoke(t152815, NM(210), SITE(92528), t152816, uint32_t(3)); }); });
(void)({ const Value t152817 = P15_65999; ({ const Value t152818[] = {listed({listed({Value((num(a2_66000) - num(w_66002))), Value((num(h4_66001) - 0.5))}), listed({Value((num(a2_66000) - (num(w_66002) * 0.5))), Value((num(h4_66001) - 0.05))}), listed({a2_66000, add(h4_66001, Value(0.15))}), listed({add(a2_66000, Value((num(w_66002) * 0.5))), Value((num(h4_66001) - 0.05))}), listed({add(a2_66000, w_66002), Value((num(h4_66001) - 0.5))})}), q2_66003}; invoke(t152817, NM(562), SITE(92529), t152818, uint32_t(2)); }); });
return undefined;
}
// cranes 47586
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66194 = c[0]; Value q2_66195 = c[1]; Value T6_66196 = c[2]; 
Value doy_66197 = ({ const Value t153333[] = {K2_66194}; call(G.doyOf_1165, undefined, t153333, uint32_t(1)); });
double n3_66198 = (((less(doy_66197, Value(250.0), 1) && less(doy_66197, Value(320.0), 0)) || (less(doy_66197, Value(60.0), 1) && less(doy_66197, Value(95.0), 0))) ? 12.0 : 3.0); const Value t153334 = K2_66194; needObject(t153334); Value c2_66199 = get(t153334, NM(186), SITE(92838));
{ double e_66200 = 0.0;
for (; (e_66200 < n3_66198); (e_66200 = (e_66200 + 1.0))) {
{
Value X_66201 = ({ Value t153339 = ({ Value t153336 = get(q2_66195, NM(103), SITE(92839)); add(t153336, Value(((e_66200 - (n3_66198 / 2.0)) * 3.0))); }); add(t153339, Value((2.0 * num(({ const Value t153337 = T6_66196; ({ const Value t153338[] = {Value(e_66200)}; invoke(t153337, NM(61), SITE(92840), t153338, uint32_t(1)); }); }))))); }); const Value t153342 = listOf(({ const Value t153340 = T6_66196; ({ const Value t153341[] = {X_66201}; invoke(t153340, NM(81), SITE(92841), t153341, uint32_t(1)); }); })); Value x_66202 = element(t153342, 0.0); Value y_66203 = element(t153342, 1.0); Value P15_66204 = ({ Value t153346 = ({ Obj* t153343 = object(3); copyInto(t153343, T6_66196); t153343->put(NM(7), x_66202); t153343->put(NM(8), y_66203); Value{t153343}; }); f477(K2_66194, t153346, made(SHAPE(273), {Value((less(({ const Value t153344 = T6_66196; ({ const Value t153345[] = {Value((e_66200 + 20.0))}; invoke(t153344, NM(61), SITE(92842), t153345, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_66205 = ((std::sin(({ double t153347 = (num(get(K2_66194, NM(502), SITE(92843))) * 0.3); (t153347 + (e_66200 * 2.2)); })) > 0.2) && !(e_66200 == 1.0));
(void)({ const Value t153348 = P15_66204; ({ const Value t153349[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153348, NM(210), SITE(92844), t153349, uint32_t(3)); }); });
(void)({ const Value t153350 = P15_66204; ({ const Value t153351[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t153350, NM(564), SITE(92845), t153351, uint32_t(5)); }); });
(void)({ const Value t153352 = P15_66204; ({ const Value t153353[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t153352, NM(562), SITE(92846), t153353, uint32_t(3)); }); });
(void)({ const Value t153354 = P15_66204; ({ const Value t153355[] = {listed({(eat_66205 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t153354, NM(210), SITE(92847), t153355, uint32_t(3)); }); });
(void)({ const Value t153356 = P15_66204; ({ const Value t153357[] = {Value((eat_66205 ? 0.62 : 0.43)), Value((eat_66205 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t153356, NM(349), SITE(92848), t153357, uint32_t(5)); }); });
}
} }
(void)({ c2_66199; undefined; });
return undefined;
}
// reedstacks 47615
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66215 = c[0]; Value q2_66216 = c[1]; Value T6_66217 = c[2]; 
Value P15_66218 = f477(K2_66215, T6_66217, undefined);
{ double e_66219 = 0.0;
for (; (e_66219 < 6.0); (e_66219 = (e_66219 + 1.0))) {
{
double a2_66220 = ((e_66219 - 2.5) * 2.2);
(void)({ const Value t153380 = P15_66218; ({ const Value t153381[] = {listed({listed({Value((a2_66220 - 0.9)), Value(0.0)}), listed({Value((a2_66220 - 0.16)), Value(2.2)}), listed({Value((a2_66220 - 0.3)), Value(2.8)}), listed({Value((a2_66220 + 0.3)), Value(2.8)}), listed({Value((a2_66220 + 0.16)), Value(2.2)}), listed({Value((a2_66220 + 0.9)), Value(0.0)})}), ({ Value t153382 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t153382, double(i32(e_66219) & i32(1.0))); })}; invoke(t153380, NM(562), SITE(92860), t153381, uint32_t(2)); }); });
(void)({ const Value t153383 = P15_66218; ({ const Value t153384[] = {listed({listed({listed({Value((a2_66220 - 0.2)), Value(2.1)}), listed({Value((a2_66220 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_66220 - 0.5)), Value(0.1)}), listed({Value((a2_66220 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_66220 + 0.5)), Value(0.1)}), listed({Value((a2_66220 + 0.1)), Value(2.0)})})}), get(P15_66218, NM(190), SITE(92861)), Value(0.7)}; invoke(t153383, NM(210), SITE(92862), t153384, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t153386 = less(get(K2_66215, NM(294), SITE(92863)), Value(0.5), 1); !t153386 ? Value(t153386) : ({ const Value t153385[] = {K2_66215}; call(G.out_1443, undefined, t153385, uint32_t(1)); }); }))) {
(void)({ const Value t153387[] = {K2_66215, q2_66216, Value(8.0), made(SHAPE(1592), {TX(1076), Value(3.0), TX(11767), Value((-1.0))})}; call(G.one5_1445, undefined, t153387, uint32_t(4)); });
}
return undefined;
}
// straw2 49386
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value id_66591 = c[0]; Value c2_66592 = c[1]; Value doy_66593 = c[2]; Value up6_66594 = c[3]; 
if ((!truthy(element(G.LANDS_1503, id_66591)) || less(up6_66594, Value(900.0), 0))) {
return c2_66592;
}
double D11_66595 = (100.0 + ((num(up6_66594) - 900.0) * 0.046)); double k_66596 = ({ Value t154303 = ({ const Value t154299[] = {up6_66594, Value(900.0), Value(1350.0)}; call(G.ease_267, undefined, t154299, uint32_t(3)); }); (num(t154303) * ({ double t154302 = (1.0 - num(({ const Value t154300[] = {doy_66593, Value((D11_66595 - 14.0)), Value((D11_66595 + 12.0))}; call(G.ease_267, undefined, t154300, uint32_t(3)); }))); Jmax(t154302, num(({ const Value t154301[] = {doy_66593, Value((292.0 - ((num(up6_66594) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_267, undefined, t154301, uint32_t(3)); }))); })); });
if ((k_66596 <= 0.0)) {
return c2_66592;
}
double u_66597 = ((0.86 * k_66596) * num(({ const Value t154304[] = {Value(({ Value t154306 = element(c2_66592, 1.0); (num(t154306) - ({ Value t154305 = element(c2_66592, 0.0); Jmax(num(t154305), num(element(c2_66592, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t154304, uint32_t(3)); }))); double l_66598 = (num(({ Value t154308 = ({ Value t154307 = element(c2_66592, 0.0); add(t154307, element(c2_66592, 1.0)); }); add(t154308, element(c2_66592, 2.0)); })) / 280.0);
return ((u_66597 > 0.0) ? listed({({ const Value t154309[] = {element(c2_66592, 0.0), Value((152.0 * l_66598)), Value(u_66597)}; call(G.mix3_265, undefined, t154309, uint32_t(3)); }), ({ const Value t154310[] = {element(c2_66592, 1.0), Value((128.0 * l_66598)), Value(u_66597)}; call(G.mix3_265, undefined, t154310, uint32_t(3)); }), ({ const Value t154311[] = {element(c2_66592, 2.0), Value((82.0 * l_66598)), Value(u_66597)}; call(G.mix3_265, undefined, t154311, uint32_t(3)); })}) : c2_66592);
}
// pick2 50603
Value w10352(const Call& c) { (void)c;     Value list5_66807 = c[0]; Value r4_66808 = c[1]; 
double a2_66809 = (num(r4_66808) * num(({ const Value t154675 = list5_66807; ({ const Value t154676[] = {Value(function(w10353, "", 2, {}, 2)), Value(0.0)}; invoke(t154675, NM(132), SITE(93584), t154676, uint32_t(2)); }); })));
for (Walk t154677(list5_66807); t154677.next();) { Value e_66812 = t154677.now();
if (((a2_66809 = ({ double t154678 = a2_66809; (t154678 - num(element(e_66812, 1.0))); })) <= 0.0)) {
return e_66812;
}
}
return element(list5_66807, 0.0);
}
// reach9 51609
double f10440(Value o_67168, Value T6_67161) { 
return std::fabs(({ Value t155696 = get(o_67168, NM(103), SITE(94636)); (num(t155696) - num(get(T6_67161, NM(103), SITE(94637)))); }));
}
// same 51796
Value w10456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67256 = c[0]; Value b_67257 = c[1]; Value limit_67258 = c[2]; 
{ Value x_67259 = a2_67256;
for (; less(x_67259, b_67257, 0); (void)(x_67259 = add(x_67259, Value(40.0)))) {
if (!equal(get(({ const Value t155905 = get(get(self, NM(790), SITE(94908)), NM(474), SITE(94909)); ({ const Value t155906[] = {x_67259}; invoke(t155905, NM(81), SITE(94910), t155906, uint32_t(1)); }); }), NM(733), SITE(94911)), limit_67258)) {
return Value(false);
}
} }
return Value(true);
}
// calm2 51849
Value f10467(Value o_67303, double u_67293, double dv3_67290) { 
(void)({ const double t156034 = Jmax(num(get(o_67303, NM(440), SITE(95037))), (u_67293 + dv3_67290)); set(o_67303, NM(440), Value(t156034), SITE(95038)); t156034; });
return undefined;
}
Value w10467(const Call& c) { (void)c; const double u_67293 = num(c.fn->held_()[0]); const double dv3_67290 = num(c.fn->held_()[1]); return Value(f10467(c[0], u_67293, dv3_67290)); }
// function 52512
Value w10522(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_67606 = c[0]; 
return Value(({ Value t156753 = get(e_67606, NM(806), SITE(95781)); equal(t156753, get(self, NM(790), SITE(95782))); }));
}
// past 53729
Value w10615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68238 = c[0]; Value c2_68239 = c[1]; Value more8_68240 = c[2]; 
return Value(({ double t158513 = ({ double t158511 = ({ Value t158510 = get(o_68238, NM(103), SITE(97564)); (num(t158510) - num(get(c2_68239, NM(103), SITE(97565)))); }); (t158511 * num(get(o_68238, NM(370), SITE(97566)))); }); less(Value(t158513), add(Value((num(({ Value t158512 = get(o_68238, NM(85), SITE(97567)); add(t158512, get(c2_68239, NM(85), SITE(97568))); })) / 2.0)), more8_68240), 1); }));
}
// step 53743
Value w10618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68252 = c[0]; Value dt_68253 = c[1]; Value lead_68254 = c[2]; Value who3_68255 = c[3]; Value want_68256 = c[4]; 
Value T6_68257 = get(self, NM(790), SITE(97600));
Value c2_68258 = get(o_68252, NM(15), SITE(97601));
if (truthy(c2_68258)) {
{
Value e_68259 = ({ const Value t158534 = self; ({ const Value t158535[] = {c2_68258, get(o_68252, NM(370), SITE(97602))}; invoke(t158534, NM(1290), SITE(97603), t158535, uint32_t(2)); }); });
if (truthy(({ const Value t158545 = ({ const Value t158543 = ({ const Value t158541 = ({ const bool t158540 = !truthy(({ const Value t158536 = get(T6_68257, NM(117), SITE(97604)); ({ const Value t158537[] = {c2_68258}; invoke(t158536, NM(443), SITE(97605), t158537, uint32_t(1)); }); })); t158540 ? Value(t158540) : ({ const Value t158538 = self; ({ const Value t158539[] = {o_68252, e_68259, Value((2.5 + (num(get(e_68259, NM(296), SITE(97606))) * 0.4)))}; invoke(t158538, NM(3025), SITE(97607), t158539, uint32_t(3)); }); }); }); truthy(t158541) ? t158541 : Value((less(get(get(o_68252, NM(806), SITE(97608)), NM(126), SITE(97609)), Value(1.5), 1) && less(get(o_68252, NM(370), SITE(97610)), Value(0.0), 1))); }); truthy(t158543) ? t158543 : Value(({ Value t158542 = get(o_68252, NM(2998), SITE(97611)); !equal(t158542, ({ 0.0; undefined; })); })); }); truthy(t158545) ? t158545 : Value(({ Value t158544 = get(T6_68257, NM(502), SITE(97612)); less(t158544, get(o_68252, NM(1172), SITE(97613)), 1); })); }))) {
(void)(c2_68258 = null);
} else {
if (truthy(({ const Value t158546 = self; ({ const Value t158547[] = {o_68252, c2_68258}; invoke(t158546, NM(2199), SITE(97614), t158547, uint32_t(2)); }); }))) {
{
(void)(c2_68258 = null);
(void)({ const Value t158548 = add(get(T6_68257, NM(502), SITE(97615)), Value(1.0)); set(o_68252, NM(3067), t158548, SITE(97616)); t158548; });
({ const Value t158549 = get(self, NM(1973), SITE(97617)); const Value t158551 = get(t158549, NM(2161), SITE(97618)); const double t158552 = (num(t158551) + 1.0); set(t158549, NM(2161), Value(t158552), SITE(97619)); t158552; });
}
}
}
if (!truthy(c2_68258)) {
{
(void)({ const Value t158553 = ({ 0.0; undefined; }); set(o_68252, NM(15), t158553, SITE(97620)); t158553; });
return null;
}
}
return ({ const Value t158556 = ({ const Value t158554 = self; ({ const Value t158555[] = {o_68252, c2_68258}; invoke(t158554, NM(271), SITE(97621), t158555, uint32_t(2)); }); }); set(o_68252, NM(432), t158556, SITE(97622)); t158556; });
}
}
if (truthy(({ const Value t158571 = ({ const Value t158569 = ({ const Value t158568 = ({ const Value t158566 = ({ const Value t158565 = ({ const Value t158563 = ({ const Value t158561 = ({ const bool t158560 = ((((!truthy(who3_68255) || equal(who3_68255, T6_68257)) || !truthy(({ const Value t158557[] = {who3_68255}; call(G.slow_1721, undefined, t158557, uint32_t(1)); }))) || ({ Value t158558 = get(who3_68255, NM(370), SITE(97623)); !equal(t158558, get(o_68252, NM(370), SITE(97624))); })) || less(lead_68254, Value((9.0 + (num(get(o_68252, NM(296), SITE(97625))) * 2.0))), 1)); t158560 ? Value(t158560) : ({ const Value t158559[] = {o_68252}; call(G.slow_1721, undefined, t158559, uint32_t(1)); }); }); truthy(t158561) ? t158561 : get(o_68252, NM(776), SITE(97626)); }); truthy(t158563) ? t158563 : Value(({ Value t158562 = get(o_68252, NM(2221), SITE(97627)); !equal(t158562, ({ 0.0; undefined; })); })); }); truthy(t158565) ? t158565 : Value(({ Value t158564 = get(o_68252, NM(2998), SITE(97628)); !equal(t158564, ({ 0.0; undefined; })); })); }); truthy(t158566) ? t158566 : get(o_68252, NM(1139), SITE(97629)); }); truthy(t158568) ? t158568 : Value(({ Value t158567 = get(o_68252, NM(2706), SITE(97630)); !equal(t158567, ({ 0.0; undefined; })); })); }); truthy(t158569) ? t158569 : Value(less(get(o_68252, NM(2466), SITE(97631)), Value(0.0), 1)); }); truthy(t158571) ? t158571 : Value(({ Value t158570 = get(o_68252, NM(3067), SITE(97632)); less(t158570, get(T6_68257, NM(502), SITE(97633)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t158572 = self; ({ const Value t158573[] = {o_68252, who3_68255, lead_68254, Value(({ double t158580 = (truthy(get(o_68252, NM(834), SITE(97634))) ? 0.9 : 1.6); Jmin(t158580, (0.8 * ({ Value t158579 = ({ const Value t158574[] = {o_68252}; call(G.drive_1637, undefined, t158574, uint32_t(1)); }); (num(t158579) - ({ double t158578 = ({ double t158577 = G.G4_1720; (t158577 * num(get(({ const Value t158575 = get(T6_68257, NM(474), SITE(97635)); ({ const Value t158576[] = {get(o_68252, NM(103), SITE(97636))}; invoke(t158575, NM(81), SITE(97637), t158576, uint32_t(1)); }); }), NM(674), SITE(97638)))); }); (t158578 * num(get(o_68252, NM(370), SITE(97639)))); })); }))); })), want_68256}; invoke(t158572, NM(1310), SITE(97640), t158573, uint32_t(5)); }); }))) {
{
(void)({ const Value t158581 = add(get(T6_68257, NM(502), SITE(97641)), Value(0.3)); set(o_68252, NM(3067), t158581, SITE(97642)); t158581; });
return null;
}
}
(void)({ const Value t158582 = who3_68255; set(o_68252, NM(15), t158582, SITE(97643)); t158582; });
(void)({ const Value t158583 = add(get(T6_68257, NM(502), SITE(97644)), Value(25.0)); set(o_68252, NM(1172), t158583, SITE(97645)); t158583; });
({ const Value t158584 = get(self, NM(1973), SITE(97646)); const Value t158586 = get(t158584, NM(3066), SITE(97647)); const double t158587 = (num(t158586) + 1.0); set(t158584, NM(3066), Value(t158587), SITE(97648)); t158587; });
return ({ const Value t158590 = ({ const Value t158588 = self; ({ const Value t158589[] = {o_68252, who3_68255}; invoke(t158588, NM(271), SITE(97649), t158589, uint32_t(2)); }); }); set(o_68252, NM(432), t158590, SITE(97650)); t158590; });
}
// constructor 53814
Value w10621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68271 = c[0]; 
(void)({ const Value t158634 = T6_68271; set(self, NM(790), t158634, SITE(97686)); t158634; });
(void)({ const Value t158635 = self; invoke(t158635, NM(1394), SITE(97687), nullptr, uint32_t(0)); });
(void)({ const Value t158636 = made(SHAPE(1662), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t158636, SITE(97688)); t158636; });
return self;
}
// add 54328
Value w10671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68468 = c[0]; Value dir_68469 = c[1]; Value p_68470 = c[2]; Value lane3_68471 = c[3]; Value art2_68472 = c[4]; Value who3_68473 = c[5]; Value prep_68474 = c[6]; 
const Value t159279 = listOf(({ const Value t159278 = who3_68473; truthy(t159278) ? t159278 : ({ const Value t159276 = self; ({ const Value t159277[] = {p_68470}; invoke(t159276, NM(1132), SITE(98352), t159277, uint32_t(1)); }); }); })); Value k0_68475 = element(t159279, 0.0); Value f3_68476 = element(t159279, 2.0); Value load_68477 = element(t159279, 3.0); Value own9_68478 = ({ const Value t159281 = ({ const bool t159280 = equal(Value(kindOf(k0_68475)), TX(1960)); !t159280 ? Value(t159280) : art2_68472; }); !truthy(t159281) ? t159281 : element(get(art2_68472, NM(1518), SITE(98353)), k0_68475); }); Value k_68479 = (truthy(own9_68478) ? k0_68475 : (equal(Value(kindOf(k0_68475)), TX(1960)) ? element(G.PLAIN3_1755, k0_68475) : k0_68475)); Value rear2_68480 = (equal(k_68479, TX(176)) ? element(({ const Value t159282[] = {({ const Value t159283 = get(get(self, NM(790), SITE(98354)), NM(3083), SITE(98355)); truthy(t159283) ? t159283 : G.TRAILERS_1767; }), ({ const Value t159284 = self; invoke(t159284, NM(1387), SITE(98356), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t159282, uint32_t(2)); }), 0.0) : (equal(k_68479, TX(185)) ? ({ Value t159286 = listed({TX(187), TX(11846), TX(186), TX(11847)}); element(t159286, double(i32((num(({ const Value t159285 = self; invoke(t159285, NM(1387), SITE(98357), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : (equal(k_68479, TX(175)) ? ({ const Value t159287[] = {get(self, NM(4), SITE(98358)), s2_68468}; call(G.tukAt_993, undefined, t159287, uint32_t(2)); }) : TX(2)))); Value len3_68481 = (truthy(own9_68478) ? lengthOf(own9_68478, SITE(98359)) : get(f852(k_68479, rear2_68480), NM(85), SITE(98360))); bool slow5_68482 = ((equal(k_68479, TX(2164)) || equal(k_68479, TX(180))) || equal(k_68479, TX(179))); bool lit8_68483 = less(get(self, NM(65), SITE(98361)), Value(0.3), 1); bool wet7_68484 = (less(get(p_68470, NM(489), SITE(98362)), Value(0.3), 1) || less(get(p_68470, NM(490), SITE(98363)), Value(2.0), 0)); bool moto2_68485 = equal(get(p_68470, NM(695), SITE(98364)), TX(621)); Value q__68486 = ({ const Value t159288 = get(self, NM(4), SITE(98365)); ({ const Value t159289[] = {s2_68468}; invoke(t159288, NM(497), SITE(98366), t159289, uint32_t(1)); }); }); Value N8_68487 = ({ const Value t159290[] = {q__68486, dir_68469}; call(G.lanesOf_300, undefined, t159290, uint32_t(2)); });
if (truthy(({ const Value t159298 = ({ const Value t159295 = ({ const Value t159291 = G.FARM2_1752; ({ const Value t159292[] = {k_68479}; invoke(t159291, NM(84), SITE(98367), t159292, uint32_t(1)); }); }); !truthy(t159295) ? t159295 : ({ const Value t159293 = self; ({ const Value t159294[] = {s2_68468, dir_68469}; invoke(t159293, NM(3084), SITE(98368), t159294, uint32_t(2)); }); }); }); !truthy(t159298) ? t159298 : Value(({ Value t159297 = ({ const Value t159296 = self; invoke(t159296, NM(1387), SITE(98369), nullptr, uint32_t(0)); }); less(t159297, Value(G.TWOS_1754), 1); })); }))) {
return null;
}
if (((slow5_68482 && moto2_68485) || (equal(k_68479, TX(2164)) && (wet7_68484 || (lit8_68483 && less(({ const Value t159299 = self; invoke(t159299, NM(1387), SITE(98370), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_68488 = get(get(self, NM(790), SITE(98371)), NM(193), SITE(98372)); Value q0_68489 = ({ const Value t159303 = ({ Value t159301; t159301 = ({ const Value t159302 = get(get(self, NM(790), SITE(98373)), NM(1227), SITE(98374)); if (t159302.none()) goto L159300; element(t159302, k_68479); }); L159300: t159301; }); truthy(t159303) ? t159303 : element(G.COAT_1631, k_68479); }); Value paint4_68490 = (truthy(({ const Value t159309 = global(NM(122), SITE(98379)); ({ const Value t159310[] = {q0_68489}; invoke(t159309, NM(785), SITE(98380), t159310, uint32_t(1)); }); })) ? element(q0_68489, double(i32(({ Value t159305 = ({ const Value t159304 = self; invoke(t159304, NM(1387), SITE(98375), nullptr, uint32_t(0)); }); (num(t159305) * num(lengthOf(q0_68489, SITE(98376)))); })) | i32(0.0))) : ({ const Value t159308 = q0_68489; truthy(t159308) ? t159308 : element(c2_68488, double(i32(({ Value t159307 = ({ const Value t159306 = self; invoke(t159306, NM(1387), SITE(98377), nullptr, uint32_t(0)); }); (num(t159307) * num(lengthOf(c2_68488, SITE(98378)))); })) | i32(0.0))); })); Value o_68491 = made(SHAPE(1665), {k_68479, rear2_68480, Value(!!truthy(own9_68478)), dir_68469, s2_68468, len3_68481, Value((num(f3_68476) * (1.0 + ((slow5_68482 ? 0.1 : 0.13) * (num(({ const Value t159311 = self; invoke(t159311, NM(1387), SITE(98381), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_68471, paint4_68490, (equal(k_68479, TX(185)) ? TX(706) : element(c2_68488, double(i32(({ Value t159313 = ({ const Value t159312 = self; invoke(t159312, NM(1387), SITE(98382), nullptr, uint32_t(0)); }); (num(t159313) * num(lengthOf(c2_68488, SITE(98383)))); })) | i32(0.0)))), (truthy(({ const Value t159318 = ({ const Value t159316 = ({ const Value t159314 = G.CAMP_1630; ({ const Value t159315[] = {k_68479}; invoke(t159314, NM(84), SITE(98384), t159315, uint32_t(1)); }); }); !truthy(t159316) ? t159316 : get(get(self, NM(790), SITE(98385)), NM(354), SITE(98386)); }); !truthy(t159318) ? t159318 : Value(less(({ const Value t159317 = self; invoke(t159317, NM(1387), SITE(98387), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(11848) : null), ({ const Value t159319 = G.CAMP_1630; ({ const Value t159320[] = {k_68479}; invoke(t159319, NM(84), SITE(98388), t159320, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t159321 = self; invoke(t159321, NM(1387), SITE(98389), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(98390)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t159322 = self; invoke(t159322, NM(1387), SITE(98391), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__68486, Value(0.0)});
(void)({ Value t159323 = get(self, NM(790), SITE(98392)); f882(o_68491, k0_68475, t159323, get(self, NM(374), SITE(98393))); });
(void)({ const Value t159325 = ({ const Value t159324 = element(G.VOICE_1634, k0_68475); truthy(t159324) ? t159324 : Value(0.0); }); set(o_68491, NM(1477), t159325, SITE(98394)); t159325; });
if (truthy(prep_68474)) {
(void)({ const Value t159326[] = {o_68491}; call(prep_68474, undefined, t159326, uint32_t(1)); });
} else {
if (truthy(({ const Value t159327 = self; ({ const Value t159328[] = {o_68491}; invoke(t159327, NM(2910), SITE(98395), t159328, uint32_t(1)); }); }))) {
{
{ double n3_68493 = 0.0;
for (; truthy(({ const bool t159332 = ((n3_68493 < 6.0) && !truthy(own9_68478)); !t159332 ? Value(t159332) : ({ const Value t159330 = self; ({ const Value t159331[] = {o_68491}; invoke(t159330, NM(2910), SITE(98396), t159331, uint32_t(1)); }); }); })); (n3_68493 = (n3_68493 + 1.0))) {
(void)({ const Value t159340 = ({ Value t159339 = (truthy(({ const Value t159333 = global(NM(122), SITE(98397)); ({ const Value t159334[] = {q0_68489}; invoke(t159333, NM(785), SITE(98398), t159334, uint32_t(1)); }); })) ? q0_68489 : c2_68488); element(t159339, double(i32(({ Value t159338 = ({ const Value t159335 = self; invoke(t159335, NM(1387), SITE(98399), nullptr, uint32_t(0)); }); (num(t159338) * num(lengthOf((truthy(({ const Value t159336 = global(NM(122), SITE(98400)); ({ const Value t159337[] = {q0_68489}; invoke(t159336, NM(785), SITE(98401), t159337, uint32_t(1)); }); })) ? q0_68489 : c2_68488), SITE(98402)))); })) | i32(0.0))); }); set(o_68491, NM(193), t159340, SITE(98403)); t159340; });
} }
if (truthy(({ const Value t159344 = ({ const Value t159341 = own9_68478; truthy(t159341) ? t159341 : Value(less(len3_68481, Value(5.6), 1)); }); !truthy(t159344) ? t159344 : ({ const Value t159342 = self; ({ const Value t159343[] = {o_68491}; invoke(t159342, NM(2910), SITE(98404), t159343, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L5_68492 = ({ const Value t159350 = load_68477; truthy(t159350) ? t159350 : (equal(Value(kindOf(get(get(self, NM(790), SITE(98410)), NM(1565), SITE(98411)))), TX(543)) ? ({ const Value t159345 = get(self, NM(790), SITE(98405)); ({ const Value t159346[] = {k_68479, get(self, NM(219), SITE(98406))}; invoke(t159345, NM(1565), SITE(98407), t159346, uint32_t(2)); }); }) : ({ Value t159348; t159348 = ({ const Value t159349 = get(get(self, NM(790), SITE(98408)), NM(1565), SITE(98409)); if (t159349.none()) goto L159347; element(t159349, k_68479); }); L159347: t159348; })); });
if (truthy(({ const Value t159353 = L5_68492; !truthy(t159353) ? t159353 : Value(({ Value t159352 = ({ const Value t159351 = self; invoke(t159351, NM(1387), SITE(98412), nullptr, uint32_t(0)); }); less(t159352, element(L5_68492, 1.0), 0); })); }))) {
(void)({ const Value t159356 = element(({ const Value t159354[] = {element(L5_68492, 0.0), ({ const Value t159355 = self; invoke(t159355, NM(1387), SITE(98413), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t159354, uint32_t(2)); }), 0.0); set(o_68491, NM(818), t159356, SITE(98414)); t159356; });
}
(void)({ const Value t159359 = ({ const Value t159357 = self; ({ const Value t159358[] = {o_68491, s2_68468}; invoke(t159357, NM(3014), SITE(98415), t159358, uint32_t(2)); }); }); set(o_68491, NM(296), t159359, SITE(98416)); t159359; });
for (Walk t159360(({ const Value t159364 = ({ Value t159362; t159362 = ({ const Value t159363 = get(self, NM(98), SITE(98417)); if (t159363.none()) goto L159361; get(t159363, NM(117), SITE(98418)); }); L159361: t159362; }); truthy(t159364) ? t159364 : Value(array()); })); t159360.next();) { Value i_68494 = t159360.now();
{
double x_68495 = ((num(get(i_68494, NM(103), SITE(98419))) - num(s2_68468)) * num(dir_68469));
if (truthy(({ const bool t159371 = ((x_68495 > 0.0) && (x_68495 < ((({ Value t159365 = get(o_68491, NM(296), SITE(98420)); (num(t159365) * num(get(o_68491, NM(296), SITE(98421)))); }) / 4.0) + 25.0))); !t159371 ? Value(t159371) : ({ Value t159367; t159367 = ({ const Value t159370 = ({ const Value t159368 = get(get(self, NM(98), SITE(98422)), NM(735), SITE(98423)); ({ const Value t159369[] = {get(i_68494, NM(103), SITE(98424))}; invoke(t159368, NM(75), SITE(98425), t159369, uint32_t(1)); }); }); if (t159370.none()) goto L159366; get(t159370, NM(24), SITE(98426)); }); L159366: t159367; }); }))) {
return null;
}
}
}
if ((((less(N8_68487, Value(2.0), 1) && !truthy(lane3_68471)) && !truthy(get(o_68491, NM(834), SITE(98427)))) && less(({ const Value t159372 = self; invoke(t159372, NM(1387), SITE(98428), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t159373 = (lane3_68471 = Value(1.0)); set(o_68491, NM(776), t159373, SITE(98429)); t159373; });
}
if (less(lane3_68471, N8_68487, 3)) {
(void)({ const Value t159374 = (lane3_68471 = Value((num(N8_68487) - 1.0))); set(o_68491, NM(776), t159374, SITE(98430)); t159374; });
}
(void)({ const Value t159377 = ({ const Value t159375 = self; ({ const Value t159376[] = {o_68491, lane3_68471, q__68486}; invoke(t159375, NM(715), SITE(98431), t159376, uint32_t(3)); }); }); set(o_68491, NM(81), t159377, SITE(98432)); t159377; });
(void)({ const Value t159378 = get(o_68491, NM(296), SITE(98433)); set(o_68491, NM(2536), t159378, SITE(98434)); t159378; });
if (!truthy(({ const Value t159379 = self; ({ const Value t159380[] = {o_68491}; invoke(t159379, NM(3016), SITE(98435), t159380, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t159381 = less(N8_68487, Value(2.0), 0); t159381 ? Value(t159381) : lane3_68471; }))) {
return null;
}
(void)({ const double t159382 = 1.0; set(o_68491, NM(776), Value(t159382), SITE(98436)); t159382; });
(void)({ const Value t159385 = ({ const Value t159383 = self; ({ const Value t159384[] = {o_68491, Value(1.0), q__68486}; invoke(t159383, NM(715), SITE(98437), t159384, uint32_t(3)); }); }); set(o_68491, NM(81), t159385, SITE(98438)); t159385; });
if (!truthy(({ const Value t159386 = self; ({ const Value t159387[] = {o_68491}; invoke(t159386, NM(3016), SITE(98439), t159387, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_68479, TX(1614))) {
{
(void)({ const Value t159392 = ({ const Value t159391 = ({ const Value t159388[] = {o_68491, get(self, NM(117), SITE(98440))}; call(G.again2_396, undefined, t159388, uint32_t(2)); }); truthy(t159391) ? t159391 : ({ const Value t159389[] = {o_68491, ({ const Value t159390 = get(p_68470, NM(487), SITE(98441)); truthy(t159390) ? t159390 : Value(equal(get(p_68470, NM(695), SITE(98442)), TX(492))); })}; call(G.stray_395, undefined, t159389, uint32_t(2)); }); }); set(o_68491, NM(1690), t159392, SITE(98443)); t159392; });
(void)({ const Value t159397 = ({ const Value t159396 = ({ const bool t159394 = equal(get(get(get(self, NM(4), SITE(98444)), NM(104), SITE(98445)), NM(80), SITE(98446)), TX(509)); !t159394 ? Value(t159394) : ({ const Value t159393[] = {o_68491}; call(G.straw_397, undefined, t159393, uint32_t(1)); }); }); !truthy(t159396) ? t159396 : Value(equal(({ const Value t159395[] = {get(self, NM(4), SITE(98447)), s2_68468}; call(G.peopleAt_991, undefined, t159395, uint32_t(2)); }), TX(1273))); }); set(o_68491, NM(297), t159397, SITE(98448)); t159397; });
}
}
if (truthy(({ const Value t159398 = G.FARM2_1752; ({ const Value t159399[] = {k_68479}; invoke(t159398, NM(84), SITE(98449), t159399, uint32_t(1)); }); }))) {
(void)({ Value t159401 = get(self, NM(1563), SITE(98450)); ({ const Value t159400 = s2_68468; put(t159401, Value((less(dir_68469, Value(0.0), 1) ? 0.0 : 1.0)), t159400); t159400; }); });
}
(void)({ const Value t159402 = get(self, NM(117), SITE(98451)); ({ const Value t159403[] = {o_68491}; invoke(t159402, NM(2), SITE(98452), t159403, uint32_t(1)); }); });
return o_68491;
}
// forget 54720
Value w10705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_68665 = get(self, NM(1516), SITE(99098)); double x_68666 = Jmax(0.0, Jround(num(get(self, NM(143), SITE(99099))))); Value n3_68667 = ({ const Value t159922 = ({ Value t159920; t159920 = ({ const Value t159921 = get(H7_68665, NM(806), SITE(99100)); if (t159921.none()) goto L159919; get(t159921, NM(126), SITE(99101)); }); L159919: t159920; }); !t159922.none() ? t159922 : get(H7_68665, NM(126), SITE(99102)); });
(void)({ const Value t159923 = null; set(self, NM(1639), t159923, SITE(99103)); t159923; });
(void)({ const Value t159925 = (less(get(self, NM(143), SITE(99105)), Value((-0.35)), 0) ? ({ const Value t159924 = get(self, NM(1931), SITE(99104)); truthy(t159924) ? t159924 : Value(1.0); }) : Value(0.0)); set(self, NM(1931), t159925, SITE(99106)); t159925; });
if (truthy(({ const Value t159929 = get(self, NM(3034), SITE(99107)); !truthy(t159929) ? t159929 : Value(({ Value t159928 = get(self, NM(143), SITE(99108)); less(t159928, Value((num(({ const Value t159926 = self; ({ const Value t159927[] = {get(self, NM(103), SITE(99109)), get(self, NM(296), SITE(99110)), Value(false)}; invoke(t159926, NM(3094), SITE(99111), t159927, uint32_t(3)); }); })) - 0.3)), 1); })); }))) {
(void)({ const bool t159930 = false; set(self, NM(3034), Value(t159930), SITE(99112)); t159930; });
}
if (!truthy(get(H7_68665, NM(220), SITE(99113)))) {
{
(void)({ const bool t159931 = ((x_68666 > 0.0) && less(get(self, NM(1513), SITE(99114)), Value(1.0), 1)); set(self, NM(12), Value(t159931), SITE(99115)); t159931; });
(void)({ const double t159932 = 0.0; set(self, NM(1131), Value(t159932), SITE(99116)); t159932; });
}
} else {
if ((!(!equal(get(H7_68665, NM(146), SITE(99117)), null) && equal(get(H7_68665, NM(152), SITE(99118)), null)) && !truthy(get(H7_68665, NM(656), SITE(99119))))) {
{
if (truthy(({ const Value t159937 = ({ const Value t159935 = get(H7_68665, NM(3019), SITE(99120)); !truthy(t159935) ? t159935 : Value(({ Value t159934 = get(self, NM(143), SITE(99121)); less(t159934, Value(({ Value t159933 = get(H7_68665, NM(776), SITE(99122)); (num(t159933) - (num(get(H7_68665, NM(62), SITE(99123))) * 0.6)); })), 1); })); }); truthy(t159937) ? t159937 : ({ const Value t159936 = H7_68665; invoke(t159936, NM(3096), SITE(99124), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t159938 = false; set(H7_68665, NM(3019), Value(t159938), SITE(99125)); t159938; });
if ((x_68666 > (num(n3_68667) - 0.5))) {
(void)({ const double t159939 = Jround((x_68666 - num(n3_68667))); set(H7_68665, NM(152), Value(t159939), SITE(99126)); t159939; });
} else {
{
(void)({ const Value t159940 = null; set(H7_68665, NM(152), t159940, SITE(99127)); t159940; });
(void)({ const double t159941 = Jmax(0.0, Jmin(x_68666, (std::floor(num(add(n3_68667, Value(0.02)))) - 1.0))); set(H7_68665, NM(117), Value(t159941), SITE(99128)); t159941; });
}
}
}
}
}
return undefined;
}
// function 54772
Value w10710(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68685 = c[0]; 
return Value((((((less(get(o_68685, NM(370), SITE(99219)), Value(0.0), 1) && !truthy(get(o_68685, NM(780), SITE(99220)))) && less(get(o_68685, NM(81), SITE(99221)), Value(0.6), 0)) && ({ Value t160008 = get(o_68685, NM(103), SITE(99222)); less(t160008, get(self, NM(103), SITE(99223)), 1); })) && ({ Value t160009 = get(self, NM(296), SITE(99224)); less(t160009, add(get(o_68685, NM(296), SITE(99225)), Value(0.5)), 1); })) && (({ double t160012 = ({ Value t160010 = get(o_68685, NM(103), SITE(99226)); (num(t160010) - num(get(self, NM(103), SITE(99227)))); }); (t160012 / ({ Value t160011 = get(self, NM(296), SITE(99228)); (num(t160011) - num(get(o_68685, NM(296), SITE(99229)))); })); }) < 9.0)));
}
// keep 56099
Value w10761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_69057 = c[0]; Value k_69058 = c[1]; Value f3_69059 = c[2]; Value most2_69060 = c[3]; 
Value v_69061 = ({ const Value t161327 = m3_69057; ({ const Value t161328[] = {k_69058}; invoke(t161327, NM(75), SITE(100879), t161328, uint32_t(1)); }); });
if (({ Value t161329 = v_69061; equal(t161329, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_69057, NM(111), SITE(100880)), most2_69060, 1)) {
(void)({ const Value t161330 = m3_69057; invoke(t161330, NM(530), SITE(100881), nullptr, uint32_t(0)); });
}
(void)({ const Value t161331 = m3_69057; ({ const Value t161332[] = {k_69058, (v_69061 = call(f3_69059, undefined, nullptr, uint32_t(0)))}; invoke(t161331, NM(76), SITE(100882), t161332, uint32_t(2)); }); });
}
}
return v_69061;
}
// dance 56679
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value t_69670 = c[0]; 
double b_69671 = (num(t_69670) * 5.2);
return made(SHAPE(1712), {Value((0.87 + (0.03 * num(({ const Value t162420[] = {Value((b_69671 * 2.0))}; call(G.cos2_1843, undefined, t162420, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t162421[] = {Value(b_69671)}; call(G.sin3_1842, undefined, t162421, uint32_t(1)); })))), Value((0.08 * num(({ const Value t162422[] = {Value(b_69671)}; call(G.sin3_1842, undefined, t162422, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t162423[] = {Value(b_69671)}; call(G.sin3_1842, undefined, t162423, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t162424[] = {Value(b_69671)}; call(G.sin3_1842, undefined, t162424, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t162425[] = {Value(0.0), ({ const Value t162426[] = {Value(b_69671)}; call(G.sin3_1842, undefined, t162426, uint32_t(1)); })}; call(G.max3_1845, undefined, t162425, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t162427[] = {Value(0.0), Value((-num(({ const Value t162428[] = {Value(b_69671)}; call(G.sin3_1842, undefined, t162428, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162427, uint32_t(2)); }))))})})});
}
// B_ 59132
Value w11024(const Call& c) { (void)c;     Value b_69891 = c[0]; Value h4_69892 = c[1]; Value hf_69893 = c[2]; Value n3_69894 = c[3]; Value bill_69895 = c[4]; Value leg3_69896 = c[5]; Value tail4_69897 = c[6]; Value span7_69898 = c[7]; Value chord_69899 = c[8]; Value hz_69900 = c[9]; Value cols3_69901 = c[10]; Value o_69902 = c[11]; 
return ({ Obj* t162810 = object(13); t162810->put(NM(129), b_69891); t162810->put(NM(140), h4_69892); t162810->put(NM(1036), hf_69893); t162810->put(NM(126), n3_69894); t162810->put(NM(1037), bill_69895); t162810->put(NM(407), leg3_69896); t162810->put(NM(394), tail4_69897); t162810->put(NM(527), span7_69898); t162810->put(NM(1045), chord_69899); t162810->put(NM(2705), hz_69900); t162810->put(NM(1032), cols3_69901); t162810->put(NM(681), Value((num(element(leg3_69896, 1.0)) * 1.1))); copyInto(t162810, o_69902); Value{t162810}; });
}
// veil 60480
Value w11055(const Call& c) { (void)c;     Value c2_70022 = c[0]; Value q2_70023 = c[1]; 
if (!truthy(get(q2_70023, NM(1052), SITE(101492)))) {
{
Value H7_70024 = get(q2_70023, NM(227), SITE(101493)); Value g_70025 = ({ const Value t163018 = ({ const Value t163016 = c2_70022; ({ const Value t163017[] = {Value(0.0), Value(0.0), Value(0.0), H7_70024}; invoke(t163016, NM(301), SITE(101494), t163017, uint32_t(4)); }); }); set(q2_70023, NM(1052), t163018, SITE(101495)); t163018; });
(void)({ const Value t163019 = g_70025; ({ const Value t163020[] = {Value(0.0), TX(11866)}; invoke(t163019, NM(45), SITE(101496), t163020, uint32_t(2)); }); });
(void)({ const Value t163021 = g_70025; ({ const Value t163022[] = {Value(0.42), TX(11867)}; invoke(t163021, NM(45), SITE(101497), t163022, uint32_t(2)); }); });
(void)({ const Value t163023 = g_70025; ({ const Value t163024[] = {Value(0.62), TX(11868)}; invoke(t163023, NM(45), SITE(101498), t163024, uint32_t(2)); }); });
(void)({ const Value t163025 = g_70025; ({ const Value t163026[] = {Value(1.0), TX(11869)}; invoke(t163025, NM(45), SITE(101499), t163026, uint32_t(2)); }); });
}
}
return get(q2_70023, NM(1052), SITE(101500));
}
// much 60935
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70073 = c[0]; 
return Value(({ Value t163095 = element(q2_70073, 1.0); (num(t163095) * (truthy(({ const Value t163093 = G.LAW_2000; ({ const Value t163094[] = {element(q2_70073, 0.0)}; invoke(t163093, NM(84), SITE(101545), t163094, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// hand 61779
static Sleeper g11204(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70540 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t164264 = S44_70540; ({ const Value t164265[] = {({ const Value t164266 = S44_70540; ({ const Value t164267[] = {Value(12.0), Value(70.0)}; invoke(t164266, NM(126), SITE(102481), t164267, uint32_t(2)); }); })}; invoke(t164264, NM(1074), SITE(102482), t164265, uint32_t(1)); }); })});
if (truthy(get(self, NM(3134), SITE(102483)))) {
continue;
}
Value a2_70541 = ({ const Value t164268 = S44_70540; ({ const Value t164269[] = {({ Obj* t164270 = object(5); copyInto(t164270, ({ const Value t164271 = S44_70540; ({ const Value t164272[] = {({ const Value t164273 = S44_70540; ({ const Value t164274[] = {TX(1165), TX(1342), TX(1119)}; invoke(t164273, NM(1132), SITE(102484), t164274, uint32_t(3)); }); })}; invoke(t164271, NM(425), SITE(102485), t164272, uint32_t(1)); }); })); t164270->put(NM(84), ({ 0.0; undefined; })); t164270->put(NM(297), Value(0.0)); t164270->put(NM(286), Value(0.0)); t164270->put(NM(891), TX(1774)); Value{t164270}; }), get(get(self, NM(124), SITE(102486)), NM(473), SITE(102487)), add(get(G.IN_2068, NM(158), SITE(102488)), Value(0.1))}; invoke(t164268, NM(716), SITE(102489), t164269, uint32_t(3)); }); });
(void)({ const bool t164275 = true; set(a2_70541, NM(664), Value(t164275), SITE(102490)); t164275; });
if (truthy(({ const Value t164276 = S44_70540; ({ const Value t164277[] = {Value(0.65)}; invoke(t164276, NM(124), SITE(102491), t164277, uint32_t(1)); }); }))) {
{
(void)({ const Value t164278 = TX(178); set(a2_70541, NM(84), t164278, SITE(102492)); t164278; });
(void)({ const Value t164279 = TX(1385); set(a2_70541, NM(723), t164279, SITE(102493)); t164279; });
(void)({ const Value t164280 = TX(885); set(a2_70541, NM(512), t164280, SITE(102494)); t164280; });
{ Value i_70542 = ({ const Value t164282 = S44_70540; ({ const Value t164283[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t164282, NM(1132), SITE(102495), t164283, uint32_t(3)); }); });
for (; truthy(({ const double t164284 = num(i_70542); i_70542 = Value((t164284 - 1.0)); t164284; })); ) {
{
Value q2_70543 = ({ const Value t164285 = self; ({ const Value t164286[] = {S44_70540}; invoke(t164285, NM(1044), SITE(102496), t164286, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164287 = a2_70541; ({ const Value t164288[] = {get(q2_70543, NM(7), SITE(102497)), get(q2_70543, NM(493), SITE(102498)), made(SHAPE(1755), {Value(true), Value(true)})}; invoke(t164287, NM(1131), SITE(102499), t164288, uint32_t(3)); }); })});
(void)({ const Value t164289 = ({ 0.0; undefined; }); set(a2_70541, NM(84), t164289, SITE(102500)); t164289; });
(void)({ const double t164290 = 0.0; set(a2_70541, NM(723), Value(t164290), SITE(102501)); t164290; });
{ Value n3_70544 = ({ const Value t164292 = S44_70540; ({ const Value t164293[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t164292, NM(1132), SITE(102502), t164293, uint32_t(3)); }); });
for (; truthy(({ const double t164294 = num(n3_70544); n3_70544 = Value((t164294 - 1.0)); t164294; })); ) {
{
(void)(co_await Each{({ const Value t164295 = a2_70541; ({ const Value t164296[] = {TX(117), ({ const Value t164297 = S44_70540; ({ const Value t164298[] = {Value(1.0), Value(2.0)}; invoke(t164297, NM(126), SITE(102503), t164298, uint32_t(2)); }); })}; invoke(t164295, NM(1135), SITE(102504), t164296, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164299 = a2_70541; ({ const Value t164300[] = {TX(925), ({ const Value t164301 = S44_70540; ({ const Value t164302[] = {Value(0.8), Value(1.6)}; invoke(t164301, NM(126), SITE(102505), t164302, uint32_t(2)); }); })}; invoke(t164299, NM(1135), SITE(102506), t164300, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t164303 = TX(1077); set(a2_70541, NM(84), t164303, SITE(102507)); t164303; });
{ Value i_70545 = ({ const Value t164305 = S44_70540; ({ const Value t164306[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t164305, NM(1132), SITE(102508), t164306, uint32_t(3)); }); });
for (; truthy(({ const double t164307 = num(i_70545); i_70545 = Value((t164307 - 1.0)); t164307; })); ) {
{
Value q2_70546 = ({ const Value t164308 = self; ({ const Value t164309[] = {S44_70540}; invoke(t164308, NM(1044), SITE(102509), t164309, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164310 = a2_70541; ({ const Value t164311[] = {get(q2_70546, NM(7), SITE(102510)), get(q2_70546, NM(493), SITE(102511)), made(SHAPE(1756), {Value(true), Value(0.8)})}; invoke(t164310, NM(1131), SITE(102512), t164311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t164312 = a2_70541; ({ const Value t164313[] = {TX(617), ({ const Value t164314 = S44_70540; ({ const Value t164315[] = {Value(4.0), Value(9.0)}; invoke(t164314, NM(126), SITE(102513), t164315, uint32_t(2)); }); }), made(SHAPE(182), {TX(1077)})}; invoke(t164312, NM(1135), SITE(102514), t164313, uint32_t(3)); }); })});
}
} }
(void)({ const Value t164316 = ({ 0.0; undefined; }); set(a2_70541, NM(84), t164316, SITE(102515)); t164316; });
}
}
(void)(co_await Each{({ const Value t164317 = a2_70541; ({ const Value t164318[] = {get(get(self, NM(124), SITE(102516)), NM(473), SITE(102517)), add(get(G.IN_2068, NM(158), SITE(102518)), Value(0.1)), made(SHAPE(1754), {Value(true)})}; invoke(t164317, NM(1131), SITE(102519), t164318, uint32_t(3)); }); })});
(void)({ const bool t164319 = true; set(a2_70541, NM(1139), Value(t164319), SITE(102520)); t164319; });
}
} }
co_return undefined;
}
Value w11204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drum 62356
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70715 = c[0]; Value i_70716 = c[1]; Value B14_70717 = c[2]; Value T6_70718 = c[3]; 
Value P15_70719 = get(T6_70718, NM(876), SITE(102781)); bool burma_70720 = equal(({ const Value t164860[] = {get(K2_70715, NM(500), SITE(102782)), get(i_70716, NM(103), SITE(102783)), TX(4112)}; call(G.wordAt_998, undefined, t164860, uint32_t(3)); }), TX(11904)); Value wood5_70721 = (burma_70720 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_70722 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t164861 = B14_70717; ({ const Value t164862[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t164863[] = {wood5_70721}; call(P15_70719, undefined, t164863, uint32_t(1)); })}; invoke(t164861, NM(120), SITE(102784), t164862, uint32_t(5)); }); });
if (less(get(B14_70717, NM(302), SITE(102785)), Value(6.0), 1)) {
(void)({ const Value t164864 = B14_70717; ({ const Value t164865[] = {({ const Value t164866[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_2080, undefined, t164866, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164864, NM(210), SITE(102786), t164865, uint32_t(3)); }); });
}
(void)({ const Value t164867 = B14_70717; ({ const Value t164868[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t164869[] = {leaf4_70722}; call(P15_70719, undefined, t164869, uint32_t(1)); })}; invoke(t164867, NM(581), SITE(102787), t164868, uint32_t(2)); }); });
if (less(get(B14_70717, NM(302), SITE(102788)), Value(5.0), 1)) {
(void)({ const Value t164870 = B14_70717; ({ const Value t164871[] = {({ Arr* t164872 = array(4); t164872->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t164872->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t164872->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t164872, ({ const Value t164873 = global(NM(122), SITE(102789)); ({ const Value t164874[] = {made(SHAPE(6), {Value(26.0)}), Value(function(w11228, "", 2, {}, 2))}; invoke(t164873, NM(123), SITE(102790), t164874, uint32_t(2)); }); })); Value{t164872}; }), Value(0.7), Value(0.32)}; invoke(t164870, NM(210), SITE(102791), t164871, uint32_t(3)); }); });
}
(void)({ const Value t164875 = B14_70717; ({ const Value t164876[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t164877[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_70719, undefined, t164877, uint32_t(1)); }), Value(false)}; invoke(t164875, NM(581), SITE(102792), t164876, uint32_t(3)); }); });
(void)({ const Value t164878 = B14_70717; ({ const Value t164879[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t164880[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_70719, undefined, t164880, uint32_t(1)); })}; invoke(t164878, NM(120), SITE(102793), t164879, uint32_t(5)); }); });
(void)({ const Value t164881 = T6_70718; ({ const Value t164882[] = {B14_70717}; invoke(t164881, NM(673), SITE(102794), t164882, uint32_t(1)); }); });
(void)({ const Value t164883 = B14_70717; ({ const Value t164884[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t164885[] = {({ const Value t164886 = wood5_70721; ({ const Value t164887[] = {Value(function(w11229, "", 1, {}, 2))}; invoke(t164886, NM(16), SITE(102795), t164887, uint32_t(1)); }); })}; call(P15_70719, undefined, t164885, uint32_t(1)); })}; invoke(t164883, NM(120), SITE(102796), t164884, uint32_t(5)); }); });
(void)({ const Value t164888 = B14_70717; ({ const Value t164889[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t164890[] = {({ const Value t164891 = wood5_70721; ({ const Value t164892[] = {Value(function(w11230, "", 1, {}, 2))}; invoke(t164891, NM(16), SITE(102797), t164892, uint32_t(1)); }); })}; call(P15_70719, undefined, t164890, uint32_t(1)); })}; invoke(t164888, NM(120), SITE(102798), t164889, uint32_t(5)); }); });
(void)({ const Value t164893 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t164894[] = {Value(function(w11231, "", 2, {B14_70717, P15_70719}, 2))}; invoke(t164893, NM(21), SITE(102799), t164894, uint32_t(1)); }); });
{ double e_70732 = 0.0;
for (; (e_70732 < 4.0); (e_70732 = (e_70732 + 1.0))) {
(void)({ const Value t164896 = B14_70717; ({ const Value t164897[] = {listed({listed({Value((5.1 + (e_70732 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_70732 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_70732 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_70732 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_70732 * 0.5))), Value(0.0)})}), ({ const Value t164898[] = {(truthy(double(i32(e_70732) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_70719, undefined, t164898, uint32_t(1)); })}; invoke(t164896, NM(581), SITE(102800), t164897, uint32_t(2)); }); });
} }
(void)({ const Value t164899 = B14_70717; ({ const Value t164900[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B14_70717, NM(302), SITE(102801)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164899, NM(210), SITE(102802), t164900, uint32_t(4)); }); });
if (!truthy(get(T6_70718, NM(682), SITE(102803)))) {
{
double s2_70733 = (0.16 * std::sin((num(get(K2_70715, NM(502), SITE(102804))) * 0.9)));
(void)({ const Value t164901 = B14_70717; ({ const Value t164902[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B14_70717, NM(302), SITE(102805)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164901, NM(210), SITE(102806), t164902, uint32_t(4)); }); });
(void)({ const Value t164903 = B14_70717; ({ const Value t164904[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_70733 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_70733 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t164905[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_70719, undefined, t164905, uint32_t(1)); })}; invoke(t164903, NM(581), SITE(102807), t164904, uint32_t(2)); }); });
(void)({ const Value t164906 = B14_70717; ({ const Value t164907[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t164908[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_70719, undefined, t164908, uint32_t(1)); })}; invoke(t164906, NM(581), SITE(102808), t164907, uint32_t(2)); }); });
(void)({ const Value t164909 = B14_70717; ({ const Value t164910[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t164911[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_70719, undefined, t164911, uint32_t(1)); })}; invoke(t164909, NM(349), SITE(102809), t164910, uint32_t(4)); }); });
for (Walk t164912(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t164912.next();) { const Value t164913 = listOf(t164912.now()); Value x_70734 = element(t164913, 0.0); Value h4_70735 = element(t164913, 1.0);
{
(void)({ const Value t164914 = B14_70717; ({ const Value t164915[] = {Value((num(x_70734) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_70735) * 0.5)), ({ const Value t164916[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_70719, undefined, t164916, uint32_t(1)); })}; invoke(t164914, NM(120), SITE(102810), t164915, uint32_t(5)); }); });
{ double e_70736 = 0.0;
for (; (e_70736 < 7.0); (e_70736 = (e_70736 + 1.0))) {
{
double a2_70737 = ({ double t164919 = ((-1.25) + (e_70736 * 0.42)); (t164919 + (0.03 * std::sin(num(({ Value t164918 = get(K2_70715, NM(502), SITE(102811)); add(t164918, Value(e_70736)); }))))); }); double l_70738 = (num(h4_70735) * 0.58);
(void)({ const Value t164920 = B14_70717; ({ const Value t164921[] = {listed({listed({x_70734, Value((num(h4_70735) * 0.48))}), listed({Value((num(add(x_70734, Value(((std::sin(a2_70737) * l_70738) * 0.5)))) - (0.26 * std::cos(a2_70737)))), Value(((num(h4_70735) * 0.48) + ((std::cos(a2_70737) * l_70738) * 0.5)))}), listed({add(x_70734, Value((std::sin(a2_70737) * l_70738))), Value(((num(h4_70735) * 0.48) + ((std::cos(a2_70737) * l_70738) * 0.74)))}), listed({add(add(x_70734, Value(((std::sin(a2_70737) * l_70738) * 0.5))), Value((0.26 * std::cos(a2_70737)))), Value(((num(h4_70735) * 0.48) + ((std::cos(a2_70737) * l_70738) * 0.5)))})}), ({ const Value t164922[] = {(truthy(double(i32(e_70736) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_70719, undefined, t164922, uint32_t(1)); })}; invoke(t164920, NM(581), SITE(102812), t164921, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// mix32 63527
Value w11323(const Call& c) { (void)c;     Value a2_71132 = c[0]; Value b_71133 = c[1]; Value u_71134 = c[2]; 
return ({ const Value t166294 = a2_71132; ({ const Value t166295[] = {Value(function(w11324, "", 2, {b_71133, u_71134}, 2))}; invoke(t166294, NM(16), SITE(103961), t166295, uint32_t(1)); }); });
}
// function 65165
static Sleeper g11368(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_71281 = c.fn->held_()[0]; const Value S44_71279 = c.fn->held_()[1]; const Value p_71283 = c.fn->held_()[2]; const Value o_71282 = c.fn->held_()[3];  
while (truthy(({ const Value t166929 = ({ const bool t166928 = less(get(car3_71281, NM(7), SITE(104413)), Value(85.0), 0); !t166928 ? Value(t166928) : ({ const Value t166926 = get(get(get(S44_71279, NM(1088), SITE(104414)), NM(1520), SITE(104415)), NM(117), SITE(104416)); ({ const Value t166927[] = {get(car3_71281, NM(127), SITE(104417))}; invoke(t166926, NM(443), SITE(104418), t166927, uint32_t(1)); }); }); }); !truthy(t166929) ? t166929 : Value(!truthy(get(p_71283, NM(1139), SITE(104419)))); }))) {
{
(void)({ const Value t166932 = ({ Value t166931 = get(car3_71281, NM(7), SITE(104420)); add(t166931, ({ const Value t166930 = get(o_71282, NM(557), SITE(104421)); truthy(t166930) ? t166930 : Value(0.0); })); }); set(p_71283, NM(7), t166932, SITE(104422)); t166932; });
(void)({ const double t166933 = (num(get(car3_71281, NM(493), SITE(104423))) - 0.1); set(p_71283, NM(493), Value(t166933), SITE(104424)); t166933; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t166934 = true; set(p_71283, NM(1139), Value(t166934), SITE(104425)); t166934; });
co_return undefined;
}
Value w11368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wheel2 67592
Value w11390(const Call& c) { (void)c;     Value S44_71333 = c[0]; Value a2_71334 = c[1]; Value b_71335 = c[2]; 
Value q2_71336 = made(SHAPE(613), {Value(true)});
(void)({ const double t167103 = 1.0; set(b_71335, NM(1181), Value(t167103), SITE(104551)); t167103; });
(void)({ const Value t167104 = S44_71333; ({ const Value t167105[] = {({ const Value t167106 = Value(function(w11391, "", 0, {q2_71336, a2_71334, b_71335}, 0)); call(t167106, undefined, nullptr, uint32_t(0)); })}; invoke(t167104, NM(453), SITE(104552), t167105, uint32_t(1)); }); });
return q2_71336;
}
// moonFits 68954
Value w11486(const Call& c) { Globals& G = *now_; (void)c;     Value p_71609 = c[0]; Value N8_71610 = c[1]; 
return (truthy(get(N8_71610, NM(756), SITE(106015))) ? ({ const bool t169166 = !truthy(get(p_71609, NM(1130), SITE(106002))); !t169166 ? Value(t169166) : ({ const Value t169165 = ({ const Value t169154 = get(p_71609, NM(606), SITE(106003)); truthy(t169154) ? t169154 : ({ Value t169151; t169151 = ({ const Value t169152 = get(p_71609, NM(1115), SITE(106004)); if (t169152.none()) goto L169150; ({ const Value t169153[] = {TX(191)}; invoke(t169152, NM(443), SITE(106005), t169153, uint32_t(1)); }); }); L169150: t169151; }); }); truthy(t169165) ? t169165 : ({ const bool t169164 = (!truthy(get(p_71609, NM(1115), SITE(106006))) && !truthy(({ const Value t169155 = G.AWAY_2173; ({ const Value t169156[] = {get(p_71609, NM(80), SITE(106007))}; invoke(t169155, NM(84), SITE(106008), t169156, uint32_t(1)); }); }))); !t169164 ? Value(t169164) : ({ const bool t169163 = !truthy(({ Value t169158; t169158 = ({ const Value t169159 = get(p_71609, NM(1160), SITE(106009)); if (t169159.none()) goto L169157; ({ const Value t169160[] = {TX(191)}; invoke(t169159, NM(443), SITE(106010), t169160, uint32_t(1)); }); }); L169157: t169158; })); t169163 ? Value(t169163) : ({ const Value t169161 = G.AIRY_2172; ({ const Value t169162[] = {get(p_71609, NM(80), SITE(106011))}; invoke(t169161, NM(84), SITE(106012), t169162, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_71609, NM(606), SITE(106013))) && !truthy(get(p_71609, NM(756), SITE(106014))))));
}
// shut3 70182
Value f11563(Value x_71867, Value z_71868, Value L5_71856, Value a2_71853, Value w_71857, Value h4_71858) { Globals& G = *now_; 
return ({ const Value t170024 = ({ const Value t170022[] = {L5_71856, a2_71853, x_71867, z_71868, made(SHAPE(1773), {Value(false)})}; call(G.touch_7543, undefined, t170022, uint32_t(5)); }); truthy(t170024) ? t170024 : ({ const Value t170023[] = {L5_71856, x_71867, z_71868, Value((num(w_71857) * 0.8)), h4_71858}; call(G.deepIn_2196, undefined, t170023, uint32_t(5)); }); });
}
// draw 71291
Value w11744(const Call& c) { (void)c;   const Value K2_72788 = c.fn->held_()[0]; const Value g_72789 = c.fn->held_()[1];   
return f1938(K2_72788, g_72789);
}
// h4 72399
Value f11772(double e2_72941, double j_72942, Value w_72929, Value p_72928) { Globals& G = *now_; if (missing(j_72942)) j_72942 = 0.0; 
return ({ const Value t172421[] = {get(w_72929, NM(492), SITE(108600)), Value((1950.0 + e2_72941)), get(p_72928, NM(126), SITE(108601)), Value(j_72942)}; call(G.hash_268, undefined, t172421, uint32_t(4)); });
}
// function 72486
Value w11780(const Call& c) { (void)c;   const Value q2_72998 = c.fn->held_()[0]; const Value a2_73003 = c.fn->held_()[1]; const Value b_73004 = c.fn->held_()[2]; const Value K2_72982 = c.fn->held_()[3]; const double T6_73009 = num(c.fn->held_()[4]);  Value x_73012 = c[0]; Value y_73013 = c[1]; 
return Value(({ double t172599 = f11779(x_73012, q2_72998, a2_73003, b_73004, K2_72982, T6_73009); (t172599 - f11779(y_73013, q2_72998, a2_73003, b_73004, K2_72982, T6_73009)); }));
}
// sack 72767
Value w11801(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_2500;
}
// function 73997
Value w11938(const Call& c) { (void)c;     const Value t173555 = listOf(c[0]); Value z_73713 = element(t173555, 0.0); Value gap3_73714 = element(t173555, 1.0); Value w_73715 = element(t173555, 2.0); Value h4_73716 = element(t173555, 3.0); 
return made(SHAPE(1834), {TX(12027), z_73713, gap3_73714, w_73715, h4_73716, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// edge8 75580
double f12021(double dir_74171, Value w_74156, Box* d_74158, Value top3_74159) { 
double x_74172 = 0.0;
while (((x_74172 < 110.0) && less(({ const Value t175182 = w_74156; ({ const Value t175183[] = {({ Value t175184 = get(d_74158->v, NM(103), SITE(110552)); add(t175184, Value((dir_74171 * x_74172))); })}; invoke(t175182, NM(42), SITE(110553), t175183, uint32_t(1)); }); }), top3_74159, 0))) {
(void)(x_74172 = (x_74172 + 2.0));
}
return x_74172;
}
// wide4 76669
double f12111(Value h4_74612, Value q2_74579, double slim4_74594, double H7_74590, Value time_74585, double tip2_74593) { Globals& G = *now_; 
return ({ double t176748 = ({ double t176746 = ({ double t176743 = ({ double t176742 = ({ double t176741 = (num(get(q2_74579, NM(61), SITE(111775))) * slim4_74594); (t176741 * (0.55 + (0.45 * num(get(q2_74579, NM(125), SITE(111776)))))); }); (t176742 + (95.0 * Jpow((num(h4_74612) / H7_74590), 3.1))); }); (t176743 + (26.0 * Jpow((num(h4_74612) / H7_74590), 1.2))); }); (t176746 * (1.0 + (0.07 * num(({ const Value t176744[] = {Value(8.0), Value(2.0), Value(({ double t176745 = (num(h4_74612) / 24.0); (t176745 - (num(time_74585) * 1.8)); }))}; call(G.noise_269, undefined, t176744, uint32_t(3)); }))))); }); (t176748 * num(({ const Value t176747[] = {Value((num(h4_74612) - tip2_74593)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_74579, NM(125), SITE(111777))))) + 8.0))}; call(G.ease_267, undefined, t176747, uint32_t(3)); }))); });
}
// can 78276
Value w12245(const Call& c) { (void)c;     Value p_75789 = c[0]; Value t178924 = c[1]; if (t178924.undef()) t178924 = TX(12128); Value c2_75790 = t178924; 
(void)({ const Value t178925 = p_75789; ({ const Value t178926[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_75790, Value(1.0), Value(0.01)}; invoke(t178925, NM(61), SITE(113488), t178926, uint32_t(7)); }); });
(void)({ const Value t178927 = p_75789; ({ const Value t178928[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1864), Value(0.0)}; invoke(t178927, NM(61), SITE(113489), t178928, uint32_t(6)); }); });
return undefined;
}
// pan2 78521
Value w12282(const Call& c) { (void)c;     Value p_75915 = c[0]; Value t179334 = c[1]; if (t179334.undef()) t179334 = Value(object()); Value s2_75916 = t179334; 
(void)({ const Value t179335 = p_75915; ({ const Value t179336[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t179335, NM(239), SITE(113720), t179336, uint32_t(3)); }); });
(void)({ const Value t179337 = p_75915; ({ const Value t179338[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1833)}; invoke(t179337, NM(124), SITE(113721), t179338, uint32_t(2)); }); });
if (truthy(get(s2_75916, NM(2430), SITE(113722)))) {
(void)({ const Value t179339 = p_75915; ({ const Value t179340[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(12231), Value(0.0)}; invoke(t179339, NM(549), SITE(113723), t179340, uint32_t(6)); }); });
}
return undefined;
}
// function 78755
Value w12313(const Call& c) { (void)c;   const Value G23_75983 = c.fn->held_()[0]; const Value j_75985 = c.fn->held_()[1]; const Value o_75986 = c.fn->held_()[2];  Value p2_75987 = c[0]; 
(void)({ const Value t179480 = p2_75987; ({ const Value t179481[] = {Value((num(get(G23_75983, NM(166), SITE(113790))) - 0.06)), add(Value((0.79 - num(get(G23_75983, NM(61), SITE(113791))))), j_75985), Value(function(w12314, "", 1, {o_75986}, 2))}; invoke(t179480, NM(664), SITE(113792), t179481, uint32_t(3)); }); });
(void)({ const Value t179482 = p2_75987; ({ const Value t179483[] = {Value(0.66), Value((1.45 - num(get(G23_75983, NM(61), SITE(113793))))), Value(function(w12315, "", 1, {o_75986}, 2))}; invoke(t179482, NM(664), SITE(113794), t179483, uint32_t(3)); }); });
return undefined;
}
// step 79682
Value w12394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76315 = c[0]; Value T6_76316 = c[1]; Value o_76317 = c[2]; 
(void)({ const Value t180042 = self; ({ const Value t180043[] = {K2_76315, T6_76316, o_76317}; invoke(t180042, NM(3256), SITE(114076), t180043, uint32_t(3)); }); });
(void)({ const Value t180044 = self; ({ const Value t180045[] = {K2_76315, T6_76316, o_76317}; invoke(t180044, NM(66), SITE(114077), t180045, uint32_t(3)); }); });
return undefined;
}
// soil 79795
Value w12404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76415 = c[0]; Value s2_76416 = c[1]; 
const Value t180332 = K2_76415; needObject(t180332); Value L5_76417 = get(t180332, NM(207), SITE(114317)); Value mixc18_76418 = get(t180332, NM(556), SITE(114318)); Value world_76419 = get(t180332, NM(500), SITE(114319)); Value S44_76420 = ({ const Value t180336 = ({ Value t180334; t180334 = ({ const Value t180335 = get(world_76419, NM(1903), SITE(114320)); if (t180335.none()) goto L180333; get(t180335, NM(93), SITE(114321)); }); L180333: t180334; }); !truthy(t180336) ? t180336 : get(world_76419, NM(1903), SITE(114322)); }); Value c2_76421 = ({ const Value t180337[] = {({ const Value t180338[] = {({ const Value t180339 = L5_76417; ({ const Value t180340[] = {(truthy(S44_76420) ? get(S44_76420, NM(168), SITE(114323)) : ({ const Value t180341[] = {get(world_76419, NM(104), SITE(114324)), ({ const Value t180342 = world_76419; ({ const Value t180343[] = {s2_76416}; invoke(t180342, NM(690), SITE(114325), t180343, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180341, uint32_t(2)); }))}; invoke(t180339, NM(193), SITE(114326), t180340, uint32_t(1)); }); }), get(L5_76417, NM(104), SITE(114327)), Value((0.15 * num(get(L5_76417, NM(65), SITE(114328)))))}; call(mixc18_76418, undefined, t180338, uint32_t(3)); }), ({ const Value t180344[] = {get(L5_76417, NM(579), SITE(114329)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L5_76417, NM(576), SITE(114330)))))}; call(mixc18_76418, undefined, t180344, uint32_t(3)); }), Value((0.32 + (equal(({ Value t180346; t180346 = ({ const Value t180347 = S44_76420; if (t180347.none()) goto L180345; get(t180347, NM(749), SITE(114332)); }); L180345: t180346; }), TX(2605)) ? (0.3 * num(get(L5_76417, NM(576), SITE(114331)))) : 0.0)))}; call(mixc18_76418, undefined, t180337, uint32_t(3)); });
return (truthy(S44_76420) ? ({ const Value t180348[] = {c2_76421, ({ const Value t180349 = get(S44_76420, NM(168), SITE(114333)); ({ const Value t180350[] = {Value(function(w12405, "", 1, {}, 2))}; invoke(t180349, NM(16), SITE(114334), t180350, uint32_t(1)); }); }), Value((0.85 * num(get(L5_76417, NM(65), SITE(114335)))))}; call(mixc18_76418, undefined, t180348, uint32_t(3)); }) : c2_76421);
}
// speck 81037
Value w12454(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76661 = c[0]; 
Value p_76662 = ({ const Value t180696 = G.specks_2612; ({ const Value t180697[] = {c2_76661}; invoke(t180696, NM(75), SITE(114514), t180697, uint32_t(1)); }); });
if (({ Value t180698 = p_76662; equal(t180698, ({ 0.0; undefined; })); })) {
{
const Value t180699 = f1988(Value(128.0), Value(128.0), undefined, undefined); needObject(t180699); Value can5_76663 = get(t180699, NM(907), SITE(114515)); Value g_76664 = get(t180699, NM(127), SITE(114516)); Value d_76665 = ({ Value t180701; t180701 = ({ const Value t180702 = g_76664; const Value t180703 = get(t180702, NM(871), SITE(114517)); if (t180703.none()) goto L180700; ({ const Value t180704[] = {Value(128.0), Value(128.0)}; call(t180703, t180702, t180704, uint32_t(2)); }); }); L180700: t180701; });
if (truthy(d_76665)) {
{
{ double i_76666 = 0.0;
for (; (i_76666 < 16384.0); (i_76666 = (i_76666 + 1.0))) {
{
double v_76667 = ({ double t180709 = (num(({ Value t180706 = G.GRAIN_271; element(t180706, double(i32((i_76666 * 5.0)) & i32(8191.0))); })) * 128.0); (t180709 + (num(({ Value t180708 = G.GRAIN_271; element(t180708, double(i32(({ double t180707 = (i_76666 * 3.0); (t180707 + (double(i32(i_76666) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_76668 = (i_76666 * 4.0);
(void)({ const double t180710 = v_76667; put(get(d_76665, NM(235), SITE(114518)), Value(o_76668), Value(t180710)); t180710; });
(void)({ const double t180711 = v_76667; put(get(d_76665, NM(235), SITE(114519)), Value((o_76668 + 1.0)), Value(t180711)); t180711; });
(void)({ const double t180712 = v_76667; put(get(d_76665, NM(235), SITE(114520)), Value((o_76668 + 2.0)), Value(t180712)); t180712; });
(void)({ const double t180713 = 255.0; put(get(d_76665, NM(235), SITE(114521)), Value((o_76668 + 3.0)), Value(t180713)); t180713; });
}
} }
(void)({ const Value t180714 = g_76664; ({ const Value t180715[] = {d_76665, Value(0.0), Value(0.0)}; invoke(t180714, NM(243), SITE(114522), t180715, uint32_t(3)); }); });
}
}
(void)(p_76662 = ({ const Value t180722 = ({ const Value t180721 = d_76665; !truthy(t180721) ? t180721 : ({ Value t180717; t180717 = ({ const Value t180718 = c2_76661; const Value t180719 = get(t180718, NM(3259), SITE(114523)); if (t180719.none()) goto L180716; ({ const Value t180720[] = {can5_76663, TX(12328)}; call(t180719, t180718, t180720, uint32_t(2)); }); }); L180716: t180717; }); }); truthy(t180722) ? t180722 : null; }));
(void)({ const Value t180723 = G.specks_2612; ({ const Value t180724[] = {c2_76661, p_76662}; invoke(t180723, NM(76), SITE(114524), t180724, uint32_t(2)); }); });
}
}
return p_76662;
}
// gorge 81469
Value w12477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76745 = c[0]; Value X_76746 = c[1]; Value z_76747 = c[2]; Value side8_76748 = c[3]; 
double id_76749 = double(i32(num(get(b_76745, NM(103), SITE(114736)))) | i32(0.0)); double half6_76750 = ({ double t180952 = (num(get(b_76745, NM(85), SITE(114737))) / 2.0); (t180952 + ((num(z_76747) - 60.0) * 0.06)); });
if (({ double t180954 = std::fabs((num(X_76746) - (num(({ Value t180953 = get(b_76745, NM(103), SITE(114738)); add(t180953, get(b_76745, NM(101), SITE(114739))); })) / 2.0))); (t180954 > (((half6_76750 * 2.3) + (0.5 * num(z_76747))) + 70.0)); })) {
return Value(0.0);
}
double sg_76751 = (less(side8_76748, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76752 = (less(side8_76748, Value(0.0), 1) ? Value((num(z_76747) - 13.0)) : z_76747);
Value T6_76753 = ({ const Value t180956 = self; Value t180955 = get(t180956, NM(3264), SITE(114740)); if (!truthy(t180955)) { t180955 = construct(global(NM(679), SITE(114742)), nullptr, uint32_t(0)); set(t180956, NM(3264), t180955, SITE(114741)); } t180955; }); Value t_76754 = ({ const Value t180957 = T6_76753; ({ const Value t180958[] = {Value(({ double t180959 = ((id_76749 * 2.0) + (less(side8_76748, Value(0.0), 1) ? 1.0 : 0.0)); (t180959 + (truthy(side8_76748) ? 0.0 : 0.5)); }))}; invoke(t180957, NM(75), SITE(114743), t180958, uint32_t(1)); }); });
if (!truthy(t_76754)) {
{
if (less(get(T6_76753, NM(111), SITE(114744)), Value(40.0), 1)) {
(void)({ const Value t180960 = T6_76753; invoke(t180960, NM(530), SITE(114745), nullptr, uint32_t(0)); });
}
(void)({ const Value t180961 = T6_76753; ({ const Value t180962[] = {Value(({ double t180963 = ((id_76749 * 2.0) + (less(side8_76748, Value(0.0), 1) ? 1.0 : 0.0)); (t180963 + (truthy(side8_76748) ? 0.0 : 0.5)); })), (t_76754 = Value(array()))}; invoke(t180961, NM(76), SITE(114746), t180962, uint32_t(2)); }); });
}
}
Value u_76755 = (less(z_76747, Value(400.0), 0) ? z_76747 : Value((400.0 + ((num(z_76747) - 400.0) / 6.0)))); double i_76756 = std::floor(num(u_76755)); Value g0_76757 = ({ const Value t180965 = t_76754; const Value t180966 = Value(i_76756); Value t180964 = element(t180965, t180966); if (!truthy(t180964)) { t180964 = ({ const Value t180967 = self; ({ const Value t180968[] = {b_76745, Value(((i_76756 < 400.0) ? i_76756 : (400.0 + ((i_76756 - 400.0) * 6.0)))), side8_76748}; invoke(t180967, NM(3265), SITE(114747), t180968, uint32_t(3)); }); }); put(t180965, t180966, t180964); } t180964; }); Value g1_76758 = ({ const Value t180970 = t_76754; const Value t180971 = Value((i_76756 + 1.0)); Value t180969 = element(t180970, t180971); if (!truthy(t180969)) { t180969 = ({ const Value t180972 = self; ({ const Value t180973[] = {b_76745, Value((((i_76756 + 1.0) < 400.0) ? (i_76756 + 1.0) : (400.0 + ((i_76756 - 399.0) * 6.0)))), side8_76748}; invoke(t180972, NM(3265), SITE(114748), t180973, uint32_t(3)); }); }); put(t180970, t180971, t180969); } t180969; }); double w_76759 = (num(u_76755) - i_76756); double dx_76760 = ({ double t180976 = (num(X_76746) - (num(({ Value t180974 = get(b_76745, NM(103), SITE(114749)); add(t180974, get(b_76745, NM(101), SITE(114750))); })) / 2.0)); (t180976 - num(({ const Value t180975[] = {element(g0_76757, 0.0), element(g1_76758, 0.0), Value(w_76759)}; call(G.mix3_265, undefined, t180975, uint32_t(3)); }))); }); double e_76761 = ((dx_76760 < 0.0) ? 1.0 : 4.0);
Value wide4_76762 = ({ const Value t180977[] = {element(g0_76757, e_76761), element(g1_76758, e_76761), Value(w_76759)}; call(G.mix3_265, undefined, t180977, uint32_t(3)); }); Value floor9_76763 = ({ const Value t180978[] = {element(g0_76757, (e_76761 + 1.0)), element(g1_76758, (e_76761 + 1.0)), Value(w_76759)}; call(G.mix3_265, undefined, t180978, uint32_t(3)); }); Value pow_76764 = ({ const Value t180979[] = {element(g0_76757, (e_76761 + 2.0)), element(g1_76758, (e_76761 + 2.0)), Value(w_76759)}; call(G.mix3_265, undefined, t180979, uint32_t(3)); }); double n3_76765 = ((1730.0 + ((dx_76760 < 0.0) ? 0.0 : 10.0)) + sg_76751); double lz_76766 = std::log(Jmax(20.0, num(zz_76752))); Value near14_76767 = ({ const Value t180980[] = {zz_76752, Value(32.0), Value(52.0)}; call(G.ease_267, undefined, t180980, uint32_t(3)); }); double t__76768 = (1.0 - ((std::fabs(dx_76760) + ({ Value t180985 = ({ const Value t180981[] = {zz_76752, Value(35.0), Value(42.0)}; call(G.ease_267, undefined, t180981, uint32_t(3)); }); (num(t180985) * ({ double t180984 = (2.8 * num(({ const Value t180982[] = {Value(id_76749), Value((n3_76765 + 18.0)), Value((num(zz_76752) / 13.0))}; call(G.noise_269, undefined, t180982, uint32_t(3)); }))); (t180984 + (1.7 * num(({ const Value t180983[] = {Value(id_76749), Value((n3_76765 + 19.0)), Value((num(zz_76752) / 5.5))}; call(G.noise_269, undefined, t180983, uint32_t(3)); })))); })); })) / num(wide4_76762))); double lip_76769 = ((less(get(b_76745, NM(718), SITE(114752)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(114753)), NM(104), SITE(114754)), NM(80), SITE(114755)), TX(48))) ? 0.0 : ({ double t180991 = ({ double t180990 = ({ Value t180988 = ({ const Value t180986[] = {zz_76752, Value(37.0), Value(43.0)}; call(G.ease_267, undefined, t180986, uint32_t(3)); }); (num(t180988) * (1.0 - num(({ const Value t180987[] = {zz_76752, Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t180987, uint32_t(3)); })))); }); (t180990 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t180989[] = {Value(id_76749), Value((n3_76765 + 20.0)), Value((num(zz_76752) / 10.0))}; call(G.noise_269, undefined, t180989, uint32_t(3)); })))))); }); (t180991 / num(get(b_76745, NM(718), SITE(114751)))); }));
if ((t__76768 <= 0.0)) {
{
double q2_76785 = (1.0 + ((t__76768 * num(wide4_76762)) / 15.0));
return Value(((q2_76785 > 0.0) ? ((lip_76769 * q2_76785) * q2_76785) : 0.0));
}
}
double arm3_76770 = ({ double t180997 = (Jhypot(num(({ const Value t180992[] = {Value(id_76749), Value((n3_76765 + 2.0)), Value(({ double t180995 = ((lz_76766 * 2.9) + (1.5 * num(({ const Value t180993[] = {Value(id_76749), Value((n3_76765 + 11.0)), Value((lz_76766 * 1.35))}; call(G.noise_269, undefined, t180993, uint32_t(3)); })))); (t180995 + (0.22 * num(({ const Value t180994[] = {Value(id_76749), Value((n3_76765 + 3.0)), Value((num(X_76746) / 26.0))}; call(G.noise_269, undefined, t180994, uint32_t(3)); })))); }))}; call(G.noise_269, undefined, t180992, uint32_t(3)); })), 0.16) - 0.16); (t180997 - (0.3 * (1.0 - num(({ const Value t180996[] = {Value(t__76768), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t180996, uint32_t(3)); }))))); }); double r4_76771 = (arm3_76770 / (0.21 + (0.12 * t__76768))); double g_76772 = ({ double t181000 = (std::exp(((-r4_76771) * r4_76771)) * num(near14_76767)); (t181000 * (0.12 + (0.95 * num(({ const Value t180998[] = {({ const Value t180999[] = {Value(id_76749), Value((n3_76765 + 9.0)), Value((lz_76766 * 2.3))}; call(G.noise_269, undefined, t180999, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_267, undefined, t180998, uint32_t(3)); }))))); }); Value v_76773 = ({ const Value t181001[] = {Value(({ double t181002 = (t__76768 + (((((0.42 * g_76772) - (0.06 * num(near14_76767))) * t__76768) * (1.0 - t__76768)) * 2.0)); (t181002 / (1.0 - num(floor9_76763))); }))}; call(G.clamp4_264, undefined, t181001, uint32_t(1)); });
bool dry6_76774 = equal(get(get(get(self, NM(4), SITE(114756)), NM(104), SITE(114757)), NM(80), SITE(114758)), TX(48));
if (((dry6_76774 && less(get(b_76745, NM(718), SITE(114759)), Value(5.0), 1)) && less(near14_76767, Value(0.99), 1))) {
{
double y2_76786 = Jmax(0.0, ({ double t181004 = ((((t__76768 * num(wide4_76762)) * 0.9) + (7.0 * g_76772)) - 1.5); (t181004 + (1.2 * num(({ const Value t181003[] = {Value(id_76749), Value((n3_76765 + 6.0)), Value((num(X_76746) / 14.0)), Value((num(z_76747) / 17.0))}; call(G.noise2_270, undefined, t181003, uint32_t(4)); })))); })); Value D11_76787 = get(b_76745, NM(718), SITE(114760)); double k2_76788 = (0.66 + (0.06 * num(({ const Value t181005[] = {Value(id_76749), Value((n3_76765 + 14.0)), Value((lz_76766 * 5.0))}; call(G.noise_269, undefined, t181005, uint32_t(3)); }))));
double cut3_76789 = ({ double t181012 = ({ double t181007 = (0.46 * num(D11_76787)); Jmin(t181007, (3.0 + (1.6 * num(({ const Value t181006[] = {Value(id_76749), Value((n3_76765 + 20.0)), Value((lz_76766 * 7.0))}; call(G.noise_269, undefined, t181006, uint32_t(3)); }))))); }); (t181012 * num(({ const Value t181008[] = {({ Value t181011 = ({ const Value t181009[] = {Value(id_76749), Value((n3_76765 + 21.0)), Value((lz_76766 * 4.3))}; call(G.noise_269, undefined, t181009, uint32_t(3)); }); add(t181011, Value((0.35 * num(({ const Value t181010[] = {Value(id_76749), Value((n3_76765 + 22.0)), Value((lz_76766 * 15.0))}; call(G.noise_269, undefined, t181010, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_267, undefined, t181008, uint32_t(3)); }))); });
double h5_76790 = ((cut3_76789 * num(({ const Value t181013[] = {Value(y2_76786), Value(0.0), Value(1.3)}; call(G.ease_267, undefined, t181013, uint32_t(3)); }))) + (Jmax(0.0, (y2_76786 - 1.0)) * k2_76788));
if (less(D11_76787, Value(34.0), 1)) {
{
double A3_76792 = (num(D11_76787) * (0.45 + (0.06 * num(({ const Value t181014[] = {Value(id_76749), Value((n3_76765 + 16.0)), Value((lz_76766 * 2.0))}; call(G.noise_269, undefined, t181014, uint32_t(3)); }))))); double bench2_76793 = (9.0 + (5.0 * num(({ const Value t181015[] = {Value(id_76749), Value((n3_76765 + 17.0)), Value((lz_76766 * 4.0))}; call(G.noise_269, undefined, t181015, uint32_t(3)); }))));
if ((h5_76790 > A3_76792)) {
(void)(h5_76790 = ((A3_76792 + (Jmax(0.0, ((y2_76786 - (A3_76792 / k2_76788)) - bench2_76793)) * k2_76788)) + (0.06 * Jmin(bench2_76793, (y2_76786 - (A3_76792 / k2_76788))))));
}
}
}
(void)({ const double t181016 = 0.0; set(self, NM(3266), Value(t181016), SITE(114761)); t181016; });
double q2_76791 = (h5_76790 / num(D11_76787));
return Value(((q2_76791 < 0.86) ? q2_76791 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_76791 - 0.86)) / 0.14)))))));
}
}
double edge8_76775 = (({ double t181017 = (num(v_76773) * num(v_76773)); (t181017 / num(add(v_76773, Value(0.15)))); }) * 1.15);
Value f3_76776 = Value((1.0 - Jpow((1.0 - edge8_76775), num(pow_76764))));
if (less(get(b_76745, NM(718), SITE(114762)), Value((dry6_76774 ? 9.0 : 18.0)), 1)) {
{
double H7_76794 = (dry6_76774 ? 11.0 : 19.0); double T03_76795 = ((dx_76760 < 0.0) ? 7.0 : 14.0); Value s2_76797 = ({ double t181020 = (({ Value t181018 = f3_76776; (num(t181018) * num(get(b_76745, NM(718), SITE(114763)))); }) / H7_76794); add(Value(t181020), ({ const Value t181019[] = {element(g0_76757, T03_76795), element(g1_76758, T03_76795), Value(w_76759)}; call(G.mix3_265, undefined, t181019, uint32_t(3)); })); }); double i2_76798 = std::floor(num(s2_76797)); double u2_76799 = (num(s2_76797) - i2_76798); double k2_76800 = ({ double t181024 = (num(near14_76767) * num((dry6_76774 ? Value((1.0 - num(({ const Value t181021[] = {zz_76752, Value(120.0), Value(210.0)}; call(G.ease_267, undefined, t181021, uint32_t(3)); })))) : ({ const Value t181022[] = {get(b_76745, NM(718), SITE(114764)), Value(18.0), Value(40.0)}; call(G.ease_267, undefined, t181022, uint32_t(3)); })))); (t181024 * (1.0 - num(({ const Value t181023[] = {f3_76776, Value(0.8), Value(0.95)}; call(G.ease_267, undefined, t181023, uint32_t(3)); })))); });
if ((k2_76800 > 0.0)) {
(void)(f3_76776 = ({ Value t181033 = f3_76776; add(t181033, Value(({ double t181032 = (({ double t181031 = (k2_76800 * num(({ const Value t181025[] = {({ const Value t181026[] = {element(g0_76757, f12478(i2_76798, T03_76795)), element(g1_76758, f12478(i2_76798, T03_76795)), Value(w_76759)}; call(G.mix3_265, undefined, t181026, uint32_t(3)); }), ({ const Value t181027[] = {element(g0_76757, f12478((i2_76798 + 1.0), T03_76795)), element(g1_76758, f12478((i2_76798 + 1.0), T03_76795)), Value(w_76759)}; call(G.mix3_265, undefined, t181027, uint32_t(3)); }), ({ const Value t181028[] = {Value(u2_76799), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181028, uint32_t(3)); })}; call(G.mix3_265, undefined, t181025, uint32_t(3)); }))); (t181031 * (num((dry6_76774 ? ({ const Value t181029[] = {Value(u2_76799), Value(0.32), Value(0.68)}; call(G.ease_267, undefined, t181029, uint32_t(3)); }) : ({ const Value t181030[] = {Value(u2_76799), Value(0.13), Value(0.87)}; call(G.ease_267, undefined, t181030, uint32_t(3)); }))) - u2_76799)); }) * H7_76794); (t181032 / num(get(b_76745, NM(718), SITE(114765)))); }))); }));
}
}
}
double mid6_76777 = ({ double t181034 = (4.0 * num(f3_76776)); (t181034 * (1.0 - num(f3_76776))); });
(void)(f3_76776 = ({ const Value t181035[] = {Value(({ double t181047 = ({ Value t181043 = ({ Value t181039 = f3_76776; add(t181039, Value((mid6_76777 * ({ double t181038 = (0.1 * num(({ const Value t181036[] = {Value(id_76749), Value((n3_76765 + 6.0)), Value((dx_76760 / 12.0)), Value((num(z_76747) / 34.0))}; call(G.noise2_270, undefined, t181036, uint32_t(4)); }))); (t181038 + (0.05 * num(({ const Value t181037[] = {Value(id_76749), Value((n3_76765 + 7.0)), Value((dx_76760 / 9.0)), Value((num(z_76747) / 27.0))}; call(G.noise2_270, undefined, t181037, uint32_t(4)); })))); })))); }); (num(t181043) - ({ double t181042 = ((0.16 * g_76772) * num(({ const Value t181040[] = {v_76773, Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t181040, uint32_t(3)); }))); (t181042 * (1.0 - num(({ const Value t181041[] = {v_76773, Value(0.82), Value(1.0)}; call(G.ease_267, undefined, t181041, uint32_t(3)); })))); })); }); (t181047 - ({ double t181046 = (0.025 * num(add(Value(1.0), ({ const Value t181044[] = {Value(id_76749), Value((n3_76765 + 8.0)), Value((num(X_76746) / 17.0)), Value((num(z_76747) / 23.0))}; call(G.noise2_270, undefined, t181044, uint32_t(4)); })))); (t181046 * num(({ const Value t181045[] = {v_76773, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t181045, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t181035, uint32_t(1)); }));
(void)({ const double t181048 = 0.0; set(self, NM(3266), Value(t181048), SITE(114766)); t181048; });
if (truthy(({ const Value t181050 = ({ const bool t181049 = less(get(b_76745, NM(718), SITE(114767)), Value(18.0), 0); t181049 ? Value(t181049) : get(b_76745, NM(137), SITE(114768)); }); truthy(t181050) ? t181050 : Value(less(near14_76767, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_76776), lip_76769));
}
double some2_76778 = (num(({ const Value t181051[] = {add(({ Value t181054 = ({ const Value t181052[] = {Value(id_76749), Value((n3_76765 + 13.0)), Value(((lz_76766 * 3.1) + 5.0))}; call(G.noise_269, undefined, t181052, uint32_t(3)); }); add(t181054, Value((0.5 * num(({ const Value t181053[] = {Value(id_76749), Value((n3_76765 + 14.0)), Value((lz_76766 * 8.7))}; call(G.noise_269, undefined, t181053, uint32_t(3)); }))))); }), Value((0.8 * (g_76772 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t181051, uint32_t(3)); })) * num(near14_76767)); double out10_76779 = Jmin(14.0, Jmax(0.0, ((num(floor9_76763) * num(wide4_76762)) - 9.0))); Value y_76780 = ({ Value t181059 = ({ double t181057 = ({ double t181055 = (num(wide4_76762) * (1.0 - num(floor9_76763))); (t181055 - (t__76768 * num(wide4_76762))); }); add(Value(t181057), ({ const Value t181056[] = {Value((-26.0)), Value(out10_76779), Value(some2_76778)}; call(G.mix3_265, undefined, t181056, uint32_t(3)); })); }); add(t181059, Value((1.6 * num(({ const Value t181058[] = {Value(id_76749), Value((n3_76765 + 15.0)), Value((num(X_76746) / 9.0)), Value((num(z_76747) / 11.0))}; call(G.noise2_270, undefined, t181058, uint32_t(4)); }))))); });
if (less(y_76780, Value(0.0), 2)) {
return Value(Jmax(num(f3_76776), lip_76769));
}
double h4_76781 = ({ double t181060 = (0.62 * num(y_76780)); (t181060 + ((0.0022 * num(y_76780)) * num(y_76780))); }); double hw_76782 = ({ double t181061 = (1.0 - num(f3_76776)); (t181061 * num(get(b_76745, NM(718), SITE(114769)))); });
if (((h4_76781 <= (hw_76782 - 1.5)) || (h4_76781 > ((0.55 * num(get(b_76745, NM(718), SITE(114770)))) + 6.0)))) {
return Value(Jmax(num(f3_76776), lip_76769));
}
Value k_76783 = ({ const Value t181062[] = {Value((h4_76781 - hw_76782)), Value((-1.5)), Value(2.5)}; call(G.ease_267, undefined, t181062, uint32_t(3)); }); double top3_76784 = (1.0 - num(({ const Value t181063[] = {Value(h4_76781), Value((0.4 * num(get(b_76745, NM(718), SITE(114771))))), Value((0.55 * num(get(b_76745, NM(718), SITE(114772)))))}; call(G.ease_267, undefined, t181063, uint32_t(3)); })));
(void)({ const double t181068 = ({ double t181067 = ({ double t181065 = (num(k_76783) * top3_76784); (t181065 * num(({ const Value t181064[] = {y_76780, Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t181064, uint32_t(3)); }))); }); (t181067 * (1.0 - num(({ const Value t181066[] = {zz_76752, Value(170.0), Value(260.0)}; call(G.ease_267, undefined, t181066, uint32_t(3)); })))); }); set(self, NM(3266), Value(t181068), SITE(114773)); t181068; });
return ((h4_76781 > hw_76782) ? Value((1.0 - ({ Value t181070 = ({ const Value t181069[] = {Value(hw_76782), Value(h4_76781), Value(top3_76784)}; call(G.mix3_265, undefined, t181069, uint32_t(3)); }); (num(t181070) / num(get(b_76745, NM(718), SITE(114774)))); }))) : f3_76776);
}
// frac_ 82099
Value w12546(const Call& c) { (void)c;     Value x_77214 = c[0]; 
return Value((num(x_77214) - std::floor(num(x_77214))));
}
// draw 87899
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K3_77850 = c[0]; Value l_77851 = c[1]; Value T6_77852 = c[2]; 
Value q2_77853 = ({ const Value t183555 = l_77851; ({ const Value t183556[] = {Value(function(w12633, "", 1, {K3_77850}, 2))}; invoke(t183555, NM(70), SITE(116309), t183556, uint32_t(1)); }); });
if (truthy(lengthOf(q2_77853, SITE(116310)))) {
(void)({ const Value t183557[] = {K3_77850, q2_77853, T6_77852}; call(G.terrace2_2734, undefined, t183557, uint32_t(3)); });
}
return undefined;
}
// function 88433
Value w12708(const Call& c) { (void)c;   const Value c2_78142 = c.fn->held_()[0];   
return ({ const Value t184413 = c2_78142; invoke(t184413, NM(204), SITE(116802), nullptr, uint32_t(0)); });
}
// function 89016
Value w12767(const Call& c) { (void)c;     Value __78404 = c[0]; Value e_78405 = c[1]; 
return listed({add(Value((-4.0)), e_78405), Value((2.1 - (0.3 * std::sin(((num(e_78405) / 8.0) * M_PI)))))});
}
// firs 89403
Value w12811(const Call& c) { (void)c;     Value r4_78640 = c[0]; Value d_78641 = c[1]; Value H7_78642 = c[2]; 
return (less(H7_78642, Value(1650.0), 1) ? (less(r4_78640, Value(0.42), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78640, Value(0.6), 0) ? listed({TX(537), Value(7.0), Value(14.0)}) : (less(r4_78640, Value(0.8), 0) ? listed({TX(12454), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)})))) : (less(r4_78640, Value(0.6), 0) ? listed({TX(537), Value(12.0), Value(26.0)}) : (less(r4_78640, Value(0.8), 0) ? listed({TX(1982), Value(12.0), Value(24.0)}) : (less(r4_78640, Value(0.87), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : (less(r4_78640, Value(0.92), 0) ? listed({TX(24), Value(1.2), Value(3.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))))));
}
// function 91169
Value w12964(const Call& c) { (void)c;     Value a2_79422 = c[0]; 
return listed({listed({a2_79422, Value(0.0)}), listed({add(a2_79422, Value(0.1)), Value(0.34)}), listed({add(a2_79422, Value(0.3)), Value(0.4)})});
}
// tiedhorse 91190
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79435 = c[0]; Value q2_79436 = c[1]; Value T6_79437 = c[2]; 
Value P15_79438 = ({ const Value t187485[] = {K2_79435, q2_79436, T6_79437}; call(G.straight2_2876, undefined, t187485, uint32_t(3)); }); Value wood5_79439 = ({ const Value t187486 = T6_79437; ({ const Value t187487[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t187486, NM(204), SITE(118723), t187487, uint32_t(1)); }); });
(void)({ const Value t187488 = P15_79438; ({ const Value t187489[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_79439, Value(Jmax(1.6, (0.1 * num(get(T6_79437, NM(302), SITE(118724))))))}; invoke(t187488, NM(210), SITE(118725), t187489, uint32_t(3)); }); });
{ double j_79440 = 0.0;
for (; ({ double t187493 = j_79440; (t187493 < (1.0 + double(i32((num(({ const Value t187491 = T6_79437; ({ const Value t187492[] = {Value(1.0)}; invoke(t187491, NM(61), SITE(118726), t187492, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_79440 = (j_79440 + 1.0))) {
(void)({ const Value t187494 = K2_79435; ({ const Value t187495[] = {TX(2138), Value(({ double t187496 = (num(get(q2_79436, NM(103), SITE(118727))) - 1.2); (t187496 + (j_79440 * 2.6)); })), add(get(q2_79436, NM(493), SITE(118728)), Value(0.4)), made(SHAPE(1929), {Value((truthy(j_79440) ? (-1.0) : 1.0)), Value(0.28), ({ Value t187499 = listed({TX(12534), TX(12535), TX(897)}); element(t187499, double(i32((num(({ const Value t187497 = T6_79437; ({ const Value t187498[] = {Value((2.0 + j_79440))}; invoke(t187497, NM(61), SITE(118729), t187498, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(12537), Value(({ double t187500 = (num(get(K2_79435, NM(502), SITE(118730))) * 1.6); (t187500 + j_79440); }))})}; invoke(t187494, NM(1156), SITE(118731), t187495, uint32_t(4)); }); });
} }
if (less(({ const Value t187501 = T6_79437; ({ const Value t187502[] = {Value(5.0)}; invoke(t187501, NM(61), SITE(118732), t187502, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t187503 = K2_79435; ({ const Value t187504[] = {add(get(q2_79436, NM(103), SITE(118733)), Value(3.0)), get(q2_79436, NM(493), SITE(118734)), ({ Obj* t187505 = object(3); copyInto(t187505, ({ const Value t187506[] = {K2_79435, Value(Jmod(num(get(q2_79436, NM(495), SITE(118735))), 61.0))}; call(G.cowboy_2878, undefined, t187506, uint32_t(2)); })); t187505->put(NM(361), TX(500)); t187505->put(NM(370), Value((-1.0))); Value{t187505}; })}; invoke(t187503, NM(505), SITE(118736), t187504, uint32_t(3)); }); });
}
return undefined;
}
// LIT5 92145
Value w13056(const Call& c) { (void)c;     Value K2_79881 = c[0]; Value P15_79882 = c[1]; Value l_79883 = c[2]; Value col_79884 = c[3]; Value t188462 = c[4]; if (t188462.undef()) t188462 = Value(0.5); Value al_79885 = t188462; 
double v_79886 = (num(get(get(K2_79881, NM(207), SITE(119265)), NM(65), SITE(119266))) * num(al_79885));
if ((v_79886 < 0.02)) {
return undefined;
}
double a0_79887 = 1000000000.0; double a1_79888 = (-1000000000.0);
for (Walk t188463(l_79883); t188463.next();) { const Value t188464 = listOf(t188463.now()); Value b_79890 = element(t188464, 1.0);
{
(void)(a0_79887 = Jmin(a0_79887, Jmax(0.0, num(b_79890))));
(void)(a1_79888 = Jmax(a1_79888, num(b_79890)));
}
}
Value g_79889 = ({ const Value t188465 = get(K2_79881, NM(186), SITE(119267)); ({ const Value t188466[] = {Value(0.0), ({ const Value t188467 = P15_79882; ({ const Value t188468[] = {Value(a0_79887)}; invoke(t188467, NM(560), SITE(119268), t188468, uint32_t(1)); }); }), Value(0.0), ({ const Value t188469 = P15_79882; ({ const Value t188470[] = {Value(a1_79888)}; invoke(t188469, NM(560), SITE(119269), t188470, uint32_t(1)); }); })}; invoke(t188465, NM(301), SITE(119270), t188466, uint32_t(4)); }); });
(void)({ const Value t188471 = g_79889; ({ const Value t188472[] = {Value(0.0), ({ const Value t188473 = K2_79881; ({ const Value t188474[] = {col_79884, Value(v_79886)}; invoke(t188473, NM(555), SITE(119271), t188474, uint32_t(2)); }); })}; invoke(t188471, NM(45), SITE(119272), t188472, uint32_t(2)); }); });
(void)({ const Value t188475 = g_79889; ({ const Value t188476[] = {Value(0.5), ({ const Value t188477 = K2_79881; ({ const Value t188478[] = {col_79884, Value((v_79886 * 0.5))}; invoke(t188477, NM(555), SITE(119273), t188478, uint32_t(2)); }); })}; invoke(t188475, NM(45), SITE(119274), t188476, uint32_t(2)); }); });
(void)({ const Value t188479 = g_79889; ({ const Value t188480[] = {Value(1.0), ({ const Value t188481 = K2_79881; ({ const Value t188482[] = {col_79884, Value((v_79886 * 0.26))}; invoke(t188481, NM(555), SITE(119275), t188482, uint32_t(2)); }); })}; invoke(t188479, NM(45), SITE(119276), t188480, uint32_t(2)); }); });
(void)({ const Value t188483 = P15_79882; ({ const Value t188484[] = {l_79883}; invoke(t188483, NM(314), SITE(119277), t188484, uint32_t(1)); }); });
(void)({ const Value t188485 = g_79889; set(get(K2_79881, NM(186), SITE(119278)), NM(27), t188485, SITE(119279)); t188485; });
(void)({ const Value t188486 = get(K2_79881, NM(186), SITE(119280)); invoke(t188486, NM(204), SITE(119281), nullptr, uint32_t(0)); });
return undefined;
}
// day6 93605
Value w13136(const Call& c) { (void)c;     Value K2_80103 = c[0]; 
return Value((less(get(get(K2_80103, NM(207), SITE(119473)), NM(630), SITE(119474)), Value((-3.0)), 1) && less(get(get(K2_80103, NM(501), SITE(119475)), NM(489), SITE(119476)), Value(0.3), 0)));
}
// beds 93655
Value w13145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80154 = c[0]; Value P15_80155 = c[1]; Value l_80156 = c[2]; Value q2_80157 = c[3]; Value t188854 = c[4]; if (t188854.undef()) t188854 = Value(6.0); Value n3_80158 = t188854; Value t188855 = c[5]; if (t188855.undef()) t188855 = Value(0.3); Value al_80159 = t188855; 
(void)({ const Value t188856 = P15_80155; ({ const Value t188857[] = {l_80156, ({ const Value t188858 = K2_80154; ({ const Value t188859[] = {q2_80157, Value(0.3)}; invoke(t188858, NM(584), SITE(119542), t188859, uint32_t(2)); }); })}; invoke(t188856, NM(562), SITE(119543), t188857, uint32_t(2)); }); });
Value xs_80160 = ({ const Value t188860 = l_80156; ({ const Value t188861[] = {Value(function(w13146, "", 1, {}, 2))}; invoke(t188860, NM(16), SITE(119544), t188861, uint32_t(1)); }); }); Value ys_80161 = ({ const Value t188862 = l_80156; ({ const Value t188863[] = {Value(function(w13147, "", 1, {}, 2))}; invoke(t188862, NM(16), SITE(119545), t188863, uint32_t(1)); }); }); double a2_80162 = num(({ const Value t188864 = global(NM(14), SITE(119546)); ({ Arr* t188865 = array(1); spread(t188865, xs_80160); const Value t188865r = invoke(t188864, NM(134), SITE(119547), t188865->a, uint32_t(t188865->n)); keep(t188865); t188865r; }); })); double b_80163 = num(({ const Value t188866 = global(NM(14), SITE(119548)); ({ Arr* t188867 = array(1); spread(t188867, xs_80160); const Value t188867r = invoke(t188866, NM(130), SITE(119549), t188867->a, uint32_t(t188867->n)); keep(t188867); t188867r; }); })); double y02_80164 = num(({ const Value t188868 = global(NM(14), SITE(119550)); ({ Arr* t188869 = array(1); spread(t188869, ys_80161); const Value t188869r = invoke(t188868, NM(134), SITE(119551), t188869->a, uint32_t(t188869->n)); keep(t188869); t188869r; }); })); double y12_80165 = num(({ const Value t188870 = global(NM(14), SITE(119552)); ({ Arr* t188871 = array(1); spread(t188871, ys_80161); const Value t188871r = invoke(t188870, NM(130), SITE(119553), t188871->a, uint32_t(t188871->n)); keep(t188871); t188871r; }); })); Value c2_80166 = get(K2_80154, NM(186), SITE(119554));
(void)({ const Value t188872 = c2_80166; invoke(t188872, NM(35), SITE(119555), nullptr, uint32_t(0)); });
(void)({ const Value t188873 = P15_80155; ({ const Value t188874[] = {l_80156}; invoke(t188873, NM(314), SITE(119556), t188874, uint32_t(1)); }); });
(void)({ const Value t188875 = c2_80166; invoke(t188875, NM(121), SITE(119557), nullptr, uint32_t(0)); });
{ double e_80169 = 0.0;
for (; less(Value(e_80169), n3_80158, 0); (e_80169 = (e_80169 + 1.0))) {
{
double u_80170 = (({ double t188878 = e_80169; (t188878 + (0.5 * num(({ const Value t188877[] = {n3_80158, Value(e_80169)}; call(G.hash_268, undefined, t188877, uint32_t(2)); })))); }) / num(n3_80158)); Value y_80171 = ({ const Value t188879[] = {Value(y02_80164), Value(y12_80165), Value(u_80170)}; call(G.mix3_265, undefined, t188879, uint32_t(3)); }); double h4_80172 = ({ double t188881 = ((y12_80165 - y02_80164) / num(n3_80158)); (t188881 * (0.24 + (0.3 * num(({ const Value t188880[] = {Value(e_80169), n3_80158}; call(G.hash_268, undefined, t188880, uint32_t(2)); }))))); }); Value p_80173 = Value(array());
{ double k_80174 = 0.0;
for (; (k_80174 <= 8.0); (k_80174 = (k_80174 + 1.0))) {
(void)({ const Value t188883 = p_80173; ({ const Value t188884[] = {listed({({ const Value t188885[] = {Value(a2_80162), Value(b_80163), Value((k_80174 / 8.0))}; call(G.mix3_265, undefined, t188885, uint32_t(3)); }), ({ Value t188887 = add(y_80171, Value(h4_80172)); add(t188887, Value((((y12_80165 - y02_80164) * 0.012) * (num(({ const Value t188886[] = {Value(e_80169), Value(k_80174)}; call(G.hash_268, undefined, t188886, uint32_t(2)); })) - 0.5)))); })})}; invoke(t188883, NM(2), SITE(119558), t188884, uint32_t(1)); }); });
} }
{ double k_80175 = 8.0;
for (; (k_80175 >= 0.0); (k_80175 = (k_80175 - 1.0))) {
(void)({ const Value t188889 = p_80173; ({ const Value t188890[] = {listed({({ const Value t188891[] = {Value(a2_80162), Value(b_80163), Value((k_80175 / 8.0))}; call(G.mix3_265, undefined, t188891, uint32_t(3)); }), add(y_80171, Value((((y12_80165 - y02_80164) * 0.012) * (num(({ const Value t188892[] = {Value(e_80169), Value(k_80175), Value(1.0)}; call(G.hash_268, undefined, t188892, uint32_t(3)); })) - 0.5))))})}; invoke(t188889, NM(2), SITE(119559), t188890, uint32_t(1)); }); });
} }
(void)({ const Value t188893 = P15_80155; ({ const Value t188894[] = {p_80173}; invoke(t188893, NM(314), SITE(119560), t188894, uint32_t(1)); }); });
(void)({ const Value t188899 = ({ const Value t188895 = K2_80154; ({ const Value t188896[] = {({ const Value t188897 = get(K2_80154, NM(207), SITE(119561)); ({ const Value t188898[] = {(truthy(double(i32(e_80169) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t188897, NM(193), SITE(119562), t188898, uint32_t(1)); }); }), Value((num(al_80159) * (0.3 + (0.7 * num(get(get(K2_80154, NM(207), SITE(119563)), NM(576), SITE(119564)))))))}; invoke(t188895, NM(555), SITE(119565), t188896, uint32_t(2)); }); }); set(c2_80166, NM(27), t188899, SITE(119566)); t188899; });
(void)({ const Value t188900 = c2_80166; invoke(t188900, NM(204), SITE(119567), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t188901 = c2_80166; invoke(t188901, NM(40), SITE(119568), nullptr, uint32_t(0)); });
return undefined;
}
// liner 93679
Value w13149(const Call& c) { (void)c;     Value P15_80182 = c[0]; Value a2_80183 = c[1]; Value b_80184 = c[2]; Value len3_80185 = c[3]; Value q2_80186 = c[4]; Value s2_80187 = c[5]; Value t188909 = c[6]; if (t188909.undef()) t188909 = Value(object()); Value o_80188 = t188909; 
double h4_80189 = (num(len3_80185) * 0.094); Value W9_80190 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_80191 = add(b_80184, Value((num(len3_80185) * 0.075)));
(void)({ const Value t188910 = P15_80182; ({ const Value t188911[] = {listed({listed({a2_80183, add(y_80191, Value((h4_80189 * 0.5)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.035))), add(y_80191, Value((h4_80189 * 0.12)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.11))), y_80191}), listed({add(a2_80183, Value((num(len3_80185) * 0.7))), y_80191}), listed({add(a2_80183, len3_80185), add(y_80191, Value((h4_80189 * 0.72)))}), listed({add(a2_80183, len3_80185), add(y_80191, Value((h4_80189 * 0.86)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.8))), add(y_80191, Value(h4_80189))}), listed({add(a2_80183, Value((num(len3_80185) * 0.1))), add(y_80191, Value(h4_80189))}), listed({add(a2_80183, Value((num(len3_80185) * 0.035))), add(y_80191, Value((h4_80189 * 0.8)))})}), W9_80190}; invoke(t188910, NM(562), SITE(119575), t188911, uint32_t(2)); }); });
(void)({ const Value t188912 = P15_80182; ({ const Value t188913[] = {listed({listed({add(a2_80183, Value((num(len3_80185) * 0.11))), y_80191}), listed({add(a2_80183, Value((num(len3_80185) * 0.7))), y_80191}), listed({add(a2_80183, len3_80185), add(y_80191, Value((h4_80189 * 0.72)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.7))), add(y_80191, Value((h4_80189 * 0.36)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.035))), add(y_80191, Value((h4_80189 * 0.36)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.035))), add(y_80191, Value((h4_80189 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t188912, NM(562), SITE(119576), t188913, uint32_t(3)); }); });
(void)({ const Value t188914 = P15_80182; ({ const Value t188915[] = {listed({listed({add(a2_80183, Value((num(len3_80185) * 0.83))), add(y_80191, Value((h4_80189 * 0.9)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.93))), add(y_80191, Value((h4_80189 * 2.75)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.99))), add(y_80191, Value((h4_80189 * 2.75)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.975))), add(y_80191, Value((h4_80189 * 0.85)))})}), q2_80186}; invoke(t188914, NM(562), SITE(119577), t188915, uint32_t(2)); }); });
(void)({ const Value t188916 = P15_80182; ({ const Value t188917[] = {listed({listed({add(a2_80183, Value((num(len3_80185) * 0.87))), add(y_80191, Value((h4_80189 * 0.8)))}), listed({add(a2_80183, Value((num(len3_80185) * 1.0))), add(y_80191, Value((h4_80189 * 1.05)))}), listed({add(a2_80183, Value((num(len3_80185) * 1.03))), add(y_80191, Value((h4_80189 * 1.0)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.95))), add(y_80191, Value((h4_80189 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t188916, NM(562), SITE(119578), t188917, uint32_t(2)); }); });
(void)({ const Value t188918 = P15_80182; ({ const Value t188919[] = {listed({listed({add(a2_80183, Value((num(len3_80185) * 0.36))), add(y_80191, Value((h4_80189 * 0.3)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.5))), Value((num(y_80191) - (h4_80189 * 0.1)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.62))), add(y_80191, Value((h4_80189 * 0.06)))}), listed({add(a2_80183, Value((num(len3_80185) * 0.56))), add(y_80191, Value((h4_80189 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t188918, NM(562), SITE(119579), t188919, uint32_t(2)); }); });
(void)({ const Value t188920 = P15_80182; ({ const Value t188921[] = {add(a2_80183, Value((num(len3_80185) * 0.33))), Value((num(y_80191) - (h4_80189 * 0.52))), Value((num(len3_80185) * 0.085)), Value((h4_80189 * 0.46)), (truthy(get(o_80188, NM(3318), SITE(119580))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t188920, NM(476), SITE(119581), t188921, uint32_t(5)); }); });
(void)({ const Value t188922 = P15_80182; ({ const Value t188923[] = {add(a2_80183, Value((num(len3_80185) * 0.06))), add(y_80191, Value((h4_80189 * 0.55))), Value((num(len3_80185) * 0.78)), Value((h4_80189 * 0.16)), (truthy(get(o_80188, NM(3318), SITE(119582))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_80186), Value(false)}; invoke(t188922, NM(476), SITE(119583), t188923, uint32_t(6)); }); });
for (Walk t188924(listed({Value(0.1), Value(0.5)})); t188924.next();) { Value u_80192 = t188924.now();
{
(void)({ const Value t188925 = P15_80182; ({ const Value t188926[] = {listed({listed({listed({add(a2_80183, Value((num(len3_80185) * num(u_80192)))), y_80191}), listed({add(a2_80183, Value((num(len3_80185) * num(u_80192)))), add(b_80184, Value((num(len3_80185) * 0.02)))})})}), get(P15_80182, NM(190), SITE(119584)), Value(1.0)}; invoke(t188925, NM(210), SITE(119585), t188926, uint32_t(3)); }); });
(void)({ const Value t188927 = P15_80182; ({ const Value t188928[] = {add(a2_80183, Value((num(len3_80185) * num(u_80192)))), add(b_80184, Value((num(len3_80185) * 0.016))), Value((num(len3_80185) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t188927, NM(349), SITE(119586), t188928, uint32_t(5)); }); });
}
}
(void)({ s2_80187; undefined; });
return undefined;
}
// function 95390
Value w13328(const Call& c) { (void)c;     Value a2_81281 = c[0]; 
return listed({listed({a2_81281, Value(0.3)}), listed({a2_81281, Value(2.2)})});
}
// function 96132
Value w13412(const Call& c) { (void)c;   const Value K2_81727 = c.fn->held_()[0]; const Value q2_81728 = c.fn->held_()[1];  Value X1_81736 = c[0]; 
return ({ const Value t193030 = get(K2_81727, NM(104), SITE(122086)); ({ const Value t193031[] = {X1_81736, get(q2_81728, NM(493), SITE(122087))}; invoke(t193030, NM(81), SITE(122088), t193031, uint32_t(2)); }); });
}
// function 96148
Value w13414(const Call& c) { (void)c;   const double w_81749 = num(c.fn->held_()[0]);  Value e_81750 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_81749 + (num(e_81750) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_81749 + (num(e_81750) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_81749 + (num(e_81750) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_81749 + (num(e_81750) * 1.05))))))})});
}
// many2 97660
Value w13522(const Call& c) { (void)c;     Value l_82360 = c[0]; Value wood5_82361 = c[1]; 
return ({ const Value t194647 = global(NM(50), SITE(123092)); ({ const Value t194648[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1877), {l_82360, wood5_82361})}; invoke(t194647, NM(55), SITE(123093), t194648, uint32_t(2)); }); });
}
// van 98228
Value w13610(const Call& c) { (void)c;     Value K2_82773 = c[0]; Value q2_82774 = c[1]; Value o_82775 = c[2]; 
return ({ const Value t195160 = K2_82773; ({ const Value t195161[] = {({ Obj* t195162 = object(6); t195162->put(NM(370), Value(1.0)); t195162->put(NM(296), Value(0.0)); t195162->put(NM(374), Value(0.0)); t195162->put(NM(442), Value(1.0)); t195162->put(NM(172), Value(true)); copyInto(t195162, o_82775); Value{t195162}; }), get(q2_82774, NM(493), SITE(123254)), get(get(K2_82773, NM(500), SITE(123255)), NM(42), SITE(123256))}; invoke(t195160, NM(1601), SITE(123257), t195161, uint32_t(3)); }); });
}
// warthogs 98250
Value w13619(const Call& c) { (void)c;     Value K2_82797 = c[0]; Value q2_82798 = c[1]; Value T6_82799 = c[2]; 
double t_82800 = Jmod(num(({ double t195190 = (num(get(K2_82797, NM(502), SITE(123271))) * 0.06); add(Value(t195190), ({ const Value t195188 = T6_82799; ({ const Value t195189[] = {Value(1.0)}; invoke(t195188, NM(61), SITE(123272), t195189, uint32_t(1)); }); })); })), 1.0);
if ((t_82800 < 0.42)) {
(void)({ Value t195192 = ({ Obj* t195191 = object(2); copyInto(t195191, q2_82798); t195191->put(NM(103), get(q2_82798, NM(103), SITE(123273))); Value{t195191}; }); Value t195193 = made(SHAPE(2026), {Value(function(w13620, "r", 1, {T6_82799}, 2))}); f3002(K2_82797, t195192, t195193, TX(1329), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(2027), {Value(1.0), Value(function(w13621, "each", 1, {}, 2))})); });
} else {
(void)f3000(K2_82797, q2_82798, T6_82799, TX(1329), Value(3.0), 5.0, made(SHAPE(2028), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// each 98309
Value w13633(const Call& c) { (void)c;   const Value K2_82855 = c.fn->held_()[0];  Value j_82858 = c[0]; 
return made(SHAPE(2034), {Value(((std::sin(({ double t195308 = (num(get(K2_82855, NM(502), SITE(123343))) * 1.4); (t195308 + (num(j_82858) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// cheetah 98334
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82883 = c[0]; Value q2_82884 = c[1]; Value T6_82885 = c[2]; 
Value P15_82886 = ({ const Value t195333[] = {K2_82883, q2_82884, T6_82885}; call(G.straight3_3109, undefined, t195333, uint32_t(3)); });
(void)({ const Value t195334 = P15_82886; ({ const Value t195335[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t195336 = T6_82885; ({ const Value t195337[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t195336, NM(204), SITE(123358), t195337, uint32_t(1)); }); })}; invoke(t195334, NM(562), SITE(123359), t195335, uint32_t(2)); }); });
(void)({ const Value t195338 = K2_82883; ({ const Value t195339[] = {TX(13039), get(q2_82884, NM(103), SITE(123360)), get(q2_82884, NM(493), SITE(123361)), made(SHAPE(2039), {Value((less(({ const Value t195340 = T6_82885; ({ const Value t195341[] = {Value(3.0)}; invoke(t195340, NM(61), SITE(123362), t195341, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t195342 = P15_82886; ({ const Value t195343[] = {Value(0.92)}; invoke(t195342, NM(560), SITE(123363), t195343, uint32_t(1)); }); }), Value((num(get(K2_82883, NM(502), SITE(123364))) * 0.7))})}; invoke(t195338, NM(1156), SITE(123365), t195339, uint32_t(4)); }); });
return undefined;
}
// function 98462
Value w13664(const Call& c) { (void)c;   const Value T6_82995 = c.fn->held_()[0];  Value o_83000 = c[0]; 
return ({ const Value t195638 = T6_82995; ({ const Value t195639[] = {o_83000}; invoke(t195638, NM(204), SITE(123548), t195639, uint32_t(1)); }); });
}
// soil 101892
double f13998(double a2_84592, Value K2_84561, Value i_84562) { 
return ({ Value t200068 = ({ const Value t200064 = get(K2_84561, NM(104), SITE(126285)); ({ const Value t200065[] = {add(get(i_84562, NM(103), SITE(126286)), Value(a2_84592)), get(i_84562, NM(493), SITE(126287))}; invoke(t200064, NM(81), SITE(126288), t200065, uint32_t(2)); }); }); (num(t200068) - num(({ const Value t200066 = get(K2_84561, NM(104), SITE(126289)); ({ const Value t200067[] = {get(i_84562, NM(103), SITE(126290)), get(i_84562, NM(493), SITE(126291))}; invoke(t200066, NM(81), SITE(126292), t200067, uint32_t(2)); }); }))); });
}
// function 102260
Value w14021(const Call& c) { (void)c;     Value q2_84849 = c[0]; 
return Value((truthy(({ const Value t200886 = get(q2_84849, NM(342), SITE(126828)); truthy(t200886) ? t200886 : get(q2_84849, NM(699), SITE(126829)); })) ? 1.0 : 0.0));
}
// sail2 102320
Value f14024(double a2_84893, double h4_84894, double w_84895, Value P15_84891, Value T6_84880, double m3_84890, Value css12_84883) { Globals& G = *now_; 
(void)({ const Value t201000 = P15_84891; ({ const Value t201001[] = {listed({listed({Value((a2_84893 - (w_84895 * 0.5))), Value(4.0)}), listed({Value((a2_84893 - (w_84895 * 0.62))), Value((h4_84894 * 0.6)), Value((a2_84893 - (w_84895 * 0.3))), Value(h4_84894)}), listed({Value((a2_84893 + (w_84895 * 0.2))), Value((h4_84894 + 1.6))}), listed({Value((a2_84893 + (w_84895 * 0.72))), Value((h4_84894 * 0.55)), Value((a2_84893 + (w_84895 * 0.52))), Value(4.2)})}), ({ const Value t201002 = T6_84880; ({ const Value t201003[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t201002, NM(559), SITE(126897), t201003, uint32_t(1)); }); })}; invoke(t201000, NM(747), SITE(126898), t201001, uint32_t(2)); }); });
if ((m3_84890 > 0.8)) {
(void)({ const Value t201004 = P15_84891; ({ const Value t201005[] = {({ const Value t201006 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t201007[] = {Value(function(w14025, "", 1, {Value(a2_84893), Value(w_84895), Value(h4_84894)}, 2))}; invoke(t201006, NM(16), SITE(126899), t201007, uint32_t(1)); }); }), ({ const Value t201008[] = {G.BLACK12_3178, Value(0.3)}; call(css12_84883, undefined, t201008, uint32_t(2)); }), Value(0.7)}; invoke(t201004, NM(210), SITE(126900), t201005, uint32_t(3)); }); });
}
return undefined;
}
// function 104653
Value w14170(const Call& c) { (void)c;   const double a2_86025 = num(c.fn->held_()[0]); const double w2_86026 = num(c.fn->held_()[1]); const double y2_86027 = num(c.fn->held_()[2]);  Value __86030 = c[0]; Value e_86031 = c[1]; 
return listed({Value(((a2_86025 - w2_86026) + ((num(e_86031) * w2_86026) / 12.0))), Value((y2_86027 - (truthy(double(i32(num(e_86031)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// nightmarket 104800
Value w14181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86131 = c[0]; Value i_86132 = c[1]; Value T6_86133 = c[2]; 
const Value t204644 = T6_86133; needObject(t204644); Value r4_86134 = get(t204644, NM(61), SITE(129214)); Value P15_86135 = ({ const Value t204645[] = {K2_86131, i_86132, T6_86133}; call(G.PT_3268, undefined, t204645, uint32_t(3)); }); const Value t204646 = K2_86131; needObject(t204646); Value L5_86136 = get(t204646, NM(207), SITE(129215)); Value c2_86137 = get(t204646, NM(186), SITE(129216)); Value time_86138 = get(t204646, NM(502), SITE(129217)); double t_86139 = Jmod((Jmod(num(get(get(K2_86131, NM(268), SITE(129218)), NM(174), SITE(129219))), 24.0) + 24.0), 24.0); Value open11_86140 = ({ Value t204649 = ({ const Value t204647[] = {Value(t_86139), Value(16.2), Value(17.6)}; call(G.ease_267, undefined, t204647, uint32_t(3)); }); add(t204649, Value(((1.0 - num(({ const Value t204648[] = {Value(t_86139), Value(1.0), Value(2.4)}; call(G.ease_267, undefined, t204648, uint32_t(3)); }))) * ((t_86139 < 12.0) ? 1.0 : 0.0)))); }); Value q2_86141 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_86142 = 2.0;
for (; (y_86142 >= 0.0); (y_86142 = (y_86142 - 1.0))) {
{ double e_86143 = 0.0;
for (; (e_86143 < 11.0); (e_86143 = (e_86143 + 1.0))) {
{
double a2_86144 = ({ double t204652 = ((-24.0) + (e_86143 * 4.4)); (t204652 + (double(i32(y_86142) & i32(1.0)) * 2.2)); }); double b_86145 = (y_86142 * 0.5);
(void)({ const Value t204653 = P15_86135; ({ const Value t204654[] = {listed({listed({Value(a2_86144), Value((b_86145 + 2.1))}), listed({Value((a2_86144 + 2.0)), Value((b_86145 + 3.3))}), listed({Value((a2_86144 + 4.0)), Value((b_86145 + 2.1))})}), ({ const Value t204655 = T6_86133; ({ const Value t204656[] = {element(q2_86141, Jmod(num(({ double t204658 = ({ double t204657 = (e_86143 * 3.0); (t204657 + y_86142); }); add(Value(t204658), get(i_86132, NM(492), SITE(129220))); })), 5.0))}; invoke(t204655, NM(559), SITE(129221), t204656, uint32_t(1)); }); })}; invoke(t204653, NM(562), SITE(129222), t204654, uint32_t(2)); }); });
(void)({ const Value t204659 = P15_86135; ({ const Value t204660[] = {listed({listed({listed({Value((a2_86144 + 0.1)), Value(b_86145)}), listed({Value((a2_86144 + 0.1)), Value((b_86145 + 2.1))})}), listed({listed({Value((a2_86144 + 3.9)), Value(b_86145)}), listed({Value((a2_86144 + 3.9)), Value((b_86145 + 2.1))})})}), ({ const Value t204661 = T6_86133; ({ const Value t204662[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t204661, NM(559), SITE(129223), t204662, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T6_86133, NM(302), SITE(129224))))))}; invoke(t204659, NM(210), SITE(129225), t204660, uint32_t(3)); }); });
if ((y_86142 == 0.0)) {
{
(void)({ const Value t204663 = P15_86135; ({ const Value t204664[] = {Value((a2_86144 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t204665 = T6_86133; ({ const Value t204666[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t204665, NM(559), SITE(129226), t204666, uint32_t(1)); }); })}; invoke(t204663, NM(476), SITE(129227), t204664, uint32_t(5)); }); });
if (less(open11_86140, Value(0.5), 1)) {
{ double k_86146 = 0.0;
for (; (k_86146 < 6.0); (k_86146 = (k_86146 + 1.0))) {
(void)({ const Value t204668 = P15_86135; ({ const Value t204669[] = {Value(((a2_86144 + 0.7) + (k_86146 * 0.5))), Value(1.05), Value(0.18), ({ const Value t204670 = T6_86133; ({ const Value t204671[] = {({ Value t204673 = G.FRUIT3_3248; element(t204673, Jmod(({ double t204672 = e_86143; (t204672 + k_86146); }), 5.0)); })}; invoke(t204670, NM(559), SITE(129228), t204671, uint32_t(1)); }); }), Value(false)}; invoke(t204668, NM(349), SITE(129229), t204669, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_86140, Value(0.02), 1) && less(get(L5_86136, NM(65), SITE(129230)), Value(0.01), 1))) {
{
(void)({ const Value t204677 = ({ const Value t204674 = K2_86131; ({ const Value t204675[] = {G.WARM16_3263, Value(({ double t204676 = (0.34 * num(open11_86140)); (t204676 * num(get(L5_86136, NM(65), SITE(129231)))); }))}; invoke(t204674, NM(555), SITE(129232), t204675, uint32_t(2)); }); }); set(c2_86137, NM(27), t204677, SITE(129233)); t204677; });
(void)({ const Value t204678 = c2_86137; invoke(t204678, NM(119), SITE(129234), nullptr, uint32_t(0)); });
(void)({ const Value t204679 = c2_86137; ({ const Value t204680[] = {({ const Value t204681 = P15_86135; ({ const Value t204682[] = {Value(a2_86144)}; invoke(t204681, NM(477), SITE(129235), t204682, uint32_t(1)); }); }), ({ const Value t204683 = P15_86135; ({ const Value t204684[] = {Value((b_86145 + 2.1))}; invoke(t204683, NM(560), SITE(129236), t204684, uint32_t(1)); }); })}; invoke(t204679, NM(326), SITE(129237), t204680, uint32_t(2)); }); });
(void)({ const Value t204685 = c2_86137; ({ const Value t204686[] = {({ const Value t204687 = P15_86135; ({ const Value t204688[] = {Value((a2_86144 + 4.0))}; invoke(t204687, NM(477), SITE(129238), t204688, uint32_t(1)); }); }), ({ const Value t204689 = P15_86135; ({ const Value t204690[] = {Value((b_86145 + 2.1))}; invoke(t204689, NM(560), SITE(129239), t204690, uint32_t(1)); }); })}; invoke(t204685, NM(276), SITE(129240), t204686, uint32_t(2)); }); });
(void)({ const Value t204691 = c2_86137; ({ const Value t204692[] = {({ const Value t204693 = P15_86135; ({ const Value t204694[] = {Value((a2_86144 + 4.0))}; invoke(t204693, NM(477), SITE(129241), t204694, uint32_t(1)); }); }), ({ const Value t204695 = P15_86135; ({ const Value t204696[] = {Value(b_86145)}; invoke(t204695, NM(560), SITE(129242), t204696, uint32_t(1)); }); })}; invoke(t204691, NM(276), SITE(129243), t204692, uint32_t(2)); }); });
(void)({ const Value t204697 = c2_86137; ({ const Value t204698[] = {({ const Value t204699 = P15_86135; ({ const Value t204700[] = {Value(a2_86144)}; invoke(t204699, NM(477), SITE(129244), t204700, uint32_t(1)); }); }), ({ const Value t204701 = P15_86135; ({ const Value t204702[] = {Value(b_86145)}; invoke(t204701, NM(560), SITE(129245), t204702, uint32_t(1)); }); })}; invoke(t204697, NM(276), SITE(129246), t204698, uint32_t(2)); }); });
(void)({ const Value t204703 = c2_86137; invoke(t204703, NM(204), SITE(129247), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_86140, Value(0.3), 1)) {
{
{ double e_86147 = 0.0;
for (; (e_86147 < 9.0); (e_86147 = (e_86147 + 1.0))) {
(void)({ const Value t204705 = K2_86131; ({ const Value t204706[] = {Value(({ double t204709 = ({ double t204707 = (num(get(i_86132, NM(103), SITE(129248))) - 22.0); (t204707 + (e_86147 * 5.2)); }); (t204709 + (2.0 * std::sin(({ double t204708 = (num(time_86138) * 0.15); (t204708 + (e_86147 * 2.0)); })))); })), Value((num(get(i_86132, NM(493), SITE(129249))) - 1.8)), ({ Obj* t204710 = object(5); copyInto(t204710, ({ const Value t204711 = K2_86131; ({ const Value t204712[] = {Value(({ double t204713 = Jmod(num(get(i_86132, NM(492), SITE(129250))), 60.0); (t204713 + e_86147); }))}; invoke(t204711, NM(631), SITE(129251), t204712, uint32_t(1)); }); })); t204710->put(NM(370), Value(((std::cos(({ double t204714 = (num(time_86138) * 0.15); (t204714 + (e_86147 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t204710->put(NM(496), (truthy(Jmod(e_86147, 3.0)) ? Value(({ double t204715 = (num(time_86138) * 2.4); (t204715 + e_86147); })) : ({ 0.0; undefined; }))); t204710->put(NM(84), ((Jmod(e_86147, 4.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t204710->put(NM(152), Value(((Jmod(e_86147, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t204710}; })}; invoke(t204705, NM(505), SITE(129252), t204706, uint32_t(3)); }); });
} }
{ double j_86148 = 0.0;
for (; (j_86148 < 3.0); (j_86148 = (j_86148 + 1.0))) {
{ double e_86149 = 0.0;
for (; (e_86149 < 4.0); (e_86149 = (e_86149 + 1.0))) {
{
Value u_86150 = ({ double t204718 = e_86149; f417(time_86138, 0.2, t204718, Value(4.0), Value((j_86148 * 0.1))); });
(void)({ Value t204727 = ({ const Value t204719 = P15_86135; ({ const Value t204720[] = {add(Value(((-15.0) + (j_86148 * 14.0))), u_86150)}; invoke(t204719, NM(477), SITE(129253), t204720, uint32_t(1)); }); }); Value t204728 = ({ const Value t204721 = P15_86135; ({ const Value t204722[] = {Value((1.4 + (4.4 * num(u_86150))))}; invoke(t204721, NM(560), SITE(129254), t204722, uint32_t(1)); }); }); double t204729 = ({ double t204723 = (0.3 + (1.2 * num(u_86150))); (t204723 * num(get(T6_86133, NM(302), SITE(129255)))); }); Value t204730 = ({ const Value t204724 = K2_86131; ({ const Value t204725[] = {get(L5_86136, NM(579), SITE(129256)), G.WARM16_3263, Value((0.3 * num(get(L5_86136, NM(65), SITE(129257)))))}; invoke(t204724, NM(556), SITE(129258), t204725, uint32_t(3)); }); }); double t204731 = ({ double t204726 = (0.34 * num(open11_86140)); (t204726 * (1.0 - num(u_86150))); }); f425(c2_86137, t204727, t204728, t204729, t204730, Value(t204731), Value(e_86149)); });
}
} }
} }
if (less(get(L5_86136, NM(65), SITE(129259)), Value(0.01), 1)) {
{
(void)({ const Value t204732[] = {K2_86131, P15_86135, ({ const Value t204733 = global(NM(122), SITE(129260)); ({ const Value t204734[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14182, "", 2, {}, 2))}; invoke(t204733, NM(123), SITE(129261), t204734, uint32_t(2)); }); }), G.WARM16_3263, open11_86140, Value(2.2)}; call(G.lampRow_3246, undefined, t204732, uint32_t(6)); });
(void)({ const Value t204735[] = {K2_86131, ({ const Value t204736 = P15_86135; ({ const Value t204737[] = {Value(0.0)}; invoke(t204736, NM(477), SITE(129262), t204737, uint32_t(1)); }); }), ({ const Value t204738 = P15_86135; ({ const Value t204739[] = {Value(3.0)}; invoke(t204738, NM(560), SITE(129263), t204739, uint32_t(1)); }); }), Value((27.0 * num(get(T6_86133, NM(302), SITE(129264))))), G.WARM16_3263, Value(((0.3 * num(get(L5_86136, NM(65), SITE(129265)))) * num(open11_86140)))}; call(G.glow3_3187, undefined, t204735, uint32_t(6)); });
}
}
}
}
(void)({ r4_86134; undefined; });
return undefined;
}
// function 106566
Value w14327(const Call& c) { (void)c;   const Value c2_87156 = c.fn->held_()[0]; const Value T6_87151 = c.fn->held_()[1]; const Value K2_87149 = c.fn->held_()[2]; const Value q2_87150 = c.fn->held_()[3];  const Value t207584 = listOf(c[0]); Value a2_87162 = element(t207584, 0.0); Value b_87163 = element(t207584, 1.0); Value k_87164 = element(t207584, 2.0); Value j_87165 = c[1]; 
(void)({ const Value t207585 = c2_87156; invoke(t207585, NM(35), SITE(130984), nullptr, uint32_t(0)); });
(void)({ const Value t207586 = c2_87156; ({ const Value t207587[] = {Value(0.0), Value(({ double t207588 = (-num(b_87163)); (t207588 * num(get(T6_87151, NM(302), SITE(130985)))); }))}; invoke(t207586, NM(187), SITE(130986), t207587, uint32_t(2)); }); });
(void)f14326(a2_87162, b_87163, k_87164, j_87165, K2_87149, q2_87150);
(void)({ const Value t207589 = c2_87156; invoke(t207589, NM(40), SITE(130987), nullptr, uint32_t(0)); });
return undefined;
}
// night4 106731
Value w14348(const Call& c) { (void)c;     Value e_87291 = c[0]; 
return Value(less(get(e_87291, NM(65), SITE(131217)), Value(0.75), 1));
}
// bread 108177
Value w14432(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87512 = c[0]; 
const Value t208297 = S44_87512; needObject(t208297); Value P15_87513 = get(t208297, NM(876), SITE(131384)); Value mat5_87514 = get(t208297, NM(559), SITE(131385)); Value K2_87515 = get(t208297, NM(1199), SITE(131386)); Value q2_87516 = ({ Value t208298 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t208298, Jmod(num(get(S44_87512, NM(495), SITE(131387))), 3.0)); });
(void)({ const Value t208299[] = {S44_87512, Value(0.0), Value(1.7), q2_87516}; call(G.cart_3373, undefined, t208299, uint32_t(4)); });
(void)({ const Value t208300 = P15_87513; ({ const Value t208301[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t208302 = K2_87515; ({ const Value t208303[] = {({ const Value t208304 = K2_87515; ({ const Value t208305[] = {({ const Value t208306 = get(K2_87515, NM(207), SITE(131388)); ({ const Value t208307[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t208306, NM(193), SITE(131389), t208307, uint32_t(1)); }); }), G.WARM14_3146, Value(({ double t208308 = (0.75 * num(get(S44_87512, NM(66), SITE(131390)))); (t208308 * num(get(S44_87512, NM(143), SITE(131391)))); }))}; invoke(t208304, NM(556), SITE(131392), t208305, uint32_t(3)); }); }), Value(0.75)}; invoke(t208302, NM(555), SITE(131393), t208303, uint32_t(2)); }); })}; invoke(t208300, NM(476), SITE(131394), t208301, uint32_t(5)); }); });
(void)({ const Value t208309 = P15_87513; ({ const Value t208310[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t208311[] = {q2_87516}; call(mat5_87514, undefined, t208311, uint32_t(1)); })}; invoke(t208309, NM(476), SITE(131395), t208310, uint32_t(5)); }); });
(void)({ const Value t208312 = P15_87513; ({ const Value t208313[] = {(truthy(get(S44_87512, NM(3336), SITE(131396))) ? TX(13213) : TX(13214)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t208314 = K2_87515; ({ const Value t208315[] = {G.WHITE13_3147, Value(0.95)}; invoke(t208314, NM(555), SITE(131397), t208315, uint32_t(2)); }); })}; invoke(t208312, NM(39), SITE(131398), t208313, uint32_t(5)); }); });
(void)({ const Value t208316 = S44_87512; ({ const Value t208317[] = {Value(function(w14433, "", 0, {P15_87513, mat5_87514, S44_87512}, 2))}; invoke(t208316, NM(233), SITE(131399), t208317, uint32_t(1)); }); });
(void)({ const Value t208318[] = {S44_87512, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_3371, undefined, t208318, uint32_t(2)); });
(void)({ const Value t208319 = S44_87512; ({ const Value t208320[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t208319, NM(1669), SITE(131400), t208320, uint32_t(3)); }); });
return undefined;
}
// function 110332
Value w14610(const Call& c) { (void)c;     Value x_88300 = c[0]; 
return listed({listed({x_88300, Value(2.3)}), listed({add(x_88300, Value(0.3)), Value(3.4)}), listed({x_88300, Value(4.3)})});
}
// beachcart 110933
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88687 = c[0]; Value q2_88688 = c[1]; Value T6_88689 = c[2]; 
Value P15_88690 = ({ const Value t211552[] = {K2_88687, T6_88689}; call(G.small6_3434, undefined, t211552, uint32_t(2)); }); Value f3_88691 = get(T6_88689, NM(204), SITE(133249)); const Value t211553 = T6_88689; needObject(t211553); Value r4_88692 = get(t211553, NM(61), SITE(133250));
(void)({ const Value t211554[] = {K2_88687, P15_88690, Value(0.2), Value(3.0), ({ const Value t211555[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_88691, undefined, t211555, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3469, undefined, t211554, uint32_t(6)); });
(void)({ const Value t211556 = P15_88690; ({ const Value t211557[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t211558[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88691, undefined, t211558, uint32_t(1)); })}; invoke(t211556, NM(476), SITE(133251), t211557, uint32_t(5)); }); });
(void)({ const Value t211559 = P15_88690; ({ const Value t211560[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t211561[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_88691, undefined, t211561, uint32_t(1)); }), Value(false)}; invoke(t211559, NM(476), SITE(133252), t211560, uint32_t(6)); }); });
(void)({ const Value t211562 = P15_88690; ({ const Value t211563[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t211564[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88691, undefined, t211564, uint32_t(1)); })}; invoke(t211562, NM(349), SITE(133253), t211563, uint32_t(4)); }); });
(void)({ const Value t211565 = P15_88690; ({ const Value t211566[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t211567[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88691, undefined, t211567, uint32_t(1)); })}; invoke(t211565, NM(349), SITE(133254), t211566, uint32_t(4)); }); });
(void)({ const Value t211568 = P15_88690; ({ const Value t211569[] = {({ Value t211571 = listed({TX(13396), TX(13397), TX(13398)}); element(t211571, double(i32((num(({ const Value t211570[] = {Value(1.0)}; call(r4_88692, undefined, t211570, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t211572 = K2_88687; ({ const Value t211573[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t211572, NM(555), SITE(133255), t211573, uint32_t(1)); }); })}; invoke(t211568, NM(39), SITE(133256), t211569, uint32_t(5)); }); });
(void)({ const Value t211574 = K2_88687; ({ const Value t211575[] = {Value((num(get(q2_88688, NM(103), SITE(133257))) - 2.2)), get(q2_88688, NM(493), SITE(133258)), ({ Obj* t211576 = object(3); copyInto(t211576, ({ const Value t211577 = K2_88687; ({ const Value t211578[] = {get(q2_88688, NM(495), SITE(133259))}; invoke(t211577, NM(631), SITE(133260), t211578, uint32_t(1)); }); })); t211576->put(NM(297), Value(2.0)); t211576->put(NM(469), TX(13203)); Value{t211576}; })}; invoke(t211574, NM(505), SITE(133261), t211575, uint32_t(3)); }); });
(void)({ const Value t211579[] = {K2_88687, add(get(q2_88688, NM(103), SITE(133262)), Value(2.4)), get(q2_88688, NM(493), SITE(133263)), add(get(q2_88688, NM(495), SITE(133264)), Value(7.0)), made(SHAPE(1959), {Value(0.7), Value((-1.0))})}; call(G.swim_3440, undefined, t211579, uint32_t(5)); });
return undefined;
}
// turtlelog 111202
Value w14688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88902 = c[0]; Value q2_88903 = c[1]; Value T6_88904 = c[2]; 
Value lev_88905 = ({ const Value t212173[] = {K2_88902, get(q2_88903, NM(103), SITE(133679))}; call(G.lev__3472, undefined, t212173, uint32_t(2)); }); Value P15_88906 = ({ const Value t212174[] = {K2_88902, get(T6_88904, NM(7), SITE(133680)), ({ const Value t212175 = K2_88902; ({ const Value t212176[] = {lev_88905, get(q2_88903, NM(493), SITE(133681))}; invoke(t212175, NM(593), SITE(133682), t212176, uint32_t(2)); }); }), get(T6_88904, NM(302), SITE(133683)), get(T6_88904, NM(190), SITE(133684))}; call(G.pen5_3186, undefined, t212174, uint32_t(5)); });
(void)({ const Value t212177 = P15_88906; ({ const Value t212178[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t212179 = T6_88904; ({ const Value t212180[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t212179, NM(204), SITE(133685), t212180, uint32_t(1)); }); })}; invoke(t212177, NM(562), SITE(133686), t212178, uint32_t(2)); }); });
double n3_88907 = (3.0 + double(i32((num(({ const Value t212181 = T6_88904; ({ const Value t212182[] = {Value(1.0)}; invoke(t212181, NM(61), SITE(133687), t212182, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88908 = 0.0;
for (; (j_88908 < n3_88907); (j_88908 = (j_88908 + 1.0))) {
(void)({ const Value t212184 = K2_88902; ({ const Value t212185[] = {TX(1473), Value(({ double t212186 = (num(get(q2_88903, NM(103), SITE(133688))) - 1.8); (t212186 + (j_88908 * 0.85)); })), get(q2_88903, NM(493), SITE(133689)), made(SHAPE(2127), {({ const Value t212187 = P15_88906; ({ const Value t212188[] = {Value((0.24 + (j_88908 * 0.05)))}; invoke(t212187, NM(560), SITE(133690), t212188, uint32_t(1)); }); }), Value(1.0), TX(13426), Value(1.3)})}; invoke(t212184, NM(1156), SITE(133691), t212185, uint32_t(4)); }); });
} }
return undefined;
}
// share6 111906
Value w14757(const Call& c) { (void)c;     Value K2_89275 = c[0]; Value X_89276 = c[1]; Value k_89277 = c[2]; 
return ({ const Value t213100 = get(K2_89275, NM(500), SITE(134281)); ({ const Value t213101[] = {X_89276, Value(function(w14758, "", 1, {k_89277}, 2))}; invoke(t213100, NM(267), SITE(134282), t213101, uint32_t(2)); }); });
}
// gantries 112509
Value w14768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89354 = c[0]; Value i_89355 = c[1]; Value T6_89356 = c[2]; 
Value P15_89357 = ({ const Value t213295[] = {K2_89354, i_89355, T6_89356}; call(G.float_3435, undefined, t213295, uint32_t(3)); }); const Value t213296 = T6_89356; needObject(t213296); Value r4_89358 = get(t213296, NM(61), SITE(134380)); Value mat5_89359 = get(t213296, NM(559), SITE(134381)); Value m3_89360 = get(t213296, NM(302), SITE(134382)); Value steel_89361 = ({ const Value t213297[] = {({ Value t213298 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t213298, Jmod(num(get(i_89355, NM(492), SITE(134383))), 3.0)); })}; call(mat5_89359, undefined, t213297, uint32_t(1)); });
(void)({ const Value t213299 = P15_89357; ({ const Value t213300[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t213301[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_89359, undefined, t213301, uint32_t(1)); })}; invoke(t213299, NM(476), SITE(134384), t213300, uint32_t(5)); }); });
{ double e_89363 = 0.0;
for (; (e_89363 < 46.0); (e_89363 = (e_89363 + 1.0))) {
{
double h4_89364 = (1.0 + double(i32((num(({ const Value t213303[] = {Value(e_89363)}; call(r4_89358, undefined, t213303, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89365 = 0.0;
for (; (y_89365 < h4_89364); (y_89365 = (y_89365 + 1.0))) {
(void)({ const Value t213305 = P15_89357; ({ const Value t213306[] = {Value(((-186.0) + (e_89363 * 8.0))), Value((3.5 + (y_89365 * 2.7))), Value(7.4), Value(2.6), ({ const Value t213307[] = {({ Value t213310 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t213310, Jmod(num(({ double t213309 = ({ double t213308 = (e_89363 * 3.0); (t213308 + y_89365); }); add(Value(t213309), get(i_89355, NM(492), SITE(134385))); })), 5.0)); })}; call(mat5_89359, undefined, t213307, uint32_t(1)); }), Value(less(m3_89360, Value(1.2), 1))}; invoke(t213305, NM(476), SITE(134386), t213306, uint32_t(6)); }); });
} }
}
} }
Value S44_89362 = ({ const Value t213311[] = {K2_89354, ({ const Value t213312 = K2_89354; ({ const Value t213313[] = {Value((num(get(i_89355, NM(103), SITE(134387))) - 20.0)), Value((num(get(i_89355, NM(493), SITE(134388))) - 30.0))}; invoke(t213312, NM(592), SITE(134389), t213313, uint32_t(2)); }); }), ({ const Value t213314 = K2_89354; ({ const Value t213315[] = {Value(0.0), Value((num(get(i_89355, NM(493), SITE(134390))) - 30.0))}; invoke(t213314, NM(593), SITE(134391), t213315, uint32_t(2)); }); }), Value(({ Value t213317 = get(K2_89354, NM(116), SITE(134392)); (num(t213317) / num(({ double t213316 = (num(get(i_89355, NM(493), SITE(134393))) - 30.0); add(Value(t213316), get(K2_89354, NM(587), SITE(134394))); }))); })), get(P15_89357, NM(190), SITE(134395))}; call(G.pen5_3186, undefined, t213311, uint32_t(5)); });
(void)({ const Value t213318 = S44_89362; ({ const Value t213319[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t213320[] = {({ const Value t213322 = ({ Value t213321 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t213321, double(i32(Jmod(num(get(i_89355, NM(492), SITE(134396))), 3.0)) ^ i32(1.0))); }); truthy(t213322) ? t213322 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_89359, undefined, t213320, uint32_t(1)); })}; invoke(t213318, NM(747), SITE(134397), t213319, uint32_t(2)); }); });
(void)({ const Value t213323 = S44_89362; ({ const Value t213324[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t213325[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_89359, undefined, t213325, uint32_t(1)); })}; invoke(t213323, NM(476), SITE(134398), t213324, uint32_t(5)); }); });
(void)({ const Value t213326[] = {K2_89354, S44_89362, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_89355, NM(492), SITE(134399)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_3505, undefined, t213326, uint32_t(12)); });
(void)({ const Value t213327 = S44_89362; ({ const Value t213328[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t213329[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_89359, undefined, t213329, uint32_t(1)); })}; invoke(t213327, NM(476), SITE(134400), t213328, uint32_t(5)); }); });
{ double e_89366 = 0.0;
for (; (e_89366 < 14.0); (e_89366 = (e_89366 + 1.0))) {
{
double h4_89367 = (2.0 + double(i32((num(({ const Value t213331[] = {Value((60.0 + e_89366))}; call(r4_89358, undefined, t213331, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89368 = 0.0;
for (; (y_89368 < h4_89367); (y_89368 = (y_89368 + 1.0))) {
(void)({ const Value t213333 = S44_89362; ({ const Value t213334[] = {Value(((-80.0) + (e_89366 * 13.0))), Value((12.0 + (y_89368 * 2.7))), Value(12.4), Value(2.6), ({ const Value t213335[] = {({ Value t213338 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t213338, Jmod(num(({ double t213337 = ({ double t213336 = (e_89366 * 2.0); (t213336 + (y_89368 * 3.0)); }); add(Value(t213337), get(i_89355, NM(492), SITE(134401))); })), 5.0)); })}; call(mat5_89359, undefined, t213335, uint32_t(1)); }), Value(less(m3_89360, Value(1.2), 1))}; invoke(t213333, NM(476), SITE(134402), t213334, uint32_t(6)); }); });
} }
}
} }
for (Walk t213339(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t213339.next();) { Value a2_89369 = t213339.now();
{
bool up6_89370 = less(({ const Value t213340[] = {add(a2_89369, Value(200.0))}; call(r4_89358, undefined, t213340, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t213341 = P15_89357; ({ const Value t213342[] = {listed({listed({listed({Value((num(a2_89369) - 8.0)), Value(3.0)}), listed({Value((num(a2_89369) - 8.0)), Value(40.0)})}), listed({listed({add(a2_89369, Value(14.0)), Value(3.0)}), listed({add(a2_89369, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_89369) - 8.0)), Value(22.0)}), listed({add(a2_89369, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_89369) - 8.0)), Value(40.0)}), listed({add(a2_89369, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_89369, Value(14.0)), Value(40.0)}), listed({add(a2_89369, Value(14.0)), Value(62.0)})})}), steel_89361, Value(Jmax(1.4, (1.7 * num(m3_89360))))}; invoke(t213341, NM(210), SITE(134403), t213342, uint32_t(3)); }); });
(void)({ const Value t213343 = P15_89357; ({ const Value t213344[] = {(up6_89370 ? listed({listed({listed({Value((num(a2_89369) - 22.0)), Value(40.0)}), listed({add(a2_89369, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_89369, Value(14.0)), Value(40.0)}), listed({add(a2_89369, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_89369, Value(14.0)), Value(62.0)}), listed({add(a2_89369, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_89369) - 22.0)), Value(40.0)}), listed({add(a2_89369, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_89369, Value(14.0)), Value(62.0)}), listed({add(a2_89369, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_89369, Value(14.0)), Value(62.0)}), listed({Value((num(a2_89369) - 20.0)), Value(40.0)})})})), steel_89361, Value(Jmax(1.3, (1.5 * num(m3_89360))))}; invoke(t213343, NM(210), SITE(134404), t213344, uint32_t(3)); }); });
if (less(get(get(K2_89354, NM(207), SITE(134405)), NM(65), SITE(134406)), Value(0.01), 1)) {
(void)({ const Value t213345[] = {K2_89354, P15_89357, listed({listed({add(a2_89369, Value(14.0)), Value(62.0)}), listed({add(a2_89369, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_3246, undefined, t213345, uint32_t(4)); });
}
}
}
(void)({ const Value t213346[] = {K2_89354, P15_89357, ({ const Value t213347 = global(NM(122), SITE(134407)); ({ const Value t213348[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14769, "", 2, {}, 2))}; invoke(t213347, NM(123), SITE(134408), t213348, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3246, undefined, t213346, uint32_t(6)); });
return undefined;
}
// function 113106
Value w14819(const Call& c) { (void)c;   const double H7_89759 = num(c.fn->held_()[0]);  Value __89762 = c[0]; Value e_89763 = c[1]; 
return listed({listed({Value((-num(f14818((num(e_89763) * 5.0), H7_89759)))), Value((num(e_89763) * 5.0))}), listed({f14818(((num(e_89763) * 5.0) + 5.0), H7_89759), Value(((num(e_89763) * 5.0) + 5.0))})});
}
// trailerpark 113334
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89936 = c[0]; Value i_89937 = c[1]; Value T6_89938 = c[2]; 
Value P15_89939 = ({ const Value t215249[] = {K2_89936, T6_89938}; call(G.P04_3496, undefined, t215249, uint32_t(2)); }); const Value t215250 = T6_89938; needObject(t215250); Value mat5_89940 = get(t215250, NM(559), SITE(135408)); Value r4_89941 = get(t215250, NM(61), SITE(135409));
{ double e_89942 = 0.0;
for (; (e_89942 < 5.0); (e_89942 = (e_89942 + 1.0))) {
{
double a2_89943 = ((-48.0) + (e_89942 * 20.0)); double k_89944 = Jmod(num(({ Value t215252 = get(i_89937, NM(492), SITE(135410)); add(t215252, Value(e_89942)); })), 4.0); Value q2_89945 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_89944); double w_89946 = (13.0 + (2.0 * num(({ const Value t215253[] = {Value(e_89942)}; call(r4_89941, undefined, t215253, uint32_t(1)); }))));
if (truthy(({ const bool t215254 = (k_89944 == 2.0); !t215254 ? Value(t215254) : Value(double(i32(e_89942) & i32(1.0))); }))) {
{
(void)({ const Value t215255 = P15_89939; ({ const Value t215256[] = {listed({listed({Value(a2_89943), Value(0.7)}), listed({Value((a2_89943 - 0.8)), Value(2.9), Value((a2_89943 + 2.0)), Value(3.2)}), listed({Value((a2_89943 + 7.0)), Value(3.4)}), listed({Value((a2_89943 + 10.0)), Value(3.2), Value((a2_89943 + 9.0)), Value(0.7)})}), ({ const Value t215257[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_89940, undefined, t215257, uint32_t(1)); })}; invoke(t215255, NM(747), SITE(135411), t215256, uint32_t(2)); }); });
(void)({ const Value t215258 = P15_89939; ({ const Value t215259[] = {Value((a2_89943 + 4.4)), Value(0.5), Value(0.45), ({ const Value t215260[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89940, undefined, t215260, uint32_t(1)); })}; invoke(t215258, NM(349), SITE(135412), t215259, uint32_t(4)); }); });
(void)({ const Value t215261 = P15_89939; ({ const Value t215262[] = {listed({listed({listed({Value((a2_89943 + 9.0)), Value(0.8)}), listed({Value((a2_89943 + 11.0)), Value(0.7)})})}), ({ const Value t215263[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_89940, undefined, t215263, uint32_t(1)); }), Value(1.4)}; invoke(t215261, NM(210), SITE(135413), t215262, uint32_t(3)); }); });
for (Walk t215264(listed({Value(1.4), Value(6.0)})); t215264.next();) { Value x_89947 = t215264.now();
(void)({ const Value t215265 = P15_89939; ({ const Value t215266[] = {add(Value(a2_89943), x_89947), Value(1.7), Value(1.8), Value(0.9), ({ const Value t215267[] = {K2_89936, ({ const Value t215268[] = {add(Value(e_89942), x_89947)}; call(r4_89941, undefined, t215268, uint32_t(1)); })}; call(G.pane7_3185, undefined, t215267, uint32_t(2)); })}; invoke(t215265, NM(476), SITE(135414), t215266, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t215269 = P15_89939; ({ const Value t215270[] = {Value(a2_89943), Value(0.7), Value(w_89946), Value(2.7), ({ const Value t215271[] = {q2_89945}; call(mat5_89940, undefined, t215271, uint32_t(1)); })}; invoke(t215269, NM(476), SITE(135415), t215270, uint32_t(5)); }); });
(void)({ const Value t215272 = P15_89939; ({ const Value t215273[] = {Value(a2_89943), Value(1.0), Value(w_89946), Value(0.7), ({ const Value t215274[] = {({ Value t215276 = G.TRIMS_3534; element(t215276, Jmod(num(({ double t215275 = e_89942; add(Value(t215275), get(i_89937, NM(492), SITE(135416))); })), 4.0)); })}; call(mat5_89940, undefined, t215274, uint32_t(1)); }), Value(false)}; invoke(t215272, NM(476), SITE(135417), t215273, uint32_t(6)); }); });
(void)({ const Value t215277 = P15_89939; ({ const Value t215278[] = {listed({listed({Value((a2_89943 - 0.3)), Value(3.3)}), listed({Value((a2_89943 + 0.3)), Value(3.8)}), listed({Value(((a2_89943 + w_89946) - 0.3)), Value(3.8)}), listed({Value(((a2_89943 + w_89946) + 0.3)), Value(3.3)})}), ({ const Value t215279[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_89940, undefined, t215279, uint32_t(1)); })}; invoke(t215277, NM(562), SITE(135418), t215278, uint32_t(2)); }); });
if (less(get(P15_89939, NM(302), SITE(135419)), Value(3.0), 1)) {
(void)({ const Value t215280 = P15_89939; ({ const Value t215281[] = {({ const Value t215282[] = {P15_89939, Value(a2_89943), Value((a2_89943 + w_89946)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__3536, undefined, t215282, uint32_t(6)); }), ({ const Value t215283[] = {K2_89936, Value(0.2)}; call(G.dark3_3498, undefined, t215283, uint32_t(2)); }), Value(1.0)}; invoke(t215280, NM(210), SITE(135420), t215281, uint32_t(3)); }); });
}
for (Walk t215284(listed({Value(0.06), Value(0.3), Value(0.74)})); t215284.next();) { Value u_89948 = t215284.now();
{
(void)({ const Value t215285 = P15_89939; ({ const Value t215286[] = {Value((a2_89943 + (w_89946 * num(u_89948)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t215287[] = {K2_89936, ({ const Value t215288[] = {get(i_89937, NM(492), SITE(135421)), Value(e_89942), Value(double(i32((num(u_89948) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t215288, uint32_t(3)); })}; call(G.pane7_3185, undefined, t215287, uint32_t(2)); })}; invoke(t215285, NM(476), SITE(135422), t215286, uint32_t(5)); }); });
if (less(({ const Value t215289[] = {Value(({ double t215290 = (e_89942 * 3.0); (t215290 + (num(u_89948) * 10.0)); }))}; call(r4_89941, undefined, t215289, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t215291 = P15_89939; ({ const Value t215292[] = {listed({listed({Value(((a2_89943 + (w_89946 * num(u_89948))) - 0.1)), Value(3.1)}), listed({Value(((a2_89943 + (w_89946 * num(u_89948))) - 0.5)), Value(2.6)}), listed({Value(((a2_89943 + (w_89946 * num(u_89948))) + 2.2)), Value(2.6)}), listed({Value(((a2_89943 + (w_89946 * num(u_89948))) + 1.8)), Value(3.1)})}), ({ const Value t215293[] = {({ Value t215296 = G.SHADE_3429; element(t215296, Jmod(num(({ Value t215295 = ({ double t215294 = e_89942; add(Value(t215294), get(i_89937, NM(492), SITE(135423))); }); add(t215295, Value(double(i32((num(u_89948) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_89940, undefined, t215293, uint32_t(1)); })}; invoke(t215291, NM(562), SITE(135424), t215292, uint32_t(2)); }); });
}
}
}
(void)({ const Value t215297 = P15_89939; ({ const Value t215298[] = {Value((a2_89943 + (w_89946 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t215299[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_89940, undefined, t215299, uint32_t(1)); })}; invoke(t215297, NM(476), SITE(135425), t215298, uint32_t(5)); }); });
(void)({ const Value t215300 = P15_89939; ({ const Value t215301[] = {listed({listed({Value((a2_89943 + (w_89946 * 0.5))), Value(0.7)}), listed({Value(((a2_89943 + (w_89946 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_89943 + (w_89946 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_89943 + (w_89946 * 0.62))), Value(0.7)})}), ({ const Value t215302[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_89940, undefined, t215302, uint32_t(1)); })}; invoke(t215300, NM(562), SITE(135426), t215301, uint32_t(2)); }); });
}
}
(void)({ const Value t215303 = P15_89939; ({ const Value t215304[] = {listed({listed({listed({Value(((a2_89943 + w_89946) + 0.4)), Value(0.0)}), listed({Value(((a2_89943 + w_89946) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_89943 + w_89946) + 3.0)), Value(0.0)}), listed({Value(((a2_89943 + w_89946) + 3.0)), Value(2.4)})})}), ({ const Value t215305[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_89940, undefined, t215305, uint32_t(1)); }), Value(1.2)}; invoke(t215303, NM(210), SITE(135427), t215304, uint32_t(3)); }); });
(void)({ const Value t215306 = P15_89939; ({ const Value t215307[] = {listed({listed({Value(((a2_89943 + w_89946) - 0.2)), Value(2.9)}), listed({Value(((a2_89943 + w_89946) + 3.4)), Value(2.5)}), listed({Value(((a2_89943 + w_89946) + 3.4)), Value(2.3)}), listed({Value(((a2_89943 + w_89946) - 0.2)), Value(2.6)})}), ({ const Value t215308[] = {({ Value t215310 = G.SHADE_3429; element(t215310, Jmod(num(({ double t215309 = (e_89942 * 2.0); add(Value(t215309), get(i_89937, NM(492), SITE(135428))); })), 6.0)); })}; call(mat5_89940, undefined, t215308, uint32_t(1)); })}; invoke(t215306, NM(562), SITE(135429), t215307, uint32_t(2)); }); });
if (less(({ const Value t215311[] = {Value((30.0 + e_89942))}; call(r4_89941, undefined, t215311, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t215312[] = {P15_89939, Value(((a2_89943 + w_89946) + 1.6)), ({ const Value t215313[] = {({ Value t215314 = G.SHADE_3429; element(t215314, e_89942); })}; call(mat5_89940, undefined, t215313, uint32_t(1)); }), Value(1.0)}; call(G.lounger_3468, undefined, t215312, uint32_t(4)); });
if (truthy(({ const Value t215315[] = {K2_89936}; call(G.day13_3501, undefined, t215315, uint32_t(1)); }))) {
(void)({ const Value t215316 = K2_89936; ({ const Value t215317[] = {add(add(add(get(i_89937, NM(103), SITE(135430)), Value(a2_89943)), Value(w_89946)), Value(2.6)), Value((num(get(i_89937, NM(493), SITE(135431))) - 1.0)), ({ Obj* t215318 = object(3); copyInto(t215318, ({ const Value t215319 = K2_89936; ({ const Value t215320[] = {({ Value t215321 = get(i_89937, NM(492), SITE(135432)); add(t215321, Value(e_89942)); })}; invoke(t215319, NM(631), SITE(135433), t215320, uint32_t(1)); }); })); t215318->put(NM(361), (less(({ const Value t215322[] = {Value((40.0 + e_89942))}; call(r4_89941, undefined, t215322, uint32_t(1)); }), Value(0.5), 0) ? TX(500) : TX(1413))); t215318->put(NM(370), Value((-1.0))); Value{t215318}; })}; invoke(t215316, NM(505), SITE(135434), t215317, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t215323[] = {Value((50.0 + e_89942))}; call(r4_89941, undefined, t215323, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_89949 = 0.0;
for (; (p_89949 < 2.0); (p_89949 = (p_89949 + 1.0))) {
{
double x_89950 = ((a2_89943 + 2.0) + (p_89949 * 1.1));
(void)({ const Value t215325 = P15_89939; ({ const Value t215326[] = {listed({listed({listed({Value(x_89950), Value(0.0)}), listed({Value((x_89950 + 0.04)), Value(0.6)})})}), ({ const Value t215327[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_89940, undefined, t215327, uint32_t(1)); }), Value(0.9)}; invoke(t215325, NM(210), SITE(135435), t215326, uint32_t(3)); }); });
(void)({ const Value t215328 = P15_89939; ({ const Value t215329[] = {listed({listed({Value((x_89950 - 0.3)), Value(0.62)}), listed({Value(x_89950), Value(0.98), Value((x_89950 + 0.3)), Value(0.7)}), listed({Value((x_89950 + 0.1)), Value(0.5), Value((x_89950 - 0.3)), Value(0.62)})}), ({ const Value t215330[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89940, undefined, t215330, uint32_t(1)); })}; invoke(t215328, NM(747), SITE(135436), t215329, uint32_t(2)); }); });
(void)({ const Value t215331 = P15_89939; ({ const Value t215332[] = {listed({listed({listed({Value((x_89950 + 0.28)), Value(0.72)}), listed({Value((x_89950 + 0.36)), Value(1.1)}), listed({Value((x_89950 + 0.5)), Value(1.0)})})}), ({ const Value t215333[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_89940, undefined, t215333, uint32_t(1)); }), Value(1.4)}; invoke(t215331, NM(210), SITE(135437), t215332, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_89942) & i32(1.0)))) {
(void)({ double t215337 = (9.0 + (3.0 * num(({ const Value t215334[] = {Value((60.0 + e_89942))}; call(r4_89941, undefined, t215334, uint32_t(1)); })))); Value t215338 = ({ Value t215335 = get(i_89937, NM(492), SITE(135438)); add(t215335, Value(e_89942)); }); f3303(K2_89936, P15_89939, Value((a2_89943 - 2.6)), Value(t215337), t215338, ({ const Value t215336[] = {G.LEAF2_3492}; call(mat5_89940, undefined, t215336, uint32_t(1)); }), TX(2247)); });
}
}
} }
(void)({ const Value t215339[] = {K2_89936, P15_89939, ({ const Value t215340 = global(NM(122), SITE(135439)); ({ const Value t215341[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14846, "", 2, {}, 2))}; invoke(t215340, NM(123), SITE(135440), t215341, uint32_t(2)); }); }), G.WARM19_3489, Value(1.0), Value(1.4)}; call(G.lampRow_3246, undefined, t215339, uint32_t(6)); });
return undefined;
}
// boardwalk 113563
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90084 = c[0]; Value i_90085 = c[1]; Value T6_90086 = c[2]; 
Value P15_90087 = ({ const Value t215809[] = {K2_90084, T6_90086}; call(G.P04_3496, undefined, t215809, uint32_t(2)); }); const Value t215810 = T6_90086; needObject(t215810); Value mat5_90088 = get(t215810, NM(559), SITE(135722)); Value r4_90089 = get(t215810, NM(61), SITE(135723)); Value w_90090 = ({ const Value t215811[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_90088, undefined, t215811, uint32_t(1)); });
(void)({ const double t215812 = 0.9; set(get(K2_90084, NM(186), SITE(135724)), NM(290), Value(t215812), SITE(135725)); t215812; });
for (Walk t215813(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t215813.next();) { const Value t215814 = listOf(t215813.now()); Value x_90091 = element(t215814, 0.0); Value h4_90092 = element(t215814, 1.0); Value d_90093 = element(t215814, 2.0);
(void)({ Value t215816 = add(get(i_90085, NM(492), SITE(135726)), d_90093); f3303(K2_90084, P15_90087, x_90091, h4_90092, t215816, ({ const Value t215815[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_90088, undefined, t215815, uint32_t(1)); }), TX(13481)); });
}
(void)({ const Value t215817 = P15_90087; ({ const Value t215818[] = {({ const Value t215819[] = {P15_90087, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__3536, undefined, t215819, uint32_t(6)); }), w_90090, Value(Jmax(1.3, (0.2 * num(get(P15_90087, NM(302), SITE(135727))))))}; invoke(t215817, NM(210), SITE(135728), t215818, uint32_t(3)); }); });
(void)({ const Value t215820 = P15_90087; ({ const Value t215821[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_90090}; invoke(t215820, NM(476), SITE(135729), t215821, uint32_t(5)); }); });
if (truthy(({ const Value t215822[] = {K2_90084}; call(G.day13_3501, undefined, t215822, uint32_t(1)); }))) {
{
double n3_90094 = 4.0;
{ double e_90095 = 0.0;
for (; (e_90095 < n3_90094); (e_90095 = (e_90095 + 1.0))) {
{
const Value t215827 = listOf(((e_90095 < 2.0) ? listed({Value(e_90095)}) : ({ const Value t215824[] = {({ Value t215826 = get(K2_90084, NM(502), SITE(135730)); add(t215826, Value((num(({ const Value t215825[] = {Value(e_90095)}; call(r4_90089, undefined, t215825, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_3465, undefined, t215824, uint32_t(3)); }))); Value u_90096 = element(t215827, 0.0); Value a2_90097 = ({ Value t215828 = add(Value((-10.0)), u_90096); add(t215828, Value(((e_90095 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t215829 = P15_90087; ({ const Value t215830[] = {listed({listed({listed({Value((num(a2_90097) - 0.1)), Value(1.05)}), listed({a2_90097, Value(1.8)})}), listed({listed({add(a2_90097, Value(0.12)), Value(1.05)}), listed({a2_90097, Value(1.8)})})}), ({ const Value t215831[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_90088, undefined, t215831, uint32_t(1)); }), Value(1.7)}; invoke(t215829, NM(210), SITE(135731), t215830, uint32_t(3)); }); });
(void)({ const Value t215832 = P15_90087; ({ const Value t215833[] = {Value((num(a2_90097) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t215834[] = {({ Value t215836 = G.SHADE_3429; element(t215836, Jmod(num(({ double t215835 = e_90095; add(Value(t215835), get(i_90085, NM(492), SITE(135732))); })), 6.0)); })}; call(mat5_90088, undefined, t215834, uint32_t(1)); }), Value(false)}; invoke(t215832, NM(476), SITE(135733), t215833, uint32_t(6)); }); });
(void)({ const Value t215837 = P15_90087; ({ const Value t215838[] = {a2_90097, Value(2.72), Value(0.15), ({ const Value t215839[] = {({ Value t215840 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t215840, double(i32(e_90095) & i32(1.0))); })}; call(mat5_90088, undefined, t215839, uint32_t(1)); }), Value(false)}; invoke(t215837, NM(349), SITE(135734), t215838, uint32_t(5)); }); });
(void)({ const Value t215841 = P15_90087; ({ const Value t215842[] = {listed({listed({Value((num(a2_90097) - 0.28)), Value(2.8)}), listed({Value((num(a2_90097) - 0.1)), Value(2.98)}), listed({add(a2_90097, Value(0.12)), Value(2.98)}), listed({add(a2_90097, Value(0.3)), Value(2.8)})}), ({ const Value t215843[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_90088, undefined, t215843, uint32_t(1)); }), Value(false)}; invoke(t215841, NM(562), SITE(135735), t215842, uint32_t(3)); }); });
if ((e_90095 < 2.0)) {
(void)({ const Value t215844 = P15_90087; ({ const Value t215845[] = {listed({listed({listed({add(a2_90097, Value(0.1)), Value(2.4)}), listed({add(a2_90097, Value(0.6)), Value((2.7 + (0.4 * e_90095)))})})}), ({ const Value t215846[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_90088, undefined, t215846, uint32_t(1)); }), Value(1.6)}; invoke(t215844, NM(210), SITE(135736), t215845, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t215847 = P15_90087; ({ const Value t215848[] = {({ Arr* t215849 = array(3); t215849->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t215849->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t215849, ({ const Value t215850[] = {P15_90087, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__3536, undefined, t215850, uint32_t(6)); })); Value{t215849}; }), w_90090, Value(1.2)}; invoke(t215847, NM(210), SITE(135737), t215848, uint32_t(3)); }); });
(void)({ const Value t215851 = P15_90087; ({ const Value t215852[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t215853[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_90088, undefined, t215853, uint32_t(1)); })}; invoke(t215851, NM(476), SITE(135738), t215852, uint32_t(5)); }); });
(void)({ const Value t215854 = P15_90087; ({ const Value t215855[] = {TX(13482), Value(23.2), Value(1.9), Value(0.34), ({ const Value t215856 = K2_90084; ({ const Value t215857[] = {G.WHITE18_3488, Value(0.9)}; invoke(t215856, NM(555), SITE(135739), t215857, uint32_t(2)); }); })}; invoke(t215854, NM(39), SITE(135740), t215855, uint32_t(5)); }); });
return undefined;
}
// function 113832
Value w14901(const Call& c) { (void)c;   const double n3_90297 = num(c.fn->held_()[0]); const Value K2_90293 = c.fn->held_()[1]; const Value q2_90294 = c.fn->held_()[2]; const double dir_90296 = num(c.fn->held_()[3]); const Value u_90298 = c.fn->held_()[4]; const Value T6_90295 = c.fn->held_()[5];   
{ double e_90300 = 0.0;
for (; (e_90300 < n3_90297); (e_90300 = (e_90300 + 1.0))) {
(void)({ Value t216405 = ({ Value t216401 = get(q2_90294, NM(103), SITE(136046)); add(t216401, Value((dir_90296 * (num(u_90298) - (e_90300 * 3.6))))); }); Value t216406 = ({ Value t216402 = get(q2_90294, NM(493), SITE(136047)); add(t216402, Value((double(i32(e_90300) & i32(1.0)) * 1.2))); }); Value t216407 = ({ Value t216403 = get(q2_90294, NM(495), SITE(136048)); add(t216403, Value(e_90300)); }); f3377(K2_90293, t216405, t216406, t216407, dir_90296, ({ double t216404 = (num(u_90298) * 1.3); (t216404 + e_90300); }), T6_90295, false); });
} }
return undefined;
}
// r4 115868
Value f15079(double i_90888, Value sd_90883) { Globals& G = *now_; 
return ({ const Value t217467[] = {sd_90883, Value(2.0), Value(i_90888)}; call(G.hash_268, undefined, t217467, uint32_t(3)); });
}
// charHall 116120
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value w_91082 = c[0]; Value t_91083 = c[1]; Value h4_91084 = c[2]; 
return (equal(get(h4_91084, NM(83), SITE(136898)), TX(601)) ? ({ const Value t217826[] = {w_91082, t_91083}; call(G.charOf_3659, undefined, t217826, uint32_t(2)); }) : (equal(get(h4_91084, NM(83), SITE(136897)), TX(627)) ? (less(({ const Value t217827[] = {get(h4_91084, NM(492), SITE(136895)), Value(7901.0)}; call(G.hash_268, undefined, t217827, uint32_t(2)); }), Value(0.5), 0) ? TX(632) : TX(13567)) : get(h4_91084, NM(83), SITE(136896))));
}
// tramsAt 116955
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91512 = c[0]; Value z_91513 = c[1]; Value time_91514 = c[2]; 
Value a2_91515 = ({ const Value t218879 = Q6_91512; ({ const Value t218880[] = {z_91513}; invoke(t218879, NM(60), SITE(137477), t218880, uint32_t(1)); }); }); Value b_91516 = ({ const Value t218881 = Q6_91512; ({ const Value t218882[] = {z_91513}; invoke(t218881, NM(129), SITE(137478), t218882, uint32_t(1)); }); }); double T6_91517 = Jmax(900.0, ((num(b_91516) - num(a2_91515)) + 80.0)); double n3_91518 = Jmax(1.0, Jround((T6_91517 / 700.0))); Value l_91519 = Value(array());
{ double j_91520 = 0.0;
for (; (j_91520 < 2.0); (j_91520 = (j_91520 + 1.0))) {
{ double i_91521 = 0.0;
for (; (i_91521 < n3_91518); (i_91521 = (i_91521 + 1.0))) {
{
double u_91522 = (num(({ const Value t218885[] = {({ Value t218887 = ({ Value t218886 = add(time_91514, Value(((j_91520 * T6_91517) / 21.0))); add(t218886, Value(Jmod(num(get(Q6_91512, NM(492), SITE(137479))), 60.0))); }); add(t218887, Value((((i_91521 * T6_91517) / n3_91518) / 10.5))); }), Value(10.5), Value(T6_91517)}; call(G.flow_3695, undefined, t218885, uint32_t(3)); })) - 40.0);
(void)({ const Value t218888 = l_91519; ({ const Value t218889[] = {made(SHAPE(2173), {(truthy(j_91520) ? Value((num(b_91516) - u_91522)) : add(a2_91515, Value(u_91522))), Value((truthy(j_91520) ? (-1.0) : 1.0)), Value(j_91520)})}; invoke(t218888, NM(2), SITE(137480), t218889, uint32_t(1)); }); });
}
} }
} }
return l_91519;
}
// may 116988
Value w15224(const Call& c) { (void)c;   const Value d_91552 = c.fn->held_()[0];  Value X_91558 = c[0]; Value z_91559 = c[1]; 
return Value(({ double t218931 = (num(get(d_91552, NM(227), SITE(137519))) * 0.8); (t218931 * std::sqrt(Jmax(0.0, (1.0 - ({ double t218930 = ({ double t218929 = Jpow((num(X_91558) - num(get(d_91552, NM(331), SITE(137520)))), 2.0); (t218929 + Jpow((num(z_91559) - num(get(d_91552, NM(1750), SITE(137521)))), 2.0)); }); (t218930 / Jpow(num(get(d_91552, NM(329), SITE(137522))), 2.0)); }))))); }));
}
// up2 117008
Value w15227(const Call& c) { (void)c;     Value K2_91566 = c[0]; Value z_91567 = c[1]; 
return Value((std::ceil(((({ double t218938 = ({ double t218937 = ({ Value t218936 = get(K2_91566, NM(856), SITE(137524)); (num(t218936) - num(get(get(K2_91566, NM(476), SITE(137525)), NM(8), SITE(137526)))); }); (t218937 * num(add(z_91567, get(K2_91566, NM(587), SITE(137527))))); }); (t218938 / num(get(K2_91566, NM(116), SITE(137528)))); }) + 12.0) / 24.0)) * 24.0));
}
// more 117662
Value w15240(const Call& c) { (void)c;     Value K2_91613 = c[0]; Value Q6_91614 = c[1]; Value U2_91615 = c[2]; 
return f3518(K2_91613, Q6_91614, 57.4, U2_91615);
}
// seen2 119107
Value w15289(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91726 = c[0]; 
return ({ const Value t219221 = ({ const Value t219220[] = {get(K2_91726, NM(500), SITE(137739)), Value((num(get(K2_91726, NM(498), SITE(137740))) - 30.0)), add(get(K2_91726, NM(499), SITE(137741)), Value(30.0))}; call(G.locksNear_3602, undefined, t219220, uint32_t(3)); }); ({ const Value t219222[] = {Value(function(w15290, "", 1, {K2_91726}, 2))}; invoke(t219221, NM(70), SITE(137742), t219222, uint32_t(1)); }); });
}
// nextAir 119432
Value w15311(const Call& c) { (void)c;     Value K2_91839 = c[0]; Value q2_91840 = c[1]; 
return ({ const Value t219537 = q2_91840; Value t219536 = get(t219537, NM(113), SITE(137872)); if (t219536.none()) { t219536 = ({ const Value t219538 = Value(function(w15312, "", 0, {q2_91840, K2_91839}, 2)); call(t219538, undefined, nullptr, uint32_t(0)); }); set(t219537, NM(113), t219536, SITE(137873)); } t219536; });
}
// function 119886
Value w15343(const Call& c) { (void)c;   const Value x_91969 = c.fn->held_()[0]; const double w_91970 = num(c.fn->held_()[1]);  Value __91972 = c[0]; Value e_91973 = c[1]; 
return listed({listed({Value((num(x_91969) - w_91970)), Value((0.6 + (num(e_91973) * 0.6)))}), listed({add(x_91969, Value(w_91970)), Value((0.6 + (num(e_91973) * 0.6)))})});
}
// surveyor 120115
Value w15355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92092 = c[0]; Value q2_92093 = c[1]; Value T6_92094 = c[2]; 
Value P15_92095 = ({ const Value t220223[] = {K2_92092, T6_92094}; call(G.small8_3851, undefined, t220223, uint32_t(2)); });
(void)({ const Value t220224 = P15_92095; ({ const Value t220225[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t220224, NM(210), SITE(138295), t220225, uint32_t(3)); }); });
(void)({ const Value t220226 = P15_92095; ({ const Value t220227[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t220228 = T6_92094; ({ const Value t220229[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t220228, NM(204), SITE(138296), t220229, uint32_t(1)); }); })}; invoke(t220226, NM(476), SITE(138297), t220227, uint32_t(5)); }); });
(void)({ const Value t220230[] = {K2_92092, Value((num(get(q2_92093, NM(103), SITE(138298))) - 0.9)), get(q2_92093, NM(493), SITE(138299)), made(SHAPE(2185), {Value(1.0), TX(1076), ({ Value t220231 = G.HUE2_3859; element(t220231, double(i32(num(get(q2_92093, NM(495), SITE(138300)))) & i32(3.0))); })})}; call(G.who_3860, undefined, t220230, uint32_t(4)); });
(void)({ const Value t220232[] = {K2_92092, add(get(q2_92093, NM(103), SITE(138301)), Value(13.0)), get(q2_92093, NM(493), SITE(138302)), made(SHAPE(2186), {Value((-1.0)), ({ Value t220233 = G.HUE2_3859; element(t220233, double(i32(num(add(get(q2_92093, NM(495), SITE(138303)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3860, undefined, t220232, uint32_t(4)); });
(void)({ const Value t220234 = P15_92095; ({ const Value t220235[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t220236 = T6_92094; ({ const Value t220237[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t220236, NM(204), SITE(138304), t220237, uint32_t(1)); }); }), Value(1.6)}; invoke(t220234, NM(210), SITE(138305), t220235, uint32_t(3)); }); });
return undefined;
}
// W9 122998
Value f15598(double a2_93455, double b_93456, Value K2_93433) { Globals& G = *now_; 
return ({ const Value t223242[] = {K2_93433, Value(a2_93455), Value(b_93456)}; call(G.windows2_3917, undefined, t223242, uint32_t(3)); });
}
// function 125635
Value w15709(const Call& c) { (void)c;     Value __94150 = c[0]; Value q2_94151 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_94151) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_94151) * 2.5))), Value(0.9)})});
}
// deerpark 127145
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95137 = c[0]; Value q2_95138 = c[1]; Value T6_95139 = c[2]; 
double n3_95140 = (3.0 + double(i32((num(({ const Value t227813 = T6_95139; ({ const Value t227814[] = {Value(1.0)}; invoke(t227813, NM(61), SITE(142387), t227814, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_95143 = 0.0;
for (; (j_95143 < n3_95140); (j_95143 = (j_95143 + 1.0))) {
(void)({ const Value t227816 = K2_95137; ({ const Value t227817[] = {TX(13801), ({ Value t227818 = get(q2_95138, NM(103), SITE(142388)); add(t227818, Value(((j_95143 - (n3_95140 / 2.0)) * 1.9))); }), Value(({ Value t227819 = get(q2_95138, NM(493), SITE(142389)); (num(t227819) - (0.4 * double(i32(j_95143) & i32(1.0)))); })), made(SHAPE(2231), {Value((truthy(double(i32(j_95143) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t227820 = T6_95139; ({ const Value t227821[] = {Value((5.0 + j_95143))}; invoke(t227820, NM(61), SITE(142390), t227821, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(13804), TX(13803), Value(((Jmod(j_95143, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t227822 = (num(get(K2_95137, NM(502), SITE(142391))) * 3.0); (t227822 + j_95143); }))})}; invoke(t227816, NM(1156), SITE(142392), t227817, uint32_t(4)); }); });
} }
(void)({ const Value t227823 = K2_95137; ({ const Value t227824[] = {add(add(get(q2_95138, NM(103), SITE(142393)), Value((n3_95140 * 0.95))), Value(0.6)), get(q2_95138, NM(493), SITE(142394)), ({ Obj* t227825 = object(3); copyInto(t227825, ({ const Value t227826 = K2_95137; ({ const Value t227827[] = {get(q2_95138, NM(495), SITE(142395))}; invoke(t227826, NM(631), SITE(142396), t227827, uint32_t(1)); }); })); t227825->put(NM(361), TX(530)); t227825->put(NM(370), Value((-1.0))); Value{t227825}; })}; invoke(t227823, NM(505), SITE(142397), t227824, uint32_t(3)); }); });
Value P15_95141 = ({ const Value t227828[] = {K2_95137, T6_95139}; call(G.at11_4063, undefined, t227828, uint32_t(2)); }); Value f3_95142 = ({ const Value t227829[] = {K2_95137}; call(G.near6_3183, undefined, t227829, uint32_t(1)); });
(void)({ const Value t227830 = P15_95141; ({ const Value t227831[] = {Value((n3_95140 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t227832[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_95142, undefined, t227832, uint32_t(1)); })}; invoke(t227830, NM(476), SITE(142398), t227831, uint32_t(5)); }); });
(void)({ const Value t227833 = P15_95141; ({ const Value t227834[] = {TX(13805), Value((n3_95140 + 1.5)), Value(0.9), Value(0.3), ({ const Value t227835[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_95142, undefined, t227835, uint32_t(1)); })}; invoke(t227833, NM(39), SITE(142399), t227834, uint32_t(5)); }); });
(void)({ const Value t227836 = P15_95141; ({ const Value t227837[] = {listed({listed({listed({Value((n3_95140 + 1.5)), Value(0.0)}), listed({Value((n3_95140 + 1.5)), Value(0.8)})})}), ({ const Value t227838[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95142, undefined, t227838, uint32_t(1)); }), Value(1.0)}; invoke(t227836, NM(210), SITE(142400), t227837, uint32_t(3)); }); });
return undefined;
}
// z 127729
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value X_95400 = c[0]; 
return Value((equal(get(get(X_95400, NM(329), SITE(142738)), NM(256), SITE(142739)), TX(2392)) ? 60.0 : G.FZ_3969));
}
// frost 130978
Value f16118(Value q2_96252, Value sc_96235) { 
return ({ const Value t229833 = sc_96235; ({ const Value t229834[] = {q2_96252}; invoke(t229833, NM(584), SITE(143668), t229834, uint32_t(1)); }); });
}
// h4 131153
Value f16150(Value x2_96513, Value y_96496, Value W9_96490) { 
return add(y_96496, ({ const Value t230265 = W9_96490; ({ const Value t230266[] = {x2_96513}; invoke(t230265, NM(1209), SITE(143906), t230266, uint32_t(1)); }); }));
}
// wet7 131644
bool f16188(Value z_96690, double a2_96683, Value b_96684, Value c2_96681) { 
{ double X_96691 = a2_96683;
for (; less(Value(X_96691), b_96684, 2); (void)(X_96691 = (X_96691 + 150.0))) {
{
Value p_96692 = ({ Obj* t230487 = object(2); t230487->put(NM(103), Value(X_96691)); copyInto(t230487, ({ const Value t230488 = get(c2_96681, NM(174), SITE(144025)); ({ const Value t230489[] = {Value(X_96691), Value(object())}; invoke(t230488, NM(1192), SITE(144026), t230489, uint32_t(2)); }); })); Value{t230487}; }); Value h4_96693 = ({ const Value t230490 = c2_96681; ({ const Value t230491[] = {Value(X_96691), z_96690}; invoke(t230490, NM(12), SITE(144027), t230491, uint32_t(2)); }); });
(void)({ p_96692; undefined; });
if (!equal(({ const Value t230492 = c2_96681; ({ const Value t230493[] = {Value(X_96691), z_96690, h4_96693}; invoke(t230492, NM(1597), SITE(144028), t230493, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// arc2 131712
Value f16201(double r4_96779, Value g_96780, double j_96781, double high4_96782, Value o_96717, Value R6_96776) { 
double t_96783 = ((M_PI * j_96781) / 6.0);
return listed({add(o_96717, Value(((num(R6_96776) * r4_96779) * std::cos(t_96783)))), Value(((num(g_96780) - 2.0) + (((high4_96782 + 2.0) * r4_96779) * std::sin(t_96783))))});
}
// dim9 132153
Value w16234(const Call& c) { (void)c;     Value c2_97009 = c[0]; Value k_97010 = c[1]; 
return listed({Value((num(element(c2_97009, 0.0)) * num(k_97010))), Value((num(element(c2_97009, 1.0)) * num(k_97010))), Value((num(element(c2_97009, 2.0)) * num(k_97010)))});
}
// cloth 133676
Value w16348(const Call& c) { (void)c;   const Value K2_97660 = c.fn->held_()[0]; const Value a2_97661 = c.fn->held_()[1]; const Value b_97662 = c.fn->held_()[2]; const Value g_97663 = c.fn->held_()[3]; const Value S44_97666 = c.fn->held_()[4]; const Value bam_97665 = c.fn->held_()[5];  Value A3_97770 = c[0]; Value B14_97771 = c[1]; 
return f16329(A3_97770, B14_97771, 1.9, Value(function(w16349, "", 3, {K2_97660, bam_97665}, 2)), a2_97661, b_97662, g_97663, S44_97666);
}
// up 134517
Value w16400(const Call& c) { (void)c;     Value X_98077 = c[0]; 
return (less(X_98077, Value(200.0), 0) ? TX(13859) : TX(2600));
}
// plant 135816
Value w16461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_98288 = c[0]; Value name_98289 = c[1]; Value pick7_98290 = c[2]; 
Value G23_98291 = element(get(K2_98288, NM(580), SITE(145862)), name_98289);
if (!truthy(G23_98291)) {
return null;
}
return ({ const Value t233944 = ({ const Value t233940 = self; ({ const Value t233941[] = {add(TX(2592), name_98289), pick7_98290, Value(function(w16462, "", 1, {G23_98291, pick7_98290, K2_98288, name_98289, self}, 2))}; invoke(t233940, NM(1731), SITE(145863), t233941, uint32_t(3)); }); }); !truthy(t233944) ? t233944 : ({ const Value t233942 = self; ({ const Value t233943[] = {name_98289, pick7_98290}; invoke(t233942, NM(2356), SITE(145864), t233943, uint32_t(2)); }); }); });
}
// hall 136321
Value w16554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98467 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98768 = c[0]; Value t_98769 = c[1]; Value h4_98770 = c[2]; Value a2_98771 = c[3]; Value b_98772 = c[4]; 
const Value t234724 = k_98768; needObject(t234724); Value sc_98773 = get(t234724, NM(1249), SITE(146424)); Value L5_98774 = get(t234724, NM(207), SITE(146425)); Value F6_98775 = get(t234724, NM(586), SITE(146426)); Value pt_98776 = get(t234724, NM(3439), SITE(146427)); Value band7_98777 = get(t234724, NM(417), SITE(146428)); Value across4_98778 = get(t234724, NM(497), SITE(146429)); Value line10_98779 = get(t234724, NM(49), SITE(146430)); Value fine2_98780 = get(t234724, NM(285), SITE(146431)); Value out10_98781 = get(t234724, NM(143), SITE(146432)); Value W9_98782 = get(t234724, NM(997), SITE(146433)); Value w_98783 = get(self, NM(4), SITE(146434)); Value base11_98784 = ({ Value t234725 = G.STONE8_4481; element(t234725, get(h4_98770, NM(83), SITE(146435))); }); Value ends4_98785 = Value(array());
for (Walk t234726((truthy(fine2_98780) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t234726.next();) { Value e_98791 = t234726.now();
(void)({ const Value t234727 = ends4_98785; ({ const Value t234728[] = {add(get(h4_98770, NM(60), SITE(146436)), e_98791), Value((num(get(h4_98770, NM(129), SITE(146437))) - num(e_98791)))}; invoke(t234727, NM(2), SITE(146438), t234728, uint32_t(2)); }); });
}
Value l_98786 = ({ const Value t234729[] = {a2_98771, b_98772, Value((truthy(fine2_98780) ? 10.0 : 40.0)), ends4_98785}; call(line10_98779, undefined, t234729, uint32_t(4)); }); double last4_98787 = (num(get(h4_98770, NM(64), SITE(146439))) - 30.0); Value lats_98788 = ({ const Value t234732 = ({ const Value t234730 = G.LATS_4487; ({ const Value t234731[] = {Value(function(w16555, "", 1, {Value(last4_98787)}, 2))}; invoke(t234730, NM(70), SITE(146440), t234731, uint32_t(1)); }); }); ({ const Value t234733[] = {Value(last4_98787)}; invoke(t234732, NM(358), SITE(146441), t234733, uint32_t(1)); }); }); Value stops2_98789 = ({ const Value t234734 = get(out10_98781, NM(100), SITE(146442)); ({ const Value t234735[] = {Value(function(w16556, "", 1, {}, 2))}; invoke(t234734, NM(70), SITE(146443), t234735, uint32_t(1)); }); }); Value stopNear_98790 = Value(function(w16557, "stopNear", 1, {stops2_98789}, 2));
for (Walk t234736(listed({Value((-1.0)), Value(1.0)})); t234736.next();) { Value side8_98796 = t234736.now();
{
Value R6_98797 = ({ const Value t234737 = l_98786; ({ const Value t234738[] = {Value(function(w16559, "", 1, {lats_98788, h4_98770, F6_98775, side8_98796, self}, 2))}; invoke(t234737, NM(16), SITE(146444), t234738, uint32_t(1)); }); }); Value C7_98798 = ({ const Value t234739 = l_98786; ({ const Value t234740[] = {Value(function(w16561, "", 2, {lats_98788, R6_98797, l_98786, h4_98770, side8_98796, base11_98784}, 2))}; invoke(t234739, NM(16), SITE(146445), t234740, uint32_t(1)); }); });
{ double i_98811 = 0.0;
for (; ({ double t234742 = (i_98811 + 1.0); less(Value(t234742), lengthOf(l_98786, SITE(146446)), 0); }); (i_98811 = (i_98811 + 1.0))) {
{
Value f3_98812 = ({ const Value t234743[] = {element(l_98786, i_98811)}; call(F6_98775, undefined, t234743, uint32_t(1)); }); Value g_98813 = ({ const Value t234744[] = {element(l_98786, (i_98811 + 1.0))}; call(F6_98775, undefined, t234744, uint32_t(1)); });
{ double j_98817 = 0.0;
for (; ({ double t234746 = (j_98817 + 1.0); less(Value(t234746), lengthOf(lats_98788, SITE(146447)), 0); }); (j_98817 = (j_98817 + 1.0))) {
{
double o2_98818 = (num(side8_98796) * num(element(lats_98788, j_98817))); double q2_98819 = (num(side8_98796) * num(element(lats_98788, (j_98817 + 1.0))));
if ((((less(({ Value t234747 = element(R6_98797, i_98811); element(t234747, j_98817); }), Value((-1.0)), 0) && less(({ Value t234748 = element(R6_98797, (i_98811 + 1.0)); element(t234748, j_98817); }), Value((-1.0)), 0)) && less(({ Value t234749 = element(R6_98797, i_98811); element(t234749, (j_98817 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t234750 = element(R6_98797, (i_98811 + 1.0)); element(t234750, (j_98817 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_98820 = ({ const Value t234751[] = {f3_98812, Value(o2_98818), ({ Value t234752 = element(R6_98797, i_98811); element(t234752, j_98817); })}; call(pt_98776, undefined, t234751, uint32_t(3)); }); Value B14_98821 = ({ const Value t234753[] = {g_98813, Value(o2_98818), ({ Value t234754 = element(R6_98797, (i_98811 + 1.0)); element(t234754, j_98817); })}; call(pt_98776, undefined, t234753, uint32_t(3)); }); Value D11_98822 = ({ const Value t234755[] = {g_98813, Value(q2_98819), ({ Value t234756 = element(R6_98797, (i_98811 + 1.0)); element(t234756, (j_98817 + 1.0)); })}; call(pt_98776, undefined, t234755, uint32_t(3)); }); Value E2_98823 = ({ const Value t234757[] = {f3_98812, Value(q2_98819), ({ Value t234758 = element(R6_98797, i_98811); element(t234758, (j_98817 + 1.0)); })}; call(pt_98776, undefined, t234757, uint32_t(3)); }); Value wa_98825 = f16563(f3_98812, o2_98818, ({ Value t234759 = element(R6_98797, i_98811); element(t234759, j_98817); }), W9_98782); Value wb_98826 = f16563(g_98813, o2_98818, ({ Value t234760 = element(R6_98797, (i_98811 + 1.0)); element(t234760, j_98817); }), W9_98782); Value wc2_98827 = f16563(g_98813, q2_98819, ({ Value t234761 = element(R6_98797, (i_98811 + 1.0)); element(t234761, (j_98817 + 1.0)); }), W9_98782); Value wd_98828 = f16563(f3_98812, q2_98819, ({ Value t234762 = element(R6_98797, i_98811); element(t234762, (j_98817 + 1.0)); }), W9_98782);
(void)({ const Value t234763 = L5_98774; ({ Arr* t234764 = array(4); t234764->push(A3_98820); t234764->push(({ Value t234765 = element(C7_98798, i_98811); element(t234765, j_98817); })); t234764->push(Value(16.0)); spread(t234764, wa_98825); const Value t234764r = invoke(t234763, NM(716), SITE(146448), t234764->a, uint32_t(t234764->n)); keep(t234764); t234764r; }); });
(void)({ const Value t234766 = L5_98774; ({ Arr* t234767 = array(4); t234767->push(B14_98821); t234767->push(({ Value t234768 = element(C7_98798, (i_98811 + 1.0)); element(t234768, j_98817); })); t234767->push(Value(16.0)); spread(t234767, wb_98826); const Value t234767r = invoke(t234766, NM(716), SITE(146449), t234767->a, uint32_t(t234767->n)); keep(t234767); t234767r; }); });
(void)({ const Value t234769 = L5_98774; ({ Arr* t234770 = array(4); t234770->push(D11_98822); t234770->push(({ Value t234771 = element(C7_98798, (i_98811 + 1.0)); element(t234771, (j_98817 + 1.0)); })); t234770->push(Value(16.0)); spread(t234770, wc2_98827); const Value t234770r = invoke(t234769, NM(716), SITE(146450), t234770->a, uint32_t(t234770->n)); keep(t234770); t234770r; }); });
(void)({ const Value t234772 = L5_98774; ({ Arr* t234773 = array(4); t234773->push(A3_98820); t234773->push(({ Value t234774 = element(C7_98798, i_98811); element(t234774, j_98817); })); t234773->push(Value(16.0)); spread(t234773, wa_98825); const Value t234773r = invoke(t234772, NM(716), SITE(146451), t234773->a, uint32_t(t234773->n)); keep(t234773); t234773r; }); });
(void)({ const Value t234775 = L5_98774; ({ Arr* t234776 = array(4); t234776->push(D11_98822); t234776->push(({ Value t234777 = element(C7_98798, (i_98811 + 1.0)); element(t234777, (j_98817 + 1.0)); })); t234776->push(Value(16.0)); spread(t234776, wc2_98827); const Value t234776r = invoke(t234775, NM(716), SITE(146452), t234776->a, uint32_t(t234776->n)); keep(t234776); t234776r; }); });
(void)({ const Value t234778 = L5_98774; ({ Arr* t234779 = array(4); t234779->push(E2_98823); t234779->push(({ Value t234780 = element(C7_98798, i_98811); element(t234780, (j_98817 + 1.0)); })); t234779->push(Value(16.0)); spread(t234779, wd_98828); const Value t234779r = invoke(t234778, NM(716), SITE(146453), t234779->a, uint32_t(t234779->n)); keep(t234779); t234779r; }); });
}
} }
double o_98814 = (num(side8_98796) * last4_98787); Value r0_98815 = ({ const Value t234781 = element(R6_98797, i_98811); ({ const Value t234782[] = {Value((-1.0))}; invoke(t234781, NM(81), SITE(146454), t234782, uint32_t(1)); }); }); Value r12_98816 = ({ const Value t234783 = element(R6_98797, (i_98811 + 1.0)); ({ const Value t234784[] = {Value((-1.0))}; invoke(t234783, NM(81), SITE(146455), t234784, uint32_t(1)); }); });
if ((less(r0_98815, Value(0.0), 1) || less(r12_98816, Value(0.0), 1))) {
{ double e_98833 = 0.0;
for (; (e_98833 < 3.0); (e_98833 = (e_98833 + 1.0))) {
{
double u0_98834 = (e_98833 / 3.0); double u1_98835 = ((e_98833 + 1.0) / 3.0); Value q2_98837 = ({ const Value t234786[] = {base11_98784, Value((0.62 + (0.12 * e_98833)))}; call(G.dim12_4477, undefined, t234786, uint32_t(2)); });
(void)({ const Value t234787 = L5_98774; ({ const Value t234788[] = {({ const Value t234789[] = {f3_98812, Value(o_98814), f16564(r0_98815, u0_98834)}; call(pt_98776, undefined, t234789, uint32_t(3)); }), ({ const Value t234790[] = {g_98813, Value(o_98814), f16564(r12_98816, u0_98834)}; call(pt_98776, undefined, t234790, uint32_t(3)); }), ({ const Value t234791[] = {g_98813, Value(o_98814), f16564(r12_98816, u1_98835)}; call(pt_98776, undefined, t234791, uint32_t(3)); }), ({ const Value t234792[] = {f3_98812, Value(o_98814), f16564(r0_98815, u1_98835)}; call(pt_98776, undefined, t234792, uint32_t(3)); }), q2_98837, Value(16.0), ({ const Value t234793[] = {f3_98812, f16564(r0_98815, u0_98834)}; call(W9_98782, undefined, t234793, uint32_t(2)); }), ({ const Value t234794[] = {g_98813, f16564(r12_98816, u0_98834)}; call(W9_98782, undefined, t234794, uint32_t(2)); }), ({ const Value t234795[] = {g_98813, f16564(r12_98816, u1_98835)}; call(W9_98782, undefined, t234795, uint32_t(2)); }), ({ const Value t234796[] = {f3_98812, f16564(r0_98815, u1_98835)}; call(W9_98782, undefined, t234796, uint32_t(2)); })}; invoke(t234787, NM(1069), SITE(146456), t234788, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t234797(listed({get(h4_98770, NM(60), SITE(146457)), get(h4_98770, NM(129), SITE(146458))})); t234797.next();) { Value s2_98840 = t234797.now();
if ((less(s2_98840, get(k_98768, NM(3440), SITE(146459)), 3) && less(s2_98840, get(k_98768, NM(3441), SITE(146460)), 0))) {
{
Value f3_98841 = ({ const Value t234798[] = {s2_98840}; call(F6_98775, undefined, t234798, uint32_t(1)); }); Value P15_98842 = ({ const Value t234799 = _Moon_98467->v; ({ const Value t234800[] = {f3_98841}; invoke(t234799, NM(3443), SITE(146461), t234800, uint32_t(1)); }); }); Value O2_98843 = ({ const Value t234806 = ({ Arr* t234801 = array(18); t234801->push(Value((-80.0))); t234801->push(Value((-60.0))); t234801->push(Value((-45.0))); t234801->push(Value((-34.0))); t234801->push(Value((-26.0))); t234801->push(Value((-19.0))); t234801->push(Value((-14.0))); t234801->push(Value((-10.5))); spread(t234801, ({ const Value t234804 = ({ const Value t234802 = P15_98842; ({ const Value t234803[] = {Value(1.0)}; invoke(t234802, NM(74), SITE(146462), t234803, uint32_t(1)); }); }); ({ const Value t234805[] = {Value(function(w16565, "", 1, {}, 2))}; invoke(t234804, NM(16), SITE(146463), t234805, uint32_t(1)); }); })); t234801->push(Value(6.5)); t234801->push(Value(10.5)); t234801->push(Value(14.0)); t234801->push(Value(19.0)); t234801->push(Value(26.0)); t234801->push(Value(34.0)); t234801->push(Value(45.0)); t234801->push(Value(60.0)); t234801->push(Value(80.0)); Value{t234801}; }); ({ const Value t234807[] = {Value(function(w16566, "", 2, {}, 2))}; invoke(t234806, NM(78), SITE(146464), t234807, uint32_t(1)); }); });
{ double i_98853 = 0.0;
for (; ({ double t234809 = (i_98853 + 1.0); less(Value(t234809), lengthOf(O2_98843, SITE(146465)), 0); }); (i_98853 = (i_98853 + 1.0))) {
{
Value p_98854 = element(O2_98843, i_98853); Value q2_98855 = element(O2_98843, (i_98853 + 1.0));
if (((num(q2_98855) - num(p_98854)) < 0.005)) {
continue;
}
double m3_98856 = (num(add(p_98854, q2_98855)) / 2.0); bool inn_98857 = (less(Value(m3_98856), element(element(P15_98842, 0.0), 0.0), 1) && less(Value(m3_98856), element(({ const Value t234810 = P15_98842; ({ const Value t234811[] = {Value((-1.0))}; invoke(t234810, NM(81), SITE(146466), t234811, uint32_t(1)); }); }), 0.0), 0)); Value y02_98858 = (inn_98857 ? f16567(add(p_98854, Value(0.001)), P15_98842) : Value((-0.4))); Value y12_98859 = (inn_98857 ? f16567(Value((num(q2_98855) - 0.001)), P15_98842) : Value((-0.4)));
double T03_98860 = Jmax(num(y02_98858), num(add(({ const Value t234812 = self; ({ const Value t234813[] = {h4_98770, f3_98841, p_98854}; invoke(t234812, NM(565), SITE(146467), t234813, uint32_t(3)); }); }), Value(0.5)))); double T1_98861 = Jmax(num(y12_98859), num(add(({ const Value t234814 = self; ({ const Value t234815[] = {h4_98770, f3_98841, q2_98855}; invoke(t234814, NM(565), SITE(146468), t234815, uint32_t(3)); }); }), Value(0.5)))); double into2_98862 = (equal(s2_98840, get(h4_98770, NM(60), SITE(146469))) ? 1.0 : (-1.0)); double N8_98864 = ((({ double t234816 = (T03_98860 - num(y02_98858)); Jmax(t234816, (T1_98861 - num(y12_98859))); }) > 6.0) ? (truthy(fine2_98780) ? 6.0 : 2.0) : 1.0);
{ double e_98872 = 0.0;
for (; (e_98872 < N8_98864); (e_98872 = (e_98872 + 1.0))) {
{
Value A3_98873 = f16568(p_98854, y02_98858, T03_98860, (e_98872 / N8_98864), h4_98770, into2_98862, F6_98775, s2_98840, pt_98776); Value B14_98874 = f16568(q2_98855, y12_98859, T1_98861, (e_98872 / N8_98864), h4_98770, into2_98862, F6_98775, s2_98840, pt_98776); Value C7_98875 = f16568(q2_98855, y12_98859, T1_98861, ((e_98872 + 1.0) / N8_98864), h4_98770, into2_98862, F6_98775, s2_98840, pt_98776); Value D11_98876 = f16568(p_98854, y02_98858, T03_98860, ((e_98872 + 1.0) / N8_98864), h4_98770, into2_98862, F6_98775, s2_98840, pt_98776); Value sh4_98877 = ({ const Value t234818[] = {Value(({ double t234826 = (0.74 + ((0.05 * ({ double t234822 = ({ double t234821 = ({ Value t234820 = ({ Value t234819 = element(B14_98874, 2.0); add(t234819, element(C7_98875, 2.0)); }); (num(t234820) - num(element(A3_98873, 2.0))); }); (t234821 - num(element(D11_98876, 2.0))); }); (t234822 / Jmax(1.5, (num(q2_98855) - num(p_98854)))); })) * 2.0)); (t234826 + ((0.1 * ({ double t234825 = ({ Value t234824 = ({ Value t234823 = element(A3_98873, 2.0); add(t234823, element(B14_98874, 2.0)); }); (num(t234824) - num(element(C7_98875, 2.0))); }); (t234825 - num(element(D11_98876, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_264, undefined, t234818, uint32_t(3)); });
(void)({ const Value t234827 = L5_98774; ({ const Value t234828[] = {element(A3_98873, 0.0), element(B14_98874, 0.0), element(C7_98875, 0.0), element(D11_98876, 0.0), ({ const Value t234829[] = {base11_98784, sh4_98877}; call(G.dim12_4477, undefined, t234829, uint32_t(2)); }), Value(16.0), element(A3_98873, 1.0), element(B14_98874, 1.0), element(C7_98875, 1.0), element(D11_98876, 1.0)}; invoke(t234827, NM(1069), SITE(146470), t234828, uint32_t(10)); }); });
}
} }
}
} }
double d_98845 = (equal(s2_98840, get(h4_98770, NM(60), SITE(146471))) ? 0.6 : (-0.6)); Value g_98846 = ({ const Value t234830[] = {add(s2_98840, Value(d_98845))}; call(F6_98775, undefined, t234830, uint32_t(1)); });
{ double i_98881 = 0.0;
for (; ({ double t234832 = (i_98881 + 1.0); less(Value(t234832), lengthOf(P15_98842, SITE(146472)), 0); }); (i_98881 = (i_98881 + 1.0))) {
{
(void)({ const Value t234833 = L5_98774; ({ const Value t234834[] = {({ Arr* t234835 = array(2); t234835->push(g_98846); spread(t234835, element(P15_98842, i_98881)); const Value t234835r = call(pt_98776, undefined, t234835->a, uint32_t(t234835->n)); keep(t234835); t234835r; }), ({ Arr* t234836 = array(2); t234836->push(g_98846); spread(t234836, element(P15_98842, (i_98881 + 1.0))); const Value t234836r = call(pt_98776, undefined, t234836->a, uint32_t(t234836->n)); keep(t234836); t234836r; }), ({ Arr* t234837 = array(2); t234837->push(g_98846); spread(t234837, ({ Value t234838 = element(P15_98842, (i_98881 + 1.0)); f16569(t234838, (i_98881 + 1.0), P15_98842); })); const Value t234837r = call(pt_98776, undefined, t234837->a, uint32_t(t234837->n)); keep(t234837); t234837r; }), ({ Arr* t234839 = array(2); t234839->push(g_98846); spread(t234839, ({ Value t234840 = element(P15_98842, i_98881); f16569(t234840, i_98881, P15_98842); })); const Value t234839r = call(pt_98776, undefined, t234839->a, uint32_t(t234839->n)); keep(t234839); t234839r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t234833, NM(1069), SITE(146473), t234834, uint32_t(6)); }); });
(void)({ const Value t234841 = L5_98774; ({ const Value t234842[] = {({ Arr* t234843 = array(2); t234843->push(g_98846); spread(t234843, element(P15_98842, i_98881)); const Value t234843r = call(pt_98776, undefined, t234843->a, uint32_t(t234843->n)); keep(t234843); t234843r; }), ({ Arr* t234844 = array(2); t234844->push(g_98846); spread(t234844, element(P15_98842, (i_98881 + 1.0))); const Value t234844r = call(pt_98776, undefined, t234844->a, uint32_t(t234844->n)); keep(t234844); t234844r; }), ({ Arr* t234845 = array(2); t234845->push(f3_98841); spread(t234845, element(P15_98842, (i_98881 + 1.0))); const Value t234845r = call(pt_98776, undefined, t234845->a, uint32_t(t234845->n)); keep(t234845); t234845r; }), ({ Arr* t234846 = array(2); t234846->push(f3_98841); spread(t234846, element(P15_98842, i_98881)); const Value t234846r = call(pt_98776, undefined, t234846->a, uint32_t(t234846->n)); keep(t234846); t234846r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t234841, NM(1069), SITE(146474), t234842, uint32_t(6)); }); });
(void)({ const Value t234847 = L5_98774; ({ const Value t234848[] = {({ Arr* t234849 = array(2); t234849->push(g_98846); spread(t234849, ({ Value t234850 = element(P15_98842, i_98881); f16569(t234850, i_98881, P15_98842); })); const Value t234849r = call(pt_98776, undefined, t234849->a, uint32_t(t234849->n)); keep(t234849); t234849r; }), ({ Arr* t234851 = array(2); t234851->push(g_98846); spread(t234851, ({ Value t234852 = element(P15_98842, (i_98881 + 1.0)); f16569(t234852, (i_98881 + 1.0), P15_98842); })); const Value t234851r = call(pt_98776, undefined, t234851->a, uint32_t(t234851->n)); keep(t234851); t234851r; }), ({ Arr* t234853 = array(2); t234853->push(f3_98841); spread(t234853, ({ Value t234854 = element(P15_98842, (i_98881 + 1.0)); f16569(t234854, (i_98881 + 1.0), P15_98842); })); const Value t234853r = call(pt_98776, undefined, t234853->a, uint32_t(t234853->n)); keep(t234853); t234853r; }), ({ Arr* t234855 = array(2); t234855->push(f3_98841); spread(t234855, ({ Value t234856 = element(P15_98842, i_98881); f16569(t234856, i_98881, P15_98842); })); const Value t234855r = call(pt_98776, undefined, t234855->a, uint32_t(t234855->n)); keep(t234855); t234855r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t234847, NM(1069), SITE(146475), t234848, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t234857 = self; ({ const Value t234858[] = {k_98768, l_98786, ({ const Value t234859[] = {made(SHAPE(1942), {w_98783}), ({ const Value t234860[] = {w_98783, h4_98770, Value((-1.0))}; call(G.place32_3735, undefined, t234860, uint32_t(3)); })}; call(G.lookAt_3737, undefined, t234859, uint32_t(2)); }), ({ Value t234861 = G.FLOOR3_4485; element(t234861, get(h4_98770, NM(83), SITE(146476))); }), get(h4_98770, NM(64), SITE(146477)), Value(8.0), stopNear_98790}; invoke(t234857, NM(640), SITE(146478), t234858, uint32_t(7)); }); });
(void)({ const Value t234862 = self; ({ const Value t234863[] = {k_98768, h4_98770, a2_98771, b_98772, Value(8.0), stopNear_98790}; invoke(t234862, NM(1818), SITE(146479), t234863, uint32_t(6)); }); });
for (Walk t234864(listed({Value((-1.0)), Value(1.0)})); t234864.next();) { Value side8_98882 = t234864.now();
for (Walk t234865(({ Value t234867 = G.LAMPS4_4486; element(t234867, get(h4_98770, NM(83), SITE(146480))); })); t234865.next();) { const Value t234866 = listOf(t234865.now()); Value z_98883 = element(t234866, 0.0); Value cell3_98884 = element(t234866, 1.0); Value part3_98885 = element(t234866, 2.0);
{
Value Q6_98886 = ({ const Value t234868[] = {w_98783, h4_98770, side8_98882}; call(G.place32_3735, undefined, t234868, uint32_t(3)); });
{ double i_98887 = (std::floor((num(a2_98771) / num(cell3_98884))) - 1.0);
for (; less(Value((i_98887 * num(cell3_98884))), b_98772, 0); (i_98887 = (i_98887 + 1.0))) {
{
double s0_98888 = ({ double t234870 = (i_98887 * num(cell3_98884)); (t234870 + Jmod((num(z_98883) * 7.0), num(cell3_98884))); }); double s1_98889 = (s0_98888 + (num(cell3_98884) * num(part3_98885)));
if (((less(Value(s0_98888), a2_98771, 0) || less(Value(s0_98888), b_98772, 3)) || less(Value(s1_98889), get(h4_98770, NM(129), SITE(146481)), 1))) {
continue;
}
Value f3_98890 = ({ const Value t234871[] = {Value(s0_98888)}; call(F6_98775, undefined, t234871, uint32_t(1)); }); Value g_98891 = ({ const Value t234872[] = {Value(s1_98889)}; call(F6_98775, undefined, t234872, uint32_t(1)); }); Value m3_98892 = ({ const Value t234873[] = {Value(((s0_98888 + s1_98889) / 2.0))}; call(F6_98775, undefined, t234873, uint32_t(1)); }); Value o_98893 = Value(function(w16570, "o", 1, {side8_98882, z_98883, self}, 2)); double R6_98894 = (({ Value t234883 = ({ const Value t234874 = self; ({ const Value t234875[] = {h4_98770, f3_98890, ({ const Value t234876[] = {f3_98890}; call(o_98893, undefined, t234876, uint32_t(1)); })}; invoke(t234874, NM(565), SITE(146482), t234875, uint32_t(3)); }); }); Value t234884 = ({ const Value t234877 = self; ({ const Value t234878[] = {h4_98770, g_98891, ({ const Value t234879[] = {g_98891}; call(o_98893, undefined, t234879, uint32_t(1)); })}; invoke(t234877, NM(565), SITE(146483), t234878, uint32_t(3)); }); }); Jmin(Jmin(num(t234883), num(t234884)), num(({ const Value t234880 = self; ({ const Value t234881[] = {h4_98770, m3_98892, ({ const Value t234882[] = {m3_98892}; call(o_98893, undefined, t234882, uint32_t(1)); })}; invoke(t234880, NM(565), SITE(146484), t234881, uint32_t(3)); }); }))); }) - 5.0);
if ((R6_98894 < 24.0)) {
continue;
}
(void)({ Q6_98886; undefined; });
double wd_98895 = (1.5 + (num(z_98883) * 0.004)); double dn_98896 = 0.5; Value A3_98898 = f16571(f3_98890, pt_98776, o_98893, R6_98894); Value B14_98899 = f16571(g_98891, pt_98776, o_98893, R6_98894);
(void)({ const Value t234885 = L5_98774; ({ const Value t234886[] = {({ const Value t234887[] = {Value((-wd_98895)), Value(0.0)}; call(A3_98898, undefined, t234887, uint32_t(2)); }), ({ const Value t234888[] = {Value(wd_98895), Value(0.0)}; call(A3_98898, undefined, t234888, uint32_t(2)); }), ({ const Value t234889[] = {Value(wd_98895), Value(0.0)}; call(B14_98899, undefined, t234889, uint32_t(2)); }), ({ const Value t234890[] = {Value((-wd_98895)), Value(0.0)}; call(B14_98899, undefined, t234890, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t234885, NM(1069), SITE(146485), t234886, uint32_t(6)); }); });
(void)({ const Value t234891 = L5_98774; ({ const Value t234892[] = {({ const Value t234893[] = {Value((-wd_98895)), Value(0.0)}; call(A3_98898, undefined, t234893, uint32_t(2)); }), ({ const Value t234894[] = {Value(wd_98895), Value(0.0)}; call(A3_98898, undefined, t234894, uint32_t(2)); }), ({ const Value t234895[] = {Value(wd_98895), Value(dn_98896)}; call(A3_98898, undefined, t234895, uint32_t(2)); }), ({ const Value t234896[] = {Value((-wd_98895)), Value(dn_98896)}; call(A3_98898, undefined, t234896, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t234891, NM(1069), SITE(146486), t234892, uint32_t(6)); }); });
for (Walk t234897(listed({Value((-1.0)), Value(1.0)})); t234897.next();) { Value e_98907 = t234897.now();
(void)({ const Value t234898 = L5_98774; ({ const Value t234899[] = {({ const Value t234900[] = {Value((num(e_98907) * wd_98895)), Value(0.0)}; call(A3_98898, undefined, t234900, uint32_t(2)); }), ({ const Value t234901[] = {Value((num(e_98907) * wd_98895)), Value(0.0)}; call(B14_98899, undefined, t234901, uint32_t(2)); }), ({ const Value t234902[] = {Value((num(e_98907) * wd_98895)), Value(dn_98896)}; call(B14_98899, undefined, t234902, uint32_t(2)); }), ({ const Value t234903[] = {Value((num(e_98907) * wd_98895)), Value(dn_98896)}; call(A3_98898, undefined, t234903, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t234898, NM(1069), SITE(146487), t234899, uint32_t(6)); }); });
}
(void)({ const Value t234904 = L5_98774; ({ const Value t234905[] = {({ const Value t234906[] = {Value(((-wd_98895) - 0.5)), Value(dn_98896)}; call(A3_98898, undefined, t234906, uint32_t(2)); }), ({ const Value t234907[] = {Value((wd_98895 + 0.5)), Value(dn_98896)}; call(A3_98898, undefined, t234907, uint32_t(2)); }), ({ const Value t234908[] = {Value((wd_98895 + 0.5)), Value(dn_98896)}; call(B14_98899, undefined, t234908, uint32_t(2)); }), ({ const Value t234909[] = {Value(((-wd_98895) - 0.5)), Value(dn_98896)}; call(B14_98899, undefined, t234909, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234904, NM(1069), SITE(146488), t234905, uint32_t(6)); }); });
for (Walk t234910(listed({listed({f3_98890, Value(0.0)}), listed({g_98891, Value(0.0)})})); t234910.next();) { const Value t234911 = listOf(t234910.now()); Value q2_98908 = element(t234911, 0.0); Value e_98909 = element(t234911, 1.0);
(void)({ const Value t234912 = L5_98774; ({ const Value t234913[] = {({ const Value t234914[] = {q2_98908, Value((num(({ const Value t234915[] = {q2_98908}; call(o_98893, undefined, t234915, uint32_t(1)); })) - 0.15)), Value(R6_98894)}; call(pt_98776, undefined, t234914, uint32_t(3)); }), ({ const Value t234916[] = {q2_98908, add(({ const Value t234917[] = {q2_98908}; call(o_98893, undefined, t234917, uint32_t(1)); }), Value(0.15)), Value(R6_98894)}; call(pt_98776, undefined, t234916, uint32_t(3)); }), ({ const Value t234918[] = {q2_98908, add(({ const Value t234919[] = {q2_98908}; call(o_98893, undefined, t234919, uint32_t(1)); }), Value(0.15)), Value((R6_98894 + 12.0))}; call(pt_98776, undefined, t234918, uint32_t(3)); }), ({ const Value t234920[] = {q2_98908, Value((num(({ const Value t234921[] = {q2_98908}; call(o_98893, undefined, t234921, uint32_t(1)); })) - 0.15)), Value((R6_98894 + 12.0))}; call(pt_98776, undefined, t234920, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234912, NM(1069), SITE(146489), t234913, uint32_t(6)); }); });
}
double D11_98900 = (26.0 + (num(z_98883) * 0.06)); Value col_98901 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_98902 = (D11_98900 * 0.24);
(void)({ const Value t234922 = self; ({ const Value t234923[] = {({ const Value t234924[] = {Value(0.0), Value(0.0)}; call(A3_98898, undefined, t234924, uint32_t(2)); }), ({ const Value t234925[] = {Value(0.0), Value(0.0)}; call(B14_98899, undefined, t234925, uint32_t(2)); }), ({ const Value t234926 = f16571(g_98891, pt_98776, o_98893, R6_98894); ({ const Value t234927[] = {Value(0.0), Value((-D11_98900))}; call(t234926, undefined, t234927, uint32_t(2)); }); }), ({ const Value t234928 = f16571(f3_98890, pt_98776, o_98893, R6_98894); ({ const Value t234929[] = {Value(0.0), Value((-D11_98900))}; call(t234928, undefined, t234929, uint32_t(2)); }); }), col_98901, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t234922, NM(1052), SITE(146490), t234923, uint32_t(9)); }); });
for (Walk t234930(listed({A3_98898, B14_98899})); t234930.next();) { Value q2_98910 = t234930.now();
(void)({ const Value t234931 = self; ({ const Value t234932[] = {({ const Value t234933[] = {Value((-wd_98895)), Value(0.0)}; call(q2_98910, undefined, t234933, uint32_t(2)); }), ({ const Value t234934[] = {Value(wd_98895), Value(0.0)}; call(q2_98910, undefined, t234934, uint32_t(2)); }), ({ const Value t234935[] = {Value((wd_98895 + X_98902)), Value((-D11_98900))}; call(q2_98910, undefined, t234935, uint32_t(2)); }), ({ const Value t234936[] = {Value(((-wd_98895) - X_98902)), Value((-D11_98900))}; call(q2_98910, undefined, t234936, uint32_t(2)); }), col_98901, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t234931, NM(1052), SITE(146491), t234932, uint32_t(9)); }); });
}
if (truthy(fine2_98780)) {
(void)({ const Value t234937 = get(out10_98781, NM(197), SITE(146492)); ({ const Value t234938[] = {made(SHAPE(678), {({ const Value t234939 = f16571(m3_98892, pt_98776, o_98893, R6_98894); ({ const Value t234940[] = {Value(0.0), Value((-1.0))}; call(t234939, undefined, t234940, uint32_t(2)); }); }), Value((13.0 + (num(z_98883) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t234937, NM(2), SITE(146493), t234938, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t234941 = self; ({ const Value t234942[] = {k_98768, h4_98770, l_98786, a2_98771, b_98772, Value(11.0)}; invoke(t234941, NM(484), SITE(146494), t234942, uint32_t(6)); }); });
return undefined;
}
// front 136638
Value w16628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99235 = c[0]; Value i_99236 = c[1]; Value out10_99237 = c[2]; Value paint4_99238 = c[3]; 
Value Q6_99239 = ({ const Value t235399[] = {get(get(self, NM(268), SITE(146728)), NM(4), SITE(146729)), get(i_99236, NM(806), SITE(146730)), get(i_99236, NM(271), SITE(146731))}; call(G.place32_3735, undefined, t235399, uint32_t(3)); }); Value sum5_99240 = (({ Value t235401 = get(get(i_99236, NM(806), SITE(146738)), NM(60), SITE(146739)); !equal(t235401, ({ 0.0; undefined; })); }) ? ({ Value t235400 = get(get(i_99236, NM(806), SITE(146732)), NM(60), SITE(146733)); add(t235400, get(get(i_99236, NM(806), SITE(146734)), NM(129), SITE(146735))); }) : Value((2.0 * num(get(get(i_99236, NM(806), SITE(146736)), NM(331), SITE(146737)))))); Value X2_99241 = add((less(get(i_99236, NM(271), SITE(146742)), Value(0.0), 0) ? get(i_99236, NM(477), SITE(146740)) : Value(((num(sum5_99240) - num(get(i_99236, NM(477), SITE(146741)))) - 50.0))), Value(25.0)); Value g_99242 = ({ const Value t235402 = get(get(self, NM(268), SITE(146743)), NM(4), SITE(146744)); ({ const Value t235403[] = {({ const Value t235404 = Q6_99239; ({ const Value t235405[] = {X2_99241}; invoke(t235404, NM(103), SITE(146745), t235405, uint32_t(1)); }); })}; invoke(t235402, NM(42), SITE(146746), t235403, uint32_t(1)); }); }); Value flat12_99243 = ({ const Value t235406 = global(NM(50), SITE(146747)); ({ const Value t235407[] = {({ const Value t235408 = global(NM(50), SITE(146748)); ({ const Value t235409[] = {Q6_99239}; invoke(t235408, NM(1613), SITE(146749), t235409, uint32_t(1)); }); }), made(SHAPE(2290), {Value(function(w16629, "ground", 0, {g_99242}, 2))})}; invoke(t235406, NM(55), SITE(146750), t235407, uint32_t(2)); }); });
(void)({ const Value t235411 = ({ const Value t235410[] = {made(SHAPE(2291), {X2_99241, Value(60.0), add(g_99242, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_99236, NM(1986), SITE(146751)))), Value(25.2)}), Value(function(w16630, "", 1, {g_99242, flat12_99243, X2_99241, self}, 2))}; call(paint4_99238, undefined, t235410, uint32_t(2)); }); set(i_99236, NM(1821), t235411, SITE(146752)); t235411; });
if (!truthy(get(i_99236, NM(1821), SITE(146753)))) {
return undefined;
}
Value T6_99244 = ({ const Value t235418 = ({ Value t235413; t235413 = ({ const Value t235414 = get(get(i_99236, NM(1821), SITE(146754)), NM(621), SITE(146755)); if (t235414.none()) goto L235412; get(t235414, NM(688), SITE(146756)); }); L235412: t235413; }); truthy(t235418) ? t235418 : ({ Value t235416; t235416 = ({ const Value t235417 = get(i_99236, NM(1986), SITE(146757)); if (t235417.none()) goto L235415; get(t235417, NM(688), SITE(146758)); }); L235415: t235416; }); });
if (truthy(({ const Value t235423 = ({ const Value t235419 = T6_99244; !truthy(t235419) ? t235419 : Value(!truthy(lengthOf(get(T6_99244, NM(162), SITE(146759)), SITE(146760)))); }); !truthy(t235423) ? t235423 : Value((({ Value t235422 = lengthOf(({ const Value t235420 = get(T6_99244, NM(140), SITE(146761)); ({ const Value t235421[] = {Value(function(w16632, "", 1, {}, 2))}; invoke(t235420, NM(70), SITE(146762), t235421, uint32_t(1)); }); }), SITE(146763)); (num(t235422) * num(get(T6_99244, NM(681), SITE(146764)))); }) < 3.0)); }))) {
{
(void)({ const Value t235424 = get(i_99236, NM(1821), SITE(146765)); invoke(t235424, NM(735), SITE(146766), nullptr, uint32_t(0)); });
(void)({ const Value t235425 = null; set(i_99236, NM(1821), t235425, SITE(146767)); t235425; });
(void)({ const bool t235426 = true; set(i_99236, NM(1891), Value(t235426), SITE(146768)); t235426; });
return undefined;
}
}
(void)({ const Value t235427 = get(self, NM(65), SITE(146769)); set(i_99236, NM(126), t235427, SITE(146770)); t235427; });
(void)({ Value t235429 = get(i_99236, NM(1821), SITE(146771)); ({ const Value t235428 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t235429, NM(66), t235428, SITE(146772)); t235428; }); });
if (truthy(get(get(i_99236, NM(1821), SITE(146773)), NM(621), SITE(146774)))) {
(void)({ const Value t235430 = get(get(i_99236, NM(1821), SITE(146775)), NM(621), SITE(146776)); set(i_99236, NM(1986), t235430, SITE(146777)); t235430; });
}
(void)({ Value t235432 = get(i_99236, NM(1821), SITE(146779)); ({ const Value t235431 = get(i_99236, NM(1986), SITE(146778)); set(t235432, NM(621), t235431, SITE(146780)); t235431; }); });
(void)({ const Value t235433 = sc_99235; ({ const Value t235434[] = {i_99236, out10_99237}; invoke(t235433, NM(1498), SITE(146781), t235434, uint32_t(2)); }); });
return undefined;
}
// function 136680
Value w16649(const Call& c) { (void)c;   const Value o_99301 = c.fn->held_()[0]; const double e_99305 = num(c.fn->held_()[1]);  Value f3_99315 = c[0]; 
return Value((num(({ const Value t235531[] = {f3_99315}; call(o_99301, undefined, t235531, uint32_t(1)); })) - e_99305));
}
// function 137183
Value w16754(const Call& c) { (void)c;      
return Value((-8.2));
}
// convex 137652
Value w16777(const Call& c) { (void)c;     Value p_99924 = c[0]; 
{ double i_99925 = 0.0;
for (; ({ double t236379 = i_99925; less(Value(t236379), lengthOf(p_99924, SITE(147615)), 0); }); (i_99925 = (i_99925 + 1.0))) {
{
Value a2_99926 = element(p_99924, i_99925); Value b_99927 = element(p_99924, ({ double t236380 = (i_99925 + 1.0); Jmod(t236380, num(lengthOf(p_99924, SITE(147616)))); })); Value c2_99928 = element(p_99924, ({ double t236381 = (i_99925 + 2.0); Jmod(t236381, num(lengthOf(p_99924, SITE(147617)))); }));
if ((({ double t236388 = ({ double t236384 = ({ Value t236382 = element(b_99927, 0.0); (num(t236382) - num(element(a2_99926, 0.0))); }); (t236384 * ({ Value t236383 = element(c2_99928, 1.0); (num(t236383) - num(element(b_99927, 1.0))); })); }); (t236388 - ({ double t236387 = ({ Value t236385 = element(b_99927, 1.0); (num(t236385) - num(element(a2_99926, 1.0))); }); (t236387 * ({ Value t236386 = element(c2_99928, 0.0); (num(t236386) - num(element(b_99927, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// data 137746
Value w16785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t236465[] = {get(self, NM(129), SITE(147672)), Value(0.0), Value((num(get(self, NM(126), SITE(147673))) * 32.0))}; construct(global(NM(77), SITE(147674)), t236465, uint32_t(3)); });
}
// canopy 138649
Value w16818(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy3_4629;
}
// place5 140496
Value w16887(const Call& c) { Globals& G = *now_; (void)c;     Value sc_100277 = c[0]; Value out10_100278 = c[1]; Value X_100279 = c[2]; Value o_100280 = c[3]; Value h4_100281 = c[4]; 
Value p_100282 = ({ const Value t237227 = sc_100277; ({ const Value t237228[] = {X_100279, out10_100278}; invoke(t237227, NM(178), SITE(148193), t237228, uint32_t(2)); }); }); Value l_100283 = ({ const Value t237229[] = {p_100282, o_100280}; call(G.lay3_4159, undefined, t237229, uint32_t(2)); });
return listed({({ Value t237230 = get(p_100282, NM(7), SITE(148194)); add(t237230, element(l_100283, 0.0)); }), Value((num(h4_100281) - num(get(out10_100278, NM(8), SITE(148195))))), ({ Value t237231 = get(p_100282, NM(493), SITE(148196)); add(t237231, element(l_100283, 1.0)); })});
}
// function 141116
Value w16940(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_100415 = c.fn->held_()[0]; const Value z_100416 = c.fn->held_()[1];   
return ({ Value t237602 = get(self, NM(4), SITE(148518)); Value t237603 = get(self, NM(104), SITE(148519)); f1175(t237602, t237603, X_100415, z_100416, get(self, NM(606), SITE(148520))); });
}
// function 141681
Value w17022(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_100973 = c[0]; 
return ({ const Value t238976 = self; ({ const Value t238977[] = {i_100973}; invoke(t238976, NM(1140), SITE(149630), t238977, uint32_t(1)); }); });
}
// function 141870
Value w17049(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_101128 = c.fn->held_()[0]; const double f3_101129 = num(c.fn->held_()[1]);  Value v_101130 = c[0]; Value i2_101131 = c[1]; 
return ({ const Value t239145[] = {v_101130, element(get(B14_101128, NM(124), SITE(149810)), i2_101131), Value(f3_101129)}; call(G.mix3_265, undefined, t239145, uint32_t(3)); });
}
// function 142780
Value w17216(const Call& c) { (void)c;   const Value w_101921 = c.fn->held_()[0]; const Value X2_101970 = c.fn->held_()[1]; const Value H8_101973 = c.fn->held_()[2];  Value x_101978 = c[0]; 
return Value((num(({ const Value t240980 = w_101921; ({ const Value t240981[] = {add(X2_101970, x_101978)}; invoke(t240980, NM(42), SITE(151639), t240981, uint32_t(1)); }); })) - num(H8_101973)));
}
// function 146662
Value w17559(const Call& c) { (void)c;     Value a2_103739 = c[0]; Value b_103740 = c[1]; 
return Value(({ Value t244720 = get(b_103740, NM(103), SITE(155038)); (num(t244720) - num(get(a2_103739, NM(103), SITE(155039)))); }));
}
// P15 146746
Value f17564(Value X_103768, Value o_103769, Value u_103770, Value v_103771, Value c2_103772, Value a2_103773, Value T6_103762, Box* n3_103765, Value eye5_103763, Value F6_103764, Value w_103761, Value dark5_103757) { 
Value e_103774 = ({ const Value t244821 = T6_103762; ({ const Value t244822[] = {X_103768, Value(object())}; invoke(t244821, NM(81), SITE(155125), t244822, uint32_t(2)); }); }); double i_103775 = (num(n3_103765->v) * 9.0);
(void)({ const double t244825 = ({ Value t244824 = ({ Value t244823 = get(e_103774, NM(7), SITE(155126)); add(t244823, Value((std::cos(num(get(e_103774, NM(60), SITE(155127)))) * num(o_103769)))); }); (num(t244824) - num(element(eye5_103763, 0.0))); }); put(F6_103764, Value(i_103775), Value(t244825)); t244825; });
(void)({ const double t244829 = ({ Value t244828 = add(({ const Value t244826 = w_103761; ({ const Value t244827[] = {X_103768}; invoke(t244826, NM(42), SITE(155128), t244827, uint32_t(1)); }); }), Value(0.2)); (num(t244828) - num(element(eye5_103763, 1.0))); }); put(F6_103764, Value((i_103775 + 1.0)), Value(t244829)); t244829; });
(void)({ const double t244832 = ({ Value t244831 = ({ Value t244830 = get(e_103774, NM(493), SITE(155129)); add(t244830, Value((std::sin(num(get(e_103774, NM(60), SITE(155130)))) * num(o_103769)))); }); (num(t244831) - num(element(eye5_103763, 2.0))); }); put(F6_103764, Value((i_103775 + 2.0)), Value(t244832)); t244832; });
(void)({ const Value t244833 = u_103770; put(F6_103764, Value((i_103775 + 3.0)), t244833); t244833; });
(void)({ const Value t244834 = v_103771; put(F6_103764, Value((i_103775 + 4.0)), t244834); t244834; });
{ double k_103776 = 0.0;
for (; (k_103776 < 3.0); (k_103776 = (k_103776 + 1.0))) {
(void)({ double t244837 = ((i_103775 + 5.0) + k_103776); ({ const double t244836 = (num(element(c2_103772, k_103776)) / 255.0); put(F6_103764, Value(t244837), Value(t244836)); t244836; }); });
} }
(void)({ const double t244838 = (num(a2_103773) * num(dark5_103757)); put(F6_103764, Value((i_103775 + 8.0)), Value(t244838)); t244838; });
(n3_103765->v = Value((num(n3_103765->v) + 1.0)));
return undefined;
}
// VS 147064
Value w17582(const Call& c) { (void)c;     Value attr_103953 = c[0]; Value out10_103954 = c[1]; Value body3_103955 = c[2]; 
return glue({TX(13959), attr_103953, TX(13960), ({ const Value t245303 = out10_103954; ({ const Value t245304[] = {regex(TX(13961), "g"), TX(3020)}; invoke(t245303, NM(1659), SITE(155563), t245304, uint32_t(2)); }); }), TX(13962), body3_103955, TX(13963)});
}
// lift 147474
Value w17597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t245568 = get(self, NM(220), SITE(155809)); ({ const double t245567 = ({ const double t245566 = (-1.0); put(get(self, NM(220), SITE(155808)), Value(1.0), Value(t245566)); t245566; }); put(t245568, Value(0.0), Value(t245567)); t245567; }); });
(void)({ Value t245571 = get(self, NM(550), SITE(155811)); ({ const double t245570 = ({ const double t245569 = 0.0; put(get(self, NM(550), SITE(155810)), Value(1.0), Value(t245569)); t245569; }); put(t245571, Value(0.0), Value(t245570)); t245570; }); });
return undefined;
}
// function 147996
Value w17625(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104185 = c.fn->held_()[0]; const Value H7_104158 = c.fn->held_()[1];   
return ({ const Value t246182[] = {({ Obj* t246183 = object(2); copyInto(t246183, o_104185); t246183->put(NM(370), Value(1.0)); Value{t246183}; }), H7_104158}; call(G.stands2_4903, undefined, t246182, uint32_t(2)); });
}
// spot 148867
Value w17703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104600 = c[0]; Value r4_104601 = c[1]; Value c2_104602 = c[2]; Value a2_104603 = c[3]; Value flat12_104604 = c[4]; 
Value l_104605 = get(self, NM(3634), SITE(157065)); Value i_104606 = get(self, NM(3638), SITE(157066));
if ((({ Value t247015 = add(i_104606, Value(54.0)); less(t247015, lengthOf(l_104605, SITE(157067)), 1); }) || less(a2_104603, Value(0.01), 0))) {
return undefined;
}
Value e_104607 = get(self, NM(287), SITE(157068)); double x_104608 = ({ Value t247016 = element(p_104600, 0.0); (num(t247016) - num(element(e_104607, 0.0))); }); double y_104609 = ({ Value t247017 = element(p_104600, 1.0); (num(t247017) - num(element(e_104607, 1.0))); }); double z_104610 = ({ Value t247018 = element(p_104600, 2.0); (num(t247018) - num(element(e_104607, 2.0))); });
if ((({ double t247019 = (x_104608 * num(element(get(self, NM(1823), SITE(157069)), 0.0))); (t247019 + (z_104610 * num(element(get(self, NM(1823), SITE(157070)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_104611 = (truthy(flat12_104604) ? listed({r4_104601, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1596), SITE(157071)), 0.0)) * num(r4_104601))), Value(0.0), Value((num(element(get(self, NM(1596), SITE(157072)), 2.0)) * num(r4_104601)))})); Value Y_104612 = (truthy(flat12_104604) ? listed({Value(0.0), Value((num(element(flat12_104604, 1.0)) * num(r4_104601))), r4_104601}) : listed({Value(0.0), r4_104601, Value(0.0)}));
if (truthy(flat12_104604)) {
(void)({ const double t247020 = (num(element(flat12_104604, 0.0)) * num(r4_104601)); put(X_104611, Value(1.0), Value(t247020)); t247020; });
}
Value j_104613 = i_104606;
for (Walk t247021(G.CORN2_4962); t247021.next();) { const Value t247022 = listOf(t247021.now()); Value u_104614 = element(t247022, 0.0); Value v_104615 = element(t247022, 1.0);
{
(void)({ double t247026 = ({ const double t247024 = num(j_104613); j_104613 = Value((t247024 + 1.0)); t247024; }); ({ const double t247025 = ({ double t247023 = (x_104608 + (num(element(X_104611, 0.0)) * num(u_104614))); (t247023 + (num(element(Y_104612, 0.0)) * num(v_104615))); }); put(l_104605, Value(t247026), Value(t247025)); t247025; }); });
(void)({ double t247030 = ({ const double t247028 = num(j_104613); j_104613 = Value((t247028 + 1.0)); t247028; }); ({ const double t247029 = ({ double t247027 = (y_104609 + (num(element(X_104611, 1.0)) * num(u_104614))); (t247027 + (num(element(Y_104612, 1.0)) * num(v_104615))); }); put(l_104605, Value(t247030), Value(t247029)); t247029; }); });
(void)({ double t247034 = ({ const double t247032 = num(j_104613); j_104613 = Value((t247032 + 1.0)); t247032; }); ({ const double t247033 = ({ double t247031 = (z_104610 + (num(element(X_104611, 2.0)) * num(u_104614))); (t247031 + (num(element(Y_104612, 2.0)) * num(v_104615))); }); put(l_104605, Value(t247034), Value(t247033)); t247033; }); });
(void)({ const Value t247036 = u_104614; put(l_104605, Value(({ const double t247035 = num(j_104613); j_104613 = Value((t247035 + 1.0)); t247035; })), t247036); t247036; });
(void)({ const Value t247038 = v_104615; put(l_104605, Value(({ const double t247037 = num(j_104613); j_104613 = Value((t247037 + 1.0)); t247037; })), t247038); t247038; });
(void)({ double t247041 = ({ const double t247039 = num(j_104613); j_104613 = Value((t247039 + 1.0)); t247039; }); ({ const Value t247040 = element(c2_104602, 0.0); put(l_104605, Value(t247041), t247040); t247040; }); });
(void)({ double t247044 = ({ const double t247042 = num(j_104613); j_104613 = Value((t247042 + 1.0)); t247042; }); ({ const Value t247043 = element(c2_104602, 1.0); put(l_104605, Value(t247044), t247043); t247043; }); });
(void)({ double t247047 = ({ const double t247045 = num(j_104613); j_104613 = Value((t247045 + 1.0)); t247045; }); ({ const Value t247046 = element(c2_104602, 2.0); put(l_104605, Value(t247047), t247046); t247046; }); });
(void)({ const Value t247049 = a2_104603; put(l_104605, Value(({ const double t247048 = num(j_104613); j_104613 = Value((t247048 + 1.0)); t247048; })), t247049); t247049; });
}
}
(void)({ const Value t247050 = j_104613; set(self, NM(3638), t247050, SITE(157073)); t247050; });
return undefined;
}
// function 149066
Value w17715(const Call& c) { (void)c;     Value v2_104776 = c[0]; Value i_104777 = c[1]; 
return Value(std::floor((num(v2_104776) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104777)))));
}
// now4 149215
Value f17731(Value i_104816, Value gl_104693, Value lit8_104738) { 
return ({ const Value t248002 = gl_104693; ({ const Value t248003[] = {TX(3275), (truthy(({ const Value t248009 = get(i_104816, NM(66), SITE(157977)); !truthy(t248009) ? t248009 : Value(less(element(get(i_104816, NM(66), SITE(157978)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248007 = listed({Value(({ Value t248004 = element(lit8_104738, 0.0); (num(t248004) / Jmax(0.04, num(element(get(i_104816, NM(66), SITE(157973)), 0.0)))); })), Value(({ Value t248005 = element(lit8_104738, 1.0); (num(t248005) / Jmax(0.04, num(element(get(i_104816, NM(66), SITE(157974)), 1.0)))); })), Value(({ Value t248006 = element(lit8_104738, 2.0); (num(t248006) / Jmax(0.04, num(element(get(i_104816, NM(66), SITE(157975)), 2.0)))); }))}); ({ const Value t248008[] = {Value(function(w17732, "", 1, {}, 2))}; invoke(t248007, NM(16), SITE(157976), t248008, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248002, NM(76), SITE(157979), t248003, uint32_t(2)); }); });
}
// function 149393
Value w17758(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_104864 = c.fn->held_()[0]; const Value seen4_104868 = c.fn->held_()[1];  Value q2_104885 = c[0]; 
return ({ const bool t248162 = ({ double t248159 = ({ Value t248158 = ({ Value t248157 = get(q2_104885, NM(103), SITE(158103)); add(t248157, Value((G.PIECE_4680 * 1.5))); }); (num(t248158) - num(get(K2_104864, NM(103), SITE(158104)))); }); (t248159 > (num(seen4_104868) * 0.82)); }); !t248162 ? Value(t248162) : ({ const Value t248160 = get(q2_104885, NM(663), SITE(158105)); ({ const Value t248161[] = {Value(function(w17759, "", 1, {}, 2))}; invoke(t248160, NM(73), SITE(158106), t248161, uint32_t(1)); }); }); });
}
// of4 149738
Value f17788(Value q2_105168, Value e_105152) { Globals& G = *now_; 
Value f3_105169 = f17785(q2_105168); Value M7_105170 = ({ const Value t248857[] = {get(q2_105168, NM(60), SITE(158753)), get(q2_105168, NM(380), SITE(158754)), get(q2_105168, NM(374), SITE(158755))}; call(G.turnOf3_4756, undefined, t248857, uint32_t(3)); });
return listed({listed({Value(({ double t248862 = ({ double t248861 = ({ Value t248859 = get(q2_105168, NM(7), SITE(158756)); (num(t248859) - ({ Value t248858 = element(M7_105170, 8.0); (num(t248858) * num(get(f3_105169, NM(493), SITE(158757)))); })); }); (t248861 + ({ Value t248860 = element(M7_105170, 4.0); (num(t248860) * num(get(f3_105169, NM(8), SITE(158758)))); })); }); (t248862 - num(element(e_105152, 0.0))); })), Value(({ double t248867 = ({ double t248866 = ({ Value t248864 = get(q2_105168, NM(8), SITE(158759)); (num(t248864) - ({ Value t248863 = element(M7_105170, 9.0); (num(t248863) * num(get(f3_105169, NM(493), SITE(158760)))); })); }); (t248866 + ({ Value t248865 = element(M7_105170, 5.0); (num(t248865) * num(get(f3_105169, NM(8), SITE(158761)))); })); }); (t248867 - num(element(e_105152, 1.0))); })), Value(({ double t248872 = ({ double t248871 = ({ Value t248869 = get(q2_105168, NM(493), SITE(158762)); (num(t248869) - ({ Value t248868 = element(M7_105170, 10.0); (num(t248868) * num(get(f3_105169, NM(493), SITE(158763)))); })); }); (t248871 + ({ Value t248870 = element(M7_105170, 6.0); (num(t248870) * num(get(f3_105169, NM(8), SITE(158764)))); })); }); (t248872 - num(element(e_105152, 2.0))); })), get(f3_105169, NM(7), SITE(158765))}), listed({Value(std::sin(num(get(q2_105168, NM(60), SITE(158766))))), Value((-num(element(M7_105170, 9.0)))), Value((-std::cos(num(get(q2_105168, NM(60), SITE(158767))))))})});
}
// blank2 149924
Value w17805(const Call& c) { Globals& G = *now_; (void)c;     Value el2_105321 = c[0]; 
Value c2_105322 = ({ const Value t249122 = el2_105321; ({ const Value t249123[] = {TX(20), G.LIVE4_4965}; invoke(t249122, NM(43), SITE(158925), t249123, uint32_t(2)); }); });
(void)({ const Value t249124 = c2_105322; invoke(t249124, NM(35), SITE(158926), nullptr, uint32_t(0)); });
(void)({ const Value t249125 = c2_105322; ({ const Value t249126[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t249125, NM(118), SITE(158927), t249126, uint32_t(6)); }); });
(void)({ const Value t249127 = c2_105322; ({ const Value t249128[] = {Value(0.0), Value(0.0), get(el2_105321, NM(29), SITE(158928)), get(el2_105321, NM(42), SITE(158929))}; invoke(t249127, NM(1928), SITE(158930), t249128, uint32_t(4)); }); });
return c2_105322;
}
// function 150204
Value w17845(const Call& c) { (void)c;   Box* q2_105477 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_105476 = c.fn->held_()[1]; const Value C7_105479 = c.fn->held_()[2]; const double mid6_105481 = num(c.fn->held_()[3]);  Value c2_105521 = c[0]; 
return Value(((equal(get(c2_105521, NM(152), SITE(159602)), TX(5438)) && ({ Value t249759 = ({ Value t249758 = get(q2_105477->v, NM(852), SITE(159603)); add(t249758, Value(({ double t249757 = ({ Value t249756 = get(c2_105521, NM(61), SITE(159604)); (num(t249756) - num(get(c2_105521, NM(8), SITE(159605)))); }); (t249757 * num(get(q2_105477->v, NM(152), SITE(159606)))); }))); }); less(t249759, Value((num(get(box11_105476, NM(140), SITE(159607))) - 124.0)), 1); })) && (equal(get(C7_105479, NM(271), SITE(159616)), TX(9)) ? ({ double t249762 = (mid6_105481 + ({ double t249761 = ({ Value t249760 = get(c2_105521, NM(7), SITE(159608)); (num(t249760) - num(get(c2_105521, NM(61), SITE(159609)))); }); (t249761 * num(get(q2_105477->v, NM(152), SITE(159610)))); })); (t249762 < (num(get(box11_105476, NM(4), SITE(159611))) * 0.44)); }) : ({ double t249765 = (mid6_105481 + ({ Value t249764 = ({ Value t249763 = get(c2_105521, NM(7), SITE(159612)); add(t249763, get(c2_105521, NM(61), SITE(159613))); }); (num(t249764) * num(get(q2_105477->v, NM(152), SITE(159614)))); })); (t249765 > (num(get(box11_105476, NM(4), SITE(159615))) * 0.56)); }))));
}
// sheet 151120
Value w17901(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_8195;
}
// key3 151838
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value t_106238 = c[0]; Value x_106239 = c[1]; Value hip_106240 = c[2]; Value lean6_106241 = c[3]; Value nod_106242 = c[4]; Value L5_106243 = c[5]; Value R6_106244 = c[6]; Value l_106245 = c[7]; Value r4_106246 = c[8]; Value face7_106247 = c[9]; Value t251233 = c[10]; if (t251233.undef()) t251233 = Value(1.0); Value layer_106248 = t251233; 
Value v_106249 = ({ const Value t251234[] = {Value(15.0)}; construct(global(NM(205), SITE(160625)), t251234, uint32_t(1)); }); Value a2_106250 = (truthy(({ const Value t251235 = global(NM(122), SITE(160626)); ({ const Value t251236[] = {l_106245}; invoke(t251235, NM(785), SITE(160627), t251236, uint32_t(1)); }); })) ? l_106245 : element(G.SPOTS_5050, l_106245)); Value b_106251 = (truthy(({ const Value t251237 = global(NM(122), SITE(160628)); ({ const Value t251238[] = {r4_106246}; invoke(t251237, NM(785), SITE(160629), t251238, uint32_t(1)); }); })) ? r4_106246 : element(G.SPOTS_5050, r4_106246));
(void)({ const Value t251239 = v_106249; ({ const Value t251240[] = {listed({hip_106240, Value((num(lean6_106241) * G.D6_5013)), Value((num(nod_106242) * G.D6_5013)), element(L5_106243, 0.0), element(L5_106243, 1.0), Value(({ Value t251242 = ({ const Value t251241 = element(L5_106243, 2.0); truthy(t251241) ? t251241 : Value(0.0); }); (num(t251242) * G.D6_5013); })), element(R6_106244, 0.0), element(R6_106244, 1.0), Value(({ Value t251244 = ({ const Value t251243 = element(R6_106244, 2.0); truthy(t251243) ? t251243 : Value(0.0); }); (num(t251244) * G.D6_5013); })), element(a2_106250, 0.0), element(a2_106250, 1.0), element(b_106251, 0.0), element(b_106251, 1.0), x_106239, Value((num(face7_106247) * G.D6_5013))})}; invoke(t251239, NM(76), SITE(160630), t251240, uint32_t(1)); }); });
return made(SHAPE(2452), {t_106238, v_106249, layer_106248});
}
// call2 152140
Value w17974(const Call& c) { (void)c;     Value f3_106264 = c[0]; 
return made(SHAPE(2457), {TX(1183), f3_106264});
}
// fetchGear 152620
Value w18021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106500 = c[0]; 
Value i_106501 = ({ const Value t252132 = get(self, NM(38), SITE(161318)); !t252132.none() ? t252132 : Value((-1.0)); }); Value x_106502 = (((less(i_106501, Value(0.0), 3) && ({ Value t252134 = ({ Value t252133 = get(self, NM(365), SITE(161320)); element(t252133, add(i_106501, Value(8.0))); }); equal(t252134, get(G.BIT_4572, NM(38), SITE(161321))); })) && less(({ Value t252135 = get(self, NM(365), SITE(161322)); element(t252135, add(i_106501, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(365), SITE(161319)), i_106501) : Value(NAN)); Value m3_106503 = ((std::fabs((num(x_106502) - num(get(s2_106500, NM(7), SITE(161324))))) < 9.0) ? listed({({ const Value t252136[] = {add(x_106502, Value((less(x_106502, get(s2_106500, NM(7), SITE(161323)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5067, undefined, t252136, uint32_t(1)); }), ({ const Value t252137[] = {TX(1735), Value(1.3)}; call(G.act_5071, undefined, t252137, uint32_t(2)); }), ({ const Value t252138[] = {Value(function(w18022, "", 1, {i_106501, self}, 2))}; call(G.call2_5072, undefined, t252138, uint32_t(1)); }), ({ const Value t252139[] = {TX(625), Value(1.8)}; call(G.act_5071, undefined, t252139, uint32_t(2)); }), ({ const Value t252140[] = {Value(90.0), Value(0.4)}; call(G.turn5_5070, undefined, t252140, uint32_t(2)); }), ({ const Value t252141[] = {TX(1237), Value(1.4)}; call(G.act_5071, undefined, t252141, uint32_t(2)); }), ({ const Value t252142[] = {Value(180.0), Value(0.4)}; call(G.turn5_5070, undefined, t252142, uint32_t(2)); })}) : listed({({ const Value t252143[] = {TX(1568), Value(2.0)}; call(G.act_5071, undefined, t252143, uint32_t(2)); }), ({ const Value t252144[] = {TX(500), Value(0.4)}; call(G.act_5071, undefined, t252144, uint32_t(2)); })}));
(void)({ const Value t252145 = get(s2_106500, NM(806), SITE(161325)); ({ Arr* t252146 = array(3); t252146->push(add(get(s2_106500, NM(152), SITE(161326)), Value(1.0))); t252146->push(Value(0.0)); spread(t252146, m3_106503); const Value t252146r = invoke(t252145, NM(526), SITE(161327), t252146->a, uint32_t(t252146->n)); keep(t252146); t252146r; }); });
return undefined;
}
// lid 153604
Value w18066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106988 = c[0]; Value ox_106989 = c[1]; Value y_106990 = c[2]; Value k_106991 = c[3]; 
Value q2_106992 = get(self, NM(1067), SITE(162792)); bool back6_106993 = ({ Value t253702 = get(get(self, NM(186), SITE(162793)), NM(2148), SITE(162794)); less(t253702, Value((num(get(self, NM(435), SITE(162795))) * 0.45)), 0); }); Value L5_106994 = (back6_106993 ? get(q2_106992, NM(408), SITE(162796)) : get(q2_106992, NM(164), SITE(162797)));
if ((!truthy(L5_106994) || less(lengthOf(L5_106994, SITE(162798)), Value(3.0), 0))) {
return undefined;
}
Value nose2_106995 = (back6_106993 ? get(q2_106992, NM(394), SITE(162799)) : get(q2_106992, NM(166), SITE(162800))); Value P15_106996 = (truthy(nose2_106995) ? ({ const Value t253704 = ({ Arr* t253703 = array(1); spread(t253703, L5_106994); Value{t253703}; }); invoke(t253704, NM(59), SITE(162801), nullptr, uint32_t(0)); }) : L5_106994); double dir_106997 = Jsign(({ Value t253707 = element(({ const Value t253705 = P15_106996; ({ const Value t253706[] = {Value((-1.0))}; invoke(t253705, NM(81), SITE(162802), t253706, uint32_t(1)); }); }), 0.0); (num(t253707) - num(element(element(P15_106996, 0.0), 0.0))); })); double a2_106998 = (({ double t253709 = ({ double t253708 = (-num(get(self, NM(164), SITE(162803)))); (t253708 * (truthy(nose2_106995) ? 42.0 : 47.0)); }); (t253709 * G.D6_5013); }) * dir_106997); double C1_106999 = std::cos(a2_106998); double S110_107000 = std::sin(a2_106998); Value hx7_107001 = add(ox_106989, Value((num(element(element(P15_106996, 0.0), 0.0)) * num(k_106991)))); double hy2_107002 = (num(y_106990) - (num(element(element(P15_106996, 0.0), 1.0)) * num(k_106991))); Value n3_107004 = lengthOf(P15_106996, SITE(162804));
(void)({ const Value t253710 = x_106988; invoke(t253710, NM(35), SITE(162805), nullptr, uint32_t(0)); });
(void)({ const Value t253712 = ({ const Value t253711 = TX(225); set(x_106988, NM(325), t253711, SITE(162806)); t253711; }); set(x_106988, NM(303), t253712, SITE(162807)); t253712; });
{
Value f3_107011 = element(P15_106996, Jround(((num(n3_107004) - 1.0) * 0.72))); Value b_107012 = listed({add(ox_106989, Value((num(({ const Value t253713[] = {element(element(P15_106996, 0.0), 0.0), element(({ const Value t253714 = P15_106996; ({ const Value t253715[] = {Value((-1.0))}; invoke(t253714, NM(81), SITE(162808), t253715, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix12_5018, undefined, t253713, uint32_t(3)); })) * num(k_106991)))), Value((num(y_106990) - ((num(element(f3_107011, 1.0)) - 0.06) * num(k_106991))))}); Value t_107013 = f18067(f3_107011, 0.05, P15_106996, k_106991, hx7_107001, C1_106999, S110_107000, hy2_107002);
(void)({ const Value t253716 = TX(4320); set(x_106988, NM(289), t253716, SITE(162809)); t253716; });
(void)({ const double t253717 = Jmax(1.0, (0.022 * num(k_106991))); set(x_106988, NM(290), Value(t253717), SITE(162810)); t253717; });
(void)({ const Value t253718 = x_106988; invoke(t253718, NM(119), SITE(162811), nullptr, uint32_t(0)); });
(void)({ const Value t253719 = x_106988; ({ Arr* t253720 = array(1); spread(t253720, b_107012); const Value t253720r = invoke(t253719, NM(326), SITE(162812), t253720->a, uint32_t(t253720->n)); keep(t253720); t253720r; }); });
(void)({ const Value t253721 = x_106988; ({ Arr* t253722 = array(1); spread(t253722, t_107013); const Value t253722r = invoke(t253721, NM(276), SITE(162813), t253722->a, uint32_t(t253722->n)); keep(t253722); t253722r; }); });
(void)({ const Value t253723 = x_106988; invoke(t253723, NM(291), SITE(162814), nullptr, uint32_t(0)); });
}
(void)({ const Value t253724 = x_106988; invoke(t253724, NM(119), SITE(162815), nullptr, uint32_t(0)); });
(void)({ const Value t253725 = P15_106996; ({ const Value t253726[] = {Value(function(w18069, "", 2, {x_106988, P15_106996, k_106991, hx7_107001, Value(C1_106999), Value(S110_107000), Value(hy2_107002)}, 2))}; invoke(t253725, NM(21), SITE(162816), t253726, uint32_t(1)); }); });
{ Value i_107016 = n3_107004;
for (; truthy(({ const double t253728 = num(i_107016); i_107016 = Value((t253728 - 1.0)); t253728; })); ) {
(void)({ const Value t253729 = x_106988; ({ Arr* t253730 = array(1); spread(t253730, ({ Value t253731 = element(P15_106996, i_107016); f18067(t253731, f18068(i_107016, n3_107004), P15_106996, k_106991, hx7_107001, C1_106999, S110_107000, hy2_107002); })); const Value t253730r = invoke(t253729, NM(276), SITE(162817), t253730->a, uint32_t(t253730->n)); keep(t253730); t253730r; }); });
} }
(void)({ const Value t253732 = x_106988; invoke(t253732, NM(277), SITE(162818), nullptr, uint32_t(0)); });
(void)({ const Value t253734 = ({ const Value t253733 = get(self, NM(1227), SITE(162819)); truthy(t253733) ? t253733 : G.FILL2_5015; }); set(x_106988, NM(27), t253734, SITE(162820)); t253734; });
(void)({ const Value t253735 = x_106988; invoke(t253735, NM(204), SITE(162821), nullptr, uint32_t(0)); });
(void)({ const Value t253736 = TX(14061); set(x_106988, NM(27), t253736, SITE(162822)); t253736; });
(void)({ const Value t253737 = x_106988; invoke(t253737, NM(204), SITE(162823), nullptr, uint32_t(0)); });
(void)({ const Value t253739 = ({ const Value t253738 = self; invoke(t253738, NM(750), SITE(162824), nullptr, uint32_t(0)); }); set(x_106988, NM(289), t253739, SITE(162825)); t253739; });
(void)({ const double t253740 = 1.1; set(x_106988, NM(290), Value(t253740), SITE(162826)); t253740; });
(void)({ const Value t253741 = x_106988; invoke(t253741, NM(291), SITE(162827), nullptr, uint32_t(0)); });
(void)({ const Value t253742 = TX(1852); set(x_106988, NM(289), t253742, SITE(162828)); t253742; });
(void)({ const double t253743 = 0.8; set(x_106988, NM(290), Value(t253743), SITE(162829)); t253743; });
(void)({ const Value t253744 = x_106988; invoke(t253744, NM(119), SITE(162830), nullptr, uint32_t(0)); });
(void)({ const Value t253747 = ({ const Value t253745 = P15_106996; ({ const Value t253746[] = {Value(1.0), Value((-1.0))}; invoke(t253745, NM(74), SITE(162831), t253746, uint32_t(2)); }); }); ({ const Value t253748[] = {Value(function(w18070, "", 1, {x_106988, P15_106996, k_106991, hx7_107001, Value(C1_106999), Value(S110_107000), Value(hy2_107002)}, 2))}; invoke(t253747, NM(21), SITE(162832), t253748, uint32_t(1)); }); });
(void)({ const Value t253749 = x_106988; invoke(t253749, NM(291), SITE(162833), nullptr, uint32_t(0)); });
(void)({ const Value t253750 = TX(2693); set(x_106988, NM(289), t253750, SITE(162834)); t253750; });
(void)({ const double t253751 = Jmax(1.5, (0.035 * num(k_106991))); set(x_106988, NM(290), Value(t253751), SITE(162835)); t253751; });
(void)({ const Value t253752 = x_106988; invoke(t253752, NM(119), SITE(162836), nullptr, uint32_t(0)); });
(void)({ const Value t253753 = P15_106996; ({ const Value t253754[] = {Value(function(w18071, "", 2, {n3_107004, x_106988, ox_106989, k_106991, y_106990}, 2))}; invoke(t253753, NM(21), SITE(162837), t253754, uint32_t(1)); }); });
(void)({ const Value t253755 = x_106988; invoke(t253755, NM(291), SITE(162838), nullptr, uint32_t(0)); });
(void)({ const Value t253756 = x_106988; invoke(t253756, NM(40), SITE(162839), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 154486
Value w18128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107512 = c[0]; Value q2_107513 = c[1]; Value L5_107514 = c[2]; 
Value S44_107515 = ({ Value t255070; t255070 = ({ const Value t255071 = get(self, NM(767), SITE(163985)); if (t255071.none()) goto L255069; get(t255071, NM(846), SITE(163986)); }); L255069: t255070; });
if (!truthy(S44_107515)) {
return undefined;
}
Value C7_107516 = get(A3_107512, NM(3177), SITE(163987)); double wide4_107517 = (num(get(get(self, NM(186), SITE(163988)), NM(4), SITE(163989))) * 0.42);
{ double i_107518 = 0.0;
for (; ({ double t255073 = i_107518; less(Value(t255073), lengthOf(S44_107515, SITE(163990)), 0); }); (void)(i_107518 = (i_107518 + 9.0))) {
if (less(element(S44_107515, (i_107518 + 4.0)), Value(0.0), 1)) {
{
double n3_107519 = (i_107518 / 9.0); Value ty_107520 = element(S44_107515, (i_107518 + 6.0)); Value M7_107521 = element(G.SM_4567, ty_107520); double f3_107522 = ({ Value t255074 = element(S44_107515, (i_107518 + 5.0)); (num(t255074) / num(element(S44_107515, (i_107518 + 4.0)))); });
bool thick_107523 = (equal(ty_107520, Value(5.0)) && equal(get(self, NM(83), SITE(163991)), TX(2787))); bool dense_107524 = ((equal(ty_107520, Value(1.0)) || equal(ty_107520, Value(3.0))) && equal(get(self, NM(83), SITE(163992)), TX(1563)));
if (less(element(S44_107515, (i_107518 + 5.0)), Value(0.04), 0)) {
(void)({ Value t255076 = get(self, NM(776), SITE(163995)); ({ const Value t255075 = get(get(self, NM(124), SITE(163993)), NM(271), SITE(163994)); put(t255076, Value(n3_107519), t255075); t255075; }); });
}
Value r4_107525 = ({ Value t255079 = element(M7_107521, 2.0); add(t255079, Value(({ double t255078 = (({ Value t255077 = element(M7_107521, 3.0); (num(t255077) - num(element(M7_107521, 2.0))); }) * std::sqrt(f3_107522)); (t255078 * num(element(S44_107515, (i_107518 + 7.0)))); }))); }); double h4_107526 = std::fabs(std::sin(num(add(Value((n3_107519 * 12.9)), element(S44_107515, (i_107518 + 8.0)))))); Value side8_107527 = ({ Value t255080 = element(get(self, NM(776), SITE(163996)), n3_107519); add(t255080, Value(((equal(ty_107520, Value(0.0)) || equal(ty_107520, Value(5.0))) ? ((truthy(double(i32(n3_107519) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_107517 + ((h4_107526 - 0.5) * 0.3)) + ((f3_107522 * h4_107526) * 1.1))) : ((h4_107526 - 0.5) * (0.5 + (1.6 * f3_107522)))))); }); Value p_107528 = ({ const Value t255081 = self; ({ const Value t255082[] = {A3_107512, q2_107513, element(S44_107515, i_107518), side8_107527, Value(({ double t255083 = (num(r4_107525) * (thick_107523 ? 1.6 : 1.1)); Jmax(t255083, num(element(S44_107515, (i_107518 + 1.0)))); }))}; invoke(t255081, NM(81), SITE(163997), t255082, uint32_t(5)); }); }); Value c2_107529 = ({ const Value t255084[] = {({ const Value t255085 = element(M7_107521, 0.0); ({ const Value t255086[] = {Value(1.0)}; invoke(t255085, NM(74), SITE(163999), t255086, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(163998)), undefined, t255084, uint32_t(2)); });
double near14_107530 = (!truthy(get(A3_107512, NM(3627), SITE(164004))) ? ({ double t255091 = ({ double t255088 = ({ Value t255087 = element(p_107528, 0.0); (num(t255087) - num(element(get(A3_107512, NM(287), SITE(164000)), 0.0))); }); (t255088 * num(element(get(A3_107512, NM(1823), SITE(164001)), 0.0))); }); (t255091 + ({ double t255090 = ({ Value t255089 = element(p_107528, 2.0); (num(t255089) - num(element(get(A3_107512, NM(287), SITE(164002)), 2.0))); }); (t255090 * num(element(get(A3_107512, NM(1823), SITE(164003)), 2.0))); })); }) : 9.0);
if ((near14_107530 < 0.9)) {
continue;
}
(void)({ const Value t255092 = C7_107516; ({ const Value t255093[] = {element(p_107528, 0.0), element(p_107528, 1.0), element(p_107528, 2.0), Value((num(r4_107525) * (thick_107523 ? 1.9 : (dense_107524 ? 1.7 : 1.25)))), ({ const Value t255094 = L5_107514; ({ const Value t255095[] = {listed({Value(double(i32(num(c2_107529)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_107529)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_107529)) & i32(255.0)))})}; invoke(t255094, NM(193), SITE(164005), t255095, uint32_t(1)); }); }), Value(({ double t255099 = (((num(element(M7_107521, 6.0)) * ((thick_107523 || dense_107524) ? 0.95 : 0.55)) * Jpow((1.0 - f3_107522), 1.1)) * Jmin(1.0, (f3_107522 * 9.0))); (t255099 * ((near14_107530 < 3.0) ? ({ Value t255098 = ({ const Value t255096[] = {Value(((near14_107530 - 0.9) / 0.9))}; call(G.clamp20_5090, undefined, t255096, uint32_t(1)); }); (num(t255098) / num(({ const Value t255097[] = {Value(((near14_107530 - 0.6) / 2.4))}; call(G.clamp20_5090, undefined, t255097, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t255092, NM(261), SITE(164006), t255093, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// turning 154726
Value w18144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_107613 = c[0]; 
Value t_107614 = get(self, NM(174), SITE(164151)); Value D11_107615 = get(t_107614, NM(1102), SITE(164152)); Value T6_107616 = (truthy(({ const Value t255269 = ({ const Value t255268 = get(t_107614, NM(500), SITE(164155)); !truthy(t255268) ? t255268 : Value(!truthy(get(t_107614, NM(2539), SITE(164156)))); }); !truthy(t255269) ? t255269 : Value(!truthy(get(st6_107613, NM(482), SITE(164157)))); })) ? get(({ const Value t255267[] = {get(t_107614, NM(500), SITE(164153))}; call(G.liveOf_2681, undefined, t255267, uint32_t(1)); }), NM(827), SITE(164154)) : null);
if (!truthy(T6_107616)) {
return Value(0.0);
}
if (truthy(get(st6_107613, NM(1051), SITE(164158)))) {
return Value((truthy(({ const Value t255273 = ({ Value t255271; t255271 = ({ const Value t255272 = D11_107615; if (t255272.none()) goto L255270; get(t255272, NM(664), SITE(164159)); }); L255270: t255271; }); !truthy(t255273) ? t255273 : Value(less(get(D11_107615, NM(550), SITE(164160)), Value(0.0), 1)); })) ? (-1.0) : 1.0));
}
double d_107617 = ({ Value t255274 = get(T6_107616, NM(792), SITE(164161)); (num(t255274) - num(get(T6_107616, NM(143), SITE(164162)))); });
return Value((((!truthy(({ Value t255276; t255276 = ({ const Value t255277 = D11_107615; if (t255277.none()) goto L255275; get(t255277, NM(664), SITE(164163)); }); L255275: t255276; })) && (std::fabs(d_107617) > 0.12)) && (std::fabs(num(get(T6_107616, NM(1588), SITE(164164)))) > 0.05)) ? ((d_107617 > 0.0) ? (-1.0) : 1.0) : 0.0));
}
// rest 154734
Value w18145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107618 = c[0]; 
(void)({ const Value t255278 = self; invoke(t255278, NM(993), SITE(164165), nullptr, uint32_t(0)); });
(void)({ const double t255279 = 0.0; set(self, NM(152), Value(t255279), SITE(164166)); t255279; });
(void)({ const bool t255280 = false; set(self, NM(2260), Value(t255280), SITE(164167)); t255280; });
(void)({ const Value t255282 = add(({ const Value t255281 = get(self, NM(2025), SITE(164168)); truthy(t255281) ? t255281 : Value(0.0); }), dt_107618); set(self, NM(2025), t255282, SITE(164169)); t255282; });
return Value((({ Value t255283 = get(self, NM(2025), SITE(164170)); less(t255283, Value(G.KEEP7_5104), 0); }) && !truthy(get(self, NM(2372), SITE(164171)))));
}
// beside8 156073
Value w18287(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_108215 = c[0]; 
Value l_108216 = ({ const Value t257316[] = {({ const Value t257321 = ({ Value t257318; t257318 = ({ const Value t257319 = get(self, NM(3866), SITE(166272)); const Value t257320 = get(t257319, NM(100), SITE(166273)); if (t257320.none()) goto L257317; call(t257320, t257319, nullptr, uint32_t(0)); }); L257317: t257318; }); truthy(t257321) ? t257321 : get(get(self, NM(3866), SITE(166274)), NM(1512), SITE(166275)); }), ({ const Value t257322 = get(get(self, NM(3866), SITE(166276)), NM(1642), SITE(166277)); ({ const Value t257323[] = {TX(14143), TX(2862)}; invoke(t257322, NM(75), SITE(166278), t257323, uint32_t(2)); }); })}; call(G.row5_5137, undefined, t257316, uint32_t(2)); });
return element(l_108216, ({ Value t257327 = ({ Value t257326 = add(({ const Value t257324 = l_108216; ({ const Value t257325[] = {get(self, NM(495), SITE(166279))}; invoke(t257324, NM(229), SITE(166280), t257325, uint32_t(1)); }); }), d_108215); add(t257326, lengthOf(l_108216, SITE(166281))); }); Jmod(num(t257327), num(lengthOf(l_108216, SITE(166282)))); }));
}
// done2 156266
Value w18318(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over25_108289 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_108285 = c.fn->held_()[1]; const Value f3_108288 = c.fn->held_()[2];  Value keep4_108291 = c[0]; 
if (truthy(over25_108289->v)) {
return undefined;
}
(void)(over25_108289->v = Value(true));
if (truthy(keep4_108291)) {
(void)f5407(c2_108285, get(f3_108288, NM(114), SITE(166602)));
}
(void)({ const Value t257651 = f3_108288; invoke(t257651, NM(1403), SITE(166603), nullptr, uint32_t(0)); });
(void)({ const Value t257652 = self; ({ const Value t257653[] = {get(self, NM(495), SITE(166604))}; invoke(t257652, NM(137), SITE(166605), t257653, uint32_t(1)); }); });
(void)({ Value t257655; t257655 = ({ const Value t257656 = get(self, NM(3866), SITE(166606)); const Value t257657 = get(t257656, NM(2321), SITE(166607)); if (t257657.none()) goto L257654; call(t257657, t257656, nullptr, uint32_t(0)); }); L257654: t257655; });
return undefined;
}
// function 156429
Value w18338(const Call& c) { (void)c;   const Value d_108346 = c.fn->held_()[0];  Value p_108348 = c[0]; 
return Value(less(p_108348, d_108346, 3));
}
// missed 157546
Value w18412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_108639 = c[0]; Value A3_108640 = c[1]; 
if (truthy(({ const Value t258704 = ({ const Value t258703 = get(self, NM(639), SITE(167549)); truthy(t258703) ? t258703 : Value(less(get(self, NM(2054), SITE(167550)), Value(3.0), 0)); }); truthy(t258704) ? t258704 : Value((less(u_108639, Value(0.15), 0) && less(get(self, NM(2057), SITE(167551)), Value(0.035), 0))); }))) {
return undefined;
}
Value x_108641 = get(self, NM(2057), SITE(167552)); double q2_108642 = ({ Value t258707 = ({ const Value t258705[] = {x_108641, Value(0.08), Value(0.24)}; call(G.ease14_5243, undefined, t258705, uint32_t(3)); }); (num(t258707) * num(({ const Value t258706[] = {u_108639, Value(0.3), Value(1.5)}; call(G.ease14_5243, undefined, t258706, uint32_t(3)); }))); });
(void)({ const double t258708 = 0.0; set(self, NM(2057), Value(t258708), SITE(167553)); t258708; });
if ((less(x_108641, Value(0.02), 0) || !less(get(self, NM(2058), SITE(167554)), Value(0.0001), 1))) {
return undefined;
}
if (less(x_108641, Value(0.07), 1)) {
{
(void)({ const double t258709 = 0.0; set(self, NM(2054), Value(t258709), SITE(167555)); t258709; });
if ((q2_108642 > 0.1)) {
{
(void)({ const double t258710 = Jmax(num(get(self, NM(2062), SITE(167556))), q2_108642); set(self, NM(2062), Value(t258710), SITE(167557)); t258710; });
({ const Value t258711 = self; const Value t258713 = get(t258711, NM(2063), SITE(167558)); const double t258714 = (num(t258713) + 1.0); set(t258711, NM(2063), Value(t258714), SITE(167559)); t258714; });
}
}
double to2_108643 = ({ double t258723 = ({ double t258719 = ({ Value t258715 = get(self, NM(60), SITE(167560)); (num(t258715) / num(add(Value(1.0), x_108641))); }); (t258719 * ({ double t258718 = ((0.96 - (0.09 * num(({ const Value t258716[] = {x_108641, Value(0.07), Value(0.13)}; call(G.ease14_5243, undefined, t258716, uint32_t(3)); })))) - (0.24 * q2_108642)); (t258718 - (0.14 * num(({ const Value t258717[] = {x_108641, Value(0.2), Value(0.6)}; call(G.ease14_5243, undefined, t258717, uint32_t(3)); })))); })); }); (t258723 - ({ double t258722 = ((9.0 * num(({ const Value t258720[] = {x_108641, Value(0.07), Value(0.12)}; call(G.ease14_5243, undefined, t258720, uint32_t(3)); }))) + (6.0 * q2_108642)); (t258722 * num(({ const Value t258721[] = {Value(((num(A3_108640) / G.G20_5241) - 1.0)), Value(0.0), Value(1.5)}; call(G.clamp25_5242, undefined, t258721, uint32_t(3)); }))); })); });
(void)({ const double t258724 = Jmax(0.0, (num(get(self, NM(60), SITE(167561))) - Jmax(8.0, to2_108643))); set(self, NM(2055), Value(t258724), SITE(167562)); t258724; });
}
}
return undefined;
}
// clear 158298
Value w18472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t259516 = ({ const bool t259515 = false; set(self, NM(1893), Value(t259515), SITE(168336)); t259515; }); set(self, NM(1892), Value(t259516), SITE(168337)); t259516; });
(void)({ const Value t259517 = null; set(self, NM(2607), t259517, SITE(168338)); t259517; });
(void)({ const double t259518 = 0.0; set(self, NM(80), Value(t259518), SITE(168339)); t259518; });
(void)({ const Value t259519 = null; set(self, NM(142), t259519, SITE(168340)); t259519; });
(void)({ const Value t259520 = listed({Value(0.0), Value(0.0)}); set(self, NM(2437), t259520, SITE(168341)); t259520; });
(void)({ const bool t259521 = true; set(self, NM(3947), Value(t259521), SITE(168342)); t259521; });
(void)({ const Value t259522 = TX(2); set(self, NM(2252), t259522, SITE(168343)); t259522; });
(void)({ const Value t259523 = TX(2); set(self, NM(653), t259523, SITE(168344)); t259523; });
(void)({ const Value t259524 = TX(2); set(self, NM(91), t259524, SITE(168345)); t259524; });
return undefined;
}
// worry 158882
Value w18537(const Call& c) { (void)c;     Value c2_109207 = c[0]; 
return ({ const Value t260223 = get(get(c2_109207, NM(219), SITE(169238)), NM(1075), SITE(169239)); !truthy(t260223) ? t260223 : Value(less(get(c2_109207, NM(2378), SITE(169240)), Value(0.0), 1)); });
}
// react 159485
Value w18579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109324 = c[0]; Value g_109325 = c[1]; Value o_109326 = c[2]; 
if (((less(get(self, NM(3992), SITE(169950)), Value(0.15), 0) && less(pri_109324, Value(3.0), 0)) && ({ Value t260989 = ({ const Value t260988 = self; invoke(t260988, NM(1387), SITE(169951), nullptr, uint32_t(0)); }); less(t260989, Value((num(get(self, NM(3992), SITE(169952))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t260990 = self; ({ const Value t260991[] = {pri_109324, g_109325, o_109326}; invoke(t260990, NM(1107), SITE(169953), t260991, uint32_t(3)); }); });
}
// function 159547
Value w18594(const Call& c) { (void)c;   const Value c2_109373 = c.fn->held_()[0];  Value x_109378 = c[0]; 
return Value(!equal(x_109378, get(c2_109373, NM(80), SITE(170071))));
}
// function 160042
Value w18762(const Call& c) { (void)c;     Value e_109659 = c[0]; 
return Value((({ Value t262587 = ({ const Value t262583 = e_109659; ({ const Value t262584[] = {TX(492), TX(628), TX(3653)}; invoke(t262583, NM(81), SITE(171112), t262584, uint32_t(3)); }); }); (num(t262587) * num(({ const Value t262585 = e_109659; ({ const Value t262586[] = {Value((-1.0)), Value(3.0)}; invoke(t262585, NM(651), SITE(171113), t262586, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160315
Value w18967(const Call& c) { (void)c;     Value e_109872 = c[0]; 
return Value(({ double t263899 = ({ Value t263896 = ({ const Value t263893 = e_109872; ({ const Value t263894[] = {TX(2054), TX(3653), TX(1966)}; invoke(t263893, NM(81), SITE(171760), t263894, uint32_t(3)); }); }); (num(t263896) * num(({ Value t263895 = get(e_109872, NM(607), SITE(171761)); add(t263895, Value((0.6 * num(get(e_109872, NM(426), SITE(171762)))))); }))); }); (t263899 * num(({ const Value t263897 = e_109872; ({ const Value t263898[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t263897, NM(678), SITE(171763), t263898, uint32_t(3)); }); }))); }));
}
// sense 160396
Value w19018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109926 = c[0]; 
const Value t264279 = o_109926; needObject(t264279); Value land2_109927 = get(t264279, NM(104), SITE(171997)); Value t264280 = get(t264279, NM(756), SITE(171998)); if (t264280.undef()) t264280 = Value(object()); Value a2_109928 = t264280; Value t264281 = get(t264279, NM(488), SITE(171999)); if (t264281.undef()) t264281 = Value(12.0); Value hour_109929 = t264281; Value t264282 = get(t264279, NM(576), SITE(172000)); if (t264282.undef()) t264282 = Value(160.0); Value day17_109930 = t264282; Value t264283 = get(t264279, NM(678), SITE(172001)); if (t264283.undef()) t264283 = Value(2026.0); Value year_109931 = t264283; Value region2_109932 = (truthy(({ const Value t264288 = get(a2_109928, NM(650), SITE(172003)); !truthy(t264288) ? t264288 : Value(({ Value t264287 = ({ Value t264285; t264285 = ({ const Value t264286 = element(G.TAG_5365, land2_109927); if (t264286.none()) goto L264284; element(t264286, get(a2_109928, NM(650), SITE(172004))); }); L264284: t264285; }); !equal(t264287, ({ 0.0; undefined; })); })); })) ? get(a2_109928, NM(650), SITE(172002)) : element(G.HOME6_5366, land2_109927)); Value h4_109933 = ({ const Value t264289 = get(a2_109928, NM(42), SITE(172005)); !t264289.none() ? t264289 : Value(300.0); }); Value tags_109934 = ({ const Value t264290[] = {({ const Value t264295 = ({ const Value t264294 = ({ Value t264292; t264292 = ({ const Value t264293 = element(G.TAG_5365, land2_109927); if (t264293.none()) goto L264291; element(t264293, region2_109932); }); L264291: t264292; }); truthy(t264294) ? t264294 : TX(2); }); ({ const Value t264296[] = {TX(67)}; invoke(t264295, NM(20), SITE(172006), t264296, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172007)), t264290, uint32_t(1)); });
if ((equal(land2_109927, TX(56)) || (equal(region2_109932, TX(622)) && equal(land2_109927, TX(49))))) {
{
if (less(h4_109933, Value(1950.0), 1)) {
(void)({ const Value t264297 = tags_109934; ({ const Value t264298[] = {TX(2054)}; invoke(t264297, NM(115), SITE(172008), t264298, uint32_t(1)); }); });
}
if (less(h4_109933, Value(1300.0), 0)) {
(void)({ const Value t264299 = tags_109934; ({ const Value t264300[] = {TX(14438)}; invoke(t264299, NM(115), SITE(172009), t264300, uint32_t(1)); }); });
}
if (less(h4_109933, Value(2300.0), 1)) {
(void)({ const Value t264301 = tags_109934; ({ const Value t264302[] = {TX(179)}; invoke(t264301, NM(115), SITE(172010), t264302, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t264305 = get(a2_109928, NM(487), SITE(172011)); !truthy(t264305) ? t264305 : Value(!truthy(({ const Value t264303 = tags_109934; ({ const Value t264304[] = {TX(492)}; invoke(t264303, NM(84), SITE(172012), t264304, uint32_t(1)); }); }))); }))) {
(void)({ const Value t264306 = tags_109934; ({ const Value t264307[] = {TX(492)}; invoke(t264306, NM(307), SITE(172013), t264307, uint32_t(1)); }); });
}
double doy_109935 = (Jmod((Jmod((num(add(day17_109930, Value(std::floor((num(hour_109929) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_109936 = Jmod((Jmod(num(hour_109929), 24.0) + 24.0), 24.0); Value sun_109937 = ({ const Value t264314 = get(o_109926, NM(575), SITE(172014)); !t264314.none() ? t264314 : Value((truthy(({ Value t264312; t264312 = ({ const Value t264313 = get(o_109926, NM(500), SITE(172020)); if (t264313.none()) goto L264311; get(t264313, NM(602), SITE(172021)); }); L264311: t264312; })) ? ({ Value t264310 = get(get(({ const Value t264308 = get(o_109926, NM(500), SITE(172015)); ({ const Value t264309[] = {hour_109929}; invoke(t264308, NM(602), SITE(172016), t264309, uint32_t(1)); }); }), NM(575), SITE(172017)), NM(605), SITE(172018)); (num(t264310) * G.DEG2_5364); }) : (less(get(o_109926, NM(65), SITE(172019)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_109938 = (truthy(get(o_109926, NM(585), SITE(172022))) ? (hr_109936 < 12.5) : (hr_109936 < 12.8)); Value rain2_109939 = ({ const Value t264315[] = {((({ Value t264319 = get(a2_109928, NM(757), SITE(172026)); !equal(t264319, ({ 0.0; undefined; })); }) && !truthy(get(a2_109928, NM(720), SITE(172027)))) ? ({ const Value t264316 = get(a2_109928, NM(489), SITE(172023)); !t264316.none() ? t264316 : Value(0.0); }) : ({ const Value t264318 = ({ const Value t264317 = get(a2_109928, NM(489), SITE(172024)); !t264317.none() ? t264317 : get(o_109926, NM(489), SITE(172025)); }); !t264318.none() ? t264318 : Value(0.0); }))}; call(G.lim4_5362, undefined, t264315, uint32_t(1)); });
if (less(rain2_109939, Value(0.08), 1)) {
{
(void)({ const Value t264320 = get(self, NM(174), SITE(172028)); set(self, NM(3490), t264320, SITE(172029)); t264320; });
(void)({ const bool t264321 = true; set(self, NM(4081), Value(t264321), SITE(172030)); t264321; });
}
}
Value S44_109940 = self; Value dayly_109941 = ({ const Value t264322[] = {sun_109937, Value((-3.0)), Value(6.0)}; call(G.up4_5363, undefined, t264322, uint32_t(3)); }); Value E2_109942 = made(SHAPE(2587), {land2_109927, region2_109932, tags_109934, Value(doy_109935), Value(hr_109936), sun_109937, Value((am_109938 ? 1.0 : 0.0)), Value((less(sun_109937, Value(38.0), 1) || (((hr_109936 > 11.0) && (hr_109936 < 15.5)) && less(sun_109937, Value(12.0), 1)))), h4_109933, ({ const Value t264324 = ({ const Value t264323 = get(a2_109928, NM(490), SITE(172031)); !t264323.none() ? t264323 : get(o_109926, NM(490), SITE(172032)); }); !t264324.none() ? t264324 : Value(15.0); }), (less(get(a2_109928, NM(1106), SITE(172033)), Value(0.5), 1) ? Value(0.0) : rain2_109939), (less(get(a2_109928, NM(1106), SITE(172034)), Value(0.5), 1) ? rain2_109939 : Value(0.0)), ({ const Value t264329 = ({ const Value t264327 = ({ const Value t264325 = get(self, NM(4081), SITE(172035)); !truthy(t264325) ? t264325 : Value(less(rain2_109939, Value(0.06), 0)); }); !truthy(t264327) ? t264327 : Value((({ Value t264326 = get(self, NM(174), SITE(172036)); (num(t264326) - num(get(self, NM(3490), SITE(172037)))); }) < 600.0)); }); !truthy(t264329) ? t264329 : Value((({ Value t264328 = get(self, NM(174), SITE(172038)); (num(t264328) - num(get(self, NM(3490), SITE(172039)))); }) > 4.0)); }), ({ const Value t264330[] = {({ const Value t264331 = get(a2_109928, NM(1063), SITE(172040)); !t264331.none() ? t264331 : Value(0.0); })}; call(G.lim4_5362, undefined, t264330, uint32_t(1)); }), ({ const Value t264332 = get(a2_109928, NM(600), SITE(172041)); !t264332.none() ? t264332 : Value(3.0); }), ({ const Value t264333[] = {({ const Value t264334 = get(a2_109928, NM(1282), SITE(172042)); !t264334.none() ? t264334 : Value(0.0); })}; call(G.lim4_5362, undefined, t264333, uint32_t(1)); }), ({ const Value t264335[] = {({ const Value t264336 = get(a2_109928, NM(534), SITE(172043)); !t264336.none() ? t264336 : Value(0.0); })}; call(G.lim4_5362, undefined, t264335, uint32_t(1)); }), ({ const Value t264337 = get(a2_109928, NM(1250), SITE(172044)); !t264337.none() ? t264337 : Value(0.0); }), Value((!!truthy(get(a2_109928, NM(720), SITE(172045))) && !(equal(land2_109927, TX(452)) && !equal(({ Value t264339; t264339 = ({ const Value t264341 = ({ const Value t264340 = get(o_109926, NM(500), SITE(172046)); if (t264340.none()) goto L264338; get(t264340, NM(104), SITE(172047)); }); if (t264341.none()) goto L264338; const Value t264342 = get(t264341, NM(2090), SITE(172048)); if (t264342.none()) goto L264338; ({ const Value t264343[] = {get(o_109926, NM(500), SITE(172049)), get(self, NM(1912), SITE(172050))}; call(t264342, t264341, t264343, uint32_t(2)); }); }); L264338: t264339; }), TX(1101))))), (equal(land2_109927, TX(452)) ? ({ const Value t264350 = ({ Value t264345; t264345 = ({ const Value t264347 = ({ const Value t264346 = get(o_109926, NM(500), SITE(172051)); if (t264346.none()) goto L264344; get(t264346, NM(104), SITE(172052)); }); if (t264347.none()) goto L264344; const Value t264348 = get(t264347, NM(2090), SITE(172053)); if (t264348.none()) goto L264344; ({ const Value t264349[] = {get(o_109926, NM(500), SITE(172054)), get(self, NM(1912), SITE(172055))}; call(t264348, t264347, t264349, uint32_t(2)); }); }); L264344: t264345; }); truthy(t264350) ? t264350 : TX(2); }) : TX(2)), dayly_109941, ({ const Value t264351[] = {Value((-num(sun_109937))), Value(5.0), Value(11.0)}; call(G.up4_5363, undefined, t264351, uint32_t(3)); }), Value((am_109938 ? 0.0 : ({ Value t264354 = ({ const Value t264352[] = {sun_109937, Value((-10.0)), Value((-3.0))}; call(G.up4_5363, undefined, t264352, uint32_t(3)); }); (num(t264354) * (1.0 - num(({ const Value t264353[] = {sun_109937, Value(5.0), Value(12.0)}; call(G.up4_5363, undefined, t264353, uint32_t(3)); })))); }))), Value((am_109938 ? ({ Value t264357 = ({ const Value t264355[] = {sun_109937, Value((-11.0)), Value((-4.0))}; call(G.up4_5363, undefined, t264355, uint32_t(3)); }); (num(t264357) * (1.0 - num(({ const Value t264356[] = {sun_109937, Value(8.0), Value(18.0)}; call(G.up4_5363, undefined, t264356, uint32_t(3)); })))); }) : 0.0)), ({ const Value t264361 = ({ const Value t264358[] = {({ const Value t264359 = global(NM(768), SITE(172056)); ({ const Value t264360[] = {year_109931, Value(0.0), Value(doy_109935)}; invoke(t264359, NM(769), SITE(172057), t264360, uint32_t(3)); }); })}; construct(global(NM(768), SITE(172058)), t264358, uint32_t(1)); }); invoke(t264361, NM(4086), SITE(172059), nullptr, uint32_t(0)); }), Value(function(w19019, "sees", 2, {S44_109940}, 2)), Value(equal(({ const Value t264365 = ({ const Value t264362[] = {({ const Value t264363 = global(NM(768), SITE(172060)); ({ const Value t264364[] = {year_109931, Value(0.0), Value(doy_109935)}; invoke(t264363, NM(769), SITE(172061), t264364, uint32_t(3)); }); })}; construct(global(NM(768), SITE(172062)), t264362, uint32_t(1)); }); invoke(t264365, NM(4086), SITE(172063), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t264366 = S44_109940; ({ const Value t264367[] = {TX(627), Value(900.0)}; invoke(t264366, NM(3389), SITE(172064), t264367, uint32_t(2)); }); }), Value(function(w19020, "at", 0, {tags_109934}, 2)), Value(function(w19022, "sun_", 2, {sun_109937}, 2)), Value(function(w19023, "year", 2, {Value(doy_109935)}, 2)), Value(function(w19024, "near", 1, {S44_109940}, 2)), Value(function(w19025, "wave", 1, {S44_109940}, 2))});
(void)({ const double t264375 = (truthy(({ const Value t264373 = E2_109942; ({ const Value t264374[] = {TX(2605), TX(1949)}; invoke(t264373, NM(81), SITE(172067), t264374, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t264372 = ({ const Value t264368 = E2_109942; ({ const Value t264369[] = {TX(636), TX(1952)}; invoke(t264368, NM(81), SITE(172065), t264369, uint32_t(2)); }); }); !truthy(t264372) ? t264372 : Value(!truthy(({ const Value t264370 = E2_109942; ({ const Value t264371[] = {TX(492)}; invoke(t264370, NM(81), SITE(172066), t264371, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_109942, NM(172), Value(t264375), SITE(172068)); t264375; });
(void)({ const bool t264376 = less(get(E2_109942, NM(1063), SITE(172069)), Value(0.5), 1); set(E2_109942, NM(4087), Value(t264376), SITE(172070)); t264376; });
(void)({ const Value t264399 = (truthy(({ const Value t264397 = tags_109934; ({ const Value t264398[] = {TX(3246)}; invoke(t264397, NM(84), SITE(172079), t264398, uint32_t(1)); }); })) ? TX(3246) : (truthy(({ const Value t264395 = tags_109934; ({ const Value t264396[] = {TX(775)}; invoke(t264395, NM(84), SITE(172078), t264396, uint32_t(1)); }); })) ? TX(775) : (truthy(({ const Value t264393 = tags_109934; ({ const Value t264394[] = {TX(492)}; invoke(t264393, NM(84), SITE(172077), t264394, uint32_t(1)); }); })) ? TX(492) : (truthy(({ const bool t264392 = (equal(land2_109927, TX(56)) || (equal(region2_109932, TX(622)) && equal(land2_109927, TX(49)))); t264392 ? Value(t264392) : ({ const Value t264390 = tags_109934; ({ const Value t264391[] = {TX(14433)}; invoke(t264390, NM(84), SITE(172076), t264391, uint32_t(1)); }); }); })) ? TX(14442) : (truthy(({ const Value t264388 = tags_109934; ({ const Value t264389[] = {TX(1966)}; invoke(t264388, NM(84), SITE(172075), t264389, uint32_t(1)); }); })) ? TX(1966) : (truthy(({ const Value t264387 = ({ const Value t264384 = ({ const Value t264381 = ({ const Value t264377 = tags_109934; ({ const Value t264378[] = {TX(2054)}; invoke(t264377, NM(84), SITE(172071), t264378, uint32_t(1)); }); }); !truthy(t264381) ? t264381 : Value(!truthy(({ const Value t264379 = tags_109934; ({ const Value t264380[] = {TX(265)}; invoke(t264379, NM(84), SITE(172072), t264380, uint32_t(1)); }); }))); }); truthy(t264384) ? t264384 : ({ const Value t264382 = tags_109934; ({ const Value t264383[] = {TX(34)}; invoke(t264382, NM(84), SITE(172073), t264383, uint32_t(1)); }); }); }); truthy(t264387) ? t264387 : ({ const Value t264385 = tags_109934; ({ const Value t264386[] = {TX(2238)}; invoke(t264385, NM(84), SITE(172074), t264386, uint32_t(1)); }); }); })) ? TX(2054) : TX(265))))))); set(E2_109942, NM(4088), t264399, SITE(172080)); t264399; });
return E2_109942;
}
// function 161444
Value w19141(const Call& c) { (void)c;   const Value H7_110401 = c.fn->held_()[0];  Value a2_110418 = c[0]; Value b_110419 = c[1]; 
return Value(({ Value t266151 = element(element(H7_110401, b_110419), 1.0); (num(t266151) - num(element(element(H7_110401, a2_110418), 1.0))); }));
}
// has 162609
Value w19296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110985 = c[0]; 
return ({ const Value t267919 = ({ const Value t267917 = global(NM(50), SITE(175361)); ({ const Value t267918[] = {get(self, NM(219), SITE(175362))}; invoke(t267917, NM(1415), SITE(175363), t267918, uint32_t(1)); }); }); ({ const Value t267920[] = {Value(function(w19297, "", 1, {g_110985}, 2))}; invoke(t267919, NM(73), SITE(175364), t267920, uint32_t(1)); }); });
}
// function 163686
Value w19405(const Call& c) { (void)c;   const Value x_111443 = c.fn->held_()[0]; const double a2_111456 = num(c.fn->held_()[1]); const Value k_111445 = c.fn->held_()[2]; const double y_111457 = num(c.fn->held_()[3]); const double b_111458 = num(c.fn->held_()[4]); const double shake_111452 = num(c.fn->held_()[5]);   
(void)({ const Value t269415 = x_111443; invoke(t269415, NM(119), SITE(176625), nullptr, uint32_t(0)); });
(void)({ const Value t269416 = x_111443; ({ const Value t269417[] = {Value((a2_111456 - (0.17 * num(k_111445)))), Value(y_111457)}; invoke(t269416, NM(326), SITE(176626), t269417, uint32_t(2)); }); });
(void)({ const Value t269418 = x_111443; ({ const Value t269419[] = {Value((b_111458 + (0.1 * num(k_111445)))), Value(((y_111457 + (0.1 * num(k_111445))) + shake_111452)), Value(b_111458), Value((y_111457 - (0.1 * num(k_111445)))), Value(b_111458), Value((y_111457 - (0.75 * num(k_111445))))}; invoke(t269418, NM(338), SITE(176627), t269419, uint32_t(6)); }); });
(void)({ const Value t269420 = x_111443; ({ const Value t269421[] = {Value((b_111458 + (shake_111452 * 0.4))), Value((-9.0))}; invoke(t269420, NM(276), SITE(176628), t269421, uint32_t(2)); }); });
return undefined;
}
// onto 164254
Value w19460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_111734 = c[0]; 
const Value t270309 = get(self, NM(1199), SITE(177408)); needObject(t270309); Value L5_111735 = get(t270309, NM(207), SITE(177409)); Value site_111736 = get(t270309, NM(1903), SITE(177410)); double g_111737 = (0.3 * num(({ const Value t270310 = get(L5_111735, NM(863), SITE(177411)); truthy(t270310) ? t270310 : Value(0.0); }))); double e_111738 = ({ double t270318 = ({ double t270315 = (truthy(({ Value t270312; t270312 = ({ const Value t270313 = site_111736; if (t270313.none()) goto L270311; get(t270313, NM(565), SITE(177412)); }); L270311: t270312; })) ? 0.3 : 1.05); (t270315 * num(({ const Value t270314[] = {get(L5_111735, NM(65), SITE(177413)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270314, uint32_t(3)); }))); }); (t270318 * (1.4 - (num(({ Value t270317 = ({ Value t270316 = element(q2_111734, 0.0); add(t270316, element(q2_111734, 1.0)); }); add(t270317, element(q2_111734, 2.0)); })) / 765.0))); }); Value day17_111739 = ({ const Value t270321 = ({ const Value t270319 = L5_111735; ({ const Value t270320[] = {q2_111734}; invoke(t270319, NM(193), SITE(177414), t270320, uint32_t(1)); }); }); ({ const Value t270322[] = {Value(function(w19461, "", 2, {Value(g_111737), L5_111735, q2_111734}, 2))}; invoke(t270321, NM(16), SITE(177415), t270322, uint32_t(1)); }); });
return ({ const Value t270323 = day17_111739; ({ const Value t270324[] = {Value(function(w19462, "", 2, {q2_111734, Value(e_111738)}, 2))}; invoke(t270323, NM(16), SITE(177416), t270324, uint32_t(1)); }); });
}
// q_ 164352
double f19471(Value v_111842) { 
return (Jround((num(v_111842) / 10.0)) * 10.0);
}
Value w19471(const Call& c) { (void)c;  return Value(f19471(c[0])); }
// part 164438
Value w19480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111889 = c[0]; Value finish2_111890 = c[1]; 
Value S44_111891 = get(get(self, NM(1199), SITE(177652)), NM(1903), SITE(177653)); Value key7_111892 = n3_111889;
Value M7_111893 = get(self, NM(1312), SITE(177654));
if (((!truthy(M7_111893) || !equal(get(M7_111893, NM(1903), SITE(177655)), S44_111891)) || !equal(get(M7_111893, NM(1853), SITE(177656)), finish2_111890))) {
{
(void)(M7_111893 = ({ const Value t270631 = construct(global(NM(679), SITE(177657)), nullptr, uint32_t(0)); set(self, NM(1312), t270631, SITE(177658)); t270631; }));
(void)({ const Value t270632 = S44_111891; set(M7_111893, NM(1903), t270632, SITE(177659)); t270632; });
(void)({ const Value t270633 = finish2_111890; set(M7_111893, NM(1853), t270633, SITE(177660)); t270633; });
}
}
Value q2_111894 = ({ const Value t270634 = M7_111893; ({ const Value t270635[] = {key7_111892}; invoke(t270634, NM(75), SITE(177661), t270635, uint32_t(1)); }); });
if (!truthy(q2_111894)) {
{
Value k_111895 = f4449(S44_111891, n3_111889, Value((-1.0)), finish2_111890, MISSING);
(void)({ const Value t270636 = get(k_111895, NM(116), SITE(177662)); ({ const Value t270637[] = {Value(function(w19481, "", 2, {}, 2))}; invoke(t270636, NM(21), SITE(177663), t270637, uint32_t(1)); }); });
Value l_111896 = ({ const Value t270638 = get(k_111895, NM(116), SITE(177664)); ({ const Value t270639[] = {Value(function(w19482, "", 2, {}, 2))}; invoke(t270638, NM(78), SITE(177665), t270639, uint32_t(1)); }); });
(void)(q2_111894 = made(SHAPE(2692), {({ const Value t270640 = l_111896; ({ const Value t270641[] = {Value(function(w19483, "", 1, {}, 2))}; invoke(t270640, NM(70), SITE(177666), t270641, uint32_t(1)); }); }), ({ const Value t270642 = l_111896; ({ const Value t270643[] = {Value(function(w19484, "", 1, {}, 2))}; invoke(t270642, NM(70), SITE(177667), t270643, uint32_t(1)); }); }), ({ const Value t270644 = get(k_111895, NM(505), SITE(177668)); ({ const Value t270645[] = {Value(function(w19485, "", 2, {}, 2))}; invoke(t270644, NM(78), SITE(177669), t270645, uint32_t(1)); }); }), get(k_111895, NM(197), SITE(177670)), get(k_111895, NM(1920), SITE(177671))}));
(void)({ const Value t270646 = M7_111893; ({ const Value t270647[] = {key7_111892, q2_111894}; invoke(t270646, NM(76), SITE(177672), t270647, uint32_t(2)); }); });
if (less(get(M7_111893, NM(111), SITE(177673)), Value(60.0), 1)) {
(void)({ const Value t270648 = M7_111893; ({ const Value t270649[] = {get(({ const Value t270651 = ({ const Value t270650 = M7_111893; invoke(t270650, NM(112), SITE(177674), nullptr, uint32_t(0)); }); invoke(t270651, NM(113), SITE(177675), nullptr, uint32_t(0)); }), NM(114), SITE(177676))}; invoke(t270648, NM(115), SITE(177677), t270649, uint32_t(1)); }); });
}
}
}
return q2_111894;
}
// bendAt 166532
Value w19671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112852 = c[0]; 
Value t_112853 = get(self, NM(3860), SITE(179979)); Value w_112854 = get(t_112853, NM(500), SITE(179980)); Value C7_112855 = ({ Value t273063; t273063 = ({ const Value t273064 = get(t_112853, NM(2539), SITE(179981)); if (t273064.none()) goto L273062; get(t273064, NM(1831), SITE(179982)); }); L273062: t273063; });
if (truthy(({ Value t273066; t273066 = ({ const Value t273067 = C7_112855; if (t273067.none()) goto L273065; get(t273067, NM(81), SITE(179983)); }); L273065: t273066; }))) {
return get(({ const Value t273068 = C7_112855; ({ const Value t273069[] = {s2_112852}; invoke(t273068, NM(81), SITE(179984), t273069, uint32_t(1)); }); }), NM(747), SITE(179985));
}
if (!truthy(get(self, NM(735), SITE(179986)))) {
return get(({ const Value t273070 = w_112854; ({ const Value t273071[] = {s2_112852, Value(12.0)}; invoke(t273070, NM(81), SITE(179987), t273071, uint32_t(2)); }); }), NM(747), SITE(179988));
}
Value A3_112856 = ({ Value t273073; t273073 = ({ const Value t273074 = get(t_112853, NM(1600), SITE(179989)); if (t273074.none()) goto L273072; get(t273074, NM(1506), SITE(179990)); }); L273072: t273073; }); Value k_112857 = (equal(({ Value t273081; t273081 = ({ const Value t273082 = A3_112856; if (t273082.none()) goto L273080; get(t273082, NM(4), SITE(179996)); }); L273080: t273081; }), w_112854) ? get(A3_112856, NM(1561), SITE(179991)) : (equal(({ Value t273078; t273078 = ({ const Value t273079 = get(self, NM(3053), SITE(179994)); if (t273079.none()) goto L273077; get(t273079, NM(4), SITE(179995)); }); L273077: t273078; }), w_112854) ? get(self, NM(3053), SITE(179992)) : ({ const Value t273076 = ({ const Value t273075[] = {w_112854}; construct(G.Track_4155, t273075, uint32_t(1)); }); set(self, NM(3053), t273076, SITE(179993)); t273076; })));
return get(({ const Value t273083 = k_112857; ({ const Value t273084[] = {s2_112852, G.PL2_5524}; invoke(t273083, NM(81), SITE(179997), t273084, uint32_t(2)); }); }), NM(152), SITE(179998));
}
// say6 167153
Value w19720(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_113124 = c.fn->held_()[0];  Value k_113138 = c[0]; Value x_113139 = c[1]; Value t274179 = c[2]; if (t274179.undef()) t274179 = Value(0.0); Value near14_113140 = t274179; 
Value w_113141 = element(get(self, NM(2252), SITE(181022)), k_113138);
if (((equal(w_113141, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_113141) - num(x_113139)))), near14_113140, 1)) || (equal(x_113139, Value(0.0)) && !equal(w_113141, Value(0.0))))) {
{
(void)({ const Value t274180 = x_113139; put(get(self, NM(2252), SITE(181023)), k_113138, t274180); t274180; });
(void)({ const Value t274181[] = {k_113138, x_113139}; call(send2_113124, undefined, t274181, uint32_t(2)); });
}
}
return undefined;
}
// load 167594
Value w19760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t274588 = ({ const Value t274587 = get(self, NM(1850), SITE(181543)); !truthy(t274587) ? t274587 : Value(!truthy(get(self, NM(1600), SITE(181544)))); }); !truthy(t274588) ? t274588 : Value(!truthy(get(self, NM(2965), SITE(181545)))); }))) {
(void)({ const Value t274593 = ({ const Value t274591 = ({ const Value t274589 = global(NM(3253), SITE(181546)); ({ const Value t274590[] = {G.ride_exports_4804}; invoke(t274589, NM(3254), SITE(181547), t274590, uint32_t(1)); }); }); ({ const Value t274592[] = {Value(function(w19761, "", 1, {self}, 2)), Value(function(w19762, "", 1, {self}, 2))}; invoke(t274591, NM(1336), SITE(181548), t274592, uint32_t(2)); }); }); set(self, NM(2965), t274593, SITE(181549)); t274593; });
}
return undefined;
}
// function 167595
Value w19761(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_113228 = c[0]; 
(void)({ const Value t274594 = null; set(self, NM(2965), t274594, SITE(181550)); t274594; });
if (!truthy(({ const Value t274595 = m3_113228; invoke(t274595, NM(3861), SITE(181551), nullptr, uint32_t(0)); }))) {
(void)({ const Value t274596 = G.CANNOT_255; set(self, NM(2602), t274596, SITE(181552)); t274596; });
} else {
if (truthy(get(self, NM(1850), SITE(181553)))) {
(void)({ const Value t274598 = ({ const Value t274597[] = {self}; construct(get(m3_113228, NM(3863), SITE(181554)), t274597, uint32_t(1)); }); set(self, NM(1600), t274598, SITE(181555)); t274598; });
}
}
return undefined;
}
// arrow 167992
Value w19794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113372 = c[0]; Value w_113373 = c[1]; Value y_113374 = c[2]; 
if (!truthy(get(self, NM(203), SITE(182369)))) {
return undefined;
}
Value D11_113375 = get(self, NM(1102), SITE(182370)); Value f3_113376 = get(self, NM(710), SITE(182371)); Value on14_113377 = ({ const Value t275300 = ({ const Value t275299 = get(D11_113375, NM(639), SITE(182372)); !truthy(t275299) ? t275299 : Value(!truthy(get(D11_113375, NM(664), SITE(182373)))); }); !truthy(t275300) ? t275300 : get(f3_113376, NM(779), SITE(182374)); });
(void)({ const Value t275305 = ({ Value t275304 = ({ const Value t275301 = get(self, NM(4244), SITE(182375)); truthy(t275301) ? t275301 : Value(0.0); }); add(t275304, Value((({ double t275303 = (truthy(on14_113377) ? 1.0 : 0.0); (t275303 - num(({ const Value t275302 = get(self, NM(4244), SITE(182376)); truthy(t275302) ? t275302 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4244), t275305, SITE(182377)); t275305; });
if (less(get(self, NM(4244), SITE(182378)), Value(0.03), 0)) {
return undefined;
}
bool lit8_113378 = (Jmod((num(get(self, NM(502), SITE(182379))) * 1.45), 1.0) < 0.55); double X_113379 = Jround((num(w_113373) / 2.0)); double Y_113380 = Jround(num(y_113374)); double d_113381 = (equal(({ Value t275307; t275307 = get(({ const Value t275308 = get(self, NM(500), SITE(182380)); if (t275308.none()) goto L275306; get(t275308, NM(104), SITE(182381)); }), NM(271), SITE(182382)); L275306: t275307; }), TX(13)) ? (-1.0) : 1.0);
(void)({ const Value t275309 = x_113372; invoke(t275309, NM(35), SITE(182383), nullptr, uint32_t(0)); });
(void)({ const double t275310 = (num(get(self, NM(4244), SITE(182384))) * 0.6); set(x_113372, NM(30), Value(t275310), SITE(182385)); t275310; });
(void)({ const Value t275311 = TX(14708); set(x_113372, NM(27), t275311, SITE(182386)); t275311; });
(void)({ const Value t275312 = x_113372; invoke(t275312, NM(119), SITE(182387), nullptr, uint32_t(0)); });
(void)({ const Value t275313 = x_113372; ({ const Value t275314[] = {Value((X_113379 + 4.0)), Value(Y_113380), Value(14.0), Value(0.0), Value(7.0)}; invoke(t275313, NM(275), SITE(182388), t275314, uint32_t(5)); }); });
(void)({ const Value t275315 = x_113372; invoke(t275315, NM(204), SITE(182389), nullptr, uint32_t(0)); });
(void)({ const double t275316 = (num(get(self, NM(4244), SITE(182390))) * (lit8_113378 ? 1.0 : 0.25)); set(x_113372, NM(30), Value(t275316), SITE(182391)); t275316; });
(void)({ const Value t275317 = TX(14709); set(x_113372, NM(27), t275317, SITE(182392)); t275317; });
(void)({ const Value t275318 = x_113372; invoke(t275318, NM(119), SITE(182393), nullptr, uint32_t(0)); });
(void)({ const Value t275319 = listed({listed({Value(9.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(0.0), Value((-3.0))}), listed({Value((-9.0)), Value((-3.0))}), listed({Value((-9.0)), Value(3.0)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(7.0)})}); ({ const Value t275320[] = {Value(function(w19795, "", 2, {x_113372, Value(X_113379), Value(d_113381), Value(Y_113380)}, 2))}; invoke(t275319, NM(21), SITE(182394), t275320, uint32_t(1)); }); });
(void)({ const Value t275321 = x_113372; invoke(t275321, NM(277), SITE(182395), nullptr, uint32_t(0)); });
(void)({ const Value t275322 = x_113372; invoke(t275322, NM(204), SITE(182396), nullptr, uint32_t(0)); });
(void)({ const Value t275323 = x_113372; invoke(t275323, NM(40), SITE(182397), nullptr, uint32_t(0)); });
return undefined;
}
// function 168423
Value w19841(const Call& c) { (void)c;   const Value x_113515 = c.fn->held_()[0]; const Value X_113674 = c.fn->held_()[1]; const Value Y_113675 = c.fn->held_()[2];  const Value t276499 = listOf(c[0]); Value a2_113676 = element(t276499, 0.0); Value b_113677 = element(t276499, 1.0); Value k_113678 = c[1]; 
return (truthy(k_113678) ? ({ const Value t276500 = x_113515; ({ const Value t276501[] = {add(X_113674, a2_113676), add(Y_113675, b_113677)}; invoke(t276500, NM(276), SITE(183913), t276501, uint32_t(2)); }); }) : ({ const Value t276502 = x_113515; ({ const Value t276503[] = {add(X_113674, a2_113676), add(Y_113675, b_113677)}; invoke(t276502, NM(326), SITE(183914), t276503, uint32_t(2)); }); }));
}
// ease17 169032
Value w19898(const Call& c) { Globals& G = *now_; (void)c;     Value a2_113944 = c[0]; Value b_113945 = c[1]; Value x_113946 = c[2]; 
Value u_113947 = ({ const Value t276941[] = {Value(({ double t276942 = (num(x_113946) - num(a2_113944)); (t276942 / (num(b_113945) - num(a2_113944))); }))}; call(G.clamp37_5587, undefined, t276941, uint32_t(1)); });
return Value(({ double t276943 = (num(u_113947) * num(u_113947)); (t276943 * (3.0 - (2.0 * num(u_113947)))); }));
}
// mark 169170
Value w19926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277112 = get(self, NM(1041), SITE(184411)); ({ const Value t277113[] = {Value(function(w19927, "", 2, {self}, 2))}; invoke(t277112, NM(21), SITE(184412), t277113, uint32_t(1)); }); });
(void)({ const Value t277116 = get(({ const Value t277114 = get(self, NM(605), SITE(184413)); ({ const Value t277115[] = {TX(14808)}; invoke(t277114, NM(2585), SITE(184414), t277115, uint32_t(1)); }); }), NM(18), SITE(184415)); ({ const Value t277117[] = {TX(4126), Value(({ Value t277118 = get(self, NM(2139), SITE(184416)); equal(t277118, Value((G.PAGES_5591 - 1.0))); }))}; invoke(t277116, NM(19), SITE(184417), t277117, uint32_t(2)); }); });
(void)({ const Value t277119 = self; invoke(t277119, NM(1305), SITE(184418), nullptr, uint32_t(0)); });
return undefined;
}
// stripe 169406
Value f19950(double a2_114106, double b_114107, double long4_114108, double every2_114109, Value col_114110, double near14_114111, double far8_114112, Value x_114063, Value S44_114077, double vx_114070, double eye5_114082, double bend4_114078, double K2_114080, double hy2_114071, double high4_114076) { if (missing(near14_114111)) near14_114111 = 1.4; if (missing(far8_114112)) far8_114112 = 150.0; 
(void)({ const Value t277478 = col_114110; set(x_114063, NM(27), t277478, SITE(184790)); t277478; });
(void)({ const Value t277479 = x_114063; invoke(t277479, NM(119), SITE(184791), nullptr, uint32_t(0)); });
{ double i_114113 = std::floor((num(add(S44_114077, Value(near14_114111))) / every2_114109));
for (; (((i_114113 * every2_114109) - num(S44_114077)) < far8_114112); (i_114113 = (i_114113 + 1.0))) {
{
double z0_114114 = Jmax(near14_114111, ((i_114113 * every2_114109) - num(S44_114077))); double z1_114115 = Jmin(far8_114112, (((i_114113 * every2_114109) + long4_114108) - num(S44_114077)));
if ((z1_114115 <= z0_114114)) {
continue;
}
(void)({ const Value t277481 = x_114063; ({ const Value t277482[] = {Value(f19947(a2_114106, Value(z0_114114), vx_114070, eye5_114082, bend4_114078, K2_114080)), Value(f19948(Value(z0_114114), hy2_114071, high4_114076, K2_114080))}; invoke(t277481, NM(326), SITE(184792), t277482, uint32_t(2)); }); });
(void)({ const Value t277483 = x_114063; ({ const Value t277484[] = {Value(f19947(b_114107, Value(z0_114114), vx_114070, eye5_114082, bend4_114078, K2_114080)), Value(f19948(Value(z0_114114), hy2_114071, high4_114076, K2_114080))}; invoke(t277483, NM(276), SITE(184793), t277484, uint32_t(2)); }); });
(void)({ const Value t277485 = x_114063; ({ const Value t277486[] = {Value(f19947(b_114107, Value(z1_114115), vx_114070, eye5_114082, bend4_114078, K2_114080)), Value(f19948(Value(z1_114115), hy2_114071, high4_114076, K2_114080))}; invoke(t277485, NM(276), SITE(184794), t277486, uint32_t(2)); }); });
(void)({ const Value t277487 = x_114063; ({ const Value t277488[] = {Value(f19947(a2_114106, Value(z1_114115), vx_114070, eye5_114082, bend4_114078, K2_114080)), Value(f19948(Value(z1_114115), hy2_114071, high4_114076, K2_114080))}; invoke(t277487, NM(276), SITE(184795), t277488, uint32_t(2)); }); });
(void)({ const Value t277489 = x_114063; invoke(t277489, NM(277), SITE(184796), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t277490 = x_114063; invoke(t277490, NM(204), SITE(184797), nullptr, uint32_t(0)); });
return undefined;
}
// again 170797
Value w20064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114609 = get(self, NM(219), SITE(186301));
if ((!equal(get(W9_114609, NM(1913), SITE(186302)), TX(2396)) && !equal(get(W9_114609, NM(1913), SITE(186303)), TX(644)))) {
return undefined;
}
if (truthy(get(self, NM(2607), SITE(186304)))) {
return ({ const Value t279049 = get(self, NM(2607), SITE(186305)); invoke(t279049, NM(4315), SITE(186306), nullptr, uint32_t(0)); });
}
(void)({ const Value t279050 = TX(2396); set(W9_114609, NM(1913), t279050, SITE(186307)); t279050; });
(void)({ const double t279051 = 0.0; set(W9_114609, NM(197), Value(t279051), SITE(186308)); t279051; });
(void)({ const bool t279052 = false; set(W9_114609, NM(2267), Value(t279052), SITE(186309)); t279052; });
(void)({ const double t279054 = ({ const double t279053 = 0.0; set(self, NM(2226), Value(t279053), SITE(186310)); t279053; }); set(self, NM(780), Value(t279054), SITE(186311)); t279054; });
return undefined;
}
// function 172635
Value w20380(const Call& c) { (void)c;     Value x_115021 = c[0]; 
return ({ const Value t279727 = ({ Value t279725; t279725 = ({ const Value t279726 = get(x_115021, NM(116), SITE(187286)); if (t279726.none()) goto L279724; get(t279726, NM(100), SITE(187287)); }); L279724: t279725; }); truthy(t279727) ? t279727 : Value(less(get(x_115021, NM(126), SITE(187288)), Value(19.0), 1)); });
}
// courseIn 172894
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value id_115036 = c[0]; 
return ({ const Value t279736 = G.COURSES_5301; ({ const Value t279737[] = {Value(function(w20392, "", 1, {id_115036}, 2))}; invoke(t279736, NM(208), SITE(187304), t279737, uint32_t(1)); }); });
}
// sprayPrice 173440
Value w20458(const Call& c) { Globals& G = *now_; (void)c;     Value i_115166 = c[0]; Value v_115167 = c[1]; 
Value c2_115168 = element(G.CARS6_5739, i_115166); double base11_115169 = ({ Value t279915 = ({ const Value t279912[] = {Value((500.0 + (num(get(c2_115168, NM(2260), SITE(187400))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp41_5724, undefined, t279912, uint32_t(3)); }); (num(t279915) * num(({ const Value t279914 = ({ Value t279913 = made(SHAPE(2819), {Value(0.4), Value(0.12), Value(2.2)}); element(t279913, get(c2_115168, NM(83), SITE(187401))); }); truthy(t279914) ? t279914 : Value(1.0); }))); });
return ({ const Value t279916[] = {Value((base11_115169 * num((equal(Value(kindOf(v_115167)), TX(1960)) ? Value(1.15) : (truthy(({ const Value t279920 = v_115167; ({ const Value t279921[] = {TX(4767)}; invoke(t279920, NM(201), SITE(187404), t279921, uint32_t(1)); }); })) ? get(({ Value t279919 = G.WILD_374; element(t279919, ({ const Value t279917 = v_115167; ({ const Value t279918[] = {Value(2.0)}; invoke(t279917, NM(74), SITE(187402), t279918, uint32_t(1)); }); })); }), NM(152), SITE(187403)) : Value(1.0))))))}; call(G.round52_5729, undefined, t279916, uint32_t(1)); });
}
// tellsOf 173632
Value w20520(const Call& c) { (void)c;     Value car3_115285 = c[0]; 
return ({ const Value t280144 = ({ const Value t280142 = get(car3_115285, NM(2146), SITE(187555)); ({ const Value t280143[] = {Value(function(w20521, "", 1, {car3_115285}, 2))}; invoke(t280142, NM(70), SITE(187556), t280143, uint32_t(1)); }); }); ({ const Value t280145[] = {Value(function(w20522, "", 1, {car3_115285}, 2))}; invoke(t280144, NM(16), SITE(187557), t280145, uint32_t(1)); }); });
}
// function 173881
Value w20546(const Call& c) { (void)c;     Value q2_115323 = c[0]; 
return Value(equal(get(q2_115323, NM(152), SITE(187624)), TX(772)));
}
// function 174057
Value w20592(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115381 = c.fn->held_()[0];  Value c2_115382 = c[0]; 
return ({ const Value t280327 = ({ const Value t280326[] = {s2_115381, c2_115382}; call(G.fit2_5907, undefined, t280326, uint32_t(2)); }); !truthy(t280327) ? t280327 : Value((f5776(c2_115382) > 1200.0)); });
}
// function 174842
Value w20732(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115624 = c.fn->held_()[0];  Value c3_115656 = c[0]; 
return ({ const bool t281433 = (!truthy(get(c3_115656, NM(2147), SITE(188514))) && ({ Value t281430 = get(c3_115656, NM(143), SITE(188515)); less(t281430, ({ const Value t281429[] = {s2_115624}; call(G.stamp2_5842, undefined, t281429, uint32_t(1)); }), 2); })); !t281433 ? Value(t281433) : ({ const Value t281431 = get(c3_115656, NM(2146), SITE(188516)); ({ const Value t281432[] = {Value(function(w20733, "", 1, {}, 2))}; invoke(t281431, NM(73), SITE(188517), t281432, uint32_t(1)); }); }); });
}
// rent 174849
Value w20735(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115659 = c[0]; Value k_115660 = c[1]; Value cover3_115661 = c[2]; 
(void)({ const Value t281436[] = {s2_115659}; call(G.free2_5916, undefined, t281436, uint32_t(1)); });
Value h4_115662 = ({ Value t281437 = get(s2_115659, NM(2289), SITE(188521)); element(t281437, num(k_115660)); });
(void)({ const Value t281438[] = {({ const Value t281440 = ({ const Value t281439 = h4_115662; !truthy(t281439) ? t281439 : Value(!truthy(get(s2_115659, NM(2102), SITE(188522)))); }); !truthy(t281440) ? t281440 : Value(!truthy(get(s2_115659, NM(2284), SITE(188523)))); }), TX(16046)}; call(G.need2_5915, undefined, t281438, uint32_t(2)); });
Value p_115663 = ({ Value t281442 = get(h4_115662, NM(576), SITE(188524)); add(t281442, (truthy(num(cover3_115661)) ? ({ const Value t281441[] = {Value((num(get(h4_115662, NM(576), SITE(188525))) * 0.45))}; call(G.round52_5729, undefined, t281441, uint32_t(1)); }) : Value(0.0))); }); double dep_115664 = (truthy(({ const Value t281444 = get(h4_115662, NM(495), SITE(188526)); !truthy(t281444) ? t281444 : Value(less(get(({ Value t281443 = G.CARS6_5739; element(t281443, get(h4_115662, NM(495), SITE(188527))); }), NM(2260), SITE(188528)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t281445[] = {s2_115659, add(p_115663, Value(dep_115664))}; call(G.cash_5918, undefined, t281445, uint32_t(2)); });
(void)({ const Value t281446[] = {Value(((!truthy(get(get(s2_115659, NM(2157), SITE(188529)), NM(4348), SITE(188530))) || ({ Value t281448 = get(get(s2_115659, NM(2157), SITE(188531)), NM(4348), SITE(188532)); less(t281448, ({ const Value t281447[] = {s2_115659}; call(G.stamp2_5842, undefined, t281447, uint32_t(1)); }), 2); })) || less(get(({ Value t281449 = G.CARS6_5739; element(t281449, get(h4_115662, NM(495), SITE(188533))); }), NM(2260), SITE(188534)), Value(20000.0), 0))), TX(16176)}; call(G.need2_5915, undefined, t281446, uint32_t(2)); });
(void)f5772(s2_115659, Value((-num(p_115663))), TX(3614));
Value car3_115665 = f5774(s2_115659, get(h4_115662, NM(495), SITE(188535)), Value(0.12));
(void)({ const Value t281450 = Value(array()); set(car3_115665, NM(2146), t281450, SITE(188536)); t281450; });
(void)({ const Value t281452 = made(SHAPE(912), {get(({ Value t281451 = G.CARS6_5739; element(t281451, get(h4_115662, NM(495), SITE(188537))); }), NM(484), SITE(188538)), Value(90.0)}); set(car3_115665, NM(1845), t281452, SITE(188539)); t281452; });
(void)({ const Value t281453 = made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_115665, NM(2073), t281453, SITE(188540)); t281453; });
(void)({ const bool t281454 = true; set(car3_115665, NM(2181), Value(t281454), SITE(188541)); t281454; });
(void)({ const Value t281456 = (truthy(num(cover3_115661)) ? ({ const Value t281455[] = {Value((num(get(h4_115662, NM(2285), SITE(188542))) * 0.3))}; call(G.round52_5729, undefined, t281455, uint32_t(1)); }) : get(h4_115662, NM(2285), SITE(188543))); set(car3_115665, NM(2285), t281456, SITE(188544)); t281456; });
(void)({ const Value t281457 = car3_115665; set(s2_115659, NM(2102), t281457, SITE(188545)); t281457; });
(void)({ const Value t281458 = Value(array()); set(s2_115659, NM(2289), t281458, SITE(188546)); t281458; });
return undefined;
}
// function 175159
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     const Value t281734 = listOf(c[0]); Value k_115777 = element(t281734, 0.0); Value v_115778 = element(t281734, 1.0); 
return glue({k_115777, TX(67), ({ const Value t281735[] = {v_115778}; call(G.money_5728, undefined, t281735, uint32_t(1)); })});
}
// markOf 176070
Value w20820(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115845 = c[0]; Value i_115846 = c[1]; Value dist_115847 = c[2]; 
return ({ const Value t281872 = ({ Value t281868; t281868 = ({ const Value t281870 = ({ Value t281869 = get(s2_115845, NM(1219), SITE(188925)); element(t281869, glue({i_115846, TX(2883), dist_115847})); }); if (t281870.none()) goto L281867; get(t281870, NM(2104), SITE(188926)); }); L281867: t281868; }); !t281872.none() ? t281872 : ({ const Value t281871[] = {Value((num(element(get(element(G.T5_5744, i_115846), NM(2022), SITE(188927)), dist_115847)) * 0.99))}; call(G.r3_5726, undefined, t281871, uint32_t(1)); }); });
}
// asLeft 176154
Value w20836(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115878 = c[0]; Value c2_115879 = c[1]; 
return (truthy(({ const bool t281928 = ({ Value t281927 = get(c2_115879, NM(143), SITE(188998)); less(t281927, ({ const Value t281926[] = {s2_115878}; call(G.stamp2_5842, undefined, t281926, uint32_t(1)); }), 1); }); !t281928 ? Value(t281928) : get(c2_115879, NM(2333), SITE(188999)); })) ? ({ Obj* t281925 = object(2); copyInto(t281925, c2_115879); copyInto(t281925, get(c2_115879, NM(2333), SITE(188997))); Value{t281925}; }) : c2_115879);
}
// function 176243
Value w20874(const Call& c) { (void)c;     Value x_115978 = c[0]; 
return Value(!truthy(get(x_115978, NM(442), SITE(189605))));
}
// h2 176413
Value w21001(const Call& c) { (void)c;     Value s2_116187 = c[0]; 
return ({ const Value t283334 = Value(toStr(({ const Value t283333 = s2_116187; !t283333.none() ? t283333 : TX(2); }))); ({ const Value t283335[] = {regex(TX(14134), "g"), Value(function(w21002, "", 1, {}, 2))}; invoke(t283334, NM(1659), SITE(190429), t283335, uint32_t(2)); }); });
}
// rival 176730
Value w21050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t283811 = get(self, NM(3866), SITE(191054)); needObject(t283811); Value S44_116321 = get(t283811, NM(846), SITE(191055)); Value cars6_116322 = get(t283811, NM(1512), SITE(191056)); Value track3_116323 = get(t283811, NM(1561), SITE(191057)); Value describe2_116324 = get(t283811, NM(3891), SITE(191058)); Value run9_116325 = get(get(S44_116321, NM(680), SITE(191059)), NM(617), SITE(191060)); Value t_116326 = ({ Value t283813; t283813 = ({ const Value t283814 = run9_116325; if (t283814.none()) goto L283812; get(t283814, NM(2210), SITE(191061)); }); L283812: t283813; });
if (!truthy(t_116326)) {
return null;
}
Value c2_116327 = element(cars6_116322, get(t_116326, NM(495), SITE(191062))); Value tr_116328 = ({ const Value t283815[] = {get(t_116326, NM(495), SITE(191063))}; call(track3_116323, undefined, t283815, uint32_t(1)); }); Value car3_116329 = ({ Obj* t283816 = object(1); copyInto(t283816, ({ const Value t283817[] = {get(t_116326, NM(495), SITE(191064)), TX(52)}; call(describe2_116324, undefined, t283817, uint32_t(2)); })); Value{t283816}; }); Value g_116330 = f5424(get(c2_116327, NM(1193), SITE(191065)), MISSING); Value end2_116331 = ({ Value t283818 = get(tr_116328, NM(1853), SITE(191066)); add(t283818, get(tr_116328, NM(2024), SITE(191067))); }); Value go4_116332 = ({ const Value t283819 = g_116330; ({ const Value t283820[] = {Value(function(w21051, "", 1, {}, 2))}; invoke(t283819, NM(711), SITE(191068), t283820, uint32_t(1)); }); }); double t0_116333 = (less(go4_116332, Value(0.0), 1) ? ((num(go4_116332) - ({ double t283822 = (num(element(g_116330, go4_116332)) - 0.305); (t283822 / Jmax(0.000001, ({ Value t283821 = element(g_116330, go4_116332); (num(t283821) - num(element(g_116330, (num(go4_116332) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_116334 = (num(({ const Value t283823[] = {g_116330, get(tr_116328, NM(1853), SITE(191069))}; call(G.crossing_5175, undefined, t283823, uint32_t(2)); })) - t0_116333); Value et_116335 = ({ const Value t283825 = ({ const Value t283824 = get(t_116326, NM(2104), SITE(191070)); !t283824.none() ? t283824 : get(t_116326, NM(2305), SITE(191071)); }); !t283825.none() ? t283825 : Value(base11_116334); }); double k_116336 = (base11_116334 / num(et_116335)); Value pos_116337 = Value(array());
{ double n3_116344 = 0.0;
for (; (n3_116344 < 1800.0); (n3_116344 = (n3_116344 + 1.0))) {
{
Value p_116345 = ({ const Value t283827[] = {g_116330, Value((Jmax(0.0, (t0_116333 + (({ double t283828 = (n3_116344 / 10.0); (t283828 - num(get(t_116326, NM(1596), SITE(191072)))); }) * k_116336))) * 10.0))}; call(G.along2_5173, undefined, t283827, uint32_t(2)); });
(void)({ const Value t283829 = pos_116337; ({ const Value t283830[] = {p_116345}; invoke(t283829, NM(2), SITE(191073), t283830, uint32_t(1)); }); });
if (less(p_116345, (looseEqual(get(t_116326, NM(2104), SITE(191076)), null) ? Value((num(get(tr_116328, NM(1853), SITE(191074))) * 0.4)) : get(tr_116328, NM(1853), SITE(191075))), 3)) {
break;
}
}
} }
Value all6_116338 = (looseEqual(get(t_116326, NM(2104), SITE(191079)), null) ? f5429(pos_116337, Value((num(get(tr_116328, NM(1853), SITE(191077))) * 0.4)), end2_116331) : f5429(pos_116337, get(tr_116328, NM(1853), SITE(191078)), end2_116331)); Value own9_116339 = ({ Obj* t283831 = object(3); copyInto(t283831, car3_116329); t283831->put(NM(2026), get(get(c2_116327, NM(1270), SITE(191080)), NM(2026), SITE(191081))); t283831->put(NM(2068), get(c2_116327, NM(2068), SITE(191082))); Value{t283831}; }); Value v_116340 = ({ Value t283832 = get(own9_116339, NM(2068), SITE(191083)); Value t283833 = get(c2_116327, NM(2562), SITE(191084)); f5431(own9_116339, t283832, t283833, all6_116338, get(tr_116328, NM(1853), SITE(191085))); }); Value d_116341 = ({ const Value t283834 = self; ({ const Value t283835[] = {run9_116325}; invoke(t283834, NM(1074), SITE(191086), t283835, uint32_t(1)); }); }); Value x_116342 = (looseEqual(get(t_116326, NM(2104), SITE(191088)), null) ? null : add(({ const Value t283836[] = {all6_116338, get(tr_116328, NM(1853), SITE(191087))}; call(G.crossing_5175, undefined, t283836, uint32_t(2)); }), d_116341));
return made(SHAPE(2919), {get(t_116326, NM(91), SITE(191089)), all6_116338, get(t_116326, NM(495), SITE(191090)), d_116341, x_116342, (looseEqual(get(t_116326, NM(2104), SITE(191092)), null) ? Value((num(get(tr_116328, NM(1853), SITE(191091))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2920), {get(t_116326, NM(495), SITE(191093)), ({ Value t283839 = get(own9_116339, NM(2025), SITE(191094)); add(t283839, Value(({ Value t283838 = get(c2_116327, NM(2562), SITE(191095)); (num(t283838) * ({ Value t283837 = get(own9_116339, NM(2006), SITE(191096)); (num(t283837) - num(get(own9_116339, NM(2025), SITE(191097)))); })); }))); }), all6_116338, get(v_116340, NM(0), SITE(191098)), get(v_116340, NM(2027), SITE(191099)), d_116341})});
}
// slip 176762
Value w21056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_116357 = c[0]; Value t_116358 = c[1]; 
const Value t283859 = get(self, NM(3866), SITE(191170)); needObject(t283859); Value S44_116359 = get(t283859, NM(846), SITE(191171)); Value r4_116360 = get(S44_116359, NM(680), SITE(191172)); Value run9_116361 = get(r4_116360, NM(617), SITE(191173)); Value res_116362 = ({ const Value t283860 = self; ({ const Value t283861[] = {t_116358}; invoke(t283860, NM(2086), SITE(191174), t283861, uint32_t(1)); }); }); Value o_116363 = ({ const Value t283862 = self; ({ const Value t283863[] = {res_116362}; invoke(t283862, NM(2234), SITE(191175), t283863, uint32_t(1)); }); }); Value th2_116364 = get(run9_116361, NM(2210), SITE(191176)); Value y_116365 = ({ const Value t283865 = ({ const Value t283864 = get(run9_116361, NM(2304), SITE(191177)); !truthy(t283864) ? t283864 : Value(!truthy(get(run9_116361, NM(211), SITE(191178)))); }); !truthy(t283865) ? t283865 : get(run9_116361, NM(2305), SITE(191179)); }); Value w_116366 = ({ const Value t283868 = o_116363; !truthy(t283868) ? t283868 : ({ Value t283867 = ({ Value t283866 = G.WHY_6004; element(t283866, get(o_116363, NM(2306), SITE(191180))); }); element(t283867, (truthy(get(o_116363, NM(154), SITE(191181))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r4_116360, NM(2250), SITE(191182)))) {
(void)({ const Value t283869 = self; ({ const Value t283870[] = {r4_116360, res_116362}; invoke(t283869, NM(699), SITE(191183), t283870, uint32_t(2)); }); });
}
(void)({ const Value t283920 = glue({TX(2944), (truthy(o_116363) ? (truthy(get(o_116363, NM(154), SITE(191185))) ? TX(2881) : glue({({ const Value t283871[] = {get(th2_116364, NM(91), SITE(191184))}; call(G.h2_6002, undefined, t283871, uint32_t(1)); }), TX(2886)})) : (looseEqual(get(res_116362, NM(2104), SITE(191189)), null) ? TX(2945) : (less(get(res_116362, NM(1596), SITE(191188)), Value(0.0), 0) ? glue({({ const Value t283872[] = {get(res_116362, NM(2104), SITE(191186))}; call(G.f_6001, undefined, t283872, uint32_t(1)); }), TX(16743)}) : ({ const Value t283873[] = {get(res_116362, NM(2104), SITE(191187))}; call(G.f_6001, undefined, t283873, uint32_t(1)); })))), TX(2801), (truthy(o_116363) ? glue({TX(2861), w_116366, (truthy(({ const Value t283875 = regex(TX(16744), ""); ({ const Value t283876[] = {w_116366}; invoke(t283875, NM(72), SITE(191191), t283876, uint32_t(1)); }); })) ? glue({TX(67), ({ const Value t283874[] = {get(o_116363, NM(2307), SITE(191190))}; call(G.f_6001, undefined, t283874, uint32_t(1)); }), TX(2837)}) : TX(2)), TX(16745)}) : TX(2)), (less(get(res_116362, NM(2209), SITE(191194)), Value(0.0), 1) ? glue({TX(16746), ({ const Value t283877[] = {({ const Value t283878 = get(r4_116360, NM(1335), SITE(191192)); truthy(t283878) ? t283878 : glue({TX(3674), Value(Jround(num(get(res_116362, NM(2209), SITE(191193))))), TX(3675)}); })}; call(G.h2_6002, undefined, t283877, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t283882 = get(get(S44_116359, NM(2547), SITE(191198)), NM(63), SITE(191199)); !truthy(t283882) ? t283882 : Value((!looseEqual(get(res_116362, NM(2104), SITE(191200)), null) || less(get(res_116362, NM(1596), SITE(191201)), Value(0.0), 0))); })) ? ({ const Value t283880 = glue({TX(16747), ({ const Value t283879[] = {get(res_116362, NM(1596), SITE(191195)), Value(equal(get(run9_116361, NM(574), SITE(191196)), TX(3654)))}; call(G.startWord_6005, undefined, t283879, uint32_t(2)); }), TX(2803)}); ({ const Value t283881[] = {regex(TX(16748), ""), TX(2)}; invoke(t283880, NM(1659), SITE(191197), t283881, uint32_t(2)); }); }) : TX(2)), TX(16749), (truthy(th2_116364) ? glue({TX(16750), ({ const Value t283883[] = {get(th2_116364, NM(91), SITE(191202))}; call(G.h2_6002, undefined, t283883, uint32_t(1)); }), TX(16751)}) : TX(2)), TX(16752), (truthy(y_116365) ? ({ Value t283888 = ({ const Value t283884 = get(run9_116361, NM(2305), SITE(191203)); ({ const Value t283885[] = {Value(2.0)}; invoke(t283884, NM(437), SITE(191204), t283885, uint32_t(1)); }); }); f21058(TX(16276), t283888, ({ const Value t283886 = get(th2_116364, NM(2305), SITE(191205)); ({ const Value t283887[] = {Value(2.0)}; invoke(t283886, NM(437), SITE(191206), t283887, uint32_t(1)); }); }), th2_116364); }) : TX(2)), (truthy(({ const Value t283905 = ({ const Value t283902 = th2_116364; !truthy(t283902) ? t283902 : Value(!truthy(y_116365)); }); !truthy(t283905) ? t283905 : Value((std::fabs(num(({ const Value t283903 = self; ({ const Value t283904[] = {run9_116361}; invoke(t283903, NM(1074), SITE(191213), t283904, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t283901 = (less(({ const Value t283893 = self; ({ const Value t283894[] = {run9_116361}; invoke(t283893, NM(1074), SITE(191209), t283894, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t283891 = ({ const Value t283889 = self; ({ const Value t283890[] = {run9_116361}; invoke(t283889, NM(1074), SITE(191207), t283890, uint32_t(1)); }); }); ({ const Value t283892[] = {Value(2.0)}; invoke(t283891, NM(437), SITE(191208), t283892, uint32_t(1)); }); }) : TX(2920)); f21058(TX(14359), t283901, (less(({ const Value t283899 = self; ({ const Value t283900[] = {run9_116361}; invoke(t283899, NM(1074), SITE(191212), t283900, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t283897 = Value((-num(({ const Value t283895 = self; ({ const Value t283896[] = {run9_116361}; invoke(t283895, NM(1074), SITE(191210), t283896, uint32_t(1)); }); })))); ({ const Value t283898[] = {Value(2.0)}; invoke(t283897, NM(437), SITE(191211), t283898, uint32_t(1)); }); }) : TX(2920)), th2_116364); }) : TX(2)), ({ Value t283910 = (truthy(({ const Value t283907 = get(res_116362, NM(1596), SITE(191215)); truthy(t283907) ? t283907 : Value(!looseEqual(get(res_116362, NM(2104), SITE(191216)), null)); })) ? ({ const Value t283906[] = {get(res_116362, NM(1596), SITE(191214))}; call(G.f_6001, undefined, t283906, uint32_t(1)); }) : TX(2920)); f21058(TX(14387), t283910, ({ const Value t283909 = th2_116364; !truthy(t283909) ? t283909 : ({ const Value t283908[] = {get(th2_116364, NM(1596), SITE(191217))}; call(G.f_6001, undefined, t283908, uint32_t(1)); }); }), th2_116364); }), ({ Value t283914 = glue({TX(14160), ({ const Value t283911[] = {get(res_116362, NM(2104), SITE(191218))}; call(G.f_6001, undefined, t283911, uint32_t(1)); }), TX(6834)}); f21058(TX(5450), t283914, ({ const Value t283913 = th2_116364; !truthy(t283913) ? t283913 : glue({TX(14160), ({ const Value t283912[] = {get(th2_116364, NM(2104), SITE(191219))}; call(G.f_6001, undefined, t283912, uint32_t(1)); }), TX(6834)}); }), th2_116364); }), (truthy(y_116365) ? ({ Value t283917 = ({ Value t283915 = get(res_116362, NM(2104), SITE(191220)); f21057(t283915, get(run9_116361, NM(2305), SITE(191221))); }); f21058(TX(16753), t283917, ({ Value t283916 = get(th2_116364, NM(2104), SITE(191222)); f21057(t283916, get(th2_116364, NM(2305), SITE(191223))); }), th2_116364); }) : TX(2)), (truthy(({ const bool t283919 = !truthy(th2_116364); !t283919 ? Value(t283919) : element(get(get(S44_116359, NM(617), SITE(191226)), NM(2559), SITE(191227)), 0.0); })) ? f21058(TX(16754), ({ const Value t283918[] = {element(element(get(get(S44_116359, NM(617), SITE(191224)), NM(2559), SITE(191225)), 0.0), 0.0)}; call(G.f_6001, undefined, t283918, uint32_t(1)); }), undefined, th2_116364) : TX(2)), TX(16755)}); set(el2_116357, NM(108), t283920, SITE(191228)); t283920; });
(void)({ const bool t283921 = true; set(get(S44_116359, NM(617), SITE(191229)), NM(610), Value(t283921), SITE(191230)); t283921; });
return undefined;
}
// function 178835
Value w21298(const Call& c) { (void)c;     Value c2_116910 = c[0]; 
return ({ const Value t285310 = c2_116910; ({ const Value t285311[] = {TX(4256), Value(function(w21299, "", 1, {c2_116910}, 2))}; invoke(t285310, NM(2444), SITE(192399), t285311, uint32_t(2)); }); });
}
// function 178872
Value w21315(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116940 = c.fn->held_()[0];  Value p_116941 = c[0]; 
Value d_116942 = ({ const Value t285364 = get(get(c2_116940, NM(103), SITE(192466)), NM(2457), SITE(192467)); truthy(t285364) ? t285364 : construct(global(NM(768), SITE(192468)), nullptr, uint32_t(0)); }); Value lit8_116943 = ({ const Value t285369 = ({ const Value t285368 = ({ const Value t285366 = get(get(c2_116940, NM(103), SITE(192469)), NM(4384), SITE(192470)); truthy(t285366) ? t285366 : Value(less(({ const Value t285365 = d_116942; invoke(t285365, NM(1385), SITE(192471), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t285368) ? t285368 : Value(less(({ const Value t285367 = d_116942; invoke(t285367, NM(1385), SITE(192472), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t285369) ? t285369 : Value((Jmod(num(get(c2_116940, NM(174), SITE(192473))), 40.0) < 26.0)); });
if (truthy(lit8_116943)) {
(void)({ const Value t285370 = p_116941; ({ const Value t285371[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t285370, NM(524), SITE(192474), t285371, uint32_t(6)); }); });
}
(void)({ const Value t285372 = p_116941; ({ const Value t285373[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2643), Value(0.0)}; invoke(t285372, NM(61), SITE(192475), t285373, uint32_t(6)); }); });
if (truthy(lit8_116943)) {
(void)({ const Value t285374 = p_116941; ({ const Value t285375[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_116940, NM(174), SITE(192476))) * 14.0))))), TX(16912), Value(0.0)}; invoke(t285374, NM(549), SITE(192477), t285375, uint32_t(6)); }); });
}
(void)({ const Value t285376 = p_116941; ({ const Value t285377[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_6088}; invoke(t285376, NM(171), SITE(192478), t285377, uint32_t(4)); }); });
(void)({ const Value t285378 = p_116941; ({ const Value t285379[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4568), Value(0.0)}; invoke(t285378, NM(171), SITE(192479), t285379, uint32_t(5)); }); });
double h4_116944 = ({ double t285382 = Jmod(num(({ const Value t285380 = d_116942; invoke(t285380, NM(1385), SITE(192480), nullptr, uint32_t(0)); })), 12.0); (t285382 + (num(({ const Value t285381 = d_116942; invoke(t285381, NM(1386), SITE(192481), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_116945 = (num(({ const Value t285383 = d_116942; invoke(t285383, NM(1386), SITE(192482), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t285384 = p_116941; ({ const Value t285385[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_116944 / 12.0) * num(G.TAU73_6071))) * 0.018))), Value((0.2 + (std::cos(((h4_116944 / 12.0) * num(G.TAU73_6071))) * 0.018)))})}), G.INK11_6075, Value(0.006)}; invoke(t285384, NM(117), SITE(192483), t285385, uint32_t(3)); }); });
(void)({ const Value t285386 = p_116941; ({ const Value t285387[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_116945 * num(G.TAU73_6071))) * 0.029))), Value((0.2 + (std::cos((m3_116945 * num(G.TAU73_6071))) * 0.029)))})}), G.INK11_6075, Value(0.004)}; invoke(t285386, NM(117), SITE(192484), t285387, uint32_t(3)); }); });
if (truthy(get(get(c2_116940, NM(103), SITE(192485)), NM(4385), SITE(192486)))) {
return undefined;
}
if (truthy(lit8_116943)) {
(void)({ const Value t285388 = p_116941; ({ const Value t285389[] = {Value(0.04), Value(0.0), Value(function(w21316, "", 1, {c2_116940}, 2))}; invoke(t285388, NM(664), SITE(192487), t285389, uint32_t(3)); }); });
} else {
{
(void)({ const Value t285390 = p_116941; ({ const Value t285391[] = {TX(16913), TX(12218), Value(0.0)}; invoke(t285390, NM(550), SITE(192488), t285391, uint32_t(3)); }); });
(void)({ const Value t285392 = p_116941; ({ const Value t285393[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16914), Value(0.0)}; invoke(t285392, NM(61), SITE(192489), t285393, uint32_t(6)); }); });
}
}
return undefined;
}
// LOW 179263
Value w21404(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_6171);
}
// function 179833
Value w21487(const Call& c) { (void)c;     Value c2_117279 = c[0]; 
return Value(!truthy(get(c2_117279, NM(2181), SITE(193158))));
}
// mowed 180049
Value w21513(const Call& c) { (void)c;     Value p_117349 = c[0]; Value t_117350 = c[1]; Value run9_117351 = c[2]; 
(void)({ const Value t286512 = p_117349; ({ const Value t286513[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t286512, NM(239), SITE(193321), t286513, uint32_t(3)); }); });
double j_117352 = (truthy(run9_117351) ? (std::sin((num(t_117350) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t286514 = p_117349; ({ const Value t286515[] = {Value(0.0), Value(j_117352), Value(function(w21514, "", 1, {}, 2))}; invoke(t286514, NM(664), SITE(193322), t286515, uint32_t(3)); }); });
return undefined;
}
// function 180464
Value w21542(const Call& c) { (void)c;   const Value c2_117423 = c.fn->held_()[0]; const double u_117424 = num(c.fn->held_()[1]);  Value p_117426 = c[0]; 
if (truthy(get(get(c2_117423, NM(103), SITE(193456)), NM(4400), SITE(193457)))) {
return undefined;
}
(void)({ const Value t286692 = p_117426; ({ const Value t286693[] = {Value(0.0), Value((-0.0 - ((u_117424 * u_117424) * 0.22))), Value(0.006), Value(0.011), TX(17069), Value(0.0)}; invoke(t286692, NM(549), SITE(193458), t286693, uint32_t(6)); }); });
return undefined;
}
// things19 180527
Value w21559(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117466 = c[0]; 
Value V5_117467 = get(shop2_117466, NM(789), SITE(193571)); Value P15_117468 = get(shop2_117466, NM(142), SITE(193572));
if (truthy(get(P15_117468, NM(143), SITE(193573)))) {
return Value(array());
}
return listed({(truthy(({ const Value t286818[] = {get(P15_117468, NM(542), SITE(193586)), TX(4502)}; call(G.has9_6178, undefined, t286818, uint32_t(2)); })) ? made(SHAPE(2937), {TX(1781), ({ const Value t286810 = V5_117467; ({ const Value t286811[] = {Value((num(get(P15_117468, NM(186), SITE(193574))) - 1.78))}; invoke(t286810, NM(477), SITE(193575), t286811, uint32_t(1)); }); }), Value(({ Value t286813 = get(V5_117467, NM(481), SITE(193576)); (num(t286813) - ({ double t286812 = (G.HIGH10_6170 - 0.0); (t286812 * num(get(V5_117467, NM(152), SITE(193577)))); })); })), Value((1.26 * num(get(V5_117467, NM(152), SITE(193578))))), Value((0.2 * num(get(V5_117467, NM(152), SITE(193579)))))}) : made(SHAPE(2937), {TX(1781), ({ const Value t286814 = V5_117467; ({ const Value t286815[] = {Value((num(get(P15_117468, NM(133), SITE(193580))) - 0.12))}; invoke(t286814, NM(477), SITE(193581), t286815, uint32_t(1)); }); }), Value(({ Value t286817 = get(V5_117467, NM(481), SITE(193582)); (num(t286817) - ({ double t286816 = G.HIGH10_6170; (t286816 * num(get(V5_117467, NM(152), SITE(193583)))); })); })), Value((0.28 * num(get(V5_117467, NM(152), SITE(193584))))), Value((0.6 * num(get(V5_117467, NM(152), SITE(193585)))))})), made(SHAPE(2937), {TX(1079), ({ const Value t286819 = V5_117467; ({ const Value t286820[] = {Value((num(get(P15_117468, NM(186), SITE(193587))) - 1.55))}; invoke(t286819, NM(477), SITE(193588), t286820, uint32_t(1)); }); }), ({ Value t286821 = get(V5_117467, NM(8), SITE(193589)); add(t286821, Value((0.14 * num(get(V5_117467, NM(152), SITE(193590)))))); }), Value((0.9 * num(get(V5_117467, NM(152), SITE(193591))))), Value((0.34 * num(get(V5_117467, NM(152), SITE(193592)))))})});
}
// no 181330
Value w21702(const Call& c) { (void)c;     Value d_117856 = c[0]; 
return made(SHAPE(2970), {TX(17202), listed({({ Obj* t287936 = object(6); copyInto(t287936, d_117856); t287936->put(NM(673), TX(2385)); t287936->put(NM(1140), TX(3335)); t287936->put(NM(488), Value(18.6)); t287936->put(NM(754), Value(0.0)); t287936->put(NM(1107), Value(function(w21703, "play", 1, {}, 0))); Value{t287936}; })})});
}
// lying4 181421
Value w21719(const Call& c) { Globals& G = *now_; (void)c;     Value d_117876 = c[0]; 
return (equal(get(d_117876, NM(152), SITE(194279)), TX(766)) ? made(SHAPE(2971), {Value(G.CHIN_6235), Value(true)}) : (equal(get(d_117876, NM(152), SITE(194278)), TX(4699)) ? made(SHAPE(2972), {Value(G.UP_6238)}) : ({ const Value t287975[] = {d_117876}; call(G.low7_6236, undefined, t287975, uint32_t(1)); })));
}
// X 181607
Value w21739(const Call& c) { (void)c;   const Value V5_117926 = c.fn->held_()[0]; const Value dx_117930 = c.fn->held_()[1];  Value m3_117933 = c[0]; 
return ({ const Value t288083 = V5_117926; ({ const Value t288084[] = {add(m3_117933, dx_117930)}; invoke(t288083, NM(477), SITE(194338), t288084, uint32_t(1)); }); });
}
// function 181919
Value w21750(const Call& c) { (void)c;   const Value c2_117961 = c.fn->held_()[0];  Value n3_117962 = c[0]; 
return ({ const Value t288125[] = {({ const Value t288126 = c2_117961; ({ const Value t288127[] = {n3_117962, add(n3_117962, Value(2.0))}; invoke(t288126, NM(74), SITE(194359), t288127, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(194358)), undefined, t288125, uint32_t(2)); });
}
// function 183194
Value w21913(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183333
Value w21928(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_118410 = c.fn->held_()[0]; const Value d_118409 = c.fn->held_()[1];  Value f3_118413 = c[0]; Value k_118414 = c[1]; 
return (truthy(({ const Value t289118 = ({ const Value t289115 = want_118410; !truthy(t289115) ? t289115 : get(d_118409, NM(425), SITE(195171)); }); !truthy(t289118) ? t289118 : Value(!truthy(({ const Value t289116 = want_118410; ({ const Value t289117[] = {element(get(d_118409, NM(425), SITE(195172)), k_118414)}; invoke(t289116, NM(443), SITE(195173), t289117, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t289113 = self; ({ const Value t289114[] = {k_118414}; invoke(t289113, NM(1946), SITE(195170), t289114, uint32_t(1)); }); }));
}
// function 183707
Value w21971(const Call& c) { (void)c;   Box* top3_118536 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_118544 = c[0]; 
return Value(less(s2_118544, Value((num(top3_118536->v) * 0.0251)), 1));
}
// function 183840
Value w21985(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1478), SITE(195746)), NM(111), SITE(195747)))) {
{
(void)({ const Value t289745[] = {get(self, NM(2326), SITE(195749))}; call(global(NM(2555), SITE(195748)), undefined, t289745, uint32_t(1)); });
(void)({ const Value t289746 = null; set(self, NM(2326), t289746, SITE(195750)); t289746; });
}
} else {
if ((!truthy(get(self, NM(2219), SITE(195751))) || (({ Value t289747 = get(get(self, NM(2219), SITE(195752)), NM(4038), SITE(195753)); (num(t289747) - num(get(self, NM(1039), SITE(195754)))); }) > 0.4))) {
(void)({ const Value t289748 = self; invoke(t289748, NM(4418), SITE(195755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// answer 184223
Value w22041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118728 = c[0]; 
Value t_118729 = get(self, NM(1443), SITE(196376)); Value S44_118730 = Value(function(w22042, "S44", 1, {self}, 2));
(void)({ const Value t290358 = made(SHAPE(3025), {get(self, NM(174), SITE(196377)), add(({ const Value t290357 = ({ Value t290355; t290355 = ({ const Value t290356 = element(t_118729, id_118728); if (t290356.none()) goto L290354; get(t290356, NM(126), SITE(196378)); }); L290354: t290355; }); truthy(t290357) ? t290357 : Value(0.0); }), Value(1.0))}); put(t_118729, id_118728, t290358); t290358; });
if (truthy(({ Value t290360; t290360 = ({ const Value t290362 = ({ Value t290361 = G.PLACE5_6255; element(t290361, get(self, NM(673), SITE(196379))); }); if (t290362.none()) goto L290359; const Value t290363 = get(t290362, NM(2136), SITE(196380)); if (t290363.none()) goto L290359; ({ const Value t290364[] = {self, id_118728, get(element(t_118729, id_118728), NM(126), SITE(196381)), S44_118730}; call(t290363, t290362, t290364, uint32_t(4)); }); }); L290359: t290360; }))) {
return undefined;
}
if ((equal(id_118728, TX(4106)) || equal(id_118728, TX(966)))) {
{
(void)({ const Value t290365[] = {TX(11917)}; call(S44_118730, undefined, t290365, uint32_t(1)); });
if ((equal(get(element(t_118729, id_118728), NM(126), SITE(196382)), Value(3.0)) && !truthy(get(self, NM(2252), SITE(196383))))) {
(void)({ const Value t290366 = self; ({ const Value t290367[] = {TX(3158), TX(17289), Value(0.6)}; invoke(t290366, NM(4391), SITE(196384), t290367, uint32_t(3)); }); });
}
}
}
if (equal(id_118728, TX(1366))) {
(void)({ const Value t290368[] = {TX(11931)}; call(S44_118730, undefined, t290368, uint32_t(1)); });
}
if (equal(id_118728, TX(4091))) {
(void)({ const Value t290369[] = {TX(1520)}; call(S44_118730, undefined, t290369, uint32_t(1)); });
}
if (equal(id_118728, TX(4102))) {
{
(void)({ const Value t290370[] = {TX(4246), Value((-6.0))}; call(S44_118730, undefined, t290370, uint32_t(2)); });
(void)({ const Value t290371[] = {TX(17238), Value(0.0), Value(function(w22044, "", 0, {}, 2))}; call(S44_118730, undefined, t290371, uint32_t(3)); });
}
}
if (truthy(({ const Value t290374 = ({ const Value t290372 = id_118728; ({ const Value t290373[] = {TX(2302)}; invoke(t290372, NM(201), SITE(196385), t290373, uint32_t(1)); }); }); truthy(t290374) ? t290374 : Value(equal(id_118728, TX(17287))); }))) {
(void)({ const Value t290375[] = {TX(742)}; call(S44_118730, undefined, t290375, uint32_t(1)); });
}
return undefined;
}
// function 184371
Value w22067(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118787 = num(c.fn->held_()[0]); const Value G23_118779 = c.fn->held_()[1];  Value p3_118835 = c[0]; 
return ({ const Value t290811[] = {p3_118835, add(Value(up6_118787), get(G23_118779, NM(796), SITE(196799)))}; call(G.boxstand_2428, undefined, t290811, uint32_t(2)); });
}
// tick 184582
Value w22107(const Call& c) { (void)c;   const Value snd_118956 = c.fn->held_()[0];  Value l_118961 = c[0]; 
return ({ const Value t291086 = snd_118956; ({ const Value t291087[] = {l_118961}; invoke(t291086, NM(1311), SITE(197089), t291087, uint32_t(1)); }); });
}
// function 184964
Value w22187(const Call& c) { (void)c;     Value p2_119163 = c[0]; 
{ double n3_119164 = 0.0;
for (; (n3_119164 < 3.0); (n3_119164 = (n3_119164 + 1.0))) {
(void)({ const Value t291568 = p2_119163; ({ const Value t291569[] = {Value(0.0), Value((n3_119164 * 0.012)), Value(function(w22188, "", 1, {}, 2)), Value((0.1 * (n3_119164 - 1.0)))}; invoke(t291568, NM(664), SITE(197546), t291569, uint32_t(4)); }); });
} }
(void)({ const Value t291570 = p2_119163; ({ const Value t291571[] = {Value(0.0), Value(0.05), Value(0.016), TX(17365), Value(0.0)}; invoke(t291570, NM(171), SITE(197547), t291571, uint32_t(5)); }); });
return undefined;
}
// function 185082
Value w22204(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_119194 = c.fn->held_()[0];  Value p2_119197 = c[0]; 
return ({ const Value t291624[] = {p2_119197, h4_119194}; call(G.lid5_6387, undefined, t291624, uint32_t(2)); });
}
// sign 185947
Value w22324(const Call& c) { (void)c;     Value l_119648 = c[0]; 
return Value(((num(({ Value t292708 = get(element(l_119648, 2.0), NM(302), SITE(198241)); add(t292708, get(element(l_119648, 3.0), NM(302), SITE(198242))); })) / 2.0) + 0.1));
}
// all 186144
Value w22347(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119747 = c[0]; 
return Value((num(({ Value t293038 = ({ const Value t293034 = G.bank6_6460; ({ const Value t293035[] = {c2_119747, Value(0.0)}; invoke(t293034, NM(653), SITE(198434), t293035, uint32_t(2)); }); }); add(t293038, ({ const Value t293036 = G.bank6_6460; ({ const Value t293037[] = {c2_119747, Value(3.0)}; invoke(t293036, NM(653), SITE(198435), t293037, uint32_t(2)); }); })); })) / 2.0));
}
// inked 186219
Value w22363(const Call& c) { (void)c;     Value p_119785 = c[0]; Value L5_119786 = c[1]; Value u_119787 = c[2]; Value col_119788 = c[3]; Value w_119789 = c[4]; 
double all6_119790 = 0.0; Box* was_119791 = box(null);
Value len3_119792 = Value(array());
for (Walk t293118(L5_119786); t293118.next();) { Value q2_119795 = t293118.now();
{
double d_119796 = (truthy(({ const Value t293122 = q2_119795; !truthy(t293122) ? t293122 : was_119791->v; })) ? ({ double t293121 = ({ Value t293119 = element(q2_119795, 0.0); (num(t293119) - num(element(was_119791->v, 0.0))); }); Jhypot(t293121, ({ Value t293120 = element(q2_119795, 1.0); (num(t293120) - num(element(was_119791->v, 1.0))); })); }) : 0.0);
(void)({ const Value t293123 = len3_119792; ({ const Value t293124[] = {Value(d_119796)}; invoke(t293123, NM(2), SITE(198500), t293124, uint32_t(1)); }); });
(void)(all6_119790 = (all6_119790 + d_119796));
(void)(was_119791->v = ({ const Value t293125 = q2_119795; truthy(t293125) ? t293125 : null; }));
}
}
Box* left_119793 = box(Value((all6_119790 * num(u_119787)))); Box* tip2_119794 = box(element(L5_119786, 0.0));
(void)(was_119791->v = null);
(void)({ const Value t293126 = get(p_119785, NM(7), SITE(198501)); invoke(t293126, NM(119), SITE(198502), nullptr, uint32_t(0)); });
(void)({ const Value t293127 = L5_119786; ({ const Value t293128[] = {Value(function(w22364, "", 2, {Value(reinterpret_cast<uint64_t>(was_119791), 0), Value(reinterpret_cast<uint64_t>(left_119793), 0), p_119785, len3_119792, Value(reinterpret_cast<uint64_t>(tip2_119794), 0)}, 2))}; invoke(t293127, NM(21), SITE(198503), t293128, uint32_t(1)); }); });
(void)({ const Value t293129 = col_119788; set(get(p_119785, NM(7), SITE(198504)), NM(289), t293129, SITE(198505)); t293129; });
(void)({ Value t293131 = get(p_119785, NM(7), SITE(198507)); ({ const double t293130 = Jmax(num(w_119789), (0.8 / num(get(p_119785, NM(152), SITE(198506))))); set(t293131, NM(290), Value(t293130), SITE(198508)); t293130; }); });
(void)({ Value t293134 = get(p_119785, NM(7), SITE(198511)); ({ const Value t293133 = ({ const Value t293132 = TX(225); set(get(p_119785, NM(7), SITE(198509)), NM(325), t293132, SITE(198510)); t293132; }); set(t293134, NM(303), t293133, SITE(198512)); t293133; }); });
if (less(u_119787, Value(0.0), 1)) {
(void)({ const Value t293135 = get(p_119785, NM(7), SITE(198513)); invoke(t293135, NM(291), SITE(198514), nullptr, uint32_t(0)); });
}
return tip2_119794->v;
}
// constructor 187696
Value w22547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120542 = c[0]; 
(void)({ const Value t295179[] = {app_120542, TX(17790), listed({TX(4824), TX(1139), TX(4713), TX(4708), TX(1438), TX(4933), TX(1236), TX(4684)})}; superCall(self, c.fn, t295179, uint32_t(3), fresh); });
(void)({ const Value t295180 = get(self, NM(476), SITE(200239)); ({ const Value t295181[] = {TX(17594), TX(17791)}; invoke(t295180, NM(106), SITE(200240), t295181, uint32_t(2)); }); });
return self;
}
// cross 187770
Value w22555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120571 = c[0]; Value n3_120572 = c[1]; Value u_120573 = c[2]; 
const Value t295299 = listOf(({ const Value t295298[] = {n3_120572}; call(G.cell2_6533, undefined, t295298, uint32_t(1)); })); Value x_120574 = element(t295299, 0.0); Value y_120575 = element(t295299, 1.0); Value W9_120576 = element(t295299, 2.0); Value h4_120577 = element(t295299, 3.0); double a2_120578 = (num(W9_120576) * 0.3); double b_120579 = (num(h4_120577) * 0.28);
for (Walk t295300(listed({listed({({ const Value t295302[] = {Value((num(u_120573) / 0.4))}; call(G.clamp61_6518, undefined, t295302, uint32_t(1)); }), listed({Value(({ double t295303 = (num(x_120574) - a2_120578); (t295303 + f22556(1.0, n3_120572, W9_120576)); })), ({ Value t295304 = add(y_120575, Value(b_120579)); add(t295304, Value(f22556(2.0, n3_120572, W9_120576))); })}), listed({({ Value t295305 = add(x_120574, Value(a2_120578)); add(t295305, Value(f22556(3.0, n3_120572, W9_120576))); }), Value(({ double t295306 = (num(y_120575) - b_120579); (t295306 + f22556(4.0, n3_120572, W9_120576)); }))})}), listed({({ const Value t295307[] = {Value(((num(u_120573) - 0.6) / 0.4))}; call(G.clamp61_6518, undefined, t295307, uint32_t(1)); }), listed({({ Value t295308 = add(x_120574, Value(a2_120578)); add(t295308, Value(f22556(5.0, n3_120572, W9_120576))); }), ({ Value t295309 = add(y_120575, Value(b_120579)); add(t295309, Value(f22556(6.0, n3_120572, W9_120576))); })}), listed({Value(({ double t295310 = (num(x_120574) - a2_120578); (t295310 + f22556(7.0, n3_120572, W9_120576)); })), Value(({ double t295311 = (num(y_120575) - b_120579); (t295311 + f22556(8.0, n3_120572, W9_120576)); }))})})})); t295300.next();) { const Value t295301 = listOf(t295300.now()); Value q2_120582 = element(t295301, 0.0); Value s2_120583 = element(t295301, 1.0); Value e_120584 = element(t295301, 2.0);
if (less(q2_120582, Value(0.0), 1)) {
(void)({ const Value t295312 = p_120571; ({ const Value t295313[] = {listed({s2_120583, listed({({ const Value t295314[] = {element(s2_120583, 0.0), element(e_120584, 0.0), q2_120582}; call(G.mix36_6519, undefined, t295314, uint32_t(3)); }), ({ const Value t295315[] = {element(s2_120583, 1.0), element(e_120584, 1.0), q2_120582}; call(G.mix36_6519, undefined, t295315, uint32_t(3)); })})}), TX(17802), Value(0.0042)}; invoke(t295312, NM(117), SITE(200317), t295313, uint32_t(3)); }); });
}
}
return undefined;
}
// function 188012
Value w22587(const Call& c) { (void)c;   const Value q2_120747 = c.fn->held_()[0];  Value x_120748 = c[0]; Value k_120749 = c[1]; 
return f931(x_120748, Value(0.0), Value(0.0), k_120749, q2_120747);
}
// function 188506
Value w22663(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121029 = c.fn->held_()[0];  Value p2_121039 = c[0]; 
return ({ const Value t296357[] = {p2_121039, Value(2.2), TX(1088), made(SHAPE(1202), {t_121029, TX(497)})}; call(G.man2_6549, undefined, t296357, uint32_t(4)); });
}
// doomshed 189148
Value w22772(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121319 = c[0]; 
bool T6_121320 = equal(get(q2_121319, NM(2160), SITE(201124)), TX(766)); const Value t297177 = listOf(({ const Value t297176 = ({ Value t297175 = made(SHAPE(3119), {listed({G.star_7591, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7593, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t297175, get(q2_121319, NM(2160), SITE(201125))); }); truthy(t297176) ? t297176 : listed({G.v10_8377, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw5_121321 = element(t297177, 0.0); Value y02_121322 = element(t297177, 1.0); Value big4_121323 = element(t297177, 2.0); Value bw_121324 = element(t297177, 3.0); Value bh_121325 = element(t297177, 4.0); double foot8_121326 = (equal(get(q2_121319, NM(2160), SITE(201126)), TX(2747)) ? 0.02 : 0.13);
return made(SHAPE(3120), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_121320 ? listed({listed({Value(0.6), TX(12012), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4709), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4709), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(923), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-5.0)), Value(0.6)})})), Value(function(w22773, "back", 3, {Value(T6_121320)}, 2)), Value(function(w22774, "live", 2, {q2_121319, Value(T6_121320), y02_121322, draw5_121321, big4_121323, Value(foot8_121326), bw_121324, bh_121325}, 2)), Value(function(w22780, "over", 1, {}, 2))});
}
// live 189180
Value w22774(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121319 = c.fn->held_()[0]; const bool T6_121320 = truthy(c.fn->held_()[1]); const Value y02_121322 = c.fn->held_()[2]; const Value draw5_121321 = c.fn->held_()[3]; const Value big4_121323 = c.fn->held_()[4]; const double foot8_121326 = num(c.fn->held_()[5]); const Value bw_121324 = c.fn->held_()[6]; const Value bh_121325 = c.fn->held_()[7];  Value p_121336 = c[0]; Value t_121337 = c[1]; 
(void)({ const Value t297214 = p_121336; ({ const Value t297215[] = {Value(3.3), Value(0.0), Value(function(w22775, "", 1, {q2_121319, Value(T6_121320), y02_121322, draw5_121321, big4_121323, t_121337, Value(foot8_121326), bw_121324, bh_121325}, 2))}; invoke(t297214, NM(664), SITE(201139), t297215, uint32_t(3)); }); });
(void)({ const Value t297216[] = {p_121336, Value(4.75), TX(3051), ({ Obj* t297217 = object(3); t297217->put(NM(174), t_121337); t297217->put(NM(370), Value((-1.0))); copyInto(t297217, (T6_121320 ? ({ Obj* t297218 = object(2); t297218->put(NM(361), (less(t_121337, Value(3.0), 0) ? TX(1396) : TX(925))); copyInto(t297218, (less(t_121337, Value(3.0), 3) ? made(SHAPE(1041), {made(SHAPE(1699), {listed({({ const Value t297219[] = {Value(0.2), Value(0.52), ({ const Value t297220[] = {t_121337, Value(3.0), Value(3.5)}; call(G.st5_6496, undefined, t297220, uint32_t(3)); })}; call(G.mix37_6541, undefined, t297219, uint32_t(3)); }), ({ const Value t297221[] = {Value((-0.22)), Value((-0.26)), ({ const Value t297222[] = {t_121337, Value(3.0), Value(3.5)}; call(G.st5_6496, undefined, t297222, uint32_t(3)); })}; call(G.mix37_6541, undefined, t297221, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t297218}; }) : (less(t_121337, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t297223[] = {Value(((num(t_121337) - 2.4) / 2.0))}; call(G.clamp62_6540, undefined, t297223, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(636), {TX(1396)})))); Value{t297217}; })}; call(G.man2_6549, undefined, t297216, uint32_t(4)); });
(void)({ const Value t297224[] = {p_121336, Value(1.95), TX(3154), made(SHAPE(1202), {add(t_121337, Value(1.0)), TX(499)})}; call(G.man2_6549, undefined, t297224, uint32_t(4)); });
return undefined;
}
// trees2 189709
Value w22829(const Call& c) { Globals& G = *now_; (void)c;     Value p_121506 = c[0]; Value w_121507 = c[1]; Value y_121508 = c[2]; Value t297587 = c[3]; if (t297587.undef()) t297587 = TX(18105); Value c2_121509 = t297587; Value t297588 = c[4]; if (t297588.undef()) t297588 = Value(16.0); Value n3_121510 = t297588; 
{ double i_121511 = 0.0;
for (; less(Value(i_121511), n3_121510, 0); (i_121511 = (i_121511 + 1.0))) {
{
double r4_121512 = (0.22 + (0.2 * num(({ const Value t297590[] = {Value(5.0), Value(i_121511)}; call(G.hash_268, undefined, t297590, uint32_t(2)); }))));
(void)({ const Value t297591 = p_121506; ({ const Value t297592[] = {Value(((({ double t297594 = (i_121511 + 0.5); (t297594 + (0.4 * (num(({ const Value t297593[] = {Value(6.0), Value(i_121511)}; call(G.hash_268, undefined, t297593, uint32_t(2)); })) - 0.5))); }) / num(n3_121510)) * num(w_121507))), add(y_121508, Value((r4_121512 * 0.7))), Value(r4_121512), c2_121509, Value(0.0)}; invoke(t297591, NM(171), SITE(201390), t297592, uint32_t(5)); }); });
}
} }
(void)({ const Value t297595 = p_121506; ({ const Value t297596[] = {Value((-0.1)), Value((num(y_121508) - 0.2)), add(w_121507, Value(0.2)), Value(0.32), c2_121509, Value(0.0)}; invoke(t297595, NM(61), SITE(201391), t297596, uint32_t(6)); }); });
return undefined;
}
// eye4 189737
Value w22833(const Call& c) { Globals& G = *now_; (void)c;     Value p_121537 = c[0]; Value a2_121538 = c[1]; Value y_121539 = c[2]; Value t297639 = c[3]; if (t297639.undef()) t297639 = Value(object()); Value o_121540 = t297639; 
(void)({ const Value t297640 = p_121537; ({ const Value t297641[] = {Value((num(a2_121538) - 0.035)), y_121539, Value(0.07), Value(0.5), TX(1840)}; invoke(t297640, NM(61), SITE(201407), t297641, uint32_t(5)); }); });
(void)({ const Value t297642 = p_121537; ({ const Value t297643[] = {Value((num(a2_121538) - 0.13)), add(y_121539, Value(0.5)), Value(0.26), Value(0.17), TX(4785), G.INK22_6594, Value(0.02)}; invoke(t297642, NM(61), SITE(201408), t297643, uint32_t(7)); }); });
(void)({ const Value t297644 = p_121537; ({ const Value t297645[] = {add(a2_121538, Value(0.06)), add(y_121539, Value(0.585)), Value(0.045), TX(18112)}; invoke(t297644, NM(171), SITE(201409), t297645, uint32_t(4)); }); });
(void)({ const Value t297646 = p_121537; ({ const Value t297647[] = {add(a2_121538, Value(0.06)), add(y_121539, Value(0.585)), Value(0.022), (equal(get(o_121540, NM(220), SITE(201410)), Value(0.0)) ? TX(18113) : TX(6104)), Value(0.0)}; invoke(t297646, NM(171), SITE(201411), t297647, uint32_t(5)); }); });
return undefined;
}
// function 189748
Value w22836(const Call& c) { (void)c;   const Value a2_121547 = c.fn->held_()[0]; const Value h4_121550 = c.fn->held_()[1]; const Value b_121548 = c.fn->held_()[2]; const Value y_121549 = c.fn->held_()[3];  Value p2_121552 = c[0]; 
(void)({ const Value t297666 = TX(18115); set(get(p2_121552, NM(7), SITE(201416)), NM(289), t297666, SITE(201417)); t297666; });
(void)({ Value t297670 = get(p2_121552, NM(7), SITE(201419)); ({ const Value t297669 = ({ const Value t297667 = p2_121552; ({ const Value t297668[] = {Value(0.008)}; invoke(t297667, NM(4), SITE(201418), t297668, uint32_t(1)); }); }); set(t297670, NM(290), t297669, SITE(201420)); t297669; }); });
(void)({ const Value t297671 = get(p2_121552, NM(7), SITE(201421)); invoke(t297671, NM(119), SITE(201422), nullptr, uint32_t(0)); });
{ double x_121553 = (num(a2_121547) - num(h4_121550));
for (; less(Value(x_121553), b_121548, 0); (void)(x_121553 = (x_121553 + 0.11))) {
{
(void)({ const Value t297673 = get(p2_121552, NM(7), SITE(201423)); ({ const Value t297674[] = {Value(x_121553), y_121549}; invoke(t297673, NM(326), SITE(201424), t297674, uint32_t(2)); }); });
(void)({ const Value t297675 = get(p2_121552, NM(7), SITE(201425)); ({ const Value t297676[] = {add(Value(x_121553), h4_121550), add(y_121549, h4_121550)}; invoke(t297675, NM(276), SITE(201426), t297676, uint32_t(2)); }); });
(void)({ const Value t297677 = get(p2_121552, NM(7), SITE(201427)); ({ const Value t297678[] = {add(Value(x_121553), h4_121550), y_121549}; invoke(t297677, NM(326), SITE(201428), t297678, uint32_t(2)); }); });
(void)({ const Value t297679 = get(p2_121552, NM(7), SITE(201429)); ({ const Value t297680[] = {Value(x_121553), add(y_121549, h4_121550)}; invoke(t297679, NM(276), SITE(201430), t297680, uint32_t(2)); }); });
}
} }
(void)({ const Value t297681 = get(p2_121552, NM(7), SITE(201431)); invoke(t297681, NM(291), SITE(201432), nullptr, uint32_t(0)); });
return undefined;
}
// function 190086
Value w22896(const Call& c) { (void)c;   const Value size2_121758 = c.fn->held_()[0]; const Value c2_121759 = c.fn->held_()[1]; const Value s2_121755 = c.fn->held_()[2];  Value p2_121761 = c[0]; 
Value x_121762 = get(p2_121761, NM(7), SITE(201679));
(void)({ const Value t298169 = x_121762; invoke(t298169, NM(35), SITE(201680), nullptr, uint32_t(0)); });
(void)({ const Value t298170 = x_121762; ({ const Value t298171[] = {Value((num(size2_121758) / 20.0)), Value(((-num(size2_121758)) / 20.0))}; invoke(t298170, NM(188), SITE(201681), t298171, uint32_t(2)); }); });
(void)({ const Value t298172 = TX(18194); set(x_121762, NM(26), t298172, SITE(201682)); t298172; });
(void)({ const Value t298173 = c2_121759; set(x_121762, NM(27), t298173, SITE(201683)); t298173; });
(void)({ const Value t298174 = x_121762; ({ const Value t298175[] = {s2_121755, Value(0.0), Value(0.0)}; invoke(t298174, NM(33), SITE(201684), t298175, uint32_t(3)); }); });
(void)({ const Value t298176 = x_121762; invoke(t298176, NM(40), SITE(201685), nullptr, uint32_t(0)); });
return undefined;
}
// function 190234
Value w22924(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121821 = c[0]; 
(void)({ const Value t298394 = p2_121821; ({ const Value t298395[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t298394, NM(239), SITE(201771), t298395, uint32_t(4)); }); });
(void)({ const Value t298396[] = {p2_121821, Value(0.0), Value(2.3), Value(1.0), TX(18237), Value(0.23)}; call(G.planks3_6570, undefined, t298396, uint32_t(6)); });
(void)({ const Value t298397 = p2_121821; ({ const Value t298398[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17058)}; invoke(t298397, NM(61), SITE(201772), t298398, uint32_t(5)); }); });
for (Walk t298399(listed({Value(1.45), Value(1.78)})); t298399.next();) { Value y_121822 = t298399.now();
{
(void)({ const Value t298400 = p2_121821; ({ const Value t298401[] = {Value(0.1), y_121822, Value(2.1), Value(0.03), TX(4042)}; invoke(t298400, NM(61), SITE(201773), t298401, uint32_t(5)); }); });
{ double i_121823 = 0.0;
for (; (i_121823 < 15.0); (i_121823 = (i_121823 + 1.0))) {
{
(void)({ const Value t298403 = p2_121821; ({ const Value t298404[] = {Value((0.15 + (i_121823 * 0.135))), add(y_121822, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_121823, 4.0) == 3.0) ? TX(1864) : TX(18238)), G.INK22_6594, Value(0.008)}; invoke(t298403, NM(61), SITE(201774), t298404, uint32_t(7)); }); });
(void)({ const Value t298405 = p2_121821; ({ const Value t298406[] = {Value((0.15 + (i_121823 * 0.135))), add(y_121822, Value(0.06)), Value(0.095), Value(0.05), TX(18239), Value(0.0)}; invoke(t298405, NM(61), SITE(201775), t298406, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t298407 = p2_121821; ({ const Value t298408[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18240)}; invoke(t298407, NM(61), SITE(201776), t298408, uint32_t(5)); }); });
for (Walk t298409(listed({Value(0.0), Value(2.23)})); t298409.next();) { Value a2_121824 = t298409.now();
(void)({ const Value t298410 = p2_121821; ({ const Value t298411[] = {a2_121824, Value(1.0), Value(0.07), Value(1.1), TX(18241)}; invoke(t298410, NM(61), SITE(201777), t298411, uint32_t(5)); }); });
}
(void)({ const Value t298412 = p2_121821; ({ const Value t298413[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17414)}; invoke(t298412, NM(124), SITE(201778), t298413, uint32_t(2)); }); });
{ double i_121825 = 0.0;
for (; (i_121825 < 9.0); (void)(i_121825 = (i_121825 + 2.0))) {
(void)({ const Value t298415 = p2_121821; ({ const Value t298416[] = {listed({listed({Value(((-0.2) + (i_121825 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_121825 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_121825 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_121825 * 0.29))), Value(2.36)})}), TX(18242), Value(0.0)}; invoke(t298415, NM(124), SITE(201779), t298416, uint32_t(3)); }); });
} }
(void)({ const Value t298417 = p2_121821; ({ const Value t298418[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18242)}; invoke(t298417, NM(61), SITE(201780), t298418, uint32_t(5)); }); });
(void)({ const Value t298419 = p2_121821; ({ const Value t298420[] = {TX(18243), Value(1.15), Value(2.47), Value(0.24), TX(4132)}; invoke(t298419, NM(174), SITE(201781), t298420, uint32_t(5)); }); });
(void)({ const Value t298421 = p2_121821; ({ const Value t298422[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18121)}; invoke(t298421, NM(61), SITE(201782), t298422, uint32_t(5)); }); });
(void)({ const Value t298423 = p2_121821; ({ const Value t298424[] = {TX(18244), Value(0.64), Value(0.66), Value(0.115), TX(18239)}; invoke(t298423, NM(174), SITE(201783), t298424, uint32_t(5)); }); });
(void)({ const Value t298425 = p2_121821; ({ const Value t298426[] = {TX(18245), Value(0.64), Value(0.51), Value(0.09), TX(17731)}; invoke(t298425, NM(174), SITE(201784), t298426, uint32_t(5)); }); });
(void)({ const Value t298427 = p2_121821; ({ const Value t298428[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18121)}; invoke(t298427, NM(61), SITE(201785), t298428, uint32_t(5)); }); });
(void)({ const Value t298429 = p2_121821; ({ const Value t298430[] = {TX(2655), Value(1.76), Value(0.66), Value(0.115), TX(4132)}; invoke(t298429, NM(174), SITE(201786), t298430, uint32_t(5)); }); });
(void)({ const Value t298431 = p2_121821; ({ const Value t298432[] = {TX(18246), Value(1.76), Value(0.51), Value(0.09), TX(17731)}; invoke(t298431, NM(174), SITE(201787), t298432, uint32_t(5)); }); });
return undefined;
}
// pit2 190971
Value w23038(const Call& c) { (void)c;     Value q2_122091 = c[0]; Value s2_122092 = c[1]; 
return Value(({ Value t299307 = get(q2_122091, NM(542), SITE(202154)); (num(t299307) - (0.385 * num(s2_122092))); }));
}
// over 191242
Value w23101(const Call& c) { (void)c;     Value p_122301 = c[0]; 
return ({ const Value t299790 = p_122301; ({ const Value t299791[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t299790, NM(524), SITE(202385), t299791, uint32_t(5)); }); });
}
// function 191358
Value w23127(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122387 = c[0]; 
(void)({ const Value t299990 = p2_122387; ({ const Value t299991[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18509), G.INK22_6594, Value(0.0), Value(0.003)}; invoke(t299990, NM(61), SITE(202471), t299991, uint32_t(8)); }); });
(void)({ const Value t299992 = p2_122387; ({ const Value t299993[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18513), Value(0.0)}; invoke(t299992, NM(549), SITE(202472), t299993, uint32_t(6)); }); });
return undefined;
}
// live 191791
Value w23223(const Call& c) { Globals& G = *now_; (void)c;     Value p_122676 = c[0]; Value t_122677 = c[1]; Value q3_122678 = c[2]; 
double y_122679 = ((num(get(q3_122678, NM(542), SITE(202793))) / 2.0) + 0.05); Value d_122680 = (equal(get(q3_122678, NM(1132), SITE(202794)), TX(2576)) ? ({ const Value t300646[] = {({ const Value t300647[] = {q3_122678, t_122677}; call(G.now3_6644, undefined, t300647, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st5_6496, undefined, t300646, uint32_t(3)); }) : Value(0.0)); double s2_122681 = ({ double t300649 = (0.16 * num(({ const Value t300648[] = {Value((num(t_122677) * 1.9))}; call(G.sin12_6597, undefined, t300648, uint32_t(1)); }))); (t300649 * (truthy(get(q3_122678, NM(780), SITE(202795))) ? 0.0 : 1.0)); });
(void)f6784(p_122676, TX(5016), Value(0.14), Value((y_122679 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_6647, NM(2229), SITE(202796)));
(void)({ const Value t300650 = p_122676; ({ const Value t300651[] = {Value(0.31), Value(((y_122679 + 0.01) - (0.06 * num(d_122680)))), Value(function(w23224, "", 1, {}, 2)), Value(s2_122681)}; invoke(t300650, NM(664), SITE(202797), t300651, uint32_t(4)); }); });
(void)({ double t300653 = (0.6 - (0.08 * num(d_122680))); double t300654 = ((y_122679 - 0.19) + (0.05 * num(d_122680))); f6784(p_122676, TX(265), Value(t300653), Value(t300654), Value(0.16), 0.95, ({ Obj* t300652 = object(2); copyInto(t300652, get(G.CUFF_6647, NM(2310), SITE(202798))); t300652->put(NM(370), Value((-1.0))); Value{t300652}; })); });
return undefined;
}
// clock6 192246
Value w23282(const Call& c) { (void)c;     Value t_122830 = c[0]; Value t301266 = c[1]; if (t301266.undef()) t301266 = Value(1.0); Value d_122831 = t301266; 
return (looseEqual(t_122830, null) ? TX(2) : glue({Value(std::floor((num(t_122830) / 60.0))), TX(115), (truthy(d_122831) ? ({ const Value t301269 = ({ const Value t301267 = Value(Jmod(num(t_122830), 60.0)); ({ const Value t301268[] = {d_122831}; invoke(t301267, NM(437), SITE(203418), t301268, uint32_t(1)); }); }); ({ const Value t301270[] = {add(Value(3.0), d_122831), TX(10)}; invoke(t301269, NM(1198), SITE(203419), t301270, uint32_t(2)); }); }) : ({ const Value t301271 = Value(toStr(Value(std::floor(Jmod(num(t_122830), 60.0))))); ({ const Value t301272[] = {Value(2.0), TX(10)}; invoke(t301271, NM(1198), SITE(203420), t301272, uint32_t(2)); }); }))}));
}
// function 192325
Value w23314(const Call& c) { (void)c;   const Value V5_122918 = c.fn->held_()[0];  Value c3_122929 = c[0]; 
return ({ const Value t301505 = V5_122918; ({ const Value t301506[] = {c3_122929}; invoke(t301505, NM(1498), SITE(203640), t301506, uint32_t(1)); }); });
}
// function 192853
Value w23415(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_123288 = c.fn->held_()[0]; const Value t_123292 = c.fn->held_()[1]; const Value q2_123283 = c.fn->held_()[2]; const Value p_123291 = c.fn->held_()[3]; const double s2_123293 = num(c.fn->held_()[4]);  Value p2_123307 = c[0]; 
if (equal(pull2_123288, TX(180))) {
{
(void)({ const Value t302285 = p2_123307; ({ const Value t302286[] = {Value(0.35), Value(0.75), Value(2.2), Value(0.5), TX(18836), G.INK23_6677, Value(0.016), Value(0.05)}; invoke(t302285, NM(61), SITE(204048), t302286, uint32_t(8)); }); });
(void)({ const Value t302287 = p2_123307; ({ const Value t302288[] = {Value(1.5), Value(0.78), Value(1.2), Value(0.62), TX(18836), G.INK23_6677, Value(0.016), Value(0.06)}; invoke(t302287, NM(61), SITE(204049), t302288, uint32_t(8)); }); });
{ double i_123308 = 0.0;
for (; (i_123308 < 5.0); (i_123308 = (i_123308 + 1.0))) {
(void)({ const Value t302290 = p2_123307; ({ const Value t302291[] = {Value((1.9 + (i_123308 * 0.13))), Value(0.86), Value(0.05), Value(0.4), TX(18837), Value(0.0)}; invoke(t302290, NM(61), SITE(204050), t302291, uint32_t(6)); }); });
} }
(void)({ const Value t302292 = p2_123307; ({ const Value t302293[] = {listed({listed({Value(1.85), Value(1.38)}), listed({Value(1.85), Value(2.05)})}), TX(5931), Value(0.07)}; invoke(t302292, NM(570), SITE(204051), t302293, uint32_t(3)); }); });
(void)({ const Value t302294[] = {p2_123307, t_123292, Value(1.85), Value(2.1), Value(4.0), Value(0.7), Value(0.12), listed({Value(90.0), Value(94.0), Value(96.0)}), Value(0.35), Value((-1.1)), Value(0.5)}; call(G.smoke5_6556, undefined, t302294, uint32_t(11)); });
(void)({ const Value t302295[] = {p2_123307, Value(0.85), TX(3636), ({ Obj* t302296 = object(5); copyInto(t302296, get(G.HOST2_6701, NM(1806), SITE(204052))); t302296->put(NM(801), Value(1.0)); t302296->put(NM(361), TX(2385)); t302296->put(NM(174), t_123292); t302296->put(NM(239), Value(0.0)); Value{t302296}; }), Value(0.8)}; call(G.man2_6549, undefined, t302295, uint32_t(5)); });
(void)({ const Value t302297 = p2_123307; ({ const Value t302298[] = {listed({listed({Value(0.35), Value(1.25)}), listed({Value(0.4), Value(2.42)})}), TX(18837), Value(0.05)}; invoke(t302297, NM(570), SITE(204053), t302298, uint32_t(3)); }); });
(void)({ const Value t302299 = p2_123307; ({ const Value t302300[] = {listed({listed({Value(1.5), Value(1.4)}), listed({Value(1.45), Value(2.42)})}), TX(18837), Value(0.05)}; invoke(t302299, NM(570), SITE(204054), t302300, uint32_t(3)); }); });
(void)({ const Value t302301 = p2_123307; ({ const Value t302302[] = {Value(0.2), Value(2.42), Value(1.45), Value(0.08), TX(1941), G.INK23_6677, Value(0.012)}; invoke(t302301, NM(61), SITE(204055), t302302, uint32_t(7)); }); });
(void)f23413(Value(0.75), 0.62, TX(18838), p_123291, s2_123293);
(void)f23413(Value(2.35), 0.36, TX(18838), p_123291, s2_123293);
}
} else {
if (equal(pull2_123288, TX(768))) {
{
Value c2_123309 = (truthy(get(q2_123283, NM(2233), SITE(204056))) ? TX(4905) : TX(18145)); Value d_123310 = (truthy(get(q2_123283, NM(2233), SITE(204057))) ? TX(18145) : TX(18813));
(void)({ const Value t302303 = p2_123307; ({ const Value t302304[] = {TX(18839), c2_123309, G.INK23_6677, Value(0.018)}; invoke(t302303, NM(550), SITE(204058), t302304, uint32_t(4)); }); });
(void)({ const Value t302305 = p2_123307; ({ const Value t302306[] = {TX(18840), d_123310, Value(0.0)}; invoke(t302305, NM(550), SITE(204059), t302306, uint32_t(3)); }); });
(void)({ const Value t302307 = p2_123307; ({ const Value t302308[] = {TX(18841), TX(18119), G.INK23_6677, Value(0.012)}; invoke(t302307, NM(550), SITE(204060), t302308, uint32_t(4)); }); });
if (truthy(get(q2_123283, NM(2233), SITE(204061)))) {
{
(void)({ const Value t302309 = p2_123307; ({ const Value t302310[] = {Value(0.35), Value(1.25), Value(0.75), Value(0.5), TX(18119), G.INK23_6677, Value(0.012)}; invoke(t302309, NM(61), SITE(204062), t302310, uint32_t(7)); }); });
(void)({ const Value t302311 = p2_123307; ({ const Value t302312[] = {Value(1.25), Value(1.25), Value(0.75), Value(0.5), TX(18119), G.INK23_6677, Value(0.012)}; invoke(t302311, NM(61), SITE(204063), t302312, uint32_t(7)); }); });
(void)({ const Value t302313 = p2_123307; ({ const Value t302314[] = {TX(18842), TX(17849), G.INK23_6677, Value(0.012)}; invoke(t302313, NM(550), SITE(204064), t302314, uint32_t(4)); }); });
(void)({ const Value t302315 = p2_123307; ({ const Value t302316[] = {Value(0.6), Value(2.03), Value(0.05), Value(0.12), TX(5931), Value(0.0)}; invoke(t302315, NM(61), SITE(204065), t302316, uint32_t(6)); }); });
(void)({ const Value t302317 = p2_123307; ({ const Value t302318[] = {Value(2.3), Value(2.03), Value(0.05), Value(0.15), TX(5931), Value(0.0)}; invoke(t302317, NM(61), SITE(204066), t302318, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t302319 = p2_123307; ({ const Value t302320[] = {TX(17005), Value(1.2), Value(1.36), Value(0.4), TX(18843)}; invoke(t302319, NM(174), SITE(204067), t302320, uint32_t(5)); }); });
}
}
(void)({ const Value t302321[] = {p2_123307, Value(2.48), (truthy(get(q2_123283, NM(2233), SITE(204068))) ? TX(3070) : TX(3636)), ({ Obj* t302322 = object(6); copyInto(t302322, (truthy(get(q2_123283, NM(2233), SITE(204070))) ? Value(0.0) : ({ Value t302323 = G.HOST2_6701; element(t302323, get(q2_123283, NM(104), SITE(204069))); }))); t302322->put(NM(361), TX(2385)); t302322->put(NM(801), Value(1.0)); t302322->put(NM(239), Value(0.0)); t302322->put(NM(174), t_123292); t302322->put(NM(876), made(SHAPE(1042), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})); Value{t302322}; }), Value(0.38)}; call(G.man2_6549, undefined, t302321, uint32_t(5)); });
(void)({ const Value t302324 = p2_123307; ({ const Value t302325[] = {TX(18844), c2_123309, Value(0.0)}; invoke(t302324, NM(550), SITE(204071), t302325, uint32_t(3)); }); });
(void)({ const Value t302326 = p2_123307; ({ const Value t302327[] = {TX(18845), d_123310, Value(0.0)}; invoke(t302326, NM(550), SITE(204072), t302327, uint32_t(3)); }); });
(void)({ const Value t302328 = p2_123307; ({ const Value t302329[] = {listed({listed({Value(2.2), Value(0.45)}), listed({Value(2.2), Value(1.9)})}), TX(18744), Value(0.012)}; invoke(t302328, NM(117), SITE(204073), t302329, uint32_t(3)); }); });
(void)({ const Value t302330 = p2_123307; ({ const Value t302331[] = {Value(2.35), Value(1.0), Value(0.16), Value(0.04), TX(5931), Value(0.0)}; invoke(t302330, NM(61), SITE(204074), t302331, uint32_t(6)); }); });
(void)f23413(Value(0.75), 0.33, undefined, p_123291, s2_123293);
(void)f23413(Value(2.85), 0.33, undefined, p_123291, s2_123293);
(void)({ const Value t302332 = p2_123307; ({ const Value t302333[] = {Value(3.53), Value(0.68), Value(0.07), TX(18846), G.INK23_6677, Value(0.01)}; invoke(t302332, NM(171), SITE(204075), t302333, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t302334 = p2_123307; ({ const Value t302335[] = {Value(0.1), Value(0.5), Value(2.2), Value(0.2), TX(5931), G.INK23_6677, Value(0.014)}; invoke(t302334, NM(61), SITE(204076), t302335, uint32_t(7)); }); });
(void)({ const Value t302336 = p2_123307; ({ const Value t302337[] = {Value(0.15), Value(0.7), Value(1.35), Value(0.3), TX(18834), G.INK23_6677, Value(0.014)}; invoke(t302336, NM(61), SITE(204077), t302337, uint32_t(7)); }); });
(void)({ const Value t302338 = p2_123307; ({ const Value t302339[] = {listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.95), Value(1.75)})}), TX(18834), Value(0.09)}; invoke(t302338, NM(570), SITE(204078), t302339, uint32_t(3)); }); });
(void)({ const Value t302340 = p2_123307; ({ const Value t302341[] = {Value(0.25), Value(1.0), Value(0.5), Value(0.25), TX(1840), G.INK23_6677, Value(0.012)}; invoke(t302340, NM(61), SITE(204079), t302341, uint32_t(7)); }); });
(void)({ const Value t302342 = p2_123307; ({ const Value t302343[] = {TX(18847), TX(18834), G.INK23_6677, Value(0.018)}; invoke(t302342, NM(550), SITE(204080), t302343, uint32_t(4)); }); });
(void)({ const Value t302344 = p2_123307; ({ const Value t302345[] = {TX(18848), TX(18119), G.INK23_6677, Value(0.012)}; invoke(t302344, NM(550), SITE(204081), t302345, uint32_t(4)); }); });
(void)({ const Value t302346 = p2_123307; ({ const Value t302347[] = {Value(2.05), Value(1.3), Value(0.8), Value(0.58), Value(function(w23416, "", 1, {t_123292}, 2))}; invoke(t302346, NM(121), SITE(204082), t302347, uint32_t(5)); }); });
(void)({ const Value t302348 = p2_123307; ({ const Value t302349[] = {Value(3.5), Value(0.6), Value(0.1), Value(0.2), TX(5931), Value(0.0)}; invoke(t302348, NM(61), SITE(204083), t302349, uint32_t(6)); }); });
(void)({ const Value t302350 = p2_123307; ({ const Value t302351[] = {Value(1.9), Value(2.0), Value(0.5), Value(0.1), TX(18849), G.INK23_6677, Value(0.01)}; invoke(t302350, NM(61), SITE(204084), t302351, uint32_t(7)); }); });
(void)f23413(Value(0.8), 0.42, undefined, p_123291, s2_123293);
(void)f23413(Value(2.95), 0.42, undefined, p_123291, s2_123293);
(void)({ const Value t302352 = p2_123307; ({ const Value t302353[] = {Value(3.5), Value(0.92), Value(0.075), TX(18846), G.INK23_6677, Value(0.01)}; invoke(t302352, NM(171), SITE(204085), t302353, uint32_t(6)); }); });
}
}
}
return undefined;
}
// over 192926
Value w23421(const Call& c) { (void)c;   const Value W9_123316 = c.fn->held_()[0];  Value p_123322 = c[0]; Value t_123323 = c[1]; 
if (less(t_123323, Value(0.5), 1)) {
(void)({ const Value t302369 = p_123322; ({ const Value t302370[] = {Value((num(W9_123316) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t302369, NM(524), SITE(204090), t302370, uint32_t(5)); }); });
}
return undefined;
}
// function 193639
Value w23564(const Call& c) { (void)c;     Value q2_123611 = c[0]; 
return Value(equal(get(get(q2_123611, NM(1141), SITE(205234)), NM(495), SITE(205235)), Value(9.0)));
}
// oldBest 194323
Value w23730(const Call& c) { Globals& G = *now_; (void)c;     Value i_123921 = c[0]; 
return ({ const Value t304577 = ({ const Value t304575 = ({ const Value t304573 = ({ const Value t304572[] = {i_123921}; call(G.listsOf_5674, undefined, t304572, uint32_t(1)); }); ({ const Value t304574[] = {Value(1.0)}; invoke(t304573, NM(74), SITE(206336), t304574, uint32_t(1)); }); }); ({ const Value t304576[] = {Value(function(w23731, "", 1, {i_123921}, 2))}; invoke(t304575, NM(16), SITE(206337), t304576, uint32_t(1)); }); }); ({ const Value t304578[] = {global(NM(332), SITE(206338))}; invoke(t304577, NM(70), SITE(206339), t304578, uint32_t(1)); }); });
}
// buzz 194390
Value w23736(const Call& c) { Globals& G = *now_; (void)c;     Value ms_123932 = c[0]; 
if (truthy(get(get(G.S43_6782, NM(2576), SITE(206357)), NM(3619), SITE(206358)))) {
{
Box* at19_123933 = box(Value(0.0));
if (truthy(({ const Value t304595 = global(NM(122), SITE(206359)); ({ const Value t304596[] = {ms_123932}; invoke(t304595, NM(785), SITE(206360), t304596, uint32_t(1)); }); }))) {
(void)({ const Value t304597 = ms_123932; ({ const Value t304598[] = {Value(function(w23737, "", 2, {Value(reinterpret_cast<uint64_t>(at19_123933), 0)}, 2))}; invoke(t304597, NM(21), SITE(206361), t304598, uint32_t(1)); }); });
} else {
if (less(ms_123932, Value(30.0), 3)) {
(void)({ const Value t304599 = G.rum_7169; ({ const Value t304600[] = {Value(Jmax(60.0, num(ms_123932))), Value((less(ms_123932, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_123932, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t304599, NM(1075), SITE(206362), t304600, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t304604 = get(get(G.S43_6782, NM(2576), SITE(206363)), NM(3619), SITE(206364)); !truthy(t304604) ? t304604 : ({ Value t304602; t304602 = ({ const Value t304603 = get(global(NM(2666), SITE(206365)), NM(4500), SITE(206366)); if (t304603.none()) goto L304601; get(t304603, NM(4501), SITE(206367)); }); L304601: t304602; }); }))) {
{ try {
(void)({ Value t304607; t304607 = ({ const Value t304608 = global(NM(2666), SITE(206368)); const Value t304609 = get(t304608, NM(4502), SITE(206369)); if (t304609.none()) goto L304606; ({ const Value t304610[] = {ms_123932}; call(t304609, t304608, t304610, uint32_t(1)); }); }); L304606: t304607; });
}
 catch (Thrown& t304605) { (void)t304605; 
} }
}
return undefined;
}
// function 194949
Value w23776(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124009 = c.fn->held_()[0];  Value e_124010 = c[0]; 
if (G.passing_6853) {
return undefined;
}
if (truthy(({ const Value t305074 = G.eaten_6856; ({ const Value t305075[] = {get(e_124010, NM(2574), SITE(206773))}; invoke(t305074, NM(84), SITE(206774), t305075, uint32_t(1)); }); }))) {
(void)(G.upAt_6862 = ({ const Value t305076 = global(NM(218), SITE(206775)); invoke(t305076, NM(219), SITE(206776), nullptr, uint32_t(0)); }));
}
Value l_124011 = G.late2_6858;
(void)(G.late2_6858 = null);
if (truthy(({ const Value t305084 = ({ const Value t305080 = ({ const Value t305078 = ({ const Value t305077 = l_124011; !truthy(t305077) ? t305077 : Value(!truthy(G.maybe_6857)); }); !truthy(t305078) ? t305078 : Value(equal(n3_124009, TX(5110))); }); !truthy(t305080) ? t305080 : Value(({ Value t305079 = get(e_124010, NM(2574), SITE(206777)); equal(t305079, get(get(l_124011, NM(549), SITE(206778)), NM(2574), SITE(206779))); })); }); !truthy(t305084) ? t305084 : Value(({ double t305083 = ({ Value t305082 = ({ const Value t305081[] = {e_124010}; call(G.fingerTime_51, undefined, t305081, uint32_t(1)); }); (num(t305082) - num(get(l_124011, NM(81), SITE(206780)))); }); (t305083 <= G.HELD3_6855); })); }))) {
{
(void)({ const Value t305085 = G.eaten_6856; ({ const Value t305086[] = {get(e_124010, NM(2574), SITE(206781))}; invoke(t305085, NM(115), SITE(206782), t305086, uint32_t(1)); }); });
(void)(G.passing_6853 = true);
(void)({ const Value t305087 = get(l_124011, NM(428), SITE(206783)); ({ const Value t305088[] = {({ const Value t305089[] = {TX(5110), made(SHAPE(3283), {get(e_124010, NM(2574), SITE(206784))})}; construct(global(NM(2695), SITE(206785)), t305089, uint32_t(2)); })}; invoke(t305087, NM(2618), SITE(206786), t305088, uint32_t(1)); }); });
(void)(G.passing_6853 = false);
(void)(G.upAt_6862 = Value((-9000000000.0)));
if (equal(get(get(l_124011, NM(129), SITE(206787)), NM(80), SITE(206788)), TX(530))) {
{
(void)({ const Value t305090[] = {get(l_124011, NM(129), SITE(206789)), get(l_124011, NM(549), SITE(206790))}; call(G.handTo_6854, undefined, t305090, uint32_t(2)); });
(void)(G.passing_6853 = true);
(void)({ const Value t305091 = get(l_124011, NM(129), SITE(206791)); ({ const Value t305092[] = {({ const Value t305093[] = {TX(5110), made(SHAPE(3283), {get(e_124010, NM(2574), SITE(206792))})}; construct(global(NM(2695), SITE(206793)), t305093, uint32_t(2)); })}; invoke(t305091, NM(2618), SITE(206794), t305092, uint32_t(1)); }); });
(void)(G.passing_6853 = false);
}
} else {
(void)({ const Value t305094[] = {get(l_124011, NM(129), SITE(206795))}; call(G.owe_6863, undefined, t305094, uint32_t(1)); });
}
return undefined;
}
}
Value m3_124012 = G.maybe_6857;
if ((!truthy(m3_124012) || ({ Value t305095 = get(e_124010, NM(2574), SITE(206796)); !equal(t305095, get(get(m3_124012, NM(549), SITE(206797)), NM(2574), SITE(206798))); }))) {
return undefined;
}
(void)(G.maybe_6857 = null);
(void)({ const Value t305096[] = {get(m3_124012, NM(174), SITE(206800))}; call(global(NM(1331), SITE(206799)), undefined, t305096, uint32_t(1)); });
(void)({ const Value t305097 = get(get(m3_124012, NM(129), SITE(206801)), NM(18), SITE(206802)); ({ const Value t305098[] = {TX(3232)}; invoke(t305097, NM(2592), SITE(206803), t305098, uint32_t(1)); }); });
if (equal(n3_124009, TX(5111))) {
return undefined;
}
if (({ double t305101 = ({ Value t305100 = ({ const Value t305099[] = {e_124010}; call(G.fingerTime_51, undefined, t305099, uint32_t(1)); }); (num(t305100) - num(get(m3_124012, NM(81), SITE(206804)))); }); (t305101 > G.HELD3_6855); })) {
{
(void)({ const Value t305102 = G.eaten_6856; ({ const Value t305103[] = {get(e_124010, NM(2574), SITE(206805))}; invoke(t305102, NM(307), SITE(206806), t305103, uint32_t(1)); }); });
(void)(G.upAt_6862 = ({ const Value t305104 = global(NM(218), SITE(206807)); invoke(t305104, NM(219), SITE(206808), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_124012, NM(129), SITE(206809)), NM(80), SITE(206810)), TX(530))) {
{
(void)({ const Value t305105[] = {get(m3_124012, NM(129), SITE(206811)), get(m3_124012, NM(549), SITE(206812))}; call(G.handTo_6854, undefined, t305105, uint32_t(2)); });
(void)(G.passing_6853 = true);
(void)({ const Value t305106 = get(m3_124012, NM(129), SITE(206813)); ({ const Value t305107[] = {({ const Value t305108[] = {TX(5110), made(SHAPE(3283), {get(e_124010, NM(2574), SITE(206814))})}; construct(global(NM(2695), SITE(206815)), t305108, uint32_t(2)); })}; invoke(t305106, NM(2618), SITE(206816), t305107, uint32_t(1)); }); });
(void)(G.passing_6853 = false);
}
} else {
(void)({ const Value t305109[] = {get(m3_124012, NM(129), SITE(206817))}; call(G.owe_6863, undefined, t305109, uint32_t(1)); });
}
return undefined;
}
// function 195836
Value w23905(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305756 = get(G.S43_6782, NM(1141), SITE(207453)); !truthy(t305756) ? t305756 : f6866(); });
}
// function 195924
Value w23932(const Call& c) { (void)c;     Value q2_124172 = c[0]; Value i_124173 = c[1]; 
return listed({i_124173, get(q2_124172, NM(49), SITE(207510))});
}
// function 196028
Value w23992(const Call& c) { Globals& G = *now_; (void)c;     const Value t306238 = listOf(c[0]); Value n3_124275 = element(t306238, 0.0); 
Value c2_124276 = add(TX(74), n3_124275); Value d_124277 = ({ const Value t306239[] = {c2_124276}; call(G.doing_7048, undefined, t306239, uint32_t(1)); });
return glue({TX(19562), c2_124276, TX(5154), (equal(G.chosen_7046, c2_124276) ? TX(2612) : TX(2)), TX(19563), ({ const Value t306242 = ({ const Value t306240 = G.pad2_7170; ({ const Value t306241[] = {c2_124276}; invoke(t306240, NM(91), SITE(207873), t306241, uint32_t(1)); }); }); ({ const Value t306243[] = {TX(19564), TX(2)}; invoke(t306242, NM(1659), SITE(207874), t306243, uint32_t(2)); }); }), TX(19565), ({ const Value t306248 = ({ const Value t306246 = ({ const Value t306244 = d_124277; ({ const Value t306245[] = {Value(function(w23993, "", 1, {}, 2))}; invoke(t306244, NM(16), SITE(207875), t306245, uint32_t(1)); }); }); ({ const Value t306247[] = {TX(2834)}; invoke(t306246, NM(17), SITE(207876), t306247, uint32_t(1)); }); }); truthy(t306248) ? t306248 : TX(19566); }), TX(19009)});
}
// worth2 196248
Value w24061(const Call& c) { (void)c;     Value i_124348 = c[0]; 
return Value((!equal(get(get(i_124348, NM(105), SITE(208193)), NM(103), SITE(208194)), TX(1192)) ? num(get(i_124348, NM(114), SITE(208189))) : (less(get(i_124348, NM(114), SITE(208192)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t306635 = Value(Jpow(2.0, num(get(i_124348, NM(114), SITE(208190))))); ({ const Value t306636[] = {Value(3.0)}; invoke(t306635, NM(437), SITE(208191), t306636, uint32_t(1)); }); })))));
}
// saved 196795
Value w24109(const Call& c) { Globals& G = *now_; (void)c;     Value i_124403 = c[0]; 
return ({ const Value t307031 = G.store4_5148; ({ const Value t307032[] = {add(TX(14246), i_124403), Value(object())}; invoke(t307031, NM(75), SITE(208519), t307032, uint32_t(2)); }); });
}
// endHeat 196806
Value w24118(const Call& c) { (void)c;      
return f6889();
}
// alive 196818
Value w24133(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t307077; t307077 = ({ const Value t307078 = get(G.host4_6763, NM(2219), SITE(208575)); if (t307078.none()) goto L307076; get(t307078, NM(777), SITE(208576)); }); L307076: t307077; }), TX(14431)));
}
// function 197071
Value w24172(const Call& c) { (void)c;   const Value k_124470 = c.fn->held_()[0];  Value b_124471 = c[0]; 
return ({ const Value t307249 = get(b_124471, NM(18), SITE(208744)); ({ const Value t307250[] = {TX(2612), Value(equal(get(get(b_124471, NM(105), SITE(208745)), NM(1131), SITE(208746)), k_124470))}; invoke(t307249, NM(19), SITE(208747), t307250, uint32_t(2)); }); });
}
// function 197158
Value w24184(const Call& c) { (void)c;     Value e_124478 = c[0]; 
return ({ const Value t307337 = get(e_124478, NM(2612), SITE(208801)); !truthy(t307337) ? t307337 : lengthOf(({ const Value t307336 = e_124478; invoke(t307336, NM(4529), SITE(208802), nullptr, uint32_t(0)); }), SITE(208803)); });
}
// find 197287
Value w24214(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307539 = G.pad2_7170; invoke(t307539, NM(208), SITE(208933), nullptr, uint32_t(0)); });
}
// function 197309
Value w24222(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t307561 = equal(get(G.S43_6782, NM(1225), SITE(208946)), TX(3062)); !t307561 ? Value(t307561) : call(G.togDemo_6991, undefined, nullptr, uint32_t(0)); });
}
// myName 198463
Value w24306(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.drivers_5150, NM(219), SITE(209348)), NM(91), SITE(209349));
}
// redraw 198480
Value w24316(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_7007, TX(3026)) && !truthy(G.openK_7012)) && !equal(({ Value t307994; t307994 = ({ const Value t307995 = get(global(NM(5), SITE(209369)), NM(4536), SITE(209370)); if (t307995.none()) goto L307993; get(t307995, NM(4532), SITE(209371)); }); L307993: t307994; }), TX(19828)))) {
(void)f6867(TX(3026), Value(true));
}
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f107, "traffic.js:109 rlf"},
{(const void*)w122, "traffic.js:350 function"},
{(const void*)f283, "carart.js:1458 m3"},
{(const void*)f353, "carart.js:1631 wheels2"},
{(const void*)f382, "built.js:16 edges"},
{(const void*)f425, "puff.js:16 puff"},
{(const void*)w640, "germanyland.js:128 function"},
{(const void*)w773, "road.js:49 function"},
{(const void*)w779, "road.js:51 function"},
{(const void*)w800, "road.js:201 function"},
{(const void*)f861, "roadcars.js:93 drawVehicle"},
{(const void*)f925, "townlight.js:27 front"},
{(const void*)w994, "figure.js:210 rake"},
{(const void*)f1066, "fauna.js:155 body3"},
{(const void*)f1072, "fauna.js:174 tail4"},
{(const void*)w1207, "stationroom.js:83 function"},
{(const void*)w1263, "roadstop.js:45 function"},
{(const void*)g1358, "stationlocal.js:60 function"}, {(const void*)w1358, "stationlocal.js:60 function"},
{(const void*)g1390, "stationlocal.js:81 function"}, {(const void*)w1390, "stationlocal.js:81 function"},
{(const void*)g1438, "stationlocal.js:111 function"}, {(const void*)w1438, "stationlocal.js:111 function"},
{(const void*)w1527, "stationlocal.js:163 function"},
{(const void*)g1633, "stationwild.js:55 function"}, {(const void*)w1633, "stationwild.js:55 function"},
{(const void*)g1705, "stationrest.js:51 function"}, {(const void*)w1705, "stationrest.js:51 function"},
{(const void*)g1707, "stationrest.js:52 function"}, {(const void*)w1707, "stationrest.js:52 function"},
{(const void*)g1728, "stationrest.js:60 function"}, {(const void*)w1728, "stationrest.js:60 function"},
{(const void*)w1733, "stationrest.js:63 function"},
{(const void*)g1735, "stationrest.js:63 function"}, {(const void*)w1735, "stationrest.js:63 function"},
{(const void*)g1792, "stationmoonrest.js:35 function"}, {(const void*)w1792, "stationmoonrest.js:35 function"},
{(const void*)g1819, "stationplays.js:25 poo"}, {(const void*)w1819, "stationplays.js:25 poo"},
{(const void*)w1825, "stationplays.js:39 function"},
{(const void*)g1853, "stationmoon.js:19 function"}, {(const void*)w1853, "stationmoon.js:19 function"},
{(const void*)g1861, "stationmoon.js:21 function"}, {(const void*)w1861, "stationmoon.js:21 function"},
{(const void*)w1903, "stationmoon.js:35 function"},
{(const void*)f1928, "stationway.js:58 wall6"},
{(const void*)f1950, "africabeasts.js:100 horn3"},
{(const void*)f2061, "shopwrecks.js:34 starSide"}, {(const void*)w2061, "shopwrecks.js:34 starSide"},
{(const void*)w2127, "roaddust.js:10 verge2"},
{(const void*)w2143, "roadpaint.js:30 function"},
{(const void*)f2248, "light.js:119 share9"},
{(const void*)w2256, "light.js:134 function"},
{(const void*)f2300, "roadview.js:370 show4"},
{(const void*)f2400, "roadview.js:537 grow3"}, {(const void*)w2400, "roadview.js:537 grow3"},
{(const void*)f2461, "roadview.js:651 looks"}, {(const void*)w2461, "roadview.js:651 looks"},
{(const void*)f2538, "roadview.js:809 shadow3"},
{(const void*)f2607, "roadview.js:208 airy2"}, {(const void*)w2607, "roadview.js:208 airy2"},
{(const void*)w2651, "roadview.js:320 function"},
{(const void*)w2663, "roadview.js:329 asphaltOf"},
{(const void*)w2732, "roadview.js:952 function"},
{(const void*)f2874, "nevadaland.js:89 roof6"},
{(const void*)w2894, "nevadaland.js:130 function"},
{(const void*)w2895, "nevadaland.js:130 function"},
{(const void*)f2929, "nevadacanyon.js:37 paintOn"},
{(const void*)w3071, "stalls.js:51 function"},
{(const void*)f3094, "asiaview.js:99 hi"},
{(const void*)w3107, "asiaview.js:116 function"},
{(const void*)f3143, "asiaview.js:190 wave2"},
{(const void*)f3160, "asiaview.js:419 under13"},
{(const void*)w3226, "asiaplaces.js:137 function"},
{(const void*)w3238, "africaplaces.js:46 function"},
{(const void*)f3457, "mooncity.js:58 puffs2"},
{(const void*)f3569, "mooncity.js:185 y"},
{(const void*)w3664, "moonlockview.js:67 function"},
{(const void*)w3694, "moonlockview.js:127 function"},
{(const void*)f3705, "moonrest.js:30 canopy"}, {(const void*)w3705, "moonrest.js:30 canopy"},
{(const void*)w3733, "dreamview.js:58 much"},
{(const void*)f3846, "japantokyo.js:119 r4"},
{(const void*)w3966, "japansights.js:39 function"},
{(const void*)f3988, "japansights.js:75 commuter"},
{(const void*)w4172, "earth.js:83 function"},
{(const void*)f4348, "roofs.js:100 pumps2"},
{(const void*)f4364, "steam.js:5 vapour"},
{(const void*)w4614, "form3.js:102 function"},
{(const void*)f4628, "form3.js:144 uv"}, {(const void*)w4628, "form3.js:144 uv"},
{(const void*)w4965, "cliffs.js:8 function"},
{(const void*)w5046, "skin.js:35 function"},
{(const void*)f5090, "solid.js:39 X"},
{(const void*)f5109, "solid.js:55 thin4"},
{(const void*)f5198, "solid.js:100 tex3"}, {(const void*)w5198, "solid.js:100 tex3"},
{(const void*)f5211, "solid.js:120 ink3"},
{(const void*)f5330, "rear.js:53 band7"},
{(const void*)f5353, "fork.js:28 edge8"},
{(const void*)f5548, "builder.js:22 putBack"},
{(const void*)w5575, "builder.js:102 function"},
{(const void*)w5651, "builder.js:69 ok"},
{(const void*)f5704, "story.js:570 heard"}, {(const void*)w5704, "story.js:570 heard"},
{(const void*)w5767, "career.js:78 function"},
{(const void*)w5814, "career.js:370 function"},
{(const void*)w5823, "career.js:399 function"},
{(const void*)w5864, "career.js:541 function"},
{(const void*)f5998, "career.js:940 firstRace"},
{(const void*)w6004, "career.js:948 function"},
{(const void*)w6058, "shoprudy.js:36 function"},
{(const void*)w6157, "shopollie.js:56 function"},
{(const void*)f6188, "shopollie.js:89 dim15"},
{(const void*)f6271, "shophome.js:13 plan8"}, {(const void*)w6271, "shophome.js:13 plan8"},
{(const void*)w6303, "shophome.js:61 function"},
{(const void*)w6324, "shophome.js:68 function"},
{(const void*)w6329, "shophome.js:71 function"},
{(const void*)w6386, "shopshed.js:145 function"},
{(const void*)w6508, "shopshed.js:285 view"},
{(const void*)w6591, "shopacts.js:62 function"},
{(const void*)w6605, "shopacts.js:84 function"},
{(const void*)f6657, "shoplife.js:71 visit2"},
{(const void*)w6722, "shopbig.js:15 view"},
{(const void*)w6847, "main.js:199 function"},
{(const void*)w6953, "units.js:18 v"},
{(const void*)w7004, "draw.js:121 constructor"},
{(const void*)w7025, "draw.js:179 block"},
{(const void*)w7032, "draw.js:193 function"},
{(const void*)w7113, "draw.js:303 lines"},
{(const void*)w7141, "draw.js:357 X"},
{(const void*)w7254, "dials2.js:244 max"},
{(const void*)w7408, "dials.js:112 ticks"},
{(const void*)w7539, "dials.js:381 X"},
{(const void*)w7549, "dials.js:390 live"},
{(const void*)w7578, "dials.js:421 T"},
{(const void*)w7598, "dials.js:439 live"},
{(const void*)w7744, "clocks.js:221 under"},
{(const void*)w7754, "clocks.js:233 function"},
{(const void*)w7844, "report.js:47 function"},
{(const void*)w7905, "motion.js:14 streak"},
{(const void*)w8008, "loads.js:27 door"},
{(const void*)w8155, "traffic.js:181 back"},
{(const void*)w8176, "traffic.js:227 back"},
{(const void*)w8221, "traffic.js:290 nose"},
{(const void*)w8243, "traffic.js:342 tape"},
{(const void*)w8385, "traffic.js:597 back"},
{(const void*)w8515, "eight.js:566 dash"},
{(const void*)f8600, "dusk.js:23 on14"},
{(const void*)w8722, "young.js:22 dress2"},
{(const void*)w8732, "young.js:35 tube4"},
{(const void*)w8799, "bikes.js:8 num4"},
{(const void*)w8800, "bikes.js:8 hex"},
{(const void*)w8883, "street.js:257 draw"},
{(const void*)w9000, "tells.js:5 heat"},
{(const void*)w9001, "tells.js:5 light"},
{(const void*)w9032, "cars3.js:214 draw"},
{(const void*)w9052, "cars3.js:396 draw"},
{(const void*)w9114, "groupc.js:13 CLOTH"},
{(const void*)w9131, "hoods.js:5 N3"},
{(const void*)w9312, "eight.js:85 function"},
{(const void*)w9320, "icons.js:16 door"},
{(const void*)w9421, "form.js:21 less"},
{(const void*)w9466, "townside.js:32 function"},
{(const void*)w9521, "trains.js:8 n"},
{(const void*)w9635, "germanyview.js:99 function"},
{(const void*)w9799, "germanystation.js:37 function"},
{(const void*)f9851, "alpsview.js:37 at19"},
{(const void*)f9886, "alpsview.js:79 P15"},
{(const void*)w10161, "germanylittles.js:7 umbrella"},
{(const void*)w10191, "germanylittles.js:65 cranes"},
{(const void*)w10194, "germanylittles.js:69 reedstacks"},
{(const void*)w10276, "meadow.js:15 straw2"},
{(const void*)w10352, "roadcars.js:178 pick2"},
{(const void*)f10440, "roadfast.js:81 reach9"},
{(const void*)w10456, "roadclose.js:43 same"},
{(const void*)f10467, "roadclose.js:56 calm2"}, {(const void*)w10467, "roadclose.js:56 calm2"},
{(const void*)w10522, "roadroom.js:40 function"},
{(const void*)w10615, "roadround.js:28 past"},
{(const void*)w10618, "roadround.js:31 step"},
{(const void*)w10621, "roadpast.js:11 constructor"},
{(const void*)w10671, "traffic.js:39 add"},
{(const void*)w10705, "traffic.js:130 forget"},
{(const void*)w10710, "traffic.js:140 function"},
{(const void*)w10761, "roadage.js:50 keep"},
{(const void*)w10917, "figure.js:56 dance"},
{(const void*)w11024, "fauna.js:251 B_"},
{(const void*)w11055, "roadbeasts.js:40 veil"},
{(const void*)w11073, "roadside.js:30 much"},
{(const void*)g11204, "stationroom.js:58 hand"}, {(const void*)w11204, "stationroom.js:58 hand"},
{(const void*)w11227, "stationkinds.js:87 drum"},
{(const void*)w11323, "restplace.js:33 mix32"},
{(const void*)g11368, "stationwild.js:7 function"}, {(const void*)w11368, "stationwild.js:7 function"},
{(const void*)w11390, "stationplays.js:20 wheel2"},
{(const void*)w11486, "stationmoon.js:6 moonFits"},
{(const void*)f11563, "stationlife.js:115 shut3"},
{(const void*)w11744, "roadsky.js:51 draw"},
{(const void*)f11772, "roadherd.js:22 h4"},
{(const void*)w11780, "roadherd.js:47 function"},
{(const void*)w11801, "shopwrecks.js:1 sack"},
{(const void*)w11938, "clouds.js:79 function"},
{(const void*)f12021, "weather.js:209 edge8"},
{(const void*)f12111, "wild.js:145 wide4"},
{(const void*)w12245, "shopthings.js:105 can"},
{(const void*)w12282, "shopthings.js:136 pan2"},
{(const void*)w12313, "shopwrecks.js:77 function"},
{(const void*)w12394, "roaddust.js:55 step"},
{(const void*)w12404, "roaddust.js:81 soil"},
{(const void*)w12454, "light.js:183 speck"},
{(const void*)w12477, "roadview.js:46 gorge"},
{(const void*)w12546, "roadview.js:185 frac_"},
{(const void*)w12632, "alpsvillage.js:16 draw"},
{(const void*)w12708, "alpsland.js:42 function"},
{(const void*)w12767, "alpslittles.js:25 function"},
{(const void*)w12811, "alps.js:15 firs"},
{(const void*)w12964, "nevadaview.js:278 function"},
{(const void*)w12966, "nevadaview.js:280 tiedhorse"},
{(const void*)w13056, "nevadaland.js:105 LIT5"},
{(const void*)w13136, "nevadasights.js:6 day6"},
{(const void*)w13145, "nevadasights.js:17 beds"},
{(const void*)w13149, "nevadasights.js:21 liner"},
{(const void*)w13328, "nevadalittles.js:62 function"},
{(const void*)w13412, "nevadalittles.js:161 function"},
{(const void*)w13414, "nevadalittles.js:162 function"},
{(const void*)w13522, "africaplants.js:3 many2"},
{(const void*)w13610, "africalittles.js:27 van"},
{(const void*)w13619, "africalittles.js:36 warthogs"},
{(const void*)w13633, "africalittles.js:43 each"},
{(const void*)w13643, "africalittles.js:47 cheetah"},
{(const void*)w13664, "africalittles.js:65 function"},
{(const void*)f13998, "asiaview.js:241 soil"},
{(const void*)w14021, "asiaview.js:304 function"},
{(const void*)f14024, "asiaview.js:314 sail2"},
{(const void*)w14170, "asiaplaces.js:197 function"},
{(const void*)w14181, "asiaplaces.js:210 nightmarket"},
{(const void*)w14327, "africaplaces.js:215 function"},
{(const void*)w14348, "africa.js:9 night4"},
{(const void*)w14432, "asiabazaar.js:25 bread"},
{(const void*)w14610, "floridaview.js:175 function"},
{(const void*)w14657, "floridaview.js:233 beachcart"},
{(const void*)w14688, "floridaview.js:265 turtlelog"},
{(const void*)w14757, "floridaplaces.js:45 share6"},
{(const void*)w14768, "floridaplaces.js:151 gantries"},
{(const void*)w14819, "floridaplaces.js:206 function"},
{(const void*)w14845, "floridaplaces.js:226 trailerpark"},
{(const void*)w14870, "floridaplaces.js:247 boardwalk"},
{(const void*)w14901, "floridaplaces.js:284 function"},
{(const void*)f15079, "moonstamp.js:56 r4"},
{(const void*)w15108, "moontown.js:11 charHall"},
{(const void*)w15207, "mooncity.js:10 tramsAt"},
{(const void*)w15224, "mooncity.js:16 may"},
{(const void*)w15227, "mooncity.js:27 up2"},
{(const void*)w15240, "mooncity.js:123 more"},
{(const void*)w15289, "moonlockview.js:13 seen2"},
{(const void*)w15311, "moonlockview.js:62 nextAir"},
{(const void*)w15343, "moonsights.js:15 function"},
{(const void*)w15355, "moonsights.js:50 surveyor"},
{(const void*)f15598, "japantokyo.js:35 W9"},
{(const void*)w15709, "japanplaces.js:63 function"},
{(const void*)w15859, "japanlittles.js:131 deerpark"},
{(const void*)w15907, "japanview.js:38 z"},
{(const void*)f16118, "roofs.js:23 frost"},
{(const void*)f16150, "roofs.js:75 h4"},
{(const void*)f16188, "rails.js:19 wet7"},
{(const void*)f16201, "rails.js:42 arc2"},
{(const void*)w16234, "borewall.js:4 dim9"},
{(const void*)w16348, "sites.js:147 cloth"},
{(const void*)w16400, "sites.js:277 up"},
{(const void*)w16461, "close.js:19 plant"},
{(const void*)w16554, "moon.js:87 hall"},
{(const void*)w16628, "moon.js:150 front"},
{(const void*)w16649, "moon.js:155 function"},
{(const void*)w16754, "moon.js:240 function"},
{(const void*)w16777, "form3.js:88 convex"},
{(const void*)w16785, "form3.js:97 data"},
{(const void*)w16818, "meet.js:1 canopy"},
{(const void*)w16887, "lines.js:18 place5"},
{(const void*)w16940, "scene.js:59 function"},
{(const void*)w17022, "scene.js:196 function"},
{(const void*)w17049, "scene.js:212 function"},
{(const void*)w17216, "scene.js:384 function"},
{(const void*)w17559, "moonview.js:99 function"},
{(const void*)f17564, "folk.js:16 P15"},
{(const void*)w17582, "gl.js:62 VS"},
{(const void*)w17597, "rubber.js:9 lift"},
{(const void*)w17625, "others.js:47 function"},
{(const void*)w17703, "view.js:25 spot"},
{(const void*)w17715, "view.js:56 function"},
{(const void*)f17731, "view.js:77 now4"},
{(const void*)w17758, "view.js:99 function"},
{(const void*)f17788, "view.js:174 of4"},
{(const void*)w17805, "cab.js:6 blank2"},
{(const void*)w17845, "cab.js:66 function"},
{(const void*)w17901, "crash.js:1 sheet"},
{(const void*)w17966, "scene.js:192 key3"},
{(const void*)w17974, "scene.js:250 call2"},
{(const void*)w18021, "scene.js:404 fetchGear"},
{(const void*)w18066, "scene.js:608 lid"},
{(const void*)w18128, "crash.js:109 smoke"},
{(const void*)w18144, "ride.js:13 turning"},
{(const void*)w18145, "ride.js:15 rest"},
{(const void*)w18287, "garage.js:32 beside8"},
{(const void*)w18318, "garage.js:71 done2"},
{(const void*)w18338, "ground.js:37 function"},
{(const void*)w18412, "wheel.js:65 missed"},
{(const void*)w18472, "eveningroad.js:9 clear"},
{(const void*)w18537, "crowd.js:28 worry"},
{(const void*)w18579, "crowd.js:211 react"},
{(const void*)w18594, "crowd.js:232 function"},
{(const void*)w18762, "surroundlife.js:131 function"},
{(const void*)w18967, "surround.js:136 function"},
{(const void*)w19018, "surround.js:181 sense"},
{(const void*)w19141, "station.js:127 function"},
{(const void*)w19296, "announcer.js:85 has"},
{(const void*)w19405, "stage.js:148 function"},
{(const void*)w19460, "venue.js:87 onto"},
{(const void*)f19471, "venue.js:107 q_"}, {(const void*)w19471, "venue.js:107 q_"},
{(const void*)w19480, "venue.js:119 part"},
{(const void*)w19671, "reins.js:36 bendAt"},
{(const void*)w19720, "roadfeel.js:11 say6"},
{(const void*)w19760, "tour.js:77 load"},
{(const void*)w19761, "tour.js:77 function"},
{(const void*)w19794, "tour.js:162 arrow"},
{(const void*)w19841, "tour.js:261 function"},
{(const void*)w19898, "hello.js:6 ease17"},
{(const void*)w19926, "hello.js:41 mark"},
{(const void*)f19950, "hello.js:79 stripe"},
{(const void*)w20064, "heat.js:45 again"},
{(const void*)w20380, "story.js:518 function"},
{(const void*)w20391, "careerroad.js:16 courseIn"},
{(const void*)w20458, "career.js:214 sprayPrice"},
{(const void*)w20520, "career.js:321 tellsOf"},
{(const void*)w20546, "career.js:409 function"},
{(const void*)w20592, "career.js:492 function"},
{(const void*)w20732, "career.js:620 function"},
{(const void*)w20735, "career.js:622 rent"},
{(const void*)w20790, "career.js:710 function"},
{(const void*)w20820, "career.js:921 markOf"},
{(const void*)w20836, "career.js:965 asLeft"},
{(const void*)w20874, "career.js:1008 function"},
{(const void*)w21001, "careerrun.js:7 h2"},
{(const void*)w21050, "careerrun.js:102 rival"},
{(const void*)w21056, "careerrun.js:118 slip"},
{(const void*)w21298, "shopollie.js:104 function"},
{(const void*)w21315, "shopollie.js:110 function"},
{(const void*)w21404, "shophome.js:1 LOW"},
{(const void*)w21487, "shophome.js:8 function"},
{(const void*)w21513, "shophome.js:39 mowed"},
{(const void*)w21542, "shophome.js:94 function"},
{(const void*)w21559, "shophome.js:104 things19"},
{(const void*)w21702, "shopshed.js:111 no"},
{(const void*)w21719, "shopshed.js:150 lying4"},
{(const void*)w21739, "shopshed.js:204 X"},
{(const void*)w21750, "shoppaint.js:8 function"},
{(const void*)w21913, "shoplife.js:57 function"},
{(const void*)w21928, "shopvoice.js:41 function"},
{(const void*)w21971, "shopsound.js:36 function"},
{(const void*)w21985, "shopsound.js:58 function"},
{(const void*)w22041, "shop.js:63 answer"},
{(const void*)w22067, "shop.js:92 function"},
{(const void*)w22107, "shopview.js:18 tick"},
{(const void*)w22187, "shopdeal.js:83 function"},
{(const void*)w22204, "shopbig.js:8 function"},
{(const void*)w22324, "firstplaces.js:117 sign"},
{(const void*)w22347, "firstplaces.js:155 all"},
{(const void*)w22363, "firstevening.js:28 inked"},
{(const void*)w22547, "lastweek.js:24 constructor"},
{(const void*)w22555, "lastweek.js:48 cross"},
{(const void*)w22587, "weekcard.js:24 function"},
{(const void*)w22663, "weekcard.js:108 function"},
{(const void*)w22772, "weekcard.js:180 doomshed"},
{(const void*)w22774, "weekcard.js:182 live"},
{(const void*)w22829, "storyart.js:22 trees2"},
{(const void*)w22833, "storyart.js:28 eye4"},
{(const void*)w22836, "storyart.js:30 function"},
{(const void*)w22896, "storyart.js:85 function"},
{(const void*)w22924, "storyart.js:99 function"},
{(const void*)w23038, "storyart.js:158 pit2"},
{(const void*)w23101, "storyart.js:189 over"},
{(const void*)w23127, "storyart.js:197 function"},
{(const void*)w23223, "storyart.js:231 live"},
{(const void*)w23282, "roadpages.js:8 clock6"},
{(const void*)w23314, "roadpages.js:42 function"},
{(const void*)w23415, "roadcards.js:91 function"},
{(const void*)w23421, "roadcards.js:99 over"},
{(const void*)w23564, "careerview.js:181 function"},
{(const void*)w23730, "main.js:113 oldBest"},
{(const void*)w23736, "main.js:127 buzz"},
{(const void*)w23776, "main.js:245 function"},
{(const void*)w23905, "main.js:362 function"},
{(const void*)w23932, "main.js:396 function"},
{(const void*)w23992, "main.js:436 function"},
{(const void*)w24061, "main.js:490 worth2"},
{(const void*)w24109, "main.js:547 saved"},
{(const void*)w24118, "main.js:551 endHeat"},
{(const void*)w24133, "main.js:552 alive"},
{(const void*)w24172, "main.js:588 function"},
{(const void*)w24184, "main.js:604 function"},
{(const void*)w24214, "main.js:631 find"},
{(const void*)w24222, "main.js:633 function"},
{(const void*)w24306, "main.js:830 myName"},
{(const void*)w24316, "main.js:831 redraw"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
