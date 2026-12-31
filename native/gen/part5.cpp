#include "game.hpp"
// puff 10296
Value f69(Value c2_8065, Value x_8066, Value y_8067, double r_8068, Value col_8069, Value a2_8070, Value n3_8071) { Globals& G = *now_; if (missing(n3_8071)) n3_8071 = Value(0.0); 
if (truthy(G.list_408)) {
{
if (less(a2_8070, Value(0.004), 1)) {
(void)({ const Value t674[] = {c2_8065, x_8066, y_8067, Value(r_8068), col_8069, a2_8070, n3_8071}; call(G.ball_412, undefined, t674, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_8070, Value(0.004), 1) || !(r_8068 > 0.2))) {
return undefined;
}
const Value t677 = listOf(({ const Value t675 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t676[] = {Value(function(w70, "", 1, {col_8069}, 2))}; invoke(t675, NM(16), SITE(544), t676, uint32_t(1)); }); })); Value p_8072 = element(t677, 0.0); Value q2_8073 = element(t677, 1.0); Value s2_8074 = element(t677, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_8068 < 1.6))) {
{
(void)({ const Value t680 = glue({TX(94), p_8072, TX(1), q2_8073, TX(1), s2_8074, TX(1), ({ const Value t678 = Value((num(a2_8070) * 0.8)); ({ const Value t679[] = {Value(3.0)}; invoke(t678, NM(195), SITE(545), t679, uint32_t(1)); }); }), TX(22)}); set(c2_8065, NM(27), t680, SITE(546)); t680; });
(void)({ const Value t681 = c2_8065; invoke(t681, NM(180), SITE(547), nullptr, uint32_t(0)); });
(void)({ const Value t682 = c2_8065; ({ const Value t683[] = {x_8066, y_8067, Value(r_8068), Value(0.0), Value((M_PI * 2.0))}; invoke(t682, NM(196), SITE(548), t683, uint32_t(5)); }); });
(void)({ const Value t684 = c2_8065; invoke(t684, NM(182), SITE(549), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_8075 = ({ double t687 = ({ double t686 = ({ double t685 = double(int32_t(u32(num(p_8072)) << (u32(18.0) & 31))); double(i32(t685) | i32(double(int32_t(u32(num(q2_8073)) << (u32(10.0) & 31))))); }); double(i32(t686) | i32(double(int32_t(u32(num(s2_8074)) << (u32(2.0) & 31))))); }); double(i32(t687) | i32(Jmod((Jmod(num(n3_8071), 3.0) + 3.0), 3.0))); });
Value cv_8076 = ({ const Value t688 = G.kept_404; ({ const Value t689[] = {Value(k_8075)}; invoke(t688, NM(197), SITE(550), t689, uint32_t(1)); }); });
if (({ Value t690 = cv_8076; equal(t690, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_404, NM(198), SITE(551)), Value(72.0), 1)) {
(void)({ const Value t691 = G.kept_404; invoke(t691, NM(199), SITE(552), nullptr, uint32_t(0)); });
}
(void)({ const Value t692 = G.kept_404; ({ const Value t693[] = {Value(k_8075), (cv_8076 = ({ const Value t694[] = {p_8072, q2_8073, s2_8074, Value(Jmod((Jmod(num(n3_8071), 3.0) + 3.0), 3.0))}; call(G.make_407, undefined, t694, uint32_t(4)); }))}; invoke(t692, NM(200), SITE(553), t693, uint32_t(2)); }); });
}
}
if (!truthy(cv_8076)) {
return undefined;
}
Value al_8077 = get(c2_8065, NM(30), SITE(554)); double R5_8078 = (r_8068 * 1.25);
(void)({ const double t695 = (num(al_8077) * Jmin(1.0, (num(a2_8070) * 1.5))); set(c2_8065, NM(30), Value(t695), SITE(555)); t695; });
(void)({ const Value t696 = c2_8065; ({ const Value t697[] = {cv_8076, Value((num(x_8066) - R5_8078)), Value((num(y_8067) - R5_8078)), Value((R5_8078 * 2.0)), Value((R5_8078 * 2.0))}; invoke(t696, NM(47), SITE(556), t697, uint32_t(5)); }); });
(void)({ const Value t698 = al_8077; set(c2_8065, NM(30), t698, SITE(557)); t698; });
return undefined;
}
// watch2 10937
Value f114(Value f3_8427, Value X_8428, Value Y_8429, Value only2_8430) { Globals& G = *now_; 
Box* NEW_8443 = box();
if (!truthy(G.P_443)) {
{
(void)call(f3_8427, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_8431 = Value(array()); Value own9_8432 = Value(object());
Box* M7_8433 = box(null); Box* subs_8434 = box(Value(array())); Box* cur_8435 = box(null); Box* told5_8436 = box(Value(false)); Box* n3_8437 = box(Value(0.0));

Value before2_8440 = G.plant_452;
(void)(G.plant_452 = Value(function(w117, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_8433), 0), only2_8430, out10_8431, X_8428, Y_8429}, 2)));
Value strung__8441 = G.wire_453;
(void)(G.wire_453 = Value(function(w118, "wire", 2, {Value(reinterpret_cast<uint64_t>(M7_8433), 0), only2_8430, Y_8429, X_8428, out10_8431}, 2)));

NEW_8443->v = made(SHAPE(19), {Value(function(w121, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_8434), 0), Value(reinterpret_cast<uint64_t>(cur_8435), 0), Value(reinterpret_cast<uint64_t>(told5_8436), 0), own9_8432}, 0)), Value(function(w122, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_8435), 0), own9_8432, Value(reinterpret_cast<uint64_t>(subs_8434), 0), Value(reinterpret_cast<uint64_t>(M7_8433), 0)}, 0)), Value(function(w123, "lineTo", 2, {own9_8432, Value(reinterpret_cast<uint64_t>(cur_8435), 0), Value(reinterpret_cast<uint64_t>(subs_8434), 0), Value(reinterpret_cast<uint64_t>(M7_8433), 0)}, 0)), Value(function(w124, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_8435), 0), own9_8432}, 0)), Value(function(w125, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_8435), 0), own9_8432, Value(reinterpret_cast<uint64_t>(M7_8433), 0), Value(reinterpret_cast<uint64_t>(subs_8434), 0)}, 0)), Value(function(w127, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_8435), 0), own9_8432, Value(reinterpret_cast<uint64_t>(M7_8433), 0), Value(reinterpret_cast<uint64_t>(subs_8434), 0)}, 0)), Value(function(w129, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_8443), 0), own9_8432}, 0)), Value(function(w130, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_8443), 0), own9_8432}, 0)), Value(function(w131, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_8435), 0), own9_8432, Value(reinterpret_cast<uint64_t>(subs_8434), 0), Value(reinterpret_cast<uint64_t>(M7_8433), 0)}, 0)), Value(function(w132, "fill", 2, {own9_8432, Value(reinterpret_cast<uint64_t>(told5_8436), 0), Value(reinterpret_cast<uint64_t>(subs_8434), 0), X_8428, Y_8429, out10_8431, Value(reinterpret_cast<uint64_t>(n3_8437), 0)}, 0)), Value(function(w133, "fillText", 3, {out10_8431, X_8428, Y_8429, own9_8432, Value(reinterpret_cast<uint64_t>(M7_8433), 0)}, 0)), Value(function(w134, "fillRect", 4, {own9_8432, Value(reinterpret_cast<uint64_t>(M7_8433), 0), X_8428, Y_8429, out10_8431, Value(reinterpret_cast<uint64_t>(n3_8437), 0)}, 0))});
(void)({ Value t1138 = get(NEW_8443->v, NM(181), SITE(803)); ({ const Value t1137 = Value(function(w135, "", 8, {Value(reinterpret_cast<uint64_t>(cur_8435), 0), Value(reinterpret_cast<uint64_t>(subs_8434), 0), Value(reinterpret_cast<uint64_t>(M7_8433), 0)}, 0)); set(t1138, NM(132), t1137, SITE(804)); t1137; }); });
for (Walk t1139(G.MOVES_444); t1139.next();) { Value k_8560 = t1139.now();
(void)({ const Value t1140 = Value(function(w136, "", 0, {Value(reinterpret_cast<uint64_t>(M7_8433), 0), own9_8432, k_8560}, 0)); put(NEW_8443->v, k_8560, t1140); t1140; });
}
for (Keys t1141(NEW_8443->v); t1141.next();) { Value k_8561 = t1141.now();
{
Value was_8562 = ({ const Value t1142 = element(G.P_443, k_8561); put(own9_8432, k_8561, t1142); t1142; }); Value own__8563 = element(NEW_8443->v, k_8561);
(void)({ Value t1144 = G.P_443; ({ const Value t1143 = Value(function(w137, "", 0, {only2_8430, was_8562, own__8563}, 0)); put(t1144, k_8561, t1143); t1143; }); });
}
}
Value stop2_8444 = ({ Value t1146; t1146 = ({ const Value t1147 = G.G2_446; if (t1147.none()) goto L1145; get(t1147, NM(45), SITE(805)); }); L1145: t1146; });
if (truthy(G.G2_446)) {
(void)({ Value t1149 = G.G2_446; ({ const Value t1148 = Value(function(w138, "", 2, {stop2_8444}, 0)); set(t1149, NM(45), t1148, SITE(806)); t1148; }); });
}
{ Finally fin_1150([&] {
(void)(G.plant_452 = before2_8440);
(void)(G.wire_453 = strung__8441);
if (truthy(G.G2_446)) {
(void)({ const Value t1151 = stop2_8444; set(G.G2_446, NM(45), t1151, SITE(807)); t1151; });
}
for (Keys t1152(NEW_8443->v); t1152.next();) { Value k_8566 = t1152.now();
(void)({ Value t1154 = G.P_443; ({ const Value t1153 = element(own9_8432, k_8566); put(t1154, k_8566, t1153); t1153; }); });
}
});
{
(void)call(f3_8427, undefined, nullptr, uint32_t(0));
}
}
return out10_8431;
}
// function 11478
Value w174(const Call& c) { (void)c;   const Value o_8856 = c.fn->held_()[0];  Value R5_8876 = c[0]; 
return Value((truthy(({ const Value t1914 = o_8856; ({ const Value t1915[] = {R5_8876}; invoke(t1914, NM(58), SITE(1245), t1915, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// narrow 13422
Value f237(Value P15_9432, double a2_9433, double w_9434, double h4_9435, Value q2_9436, double i_9437, Value m3_9438) { 
double R5_9439 = Jmin((w_9434 * 0.85), 8.0);
(void)({ const Value t2955 = P15_9432; ({ const Value t2956[] = {Value(a2_9433), Value((-2.0)), Value(w_9434), Value((h4_9435 + 2.0)), q2_9436}; invoke(t2955, NM(113), SITE(1929), t2956, uint32_t(5)); }); });
double k_9441 = double(i32((num(f238(1.0, i_9437)) * 3.0)) | i32(0.0));
if ((k_9441 == 0.0)) {
(void)({ const Value t2957 = P15_9432; ({ const Value t2958[] = {Value(a2_9433), Value((h4_9435 - 0.1)), Value(w_9434), Value(0.1), Value(R5_9439), q2_9436, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2957, NM(283), SITE(1930), t2958, uint32_t(8)); }); });
} else {
if ((k_9441 == 1.0)) {
{
(void)({ const Value t2959 = P15_9432; ({ const Value t2960[] = {listed({listed({Value(a2_9433), Value(h4_9435)}), listed({Value(a2_9433), Value((h4_9435 + (R5_9439 * 0.3)))}), listed({Value((a2_9433 + (w_9434 * 0.16))), Value((h4_9435 + (R5_9439 * 0.3)))}), listed({Value((a2_9433 + (w_9434 * 0.16))), Value((h4_9435 + (R5_9439 * 0.66)))}), listed({Value((a2_9433 + (w_9434 * 0.34))), Value((h4_9435 + (R5_9439 * 0.66)))}), listed({Value((a2_9433 + (w_9434 * 0.34))), Value((h4_9435 + R5_9439))}), listed({Value((a2_9433 + (w_9434 * 0.66))), Value((h4_9435 + R5_9439))}), listed({Value((a2_9433 + (w_9434 * 0.66))), Value((h4_9435 + (R5_9439 * 0.66)))}), listed({Value((a2_9433 + (w_9434 * 0.84))), Value((h4_9435 + (R5_9439 * 0.66)))}), listed({Value((a2_9433 + (w_9434 * 0.84))), Value((h4_9435 + (R5_9439 * 0.3)))}), listed({Value((a2_9433 + w_9434)), Value((h4_9435 + (R5_9439 * 0.3)))}), listed({Value((a2_9433 + w_9434)), Value(h4_9435)})}), q2_9436}; invoke(t2959, NM(275), SITE(1931), t2960, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2961 = P15_9432; ({ const Value t2962[] = {listed({listed({Value((a2_9433 - 0.2)), Value((h4_9435 - 0.1))}), listed({Value((a2_9433 + (w_9434 * 0.12))), Value((h4_9435 + (R5_9439 * 0.9)))}), listed({Value((a2_9433 + (w_9434 * 0.88))), Value((h4_9435 + (R5_9439 * 0.9)))}), listed({Value(((a2_9433 + w_9434) + 0.2)), Value((h4_9435 - 0.1))})}), ({ const Value t2963 = P15_9432; ({ const Value t2964[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2963, NM(279), SITE(1932), t2964, uint32_t(1)); }); })}; invoke(t2961, NM(275), SITE(1933), t2962, uint32_t(2)); }); });
if (less(m3_9438, Value(1.2), 1)) {
{ double e_9446 = 0.0; double l_9447 = ((w_9434 > 9.5) ? 3.0 : 2.0);
for (; (e_9446 < l_9447); (e_9446 = (e_9446 + 1.0))) {
{
double u_9448 = ((a2_9433 + ((w_9434 * (e_9446 + 1.0)) / (l_9447 + 1.0))) - 0.85);
(void)({ const Value t2966 = P15_9432; ({ const Value t2967[] = {Value(u_9448), Value((h4_9435 + 1.0)), Value(1.7), Value(2.1), q2_9436}; invoke(t2966, NM(113), SITE(1934), t2967, uint32_t(5)); }); });
(void)({ const Value t2968 = P15_9432; ({ const Value t2969[] = {listed({listed({Value((u_9448 - 0.2)), Value((h4_9435 + 3.1))}), listed({Value((u_9448 + 0.2)), Value((h4_9435 + 3.7))}), listed({Value((u_9448 + 1.5)), Value((h4_9435 + 3.7))}), listed({Value((u_9448 + 1.9)), Value((h4_9435 + 3.1))})}), ({ const Value t2970 = P15_9432; ({ const Value t2971[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2970, NM(279), SITE(1935), t2971, uint32_t(1)); }); })}; invoke(t2968, NM(275), SITE(1936), t2969, uint32_t(2)); }); });
(void)({ const Value t2972 = P15_9432; ({ const Value t2973[] = {Value((u_9448 + 0.4)), Value((h4_9435 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_9437 * 5.0) + e_9446)), (less(m3_9438, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2972, NM(284), SITE(1937), t2973, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_9441 < 2.0) && less(m3_9438, Value(1.2), 1))) {
{
(void)({ const Value t2974 = P15_9432; ({ const Value t2975[] = {Value(((a2_9433 + (w_9434 / 2.0)) - 0.5)), Value((h4_9435 + (R5_9439 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_9437 * 5.0) + 9.0)), (less(m3_9438, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2974, NM(284), SITE(1938), t2975, uint32_t(10)); }); });
if ((w_9434 > 7.5)) {
(void)({ const Value t2976 = P15_9432; ({ const Value t2977[] = {Value(((a2_9433 + (w_9434 * 0.27)) - 0.4)), Value((h4_9435 + 0.55)), Value(2.0), Value(1.0), Value((w_9434 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_9437 * 5.0) + 11.0)), (less(m3_9438, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2976, NM(284), SITE(1939), t2977, uint32_t(10)); }); });
}
}
}
double fl_9442 = Jmax(3.0, Jround(((h4_9435 - 3.4) / 3.0))); double n3_9443 = Jmax(2.0, Jround((w_9434 / 2.6))); double up6_9444 = ((h4_9435 - 4.4) / (fl_9442 - 1.0));
(void)({ const Value t2978 = P15_9432; ({ const Value t2979[] = {Value((a2_9433 + (w_9434 * 0.14))), Value(4.5), Value(n3_9443), Value((fl_9442 - 1.0)), Value((((w_9434 * 0.74) / (n3_9443 - 0.28)) * 0.98)), Value(up6_9444), Value((((w_9434 * 0.74) / n3_9443) * 0.52)), Value(1.7), Value(((i_9437 * 7.0) + 3.0)), (less(m3_9438, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2978, NM(284), SITE(1940), t2979, uint32_t(10)); }); });
return undefined;
}
// function 18415
Value w309(const Call& c) { (void)c;     Value v_10025 = c[0]; 
return Value((num(v_10025) * 0.9));
}
// function 20542
Value w338(const Call& c) { (void)c;     Value o_10314 = c[0]; 
return get(o_10314, NM(463), SITE(3209));
}
// joints 20387
Value f415(Value j_10583, Box* levels_10116, Box* wished_10129, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return f394(levels_10116->v, j_10583, Value(function(w416, "", 0, {j_10583, Value(reinterpret_cast<uint64_t>(wished_10129), 0), Value(reinterpret_cast<uint64_t>(REG_10108), 0), Value(reinterpret_cast<uint64_t>(journeys9_10115), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), Value(reinterpret_cast<uint64_t>(seed2_10105), 0)}, 2)), 8.0);
}
// pressure 20906
double f460(Value h4_10719) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_10719)) / 288.15)), 5.25588));
}
// ahead3 20975
Value f469(Value s2_10746, Value kind4_10747, Value max12_10748, Value list5_10169, Box* land2_10107, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; if (missing(max12_10748)) max12_10748 = Value((200.0 * G.KM_800)); 
{ Value a2_10749 = s2_10746;
for (; ({ Value t5622 = a2_10749; less(t5622, add(s2_10746, max12_10748), 0); }); (void)(a2_10749 = ({ Value t5620 = a2_10749; add(t5620, Value((40.0 * G.KM_800))); }))) {
{
Value l_10750 = ({ const Value t5625 = ({ Value t5624 = a2_10749; f466(t5624, ({ Value t5623 = a2_10749; add(t5623, Value((40.0 * G.KM_800))); }), kind4_10747, land2_10107, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); }); ({ const Value t5626[] = {Value(function(w470, "", 1, {s2_10746}, 2))}; invoke(t5625, NM(381), SITE(3658), t5626, uint32_t(1)); }); });
if (truthy(l_10750)) {
return l_10750;
}
}
} }
return null;
}
Value w469(const Call& c) { (void)c; const Value list5_10169 = c.fn->held_()[0]; Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f469(c[0], c[1], c[2], list5_10169, land2_10107, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// function 21689
Value w517(const Call& c) { (void)c;   const Value x_11112 = c.fn->held_()[0];  Value p_11116 = c[0]; 
return Value(less(element(p_11116, 0.0), x_11112, 0));
}
// edge5 25894
Value f578(Value s2_11746, double g_11747, Value r0_11719, Value r12_11720) { 
return listed({f577(s2_11746, r0_11719, ({ Value t7235 = get(s2_11746, NM(618), SITE(4594)); add(t7235, Value((g_11747 * num(get(s2_11746, NM(615), SITE(4595)))))); })), ({ double t7239 = std::sqrt(({ double t7237 = (num(r12_11720) * num(r12_11720)); (t7237 - Jpow(num(({ Value t7236 = get(s2_11746, NM(617), SITE(4596)); add(t7236, Value((g_11747 * num(get(s2_11746, NM(616), SITE(4597)))))); })), 2.0)); })); f577(s2_11746, Value(t7239), ({ Value t7238 = get(s2_11746, NM(617), SITE(4598)); add(t7238, Value((g_11747 * num(get(s2_11746, NM(616), SITE(4599)))))); })); })});
}
// aboard 27916
Value f696(Value c2_12514, Value o_12515, Value q2_12516, Value T5_12517) { Globals& G = *now_; 
if (truthy(({ const Value t9607 = get(o_12515, NM(720), SITE(6318)); truthy(t9607) ? t9607 : Value(!truthy(({ const Value t9605 = G.OPEN3_1015; ({ const Value t9606[] = {get(o_12515, NM(164), SITE(6319))}; invoke(t9605, NM(58), SITE(6320), t9606, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_12518 = get(o_12515, NM(122), SITE(6321)); double id_12519 = double(i32(num(get(o_12515, NM(50), SITE(6322)))) | i32(0.0)); Value S37_12520 = get(q2_12516, NM(718), SITE(6323));
(void)({ Value t9609; t9609 = ({ const Value t9611 = ({ Value t9610 = G.RIDE_ALONG_1014; element(t9610, get(o_12515, NM(164), SITE(6324))); }); if (t9611.none()) goto L9608; ({ const Value t9612[] = {Value(function(w697, "", 2, {Value(id_12519), c2_12514, T5_12517, look7_12518}, 2))}; invoke(t9611, NM(21), SITE(6325), t9612, uint32_t(1)); }); }); L9608: t9609; });
if (truthy(({ const Value t9614 = S37_12520; !truthy(t9614) ? t9614 : ({ const Value t9613 = get(q2_12516, NM(667), SITE(6326)); truthy(t9613) ? t9613 : Value(equal(get(o_12515, NM(164), SITE(6327)), TX(558))); }); }))) {
(void)({ Value t9615 = element(S37_12520, 0.0); Value t9616 = element(S37_12520, 1.0); f695(c2_12514, T5_12517, t9615, t9616, Value(id_12519), look7_12518, made(SHAPE(106), {Value(1.0)})); });
}
return undefined;
}
// function 28141
Value w711(const Call& c) { (void)c;   const Value Ha_12610 = c.fn->held_()[0]; const double g3_12613 = num(c.fn->held_()[1]); const Value Xa_12609 = c.fn->held_()[2];  Value X_12614 = c[0]; 
return add(Ha_12610, Value((g3_12613 * (num(X_12614) - num(Xa_12609)))));
}
// bone2 33379
Value f774(Value p_13240, Value T5_13241, Value col_13242, Box* few2_13185, Value got_13186, Value c2_13159, bool big3_13172, Value line9_13169, double w_13166) { Globals& G = *now_; 
if (truthy(few2_13185->v)) {
return ({ ({ const Value t11318 = got_13186; ({ const Value t11319[] = {listed({p_13240, T5_13241, col_13242, Value(true)})}; invoke(t11318, NM(2), SITE(7720), t11319, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t11320 = c2_13159; invoke(t11320, NM(180), SITE(7721), nullptr, uint32_t(0)); });
(void)({ const Value t11321 = p_13240; ({ const Value t11322[] = {Value(function(w775, "", 2, {c2_13159}, 2))}; invoke(t11321, NM(21), SITE(7722), t11322, uint32_t(1)); }); });
if (big3_13172) {
{
(void)({ const Value t11323 = line9_13169; set(c2_13159, NM(179), t11323, SITE(7723)); t11323; });
(void)({ const Value t11324 = add(T5_13241, Value((1.3 * w_13166))); set(c2_13159, NM(183), t11324, SITE(7724)); t11324; });
(void)({ const Value t11325 = c2_13159; invoke(t11325, NM(184), SITE(7725), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11326 = col_13242; set(c2_13159, NM(179), t11326, SITE(7726)); t11326; });
(void)({ const Value t11328 = ({ const Value t11327[] = {T5_13241, Value((1.1 * w_13166))}; call(G.max2_1195, undefined, t11327, uint32_t(2)); }); set(c2_13159, NM(183), t11328, SITE(7727)); t11328; });
(void)({ const Value t11329 = c2_13159; invoke(t11329, NM(184), SITE(7728), nullptr, uint32_t(0)); });
return undefined;
}
Value w774(const Call& c) { (void)c; Box* few2_13185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_13186 = c.fn->held_()[1]; const Value c2_13159 = c.fn->held_()[2]; const bool big3_13172 = truthy(c.fn->held_()[3]); const Value line9_13169 = c.fn->held_()[4]; const double w_13166 = num(c.fn->held_()[5]); return Value(f774(c[0], c[1], c[2], few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166)); }
// disc 33411
Value f780(Value X_13255, Value Y_13256, Value R6_13257, Value col_13258, Value ink2_13259, Box* few2_13185, Value got_13186, Value c2_13159, bool big3_13172, Value line9_13169, double w_13166) { Globals& G = *now_; if (missing(ink2_13259)) ink2_13259 = Value(true); 
if (truthy(({ const Value t11356 = few2_13185->v; !truthy(t11356) ? t11356 : Value(!truthy(ink2_13259)); }))) {
return ({ ({ const Value t11357 = got_13186; ({ const Value t11358[] = {listed({listed({listed({X_13255, Y_13256})}), Value((2.0 * num(R6_13257))), col_13258, Value(false)})}; invoke(t11357, NM(2), SITE(7742), t11358, uint32_t(1)); }); }); undefined; });
}
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11359 = c2_13159; invoke(t11359, NM(180), SITE(7743), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_13159; ({ const Value t11361[] = {X_13255, Y_13256, R6_13257, Value(0.0), Value(G.TAU16_1191)}; invoke(t11360, NM(196), SITE(7744), t11361, uint32_t(5)); }); });
(void)({ const Value t11362 = col_13258; set(c2_13159, NM(27), t11362, SITE(7745)); t11362; });
(void)({ const Value t11363 = c2_13159; invoke(t11363, NM(182), SITE(7746), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11364 = ink2_13259; !truthy(t11364) ? t11364 : Value(big3_13172); }))) {
{
(void)({ const Value t11365 = line9_13169; set(c2_13159, NM(179), t11365, SITE(7747)); t11365; });
(void)({ const double t11366 = (0.7 * w_13166); set(c2_13159, NM(183), Value(t11366), SITE(7748)); t11366; });
(void)({ const Value t11367 = c2_13159; invoke(t11367, NM(184), SITE(7749), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w780(const Call& c) { (void)c; Box* few2_13185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_13186 = c.fn->held_()[1]; const Value c2_13159 = c.fn->held_()[2]; const bool big3_13172 = truthy(c.fn->held_()[3]); const Value line9_13169 = c.fn->held_()[4]; const double w_13166 = num(c.fn->held_()[5]); return Value(f780(c[0], c[1], c[2], c[3], c[4], few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166)); }
// shovel 33936
Value w825(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11872 = listed({listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.5))}), listed({add(x_13335, Value(0.18)), Value(0.22)})}); f796(t11872, 0.032, ({ const Value t11871[] = {TX(700)}; call(tint4_13327, undefined, t11871, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11873[] = {listed({listed({add(x_13335, Value(0.1)), Value(0.24)}), listed({add(x_13335, Value(0.25)), Value(0.26)}), listed({add(x_13335, Value(0.29)), Value(0.06)}), listed({add(x_13335, Value(0.2)), Value(0.0)}), listed({add(x_13335, Value(0.11)), Value(0.05)})}), ({ const Value t11874[] = {TX(90)}; call(tint4_13327, undefined, t11874, uint32_t(1)); })}; call(area5_13330, undefined, t11873, uint32_t(2)); });
return undefined;
}
// harp 34095
Value w868(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value area5_13330 = c.fn->held_()[2];   
return ({ Value t12062 = add(element(S37_13332, 0.0), Value(0.12)); Value t12063 = add(element(S37_13332, 1.0), Value(0.13)); f795(t12062, t12063, 0.06, 0.045, ({ const Value t12061[] = {TX(716)}; call(tint4_13327, undefined, t12061, uint32_t(1)); }), undefined, area5_13330); });
}
// balls 34185
Value w891(const Call& c) { (void)c;   const Value time_13334 = c.fn->held_()[0]; const Value disc_13331 = c.fn->held_()[1]; const Value S37_13332 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
{ double i_13397 = 0.0;
for (; (i_13397 < 3.0); (i_13397 = (i_13397 + 1.0))) {
{
double u_13398 = Jmod(({ double t12179 = (num(time_13334) * 1.25); (t12179 + (i_13397 / 3.0)); }), 1.0);
(void)({ const Value t12180[] = {add(add(element(S37_13332, 0.0), Value(0.14)), Value((0.2 * u_13398))), Value(((num(element(S37_13332, 1.0)) - 0.1) + (((4.0 * u_13398) * (1.0 - u_13398)) * 0.75))), Value(0.045), ({ const Value t12181[] = {({ Value t12182 = listed({TX(719), TX(720), TX(770)}); element(t12182, i_13397); })}; call(tint4_13327, undefined, t12181, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12180, uint32_t(5)); });
}
} }
return undefined;
}
// eyeAt 35193
Value w930(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_13432 = truthy(c.fn->held_()[0]); const double px3_13426 = num(c.fn->held_()[1]); const bool blink2_13449 = truthy(c.fn->held_()[2]); Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_13443 = c.fn->held_()[4]; const Value hcol_13442 = c.fn->held_()[5]; const Value iris_13729 = c.fn->held_()[6]; const Value q2_13422 = c.fn->held_()[7];  Value X_13733 = c[0]; Value Y_13734 = c[1]; Value r_13735 = c[2]; 
if ((!near13_13432 && (px3_13426 < 20.0))) {
return undefined;
}
if (blink2_13449) {
{
(void)({ const Value t13559 = c2_13416->v; invoke(t13559, NM(180), SITE(8985), nullptr, uint32_t(0)); });
(void)({ const Value t13560 = c2_13416->v; ({ const Value t13561[] = {Value((num(X_13733) - num(r_13735))), Y_13734}; invoke(t13560, NM(187), SITE(8986), t13561, uint32_t(2)); }); });
(void)({ const Value t13562 = c2_13416->v; ({ const Value t13563[] = {add(X_13733, r_13735), Value((num(Y_13734) - (num(r_13735) * 0.2)))}; invoke(t13562, NM(186), SITE(8987), t13563, uint32_t(2)); }); });
(void)({ const Value t13564 = ink2_13443; set(c2_13416->v, NM(179), t13564, SITE(8988)); t13564; });
(void)({ Value t13566 = c2_13416->v; ({ const double t13565 = (num(r_13735) * 0.5); set(t13566, NM(183), Value(t13565), SITE(8989)); t13565; }); });
(void)({ const Value t13567 = c2_13416->v; invoke(t13567, NM(184), SITE(8990), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t13568 = c2_13416->v; invoke(t13568, NM(180), SITE(8991), nullptr, uint32_t(0)); });
(void)({ const Value t13569 = c2_13416->v; ({ const Value t13570[] = {X_13733, Y_13734, Value((num(r_13735) * 1.18)), Value(0.0), Value(G.TAU17_1213)}; invoke(t13569, NM(196), SITE(8992), t13570, uint32_t(5)); }); });
(void)({ Value t13573 = c2_13416->v; ({ const Value t13572 = ({ const Value t13571[] = {hcol_13442, TX(801), Value(0.5)}; call(G.blend3_1228, undefined, t13571, uint32_t(3)); }); set(t13573, NM(27), t13572, SITE(8993)); t13572; }); });
(void)({ const Value t13574 = c2_13416->v; invoke(t13574, NM(182), SITE(8994), nullptr, uint32_t(0)); });
(void)({ const Value t13575 = c2_13416->v; invoke(t13575, NM(180), SITE(8995), nullptr, uint32_t(0)); });
(void)({ const Value t13576 = c2_13416->v; ({ const Value t13577[] = {X_13733, Y_13734, r_13735, Value(0.0), Value(G.TAU17_1213)}; invoke(t13576, NM(196), SITE(8996), t13577, uint32_t(5)); }); });
(void)({ const Value t13578 = iris_13729; set(c2_13416->v, NM(27), t13578, SITE(8997)); t13578; });
(void)({ const Value t13579 = c2_13416->v; invoke(t13579, NM(182), SITE(8998), nullptr, uint32_t(0)); });
(void)({ const Value t13580 = c2_13416->v; invoke(t13580, NM(180), SITE(8999), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13582 = ({ const Value t13581 = get(q2_13422, NM(165), SITE(9000)); !truthy(t13581) ? t13581 : Value(!truthy(get(q2_13422, NM(940), SITE(9001)))); }); truthy(t13582) ? t13582 : get(q2_13422, NM(953), SITE(9002)); }))) {
(void)({ const Value t13583 = c2_13416->v; ({ const Value t13584[] = {X_13733, Y_13734, Value((truthy(get(q2_13422, NM(953), SITE(9003))) ? (num(r_13735) * 0.34) : (num(r_13735) * 0.75))), Value((truthy(get(q2_13422, NM(953), SITE(9004))) ? (num(r_13735) * 0.85) : (num(r_13735) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13583, NM(181), SITE(9005), t13584, uint32_t(7)); }); });
} else {
(void)({ const Value t13585 = c2_13416->v; ({ const Value t13586[] = {X_13733, Y_13734, Value((num(r_13735) * 0.74)), Value(0.0), Value(G.TAU17_1213)}; invoke(t13585, NM(196), SITE(9006), t13586, uint32_t(5)); }); });
}
(void)({ const Value t13587 = TX(801); set(c2_13416->v, NM(27), t13587, SITE(9007)); t13587; });
(void)({ const Value t13588 = c2_13416->v; invoke(t13588, NM(182), SITE(9008), nullptr, uint32_t(0)); });
if ((px3_13426 > 34.0)) {
{
(void)({ const Value t13589 = c2_13416->v; invoke(t13589, NM(180), SITE(9009), nullptr, uint32_t(0)); });
(void)({ const Value t13590 = c2_13416->v; ({ const Value t13591[] = {add(X_13733, Value((num(r_13735) * 0.3))), add(Y_13734, Value((num(r_13735) * 0.4))), Value((num(r_13735) * 0.28)), Value(0.0), Value(G.TAU17_1213)}; invoke(t13590, NM(196), SITE(9010), t13591, uint32_t(5)); }); });
(void)({ const Value t13592 = TX(855); set(c2_13416->v, NM(27), t13592, SITE(9011)); t13592; });
(void)({ const Value t13593 = c2_13416->v; invoke(t13593, NM(182), SITE(9012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put7 38123
Value f1021(Value V5_14582, double k_14583, Value x_14584, double y_14585, double w_14586, double h4_14587, Value heap5_14549) { Globals& G = *now_; 
return ({ const Value t16549 = element(heap5_14549, Jmod(k_14583, 7.0)); ({ const Value t16550[] = {listed({({ const Value t16551 = V5_14582; ({ const Value t16552[] = {x_14584}; invoke(t16551, NM(114), SITE(10764), t16552, uint32_t(1)); }); }), ({ const Value t16553 = V5_14582; ({ const Value t16554[] = {Value((y_14585 + h4_14587)), x_14584}; invoke(t16553, NM(271), SITE(10765), t16554, uint32_t(2)); }); }), ({ const Value t16555[] = {Value(0.7), Value((w_14586 * num(get(V5_14582, NM(265), SITE(10766)))))}; call(G.max6_1389, undefined, t16555, uint32_t(2)); }), Value((h4_14587 * num(get(V5_14582, NM(265), SITE(10767)))))})}; invoke(t16549, NM(2), SITE(10768), t16550, uint32_t(1)); }); });
}
// function 38746
Value w1038(const Call& c) { (void)c;   const Value d_14701 = c.fn->held_()[0];  const Value t16756 = listOf(c[0]); Value V5_14702 = element(t16756, 0.0); Value x_14703 = element(t16756, 1.0); Value y_14704 = element(t16756, 2.0); 
return listed({({ const Value t16757 = V5_14702; ({ const Value t16758[] = {x_14703}; invoke(t16757, NM(114), SITE(10933), t16758, uint32_t(1)); }); }), ({ const Value t16759 = V5_14702; ({ const Value t16760[] = {add(y_14704, d_14701)}; invoke(t16759, NM(271), SITE(10934), t16760, uint32_t(1)); }); })});
}
// function 40461
Value w1193(const Call& c) { (void)c;   const Value S37_15406 = c.fn->held_()[0];  Value a2_15413 = c[0]; 
return ({ const Value t18705 = a2_15413; ({ const Value t18706[] = {TX(1112), ({ const Value t18707 = S37_15406; ({ const Value t18708[] = {Value(6.0), Value(11.0)}; invoke(t18707, NM(146), SITE(12106), t18708, uint32_t(2)); }); })}; invoke(t18705, NM(1066), SITE(12107), t18706, uint32_t(2)); }); });
}
// function 40610
Value w1222(const Call& c) { (void)c;   const Value S37_15466 = c.fn->held_()[0];  Value a2_15468 = c[0]; Value i_15469 = c[1]; 
return ({ const Value t19022 = a2_15468; ({ const Value t19023[] = {add(Value((num(get(S37_15466, NM(7), SITE(12317))) - 1.0)), i_15469), get(S37_15466, NM(139), SITE(12318))}; invoke(t19022, NM(1062), SITE(12319), t19023, uint32_t(2)); }); });
}
// function 40871
Value w1259(const Call& c) { (void)c;     Value S37_15546 = c[0]; 
return ({ Obj* t19543 = object(5); copyInto(t19543, ({ const Value t19544 = S37_15546; ({ const Value t19545[] = {TX(996)}; invoke(t19544, NM(696), SITE(12692), t19545, uint32_t(1)); }); })); t19543->put(NM(104), Value(2.0)); t19543->put(NM(105), TX(1354)); t19543->put(NM(823), Value(1.0)); t19543->put(NM(810), TX(1355)); Value{t19543}; });
}
// function 40944
Value w1281(const Call& c) { (void)c;   const Value S37_15582 = c.fn->held_()[0];  Value a2_15585 = c[0]; Value i_15586 = c[1]; 
return ({ const Value t19738 = a2_15585; ({ const Value t19739[] = {Value(({ double t19740 = (num(get(S37_15582, NM(7), SITE(12819))) - 1.4); (t19740 + (num(i_15586) * 1.4)); })), get(S37_15582, NM(139), SITE(12820))}; invoke(t19738, NM(1062), SITE(12821), t19739, uint32_t(2)); }); });
}
// function 41706
Value w1392(const Call& c) { (void)c;   const Value a2_15834 = c.fn->held_()[0];   
return Value((!truthy(get(a2_15834, NM(1093), SITE(13972))) && !truthy(get(a2_15834, NM(458), SITE(13973)))));
}
// function 41792
static Sleeper g1403(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15859 = c[0]; 
Value o_15860 = ({ const Value t21644 = S37_15859; ({ const Value t21645[] = {TX(1245), TX(13)}; invoke(t21644, NM(1064), SITE(14090), t21645, uint32_t(2)); }); }); Value d_15861 = ({ const Value t21646 = S37_15859; ({ const Value t21647[] = {({ const Value t21648 = S37_15859; ({ const Value t21649[] = {TX(1465), TX(1288)}; invoke(t21648, NM(1063), SITE(14091), t21649, uint32_t(2)); }); }), o_15860}; invoke(t21646, NM(1065), SITE(14092), t21647, uint32_t(2)); }); });
(void)({ const Value t21650 = TX(68); set(o_15860, NM(58), t21650, SITE(14093)); t21650; });
(void)({ const Value t21652 = ({ const Value t21651 = TX(1060); set(o_15860, NM(144), t21651, SITE(14094)); t21651; }); set(o_15860, NM(487), t21652, SITE(14095)); t21652; });
(void)(co_await Each{({ const Value t21653 = o_15860; ({ const Value t21654[] = {get(S37_15859, NM(7), SITE(14096)), get(S37_15859, NM(139), SITE(14097)), made(SHAPE(236), {Value(true)})}; invoke(t21653, NM(1062), SITE(14098), t21654, uint32_t(3)); }); })});
Value p_15862 = (co_await Each{({ const Value t21655[] = {S37_15859, d_15861, Value(1.8)}; call(G.poo_6629, undefined, t21655, uint32_t(3)); })});
(void)({ const bool t21656 = true; set(o_15860, NM(673), Value(t21656), SITE(14099)); t21656; });
(void)(co_await Each{({ const Value t21657 = o_15860; ({ const Value t21658[] = {add(get(S37_15859, NM(7), SITE(14100)), Value(1.6)), get(S37_15859, NM(139), SITE(14101)), made(SHAPE(236), {Value(true)})}; invoke(t21657, NM(1062), SITE(14102), t21658, uint32_t(3)); }); })});
Value b_15863 = ({ const Value t21659 = S37_15859; ({ const Value t21660[] = {TX(1008), TX(13)}; invoke(t21659, NM(1064), SITE(14103), t21660, uint32_t(2)); }); });
(void)({ const Value t21661 = TX(68); set(b_15863, NM(58), t21661, SITE(14104)); t21661; });
(void)({ const Value t21663 = ({ const Value t21662 = TX(68); set(b_15863, NM(144), t21662, SITE(14105)); t21662; }); set(b_15863, NM(487), t21663, SITE(14106)); t21663; });
(void)(co_await Each{({ const Value t21664 = b_15863; ({ const Value t21665[] = {add(get(p_15862, NM(7), SITE(14107)), Value(0.05)), get(S37_15859, NM(139), SITE(14108)), made(SHAPE(236), {Value(true)})}; invoke(t21664, NM(1062), SITE(14109), t21665, uint32_t(3)); }); })});
(void)({ const Value t21666 = S37_15859; ({ const Value t21667[] = {TX(1316), Value((-24.0)), b_15863}; invoke(t21666, NM(1048), SITE(14110), t21667, uint32_t(3)); }); });
(void)({ const double t21668 = 0.0; set(b_15863, NM(487), Value(t21668), SITE(14111)); t21668; });
(void)({ const Value t21669 = ({ 0.0; undefined; }); set(b_15863, NM(58), t21669, SITE(14112)); t21669; });
(void)({ const double t21670 = 0.0; set(p_15862, NM(1077), Value(t21670), SITE(14113)); t21670; });
(void)(co_await Each{({ const Value t21671 = b_15863; ({ const Value t21672[] = {TX(1259), Value(2.4)}; invoke(t21671, NM(1066), SITE(14114), t21672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21673 = b_15863; ({ const Value t21674[] = {TX(1089), Value(3.0)}; invoke(t21673, NM(1066), SITE(14115), t21674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21675 = S37_15859; ({ const Value t21676[] = {({ const Value t21677 = b_15863; ({ const Value t21678[] = {TX(1256), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t21677, NM(1066), SITE(14116), t21678, uint32_t(3)); }); }), ({ const Value t21679 = o_15860; ({ const Value t21680[] = {TX(1114), Value(3.0), made(SHAPE(235), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t21679, NM(1066), SITE(14117), t21680, uint32_t(3)); }); })}; invoke(t21675, NM(300), SITE(14118), t21676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21681 = S37_15859; ({ const Value t21682[] = {({ const Value t21683 = o_15860; ({ const Value t21684[] = {Value(1.0), made(SHAPE(229), {Value(2.0)})}; invoke(t21683, NM(581), SITE(14119), t21684, uint32_t(2)); }); }), ({ const Value t21685 = b_15863; ({ const Value t21686[] = {Value((-1.0))}; invoke(t21685, NM(581), SITE(14120), t21686, uint32_t(1)); }); })}; invoke(t21681, NM(300), SITE(14121), t21682, uint32_t(2)); }); })});
co_return undefined;
}
Value w1403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41969
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15914 = c[0]; 
Value v_15915 = (co_await Each{({ const Value t21980 = S37_15914; ({ const Value t21981[] = {made(SHAPE(277), {TX(1439)})}; invoke(t21980, NM(1072), SITE(14330), t21981, uint32_t(1)); }); })});
if (!truthy(v_15915)) {
co_return undefined;
}
Value a2_15916 = ({ const Value t21982 = v_15915; ({ const Value t21983[] = {TX(1008)}; invoke(t21982, NM(581), SITE(14331), t21983, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21984 = a2_15916; ({ const Value t21985[] = {add(get(v_15915, NM(653), SITE(14332)), Value(0.5)), get(v_15915, NM(115), SITE(14333))}; invoke(t21984, NM(1062), SITE(14334), t21985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21986 = a2_15916; ({ const Value t21987[] = {TX(107), Value(12.0), made(SHAPE(257), {TX(1413), Value((-1.0))})}; invoke(t21986, NM(1066), SITE(14335), t21987, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21988 = a2_15916; ({ const Value t21989[] = {({ const Value t21990[] = {S37_15914}; call(G.door_1477, undefined, t21990, uint32_t(1)); }), get(G.Z_1493, NM(367), SITE(14336))}; invoke(t21988, NM(1062), SITE(14337), t21989, uint32_t(2)); }); })});
(void)({ const Value t21991 = S37_15914; ({ const Value t21992[] = {TX(1467), Value((-20.0)), a2_15916}; invoke(t21991, NM(1048), SITE(14338), t21992, uint32_t(3)); }); });
Value buy2_15917 = ({ const Value t21993 = S37_15914; ({ const Value t21994[] = {({ const Value t21995 = a2_15916; ({ const Value t21996[] = {Value(60.0)}; invoke(t21995, NM(388), SITE(14339), t21996, uint32_t(1)); }); })}; invoke(t21993, NM(343), SITE(14340), t21994, uint32_t(1)); }); });
Value t_15918 = ({ const Value t21997 = S37_15914; ({ const Value t21998[] = {({ Obj* t21999 = object(4); copyInto(t21999, ({ const Value t22000 = S37_15914; ({ const Value t22001[] = {TX(1468)}; invoke(t22000, NM(696), SITE(14341), t22001, uint32_t(1)); }); })); t21999->put(NM(818), Value(0.0)); t21999->put(NM(104), Value(1.0)); t21999->put(NM(105), TX(1474)); Value{t21999}; }), TX(13)}; invoke(t21997, NM(1064), SITE(14342), t21998, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22002 = t_15918; ({ const Value t22003[] = {Value((num(get(v_15915, NM(653), SITE(14343))) - 1.4)), get(v_15915, NM(115), SITE(14344)), made(SHAPE(229), {Value(1.0)})}; invoke(t22002, NM(1062), SITE(14345), t22003, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22004 = t_15918; ({ const Value t22005[] = {TX(69), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t22004, NM(1066), SITE(14346), t22005, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22006 = t_15918; ({ const Value t22007[] = {TX(212), Value(1.4), made(SHAPE(231), {Value(1.0)})}; invoke(t22006, NM(1066), SITE(14347), t22007, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22008 = v_15915; ({ const Value t22009[] = {t_15918}; invoke(t22008, NM(1073), SITE(14348), t22009, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22010 = S37_15914; ({ const Value t22011[] = {Value(0.6)}; invoke(t22010, NM(1001), SITE(14349), t22011, uint32_t(1)); }); })});
(void)({ const Value t22012 = v_15915; invoke(t22012, NM(1074), SITE(14350), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22013 = S37_15914; ({ const Value t22014[] = {Value(1.1)}; invoke(t22013, NM(1001), SITE(14351), t22014, uint32_t(1)); }); })});
(void)({ const Value t22015 = S37_15914; ({ const Value t22016[] = {TX(1475), Value((-12.0)), v_15915}; invoke(t22015, NM(1048), SITE(14352), t22016, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22017 = S37_15914; ({ const Value t22018[] = {Value(1.0)}; invoke(t22017, NM(1001), SITE(14353), t22018, uint32_t(1)); }); })});
(void)({ const Value t22019 = v_15915; invoke(t22019, NM(1096), SITE(14354), nullptr, uint32_t(0)); });
(void)({ const bool t22020 = true; set(buy2_15917, NM(1004), Value(t22020), SITE(14355)); t22020; });
Value LR_15919 = get(get(S37_15914, NM(1015), SITE(14356)), NM(446), SITE(14357));
if (truthy(LR_15919)) {
(void)({ const Value t22023 = ({ const Value t22021 = get(LR_15919, NM(726), SITE(14358)); ({ const Value t22022[] = {Value(function(w1433, "", 1, {a2_15916}, 2))}; invoke(t22021, NM(53), SITE(14359), t22022, uint32_t(1)); }); }); set(LR_15919, NM(726), t22023, SITE(14360)); t22023; });
}
(void)({ const bool t22024 = false; set(a2_15916, NM(1093), Value(t22024), SITE(14361)); t22024; });
(void)({ const Value t22025 = ({ 0.0; undefined; }); set(a2_15916, NM(58), t22025, SITE(14362)); t22025; });
(void)({ const double t22026 = 0.0; set(a2_15916, NM(167), Value(t22026), SITE(14363)); t22026; });
if (!truthy(get(a2_15916, NM(458), SITE(14364)))) {
{
(void)({ const Value t22028 = ({ const Value t22027[] = {S37_15914}; call(G.door_1477, undefined, t22027, uint32_t(1)); }); set(a2_15916, NM(7), t22028, SITE(14365)); t22028; });
(void)({ const Value t22029 = get(G.Z_1493, NM(142), SITE(14366)); set(a2_15916, NM(139), t22029, SITE(14367)); t22029; });
}
}
(void)({ const Value t22030 = S37_15914; ({ const Value t22031[] = {TX(1384), Value((-8.0)), a2_15916}; invoke(t22030, NM(1048), SITE(14368), t22031, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22032 = a2_15916; ({ const Value t22033[] = {add(({ const Value t22034[] = {S37_15914}; call(G.door_1477, undefined, t22034, uint32_t(1)); }), Value(5.0)), get(G.Z_1493, NM(142), SITE(14369)), made(SHAPE(240), {Value(true)})}; invoke(t22032, NM(1062), SITE(14370), t22033, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22035 = a2_15916; ({ const Value t22036[] = {TX(1259), Value(2.5)}; invoke(t22035, NM(1066), SITE(14371), t22036, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22037 = a2_15916; ({ const Value t22038[] = {TX(1256), Value(2.4)}; invoke(t22037, NM(1066), SITE(14372), t22038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22039 = a2_15916; ({ const Value t22040[] = {TX(1060), Value(6.0), made(SHAPE(140), {TX(68)})}; invoke(t22039, NM(1066), SITE(14373), t22040, uint32_t(3)); }); })});
Value c2_15920 = ({ const Value t22045 = ({ const Value t22041 = S37_15914; ({ const Value t22042[] = {Value(0.7)}; invoke(t22041, NM(254), SITE(14374), t22042, uint32_t(1)); }); }); !truthy(t22045) ? t22045 : (co_await Each{({ const Value t22043[] = {S37_15914, Value((num(({ const Value t22044[] = {S37_15914}; call(G.door_1477, undefined, t22044, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6614, undefined, t22043, uint32_t(3)); })}); });
if (truthy(c2_15920)) {
{
Value p_15922 = ({ const Value t22046 = c2_15920; ({ const Value t22047[] = {({ const Value t22048 = S37_15914; invoke(t22048, NM(1094), SITE(14375), nullptr, uint32_t(0)); })}; invoke(t22046, NM(581), SITE(14376), t22047, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22049 = S37_15914; ({ const Value t22050[] = {({ const Value t22051 = p_15922; ({ const Value t22052[] = {Value((num(get(a2_15916, NM(7), SITE(14377))) - 0.9)), get(G.Z_1493, NM(142), SITE(14378)), made(SHAPE(240), {Value(true)})}; invoke(t22051, NM(1062), SITE(14379), t22052, uint32_t(3)); }); }), ({ const Value t22053 = a2_15916; ({ const Value t22054[] = {TX(1086), Value(3.0)}; invoke(t22053, NM(1066), SITE(14380), t22054, uint32_t(2)); }); })}; invoke(t22049, NM(300), SITE(14381), t22050, uint32_t(2)); }); })});
(void)({ const double t22055 = (-1.0); set(a2_15916, NM(145), Value(t22055), SITE(14382)); t22055; });
(void)(co_await Each{({ const Value t22056 = S37_15914; ({ const Value t22057[] = {({ const Value t22058 = p_15922; ({ const Value t22059[] = {TX(1253), Value(6.0), made(SHAPE(257), {TX(1016), Value(1.0)})}; invoke(t22058, NM(1066), SITE(14383), t22059, uint32_t(3)); }); }), ({ const Value t22060 = a2_15916; ({ const Value t22061[] = {TX(1256), Value(6.0)}; invoke(t22060, NM(1066), SITE(14384), t22061, uint32_t(2)); }); })}; invoke(t22056, NM(300), SITE(14385), t22057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22062 = a2_15916; ({ const Value t22063[] = {TX(800), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22062, NM(1066), SITE(14386), t22063, uint32_t(3)); }); })});
(void)({ const Value t22064 = S37_15914; ({ const Value t22065[] = {({ const Value t22066 = Value(function(w1434, "", 0, {a2_15916, c2_15920}, 0)); call(t22066, undefined, nullptr, uint32_t(0)); })}; invoke(t22064, NM(343), SITE(14387), t22065, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22067 = c2_15920; ({ const Value t22068[] = {p_15922}; invoke(t22067, NM(1073), SITE(14388), t22068, uint32_t(1)); }); })});
(void)({ const Value t22069 = c2_15920; invoke(t22069, NM(1074), SITE(14389), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22070 = S37_15914; ({ const Value t22071[] = {Value(2.0)}; invoke(t22070, NM(1001), SITE(14390), t22071, uint32_t(1)); }); })});
(void)({ const Value t22072 = S37_15914; ({ const Value t22073[] = {TX(1062), Value((-10.0)), c2_15920}; invoke(t22072, NM(1048), SITE(14391), t22073, uint32_t(3)); }); });
(void)({ const Value t22074 = c2_15920; invoke(t22074, NM(1096), SITE(14392), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t22075 = a2_15916; ({ const Value t22076[] = {Value(1.0)}; invoke(t22075, NM(581), SITE(14393), t22076, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43073
Value w1554(const Call& c) { (void)c;   const Value b_16206 = c.fn->held_()[0];  Value a2_16216 = c[0]; Value i_16217 = c[1]; 
(void)({ Value t24249 = element(b_16206, i_16217); ({ const Value t24248 = ({ Value t24247 = get(a2_16216, NM(7), SITE(15832)); add(t24247, Value((num(get(a2_16216, NM(145), SITE(15833))) * 0.5))); }); set(t24249, NM(7), t24248, SITE(15834)); t24248; }); });
(void)({ Value t24251 = element(b_16206, i_16217); ({ const Value t24250 = get(a2_16216, NM(145), SITE(15835)); set(t24251, NM(145), t24250, SITE(15836)); t24250; }); });
return undefined;
}
// function 43595
Value w1605(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16394 = c[0]; 
return ({ const Value t25356 = a2_16394; ({ const Value t25357[] = {Value((-1.0)), G.slow2_1487}; invoke(t25356, NM(581), SITE(16555), t25357, uint32_t(2)); }); });
}
// function 45246
static Sleeper g1662(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16603 = c[0]; 
Value l_16604 = ({ const Value t26641[] = {S37_16603, listed({TX(1276), TX(1045)}), Value(3.0)}; call(G.group5_1506, undefined, t26641, uint32_t(3)); }); Value m3_16605 = ({ const Value t26642 = S37_16603; ({ const Value t26643[] = {TX(1219), TX(13)}; invoke(t26642, NM(1064), SITE(17389), t26643, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26644 = S37_16603; ({ Arr* t26645 = array(2); t26645->push(({ const Value t26646 = m3_16605; ({ const Value t26647[] = {Value((num(get(S37_16603, NM(7), SITE(17390))) - 3.2)), get(S37_16603, NM(139), SITE(17391)), G.slow3_1505}; invoke(t26646, NM(1062), SITE(17392), t26647, uint32_t(3)); }); })); spread(t26645, ({ const Value t26648 = l_16604; ({ const Value t26649[] = {Value(function(w1663, "", 2, {S37_16603}, 2))}; invoke(t26648, NM(16), SITE(17393), t26649, uint32_t(1)); }); })); const Value t26645r = invoke(t26644, NM(300), SITE(17394), t26645->a, uint32_t(t26645->n)); keep(t26645); t26645r; }); })});
(void)({ const double t26650 = 1.0; set(m3_16605, NM(145), Value(t26650), SITE(17395)); t26650; });
Value far7_16606 = ({ const Value t26651 = l_16604; ({ const Value t26652[] = {Value(function(w1664, "", 2, {S37_16603}, 2))}; invoke(t26651, NM(16), SITE(17396), t26652, uint32_t(1)); }); });
for (Walk t26653(far7_16606); t26653.next();) { const Value t26654 = listOf(t26653.now()); Value a2_16612 = element(t26654, 0.0); Value x_16613 = element(t26654, 1.0);
{
(void)(co_await Each{({ const Value t26655[] = {S37_16603, a2_16612, x_16613, Value(0.5)}; call(G.bound_6640, undefined, t26655, uint32_t(4)); })});
(void)({ const double t26656 = (-1.0); set(a2_16612, NM(145), Value(t26656), SITE(17397)); t26656; });
(void)(co_await Each{({ const Value t26657 = a2_16612; ({ const Value t26658[] = {TX(1113), Value(1.4)}; invoke(t26657, NM(1066), SITE(17398), t26658, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26659 = m3_16605; ({ const Value t26660[] = {TX(1306), Value(2.0)}; invoke(t26659, NM(1066), SITE(17399), t26660, uint32_t(2)); }); })});
const Value t26663 = listOf(element(({ const Value t26661 = far7_16606; ({ const Value t26662[] = {Value(function(w1665, "", 2, {}, 2))}; invoke(t26661, NM(68), SITE(17400), t26662, uint32_t(1)); }); }), 0.0)); Value w_16607 = element(t26663, 0.0);
(void)(co_await Each{({ const Value t26664 = S37_16603; ({ const Value t26665[] = {({ const Value t26666 = w_16607; ({ const Value t26667[] = {TX(361), Value(2.4)}; invoke(t26666, NM(1066), SITE(17401), t26667, uint32_t(2)); }); }), ({ const Value t26668 = m3_16605; ({ const Value t26669[] = {TX(1138), Value(2.0)}; invoke(t26668, NM(1066), SITE(17402), t26669, uint32_t(2)); }); })}; invoke(t26664, NM(300), SITE(17403), t26665, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26670 = S37_16603; ({ Arr* t26671 = array(2); t26671->push(({ const Value t26672 = m3_16605; ({ const Value t26673[] = {Value(1.0), G.slow3_1505}; invoke(t26672, NM(581), SITE(17404), t26673, uint32_t(2)); }); })); spread(t26671, ({ const Value t26674 = l_16604; ({ const Value t26675[] = {Value(function(w1666, "", 1, {}, 2))}; invoke(t26674, NM(16), SITE(17405), t26675, uint32_t(1)); }); })); const Value t26671r = invoke(t26670, NM(300), SITE(17406), t26671->a, uint32_t(t26671->n)); keep(t26671); t26671r; }); })});
co_return undefined;
}
Value w1662(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1662(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paintMarks 48354
Value f1770(Value where_17077, Value q2_16980, bool big3_16985, Value name_16975, Value c2_16974, Value C6_16983) { 
if ((!truthy(get(q2_16980, NM(1151), SITE(18609))) || ((!big3_16985 && !equal(name_16975, TX(1672))) && !equal(name_16975, TX(1671))))) {
return undefined;
}
(void)({ const Value t28197 = c2_16974; invoke(t28197, NM(35), SITE(18610), nullptr, uint32_t(0)); });
(void)({ const Value t28198 = c2_16974; ({ const Value t28199[] = {(equal(where_17077, TX(246)) ? get(q2_16980, NM(127), SITE(18611)) : get(q2_16980, NM(203), SITE(18612)))}; invoke(t28198, NM(317), SITE(18613), t28199, uint32_t(1)); }); });
for (Walk t28200(get(q2_16980, NM(1151), SITE(18614))); t28200.next();) { const Value t28201 = listOf(t28200.now()); Value W9_17078 = element(t28201, 0.0); Value how_17079 = element(t28201, 1.0); Value p_17080 = element(t28201, 2.0); Value col_17081 = element(t28201, 3.0); Value T5_17082 = element(t28201, 4.0);
if (equal(W9_17078, where_17077)) {
{
if (equal(how_17079, TX(329))) {
{
(void)({ const Value t28202 = element(C6_16983, col_17081); set(c2_16974, NM(27), t28202, SITE(18615)); t28202; });
(void)({ const Value t28203 = c2_16974; ({ const Value t28204[] = {p_17080}; invoke(t28203, NM(182), SITE(18616), t28204, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t28205 = element(C6_16983, col_17081); set(c2_16974, NM(179), t28205, SITE(18617)); t28205; });
(void)({ const Value t28206 = T5_17082; set(c2_16974, NM(183), t28206, SITE(18618)); t28206; });
(void)({ const Value t28207 = c2_16974; ({ const Value t28208[] = {p_17080}; invoke(t28207, NM(184), SITE(18619), t28208, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t28209 = c2_16974; invoke(t28209, NM(40), SITE(18620), nullptr, uint32_t(0)); });
return undefined;
}
// list5 55561
Value f1905(double gap3_18551, double k_18552, double share9_18553, Value fn_18554, Value a2_18432, Value b_18433, Value sd_18441, Value top3_18434, Value q2_18418) { Globals& G = *now_; 
{ double i_18555 = std::floor((num(a2_18432) / gap3_18551));
for (; ({ double t31164 = i_18555; (t31164 < (num(b_18433) / gap3_18551)); }); (i_18555 = (i_18555 + 1.0))) {
if (less(({ const Value t31165[] = {sd_18441, Value(k_18552), Value(i_18555)}; call(G.hash_260, undefined, t31165, uint32_t(3)); }), Value(share9_18553), 0)) {
{
double X_18556 = (num(({ double t31167 = i_18555; add(Value(t31167), ({ const Value t31166[] = {sd_18441, Value((k_18552 + 1.0)), Value(i_18555)}; call(G.hash_260, undefined, t31166, uint32_t(3)); })); })) * gap3_18551); Value t_18557 = ({ const Value t31168[] = {Value(X_18556)}; call(top3_18434, undefined, t31168, uint32_t(1)); });
if (((less(Value(X_18556), add(get(q2_18418, NM(126), SITE(20269)), Value(1.0)), 1) && (X_18556 < (num(get(q2_18418, NM(127), SITE(20270))) - 1.0))) && less(t_18557, Value(1.0), 1))) {
(void)({ const Value t31169[] = {Value(X_18556), t_18557, Value(i_18555)}; call(fn_18554, undefined, t31169, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 55582
Value w1907(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const double line9_18570 = num(c.fn->held_()[1]); const Value S37_18569 = c.fn->held_()[2];  Value X_18573 = c[0]; Value t_18574 = c[1]; Value i_18575 = c[2]; 
double r_18576 = (0.05 + (0.17 * Jpow(num(({ const Value t31184[] = {sd_18441, Value(1032.0), i_18575}; call(G.hash_260, undefined, t31184, uint32_t(3)); })), 2.2))); double v_18577 = ({ double t31187 = (line9_18570 + (0.5 * num(({ const Value t31185[] = {sd_18441, Value(1010.0), Value((num(X_18573) / 13.0))}; call(G.noise_261, undefined, t31185, uint32_t(3)); })))); (t31187 + ((num(({ const Value t31186[] = {sd_18441, Value(1033.0), i_18575}; call(G.hash_260, undefined, t31186, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_18577 < (num(t_18574) - 0.6))) {
(void)({ const Value t31188 = S37_18569; ({ const Value t31189[] = {listed({X_18573, Value(v_18577), Value(r_18576), i_18575})}; invoke(t31188, NM(2), SITE(20276), t31189, uint32_t(1)); }); });
}
return undefined;
}
// lay3 55655
Value f1913(Value run10_18632, Value c2_18420) { 
if (less(lengthOf(run10_18632, SITE(20287)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t31233 = run10_18632; ({ const Value t31234[] = {Value(function(w1914, "", 2, {c2_18420}, 2))}; invoke(t31233, NM(21), SITE(20288), t31234, uint32_t(1)); }); });
{ Value i_18637 = lengthOf(run10_18632, SITE(20289));
for (; truthy(({ const double t31236 = num(i_18637); i_18637 = Value((t31236 - 1.0)); t31236; })); ) {
(void)({ const Value t31237 = c2_18420; ({ const Value t31238[] = {element(element(run10_18632, i_18637), 0.0), ({ Value t31239 = element(element(run10_18632, i_18637), 1.0); add(t31239, Value((0.25 * num(element(element(run10_18632, i_18637), 2.0))))); })}; invoke(t31237, NM(186), SITE(20290), t31238, uint32_t(2)); }); });
} }
(void)({ const Value t31240 = c2_18420; invoke(t31240, NM(185), SITE(20291), nullptr, uint32_t(0)); });
return undefined;
}
// function 56083
Value w1937(const Call& c) { (void)c;     Value q2_18837 = c[0]; 
return Value(!equal(get(get(q2_18837, NM(164), SITE(20656)), NM(57), SITE(20657)), TX(29)));
}
// function 56429
Value w2006(const Call& c) { (void)c;   const Value blind_19068 = c.fn->held_()[0];  Value q2_19171 = c[0]; Value i_19172 = c[1]; 
return Value(((f2003(q2_19171) && !f2001(q2_19171)) && !truthy(element(blind_19068, i_19172))));
}
// h4 58216
Value f2081(double q2_19899, Value world_19890, double n3_19895) { Globals& G = *now_; 
return ({ const Value t33377[] = {get(world_19890, NM(137), SITE(21530)), Value(q2_19899), Value(n3_19895)}; call(G.hash_260, undefined, t33377, uint32_t(3)); });
}
// edge6 58722
Value f2096(double dir_20301, Value own__20296, Box* s2_19923, double wide4_20295) { 
double q2_20302 = 0.0;
{ double i_20305 = 1.0;
for (; (i_20305 <= 8.0); (i_20305 = (i_20305 + 1.0))) {
if (({ Value t35025 = ({ const Value t35023[] = {add(s2_19923->v, Value((((dir_20301 * wide4_20295) * i_20305) / 8.0)))}; call(own__20296, undefined, t35023, uint32_t(1)); }); !equal(t35025, ({ const Value t35024[] = {s2_19923->v}; call(own__20296, undefined, t35024, uint32_t(1)); })); })) {
{
(void)(q2_20302 = i_20305);
break;
}
}
} }
if (!truthy(q2_20302)) {
return null;
}
double lo_20303 = ((wide4_20295 * (q2_20302 - 1.0)) / 8.0); double hi_20304 = ((wide4_20295 * q2_20302) / 8.0);
{ double i_20306 = 0.0;
for (; (i_20306 < 9.0); (i_20306 = (i_20306 + 1.0))) {
{
double m3_20307 = (({ double t35027 = lo_20303; (t35027 + hi_20304); }) / 2.0);
if (({ Value t35030 = ({ const Value t35028[] = {add(s2_19923->v, Value((dir_20301 * m3_20307)))}; call(own__20296, undefined, t35028, uint32_t(1)); }); !equal(t35030, ({ const Value t35029[] = {s2_19923->v}; call(own__20296, undefined, t35029, uint32_t(1)); })); })) { (void)(hi_20304 = m3_20307);
 } else { (void)(lo_20303 = m3_20307);
 }
}
} }
return add(s2_19923->v, Value((dir_20301 * hi_20304)));
}
// under_ 59677
Value w2154(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_20754 = c.fn->held_()[0]; const double SP__20756 = num(c.fn->held_()[1]); const double N8_20755 = num(c.fn->held_()[2]); const Value Y2_20753 = c.fn->held_()[3];  Value p_20781 = c[0]; 
if (!truthy(p_20781)) {
return Value(9.0);
}
Value i_20782 = ({ const Value t36074[] = {Value(((num(element(p_20781, 0.0)) - num(x02_20754)) / SP__20756)), Value(0.0), Value((N8_20755 - 1.001))}; call(G.clamp4_256, undefined, t36074, uint32_t(3)); }); double j_20783 = double(i32(num(i_20782)) | i32(0.0));
return Value(({ double t36076 = (num(element(p_20781, 1.0)) - 2.0); (t36076 - num(({ const Value t36075[] = {element(Y2_20753, j_20783), element(Y2_20753, Jmin((N8_20755 - 1.0), (j_20783 + 1.0))), Value((num(i_20782) - j_20783))}; call(G.mix3_257, undefined, t36075, uint32_t(3)); }))); }));
}
// end 59683
Value f2155(Value q2_20784, double mid5_20759, Box* land2_19918, Value b_20757, Box* PX_19936, Box* PY_19937, Value world_19902, Value FRONT3_20043, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
Value z_20785 = f2152(q2_20784, FRONT3_20043); Value lz_20786 = (less(q2_20784, lengthOf(G.Z3_1965, SITE(23186)), 0) ? z_20785 : Value(30.0)); Value X_20787 = add(Value(mid5_20759), ({ const Value t36077 = land2_19918->v; ({ const Value t36078[] = {b_20757, lz_20786, Value(0.0)}; invoke(t36077, NM(617), SITE(23187), t36078, uint32_t(3)); }); }));
return (({ Value t36088 = ({ const Value t36086 = land2_19918->v; ({ const Value t36087[] = {X_20787, lz_20786}; invoke(t36086, NM(333), SITE(23191), t36087, uint32_t(2)); }); }); less(t36088, Value((num(get(b_20757, NM(480), SITE(23192))) * 0.45)), 0); }) ? null : listed({f2364(X_20787, z_20785, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add((equal(lz_20786, z_20785) ? element(({ const Value t36079 = land2_19918->v; ({ const Value t36080[] = {X_20787, z_20785, add(Value(700.0), q2_20784)}; invoke(t36079, NM(42), SITE(23188), t36080, uint32_t(3)); }); }), 0.0) : Value(({ Value t36085 = ({ const Value t36081 = world_19902; ({ const Value t36082[] = {X_20787}; invoke(t36081, NM(42), SITE(23189), t36082, uint32_t(1)); }); }); (num(t36085) - num(({ const Value t36083 = land2_19918->v; ({ const Value t36084[] = {X_20787, Value(30.0)}; invoke(t36083, NM(333), SITE(23190), t36084, uint32_t(2)); }); }))); }))), Value(0.5)), z_20785, yh_19933, H0_19930, f3_19921, dz_19913))}));
}
// thing2 60307
Value f2213(Value i_21184, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* airy2_19998, Box* tone3_20000, Box* L3_19957, Value MATS_19987, Value line__19997, Box* win3_19979, Box* c2_19900, Box* time_19915, Box* bot_19934, Box* big3_20004, Box* here3_19928, Box* land2_19918, Box* turn6_19917, Value box10_19901, Box* right_19935, Box* hour_19975, Box* k_19920, Box* carX_19931, Box* s2_19923, Value st4_19903, Box* yh_19933, Box* H0_19930, Box* ground5_19993, Box* gone__19916, Box* keep4_20011, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* X02_20035, Box* X12_20036, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
double m3_21185 = (num(f3_19921->v) / num(add(get(i_21184, NM(139), SITE(23736)), dz_19913->v)));
Box* X_21186 = box(({ Value t36990 = get(i_21184, NM(78), SITE(23737)); f2364(t36990, get(i_21184, NM(139), SITE(23738)), carX_19931, s2_19923, f3_19921, dz_19913); })); Box* y_21187 = box(Value(({ Value t36999 = (truthy(({ Value t36996; t36996 = ({ const Value t36997 = get(get(world_19902, NM(79), SITE(23744)), NM(1463), SITE(23745)); if (t36997.none()) goto L36995; ({ const Value t36998[] = {get(i_21184, NM(116), SITE(23746))}; invoke(t36997, NM(58), SITE(23747), t36998, uint32_t(1)); }); }); L36995: t36996; })) ? ({ const Value t36991 = world_19902; ({ const Value t36992[] = {get(i_21184, NM(78), SITE(23739))}; invoke(t36991, NM(42), SITE(23740), t36992, uint32_t(1)); }); }) : ({ Value t36993 = get(i_21184, NM(116), SITE(23741)); Value t36994 = get(i_21184, NM(78), SITE(23742)); f2212(t36993, t36994, get(i_21184, NM(139), SITE(23743)), st4_19903, land2_19918); })); f2365(t36999, get(i_21184, NM(139), SITE(23748)), yh_19933, H0_19930, f3_19921, dz_19913); })));
Value r_21188 = Value(function(w2214, "r", 1, {i_21184}, 2)); double haze2_21189 = f2383(get(i_21184, NM(139), SITE(23749)), st4_19903, here3_19928); Value mat5_21190 = Value(function(w2215, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_20000), 0), i_21184, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); Value sunny_21191 = ({ const Value t37000 = Value(function(w2216, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_20000), 0), i_21184, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); set(mat5_21190, NM(292), t37000, SITE(23750)); t37000; }); Value col_21192 = (truthy(element(MATS_19987, get(i_21184, NM(116), SITE(23754)))) ? f2215(element(MATS_19987, get(i_21184, NM(116), SITE(23751))), undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928) : ({ const Value t37001[] = {({ const Value t37002[] = {f2385(get(i_21184, NM(139), SITE(23752)), undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23753)), Value(0.5)}; call(G.mixc2_1897, undefined, t37002, uint32_t(3)); })}; call(G.css2_1896, undefined, t37001, uint32_t(1)); })); Value soil_21193 = ({ const Value t37003[] = {f2385(get(i_21184, NM(139), SITE(23755)), undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t37003, uint32_t(1)); }); Value line10_21194 = ({ const Value t37004[] = {({ const Value t37005[] = {line__19997, get(L3_19957->v, NM(303), SITE(23756)), Value(haze2_21189)}; call(G.mixc2_1897, undefined, t37005, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_21189)))}; call(G.css2_1896, undefined, t37004, uint32_t(2)); }); Value lit7_21195 = Value(function(w2217, "lit7", 0, {Value(reinterpret_cast<uint64_t>(L3_19957), 0), r_21188, Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(haze2_21189), i_21184}, 2)); Value flood__21196 = ({ const Value t37006 = L3_19957->v; ({ const Value t37007[] = {f2214(Value(59.0), undefined, i_21184)}; invoke(t37006, NM(294), SITE(23757), t37007, uint32_t(1)); }); }); Value box__21197 = Value(function(w2218, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(X_21186), 0), Value(m3_21185), Value(reinterpret_cast<uint64_t>(y_21187), 0)}, 2));
(void)({ const double t37008 = 0.8; set(c2_19900->v, NM(183), Value(t37008), SITE(23758)); t37008; });
(void)({ const Value t37009 = line10_21194; set(c2_19900->v, NM(179), t37009, SITE(23759)); t37009; });
(void)({ const Value t37010 = col_21192; set(c2_19900->v, NM(27), t37010, SITE(23760)); t37010; });
Value done2_21198 = Value(function(w2219, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2)); double blink2_21199 = ((std::sin(((num(time_19915->v) * G.TAU34_1959) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_21200 = Value(function(w2220, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(m3_21185), Value(haze2_21189), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(X_21186), 0), Value(reinterpret_cast<uint64_t>(y_21187), 0)}, 2));
if ((({ Value t37011 = y_21187->v; less(t37011, add(bot_19934->v, Value(60.0)), 1); }) && !equal(get(i_21184, NM(116), SITE(23761)), TX(1859)))) {
return undefined;
}
{ const Value t37012 = get(i_21184, NM(116), SITE(23762)); int t37013 = -1; if (t37013 < 0 && equal(t37012, TX(214))) t37013 = 0; if (t37013 < 0 && equal(t37012, TX(1860))) t37013 = 1; if (t37013 < 0 && equal(t37012, TX(1861))) t37013 = 2; if (t37013 < 0 && equal(t37012, TX(216))) t37013 = 3; if (t37013 < 0 && equal(t37012, TX(1862))) t37013 = 4; if (t37013 < 0 && equal(t37012, TX(1863))) t37013 = 5; if (t37013 < 0 && equal(t37012, TX(1864))) t37013 = 6; if (t37013 < 0 && equal(t37012, TX(1865))) t37013 = 7; if (t37013 < 0 && equal(t37012, TX(1866))) t37013 = 8; if (t37013 < 0 && equal(t37012, TX(1620))) t37013 = 9; if (t37013 < 0 && equal(t37012, TX(1867))) t37013 = 10; if (t37013 < 0 && equal(t37012, TX(1868))) t37013 = 11; if (t37013 < 0 && equal(t37012, TX(1869))) t37013 = 12; if (t37013 < 0 && equal(t37012, TX(1859))) t37013 = 13; if (t37013 < 0 && equal(t37012, TX(218))) t37013 = 14; if (t37013 < 0 && equal(t37012, TX(1870))) t37013 = 15; if (t37013 < 0 && equal(t37012, TX(1871))) t37013 = 16; if (t37013 < 0 && equal(t37012, TX(1872))) t37013 = 17; if (t37013 < 0 && equal(t37012, TX(213))) t37013 = 18; if (t37013 < 0) t37013 = 19; switch (t37013) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_21216 = (equal(get(i_21184, NM(116), SITE(23764)), TX(214)) ? (9.0 + double(i32((num(f2214(Value(1.0), undefined, i_21184)) * 7.0)) | i32(0.0))) : (equal(get(i_21184, NM(116), SITE(23763)), TX(1861)) ? 2.0 : 1.0)); Value g_21217 = f2386(Value(0.42), Value(m3_21185), undefined, st4_19903, f3_19921); Value win4_21218 = Value(array());
{ double j_21219 = 0.0;
for (; (j_21219 < n3_21216); (j_21219 = (j_21219 + 1.0))) {
{
double a2_21220 = ({ double t37015 = (((j_21219 - (n3_21216 / 2.0)) * 15.0) * num(g_21217)); (t37015 + ((num(f2214(Value(2.0), Value(j_21219), i_21184)) * 9.0) * num(g_21217))); }); double W9_21221 = ((9.0 + (6.0 * num(f2214(Value(3.0), Value(j_21219), i_21184)))) * num(g_21217)); double hh_21222 = ((4.0 + (2.5 * num(f2214(Value(4.0), Value(j_21219), i_21184)))) * num(g_21217)); double rf_21223 = (3.2 * num(g_21217)); double up6_21224 = ((num(f2214(Value(5.0), Value(j_21219), i_21184)) * 5.0) * num(g_21217));
if (((std::fabs(a2_21220) < (9.0 * num(g_21217))) && (n3_21216 > 4.0))) {
continue;
}
(void)({ const Value t37016 = c2_19900->v; invoke(t37016, NM(180), SITE(23765), nullptr, uint32_t(0)); });
(void)({ const Value t37017 = c2_19900->v; ({ const Value t37018[] = {add(X_21186->v, Value((a2_21220 * m3_21185))), add(y_21187->v, Value(3.0))}; invoke(t37017, NM(187), SITE(23766), t37018, uint32_t(2)); }); });
(void)({ const Value t37019 = c2_19900->v; ({ const Value t37020[] = {add(X_21186->v, Value((a2_21220 * m3_21185))), Value((num(y_21187->v) - ((up6_21224 + hh_21222) * m3_21185)))}; invoke(t37019, NM(186), SITE(23767), t37020, uint32_t(2)); }); });
(void)({ const Value t37021 = c2_19900->v; ({ const Value t37022[] = {add(X_21186->v, Value(((a2_21220 + (W9_21221 * 0.5)) * m3_21185))), Value((num(y_21187->v) - (((up6_21224 + hh_21222) + rf_21223) * m3_21185)))}; invoke(t37021, NM(186), SITE(23768), t37022, uint32_t(2)); }); });
(void)({ const Value t37023 = c2_19900->v; ({ const Value t37024[] = {add(X_21186->v, Value(((a2_21220 + W9_21221) * m3_21185))), Value((num(y_21187->v) - ((up6_21224 + hh_21222) * m3_21185)))}; invoke(t37023, NM(186), SITE(23769), t37024, uint32_t(2)); }); });
(void)({ const Value t37025 = c2_19900->v; ({ const Value t37026[] = {add(X_21186->v, Value(((a2_21220 + W9_21221) * m3_21185))), add(y_21187->v, Value(3.0))}; invoke(t37025, NM(186), SITE(23770), t37026, uint32_t(2)); }); });
(void)f2219(c2_19900);
if (less(get(L3_19957->v, NM(293), SITE(23771)), Value(0.1), 1)) {
{
(void)({ const Value t37027 = c2_19900->v; invoke(t37027, NM(180), SITE(23772), nullptr, uint32_t(0)); });
(void)({ const Value t37028 = c2_19900->v; ({ const Value t37029[] = {add(X_21186->v, Value(((a2_21220 - 0.4) * m3_21185))), Value((num(y_21187->v) - ((up6_21224 + hh_21222) * m3_21185)))}; invoke(t37028, NM(187), SITE(23773), t37029, uint32_t(2)); }); });
(void)({ const Value t37030 = c2_19900->v; ({ const Value t37031[] = {add(X_21186->v, Value(((a2_21220 + (W9_21221 * 0.5)) * m3_21185))), Value((num(y_21187->v) - (((up6_21224 + hh_21222) + rf_21223) * m3_21185)))}; invoke(t37030, NM(186), SITE(23774), t37031, uint32_t(2)); }); });
(void)({ const Value t37032 = c2_19900->v; ({ const Value t37033[] = {add(X_21186->v, Value((((a2_21220 + W9_21221) + 0.4) * m3_21185))), Value((num(y_21187->v) - ((up6_21224 + hh_21222) * m3_21185)))}; invoke(t37032, NM(186), SITE(23775), t37033, uint32_t(2)); }); });
(void)({ const Value t37034 = c2_19900->v; invoke(t37034, NM(185), SITE(23776), nullptr, uint32_t(0)); });
(void)({ Value t37037 = c2_19900->v; ({ const Value t37036 = ({ const Value t37035[] = {(equal(get(i_21184, NM(116), SITE(23777)), TX(1861)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_21219, 3.0)) ? G.ROOF_1978 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_21191, undefined, t37035, uint32_t(1)); }); set(t37037, NM(27), t37036, SITE(23778)); t37036; }); });
(void)f2219(c2_19900);
(void)({ const Value t37038 = col_21192; set(c2_19900->v, NM(27), t37038, SITE(23779)); t37038; });
}
}
if (less(f2214(Value(6.0), Value(j_21219), i_21184), Value(0.7), 0)) {
(void)({ const Value t37039 = win4_21218; ({ const Value t37040[] = {listed({Value((a2_21220 + (W9_21221 * (0.2 + (0.5 * num(f2214(Value(7.0), Value(j_21219), i_21184))))))), Value((up6_21224 + (hh_21222 * 0.45)))})}; invoke(t37039, NM(2), SITE(23780), t37040, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_21184, NM(116), SITE(23781)), TX(1861))) {
{
double q2_21225 = (equal(get(i_21184, NM(116), SITE(23782)), TX(214)) ? (num(g_21217) * (1.0 + (0.3 * num(f2214(Value(8.0), undefined, i_21184))))) : 1.1);
(void)({ const Value t37041 = c2_19900->v; invoke(t37041, NM(180), SITE(23783), nullptr, uint32_t(0)); });
(void)f2218(Value(0.0), Value(0.0), Value((13.0 * q2_21225)), Value((8.0 * q2_21225)), c2_19900, X_21186, m3_21185, y_21187);
(void)f2218(Value(((-5.0) * q2_21225)), Value(0.0), Value((5.0 * q2_21225)), Value((17.0 * q2_21225)), c2_19900, X_21186, m3_21185, y_21187);
(void)f2219(c2_19900);
(void)({ const Value t37042 = c2_19900->v; invoke(t37042, NM(180), SITE(23784), nullptr, uint32_t(0)); });
(void)({ Value t37044 = c2_19900->v; ({ const Value t37043 = f2215(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37044, NM(27), t37043, SITE(23785)); t37043; }); });
(void)({ const Value t37045 = c2_19900->v; ({ const Value t37046[] = {Value((num(X_21186->v) - ((5.6 * q2_21225) * m3_21185))), Value((num(y_21187->v) - ((17.0 * q2_21225) * m3_21185)))}; invoke(t37045, NM(187), SITE(23786), t37046, uint32_t(2)); }); });
(void)({ const Value t37047 = c2_19900->v; ({ const Value t37048[] = {Value((num(X_21186->v) - ((2.5 * q2_21225) * m3_21185))), Value(({ Value t37049 = y_21187->v; (num(t37049) - (((less(f2214(Value(9.0), undefined, i_21184), Value(0.6), 0) ? 33.0 : 25.0) * q2_21225) * m3_21185)); }))}; invoke(t37047, NM(186), SITE(23787), t37048, uint32_t(2)); }); });
(void)({ const Value t37050 = c2_19900->v; ({ const Value t37051[] = {add(X_21186->v, Value(((0.6 * q2_21225) * m3_21185))), Value((num(y_21187->v) - ((17.0 * q2_21225) * m3_21185)))}; invoke(t37050, NM(186), SITE(23788), t37051, uint32_t(2)); }); });
(void)f2219(c2_19900);
(void)({ Value t37053 = c2_19900->v; ({ const Value t37052 = f2215(G.ROOF_1978, undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37053, NM(27), t37052, SITE(23789)); t37052; }); });
(void)({ const Value t37054 = c2_19900->v; invoke(t37054, NM(180), SITE(23790), nullptr, uint32_t(0)); });
(void)({ const Value t37055 = c2_19900->v; ({ const Value t37056[] = {X_21186->v, Value((num(y_21187->v) - ((8.0 * q2_21225) * m3_21185)))}; invoke(t37055, NM(187), SITE(23791), t37056, uint32_t(2)); }); });
(void)({ const Value t37057 = c2_19900->v; ({ const Value t37058[] = {add(X_21186->v, Value(((6.5 * q2_21225) * m3_21185))), Value((num(y_21187->v) - ((13.0 * q2_21225) * m3_21185)))}; invoke(t37057, NM(186), SITE(23792), t37058, uint32_t(2)); }); });
(void)({ const Value t37059 = c2_19900->v; ({ const Value t37060[] = {add(X_21186->v, Value(((13.0 * q2_21225) * m3_21185))), Value((num(y_21187->v) - ((8.0 * q2_21225) * m3_21185)))}; invoke(t37059, NM(186), SITE(23793), t37060, uint32_t(2)); }); });
(void)f2219(c2_19900);
(void)({ const Value t37061 = win4_21218; ({ const Value t37062[] = {listed({Value((5.0 * q2_21225)), Value((4.0 * q2_21225))})}; invoke(t37061, NM(2), SITE(23794), t37062, uint32_t(1)); }); });
}
}
(void)({ const Value t37063 = win4_21218; ({ const Value t37064[] = {Value(function(w2221, "", 2, {Value(m3_21185), lit7_21195, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(X_21186), 0), Value(reinterpret_cast<uint64_t>(y_21187), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), r_21188, Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(haze2_21189), i_21184}, 2))}; invoke(t37063, NM(21), SITE(23795), t37064, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_21230 = 1.5;
(void)({ const Value t37065 = soil_21193; set(c2_19900->v, NM(27), t37065, SITE(23796)); t37065; });
(void)({ const Value t37066 = c2_19900->v; invoke(t37066, NM(180), SITE(23797), nullptr, uint32_t(0)); });
(void)({ const Value t37067 = c2_19900->v; ({ const Value t37068[] = {Value((num(X_21186->v) - (95.0 * m3_21185))), add(y_21187->v, Value(4.0))}; invoke(t37067, NM(187), SITE(23798), t37068, uint32_t(2)); }); });
(void)({ const Value t37069 = c2_19900->v; ({ const Value t37070[] = {Value((num(X_21186->v) - (45.0 * m3_21185))), Value((num(y_21187->v) - (22.0 * m3_21185))), Value((num(X_21186->v) - (34.0 * m3_21185))), Value((num(y_21187->v) - (26.0 * m3_21185)))}; invoke(t37069, NM(243), SITE(23799), t37070, uint32_t(4)); }); });
(void)({ const Value t37071 = c2_19900->v; ({ const Value t37072[] = {add(X_21186->v, Value((40.0 * m3_21185))), Value((num(y_21187->v) - (26.0 * m3_21185)))}; invoke(t37071, NM(186), SITE(23800), t37072, uint32_t(2)); }); });
(void)({ const Value t37073 = c2_19900->v; ({ const Value t37074[] = {add(X_21186->v, Value((60.0 * m3_21185))), Value((num(y_21187->v) - (18.0 * m3_21185))), add(X_21186->v, Value((105.0 * m3_21185))), add(y_21187->v, Value(4.0))}; invoke(t37073, NM(243), SITE(23801), t37074, uint32_t(4)); }); });
(void)f2219(c2_19900);
(void)(y_21187->v = Value((num(y_21187->v) - (25.0 * m3_21185))));
(void)({ Value t37082 = c2_19900->v; ({ const Value t37081 = ({ const Value t37075[] = {({ const Value t37076[] = {({ const Value t37077[] = {({ Value t37080 = get(i_21184, NM(139), SITE(23802)); f2385(t37080, ({ const Value t37078 = L3_19957->v; ({ const Value t37079[] = {get(MATS_19987, NM(1464), SITE(23803))}; invoke(t37078, NM(297), SITE(23804), t37079, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); }), get(L3_19957->v, NM(79), SITE(23805)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23806))))))}; call(G.mixc2_1897, undefined, t37077, uint32_t(3)); }), G.WARM10_1971, Value((0.16 * num(flood__21196)))}; call(G.mixc2_1897, undefined, t37076, uint32_t(3)); })}; call(G.css2_1896, undefined, t37075, uint32_t(1)); }); set(t37082, NM(27), t37081, SITE(23807)); t37081; }); });
(void)({ const Value t37083 = c2_19900->v; invoke(t37083, NM(180), SITE(23808), nullptr, uint32_t(0)); });
for (Walk t37084(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t37084.next();) { const Value t37085 = listOf(t37084.now()); Value a2_21231 = element(t37085, 0.0); Value b_21232 = element(t37085, 1.0); Value W9_21233 = element(t37085, 2.0);
(void)({ double t37086 = ((num(a2_21231) * q2_21230) * 0.8); double t37087 = ((num(W9_21233) * q2_21230) * 0.8); f2218(Value(t37086), Value(0.0), Value(t37087), Value(((num(b_21232) * q2_21230) * 0.8)), c2_19900, X_21186, m3_21185, y_21187); });
}
(void)f2219(c2_19900);
(void)({ Value t37089 = c2_19900->v; ({ const Value t37088 = f2215(G.ROOF_1978, undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37089, NM(27), t37088, SITE(23809)); t37088; }); });
(void)({ const Value t37090 = c2_19900->v; invoke(t37090, NM(180), SITE(23810), nullptr, uint32_t(0)); });
(void)({ const Value t37091 = c2_19900->v; ({ const Value t37092[] = {Value((num(X_21186->v) - ((34.5 * 1.2) * m3_21185))), Value((num(y_21187->v) - ((22.0 * 1.2) * m3_21185)))}; invoke(t37091, NM(187), SITE(23811), t37092, uint32_t(2)); }); });
(void)({ const Value t37093 = c2_19900->v; ({ const Value t37094[] = {Value((num(X_21186->v) - ((29.5 * 1.2) * m3_21185))), Value((num(y_21187->v) - ((32.0 * 1.2) * m3_21185)))}; invoke(t37093, NM(186), SITE(23812), t37094, uint32_t(2)); }); });
(void)({ const Value t37095 = c2_19900->v; ({ const Value t37096[] = {Value((num(X_21186->v) - ((24.5 * 1.2) * m3_21185))), Value((num(y_21187->v) - ((22.0 * 1.2) * m3_21185)))}; invoke(t37095, NM(186), SITE(23813), t37096, uint32_t(2)); }); });
(void)f2219(c2_19900);
(void)({ const Value t37097 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t37098[] = {Value(function(w2222, "", 2, {lit7_21195, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(X_21186), 0), Value(m3_21185), Value(reinterpret_cast<uint64_t>(y_21187), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), r_21188, Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(haze2_21189), i_21184}, 2))}; invoke(t37097, NM(21), SITE(23814), t37098, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_21237 = (3.0 + double(i32((num(f2214(Value(1.0), undefined, i_21184)) * 5.0)) | i32(0.0))); Value wind_21238 = get(here3_19928->v, NM(345), SITE(23815));
{ double j_21239 = 0.0;
for (; (j_21239 < n3_21237); (j_21239 = (j_21239 + 1.0))) {
{
double zz_21240 = ({ Value t37100 = get(i_21184, NM(139), SITE(23816)); (num(t37100) * (1.0 + (0.35 * num(f2214(Value(2.0), Value(j_21239), i_21184))))); }); double mm_21241 = (num(f3_19921->v) / num(add(Value(zz_21240), dz_19913->v))); Value gx_21242 = f2364(({ Value t37102 = ({ Value t37101 = get(i_21184, NM(78), SITE(23817)); add(t37101, Value(((j_21239 - (n3_21237 / 2.0)) * 430.0))); }); add(t37102, Value((num(f2214(Value(3.0), Value(j_21239), i_21184)) * 160.0))); }), Value(zz_21240), carX_19931, s2_19923, f3_19921, dz_19913); double gy_21243 = (less(get(i_21184, NM(139), SITE(23820)), Value(4500.0), 1) ? f2365(Value(0.0), Value(zz_21240), yh_19933, H0_19930, f3_19921, dz_19913) : f2365(({ const Value t37103 = land2_19918->v; ({ const Value t37104[] = {({ Value t37105 = get(i_21184, NM(78), SITE(23818)); add(t37105, Value(((j_21239 - (n3_21237 / 2.0)) * 430.0))); }), Value(zz_21240)}; invoke(t37103, NM(54), SITE(23819), t37104, uint32_t(2)); }); }), Value(zz_21240), yh_19933, H0_19930, f3_19921, dz_19913)); double hub2_21244 = ((105.0 + (25.0 * num(f2214(Value(4.0), undefined, i_21184)))) * mm_21241); double R5_21245 = ((56.0 + (10.0 * num(f2214(Value(4.0), undefined, i_21184)))) * mm_21241); double a2_21246 = ({ double t37109 = ({ Value t37107 = f2363(TX(1873), Value((num(({ const Value t37106[] = {wind_21238, Value(3.0), Value(11.0)}; call(G.clamp4_256, undefined, t37106, uint32_t(3)); })) * 0.115)), gone__19916); (num(t37107) * (0.9 + (0.2 * num(f2214(Value(6.0), Value(j_21239), i_21184))))); }); (t37109 + ({ Value t37108 = f2214(Value(5.0), Value(j_21239), i_21184); (num(t37108) * G.TAU34_1959); })); });
if ((less(gx_21242, Value((num(get(box10_19901, NM(7), SITE(23821))) - 60.0)), 0) || less(gx_21242, add(right_19935->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t37114 = c2_19900->v; ({ const Value t37113 = ({ const Value t37110[] = {({ const Value t37111[] = {({ const Value t37112[] = {get(L3_19957->v, NM(49), SITE(23822)), G.WHITE9_1972, Value(0.12)}; call(G.mixc2_1897, undefined, t37112, uint32_t(3)); }), get(L3_19957->v, NM(303), SITE(23823)), Value(f2383(Value(zz_21240), st4_19903, here3_19928))}; call(G.mixc2_1897, undefined, t37111, uint32_t(3)); }), Value(0.95)}; call(G.css2_1896, undefined, t37110, uint32_t(2)); }); set(t37114, NM(179), t37113, SITE(23824)); t37113; }); });
(void)({ Value t37117 = c2_19900->v; ({ const Value t37116 = ({ const Value t37115[] = {Value((3.4 * mm_21241)), Value(0.9), Value(1.8)}; call(G.clamp4_256, undefined, t37115, uint32_t(3)); }); set(t37117, NM(183), t37116, SITE(23825)); t37116; }); });
(void)({ const Value t37118 = c2_19900->v; invoke(t37118, NM(180), SITE(23826), nullptr, uint32_t(0)); });
(void)({ const Value t37119 = c2_19900->v; ({ const Value t37120[] = {gx_21242, Value((gy_21243 + 2.0))}; invoke(t37119, NM(187), SITE(23827), t37120, uint32_t(2)); }); });
(void)({ const Value t37121 = c2_19900->v; ({ const Value t37122[] = {gx_21242, Value((gy_21243 - hub2_21244))}; invoke(t37121, NM(186), SITE(23828), t37122, uint32_t(2)); }); });
(void)({ const Value t37123 = c2_19900->v; invoke(t37123, NM(184), SITE(23829), nullptr, uint32_t(0)); });
(void)({ Value t37126 = c2_19900->v; ({ const Value t37125 = ({ const Value t37124[] = {Value((2.0 * mm_21241)), Value(0.7), Value(1.3)}; call(G.clamp4_256, undefined, t37124, uint32_t(3)); }); set(t37126, NM(183), t37125, SITE(23830)); t37125; }); });
(void)({ const Value t37127 = c2_19900->v; invoke(t37127, NM(180), SITE(23831), nullptr, uint32_t(0)); });
{ double b_21247 = 0.0;
for (; (b_21247 < 3.0); (b_21247 = (b_21247 + 1.0))) {
{
(void)({ const Value t37129 = c2_19900->v; ({ const Value t37130[] = {gx_21242, Value((gy_21243 - hub2_21244))}; invoke(t37129, NM(187), SITE(23832), t37130, uint32_t(2)); }); });
(void)({ const Value t37131 = c2_19900->v; ({ const Value t37132[] = {add(gx_21242, Value((std::sin((a2_21246 + (({ double t37133 = b_21247; (t37133 * G.TAU34_1959); }) / 3.0))) * R5_21245))), Value(((gy_21243 - hub2_21244) - (std::cos((a2_21246 + (({ double t37134 = b_21247; (t37134 * G.TAU34_1959); }) / 3.0))) * R5_21245)))}; invoke(t37131, NM(186), SITE(23833), t37132, uint32_t(2)); }); });
}
} }
(void)({ const Value t37135 = c2_19900->v; invoke(t37135, NM(184), SITE(23834), nullptr, uint32_t(0)); });
(void)(X_21186->v = gx_21242);
(void)(y_21187->v = Value(gy_21243));
if (less(get(L3_19957->v, NM(224), SITE(23835)), Value(0.02), 1)) {
{
(void)({ Value t37139 = c2_19900->v; ({ const Value t37138 = ({ const Value t37136[] = {G.RED8_1973, Value(({ double t37137 = (num(get(L3_19957->v, NM(224), SITE(23836))) * blink2_21199); (t37137 * (0.95 - (0.5 * f2383(Value(zz_21240), st4_19903, here3_19928)))); }))}; call(G.css2_1896, undefined, t37136, uint32_t(2)); }); set(t37139, NM(27), t37138, SITE(23837)); t37138; }); });
(void)({ const Value t37140 = c2_19900->v; ({ const Value t37141[] = {Value((num(gx_21242) - 1.0)), Value(((gy_21243 - hub2_21244) - 1.0)), Value(2.2), Value(2.2)}; invoke(t37140, NM(46), SITE(23838), t37141, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T6_21248 = (150.0 + (90.0 * num(f2214(Value(1.0), undefined, i_21184))));
(void)({ const Value t37142 = c2_19900->v; invoke(t37142, NM(180), SITE(23839), nullptr, uint32_t(0)); });
(void)({ const Value t37143 = c2_19900->v; ({ const Value t37144[] = {Value((num(X_21186->v) - (1.4 * m3_21185))), add(y_21187->v, Value(2.0))}; invoke(t37143, NM(187), SITE(23840), t37144, uint32_t(2)); }); });
(void)({ const Value t37145 = c2_19900->v; ({ const Value t37146[] = {X_21186->v, Value((num(y_21187->v) - (T6_21248 * m3_21185)))}; invoke(t37145, NM(186), SITE(23841), t37146, uint32_t(2)); }); });
(void)({ const Value t37147 = c2_19900->v; ({ const Value t37148[] = {add(X_21186->v, Value((1.4 * m3_21185))), add(y_21187->v, Value(2.0))}; invoke(t37147, NM(186), SITE(23842), t37148, uint32_t(2)); }); });
(void)({ const Value t37149 = c2_19900->v; ({ const Value t37150[] = {X_21186->v, Value((num(y_21187->v) - ((T6_21248 * 0.9) * m3_21185)))}; invoke(t37149, NM(187), SITE(23843), t37150, uint32_t(2)); }); });
(void)({ const Value t37151 = c2_19900->v; ({ const Value t37152[] = {Value((num(X_21186->v) - ((T6_21248 * 0.4) * m3_21185))), y_21187->v}; invoke(t37151, NM(186), SITE(23844), t37152, uint32_t(2)); }); });
(void)({ const Value t37153 = c2_19900->v; ({ const Value t37154[] = {X_21186->v, Value((num(y_21187->v) - ((T6_21248 * 0.9) * m3_21185)))}; invoke(t37153, NM(187), SITE(23845), t37154, uint32_t(2)); }); });
(void)({ const Value t37155 = c2_19900->v; ({ const Value t37156[] = {add(X_21186->v, Value(((T6_21248 * 0.4) * m3_21185))), y_21187->v}; invoke(t37155, NM(186), SITE(23846), t37156, uint32_t(2)); }); });
(void)({ const Value t37157 = c2_19900->v; invoke(t37157, NM(35), SITE(23847), nullptr, uint32_t(0)); });
(void)({ const double t37158 = 0.55; set(c2_19900->v, NM(30), Value(t37158), SITE(23848)); t37158; });
(void)({ const Value t37159 = c2_19900->v; invoke(t37159, NM(184), SITE(23849), nullptr, uint32_t(0)); });
(void)({ const Value t37160 = c2_19900->v; invoke(t37160, NM(40), SITE(23850), nullptr, uint32_t(0)); });
(void)({ const Value t37161 = c2_19900->v; invoke(t37161, NM(180), SITE(23851), nullptr, uint32_t(0)); });
(void)({ const Value t37162 = c2_19900->v; ({ const Value t37163[] = {X_21186->v, y_21187->v}; invoke(t37162, NM(187), SITE(23852), t37163, uint32_t(2)); }); });
(void)({ const Value t37164 = c2_19900->v; ({ const Value t37165[] = {X_21186->v, Value((num(y_21187->v) - (T6_21248 * m3_21185)))}; invoke(t37164, NM(186), SITE(23853), t37165, uint32_t(2)); }); });
(void)({ const Value t37166 = c2_19900->v; invoke(t37166, NM(184), SITE(23854), nullptr, uint32_t(0)); });
(void)f2220(Value(0.0), Value(T6_21248), Value(blink2_21199), L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187);
(void)f2220(Value(0.0), Value((T6_21248 * 0.66)), undefined, L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187);
(void)f2220(Value(0.0), Value((T6_21248 * 0.33)), undefined, L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187);
break;
}
}
case 6: {
{
(void)({ const Value t37167 = c2_19900->v; invoke(t37167, NM(180), SITE(23855), nullptr, uint32_t(0)); });
{ double j_21249 = 0.0;
for (; (j_21249 < 5.0); (j_21249 = (j_21249 + 1.0))) {
(void)f2218(Value((j_21249 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_19900, X_21186, m3_21185, y_21187);
} }
(void)f2218(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_19900, X_21186, m3_21185, y_21187);
(void)f2218(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_19900, X_21186, m3_21185, y_21187);
(void)f2219(c2_19900);
(void)({ Value t37170 = c2_19900->v; ({ const Value t37169 = f2217(Value(0.8), undefined, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37170, NM(27), t37169, SITE(23856)); t37169; }); });
(void)({ const Value t37171 = c2_19900->v; ({ const Value t37172[] = {add(X_21186->v, Value((50.0 * m3_21185))), Value((num(y_21187->v) - (5.0 * m3_21185))), Value(1.6), Value(1.4)}; invoke(t37171, NM(46), SITE(23857), t37172, uint32_t(4)); }); });
(void)f2220(Value(15.0), Value(33.0), undefined, L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187);
break;
}
}
case 7: {
{
(void)({ const Value t37173 = c2_19900->v; invoke(t37173, NM(180), SITE(23858), nullptr, uint32_t(0)); });
(void)({ const Value t37174 = c2_19900->v; ({ const Value t37175[] = {Value((num(X_21186->v) - (6.0 * m3_21185))), add(y_21187->v, Value(2.0))}; invoke(t37174, NM(187), SITE(23859), t37175, uint32_t(2)); }); });
(void)({ const Value t37176 = c2_19900->v; ({ const Value t37177[] = {Value((num(X_21186->v) - (4.5 * m3_21185))), Value((num(y_21187->v) - (24.0 * m3_21185)))}; invoke(t37176, NM(186), SITE(23860), t37177, uint32_t(2)); }); });
(void)({ const Value t37178 = c2_19900->v; ({ const Value t37179[] = {add(X_21186->v, Value((6.0 * m3_21185))), add(y_21187->v, Value(2.0))}; invoke(t37178, NM(187), SITE(23861), t37179, uint32_t(2)); }); });
(void)({ const Value t37180 = c2_19900->v; ({ const Value t37181[] = {add(X_21186->v, Value((4.5 * m3_21185))), Value((num(y_21187->v) - (24.0 * m3_21185)))}; invoke(t37180, NM(186), SITE(23862), t37181, uint32_t(2)); }); });
(void)({ const Value t37182 = c2_19900->v; ({ const Value t37183[] = {X_21186->v, add(y_21187->v, Value(2.0))}; invoke(t37182, NM(187), SITE(23863), t37183, uint32_t(2)); }); });
(void)({ const Value t37184 = c2_19900->v; ({ const Value t37185[] = {X_21186->v, Value((num(y_21187->v) - (24.0 * m3_21185)))}; invoke(t37184, NM(186), SITE(23864), t37185, uint32_t(2)); }); });
(void)({ const Value t37186 = c2_19900->v; ({ const Value t37187[] = {Value((num(X_21186->v) - (5.4 * m3_21185))), Value((num(y_21187->v) - (9.0 * m3_21185)))}; invoke(t37186, NM(187), SITE(23865), t37187, uint32_t(2)); }); });
(void)({ const Value t37188 = c2_19900->v; ({ const Value t37189[] = {add(X_21186->v, Value((5.4 * m3_21185))), Value((num(y_21187->v) - (9.0 * m3_21185)))}; invoke(t37188, NM(186), SITE(23866), t37189, uint32_t(2)); }); });
(void)({ const Value t37190 = c2_19900->v; invoke(t37190, NM(184), SITE(23867), nullptr, uint32_t(0)); });
(void)({ const Value t37191 = c2_19900->v; invoke(t37191, NM(180), SITE(23868), nullptr, uint32_t(0)); });
(void)({ const Value t37192 = c2_19900->v; ({ const Value t37193[] = {Value((num(X_21186->v) - (7.0 * m3_21185))), Value((num(y_21187->v) - (24.0 * m3_21185)))}; invoke(t37192, NM(187), SITE(23869), t37193, uint32_t(2)); }); });
(void)({ const Value t37194 = c2_19900->v; ({ const Value t37195[] = {Value((num(X_21186->v) - (7.0 * m3_21185))), Value((num(y_21187->v) - (33.0 * m3_21185)))}; invoke(t37194, NM(186), SITE(23870), t37195, uint32_t(2)); }); });
(void)({ const Value t37196 = c2_19900->v; ({ const Value t37197[] = {X_21186->v, Value((num(y_21187->v) - (38.0 * m3_21185)))}; invoke(t37196, NM(186), SITE(23871), t37197, uint32_t(2)); }); });
(void)({ const Value t37198 = c2_19900->v; ({ const Value t37199[] = {add(X_21186->v, Value((7.0 * m3_21185))), Value((num(y_21187->v) - (33.0 * m3_21185)))}; invoke(t37198, NM(186), SITE(23872), t37199, uint32_t(2)); }); });
(void)({ const Value t37200 = c2_19900->v; ({ const Value t37201[] = {add(X_21186->v, Value((7.0 * m3_21185))), Value((num(y_21187->v) - (24.0 * m3_21185)))}; invoke(t37200, NM(186), SITE(23873), t37201, uint32_t(2)); }); });
(void)({ const Value t37202 = c2_19900->v; ({ const Value t37203[] = {X_21186->v, Value((num(y_21187->v) - (20.0 * m3_21185))), Value((num(X_21186->v) - (7.0 * m3_21185))), Value((num(y_21187->v) - (24.0 * m3_21185)))}; invoke(t37202, NM(243), SITE(23874), t37203, uint32_t(4)); }); });
(void)f2219(c2_19900);
(void)f2220(Value(0.0), Value(39.0), undefined, L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187);
break;
}
}
case 8: {
{
const Value t37204 = f66(i_21184, time_19915->v); needObject(t37204); Value X03_21250 = get(t37204, NM(7), SITE(23875)); Value dir_21251 = get(t37204, NM(145), SITE(23876)); Value n3_21252 = get(t37204, NM(146), SITE(23877)); double L1_21253 = 26.0;
{ double j_21254 = 0.0;
for (; less(Value(j_21254), n3_21252, 0); (j_21254 = (j_21254 + 1.0))) {
{
double wx_21255 = (num(X03_21250) - ((num(dir_21251) * j_21254) * (L1_21253 + 1.0))); double q2_21256 = (1.0 - num(({ const Value t37206[] = {Value(std::fabs((wx_21255 - num(get(i_21184, NM(78), SITE(23878)))))), Value(2500.0), Value(2900.0)}; call(G.ease_259, undefined, t37206, uint32_t(3)); }))); Value xa_21257 = f2364(Value(wx_21255), get(i_21184, NM(139), SITE(23879)), carX_19931, s2_19923, f3_19921, dz_19913); double W9_21258 = (L1_21253 * m3_21185);
if ((((q2_21256 <= 0.0) || less(xa_21257, Value((num(get(box10_19901, NM(7), SITE(23880))) - W9_21258)), 0)) || less(xa_21257, add(right_19935->v, Value(W9_21258)), 1))) {
continue;
}
double yy_21259 = (({ Value t37209 = ({ const Value t37207 = land2_19918->v; ({ const Value t37208[] = {Value(wx_21255), get(i_21184, NM(139), SITE(23881))}; invoke(t37207, NM(54), SITE(23882), t37208, uint32_t(2)); }); }); f2365(t37209, get(i_21184, NM(139), SITE(23883)), yh_19933, H0_19930, f3_19921, dz_19913); }) - (2.2 * m3_21185)); double hh_21260 = (3.7 * m3_21185);
(void)({ const double t37210 = q2_21256; set(c2_19900->v, NM(30), Value(t37210), SITE(23884)); t37210; });
(void)({ const Value t37211 = col_21192; set(c2_19900->v, NM(27), t37211, SITE(23885)); t37211; });
(void)({ const Value t37212 = line10_21194; set(c2_19900->v, NM(179), t37212, SITE(23886)); t37212; });
(void)({ const Value t37213 = c2_19900->v; invoke(t37213, NM(180), SITE(23887), nullptr, uint32_t(0)); });
if (truthy(j_21254)) {
(void)({ const Value t37214 = c2_19900->v; ({ const Value t37215[] = {Value((num(xa_21257) - (W9_21258 / 2.0))), Value((yy_21259 - hh_21260)), Value(W9_21258), Value(hh_21260)}; invoke(t37214, NM(245), SITE(23888), t37215, uint32_t(4)); }); });
} else {
{
(void)({ const Value t37216 = c2_19900->v; ({ const Value t37217[] = {Value((num(xa_21257) - ((num(dir_21251) * W9_21258) / 2.0))), Value(yy_21259)}; invoke(t37216, NM(187), SITE(23889), t37217, uint32_t(2)); }); });
(void)({ const Value t37218 = c2_19900->v; ({ const Value t37219[] = {Value((num(xa_21257) - ((num(dir_21251) * W9_21258) / 2.0))), Value((yy_21259 - hh_21260))}; invoke(t37218, NM(186), SITE(23890), t37219, uint32_t(2)); }); });
(void)({ const Value t37220 = c2_19900->v; ({ const Value t37221[] = {add(xa_21257, Value(((num(dir_21251) * W9_21258) * 0.28))), Value((yy_21259 - hh_21260))}; invoke(t37220, NM(186), SITE(23891), t37221, uint32_t(2)); }); });
(void)({ const Value t37222 = c2_19900->v; ({ const Value t37223[] = {add(xa_21257, Value(((num(dir_21251) * W9_21258) / 2.0))), Value((yy_21259 - (hh_21260 * 0.25)))}; invoke(t37222, NM(186), SITE(23892), t37223, uint32_t(2)); }); });
(void)({ const Value t37224 = c2_19900->v; ({ const Value t37225[] = {add(xa_21257, Value(((num(dir_21251) * W9_21258) / 2.0))), Value(yy_21259)}; invoke(t37224, NM(186), SITE(23893), t37225, uint32_t(2)); }); });
(void)({ const Value t37226 = c2_19900->v; invoke(t37226, NM(185), SITE(23894), nullptr, uint32_t(0)); });
}
}
(void)f2219(c2_19900);
double wins2_21261 = Jmax(3.0, Jmin(8.0, double(i32((W9_21258 / 3.4)) | i32(0.0))));
(void)({ Value t37231 = c2_19900->v; ({ const Value t37230 = ({ const Value t37227[] = {({ const Value t37228[] = {get(L3_19957->v, NM(303), SITE(23895)), G.WARM10_1971, ({ const Value t37229[] = {get(L3_19957->v, NM(224), SITE(23896)), Value(0.15), Value(0.8)}; call(G.ease_259, undefined, t37229, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t37228, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_19957->v, NM(224), SITE(23897))))))}; call(G.css2_1896, undefined, t37227, uint32_t(2)); }); set(t37231, NM(27), t37230, SITE(23898)); t37230; }); });
{ double e_21262 = 0.0;
for (; (e_21262 < wins2_21261); (e_21262 = (e_21262 + 1.0))) {
(void)({ const Value t37233 = c2_19900->v; ({ const Value t37234[] = {Value(({ double t37236 = (num(xa_21257) - (W9_21258 * 0.42)); (t37236 + ({ double t37235 = (((e_21262 * W9_21258) * 0.84) / wins2_21261); (t37235 * (truthy(j_21254) ? 1.0 : 0.7)); })); })), Value((yy_21259 - (hh_21260 * 0.72))), Value((((W9_21258 * 0.84) / wins2_21261) * 0.6)), Value(Jmax(1.0, (hh_21260 * 0.3)))}; invoke(t37233, NM(46), SITE(23899), t37234, uint32_t(4)); }); });
} }
if (!truthy(j_21254)) {
{
(void)({ Value t37239 = c2_19900->v; ({ const Value t37238 = ({ const Value t37237[] = {G.LAMP4_1974, Value((0.4 + (0.5 * num(get(L3_19957->v, NM(224), SITE(23900))))))}; call(G.css2_1896, undefined, t37237, uint32_t(2)); }); set(t37239, NM(27), t37238, SITE(23901)); t37238; }); });
(void)({ const Value t37240 = c2_19900->v; ({ const Value t37241[] = {Value((num(add(xa_21257, Value(((num(dir_21251) * W9_21258) / 2.0)))) - 1.0)), Value((yy_21259 - 1.6)), Value(2.0), Value(1.6)}; invoke(t37240, NM(46), SITE(23902), t37241, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t37242 = 1.0; set(c2_19900->v, NM(30), Value(t37242), SITE(23903)); t37242; });
break;
}
}
case 9: {
{
double float2_21263 = ({ double t37245 = (1.0 - num(({ const Value t37243[] = {get(L3_19957->v, NM(224), SITE(23904)), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t37243, uint32_t(3)); }))); (t37245 * (1.0 - num(({ const Value t37244[] = {get(here3_19928->v, NM(134), SITE(23905)), Value(0.05), Value(0.14)}; call(G.ease_259, undefined, t37244, uint32_t(3)); })))); });
if ((float2_21263 <= 0.0)) {
break;
}
(void)({ const double t37246 = float2_21263; set(c2_19900->v, NM(30), Value(t37246), SITE(23906)); t37246; });
double Y02_21264 = ({ double t37249 = ({ Value t37247 = y_21187->v; (num(t37247) - ((90.0 + (120.0 * num(f2214(Value(1.0), undefined, i_21184)))) * m3_21185)); }); (t37249 - (std::sin(num(({ double t37248 = (num(time_19915->v) * 0.07); add(Value(t37248), get(i_21184, NM(137), SITE(23907))); }))) * 6.0)); }); Value x12_21265 = ({ Value t37251 = X_21186->v; add(t37251, Value(((140.0 * std::sin(num(({ double t37250 = (num(time_19915->v) * 0.009); add(Value(t37250), get(i_21184, NM(137), SITE(23908))); })))) * m3_21185))); }); double R5_21266 = ((9.5 * m3_21185) * 1.4);
(void)({ const Value t37252 = c2_19900->v; invoke(t37252, NM(180), SITE(23909), nullptr, uint32_t(0)); });
(void)({ const Value t37253 = c2_19900->v; ({ const Value t37254[] = {x12_21265, Value(Y02_21264), Value(R5_21266), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t37253, NM(196), SITE(23910), t37254, uint32_t(5)); }); });
(void)({ const Value t37255 = c2_19900->v; ({ const Value t37256[] = {add(x12_21265, Value((R5_21266 * 0.5))), Value((Y02_21264 + (R5_21266 * 1.1))), add(x12_21265, Value((R5_21266 * 0.16))), Value((Y02_21264 + (R5_21266 * 1.45)))}; invoke(t37255, NM(243), SITE(23911), t37256, uint32_t(4)); }); });
(void)({ const Value t37257 = c2_19900->v; ({ const Value t37258[] = {Value((num(x12_21265) - (R5_21266 * 0.16))), Value((Y02_21264 + (R5_21266 * 1.45)))}; invoke(t37257, NM(186), SITE(23912), t37258, uint32_t(2)); }); });
(void)({ const Value t37259 = c2_19900->v; ({ const Value t37260[] = {Value((num(x12_21265) - (R5_21266 * 0.5))), Value((Y02_21264 + (R5_21266 * 1.1))), Value((num(x12_21265) - (R5_21266 * 0.93))), Value((Y02_21264 + (R5_21266 * 0.36)))}; invoke(t37259, NM(243), SITE(23913), t37260, uint32_t(4)); }); });
(void)f2219(c2_19900);
(void)({ const Value t37261 = c2_19900->v; invoke(t37261, NM(180), SITE(23914), nullptr, uint32_t(0)); });
(void)({ const Value t37262 = c2_19900->v; ({ const Value t37263[] = {x12_21265, Value(Y02_21264), Value((R5_21266 * 0.42)), Value(R5_21266), Value(0.0), Value(0.0), Value(G.TAU34_1959)}; invoke(t37262, NM(181), SITE(23915), t37263, uint32_t(7)); }); });
(void)({ Value t37265 = c2_19900->v; ({ const Value t37264 = f2215(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37265, NM(27), t37264, SITE(23916)); t37264; }); });
(void)({ const Value t37266 = c2_19900->v; invoke(t37266, NM(182), SITE(23917), nullptr, uint32_t(0)); });
(void)({ const Value t37267 = c2_19900->v; ({ const Value t37268[] = {x12_21265, Value((Y02_21264 - R5_21266))}; invoke(t37267, NM(187), SITE(23918), t37268, uint32_t(2)); }); });
(void)({ const Value t37269 = c2_19900->v; ({ const Value t37270[] = {x12_21265, Value((Y02_21264 + (R5_21266 * 1.4)))}; invoke(t37269, NM(186), SITE(23919), t37270, uint32_t(2)); }); });
(void)({ const Value t37271 = c2_19900->v; ({ const Value t37272[] = {Value((num(x12_21265) - 1.4)), Value((Y02_21264 + (R5_21266 * 1.75))), Value(2.8), Value(2.0)}; invoke(t37271, NM(245), SITE(23920), t37272, uint32_t(4)); }); });
(void)({ const Value t37273 = c2_19900->v; invoke(t37273, NM(184), SITE(23921), nullptr, uint32_t(0)); });
(void)({ const double t37274 = 1.0; set(c2_19900->v, NM(30), Value(t37274), SITE(23922)); t37274; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_21184, NM(116), SITE(23923)), TX(1868))) {
{
(void)({ const Value t37275 = c2_19900->v; invoke(t37275, NM(180), SITE(23924), nullptr, uint32_t(0)); });
(void)f2218(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_19900, X_21186, m3_21185, y_21187);
(void)f2218(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_19900, X_21186, m3_21185, y_21187);
(void)f2218(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_19900, X_21186, m3_21185, y_21187);
(void)f2219(c2_19900);
for (Walk t37276(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t37276.next();) { const Value t37277 = listOf(t37276.now()); Value a2_21270 = element(t37277, 0.0); Value T6_21271 = element(t37277, 1.0);
{
(void)({ const Value t37278 = col_21192; set(c2_19900->v, NM(27), t37278, SITE(23925)); t37278; });
(void)({ const Value t37279 = c2_19900->v; invoke(t37279, NM(180), SITE(23926), nullptr, uint32_t(0)); });
(void)({ const Value t37280 = c2_19900->v; ({ const Value t37281[] = {({ Value t37282 = X_21186->v; add(t37282, Value(((num(a2_21270) - 2.8) * m3_21185))); }), y_21187->v}; invoke(t37280, NM(187), SITE(23927), t37281, uint32_t(2)); }); });
(void)({ const Value t37283 = c2_19900->v; ({ const Value t37284[] = {({ Value t37285 = X_21186->v; add(t37285, Value(((num(a2_21270) - 1.7) * m3_21185))); }), Value(({ Value t37286 = y_21187->v; (num(t37286) - (num(T6_21271) * m3_21185)); }))}; invoke(t37283, NM(186), SITE(23928), t37284, uint32_t(2)); }); });
(void)({ const Value t37287 = c2_19900->v; ({ const Value t37288[] = {({ Value t37289 = X_21186->v; add(t37289, Value((num(add(a2_21270, Value(1.7))) * m3_21185))); }), Value(({ Value t37290 = y_21187->v; (num(t37290) - (num(T6_21271) * m3_21185)); }))}; invoke(t37287, NM(186), SITE(23929), t37288, uint32_t(2)); }); });
(void)({ const Value t37291 = c2_19900->v; ({ const Value t37292[] = {({ Value t37293 = X_21186->v; add(t37293, Value((num(add(a2_21270, Value(2.8))) * m3_21185))); }), y_21187->v}; invoke(t37291, NM(186), SITE(23930), t37292, uint32_t(2)); }); });
(void)f2219(c2_19900);
{ double e_21272 = 0.0;
for (; (e_21272 < 14.0); (e_21272 = (e_21272 + 1.0))) {
{
Value u_21273 = f61(time_19915->v, 0.05, e_21272, Value(14.0), undefined);
(void)({ Value t37302 = c2_19900->v; Value t37303 = ({ Value t37297 = ({ Value t37295 = X_21186->v; add(t37295, Value((num(a2_21270) * m3_21185))); }); add(t37297, Value(({ double t37296 = (num(u_21273) * 46.0); (t37296 * Jsign((num(get(here3_19928->v, NM(345), SITE(23931))) - 0.0))); }))); }); double t37304 = (({ double t37299 = ({ Value t37298 = y_21187->v; (num(t37298) - (num(T6_21271) * m3_21185)); }); (t37299 - (num(u_21273) * 13.0)); }) - 1.0); double t37305 = (1.6 + (num(u_21273) * 7.0)); Value t37306 = ({ const Value t37300[] = {get(L3_19957->v, NM(303), SITE(23932)), G.WHITE9_1972, Value(0.3)}; call(G.mixc2_1897, undefined, t37300, uint32_t(3)); }); double t37307 = ({ double t37301 = (0.55 * (1.0 - num(u_21273))); (t37301 * Jmin(1.0, ((num(u_21273) * 9.0) + 0.4))); }); f69(t37302, t37303, Value(t37304), t37305, t37306, Value(t37307), Value(e_21272)); });
}
} }
(void)f2220(a2_21270, T6_21271, undefined, L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187);
}
}
{ double e_21274 = 0.0;
for (; (e_21274 < 12.0); (e_21274 = (e_21274 + 1.0)), (void)({ Value t37309 = c2_19900->v; ({ const Value t37308 = f2217(Value((0.8 * (truthy(Jmod(e_21274, 3.0)) ? 1.0 : 0.8))), undefined, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37309, NM(27), t37308, SITE(23933)); t37308; }); })) {
(void)({ const Value t37311 = c2_19900->v; ({ const Value t37312[] = {({ Value t37313 = X_21186->v; add(t37313, Value((((-55.0) + (e_21274 * 9.0)) * m3_21185))); }), Value(({ Value t37314 = y_21187->v; (num(t37314) - ((6.0 + (8.0 * num(f2214(Value(3.0), Value(e_21274), i_21184)))) * m3_21185)); })), Value(1.4), Value(1.2)}; invoke(t37311, NM(46), SITE(23934), t37312, uint32_t(4)); }); });
} }
break;
}
}
double n3_21267 = 22.0; Value q2_21268 = f2386(Value(0.17), Value(m3_21185), undefined, st4_19903, f3_19921); Value win4_21269 = Value(array());
(void)({ const Value t37315 = c2_19900->v; invoke(t37315, NM(180), SITE(23935), nullptr, uint32_t(0)); });
{ double j_21275 = 0.0;
for (; (j_21275 < n3_21267); (j_21275 = (j_21275 + 1.0))) {
{
double a2_21276 = ({ double t37317 = ((j_21275 - (n3_21267 / 2.0)) * 46.0); (t37317 + (num(f2214(Value(1.0), Value(j_21275), i_21184)) * 24.0)); }); double mid5_21277 = (1.0 - (std::fabs((j_21275 - (n3_21267 / 2.0))) / (n3_21267 / 2.0))); double hh_21278 = (({ double t37318 = (14.0 + (26.0 * num(f2214(Value(2.0), Value(j_21275), i_21184)))); (t37318 + (((90.0 * mid5_21277) * mid5_21277) * num(f2214(Value(3.0), Value(j_21275), i_21184)))); }) * num(q2_21268)); double W9_21279 = ((22.0 + (26.0 * num(f2214(Value(4.0), Value(j_21275), i_21184)))) * num(q2_21268));
(void)f2218(Value(a2_21276), Value(0.0), Value(W9_21279), Value(hh_21278), c2_19900, X_21186, m3_21185, y_21187);
{ double e_21280 = 0.0;
for (; (e_21280 < 9.0); (e_21280 = (e_21280 + 1.0))) {
if (less(({ double t37320 = (20.0 + e_21280); f2214(Value(t37320), Value(j_21275), i_21184); }), Value(0.55), 0)) {
(void)({ const Value t37321 = win4_21269; ({ const Value t37322[] = {listed({Value(((a2_21276 + ((W9_21279 * num(({ double t37323 = (30.0 + e_21280); f2214(Value(t37323), Value(j_21275), i_21184); }))) * 0.85)) + 2.0)), Value((hh_21278 * (0.12 + (0.8 * num(({ double t37324 = (40.0 + e_21280); f2214(Value(t37324), Value(j_21275), i_21184); }))))))})}; invoke(t37321, NM(2), SITE(23936), t37322, uint32_t(1)); }); });
}
} }
if ((hh_21278 > (85.0 * num(q2_21268)))) {
(void)f2220(Value((a2_21276 + (W9_21279 / 2.0))), Value((hh_21278 + 2.0)), Value(0.9), L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187);
}
(void)({ const Value t37325 = col_21192; set(c2_19900->v, NM(27), t37325, SITE(23937)); t37325; });
}
} }
(void)f2219(c2_19900);
{ double e_21281 = 0.0;
for (; (e_21281 < 5.0); (e_21281 = (e_21281 + 1.0))) {
{
(void)({ Value t37331 = c2_19900->v; ({ const Value t37330 = ({ const Value t37327[] = {G.WARM10_1971, Value(((({ Value t37329 = ({ const Value t37328[] = {get(L3_19957->v, NM(378), SITE(23938)), Value(((e_21281 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1932, undefined, t37328, uint32_t(5)); }); (num(t37329) * (less(hour_19975->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_21189))) * 0.8))}; call(G.css2_1896, undefined, t37327, uint32_t(2)); }); set(t37331, NM(27), t37330, SITE(23939)); t37330; }); });
{ double j_21282 = e_21281;
for (; ({ double t37333 = j_21282; less(Value(t37333), lengthOf(win4_21269, SITE(23940)), 0); }); (void)(j_21282 = (j_21282 + 5.0))) {
(void)({ const Value t37334 = c2_19900->v; ({ const Value t37335[] = {({ Value t37336 = X_21186->v; add(t37336, Value((num(element(element(win4_21269, j_21282), 0.0)) * m3_21185))); }), Value(({ Value t37337 = y_21187->v; (num(t37337) - (num(element(element(win4_21269, j_21282), 1.0)) * m3_21185)); })), Value(1.1), Value(1.1)}; invoke(t37334, NM(46), SITE(23941), t37335, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_21283 = ({ Value t37338 = y_21187->v; Jmin(num(t37338), f2365(Value(6.0), get(i_21184, NM(139), SITE(23942)), yh_19933, H0_19930, f3_19921, dz_19913)); }); double T6_21284 = 34.0; Value tw_21285 = X_21186->v; double ty_21286 = gy_21283;
(void)(y_21187->v = Value(gy_21283));
(void)({ const Value t37339 = soil_21193; set(c2_19900->v, NM(27), t37339, SITE(23943)); t37339; });
(void)({ const Value t37340 = c2_19900->v; invoke(t37340, NM(180), SITE(23944), nullptr, uint32_t(0)); });
(void)({ const Value t37341 = c2_19900->v; ({ const Value t37342[] = {Value((num(X_21186->v) - (95.0 * m3_21185))), add(y_21187->v, Value((7.0 * m3_21185)))}; invoke(t37341, NM(187), SITE(23945), t37342, uint32_t(2)); }); });
(void)({ const Value t37343 = c2_19900->v; ({ const Value t37344[] = {Value((num(X_21186->v) - (40.0 * m3_21185))), Value((num(y_21187->v) - (1.0 * m3_21185))), X_21186->v, y_21187->v}; invoke(t37343, NM(243), SITE(23946), t37344, uint32_t(4)); }); });
(void)({ const Value t37345 = c2_19900->v; ({ const Value t37346[] = {add(X_21186->v, Value((60.0 * m3_21185))), y_21187->v, add(X_21186->v, Value((120.0 * m3_21185))), add(y_21187->v, Value((7.0 * m3_21185)))}; invoke(t37345, NM(243), SITE(23947), t37346, uint32_t(4)); }); });
(void)f2219(c2_19900);
(void)({ const Value t37347 = col_21192; set(c2_19900->v, NM(27), t37347, SITE(23948)); t37347; });
(void)({ const Value t37348 = c2_19900->v; invoke(t37348, NM(180), SITE(23949), nullptr, uint32_t(0)); });
(void)({ const Value t37349 = c2_19900->v; ({ const Value t37350[] = {Value((num(X_21186->v) - (3.6 * m3_21185))), y_21187->v}; invoke(t37349, NM(187), SITE(23950), t37350, uint32_t(2)); }); });
(void)({ const Value t37351 = c2_19900->v; ({ const Value t37352[] = {Value((num(X_21186->v) - (2.2 * m3_21185))), Value((num(y_21187->v) - (T6_21284 * m3_21185)))}; invoke(t37351, NM(186), SITE(23951), t37352, uint32_t(2)); }); });
(void)({ const Value t37353 = c2_19900->v; ({ const Value t37354[] = {add(X_21186->v, Value((2.2 * m3_21185))), Value((num(y_21187->v) - (T6_21284 * m3_21185)))}; invoke(t37353, NM(186), SITE(23952), t37354, uint32_t(2)); }); });
(void)({ const Value t37355 = c2_19900->v; ({ const Value t37356[] = {add(X_21186->v, Value((3.6 * m3_21185))), y_21187->v}; invoke(t37355, NM(186), SITE(23953), t37356, uint32_t(2)); }); });
(void)f2219(c2_19900);
(void)({ Value t37358 = c2_19900->v; ({ const Value t37357 = f2215(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37358, NM(27), t37357, SITE(23954)); t37357; }); });
(void)({ const Value t37359 = c2_19900->v; invoke(t37359, NM(180), SITE(23955), nullptr, uint32_t(0)); });
for (Walk t37360(listed({Value(0.24), Value(0.62)})); t37360.next();) { Value u_21287 = t37360.now();
{
double a2_21288 = (3.6 - (1.4 * num(u_21287))); double b_21289 = (3.6 - (1.4 * num(add(u_21287, Value(0.19)))));
(void)({ const Value t37361 = c2_19900->v; ({ const Value t37362[] = {Value((num(X_21186->v) - (a2_21288 * m3_21185))), Value(({ Value t37363 = y_21187->v; (num(t37363) - ((T6_21284 * num(u_21287)) * m3_21185)); }))}; invoke(t37361, NM(187), SITE(23956), t37362, uint32_t(2)); }); });
(void)({ const Value t37364 = c2_19900->v; ({ const Value t37365[] = {Value((num(X_21186->v) - (b_21289 * m3_21185))), Value(({ Value t37366 = y_21187->v; (num(t37366) - ((T6_21284 * num(add(u_21287, Value(0.19)))) * m3_21185)); }))}; invoke(t37364, NM(186), SITE(23957), t37365, uint32_t(2)); }); });
(void)({ const Value t37367 = c2_19900->v; ({ const Value t37368[] = {add(X_21186->v, Value((b_21289 * m3_21185))), Value(({ Value t37369 = y_21187->v; (num(t37369) - ((T6_21284 * num(add(u_21287, Value(0.19)))) * m3_21185)); }))}; invoke(t37367, NM(186), SITE(23958), t37368, uint32_t(2)); }); });
(void)({ const Value t37370 = c2_19900->v; ({ const Value t37371[] = {add(X_21186->v, Value((a2_21288 * m3_21185))), Value(({ Value t37372 = y_21187->v; (num(t37372) - ((T6_21284 * num(u_21287)) * m3_21185)); }))}; invoke(t37370, NM(186), SITE(23959), t37371, uint32_t(2)); }); });
}
}
(void)({ const Value t37373 = c2_19900->v; invoke(t37373, NM(182), SITE(23960), nullptr, uint32_t(0)); });
(void)({ const Value t37374 = c2_19900->v; invoke(t37374, NM(180), SITE(23961), nullptr, uint32_t(0)); });
(void)f2218(Value((-1.8)), Value(T6_21284), Value(3.6), Value(3.6), c2_19900, X_21186, m3_21185, y_21187);
(void)f2218(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_19900, X_21186, m3_21185, y_21187);
(void)f2219(c2_19900);
if (less(get(L3_19957->v, NM(224), SITE(23962)), Value(0.02), 1)) {
{
Value a2_21290 = ({ double t37375 = ((num(time_19915->v) * G.TAU34_1959) / 10.0); add(Value(t37375), get(i_21184, NM(137), SITE(23963))); }); double A4_21291 = ({ Value t37377 = ({ const Value t37376[] = {get(L3_19957->v, NM(378), SITE(23964)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1932, undefined, t37376, uint32_t(5)); }); (num(t37377) * (1.0 - (0.3 * num(get(here3_19928->v, NM(207), SITE(23965)))))); });
for (Walk t37378(listed({Value(0.0), Value(M_PI)})); t37378.next();) { Value q2_21293 = t37378.now();
{
double reach8_21294 = std::cos(num(add(a2_21290, q2_21293))); double len3_21295 = (((190.0 * std::fabs(reach8_21294)) * num(k_19920->v)) / 6.0); double to2_21296 = std::sin(num(add(a2_21290, q2_21293)));
Value gg_21297 = ({ const Value t37379 = c2_19900->v; ({ const Value t37380[] = {tw_21285, Value(0.0), add(tw_21285, Value((Jsign(reach8_21294) * Jmax(8.0, len3_21295)))), Value(0.0)}; invoke(t37379, NM(295), SITE(23966), t37380, uint32_t(4)); }); });
(void)({ const Value t37381 = gg_21297; ({ const Value t37382[] = {Value(0.0), ({ const Value t37383[] = {G.LAMP4_1974, Value(((A4_21291 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_19928->v, NM(205), SITE(23967))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_21296)))))}; call(G.css2_1896, undefined, t37383, uint32_t(2)); })}; invoke(t37381, NM(45), SITE(23968), t37382, uint32_t(2)); }); });
(void)({ const Value t37384 = gg_21297; ({ const Value t37385[] = {Value(1.0), ({ const Value t37386[] = {G.LAMP4_1974, Value(0.0)}; call(G.css2_1896, undefined, t37386, uint32_t(2)); })}; invoke(t37384, NM(45), SITE(23969), t37385, uint32_t(2)); }); });
(void)({ const Value t37387 = gg_21297; set(c2_19900->v, NM(27), t37387, SITE(23970)); t37387; });
(void)({ const Value t37388 = c2_19900->v; invoke(t37388, NM(180), SITE(23971), nullptr, uint32_t(0)); });
(void)({ const Value t37389 = c2_19900->v; ({ const Value t37390[] = {tw_21285, Value((ty_21286 - ((T6_21284 + 1.8) * m3_21185)))}; invoke(t37389, NM(187), SITE(23972), t37390, uint32_t(2)); }); });
(void)({ const Value t37391 = c2_19900->v; ({ const Value t37392[] = {add(tw_21285, Value((Jsign(reach8_21294) * len3_21295))), Value((((ty_21286 - ((T6_21284 + 1.8) * m3_21185)) - 5.0) - (to2_21296 * 3.0)))}; invoke(t37391, NM(186), SITE(23973), t37392, uint32_t(2)); }); });
(void)({ const Value t37393 = c2_19900->v; ({ const Value t37394[] = {add(tw_21285, Value((Jsign(reach8_21294) * len3_21295))), Value((((ty_21286 - ((T6_21284 + 1.8) * m3_21185)) + 5.0) - (to2_21296 * 3.0)))}; invoke(t37393, NM(186), SITE(23974), t37394, uint32_t(2)); }); });
(void)({ const Value t37395 = c2_19900->v; invoke(t37395, NM(182), SITE(23975), nullptr, uint32_t(0)); });
}
}
double flash4_21292 = (Jpow(Jmax(0.0, std::sin(num(a2_21290))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_21290)))), 24.0));
(void)({ Value t37398 = c2_19900->v; ({ const Value t37397 = ({ const Value t37396[] = {G.LAMP4_1974, Value((A4_21291 * (0.45 + (0.55 * flash4_21292))))}; call(G.css2_1896, undefined, t37396, uint32_t(2)); }); set(t37398, NM(27), t37397, SITE(23976)); t37397; }); });
(void)({ const Value t37399 = c2_19900->v; invoke(t37399, NM(180), SITE(23977), nullptr, uint32_t(0)); });
(void)({ const Value t37400 = c2_19900->v; ({ const Value t37401[] = {tw_21285, Value((ty_21286 - ((T6_21284 + 1.8) * m3_21185))), Value((1.4 + (2.4 * flash4_21292))), Value(0.0), Value(G.TAU34_1959)}; invoke(t37400, NM(196), SITE(23978), t37401, uint32_t(5)); }); });
(void)({ const Value t37402 = c2_19900->v; invoke(t37402, NM(182), SITE(23979), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_21298 = ((less(f2214(Value(1.0), undefined, i_21184), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_21299 = ({ Value t37404 = ({ Value t37403 = get(i_21184, NM(78), SITE(23980)); add(t37403, Value(((Jmod(num(time_19915->v), 3600.0) * u_21298) * 0.5))); }); f2364(t37404, get(i_21184, NM(139), SITE(23981)), carX_19931, s2_19923, f3_19921, dz_19913); }); double W9_21300 = Jmax((210.0 * m3_21185), 13.0); double y02_21301 = f2365(Value(0.0), get(i_21184, NM(139), SITE(23982)), yh_19933, H0_19930, f3_19921, dz_19913); double d_21302 = Jsign(u_21298); double q2_21303 = (W9_21300 / 210.0);
if (less(Value(y02_21301), bot_19934->v, 1)) {
break;
}
(void)(X_21186->v = x12_21299);
(void)({ const Value t37405 = c2_19900->v; invoke(t37405, NM(180), SITE(23983), nullptr, uint32_t(0)); });
(void)({ const Value t37406 = c2_19900->v; ({ const Value t37407[] = {Value((num(X_21186->v) - ((d_21302 * W9_21300) / 2.0))), Value(y02_21301)}; invoke(t37406, NM(187), SITE(23984), t37407, uint32_t(2)); }); });
(void)({ const Value t37408 = c2_19900->v; ({ const Value t37409[] = {Value((num(X_21186->v) - ((d_21302 * W9_21300) * 0.53))), Value((y02_21301 - (14.0 * q2_21303)))}; invoke(t37408, NM(186), SITE(23985), t37409, uint32_t(2)); }); });
(void)({ const Value t37410 = c2_19900->v; ({ const Value t37411[] = {add(X_21186->v, Value(((d_21302 * W9_21300) * 0.56))), Value((y02_21301 - (16.0 * q2_21303)))}; invoke(t37410, NM(186), SITE(23986), t37411, uint32_t(2)); }); });
(void)({ const Value t37412 = c2_19900->v; ({ const Value t37413[] = {add(X_21186->v, Value(((d_21302 * W9_21300) / 2.0))), Value(y02_21301)}; invoke(t37412, NM(186), SITE(23987), t37413, uint32_t(2)); }); });
(void)({ const Value t37414 = c2_19900->v; invoke(t37414, NM(185), SITE(23988), nullptr, uint32_t(0)); });
(void)f2219(c2_19900);
(void)({ Value t37416 = c2_19900->v; ({ const Value t37415 = f2215(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37416, NM(27), t37415, SITE(23989)); t37415; }); });
(void)({ const Value t37417 = c2_19900->v; invoke(t37417, NM(180), SITE(23990), nullptr, uint32_t(0)); });
(void)({ const Value t37418 = c2_19900->v; ({ const Value t37419[] = {Value(({ double t37420 = (num(X_21186->v) - ((d_21302 * W9_21300) * 0.47)); Jmin(t37420, (num(X_21186->v) - ((d_21302 * W9_21300) * 0.36))); })), Value((y02_21301 - (38.0 * q2_21303))), Value((W9_21300 * 0.11)), Value((24.0 * q2_21303))}; invoke(t37418, NM(245), SITE(23991), t37419, uint32_t(4)); }); });
if (less(f2214(Value(2.0), undefined, i_21184), Value(0.6), 0)) {
{ double e_21304 = 0.0;
for (; (e_21304 < 6.0); (e_21304 = (e_21304 + 1.0))) {
(void)({ const Value t37422 = c2_19900->v; ({ const Value t37423[] = {Value((num(({ Value t37424 = X_21186->v; add(t37424, Value(((d_21302 * W9_21300) * ((-0.3) + (e_21304 * 0.125))))); })) - (W9_21300 * 0.05))), Value((y02_21301 - ((22.0 + (9.0 * num(f2214(Value(3.0), Value(e_21304), i_21184)))) * q2_21303))), Value((W9_21300 * 0.1)), Value(((8.0 + (9.0 * num(f2214(Value(3.0), Value(e_21304), i_21184)))) * q2_21303))}; invoke(t37422, NM(245), SITE(23992), t37423, uint32_t(4)); }); });
} }
}
(void)f2219(c2_19900);
(void)({ Value t37426 = c2_19900->v; ({ const Value t37425 = f2217(Value(0.9), undefined, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37426, NM(27), t37425, SITE(23993)); t37425; }); });
(void)({ const Value t37427 = c2_19900->v; ({ const Value t37428[] = {Value((num(X_21186->v) - ((d_21302 * W9_21300) * 0.43))), Value((y02_21301 - (33.0 * q2_21303))), Value(1.4), Value(1.2)}; invoke(t37427, NM(46), SITE(23994), t37428, uint32_t(4)); }); });
(void)({ Value t37431 = c2_19900->v; ({ const Value t37430 = ({ const Value t37429[] = {G.WHITE9_1972, Value((num(get(L3_19957->v, NM(352), SITE(23995))) * 0.8))}; call(G.css2_1896, undefined, t37429, uint32_t(2)); }); set(t37431, NM(27), t37430, SITE(23996)); t37430; }); });
(void)({ const Value t37432 = c2_19900->v; ({ const Value t37433[] = {add(X_21186->v, Value(((d_21302 * W9_21300) * 0.46))), Value((y02_21301 - (30.0 * q2_21303))), Value(1.2), Value(1.2)}; invoke(t37432, NM(46), SITE(23997), t37433, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_21187->v = Value(f2365(Value(3.0), get(i_21184, NM(139), SITE(23998)), yh_19933, H0_19930, f3_19921, dz_19913)));
(void)({ const double t37434 = Jmax(1.0, (1.5 * m3_21185)); set(c2_19900->v, NM(183), Value(t37434), SITE(23999)); t37434; });
(void)({ Value t37436 = c2_19900->v; ({ const Value t37435 = f2215(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37436, NM(179), t37435, SITE(24000)); t37435; }); });
(void)({ const Value t37437 = c2_19900->v; invoke(t37437, NM(180), SITE(24001), nullptr, uint32_t(0)); });
(void)f2218(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_19900, X_21186, m3_21185, y_21187);
(void)f2219(c2_19900);
for (Walk t37438(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t37438.next();) { Value a2_21305 = t37438.now();
{
double up6_21306 = (less(f2214(Value(1.0), add(a2_21305, Value(200.0)), i_21184), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t37439 = c2_19900->v; invoke(t37439, NM(180), SITE(24002), nullptr, uint32_t(0)); });
(void)({ const Value t37440 = c2_19900->v; ({ const Value t37441[] = {({ Value t37442 = X_21186->v; add(t37442, Value(((num(a2_21305) - 9.0) * m3_21185))); }), y_21187->v}; invoke(t37440, NM(187), SITE(24003), t37441, uint32_t(2)); }); });
(void)({ const Value t37443 = c2_19900->v; ({ const Value t37444[] = {({ Value t37445 = X_21186->v; add(t37445, Value(((num(a2_21305) - 7.0) * m3_21185))); }), Value((num(y_21187->v) - (42.0 * m3_21185)))}; invoke(t37443, NM(186), SITE(24004), t37444, uint32_t(2)); }); });
(void)({ const Value t37446 = c2_19900->v; ({ const Value t37447[] = {({ Value t37448 = X_21186->v; add(t37448, Value((num(add(a2_21305, Value(9.0))) * m3_21185))); }), Value((num(y_21187->v) - (42.0 * m3_21185)))}; invoke(t37446, NM(186), SITE(24005), t37447, uint32_t(2)); }); });
(void)({ const Value t37449 = c2_19900->v; ({ const Value t37450[] = {({ Value t37451 = X_21186->v; add(t37451, Value((num(add(a2_21305, Value(11.0))) * m3_21185))); }), y_21187->v}; invoke(t37449, NM(186), SITE(24006), t37450, uint32_t(2)); }); });
(void)({ const Value t37452 = c2_19900->v; ({ const Value t37453[] = {({ Value t37454 = X_21186->v; add(t37454, Value(((num(a2_21305) - 30.0) * m3_21185))); }), Value((num(y_21187->v) - (42.0 * m3_21185)))}; invoke(t37452, NM(187), SITE(24007), t37453, uint32_t(2)); }); });
(void)({ const Value t37455 = c2_19900->v; ({ const Value t37456[] = {({ Value t37457 = X_21186->v; add(t37457, Value((num(add(a2_21305, Value(9.0))) * m3_21185))); }), Value((num(y_21187->v) - (42.0 * m3_21185)))}; invoke(t37455, NM(186), SITE(24008), t37456, uint32_t(2)); }); });
(void)({ const Value t37458 = c2_19900->v; ({ const Value t37459[] = {({ Value t37460 = X_21186->v; add(t37460, Value((num(add(a2_21305, Value((truthy(up6_21306) ? 26.0 : 58.0)))) * m3_21185))); }), Value((num(y_21187->v) - ((truthy(up6_21306) ? 88.0 : 42.0) * m3_21185)))}; invoke(t37458, NM(186), SITE(24009), t37459, uint32_t(2)); }); });
(void)({ const Value t37461 = c2_19900->v; ({ const Value t37462[] = {({ Value t37463 = X_21186->v; add(t37463, Value((num(add(a2_21305, Value(1.0))) * m3_21185))); }), Value((num(y_21187->v) - (42.0 * m3_21185)))}; invoke(t37461, NM(187), SITE(24010), t37462, uint32_t(2)); }); });
(void)({ const Value t37464 = c2_19900->v; ({ const Value t37465[] = {({ Value t37466 = X_21186->v; add(t37466, Value((num(add(a2_21305, Value(3.0))) * m3_21185))); }), Value((num(y_21187->v) - (62.0 * m3_21185)))}; invoke(t37464, NM(186), SITE(24011), t37465, uint32_t(2)); }); });
(void)({ const Value t37467 = c2_19900->v; ({ const Value t37468[] = {({ Value t37469 = X_21186->v; add(t37469, Value((num(add(a2_21305, Value((truthy(up6_21306) ? 20.0 : 40.0)))) * m3_21185))); }), Value((num(y_21187->v) - ((truthy(up6_21306) ? 72.0 : 42.0) * m3_21185)))}; invoke(t37467, NM(186), SITE(24012), t37468, uint32_t(2)); }); });
(void)({ const Value t37470 = c2_19900->v; invoke(t37470, NM(184), SITE(24013), nullptr, uint32_t(0)); });
(void)f2220(add(a2_21305, Value(3.0)), Value(63.0), Value(0.8), L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187);
}
}
(void)({ Value t37472 = c2_19900->v; ({ const Value t37471 = f2217(Value(0.85), undefined, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37472, NM(27), t37471, SITE(24014)); t37471; }); });
{ double e_21307 = 0.0;
for (; (e_21307 < 16.0); (e_21307 = (e_21307 + 1.0))) {
(void)({ const Value t37474 = c2_19900->v; ({ const Value t37475[] = {({ Value t37476 = X_21186->v; add(t37476, Value((((-150.0) + (e_21307 * 20.0)) * m3_21185))); }), Value(({ Value t37477 = y_21187->v; (num(t37477) - ((4.0 + (9.0 * num(f2214(Value(5.0), Value(e_21307), i_21184)))) * m3_21185)); })), Value(1.3), Value(1.2)}; invoke(t37474, NM(46), SITE(24015), t37475, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_21308 = listed({Value((num(X_21186->v) - (130.0 * m3_21185))), Value((num(y_21187->v) - (20.0 * m3_21185)))}); double gy_21309 = ({ Value t37480 = ({ const Value t37478 = land2_19918->v; ({ const Value t37479[] = {add(get(i_21184, NM(78), SITE(24016)), Value(190.0)), get(i_21184, NM(139), SITE(24017))}; invoke(t37478, NM(54), SITE(24018), t37479, uint32_t(2)); }); }); f2365(t37480, get(i_21184, NM(139), SITE(24019)), yh_19933, H0_19930, f3_19921, dz_19913); }); Value M1_21310 = listed({add(X_21186->v, Value((190.0 * m3_21185))), Value(Jmin((gy_21309 - (46.0 * m3_21185)), (num(y_21187->v) - (60.0 * m3_21185))))}); Value M22_21311 = listed({add(X_21186->v, Value((520.0 * m3_21185))), Value((num(element(M1_21310, 1.0)) - (250.0 * m3_21185)))}); Value ga0_21313 = get(c2_19900->v, NM(30), SITE(24020));
(void)({ const Value t37481 = c2_19900->v; invoke(t37481, NM(180), SITE(24021), nullptr, uint32_t(0)); });
for (Walk t37482(listed({Value((-3.4)), Value(3.4)})); t37482.next();) { Value e_21320 = t37482.now();
{
(void)({ const Value t37483 = c2_19900->v; ({ const Value t37484[] = {({ Value t37485 = element(M1_21310, 0.0); add(t37485, Value((num(e_21320) * m3_21185))); }), Value((gy_21309 + (2.0 * m3_21185)))}; invoke(t37483, NM(187), SITE(24022), t37484, uint32_t(2)); }); });
(void)({ const Value t37486 = c2_19900->v; ({ const Value t37487[] = {add(element(M1_21310, 0.0), Value(((Jsign(num(e_21320)) * 0.9) * m3_21185))), Value((num(element(M1_21310, 1.0)) - (2.0 * m3_21185)))}; invoke(t37486, NM(186), SITE(24023), t37487, uint32_t(2)); }); });
}
}
{ double e_21321 = 0.0;
for (; (e_21321 < 5.0); (e_21321 = (e_21321 + 1.0))) {
{
double k0_21324 = (e_21321 / 5.0); double k1_21325 = ((e_21321 + 1.0) / 5.0);
(void)({ const Value t37489 = c2_19900->v; ({ const Value t37490[] = {Value(({ Value t37491 = element(M1_21310, 0.0); (num(t37491) - f2224(k0_21324, m3_21185)); })), Value(f2225(k0_21324, gy_21309, M1_21310))}; invoke(t37489, NM(187), SITE(24024), t37490, uint32_t(2)); }); });
(void)({ const Value t37492 = c2_19900->v; ({ const Value t37493[] = {({ Value t37494 = element(M1_21310, 0.0); add(t37494, Value(f2224(k1_21325, m3_21185))); }), Value(f2225(k1_21325, gy_21309, M1_21310))}; invoke(t37492, NM(186), SITE(24025), t37493, uint32_t(2)); }); });
(void)({ const Value t37495 = c2_19900->v; ({ const Value t37496[] = {({ Value t37497 = element(M1_21310, 0.0); add(t37497, Value(f2224(k0_21324, m3_21185))); }), Value(f2225(k0_21324, gy_21309, M1_21310))}; invoke(t37495, NM(187), SITE(24026), t37496, uint32_t(2)); }); });
(void)({ const Value t37498 = c2_19900->v; ({ const Value t37499[] = {Value(({ Value t37500 = element(M1_21310, 0.0); (num(t37500) - f2224(k1_21325, m3_21185)); })), Value(f2225(k1_21325, gy_21309, M1_21310))}; invoke(t37498, NM(186), SITE(24027), t37499, uint32_t(2)); }); });
}
} }
(void)({ const Value t37501 = c2_19900->v; ({ const Value t37502[] = {Value((num(element(M1_21310, 0.0)) - (4.0 * m3_21185))), element(M1_21310, 1.0)}; invoke(t37501, NM(187), SITE(24028), t37502, uint32_t(2)); }); });
(void)({ const Value t37503 = c2_19900->v; ({ const Value t37504[] = {add(element(M1_21310, 0.0), Value((4.0 * m3_21185))), element(M1_21310, 1.0)}; invoke(t37503, NM(186), SITE(24029), t37504, uint32_t(2)); }); });
(void)({ const Value t37505 = c2_19900->v; invoke(t37505, NM(184), SITE(24030), nullptr, uint32_t(0)); });
(void)({ const Value t37506 = c2_19900->v; invoke(t37506, NM(180), SITE(24031), nullptr, uint32_t(0)); });
{ double e_21328 = 0.0;
for (; (e_21328 <= 10.0); (e_21328 = (e_21328 + 1.0))) {
(void)({ const Value t37508 = c2_19900->v; ({ Arr* t37509 = array(1); spread(t37509, f2223(M0_21308, M1_21310, 12.0, (e_21328 / 10.0), m3_21185)); const Value t37509r = invoke(t37508, NM(186), SITE(24032), t37509->a, uint32_t(t37509->n)); keep(t37509); t37509r; }); });
} }
(void)({ const Value t37510 = c2_19900->v; invoke(t37510, NM(184), SITE(24033), nullptr, uint32_t(0)); });
{ double e_21329 = 0.0;
for (; (e_21329 < 12.0); (e_21329 = (e_21329 + 1.0))) {
{
(void)({ Value t37513 = c2_19900->v; ({ const double t37512 = (num(ga0_21313) * (1.0 - ((e_21329 + 0.5) / 12.0))); set(t37513, NM(30), Value(t37512), SITE(24034)); t37512; }); });
(void)({ const Value t37514 = c2_19900->v; invoke(t37514, NM(180), SITE(24035), nullptr, uint32_t(0)); });
(void)({ const Value t37515 = c2_19900->v; ({ Arr* t37516 = array(1); spread(t37516, f2223(M1_21310, M22_21311, 20.0, (e_21329 / 12.0), m3_21185)); const Value t37516r = invoke(t37515, NM(187), SITE(24036), t37516->a, uint32_t(t37516->n)); keep(t37516); t37516r; }); });
(void)({ const Value t37517 = c2_19900->v; ({ Arr* t37518 = array(1); spread(t37518, f2223(M1_21310, M22_21311, 20.0, ((e_21329 + 1.0) / 12.0), m3_21185)); const Value t37518r = invoke(t37517, NM(186), SITE(24037), t37518->a, uint32_t(t37518->n)); keep(t37518); t37518r; }); });
(void)({ const Value t37519 = c2_19900->v; invoke(t37519, NM(184), SITE(24038), nullptr, uint32_t(0)); });
}
} }
for (Walk t37520(listed({Value(0.0), Value(0.5)})); t37520.next();) { Value p_21330 = t37520.now();
{
double u_21331 = std::fabs(((Jmod(num(add(Value((num(time_19915->v) / 240.0)), p_21330)), 1.0) * 2.0) - 1.0)); const Value t37521 = listOf(((u_21331 < 0.5) ? f2223(M0_21308, M1_21310, 12.0, (u_21331 * 2.0), m3_21185) : f2223(M1_21310, M22_21311, 20.0, ((u_21331 * 2.0) - 1.0), m3_21185))); Value gx_21332 = element(t37521, 0.0); Value g1_21333 = element(t37521, 1.0);
(void)({ Value t37524 = c2_19900->v; ({ const double t37523 = (num(ga0_21313) * (1.0 - num(({ const Value t37522[] = {Value(u_21331), Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t37522, uint32_t(3)); })))); set(t37524, NM(30), Value(t37523), SITE(24039)); t37523; }); });
if (less(get(c2_19900->v, NM(30), SITE(24040)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t37525 = col_21192; set(c2_19900->v, NM(27), t37525, SITE(24041)); t37525; });
(void)({ const Value t37526 = c2_19900->v; invoke(t37526, NM(180), SITE(24042), nullptr, uint32_t(0)); });
(void)({ const Value t37527 = c2_19900->v; ({ const Value t37528[] = {gx_21332, g1_21333}; invoke(t37527, NM(187), SITE(24043), t37528, uint32_t(2)); }); });
(void)({ const Value t37529 = c2_19900->v; ({ const Value t37530[] = {gx_21332, add(g1_21333, Value(4.0))}; invoke(t37529, NM(186), SITE(24044), t37530, uint32_t(2)); }); });
(void)({ const Value t37531 = c2_19900->v; ({ const Value t37532[] = {Value((num(gx_21332) - 3.0)), add(g1_21333, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t37531, NM(245), SITE(24045), t37532, uint32_t(4)); }); });
(void)f2219(c2_19900);
(void)({ Value t37534 = c2_19900->v; ({ const Value t37533 = f2217(Value(0.9), undefined, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37534, NM(27), t37533, SITE(24046)); t37533; }); });
(void)({ const Value t37535 = c2_19900->v; ({ const Value t37536[] = {Value((num(gx_21332) - 2.0)), add(g1_21333, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t37535, NM(46), SITE(24047), t37536, uint32_t(4)); }); });
}
}
(void)({ const Value t37537 = ga0_21313; set(c2_19900->v, NM(30), t37537, SITE(24048)); t37537; });
{
double yb_21334 = (({ double t37541 = ({ Value t37540 = ({ const Value t37538 = land2_19918->v; ({ const Value t37539[] = {Value((num(get(i_21184, NM(78), SITE(24049))) - 131.0)), get(i_21184, NM(139), SITE(24050))}; invoke(t37538, NM(54), SITE(24051), t37539, uint32_t(2)); }); }); f2365(t37540, get(i_21184, NM(139), SITE(24052)), yh_19933, H0_19930, f3_19921, dz_19913); }); (t37541 - num(y_21187->v)); }) + 2.0);
(void)({ const Value t37542 = c2_19900->v; invoke(t37542, NM(180), SITE(24053), nullptr, uint32_t(0)); });
(void)({ Value t37544 = c2_19900->v; ({ const Value t37543 = f2215(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37544, NM(27), t37543, SITE(24054)); t37543; }); });
(void)f2218(Value((-142.0)), Value(((-yb_21334) / m3_21185)), Value(24.0), Value((17.0 + (yb_21334 / m3_21185))), c2_19900, X_21186, m3_21185, y_21187);
(void)f2219(c2_19900);
(void)({ const Value t37545 = c2_19900->v; invoke(t37545, NM(180), SITE(24055), nullptr, uint32_t(0)); });
(void)({ const Value t37546 = c2_19900->v; ({ const Value t37547[] = {Value((num(X_21186->v) - (145.0 * m3_21185))), Value((num(y_21187->v) - (17.0 * m3_21185)))}; invoke(t37546, NM(187), SITE(24056), t37547, uint32_t(2)); }); });
(void)({ const Value t37548 = c2_19900->v; ({ const Value t37549[] = {Value((num(X_21186->v) - (139.0 * m3_21185))), Value((num(y_21187->v) - (24.0 * m3_21185)))}; invoke(t37548, NM(186), SITE(24057), t37549, uint32_t(2)); }); });
(void)({ const Value t37550 = c2_19900->v; ({ const Value t37551[] = {Value((num(X_21186->v) - (115.0 * m3_21185))), Value((num(y_21187->v) - (21.0 * m3_21185)))}; invoke(t37550, NM(186), SITE(24058), t37551, uint32_t(2)); }); });
(void)({ const Value t37552 = c2_19900->v; ({ const Value t37553[] = {Value((num(X_21186->v) - (115.0 * m3_21185))), Value((num(y_21187->v) - (17.0 * m3_21185)))}; invoke(t37552, NM(186), SITE(24059), t37553, uint32_t(2)); }); });
(void)({ Value t37555 = c2_19900->v; ({ const Value t37554 = f2215(get(G.MAT_1977, NM(1465), SITE(24060)), undefined, tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37555, NM(27), t37554, SITE(24061)); t37554; }); });
(void)f2219(c2_19900);
(void)({ Value t37557 = c2_19900->v; ({ const Value t37556 = f2217(Value(0.8), undefined, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37557, NM(27), t37556, SITE(24062)); t37556; }); });
{ double e_21335 = 0.0;
for (; (e_21335 < 4.0); (e_21335 = (e_21335 + 1.0))) {
(void)({ const Value t37559 = c2_19900->v; ({ const Value t37560[] = {Value(({ Value t37561 = X_21186->v; (num(t37561) - ((138.0 - (e_21335 * 5.0)) * m3_21185)); })), Value((num(y_21187->v) - (8.0 * m3_21185))), Value((2.6 * m3_21185)), Value((2.4 * m3_21185))}; invoke(t37559, NM(46), SITE(24063), t37560, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_21336 = (260.0 + (420.0 * num(f2214(Value(1.0), undefined, i_21184)))); double T6_21337 = ({ double t37562 = (150.0 + (130.0 * num(f2214(Value(2.0), undefined, i_21184)))); (t37562 * (less(f2214(Value(3.0), undefined, i_21184), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_21338 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t37563 = c2_19900->v; invoke(t37563, NM(180), SITE(24064), nullptr, uint32_t(0)); });
(void)({ const Value t37564 = l_21338; ({ const Value t37565[] = {Value(function(w2226, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(X_21186), 0), Value(W9_21336), Value(m3_21185), Value(reinterpret_cast<uint64_t>(y_21187), 0), Value(T6_21337)}, 2))}; invoke(t37564, NM(21), SITE(24065), t37565, uint32_t(1)); }); });
(void)f2219(c2_19900);
(void)({ const Value t37566 = c2_19900->v; invoke(t37566, NM(35), SITE(24066), nullptr, uint32_t(0)); });
(void)({ const double t37567 = 0.4; set(c2_19900->v, NM(30), Value(t37567), SITE(24067)); t37567; });
(void)({ const Value t37568 = c2_19900->v; invoke(t37568, NM(180), SITE(24068), nullptr, uint32_t(0)); });
(void)({ const Value t37569 = c2_19900->v; ({ const Value t37570[] = {Value((num(X_21186->v) - (((0.8 * W9_21336) * 0.5) * m3_21185))), Value((num(y_21187->v) - ((0.8 * T6_21337) * m3_21185)))}; invoke(t37569, NM(187), SITE(24069), t37570, uint32_t(2)); }); });
(void)({ const Value t37571 = c2_19900->v; ({ const Value t37572[] = {add(X_21186->v, Value((((0.66 * W9_21336) * 0.5) * m3_21185))), Value((num(y_21187->v) - ((0.79 * T6_21337) * m3_21185)))}; invoke(t37571, NM(186), SITE(24070), t37572, uint32_t(2)); }); });
{ double e_21342 = 0.0;
for (; (e_21342 < 7.0); (e_21342 = (e_21342 + 1.0))) {
{
double a2_21343 = ((-0.7) + (1.3 * num(f2214(Value(5.0), Value(e_21342), i_21184))));
(void)({ const Value t37574 = c2_19900->v; ({ const Value t37575[] = {add(X_21186->v, Value((((a2_21343 * W9_21336) * 0.5) * m3_21185))), Value((num(y_21187->v) - ((0.78 * T6_21337) * m3_21185)))}; invoke(t37574, NM(187), SITE(24071), t37575, uint32_t(2)); }); });
(void)({ const Value t37576 = c2_19900->v; ({ const Value t37577[] = {add(X_21186->v, Value((((a2_21343 * W9_21336) * 0.5) * m3_21185))), Value(({ Value t37578 = y_21187->v; (num(t37578) - (((0.45 + (0.15 * num(f2214(Value(6.0), Value(e_21342), i_21184)))) * T6_21337) * m3_21185)); }))}; invoke(t37576, NM(186), SITE(24072), t37577, uint32_t(2)); }); });
}
} }
(void)({ const Value t37579 = c2_19900->v; invoke(t37579, NM(184), SITE(24073), nullptr, uint32_t(0)); });
(void)({ const Value t37580 = c2_19900->v; invoke(t37580, NM(40), SITE(24074), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_21344 = 0.0;
for (; (j_21344 < 4.0); (j_21344 = (j_21344 + 1.0))) {
{
double a2_21345 = ((j_21344 - 1.5) * 70.0); double R5_21346 = (12.5 * m3_21185);
(void)({ const Value t37582 = c2_19900->v; invoke(t37582, NM(180), SITE(24075), nullptr, uint32_t(0)); });
(void)({ const Value t37583 = c2_19900->v; ({ const Value t37584[] = {add(X_21186->v, Value(((a2_21345 - 5.0) * m3_21185))), add(y_21187->v, Value(2.0))}; invoke(t37583, NM(187), SITE(24076), t37584, uint32_t(2)); }); });
(void)({ const Value t37585 = c2_19900->v; ({ const Value t37586[] = {add(X_21186->v, Value((a2_21345 * m3_21185))), Value((num(y_21187->v) - (13.0 * m3_21185)))}; invoke(t37585, NM(186), SITE(24077), t37586, uint32_t(2)); }); });
(void)({ const Value t37587 = c2_19900->v; ({ const Value t37588[] = {add(X_21186->v, Value(((a2_21345 + 5.0) * m3_21185))), add(y_21187->v, Value(2.0))}; invoke(t37587, NM(186), SITE(24078), t37588, uint32_t(2)); }); });
(void)({ const Value t37589 = c2_19900->v; invoke(t37589, NM(184), SITE(24079), nullptr, uint32_t(0)); });
(void)({ const Value t37590 = c2_19900->v; invoke(t37590, NM(180), SITE(24080), nullptr, uint32_t(0)); });
(void)({ const Value t37591 = c2_19900->v; ({ const Value t37592[] = {add(X_21186->v, Value((a2_21345 * m3_21185))), Value((num(y_21187->v) - (17.0 * m3_21185))), Value(R5_21346), Value((R5_21346 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t37591, NM(181), SITE(24081), t37592, uint32_t(7)); }); });
(void)({ const Value t37593 = c2_19900->v; invoke(t37593, NM(185), SITE(24082), nullptr, uint32_t(0)); });
(void)f2219(c2_19900);
(void)({ const Value t37594 = c2_19900->v; invoke(t37594, NM(180), SITE(24083), nullptr, uint32_t(0)); });
(void)({ const Value t37595 = c2_19900->v; ({ const Value t37596[] = {add(X_21186->v, Value((a2_21345 * m3_21185))), Value((num(y_21187->v) - (17.0 * m3_21185)))}; invoke(t37595, NM(187), SITE(24084), t37596, uint32_t(2)); }); });
(void)({ const Value t37597 = c2_19900->v; ({ const Value t37598[] = {add(X_21186->v, Value(((a2_21345 - 7.0) * m3_21185))), Value((num(y_21187->v) - (25.0 * m3_21185)))}; invoke(t37597, NM(186), SITE(24085), t37598, uint32_t(2)); }); });
(void)({ const Value t37599 = c2_19900->v; invoke(t37599, NM(184), SITE(24086), nullptr, uint32_t(0)); });
}
} }
(void)f2220(Value((-105.0)), Value(30.0), undefined, L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t37601; t37601 = ({ const Value t37602 = get(get(world_19902, NM(79), SITE(24087)), NM(1399), SITE(24088)); if (t37602.none()) goto L37600; const Value t37603 = element(t37602, get(i_21184, NM(116), SITE(24089))); if (t37603.none()) goto L37600; ({ const Value t37604[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), i_21184, made(SHAPE(417), {X_21186->v, y_21187->v, Value(m3_21185), r_21188, Value(haze2_21189), mat5_21190, line10_21194, soil_21193, lit7_21195, done2_21198, red_21200, box__21197, Value(blink2_21199)})}; call(t37603, t37602, t37604, uint32_t(3)); }); }); L37600: t37601; });
}
} }
return undefined;
}
// lit7 60310
Value f2217(Value a2_21206, Value j_21207, Box* L3_19957, Value r_21188, Box* win3_19979, double haze2_21189, Value i_21184) { Globals& G = *now_; if (missing(a2_21206)) a2_21206 = Value(1.0); 
return ({ const Value t37616[] = {G.WARM10_1971, Value(((num((equal(j_21207, ({ 0.0; undefined; })) ? ({ const Value t37617[] = {get(L3_19957->v, NM(378), SITE(24099)), f2214(Value(58.0), undefined, i_21184), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1932, undefined, t37617, uint32_t(5)); }) : ({ const Value t37618[] = {f2214(Value(60.0), j_21207, i_21184), f2214(Value(61.0), j_21207, i_21184)}; call(win3_19979->v, undefined, t37618, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_21189))) * num(a2_21206)))}; call(G.css2_1896, undefined, t37616, uint32_t(2)); });
}
Value w2217(const Call& c) { (void)c; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_21188 = c.fn->held_()[1]; Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_21189 = num(c.fn->held_()[3]); const Value i_21184 = c.fn->held_()[4]; return Value(f2217(c[0], c[1], L3_19957, r_21188, win3_19979, haze2_21189, i_21184)); }
// looks 61010
Value f2243(Value i_21469, Value world_19902, Box* s2_19923, Box* here3_19928) { Globals& G = *now_; 
Value h5_21470 = Value(function(w2244, "h5", 1, {world_19902, i_21469}, 2)); Value P16_21471 = ({ const Value t38048 = get(get(world_19902, NM(79), SITE(24335)), NM(161), SITE(24336)); truthy(t38048) ? t38048 : Value(object()); }); Value S_3_21472 = ({ const Value t38049 = get(P16_21471, NM(91), SITE(24337)); truthy(t38049) ? t38049 : G.SHIRTS_2020; }); Value T_2_21473 = ({ const Value t38050 = get(P16_21471, NM(98), SITE(24338)); truthy(t38050) ? t38050 : G.TROUSERS_2021; }); Value H_3_21474 = ({ const Value t38051 = get(P16_21471, NM(162), SITE(24339)); truthy(t38051) ? t38051 : G.HAIRS_2022; }); Value K_2_21475 = ({ const Value t38052 = get(P16_21471, NM(90), SITE(24340)); truthy(t38052) ? t38052 : listed({TX(630), TX(1359), TX(1898)}); });
Value o_21476 = made(SHAPE(426), {element(S_3_21472, double(i32(({ Value t38053 = f2244(Value(0.0), world_19902, i_21469); (num(t38053) * num(lengthOf(S_3_21472, SITE(24341)))); })) | i32(0.0))), element(T_2_21473, double(i32(({ Value t38054 = f2244(Value(1.0), world_19902, i_21469); (num(t38054) * num(lengthOf(T_2_21473, SITE(24342)))); })) | i32(0.0))), element(H_3_21474, double(i32(({ Value t38055 = f2244(Value(2.0), world_19902, i_21469); (num(t38055) * num(lengthOf(H_3_21474, SITE(24343)))); })) | i32(0.0))), element(K_2_21475, double(i32(({ Value t38056 = f2244(Value(3.0), world_19902, i_21469); (num(t38056) * num(lengthOf(K_2_21475, SITE(24344)))); })) | i32(0.0)))}); Value W9_21477 = ({ const Value t38057[] = {world_19902, s2_19923->v}; call(G.wearAt_358, undefined, t38057, uint32_t(2)); });
return (truthy(W9_21477) ? f27(o_21476, W9_21477, h5_21470, made(SHAPE(11), {Value(less(f2244(Value(4.0), world_19902, i_21469), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_19928->v, NM(135), SITE(24345)), Value(21.0), 1)), Value(less(get(here3_19928->v, NM(135), SITE(24346)), Value(8.0), 0))}), S_3_21472) : o_21476);
}
Value w2243(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2243(c[0], world_19902, s2_19923, here3_19928)); }
// banks2 61416
Value f2263(Box* FARS2_20030, Box* f3_19921, Box* dz_19913, Value world_19902, Box* white2_19951, Box* near13_20044, Box* blocked_20050, Value bridges_20045, Box* stop2_20048, Box* L3_19957, Box* c2_19900, Box* PX_19936, Box* PY_19937, Box* X02_20035, Box* X12_20036, Box* tunnels_20046, Box* stations_20047, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
Value z_21624 = add(FARS2_20030->v, Value(0.75)); double m3_21626 = (num(f3_19921->v) / num(add(z_21624, dz_19913->v)));
double step4_21629 = 1.5; Value up6_21630 = ({ const Value t38457[] = {get(L3_19957->v, NM(79), SITE(24587)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38458 = (0.2 + (0.16 * num(get(L3_19957->v, NM(351), SITE(24588))))); (t38458 + (0.64 * num(get(L3_19957->v, NM(293), SITE(24589))))); }))}; call(G.mixc2_1897, undefined, t38457, uint32_t(3)); }); Value low9_21631 = ({ const Value t38459[] = {up6_21630, ({ const Value t38460[] = {get(L3_19957->v, NM(79), SITE(24590)), get(L3_19957->v, NM(13), SITE(24591)), Value(0.5)}; call(G.mixc2_1897, undefined, t38460, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1897, undefined, t38459, uint32_t(3)); });
Box* l_21632 = box(Value(array()));

{ double X_21654 = (std::floor((num(X02_20035->v) / step4_21629)) * step4_21629);
for (; ({ double t38462 = X_21654; less(Value(t38462), add(X12_20036->v, Value(step4_21629)), 2); }); (void)(X_21654 = (X_21654 + step4_21629))) {
{
if (f2266(X_21654, near13_20044, blocked_20050, bridges_20045, stop2_20048, tunnels_20046, stations_20047)) {
(void)({ const Value t38463 = l_21632->v; ({ const Value t38464[] = {listed({Value(X_21654), Value(Jmax(0.06, f2265(X_21654, world_19902, white2_19951)))})}; invoke(t38463, NM(2), SITE(24592), t38464, uint32_t(1)); }); });
} else {
(void)f2270(l_21632, c2_19900, PX_19936, PY_19937, world_19902, low9_21631, up6_21630, m3_21626, z_21624, L3_19957, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
}
} }
(void)f2270(l_21632, c2_19900, PX_19936, PY_19937, world_19902, low9_21631, up6_21630, m3_21626, z_21624, L3_19957, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
return undefined;
}
// fore2 59008
Value f2440(Value k2_22602, Value R22_22591, Box* land2_19918, Box* n3_22555, Box* f3_19921, double u2_22595, double q2_22596) { 
return ({ Value t40653 = get(R22_22591, NM(488), SITE(25898)); element(t40653, ({ const Value t40651 = land2_19918->v; ({ const Value t40652[] = {add(n3_22555->v, Value(1.0)), f3_19921->v, Value(Jround((u2_22595 + (num(k2_22602) * q2_22596))))}; invoke(t40651, NM(1417), SITE(25899), t40652, uint32_t(3)); }); })); });
}
// great 68128
Value f2649(Value K_23959, Value zr_23960) { Globals& G = *now_; 
if (truthy(get(K_23959, NM(415), SITE(27550)))) {
return undefined;
}
for (Walk t43174(get(K_23959, NM(218), SITE(27551))); t43174.next();) { Value t_23961 = t43174.now();
if ((equal(get(t_23961, NM(57), SITE(27552)), TX(61)) && !truthy(get(t_23961, NM(125), SITE(27553))))) {
for (Walk t43175(({ const Value t43176[] = {K_23959, t_23961}; call(G.greats_2258, undefined, t43176, uint32_t(2)); })); t43175.next();) { Value q2_23962 = t43175.now();
{
if ((equal(zr_23960, Value(480.0)) ? less(get(q2_23962, NM(139), SITE(27554)), Value(260.0), 0) : less(get(q2_23962, NM(139), SITE(27555)), Value(260.0), 3))) {
continue;
}
double m3_23963 = ({ Value t43178 = get(K_23959, NM(202), SITE(27556)); (num(t43178) / num(({ Value t43177 = get(q2_23962, NM(139), SITE(27557)); add(t43177, get(K_23959, NM(314), SITE(27558))); }))); }); Value X_23964 = ({ const Value t43179 = K_23959; ({ const Value t43180[] = {get(q2_23962, NM(78), SITE(27559)), get(q2_23962, NM(139), SITE(27560))}; invoke(t43179, NM(323), SITE(27561), t43180, uint32_t(2)); }); }); double wide4_23965 = (num(add(({ Value t43181 = G.HALF2_2256; element(t43181, get(q2_23962, NM(116), SITE(27562))); }), Value(20.0))) * m3_23963);
if ((less(X_23964, Value((num(get(get(K_23959, NM(113), SITE(27563)), NM(7), SITE(27564))) - wide4_23965)), 0) || less(X_23964, add(get(K_23959, NM(327), SITE(27565)), Value(wide4_23965)), 1))) {
continue;
}
(void)({ const Value t43182 = get(get(get(K_23959, NM(150), SITE(27566)), NM(79), SITE(27567)), NM(1399), SITE(27568)); const Value t43183 = element(t43182, get(q2_23962, NM(116), SITE(27569))); ({ const Value t43184[] = {K_23959, q2_23962, made(SHAPE(38), {X_23964, add(({ const Value t43185 = K_23959; ({ const Value t43186[] = {({ const Value t43187 = get(K_23959, NM(79), SITE(27570)); ({ const Value t43188[] = {get(q2_23962, NM(78), SITE(27571)), get(q2_23962, NM(139), SITE(27572))}; invoke(t43187, NM(54), SITE(27573), t43188, uint32_t(2)); }); }), get(q2_23962, NM(139), SITE(27574))}; invoke(t43185, NM(324), SITE(27575), t43186, uint32_t(2)); }); }), Value(1.0)), Value(m3_23963), ({ const Value t43189[] = {K_23959, get(q2_23962, NM(139), SITE(27576))}; call(G.near23_2096, undefined, t43189, uint32_t(2)); }), ({ const Value t43190 = K_23959; ({ const Value t43191[] = {({ const Value t43192 = K_23959; ({ const Value t43193[] = {get(K_23959, NM(49), SITE(27577)), get(get(K_23959, NM(192), SITE(27578)), NM(303), SITE(27579)), ({ const Value t43194 = K_23959; ({ const Value t43195[] = {get(q2_23962, NM(139), SITE(27580))}; invoke(t43194, NM(319), SITE(27581), t43195, uint32_t(1)); }); })}; invoke(t43192, NM(264), SITE(27582), t43193, uint32_t(3)); }); }), Value(0.7)}; invoke(t43190, NM(263), SITE(27583), t43191, uint32_t(2)); }); }), Value(function(w2650, "r", 1, {q2_23962}, 2))})}; call(t43183, t43182, t43184, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 68139
Value w2656(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23980 = c.fn->held_()[0]; const double X_23978 = num(c.fn->held_()[1]); const Value w_23979 = c.fn->held_()[2];  Value q2_23982 = c[0]; 
return Value((((equal(get(q2_23982, NM(57), SITE(27618)), TX(204)) && ({ Value t43237 = get(q2_23982, NM(139), SITE(27619)); less(t43237, Value((num(z_23980) - 25.0)), 1); })) && ({ Value t43241 = add(Value(X_23978), w_23979); less(t43241, Value(({ Value t43240 = get(q2_23982, NM(78), SITE(27620)); (num(t43240) - num(({ const Value t43239 = ({ Value t43238 = G.HALF2_2256; element(t43238, get(q2_23982, NM(116), SITE(27621))); }); truthy(t43239) ? t43239 : Value(50.0); }))); })), 1); })) && less(Value(X_23978), ({ Value t43244 = get(q2_23982, NM(78), SITE(27622)); add(t43244, ({ const Value t43243 = ({ Value t43242 = G.HALF2_2256; element(t43242, get(q2_23982, NM(116), SITE(27623))); }); truthy(t43243) ? t43243 : Value(50.0); })); }), 0)));
}
// function 68311
Value w2673(const Call& c) { (void)c;   const double a2_24080 = num(c.fn->held_()[0]);  const Value t43554 = listOf(c[0]); Value x_24086 = element(t43554, 0.0); Value y_24087 = element(t43554, 1.0); 
return listed({Value((((2.0 * a2_24080) - num(x_24086)) + 0.0)), y_24087});
}
// hut5 75399
Value w2788(const Call& c) { Globals& G = *now_; (void)c;     Value K_24817 = c[0]; Value x_24818 = c[1]; Value y_24819 = c[2]; Value m3_24820 = c[3]; const Value t45198 = c[4]; needObject(t45198); Value i_24821 = get(t45198, NM(141), SITE(28777)); Value n3_24822 = get(t45198, NM(146), SITE(28778)); Value lit7_24823 = get(t45198, NM(225), SITE(28779)); Value z_24824 = get(t45198, NM(139), SITE(28780)); 
Value P15_24825 = ({ const Value t45199[] = {K_24817, x_24818, y_24819, m3_24820, ({ const Value t45200 = K_24817; ({ const Value t45201[] = {({ const Value t45202 = K_24817; ({ const Value t45203[] = {({ const Value t45204 = K_24817; ({ const Value t45205[] = {get(get(K_24817, NM(192), SITE(28781)), NM(79), SITE(28782)), G.BLACK9_2426, Value(0.5)}; invoke(t45204, NM(264), SITE(28783), t45205, uint32_t(3)); }); }), get(get(K_24817, NM(192), SITE(28784)), NM(303), SITE(28785)), ({ const Value t45206 = K_24817; ({ const Value t45207[] = {z_24824}; invoke(t45206, NM(319), SITE(28786), t45207, uint32_t(1)); }); })}; invoke(t45202, NM(264), SITE(28787), t45203, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t45208 = K_24817; ({ const Value t45209[] = {z_24824}; invoke(t45208, NM(319), SITE(28788), t45209, uint32_t(1)); }); })))))}; invoke(t45200, NM(263), SITE(28789), t45201, uint32_t(2)); }); })}; call(G.pen4_2165, undefined, t45199, uint32_t(5)); }); Value mat5_24826 = Value(function(w2789, "mat5", 1, {K_24817, z_24824}, 2)); Value h4_24827 = ({ const Value t45210[] = {get(get(K_24817, NM(150), SITE(28790)), NM(137), SITE(28791)), Value(765.0), i_24821}; call(G.hash_260, undefined, t45210, uint32_t(3)); });
(void)({ Value t45212 = get(K_24817, NM(160), SITE(28793)); ({ const Value t45211 = get(P15_24825, NM(269), SITE(28792)); set(t45212, NM(179), t45211, SITE(28794)); t45211; }); });
(void)({ const double t45213 = 0.7; set(get(K_24817, NM(160), SITE(28795)), NM(183), Value(t45213), SITE(28796)); t45213; });
{ double e_24829 = 0.0;
for (; ({ double t45215 = e_24829; (t45215 < (1.0 + double(i32((num(h4_24827) * 3.0)) | i32(0.0)))); }); (e_24829 = (e_24829 + 1.0))) {
if (less(({ const Value t45216[] = {i_24821, Value(e_24829), n3_24822}; call(G.hash_260, undefined, t45216, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t45217[] = {K_24817, P15_24825, mat5_24826, Value(({ double t45218 = (num(i_24821) * 5.0); (t45218 + e_24829); })), made(SHAPE(464), {Value((e_24829 * 6.4)), lit7_24823})}; call(G.rondavel_6781, undefined, t45217, uint32_t(5)); });
 } else { (void)({ const Value t45219[] = {K_24817, P15_24825, mat5_24826, Value(({ double t45220 = (num(i_24821) * 5.0); (t45220 + e_24829); })), made(SHAPE(465), {Value(((e_24829 * 6.4) - 2.0)), Value(5.6), lit7_24823, Value(false)})}; call(G.tinhouse_6782, undefined, t45219, uint32_t(5)); });
 }
} }
return undefined;
}
// function 79547
Value w2960(const Call& c) { (void)c;   const double w_26234 = num(c.fn->held_()[0]);  Value __26250 = c[0]; Value e_26251 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26251) * (w_26234 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_26251) * (w_26234 - 0.6)) / 7.0))), Value(4.55)})});
}
// avenue2 92837
Value f3210(Value K_28493, Value Q6_28494, Value z_28495, double share9_28496) { Globals& G = *now_; if (missing(share9_28496)) share9_28496 = 0.6; 
if (truthy(get(K_28493, NM(1632), SITE(33402)))) {
{
(void)({ const Value t53128 = K_28493; ({ const Value t53129[] = {TX(2188), made(SHAPE(495), {z_28495, Value(share9_28496)})}; invoke(t53128, NM(1632), SITE(33403), t53129, uint32_t(2)); }); });
return undefined;
}
}
const Value t53130 = K_28493; needObject(t53130); Value c2_28497 = get(t53130, NM(160), SITE(33404)); Value time_28498 = get(t53130, NM(154), SITE(33405)); const Value t53132 = listOf(({ const Value t53131[] = {K_28493, z_28495, Value(4.0)}; call(G.span3_3019, undefined, t53131, uint32_t(3)); })); Value x02_28499 = element(t53132, 0.0); Value x12_28500 = element(t53132, 1.0); double G17_28501 = 17.0;
for (Walk t53133(listed({Value(1.0), Value((-1.0))})); t53133.next();) { Value d_28502 = t53133.now();
{
double v_28503 = (num(d_28502) * (11.0 + (3.0 * num(({ const Value t53134[] = {get(Q6_28494, NM(137), SITE(33406)), Value(double(i32(num(z_28495)) | i32(0.0))), add(d_28502, Value(2.0))}; call(G.hash_260, undefined, t53134, uint32_t(3)); }))))); double off3_28504 = (v_28503 * num(time_28498)); Value l_28505 = Value(array());
{ double i_28507 = std::floor(((num(x02_28499) - off3_28504) / G17_28501));
for (; ({ double t53136 = i_28507; (t53136 <= std::ceil(((num(x12_28500) - off3_28504) / G17_28501))); }); (i_28507 = (i_28507 + 1.0))) {
{
if (less(({ const Value t53137[] = {get(Q6_28494, NM(137), SITE(33407)), add(Value(7210.0), d_28502), Value(double(i32(num(z_28495)) | i32(0.0))), Value(i_28507)}; call(G.hash_260, undefined, t53137, uint32_t(4)); }), Value(share9_28496), 1)) {
continue;
}
double X_28508 = ({ double t53139 = ((i_28507 * G17_28501) + off3_28504); (t53139 + (6.0 * num(({ const Value t53138[] = {get(Q6_28494, NM(137), SITE(33408)), Value(7212.0), Value(i_28507)}; call(G.hash_260, undefined, t53138, uint32_t(3)); })))); });
if ((less(Value(X_28508), add(({ const Value t53140 = Q6_28494; ({ const Value t53141[] = {z_28495}; invoke(t53140, NM(126), SITE(33409), t53141, uint32_t(1)); }); }), Value(4.0)), 0) || (X_28508 > (num(({ const Value t53142 = Q6_28494; ({ const Value t53143[] = {z_28495}; invoke(t53142, NM(127), SITE(33410), t53143, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t53144 = l_28505; ({ const Value t53145[] = {({ const Value t53146 = K_28493; ({ const Value t53147[] = {Value(X_28508), z_28495}; invoke(t53146, NM(323), SITE(33411), t53147, uint32_t(2)); }); }), ({ const Value t53148 = K_28493; ({ const Value t53149[] = {add(({ const Value t53150 = Q6_28494; ({ const Value t53151[] = {Value(X_28508)}; invoke(t53150, NM(392), SITE(33412), t53151, uint32_t(1)); }); }), Value(0.8)), Value((num(z_28495) - num(d_28502)))}; invoke(t53148, NM(324), SITE(33413), t53149, uint32_t(2)); }); })}; invoke(t53144, NM(2), SITE(33414), t53145, uint32_t(2)); }); });
}
} }
(void)({ const Value t53154 = ({ const Value t53152 = K_28493; ({ const Value t53153[] = {(less(d_28502, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t53152, NM(263), SITE(33415), t53153, uint32_t(2)); }); }); set(c2_28497, NM(27), t53154, SITE(33416)); t53154; });
double e_28506 = Jmax(1.2, ({ double t53155 = (0.7 * num(get(K_28493, NM(202), SITE(33417)))); (t53155 / num(add(z_28495, get(K_28493, NM(314), SITE(33418))))); }));
{ double i_28509 = 0.0;
for (; ({ double t53157 = i_28509; less(Value(t53157), lengthOf(l_28505, SITE(33419)), 0); }); (void)(i_28509 = (i_28509 + 2.0))) {
(void)({ const Value t53158 = c2_28497; ({ const Value t53159[] = {element(l_28505, i_28509), element(l_28505, (i_28509 + 1.0)), Value((e_28506 * 1.5)), Value(e_28506)}; invoke(t53158, NM(46), SITE(33420), t53159, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 93286
Value w3260(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const Value st4_28680 = c.fn->held_()[2];   
return f3274(K_28678, Q6_28679, 40.4, get(st4_28680, NM(1651), SITE(33852)));
}
// basalt 93659
Value f3307(double z_29041, double hi_29042, Value K_28997, Value Q6_28998) { 
return f3194(K_28997, Q6_28998, Value(z_29041), made(SHAPE(516), {TX(2222), Value(33.0), Value(1.0), listed({Value((hi_29042 * 0.4)), Value(hi_29042)}), Value(7.0)}));
}
// G17 95018
Value f3415(Value X_29852, Value world_29844) { 
return ({ const Value t56306 = world_29844; ({ const Value t56307[] = {X_29852}; invoke(t56306, NM(42), SITE(35369), t56307, uint32_t(1)); }); });
}
// G17 95164
Value f3424(double X_29951, Value K_29940) { 
return ({ const Value t56489 = get(K_29940, NM(150), SITE(35469)); ({ const Value t56490[] = {Value(X_29951)}; invoke(t56489, NM(42), SITE(35470), t56490, uint32_t(1)); }); });
}
// mast2 96324
Value f3466(Value K_30236, Value B13_30237, Value P15_30238, Value x_30239) { 
Value m3_30240 = get(B13_30237, NM(265), SITE(35840)); Value t_30241 = get(K_30236, NM(154), SITE(35841));
(void)({ const Value t57165 = B13_30237; ({ const Value t57166[] = {listed({listed({listed({x_30239, Value(4.3)}), listed({x_30239, Value(7.2)})}), listed({listed({Value((num(x_30239) - 0.5)), Value(5.9)}), listed({add(x_30239, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_30239) - 0.34)), Value(6.5)}), listed({add(x_30239, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_30240)))), Value(1.0), ({ const Value t57167[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_30238, undefined, t57167, uint32_t(1)); })}; invoke(t57165, NM(276), SITE(35842), t57166, uint32_t(4)); }); });
(void)({ const Value t57168 = B13_30237; ({ const Value t57169[] = {listed({listed({add(x_30239, Value(0.1)), Value(4.84)}), listed({add(x_30239, Value(0.52)), Value(5.3)}), listed({add(x_30239, Value(0.46)), Value(4.72)})}), ({ const Value t57170[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_30238, undefined, t57170, uint32_t(1)); })}; invoke(t57168, NM(307), SITE(35843), t57169, uint32_t(2)); }); });
(void)({ const Value t57171 = B13_30237; ({ const Value t57172[] = {listed({listed({listed({add(x_30239, Value(0.3)), Value(5.02)}), listed({add(x_30239, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t57171, NM(276), SITE(35844), t57172, uint32_t(3)); }); });
(void)({ const Value t57173 = B13_30237; ({ const Value t57174[] = {Value((num(x_30239) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t57175[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_30238, undefined, t57175, uint32_t(1)); })}; invoke(t57173, NM(245), SITE(35845), t57174, uint32_t(5)); }); });
double on13_30242 = (0.5 + (0.5 * std::sin((num(t_30241) * 2.2))));
(void)({ Value t57179 = get(K_30236, NM(160), SITE(35847)); ({ const Value t57178 = ({ const Value t57176 = K_30236; ({ const Value t57177[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_30242) * on13_30242)))}; invoke(t57176, NM(263), SITE(35846), t57177, uint32_t(2)); }); }); set(t57179, NM(27), t57178, SITE(35848)); t57178; }); });
(void)({ const Value t57180 = get(K_30236, NM(160), SITE(35849)); ({ const Value t57181[] = {Value((({ Value t57184 = ({ const Value t57182 = B13_30237; ({ const Value t57183[] = {x_30239}; invoke(t57182, NM(114), SITE(35850), t57183, uint32_t(1)); }); }); (num(t57184) - (0.05 * num(m3_30240))); }) - 0.6)), ({ const Value t57185 = B13_30237; ({ const Value t57186[] = {Value(7.32), x_30239}; invoke(t57185, NM(271), SITE(35851), t57186, uint32_t(2)); }); }), Value(((0.1 * num(m3_30240)) + 1.2)), Value(((0.1 * num(m3_30240)) + 1.2))}; invoke(t57180, NM(46), SITE(35852), t57181, uint32_t(4)); }); });
return undefined;
}
Value w3466(const Call& c) { (void)c;  return Value(f3466(c[0], c[1], c[2], c[3])); }
// function 98728
Value w3577(const Call& c) { (void)c;   const Value c2_31117 = c.fn->held_()[0]; const double top3_31131 = num(c.fn->held_()[1]); const Value K_31108 = c.fn->held_()[2]; const Value mixc17_31120 = c.fn->held_()[3]; const Value tone3_31121 = c.fn->held_()[4]; const Value z_31109 = c.fn->held_()[5]; const Value L3_31118 = c.fn->held_()[6]; const double dim15_31127 = num(c.fn->held_()[7]); const Value css12_31119 = c.fn->held_()[8];  Value q2_31137 = c[0]; 
Value g_31138 = ({ const Value t59012 = c2_31117; ({ const Value t59013[] = {Value(0.0), Value(top3_31131), Value(0.0), get(K_31108, NM(776), SITE(37031))}; invoke(t59012, NM(295), SITE(37032), t59013, uint32_t(4)); }); });
Value b_31139 = ({ const Value t59014[] = {({ const Value t59015[] = {z_31109, ({ const Value t59016 = L3_31118; ({ const Value t59017[] = {q2_31137}; invoke(t59016, NM(297), SITE(37033), t59017, uint32_t(1)); }); })}; call(tone3_31121, undefined, t59015, uint32_t(2)); }), get(L3_31118, NM(79), SITE(37034)), Value(dim15_31127)}; call(mixc17_31120, undefined, t59014, uint32_t(3)); });
(void)({ const Value t59018 = g_31138; ({ const Value t59019[] = {Value(0.0), ({ const Value t59020[] = {({ const Value t59021[] = {b_31139, get(L3_31118, NM(13), SITE(37035)), Value(((0.5 * num(get(L3_31118, NM(293), SITE(37036)))) + 0.06))}; call(mixc17_31120, undefined, t59021, uint32_t(3)); })}; call(css12_31119, undefined, t59020, uint32_t(1)); })}; invoke(t59018, NM(45), SITE(37037), t59019, uint32_t(2)); }); });
(void)({ const Value t59022 = g_31138; ({ const Value t59023[] = {Value(0.7), ({ const Value t59024[] = {({ const Value t59025[] = {b_31139, get(L3_31118, NM(303), SITE(37038)), Value(((0.34 * num(get(L3_31118, NM(293), SITE(37039)))) + 0.05))}; call(mixc17_31120, undefined, t59025, uint32_t(3)); })}; call(css12_31119, undefined, t59024, uint32_t(1)); })}; invoke(t59022, NM(45), SITE(37040), t59023, uint32_t(2)); }); });
(void)({ const Value t59026 = g_31138; ({ const Value t59027[] = {Value(1.0), ({ const Value t59028[] = {({ const Value t59029[] = {b_31139, get(L3_31118, NM(303), SITE(37041)), Value(((0.5 * num(get(L3_31118, NM(293), SITE(37042)))) + 0.08))}; call(mixc17_31120, undefined, t59029, uint32_t(3)); })}; call(css12_31119, undefined, t59028, uint32_t(1)); })}; invoke(t59026, NM(45), SITE(37043), t59027, uint32_t(2)); }); });
return g_31138;
}
// function 99121
Value w3620(const Call& c) { (void)c;   const Value a2_31423 = c.fn->held_()[0]; const Value w_31424 = c.fn->held_()[1]; const double g_31433 = num(c.fn->held_()[2]);  Value __31441 = c[0]; Value e_31442 = c[1]; 
return listed({listed({({ Value t59789 = add(a2_31423, Value(1.0)); add(t59789, Value(({ double t59788 = (num(e_31442) * (num(w_31424) - 2.0)); (t59788 / Jround((num(w_31424) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t59791 = add(a2_31423, Value(1.0)); add(t59791, Value(({ double t59790 = (num(e_31442) * (num(w_31424) - 2.0)); (t59790 / Jround((num(w_31424) / 3.0))); }))); }), Value((g_31433 - 1.0))})});
}
// at15 99617
Value f3671(Value X_31796, Value z_31797, Value h5_31798, Value PX_31769, Value PY_31770, Value world_31771) { 
return listed({({ const Value t60738[] = {X_31796, z_31797}; call(PX_31769, undefined, t60738, uint32_t(2)); }), ({ const Value t60739[] = {add(f3670(X_31796, world_31771), h5_31798), z_31797}; call(PY_31770, undefined, t60739, uint32_t(2)); })});
}
// bathhouse 100036
Value f3714(Value K_32051, Value P15_32052, double x_32053, double w_32054, Value s2_32055) { Globals& G = *now_; 
Value f3_32056 = ({ const Value t61330[] = {K_32051}; call(G.near6_2510, undefined, t61330, uint32_t(1)); }); Value wood4_32057 = ({ const Value t61331[] = {element(G.WOOD4_3338, 1.0)}; call(f3_32056, undefined, t61331, uint32_t(1)); }); Value tile_32058 = ({ const Value t61332[] = {({ Value t61334 = G.TILE5_3337; element(t61334, ({ const Value t61333[] = {s2_32055, Value(3.0)}; call(G.mod2_3296, undefined, t61333, uint32_t(2)); })); })}; call(f3_32056, undefined, t61332, uint32_t(1)); });
(void)({ const Value t61335 = P15_32052; ({ const Value t61336[] = {listed({listed({listed({Value((x_32053 + (w_32054 * 0.4))), Value(4.0)}), listed({Value((x_32053 + (w_32054 * 0.4))), Value(19.0)})})}), ({ const Value t61337[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_32056, undefined, t61337, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_32052, NM(265), SITE(38095))))))}; invoke(t61335, NM(276), SITE(38096), t61336, uint32_t(3)); }); });
(void)({ const Value t61338 = P15_32052; ({ const Value t61339[] = {TX(2355), Value((x_32053 + (w_32054 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t61338, NM(39), SITE(38097), t61339, uint32_t(5)); }); });
(void)({ const Value t61340 = P15_32052; ({ const Value t61341[] = {Value((x_32053 - (w_32054 / 2.0))), Value(0.0), Value(w_32054), Value(3.6), ({ const Value t61342[] = {G.PLASTER4_3339}; call(f3_32056, undefined, t61342, uint32_t(1)); })}; invoke(t61340, NM(113), SITE(38098), t61341, uint32_t(5)); }); });
(void)({ const Value t61343[] = {K_32051, P15_32052, Value((x_32053 - (w_32054 * 0.44))), Value(0.8), Value((w_32054 * 0.22)), Value(1.8), Value(3.0), s2_32055, wood4_32057}; call(G.shoji_3341, undefined, t61343, uint32_t(9)); });
(void)({ const Value t61344[] = {K_32051, P15_32052, Value((x_32053 + (w_32054 * 0.22))), Value(0.8), Value((w_32054 * 0.22)), Value(1.8), Value(3.0), add(s2_32055, Value(1.0)), wood4_32057}; call(G.shoji_3341, undefined, t61344, uint32_t(9)); });
(void)({ const Value t61345[] = {K_32051, P15_32052, Value(x_32053), Value(w_32054), Value(3.5), Value(2.8), tile_32058, made(SHAPE(565), {Value(1.0)})}; call(G.roof2_3251, undefined, t61345, uint32_t(8)); });
double y_32059 = 3.2;
(void)({ const Value t61346 = P15_32052; ({ const Value t61347[] = {Value((x_32053 - (w_32054 * 0.2))), Value(0.0), Value((w_32054 * 0.4)), Value(2.7), ({ const Value t61348 = K_32051; ({ const Value t61349[] = {({ const Value t61350 = K_32051; ({ const Value t61351[] = {({ const Value t61352 = get(K_32051, NM(192), SITE(38099)); ({ const Value t61353[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t61352, NM(297), SITE(38100), t61353, uint32_t(1)); }); }), G.WARM24_3223, Value((0.85 * num(({ const Value t61354[] = {K_32051}; call(G.eve3_3242, undefined, t61354, uint32_t(1)); }))))}; invoke(t61350, NM(264), SITE(38101), t61351, uint32_t(3)); }); })}; invoke(t61348, NM(263), SITE(38102), t61349, uint32_t(1)); }); })}; invoke(t61346, NM(113), SITE(38103), t61347, uint32_t(5)); }); });
(void)({ const Value t61355 = P15_32052; ({ const Value t61356[] = {listed({listed({Value((x_32053 - (w_32054 * 0.3))), Value(y_32059)}), listed({Value((x_32053 - (w_32054 * 0.2))), Value(y_32059), Value((x_32053 - (w_32054 * 0.1))), Value((y_32059 + 1.0))}), listed({Value(x_32053), Value((y_32059 + 2.0)), Value((x_32053 + (w_32054 * 0.1))), Value((y_32059 + 1.0))}), listed({Value((x_32053 + (w_32054 * 0.2))), Value(y_32059), Value((x_32053 + (w_32054 * 0.3))), Value(y_32059)}), listed({Value((x_32053 + (w_32054 * 0.2))), Value((y_32059 - 0.6)), Value((x_32053 + (w_32054 * 0.1))), Value((y_32059 + 0.4))}), listed({Value(x_32053), Value((y_32059 + 1.0)), Value((x_32053 - (w_32054 * 0.1))), Value((y_32059 + 0.4))}), listed({Value((x_32053 - (w_32054 * 0.2))), Value((y_32059 - 0.6)), Value((x_32053 - (w_32054 * 0.3))), Value(y_32059)})}), tile_32058}; invoke(t61355, NM(513), SITE(38104), t61356, uint32_t(2)); }); });
(void)({ const Value t61357[] = {K_32051, P15_32052, Value((x_32053 - (w_32054 * 0.19))), Value(2.8), Value((w_32054 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2366)}; call(G.noren_3256, undefined, t61357, uint32_t(8)); });
(void)({ const Value t61358[] = {K_32051, P15_32052, Value((x_32053 + (w_32054 * 0.01))), Value(2.8), Value((w_32054 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2367)}; call(G.noren_3256, undefined, t61358, uint32_t(8)); });
(void)({ const Value t61359[] = {K_32051, P15_32052, Value((x_32053 + (w_32054 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_32055}; call(G.steam_3291, undefined, t61359, uint32_t(8)); });
return undefined;
}
// function 100755
Value w3765(const Call& c) { (void)c;   const double h4_32507 = num(c.fn->held_()[0]); const Value w_32510 = c.fn->held_()[1]; const Value K_32504 = c.fn->held_()[2]; const Value s2_32508 = c.fn->held_()[3]; const double a2_32506 = num(c.fn->held_()[4]); const Value P15_32505 = c.fn->held_()[5]; const Value f3_32509 = c.fn->held_()[6];  const Value t62862 = listOf(c[0]); Value q2_32513 = element(t62862, 0.0); Value L__32514 = element(t62862, 1.0); Value e_32515 = c[1]; 
double y_32516 = ((h4_32507 - 0.9) - (num(e_32515) * 1.5)); double d_32517 = ((1.0 - num(w_32510)) * 0.9); Value up6_32520 = Value(array()); Value lo_32521 = Value(array());
{ double i_32524 = 0.0;
for (; (i_32524 <= 6.0); (i_32524 = (i_32524 + 1.0))) {
{
double u_32525 = (i_32524 / 6.0); double k_32526 = ((0.46 * (1.0 - (0.55 * u_32525))) * (0.8 + (0.2 * num(w_32510))));
(void)({ const Value t62864 = up6_32520; ({ const Value t62865[] = {listed({Value(f3767(u_32525, a2_32506, L__32514, w_32510)), Value(((y_32516 + f3766(u_32525, K_32504, e_32515, s2_32508, d_32517, L__32514)) + k_32526))})}; invoke(t62864, NM(2), SITE(38815), t62865, uint32_t(1)); }); });
(void)({ const Value t62866 = lo_32521; ({ const Value t62867[] = {listed({Value(f3767(u_32525, a2_32506, L__32514, w_32510)), Value(((y_32516 + f3766(u_32525, K_32504, e_32515, s2_32508, d_32517, L__32514)) - k_32526))})}; invoke(t62866, NM(2), SITE(38816), t62867, uint32_t(1)); }); });
}
} }
(void)({ const Value t62868 = P15_32505; ({ const Value t62869[] = {({ Arr* t62870 = array(5); spread(t62870, up6_32520); t62870->push(listed({Value(f3767(1.12, a2_32506, L__32514, w_32510)), Value(((y_32516 + f3766(1.0, K_32504, e_32515, s2_32508, d_32517, L__32514)) + 0.42))})); t62870->push(listed({Value(f3767(1.05, a2_32506, L__32514, w_32510)), Value((y_32516 + f3766(1.0, K_32504, e_32515, s2_32508, d_32517, L__32514)))})); t62870->push(listed({Value(f3767(1.12, a2_32506, L__32514, w_32510)), Value(((y_32516 + f3766(1.0, K_32504, e_32515, s2_32508, d_32517, L__32514)) - 0.42))})); spread(t62870, ({ const Value t62871 = lo_32521; invoke(t62871, NM(222), SITE(38817), nullptr, uint32_t(0)); })); Value{t62870}; }), ({ const Value t62872[] = {q2_32513}; call(f3_32509, undefined, t62872, uint32_t(1)); })}; invoke(t62868, NM(275), SITE(38818), t62869, uint32_t(2)); }); });
(void)({ const Value t62873 = P15_32505; ({ const Value t62874[] = {Value(f3767(0.12, a2_32506, L__32514, w_32510)), Value(((y_32516 + f3766(0.12, K_32504, e_32515, s2_32508, d_32517, L__32514)) + 0.08)), Value(0.15), ({ const Value t62875[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_32509, undefined, t62875, uint32_t(1)); }), Value(false)}; invoke(t62873, NM(262), SITE(38819), t62874, uint32_t(5)); }); });
if (less(get(P15_32505, NM(265), SITE(38820)), Value(4.0), 1)) {
(void)({ const Value t62876 = P15_32505; ({ const Value t62877[] = {({ const Value t62878 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t62879[] = {Value(function(w3768, "", 1, {Value(y_32516), Value(a2_32506), L__32514, w_32510, K_32504, e_32515, s2_32508, Value(d_32517)}, 2))}; invoke(t62878, NM(16), SITE(38821), t62879, uint32_t(1)); }); }), ({ const Value t62880[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_32509, undefined, t62880, uint32_t(1)); }), Value(0.8)}; invoke(t62876, NM(276), SITE(38822), t62877, uint32_t(3)); }); });
}
return undefined;
}
// crowns 104801
Value f3809(Value sc_32878, Value X_32879, Value z_32880, Value side7_32881) { Globals& G = *now_; 
Value w_32882 = get(sc_32878, NM(4), SITE(39195));
if (!equal(get(get(w_32882, NM(79), SITE(39196)), NM(50), SITE(39197)), TX(146))) {
return f982(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_32883 = ({ const Value t63609[] = {z_32880}; call(G.rowOf2_3489, undefined, t63609, uint32_t(1)); }); Value sd_32884 = get(w_32882, NM(137), SITE(39198)); Value x_32885 = add(X_32879, Value((less(side7_32881, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_32886 = ({ Value t63611 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t63611, (less(({ const Value t63610[] = {sd_32884, Value(80.0), Value(double(i32((num(x_32885) / 20.0)) | i32(0.0)))}; call(G.hash_260, undefined, t63610, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t63614 = ({ const Value t63612[] = {sd_32884, add(Value(3585.0), n3_32883), Value((num(x_32885) / 130.0))}; call(G.noise_261, undefined, t63612, uint32_t(3)); }); add(t63614, Value((0.3 * num(({ const Value t63613[] = {sd_32884, add(Value(3586.0), n3_32883), Value((num(x_32885) / 40.0))}; call(G.noise_261, undefined, t63613, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_32886;
}
Value d_32887 = get(sc_32878, NM(359), SITE(39199)); Value r_32888 = ({ const Value t63615 = G.WHEN_3235; ({ const Value t63616[] = {d_32887}; invoke(t63615, NM(785), SITE(39200), t63616, uint32_t(1)); }); }); double b_32889 = ({ Value t63619 = ({ const Value t63617 = G.WHEN_3235; ({ const Value t63618[] = {d_32887}; invoke(t63617, NM(305), SITE(39201), t63618, uint32_t(1)); }); }); (num(t63619) * (1.0 - num(r_32888))); });
return ({ const Value t63620[] = {({ const Value t63621[] = {f982((less(({ const Value t63622[] = {sd_32884, Value(81.0), Value(double(i32((num(x_32885) / 20.0)) | i32(0.0)))}; call(G.hash_260, undefined, t63622, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t63623[] = {sd_32884, Value(82.0), Value(double(i32((num(x_32885) / 20.0)) | i32(0.0)))}; call(G.hash_260, undefined, t63623, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_32888}; call(G.mixc5_3486, undefined, t63621, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_32889 * 0.85))}; call(G.mixc5_3486, undefined, t63620, uint32_t(3)); });
}
// land 105661
Value f3940(Value sc_33970, Value L3_33971, Value l_33972, Value K_33973, Value side7_33974, Value o_33975, double j_33976) { 
Value W9_33977 = get(o_33975, NM(924), SITE(40294)); double wood4_33978 = ({ Value t65323 = get(element(K_33973, 0.0), NM(616), SITE(40295)); Value t65324 = get(element(K_33973, 1.0), NM(616), SITE(40296)); Value t65325 = get(element(K_33973, 2.0), NM(616), SITE(40297)); Jmax(Jmax(Jmax(num(t65323), num(t65324)), num(t65325)), num(get(element(K_33973, 3.0), NM(616), SITE(40298)))); }); Value R5_33979 = get(get(element(K_33973, 0.0), NM(567), SITE(40299)), NM(121), SITE(40300));
if (truthy(get(o_33975, NM(811), SITE(40301)))) {
{
(void)f3933(L3_33971, l_33972, 0.0, Value(function(w3941, "", 0, {o_33975}, 2)), W9_33977, undefined, undefined);
return undefined;
}
}
if (((((j_33976 == 0.0) && !truthy(get(o_33975, NM(511), SITE(40302)))) && !truthy(({ Value t65328 = ({ Value t65327 = ({ Value t65326 = get(element(K_33973, 0.0), NM(1646), SITE(40303)); add(t65326, get(element(K_33973, 1.0), NM(1646), SITE(40304))); }); add(t65327, get(element(K_33973, 2.0), NM(1646), SITE(40305))); }); add(t65328, get(element(K_33973, 3.0), NM(1646), SITE(40306))); }))) || ((((((j_33976 == 1.0) && !truthy(get(o_33975, NM(511), SITE(40307)))) && !truthy(get(element(K_33973, 0.0), NM(1646), SITE(40308)))) && !truthy(get(element(K_33973, 1.0), NM(1646), SITE(40309)))) && !truthy(get(element(K_33973, 2.0), NM(1646), SITE(40310)))) && !truthy(get(element(K_33973, 3.0), NM(1646), SITE(40311)))))) {
{
(void)({ Value t65329 = Value(function(w3942, "", 1, {sc_33970}, 2)); Value t65330 = Value(function(w3943, "", 1, {sc_33970}, 2)); f3933(L3_33971, l_33972, 0.0, t65329, W9_33977, t65330, Value(function(w3944, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_33980 = ({ Value t65333 = ({ Value t65332 = ({ Value t65331 = get(element(K_33973, 0.0), NM(1646), SITE(40312)); add(t65331, get(element(K_33973, 1.0), NM(1646), SITE(40313))); }); add(t65332, get(element(K_33973, 2.0), NM(1646), SITE(40314))); }); add(t65333, get(element(K_33973, 3.0), NM(1646), SITE(40315))); });
if (truthy(P15_33980)) {
{
Value c2_33989 = get(o_33975, NM(1454), SITE(40316)); Value W10_33990 = get(o_33975, NM(573), SITE(40317)); Value tiled2_33991 = ({ const Value t65337 = ({ const Value t65336 = ({ const Value t65335 = ({ const Value t65334 = get(o_33975, NM(1723), SITE(40318)); !truthy(t65334) ? t65334 : Value(less(get(element(l_33972, 0.0), NM(248), SITE(40319)), Value(9.0), 0)); }); !truthy(t65335) ? t65335 : Value(less(get(element(l_33972, 1.0), NM(248), SITE(40320)), Value(9.1), 0)); }); !truthy(t65336) ? t65336 : Value(less(get(element(l_33972, 2.0), NM(248), SITE(40321)), Value(9.1), 0)); }); !truthy(t65337) ? t65337 : Value(less(get(element(l_33972, 3.0), NM(248), SITE(40322)), Value(9.1), 0)); });

if (equal(P15_33980, Value(4.0))) {
{
(void)({ double t65338 = (truthy(tiled2_33991) ? 5.0 : 0.0); f3933(L3_33971, l_33972, t65338, Value(function(w3946, "", 1, {sc_33970, tiled2_33991, Value(j_33976), c2_33989}, 2)), W10_33990, undefined, undefined); });
return undefined;
}
}
(void)({ double t65339 = (truthy(tiled2_33991) ? 5.0 : 20.0); Value t65340 = Value(function(w3947, "", 1, {sc_33970}, 2)); Value t65341 = Value(function(w3948, "", 1, {sc_33970, tiled2_33991, Value(j_33976), c2_33989}, 2)); f3933(L3_33971, l_33972, t65339, t65340, W10_33990, t65341, Value(function(w3949, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_33981 = (equal(get(get(get(sc_33970, NM(4), SITE(40323)), NM(79), SITE(40324)), NM(50), SITE(40325)), TX(79)) || equal(get(get(get(sc_33970, NM(4), SITE(40326)), NM(79), SITE(40327)), NM(50), SITE(40328)), TX(146))); Value damp_33982 = ({ const Value t65348 = ({ const Value t65347 = ({ const Value t65346 = ({ const Value t65345 = ({ const Value t65344 = ({ const Value t65343 = ({ const bool t65342 = wet7_33981; !t65342 ? Value(t65342) : get(o_33975, NM(980), SITE(40329)); }); !truthy(t65343) ? t65343 : get(o_33975, NM(1718), SITE(40330)); }); !truthy(t65344) ? t65344 : Value(!truthy(get(sc_33970, NM(351), SITE(40331)))); }); !truthy(t65345) ? t65345 : Value(!truthy(get(element(K_33973, 0.0), NM(312), SITE(40332)))); }); !truthy(t65346) ? t65346 : Value(!truthy(get(element(K_33973, 1.0), NM(312), SITE(40333)))); }); !truthy(t65347) ? t65347 : Value(!truthy(get(element(K_33973, 2.0), NM(312), SITE(40334)))); }); !truthy(t65348) ? t65348 : Value(!truthy(get(element(K_33973, 3.0), NM(312), SITE(40335)))); });
if (truthy(({ const Value t65352 = damp_33982; !truthy(t65352) ? t65352 : Value(less(({ Value t65351 = ({ Value t65350 = ({ Value t65349 = get(element(K_33973, 0.0), NM(158), SITE(40336)); add(t65349, get(element(K_33973, 1.0), NM(158), SITE(40337))); }); add(t65350, get(element(K_33973, 2.0), NM(158), SITE(40338))); }); add(t65351, get(element(K_33973, 3.0), NM(158), SITE(40339))); }), Value(2.2), 1)); }))) {
{
(void)f3979(sc_33970, L3_33971, l_33972, o_33975, W9_33977, Value(function(w3950, "", 1, {sc_33970}, 2)));
return undefined;
}
}
if (truthy(({ const bool t65357 = (wood4_33978 > 0.12); t65357 ? Value(t65357) : ({ const Value t65356 = damp_33982; !truthy(t65356) ? t65356 : Value(((wood4_33978 + ({ Value t65353 = get(element(K_33973, 0.0), NM(1327), SITE(40340)); Value t65354 = get(element(K_33973, 1.0), NM(1327), SITE(40341)); Value t65355 = get(element(K_33973, 2.0), NM(1327), SITE(40342)); Jmax(Jmax(Jmax(num(t65353), num(t65354)), num(t65355)), num(get(element(K_33973, 3.0), NM(1327), SITE(40343)))); })) > 0.03)); }); }))) {
{
(void)({ Value t65358 = (wet7_33981 ? Value(function(w3951, "", 1, {damp_33982, sc_33970}, 2)) : Value(function(w3952, "", 1, {sc_33970}, 2))); Value t65359 = Value(function(w3953, "", 1, {K_33973, sc_33970}, 2)); f3933(L3_33971, l_33972, 4.0, t65358, W9_33977, t65359, Value(function(w3954, "", 1, {}, 2))); });
return undefined;
}
}
if (((((equal(get(R5_33979, NM(1572), SITE(40344)), TX(2020)) && !truthy(get(sc_33970, NM(351), SITE(40345)))) && (({ Value t65360 = get(element(K_33973, 0.0), NM(158), SITE(40346)); Value t65361 = get(element(K_33973, 1.0), NM(158), SITE(40347)); Value t65362 = get(element(K_33973, 2.0), NM(158), SITE(40348)); Jmax(Jmax(Jmax(num(t65360), num(t65361)), num(t65362)), num(get(element(K_33973, 3.0), NM(158), SITE(40349)))); }) > 0.02)) && !(({ Value t65367 = ({ const Value t65363 = get(element(l_33972, 0.0), NM(188), SITE(40350)); truthy(t65363) ? t65363 : Value(0.0); }); Value t65368 = ({ const Value t65364 = get(element(l_33972, 1.0), NM(188), SITE(40351)); truthy(t65364) ? t65364 : Value(0.0); }); Value t65369 = ({ const Value t65365 = get(element(l_33972, 2.0), NM(188), SITE(40352)); truthy(t65365) ? t65365 : Value(0.0); }); Jmax(Jmax(Jmax(num(t65367), num(t65368)), num(t65369)), num(({ const Value t65366 = get(element(l_33972, 3.0), NM(188), SITE(40353)); truthy(t65366) ? t65366 : Value(0.0); }))); }) > 0.3)) && less(({ Value t65372 = ({ Value t65371 = ({ Value t65370 = get(element(l_33972, 0.0), NM(248), SITE(40354)); add(t65370, get(element(l_33972, 1.0), NM(248), SITE(40355))); }); add(t65371, get(element(l_33972, 2.0), NM(248), SITE(40356))); }); add(t65372, get(element(l_33972, 3.0), NM(248), SITE(40357))); }), Value(40.0), 1))) {
{
(void)({ Value t65373 = Value(function(w3955, "", 1, {sc_33970}, 2)); Value t65374 = Value(function(w3956, "", 1, {o_33975, sc_33970}, 2)); Value t65375 = Value(function(w3957, "", 1, {sc_33970}, 2)); f3933(L3_33971, l_33972, 6.0, t65373, t65374, t65375, Value(function(w3958, "", 1, {}, 2))); });
return undefined;
}
}
if (truthy(({ const Value t65394 = ({ const Value t65378 = ({ const Value t65376 = get(o_33975, NM(980), SITE(40358)); !truthy(t65376) ? t65376 : Value(!truthy(get(sc_33970, NM(351), SITE(40359)))); }); !truthy(t65378) ? t65378 : Value(!truthy(({ const Value t65377 = get(element(K_33973, 0.0), NM(312), SITE(40360)); !truthy(t65377) ? t65377 : get(get(element(K_33973, 0.0), NM(312), SITE(40361)), NM(789), SITE(40362)); }))); }); !truthy(t65394) ? t65394 : Value((truthy(get(o_33975, NM(1718), SITE(40383))) ? ((({ Value t65379 = get(element(K_33973, 0.0), NM(158), SITE(40363)); Value t65380 = get(element(K_33973, 1.0), NM(158), SITE(40364)); Value t65381 = get(element(K_33973, 2.0), NM(158), SITE(40365)); Jmax(Jmax(Jmax(num(t65379), num(t65380)), num(t65381)), num(get(element(K_33973, 3.0), NM(158), SITE(40366)))); }) > 0.003) && (less(({ Value t65384 = ({ Value t65383 = ({ Value t65382 = get(element(K_33973, 0.0), NM(188), SITE(40367)); add(t65382, get(element(K_33973, 1.0), NM(188), SITE(40368))); }); add(t65383, get(element(K_33973, 2.0), NM(188), SITE(40369))); }); add(t65384, get(element(K_33973, 3.0), NM(188), SITE(40370))); }), Value(1.0), 1) || (({ Value t65385 = get(element(K_33973, 0.0), NM(445), SITE(40371)); Value t65386 = get(element(K_33973, 1.0), NM(445), SITE(40372)); Value t65387 = get(element(K_33973, 2.0), NM(445), SITE(40373)); Jmax(Jmax(Jmax(num(t65385), num(t65386)), num(t65387)), num(get(element(K_33973, 3.0), NM(445), SITE(40374)))); }) > 0.6))) : ((({ Value t65388 = get(element(K_33973, 0.0), NM(158), SITE(40375)); Value t65389 = get(element(K_33973, 1.0), NM(158), SITE(40376)); Value t65390 = get(element(K_33973, 2.0), NM(158), SITE(40377)); Jmax(Jmax(Jmax(num(t65388), num(t65389)), num(t65390)), num(get(element(K_33973, 3.0), NM(158), SITE(40378)))); }) > 0.3) && (({ Value t65391 = get(element(K_33973, 0.0), NM(445), SITE(40379)); Value t65392 = get(element(K_33973, 1.0), NM(445), SITE(40380)); Value t65393 = get(element(K_33973, 2.0), NM(445), SITE(40381)); Jmax(Jmax(Jmax(num(t65391), num(t65392)), num(t65393)), num(get(element(K_33973, 3.0), NM(445), SITE(40382)))); }) > 0.8)))); }))) {
{
(void)f3979(sc_33970, L3_33971, l_33972, o_33975, W9_33977, undefined);
return undefined;
}
}
Value f3_33983 = get(element(K_33973, 0.0), NM(202), SITE(40384));
if (((!equal(get(element(K_33973, 1.0), NM(202), SITE(40385)), f3_33983) || !equal(get(element(K_33973, 2.0), NM(202), SITE(40386)), f3_33983)) || !equal(get(element(K_33973, 3.0), NM(202), SITE(40387)), f3_33983))) {
{
Box* I2_34009 = box(f3_33983); double most2_34010 = 0.0;
for (Walk t65395(K_33973); t65395.next();) { Value k_34018 = t65395.now();
{
double n3_34019 = 0.0;
for (Walk t65396(K_33973); t65396.next();) { Value q2_34020 = t65396.now();
if (({ Value t65397 = get(q2_34020, NM(202), SITE(40388)); equal(t65397, get(k_34018, NM(202), SITE(40389))); })) {
(n3_34019 = (n3_34019 + 1.0));
}
}
if (({ double t65398 = n3_34019; (t65398 > most2_34010); })) {
{
(void)(most2_34010 = n3_34019);
(void)(I2_34009->v = get(k_34018, NM(202), SITE(40390)));
}
}
}
}
Box* near13_34011 = box(null);
for (Walk t65399(K_33973); t65399.next();) { Value k_34021 = t65399.now();
if (({ Value t65400 = get(k_34021, NM(202), SITE(40391)); equal(t65400, I2_34009->v); })) {
(void)(near13_34011->v = k_34021);
}
}
Box* far7_34012 = box(null);
for (Walk t65401(K_33973); t65401.next();) { Value k_34022 = t65401.now();
if (({ Value t65402 = get(k_34022, NM(202), SITE(40392)); !equal(t65402, I2_34009->v); })) {
(void)(far7_34012->v = k_34022);
}
}
Value A3_34014 = ({ const Value t65403 = get(near13_34011->v, NM(312), SITE(40393)); truthy(t65403) ? t65403 : get(far7_34012->v, NM(312), SITE(40394)); }); Value own9_34015 = ({ const Value t65404 = l_33972; ({ const Value t65405[] = {Value(function(w3960, "", 1, {A3_34014}, 2))}; invoke(t65404, NM(381), SITE(40395), t65405, uint32_t(1)); }); }); Value fine_34016 = ({ const Value t65410 = ({ const Value t65409 = ({ const Value t65407 = A3_34014; !truthy(t65407) ? t65407 : Value(({ Value t65406 = get(A3_34014, NM(204), SITE(40396)); !equal(t65406, ({ 0.0; undefined; })); })); }); !truthy(t65409) ? t65409 : Value(({ Value t65408 = get(A3_34014, NM(158), SITE(40397)); !equal(t65408, ({ 0.0; undefined; })); })); }); !truthy(t65410) ? t65410 : Value(!truthy(get(A3_34014, NM(775), SITE(40398)))); }); Value S37_34017 = (truthy(fine_34016) ? ({ const Value t65411 = Value(function(w3961, "", 0, {own9_34015, A3_34014, Value(reinterpret_cast<uint64_t>(near13_34011), 0), l_33972}, 2)); call(t65411, undefined, nullptr, uint32_t(0)); }) : ({ const Value t65412 = l_33972; ({ const Value t65413[] = {Value(function(w3964, "", 2, {l_33972, Value(reinterpret_cast<uint64_t>(I2_34009), 0)}, 2))}; invoke(t65412, NM(16), SITE(40399), t65413, uint32_t(1)); }); }));
(void)({ Value t65414 = Value(function(w3965, "", 1, {Value(reinterpret_cast<uint64_t>(I2_34009), 0), Value(reinterpret_cast<uint64_t>(near13_34011), 0), sc_33970}, 2)); Value t65415 = Value(function(w3966, "", 1, {Value(reinterpret_cast<uint64_t>(I2_34009), 0), Value(reinterpret_cast<uint64_t>(far7_34012), 0), sc_33970}, 2)); f3933(L3_33971, l_33972, 20.0, t65414, W9_33977, t65415, Value(function(w3967, "", 2, {S37_34017}, 2))); });
return undefined;
}
}
Value F7_33984 = get(element(K_33973, 0.0), NM(312), SITE(40400)); double r_33985 = ({ Value t65416 = get(element(K_33973, 0.0), NM(158), SITE(40401)); Value t65417 = get(element(K_33973, 1.0), NM(158), SITE(40402)); Value t65418 = get(element(K_33973, 2.0), NM(158), SITE(40403)); Jmax(Jmax(Jmax(num(t65416), num(t65417)), num(t65418)), num(get(element(K_33973, 3.0), NM(158), SITE(40404)))); });
if (truthy(({ const Value t65420 = ({ const Value t65419 = F7_33984; !truthy(t65419) ? t65419 : get(F7_33984, NM(775), SITE(40405)); }); !truthy(t65420) ? t65420 : Value((r_33985 < 0.75)); }))) {
{
(void)({ Value t65421 = Value(function(w3968, "", 1, {sc_33970}, 2)); f3933(L3_33971, l_33972, 7.0, t65421, (truthy(get(F7_33984, NM(919), SITE(40406))) ? Value(function(w3969, "", 1, {o_33975, F7_33984}, 2)) : Value(function(w3970, "", 1, {o_33975, F7_33984, sc_33970}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t65434 = ({ const Value t65430 = ({ const Value t65422 = get(R5_33979, NM(1572), SITE(40407)); !truthy(t65422) ? t65422 : Value((r_33985 > 0.02)); }); !truthy(t65430) ? t65430 : Value(!(({ Value t65427 = ({ const Value t65423 = get(element(l_33972, 0.0), NM(188), SITE(40408)); truthy(t65423) ? t65423 : Value(0.0); }); Value t65428 = ({ const Value t65424 = get(element(l_33972, 1.0), NM(188), SITE(40409)); truthy(t65424) ? t65424 : Value(0.0); }); Value t65429 = ({ const Value t65425 = get(element(l_33972, 2.0), NM(188), SITE(40410)); truthy(t65425) ? t65425 : Value(0.0); }); Jmax(Jmax(Jmax(num(t65427), num(t65428)), num(t65429)), num(({ const Value t65426 = get(element(l_33972, 3.0), NM(188), SITE(40411)); truthy(t65426) ? t65426 : Value(0.0); }))); }) > 0.3)); }); !truthy(t65434) ? t65434 : Value(less(({ Value t65433 = ({ Value t65432 = ({ Value t65431 = get(element(l_33972, 0.0), NM(248), SITE(40412)); add(t65431, get(element(l_33972, 1.0), NM(248), SITE(40413))); }); add(t65432, get(element(l_33972, 2.0), NM(248), SITE(40414))); }); add(t65433, get(element(l_33972, 3.0), NM(248), SITE(40415))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t65435 = Value(function(w3971, "", 1, {sc_33970}, 2)); Value t65436 = Value(function(w3972, "", 1, {o_33975}, 2)); Value t65437 = Value(function(w3973, "", 1, {sc_33970}, 2)); f3933(L3_33971, l_33972, 6.0, t65435, t65436, t65437, Value(function(w3974, "", 1, {}, 2))); });
return undefined;
}
}
if ((r_33985 > 0.003)) {
(void)({ Value t65438 = Value(function(w3975, "", 1, {sc_33970}, 2)); Value t65439 = Value(function(w3976, "", 1, {sc_33970}, 2)); f3933(L3_33971, l_33972, 0.0, t65438, W9_33977, t65439, Value(function(w3977, "", 1, {}, 2))); });
} else {
(void)f3933(L3_33971, l_33972, 0.0, Value(function(w3978, "", 1, {sc_33970}, 2)), W9_33977, undefined, undefined);
}
return undefined;
}
// function 105752
Value w3981(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34052 = c.fn->held_()[0];  Value e_34060 = c[0]; 
return ({ const Value t65529[] = {sc_34052, get(e_34060, NM(1130), SITE(40549))}; call(G.R__3554, undefined, t65529, uint32_t(2)); });
}
// function 106482
Value w4035(const Call& c) { (void)c;     Value a2_34470 = c[0]; Value b2_34471 = c[1]; 
return Value(({ Value t66194 = element(a2_34470, 0.0); (num(t66194) - num(element(b2_34471, 0.0))); }));
}
// function 112408
Value w4270(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36363 = c.fn->held_()[0];  Value q3_36365 = c[0]; 
return Value((((!equal(q3_36365, s2_36363) && equal(get(q3_36365, NM(1777), SITE(42698)), TX(70))) && less(get(q3_36365, NM(257), SITE(42699)), Value(0.3), 0)) && ({ Value t69252 = ({ const Value t69250[] = {get(q3_36365, NM(255), SITE(42700)), get(q3_36365, NM(256), SITE(42701)), get(s2_36363, NM(255), SITE(42702)), get(s2_36363, NM(256), SITE(42703))}; call(G.cross3_3796, undefined, t69250, uint32_t(4)); }); less(t69252, Value((0.9 * ({ Value t69251 = get(q3_36365, NM(4), SITE(42704)); Jmax(num(t69251), num(get(s2_36363, NM(4), SITE(42705)))); }))), 1); })));
}
// function 112752
Value w4294(const Call& c) { (void)c;     Value q2_36487 = c[0]; 
return get(q2_36487, NM(203), SITE(43095));
}
// function 112752
Value w4297(const Call& c) { (void)c;     Value a2_36490 = c[0]; Value b_36491 = c[1]; 
return Value((num(a2_36490) - num(b_36491)));
}
// put42 112994
Value f4365(Value b0_36831, Value b1_36832, Value h0_36833, Value h1_36834, Value c2_36835, double up6_36836, Value x_36815, Value sx_36816, Value n3_36817, Value f3_36502, Value V5_36506, Box* at15_36530) { Globals& G = *now_; if (missing(up6_36836)) up6_36836 = 0.0; 
Value o_36837 = add(x_36815, Value((num(sx_36816) * (0.03 + (0.025 * up6_36836)))));
if (!truthy(({ double t70084 = (num(add(b0_36831, b1_36832)) / 2.0); f4363(t70084, (num(add(h0_36833, h1_36834)) / 2.0), f3_36502, x_36815); }))) {
(void)({ Value t70085 = listed({listed({o_36837, h0_36833, b0_36831}), listed({o_36837, h0_36833, b1_36832}), listed({o_36837, h1_36834, b1_36832}), listed({o_36837, h1_36834, b0_36831})}); f4342(t70085, G.PLAIN5_3817, c2_36835, n3_36817, undefined, undefined, V5_36506, at15_36530); });
}
return undefined;
}
// afar 113441
Value f4425(Value i_37195, Value a2_37196, Value what_37197) { Globals& G = *now_; 
Value f3_37198 = get(i_37195, NM(409), SITE(43929)); Value H6_37199 = ({ const Value t70640[] = {what_37197}; call(G.hintOf_3829, undefined, t70640, uint32_t(1)); });
(void)f4410(f3_37198);
Value phi_37200 = ({ const Value t70641 = get(H6_37199, NM(391), SITE(43930)); !t70641.none() ? t70641 : Value(0.62); }); double cs2_37201 = std::cos(num(phi_37200)); double sn_37202 = std::sin(num(phi_37200)); double fx2_37203 = std::sin(num(a2_37196)); double fz_37204 = (-std::cos(num(a2_37196))); double rx_37205 = std::cos(num(a2_37196)); double rz_37206 = std::sin(num(a2_37196)); Value ex_37207 = listed({Value(((cs2_37201 * fx2_37203) + (sn_37202 * rx_37205))), Value(((cs2_37201 * fz_37204) + (sn_37202 * rz_37206)))}); Value eb_37208 = listed({Value((((-cs2_37201) * rx_37205) + (sn_37202 * fx2_37203))), Value((((-cs2_37201) * rz_37206) + (sn_37202 * fz_37204)))}); Value at15_37209 = Value(function(w4426, "at15", 3, {ex_37207, eb_37208}, 2));
return made(SHAPE(641), {ex_37207, eb_37208, listed({Value(rx_37205), Value(rz_37206)}), Value(function(w4427, "body", 1, {at15_37209, ex_37207, eb_37208, H6_37199}, 2)), Value(function(w4428, "sheet", 2, {at15_37209, ex_37207, eb_37208}, 2))});
}
// sc 114359
double f4492(Value d_37638) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_37638) - 0.7))));
}
// picture3 115246
Value f4588(Value sc_38217) { Globals& G = *now_; 
if (!truthy(get(get(sc_38217, NM(152), SITE(45249)), NM(1839), SITE(45250)))) {
{
(void)({ Value t72582 = get(sc_38217, NM(152), SITE(45253)); ({ const Value t72581 = ({ const Value t72579 = get(sc_38217, NM(339), SITE(45251)); ({ const Value t72580[] = {Value(G.W6_3921), Value(G.H4_3922)}; invoke(t72579, NM(1358), SITE(45252), t72580, uint32_t(2)); }); }); set(t72582, NM(1839), t72581, SITE(45254)); t72581; }); });
(void)f4580(sc_38217);
}
}
return get(get(sc_38217, NM(152), SITE(45255)), NM(1839), SITE(45256));
}
// poles2 115437
Value f4614(Value sc_38397, Value L3_38398, Value at15_38399, Value out10_38400, Value q2_38401, Value V5_38402) { Globals& G = *now_; 
Value w_38403 = get(sc_38397, NM(4), SITE(45419)); double G17_38404 = 31.0; Value S03_38405 = get(out10_38400, NM(78), SITE(45420)); Value S110_38406 = add(S03_38405, get(out10_38400, NM(59), SITE(45421))); double H6_38407 = 10.4;
{ Box* i_38412 = box(Value((std::floor((num(S03_38405) / G17_38404)) - 1.0)));
for (bool t72822 = false;; t72822 = true) { if (t72822) { i_38412 = box(i_38412->v); (i_38412->v = Value((num(i_38412->v) + 1.0)));
 } if (!less(Value(((num(i_38412->v) * G17_38404) + 4.0)), S110_38406, 0)) break;
{
double X_38413 = ((num(i_38412->v) * G17_38404) + 4.0);
if ((less(Value(X_38413), S03_38405, 0) || !truthy(f4615(X_38413, q2_38401, out10_38400)))) {
continue;
}
Value p_38414 = ({ const Value t72823 = sc_38397; ({ const Value t72824[] = {Value(X_38413), out10_38400}; invoke(t72823, NM(194), SITE(45422), t72824, uint32_t(2)); }); }); double o_38415 = f4616(p_38414);
(void)({ const Value t72825 = sc_38397; ({ const Value t72826[] = {L3_38398, p_38414, at15_38399, Value(o_38415), Value(0.3), Value(H6_38407), Value(0.3), G.GREY4_3936}; invoke(t72825, NM(1031), SITE(45423), t72826, uint32_t(8)); }); });
(void)({ const Value t72827 = sc_38397; ({ const Value t72828[] = {L3_38398, p_38414, at15_38399, Value(o_38415), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t72827, NM(1031), SITE(45424), t72828, uint32_t(9)); }); });
(void)({ const Value t72829 = sc_38397; ({ const Value t72830[] = {L3_38398, p_38414, at15_38399, Value(o_38415), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t72829, NM(1031), SITE(45425), t72830, uint32_t(9)); }); });
(void)({ const Value t72831 = sc_38397; ({ const Value t72832[] = {L3_38398, p_38414, at15_38399, Value(o_38415), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t72831, NM(1031), SITE(45426), t72832, uint32_t(9)); }); });
(void)({ const Value t72833 = sc_38397; ({ const Value t72834[] = {L3_38398, p_38414, at15_38399, Value(o_38415), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t72833, NM(1031), SITE(45427), t72834, uint32_t(9)); }); });
if (less(f4617(2.0, w_38403, i_38412), Value(0.55), 0)) {
for (Walk t72835(listed({Value((-0.52)), Value(0.52)})); t72835.next();) { Value d_38419 = t72835.now();
(void)({ const Value t72836 = sc_38397; ({ const Value t72837[] = {L3_38398, p_38414, at15_38399, add(Value(o_38415), d_38419), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t72836, NM(1031), SITE(45428), t72837, uint32_t(9)); }); });
}
}
if (less(f4617(5.0, w_38403, i_38412), Value(0.6), 0)) {
{
(void)({ const Value t72838 = sc_38397; ({ const Value t72839[] = {L3_38398, p_38414, at15_38399, Value((o_38415 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3936, Value(5.6)}; invoke(t72838, NM(1031), SITE(45429), t72839, uint32_t(9)); }); });
(void)({ const Value t72840 = get(out10_38400, NM(288), SITE(45430)); ({ const Value t72841[] = {made(SHAPE(599), {({ const Value t72842[] = {p_38414, Value((o_38415 + 1.2)), add(get(p_38414, NM(221), SITE(45431)), Value(5.5))}; call(at15_38399, undefined, t72842, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t72840, NM(2), SITE(45432), t72841, uint32_t(1)); }); });
}
}
if (!truthy(f4615((X_38413 + G17_38404), q2_38401, out10_38400))) {
continue;
}
Value n3_38417 = ({ const Value t72843 = sc_38397; ({ const Value t72844[] = {Value((X_38413 + G17_38404)), out10_38400}; invoke(t72843, NM(194), SITE(45433), t72844, uint32_t(2)); }); });
for (Walk t72845(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t72845.next();) { const Value t72846 = listOf(t72845.now()); Value d_38420 = element(t72846, 0.0); Value h4_38421 = element(t72846, 1.0); Value sag_38422 = element(t72846, 2.0);
(void)({ Value t72849 = ({ const Value t72847[] = {sc_38397, out10_38400, Value(X_38413), add(Value(o_38415), d_38420), add(get(p_38414, NM(221), SITE(45434)), h4_38421)}; call(G.place5_3927, undefined, t72847, uint32_t(5)); }); f4589(V5_38402, t72849, ({ const Value t72848[] = {sc_38397, out10_38400, Value((X_38413 + G17_38404)), add(Value(f4616(n3_38417)), d_38420), add(get(n3_38417, NM(221), SITE(45435)), h4_38421)}; call(G.place5_3927, undefined, t72848, uint32_t(5)); }), sag_38422, 5.0); });
}
}
} }
return undefined;
}
// v 115522
double f4627(double b_38494, Value n3_38485, Value sd_38455, Value C6_38458, Value X_38472, double z_38464) { Globals& G = *now_; 
return ((b_38494 + (((b_38494 > 0.0) && less(Value(b_38494), n3_38485, 0)) ? (0.7 * num(({ const Value t72959[] = {add(sd_38455, get(C6_38458, NM(214), SITE(45505))), Value((1621.0 + b_38494)), Value(((num(X_38472) / 130.0) + z_38464))}; call(G.noise_261, undefined, t72959, uint32_t(3)); }))) : 0.0)) / num(n3_38485));
}
// f3 119255
Value w4796(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39433 = c[0]; 
return ({ double t74816 = (-num(element(p_39433, 0.0))); f4769(Value(t74816), element(p_39433, 1.0), Value(1.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// plain_ 119460
Value f4847(Value q2_39682, Value put7_39121, Value V5_39120, Value len2_39081) { 
for (Walk t75028(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75028.next();) { Value e_39683 = t75028.now();
(void)({ Value t75029 = element(element(q2_39682, e_39683), 0.0); Value t75030 = listed({Value(0.0), Value(0.0)}); f4770(t75029, t75030, Value(1.0), Value(0.0), element(element(q2_39682, e_39683), 1.0), V5_39120, len2_39081); });
}
return undefined;
}
// function 121983
Value w4937(const Call& c) { (void)c;     Value v_40204 = c[0]; 
return Value((num(v_40204) * 0.7));
}
// bore 139940
Value f5026(Value x_40848, Value R5_40849, Value X_40850, Value Y_40851, double F7_40852, Value G17_40853) { Globals& G = *now_; 
Value T5_40854 = get(R5_40849, NM(1903), SITE(47760)); double far7_40856 = Jmin(90.0, Jmax(2.5, num(get(T5_40854, NM(248), SITE(47761)))));
(void)({ const Value t77114 = ({ const Value t77113[] = {get(T5_40854, NM(279), SITE(47762))}; call(G.css6_4542, undefined, t77113, uint32_t(1)); }); set(x_40848, NM(27), t77114, SITE(47763)); t77114; });
(void)({ const Value t77115 = x_40848; ({ const Value t77116[] = {Value(({ Value t77117 = get(G17_40853, NM(7), SITE(47764)); (num(t77117) - (num(get(G17_40853, NM(4), SITE(47765))) * 3.0)); })), Value(({ Value t77118 = get(G17_40853, NM(8), SITE(47766)); (num(t77118) - (num(get(G17_40853, NM(4), SITE(47767))) * 3.0)); })), Value((num(get(G17_40853, NM(4), SITE(47768))) * 6.0)), Value((num(get(G17_40853, NM(4), SITE(47769))) * 6.0))}; invoke(t77115, NM(46), SITE(47770), t77116, uint32_t(4)); }); });
(void)f5028(get(T5_40854, NM(209), SITE(47771)), 0.0, 1.0, x_40848, T5_40854, far7_40856, X_40850, Y_40851, F7_40852);
(void)f5028(get(T5_40854, NM(367), SITE(47772)), 1.0, 2.7, x_40848, T5_40854, far7_40856, X_40850, Y_40851, F7_40852);
if (truthy(get(T5_40854, NM(49), SITE(47773)))) {
(void)f5028(get(T5_40854, NM(49), SITE(47774)), 0.95, 1.12, x_40848, T5_40854, far7_40856, X_40850, Y_40851, F7_40852);
}
double m3_40858 = (num(({ Value t77119 = get(T5_40854, NM(204), SITE(47775)); add(t77119, get(T5_40854, NM(158), SITE(47776))); })) / 2.0); double r_40859 = (std::fabs(({ Value t77120 = get(T5_40854, NM(158), SITE(47777)); (num(t77120) - num(get(T5_40854, NM(204), SITE(47778)))); })) / 2.0);
(void)f5029(far7_40856, (less(get(T5_40854, NM(248), SITE(47782)), Value(90.0), 0) ? get(T5_40854, NM(581), SITE(47779)) : ({ const Value t77121 = get(T5_40854, NM(279), SITE(47780)); ({ const Value t77122[] = {Value(function(w5030, "", 2, {T5_40854}, 2))}; invoke(t77121, NM(16), SITE(47781), t77122, uint32_t(1)); }); })), x_40848, X_40850, T5_40854, m3_40858, r_40859, Y_40851, F7_40852);
{ double d_40877 = ({ double t77127 = ({ double t77126 = ({ Value t77125 = get(T5_40854, NM(248), SITE(47783)); Jmod(num(t77125), G.LAMPS2_363); }); (t77126 + G.LAMPS2_363); }); Jmod(t77127, G.LAMPS2_363); });
for (; (d_40877 < far7_40856); (void)(d_40877 = ({ double t77123 = d_40877; (t77123 + G.LAMPS2_363); }))) {
{
if ((d_40877 < 3.0)) {
continue;
}
double w_40878 = 0.55; Value y02_40879 = f5027(d_40877, 5.3, Y_40851, F7_40852); Value y12_40880 = f5027((d_40877 + 1.1), 5.3, Y_40851, F7_40852);
(void)({ const Value t77129 = ({ const Value t77128[] = {get(T5_40854, NM(287), SITE(47784)), Value(0.95)}; call(G.css6_4542, undefined, t77128, uint32_t(2)); }); set(x_40848, NM(27), t77129, SITE(47785)); t77129; });
(void)({ const Value t77130 = x_40848; invoke(t77130, NM(180), SITE(47786), nullptr, uint32_t(0)); });
(void)({ const Value t77131 = x_40848; ({ const Value t77132[] = {({ const Value t77133[] = {Value((m3_40858 - w_40878)), Value(d_40877)}; call(X_40850, undefined, t77133, uint32_t(2)); }), y02_40879}; invoke(t77131, NM(187), SITE(47787), t77132, uint32_t(2)); }); });
(void)({ const Value t77134 = x_40848; ({ const Value t77135[] = {({ const Value t77136[] = {Value((m3_40858 + w_40878)), Value(d_40877)}; call(X_40850, undefined, t77136, uint32_t(2)); }), y02_40879}; invoke(t77134, NM(186), SITE(47788), t77135, uint32_t(2)); }); });
(void)({ const Value t77137 = x_40848; ({ const Value t77138[] = {({ const Value t77139[] = {Value((m3_40858 + w_40878)), Value((d_40877 + 1.1))}; call(X_40850, undefined, t77139, uint32_t(2)); }), y12_40880}; invoke(t77137, NM(186), SITE(47789), t77138, uint32_t(2)); }); });
(void)({ const Value t77140 = x_40848; ({ const Value t77141[] = {({ const Value t77142[] = {Value((m3_40858 - w_40878)), Value((d_40877 + 1.1))}; call(X_40850, undefined, t77142, uint32_t(2)); }), y12_40880}; invoke(t77140, NM(186), SITE(47790), t77141, uint32_t(2)); }); });
(void)({ const Value t77143 = x_40848; invoke(t77143, NM(185), SITE(47791), nullptr, uint32_t(0)); });
(void)({ const Value t77144 = x_40848; invoke(t77144, NM(182), SITE(47792), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P15 143522
Value w5050(const Call& c) { (void)c;   const Value B13_41020 = c.fn->held_()[0]; const double turn6_41024 = num(c.fn->held_()[1]); const Value cx_41023 = c.fn->held_()[2]; const Value f3_41021 = c.fn->held_()[3]; const Value box10_41018 = c.fn->held_()[4]; const Value hy2_41022 = c.fn->held_()[5];  Value X_41033 = c[0]; Value h4_41034 = c[1]; Value z_41035 = c[2]; 
double Z6_41036 = Jmax(0.12, num(z_41035)); Value a2_41037 = add(X_41033, Value(((num(z_41035) - (num(get(B13_41020, NM(54), SITE(48135))) * 0.55)) * turn6_41024)));
return listed({add(cx_41023, Value(((num(a2_41037) / Z6_41036) * num(f3_41021)))), ({ Value t77642 = add(get(box10_41018, NM(8), SITE(48136)), hy2_41022); add(t77642, Value((((num(get(B13_41020, NM(664), SITE(48137))) - num(h4_41034)) / Z6_41036) * num(f3_41021)))); })});
}
// function 147175
Value w5079(const Call& c) { (void)c;   const Value x_41304 = c.fn->held_()[0]; const Value P15_41319 = c.fn->held_()[1];  Value p_41336 = c[0]; Value n4_41337 = c[1]; 
return ({ const Value t78141 = x_41304; const Value t78142 = element(t78141, (truthy(n4_41337) ? TX(116) : TX(117))); ({ Arr* t78143 = array(1); spread(t78143, ({ Arr* t78144 = array(1); spread(t78144, p_41336); const Value t78144r = call(P15_41319, undefined, t78144->a, uint32_t(t78144->n)); keep(t78144); t78144r; })); const Value t78143r = call(t78142, t78141, t78143->a, uint32_t(t78143->n)); keep(t78143); t78143r; }); });
}
// function 148352
Value w5101(const Call& c) { (void)c;   const Value fun_41454 = c.fn->held_()[0];  Value c2_41459 = c[0]; 
return Value(!f5100(c2_41459));
}
// voice 149047
Value f5135(Value car3_41613, Value opt_41614, Value launch_41615, Value pos_41616, Value finish2_41617) { Globals& G = *now_; 
double n3_41618 = ((num(lengthOf(pos_41616, SITE(48779))) - 1.0) * 2.0); Value rpm_41619 = Value(array()); Value gas_41620 = Value(array()); double K_41621 = (30.0 / M_PI); Value start3_41622 = ({ Value t78724 = get(car3_41613, NM(1941), SITE(48780)); add(t78724, Value((num(launch_41615) * ({ Value t78723 = get(car3_41613, NM(1922), SITE(48781)); (num(t78723) - num(get(car3_41613, NM(1941), SITE(48782)))); })))); });
double g_41623 = 0.0; double swap3_41624 = 0.0; double from3_41625 = 0.0;

{ double k_41628 = 0.0;
for (; (k_41628 <= n3_41618); (k_41628 = (k_41628 + 1.0))) {
{
double v_41629 = Jmax(0.0, f5136(k_41628, pos_41616)); Value gone2_41630 = ({ const Value t78726[] = {pos_41616, Value((k_41628 / 2.0))}; call(G.at12_4802, undefined, t78726, uint32_t(2)); }); bool past_41631 = less(gone2_41630, finish2_41617, 3);
double r_41632 = ((v_41629 * num(({ Value t78727 = get(car3_41613, NM(1942), SITE(48783)); element(t78727, g_41623); }))) * K_41621);
if ((((!past_41631 && ({ double t78728 = g_41623; (t78728 < (num(lengthOf(get(car3_41613, NM(1942), SITE(48784)), SITE(48785))) - 1.0)); })) && ({ double t78730 = r_41632; less(Value(t78730), ({ const Value t78729 = element(opt_41614, g_41623); truthy(t78729) ? t78729 : Value((num(get(car3_41613, NM(1922), SITE(48786))) * 0.97)); }), 1); })) && !truthy(swap3_41624))) {
{
(void)(from3_41625 = r_41632);
(g_41623 = (g_41623 + 1.0));
(void)(swap3_41624 = Jmax(2.0, Jround((num(add(get(car3_41613, NM(272), SITE(48787)), Value(0.1))) * 20.0))));
(void)(r_41632 = ((v_41629 * num(({ Value t78731 = get(car3_41613, NM(1942), SITE(48788)); element(t78731, g_41623); }))) * K_41621));
}
}
if (((past_41631 && (g_41623 > 0.0)) && ({ double t78732 = r_41632; (t78732 < (num(get(car3_41613, NM(1922), SITE(48789))) * 0.35)); }))) {
{
(g_41623 = (g_41623 - 1.0));
(void)(r_41632 = ((v_41629 * num(({ Value t78733 = get(car3_41613, NM(1942), SITE(48790)); element(t78733, g_41623); }))) * K_41621));
}
}
if (truthy(swap3_41624)) {
{
double left_41633 = ({ double t78734 = swap3_41624; (t78734 / Jmax(2.0, Jround((num(add(get(car3_41613, NM(272), SITE(48791)), Value(0.1))) * 20.0)))); });
(void)(r_41632 = ({ double t78736 = r_41632; (t78736 + ((({ double t78735 = from3_41625; (t78735 - r_41632); }) * left_41633) * 0.8)); }));
(swap3_41624 = (swap3_41624 - 1.0));
(void)({ const Value t78737 = gas_41620; ({ const Value t78738[] = {Value(0.05)}; invoke(t78737, NM(2), SITE(48792), t78738, uint32_t(1)); }); });
}
} else {
(void)({ const Value t78739 = gas_41620; ({ const Value t78740[] = {Value((past_41631 ? 0.0 : 1.0))}; invoke(t78739, NM(2), SITE(48793), t78740, uint32_t(1)); }); });
}
if (((g_41623 == 0.0) && !past_41631)) {
(void)(r_41632 = ({ double t78741 = r_41632; Jmax(t78741, (num(start3_41622) * Jmax(0.8, (1.0 - (k_41628 * 0.01))))); }));
}
(void)({ const Value t78742 = rpm_41619; ({ const Value t78743[] = {Value(({ Value t78744 = get(car3_41613, NM(1941), SITE(48794)); Jmax(num(t78744), r_41632); }))}; invoke(t78742, NM(2), SITE(48795), t78743, uint32_t(1)); }); });
}
} }
return made(SHAPE(726), {rpm_41619, gas_41620});
}
// putBack 158382
Value f5163(Value c2_41865, Value kept16_41866, Box* FAULTS2_41780, Box* OWNED2_41837, Box* bodily_41838) { 
Value o_41867 = get(c2_41865, NM(87), SITE(49014)); Value box10_41868 = get(c2_41865, NM(1924), SITE(49015)); Value whine_41869 = ({ const Value t79024 = get(c2_41865, NM(1992), SITE(49016)); ({ const Value t79025[] = {Value(function(w5164, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), o_41867, c2_41865}, 2))}; invoke(t79024, NM(53), SITE(49017), t79025, uint32_t(1)); }); });
for (Walk t79026(OWNED2_41837->v); t79026.next();) { Value f3_41872 = t79026.now();
if (({ Value t79027 = element(o_41867, f3_41872); !equal(t79027, ({ 0.0; undefined; })); })) {
(void)({ const Value t79028 = element(o_41867, f3_41872); put(c2_41865, f3_41872, t79028); t79028; });
} else {
(void)eraseAt(c2_41865, f3_41872);
}
}
(void)({ const Value t79035 = ({ Arr* t79029 = array(2); spread(t79029, ({ const Value t79030 = get(c2_41865, NM(1992), SITE(49018)); ({ const Value t79031[] = {bodily_41838->v}; invoke(t79030, NM(53), SITE(49019), t79031, uint32_t(1)); }); })); spread(t79029, (truthy(kept16_41866) ? ({ Arr* t79032 = array(2); spread(t79032, ({ const Value t79033 = get(o_41867, NM(1992), SITE(49020)); ({ const Value t79034[] = {Value(function(w5166, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79033, NM(53), SITE(49021), t79034, uint32_t(1)); }); })); spread(t79032, whine_41869); Value{t79032}; }) : get(o_41867, NM(1992), SITE(49022)))); Value{t79029}; }); set(c2_41865, NM(1992), t79035, SITE(49023)); t79035; });
if (truthy(kept16_41866)) {
(void)({ const Value t79036 = box10_41868; set(c2_41865, NM(1924), t79036, SITE(49024)); t79036; });
}
(void)({ const Value t79037 = get(o_41867, NM(1993), SITE(49025)); set(c2_41865, NM(1993), t79037, SITE(49026)); t79037; });
(void)eraseName(get(c2_41865, NM(715), SITE(49027)), NM(1994));
if (truthy(get(get(o_41867, NM(715), SITE(49028)), NM(1994), SITE(49029)))) {
(void)({ Value t79039 = get(c2_41865, NM(715), SITE(49032)); ({ const Value t79038 = get(get(o_41867, NM(715), SITE(49030)), NM(1994), SITE(49031)); set(t79039, NM(1994), t79038, SITE(49033)); t79038; }); });
}
(void)eraseName(c2_41865, NM(87));
(void)eraseName(c2_41865, NM(478));
(void)eraseName(c2_41865, NM(54));
(void)({ const Value t79040 = null; set(c2_41865, NM(1995), t79040, SITE(49034)); t79040; });
return undefined;
}
// asking2 158796
Value f5209(Value s2_42006, Value c2_42007, Value k_42008, Value base10_42009, Box* HANDS2_41779, Box* ch2_41797, Box* stamp3_41790) { Globals& G = *now_; 
Value D10_42010 = element(G.DOOMED_123, k_42008); Value d_42011 = get(get(s2_42006, NM(2006), SITE(49548)), NM(2009), SITE(49549)); Value asked5_42012 = ({ const Value t79483 = ({ Value t79481; t79481 = ({ const Value t79482 = d_42011; if (t79482.none()) goto L79480; get(t79482, NM(2042), SITE(49550)); }); L79480: t79481; }); truthy(t79483) ? t79483 : Value(array()); }); bool all6_42013 = less(lengthOf(asked5_42012, SITE(49551)), Value(2.0), 1); Value g_42014 = get(base10_42009, NM(2034), SITE(49552));
for (Walk t79484(listed({TX(2956), TX(2957), TX(2958)})); t79484.next();) { Value w_42015 = t79484.now();
(void)({ const Value t79485 = g_42014; ({ const Value t79486[] = {(truthy(({ const Value t79488 = asked5_42012; ({ const Value t79489[] = {w_42015}; invoke(t79488, NM(306), SITE(49557), t79489, uint32_t(1)); }); })) ? made(SHAPE(751), {get(element(HANDS2_41779->v, w_42015), NM(65), SITE(49553)), element(get(D10_42010, NM(1222), SITE(49554)), w_42015), Value(array())}) : made(SHAPE(748), {TX(2), listed({({ const Value t79487[] = {glue({TX(2959), get(element(HANDS2_41779->v, w_42015), NM(65), SITE(49555))}), listed({TX(64), get(c2_42007, NM(50), SITE(49556)), w_42015}), made(SHAPE(761), {TX(2960), (truthy(f5215(s2_42006, c2_42007, stamp3_41790)) ? TX(2) : TX(2883))})}; call(ch2_41797->v, undefined, t79487, uint32_t(3)); })})}))}; invoke(t79485, NM(2), SITE(49558), t79486, uint32_t(1)); }); });
}
return ({ Obj* t79490 = object(5); copyInto(t79490, base10_42009); t79490->put(NM(82), get(D10_42010, NM(65), SITE(49559))); t79490->put(NM(1375), Value(all6_42013)); t79490->put(NM(653), listed({TX(1441), Value(toStr(get(c2_42007, NM(50), SITE(49560))))})); t79490->put(NM(39), (all6_42013 ? glue({TX(2961), get(D10_42010, NM(2022), SITE(49561))}) : get(D10_42010, NM(547), SITE(49562)))); Value{t79490}; });
}
// function 160059
Value w5331(const Call& c) { (void)c;     Value d_42345 = c[0]; 
return ({ const Value t80320 = get(d_42345, NM(1355), SITE(50356)); truthy(t80320) ? t80320 : Value(0.3); });
}
// function 160070
Value w5332(const Call& c) { (void)c;     Value y_42357 = c[0]; 
return get(y_42357, NM(673), SITE(50357));
}
// function 160743
Value w5395(const Call& c) { (void)c;   const Value here3_42589 = c.fn->held_()[0]; const Value had_42588 = c.fn->held_()[1];  Value t_42596 = c[0]; 
return Value((!truthy(({ const Value t81108 = here3_42589; ({ const Value t81109[] = {t_42596}; invoke(t81108, NM(306), SITE(50989), t81109, uint32_t(1)); }); })) && !truthy(({ const Value t81110 = had_42588; ({ const Value t81111[] = {t_42596}; invoke(t81110, NM(306), SITE(50990), t81111, uint32_t(1)); }); }))));
}
// function 162773
Value w5520(const Call& c) { Globals& G = *now_; (void)c;     Value c3_43065 = c[0]; 
return ({ const Value t83133[] = {c3_43065}; call(G.winterCar_5298, undefined, t83133, uint32_t(1)); });
}
// function 164870
Value w5684(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43617 = c.fn->held_()[0]; const Value y_43626 = c.fn->held_()[1]; const double v_43625 = num(c.fn->held_()[2]); const double d_43618 = num(c.fn->held_()[3]); const Value G17_43615 = c.fn->held_()[4]; const Value show4_43627 = c.fn->held_()[5]; const Value x_43621 = c.fn->held_()[6]; const bool clu_43622 = truthy(c.fn->held_()[7]); const Value t_43624 = c.fn->held_()[8];  Value p_43631 = c[0]; 
(void)({ const Value t84528 = p_43631; ({ const Value t84529[] = {X_43617, Value(0.0), Value(function(w5685, "", 1, {y_43626, Value(v_43625)}, 2)), Value(0.0), Value((-d_43618)), Value(1.0)}; invoke(t84528, NM(458), SITE(54081), t84529, uint32_t(6)); }); });
(void)({ const Value t84530 = p_43631; ({ const Value t84531[] = {X_43617, y_43626, Value(function(w5686, "", 1, {G17_43615, Value(v_43625)}, 2)), Value(0.0), get(G17_43615, NM(2256), SITE(54082)), Value(1.0)}; invoke(t84530, NM(458), SITE(54083), t84531, uint32_t(6)); }); });
if (truthy(show4_43627)) {
(void)({ const Value t84532 = p_43631; ({ const Value t84533[] = {Value((num(x_43621) - (d_43618 * 0.5))), Value((G.LIE_5392 + 0.36)), Value(function(w5687, "", 1, {Value(clu_43622), t_43624}, 2)), Value((clu_43622 ? 0.0 : (0.1 * std::sin((num(t_43624) * 2.0))))), Value((clu_43622 ? 1.1 : 0.9))}; invoke(t84532, NM(458), SITE(54084), t84533, uint32_t(5)); }); });
}
return undefined;
}
// function 165296
Value w5734(const Call& c) { Globals& G = *now_; (void)c;     Value __43806 = c[0]; Value n3_43807 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t84893 = add(n3_43807, Value(0.5)); (num(t84893) * num(G.TAU71_5400)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t84894 = add(n3_43807, Value(0.5)); (num(t84894) * num(G.TAU71_5400)); }) / 8.0)) * 0.225)))});
}
// at 165839
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43971 = num(c.fn->held_()[0]); const Value clear2_43972 = c.fn->held_()[1]; const Value far7_43973 = c.fn->held_()[2]; const Value d_43970 = c.fn->held_()[3]; const Value mx_43974 = c.fn->held_()[4]; const Value G17_43965 = c.fn->held_()[5]; const Value i1_43966 = c.fn->held_()[6]; const Value i2_43967 = c.fn->held_()[7]; const Value H1_43968 = c.fn->held_()[8]; const Value H22_43969 = c.fn->held_()[9];  Value t_43978 = c[0]; 
bool old3_43979 = less(t_43978, Value(3.75), 0); Value y_43980 = (old3_43979 ? ({ const Value t85307[] = {Value(y02_43971), clear2_43972, ({ const Value t85308[] = {t_43978, Value(0.3), Value(2.1)}; call(G.S17_5406, undefined, t85308, uint32_t(3)); })}; call(G.mix22_5402, undefined, t85307, uint32_t(3)); }) : ({ const Value t85309[] = {clear2_43972, Value(y02_43971), ({ const Value t85310[] = {t_43978, Value(5.4), Value(7.0)}; call(G.S17_5406, undefined, t85310, uint32_t(3)); })}; call(G.mix22_5402, undefined, t85309, uint32_t(3)); })); double dx_43981 = (old3_43979 ? (1.5 * num(({ const Value t85311[] = {t_43978, Value(2.3), Value(3.7)}; call(G.S17_5406, undefined, t85311, uint32_t(3)); }))) : (less(t_43978, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t85312[] = {t_43978, Value(3.8), Value(5.3)}; call(G.S17_5406, undefined, t85312, uint32_t(3)); })))) : (1.2 * num(({ const Value t85313[] = {t_43978, Value(7.5), Value(8.6)}; call(G.S17_5406, undefined, t85313, uint32_t(3)); }))))); Value pull2_43982 = ({ const Value t85316 = ({ const Value t85314[] = {t_43978, Value(0.3), Value(2.1)}; call(G.on4_5407, undefined, t85314, uint32_t(3)); }); truthy(t85316) ? t85316 : ({ const Value t85315[] = {t_43978, Value(5.4), Value(7.0)}; call(G.on4_5407, undefined, t85315, uint32_t(3)); }); }); Value a2_43983 = add(far7_43973, Value((num(d_43970) * 0.07))); Value turn6_43984 = ({ const Value t85317[] = {t_43978, Value(9.7), Value(10.6)}; call(G.on4_5407, undefined, t85317, uint32_t(3)); }); bool run9_43985 = less(t_43978, Value(10.6), 1);
Value m3_43986 = undefined;
if (less(t_43978, Value(8.7), 0)) {
{
(void)(m3_43986 = made(SHAPE(898), {TX(2957), add(mx_43974, Value((truthy(pull2_43982) ? 0.0 : ({ double t85319 = (num(d_43970) * 0.2); (t85319 * num(({ const Value t85318[] = {Value(dx_43981), Value(0.0), Value(1.0)}; call(G.S17_5406, undefined, t85318, uint32_t(3)); }))); })))), Value((-num(d_43970))), t_43978, TX(4152)}));
if (truthy(pull2_43982)) {
(void)({ const Value t85320[] = {m3_43986, a2_43983, t_43978}; call(G.haul3_5459, undefined, t85320, uint32_t(3)); });
}
}
} else {
(void)(m3_43986 = ({ Value t85321 = listed({listed({Value(8.7), add(far7_43973, Value((num(d_43970) * 0.55))), TX(4152)}), listed({Value(9.0), add(far7_43973, Value((num(d_43970) * 0.55))), TX(348), made(SHAPE(914), {Value(1.0)})}), listed({Value(9.7), add(far7_43973, Value((num(d_43970) * 1.3))), TX(348)}), listed({Value(10.7), add(far7_43973, Value((num(d_43970) * 1.3))), TX(348)}), listed({Value(11.4), add(far7_43973, Value((num(d_43970) * 1.3))), TX(1306)})}); f5679(t_43978, TX(2957), t85321, made(SHAPE(231), {Value((-num(d_43970)))})); }));
}
double gx_43987 = ({ Value t85322 = get(G17_43965, NM(160), SITE(54494)); (num(t85322) - (num(d_43970) * 0.9)); }); Value g_43988 = ({ Value t85323 = (less(t_43978, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_43987), TX(1273)})}) : listed({listed({Value(7.1), Value(gx_43987), TX(1273)}), listed({Value(8.9), Value(gx_43987), TX(70), Value(object())}), listed({Value(9.6), Value((gx_43987 - (num(d_43970) * 0.6))), TX(348)}), listed({Value(11.3), Value((gx_43987 - (num(d_43970) * 0.6))), TX(1306)})})); f5679(t_43978, TX(3386), t85323, made(SHAPE(915), {d_43970, Value(1.0)})); });
return made(SHAPE(916), {made(SHAPE(917), {Value(less(t_43978, Value(8.7), 0)), Value(less(t_43978, Value(7.2), 0)), Value((truthy(turn6_43984) ? (std::sin((num(t_43978) * 24.0)) * 0.018) : (run9_43985 ? ({ double t85324 = (std::sin((num(t_43978) * 61.0)) * 0.012); (t85324 * (1.0 + (2.0 * std::exp(((-(num(t_43978) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_43985)}), Value(less(t_43978, Value(8.7), 0)), listed({m3_43986, g_43988}), (less(t_43978, Value(8.7), 0) ? listed({({ const Value t85325[] = {G17_43965, (old3_43979 ? i1_43966 : (less(t_43978, Value(7.2), 0) ? i2_43967 : ({ 0.0; undefined; }))), y_43980, ({ Value t85326 = get(G17_43965, NM(1996), SITE(54495)); add(t85326, Value((num(d_43970) * dx_43981))); }), (old3_43979 ? H1_43968 : H22_43969), t_43978, Value((truthy(pull2_43982) ? 1.0 : 0.0)), made(SHAPE(918), {Value((0.03 * std::sin((num(t_43978) * 4.0)))), Value((old3_43979 && equal(i1_43966, ({ const Value t85327[] = {get(G17_43965, NM(141), SITE(54496))}; call(G.bodyOf_119, undefined, t85327, uint32_t(1)); }))))}), d_43970}; call(G.slung_5458, undefined, t85325, uint32_t(9)); })}) : Value(array())), (truthy(pull2_43982) ? listed({({ const Value t85328[] = {({ Value t85329 = get(G17_43965, NM(1996), SITE(54497)); add(t85329, Value((num(d_43970) * 0.1))); }), a2_43983, t_43978}; call(G.handchain_5461, undefined, t85328, uint32_t(3)); })}) : Value(array())), (run9_43985 ? made(SHAPE(814), {Value((num(t_43978) - 10.6))}) : null)});
}
// f3 166180
double f5807(double a2_44081, Value u_44079, double W9_44044) { 
return (truthy(u_44079) ? (W9_44044 - a2_44081) : a2_44081);
}
// function 166271
Value w5820(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44115 = c[0]; 
(void)({ const Value t85750 = p2_44115; ({ const Value t85751[] = {TX(4205), Value(0.17), Value(0.06), Value(0.2), ({ const Value t85752[] = {TX(4201)}; call(dim15_44032, undefined, t85752, uint32_t(1)); })}; invoke(t85750, NM(153), SITE(54723), t85751, uint32_t(5)); }); });
return undefined;
}
// function 166975
Value w5859(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0]; Box* n3_44241 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_44243 = c[0]; 
return ({ const Value t86274[] = {p3_44243, Value(({ double t86275 = (num(get(H6_44191, NM(2115), SITE(54989))) - 1.0); (t86275 - num(n3_44241->v)); }))}; call(G.cup_5514, undefined, t86274, uint32_t(2)); });
}
// function 167611
Value w5918(const Call& c) { (void)c;     Value p2_44374 = c[0]; 
return f1863(p2_44374, Value(15.0), made(SHAPE(359), {Value(0.0), TX(4426)}));
}
// view 168417
Value w6006(const Call& c) { (void)c;   const Value P15_44634 = c.fn->held_()[0];  Value t_44642 = c[0]; 
return listed({add(get(P15_44634, NM(160), SITE(55541)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 168545
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44793 = c[0]; 
(void)({ const Value t87521 = p2_44793; ({ const Value t87522[] = {Value(0.0), Value(0.0), Value(0.1), TX(1747)}; invoke(t87521, NM(143), SITE(55748), t87522, uint32_t(4)); }); });
(void)({ const Value t87523 = p2_44793; ({ const Value t87524[] = {Value(0.0), Value(0.0), Value(0.03), TX(1796), Value(0.0)}; invoke(t87523, NM(143), SITE(55749), t87524, uint32_t(5)); }); });
{ double n3_44794 = 0.0;
for (; (n3_44794 < 5.0); (n3_44794 = (n3_44794 + 1.0))) {
(void)({ const Value t87526 = p2_44793; ({ const Value t87527[] = {listed({listed({Value((std::cos((({ double t87528 = n3_44794; (t87528 * num(G.TAU74_5541)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t87529 = n3_44794; (t87529 * num(G.TAU74_5541)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t87530 = n3_44794; (t87530 * num(G.TAU74_5541)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t87531 = n3_44794; (t87531 * num(G.TAU74_5541)); }) / 5.0)) * 0.085))})}), TX(1723), Value(0.012)}; invoke(t87526, NM(204), SITE(55750), t87527, uint32_t(3)); }); });
} }
return undefined;
}
// function 168581
Value w6070(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44811 = c.fn->held_()[0]; const Value up6_44817 = c.fn->held_()[1]; const double s2_44813 = num(c.fn->held_()[2]);  Value p2_44828 = c[0]; 
return ({ const Value t87577[] = {p2_44828, t_44811, up6_44817, Value((s2_44813 > 3.7))}; call(G.loader_5557, undefined, t87577, uint32_t(4)); });
}
// function 168614
Value w6078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44849 = c[0]; 
(void)({ const Value t87618 = p2_44849; ({ const Value t87619[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_5541, TX(3922), Value(0.007)}; invoke(t87618, NM(196), SITE(55802), t87619, uint32_t(7)); }); });
(void)({ const Value t87620 = p2_44849; ({ const Value t87621[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1747), Value(0.012)}; invoke(t87620, NM(204), SITE(55803), t87621, uint32_t(3)); }); });
return undefined;
}
// function 168650
Value w6087(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44873 = c[0]; 
return ({ const Value t87686 = p2_44873; ({ const Value t87687[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4522), G.INK14_5542, Value(0.005)}; invoke(t87686, NM(254), SITE(55847), t87687, uint32_t(4)); }); });
}
// at 168939
Value w6131(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_45104 = c.fn->held_()[0]; const double fl_45109 = num(c.fn->held_()[1]); const Value hy2_45105 = c.fn->held_()[2]; const double R5_45106 = num(c.fn->held_()[3]); const Value c2_45099 = c.fn->held_()[4]; const Value mx_45107 = c.fn->held_()[5]; const Value pose3_45108 = c.fn->held_()[6]; const Value up6_45103 = c.fn->held_()[7]; const Value n3_45101 = c.fn->held_()[8]; const Value w_45102 = c.fn->held_()[9]; const Value G17_45100 = c.fn->held_()[10];  Value t_45110 = c[0]; 
double cal_45111 = ({ Value t88121 = ({ const Value t88119[] = {t_45110, Value(0.7), Value(1.25)}; call(G.S21_5601, undefined, t88119, uint32_t(3)); }); (num(t88121) * (1.0 - num(({ const Value t88120[] = {t_45110, Value(2.9), Value(3.3)}; call(G.S21_5601, undefined, t88120, uint32_t(3)); })))); }); Value old3_45112 = ({ const Value t88122[] = {t_45110, Value(1.4), Value(1.95)}; call(G.S21_5601, undefined, t88122, uint32_t(3)); }); Value put7_45113 = ({ const Value t88123[] = {t_45110, Value(2.1), Value(2.7)}; call(G.S21_5601, undefined, t88123, uint32_t(3)); }); Value ox_45114 = ({ const Value t88124[] = {hx7_45104, Value(fl_45109), old3_45112}; call(G.mix27_5597, undefined, t88124, uint32_t(3)); }); Value oy_45115 = ({ const Value t88125[] = {hy2_45105, Value((0.03 + R5_45106)), Value(Jpow(num(({ const Value t88126[] = {Value(((num(t_45110) - 1.4) / 0.53))}; call(G.clamp42_5598, undefined, t88126, uint32_t(1)); })), 2.0))}; call(G.mix27_5597, undefined, t88125, uint32_t(3)); }); Value m3_45116 = ({ Value t88127 = get(c2_45099, NM(696), SITE(56131)); Value t88128 = listed({listed({Value(0.0), mx_45107, pose3_45108, made(SHAPE(140), {TX(4002)})}), listed({Value(0.7), mx_45107, TX(4004)}), listed({Value(3.35), mx_45107, pose3_45108, made(SHAPE(140), {(equal(get(c2_45099, NM(696), SITE(56132)), TX(2958)) ? TX(3106) : TX(4002))})}), listed({Value(4.4), mx_45107, TX(4004)})}); f5679(t_45110, t88127, t88128, made(SHAPE(231), {Value((-1.0))})); });
if (truthy(({ const bool t88130 = less(t_45110, Value(0.7), 0); t88130 ? Value(t88130) : ({ const Value t88129[] = {t_45110, Value(3.35), Value(4.4)}; call(G.on8_5602, undefined, t88129, uint32_t(3)); }); }))) {
(void)({ Value t88133 = add(hx7_45104, Value(0.1)); f5680(m3_45116, t88133, ({ Value t88132 = add(hy2_45105, Value(0.1)); add(t88132, Value((0.04 * num(({ const Value t88131[] = {(equal(get(c2_45099, NM(696), SITE(56133)), TX(2958)) ? Value(Jmin(num(t_45110), 4.05)) : t_45110), Value((less(t_45110, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_5378, undefined, t88131, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_45110, Value(1.3), 0)) {
(void)({ double t88134 = (num(hx7_45104) - 0.02); f5680(m3_45116, Value(t88134), add(add(hy2_45105, Value(0.12)), Value((cal_45111 * 0.1))), undefined); });
} else {
if (less(t_45110, Value(2.05), 0)) {
(void)({ double t88136 = ({ Value t88135 = add(ox_45114, Value((R5_45106 * 0.8))); Jmax(num(t88135), (num(mx_45107) - 0.72)); }); f5680(m3_45116, Value(t88136), Value(Jmax(num(oy_45115), 0.4)), made(SHAPE(899), {Value(1.0)})); });
} else {
if (less(t_45110, Value(2.75), 0)) {
(void)({ Value t88139 = ({ const Value t88137[] = {Value((num(mx_45107) - 0.3)), add(hx7_45104, Value((R5_45106 * 0.8))), put7_45113}; call(G.mix27_5597, undefined, t88137, uint32_t(3)); }); Value t88140 = ({ const Value t88138[] = {Value(0.55), hy2_45105, put7_45113}; call(G.mix27_5597, undefined, t88138, uint32_t(3)); }); f5680(m3_45116, t88139, t88140, made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ Value t88141 = add(hx7_45104, Value(R5_45106)); f5680(m3_45116, t88141, add(hy2_45105, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1006), {made(SHAPE(1007), {up6_45103, listed({n3_45101}), ({ Obj* t88142 = object(1); { const Name k_ = nameOf(n3_45101); t88142->put(k_, made(SHAPE(1008), {Value(cal_45111), Value(((less(t_45110, Value(1.4), 0) || less(t_45110, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_45110, Value(2.0), 1))})); } Value{t88142}; })}), up6_45103, up6_45103, listed({m3_45116}), Value(array()), listed({Value(function(w6132, "", 1, {t_45110, old3_45112, Value(fl_45109), Value(R5_45106), ox_45114, oy_45115, mx_45107, hx7_45104, put7_45113, hy2_45105, w_45102, G17_45100, n3_45101, c2_45099}, 2))})});
}
// function 170019
Value w6228(const Call& c) { (void)c;   const Value R5_45461 = c.fn->held_()[0];  Value v_45470 = c[0]; Value i_45471 = c[1]; 
return Value((num(v_45470) - num(element(get(R5_45461, NM(948), SITE(56484)), i_45471))));
}
// at 171710
Value w6254(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45623 = c.fn->held_()[0]; const Value a2_45615 = c.fn->held_()[1]; const double say6_45616 = num(c.fn->held_()[2]); const Value d_45611 = c.fn->held_()[3]; const bool shut3_45617 = truthy(c.fn->held_()[4]); const Value in__45622 = c.fn->held_()[5]; const Value q2_45614 = c.fn->held_()[6]; const Value c2_45610 = c.fn->held_()[7]; const Value G17_45613 = c.fn->held_()[8]; const Value s2_45621 = c.fn->held_()[9]; const Value P15_45612 = c.fn->held_()[10];  Value t_45624 = c[0]; 
Value m3_45625 = ({ const Value t89023[] = {t_45624, TX(2952), listed({listed({Value(0.0), a2_45615, TX(1256)}), listed({Value(2.3), a2_45615, TX(70)}), listed({Value((say6_45616 + 0.8)), a2_45615, (equal(get(d_45611, NM(76), SITE(56706)), TX(4630)) ? TX(1138) : (equal(get(d_45611, NM(76), SITE(56705)), TX(3233)) ? TX(1320) : TX(1259)))}), listed({Value((say6_45616 + 2.8)), a2_45615, (shut3_45617 ? TX(1114) : TX(1086))})}), made(SHAPE(231), {Value(((less(t_45624, Value(1.0), 0) || (shut3_45617 && less(t_45624, in__45622, 1))) ? (-1.0) : 1.0))})}; call(y_45623, undefined, t89023, uint32_t(4)); }); Value o_45626 = ({ const Value t89024[] = {q2_45614, c2_45610, t_45624, Value(99.0)}; call(G.props_5696, undefined, t89024, uint32_t(4)); }); Value z_45627 = ({ const Value t89025[] = {G17_45613, get(d_45611, NM(265), SITE(56707)), t_45624}; call(G.see2_5701, undefined, t89025, uint32_t(3)); }); Value r_45628 = ({ const Value t89026 = s2_45621; ({ const Value t89027[] = {t_45624}; invoke(t89026, NM(54), SITE(56708), t89027, uint32_t(1)); }); });
if (truthy(({ const Value t89028 = r_45628; !truthy(t89028) ? t89028 : Value(less(t_45624, Value((num(in__45622) - 0.8)), 1)); }))) {
(void)({ const double t89029 = 1.0; set(r_45628, NM(139), Value(t89029), SITE(56709)); t89029; });
}
if ((less(t_45624, Value(1.1), 0) && !shut3_45617)) {
(void)({ double t89031 = (num(get(G17_45613, NM(716), SITE(56710))) - 0.1); f5680(m3_45625, Value(t89031), ({ const Value t89030 = get(G17_45613, NM(2257), SITE(56711)); truthy(t89030) ? t89030 : Value(0.8); }), undefined); });
}
double w_45629 = (shut3_45617 ? (less(t_45624, add(in__45622, Value(0.3)), 0) ? 1.0 : ({ double t89034 = (1.0 - num(({ const Value t89032[] = {t_45624, add(in__45622, Value(0.3)), add(in__45622, Value(2.0))}; call(G.S24_5687, undefined, t89032, uint32_t(3)); }))); Jmax(t89034, (0.16 * num(({ const Value t89033[] = {t_45624, add(in__45622, Value(2.6)), add(in__45622, Value(3.0))}; call(G.S24_5687, undefined, t89033, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1050), {Value(object()), ({ Arr* t89035 = array(3); spread(t89035, get(o_45626, NM(2265), SITE(56712))); spread(t89035, (truthy(r_45628) ? listed({r_45628}) : Value(array()))); t89035->push(m3_45625); Value{t89035}; }), made(SHAPE(1051), {Value(w_45629)}), ({ Arr* t89036 = array(2); spread(t89036, (shut3_45617 ? listed({Value(function(w6255, "", 1, {P15_45612, Value(w_45629)}, 2))}) : Value(array()))); spread(t89036, (shut3_45617 ? Value(array()) : get(o_45626, NM(653), SITE(56713)))); Value{t89036}; }), get(z_45627, NM(479), SITE(56714)), ({ Arr* t89037 = array(3); spread(t89037, get(z_45627, NM(511), SITE(56715))); spread(t89037, get(o_45626, NM(387), SITE(56716))); spread(t89037, ((shut3_45617 && less(t_45624, add(in__45622, Value(3.0)), 1)) ? listed({Value(function(w6257, "", 1, {P15_45612, t_45624, in__45622, d_45611}, 2))}) : Value(array()))); Value{t89037}; })});
}
// filmOf3 172026
Value f6323(Value a2_45870, Value s2_45871, Value n3_45872, Value coat3_45873, Value classes_45874, Value show4_45875, Value homeOf2_45876) { Globals& G = *now_; 
Value w_45877 = made(SHAPE(1074), {get(n3_45872, NM(1981), SITE(56988)), ({ double t89413 = ((num(get(n3_45872, NM(422), SITE(56989))) - 1.0) * 20.0); add(Value(t89413), get(n3_45872, NM(1981), SITE(56990))); })});
if ((equal(({ Value t89415; t89415 = ({ const Value t89416 = show4_45875; if (t89416.none()) goto L89414; get(t89416, NM(2055), SITE(56991)); }); L89414: t89415; }), TX(2814)) && !equal(a2_45870, TX(2894)))) {
{
Value c2_45879 = ({ const Value t89417 = get(n3_45872, NM(1431), SITE(56992)); ({ const Value t89418[] = {Value(function(w6324, "", 1, {show4_45875}, 2))}; invoke(t89417, NM(381), SITE(56993), t89418, uint32_t(1)); }); }); Value b_45880 = ({ const Value t89419 = get(s2_45871, NM(1431), SITE(56994)); ({ const Value t89420[] = {Value(function(w6325, "", 1, {c2_45879}, 2))}; invoke(t89419, NM(381), SITE(56995), t89420, uint32_t(1)); }); });
if (truthy(({ const Value t89424 = ({ const Value t89423 = ({ const Value t89421 = c2_45879; !truthy(t89421) ? t89421 : b_45880; }); !truthy(t89423) ? t89423 : Value(({ Value t89422 = get(b_45880, NM(141), SITE(56996)); !equal(t89422, get(c2_45879, NM(141), SITE(56997))); })); }); !truthy(t89424) ? t89424 : Value(less(get(c2_45879, NM(141), SITE(56998)), Value(0.0), 0)); }))) {
return made(SHAPE(982), {TX(2822), ({ Obj* t89425 = object(8); copyInto(t89425, w_45877); t89425->put(NM(141), get(c2_45879, NM(141), SITE(56999))); t89425->put(NM(1160), ({ const Value t89426[] = {c2_45879}; call(coat3_45873, undefined, t89426, uint32_t(1)); })); t89425->put(NM(446), get(show4_45875, NM(446), SITE(57000))); t89425->put(NM(681), ({ const Value t89427 = get(get(show4_45875, NM(143), SITE(57001)), NM(681), SITE(57002)); truthy(t89427) ? t89427 : null; })); t89425->put(NM(2272), get(get(show4_45875, NM(143), SITE(57003)), NM(2272), SITE(57004))); t89425->put(NM(2273), get(get(show4_45875, NM(143), SITE(57005)), NM(2273), SITE(57006))); copyInto(t89425, (equal(get(show4_45875, NM(446), SITE(57007)), TX(3406)) ? made(SHAPE(1075), {({ const Value t89428[] = {n3_45872}; call(homeOf2_45876, undefined, t89428, uint32_t(1)); })}) : Value(0.0))); Value{t89425}; })});
}
}
}
Value e_45878 = get(s2_45871, NM(2113), SITE(57008));
if (truthy(({ const Value t89433 = ({ const bool t89429 = equal(a2_45870, TX(3097)); !t89429 ? Value(t89429) : e_45878; }); !truthy(t89433) ? t89433 : ({ Value t89431; t89431 = ({ const Value t89432 = get(n3_45872, NM(2072), SITE(57009)); if (t89432.none()) goto L89430; get(t89432, NM(2201), SITE(57010)); }); L89430: t89431; }); }))) {
{
Value l_45883 = ({ const Value t89434 = get(get(n3_45872, NM(2072), SITE(57011)), NM(1993), SITE(57012)); ({ const Value t89435[] = {Value((-1.0))}; invoke(t89434, NM(54), SITE(57013), t89435, uint32_t(1)); }); }); Value car3_45884 = (equal(get(e_45878, NM(2176), SITE(57018)), TX(3361)) ? get(s2_45871, NM(2105), SITE(57014)) : ({ const Value t89438 = ({ const Value t89436 = get(s2_45871, NM(1431), SITE(57015)); ({ const Value t89437[] = {Value(function(w6326, "", 1, {e_45878}, 2))}; invoke(t89436, NM(381), SITE(57016), t89437, uint32_t(1)); }); }); truthy(t89438) ? t89438 : element(get(s2_45871, NM(1431), SITE(57017)), 0.0); })); Value q2_45885 = ({ const Value t89442 = car3_45884; !truthy(t89442) ? t89442 : ({ Obj* t89439 = object(5); copyInto(t89439, w_45877); t89439->put(NM(141), get(car3_45884, NM(141), SITE(57019))); t89439->put(NM(1160), ((looseEqual(get(car3_45884, NM(1160), SITE(57020)), null) && equal(get(e_45878, NM(2176), SITE(57021)), TX(3361))) ? Value(0.0) : ({ const Value t89440[] = {car3_45884}; call(coat3_45873, undefined, t89440, uint32_t(1)); }))); t89439->put(NM(422), get(s2_45871, NM(422), SITE(57022))); t89439->put(NM(133), ({ const Value t89441[] = {e_45878}; call(G.hourOf2_5725, undefined, t89441, uint32_t(1)); })); Value{t89439}; }); });
if (truthy(({ const bool t89445 = ((!truthy(q2_45885) || !truthy(l_45883)) || !less(get(l_45883, NM(2130), SITE(57023)), Value(0.0), 1)); t89445 ? Value(t89445) : ({ const Value t89443 = listed({TX(3299), TX(3300), TX(3243)}); ({ const Value t89444[] = {get(e_45878, NM(57), SITE(57024))}; invoke(t89443, NM(306), SITE(57025), t89444, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_45878, NM(57), SITE(57026)), TX(3297))) {
{
Value m3_45888 = ({ Value t89446 = get(n3_45872, NM(1151), SITE(57027)); element(t89446, glue({get(car3_45884, NM(141), SITE(57028)), TX(2873), get(e_45878, NM(1374), SITE(57029))})); });
return (truthy(m3_45888) ? made(SHAPE(982), {TX(3404), ({ Obj* t89447 = object(5); copyInto(t89447, q2_45885); t89447->put(NM(57), TX(3297)); t89447->put(NM(2130), get(m3_45888, NM(2130), SITE(57030))); t89447->put(NM(1235), get(e_45878, NM(912), SITE(57031))); t89447->put(NM(2351), Value(equal(get(e_45878, NM(1374), SITE(57032)), Value(4.0)))); Value{t89447}; })}) : null);
}
}
Value key7_45886 = ({ const Value t89449 = ({ const Value t89448 = get(e_45878, NM(2136), SITE(57033)); truthy(t89448) ? t89448 : get(e_45878, NM(2171), SITE(57034)); }); truthy(t89449) ? t89449 : (truthy(get(e_45878, NM(1486), SITE(57036))) ? TX(2523) : get(e_45878, NM(57), SITE(57035))); });
if (truthy(({ Value t89451; t89451 = ({ const Value t89452 = get(get(n3_45872, NM(2072), SITE(57037)), NM(2060), SITE(57038)); if (t89452.none()) goto L89450; get(t89452, NM(1344), SITE(57039)); }); L89450: t89451; }))) {
return null;
}
if (truthy(({ const bool t89457 = !truthy(({ const Value t89455 = ({ const Value t89453 = global(NM(51), SITE(57040)); ({ const Value t89454[] = {get(s2_45871, NM(2116), SITE(57041))}; invoke(t89453, NM(1333), SITE(57042), t89454, uint32_t(1)); }); }); ({ const Value t89456[] = {global(NM(531), SITE(57043))}; invoke(t89455, NM(56), SITE(57044), t89456, uint32_t(1)); }); })); t89457 ? Value(t89457) : get(get(s2_45871, NM(2006), SITE(57045)), NM(2224), SITE(57046)); }))) {
return made(SHAPE(982), {TX(3404), ({ Obj* t89458 = object(4); copyInto(t89458, q2_45885); t89458->put(NM(57), TX(4659)); t89458->put(NM(1678), Value((truthy(get(get(s2_45871, NM(2006), SITE(57047)), NM(2224), SITE(57048))) ? 1.0 : 0.0))); t89458->put(NM(2130), ({ const Value t89459 = get(l_45883, NM(2130), SITE(57049)); ({ const Value t89460[] = {Value(3.0)}; invoke(t89459, NM(195), SITE(57050), t89460, uint32_t(1)); }); })); Value{t89458}; })});
}
if (truthy(({ const Value t89461 = get(e_45878, NM(2136), SITE(57051)); !truthy(t89461) ? t89461 : Value(!truthy(element(get(s2_45871, NM(2116), SITE(57052)), key7_45886))); }))) {
return made(SHAPE(982), {TX(3404), ({ Obj* t89462 = object(4); copyInto(t89462, q2_45885); t89462->put(NM(57), TX(4599)); t89462->put(NM(2136), ({ Value t89464; t89464 = ({ const Value t89465 = element(classes_45874, get(e_45878, NM(2136), SITE(57053))); if (t89465.none()) goto L89463; get(t89465, NM(65), SITE(57054)); }); L89463: t89464; })); t89462->put(NM(2130), ({ const Value t89466 = get(l_45883, NM(2130), SITE(57055)); ({ const Value t89467[] = {Value(3.0)}; invoke(t89466, NM(195), SITE(57056), t89467, uint32_t(1)); }); })); Value{t89462}; })});
}
}
}
if (truthy(({ const Value t89472 = ({ Value t89469; t89469 = ({ const Value t89471 = ({ const Value t89470 = get(n3_45872, NM(511), SITE(57057)); if (t89470.none()) goto L89468; get(t89470, NM(82), SITE(57058)); }); if (t89471.none()) goto L89468; lengthOf(t89471, SITE(57059)); }); L89468: t89469; }); !truthy(t89472) ? t89472 : Value(!truthy(get(s2_45871, NM(511), SITE(57060)))); }))) {
{
Value k_45889 = ({ const Value t89473 = get(get(n3_45872, NM(511), SITE(57061)), NM(82), SITE(57062)); ({ const Value t89474[] = {Value((-1.0))}; invoke(t89473, NM(54), SITE(57063), t89474, uint32_t(1)); }); }); Value p_45890 = get(n3_45872, NM(511), SITE(57064)); Value c2_45891 = element(({ const Value t89475 = get(n3_45872, NM(1431), SITE(57065)); ({ const Value t89476[] = {Value(function(w6327, "", 1, {}, 2))}; invoke(t89475, NM(53), SITE(57066), t89476, uint32_t(1)); }); }), 0.0);
if (truthy(c2_45891)) {
return made(SHAPE(982), {TX(4686), ({ Obj* t89477 = object(7); copyInto(t89477, w_45877); t89477->put(NM(141), get(c2_45891, NM(141), SITE(57067))); t89477->put(NM(1160), ({ const Value t89478[] = {c2_45891}; call(coat3_45873, undefined, t89478, uint32_t(1)); })); t89477->put(NM(2136), get(element(classes_45874, k_45889), NM(65), SITE(57068))); t89477->put(NM(912), element(get(element(classes_45874, k_45889), NM(65), SITE(57069)), 0.0)); t89477->put(NM(422), get(p_45890, NM(422), SITE(57070))); t89477->put(NM(146), lengthOf(get(n3_45872, NM(2115), SITE(57071)), SITE(57072))); Value{t89477}; })});
}
}
}
return null;
}
// function 176333
Value w6349(const Call& c) { (void)c;   const Value f3_45997 = c.fn->held_()[0]; const Value o_45996 = c.fn->held_()[1];  Value p4_46019 = c[0]; 
return f6341(p4_46019, f3_45997, o_45996);
}
// function 180004
Value w6379(const Call& c) { Globals& G = *now_; (void)c;     Value v_46118 = c[0]; Value n3_46119 = c[1]; 
return ({ const Value t90110 = G.host3_6020; ({ const Value t90111[] = {TX(2804), made(SHAPE(1096), {add(Value(40.0), n3_46119), v_46118})}; invoke(t90110, NM(2387), SITE(57600), t90111, uint32_t(2)); }); });
}
// rulesChanged 181470
Value f6413(Value tuning_46250) { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(58171)))) {
{
(void)({ Value t90622 = get(G.runs4_6338, NM(1416), SITE(58183)); ({ const Value t90621 = ({ Obj* t90616 = object(5); copyInto(t90616, get(get(G.runs4_6338, NM(1416), SITE(58172)), NM(2396), SITE(58173))); t90616->put(NM(113), get(get(G.S36_6039, NM(2396), SITE(58174)), NM(113), SITE(58175))); t90616->put(NM(242), get(get(G.S36_6039, NM(2396), SITE(58176)), NM(242), SITE(58177))); t90616->put(NM(602), get(get(G.S36_6039, NM(2396), SITE(58178)), NM(602), SITE(58179))); copyInto(t90616, ({ const Value t90617 = global(NM(51), SITE(58180)); ({ const Value t90618[] = {({ const Value t90619 = G.TASTE_4410; ({ const Value t90620[] = {Value(function(w6414, "", 1, {}, 2))}; invoke(t90619, NM(16), SITE(58181), t90620, uint32_t(1)); }); })}; invoke(t90617, NM(642), SITE(58182), t90618, uint32_t(1)); }); })); Value{t90616}; }); set(t90622, NM(2396), t90621, SITE(58184)); t90621; }); });
(void)({ const Value t90623 = G.store4_4778; ({ const Value t90624[] = {TX(4896), get(get(G.runs4_6338, NM(1416), SITE(58185)), NM(2396), SITE(58186))}; invoke(t90623, NM(200), SITE(58187), t90624, uint32_t(2)); }); });
(void)f6382();
(void)f6422();
return undefined;
}
}
(void)({ const Value t90625 = G.store4_4778; ({ const Value t90626[] = {TX(3046), get(G.S36_6039, NM(449), SITE(58188))}; invoke(t90625, NM(200), SITE(58189), t90626, uint32_t(2)); }); });
(void)({ const Value t90627 = G.store4_4778; ({ const Value t90628[] = {TX(4896), get(G.S36_6039, NM(2396), SITE(58190))}; invoke(t90627, NM(200), SITE(58191), t90628, uint32_t(2)); }); });
if (truthy(({ const bool t90631 = less(get(get(G.S36_6039, NM(2396), SITE(58192)), NM(2397), SITE(58193)), Value(2.0), 0); !t90631 ? Value(t90631) : lengthOf(({ const Value t90629 = global(NM(51), SITE(58194)); ({ const Value t90630[] = {get(G.S36_6039, NM(156), SITE(58195))}; invoke(t90629, NM(469), SITE(58196), t90630, uint32_t(1)); }); }), SITE(58197)); }))) {
{
(void)({ Value t90633 = G.S36_6039; ({ const Value t90632 = Value(object()); set(t90633, NM(156), t90632, SITE(58198)); t90632; }); });
(void)({ const Value t90634 = G.store4_4778; ({ const Value t90635[] = {TX(4814), Value(object())}; invoke(t90634, NM(200), SITE(58199), t90635, uint32_t(2)); }); });
}
}
(void)f6382();
if (equal(get(G.S36_6039, NM(1158), SITE(58200)), TX(39))) {
{
(void)({ const Value t90636 = G.host3_6020; ({ const Value t90637[] = {TX(4869)}; invoke(t90636, NM(2387), SITE(58201), t90637, uint32_t(1)); }); });
if (less(get(get(G.S36_6039, NM(2396), SITE(58202)), NM(2397), SITE(58203)), Value(2.0), 0)) {
(void)({ const Value t90638 = G.host3_6020; ({ const Value t90639[] = {TX(3264)}; invoke(t90638, NM(2387), SITE(58204), t90639, uint32_t(1)); }); });
}
}
}
(void)f6374(Value(false));
if (truthy(({ const bool t90640 = !equal(get(G.S36_6039, NM(1158), SITE(58205)), TX(2859)); t90640 ? Value(t90640) : get(G.S36_6039, NM(1847), SITE(58206)); }))) {
(void)({ const Value t90641 = G.host3_6020; ({ const Value t90642[] = {TX(2804), made(SHAPE(1096), {Value(13.0), get(get(get(G.S36_6039, NM(1072), SITE(58207)), NM(2195), SITE(58208)), NM(468), SITE(58209))})}; invoke(t90641, NM(2387), SITE(58210), t90642, uint32_t(2)); }); });
}
if (equal(get(G.S36_6039, NM(348), SITE(58211)), TX(223))) {
(void)({ const Value t90643 = G.garage2_6336; ({ const Value t90644[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t90643, NM(399), SITE(58212), t90644, uint32_t(1)); }); });
}
return undefined;
}
// getElementById 11
Value w6471(const Call& c) { (void)c;      
return null;
}
// num 77
Value w6492(const Call& c) { (void)c; Value self = c.self;    Value kind3_46430 = c[0]; Value v_46431 = c[1]; Value t91970 = c[2]; if (t91970.undef()) t91970 = Value(0.0); Value d_46432 = t91970; 
return ({ const Value t91977 = ({ const Value t91973 = ({ const Value t91971 = self; ({ const Value t91972[] = {kind3_46430, v_46431}; invoke(t91971, NM(329), SITE(59697), t91972, uint32_t(2)); }); }); ({ const Value t91974[] = {({ const Value t91975 = self; ({ const Value t91976[] = {kind3_46430, d_46432}; invoke(t91975, NM(2507), SITE(59698), t91976, uint32_t(2)); }); })}; invoke(t91973, NM(195), SITE(59699), t91974, uint32_t(1)); }); }); ({ const Value t91978[] = {regex(TX(5107), ""), TX(2)}; invoke(t91977, NM(1573), SITE(59700), t91978, uint32_t(2)); }); });
}
// passOn 300
Value w6508(const Call& c) { (void)c;     Value F7_46478 = c[0]; 
for (Walk t92178(listed({TX(4876), TX(4877), TX(4878), TX(4879), TX(4475), TX(5114)})); t92178.next();) { Value k_46479 = t92178.now();
(void)({ const Value t92179 = get(F7_46478, NM(792), SITE(59890)); ({ const Value t92180[] = {k_46479, Value(function(w6509, "", 1, {F7_46478, k_46479}, 2))}; invoke(t92179, NM(2422), SITE(59891), t92180, uint32_t(2)); }); });
}
return undefined;
}
// dusk 812
Value w6587(const Call& c) { Globals& G = *now_; (void)c;     Value x_46741 = c[0]; Value w_46742 = c[1]; Value y02_46743 = c[2]; Value y12_46744 = c[3]; Value a2_46745 = c[4]; 
if (less(a2_46745, Value(0.015), 0)) {
return undefined;
}
Value q2_46746 = ({ const Value t92782 = x_46741; ({ const Value t92783[] = {Value(0.0), y02_46743, Value(0.0), y12_46744}; invoke(t92782, NM(295), SITE(60468), t92783, uint32_t(4)); }); });
(void)({ const Value t92784 = q2_46746; ({ const Value t92785[] = {Value(0.0), TX(5178)}; invoke(t92784, NM(45), SITE(60469), t92785, uint32_t(2)); }); });
(void)({ const Value t92786 = q2_46746; ({ const Value t92787[] = {Value(0.45), glue({TX(21), ({ const Value t92788 = Value((num(a2_46745) * 0.7)); ({ const Value t92789[] = {Value(3.0)}; invoke(t92788, NM(195), SITE(60470), t92789, uint32_t(1)); }); }), TX(22)})}; invoke(t92786, NM(45), SITE(60471), t92787, uint32_t(2)); }); });
(void)({ const Value t92790 = q2_46746; ({ const Value t92791[] = {Value(1.0), glue({TX(21), ({ const Value t92792 = a2_46745; ({ const Value t92793[] = {Value(3.0)}; invoke(t92792, NM(195), SITE(60472), t92793, uint32_t(1)); }); }), TX(22)})}; invoke(t92790, NM(45), SITE(60473), t92791, uint32_t(2)); }); });
(void)({ const Value t92794 = q2_46746; set(x_46741, NM(27), t92794, SITE(60474)); t92794; });
(void)({ const Value t92795 = x_46741; ({ const Value t92796[] = {Value(0.0), y02_46743, w_46742, Value((num(y12_46744) - num(y02_46743)))}; invoke(t92795, NM(46), SITE(60475), t92796, uint32_t(4)); }); });
if (less(get(G.HUD_66, NM(665), SITE(60476)), Value(0.0), 1)) {
{
Value p_46747 = ({ const Value t92797 = x_46741; ({ const Value t92798[] = {Value(0.0), y12_46744, Value(0.0), add(y12_46744, get(G.HUD_66, NM(665), SITE(60477)))}; invoke(t92797, NM(295), SITE(60478), t92798, uint32_t(4)); }); });
(void)({ const Value t92799 = p_46747; ({ const Value t92800[] = {Value(0.0), glue({TX(21), ({ const Value t92801 = a2_46745; ({ const Value t92802[] = {Value(3.0)}; invoke(t92801, NM(195), SITE(60479), t92802, uint32_t(1)); }); }), TX(22)})}; invoke(t92799, NM(45), SITE(60480), t92800, uint32_t(2)); }); });
(void)({ const Value t92803 = p_46747; ({ const Value t92804[] = {Value(1.0), glue({TX(21), ({ const Value t92805 = Value((num(a2_46745) * 0.4)); ({ const Value t92806[] = {Value(3.0)}; invoke(t92805, NM(195), SITE(60481), t92806, uint32_t(1)); }); }), TX(22)})}; invoke(t92803, NM(45), SITE(60482), t92804, uint32_t(2)); }); });
(void)({ const Value t92807 = p_46747; set(x_46741, NM(27), t92807, SITE(60483)); t92807; });
(void)({ const Value t92808 = x_46741; ({ const Value t92809[] = {Value(0.0), y12_46744, w_46742, get(G.HUD_66, NM(665), SITE(60484))}; invoke(t92808, NM(46), SITE(60485), t92809, uint32_t(4)); }); });
}
}
return undefined;
}
// speed 970
Value f6618(Value l_46868, double y_46869, Value f3_46870, Value x_46862, double v_46850, Value S37_46847, Value race_46846, Value G17_46845, Value grey2_46849) { Globals& G = *now_; 
(void)({ const Value t93106 = ({ const Value t93105[] = {f3_46870, Value(600.0)}; call(G.F_31, undefined, t93105, uint32_t(2)); }); set(x_46862, NM(26), t93106, SITE(60800)); t93106; });
Value n3_46871 = get(({ const Value t93107 = x_46862; ({ const Value t93108[] = {TX(5177)}; invoke(t93107, NM(28), SITE(60801), t93108, uint32_t(1)); }); }), NM(29), SITE(60802));
(void)({ Value t93111 = add(l_46868, n3_46871); Value t93112 = ({ const Value t93109[] = {f3_46870, Value(600.0)}; call(G.F_31, undefined, t93109, uint32_t(2)); }); f4(x_46862, Value(v_46850), t93111, Value(y_46869), t93112, (truthy(({ const Value t93110 = get(S37_46847, NM(511), SITE(60805)); !truthy(t93110) ? t93110 : Value(!truthy(race_46846)); })) ? get(G.C_30, NM(32), SITE(60803)) : get(G.C_30, NM(39), SITE(60804))), undefined); });
(void)({ const Value t93113[] = {x_46862, get(G.U_21, NM(146), SITE(60806)), ({ Value t93114 = add(l_46868, n3_46871); add(t93114, Value((truthy(get(G17_46845, NM(664), SITE(60807))) ? 4.0 : 5.0))); }), Value(y_46869), Value(13.0), grey2_46849}; call(G.label_55, undefined, t93113, uint32_t(6)); });
return undefined;
}
// function 1063
Value w6629(const Call& c) { (void)c;   const double dot3_46926 = num(c.fn->held_()[0]); const double minus_46927 = num(c.fn->held_()[1]); const double n3_46925 = num(c.fn->held_()[2]);  Value a2_46935 = c[0]; Value c2_46936 = c[1]; 
return add(a2_46935, Value((equal(c2_46936, TX(2873)) ? dot3_46926 : (equal(c2_46936, TX(306)) ? minus_46927 : n3_46925))));
}
// wear 1105
Value w6635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46967 = restArgs(c, 0); 
(void)({ Arr* t93241 = array(1); spread(t93241, a2_46967); const Value t93241r = call(G.wear_104, undefined, t93241->a, uint32_t(t93241->n)); keep(t93241); t93241r; });
return undefined;
}
// function 1174
Value w6640(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at15_46995 = c.fn->held_()[0]; const double ch2_46991 = num(c.fn->held_()[1]); const Value t_46969 = c.fn->held_()[2]; const Value cw_46981 = c.fn->held_()[3]; const Value x_46968 = c.fn->held_()[4]; const Value B13_46970 = c.fn->held_()[5]; const Value fz_46992 = c.fn->held_()[6]; const Value desk_46976 = c.fn->held_()[7]; const Value grey2_46996 = c.fn->held_()[8];  const Value t93363 = listOf(c[0]); Value k_47017 = element(t93363, 0.0); Value name_47018 = element(t93363, 1.0); Value unit3_47019 = element(t93363, 2.0); Value dec_47020 = element(t93363, 3.0); Value top3_47021 = element(t93363, 4.0); Value warn_47022 = element(t93363, 5.0); Value alarm_47023 = element(t93363, 6.0); Value t93364 = element(t93363, 7.0); if (t93364.undef()) t93364 = Value(0.0); Value lowest_47024 = t93364; Value t93365 = element(t93363, 8.0); if (t93365.undef()) t93365 = Value(1.0); Value mul_47025 = t93365; Value t93366 = element(t93363, 9.0); if (t93366.undef()) t93366 = Value(0.0); Value plus2_47026 = t93366; Value i_47027 = c[1]; 
const Value t93368 = listOf(({ const Value t93367[] = {i_47027}; call(at15_46995, undefined, t93367, uint32_t(1)); })); Value px3_47028 = element(t93368, 0.0); Value py2_47029 = element(t93368, 1.0); double y_47030 = (num(add(py2_47029, Value(ch2_46991))) - 6.0); Value v_47031 = add(Value((num(({ const Value t93369 = element(t_46969, k_47017); !t93369.none() ? t93369 : Value(0.0); })) * num(mul_47025))), plus2_47026); double p_47033 = f6641(v_47031, lowest_47024, top3_47021, cw_46981); double z_47034 = f6641((less(lowest_47024, Value(0.0), 0) ? Value(0.0) : lowest_47024), lowest_47024, top3_47021, cw_46981); Value c2_47035 = (truthy(({ const Value t93373 = ({ const bool t93371 = equal(k_47017, TX(5141)); !t93371 ? Value(t93371) : get(G.EYE_105, NM(1847), SITE(61028)); }); !truthy(t93373) ? t93373 : ({ const Value t93372[] = {t_46969, get(self, NM(1072), SITE(61029))}; call(G.thirsty_84, undefined, t93372, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(61027)) : ({ const Value t93370[] = {k_47017, v_47031, warn_47022, alarm_47023}; call(G.worry_111, undefined, t93370, uint32_t(4)); }));
if (less(({ const Value t93377 = (truthy(({ const Value t93375 = G.RUN_83; ({ const Value t93376[] = {k_47017}; invoke(t93375, NM(306), SITE(61030), t93376, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t93374[] = {c2_47035}; call(G.still_107, undefined, t93374, uint32_t(1)); })); set(x_46968, NM(30), t93377, SITE(61031)); t93377; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t93378[] = {x_46968, name_47018, px3_47028, Value(((y_47030 - 5.0) - (truthy(B13_46970) ? (num(fz_46992) * 1.02) : (truthy(desk_46976) ? ((num(fz_46992) * 0.72) + 6.0) : (num(fz_46992) * 0.85))))), Value((truthy(desk_46976) ? 12.5 : 11.5)), grey2_46996}; call(G.label_55, undefined, t93378, uint32_t(6)); });
(void)({ const Value t93380 = ({ const Value t93379[] = {Value(10.5)}; call(G.F_31, undefined, t93379, uint32_t(1)); }); set(x_46968, NM(26), t93380, SITE(61032)); t93380; });
(void)({ const Value t93381[] = {x_46968, unit3_47019, add(px3_47028, cw_46981), Value((y_47030 - 4.5)), Value((truthy(desk_46976) ? 11.5 : 10.5)), grey2_46996, TX(9)}; call(G.label_55, undefined, t93381, uint32_t(7)); });
(void)({ Value t93386 = ({ const Value t93382[] = {({ const Value t93383 = get(self, NM(915), SITE(61033)); ({ const Value t93384[] = {k_47017, v_47031, Value((num(top3_47021) - num(lowest_47024))), dec_47020}; invoke(t93383, NM(54), SITE(61034), t93384, uint32_t(4)); }); }), dec_47020}; call(G.fix_32, undefined, t93382, uint32_t(2)); }); Value t93387 = ({ const Value t93385[] = {fz_46992, Value(600.0)}; call(G.F_31, undefined, t93385, uint32_t(2)); }); f4(x_46968, t93386, px3_47028, Value((y_47030 - 4.5)), t93387, (equal(c2_47035, get(G.C_30, NM(572), SITE(61036))) ? get(G.C_30, NM(39), SITE(61035)) : c2_47035), TX(13)); });
(void)({ const Value t93388 = TX(5183); set(x_46968, NM(27), t93388, SITE(61037)); t93388; });
(void)({ const Value t93389 = x_46968; ({ const Value t93390[] = {px3_47028, Value(y_47030), cw_46981, Value(2.0)}; invoke(t93389, NM(46), SITE(61038), t93390, uint32_t(4)); }); });
(void)({ const Value t93391 = c2_47035; set(x_46968, NM(27), t93391, SITE(61039)); t93391; });
(void)({ const Value t93392 = x_46968; ({ const Value t93393[] = {add(px3_47028, Value(Jmin(p_47033, z_47034))), Value(y_47030), Value(std::fabs((p_47033 - z_47034))), Value(2.0)}; invoke(t93392, NM(46), SITE(61040), t93393, uint32_t(4)); }); });
(void)({ const Value t93394 = get(G.C_30, NM(39), SITE(61041)); set(x_46968, NM(27), t93394, SITE(61042)); t93394; });
(void)({ const Value t93395 = x_46968; ({ const Value t93396[] = {Value((num(add(px3_47028, Value(p_47033))) - 1.0)), Value((y_47030 - 1.5)), Value(2.0), Value(5.0)}; invoke(t93395, NM(46), SITE(61043), t93396, uint32_t(4)); }); });
return undefined;
}
// draw 1270
Value w6652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47079 = c[0]; Value trace3_47080 = c[1]; 
Value x_47081 = ({ const Value t93491 = get(self, NM(78), SITE(61136)); invoke(t93491, NM(1224), SITE(61137), nullptr, uint32_t(0)); });
if (!truthy(x_47081)) {
return undefined;
}
const Value t93492 = get(self, NM(78), SITE(61138)); needObject(t93492); Value w_47082 = get(t93492, NM(4), SITE(61139)); Value h4_47083 = get(t93492, NM(203), SITE(61140)); bool two8_47084 = equal(({ Value t93494; t93494 = ({ const Value t93495 = get(self, NM(1072), SITE(61141)); if (t93495.none()) goto L93493; get(t93495, NM(57), SITE(61142)); }); L93493: t93494; }), TX(3684)); double a2_47085 = (two8_47084 ? 60.0 : 0.0); double b_47086 = (two8_47084 ? 180.0 : 240.0); double base10_47087 = (num(h4_47083) - 20.0); double H6_47088 = (base10_47087 - 18.0);
Value pk_47089 = Value(0.0); double at15_47090 = 0.0;
{ double i_47094 = a2_47085;
for (; (i_47094 < b_47086); (i_47094 = (i_47094 + 1.0))) {
if (({ Value t93497 = element(trace3_47080, i_47094); less(t93497, pk_47089, 1); })) {
{
(void)(pk_47089 = element(trace3_47080, i_47094));
(void)(at15_47090 = i_47094);
}
}
} }
(void)({ const Value t93498 = self; const Value t93500 = get(t93498, NM(13), SITE(61143)); const Value t93501 = add(t93500, Value((({ double t93502 = Jmax(20.0, (num(pk_47089) * 1.12)); (t93502 - num(get(self, NM(13), SITE(61144)))); }) * 0.08))); set(t93498, NM(13), t93501, SITE(61145)); t93501; });
(void)({ const Value t93503 = get(self, NM(78), SITE(61146)); ({ const Value t93504[] = {Value(function(w6653, "", 1, {Value(base10_47087), w_47082, Value(two8_47084), h4_47083}, 2))}; invoke(t93503, NM(2538), SITE(61147), t93504, uint32_t(1)); }); });
Value Y_47092 = Value(function(w6656, "Y", 1, {Value(base10_47087), Value(H6_47088), self}, 2));
(void)({ const Value t93505 = x_47081; invoke(t93505, NM(180), SITE(61148), nullptr, uint32_t(0)); });
(void)({ const Value t93506 = x_47081; ({ const Value t93507[] = {Value(0.0), Value(base10_47087)}; invoke(t93506, NM(187), SITE(61149), t93507, uint32_t(2)); }); });
{ double i_47103 = a2_47085;
for (; (i_47103 < b_47086); (i_47103 = (i_47103 + 1.0))) {
(void)({ const Value t93509 = x_47081; ({ const Value t93510[] = {Value(f6655(i_47103, a2_47085, b_47086, w_47082)), ({ const Value t93511[] = {element(trace3_47080, i_47103)}; call(Y_47092, undefined, t93511, uint32_t(1)); })}; invoke(t93509, NM(186), SITE(61150), t93510, uint32_t(2)); }); });
} }
(void)({ const Value t93512 = x_47081; ({ const Value t93513[] = {w_47082, Value(base10_47087)}; invoke(t93512, NM(186), SITE(61151), t93513, uint32_t(2)); }); });
(void)({ const Value t93514 = TX(5207); set(x_47081, NM(27), t93514, SITE(61152)); t93514; });
(void)({ const Value t93515 = x_47081; invoke(t93515, NM(182), SITE(61153), nullptr, uint32_t(0)); });
(void)({ const Value t93516 = x_47081; invoke(t93516, NM(180), SITE(61154), nullptr, uint32_t(0)); });
{ double i_47104 = a2_47085;
for (; (i_47104 < b_47086); (i_47104 = (i_47104 + 1.0))) {
if ((i_47104 == a2_47085)) { (void)({ const Value t93518 = x_47081; ({ const Value t93519[] = {Value(f6655(i_47104, a2_47085, b_47086, w_47082)), ({ const Value t93520[] = {element(trace3_47080, i_47104)}; call(Y_47092, undefined, t93520, uint32_t(1)); })}; invoke(t93518, NM(187), SITE(61155), t93519, uint32_t(2)); }); });
 } else { (void)({ const Value t93521 = x_47081; ({ const Value t93522[] = {Value(f6655(i_47104, a2_47085, b_47086, w_47082)), ({ const Value t93523[] = {element(trace3_47080, i_47104)}; call(Y_47092, undefined, t93523, uint32_t(1)); })}; invoke(t93521, NM(186), SITE(61156), t93522, uint32_t(2)); }); });
 }
} }
(void)({ const Value t93524 = get(G.C_30, NM(1545), SITE(61157)); set(x_47081, NM(179), t93524, SITE(61158)); t93524; });
(void)({ const double t93525 = 1.6; set(x_47081, NM(183), Value(t93525), SITE(61159)); t93525; });
(void)({ const Value t93526 = x_47081; invoke(t93526, NM(184), SITE(61160), nullptr, uint32_t(0)); });
(void)({ const Value t93527[] = {x_47081, TX(5208), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_55, undefined, t93527, uint32_t(5)); });
Value n3_47093 = ({ Value t93547 = ({ const Value t93528[] = {({ const Value t93529 = get(self, NM(915), SITE(61161)); ({ const Value t93530[] = {TX(5209), ({ const Value t93531 = G.U_21; ({ const Value t93532[] = {TX(5121), pk_47089}; invoke(t93531, NM(329), SITE(61162), t93532, uint32_t(2)); }); }), ({ const Value t93533 = G.U_21; ({ const Value t93534[] = {TX(5121), get(self, NM(13), SITE(61163))}; invoke(t93533, NM(329), SITE(61164), t93534, uint32_t(2)); }); }), ({ const Value t93535 = G.U_21; ({ const Value t93536[] = {TX(5121)}; invoke(t93535, NM(2507), SITE(61165), t93536, uint32_t(1)); }); })}; invoke(t93529, NM(54), SITE(61166), t93530, uint32_t(4)); }); }), ({ const Value t93537 = G.U_21; ({ const Value t93538[] = {TX(5121)}; invoke(t93537, NM(2507), SITE(61167), t93538, uint32_t(1)); }); })}; call(G.fix_32, undefined, t93528, uint32_t(2)); }); double t93548 = ({ double t93545 = (num(w_47082) - 7.0); (t93545 - num(({ ({ const Value t93540 = ({ const Value t93539[] = {Value(11.0)}; call(G.F_31, undefined, t93539, uint32_t(1)); }); set(x_47081, NM(26), t93540, SITE(61168)); t93540; }); (get(({ const Value t93541 = x_47081; ({ const Value t93542[] = {({ const Value t93543 = G.U_21; ({ const Value t93544[] = {TX(5121)}; invoke(t93543, NM(65), SITE(61169), t93544, uint32_t(1)); }); })}; invoke(t93541, NM(28), SITE(61170), t93542, uint32_t(1)); }); }), NM(29), SITE(61171))); }))); }); Value t93549 = ({ const Value t93546[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t93546, uint32_t(2)); }); f4(x_47081, t93547, Value(t93548), Value(15.0), t93549, get(G.C_30, NM(39), SITE(61172)), undefined); });
(void)({ const Value t93550[] = {x_47081, ({ const Value t93551 = G.U_21; ({ const Value t93552[] = {TX(5121)}; invoke(t93551, NM(65), SITE(61173), t93552, uint32_t(1)); }); }), Value((num(w_47082) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(280), SITE(61174)), TX(9)}; call(G.label_55, undefined, t93550, uint32_t(7)); });
(void)({ const Value t93553 = get(G.C_30, NM(39), SITE(61175)); set(x_47081, NM(27), t93553, SITE(61176)); t93553; });
(void)({ const Value t93554 = x_47081; invoke(t93554, NM(180), SITE(61177), nullptr, uint32_t(0)); });
(void)({ const Value t93555 = x_47081; ({ const Value t93556[] = {Value(f6655(at15_47090, a2_47085, b_47086, w_47082)), ({ const Value t93557[] = {pk_47089}; call(Y_47092, undefined, t93557, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t93555, NM(196), SITE(61178), t93556, uint32_t(5)); }); });
(void)({ const Value t93558 = x_47081; invoke(t93558, NM(182), SITE(61179), nullptr, uint32_t(0)); });
return undefined;
}
// k 1320
Value f6659(Value d_47111) { 
return ({ const Value t93597 = get(d_47111, NM(1), SITE(61212)); ({ const Value t93598[] = {Value(function(w6660, "", 2, {d_47111}, 2))}; invoke(t93597, NM(16), SITE(61213), t93598, uint32_t(1)); }); });
}
Value w6659(const Call& c) { (void)c;  return Value(f6659(c[0])); }
// function 1374
Value w6671(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_47152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_47121 = c.fn->held_()[1]; const double y02_47153 = num(c.fn->held_()[2]); const double H6_47120 = num(c.fn->held_()[3]); Box* on13_47154 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_47116 = c.fn->held_()[5];  Value q2_47155 = c[0]; Value n3_47156 = c[1]; 
if (!less(n3_47156, Value(3.0), 1)) {
return undefined;
}
Value v_47157 = (truthy(k_47152->v) ? Value(({ double t93678 = ((num(q2_47155) * 30000.0) / M_PI); (t93678 / (num(n3_47156) * 100.0)); })) : q2_47155); Value p_47158 = listed({({ const Value t93679[] = {Value((num(n3_47156) * 100.0))}; call(X_47121, undefined, t93679, uint32_t(1)); }), Value((y02_47153 - (num(({ const Value t93680[] = {Value((num(v_47157) / num(({ Value t93681 = get(self, NM(13), SITE(61294)); element(t93681, k_47152->v); }))))}; call(G.clamp_34, undefined, t93680, uint32_t(1)); })) * (H6_47120 - 20.0))))});
if (truthy(on13_47154->v)) { (void)({ const Value t93682 = x_47116; ({ Arr* t93683 = array(1); spread(t93683, p_47158); const Value t93683r = invoke(t93682, NM(186), SITE(61295), t93683->a, uint32_t(t93683->n)); keep(t93683); t93683r; }); });
 } else { (void)({ const Value t93684 = x_47116; ({ Arr* t93685 = array(1); spread(t93685, p_47158); const Value t93685r = invoke(t93684, NM(187), SITE(61296), t93685->a, uint32_t(t93685->n)); keep(t93685); t93685r; }); });
 }
(void)(on13_47154->v = Value(true));
return undefined;
}
// constructor 1398
Value w6673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47164 = c[0]; 
(void)({ const Value t93702 = ({ const Value t93701[] = {el2_47164}; construct(G.Surface_48, t93701, uint32_t(1)); }); set(self, NM(78), t93702, SITE(61310)); t93702; });
return self;
}
// function 2538
Value w6772(const Call& c) { (void)c;   const Value clamp54_47194 = c.fn->held_()[0]; const Value p_47831 = c.fn->held_()[1];  const Value t95352 = listOf(c[0]); Value x_47837 = element(t95352, 0.0); Value f3_47838 = element(t95352, 1.0); Value bad_47839 = element(t95352, 2.0); 
double h4_47840 = (72.0 * num(({ const Value t95353[] = {f3_47838}; call(clamp54_47194, undefined, t95353, uint32_t(1)); })));
(void)({ const Value t95354 = p_47831; ({ const Value t95355[] = {Value((num(x_47837) - 4.0)), Value((49.0 - h4_47840)), Value(8.0), Value(h4_47840), (truthy(bad_47839) ? TX(5465) : TX(5621))}; invoke(t95354, NM(245), SITE(62297), t95355, uint32_t(5)); }); });
return undefined;
}
// max 2607
Value w6776(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 3152
Value w6822(const Call& c) { (void)c;     Value r_48218 = c[0]; 
return Value((std::ceil(((num(r_48218) * 1.1) / 1000.0)) * 1000.0));
}
// function 3227
Value w6829(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48253 = c.fn->held_()[1]; const Value W9_48256 = c.fn->held_()[2];  const Value t96411 = listOf(c[0]); Value X_48262 = element(t96411, 0.0); Value y_48263 = element(t96411, 1.0); Value d_48264 = element(t96411, 2.0); Value a2_48265 = element(t96411, 3.0); Value b_48266 = element(t96411, 4.0); Value i_48267 = c[1]; 
{ double k_48268 = 0.0;
for (; (k_48268 <= 4.0); (k_48268 = (k_48268 + 1.0))) {
{
Value w_48269 = ({ const Value t96413[] = {Value((num(d_48264) * ((-52.0) + (20.0 * k_48268))))}; call(clk2_47192, undefined, t96413, uint32_t(1)); }); double c2_48270 = std::cos(num(w_48269)); double s2_48271 = std::sin(num(w_48269));
(void)({ const Value t96414 = p_48253; ({ const Value t96415[] = {((truthy(i_48267) ? (k_48268 == 4.0) : (k_48268 == 0.0)) ? TX(5575) : W9_48256), Value((truthy(Jmod(k_48268, 2.0)) ? 1.0 : 2.0)), add(X_48262, Value((c2_48270 * 20.5))), add(y_48263, Value((s2_48271 * 20.5))), add(X_48262, Value((c2_48270 * 15.8))), add(y_48263, Value((s2_48271 * 15.8)))}; invoke(t96414, NM(49), SITE(62897), t96415, uint32_t(6)); }); });
}
} }
(void)({ const Value t96416 = p_48253; ({ const Value t96417[] = {a2_48265, Value((num(X_48262) - (num(d_48264) * 11.0))), add(y_48263, Value(6.0)), Value(6.4), W9_48256, made(SHAPE(144), {Value(5.0)})}; invoke(t96416, NM(109), SITE(62898), t96417, uint32_t(6)); }); });
(void)({ const Value t96418 = p_48253; ({ const Value t96419[] = {b_48266, add(X_48262, Value((num(d_48264) * 11.0))), add(y_48263, Value(6.0)), Value(6.4), W9_48256, made(SHAPE(144), {Value(5.0)})}; invoke(t96418, NM(109), SITE(62899), t96419, uint32_t(6)); }); });
return undefined;
}
// function 4733
Value w6929(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_48922 = c.fn->held_()[0]; const Value py2_48923 = c.fn->held_()[1]; const Value r_48924 = c.fn->held_()[2]; const Value c2_48925 = c.fn->held_()[3]; const Value on13_48926 = c.fn->held_()[4]; Box* rim4_48927 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t97664 = self; ({ const Value t97665[] = {px3_48922, py2_48923, r_48924, c2_48925, on13_48926, rim4_48927->v}; invoke(t97664, NM(287), SITE(63704), t97665, uint32_t(6)); }); });
}
// toward 4770
Value w6936(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48960 = c[0]; Value n3_48961 = c[1]; Value f3_48962 = c[2]; 
Value a2_48963 = ({ const Value t97722[] = {c2_48960}; call(G.hue_141, undefined, t97722, uint32_t(1)); }); Value b_48964 = ({ const Value t97723[] = {n3_48961}; call(G.hue_141, undefined, t97723, uint32_t(1)); });
return ({ Value t97731 = ({ Value t97728 = add(TX(533), ({ const Value t97724[] = {({ const Value t97725[] = {get(a2_48963, NM(158), SITE(63737)), get(b_48964, NM(158), SITE(63738)), f3_48962}; call(G.mix_130, undefined, t97725, uint32_t(3)); })}; call(G.two6_143, undefined, t97724, uint32_t(1)); })); add(t97728, ({ const Value t97726[] = {({ const Value t97727[] = {get(a2_48963, NM(266), SITE(63739)), get(b_48964, NM(266), SITE(63740)), f3_48962}; call(G.mix_130, undefined, t97727, uint32_t(3)); })}; call(G.two6_143, undefined, t97726, uint32_t(1)); })); }); add(t97731, ({ const Value t97729[] = {({ const Value t97730[] = {get(a2_48963, NM(127), SITE(63741)), get(b_48964, NM(127), SITE(63742)), f3_48962}; call(G.mix_130, undefined, t97730, uint32_t(3)); })}; call(G.two6_143, undefined, t97729, uint32_t(1)); })); });
}
// back 4907
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value p_49068 = c[0]; Value S37_49069 = c[1]; 
Value H6_49070 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t97892 = p_49068; ({ const Value t97893[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(482), TX(5888), Value(1.2)}; invoke(t97892, NM(307), SITE(63856), t97893, uint32_t(5)); }); });
(void)({ const Value t97894 = p_49068; ({ const Value t97895[] = {H6_49070, Value(10.0), ({ const Value t97896 = p_49068; ({ const Value t97897[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(541), TX(477), TX(5889)}; invoke(t97896, NM(618), SITE(63857), t97897, uint32_t(7)); }); }), TX(4408), Value(1.4)}; invoke(t97894, NM(307), SITE(63858), t97895, uint32_t(5)); }); });
(void)({ const Value t97898 = p_49068; ({ const Value t97899[] = {({ const Value t97900 = H6_49070; ({ const Value t97901[] = {Value(function(w6969, "", 2, {}, 2))}; invoke(t97900, NM(16), SITE(63859), t97901, uint32_t(1)); }); }), Value(9.0), ({ const Value t97902 = p_49068; ({ const Value t97903[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(472), TX(482)}; invoke(t97902, NM(618), SITE(63860), t97903, uint32_t(6)); }); }), TX(15)}; invoke(t97898, NM(307), SITE(63861), t97899, uint32_t(4)); }); });
(void)({ const Value t97904 = p_49068; ({ const Value t97905[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t97906 = p_49068; ({ const Value t97907[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t97906, NM(1758), SITE(63862), t97907, uint32_t(3)); }); })}; invoke(t97904, NM(262), SITE(63863), t97905, uint32_t(4)); }); });
(void)({ const Value t97908 = p_49068; ({ const Value t97909[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5452)}; invoke(t97908, NM(262), SITE(63864), t97909, uint32_t(4)); }); });
(void)({ const Value t97910 = p_49068; ({ const Value t97911[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5890), TX(390)}; invoke(t97910, NM(838), SITE(63865), t97911, uint32_t(5)); }); });
(void)({ const Value t97912 = p_49068; ({ const Value t97913[] = {S37_49069, Value(81.0), made(SHAPE(1162), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5891), TX(5892), TX(5893)}), TX(5894)})}; invoke(t97912, NM(2583), SITE(63866), t97913, uint32_t(3)); }); });
(void)({ const Value t97914 = p_49068; ({ const Value t97915[] = {S37_49069, get(S37_49069, NM(24), SITE(63867)), get(S37_49069, NM(251), SITE(63868)), Value(82.4), Value(2.6), TX(5894)}; invoke(t97914, NM(1047), SITE(63869), t97915, uint32_t(6)); }); });
(void)({ const Value t97916 = p_49068; ({ const Value t97917[] = {S37_49069, Value(56.0), Value(14.0), TX(5891), made(SHAPE(1163), {made(SHAPE(1136), {Value(0.7), Value(0.13), Value(0.62)}), TX(391)})}; invoke(t97916, NM(2584), SITE(63870), t97917, uint32_t(5)); }); });
(void)({ const Value t97918 = p_49068; ({ const Value t97919[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5895)}; invoke(t97918, NM(48), SITE(63871), t97919, uint32_t(5)); }); });
(void)({ const Value t97920 = p_49068; ({ const Value t97921[] = {add(TX(5517), get(S37_49069, NM(2585), SITE(63872))), Value((-40.0)), Value(24.5), Value(7.6), TX(5892), made(SHAPE(1166), {Value(44.0)})}; invoke(t97920, NM(109), SITE(63873), t97921, uint32_t(6)); }); });
(void)({ const Value t97922 = p_49068; ({ const Value t97923[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5896), TX(5897)}; invoke(t97922, NM(299), SITE(63874), t97923, uint32_t(7)); }); });
if (!truthy(get(p_49068, NM(2181), SITE(63875)))) {
(void)({ const Value t97924 = p_49068; ({ const Value t97925[] = {TX(5898), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t97924, NM(49), SITE(63876), t97925, uint32_t(6)); }); });
}
for (Walk t97926(({ const Value t97928 = listed({TX(5899), TX(3907), TX(5227), TX(5226)}); invoke(t97928, NM(52), SITE(63877), nullptr, uint32_t(0)); })); t97926.next();) { const Value t97927 = listOf(t97926.now()); Value i_49073 = element(t97927, 0.0); Value n3_49074 = element(t97927, 1.0);
{
double x_49075 = (64.0 + (double(i32(num(i_49073)) & i32(1.0)) * 40.0)); double y_49076 = ((-56.0) + (double(i32(num(i_49073)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t97929 = p_49068; ({ const Value t97930[] = {Value(x_49075), Value(y_49076), Value(36.0), Value(42.0), Value(4.0), ({ const Value t97931 = p_49068; ({ const Value t97932[] = {Value(x_49075), Value((y_49076 + 20.0)), Value(26.0)}; invoke(t97931, NM(1758), SITE(63878), t97932, uint32_t(3)); }); })}; invoke(t97929, NM(113), SITE(63879), t97930, uint32_t(6)); }); });
(void)({ const Value t97933 = p_49068; ({ const Value t97934[] = {Value((x_49075 + 1.6)), Value((y_49076 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5900)}; invoke(t97933, NM(113), SITE(63880), t97934, uint32_t(6)); }); });
{ double k_49077 = 0.0;
for (; (k_49077 <= 4.0); (k_49077 = (k_49077 + 1.0))) {
{
Value a2_49078 = ({ const Value t97936[] = {Value(((-58.0) + (k_49077 * 29.0)))}; call(G.clk_129, undefined, t97936, uint32_t(1)); }); double c2_49079 = std::cos(num(a2_49078)); double q2_49080 = std::sin(num(a2_49078));
(void)({ const Value t97937 = p_49068; ({ const Value t97938[] = {(((!equal(i_49073, Value(3.0)) && (k_49077 == 4.0)) || (equal(i_49073, Value(3.0)) && !truthy(k_49077))) ? TX(391) : TX(5891)), Value((truthy(Jmod(k_49077, 2.0)) ? 1.0 : 2.0)), Value(((x_49075 + 18.0) + (c2_49079 * 18.0))), Value(((y_49076 + 25.0) + (q2_49080 * 18.0))), Value(((x_49075 + 18.0) + (c2_49079 * 13.5))), Value(((y_49076 + 25.0) + (q2_49080 * 13.5)))}; invoke(t97937, NM(49), SITE(63881), t97938, uint32_t(6)); }); });
}
} }
(void)({ const Value t97939 = p_49068; ({ const Value t97940[] = {n3_49074, Value((x_49075 + 18.0)), Value((y_49076 + 34.5)), Value(7.4), TX(5892), made(SHAPE(1176), {Value(6.0), Value(27.0)})}; invoke(t97939, NM(109), SITE(63882), t97940, uint32_t(6)); }); });
}
}
return undefined;
}
// cell 6388
Value w7095(const Call& c) { (void)c; Value self = c.self;    Value p_49713 = c[0]; Value f3_49714 = c[1]; Value c2_49715 = c[2]; 
(void)({ const Value t100135 = p_49713; ({ const Value t100136[] = {Value((num(({ const Value t100137 = self; ({ const Value t100138[] = {f3_49714}; invoke(t100137, NM(114), SITE(65275), t100138, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t100139 = self; ({ const Value t100140[] = {f3_49714}; invoke(t100139, NM(562), SITE(65276), t100140, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_49714)))), c2_49715}; invoke(t100135, NM(245), SITE(65277), t100136, uint32_t(5)); }); });
return undefined;
}
// pos 6484
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49759 = c[0]; Value r_49760 = c[1]; 
return listed({({ const Value t100279 = self; ({ const Value t100280[] = {({ const Value t100281[] = {Value((num(r_49760) / num(get(S37_49759, NM(251), SITE(65379)))))}; call(G.clamp2_128, undefined, t100281, uint32_t(1)); })}; invoke(t100279, NM(114), SITE(65380), t100280, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// S2 8879
Value w7390(const Call& c) { (void)c;     Value t_51018 = c[0]; 
return Value(({ double t103403 = (num(t_51018) * num(t_51018)); (t103403 * (3.0 - (2.0 * num(t_51018)))); }));
}
// niche 9842
Value w7484(const Call& c) { (void)c;     Value q2_51558 = c[0]; 
return (equal(get(q2_51558, NM(116), SITE(69037)), TX(58)) ? made(SHAPE(1278), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_51558, NM(116), SITE(69036)), TX(59)) ? made(SHAPE(1278), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// grown 10882
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51762 = c[0]; Value x_51763 = c[1]; Value y_51764 = c[2]; Value T5_51765 = c[3]; Value l_51766 = c[4]; 
if (!truthy(G.plant_452)) {
return undefined;
}
double w_51767 = 0.12;
for (Walk t104639(l_51766); t104639.next();) { Value p_51768 = t104639.now();
{
double e_51769 = std::fabs(num(element(p_51768, 0.0)));
if ((e_51769 > w_51767)) {
(void)(w_51767 = e_51769);
}
}
}
(void)({ const Value t104640[] = {c2_51762, Value((num(x_51763) - (w_51767 * num(T5_51765)))), Value((num(y_51764) - num(T5_51765))), add(x_51763, Value((w_51767 * num(T5_51765)))), add(y_51764, Value((0.02 * num(T5_51765))))}; call(G.plant_452, undefined, t104640, uint32_t(5)); });
return undefined;
}
// level 11963
Value w7588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_51932 = c[0]; Value low9_51933 = c[1]; 
double lo_51934 = 1000000000.0; double hi_51935 = (-1000000000.0);
{ double q2_51940 = (-6.0);
for (; (q2_51940 <= 6.0); (q2_51940 = (q2_51940 + 1.0))) {
{
Value h4_51941 = ({ const Value t104863 = get(self, NM(4), SITE(69432)); ({ const Value t104864[] = {({ Value t104866 = get(b_51932, NM(78), SITE(69433)); add(t104866, Value(({ double t104865 = (q2_51940 / 6.0); (t104865 * num(get(b_51932, NM(371), SITE(69434)))); }))); })}; invoke(t104863, NM(42), SITE(69435), t104864, uint32_t(1)); }); });
(void)(lo_51934 = Jmin(lo_51934, num(h4_51941)));
(void)(hi_51935 = Jmax(hi_51935, num(h4_51941)));
}
} }
Value X3_51936 = ({ const Value t104867 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t104868[] = {Value(function(w7589, "", 1, {b_51932}, 2))}; invoke(t104867, NM(16), SITE(69436), t104868, uint32_t(1)); }); }); double edge5_51937 = num(({ const Value t104869 = global(NM(14), SITE(69437)); ({ Arr* t104870 = array(1); spread(t104870, ({ const Value t104871 = X3_51936; ({ const Value t104872[] = {Value(function(w7590, "", 1, {self}, 2))}; invoke(t104871, NM(16), SITE(69438), t104872, uint32_t(1)); }); })); const Value t104870r = invoke(t104869, NM(251), SITE(69439), t104870->a, uint32_t(t104870->n)); keep(t104870); t104870r; }); })); Value most2_51938 = ({ const Value t104873[] = {get(b_51932, NM(218), SITE(69440)), Value(edge5_51937)}; call(G.sill_511, undefined, t104873, uint32_t(2)); }); Value here3_51939 = ({ const Value t104874 = get(self, NM(4), SITE(69441)); ({ const Value t104875[] = {get(b_51932, NM(78), SITE(69442))}; invoke(t104874, NM(42), SITE(69443), t104875, uint32_t(1)); }); });
if (equal(get(b_51932, NM(57), SITE(69444)), TX(2160))) {
{
if (((lo_51934 < 24.0) || (hi_51935 > 420.0))) {
return null;
}
(void)({ const double t104876 = 0.0; set(b_51932, NM(192), Value(t104876), SITE(69445)); t104876; });
}
} else {
{
(void)({ const double t104878 = ({ double t104877 = (num(here3_51939) - (num(low9_51933) * num(most2_51938))); Jmin(t104877, (lo_51934 - 1.6)); }); set(b_51932, NM(192), Value(t104878), SITE(69446)); t104878; });
if (((({ double t104879 = (num(here3_51939) - num(get(b_51932, NM(192), SITE(69447)))); (t104879 > (num(most2_51938) * 1.05)); }) || ({ double t104881 = ({ double t104880 = hi_51935; (t104880 - num(get(b_51932, NM(192), SITE(69448)))); }); (t104881 > (num(most2_51938) * 1.5)); })) || less(get(b_51932, NM(192), SITE(69449)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t104883 = std::sqrt(({ Value t104882 = get(b_51932, NM(218), SITE(69450)); (num(t104882) * num(get(b_51932, NM(363), SITE(69451)))); })); set(b_51932, NM(620), Value(t104883), SITE(69452)); t104883; });
(void)({ const double t104885 = (std::log(({ Value t104884 = get(b_51932, NM(363), SITE(69453)); (num(t104884) / num(get(b_51932, NM(218), SITE(69454)))); })) / 2.0); set(b_51932, NM(121), Value(t104885), SITE(69455)); t104885; });
return b_51932;
}
// apse 12974
Value w7668(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52439 = c[0]; Value a2_52440 = c[1]; Value w_52441 = c[2]; Value h4_52442 = c[3]; Value q2_52443 = c[4]; Value roof5_52444 = c[5]; Value s2_52445 = c[6]; 
(void)({ const Value t106048 = P15_52439; ({ const Value t106049[] = {a2_52440, Value((-2.0)), w_52441, add(h4_52442, Value(2.0)), q2_52443}; invoke(t106048, NM(285), SITE(70291), t106049, uint32_t(5)); }); });
(void)({ const Value t106050 = P15_52439; ({ const Value t106051[] = {listed({listed({Value((num(a2_52440) - 0.4)), Value((num(h4_52442) - 0.2))}), listed({add(a2_52440, Value((num(w_52441) * 0.2))), add(h4_52442, Value((num(w_52441) * 0.26)))}), listed({add(a2_52440, Value((num(w_52441) / 2.0))), add(h4_52442, Value((num(w_52441) * 0.36)))}), listed({add(a2_52440, Value((num(w_52441) * 0.8))), add(h4_52442, Value((num(w_52441) * 0.26)))}), listed({add(add(a2_52440, w_52441), Value(0.4)), Value((num(h4_52442) - 0.2))})}), ({ const Value t106052 = P15_52439; ({ const Value t106053[] = {roof5_52444}; invoke(t106052, NM(279), SITE(70292), t106053, uint32_t(1)); }); })}; invoke(t106050, NM(275), SITE(70293), t106051, uint32_t(2)); }); });
(void)({ const Value t106054[] = {P15_52439, add(a2_52440, Value((num(w_52441) * 0.2))), Value((num(h4_52442) * 0.42)), Value(2.0), Value((num(w_52441) * 0.36)), Value((num(w_52441) * 0.18)), Value((num(h4_52442) * 0.36)), s2_52445}; call(G.win_557, undefined, t106054, uint32_t(8)); });
return undefined;
}
// h4 13487
Value f7710(double q3_52648, Value T5_52638, Box* e_52643) { Globals& G = *now_; 
return ({ const Value t106667[] = {get(T5_52638, NM(266), SITE(70610)), e_52643->v, Value((q3_52648 + 80.0))}; call(G.hash_260, undefined, t106667, uint32_t(3)); });
}
// second2 13994
Value w7761(const Call& c) { (void)c;     Value i_52936 = c[0]; Value l_52937 = c[1]; 
return ({ const Value t107405 = ({ const bool t107401 = (Jmod(num(({ const Value t107400 = get(i_52936, NM(506), SITE(71120)); !t107400.none() ? t107400 : ({ const Value t107399 = get(i_52936, NM(137), SITE(71121)); truthy(t107399) ? t107399 : Value(0.0); }); })), 2.0) == 0.0); t107401 ? Value(t107401) : get(i_52936, NM(486), SITE(71122)); }); !truthy(t107405) ? t107405 : element(({ const Value t107404 = ({ const Value t107402 = l_52937; ({ const Value t107403[] = {Value(function(w7762, "", 1, {i_52936}, 2))}; invoke(t107402, NM(381), SITE(71123), t107403, uint32_t(1)); }); }); truthy(t107404) ? t107404 : listed({TX(2)}); }), 0.0); });
}
// glow 14160
Value w7810(const Call& c) { (void)c;     Value K_53074 = c[0]; Value T5_53075 = c[1]; Value c2_53076 = c[2]; Value t107726 = c[3]; if (t107726.undef()) t107726 = Value(0.7); Value k_53077 = t107726; 
return ({ const Value t107727 = K_53074; ({ const Value t107728[] = {({ const Value t107729 = K_53074; ({ const Value t107730[] = {({ const Value t107731 = T5_53075; ({ const Value t107732[] = {c2_53076}; invoke(t107731, NM(794), SITE(71339), t107732, uint32_t(1)); }); }), c2_53076, Value((num(k_53077) * num(get(get(K_53074, NM(192), SITE(71340)), NM(224), SITE(71341)))))}; invoke(t107729, NM(264), SITE(71342), t107730, uint32_t(3)); }); })}; invoke(t107727, NM(263), SITE(71343), t107728, uint32_t(1)); }); });
}
// H6 14886
Value f7882(Value Q6_53435, Value K_53408, Value i_53409) { 
return ({ const Value t108744 = get(K_53408, NM(79), SITE(71964)); ({ const Value t108745[] = {Q6_53435, Value((num(get(i_53409, NM(139), SITE(71965))) - 3.0))}; invoke(t108744, NM(54), SITE(71966), t108745, uint32_t(2)); }); });
}
Value w7882(const Call& c) { (void)c; const Value K_53408 = c.fn->held_()[0]; const Value i_53409 = c.fn->held_()[1]; return Value(f7882(c[0], K_53408, i_53409)); }
// function 15002
Value w7898(const Call& c) { (void)c;   const Value P15_53487 = c.fn->held_()[0]; const Value green4_53497 = c.fn->held_()[1]; const Value foot8_53494 = c.fn->held_()[2]; const Value T5_53486 = c.fn->held_()[3]; const Value K_53484 = c.fn->held_()[4]; const double peak3_53490 = num(c.fn->held_()[5]); const double W9_53489 = num(c.fn->held_()[6]); const Value i_53485 = c.fn->held_()[7]; const double h4_53488 = num(c.fn->held_()[8]);   
(void)({ const Value t109007 = P15_53487; ({ const Value t109008[] = {({ Arr* t109009 = array(2); spread(t109009, f7895(green4_53497, 72.0, peak3_53490, W9_53489)); spread(t109009, foot8_53494); Value{t109009}; }), get(T5_53486, NM(1327), SITE(72139)), Value(false)}; invoke(t109007, NM(275), SITE(72140), t109008, uint32_t(3)); }); });
for (Walk t109010(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t109010.next();) { const Value t109011 = listOf(t109010.now()); Value lo_53530 = element(t109011, 0.0); Value hi_53531 = element(t109011, 1.0); Value k_53532 = element(t109011, 2.0); Value q2_53533 = element(t109011, 3.0);
{
Value top4_53534 = f7896(lo_53530, hi_53531, k_53532, green4_53497, i_53485, K_53484, P15_53487, h4_53488, peak3_53490, W9_53489); Value low9_53535 = ({ double t109012 = (num(lo_53530) - 0.3); double t109013 = (num(hi_53531) - 0.42); f7896(Value(t109012), Value(t109013), add(k_53532, Value(4.0)), green4_53497, i_53485, K_53484, P15_53487, h4_53488, peak3_53490, W9_53489); }); Value tips_53536 = f7895(Value(function(w7899, "", 2, {top4_53534, T5_53486, k_53532, Value(peak3_53490), Value(W9_53489), Value(h4_53488), i_53485, K_53484, P15_53487}, 2)), 110.0, peak3_53490, W9_53489);
(void)({ const Value t109014 = P15_53487; ({ const Value t109015[] = {({ Arr* t109016 = array(2); spread(t109016, tips_53536); spread(t109016, ({ const Value t109017 = f7895(low9_53535, 40.0, peak3_53490, W9_53489); invoke(t109017, NM(222), SITE(72141), nullptr, uint32_t(0)); })); Value{t109016}; })}; invoke(t109014, NM(274), SITE(72142), t109015, uint32_t(1)); }); });
(void)({ Value t109021 = get(P15_53487, NM(160), SITE(72144)); ({ const Value t109020 = ({ const Value t109018 = K_53484; ({ const Value t109019[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_53533, Value(0.1))}; invoke(t109018, NM(263), SITE(72143), t109019, uint32_t(2)); }); }); set(t109021, NM(27), t109020, SITE(72145)); t109020; }); });
(void)({ const Value t109022 = get(P15_53487, NM(160), SITE(72146)); invoke(t109022, NM(182), SITE(72147), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109023 = P15_53487; ({ const Value t109024[] = {({ Arr* t109025 = array(3); spread(t109025, ({ const Value t109026 = f7895(green4_53497, 72.0, peak3_53490, W9_53489); ({ const Value t109027[] = {Value(function(w7900, "", 1, {Value(peak3_53490)}, 2))}; invoke(t109026, NM(53), SITE(72148), t109027, uint32_t(1)); }); })); t109025->push(listed({Value((peak3_53490 + W9_53489)), Value((f7888(Value((peak3_53490 + W9_53489)), K_53484, i_53485, P15_53487) - 1.0))})); t109025->push(listed({Value((peak3_53490 + 60.0)), Value((f7888(Value((peak3_53490 + 60.0)), K_53484, i_53485, P15_53487) - 1.0))})); Value{t109025}; }), Value(0.14)}; invoke(t109023, NM(280), SITE(72149), t109024, uint32_t(2)); }); });
return undefined;
}
// smock 16905
Value w8007(const Call& c) { Globals& G = *now_; (void)c;     Value K_54384 = c[0]; Value i_54385 = c[1]; Value T5_54386 = c[2]; 
Value P15_54387 = f139(K_54384, T5_54386, made(SHAPE(1296), {Value(0.2)})); Value w_54388 = (less(({ const Value t111626 = T5_54386; ({ const Value t111627[] = {Value(1.0)}; invoke(t111626, NM(158), SITE(74004), t111627, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_54389 = ({ const Value t111628 = K_54384; ({ const Value t111629[] = {add(TX(6692), get(i_54385, NM(78), SITE(74005))), Value((num(({ const Value t111630[] = {({ const Value t111631 = get(get(K_54384, NM(151), SITE(74006)), NM(345), SITE(74007)); truthy(t111631) ? t111631 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_256, undefined, t111630, uint32_t(3)); })) * 0.09))}; invoke(t111628, NM(391), SITE(74008), t111629, uint32_t(2)); }); }); bool go4_54390 = less(get(get(K_54384, NM(151), SITE(74009)), NM(135), SITE(74010)), Value((-9.0)), 1);
(void)({ const Value t111632 = P15_54387; ({ const Value t111633[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t111632, NM(113), SITE(74011), t111633, uint32_t(5)); }); });
(void)({ const Value t111634 = P15_54387; ({ const Value t111635[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_54385, NM(137), SITE(74012))}; invoke(t111634, NM(284), SITE(74013), t111635, uint32_t(9)); }); });
(void)({ const Value t111636 = P15_54387; ({ const Value t111637[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t111636, NM(113), SITE(74014), t111637, uint32_t(5)); }); });
(void)({ const Value t111638 = P15_54387; ({ const Value t111639[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_54388}; invoke(t111638, NM(275), SITE(74015), t111639, uint32_t(2)); }); });
(void)({ const Value t111640 = P15_54387; ({ const Value t111641[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t111640, NM(280), SITE(74016), t111641, uint32_t(2)); }); });
(void)({ const Value t111642 = P15_54387; ({ const Value t111643[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t111642, NM(275), SITE(74017), t111643, uint32_t(2)); }); });
if (less(get(K_54384, NM(358), SITE(74018)), Value(0.4), 1)) {
(void)({ const Value t111644 = P15_54387; ({ const Value t111645[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t111646 = P15_54387; ({ const Value t111647[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t111646, NM(279), SITE(74019), t111647, uint32_t(1)); }); }), Value(false)}; invoke(t111644, NM(275), SITE(74020), t111645, uint32_t(3)); }); });
}
(void)({ const Value t111648 = P15_54387; ({ const Value t111649[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_54385, NM(137), SITE(74021)), Value(1.0))}; invoke(t111648, NM(284), SITE(74022), t111649, uint32_t(9)); }); });
(void)({ const Value t111650 = P15_54387; ({ const Value t111651[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_54387, NM(269), SITE(74023)), Value(0.7)}; invoke(t111650, NM(276), SITE(74024), t111651, uint32_t(3)); }); });
Value l_54391 = Value(array()); Value s2_54392 = Value(array());
{ double e_54393 = 0.0;
for (; (e_54393 < 4.0); (e_54393 = (e_54393 + 1.0))) {
{
Value q2_54394 = add((go4_54390 ? t_54389 : Value(0.6)), Value(((e_54393 * M_PI) / 2.0))); double u_54395 = std::cos(num(q2_54394)); double v_54396 = std::sin(num(q2_54394));
(void)({ const Value t111653 = l_54391; ({ const Value t111654[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_54395 * 12.0)), Value((17.0 + (v_54396 * 12.0)))})})}; invoke(t111653, NM(2), SITE(74025), t111654, uint32_t(1)); }); });
{ double k_54397 = 0.0;
for (; (k_54397 <= 6.0); (k_54397 = (k_54397 + 1.0))) {
{
double r_54398 = (2.6 + (k_54397 * 1.55));
(void)({ const Value t111656 = s2_54392; ({ const Value t111657[] = {listed({listed({Value((u_54395 * r_54398)), Value((17.0 + (v_54396 * r_54398)))}), listed({Value(((u_54395 * r_54398) - (v_54396 * 1.9))), Value(((17.0 + (v_54396 * r_54398)) + (u_54395 * 1.9)))})})}; invoke(t111656, NM(2), SITE(74026), t111657, uint32_t(1)); }); });
}
} }
(void)({ const Value t111658 = s2_54392; ({ const Value t111659[] = {listed({listed({Value(((u_54395 * 2.6) - (v_54396 * 1.9))), Value(((17.0 + (v_54396 * 2.6)) + (u_54395 * 1.9)))}), listed({Value(((u_54395 * 11.9) - (v_54396 * 1.9))), Value(((17.0 + (v_54396 * 11.9)) + (u_54395 * 1.9)))})})}; invoke(t111658, NM(2), SITE(74027), t111659, uint32_t(1)); }); });
}
} }
(void)({ const Value t111660 = P15_54387; ({ const Value t111661[] = {s2_54392, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T5_54386, NM(265), SITE(74028))))))}; invoke(t111660, NM(276), SITE(74029), t111661, uint32_t(3)); }); });
(void)({ const Value t111662 = P15_54387; ({ const Value t111663[] = {l_54391, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T5_54386, NM(265), SITE(74030))))))}; invoke(t111662, NM(276), SITE(74031), t111663, uint32_t(3)); }); });
(void)({ const Value t111664 = P15_54387; ({ const Value t111665[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t111664, NM(262), SITE(74032), t111665, uint32_t(4)); }); });
return undefined;
}
// top3 17166
double f8022(Value a2_54531) { 
return (52.0 + (10.0 * std::cos((num(a2_54531) / 120.0))));
}
// function 17721
Value w8061(const Call& c) { (void)c;     Value a2_54842 = c[0]; 
return listed({listed({a2_54842, Value(0.0)}), listed({a2_54842, Value(7.0)})});
}
// tanks 18024
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55079 = c[0]; Value r_55080 = c[1]; Value s2_55081 = c[2]; 
double n3_55082 = (3.0 + double(i32((num(({ const Value t113697[] = {Value(2.0)}; call(r_55080, undefined, t113697, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_55083 = 0.0;
for (; (e_55083 < n3_55082); (e_55083 = (e_55083 + 1.0))) {
{
double w_55084 = (15.0 + (7.0 * num(({ const Value t113699[] = {s2_55081, Value(e_55083)}; call(G.hash_260, undefined, t113699, uint32_t(2)); })))); double a2_55085 = ((e_55083 - (n3_55082 / 2.0)) * 23.0); double h4_55086 = (11.0 + (5.0 * num(({ const Value t113700[] = {s2_55081, Value(e_55083), Value(1.0)}; call(G.hash_260, undefined, t113700, uint32_t(3)); }))));
(void)({ const Value t113701 = P15_55079; ({ const Value t113702[] = {Value(a2_55085), Value((-1.0)), Value(w_55084), Value((h4_55086 + 1.0)), ({ Value t113704 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t113704, double(i32((num(({ const Value t113703[] = {s2_55081, Value(e_55083), Value(2.0)}; call(G.hash_260, undefined, t113703, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t113701, NM(285), SITE(75234), t113702, uint32_t(5)); }); });
(void)({ const Value t113705 = P15_55079; ({ const Value t113706[] = {listed({listed({listed({Value(a2_55085), Value(h4_55086)}), listed({Value((a2_55085 + w_55084)), Value(h4_55086)})}), listed({listed({Value((a2_55085 + (w_55084 * 0.2))), Value(0.0)}), listed({Value((a2_55085 + (w_55084 * 0.7))), Value(h4_55086)})})}), get(P15_55079, NM(269), SITE(75235)), Value(0.7)}; invoke(t113705, NM(276), SITE(75236), t113706, uint32_t(3)); }); });
}
} }
(void)({ const Value t113707 = P15_55079; ({ const Value t113708[] = {listed({listed({listed({Value(((-n3_55082) * 11.5)), Value(2.0)}), listed({Value((n3_55082 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t113707, NM(276), SITE(75237), t113708, uint32_t(3)); }); });
return undefined;
}
// plough 19729
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value K_55746 = c[0]; Value q2_55747 = c[1]; Value T5_55748 = c[2]; 
Value doy_55749 = ({ const Value t115215[] = {K_55746}; call(G.doyOf_468, undefined, t115215, uint32_t(1)); }); bool on13_55750 = ((less(doy_55749, Value(250.0), 1) && less(doy_55749, Value(330.0), 0)) || (less(doy_55749, Value(66.0), 1) && less(doy_55749, Value(118.0), 0))); Value g_55751 = ({ const Value t115216[] = {K_55746, Value(80.0), Value(2.0), Value((num(({ const Value t115217 = T5_55748; ({ const Value t115218[] = {Value(1.0)}; invoke(t115217, NM(158), SITE(76222), t115218, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115216, uint32_t(4)); }); Value X_55752 = ((on13_55750 && less(get(get(K_55746, NM(151), SITE(76226)), NM(520), SITE(76227)), Value(0.4), 0)) ? ({ Value t115219 = get(q2_55747, NM(78), SITE(76223)); add(t115219, get(g_55751, NM(7), SITE(76224))); }) : get(q2_55747, NM(78), SITE(76225))); Value d_55753 = get(g_55751, NM(145), SITE(76228));
(void)({ const Value t115220 = K_55746; ({ const Value t115221[] = {made(SHAPE(1320), {TX(1881), X_55752, d_55753, Value((on13_55750 ? 2.0 : 0.0)), Value(4.6), ({ Value t115222 = listed({TX(1293), TX(6741), TX(6742)}); element(t115222, Jmod(std::fabs(num(get(q2_55747, NM(141), SITE(76229)))), 3.0)); }), get(g_55751, NM(111), SITE(76230)), Value(less(get(get(K_55746, NM(192), SITE(76231)), NM(378), SITE(76232)), Value(1.0), 1))}), get(q2_55747, NM(139), SITE(76233)), get(T5_55748, NM(1473), SITE(76234))}; invoke(t115220, NM(1513), SITE(76235), t115221, uint32_t(3)); }); });
const Value t115225 = listOf(({ const Value t115223 = T5_55748; ({ const Value t115224[] = {Value((num(X_55752) - (num(d_55753) * 3.4)))}; invoke(t115223, NM(54), SITE(76236), t115224, uint32_t(1)); }); })); Value x_55754 = element(t115225, 0.0); Value y_55755 = element(t115225, 1.0); Value P15_55756 = ({ Value t115227 = ({ Obj* t115226 = object(3); copyInto(t115226, T5_55748); t115226->put(NM(7), x_55754); t115226->put(NM(8), y_55755); Value{t115226}; }); f139(K_55746, t115227, made(SHAPE(231), {d_55753})); });
(void)({ const Value t115228 = P15_55756; ({ const Value t115229[] = {({ Arr* t115230 = array(3); t115230->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t115230->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t115230, ({ const Value t115231 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t115232[] = {Value(function(w8234, "", 1, {}, 2))}; invoke(t115231, NM(16), SITE(76237), t115232, uint32_t(1)); }); })); Value{t115230}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t115228, NM(276), SITE(76238), t115229, uint32_t(3)); }); });
if ((on13_55750 && less(get(get(K_55746, NM(192), SITE(76239)), NM(378), SITE(76240)), Value((-2.0)), 1))) {
{
const Value t115233 = K_55746; needObject(t115233); Value c2_55758 = get(t115233, NM(160), SITE(76241));
(void)({ const Value t115234 = c2_55758; invoke(t115234, NM(180), SITE(76242), nullptr, uint32_t(0)); });
{ double e_55759 = 0.0;
for (; (e_55759 < 11.0); (e_55759 = (e_55759 + 1.0))) {
(void)({ const Value t115236 = K_55746; ({ const Value t115237[] = {c2_55758, ({ const Value t115238 = P15_55756; ({ const Value t115239[] = {Value(({ double t115241 = ((-4.0) - (1.5 * e_55759)); (t115241 + (1.4 * std::sin(({ double t115240 = (num(get(K_55746, NM(154), SITE(76243))) * 0.9); (t115240 + (e_55759 * 2.0)); })))); }))}; invoke(t115238, NM(114), SITE(76244), t115239, uint32_t(1)); }); }), ({ const Value t115242 = P15_55756; ({ const Value t115243[] = {Value(({ double t115246 = (1.4 + (1.6 * num(({ const Value t115244[] = {get(q2_55747, NM(141), SITE(76245)), Value(e_55759)}; call(G.hash_260, undefined, t115244, uint32_t(2)); })))); (t115246 + (0.8 * std::sin(({ double t115245 = (num(get(K_55746, NM(154), SITE(76246))) * 1.3); (t115245 + e_55759); })))); }))}; invoke(t115242, NM(271), SITE(76247), t115243, uint32_t(1)); }); }), Value((0.5 * num(get(T5_55748, NM(265), SITE(76248))))), Value(({ double t115247 = (num(get(K_55746, NM(154), SITE(76249))) * 19.0); (t115247 + (e_55759 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t115236, NM(1521), SITE(76250), t115237, uint32_t(8)); }); });
} }
(void)({ const Value t115252 = ({ const Value t115248 = K_55746; ({ const Value t115249[] = {({ const Value t115250 = K_55746; ({ const Value t115251[] = {get(get(K_55746, NM(192), SITE(76251)), NM(49), SITE(76252)), G.WHITE2_459, Value((0.5 * num(get(get(K_55746, NM(192), SITE(76253)), NM(293), SITE(76254)))))}; invoke(t115250, NM(264), SITE(76255), t115251, uint32_t(3)); }); })}; invoke(t115248, NM(263), SITE(76256), t115249, uint32_t(1)); }); }); set(c2_55758, NM(179), t115252, SITE(76257)); t115252; });
(void)({ const double t115253 = 1.1; set(c2_55758, NM(183), Value(t115253), SITE(76258)); t115253; });
(void)({ const Value t115254 = c2_55758; invoke(t115254, NM(184), SITE(76259), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26343
Value w8442(const Call& c) { (void)c;     Value a2_56558 = c[0]; Value b2_56559 = c[1]; 
return add(a2_56558, element(b2_56559, 1.0));
}
// beside 29437
Value w8561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56921 = c[0]; Value s2_56922 = c[1]; Value v_56923 = c[2]; Value here3_56924 = c[3]; Value off3_56925 = c[4]; 
Value T5_56926 = get(self, NM(562), SITE(77722)); double me_56927 = Jmax(0.0, num(({ const Value t117673 = T5_56926; ({ const Value t117674[] = {get(T5_56926, NM(581), SITE(77723))}; invoke(t117673, NM(511), SITE(77724), t117674, uint32_t(1)); }); })));
for (Walk t117675(get(T5_56926, NM(204), SITE(77725))); t117675.next();) { Value o2_56933 = t117675.now();
if (truthy(({ const bool t117679 = (((less(get(o2_56933, NM(145), SITE(77726)), Value(0.0), 1) && !truthy(get(o2_56933, NM(743), SITE(77727)))) && !truthy(get(o2_56933, NM(553), SITE(77728)))) && !truthy(get(o2_56933, NM(2769), SITE(77729)))); !t117679 ? Value(t117679) : ({ const Value t117678 = get(o2_56933, NM(765), SITE(77730)); truthy(t117678) ? t117678 : ({ const Value t117677 = ({ const Value t117676 = get(o2_56933, NM(1395), SITE(77731)); !truthy(t117676) ? t117676 : get(get(get(T5_56926, NM(4), SITE(77732)), NM(79), SITE(77733)), NM(499), SITE(77734)); }); !truthy(t117677) ? t117677 : Value(less(v_56923, Value(45.0), 1)); }); }); }))) {
{
double d2_56934 = (num(get(o2_56933, NM(78), SITE(77735))) - num(s2_56922)); bool by3_56935 = ((((std::fabs(d2_56934) < 15.0) && less(v_56923, Value(25.0), 1)) && !truthy(off3_56925)) && (std::fabs((num(get(o2_56933, NM(54), SITE(77736))) - me_56927)) > 0.45));
(void)({ const Value t117683 = (by3_56935 ? add(({ const Value t117680 = get(o2_56933, NM(2088), SITE(77737)); truthy(t117680) ? t117680 : Value(0.0); }), dt_56921) : Value(Jmax(0.0, ({ Value t117682 = ({ const Value t117681 = get(o2_56933, NM(2088), SITE(77738)); truthy(t117681) ? t117681 : Value(0.0); }); (num(t117682) - (num(dt_56921) * 2.0)); })))); set(o2_56933, NM(2088), t117683, SITE(77739)); t117683; });
if (truthy(({ const Value t117691 = ({ const Value t117690 = ({ const Value t117689 = ({ const Value t117688 = ({ const Value t117687 = ({ const Value t117685 = ({ const Value t117684 = get(self, NM(1847), SITE(77740)); truthy(t117684) ? t117684 : get(o2_56933, NM(2348), SITE(77741)); }); truthy(t117685) ? t117685 : off3_56925; }); truthy(t117687) ? t117687 : Value(({ Value t117686 = get(T5_56926, NM(154), SITE(77742)); less(t117686, get(self, NM(2181), SITE(77743)), 0); })); }); truthy(t117688) ? t117688 : Value(less(v_56923, Value(25.0), 0)); }); truthy(t117689) ? t117689 : Value((std::fabs(d2_56934) > 35.0)); }); truthy(t117690) ? t117690 : Value((std::fabs((num(get(o2_56933, NM(188), SITE(77744))) - num(v_56923))) > 9.0)); }); truthy(t117691) ? t117691 : get(self, NM(2789), SITE(77745)); }))) {
continue;
}
bool may_56936 = (equal(get(here3_56924, NM(497), SITE(77746)), Value(0.0)) || (!truthy(get(get(get(T5_56926, NM(4), SITE(77747)), NM(79), SITE(77748)), NM(499), SITE(77749))) && equal(get(o2_56933, NM(765), SITE(77750)), TX(6889))));
if (((!may_56936 || !((less(get(self, NM(563), SITE(77751)), Value(0.5), 1) && less(get(o2_56933, NM(1173), SITE(77752)), Value(2.0), 1)) || less(get(o2_56933, NM(2088), SITE(77753)), Value(1.5), 1))) || (less(get(o2_56933, NM(2799), SITE(77754)), Value(100000000.0), 0) && ({ Value t117692 = get(o2_56933, NM(2799), SITE(77755)); less(t117692, Value((num(v_56923) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t117697 = made(SHAPE(1396), {o2_56933, ({ const Value t117693 = self; ({ const Value t117694[] = {Value(2000.0), Value(6000.0)}; invoke(t117693, NM(458), SITE(77756), t117694, uint32_t(2)); }); }), ({ const Value t117695 = self; ({ const Value t117696[] = {Value(6.0), Value(10.0)}; invoke(t117695, NM(458), SITE(77757), t117696, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_56923}); set(self, NM(1847), t117697, SITE(77758)); t117697; });
(void)({ const Value t117699 = o2_56933; Value t117698 = get(t117699, NM(1048), SITE(77759)); if (!truthy(t117698)) { t117698 = get(o2_56933, NM(1395), SITE(77761)); set(t117699, NM(1048), t117698, SITE(77760)); } t117698; });
({ const Value t117700 = get(self, NM(1888), SITE(77762)); const Value t117702 = get(t117700, NM(1847), SITE(77763)); const double t117703 = (num(t117702) + 1.0); set(t117700, NM(1847), Value(t117703), SITE(77764)); t117703; });
}
}
}
Value r_56928 = get(self, NM(1847), SITE(77765));
(void)({ const bool t117704 = !!truthy(r_56928); set(self, NM(2790), Value(t117704), SITE(77766)); t117704; });
if (!truthy(r_56928)) {
return undefined;
}
Value o_56929 = get(r_56928, NM(143), SITE(77767)); double d_56930 = (num(get(o_56929, NM(78), SITE(77768))) - num(s2_56922));
(void)({ const Value t117705 = r_56928; const Value t117707 = get(t117705, NM(153), SITE(77769)); const Value t117708 = add(t117707, dt_56921); set(t117705, NM(153), t117708, SITE(77770)); t117708; });
(void)({ const Value t117709 = r_56928; const Value t117711 = get(t117709, NM(12), SITE(77771)); const double t117712 = (num(t117711) - (num(v_56923) * num(dt_56921))); set(t117709, NM(12), Value(t117712), SITE(77772)); t117712; });
(void)({ const Value t117713 = ((std::fabs(d_56930) > 70.0) ? add(get(r_56928, NM(1486), SITE(77773)), dt_56921) : Value(0.0)); set(r_56928, NM(1486), t117713, SITE(77774)); t117713; });
(void)({ const double t117714 = Jmax(num(get(r_56928, NM(188), SITE(77775))), num(v_56923)); set(r_56928, NM(188), Value(t117714), SITE(77776)); t117714; });
if ((!truthy(get(r_56928, NM(115), SITE(77777))) && (less(get(T5_56926, NM(2675), SITE(77778)), Value(7.0), 0) || (equal(get(T5_56926, NM(564), SITE(77779)), Value(1.0)) && (me_56927 < 0.5))))) {
(void)({ const double t117716 = ((((d_56930 > (-3.0)) && ({ Value t117715 = get(o_56929, NM(109), SITE(77780)); less(t117715, add(v_56923, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_56928, NM(115), Value(t117716), SITE(77781)); t117716; });
} else {
if (truthy(({ const Value t117718 = ({ const Value t117717 = get(r_56928, NM(115), SITE(77782)); !truthy(t117717) ? t117717 : Value(less(get(T5_56926, NM(2675), SITE(77783)), Value(9.0), 1)); }); !truthy(t117718) ? t117718 : Value((std::fabs((num(get(T5_56926, NM(564), SITE(77784))) - me_56927)) < 0.1)); }))) {
(void)({ const double t117719 = 0.0; set(r_56928, NM(115), Value(t117719), SITE(77785)); t117719; });
}
}
Value x_56931 = ({ const Value t117720 = get(r_56928, NM(115), SITE(77786)); truthy(t117720) ? t117720 : Value(((4.5 * std::sin((num(get(r_56928, NM(153), SITE(77787))) * 0.42))) + 1.5)); });
(void)({ const Value t117724 = ({ Value t117723 = ({ Value t117722 = ({ const Value t117721[] = {Value((0.11 * (num(x_56931) - d_56930))), Value((-2.4)), Value(2.4)}; call(G.clamp4_256, undefined, t117721, uint32_t(3)); }); add(t117722, Value((0.6 * (num(v_56923) - num(get(o_56929, NM(188), SITE(77788))))))); }); add(t117723, Value((0.5 * num(get(self, NM(563), SITE(77789)))))); }); set(o_56929, NM(2536), t117724, SITE(77790)); t117724; });
(void)({ const bool t117725 = (equal(get(o_56929, NM(549), SITE(77791)), Value(1.0)) && (me_56927 < 0.5)); set(o_56929, NM(1058), Value(t117725), SITE(77792)); t117725; });
if (truthy(({ const bool t117729 = ((!truthy(get(r_56928, NM(2117), SITE(77793))) && ({ Value t117726 = get(o_56929, NM(2088), SITE(77794)); less(t117726, get(r_56928, NM(1243), SITE(77795)), 3); })) && !truthy(get(r_56928, NM(115), SITE(77796)))); !t117729 ? Value(t117729) : ({ const Value t117727 = get(T5_56926, NM(1370), SITE(77797)); ({ const Value t117728[] = {o_56929, Value(3.0), TX(3178)}; invoke(t117727, NM(2753), SITE(77798), t117728, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t117730 = true; set(r_56928, NM(2117), Value(t117730), SITE(77799)); t117730; });
(void)({ const double t117731 = 0.5; set(o_56929, NM(225), Value(t117731), SITE(77800)); t117731; });
(void)({ const double t117732 = 2.2; set(o_56929, NM(725), Value(t117732), SITE(77801)); t117732; });
({ const Value t117733 = get(self, NM(1888), SITE(77802)); const Value t117735 = get(t117733, NM(2386), SITE(77803)); const double t117736 = (num(t117735) + 1.0); set(t117733, NM(2386), Value(t117736), SITE(77804)); t117736; });
(void)({ const double t117740 = ({ Value t117739 = get(r_56928, NM(12), SITE(77805)); Jmin(num(t117739), num(({ const Value t117737 = self; ({ const Value t117738[] = {Value(1200.0), Value(3500.0)}; invoke(t117737, NM(458), SITE(77806), t117738, uint32_t(2)); }); }))); }); set(r_56928, NM(12), Value(t117740), SITE(77807)); t117740; });
(void)({ const Value t117744 = ({ Value t117743 = get(T5_56926, NM(154), SITE(77808)); add(t117743, ({ const Value t117741 = self; ({ const Value t117742[] = {Value(240.0), Value(540.0)}; invoke(t117741, NM(458), SITE(77809), t117742, uint32_t(2)); }); })); }); set(self, NM(2181), t117744, SITE(77810)); t117744; });
}
}
bool sign4_56932 = (less(get(o_56929, NM(2799), SITE(77811)), Value(100000000.0), 0) && ({ double t117748 = std::sqrt(({ double t117747 = Jpow(num(get(o_56929, NM(2799), SITE(77812))), 2.0); (t117747 + ({ double t117746 = (2.0 * num(get(o_56929, NM(761), SITE(77813)))); (t117746 * Jmax(0.0, ({ Value t117745 = get(o_56929, NM(2800), SITE(77814)); (num(t117745) - num(get(o_56929, NM(78), SITE(77815)))); }))); })); })); less(Value(t117748), add(get(o_56929, NM(188), SITE(77816)), Value(3.0)), 0); }));
if (truthy(({ const Value t117758 = ({ const Value t117755 = ({ const Value t117754 = ({ const Value t117753 = ({ const Value t117752 = ({ const Value t117751 = ({ const bool t117750 = sign4_56932; t117750 ? Value(t117750) : ({ const Value t117749 = get(here3_56924, NM(497), SITE(77817)); !truthy(t117749) ? t117749 : get(get(get(T5_56926, NM(4), SITE(77818)), NM(79), SITE(77819)), NM(499), SITE(77820)); }); }); truthy(t117751) ? t117751 : Value(less(get(r_56928, NM(12), SITE(77821)), Value(0.0), 0)); }); truthy(t117752) ? t117752 : Value(less(get(r_56928, NM(1486), SITE(77822)), Value(3.0), 1)); }); truthy(t117753) ? t117753 : Value(less(v_56923, Value(22.0), 0)); }); truthy(t117754) ? t117754 : Value((less(v_56923, Value((num(get(r_56928, NM(188), SITE(77823))) - 5.0)), 0) && !truthy(get(r_56928, NM(115), SITE(77824))))); }); truthy(t117755) ? t117755 : off3_56925; }); truthy(t117758) ? t117758 : Value(!truthy(({ const Value t117756 = get(T5_56926, NM(204), SITE(77825)); ({ const Value t117757[] = {o_56929}; invoke(t117756, NM(306), SITE(77826), t117757, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t117759 = ({ 0.0; undefined; }); set(o_56929, NM(2536), t117759, SITE(77827)); t117759; });
(void)({ const bool t117760 = false; set(o_56929, NM(1058), Value(t117760), SITE(77828)); t117760; });
(void)({ const bool t117761 = true; set(o_56929, NM(2348), Value(t117761), SITE(77829)); t117761; });
Value to2_56937 = ((({ double t117762 = (num(get(o_56929, NM(13), SITE(77830))) * 0.95); less(Value(t117762), add(v_56923, Value(7.0)), 1); }) && (d_56930 > (-8.0))) ? add(v_56923, Value(9.0)) : Value((num(v_56923) - 7.0))); double lim9_56938 = (num(get(here3_56924, NM(497), SITE(77831))) / 3.6);
if ((!sign4_56932 && less(get(r_56928, NM(1486), SITE(77832)), Value(3.0), 2))) {
{
(void)({ const double t117763 = Jmin(num(get(o_56929, NM(109), SITE(77833))), num(to2_56937)); set(o_56929, NM(499), Value(t117763), SITE(77834)); t117763; });
if (truthy(({ const double t117764 = lim9_56938; !truthy(t117764) ? Value(t117764) : Value(equal(get(o_56929, NM(765), SITE(77835)), TX(6889))); }))) {
(void)({ const Value t117766 = ({ const Value t117765[] = {Value((num(to2_56937) / lim9_56938)), Value(1.0), Value(2.4)}; call(G.clamp4_256, undefined, t117765, uint32_t(3)); }); set(o_56929, NM(511), t117766, SITE(77836)); t117766; });
}
}
}
(void)({ const double t117767 = 0.0; set(o_56929, NM(2478), Value(t117767), SITE(77837)); t117767; });
(void)({ const Value t117768 = null; set(self, NM(1847), t117768, SITE(77838)); t117768; });
(void)({ const bool t117769 = false; set(self, NM(2790), Value(t117769), SITE(77839)); t117769; });
(void)({ const double t117771 = ({ Value t117770 = get(self, NM(2181), SITE(77840)); Jmax(num(t117770), num(add(get(T5_56926, NM(154), SITE(77841)), Value(60.0)))); }); set(self, NM(2181), Value(t117771), SITE(77842)); t117771; });
}
}
return undefined;
}
// room 31623
Value w8770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58049 = c[0]; 
Value E2_58050 = get(self, NM(316), SITE(80902));
if (!truthy(E2_58050)) {
return Value((-9.0));
}
bool me_58051 = equal(o_58049, self); Value X_58052 = (me_58051 ? get(self, NM(78), SITE(80903)) : get(o_58049, NM(78), SITE(80904))); Value dir_58053 = (me_58051 ? Value(1.0) : get(o_58049, NM(145), SITE(80905))); double v_58054 = ((num(({ const Value t120725 = get(o_58049, NM(188), SITE(80906)); truthy(t120725) ? t120725 : Value(0.0); })) * num(dir_58053)) * 0.6);
double free4_58055 = 9.0;
{ double k_58057 = 0.0;
for (; (k_58057 < (me_58051 ? 4.0 : 6.0)); (k_58057 = (k_58057 + 1.0))) {
(void)(free4_58055 = ({ double t120729 = free4_58055; Jmin(t120729, num(({ const Value t120727 = E2_58050; ({ const Value t120728[] = {add(X_58052, Value(((k_58057 * v_58054) * (me_58051 ? 1.0 : 0.8)))), dir_58053}; invoke(t120727, NM(1329), SITE(80907), t120728, uint32_t(2)); }); }))); }));
} }
{
double l_58058 = (num(({ const Value t120730 = get(o_58049, NM(59), SITE(80908)); truthy(t120730) ? t120730 : Value(4.6); })) / 2.0);
(void)(free4_58055 = ({ double t120735 = free4_58055; Value t120736 = ({ const Value t120731 = E2_58050; ({ const Value t120732[] = {Value((num(X_58052) - l_58058)), dir_58053}; invoke(t120731, NM(1329), SITE(80909), t120732, uint32_t(2)); }); }); Jmin(Jmin(t120735, num(t120736)), num(({ const Value t120733 = E2_58050; ({ const Value t120734[] = {add(X_58052, Value(l_58058)), dir_58053}; invoke(t120733, NM(1329), SITE(80910), t120734, uint32_t(2)); }); }))); }));
}
Value q2_58056 = ({ const Value t120737 = get(self, NM(4), SITE(80911)); ({ const Value t120738[] = {X_58052}; invoke(t120737, NM(147), SITE(80912), t120738, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t120740 = ({ Value t120739 = add(Value(1.9), (less(dir_58053, Value(0.0), 1) ? get(q2_58056, NM(1344), SITE(80913)) : get(q2_58056, NM(363), SITE(80914)))); add(t120739, Value(free4_58055)); }); (num(t120740) - (equal(get(o_58049, NM(164), SITE(80916)), TX(2048)) ? 0.3 : (truthy(get(o_58049, NM(755), SITE(80915))) ? 1.27 : 0.95))); }))) / (me_58051 ? 2.4 : 3.7)));
}
// aside 31805
Value w8787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58158 = c[0]; 
return Value(Jmax(0.0, ({ double t121034 = (Jmin(0.47, num(({ const Value t121031 = self; ({ const Value t121032[] = {o_58158}; invoke(t121031, NM(1363), SITE(81188), t121032, uint32_t(1)); }); }))) + 0.03); (t121034 - std::fabs(({ double t121033 = Jmax(0.0, num(get(self, NM(581), SITE(81189)))); (t121033 - num(get(o_58158, NM(54), SITE(81190)))); }))); })));
}
// far7 31845
double f8795(Value x_58191, Value o_58174) { 
return ({ double t121111 = std::fabs(({ Value t121109 = get(x_58191, NM(78), SITE(81280)); (num(t121109) - num(get(o_58174, NM(78), SITE(81281)))); })); (t121111 - (num(({ Value t121110 = get(x_58191, NM(59), SITE(81282)); add(t121110, get(o_58174, NM(59), SITE(81283))); })) / 2.0)); });
}
// eat 33077
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value t_58581 = c[0]; 
Value u_58582 = ({ const Value t122586[] = {t_58581, Value(3.4), Value(0.5)}; call(G.tog_1203, undefined, t122586, uint32_t(3)); });
return made(SHAPE(1444), {({ const Value t122587[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_58582}; call(G.mid2_1204, undefined, t122587, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t122589 = (0.05 * num(({ const Value t122588[] = {Value((num(t_58581) * 9.0))}; call(G.sin2_1192, undefined, t122588, uint32_t(1)); }))); (t122589 * (1.0 - num(u_58582))); })))});
}
// lie 33139
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value t_58619 = c[0]; 
return made(SHAPE(1453), {Value(0.14), Value(((-num(G.PI3_1197)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t122644[] = {Value((num(t_58619) * 1.1))}; call(G.sin2_1192, undefined, t122644, uint32_t(1)); }))))});
}
// warrior 33228
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value t_58682 = c[0]; 
return made(SHAPE(1473), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t122753[] = {t_58682}; call(G.sin2_1192, undefined, t122753, uint32_t(1)); }))))});
}
// swing 37527
Value w9068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59204 = c[0]; Value b_59205 = c[1]; Value side7_59206 = c[2]; 
double d_59207 = 99.0;
for (Walk t123688(({ const Value t123689 = get(self, NM(4), SITE(83626)); ({ const Value t123690[] = {Value((num(a2_59204) - 40.0)), add(b_59205, Value(40.0)), TX(65)}; invoke(t123689, NM(75), SITE(83627), t123690, uint32_t(3)); }); })); t123688.next();) { Value i_59208 = t123688.now();
(void)(d_59207 = ({ double t123692 = d_59207; Jmin(t123692, ({ double t123691 = (num(get(i_59208, NM(78), SITE(83628))) - num(b_59205)); Jmax(Jmax(0.0, t123691), (num(a2_59204) - num(get(i_59208, NM(76), SITE(83629))))); })); }));
}
return ((d_59207 > 26.0) ? null : ({ const Value t123693[] = {Value(0.24), ({ const Value t123694[] = {({ const Value t123695 = get(self, NM(4), SITE(83630)); ({ const Value t123696[] = {(truthy(d_59207) ? Value((num(add(a2_59204, b_59205)) / 2.0)) : a2_59204)}; invoke(t123695, NM(147), SITE(83631), t123696, uint32_t(1)); }); }), side7_59206}; call(G.railOff_1329, undefined, t123694, uint32_t(2)); }), ({ const Value t123697[] = {Value(d_59207), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t123697, uint32_t(3)); })}; call(G.mix3_257, undefined, t123693, uint32_t(3)); }));
}
// box3 37581
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value x_59231 = c[0]; Value y_59232 = c[1]; Value len2_59233 = c[2]; Value wid_59234 = c[3]; Value t123754 = c[4]; if (t123754.undef()) t123754 = Value(0.0); Value yaw_59235 = t123754; 
return made(SHAPE(123), {x_59231, y_59232, Value((num(len2_59233) / 2.0)), Value((num(wid_59234) / 2.0)), ({ const Value t123755[] = {yaw_59235}; call(G.cos5_1342, undefined, t123755, uint32_t(1)); }), ({ const Value t123756[] = {yaw_59235}; call(G.sin5_1341, undefined, t123756, uint32_t(1)); })});
}
// bodyOf2 37691
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value o_59256 = c[0]; Value mid5_59257 = c[1]; 
return ({ const Value t123788[] = {get(o_59256, NM(78), SITE(83683)), ({ const Value t123789[] = {Value((num(get(o_59256, NM(78), SITE(83684))) - num(mid5_59257))), ({ const Value t123790 = get(o_59256, NM(706), SITE(83685)); !t123790.none() ? t123790 : get(o_59256, NM(569), SITE(83686)); })}; call(G.lat_1353, undefined, t123789, uint32_t(2)); }), get(o_59256, NM(59), SITE(83687)), ({ const Value t123791[] = {o_59256}; call(G.width_1359, undefined, t123791, uint32_t(1)); }), ({ Value t123795 = ({ const Value t123792 = get(o_59256, NM(767), SITE(83688)); truthy(t123792) ? t123792 : Value(0.0); }); add(t123795, ({ const Value t123793[] = {Value((num(get(o_59256, NM(78), SITE(83689))) - num(mid5_59257))), ({ const Value t123794 = get(o_59256, NM(706), SITE(83690)); !t123794.none() ? t123794 : get(o_59256, NM(569), SITE(83691)); })}; call(G.slope_1357, undefined, t123793, uint32_t(2)); })); })}; call(G.box3_1360, undefined, t123788, uint32_t(5)); });
}
// cols 38353
Value w9140(const Call& c) { (void)c;     Value y02_59417 = c[0]; Value y12_59418 = c[1]; Value a2_59419 = c[2]; Value b_59420 = c[3]; Value d_59421 = c[4]; 
Value l_59422 = Value(array());
{ Value x_59423 = a2_59419;
for (; less(x_59423, b_59420, 2); (void)(x_59423 = add(x_59423, d_59421))) {
(void)({ const Value t124359 = l_59422; ({ const Value t124360[] = {listed({listed({x_59423, y02_59417}), listed({x_59423, y12_59418})})}; invoke(t124359, NM(2), SITE(84186), t124360, uint32_t(1)); }); });
} }
return l_59422;
}
// diner 38419
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value K_59462 = c[0]; Value i_59463 = c[1]; Value B13_59464 = c[2]; Value T5_59465 = c[3]; 
Value P15_59466 = get(T5_59465, NM(794), SITE(84248)); const Value t124487 = K_59462; needObject(t124487); Value L3_59467 = get(t124487, NM(192), SITE(84249)); Value red_59468 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky2_59469 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_59470 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t124488 = B13_59464; ({ const Value t124489[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t124490[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_59466, undefined, t124490, uint32_t(1)); })}; invoke(t124488, NM(245), SITE(84250), t124489, uint32_t(5)); }); });
(void)({ const Value t124491 = B13_59464; ({ const Value t124492[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t124493[] = {red_59468}; call(P15_59466, undefined, t124493, uint32_t(1)); }), Value(false)}; invoke(t124491, NM(245), SITE(84251), t124492, uint32_t(6)); }); });
(void)({ const Value t124494 = B13_59464; ({ const Value t124495[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t124496[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_59466, undefined, t124496, uint32_t(1)); })}; invoke(t124494, NM(245), SITE(84252), t124495, uint32_t(5)); }); });
(void)({ const Value t124497 = B13_59464; ({ const Value t124498[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t124499[] = {sky2_59469}; call(P15_59466, undefined, t124499, uint32_t(1)); })}; invoke(t124497, NM(245), SITE(84253), t124498, uint32_t(5)); }); });
(void)({ const Value t124500 = B13_59464; ({ const Value t124501[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t124502[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_59466, undefined, t124502, uint32_t(1)); }), Value(false)}; invoke(t124500, NM(245), SITE(84254), t124501, uint32_t(6)); }); });
(void)({ const Value t124503 = B13_59464; ({ const Value t124504[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t124505[] = {low9_59470}; call(P15_59466, undefined, t124505, uint32_t(1)); }), Value(false)}; invoke(t124503, NM(245), SITE(84255), t124504, uint32_t(6)); }); });
(void)({ const Value t124506 = B13_59464; ({ const Value t124507[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t124508[] = {red_59468}; call(P15_59466, undefined, t124508, uint32_t(1)); }), Value(false)}; invoke(t124506, NM(245), SITE(84256), t124507, uint32_t(6)); }); });
(void)({ const Value t124509 = B13_59464; ({ const Value t124510[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t124511[] = {red_59468}; call(P15_59466, undefined, t124511, uint32_t(1)); }), Value(false)}; invoke(t124509, NM(245), SITE(84257), t124510, uint32_t(6)); }); });
for (Walk t124512(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t124512.next();) { const Value t124513 = listOf(t124512.now()); Value x_59471 = element(t124513, 0.0); Value w_59472 = element(t124513, 1.0); Value k_59473 = element(t124513, 2.0);
(void)({ const Value t124514 = B13_59464; ({ const Value t124515[] = {x_59471, Value(0.62), w_59472, Value(3.05), ({ const Value t124516[] = {({ const Value t124517 = sky2_59469; ({ const Value t124518[] = {Value(function(w9147, "", 1, {k_59473}, 2))}; invoke(t124517, NM(16), SITE(84258), t124518, uint32_t(1)); }); })}; call(P15_59466, undefined, t124516, uint32_t(1)); }), Value(false)}; invoke(t124514, NM(245), SITE(84259), t124515, uint32_t(6)); }); });
}
if (less(get(B13_59464, NM(265), SITE(84260)), Value(6.0), 1)) {
(void)({ const Value t124519 = B13_59464; ({ const Value t124520[] = {({ Arr* t124521 = array(1); spread(t124521, ({ const Value t124522[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows_1408, undefined, t124522, uint32_t(3)); })); Value{t124521}; }), Value(0.6), Value(0.35)}; invoke(t124519, NM(276), SITE(84261), t124520, uint32_t(3)); }); });
}
(void)({ const Value t124523 = B13_59464; ({ const Value t124524[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t124525[] = {K_59462, T5_59465, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top_1410, undefined, t124525, uint32_t(3)); })}; invoke(t124523, NM(307), SITE(84262), t124524, uint32_t(2)); }); });
(void)({ const Value t124526 = T5_59465; ({ const Value t124527[] = {B13_59464}; invoke(t124526, NM(446), SITE(84263), t124527, uint32_t(1)); }); });
(void)({ const Value t124528 = B13_59464; ({ const Value t124529[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t124530[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_59466, undefined, t124530, uint32_t(1)); })}; invoke(t124528, NM(245), SITE(84264), t124529, uint32_t(5)); }); });
(void)({ const Value t124531 = B13_59464; ({ const Value t124532[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t124533[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_59466, undefined, t124533, uint32_t(1)); })}; invoke(t124531, NM(245), SITE(84265), t124532, uint32_t(5)); }); });
(void)({ const Value t124534 = B13_59464; ({ const Value t124535[] = {({ const Value t124536 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t124537[] = {Value(function(w9148, "", 1, {}, 2))}; invoke(t124536, NM(16), SITE(84266), t124537, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B13_59464, NM(265), SITE(84267)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t124534, NM(276), SITE(84268), t124535, uint32_t(4)); }); });
(void)({ const Value t124538 = B13_59464; ({ const Value t124539[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t124540[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_59466, undefined, t124540, uint32_t(1)); })}; invoke(t124538, NM(245), SITE(84269), t124539, uint32_t(5)); }); });
(void)({ const Value t124541[] = {K_59462, B13_59464, T5_59465, TX(6948), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_1407, undefined, t124541, uint32_t(9)); });
(void)({ const Value t124542 = B13_59464; ({ const Value t124543[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B13_59464, NM(265), SITE(84270)))))), Value(1.0), (less(get(L3_59467, NM(224), SITE(84271)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t124542, NM(276), SITE(84272), t124543, uint32_t(4)); }); });
if (!truthy(get(T5_59465, NM(425), SITE(84273)))) {
{
double h4_59476 = Jmod(num(({ const Value t124544 = get(get(K_59462, NM(152), SITE(84274)), NM(153), SITE(84275)); truthy(t124544) ? t124544 : Value(12.0); })), 24.0); double a2_59477 = (((h4_59476 / 12.0) * 2.0) * M_PI); double b_59478 = ((Jmod(h4_59476, 1.0) * 2.0) * M_PI);
(void)({ const Value t124545 = B13_59464; ({ const Value t124546[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t124547[] = {red_59468}; call(P15_59466, undefined, t124547, uint32_t(1)); })}; invoke(t124545, NM(262), SITE(84276), t124546, uint32_t(4)); }); });
(void)({ const Value t124548 = B13_59464; ({ const Value t124549[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t124550 = K_59462; ({ const Value t124551[] = {({ const Value t124552 = K_59462; ({ const Value t124553[] = {({ const Value t124554[] = {G.CREAM4_1403}; call(P15_59466, undefined, t124554, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L3_59467, NM(224), SITE(84277)))))}; invoke(t124552, NM(264), SITE(84278), t124553, uint32_t(3)); }); })}; invoke(t124550, NM(263), SITE(84279), t124551, uint32_t(1)); }); })}; invoke(t124548, NM(262), SITE(84280), t124549, uint32_t(4)); }); });
(void)({ const Value t124555 = B13_59464; ({ const Value t124556[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_59477)))), Value((5.1 + (0.24 * std::cos(a2_59477))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_59478)))), Value((5.1 + (0.4 * std::cos(b_59478))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t124555, NM(276), SITE(84281), t124556, uint32_t(4)); }); });
(void)({ const Value t124557[] = {B13_59464, T5_59465, Value((-14.0)), Value(5.0)}; call(G.bikeRow_1411, undefined, t124557, uint32_t(4)); });
(void)({ const Value t124558 = B13_59464; ({ const Value t124559[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t124560[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_59466, undefined, t124560, uint32_t(1)); }), Value(false)}; invoke(t124558, NM(245), SITE(84282), t124559, uint32_t(6)); }); });
(void)({ const Value t124561 = B13_59464; ({ const Value t124562[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t124563[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_59466, undefined, t124563, uint32_t(1)); })}; invoke(t124561, NM(245), SITE(84283), t124562, uint32_t(5)); }); });
(void)({ const Value t124564[] = {K_59462, B13_59464, T5_59465, TX(6949), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_1403}; call(G.say2_1407, undefined, t124564, uint32_t(8)); });
}
}
return undefined;
}
// neon 38653
Value f9166(Value x_59615, Value l_59616, Value L3_59610, Value B13_59607) { 
if (less(get(L3_59610, NM(224), SITE(84473)), Value(0.05), 1)) {
(void)({ const Value t125010 = B13_59607; ({ const Value t125011[] = {l_59616, Value(Jmax(1.4, (0.1 * num(get(B13_59607, NM(265), SITE(84474)))))), get(L3_59610, NM(224), SITE(84475)), x_59615}; invoke(t125010, NM(276), SITE(84476), t125011, uint32_t(4)); }); });
}
return undefined;
}
// roomOf 39172
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value world_59728 = c[0]; Value i_59729 = c[1]; 
Value R5_59730 = ({ const Value t125322 = G.made3_1428; ({ const Value t125323[] = {i_59729}; invoke(t125322, NM(197), SITE(84629), t125323, uint32_t(1)); }); });
if (({ Value t125324 = R5_59730; equal(t125324, ({ 0.0; undefined; })); })) {
{
Value s2_59731 = get(get(world_59728, NM(79), SITE(84630)), NM(552), SITE(84631)); Value rk_59732 = ({ const Value t125325[] = {get(get(world_59728, NM(79), SITE(84632)), NM(50), SITE(84633)), i_59729}; call(G.kindOf_641, undefined, t125325, uint32_t(2)); }); Value q2_59733 = (truthy(({ const Value t125340 = element(G.ROOMS_1405, rk_59732); truthy(t125340) ? t125340 : ({ Value t125338; t125338 = ({ const Value t125339 = s2_59731; if (t125339.none()) goto L125337; get(t125339, NM(388), SITE(84639)); }); L125337: t125338; }); })) ? ({ const Value t125331 = element(G.ROOMS_1405, rk_59732); truthy(t125331) ? t125331 : ({ Value t125327; t125327 = ({ const Value t125328 = s2_59731; const Value t125329 = get(t125328, NM(446), SITE(84634)); if (t125329.none()) goto L125326; ({ const Value t125330[] = {i_59729}; call(t125329, t125328, t125330, uint32_t(1)); }); }); L125326: t125327; }); }) : ({ const Value t125336 = ({ const Value t125335 = ({ Value t125333 = G.ROOMS2_1427; element(t125333, ({ const Value t125332[] = {get(get(world_59728, NM(79), SITE(84635)), NM(50), SITE(84636)), i_59729}; call(G.kindOf_641, undefined, t125332, uint32_t(2)); })); }); truthy(t125335) ? t125335 : ({ Value t125334 = G.ROOMS2_1427; element(t125334, get(i_59729, NM(122), SITE(84637))); }); }); truthy(t125336) ? t125336 : get(G.ROOMS2_1427, NM(552), SITE(84638)); }));
(void)({ const Value t125341 = G.made3_1428; ({ const Value t125342[] = {i_59729, (R5_59730 = (truthy(q2_59733) ? ({ Obj* t125343 = object(1); copyInto(t125343, q2_59733); Value{t125343}; }) : null))}; invoke(t125341, NM(200), SITE(84640), t125342, uint32_t(2)); }); });
}
}
return R5_59730;
}
// function 39297
Value w9204(const Call& c) { (void)c;     Value g_59784 = c[0]; 
return Value(!truthy(get(g_59784, NM(2905), SITE(84797))));
}
// function 39334
Value w9212(const Call& c) { (void)c;   const Value but_59810 = c.fn->held_()[0]; const Value lane3_59807 = c.fn->held_()[1];  Value g_59819 = c[0]; 
return Value(((!equal(g_59819, but_59810) && equal(get(g_59819, NM(549), SITE(84886)), lane3_59807)) && !truthy(get(g_59819, NM(1070), SITE(84887)))));
}
// gap 39363
Value w9227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59853 = c[0]; Value U2_59854 = c[1]; 
Value y_59855 = ({ const Value t125741[] = {Value(({ Value t125742 = get(g_59853, NM(78), SITE(84981)); (num(t125742) - num(get(get(self, NM(141), SITE(84982)), NM(78), SITE(84983)))); })), U2_59854}; call(G.lat_1353, undefined, t125741, uint32_t(2)); });
for (Walk t125743(({ Arr* t125744 = array(2); spread(t125744, get(self, NM(204), SITE(84984))); t125744->push(get(self, NM(994), SITE(84985))); Value{t125744}; })); t125743.next();) { Value o_59856 = t125743.now();
if (truthy(({ const Value t125748 = ({ const Value t125746 = ({ const Value t125745 = o_59856; !truthy(t125745) ? t125745 : Value(!equal(o_59856, g_59853)); }); !truthy(t125746) ? t125746 : Value((std::fabs(num(get(o_59856, NM(188), SITE(84986)))) > 0.4)); }); !truthy(t125748) ? t125748 : Value(({ Value t125747 = get(o_59856, NM(78), SITE(84987)); less(t125747, add(get(g_59853, NM(78), SITE(84988)), Value(1.0)), 0); })); }))) {
{
double w_59857 = ((num(({ Value t125751 = ({ const Value t125749[] = {o_59856}; call(G.width_1359, undefined, t125749, uint32_t(1)); }); add(t125751, ({ const Value t125750[] = {g_59853}; call(G.width_1359, undefined, t125750, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_59858 = ({ const Value t125752[] = {Value(({ Value t125753 = get(o_59856, NM(78), SITE(84989)); (num(t125753) - num(get(get(self, NM(141), SITE(84990)), NM(78), SITE(84991)))); })), get(o_59856, NM(706), SITE(84992))}; call(G.lat_1353, undefined, t125752, uint32_t(2)); });
if (truthy(({ const Value t125763 = ({ const bool t125758 = (std::fabs((num(oy_59858) - num(y_59855))) < w_59857); t125758 ? Value(t125758) : ({ const Value t125757 = get(o_59856, NM(534), SITE(84993)); !truthy(t125757) ? t125757 : Value((std::fabs((num(({ const Value t125754[] = {Value(({ Value t125755 = get(g_59853, NM(78), SITE(84994)); (num(t125755) - num(get(get(self, NM(141), SITE(84995)), NM(78), SITE(84996)))); })), ({ Value t125756 = G.YARD_1348; element(t125756, get(o_59856, NM(534), SITE(84997))); })}; call(G.lat_1353, undefined, t125754, uint32_t(2)); })) - num(y_59855))) < w_59857)); }); }); !truthy(t125763) ? t125763 : Value(({ double t125762 = ({ double t125761 = ({ Value t125759 = get(g_59853, NM(78), SITE(84998)); (num(t125759) - num(get(o_59856, NM(78), SITE(84999)))); }); (t125761 - (num(({ Value t125760 = get(g_59853, NM(59), SITE(85000)); add(t125760, get(o_59856, NM(59), SITE(85001))); })) / 2.0)); }); (t125762 < ((num(get(o_59856, NM(188), SITE(85002))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// busker 40091
Value w9272(const Call& c) { (void)c;     Value o_60055 = c[0]; 
return Value(function(w9273, "", 1, {o_60055}, 0));
}
// function 40178
Value w9285(const Call& c) { (void)c;   const Value X_60087 = c.fn->held_()[0]; const Value S37_60082 = c.fn->held_()[1];  Value a2_60093 = c[0]; Value i_60094 = c[1]; 
(void)({ const double t126786 = (less(element(X_60087, i_60094), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_60093, NM(145), Value(t126786), SITE(85935)); t126786; });
(void)({ const Value t126788 = ({ const Value t126787 = TX(1497); set(a2_60093, NM(144), t126787, SITE(85936)); t126787; }); set(a2_60093, NM(487), t126788, SITE(85937)); t126788; });
return ({ const Value t126789 = S37_60082; ({ const Value t126790[] = {TX(1375), get(a2_60093, NM(7), SITE(85938)), add(get(a2_60093, NM(139), SITE(85939)), Value(0.02)), made(SHAPE(238), {TX(6967)})}; invoke(t126789, NM(684), SITE(85940), t126790, uint32_t(4)); }); });
}
// truck 42741
Value w9310(const Call& c) { (void)c;     Value S37_60151 = c[0]; 
return ({ const Value t126984 = get(get(get(S37_60151, NM(1015), SITE(86078)), NM(1439), SITE(86079)), NM(204), SITE(86080)); ({ const Value t126985[] = {Value(function(w9311, "", 1, {S37_60151}, 2))}; invoke(t126984, NM(381), SITE(86081), t126985, uint32_t(1)); }); });
}
// function 44861
Value w9383(const Call& c) { (void)c;   const Value S37_60352 = c.fn->held_()[0];  Value g_60369 = c[0]; 
return ({ const Value t128486 = S37_60352; ({ const Value t128487[] = {g_60369}; invoke(t128486, NM(343), SITE(87147), t128487, uint32_t(1)); }); });
}
// behind 46747
Value w9552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60898 = c[0]; Value z_60899 = c[1]; Value half6_60900 = c[2]; Value X_60901 = c[3]; Value Z03_60902 = c[4]; Value h4_60903 = c[5]; 
const Value t130513 = get(self, NM(954), SITE(88923)); needObject(t130513); Value s2_60904 = get(t130513, NM(78), SITE(88924)); Value dz_60905 = get(t130513, NM(314), SITE(88925)); double k_60906 = (1.0 / num(add(z_60899, dz_60905))); double K_60907 = (1.0 / num(add(Z03_60902, dz_60905))); double a2_60908 = (((num(x_60898) - num(half6_60900)) - num(s2_60904)) * k_60906); double b_60909 = ((num(add(x_60898, half6_60900)) - num(s2_60904)) * k_60906); double A3_60910 = (((num(X_60901) - num(h4_60903)) - num(s2_60904)) * K_60907); double B13_60911 = ((num(add(X_60901, h4_60903)) - num(s2_60904)) * K_60907);
return ({ const Value t130514[] = {Value((({ Value t130517 = ({ const Value t130515[] = {Value(b_60909), Value(B13_60911)}; call(G.min8_1530, undefined, t130515, uint32_t(2)); }); (num(t130517) - num(({ const Value t130516[] = {Value(a2_60908), Value(A3_60910)}; call(G.max8_1531, undefined, t130516, uint32_t(2)); }))); }) / (b_60909 - a2_60908))), Value(0.0), Value(1.0)}; call(G.clamp7_1536, undefined, t130514, uint32_t(3)); });
}
// box 47136
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value K_61275 = c[0]; Value a2_61276 = c[1]; Value x_61277 = c[2]; Value y_61278 = c[3]; Value m3_61279 = c[4]; Value t_61280 = c[5]; Value line9_61281 = c[6]; 
return ({ const Value t131123 = ({ const Value t131122[] = {K_61275, a2_61276, x_61277, y_61278, m3_61279, line9_61281}; call(G.pen2_1554, undefined, t131122, uint32_t(6)); }); ({ const Value t131124[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t131125[] = {TX(759)}; call(t_61280, undefined, t131125, uint32_t(1)); })}; invoke(t131123, NM(113), SITE(89303), t131124, uint32_t(5)); }); });
}
// bucket 47158
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value K_61335 = c[0]; Value a2_61336 = c[1]; Value x_61337 = c[2]; Value y_61338 = c[3]; Value m3_61339 = c[4]; Value t_61340 = c[5]; Value line9_61341 = c[6]; 
return ({ const Value t131170 = ({ const Value t131169[] = {K_61335, a2_61336, x_61337, y_61338, m3_61339, line9_61341}; call(G.pen2_1554, undefined, t131169, uint32_t(6)); }); ({ const Value t131171[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t131172[] = {({ const Value t131173 = get(a2_61336, NM(171), SITE(89320)); truthy(t131173) ? t131173 : TX(697); })}; call(t_61340, undefined, t131172, uint32_t(1)); })}; invoke(t131170, NM(307), SITE(89321), t131171, uint32_t(2)); }); });
}
// hang 47597
Value w9676(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61648 = c[0]; Value x_61649 = c[1]; Value y_61650 = c[2]; Value m3_61651 = c[3]; Value d_61652 = c[4]; Value o_61653 = c[5]; 
double k_61654 = Jmax(num(m3_61651), 0.55);
(void)({ const Value t131840 = ({ const Value t131837 = o_61653; ({ const Value t131838[] = {({ Value t131839 = G.HUES_1561; element(t131839, double(i32((num(get(o_61653, NM(1132), SITE(89796))) * 5.0)) | i32(0.0))); })}; invoke(t131837, NM(194), SITE(89797), t131838, uint32_t(1)); }); }); set(c2_61648, NM(27), t131840, SITE(89798)); t131840; });
(void)({ const Value t131841 = c2_61648; invoke(t131841, NM(180), SITE(89799), nullptr, uint32_t(0)); });
(void)({ const Value t131842 = c2_61648; ({ const Value t131843[] = {add(x_61649, Value(((num(d_61652) * 2.0) * k_61654))), Value((num(y_61650) - (2.3 * k_61654)))}; invoke(t131842, NM(187), SITE(89800), t131843, uint32_t(2)); }); });
(void)({ const Value t131844 = c2_61648; ({ const Value t131845[] = {Value((num(x_61649) - ((num(d_61652) * 2.6) * k_61654))), Value((num(y_61650) - (3.5 * k_61654)))}; invoke(t131844, NM(186), SITE(89801), t131845, uint32_t(2)); }); });
(void)({ const Value t131846 = c2_61648; ({ const Value t131847[] = {Value((num(x_61649) - ((num(d_61652) * 1.5) * k_61654))), Value((num(y_61650) - (2.3 * k_61654)))}; invoke(t131846, NM(186), SITE(89802), t131847, uint32_t(2)); }); });
(void)({ const Value t131848 = c2_61648; invoke(t131848, NM(185), SITE(89803), nullptr, uint32_t(0)); });
(void)({ const Value t131849 = c2_61648; invoke(t131849, NM(182), SITE(89804), nullptr, uint32_t(0)); });
(void)({ const Value t131850 = get(o_61653, NM(269), SITE(89805)); set(c2_61648, NM(179), t131850, SITE(89806)); t131850; });
(void)({ const double t131851 = 0.7; set(c2_61648, NM(183), Value(t131851), SITE(89807)); t131851; });
(void)({ const Value t131852 = c2_61648; invoke(t131852, NM(180), SITE(89808), nullptr, uint32_t(0)); });
(void)({ const Value t131853 = c2_61648; ({ const Value t131854[] = {add(x_61649, Value(((num(d_61652) * 0.3) * k_61654))), Value((num(y_61650) - (2.4 * k_61654)))}; invoke(t131853, NM(187), SITE(89809), t131854, uint32_t(2)); }); });
(void)({ const Value t131855 = c2_61648; ({ const Value t131856[] = {add(x_61649, Value(((num(d_61652) * 0.5) * k_61654))), Value((num(y_61650) - (0.3 * k_61654)))}; invoke(t131855, NM(186), SITE(89810), t131856, uint32_t(2)); }); });
(void)({ const Value t131857 = c2_61648; ({ const Value t131858[] = {Value((num(x_61649) - ((num(d_61652) * 0.1) * k_61654))), Value((num(y_61650) - (0.2 * k_61654)))}; invoke(t131857, NM(186), SITE(89811), t131858, uint32_t(2)); }); });
(void)({ const Value t131859 = c2_61648; ({ const Value t131860[] = {add(x_61649, Value(((num(d_61652) * 0.1) * k_61654))), Value((num(y_61650) - (2.4 * k_61654)))}; invoke(t131859, NM(186), SITE(89812), t131860, uint32_t(2)); }); });
(void)({ const Value t131861 = c2_61648; invoke(t131861, NM(184), SITE(89813), nullptr, uint32_t(0)); });
(void)({ const double t131862 = Jmax(1.0, (0.32 * k_61654)); set(c2_61648, NM(183), Value(t131862), SITE(89814)); t131862; });
(void)({ const Value t131863 = c2_61648; invoke(t131863, NM(180), SITE(89815), nullptr, uint32_t(0)); });
(void)({ const Value t131864 = c2_61648; ({ const Value t131865[] = {Value((num(x_61649) - ((num(d_61652) * 1.2) * k_61654))), Value((num(y_61650) - (0.55 * k_61654)))}; invoke(t131864, NM(187), SITE(89816), t131865, uint32_t(2)); }); });
(void)({ const Value t131866 = c2_61648; ({ const Value t131867[] = {add(x_61649, Value(((num(d_61652) * 0.5) * k_61654))), Value((num(y_61650) - (0.75 * k_61654)))}; invoke(t131866, NM(186), SITE(89817), t131867, uint32_t(2)); }); });
(void)({ const Value t131868 = c2_61648; invoke(t131868, NM(184), SITE(89818), nullptr, uint32_t(0)); });
return undefined;
}
// chain 48983
Value w9749(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1791;
}
// constructor 49113
Value w9799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61901 = c[0]; 
(void)({ const Value t132573 = w_61901; set(self, NM(4), t132573, SITE(90410)); t132573; });
(void)({ const Value t132574 = get(w_61901, NM(79), SITE(90411)); set(self, NM(79), t132574, SITE(90412)); t132574; });
(void)({ const Value t132576 = (truthy(({ Value t132575 = G.KEEP4_1607; element(t132575, get(get(w_61901, NM(79), SITE(90415)), NM(50), SITE(90416))); })) ? get(get(w_61901, NM(79), SITE(90413)), NM(50), SITE(90414)) : TX(36)); set(self, NM(50), t132576, SITE(90417)); t132576; });
(void)({ const Value t132578 = ({ Value t132577 = G.KEEP4_1607; element(t132577, get(self, NM(50), SITE(90418))); }); set(self, NM(1130), t132578, SITE(90419)); t132578; });
(void)({ const Value t132583 = ({ Value t132582 = get(w_61901, NM(137), SITE(90420)); add(t132582, Value(Jmod(num(({ const Value t132580 = ({ Arr* t132579 = array(1); spread(t132579, get(get(w_61901, NM(79), SITE(90421)), NM(50), SITE(90422))); Value{t132579}; }); ({ const Value t132581[] = {Value(function(w9800, "", 2, {}, 2)), Value(7.0)}; invoke(t132580, NM(470), SITE(90423), t132581, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(137), t132583, SITE(90424)); t132583; });
(void)({ const Value t132585 = ({ Value t132584 = G.T_1605; element(t132584, get(self, NM(50), SITE(90425))); }); set(self, NM(562), t132585, SITE(90426)); t132585; });
(void)({ const Value t132586 = construct(global(NM(423), SITE(90427)), nullptr, uint32_t(0)); set(self, NM(192), t132586, SITE(90428)); t132586; });
(void)({ const Value t132587 = construct(global(NM(423), SITE(90429)), nullptr, uint32_t(0)); set(self, NM(1338), t132587, SITE(90430)); t132587; });
(void)({ const Value t132588 = construct(global(NM(423), SITE(90431)), nullptr, uint32_t(0)); set(self, NM(2581), t132588, SITE(90432)); t132588; });
(void)({ const Value t132589 = construct(global(NM(423), SITE(90433)), nullptr, uint32_t(0)); set(self, NM(794), t132589, SITE(90434)); t132589; });
(void)({ const Value t132590 = construct(global(NM(423), SITE(90435)), nullptr, uint32_t(0)); set(self, NM(644), t132590, SITE(90436)); t132590; });
return self;
}
// tileRow 49652
Value w9914(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G7_1625)) {
(void)({ const Value t133586 = ({ Value t133585 = G.going_1629; if (!truthy(t133585)) { t133585 = call(G.tiles_6663, undefined, nullptr, uint32_t(0)); G.going_1629 = t133585; } t133585; }); invoke(t133586, NM(526), SITE(90839), nullptr, uint32_t(0)); });
}
return undefined;
}
// ask 50891
Value w9994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63129 = c[0]; Value seen2_63130 = c[1]; Value light5_63131 = c[2]; Value order3_63132 = c[3]; 
(void)({ const Value t134538 = get(self, NM(146), SITE(91087)); set(q2_63129, NM(2956), t134538, SITE(91088)); t134538; });
(void)({ const Value t134539 = light5_63131; set(q2_63129, NM(242), t134539, SITE(91089)); t134539; });
(void)({ const Value t134540 = seen2_63130; set(q2_63129, NM(1243), t134540, SITE(91090)); t134540; });
if (!truthy(get(q2_63129, NM(126), SITE(91091)))) {
{
double v_63135 = ((num(seen2_63130) * num(({ const Value t134541 = order3_63132; !t134541.none() ? t134541 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1995), SITE(91092))) && less(Value(v_63135), get(self, NM(2384), SITE(91093)), 1))) {
{
(void)({ const double t134542 = v_63135; set(self, NM(2384), Value(t134542), SITE(91094)); t134542; });
(void)({ const Value t134543 = q2_63129; set(self, NM(2950), t134543, SITE(91095)); t134543; });
}
}
return null;
}
}
double wait_63133 = ({ Value t134544 = get(self, NM(146), SITE(91096)); (num(t134544) - num(get(q2_63129, NM(54), SITE(91097)))); }); Value due2_63134 = (truthy(get(q2_63129, NM(831), SITE(91104))) ? Value(({ double t134548 = (({ Value t134545 = get(q2_63129, NM(146), SITE(91098)); !equal(t134545, get(get(light5_63131, NM(192), SITE(91099)), NM(146), SITE(91100))); }) ? (wait_63133 / 14.0) : 0.0); (t134548 + ({ double t134547 = (({ Value t134546 = get(self, NM(154), SITE(91101)); (num(t134546) - num(get(q2_63129, NM(2957), SITE(91102)))); }) / 2.2); (t134547 * (truthy(get(q2_63129, NM(127), SITE(91103))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_63130));
if (((less(due2_63134, Value(1.0), 1) && less(due2_63134, get(self, NM(1173), SITE(91105)), 1)) && !equal(({ Value t134550; t134550 = ({ const Value t134551 = get(self, NM(2949), SITE(91106)); if (t134551.none()) goto L134549; get(t134551, NM(726), SITE(91107)); }); L134549: t134550; }), q2_63129))) {
{
(void)({ const Value t134552 = due2_63134; set(self, NM(1173), t134552, SITE(91108)); t134552; });
(void)({ const Value t134553 = q2_63129; set(self, NM(87), t134553, SITE(91109)); t134553; });
}
}
return (truthy(({ const Value t134554 = get(q2_63129, NM(831), SITE(91110)); !truthy(t134554) ? t134554 : Value(!truthy(get(q2_63129, NM(1313), SITE(91111)))); })) ? q2_63129 : null);
}
// soak 51935
Value w10040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63375 = c[0]; Value o_63376 = c[1]; Value rate_63377 = c[2]; 
Value g_63378 = get(self, NM(392), SITE(92137)); Value T5_63379 = get(o_63376, NM(135), SITE(92138)); double m3_63380 = ({ double t135572 = (num(dt_63375) / 60.0); (t135572 * num(({ const Value t135571[] = {rate_63377, Value(12.0), Value(90.0)}; call(G.clamp4_256, undefined, t135571, uint32_t(3)); }))); }); bool dry6_63381 = !!truthy(get(o_63376, NM(482), SITE(92139))); Value r_63382 = (dry6_63381 ? Value(0.0) : get(o_63376, NM(134), SITE(92140))); double liquid_63383 = ({ Value t135574 = ({ const Value t135573[] = {r_63382}; call(G.mmh_1713, undefined, t135573, uint32_t(1)); }); (num(t135574) * (1.0 - num(get(o_63376, NM(1036), SITE(92141))))); }); double I2_63384 = (liquid_63383 + Jmin(2.6, (({ Value t135575 = get(g_63378, NM(2974), SITE(92142)); (num(t135575) * Jmax(0.0, (num(T5_63379) - 0.5))); }) * 0.3))); Value was_63385 = ({ const Value t135577 = ({ const bool t135576 = equal(get(self, NM(577), SITE(92143)), TX(3294)); !t135576 ? Value(t135576) : get(o_63376, NM(524), SITE(92144)); }); truthy(t135577) ? t135577 : Value(0.0); });
double aim2_63386 = ({ Value t135579 = ({ const Value t135578[] = {Value(I2_63384)}; call(G.film_1719, undefined, t135578, uint32_t(1)); }); double t135580 = (num(was_63385) * 0.2); double t135581 = ((less(get(o_63376, NM(1184), SITE(92146)), Value(0.5), 1) && less(T5_63379, Value(0.0), 1)) ? (0.02 * num(get(o_63376, NM(1184), SITE(92145)))) : 0.0); Jmax(Jmax(Jmax(num(t135579), t135580), t135581), ((less(get(g_63378, NM(273), SITE(92148)), Value(0.1), 1) && less(T5_63379, Value((-4.0)), 1)) ? (0.1 * num(get(g_63378, NM(273), SITE(92147)))) : 0.0)); });
if (less(Value(aim2_63386), get(g_63378, NM(539), SITE(92149)), 1)) {
(void)({ const Value t135582 = g_63378; const Value t135584 = get(t135582, NM(539), SITE(92150)); const Value t135585 = add(t135584, Value(({ double t135586 = (aim2_63386 - num(get(g_63378, NM(539), SITE(92151)))); (t135586 * (1.0 - std::exp(((-num(dt_63375)) / 11.0)))); }))); set(t135582, NM(539), t135585, SITE(92152)); t135585; });
} else {
{
if (less(get(g_63378, NM(539), SITE(92153)), Value(0.25), 1)) {
(void)({ const Value t135587 = g_63378; const Value t135589 = get(t135587, NM(539), SITE(92154)); const double t135590 = (num(t135589) - ({ double t135591 = ((num(get(g_63378, NM(539), SITE(92155))) - Jmax(0.25, aim2_63386)) + 0.01); (t135591 * (1.0 - std::exp(((-num(dt_63375)) / 22.0)))); })); set(t135587, NM(539), Value(t135590), SITE(92156)); t135590; });
}
(void)({ const double t135595 = Jmax(aim2_63386, ({ Value t135594 = get(g_63378, NM(539), SITE(92157)); (num(t135594) - ({ double t135593 = (({ double t135592 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T5_63379))))) * (1.0 + (0.1 * num(get(o_63376, NM(345), SITE(92158)))))); (t135592 * (1.0 - (0.5 * num(get(o_63376, NM(207), SITE(92159)))))); }) * m3_63380); (t135593 * (less(get(self, NM(1090), SITE(92160)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_63378, NM(539), Value(t135595), SITE(92161)); t135595; });
}
}
(void)({ const Value t135599 = ({ const Value t135596[] = {Value(({ Value t135598 = ({ Value t135597 = get(g_63378, NM(1727), SITE(92162)); add(t135597, Value(((((I2_63384 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_63378, NM(1727), SITE(92163))) - 1.2)))) * m3_63380))); }); (num(t135598) - (((0.004 + (0.0004 * Jmax(0.0, num(T5_63379)))) * (less(get(g_63378, NM(1727), SITE(92164)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_63380)); })), Value(0.0), Value(12.0)}; call(G.clamp4_256, undefined, t135596, uint32_t(3)); }); set(g_63378, NM(1727), t135599, SITE(92165)); t135599; });
(void)({ const Value t135601 = ({ const Value t135600[] = {add(get(g_63378, NM(282), SITE(92166)), Value((((Jmax(0.0, (I2_63384 - 24.0)) / 60.0) - 0.12) * m3_63380))), Value(0.0), Value(26.0)}; call(G.clamp4_256, undefined, t135600, uint32_t(3)); }); set(g_63378, NM(282), t135601, SITE(92167)); t135601; });
double fall3_63387 = ((5.0 * Jpow(num(r_63382), 1.4)) * num(get(o_63376, NM(1036), SITE(92168))));
(void)({ const Value t135607 = ({ const Value t135602[] = {Value((({ double t135606 = ({ Value t135603 = add(get(g_63378, NM(2974), SITE(92169)), Value(((fall3_63387 / 60.0) * m3_63380))); (num(t135603) - ((Jmax(0.0, (num(T5_63379) - 0.5)) * 0.06) * m3_63380)); }); (t135606 - ((({ Value t135605 = get(g_63378, NM(2974), SITE(92170)); (num(t135605) * num(({ const Value t135604[] = {T5_63379, Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t135604, uint32_t(3)); }))); }) * num(dt_63375)) / 22.0)); }) - (truthy(liquid_63383) ? ((liquid_63383 * 0.004) * m3_63380) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t135602, uint32_t(3)); }); set(g_63378, NM(2974), t135607, SITE(92171)); t135607; });
(void)({ const Value t135611 = ({ const Value t135608[] = {({ Value t135610 = get(g_63378, NM(273), SITE(92172)); add(t135610, Value((((((fall3_63387 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t135609[] = {Value((num(T5_63379) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_256, undefined, t135609, uint32_t(3)); })) / 25.0)) * num(dt_63375)))); })}; call(G.clamp4_256, undefined, t135608, uint32_t(1)); }); set(g_63378, NM(273), t135611, SITE(92173)); t135611; });
(void)({ const Value t135615 = ({ const Value t135612[] = {({ Value t135614 = get(g_63378, NM(2961), SITE(92174)); add(t135614, Value(((equal(get(self, NM(577), SITE(92175)), TX(7088)) && less(T5_63379, Value(0.0), 0)) ? (num(dt_63375) / 40.0) : ({ double t135613 = ((-num(dt_63375)) / 90.0); (t135613 - ((Jmax(0.0, num(T5_63379)) * num(dt_63375)) / 60.0)); })))); })}; call(G.clamp4_256, undefined, t135612, uint32_t(1)); }); set(g_63378, NM(2961), t135615, SITE(92176)); t135615; });
double most2_63388 = (less(get(g_63378, NM(2961), SITE(92178)), Value(0.3), 1) ? 0.34 : (less(get(g_63378, NM(273), SITE(92177)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t135622 = ({ const Value t135616[] = {Value(((less(T5_63379, Value((-0.5)), 0) && less(get(g_63378, NM(2959), SITE(92186)), Value(most2_63388), 1)) ? Jmax(most2_63388, ({ Value t135617 = get(g_63378, NM(2959), SITE(92179)); (num(t135617) - (num(dt_63375) / 40.0)); })) : ({ double t135621 = Jmax(most2_63388, num(get(g_63378, NM(2959), SITE(92180)))); Jmin(t135621, num(({ Value t135620 = get(g_63378, NM(2959), SITE(92181)); add(t135620, Value((less(T5_63379, Value((-0.5)), 0) ? (((less(get(g_63378, NM(539), SITE(92183)), Value(0.04), 1) || less(get(g_63378, NM(2961), SITE(92184)), Value(0.3), 1)) || less(get(g_63378, NM(273), SITE(92185)), Value(0.5), 1)) ? ({ double t135618 = (num(dt_63375) / 80.0); (t135618 * (less(get(g_63378, NM(2961), SITE(92182)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_63375)) / 300.0)) : (((-num(({ const Value t135619[] = {T5_63379, Value(0.3), Value(0.9)}; call(G.clamp4_256, undefined, t135619, uint32_t(3)); }))) * num(dt_63375)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_256, undefined, t135616, uint32_t(3)); }); set(g_63378, NM(2959), t135622, SITE(92187)); t135622; });
if ((less(T5_63379, Value((-1.0)), 0) && !truthy(liquid_63383))) {
(void)({ const double t135624 = Jmax(0.0, ({ Value t135623 = get(g_63378, NM(539), SITE(92188)); (num(t135623) - (num(dt_63375) / 200.0)); })); set(g_63378, NM(539), Value(t135624), SITE(92189)); t135624; });
}
{
double u_63389 = ({ double t135629 = (0.96 * num(({ const Value t135625[] = {Value(({ Value t135626 = get(g_63378, NM(273), SITE(92190)); Jmax(num(t135626), (num(get(g_63378, NM(2974), SITE(92191))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_259, undefined, t135625, uint32_t(3)); }))); double t135630 = (0.92 * num(({ const Value t135627[] = {get(o_63376, NM(1217), SITE(92192)), Value(0.34), Value(0.8)}; call(G.ease_259, undefined, t135627, uint32_t(3)); }))); Jmax(Jmax(t135629, t135630), (0.42 * num(({ const Value t135628[] = {get(o_63376, NM(1382), SITE(92193)), Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t135628, uint32_t(3)); })))); });
(void)({ const double t135633 = (less(Value(u_63389), get(g_63378, NM(1205), SITE(92197)), 1) ? Jmin(u_63389, num(({ Value t135631 = get(g_63378, NM(1205), SITE(92194)); add(t135631, Value((num(dt_63375) / (less(get(self, NM(1090), SITE(92195)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_63389, ({ Value t135632 = get(g_63378, NM(1205), SITE(92196)); (num(t135632) - (num(dt_63375) / 80.0)); }))); set(g_63378, NM(1205), Value(t135633), SITE(92198)); t135633; });
}
(void)({ const Value t135637 = ({ const Value t135634[] = {Value(({ Value t135636 = ({ Value t135635 = get(g_63378, NM(210), SITE(92199)); add(t135635, Value((dry6_63381 ? 0.0 : (less(get(o_63376, NM(210), SITE(92201)), Value(0.15), 1) ? ((num(get(o_63376, NM(210), SITE(92200))) * num(dt_63375)) / 45.0) : ((-num(dt_63375)) / 220.0))))); }); (num(t135636) - ((num(r_63382) * num(dt_63375)) / 30.0)); }))}; call(G.clamp4_256, undefined, t135634, uint32_t(1)); }); set(g_63378, NM(210), t135637, SITE(92202)); t135637; });
return undefined;
}
// when 52224
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63485 = c[0]; 
return Value(({ Value t135870 = ({ const Value t135868[] = {get(q2_63485, NM(152), SITE(92366)), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t135868, uint32_t(3)); }); (num(t135870) * num(({ const Value t135869[] = {get(q2_63485, NM(134), SITE(92367)), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t135869, uint32_t(3)); }))); }));
}
// function 52646
Value w10106(const Call& c) { (void)c;   const Value P15_63677 = c.fn->held_()[0]; const bool west_63681 = truthy(c.fn->held_()[1]); const Value h4_63679 = c.fn->held_()[2]; const Value c2_63672 = c.fn->held_()[3]; const bool white2_63687 = truthy(c.fn->held_()[4]); const Value snow2_63688 = c.fn->held_()[5]; const Value L3_63674 = c.fn->held_()[6]; const Value K_63668 = c.fn->held_()[7];   
Value wall5_63700 = ({ const Value t136531[] = {(west_63681 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t136533 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t136533, double(i32((num(({ const Value t136532[] = {Value(1.0)}; call(h4_63679, undefined, t136532, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_63677, undefined, t136531, uint32_t(1)); });
(void)({ const Value t136534 = wall5_63700; set(c2_63672, NM(27), t136534, SITE(92892)); t136534; });
if (west_63681) {
{
(void)({ const Value t136535 = c2_63672; invoke(t136535, NM(180), SITE(92893), nullptr, uint32_t(0)); });
(void)({ const Value t136536 = c2_63672; ({ const Value t136537[] = {Value((-3.4)), Value(0.5)}; invoke(t136536, NM(187), SITE(92894), t136537, uint32_t(2)); }); });
(void)({ const Value t136538 = c2_63672; ({ const Value t136539[] = {Value((-3.4)), Value(2.3)}; invoke(t136538, NM(186), SITE(92895), t136539, uint32_t(2)); }); });
(void)({ const Value t136540 = c2_63672; ({ const Value t136541[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t136540, NM(243), SITE(92896), t136541, uint32_t(4)); }); });
(void)({ const Value t136542 = c2_63672; ({ const Value t136543[] = {Value(2.7), Value(2.8)}; invoke(t136542, NM(186), SITE(92897), t136543, uint32_t(2)); }); });
(void)({ const Value t136544 = c2_63672; ({ const Value t136545[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t136544, NM(243), SITE(92898), t136545, uint32_t(4)); }); });
(void)({ const Value t136546 = c2_63672; ({ const Value t136547[] = {Value(3.4), Value(0.5)}; invoke(t136546, NM(186), SITE(92899), t136547, uint32_t(2)); }); });
(void)({ const Value t136548 = c2_63672; invoke(t136548, NM(185), SITE(92900), nullptr, uint32_t(0)); });
(void)({ const Value t136549 = c2_63672; invoke(t136549, NM(182), SITE(92901), nullptr, uint32_t(0)); });
(void)({ const Value t136550 = c2_63672; invoke(t136550, NM(184), SITE(92902), nullptr, uint32_t(0)); });
(void)({ const Value t136552 = ({ const Value t136551[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_63677, undefined, t136551, uint32_t(1)); }); set(c2_63672, NM(27), t136552, SITE(92903)); t136552; });
(void)({ const Value t136553 = c2_63672; ({ const Value t136554[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t136553, NM(46), SITE(92904), t136554, uint32_t(4)); }); });
(void)({ const Value t136555 = c2_63672; ({ const Value t136556[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t136555, NM(46), SITE(92905), t136556, uint32_t(4)); }); });
(void)({ const Value t136557 = c2_63672; ({ const Value t136558[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t136557, NM(389), SITE(92906), t136558, uint32_t(4)); }); });
if (white2_63687) {
{
(void)({ const Value t136559 = snow2_63688; set(c2_63672, NM(27), t136559, SITE(92907)); t136559; });
(void)({ const Value t136560 = c2_63672; ({ const Value t136561[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t136560, NM(46), SITE(92908), t136561, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t136562 = c2_63672; invoke(t136562, NM(180), SITE(92909), nullptr, uint32_t(0)); });
(void)({ const Value t136563 = c2_63672; ({ const Value t136564[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t136563, NM(245), SITE(92910), t136564, uint32_t(4)); }); });
(void)({ const Value t136565 = c2_63672; invoke(t136565, NM(182), SITE(92911), nullptr, uint32_t(0)); });
(void)({ const Value t136566 = c2_63672; invoke(t136566, NM(184), SITE(92912), nullptr, uint32_t(0)); });
(void)({ const Value t136568 = ({ const Value t136567[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_63677, undefined, t136567, uint32_t(1)); }); set(c2_63672, NM(27), t136568, SITE(92913)); t136568; });
(void)({ const Value t136569 = c2_63672; invoke(t136569, NM(180), SITE(92914), nullptr, uint32_t(0)); });
(void)({ const Value t136570 = c2_63672; ({ const Value t136571[] = {Value((-2.0)), Value(2.05)}; invoke(t136570, NM(187), SITE(92915), t136571, uint32_t(2)); }); });
(void)({ const Value t136572 = c2_63672; ({ const Value t136573[] = {Value(0.0), Value(3.1)}; invoke(t136572, NM(186), SITE(92916), t136573, uint32_t(2)); }); });
(void)({ const Value t136574 = c2_63672; ({ const Value t136575[] = {Value(2.0), Value(2.05)}; invoke(t136574, NM(186), SITE(92917), t136575, uint32_t(2)); }); });
(void)({ const Value t136576 = c2_63672; invoke(t136576, NM(185), SITE(92918), nullptr, uint32_t(0)); });
(void)({ const Value t136577 = c2_63672; invoke(t136577, NM(182), SITE(92919), nullptr, uint32_t(0)); });
(void)({ const Value t136578 = snow2_63688; set(c2_63672, NM(27), t136578, SITE(92920)); t136578; });
(void)({ const Value t136579 = c2_63672; invoke(t136579, NM(182), SITE(92921), nullptr, uint32_t(0)); });
(void)({ const Value t136580 = c2_63672; invoke(t136580, NM(184), SITE(92922), nullptr, uint32_t(0)); });
(void)({ const Value t136585 = ((less(get(L3_63674, NM(224), SITE(92925)), Value(0.4), 1) && less(({ const Value t136584[] = {Value(2.0)}; call(h4_63679, undefined, t136584, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t136581 = K_63668; ({ const Value t136582[] = {get(K_63668, NM(786), SITE(92923)), Value(0.9)}; invoke(t136581, NM(263), SITE(92924), t136582, uint32_t(2)); }); }) : ({ const Value t136583[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_63677, undefined, t136583, uint32_t(1)); })); set(c2_63672, NM(27), t136585, SITE(92926)); t136585; });
(void)({ const Value t136586 = c2_63672; ({ const Value t136587[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t136586, NM(46), SITE(92927), t136587, uint32_t(4)); }); });
(void)({ const Value t136588 = c2_63672; ({ const Value t136589[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t136588, NM(389), SITE(92928), t136589, uint32_t(4)); }); });
(void)({ const Value t136590 = c2_63672; ({ const Value t136591[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t136590, NM(389), SITE(92929), t136591, uint32_t(4)); }); });
}
}
return undefined;
}
// function 53730
Value w10190(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_64325 = c.fn->held_()[0]; const Value q2_64360 = c.fn->held_()[1];   
return ({ const Value t138181 = get(self, NM(595), SITE(94271)); ({ const Value t138182[] = {K_64325, q2_64360}; invoke(t138181, NM(3018), SITE(94272), t138182, uint32_t(2)); }); });
}
// ease5 54135
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value u_64824 = c[0]; 
(void)(u_64824 = ({ const Value t138885[] = {u_64824}; call(G.clamp8_1757, undefined, t138885, uint32_t(1)); }));
return Value(({ double t138887 = ({ Value t138886 = u_64824; (num(t138886) * num(u_64824)); }); (t138887 * (3.0 - (2.0 * num(u_64824)))); }));
}
// piece 56063
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_65596 = c[0]; Value R5_65597 = c[1]; Value a2_65598 = c[2]; Value b_65599 = c[3]; Value o0_65600 = c[4]; Value o1_65601 = c[5]; 
const Value t140684 = K_65596; needObject(t140684); Value c2_65602 = get(t140684, NM(160), SITE(95986)); Value PX_65603 = get(t140684, NM(323), SITE(95987)); Value PY_65604 = get(t140684, NM(324), SITE(95988)); Value world_65605 = get(t140684, NM(150), SITE(95989)); Value XS_65606 = ({ const Value t140685 = K_65596; ({ const Value t140686[] = {a2_65598, b_65599, get(R5_65597, NM(1336), SITE(95990))}; invoke(t140685, NM(394), SITE(95991), t140686, uint32_t(3)); }); }); double n3_65607 = (num(lengthOf(XS_65606, SITE(95992))) - 1.0);
{ double k_65608 = 0.0;
for (; (k_65608 <= n3_65607); (k_65608 = (k_65608 + 1.0))) {
{
Value X_65609 = element(XS_65606, k_65608); Value z_65610 = ({ double t140689 = G.OURS_265; add(Value(t140689), ({ const Value t140688[] = {X_65609}; call(o0_65600, undefined, t140688, uint32_t(1)); })); });
(void)({ const Value t140690 = c2_65602; const Value t140691 = element(t140690, (truthy(k_65608) ? TX(116) : TX(117))); ({ const Value t140692[] = {({ const Value t140693[] = {X_65609, z_65610}; call(PX_65603, undefined, t140693, uint32_t(2)); }), ({ const Value t140694[] = {({ const Value t140695 = world_65605; ({ const Value t140696[] = {X_65609}; invoke(t140695, NM(42), SITE(95993), t140696, uint32_t(1)); }); }), z_65610}; call(PY_65604, undefined, t140694, uint32_t(2)); })}; call(t140691, t140690, t140692, uint32_t(2)); }); });
}
} }
{ double k_65611 = n3_65607;
for (; (k_65611 >= 0.0); (k_65611 = (k_65611 - 1.0))) {
{
Value X_65612 = element(XS_65606, k_65611); Value z_65613 = ({ double t140699 = G.OURS_265; add(Value(t140699), ({ const Value t140698[] = {X_65612}; call(o1_65601, undefined, t140698, uint32_t(1)); })); });
(void)({ const Value t140700 = c2_65602; ({ const Value t140701[] = {({ const Value t140702[] = {X_65612, z_65613}; call(PX_65603, undefined, t140702, uint32_t(2)); }), ({ const Value t140703[] = {({ const Value t140704 = world_65605; ({ const Value t140705[] = {X_65612}; invoke(t140704, NM(42), SITE(95994), t140705, uint32_t(1)); }); }), z_65613}; call(PY_65604, undefined, t140703, uint32_t(2)); })}; invoke(t140700, NM(186), SITE(95995), t140701, uint32_t(2)); }); });
}
} }
(void)({ const Value t140706 = c2_65602; invoke(t140706, NM(185), SITE(95996), nullptr, uint32_t(0)); });
return undefined;
}
// lin1 56698
Value w10422(const Call& c) { (void)c;     Value v_65637 = c[0]; 
return Value((less((v_65637 = Value((num(v_65637) / 255.0))), Value(0.04045), 2) ? (num(v_65637) / 12.92) : Jpow((num(add(v_65637, Value(0.055))) / 1.055), 2.4)));
}
// function 56808
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value r_65714 = c[0]; 
Value o_65715 = Value(array());
{ double i_65716 = 1.0;
for (; ({ double t140865 = i_65716; less(Value(t140865), lengthOf(r_65714, SITE(96028)), 0); }); (void)(i_65716 = (i_65716 + 3.0))) {
(void)({ const Value t140866 = o_65715; ({ const Value t140867[] = {element(r_65714, i_65716), Value(({ Value t140869 = element(r_65714, (i_65716 + 1.0)); (num(t140869) * std::cos(({ Value t140868 = element(r_65714, (i_65716 + 2.0)); (num(t140868) * G.RAD6_1899); }))); })), Value(({ Value t140871 = element(r_65714, (i_65716 + 1.0)); (num(t140871) * std::sin(({ Value t140870 = element(r_65714, (i_65716 + 2.0)); (num(t140870) * G.RAD6_1899); }))); }))}; invoke(t140866, NM(2), SITE(96029), t140867, uint32_t(3)); }); });
} }
return o_65715;
}
// function 57782
Value w10485(const Call& c) { (void)c;     Value i_65958 = c[0]; 
return Value((((!equal(get(i_65958, NM(116), SITE(96391)), TX(1859)) && !equal(get(i_65958, NM(116), SITE(96392)), TX(1862))) && !equal(get(i_65958, NM(116), SITE(96393)), TX(1871))) && !equal(get(i_65958, NM(116), SITE(96394)), TX(1863))));
}
// species 64596
Value w10731(const Call& c) { (void)c;     Value r_67388 = c[0]; 
return (less(r_67388, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : (less(r_67388, Value(0.85), 0) ? listed({TX(7509), Value(9.0), Value(16.0)}) : listed({TX(97), Value(1.2), Value(2.4)})));
}
// function 65190
Value w10788(const Call& c) { (void)c;   const Value K_67637 = c.fn->held_()[0]; const Value q2_67638 = c.fn->held_()[1];  Value X_67640 = c[0]; 
return ({ const Value t145291 = get(K_67637, NM(79), SITE(98762)); ({ const Value t145292[] = {X_67640, get(q2_67638, NM(139), SITE(98763))}; invoke(t145291, NM(54), SITE(98764), t145292, uint32_t(2)); }); });
}
// function 65477
Value w10810(const Call& c) { Globals& G = *now_; (void)c;     Value e_67729 = c[0]; 
return ({ const Value t145484 = ({ const Value t145483[] = {e_67729}; call(G.open4_2143, undefined, t145483, uint32_t(1)); }); !truthy(t145484) ? t145484 : Value(less(get(get(e_67729, NM(151), SITE(98879)), NM(42), SITE(98880)), Value(2150.0), 0)); });
}
// X 65731
Value f10838(Value a2_67813, Value x_67805, Value m3_67807, Value dir_67809) { 
return add(x_67805, Value(((num(a2_67813) * num(m3_67807)) * num(dir_67809))));
}
Value w10838(const Call& c) { (void)c; const Value x_67805 = c.fn->held_()[0]; const Value m3_67807 = c.fn->held_()[1]; const Value dir_67809 = c.fn->held_()[2]; return Value(f10838(c[0], x_67805, m3_67807, dir_67809)); }
// saguaro 65930
Value w10868(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145970[] = {Value(8.0), G.saguaro_2175}; call(G.set4_2170, undefined, t145970, uint32_t(2)); });
}
// roadrunner 67020
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value K_68450 = c[0]; Value q2_68451 = c[1]; Value T5_68452 = c[2]; 
double span7_68453 = 60.0; double u_68454 = Jmod(num(({ double t147594 = (num(get(K_68450, NM(154), SITE(100172))) * 0.08); add(Value(t147594), ({ const Value t147592 = T5_68452; ({ const Value t147593[] = {Value(1.0)}; invoke(t147592, NM(158), SITE(100173), t147593, uint32_t(1)); }); })); })), 2.0); double a2_68455 = ((u_68454 < 1.0) ? u_68454 : (2.0 - u_68454)); double s2_68456 = ({ double t147597 = (num(({ const Value t147595[] = {Value(a2_68455), Value(0.1), Value(0.38)}; call(G.ease_259, undefined, t147595, uint32_t(3)); })) * 0.5); (t147597 + (num(({ const Value t147596[] = {Value(a2_68455), Value(0.6), Value(0.9)}; call(G.ease_259, undefined, t147596, uint32_t(3)); })) * 0.5)); }); bool run9_68457 = (((a2_68455 > 0.1) && (a2_68455 < 0.38)) || ((a2_68455 > 0.6) && (a2_68455 < 0.9))); double dir_68458 = ((u_68454 < 1.0) ? 1.0 : (-1.0)); Value X_68459 = add(get(q2_68451, NM(78), SITE(100174)), Value(((s2_68456 - 0.5) * span7_68453)));
(void)({ const Value t147598 = K_68450; ({ const Value t147599[] = {TX(1101), X_68459, get(q2_68451, NM(139), SITE(100175)), made(SHAPE(427), {Value(dir_68458), (run9_68457 ? Value((((s2_68456 * span7_68453) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7626), Value(0.0)})}; invoke(t147598, NM(1087), SITE(100176), t147599, uint32_t(4)); }); });
if ((run9_68457 && less(get(get(K_68450, NM(151), SITE(100177)), NM(520), SITE(100178)), Value(0.2), 0))) {
(void)({ const Value t147600 = K_68450; ({ const Value t147601[] = {Value((num(X_68459) - (dir_68458 * 0.4))), get(get(K_68450, NM(150), SITE(100179)), NM(42), SITE(100180)), get(q2_68451, NM(139), SITE(100181)), Value(dir_68458), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t147600, NM(821), SITE(100182), t147601, uint32_t(9)); }); });
}
return undefined;
}
// floorOf 69381
Value w11121(const Call& c) { (void)c;     Value K_69149 = c[0]; Value X_69150 = c[1]; Value z_69151 = c[2]; 
double h4_69152 = (-1000000000.0);
{ double e_69153 = (-3.0);
for (; (e_69153 <= 3.0); (e_69153 = (e_69153 + 1.0))) {
(void)(h4_69152 = ({ double t148943 = h4_69152; Jmax(t148943, num(({ const Value t148941 = get(K_69149, NM(79), SITE(100984)); ({ const Value t148942[] = {add(X_69150, Value((e_69153 * 60.0))), z_69151}; invoke(t148941, NM(54), SITE(100985), t148942, uint32_t(2)); }); }))); }));
} }
return Value(h4_69152);
}
// silvercamp 69667
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value K_69380 = c[0]; Value i_69381 = c[1]; Value T5_69382 = c[2]; 
Value P15_69383 = ({ const Value t149467[] = {K_69380, T5_69382}; call(G.kit3_2317, undefined, t149467, uint32_t(2)); });
(void)({ const Value t149468 = P15_69383; ({ const Value t149469[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_69383, NM(269), SITE(101268)), Value(1.2)}; invoke(t149468, NM(276), SITE(101269), t149469, uint32_t(3)); }); });
{ double j_69385 = 0.0;
for (; (j_69385 < 2.0); (j_69385 = (j_69385 + 1.0))) {
{ double e_69386 = 0.0;
for (; (e_69386 <= 10.0); (e_69386 = (e_69386 + 1.0))) {
{
double u_69387 = (e_69386 / 10.0); double a2_69388 = (((-20.0) + (j_69385 * 16.0)) + (16.0 * u_69387)); double b_69389 = (4.3 - (1.1 * std::sin((M_PI * u_69387))));
(void)({ const Value t149472 = P15_69383; ({ const Value t149473[] = {Value(a2_69388), Value(b_69389), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t149472, NM(287), SITE(101270), t149473, uint32_t(6)); }); });
}
} }
} }
{ double e_69390 = 0.0;
for (; (e_69390 < 3.0); (e_69390 = (e_69390 + 1.0))) {
{
Value a2_69391 = ({ Value t149475 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t149475, e_69390); }); Value w_69392 = ({ Value t149476 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t149476, e_69390); }); Value q2_69393 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t149477 = P15_69383; ({ const Value t149478[] = {listed({listed({a2_69391, Value(0.6)}), listed({Value((num(a2_69391) - 0.1)), Value(1.8)}), listed({add(a2_69391, Value(0.7)), Value(2.7)}), listed({add(a2_69391, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_69391, w_69392)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_69391, w_69392)) - 0.5)), Value(2.6)}), listed({add(a2_69391, w_69392), Value(1.6)}), listed({Value((num(add(a2_69391, w_69392)) - 0.2)), Value(0.6)})}), q2_69393}; invoke(t149477, NM(275), SITE(101271), t149478, uint32_t(2)); }); });
(void)({ const Value t149479 = P15_69383; ({ const Value t149480[] = {listed({listed({add(a2_69391, Value(0.5)), Value(2.4)}), listed({add(a2_69391, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_69391, w_69392)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_69391, w_69392)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t149479, NM(275), SITE(101272), t149480, uint32_t(3)); }); });
(void)({ const Value t149481 = P15_69383; ({ const Value t149482[] = {listed({listed({listed({a2_69391, Value(1.1)}), listed({add(a2_69391, w_69392), Value(1.1)})}), listed({listed({add(a2_69391, Value(2.4)), Value(0.6)}), listed({add(a2_69391, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_69391, Value(3.4)), Value(0.6)}), listed({add(a2_69391, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_69391, Value(2.4)), Value(2.4)}), listed({add(a2_69391, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t149481, NM(276), SITE(101273), t149482, uint32_t(3)); }); });
(void)({ const Value t149483 = P15_69383; ({ const Value t149484[] = {add(a2_69391, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t149485 = get(i_69381, NM(137), SITE(101274)); add(t149485, Value(e_69390)); })}; invoke(t149483, NM(284), SITE(101275), t149484, uint32_t(9)); }); });
(void)({ const Value t149486 = P15_69383; ({ const Value t149487[] = {add(a2_69391, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t149488 = get(i_69381, NM(137), SITE(101276)); add(t149488, Value(e_69390)); }), Value(5.0))}; invoke(t149486, NM(284), SITE(101277), t149487, uint32_t(9)); }); });
(void)({ const Value t149489 = P15_69383; ({ const Value t149490[] = {add(a2_69391, Value((num(w_69392) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149489, NM(262), SITE(101278), t149490, uint32_t(4)); }); });
(void)({ const Value t149491 = P15_69383; ({ const Value t149492[] = {listed({listed({listed({add(a2_69391, w_69392), Value(0.7)}), listed({add(add(a2_69391, w_69392), Value(1.3)), Value(0.6)})})}), get(P15_69383, NM(269), SITE(101279)), Value(1.0)}; invoke(t149491, NM(276), SITE(101280), t149492, uint32_t(3)); }); });
}
} }
(void)({ const Value t149493 = P15_69383; ({ const Value t149494[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t149493, NM(262), SITE(101281), t149494, uint32_t(4)); }); });
Value fire4_69384 = ({ const Value t149495 = get(K_69380, NM(192), SITE(101282)); ({ const Value t149496[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149495, NM(132), SITE(101283), t149496, uint32_t(4)); }); });
if (less(fire4_69384, Value(0.02), 1)) {
{
(void)({ const Value t149497 = P15_69383; ({ const Value t149498[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t149497, NM(289), SITE(101284), t149498, uint32_t(5)); }); });
(void)({ const Value t149499 = P15_69383; ({ const Value t149500[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_69380, NM(154), SITE(101285))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_69380, NM(154), SITE(101286))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t149501 = K_69380; ({ const Value t149502[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_69384)))}; invoke(t149501, NM(263), SITE(101287), t149502, uint32_t(2)); }); }), Value(false)}; invoke(t149499, NM(275), SITE(101288), t149500, uint32_t(3)); }); });
}
}
for (Walk t149503(listed({listed({Value(2.2), made(SHAPE(4), {TX(1197), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(1197), Value((-1.0))})})})); t149503.next();) { const Value t149504 = listOf(t149503.now()); Value d_69394 = element(t149504, 0.0); Value o_69395 = element(t149504, 1.0);
if (less(get(get(K_69380, NM(151), SITE(101289)), NM(134), SITE(101290)), Value(0.2), 0)) {
{
(void)({ const Value t149505[] = {K_69380, add(get(i_69381, NM(78), SITE(101291)), d_69394), Value((num(get(i_69381, NM(139), SITE(101292))) - 1.0)), get(o_69395, NM(145), SITE(101293)), get(i_69381, NM(137), SITE(101294))}; call(G.chair_2337, undefined, t149505, uint32_t(5)); });
(void)({ const Value t149506 = K_69380; ({ const Value t149507[] = {add(get(i_69381, NM(78), SITE(101295)), d_69394), Value((num(get(i_69381, NM(139), SITE(101296))) - 1.0)), ({ Obj* t149508 = object(2); copyInto(t149508, ({ const Value t149509 = K_69380; ({ const Value t149510[] = {Value(double(i32(num(({ Value t149511 = get(i_69381, NM(137), SITE(101297)); add(t149511, Value((num(d_69394) * 3.0))); }))) | i32(0.0)))}; invoke(t149509, NM(379), SITE(101298), t149510, uint32_t(1)); }); })); copyInto(t149508, o_69395); Value{t149508}; })}; invoke(t149506, NM(157), SITE(101299), t149507, uint32_t(3)); }); });
}
}
}
(void)({ const Value t149512[] = {K_69380, i_69381, Value((num(get(i_69381, NM(139), SITE(101300))) - 1.0)), listed({listed({Value((-12.0)), TX(2038), element(G.PAINT_2327, 1.0)}), listed({Value(20.0), TX(2131), element(G.PAINT_2327, 5.0), Value((-1.0))})})}; call(G.cars2_2324, undefined, t149512, uint32_t(4)); });
return undefined;
}
// function 70019
Value w11190(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69595 = c.fn->held_()[0]; const Value T5_69597 = c.fn->held_()[1]; const Value i_69596 = c.fn->held_()[2];   
Value P15_69598 = ({ const Value t150091[] = {K_69595, T5_69597}; call(G.kit3_2317, undefined, t150091, uint32_t(2)); }); Value Q6_69599 = ({ const Value t150092[] = {K_69595, get(T5_69597, NM(114), SITE(101659)), get(T5_69597, NM(8), SITE(101660)), get(T5_69597, NM(265), SITE(101661)), get(T5_69597, NM(49), SITE(101662))}; call(G.pen4_2165, undefined, t150092, uint32_t(5)); }); Value C6_69600 = ({ Value t150094 = G.NEON2_2162; element(t150094, ({ Value t150093 = listed({TX(2142), TX(2064), TX(2140)}); element(t150093, Jmod(num(get(i_69596, NM(137), SITE(101663))), 3.0)); })); }); Value q2_69601 = ({ Value t150095 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t150095, Jmod(num(get(i_69596, NM(137), SITE(101664))), 3.0)); });
(void)({ const Value t150096 = P15_69598; ({ const Value t150097[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_69601}; invoke(t150096, NM(113), SITE(101665), t150097, uint32_t(5)); }); });
(void)({ const Value t150098 = P15_69598; ({ const Value t150099[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t150098, NM(113), SITE(101666), t150099, uint32_t(5)); }); });
(void)({ const Value t150100 = P15_69598; ({ const Value t150101[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_69601}; invoke(t150100, NM(113), SITE(101667), t150101, uint32_t(5)); }); });
(void)({ const Value t150102 = P15_69598; ({ const Value t150103[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t150102, NM(281), SITE(101668), t150103, uint32_t(5)); }); });
(void)({ const Value t150104 = P15_69598; ({ const Value t150105[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_69596, NM(137), SITE(101669))}; invoke(t150104, NM(284), SITE(101670), t150105, uint32_t(9)); }); });
(void)({ const Value t150106 = P15_69598; ({ const Value t150107[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t150106, NM(113), SITE(101671), t150107, uint32_t(5)); }); });
(void)({ const Value t150108 = P15_69598; ({ const Value t150109[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t150108, NM(113), SITE(101672), t150109, uint32_t(5)); }); });
(void)({ const Value t150110[] = {K_69595, Q6_69599, ({ Value t150111 = listed({TX(7918), TX(7919), TX(7920)}); element(t150111, Jmod(num(get(i_69596, NM(137), SITE(101673))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C6_69600, Value(1.0)}; call(G.neonText_2168, undefined, t150110, uint32_t(8)); });
(void)({ const Value t150112 = P15_69598; ({ const Value t150113[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t150114 = K_69595; ({ const Value t150115[] = {({ const Value t150116 = K_69595; ({ const Value t150117[] = {({ const Value t150118 = get(K_69595, NM(192), SITE(101674)); ({ const Value t150119[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t150118, NM(297), SITE(101675), t150119, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t150120 = get(K_69595, NM(192), SITE(101676)); ({ const Value t150121[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t150120, NM(132), SITE(101677), t150121, uint32_t(4)); }); }))))}; invoke(t150116, NM(264), SITE(101678), t150117, uint32_t(3)); }); })}; invoke(t150114, NM(263), SITE(101679), t150115, uint32_t(1)); }); })}; invoke(t150112, NM(113), SITE(101680), t150113, uint32_t(5)); }); });
{ double e_69602 = 0.0;
for (; (e_69602 < 12.0); (e_69602 = (e_69602 + 1.0))) {
(void)({ const Value t150123 = P15_69598; ({ const Value t150124[] = {Value(((-9.4) + (e_69602 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t150125 = (num(get(K_69595, NM(154), SITE(101681))) * 2.0); (t150125 - e_69602); })))))}; invoke(t150123, NM(287), SITE(101682), t150124, uint32_t(5)); }); });
} }
for (Walk t150126(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t150126.next();) { Value a2_69603 = t150126.now();
(void)({ const Value t150127[] = {P15_69598, a2_69603, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_69603)) & i32(15.0)))}; call(G.palm2_2043, undefined, t150127, uint32_t(5)); });
}
(void)({ const Value t150128 = P15_69598; ({ const Value t150129[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_69598, NM(269), SITE(101683))}; invoke(t150128, NM(113), SITE(101684), t150129, uint32_t(5)); }); });
(void)({ const Value t150130 = P15_69598; ({ const Value t150131[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_69598, NM(269), SITE(101685))}; invoke(t150130, NM(113), SITE(101686), t150131, uint32_t(5)); }); });
(void)({ const Value t150132 = P15_69598; ({ const Value t150133[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t150132, NM(113), SITE(101687), t150133, uint32_t(5)); }); });
(void)({ const Value t150134[] = {K_69595, Q6_69599, TX(7921), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2162, NM(1042), SITE(101688))}; call(G.neonText_2168, undefined, t150134, uint32_t(7)); });
(void)({ const Value t150135[] = {K_69595, Q6_69599, TX(7922), Value(47.2), Value(14.6), Value(2.4), C6_69600, ({ const Value t150136[] = {K_69595, get(i_69596, NM(137), SITE(101689))}; call(G.flick_2169, undefined, t150136, uint32_t(2)); })}; call(G.neonText_2168, undefined, t150135, uint32_t(8)); });
return undefined;
}
// hardhats 71813
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_70713 = c[0]; Value q2_70714 = c[1]; Value T5_70715 = c[2]; 
(void)({ const Value t153026[] = {K_70713, q2_70714, Value((-4.4)), TX(1614), Value(5.6), TX(2172)}; call(G.lying2_2348, undefined, t153026, uint32_t(6)); });
{ double e_70716 = 0.0;
for (; (e_70716 < 4.0); (e_70716 = (e_70716 + 1.0))) {
(void)({ const Value t153028[] = {K_70713, q2_70714, Value((0.4 + (e_70716 * 1.1))), made(SHAPE(1759), {Value((truthy(double(i32(e_70716) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t153029 = listed({TX(8008), TX(7917), TX(8005), TX(8008)}); element(t153029, e_70716); }), ({ Value t153030 = listed({TX(8005), TX(8006)}); element(t153030, double(i32(e_70716) & i32(1.0))); }), ((e_70716 == 1.0) ? TX(949) : ({ 0.0; undefined; })), ((e_70716 == 3.0) ? TX(68) : ({ 0.0; undefined; }))}), Value(e_70716)}; call(G.one4_2343, undefined, t153028, uint32_t(5)); });
} }
return undefined;
}
// h4 73529
Value f11521(double n4_71521, Value s2_71516) { Globals& G = *now_; 
return ({ const Value t154970[] = {s2_71516, Value(n4_71521)}; call(G.hash_260, undefined, t154970, uint32_t(2)); });
}
// fever 73659
Value w11556(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155126[] = {Value(6.0), G.fever_2404}; call(G.set6_2392, undefined, t155126, uint32_t(2)); });
}
// day10 73679
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value K_71651 = c[0]; Value s2_71652 = c[1]; Value t155139 = c[2]; if (t155139.undef()) t155139 = Value((-0.6)); Value c2_71653 = t155139; 
return Value((1.0 - num(({ const Value t155140 = get(K_71651, NM(192), SITE(104668)); ({ const Value t155141[] = {({ const Value t155142[] = {s2_71652, Value(771.0)}; call(G.hash_260, undefined, t155142, uint32_t(2)); }), add(c2_71653, Value(1.3)), Value((num(c2_71653) - 1.7)), Value(1.0)}; invoke(t155140, NM(132), SITE(104669), t155141, uint32_t(4)); }); }))));
}
// table6 73980
Value w11590(const Call& c) { (void)c;     Value K_71768 = c[0]; Value P15_71769 = c[1]; Value T5_71770 = c[2]; Value x_71771 = c[3]; Value w_71772 = c[4]; Value wood4_71773 = c[5]; 
(void)({ const Value t155302 = P15_71769; ({ const Value t155303[] = {Value((num(x_71771) - (num(w_71772) / 2.0))), Value(0.62), w_71772, Value(0.1), wood4_71773}; invoke(t155302, NM(113), SITE(104749), t155303, uint32_t(5)); }); });
(void)({ const Value t155304 = P15_71769; ({ const Value t155305[] = {listed({listed({listed({Value(((num(x_71771) - (num(w_71772) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_71771) - (num(w_71772) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_71771, Value((num(w_71772) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_71771, Value((num(w_71772) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_71773, Value(Jmax(1.2, (0.08 * num(get(P15_71769, NM(265), SITE(104750))))))}; invoke(t155304, NM(276), SITE(104751), t155305, uint32_t(3)); }); });
return undefined;
}
// each 74029
Value w11607(const Call& c) { (void)c;     Value j_71830 = c[0]; Value r_71831 = c[1]; 
return made(SHAPE(1786), {Value(!(Jmod(num(j_71830), 5.0) == 0.0))});
}
// desertlions 74101
Value w11624(const Call& c) { (void)c;     Value K_71900 = c[0]; Value q2_71901 = c[1]; Value T5_71902 = c[2]; 
(void)f2760(K_71900, q2_71901, T5_71902, TX(8095), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1776), {Value(function(w11625, "each", 1, {}, 2))}));
return undefined;
}
// function 74195
Value w11643(const Call& c) { (void)c;     Value y_71995 = c[0]; 
return listed({listed({Value((-1.5)), y_71995}), listed({Value(0.1), add(y_71995, Value(0.03))})});
}
// angler 78571
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_74289 = c[0]; Value q2_74290 = c[1]; Value T5_74291 = c[2]; 
double n3_74292 = (1.0 + double(i32((num(({ const Value t162422 = T5_74291; ({ const Value t162423[] = {Value(1.0)}; invoke(t162422, NM(158), SITE(109292), t162423, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_74293 = ({ const Value t162424[] = {q2_74290, get(K_74289, NM(79), SITE(109293))}; call(G.bank4_2561, undefined, t162424, uint32_t(2)); }); bool wet7_74294 = less(({ const Value t162425 = get(K_74289, NM(79), SITE(109294)); ({ const Value t162426[] = {add(get(q2_74290, NM(78), SITE(109295)), Value(5.0)), add(z_74293, Value(30.0))}; invoke(t162425, NM(54), SITE(109296), t162426, uint32_t(2)); }); }), Value(3.0), 0); const Value t162428 = listOf(({ const Value t162427[] = {K_74289, get(q2_74290, NM(78), SITE(109297)), z_74293}; call(G.foot4_2560, undefined, t162427, uint32_t(3)); })); Value x_74295 = element(t162428, 0.0); Value y_74296 = element(t162428, 1.0); Value m3_74297 = element(t162428, 2.0); Value P15_74298 = ({ const Value t162429[] = {K_74289, x_74295, y_74296, m3_74297, get(T5_74291, NM(269), SITE(109298))}; call(G.pen5_2513, undefined, t162429, uint32_t(5)); });
if (!wet7_74294) {
return undefined;
}
{ double j_74299 = 0.0;
for (; (j_74299 < n3_74292); (j_74299 = (j_74299 + 1.0))) {
{
(void)({ const Value t162431[] = {K_74289, ({ Value t162432 = get(q2_74290, NM(78), SITE(109299)); add(t162432, Value((j_74299 * 5.0))); }), z_74293, ({ Value t162433 = get(q2_74290, NM(141), SITE(109300)); add(t162433, Value(j_74299)); }), made(SHAPE(4), {TX(1197), Value(1.0)})}; call(G.farmer_2562, undefined, t162431, uint32_t(5)); });
double w_74300 = (0.08 * std::sin(({ double t162434 = (num(get(K_74289, NM(154), SITE(109301))) * 0.9); (t162434 + j_74299); })));
(void)({ const Value t162435 = P15_74298; ({ const Value t162436[] = {listed({listed({Value(((j_74299 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_74299 * 5.0) + 2.0)), Value(2.1), Value(((j_74299 * 5.0) + 3.8)), Value((2.4 + w_74300))})}), null, get(T5_74291, NM(269), SITE(109302))}; invoke(t162435, NM(513), SITE(109303), t162436, uint32_t(3)); }); });
(void)({ const Value t162437 = P15_74298; ({ const Value t162438[] = {listed({listed({listed({Value(((j_74299 * 5.0) + 3.8)), Value((2.4 + w_74300))}), listed({Value(((j_74299 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t162439 = K_74289; ({ const Value t162440[] = {get(K_74289, NM(49), SITE(109304)), Value(0.4)}; invoke(t162439, NM(263), SITE(109305), t162440, uint32_t(2)); }); }), Value(0.6)}; invoke(t162437, NM(276), SITE(109306), t162438, uint32_t(3)); }); });
}
} }
(void)({ const Value t162441 = P15_74298; ({ const Value t162442[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t162443 = T5_74291; ({ const Value t162444[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t162443, NM(182), SITE(109307), t162444, uint32_t(1)); }); })}; invoke(t162441, NM(275), SITE(109308), t162442, uint32_t(2)); }); });
return undefined;
}
// function 80713
Value w12171(const Call& c) { (void)c;   const double u_75262 = num(c.fn->held_()[0]); const double R5_75272 = num(c.fn->held_()[1]);  Value __75275 = c[0]; Value e_75276 = c[1]; 
double g_75277 = (((num(e_75276) * M_PI) / 6.0) + (u_75262 / R5_75272));
return listed({listed({Value(((-0.5) - (std::cos(g_75277) * R5_75272))), Value((R5_75272 - (std::sin(g_75277) * R5_75272)))}), listed({Value(((-0.5) + (std::cos(g_75277) * R5_75272))), Value((R5_75272 + (std::sin(g_75277) * R5_75272)))})});
}
// viewstalls 81656
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value K_75700 = c[0]; Value i_75701 = c[1]; Value T5_75702 = c[2]; 
const Value t166318 = T5_75702; needObject(t166318); Value r_75703 = get(t166318, NM(158), SITE(111665)); Value P15_75704 = ({ const Value t166319[] = {K_75700, T5_75702, ({ const Value t166320[] = {T5_75702}; call(G.flip_2630, undefined, t166320, uint32_t(1)); })}; call(G.P02_2627, undefined, t166319, uint32_t(3)); }); Value wood4_75705 = ({ const Value t166321 = T5_75702; ({ const Value t166322[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t166321, NM(270), SITE(111666), t166322, uint32_t(1)); }); });
{ double e_75706 = 0.0;
for (; (e_75706 < 4.0); (e_75706 = (e_75706 + 1.0))) {
{
double a2_75707 = ((-20.0) + (e_75706 * 7.0)); Value q2_75708 = ({ const Value t166324 = T5_75702; ({ const Value t166325[] = {({ Value t166327 = G.STRONG_2427; element(t166327, Jmod(num(({ double t166326 = (e_75706 * 2.0); add(Value(t166326), get(i_75701, NM(137), SITE(111667))); })), 9.0)); })}; invoke(t166324, NM(270), SITE(111668), t166325, uint32_t(1)); }); });
(void)({ const Value t166328 = P15_75704; ({ const Value t166329[] = {listed({listed({listed({Value(a2_75707), Value(0.0)}), listed({Value(a2_75707), Value(2.7)})}), listed({listed({Value((a2_75707 + 5.4)), Value(0.0)}), listed({Value((a2_75707 + 5.4)), Value(2.5)})})}), wood4_75705, Value(Jmax(1.1, (0.14 * num(get(T5_75702, NM(265), SITE(111669))))))}; invoke(t166328, NM(276), SITE(111670), t166329, uint32_t(3)); }); });
(void)({ const Value t166330 = P15_75704; ({ const Value t166331[] = {listed({listed({Value((a2_75707 - 0.5)), Value(2.6)}), listed({Value((a2_75707 - 0.1)), Value(3.1)}), listed({Value((a2_75707 + 5.6)), Value(2.9)}), listed({Value((a2_75707 + 6.0)), Value(2.4)})}), ({ const Value t166332 = T5_75702; ({ const Value t166333[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t166332, NM(270), SITE(111671), t166333, uint32_t(1)); }); })}; invoke(t166330, NM(275), SITE(111672), t166331, uint32_t(2)); }); });
{ double k_75709 = 0.0;
for (; (k_75709 < 5.0); (k_75709 = (k_75709 + 1.0))) {
(void)({ const Value t166335 = P15_75704; ({ const Value t166336[] = {Value(((a2_75707 + 0.3) + k_75709)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t166337 = T5_75702; ({ const Value t166338[] = {({ Value t166341 = G.STRONG_2427; element(t166341, Jmod(num(({ double t166340 = ({ double t166339 = e_75706; (t166339 + k_75709); }); add(Value(t166340), get(i_75701, NM(137), SITE(111673))); })), 9.0)); })}; invoke(t166337, NM(270), SITE(111674), t166338, uint32_t(1)); }); }), Value(less(get(T5_75702, NM(265), SITE(111675)), Value(4.0), 1))}; invoke(t166335, NM(113), SITE(111676), t166336, uint32_t(6)); }); });
} }
(void)({ const Value t166342 = P15_75704; ({ const Value t166343[] = {Value((a2_75707 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_75705}; invoke(t166342, NM(113), SITE(111677), t166343, uint32_t(5)); }); });
{ double k_75710 = 0.0;
for (; (k_75710 < 6.0); (k_75710 = (k_75710 + 1.0))) {
(void)({ const Value t166345 = P15_75704; ({ const Value t166346[] = {listed({listed({Value(((a2_75707 + 0.4) + (k_75710 * 0.8))), Value(0.9)}), listed({Value(((a2_75707 + 0.5) + (k_75710 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t166347[] = {Value(({ double t166348 = k_75710; (t166348 + (e_75706 * 7.0)); }))}; call(r_75703, undefined, t166347, uint32_t(1)); })))))}), listed({Value(((a2_75707 + 0.8) + (k_75710 * 0.8))), Value(0.9)})}), ({ const Value t166349 = T5_75702; ({ const Value t166350[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t166349, NM(270), SITE(111678), t166350, uint32_t(1)); }); }), Value(false)}; invoke(t166345, NM(275), SITE(111679), t166346, uint32_t(3)); }); });
} }
if (less(({ const Value t166351[] = {K_75700, ({ Value t166352 = get(i_75701, NM(137), SITE(111680)); add(t166352, Value(e_75706)); })}; call(G.day10_2419, undefined, t166351, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t166353 = K_75700; ({ const Value t166354[] = {({ Value t166355 = get(i_75701, NM(78), SITE(111681)); add(t166355, Value((num(get(P15_75704, NM(145), SITE(111682))) * (a2_75707 + 2.6)))); }), Value((num(get(i_75701, NM(139), SITE(111683))) - 0.8)), ({ Obj* t166356 = object(3); copyInto(t166356, ({ const Value t166357 = K_75700; ({ const Value t166358[] = {({ Value t166359 = get(i_75701, NM(137), SITE(111684)); add(t166359, Value(e_75706)); })}; invoke(t166357, NM(379), SITE(111685), t166358, uint32_t(1)); }); })); t166356->put(NM(144), (truthy(double(i32(e_75706) & i32(1.0))) ? TX(1291) : TX(70))); t166356->put(NM(145), Value((truthy(double(i32(e_75706) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t166356}; })}; invoke(t166353, NM(157), SITE(111686), t166354, uint32_t(3)); }); });
}
(void)({ q2_75708; undefined; });
}
} }
(void)({ const Value t166360 = P15_75704; ({ const Value t166361[] = {({ Arr* t166362 = array(3); t166362->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t166362->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t166362, ({ const Value t166363 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t166364[] = {Value(function(w12238, "", 1, {}, 2))}; invoke(t166363, NM(16), SITE(111687), t166364, uint32_t(1)); }); })); Value{t166362}; }), ({ const Value t166365 = T5_75702; ({ const Value t166366[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t166365, NM(270), SITE(111688), t166366, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75702, NM(265), SITE(111689))))))}; invoke(t166360, NM(276), SITE(111690), t166361, uint32_t(3)); }); });
(void)({ const Value t166367 = P15_75704; ({ const Value t166368[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t166369 = T5_75702; ({ const Value t166370[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t166369, NM(270), SITE(111691), t166370, uint32_t(1)); }); })}; invoke(t166367, NM(113), SITE(111692), t166368, uint32_t(5)); }); });
(void)({ const Value t166371 = P15_75704; ({ const Value t166372[] = {TX(8248), Value(21.5), Value(2.3), Value(0.9), ({ const Value t166373 = K_75700; ({ const Value t166374[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t166373, NM(263), SITE(111693), t166374, uint32_t(2)); }); })}; invoke(t166371, NM(39), SITE(111694), t166372, uint32_t(5)); }); });
(void)({ const Value t166375 = P15_75704; ({ const Value t166376[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_75705, Value(1.4)}; invoke(t166375, NM(276), SITE(111695), t166376, uint32_t(3)); }); });
if (less(({ const Value t166377[] = {K_75700, get(i_75701, NM(137), SITE(111696))}; call(G.day10_2419, undefined, t166377, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t166378 = K_75700; ({ const Value t166379[] = {({ Value t166380 = get(i_75701, NM(78), SITE(111697)); add(t166380, Value((num(get(P15_75704, NM(145), SITE(111698))) * 12.0))); }), Value((num(get(i_75701, NM(139), SITE(111699))) - 0.6)), ({ Obj* t166381 = object(3); copyInto(t166381, ({ const Value t166382 = K_75700; ({ const Value t166383[] = {add(get(i_75701, NM(137), SITE(111700)), Value(11.0))}; invoke(t166382, NM(379), SITE(111701), t166383, uint32_t(1)); }); })); t166381->put(NM(58), TX(950)); t166381->put(NM(145), get(P15_75704, NM(145), SITE(111702))); Value{t166381}; })}; invoke(t166378, NM(157), SITE(111703), t166379, uint32_t(3)); }); });
(void)({ const Value t166384 = K_75700; ({ const Value t166385[] = {({ Value t166386 = get(i_75701, NM(78), SITE(111704)); add(t166386, Value((num(get(P15_75704, NM(145), SITE(111705))) * 13.4))); }), Value((num(get(i_75701, NM(139), SITE(111706))) - 0.6)), ({ Obj* t166387 = object(2); copyInto(t166387, ({ const Value t166388 = K_75700; ({ const Value t166389[] = {add(get(i_75701, NM(137), SITE(111707)), Value(12.0))}; invoke(t166388, NM(379), SITE(111708), t166389, uint32_t(1)); }); })); t166387->put(NM(145), get(P15_75704, NM(145), SITE(111709))); Value{t166387}; })}; invoke(t166384, NM(157), SITE(111710), t166385, uint32_t(3)); }); });
}
}
return undefined;
}
// dry 82659
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value d_76374 = c[0]; 
return Value(((0.16 * num(({ const Value t168144[] = {d_76374}; call(G.green2_2661, undefined, t168144, uint32_t(1)); }))) - 0.42));
}
// dry 82901
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value d_76382 = c[0]; 
return Value(((0.2 * num(({ const Value t168147[] = {d_76382}; call(G.rainNorth_2682, undefined, t168147, uint32_t(1)); }))) - 0.4));
}
// table7 83725
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76428 = c[0]; Value x_76429 = c[1]; Value e_76430 = c[2]; 
const Value t168207 = S37_76428; needObject(t168207); Value P15_76431 = get(t168207, NM(794), SITE(112777)); Value mat5_76432 = get(t168207, NM(270), SITE(112778)); Value q2_76433 = ({ const Value t168208[] = {({ Value t168209 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t168209, Jmod(num(add(get(S37_76428, NM(141), SITE(112779)), e_76430)), 3.0)); })}; call(mat5_76432, undefined, t168208, uint32_t(1)); });
(void)({ const Value t168210 = P15_76431; ({ const Value t168211[] = {Value((num(x_76429) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_76433}; invoke(t168210, NM(113), SITE(112780), t168211, uint32_t(5)); }); });
(void)({ const Value t168212 = P15_76431; ({ const Value t168213[] = {listed({listed({listed({Value((num(x_76429) - 0.34)), Value(0.0)}), listed({Value((num(x_76429) - 0.34)), Value(0.42)})}), listed({listed({add(x_76429, Value(0.34)), Value(0.0)}), listed({add(x_76429, Value(0.34)), Value(0.42)})})}), q2_76433, Value(1.1)}; invoke(t168212, NM(276), SITE(112781), t168213, uint32_t(3)); }); });
if (truthy(get(S37_76428, NM(34), SITE(112782)))) {
{
(void)({ const Value t168214 = P15_76431; ({ const Value t168215[] = {Value((num(x_76429) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t168216[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_76432, undefined, t168216, uint32_t(1)); }), Value(false)}; invoke(t168214, NM(113), SITE(112783), t168215, uint32_t(6)); }); });
(void)({ const Value t168217 = P15_76431; ({ const Value t168218[] = {add(x_76429, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t168219[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_76432, undefined, t168219, uint32_t(1)); }), Value(false)}; invoke(t168217, NM(262), SITE(112784), t168218, uint32_t(5)); }); });
}
}
(void)({ const Value t168220[] = {S37_76428, Value((num(x_76429) - 0.72)), Value((num(e_76430) * 2.0)), made(SHAPE(235), {Value(1.0), TX(949)})}; call(G.sit_2694, undefined, t168220, uint32_t(4)); });
if (less(({ const Value t168221 = S37_76428; ({ const Value t168222[] = {add(Value(20.0), e_76430)}; invoke(t168221, NM(158), SITE(112785), t168222, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t168223[] = {S37_76428, add(x_76429, Value(0.72)), Value(((num(e_76430) * 2.0) + 1.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.sit_2694, undefined, t168223, uint32_t(4)); });
}
return undefined;
}
// species 84704
Value w12494(const Call& c) { (void)c;     Value r_76773 = c[0]; 
return (less(r_76773, Value(0.34), 0) ? listed({TX(7665), Value(7.0), Value(13.0)}) : (less(r_76773, Value(0.62), 0) ? listed({TX(8377), Value(6.0), Value(12.0)}) : (less(r_76773, Value(0.8), 0) ? listed({TX(1368), Value(2.4), Value(4.4)}) : listed({TX(8379), Value(1.0), Value(2.4)}))));
}
// turn 85622
Value w12550(const Call& c) { (void)c;     Value t_76966 = c[0]; Value v_76967 = c[1]; Value half6_76968 = c[2]; 
double T5_76969 = ((2.0 * num(half6_76968)) / num(v_76967)); double q2_76970 = Jmod((Jmod((num(t_76966) / T5_76969), 2.0) + 2.0), 2.0);
return ((q2_76970 < 1.0) ? listed({Value((((q2_76970 * 2.0) - 1.0) * num(half6_76968))), Value(1.0)}) : listed({Value(((3.0 - (q2_76970 * 2.0)) * num(half6_76968))), Value((-1.0))}));
}
// funpark 86304
Value w12605(const Call& c) { Globals& G = *now_; (void)c;     Value K_77451 = c[0]; Value i_77452 = c[1]; Value T5_77453 = c[2]; 
const Value t171039 = T5_77453; needObject(t171039); Value r_77454 = get(t171039, NM(158), SITE(114399)); const Value t171040 = K_77451; needObject(t171040); Value c2_77455 = get(t171040, NM(160), SITE(114400)); Value css12_77456 = get(t171040, NM(263), SITE(114401)); Value L3_77457 = get(t171040, NM(192), SITE(114402)); Value time_77458 = get(t171040, NM(154), SITE(114403)); Value P15_77459 = ({ const Value t171041[] = {K_77451, i_77452, T5_77453}; call(G.begin_2758, undefined, t171041, uint32_t(3)); }); Value l_77461 = Value(array()); Value q2_77462 = ({ const Value t171042 = T5_77453; ({ const Value t171043[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t171042, NM(270), SITE(114404), t171043, uint32_t(1)); }); }); Value lat__77463 = Value(array());
{ double x_77471 = (-62.0);
for (; (x_77471 <= 22.0); (void)(x_77471 = (x_77471 + 2.0))) {
(void)({ const Value t171045 = l_77461; ({ const Value t171046[] = {listed({Value(x_77471), Value(f12606(x_77471))})}; invoke(t171045, NM(2), SITE(114405), t171046, uint32_t(1)); }); });
} }
{ double x_77472 = (-62.0);
for (; (x_77472 <= 22.0); (void)(x_77472 = (x_77472 + 6.0))) {
(void)({ const Value t171048 = lat__77463; ({ const Value t171049[] = {listed({listed({Value(x_77472), Value(0.0)}), listed({Value(x_77472), Value(f12606(x_77472))})}), listed({listed({Value(x_77472), Value(0.0)}), listed({Value((x_77472 + 6.0)), Value(Jmin(f12606((x_77472 + 6.0)), 8.0))})})}; invoke(t171048, NM(2), SITE(114406), t171049, uint32_t(2)); }); });
} }
(void)({ const Value t171050 = P15_77459; ({ const Value t171051[] = {lat__77463, ({ const Value t171052[] = {({ const Value t171053 = K_77451; ({ const Value t171054[] = {({ const Value t171055 = L3_77457; ({ const Value t171056[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t171055, NM(297), SITE(114407), t171056, uint32_t(1)); }); }), get(L3_77457, NM(79), SITE(114408)), Value(0.1)}; invoke(t171053, NM(264), SITE(114409), t171054, uint32_t(3)); }); }), Value(0.8)}; call(css12_77456, undefined, t171052, uint32_t(2)); }), Value(0.8)}; invoke(t171050, NM(276), SITE(114410), t171051, uint32_t(3)); }); });
(void)({ const Value t171057 = P15_77459; ({ const Value t171058[] = {listed({l_77461}), ({ const Value t171059 = T5_77453; ({ const Value t171060[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t171059, NM(270), SITE(114411), t171060, uint32_t(1)); }); }), Value(1.6)}; invoke(t171057, NM(276), SITE(114412), t171058, uint32_t(3)); }); });
double u_77464 = Jmod(num(({ double t171062 = (num(time_77458) * 0.16); add(Value(t171062), ({ const Value t171061[] = {Value(1.0)}; call(r_77454, undefined, t171061, uint32_t(1)); })); })), 1.0); double X_77465 = ((-62.0) + (84.0 * u_77464));
{ double e_77473 = 0.0;
for (; (e_77473 < 5.0); (e_77473 = (e_77473 + 1.0))) {
{
double x_77474 = (X_77465 - (e_77473 * 2.4));
if ((x_77474 > (-62.0))) {
(void)({ const Value t171064 = P15_77459; ({ const Value t171065[] = {Value((x_77474 - 1.0)), Value((f12606(x_77474) + 0.3)), Value(2.0), Value(1.3), ({ const Value t171066 = T5_77453; ({ const Value t171067[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t171066, NM(270), SITE(114413), t171067, uint32_t(1)); }); })}; invoke(t171064, NM(113), SITE(114414), t171065, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t171068 = P15_77459; ({ const Value t171069[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_77462, Value(1.3)}; invoke(t171068, NM(276), SITE(114415), t171069, uint32_t(3)); }); });
double R5_77466 = 24.0; Value rim4_77467 = Value(array());
{ double e_77475 = 0.0;
for (; (e_77475 <= 32.0); (e_77475 = (e_77475 + 1.0))) {
(void)({ const Value t171071 = rim4_77467; ({ const Value t171072[] = {listed({Value((50.0 + (R5_77466 * std::cos(({ double t171073 = (e_77475 / 32.0); (t171073 * G.TAU43_2746); }))))), Value((27.0 + (R5_77466 * std::sin(({ double t171074 = (e_77475 / 32.0); (t171074 * G.TAU43_2746); })))))})}; invoke(t171071, NM(2), SITE(114416), t171072, uint32_t(1)); }); });
} }
(void)({ const Value t171075 = P15_77459; ({ const Value t171076[] = {({ Arr* t171077 = array(2); t171077->push(rim4_77467); spread(t171077, ({ const Value t171078 = global(NM(175), SITE(114417)); ({ const Value t171079[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w12607, "", 2, {time_77458, Value(R5_77466)}, 2))}; invoke(t171078, NM(131), SITE(114418), t171079, uint32_t(2)); }); })); Value{t171077}; }), ({ const Value t171080[] = {({ const Value t171081 = K_77451; ({ const Value t171082[] = {({ const Value t171083 = L3_77457; ({ const Value t171084[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t171083, NM(297), SITE(114419), t171084, uint32_t(1)); }); }), get(K_77451, NM(49), SITE(114420)), Value(0.2)}; invoke(t171081, NM(264), SITE(114421), t171082, uint32_t(3)); }); }), Value(0.9)}; call(css12_77456, undefined, t171080, uint32_t(2)); }), Value(0.9)}; invoke(t171075, NM(276), SITE(114422), t171076, uint32_t(3)); }); });
{ double e_77479 = 0.0;
for (; (e_77479 < 16.0); (e_77479 = (e_77479 + 1.0))) {
{
double a2_77480 = ({ double t171087 = ({ double t171086 = (e_77479 / 16.0); (t171086 * G.TAU43_2746); }); (t171087 + (num(time_77458) * 0.06)); }); double x_77481 = (50.0 + (R5_77466 * std::cos(a2_77480))); double y_77482 = (27.0 + (R5_77466 * std::sin(a2_77480)));
(void)({ const Value t171088 = P15_77459; ({ const Value t171089[] = {Value((x_77481 - 1.2)), Value((y_77482 - 2.6)), Value(2.4), Value(2.0), ({ const Value t171090 = T5_77453; ({ const Value t171091[] = {({ Value t171092 = G.SHADE_2754; element(t171092, Jmod(e_77479, 6.0)); })}; invoke(t171090, NM(270), SITE(114423), t171091, uint32_t(1)); }); }), Value(false)}; invoke(t171088, NM(113), SITE(114424), t171089, uint32_t(6)); }); });
if (less(get(L3_77457, NM(224), SITE(114425)), Value(0.02), 1)) {
{
(void)({ const Value t171097 = ({ const Value t171093[] = {({ Value t171096 = G.NEON3_2508; element(t171096, ({ Value t171095 = G.TUBES_2753; element(t171095, Jmod(({ double t171094 = e_77479; (t171094 + double(i32((num(time_77458) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_77457, NM(224), SITE(114426)))))}; call(css12_77456, undefined, t171093, uint32_t(2)); }); set(c2_77455, NM(27), t171097, SITE(114427)); t171097; });
(void)({ const Value t171098 = c2_77455; ({ const Value t171099[] = {Value((num(({ const Value t171100 = P15_77459; ({ const Value t171101[] = {Value(x_77481)}; invoke(t171100, NM(114), SITE(114428), t171101, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t171102 = P15_77459; ({ const Value t171103[] = {Value(y_77482)}; invoke(t171102, NM(271), SITE(114429), t171103, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t171098, NM(46), SITE(114430), t171099, uint32_t(4)); }); });
}
}
}
} }
for (Walk t171104(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t171104.next();) { const Value t171105 = listOf(t171104.now()); Value x_77483 = element(t171105, 0.0); Value w_77484 = element(t171105, 1.0); Value h5_77485 = element(t171105, 2.0);
{
(void)({ const Value t171106 = P15_77459; ({ const Value t171107[] = {x_77483, Value(0.0), w_77484, h5_77485, ({ const Value t171108 = T5_77453; ({ const Value t171109[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t171108, NM(270), SITE(114431), t171109, uint32_t(1)); }); })}; invoke(t171106, NM(113), SITE(114432), t171107, uint32_t(5)); }); });
(void)({ const Value t171110 = P15_77459; ({ const Value t171111[] = {listed({listed({Value((num(x_77483) - 1.0)), h5_77485}), listed({add(x_77483, Value((num(w_77484) / 2.0))), add(h5_77485, Value(12.0))}), listed({add(add(x_77483, w_77484), Value(1.0)), h5_77485})}), ({ const Value t171112 = T5_77453; ({ const Value t171113[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t171112, NM(270), SITE(114433), t171113, uint32_t(1)); }); })}; invoke(t171110, NM(275), SITE(114434), t171111, uint32_t(2)); }); });
(void)({ const Value t171114 = P15_77459; ({ const Value t171115[] = {add(x_77483, Value((num(w_77484) * 0.35))), Value((num(h5_77485) * 0.6)), Value((num(w_77484) * 0.3)), Value(3.0), ({ const Value t171116[] = {K_77451, ({ const Value t171117[] = {x_77483, Value(3.0)}; call(G.hash_260, undefined, t171117, uint32_t(2)); })}; call(G.pane3_2512, undefined, t171116, uint32_t(2)); }), Value(false)}; invoke(t171114, NM(113), SITE(114435), t171115, uint32_t(6)); }); });
}
}
(void)({ const Value t171118 = P15_77459; ({ const Value t171119[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t171120 = T5_77453; ({ const Value t171121[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t171120, NM(270), SITE(114436), t171121, uint32_t(1)); }); })}; invoke(t171118, NM(113), SITE(114437), t171119, uint32_t(5)); }); });
{ double e_77486 = 0.0;
for (; (e_77486 < 7.0); (e_77486 = (e_77486 + 1.0))) {
(void)({ const Value t171123 = P15_77459; ({ const Value t171124[] = {Value(((-8.0) + (e_77486 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t171125 = T5_77453; ({ const Value t171126[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t171125, NM(270), SITE(114438), t171126, uint32_t(1)); }); }), Value(false)}; invoke(t171123, NM(113), SITE(114439), t171124, uint32_t(6)); }); });
} }
if (less(get(L3_77457, NM(224), SITE(114440)), Value(0.05), 1)) {
{
(void)({ const Value t171127[] = {K_77451, P15_77459, listed({l_77461}), get(G.NEON3_2508, NM(957), SITE(114441)), Value(1.2)}; call(G.tube4_2515, undefined, t171127, uint32_t(5)); });
(void)({ const Value t171128[] = {K_77451, P15_77459, listed({rim4_77467}), get(G.NEON3_2508, NM(1574), SITE(114442)), Value(1.2)}; call(G.tube4_2515, undefined, t171128, uint32_t(5)); });
(void)({ const Value t171129[] = {K_77451, ({ const Value t171130 = P15_77459; ({ const Value t171131[] = {Value(6.0)}; invoke(t171130, NM(114), SITE(114443), t171131, uint32_t(1)); }); }), ({ const Value t171132 = P15_77459; ({ const Value t171133[] = {Value(16.0)}; invoke(t171132, NM(271), SITE(114444), t171133, uint32_t(1)); }); }), Value((90.0 * num(get(P15_77459, NM(265), SITE(114445))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_77457, NM(224), SITE(114446)))))}; call(G.glow3_2514, undefined, t171129, uint32_t(6)); });
}
}
double h4_77468 = Jmod(num(get(get(K_77451, NM(152), SITE(114447)), NM(153), SITE(114448))), 24.0); double show4_77469 = ({ Value t171136 = ({ const Value t171134[] = {Value(h4_77468), Value(21.0), Value(21.05)}; call(G.ease_259, undefined, t171134, uint32_t(3)); }); (num(t171136) * (1.0 - num(({ const Value t171135[] = {Value(h4_77468), Value(21.45), Value(21.5)}; call(G.ease_259, undefined, t171135, uint32_t(3)); })))); });
if (((show4_77469 > 0.01) && less(get(get(K_77451, NM(151), SITE(114449)), NM(134), SITE(114450)), Value(0.3), 0))) {
{ double e_77487 = 0.0;
for (; (e_77487 < 4.0); (e_77487 = (e_77487 + 1.0))) {
{
const Value t171138 = listOf(f62(time_77458, Value(0.45), Value(e_77487), Value(17.0))); Value t_77488 = element(t171138, 0.0); Value r4_77489 = element(t171138, 1.0); double n3_77490 = double(i32((num(({ const Value t171139[] = {Value(4.0)}; call(r4_77489, undefined, t171139, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_77491 = ((num(({ const Value t171140[] = {Value(1.0)}; call(r4_77489, undefined, t171140, uint32_t(1)); })) - 0.5) * 90.0); double b_77492 = (62.0 + (34.0 * num(({ const Value t171141[] = {Value(2.0)}; call(r4_77489, undefined, t171141, uint32_t(1)); })))); Value col_77493 = ({ Value t171144 = G.NEON3_2508; element(t171144, ({ Value t171143 = G.TUBES_2753; element(t171143, double(i32((num(({ const Value t171142[] = {Value(3.0)}; call(r4_77489, undefined, t171142, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_77494 = (22.0 * num(({ const Value t171145[] = {t_77488, Value(0.05), Value(0.7)}; call(G.ease_259, undefined, t171145, uint32_t(3)); })));
{ double v_77495 = 0.0;
for (; (v_77495 < 22.0); (v_77495 = (v_77495 + 1.0))) {
{
double g_77496 = (v_77495 * 2.4); double R22_77497 = (R1_77494 * (0.35 + (0.65 * std::sqrt(num(({ const Value t171147[] = {Value(n3_77490), Value(v_77495), Value(e_77487)}; call(G.hash_260, undefined, t171147, uint32_t(3)); })))))); Value x_77498 = ({ const Value t171148 = P15_77459; ({ const Value t171149[] = {Value((a2_77491 + (std::cos(g_77496) * R22_77497)))}; invoke(t171148, NM(114), SITE(114451), t171149, uint32_t(1)); }); }); Value y_77499 = ({ const Value t171150 = P15_77459; ({ const Value t171151[] = {Value(((b_77492 + (std::sin(g_77496) * R22_77497)) - ((12.0 * num(t_77488)) * num(t_77488))))}; invoke(t171150, NM(271), SITE(114452), t171151, uint32_t(1)); }); });
(void)({ const Value t171153 = ({ const Value t171152[] = {col_77493, Value(((show4_77469 * (1.0 - num(t_77488))) * 0.95))}; call(css12_77456, undefined, t171152, uint32_t(2)); }); set(c2_77455, NM(27), t171153, SITE(114453)); t171153; });
(void)({ const Value t171154 = c2_77455; ({ const Value t171155[] = {x_77498, y_77499, Value(1.5), Value(1.5)}; invoke(t171154, NM(46), SITE(114454), t171155, uint32_t(4)); }); });
}
} }
if (less(t_77488, Value(0.12), 0)) {
(void)({ const Value t171156[] = {K_77451, ({ const Value t171157 = P15_77459; ({ const Value t171158[] = {Value(a2_77491)}; invoke(t171157, NM(114), SITE(114455), t171158, uint32_t(1)); }); }), ({ const Value t171159 = P15_77459; ({ const Value t171160[] = {Value(b_77492)}; invoke(t171159, NM(271), SITE(114456), t171160, uint32_t(1)); }); }), Value((40.0 * num(get(P15_77459, NM(265), SITE(114457))))), col_77493, Value((0.6 * show4_77469))}; call(G.glow3_2514, undefined, t171156, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// function 86455
Value w12616(const Call& c) { (void)c;     Value __77564 = c[0]; Value e_77565 = c[1]; 
return listed({Value(((-9.6) + (num(e_77565) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_77565)) & i32(1.0)))))});
}
// dunewalk 88531
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value K_78548 = c[0]; Value i_78549 = c[1]; Value T5_78550 = c[2]; 
Value P15_78551 = ({ const Value t174167[] = {K_78548, T5_78550}; call(G.P04_2822, undefined, t174167, uint32_t(2)); }); const Value t174168 = T5_78550; needObject(t174168); Value mat5_78552 = get(t174168, NM(270), SITE(116291)); Value r_78553 = get(t174168, NM(158), SITE(116292)); Value w_78554 = ({ const Value t174169[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_78552, undefined, t174169, uint32_t(1)); }); Value w2_78555 = ({ const Value t174170[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_78552, undefined, t174170, uint32_t(1)); });
(void)({ const Value t174171 = P15_78551; ({ const Value t174172[] = {({ const Value t174173[] = {P15_78551, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2862, undefined, t174173, uint32_t(6)); }), w2_78555, Value(Jmax(1.3, (0.2 * num(get(P15_78551, NM(265), SITE(116293))))))}; invoke(t174171, NM(276), SITE(116294), t174172, uint32_t(3)); }); });
(void)({ const Value t174174 = P15_78551; ({ const Value t174175[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_78554}; invoke(t174174, NM(113), SITE(116295), t174175, uint32_t(5)); }); });
(void)({ const Value t174176 = P15_78551; ({ const Value t174177[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_78554, Value(1.2)}; invoke(t174176, NM(276), SITE(116296), t174177, uint32_t(3)); }); });
(void)({ const Value t174178 = P15_78551; ({ const Value t174179[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_78554, Value(1.3)}; invoke(t174178, NM(276), SITE(116297), t174179, uint32_t(3)); }); });
(void)({ const Value t174180 = P15_78551; ({ const Value t174181[] = {({ const Value t174182 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t174183[] = {Value(function(w12770, "", 1, {}, 2))}; invoke(t174182, NM(16), SITE(116298), t174183, uint32_t(1)); }); }), w_78554, Value(Jmax(1.5, (0.26 * num(get(P15_78551, NM(265), SITE(116299))))))}; invoke(t174180, NM(276), SITE(116300), t174181, uint32_t(3)); }); });
(void)({ const Value t174184 = P15_78551; ({ const Value t174185[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t174186[] = {({ Value t174187 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t174187, Jmod(num(get(i_78549, NM(137), SITE(116301))), 3.0)); })}; call(mat5_78552, undefined, t174186, uint32_t(1)); })}; invoke(t174184, NM(275), SITE(116302), t174185, uint32_t(2)); }); });
(void)({ const Value t174188 = P15_78551; ({ const Value t174189[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_78555}; invoke(t174188, NM(113), SITE(116303), t174189, uint32_t(5)); }); });
if (truthy(({ const Value t174190[] = {K_78548}; call(G.day13_2827, undefined, t174190, uint32_t(1)); }))) {
{

(void)({ const Value t174191[] = {K_78548, P15_78551, Value((-2.8)), Value(2.2), f12771(({ Value t174192 = G.SHADE_2754; element(t174192, Jmod(num(get(i_78549, NM(137), SITE(116304))), 6.0)); }), mat5_78552), f12771(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_78552)}; call(G.body_2832, undefined, t174191, uint32_t(6)); });
(void)({ const Value t174193[] = {K_78548, P15_78551, Value((-1.6)), Value(2.2), f12771(({ Value t174194 = G.SHADE_2754; element(t174194, Jmod(num(add(get(i_78549, NM(137), SITE(116305)), Value(2.0))), 6.0)); }), mat5_78552), f12771(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_78552)}; call(G.body_2832, undefined, t174193, uint32_t(6)); });
const Value t174198 = listOf(({ const Value t174195[] = {({ Value t174197 = get(K_78548, NM(154), SITE(116306)); add(t174197, Value((num(({ const Value t174196[] = {Value(1.0)}; call(r_78553, undefined, t174196, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2791, undefined, t174195, uint32_t(3)); })); Value a2_78558 = element(t174198, 0.0);
(void)({ const Value t174199 = P15_78551; ({ const Value t174200[] = {Value((num(a2_78558) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f12771(({ Value t174201 = G.SHADE_2754; element(t174201, Jmod(num(add(get(i_78549, NM(137), SITE(116307)), Value(3.0))), 6.0)); }), mat5_78552), Value(false)}; invoke(t174199, NM(113), SITE(116308), t174200, uint32_t(6)); }); });
(void)({ const Value t174202 = P15_78551; ({ const Value t174203[] = {a2_78558, Value(3.4), Value(0.15), f12771(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_78552), Value(false)}; invoke(t174202, NM(262), SITE(116309), t174203, uint32_t(5)); }); });
(void)({ const Value t174204 = P15_78551; ({ const Value t174205[] = {listed({listed({listed({Value((num(a2_78558) - 0.08)), Value(1.75)}), listed({a2_78558, Value(2.35)})}), listed({listed({add(a2_78558, Value(0.12)), Value(1.75)}), listed({a2_78558, Value(2.35)})})}), f12771(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_78552), Value(1.6)}; invoke(t174204, NM(276), SITE(116310), t174205, uint32_t(3)); }); });
(void)({ const Value t174206 = P15_78551; ({ const Value t174207[] = {listed({listed({Value((num(a2_78558) - 0.9)), Value(2.7)}), listed({a2_78558, Value(3.0), add(a2_78558, Value(1.2)), Value(2.8)}), listed({a2_78558, Value(2.56), Value((num(a2_78558) - 0.9)), Value(2.7)})}), f12771(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_78552)}; invoke(t174206, NM(513), SITE(116311), t174207, uint32_t(2)); }); });
}
}
(void)({ const Value t174208 = P15_78551; ({ const Value t174209[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t174210[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78552, undefined, t174210, uint32_t(1)); })}; invoke(t174208, NM(113), SITE(116312), t174209, uint32_t(5)); }); });
(void)({ const Value t174211 = P15_78551; ({ const Value t174212[] = {TX(8530), Value(10.25), Value(3.3), Value(0.3), ({ const Value t174213 = K_78548; ({ const Value t174214[] = {G.WHITE17_2814, Value(0.95)}; invoke(t174213, NM(263), SITE(116313), t174214, uint32_t(2)); }); })}; invoke(t174211, NM(39), SITE(116314), t174212, uint32_t(5)); }); });
(void)({ const Value t174215 = P15_78551; ({ const Value t174216[] = {TX(8404), Value(10.25), Value(2.86), Value(0.3), ({ const Value t174217 = K_78548; ({ const Value t174218[] = {G.WHITE17_2814, Value(0.95)}; invoke(t174217, NM(263), SITE(116315), t174218, uint32_t(2)); }); })}; invoke(t174215, NM(39), SITE(116316), t174216, uint32_t(5)); }); });
return undefined;
}
// function 89905
Value w12912(const Call& c) { (void)c;   const double a2_79450 = num(c.fn->held_()[0]);  Value __79456 = c[0]; Value e_79457 = c[1]; 
return listed({listed({Value(((a2_79450 + 6.5) + (num(e_79457) * 6.5))), Value(4.0)}), listed({Value(((a2_79450 + 6.5) + (num(e_79457) * 6.5))), Value(31.0)})});
}
// beds 92218
Value w13134(const Call& c) { (void)c;     Value E2_80332 = c[0]; 
for (Walk t178564(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t178564.next();) { const Value t178565 = listOf(t178564.now()); Value e_80333 = element(t178565, 0.0); Value dz_80334 = element(t178565, 1.0);
(void)({ const Value t178566 = E2_80332; ({ const Value t178567[] = {TX(8663), e_80333, dz_80334, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_80332, NM(141), SITE(118661))) * 3.0)), e_80333), Value(9.0)))) & i32(3.0)))}; invoke(t178566, NM(477), SITE(118662), t178567, uint32_t(6)); }); });
}
if (less(get(E2_80332, NM(1067), SITE(118663)), Value(0.3), 1)) {
{
(void)({ const Value t178568 = E2_80332; ({ const Value t178569[] = {Value(1.0), Value((-1.2)), made(SHAPE(1902), {(truthy(double(i32(num(get(E2_80332, NM(141), SITE(118664)))) & i32(1.0))) ? TX(1112) : TX(6988)), Value(2.0), TX(1074), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t178568, NM(696), SITE(118665), t178569, uint32_t(4)); }); });
if (less(({ const Value t178570 = E2_80332; ({ const Value t178571[] = {Value(3.0)}; invoke(t178570, NM(158), SITE(118666), t178571, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t178572 = E2_80332; ({ const Value t178573[] = {Value(2.0), Value(3.6), made(SHAPE(1903), {TX(1086), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t178572, NM(696), SITE(118667), t178573, uint32_t(4)); }); });
}
}
}
return undefined;
}
// landmark 92523
Value w13167(const Call& c) { Globals& G = *now_; (void)c;     Value sq_80462 = c[0]; Value seed2_80463 = c[1]; Value i_80464 = c[2]; 
double b_80465 = std::floor((num(i_80464) / 40.0)); double k_80466 = (num(i_80464) - (b_80465 * 40.0));
return ({ const Value t178967 = G.ONCE_3011; ({ const Value t178968[] = {Value(function(w13168, "", 2, {sq_80462, Value(k_80466), seed2_80463, Value(b_80465)}, 2))}; invoke(t178967, NM(381), SITE(118964), t178968, uint32_t(1)); }); });
}
// function 94907
Value w13273(const Call& c) { (void)c;     Value p_80768 = c[0]; 
return ({ const Value t179528 = p_80768; ({ const Value t179529[] = {Value(0.0), Value(4.0)}; invoke(t179528, NM(232), SITE(119323), t179529, uint32_t(2)); }); });
}
// function 95464
Value w13305(const Call& c) { (void)c;   const double k_80883 = num(c.fn->held_()[0]); const Value B13_80880 = c.fn->held_()[1];  Value q2_80884 = c[0]; 
return listed({Value((num(element(q2_80884, 0.0)) * k_80883)), Value((num(element(q2_80884, 1.0)) * k_80883)), Value(({ Value t179755 = element(q2_80884, 2.0); (num(t179755) * (k_80883 + (0.06 * num(get(B13_80880, NM(146), SITE(119427)))))); }))});
}
// doors 96238
Value w13364(const Call& c) { (void)c;     Value K_81322 = c[0]; Value i_81323 = c[1]; 
Value L3_81324 = get(get(get(K_81322, NM(150), SITE(120223)), NM(79), SITE(120224)), NM(1015), SITE(120225)); Value l_81325 = (truthy(({ const Value t181146 = ({ Value t181143; t181143 = ({ const Value t181144 = L3_81324; if (t181144.none()) goto L181142; get(t181144, NM(1071), SITE(120227)); }); L181142: t181143; }); !truthy(t181146) ? t181146 : Value((std::fabs(({ Value t181145 = get(get(L3_81324, NM(1071), SITE(120228)), NM(78), SITE(120229)); (num(t181145) - num(get(i_81323, NM(78), SITE(120230)))); })) < 1.0)); })) ? ({ const Value t181141 = L3_81324; invoke(t181141, NM(300), SITE(120226), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w13365, "", 1, {l_81325}, 2));
}
// down2 97714
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value K_81874 = c[0]; Value P15_81875 = c[1]; Value t_81876 = c[2]; Value a2_81877 = c[3]; Value top3_81878 = c[4]; Value h4_81879 = c[5]; Value col_81880 = c[6]; Value t182384 = c[7]; if (t182384.undef()) t182384 = Value(700.0); Value w_81881 = t182384; Value t182385 = c[8]; if (t182385.undef()) t182385 = Value(1.08); Value pitch_81882 = t182385; 
if (((num(h4_81879) * num(get(P15_81875, NM(265), SITE(120985)))) < 3.0)) {
return undefined;
}
const Value t182386 = K_81874; needObject(t182386); Value c2_81883 = get(t182386, NM(160), SITE(120986));
(void)({ const Value t182388 = ({ const Value t182387[] = {Value((num(h4_81879) * num(get(P15_81875, NM(265), SITE(120987))))), w_81881}; call(G.JF_3232, undefined, t182387, uint32_t(2)); }); set(c2_81883, NM(26), t182388, SITE(120988)); t182388; });
(void)({ const Value t182389 = TX(11); set(c2_81883, NM(31), t182389, SITE(120989)); t182389; });
(void)({ const Value t182390 = col_81880; set(c2_81883, NM(27), t182390, SITE(120990)); t182390; });
double y_81884 = (num(top3_81878) - (num(h4_81879) * 0.86));
for (Walk t182391(t_81876); t182391.next();) { Value q2_81885 = t182391.now();
{
if (equal(q2_81885, TX(8727))) {
{
(void)({ const Value t182392 = c2_81883; ({ const Value t182393[] = {Value(({ Value t182397 = ({ const Value t182394 = P15_81875; ({ const Value t182395[] = {a2_81877}; invoke(t182394, NM(114), SITE(120991), t182395, uint32_t(1)); }); }); (num(t182397) - ({ double t182396 = (0.05 * num(h4_81879)); (t182396 * num(get(P15_81875, NM(265), SITE(120992)))); })); })), ({ const Value t182398 = P15_81875; ({ const Value t182399[] = {Value(({ double t182400 = y_81884; (t182400 + (num(h4_81879) * 0.78)); }))}; invoke(t182398, NM(271), SITE(120993), t182399, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t182401 = (0.1 * num(h4_81879)); (t182401 * num(get(P15_81875, NM(265), SITE(120994)))); }))), Value(({ double t182402 = (num(h4_81879) * 0.8); (t182402 * num(get(P15_81875, NM(265), SITE(120995)))); }))}; invoke(t182392, NM(46), SITE(120996), t182393, uint32_t(4)); }); });
}
} else {
{
double s2_81886 = (truthy(({ const Value t182403 = G.SMALL4_3240; ({ const Value t182404[] = {q2_81885}; invoke(t182403, NM(306), SITE(120997), t182404, uint32_t(1)); }); })) ? (0.1 * num(h4_81879)) : 0.0);
(void)({ const Value t182405 = c2_81883; ({ const Value t182406[] = {q2_81885, ({ const Value t182407 = P15_81875; ({ const Value t182408[] = {add(a2_81877, Value(s2_81886))}; invoke(t182407, NM(114), SITE(120998), t182408, uint32_t(1)); }); }), ({ const Value t182409 = P15_81875; ({ const Value t182410[] = {Value((y_81884 + s2_81886))}; invoke(t182409, NM(271), SITE(120999), t182410, uint32_t(1)); }); })}; invoke(t182405, NM(33), SITE(121000), t182406, uint32_t(3)); }); });
}
}
(void)(y_81884 = ({ double t182411 = y_81884; (t182411 - (num(h4_81879) * num(pitch_81882))); }));
}
}
(void)({ const Value t182412 = TX(13); set(c2_81883, NM(31), t182412, SITE(121001)); t182412; });
return undefined;
}
// torii 97849
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value K_82013 = c[0]; Value P15_82014 = c[1]; Value x_82015 = c[2]; Value h4_82016 = c[3]; Value t182662 = c[4]; if (t182662.undef()) t182662 = G.VERM_3227; Value q2_82017 = t182662; Value t182663 = c[5]; if (t182663.undef()) t182663 = Value(object()); Value o_82018 = t182663; 
Value f3_82019 = ({ const Value t182665 = get(o_82018, NM(182), SITE(121138)); truthy(t182665) ? t182665 : ({ const Value t182664[] = {K_82013}; call(G.near6_2510, undefined, t182664, uint32_t(1)); }); }); Value col_82020 = ({ const Value t182666[] = {q2_82017}; call(f3_82019, undefined, t182666, uint32_t(1)); }); Value dk_82021 = ({ const Value t182667[] = {((equal(get(o_82018, NM(209), SITE(121140)), Value(1.0)) || !truthy(get(o_82018, NM(209), SITE(121141)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_82018, NM(209), SITE(121139)))}; call(f3_82019, undefined, t182667, uint32_t(1)); }); double s2_82022 = (num(h4_82016) * 0.36); double w_82023 = (num(h4_82016) * 0.042); double W9_82024 = (num(h4_82016) * 0.66); double y_82025 = (num(h4_82016) * 0.9); Value P210_82026 = P15_82014;

(void)({ const Value t182668 = P15_82014; ({ const Value t182669[] = {Value(({ double t182670 = (num(x_82015) - s2_82022); (t182670 - (num(h4_82016) * 0.1)); })), Value((num(h4_82016) * 0.7)), Value(((s2_82022 + (num(h4_82016) * 0.1)) * 2.0)), Value((num(h4_82016) * 0.056)), col_82020}; invoke(t182668, NM(113), SITE(121142), t182669, uint32_t(5)); }); });
(void)f13504((-1.0), P210_82026, x_82015, s2_82022, w_82023, y_82025, col_82020);
(void)f13504(1.0, P210_82026, x_82015, s2_82022, w_82023, y_82025, col_82020);
(void)({ const Value t182671 = P15_82014; ({ const Value t182672[] = {Value((num(x_82015) - (num(h4_82016) * 0.03))), Value((num(h4_82016) * 0.75)), Value((num(h4_82016) * 0.06)), Value((num(h4_82016) * 0.14)), col_82020}; invoke(t182671, NM(113), SITE(121143), t182672, uint32_t(5)); }); });
(void)({ const Value t182673 = P15_82014; ({ const Value t182674[] = {Value((num(x_82015) - (W9_82024 * 0.9))), Value((num(h4_82016) * 0.88)), Value((W9_82024 * 1.8)), Value((num(h4_82016) * 0.046)), col_82020}; invoke(t182673, NM(113), SITE(121144), t182674, uint32_t(5)); }); });
(void)({ const Value t182675 = P15_82014; ({ const Value t182676[] = {listed({listed({Value((num(x_82015) - W9_82024)), Value(({ double t182677 = (num(h4_82016) * 0.965); (t182677 + (num(h4_82016) * 0.03)); }))}), listed({Value((num(x_82015) - (W9_82024 * 0.5))), Value((num(h4_82016) * 0.925)), x_82015, Value((num(h4_82016) * 0.925))}), listed({add(x_82015, Value((W9_82024 * 0.5))), Value((num(h4_82016) * 0.925)), add(x_82015, Value(W9_82024)), Value(({ double t182678 = (num(h4_82016) * 0.965); (t182678 + (num(h4_82016) * 0.03)); }))}), listed({add(x_82015, Value((W9_82024 * 1.02))), Value(({ double t182679 = (num(h4_82016) * 1.02); (t182679 + (num(h4_82016) * 0.02)); }))}), listed({add(x_82015, Value((W9_82024 * 0.5))), Value((num(h4_82016) * 0.985)), x_82015, Value((num(h4_82016) * 0.985))}), listed({Value((num(x_82015) - (W9_82024 * 0.5))), Value((num(h4_82016) * 0.985)), Value((num(x_82015) - (W9_82024 * 1.02))), Value(({ double t182680 = (num(h4_82016) * 1.02); (t182680 + (num(h4_82016) * 0.02)); }))})}), (truthy(get(o_82018, NM(1038), SITE(121145))) ? col_82020 : dk_82021)}; invoke(t182675, NM(513), SITE(121146), t182676, uint32_t(2)); }); });
if (!truthy(get(o_82018, NM(1038), SITE(121147)))) {
for (Walk t182681(listed({Value((-1.0)), Value(1.0)})); t182681.next();) { Value d_82029 = t182681.now();
(void)({ const Value t182682 = P15_82014; ({ const Value t182683[] = {Value((num(add(x_82015, Value((num(d_82029) * s2_82022)))) - (w_82023 * 1.15))), Value(0.0), Value((w_82023 * 2.3)), Value((num(h4_82016) * 0.075)), dk_82021}; invoke(t182682, NM(113), SITE(121148), t182683, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t182684 = get(o_82018, NM(65), SITE(121149)); !truthy(t182684) ? t182684 : Value(((num(h4_82016) * num(get(P15_82014, NM(265), SITE(121150)))) > 34.0)); }))) {
{
(void)({ const Value t182685 = P15_82014; ({ const Value t182686[] = {Value((num(x_82015) - (num(h4_82016) * 0.055))), Value((num(h4_82016) * 0.745)), Value((num(h4_82016) * 0.11)), Value((num(h4_82016) * 0.15)), ({ const Value t182687[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_82019, undefined, t182687, uint32_t(1)); })}; invoke(t182685, NM(113), SITE(121151), t182686, uint32_t(5)); }); });
(void)({ const Value t182688[] = {K_82013, P15_82014, get(o_82018, NM(65), SITE(121152)), x_82015, Value((num(h4_82016) * 0.89)), Value((num(h4_82016) * 0.065)), ({ const Value t182689 = K_82013; ({ const Value t182690[] = {({ const Value t182691 = get(K_82013, NM(192), SITE(121153)); ({ const Value t182692[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t182691, NM(297), SITE(121154), t182692, uint32_t(1)); }); })}; invoke(t182689, NM(263), SITE(121155), t182690, uint32_t(1)); }); })}; call(G.down2_3241, undefined, t182688, uint32_t(7)); });
}
}
if (truthy(get(o_82018, NM(1689), SITE(121156)))) {
(void)({ const Value t182693[] = {K_82013, P15_82014, Value((num(x_82015) - s2_82022)), add(x_82015, Value(s2_82022)), Value((num(h4_82016) * 0.7)), Value((num(h4_82016) * 0.06))}; call(G.rope_3254, undefined, t182693, uint32_t(6)); });
}
return undefined;
}
// fl 99214
Value f13579(double q2_82465, double n3_82463) { Globals& G = *now_; 
return made(SHAPE(1963), {Value((5.0 + double(i32((num(({ const Value t183391[] = {Value(n3_82463), Value(q2_82465)}; call(G.hash_260, undefined, t183391, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 99246
Value w13587(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82482 = c.fn->held_()[0]; const Value P15_82483 = c.fn->held_()[1]; const Value G17_82486 = c.fn->held_()[2]; const double n3_82489 = num(c.fn->held_()[3]); const Value X_82487 = c.fn->held_()[4];   
return ({ const Value t183418[] = {K_82482, P15_82483, Value(0.0), Value((num(G17_82486) * 0.5)), Value(n3_82489), X_82487}; call(G.oldshop_3323, undefined, t183418, uint32_t(6)); });
}
// function 100073
Value w13618(const Call& c) { (void)c;   const Value K_82627 = c.fn->held_()[0]; const Value z_82629 = c.fn->held_()[1];  Value x_82635 = c[0]; 
return ({ const Value t183655 = get(K_82627, NM(79), SITE(121571)); ({ const Value t183656[] = {x_82635, z_82629}; invoke(t183655, NM(54), SITE(121572), t183656, uint32_t(2)); }); });
}
// pick6 100139
Value f13626(double q2_82700, Value seed2_82688) { Globals& G = *now_; 
return ({ Value t183800 = G.BAND_3229; element(t183800, ({ const Value t183799[] = {add(Value((q2_82700 * 5.0)), seed2_82688), Value(8.0)}; call(G.mod2_3296, undefined, t183799, uint32_t(2)); })); });
}
// function 101210
Value w13670(const Call& c) { (void)c;   const Value d_83056 = c.fn->held_()[0];  Value q2_83060 = c[0]; 
return Value((less(d_83056, element(q2_83060, 0.0), 3) && less(d_83056, element(q2_83060, 1.0), 0)));
}
// function 101297
Value w13677(const Call& c) { (void)c;     Value __83120 = c[0]; Value q2_83121 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_83121) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_83121) * 2.5))), Value(0.9)})});
}
// posts 101737
Value w13718(const Call& c) { (void)c;     Value K_83423 = c[0]; Value a2_83424 = c[1]; Value b_83425 = c[2]; Value z_83426 = c[3]; Value S37_83427 = c[4]; Value h0_83428 = c[5]; Value h1_83429 = c[6]; Value col_83430 = c[7]; Value w_83431 = c[8]; 
const Value t185919 = K_83423; needObject(t185919); Value c2_83432 = get(t185919, NM(160), SITE(122743)); Value PX_83433 = get(t185919, NM(323), SITE(122744)); Value PY_83434 = get(t185919, NM(324), SITE(122745)); Value world_83435 = get(t185919, NM(150), SITE(122746));
(void)({ const Value t185920 = c2_83432; invoke(t185920, NM(180), SITE(122747), nullptr, uint32_t(0)); });
{ Value X_83436 = Value((std::ceil((num(a2_83424) / num(S37_83427))) * num(S37_83427)));
for (; less(X_83436, b_83425, 2); (void)(X_83436 = add(X_83436, S37_83427))) {
{
Value x_83437 = ({ const Value t185922[] = {X_83436, z_83426}; call(PX_83433, undefined, t185922, uint32_t(2)); });
(void)({ const Value t185923 = c2_83432; ({ const Value t185924[] = {x_83437, ({ const Value t185925[] = {add(({ const Value t185926 = world_83435; ({ const Value t185927[] = {X_83436}; invoke(t185926, NM(42), SITE(122748), t185927, uint32_t(1)); }); }), h0_83428), z_83426}; call(PY_83434, undefined, t185925, uint32_t(2)); })}; invoke(t185923, NM(187), SITE(122749), t185924, uint32_t(2)); }); });
(void)({ const Value t185928 = c2_83432; ({ const Value t185929[] = {x_83437, ({ const Value t185930[] = {add(({ const Value t185931 = world_83435; ({ const Value t185932[] = {X_83436}; invoke(t185931, NM(42), SITE(122750), t185932, uint32_t(1)); }); }), h1_83429), z_83426}; call(PY_83434, undefined, t185930, uint32_t(2)); })}; invoke(t185928, NM(186), SITE(122751), t185929, uint32_t(2)); }); });
}
} }
(void)({ const Value t185933 = col_83430; set(c2_83432, NM(179), t185933, SITE(122752)); t185933; });
(void)({ const Value t185934 = w_83431; set(c2_83432, NM(183), t185934, SITE(122753)); t185934; });
(void)({ const Value t185935 = c2_83432; invoke(t185935, NM(184), SITE(122754), nullptr, uint32_t(0)); });
return undefined;
}
// tint 101873
Value w13725(const Call& c) { (void)c;   const Value f3_83450 = c.fn->held_()[0];  Value q2_83455 = c[0]; 
return (((equal(Value(kindOf(q2_83455)), TX(112)) && equal(element(q2_83455, 0.0), TX(533))) && equal(lengthOf(q2_83455, SITE(122779)), Value(7.0))) ? ({ const Value t185967[] = {f13723(q2_83455)}; call(f3_83450, undefined, t185967, uint32_t(1)); }) : q2_83455);
}
// during 103361
Value w13883(const Call& c) { (void)c;     Value a2_84369 = c[0]; Value b_84370 = c[1]; Value t188552 = c[2]; if (t188552.undef()) t188552 = Value(function(w13884, "f3", 0, {}, 2)); Value f3_84371 = t188552; 
return Value(function(w13885, "", 1, {a2_84369, b_84370, f3_84371}, 2));
}
// tools 104330
Value w13951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84627 = c[0]; Value f3_84628 = c[1]; Value t188976 = c[2]; if (t188976.undef()) t188976 = Value(900.0); Value w_84629 = t188976; Value t188977 = c[3]; if (t188977.undef()) t188977 = Value(3.0); Value scale_84630 = t188977; 
(void)({ const Value t188978 = get(self, NM(122), SITE(124481)); invoke(t188978, NM(35), SITE(124482), nullptr, uint32_t(0)); });
{ Finally fin_188979([&] {
(void)({ const Value t188980 = get(self, NM(122), SITE(124483)); invoke(t188980, NM(40), SITE(124484), nullptr, uint32_t(0)); });
});
{
return ({ const Value t188981 = self; ({ const Value t188982[] = {get(self, NM(122), SITE(124485)), w_84629, Value(300.0), made(SHAPE(1991), {s2_84627, scale_84630}), f3_84628}; invoke(t188981, NM(2088), SITE(124486), t188982, uint32_t(5)); }); });
}
}
}
// bedOf 105476
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84916 = c[0]; Value C6_84917 = c[1]; 
Value R5_84918 = ({ const Value t189412 = get(C6_84917, NM(365), SITE(124855)); truthy(t189412) ? t189412 : G.STONE5_3537; });
return ((equal(get(get(get(sc_84916, NM(4), SITE(124859)), NM(79), SITE(124860)), NM(50), SITE(124861)), TX(35)) && !truthy(get(sc_84916, NM(351), SITE(124862)))) ? ({ const Value t189413[] = {({ const Value t189414[] = {get(C6_84917, NM(160), SITE(124856)), Value(0.87)}; call(G.dim3_3536, undefined, t189414, uint32_t(2)); }), R5_84918, Value((0.85 * num(({ const Value t189415[] = {Value(({ Value t189416 = element(get(C6_84917, NM(160), SITE(124857)), 0.0); (num(t189416) / Jmax(1.0, num(element(get(C6_84917, NM(160), SITE(124858)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_259, undefined, t189415, uint32_t(3)); }))))}; call(G.mixc6_3535, undefined, t189413, uint32_t(3)); }) : R5_84918);
}
// peak3 105974
Value f14055(Value p_85101, Value q2_85102, Value r_85103, Value c2_85104, Value L3_85082) { 
return ({ const Value t189671 = L3_85082; ({ const Value t189672[] = {p_85101, q2_85102, r_85103, r_85103, c2_85104, Value(3.0)}; invoke(t189671, NM(1663), SITE(124986), t189672, uint32_t(6)); }); });
}
// coop 106016
Value w14065(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85156 = c[0]; Value sc_85157 = c[1]; Value L3_85158 = c[2]; Value i_85159 = c[3]; 
const Value t189737 = T5_85156; needObject(t189737); Value a2_85160 = get(t189737, NM(126), SITE(125023)); Value box10_85161 = get(t189737, NM(113), SITE(125024)); Value m3_85162 = get(i_85159, NM(78), SITE(125025)); Value steel_85163 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_85164 = 4.55; double w_85165 = 6.4;
(void)({ const Value t189738[] = {Value((num(m3_85162) - w_85165)), add(m3_85162, Value(w_85165)), Value(7.0), Value(17.6), Value(y_85164), Value((y_85164 + 0.42)), ({ const Value t189739 = sc_85157; ({ const Value t189740[] = {steel_85163}; invoke(t189739, NM(310), SITE(125026), t189740, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box10_85161, undefined, t189738, uint32_t(9)); });
(void)({ const Value t189741[] = {T5_85156, L3_85158, Value(((num(m3_85162) - w_85165) - 0.02)), add(add(m3_85162, Value(w_85165)), Value(0.02)), Value(6.98), Value(17.62), Value((y_85164 + 0.13)), Value((y_85164 + 0.29)), G.BARN_622}; call(G.ring3_3575, undefined, t189741, uint32_t(9)); });
for (Walk t189742(listed({Value((-4.8)), Value(4.8)})); t189742.next();) { Value s2_85176 = t189742.now();
(void)({ const Value t189743[] = {Value((num(add(m3_85162, s2_85176)) - 0.09)), add(add(m3_85162, s2_85176), Value(0.09)), Value((G.P13_3567 - 0.09)), Value((G.P13_3567 + 0.09)), Value(0.15), Value(y_85164), steel_85163}; call(box10_85161, undefined, t189743, uint32_t(7)); });
}
Value wall5_85166 = (truthy(Jmod(num(get(i_85159, NM(137), SITE(125027))), 3.0)) ? steel_85163 : ({ const Value t189744[] = {i_85159}; call(G.brickOf_623, undefined, t189744, uint32_t(1)); })); Value s0_85167 = add(m3_85162, Value(9.4)); Value s1_85168 = add(m3_85162, Value(14.2)); double o0_85169 = 28.0; double o1_85170 = 33.6; double O2_85171 = ((o0_85169 + o1_85170) / 2.0); double h4_85172 = 16.4; double r_85173 = 18.2; Value cap4_85174 = ({ const Value t189745 = sc_85157; ({ const Value t189746[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t189745, NM(310), SITE(125028), t189746, uint32_t(1)); }); }); Value dark5_85175 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t189747[] = {s0_85167, s1_85168, Value(o0_85169), Value(o1_85170), Value((num(({ const Value t189748 = global(NM(14), SITE(125029)); ({ Arr* t189749 = array(2); t189749->push(Value(0.0)); spread(t189749, ({ const Value t189750 = listed({s0_85167, s1_85168}); ({ const Value t189751[] = {Value(function(w14066, "", 1, {Value(o0_85169), Value(o1_85170), T5_85156}, 2))}; invoke(t189750, NM(501), SITE(125030), t189751, uint32_t(1)); }); })); const Value t189749r = invoke(t189748, NM(252), SITE(125031), t189749->a, uint32_t(t189749->n)); keep(t189749); t189749r; }); })) - 0.25)), Value(h4_85172), wall5_85166}; call(box10_85161, undefined, t189747, uint32_t(7)); });
(void)({ const Value t189752 = L3_85158; ({ const Value t189753[] = {({ const Value t189754[] = {Value((num(s0_85167) - 0.3)), Value((o0_85169 - 0.3)), Value((h4_85172 - 0.1))}; call(a2_85160, undefined, t189754, uint32_t(3)); }), ({ const Value t189755[] = {Value((num(s0_85167) - 0.3)), Value((o1_85170 + 0.3)), Value((h4_85172 - 0.1))}; call(a2_85160, undefined, t189755, uint32_t(3)); }), ({ const Value t189756[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value((o1_85170 + 0.3)), Value(r_85173)}; call(a2_85160, undefined, t189756, uint32_t(3)); }), ({ const Value t189757[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value((o0_85169 - 0.3)), Value(r_85173)}; call(a2_85160, undefined, t189757, uint32_t(3)); }), cap4_85174, Value(3.0)}; invoke(t189752, NM(1663), SITE(125032), t189753, uint32_t(6)); }); });
(void)({ const Value t189758 = L3_85158; ({ const Value t189759[] = {({ const Value t189760[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value((o0_85169 - 0.3)), Value(r_85173)}; call(a2_85160, undefined, t189760, uint32_t(3)); }), ({ const Value t189761[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value((o1_85170 + 0.3)), Value(r_85173)}; call(a2_85160, undefined, t189761, uint32_t(3)); }), ({ const Value t189762[] = {add(s1_85168, Value(0.3)), Value((o1_85170 + 0.3)), Value((h4_85172 - 0.1))}; call(a2_85160, undefined, t189762, uint32_t(3)); }), ({ const Value t189763[] = {add(s1_85168, Value(0.3)), Value((o0_85169 - 0.3)), Value((h4_85172 - 0.1))}; call(a2_85160, undefined, t189763, uint32_t(3)); }), ({ const Value t189764[] = {cap4_85174, Value(0.8)}; call(G.dim4_3568, undefined, t189764, uint32_t(2)); }), Value(3.0)}; invoke(t189758, NM(1663), SITE(125033), t189759, uint32_t(6)); }); });
(void)({ const Value t189765 = L3_85158; ({ const Value t189766[] = {({ const Value t189767[] = {s1_85168, Value(o0_85169), Value(h4_85172)}; call(a2_85160, undefined, t189767, uint32_t(3)); }), ({ const Value t189768[] = {s0_85167, Value(o0_85169), Value(h4_85172)}; call(a2_85160, undefined, t189768, uint32_t(3)); }), ({ const Value t189769[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value(o0_85169), Value((r_85173 - 0.1))}; call(a2_85160, undefined, t189769, uint32_t(3)); }), ({ const Value t189770[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value(o0_85169), Value((r_85173 - 0.1))}; call(a2_85160, undefined, t189770, uint32_t(3)); }), ({ const Value t189771[] = {wall5_85166, Value(0.76)}; call(G.dim4_3568, undefined, t189771, uint32_t(2)); }), Value(3.0)}; invoke(t189765, NM(1663), SITE(125034), t189766, uint32_t(6)); }); });
{
double q2_85179 = 14.2;
(void)({ const Value t189772 = L3_85158; ({ const Value t189773[] = {({ const Value t189774[] = {Value((num(s0_85167) - 0.03)), Value((O2_85171 - 0.4)), Value(q2_85179)}; call(a2_85160, undefined, t189774, uint32_t(3)); }), ({ const Value t189775[] = {Value((num(s0_85167) - 0.03)), Value((O2_85171 + 0.4)), Value(q2_85179)}; call(a2_85160, undefined, t189775, uint32_t(3)); }), ({ const Value t189776[] = {Value((num(s0_85167) - 0.03)), Value((O2_85171 + 0.4)), Value((q2_85179 + 0.7))}; call(a2_85160, undefined, t189776, uint32_t(3)); }), ({ const Value t189777[] = {Value((num(s0_85167) - 0.03)), Value((O2_85171 - 0.4)), Value((q2_85179 + 0.7))}; call(a2_85160, undefined, t189777, uint32_t(3)); }), dark5_85175, Value(3.0)}; invoke(t189772, NM(1663), SITE(125035), t189773, uint32_t(6)); }); });
(void)({ const Value t189778 = L3_85158; ({ const Value t189779[] = {({ const Value t189780[] = {add(s0_85167, Value(2.8)), Value((o0_85169 - 0.03)), Value(q2_85179)}; call(a2_85160, undefined, t189780, uint32_t(3)); }), ({ const Value t189781[] = {add(s0_85167, Value(2.0)), Value((o0_85169 - 0.03)), Value(q2_85179)}; call(a2_85160, undefined, t189781, uint32_t(3)); }), ({ const Value t189782[] = {add(s0_85167, Value(2.0)), Value((o0_85169 - 0.03)), Value((q2_85179 + 0.7))}; call(a2_85160, undefined, t189782, uint32_t(3)); }), ({ const Value t189783[] = {add(s0_85167, Value(2.8)), Value((o0_85169 - 0.03)), Value((q2_85179 + 0.7))}; call(a2_85160, undefined, t189783, uint32_t(3)); }), dark5_85175, Value(3.0)}; invoke(t189778, NM(1663), SITE(125036), t189779, uint32_t(6)); }); });
(void)({ const Value t189784 = L3_85158; ({ const Value t189785[] = {({ const Value t189786[] = {Value((num(s0_85167) - 0.06)), Value((o0_85169 + 0.8)), Value(0.0)}; call(a2_85160, undefined, t189786, uint32_t(3)); }), ({ const Value t189787[] = {Value((num(s0_85167) - 0.06)), Value((o0_85169 + 1.0)), Value(0.0)}; call(a2_85160, undefined, t189787, uint32_t(3)); }), ({ const Value t189788[] = {Value((num(s0_85167) - 0.06)), Value((o0_85169 + 1.0)), Value(15.8)}; call(a2_85160, undefined, t189788, uint32_t(3)); }), ({ const Value t189789[] = {Value((num(s0_85167) - 0.06)), Value((o0_85169 + 0.8)), Value(15.8)}; call(a2_85160, undefined, t189789, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t189784, NM(1663), SITE(125037), t189785, uint32_t(6)); }); });
}
return Value(y_85164);
}
// around 106293
Value w14103(const Call& c) { (void)c;     Value x02_85398 = c[0]; Value x12_85399 = c[1]; Value o0_85400 = c[2]; Value o1_85401 = c[3]; Value y_85402 = c[4]; 
return made(SHAPE(103), {listed({listed({x02_85398, o0_85400}), listed({x12_85399, o0_85400}), listed({x12_85399, o1_85401}), listed({x02_85398, o1_85401})}), y_85402});
}
// line 106629
Value w14117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_85439 = c[0]; 
Value l_85440 = ({ const Value t190198 = get(self, NM(265), SITE(125280)); ({ const Value t190199[] = {get(g_85439, NM(78), SITE(125281))}; invoke(t190198, NM(197), SITE(125282), t190199, uint32_t(1)); }); });
if (truthy(l_85440)) {
return l_85440;
}
Value F7_85441 = ({ Value t190200 = G.LINES_3614; element(t190200, get(g_85439, NM(116), SITE(125283))); }); Value c2_85442 = get(self, NM(160), SITE(125284)); Value z_85443 = ({ const Value t190201 = self; ({ const Value t190202[] = {g_85439, F7_85441}; invoke(t190201, NM(3176), SITE(125285), t190202, uint32_t(2)); }); }); double lat2_85444 = (30.0 - num(z_85443)); double n3_85445 = std::ceil(({ Value t190203 = add(get(F7_85441, NM(371), SITE(125286)), Value(100.0)); (num(t190203) / G.GAP2_3615); })); Value G17_85446 = Value(array()); Value top3_85447 = Value(array()); Value S37_85448 = Value(array());
{ double e_85454 = (-n3_85445);
for (; (e_85454 <= n3_85445); (e_85454 = (e_85454 + 1.0))) {
{
Value X_85455 = ({ Value t190206 = get(g_85439, NM(78), SITE(125287)); add(t190206, Value(({ double t190205 = e_85454; (t190205 * G.GAP2_3615); }))); });
(void)({ const Value t190207 = G17_85446; ({ const Value t190208[] = {({ const Value t190209 = self; ({ const Value t190210[] = {X_85455, Value(lat2_85444)}; invoke(t190209, NM(392), SITE(125288), t190210, uint32_t(2)); }); })}; invoke(t190207, NM(2), SITE(125289), t190208, uint32_t(1)); }); });
if (truthy(({ const Value t190211 = lengthOf(S37_85448, SITE(125290)); !truthy(t190211) ? t190211 : Value(double(i32(e_85454) & i32(1.0))); }))) {
(void)({ const Value t190212 = S37_85448; ({ const Value t190213[] = {element(S37_85448, (num(lengthOf(S37_85448, SITE(125291))) - 1.0))}; invoke(t190212, NM(2), SITE(125292), t190213, uint32_t(1)); }); });
} else {
{
Value eye4_85456 = add(({ const Value t190214 = get(c2_85442, NM(4), SITE(125293)); ({ const Value t190215[] = {X_85455}; invoke(t190214, NM(42), SITE(125294), t190215, uint32_t(1)); }); }), Value(2.0));
double t_85457 = (-9.0);
for (Walk t190216(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t190216.next();) { Value u_85458 = t190216.now();
(void)(t_85457 = ({ double t190219 = t_85457; Jmax(t190219, ((num(({ const Value t190217 = self; ({ const Value t190218[] = {X_85455, Value((lat2_85444 * num(u_85458)))}; invoke(t190217, NM(392), SITE(125295), t190218, uint32_t(2)); }); })) - num(eye4_85456)) / num(u_85458))); }));
}
(void)({ const Value t190220 = S37_85448; ({ const Value t190221[] = {add(add(eye4_85456, Value(t_85457)), Value(1.0))}; invoke(t190220, NM(2), SITE(125296), t190221, uint32_t(1)); }); });
}
}
}
} }
Value N8_85449 = lengthOf(G17_85446, SITE(125297)); double d_85450 = ({ Value t190222 = get(F7_85441, NM(3177), SITE(125298)); (num(t190222) * G.GAP2_3615); }); double most2_85452 = (truthy(get(F7_85441, NM(98), SITE(125299))) ? 14.0 : 17.0);
{ double i_85463 = 0.0;
for (; less(Value(i_85463), N8_85449, 0); (i_85463 = (i_85463 + 1.0))) {
(void)({ const Value t190224 = top3_85447; ({ const Value t190225[] = {Value(({ Value t190228 = element(G17_85446, i_85463); Jmax(num(t190228), ({ double t190227 = ({ Value t190226 = element(S37_85448, i_85463); (num(t190226) - num(get(F7_85441, NM(664), SITE(125300)))); }); Jmin(t190227, (f14118(Value(i_85463), G17_85446) + most2_85452)); })); }))}; invoke(t190224, NM(2), SITE(125301), t190225, uint32_t(1)); }); });
} }
{ double i_85464 = 1.0;
for (; less(Value(i_85464), N8_85449, 0); (i_85464 = (i_85464 + 1.0))) {
(void)({ double t190232 = i_85464; ({ const double t190231 = ({ Value t190230 = element(top3_85447, i_85464); Jmax(num(t190230), (num(element(top3_85447, (i_85464 - 1.0))) - d_85450)); }); put(top3_85447, Value(t190232), Value(t190231)); t190231; }); });
} }
{ double i_85465 = (num(N8_85449) - 2.0);
for (; (i_85465 >= 0.0); (i_85465 = (i_85465 - 1.0))) {
(void)({ double t190236 = i_85465; ({ const double t190235 = ({ Value t190234 = element(top3_85447, i_85465); Jmax(num(t190234), (num(element(top3_85447, (i_85465 + 1.0))) - d_85450)); }); put(top3_85447, Value(t190236), Value(t190235)); t190235; }); });
} }
Value H6_85453 = ({ const Value t190237 = G17_85446; ({ const Value t190238[] = {Value(function(w14119, "", 2, {top3_85447, Value(most2_85452), G17_85446}, 2))}; invoke(t190237, NM(16), SITE(125302), t190238, uint32_t(1)); }); });
{ double r_85468 = 0.0;
for (; (r_85468 < 6.0); (r_85468 = (r_85468 + 1.0))) {
{ double i_85469 = 1.0;
for (; ({ double t190241 = i_85469; (t190241 < (num(N8_85449) - 1.0)); }); (i_85469 = (i_85469 + 1.0))) {
(void)({ Value t190248 = H6_85453; double t190249 = i_85469; ({ const double t190247 = (num(({ Value t190246 = ({ Value t190244 = ({ Value t190242 = H6_85453; element(t190242, (i_85469 - 1.0)); }); add(t190244, Value((2.0 * num(({ Value t190243 = H6_85453; element(t190243, i_85469); }))))); }); add(t190246, ({ Value t190245 = H6_85453; element(t190245, (i_85469 + 1.0)); })); })) / 4.0); put(t190248, Value(t190249), Value(t190247)); t190247; }); });
} }
} }
(void)(H6_85453 = ({ const Value t190250 = H6_85453; ({ const Value t190251[] = {Value(function(w14120, "", 2, {G17_85446, F7_85441}, 2))}; invoke(t190250, NM(16), SITE(125303), t190251, uint32_t(1)); }); }));
(void)(l_85440 = ({ Obj* t190252 = object(9); copyInto(t190252, F7_85441); t190252->put(NM(116), get(g_85439, NM(116), SITE(125304))); t190252->put(NM(78), get(g_85439, NM(78), SITE(125305))); t190252->put(NM(139), z_85443); t190252->put(NM(137), get(g_85439, NM(137), SITE(125306))); t190252->put(NM(421), Value(lat2_85444)); t190252->put(NM(146), Value(n3_85445)); t190252->put(NM(221), H6_85453); t190252->put(NM(452), G17_85446); Value{t190252}; }));
if (less(get(get(self, NM(265), SITE(125307)), NM(198), SITE(125308)), Value(40.0), 1)) {
(void)({ const Value t190253 = get(self, NM(265), SITE(125309)); invoke(t190253, NM(199), SITE(125310), nullptr, uint32_t(0)); });
}
(void)({ const Value t190254 = get(self, NM(265), SITE(125311)); ({ const Value t190255[] = {get(g_85439, NM(78), SITE(125312)), l_85440}; invoke(t190254, NM(200), SITE(125313), t190255, uint32_t(2)); }); });
return l_85440;
}
// end 106693
double f14131(Value X_85515, Value l_85508) { 
return ({ Value t190430 = get(l_85508, NM(371), SITE(125431)); (num(t190430) - std::fabs((num(X_85515) - num(get(l_85508, NM(78), SITE(125432)))))); });
}
// crowd 107884
Value w14195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85903 = c[0]; Value X12_85904 = c[1]; Value d_85905 = c[2]; Value t190767 = c[3]; if (t190767.undef()) t190767 = Value(0.8); Value each4_85906 = t190767; Value t190768 = c[4]; if (t190768.undef()) t190768 = Value(0.38); Value y_85907 = t190768; 
if (truthy(({ const Value t190769 = get(self, NM(399), SITE(125660)); !truthy(t190769) ? t190769 : Value(less(y_85907, Value(0.4), 0)); }))) {
{
if (less(({ const Value t190770 = get(self, NM(554), SITE(125661)); !t190770.none() ? t190770 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t190771 = G.FENCE_3681; ({ const Value t190772[] = {self, X02_85903, X12_85904, Value((num(d_85905) - 0.18))}; invoke(t190771, NM(987), SITE(125662), t190772, uint32_t(4)); }); });
}
}
{ Value X_85908 = add(X02_85903, Value(0.3));
for (; less(X_85908, X12_85904, 0); (void)(X_85908 = ({ Value t190774 = X_85908; add(t190774, Value((num(each4_85906) * (0.7 + (0.6 * num(({ const Value t190773 = self; invoke(t190773, NM(158), SITE(125663), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t190778 = ({ const Value t190776 = self; invoke(t190776, NM(158), SITE(125664), nullptr, uint32_t(0)); }); less(t190778, ({ const Value t190777 = get(self, NM(554), SITE(125665)); !t190777.none() ? t190777 : Value(1.0); }), 0); })) {
(void)({ const Value t190779 = self; ({ const Value t190780[] = {X_85908, add(d_85905, Value((0.35 * num(({ const Value t190781 = self; invoke(t190781, NM(158), SITE(125666), nullptr, uint32_t(0)); }))))), y_85907}; invoke(t190779, NM(1692), SITE(125667), t190780, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 111055
Value w14433(const Call& c) { (void)c;   const Value s2_87269 = c.fn->held_()[0];  Value q2_87273 = c[0]; 
return Value(((!truthy(get(q2_87273, NM(77), SITE(127468))) && less(s2_87269, get(q2_87273, NM(78), SITE(127469)), 1)) && less(s2_87269, get(q2_87273, NM(76), SITE(127470)), 0)));
}
// rib 111543
Value f14546(Value p_87896, Value q2_87897, double wd_87898, Value col_87899, Value C6_87845, Value d_87824, Value L3_87826) { Globals& G = *now_; 
Value m3_87900 = listed({Value((num(({ Value t195046 = element(p_87896, 0.0); add(t195046, element(q2_87897, 0.0)); })) / 2.0)), Value((num(({ Value t195047 = element(p_87896, 1.0); add(t195047, element(q2_87897, 1.0)); })) / 2.0)), Value((num(({ Value t195048 = element(p_87896, 2.0); add(t195048, element(q2_87897, 2.0)); })) / 2.0))}); Value n3_87901 = f14541(f14539(m3_87900, listed({element(C6_87845, 0.0), Value(({ Value t195049 = element(C6_87845, 1.0); (num(t195049) - (num(get(d_87824, NM(455), SITE(127970))) * 0.4)); })), element(C6_87845, 2.0)}))); Value t_87902 = f14541(f14540(f14539(q2_87897, p_87896), n3_87901)); double h4_87903 = (wd_87898 / 2.0);
(void)f14547(t_87902, col_87899, L3_87826, p_87896, h4_87903, q2_87897);
(void)({ Value t195051 = f14543(n3_87901, t_87902, 0.001); f14547(t195051, ({ const Value t195050[] = {col_87899, Value(0.74)}; call(G.dim10_3767, undefined, t195050, uint32_t(2)); }), L3_87826, p_87896, h4_87903, q2_87897); });
return undefined;
}
// o 111733
Value w14613(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_88187 = c.fn->held_()[0]; const Value z_88189 = c.fn->held_()[1]; const Value e_88194 = c.fn->held_()[2];  Value f3_88196 = c[0]; 
return add(({ const Value t195377 = self; ({ const Value t195378[] = {get(Q6_88187, NM(115), SITE(128207)), f3_88196, z_88189}; invoke(t195377, NM(421), SITE(128208), t195378, uint32_t(3)); }); }), e_88194);
}
// lamplit 112759
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value q2_88748 = c[0]; Value card4_88749 = c[1]; Value tone3_88750 = c[2]; 
if (((!truthy(get(tone3_88750, NM(352), SITE(128982))) || !truthy(q2_88748)) || !truthy(get(q2_88748, NM(160), SITE(128983))))) {
return ({ const Value t196220 = q2_88748; !truthy(t196220) ? t196220 : get(q2_88748, NM(160), SITE(128984)); });
}
Value o_88751 = (truthy(({ const Value t196223 = get(q2_88748, NM(1794), SITE(128988)); !truthy(t196223) ? t196223 : get(card4_88749, NM(1132), SITE(128989)); })) ? ({ const Value t196221 = card4_88749; ({ const Value t196222[] = {get(q2_88748, NM(1794), SITE(128985))}; invoke(t196221, NM(1132), SITE(128986), t196222, uint32_t(1)); }); }) : get(tone3_88750, NM(367), SITE(128987))); Value a2_88752 = ({ const Value t196224[] = {o_88751}; call(G.lum_3792, undefined, t196224, uint32_t(1)); }); Value l_88753 = ({ const Value t196225[] = {get(q2_88748, NM(160), SITE(128990))}; call(G.lum_3792, undefined, t196225, uint32_t(1)); });
if (less(l_88753, add(a2_88752, Value(1.0)), 2)) {
return get(q2_88748, NM(160), SITE(128991));
}
Value k_88754 = ({ const Value t196226[] = {Value(({ double t196227 = (Jmax(num(add(a2_88752, Value((0.6 * (Jmin(num(l_88753), 95.0) - num(a2_88752)))))), Jmin(num(l_88753), 30.0)) - num(a2_88752)); (t196227 / (num(l_88753) - num(a2_88752))); }))}; call(G.clamp4_256, undefined, t196226, uint32_t(1)); });
return ({ const Value t196228 = get(q2_88748, NM(160), SITE(128992)); ({ const Value t196229[] = {Value(function(w14723, "", 2, {o_88751, k_88754}, 2))}; invoke(t196228, NM(16), SITE(128993), t196229, uint32_t(1)); }); });
}
// rnd2 113912
Value w14781(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3853 = ({ double t196396 = G.seed_3853; double(i32(t196396) ^ i32(double(int32_t(u32(G.seed_3853) << (u32(13.0) & 31))))); }));
(void)(G.seed_3853 = ({ double t196397 = G.seed_3853; double(i32(t196397) ^ i32(double(u32(G.seed_3853) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3853 = ({ double t196398 = G.seed_3853; double(i32(t196398) ^ i32(double(int32_t(u32(G.seed_3853) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3853) >> (u32(0.0) & 31)) / 4294967296.0));
}
// one5 114387
Value w14800(const Call& c) { (void)c;     Value k_88978 = c[0]; Value wait_88979 = c[1]; Value v_88980 = c[2]; Value t196725 = c[3]; if (t196725.undef()) t196725 = Value(object()); Value o_88981 = t196725; 
return ({ Obj* t196726 = object(4); t196726->put(NM(164), k_88978); t196726->put(NM(1001), wait_88979); t196726->put(NM(188), v_88980); copyInto(t196726, o_88981); Value{t196726}; });
}
// list 114488
Value w14807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_89006 = Value(array()); Value t_89007 = get(self, NM(153), SITE(129390)); Value A3_89008 = get(self, NM(2055), SITE(129391)); Value stands5_89009 = Value(function(w14808, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1822), SITE(129392)))) {
return l_89006;
}
if (truthy(A3_89008)) {
(void)({ const Value t196853 = get(A3_89008, NM(696), SITE(129393)); ({ const Value t196854[] = {Value(function(w14809, "", 2, {A3_89008, l_89006, self}, 2))}; invoke(t196853, NM(21), SITE(129394), t196854, uint32_t(1)); }); });
}
for (Walk t196855(get(self, NM(1822), SITE(129395))); t196855.next();) { Value B13_89020 = t196855.now();
if ((!equal(B13_89020, A3_89008) && ({ Value t196859 = get(B13_89020, NM(65), SITE(129396)); !equal(t196859, ({ Value t196857; t196857 = ({ const Value t196858 = A3_89008; if (t196858.none()) goto L196856; get(t196858, NM(65), SITE(129397)); }); L196856: t196857; })); }))) {
(void)({ const Value t196860 = get(B13_89020, NM(696), SITE(129398)); ({ const Value t196861[] = {Value(function(w14810, "", 2, {l_89006, stands5_89009, B13_89020, t_89007, self}, 2))}; invoke(t196860, NM(21), SITE(129399), t196861, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1071), SITE(129400)), TX(214))) {
{
(void)({ const Value t196862 = l_89006; ({ const Value t196863[] = {made(SHAPE(2058), {TX(1370), Value(31.0), Value(9.4), Value((G.EL_3877 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2059), {TX(841), Value(4.0), Value(24.0), Value((G.ER_3878 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t196862, NM(2), SITE(129401), t196863, uint32_t(2)); }); });
(void)({ const Value t196864 = l_89006; ({ const Value t196865[] = {made(SHAPE(2060), {TX(2555), Value(2.0), Value(1.5), Value((G.EL_3877 - 0.95)), Value(0.34), Value(1.0), TX(1273), Value(1.0)})}; invoke(t196864, NM(2), SITE(129402), t196865, uint32_t(1)); }); });
{ double i_89023 = 0.0;
for (; (i_89023 < 3.0); (i_89023 = (i_89023 + 1.0))) {
(void)({ const Value t196867 = l_89006; ({ const Value t196868[] = {made(SHAPE(2061), {TX(1360), Value((20.0 + i_89023)), ({ Value t196871 = ({ Value t196869 = add(get(self, NM(54), SITE(129403)), Value(2.6)); add(t196869, Value((i_89023 * 0.8))); }); add(t196871, Value((0.3 * std::sin(({ double t196870 = (num(t_89007) * 0.3); (t196870 + i_89023); }))))); }), Value(({ double t196872 = (G.EL_3877 - 0.75); (t196872 - (0.3 * i_89023)); })), Value((truthy(double(i32(i_89023) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t196873[] = {Value(std::sin(({ double t196874 = (num(t_89007) * 1.3); (t196874 + (i_89023 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t196873, uint32_t(3)); })})}; invoke(t196867, NM(2), SITE(129404), t196868, uint32_t(1)); }); });
} }
}
}
return l_89006;
}
// function 115778
Value w14857(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_89150 = c.fn->held_()[0]; const Value gl_89144 = c.fn->held_()[1];   
double w_89151 = 96.0; Value c2_89152 = ({ const Value t197196 = global(NM(5), SITE(129674)); ({ const Value t197197[] = {TX(19)}; invoke(t197196, NM(41), SITE(129675), t197197, uint32_t(1)); }); });
(void)({ const double t197198 = (G.FANS_3648 * w_89151); set(c2_89152, NM(29), Value(t197198), SITE(129676)); t197198; });
(void)({ const double t197199 = ((G.FRAMES_3649 * 2.0) * w_89151); set(c2_89152, NM(42), Value(t197199), SITE(129677)); t197199; });
(void)({ Value t197202 = ({ const Value t197200 = c2_89152; ({ const Value t197201[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t197200, NM(43), SITE(129678), t197201, uint32_t(2)); }); }); f4127(t197202, w_89151, Value(function(w14858, "", 1, {}, 2)), who3_89150); });
Value t_89153 = ({ const Value t197203 = gl_89144; ({ const Value t197204[] = {get(c2_89152, NM(29), SITE(129679)), get(c2_89152, NM(42), SITE(129680))}; invoke(t197203, NM(1358), SITE(129681), t197204, uint32_t(2)); }); });
(void)({ const Value t197205 = gl_89144; ({ const Value t197206[] = {t_89153, c2_89152}; invoke(t197205, NM(182), SITE(129682), t197206, uint32_t(2)); }); });
return t_89153;
}
// g 115925
double f14880(Value v_89231) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_89231)) * 1.7)), 0.8));
}
// function 116375
Value w14946(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89707 = c.fn->held_()[0];  Value i_89708 = c[0]; 
return Value(({ double t198618 = std::fabs((num(s2_89707) - num(get(i_89708, NM(78), SITE(130850))))); less(Value(t198618), add(get(G.STOP_813, NM(131), SITE(130851)), Value(40.0)), 0); }));
}
// function 116653
Value w14989(const Call& c) { (void)c;   const Value tun_89678 = c.fn->held_()[0]; const Value bri_89679 = c.fn->held_()[1]; const Value town2_89680 = c.fn->held_()[2]; const Value stops2_89681 = c.fn->held_()[3];  Value X2_89924 = c[0]; Value r_89925 = c[1]; 
return Value((((!truthy(({ const Value t198825 = tun_89678; ({ const Value t198826[] = {Value(function(w14990, "", 1, {X2_89924, r_89925}, 2))}; invoke(t198825, NM(56), SITE(131066), t198826, uint32_t(1)); }); })) && !truthy(({ const Value t198827 = bri_89679; ({ const Value t198828[] = {Value(function(w14991, "", 1, {X2_89924, r_89925}, 2))}; invoke(t198827, NM(56), SITE(131067), t198828, uint32_t(1)); }); }))) && !truthy(({ const Value t198829 = town2_89680; ({ const Value t198830[] = {Value(function(w14992, "", 1, {X2_89924, r_89925}, 2))}; invoke(t198829, NM(56), SITE(131068), t198830, uint32_t(1)); }); }))) && !truthy(({ const Value t198831 = stops2_89681; ({ const Value t198832[] = {Value(function(w14993, "", 1, {X2_89924, r_89925}, 2))}; invoke(t198831, NM(56), SITE(131069), t198832, uint32_t(1)); }); }))));
}
// function 116694
Value w15001(const Call& c) { (void)c;     Value i_89951 = c[0]; 
return Value((equal(get(i_89951, NM(57), SITE(131092)), TX(41)) || (equal(get(i_89951, NM(57), SITE(131093)), TX(42)) && ({ Value t198845 = get(i_89951, NM(137), SITE(131094)); !equal(t198845, ({ 0.0; undefined; })); }))));
}
// q42 116899
Value f15039(Value A3_90139, Value B13_90140, Value C6_90141, Value D10_90142, Value c3_90143, Value d_90131, Value L3_90080) { 
return (less(d_90131, Value(0.0), 1) ? ({ const Value t199304 = L3_90080; ({ const Value t199305[] = {A3_90139, B13_90140, C6_90141, D10_90142, c3_90143, Value(3.0)}; invoke(t199304, NM(1663), SITE(131452), t199305, uint32_t(6)); }); }) : ({ const Value t199306 = L3_90080; ({ const Value t199307[] = {B13_90140, A3_90139, D10_90142, C6_90141, c3_90143, Value(3.0)}; invoke(t199306, NM(1663), SITE(131453), t199307, uint32_t(6)); }); }));
}
// function 117495
Value w15139(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0]; const bool sight_90655 = truthy(c.fn->held_()[1]); const Value q2_90650 = c.fn->held_()[2]; const Value ground5_90653 = c.fn->held_()[3]; const Value Q6_90654 = c.fn->held_()[4];  Value K_90721 = c[0]; 
if (!truthy(get(i_90627, NM(573), SITE(132797)))) {
{
if (sight_90655) { (void)({ const Value t200550 = K_90721; ({ const Value t200551[] = {q2_90650}; invoke(t200550, NM(1078), SITE(132798), t200551, uint32_t(1)); }); });
 } else { if (truthy(get(i_90627, NM(3293), SITE(132799)))) { (void)({ const Value t200552 = K_90721; ({ const Value t200553[] = {q2_90650}; invoke(t200552, NM(1514), SITE(132800), t200553, uint32_t(1)); }); });
 } else { (void)({ const Value t200554 = K_90721; ({ const Value t200555[] = {q2_90650}; invoke(t200554, NM(1403), SITE(132801), t200555, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t200556 = ground5_90653; set(get(K_90721, NM(79), SITE(132802)), NM(449), t200556, SITE(132803)); t200556; });
{ Finally fin_200557([&] {
(void)({ Value t200559 = get(K_90721, NM(79), SITE(132804)); ({ const Value t200558 = ({ 0.0; undefined; }); set(t200559, NM(449), t200558, SITE(132805)); t200558; }); });
});
{
if (sight_90655) { (void)({ const Value t200560 = K_90721; ({ const Value t200561[] = {q2_90650}; invoke(t200560, NM(1078), SITE(132806), t200561, uint32_t(1)); }); });
 } else { if (truthy(get(i_90627, NM(3293), SITE(132807)))) { (void)({ const Value t200562 = K_90721; ({ const Value t200563[] = {Q6_90654}; invoke(t200562, NM(1514), SITE(132808), t200563, uint32_t(1)); }); });
 } else { (void)({ const Value t200564 = K_90721; ({ const Value t200565[] = {Q6_90654}; invoke(t200564, NM(1403), SITE(132809), t200565, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// land2 117689
Value w15154(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_90881 = c.fn->held_()[0]; const Value sg_90884 = c.fn->held_()[1];  Value X_90900 = c[0]; Value o_90901 = c[1]; 
Value p_90902 = ({ const Value t200799 = self; ({ const Value t200800[] = {X_90900, out10_90881}; invoke(t200799, NM(194), SITE(133119), t200800, uint32_t(2)); }); });
return (({ double t200803 = (num(o_90901) * num(sg_90884)); less(Value(t200803), add((less(sg_90884, Value(0.0), 0) ? get(p_90902, NM(1698), SITE(133122)) : get(p_90902, NM(1699), SITE(133123))), Value(1.0)), 0); }) ? get(p_90902, NM(221), SITE(133120)) : ({ const Value t200801 = self; ({ const Value t200802[] = {p_90902, sg_90884, Value(std::fabs(num(o_90901))), X_90900}; invoke(t200801, NM(1203), SITE(133121), t200802, uint32_t(4)); }); }));
}
// gx 118468
Value w15243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91417 = c[0]; Value x02_91418 = c[1]; Value x12_91419 = c[2]; Value stops2_91420 = c[3]; 
(void)({ const Value t202049 = self; ({ const Value t202050[] = {element(({ const Value t202051[] = {d_91417}; call(G.path3_4003, undefined, t202051, uint32_t(1)); }), 0.0), ({ const Value t202052 = get(self, NM(160), SITE(134360)); ({ const Value t202053[] = {x02_91418, Value(0.0), x12_91419, Value(0.0)}; invoke(t202052, NM(295), SITE(134361), t202053, uint32_t(4)); }); }), stops2_91420}; invoke(t202049, NM(3336), SITE(134362), t202050, uint32_t(3)); }); });
return undefined;
}
// seat 119820
Value w15293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91614 = c[0]; Value x_91615 = c[1]; Value y_91616 = c[2]; Value t202373 = c[3]; if (t202373.undef()) t202373 = Value(1.0); Value s2_91617 = t202373; Value t202374 = c[4]; if (t202374.undef()) t202374 = Value(0.45); Value a2_91618 = t202374; 
return ({ const Value t202375 = P15_91614; ({ const Value t202376[] = {({ const Value t202377[] = {listed({Value((num(x_91615) - (11.0 * num(s2_91617)))), Value((num(y_91616) - (14.0 * num(s2_91617)))), Value(3.0)}), listed({add(x_91615, Value((11.0 * num(s2_91617)))), Value((num(y_91616) - (14.0 * num(s2_91617)))), Value(3.0)}), listed({add(x_91615, Value((9.0 * num(s2_91617)))), add(y_91616, Value((7.0 * num(s2_91617)))), Value(5.0)}), listed({Value((num(x_91615) - (9.0 * num(s2_91617)))), add(y_91616, Value((7.0 * num(s2_91617)))), Value(5.0)})}; call(G.pp_4024, undefined, t202377, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_91618}; invoke(t202375, NM(127), SITE(134515), t202376, uint32_t(3)); }); });
}
// function 120263
Value w15321(const Call& c) { (void)c;   const Value P15_91688 = c.fn->held_()[0]; const Value s2_91689 = c.fn->held_()[1];   
return f4923(P15_91688, Value((num(s2_91689) * 34.0)), Value(107.0), 1.0, TX(2581), undefined, undefined, undefined);
}
// nose 121562
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91926 = c[0]; 
Value v_91927 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4930(P15_91926, v_91927, made(SHAPE(702), {Value(0.0), Value(2.6)}));
(void)({ const Value t204146 = P15_91926; ({ const Value t204147[] = {TX(9129), Value(2.4), TX(242), Value(1.0)}; invoke(t204146, NM(204), SITE(135031), t204147, uint32_t(4)); }); });
(void)({ const Value t204148[] = {P15_91926, Value(131.0), Value(108.0)}; call(G.wipe2_4042, undefined, t204148, uint32_t(3)); });
(void)({ const Value t204149 = P15_91926; ({ const Value t204150[] = {({ const Value t204151[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t204151, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204149, NM(202), SITE(135032), t204150, uint32_t(2)); }); });
(void)({ const Value t204152 = P15_91926; ({ const Value t204153[] = {({ const Value t204154[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx2_4025, undefined, t204154, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t204152, NM(202), SITE(135033), t204153, uint32_t(3)); }); });
for (Walk t204155(listed({Value(80.0), Value(102.0)})); t204155.next();) { Value x_91928 = t204155.now();
{
(void)({ const Value t204156 = P15_91926; ({ const Value t204157[] = {TX(212), ({ const Value t204158[] = {x_91928, Value(86.0), Value(8.6)}; call(G.ov2_4026, undefined, t204158, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t204156, NM(287), SITE(135034), t204157, uint32_t(3)); }); });
(void)({ const Value t204159 = P15_91926; ({ const Value t204160[] = {({ const Value t204161[] = {x_91928, Value(86.0), Value(9.4)}; call(G.ov2_4026, undefined, t204161, uint32_t(3)); }), Value(1.6), TX(363), Value(0.9)}; invoke(t204159, NM(570), SITE(135035), t204160, uint32_t(4)); }); });
}
}
(void)({ const Value t204162 = P15_91926; ({ const Value t204163[] = {TX(1937), ({ const Value t204164[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx2_4025, undefined, t204164, uint32_t(5)); })}; invoke(t204162, NM(287), SITE(135036), t204163, uint32_t(2)); }); });
(void)({ const Value t204165 = P15_91926; ({ const Value t204166[] = {({ const Value t204167[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx2_4025, undefined, t204167, uint32_t(5)); }), TX(242), Value(0.1)}; invoke(t204165, NM(127), SITE(135037), t204166, uint32_t(3)); }); });
(void)({ const Value t204168[] = {P15_91926, ({ const Value t204169[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx2_4025, undefined, t204169, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_4050, undefined, t204168, uint32_t(4)); });
(void)({ const Value t204170[] = {P15_91926, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_4049, undefined, t204170, uint32_t(6)); });
(void)({ const Value t204171[] = {P15_91926, Value(38.0), Value(62.0), TX(2581), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_7255, undefined, t204171, uint32_t(7)); });
(void)({ const Value t204172 = P15_91926; ({ const Value t204173[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t204172, NM(631), SITE(135038), t204173, uint32_t(4)); }); });
(void)({ const Value t204174 = P15_91926; ({ const Value t204175[] = {({ const Value t204176[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx2_4025, undefined, t204176, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t204174, NM(202), SITE(135039), t204175, uint32_t(2)); }); });
(void)({ const Value t204177 = P15_91926; ({ const Value t204178[] = {({ const Value t204179[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx2_4025, undefined, t204179, uint32_t(5)); }), TX(365)}; invoke(t204177, NM(127), SITE(135040), t204178, uint32_t(2)); }); });
return undefined;
}
// back 122502
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92074 = c[0]; 
(void)({ const Value t204983 = P15_92074; ({ const Value t204984[] = {TX(9174), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t204983, NM(202), SITE(135273), t204984, uint32_t(2)); }); });
for (Walk t204985(listed({Value(40.0), Value(84.0)})); t204985.next();) { Value x_92077 = t204985.now();
(void)({ const Value t204986 = P15_92074; ({ const Value t204987[] = {glue({TX(260), x_92077, TX(9175), Value((num(x_92077) - 4.0)), TX(9176), add(x_92077, Value(5.0)), TX(9177), x_92077, TX(9178)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t204986, NM(570), SITE(135274), t204987, uint32_t(4)); }); });
}
double y02_92075 = 98.0; double y12_92076 = 254.0;
{ double i_92078 = 0.0;
for (; (i_92078 < 6.0); (i_92078 = (i_92078 + 1.0))) {
{
Value y_92079 = ({ const Value t204989[] = {Value(y02_92075), Value(y12_92076), Value((i_92078 / 6.0))}; call(G.I_4023, undefined, t204989, uint32_t(3)); }); Value d_92080 = ({ const Value t204990[] = {Value((-114.0)), add(y_92079, Value(1.5)), Value(114.0), add(y_92079, Value(24.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204990, uint32_t(5)); });
(void)({ const Value t204991 = P15_92074; ({ const Value t204992[] = {d_92080, (truthy(Jmod(i_92078, 2.0)) ? TX(387) : TX(289))}; invoke(t204991, NM(202), SITE(135275), t204992, uint32_t(2)); }); });
(void)({ const Value t204993 = P15_92074; ({ const Value t204994[] = {d_92080, y_92079, add(y_92079, Value(24.0)), listed({listed({Value(0.0), TX(242), Value(0.32)}), listed({Value(0.3), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t204993, NM(266), SITE(135276), t204994, uint32_t(4)); }); });
}
} }
for (Walk t204995(listed({Value(0.0), Value(78.0), Value(114.0)})); t204995.next();) { Value x_92081 = t204995.now();
(void)({ const Value t204996 = P15_92074; ({ const Value t204997[] = {({ const Value t204998[] = {Value((num(x_92081) - (truthy(x_92081) ? 4.0 : 0.0))), Value(y02_92075), add(x_92081, Value(4.0)), Value(y12_92076), Value(1.0)}; call(G.bx2_4025, undefined, t204998, uint32_t(5)); }), TX(2632)}; invoke(t204996, NM(127), SITE(135277), t204997, uint32_t(2)); }); });
}
for (Walk t204999(listed({Value(40.0)})); t204999.next();) { Value x_92082 = t204999.now();
{
(void)({ const Value t205000 = P15_92074; ({ const Value t205001[] = {({ const Value t205002[] = {x_92082, Value(176.0), Value(16.0)}; call(G.ov2_4026, undefined, t205002, uint32_t(3)); }), TX(2632)}; invoke(t205000, NM(127), SITE(135278), t205001, uint32_t(2)); }); });
(void)({ const Value t205003 = P15_92074; ({ const Value t205004[] = {({ const Value t205005[] = {x_92082, Value(176.0), Value(10.0)}; call(G.ov2_4026, undefined, t205005, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t205003, NM(127), SITE(135279), t205004, uint32_t(2)); }); });
(void)({ const Value t205006 = P15_92074; ({ const Value t205007[] = {({ const Value t205008[] = {x_92082, Value(176.0), Value(4.0)}; call(G.ov2_4026, undefined, t205008, uint32_t(3)); }), TX(2632)}; invoke(t205006, NM(127), SITE(135280), t205007, uint32_t(2)); }); });
}
}
(void)f4946(P15_92074, 96.0, made(SHAPE(2133), {Value(116.0), TX(40)}));
{ double x_92083 = 12.0;
for (; (x_92083 < 110.0); (void)(x_92083 = (x_92083 + 24.0))) {
(void)({ const Value t205010 = P15_92074; ({ const Value t205011[] = {({ const Value t205012[] = {Value(x_92083), Value(91.0), Value(2.6)}; call(G.ov2_4026, undefined, t205012, uint32_t(3)); }), ((Jmod(x_92083, 48.0) == 12.0) ? TX(365) : TX(46))}; invoke(t205010, NM(127), SITE(135281), t205011, uint32_t(2)); }); });
} }
return undefined;
}
// first 123185
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92219 = c[0]; 
for (Walk t205734(listed({Value(0.0)})); t205734.next();) { Value x_92220 = t205734.now();
{
Value d_92221 = ({ const Value t205735[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_4027, undefined, t205735, uint32_t(5)); });
(void)({ const Value t205736 = P15_92219; ({ const Value t205737[] = {d_92221, TX(289)}; invoke(t205736, NM(202), SITE(135509), t205737, uint32_t(2)); }); });
(void)({ const Value t205738 = P15_92219; ({ const Value t205739[] = {d_92221, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t205738, NM(266), SITE(135510), t205739, uint32_t(4)); }); });
(void)({ const Value t205740 = P15_92219; ({ const Value t205741[] = {d_92221, Value(0.5), TX(2576), Value(0.6)}; invoke(t205740, NM(204), SITE(135511), t205741, uint32_t(4)); }); });
}
}
return undefined;
}
// first 124597
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92503 = c[0]; 
(void)({ const Value t207453 = P15_92503; ({ const Value t207454[] = {TX(9328), Value(2.8), TX(2619), Value(1.0)}; invoke(t207453, NM(204), SITE(136119), t207454, uint32_t(4)); }); });
(void)({ const Value t207455 = P15_92503; ({ const Value t207456[] = {({ const Value t207457[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_4024, undefined, t207457, uint32_t(4)); }), TX(2581)}; invoke(t207455, NM(127), SITE(136120), t207456, uint32_t(2)); }); });
return undefined;
}
// box6 126947
Value w15750(const Call& c) { (void)c;     Value x_93128 = c[0]; Value y_93129 = c[1]; Value w_93130 = c[2]; Value h4_93131 = c[3]; Value t212079 = c[4]; if (t212079.undef()) t212079 = Value(0.0); Value q2_93132 = t212079; 
return (truthy(q2_93132) ? glue({TX(260), add(x_93128, q2_93132), TX(1), y_93129, TX(2577), Value((num(w_93130) - (2.0 * num(q2_93132)))), TX(9003), q2_93132, TX(1), q2_93132, TX(10228), q2_93132, TX(1), q2_93132, TX(2578), Value((num(h4_93131) - (2.0 * num(q2_93132)))), TX(9003), q2_93132, TX(1), q2_93132, TX(10228), Value((-num(q2_93132))), TX(1), q2_93132, TX(2577), Value(((2.0 * num(q2_93132)) - num(w_93130))), TX(9003), q2_93132, TX(1), q2_93132, TX(10228), Value((-num(q2_93132))), TX(1), Value((-num(q2_93132))), TX(2578), Value(((2.0 * num(q2_93132)) - num(h4_93131))), TX(9003), q2_93132, TX(1), q2_93132, TX(10228), q2_93132, TX(1), Value((-num(q2_93132))), TX(262)}) : glue({TX(260), x_93128, TX(1), y_93129, TX(2577), w_93130, TX(2578), h4_93131, TX(2577), Value((-num(w_93130))), TX(262)}));
}
// pane6 126968
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93164 = c[0]; Value frame5_93165 = c[1]; Value glass3_93166 = c[2]; Value y02_93167 = c[3]; Value y12_93168 = c[4]; 
(void)({ const Value t212119 = P15_93164; ({ const Value t212120[] = {frame5_93165, TX(242)}; invoke(t212119, NM(202), SITE(137719), t212120, uint32_t(2)); }); });
(void)({ const Value t212121 = P15_93164; ({ const Value t212122[] = {glass3_93166, y02_93167, y12_93168, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(349)}), listed({Value(1.0), G.PANE2_4189})})}; invoke(t212121, NM(266), SITE(137720), t212122, uint32_t(4)); }); });
return undefined;
}
// stalks 126998
Value w15763(const Call& c) { (void)c;     Value P15_93205 = c[0]; Value y_93206 = c[1]; Value t212180 = c[2]; if (t212180.undef()) t212180 = Value(24.0); Value l_93207 = t212180; Value t212181 = c[3]; if (t212181.undef()) t212181 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_93208 = t212181; 
(void)({ const Value t212182 = P15_93205; ({ const Value t212183[] = {glue({TX(10229), y_93206, TX(241), Value((-num(l_93207))), TX(1), add(y_93206, Value(2.6))}), Value(1.7), col_93208, Value(1.0)}; invoke(t212182, NM(204), SITE(137736), t212183, uint32_t(4)); }); });
(void)({ const Value t212184 = P15_93205; ({ const Value t212185[] = {glue({TX(10230), y_93206, TX(241), l_93207, TX(1), add(y_93206, Value(2.6))}), Value(1.7), col_93208, Value(1.0)}; invoke(t212184, NM(204), SITE(137737), t212185, uint32_t(4)); }); });
return undefined;
}
// rear 128158
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93448 = c[0]; 
(void)({ const Value t214595 = P15_93448; ({ const Value t214596[] = {({ const Value t214597[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t214597, uint32_t(4)); }), TX(242)}; invoke(t214595, NM(202), SITE(138550), t214596, uint32_t(2)); }); });
(void)({ const Value t214598 = P15_93448; ({ const Value t214599[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t214598, NM(719), SITE(138551), t214599, uint32_t(3)); }); });
(void)({ const Value t214600 = P15_93448; ({ const Value t214601[] = {({ const Value t214602[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_4186, undefined, t214602, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t214600, NM(266), SITE(138552), t214601, uint32_t(4)); }); });
(void)({ const Value t214603 = P15_93448; ({ const Value t214604[] = {({ const Value t214605[] = {G.E60r_4223}; call(G.half2_4181, undefined, t214605, uint32_t(1)); })}; invoke(t214603, NM(202), SITE(138553), t214604, uint32_t(1)); }); });
(void)({ const Value t214606 = P15_93448; ({ const Value t214607[] = {({ const Value t214608[] = {G.E60r_4223}; call(G.half2_4181, undefined, t214608, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t214606, NM(266), SITE(138554), t214607, uint32_t(4)); }); });
(void)({ const Value t214609[] = {P15_93448, get(get(P15_93448, NM(143), SITE(138555)), NM(611), SITE(138556)), Value(function(w15808, "", 0, {P15_93448}, 2))}; call(G.dress7_4191, undefined, t214609, uint32_t(3)); });
(void)({ const Value t214610 = P15_93448; ({ const Value t214611[] = {({ const Value t214612[] = {TX(10708)}; call(G.half2_4181, undefined, t214612, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214610, NM(266), SITE(138557), t214611, uint32_t(4)); }); });
(void)({ const Value t214613 = P15_93448; ({ const Value t214614[] = {({ const Value t214615[] = {TX(10709)}; call(G.arch2_4182, undefined, t214615, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t214613, NM(204), SITE(138558), t214614, uint32_t(4)); }); });
(void)({ const Value t214616 = P15_93448; ({ const Value t214617[] = {({ const Value t214618[] = {TX(10710)}; call(G.half2_4181, undefined, t214618, uint32_t(1)); }), TX(242), Value(0.6)}; invoke(t214616, NM(202), SITE(138559), t214617, uint32_t(3)); }); });
(void)({ const Value t214619 = P15_93448; ({ const Value t214620[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t214619, NM(631), SITE(138560), t214620, uint32_t(4)); }); });
(void)({ const Value t214621 = P15_93448; ({ const Value t214622[] = {({ const Value t214623[] = {TX(10711)}; call(G.shut_4183, undefined, t214623, uint32_t(1)); }), TX(242)}; invoke(t214621, NM(202), SITE(138561), t214622, uint32_t(2)); }); });
(void)({ const Value t214624 = P15_93448; ({ const Value t214625[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t214624, NM(898), SITE(138562), t214625, uint32_t(5)); }); });
(void)({ const Value t214626 = P15_93448; ({ const Value t214627[] = {({ const Value t214628[] = {TX(10712)}; call(G.shut_4183, undefined, t214628, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214626, NM(127), SITE(138563), t214627, uint32_t(2)); }); });
(void)({ const Value t214629 = P15_93448; ({ const Value t214630[] = {({ const Value t214631[] = {TX(10713)}; call(G.run4_4184, undefined, t214631, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214629, NM(570), SITE(138564), t214630, uint32_t(4)); }); });
return undefined;
}
// dash 132006
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94351 = c[0]; 
(void)({ const Value t221417 = P15_94351; ({ const Value t221418[] = {TX(12063), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t221417, NM(202), SITE(141109), t221418, uint32_t(2)); }); });
Value s2_94352 = TX(12064);
(void)({ const Value t221419 = P15_94351; ({ const Value t221420[] = {s2_94352, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221419, NM(202), SITE(141110), t221420, uint32_t(2)); }); });
(void)({ const Value t221421 = P15_94351; ({ const Value t221422[] = {s2_94352, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t221421, NM(266), SITE(141111), t221422, uint32_t(4)); }); });
(void)({ const Value t221423 = P15_94351; ({ const Value t221424[] = {TX(12065), Value(0.5), TX(242), Value(0.9)}; invoke(t221423, NM(204), SITE(141112), t221424, uint32_t(4)); }); });
(void)({ const Value t221425 = P15_94351; ({ const Value t221426[] = {({ const Value t221427[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_4266, undefined, t221427, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t221425, NM(202), SITE(141113), t221426, uint32_t(2)); }); });
{ double x_94355 = (-64.0);
for (; (x_94355 < (-33.0)); (void)(x_94355 = (x_94355 + 1.6))) {
(void)({ const Value t221429 = P15_94351; ({ const Value t221430[] = {glue({TX(260), Value(x_94355), TX(12066), Value(x_94355), TX(12067)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t221429, NM(204), SITE(141114), t221430, uint32_t(4)); }); });
} }
(void)({ const Value t221431 = P15_94351; ({ const Value t221432[] = {({ const Value t221433[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_4266, undefined, t221433, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t221431, NM(202), SITE(141115), t221432, uint32_t(2)); }); });
{ double y_94356 = (-37.0);
for (; (y_94356 < (-30.6)); (void)(y_94356 = (y_94356 + 1.5))) {
(void)({ const Value t221435 = P15_94351; ({ const Value t221436[] = {glue({TX(11690), Value(y_94356), TX(11974), Value(y_94356)}), Value(0.35), TX(242), Value(0.8)}; invoke(t221435, NM(204), SITE(141116), t221436, uint32_t(4)); }); });
} }
(void)({ const Value t221437 = P15_94351; ({ const Value t221438[] = {({ const Value t221439[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4266, undefined, t221439, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t221437, NM(202), SITE(141117), t221438, uint32_t(2)); }); });
(void)({ const Value t221440 = P15_94351; ({ const Value t221441[] = {({ const Value t221442[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4266, undefined, t221442, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t221440, NM(266), SITE(141118), t221441, uint32_t(4)); }); });
(void)({ const Value t221443 = P15_94351; ({ const Value t221444[] = {({ const Value t221445[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_4266, undefined, t221445, uint32_t(5)); }), TX(242)}; invoke(t221443, NM(202), SITE(141119), t221444, uint32_t(2)); }); });
Value t_94353 = TX(12068);
(void)({ const Value t221446 = P15_94351; ({ const Value t221447[] = {t_94353, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t221446, NM(202), SITE(141120), t221447, uint32_t(2)); }); });
(void)({ const Value t221448 = P15_94351; ({ const Value t221449[] = {t_94353, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t221448, NM(204), SITE(141121), t221449, uint32_t(4)); }); });
Value f3_94354 = TX(12069);
(void)({ const Value t221450 = P15_94351; ({ const Value t221451[] = {f3_94354, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t221450, NM(202), SITE(141122), t221451, uint32_t(2)); }); });
(void)({ const Value t221452 = P15_94351; ({ const Value t221453[] = {f3_94354, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t221452, NM(266), SITE(141123), t221453, uint32_t(4)); }); });
(void)({ const Value t221454 = P15_94351; ({ const Value t221455[] = {f3_94354, Value(0.7), TX(2619), Value(0.9)}; invoke(t221454, NM(204), SITE(141124), t221455, uint32_t(4)); }); });
(void)({ const Value t221456 = P15_94351; ({ const Value t221457[] = {({ const Value t221458[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_4266, undefined, t221458, uint32_t(5)); }), TX(242)}; invoke(t221456, NM(202), SITE(141125), t221457, uint32_t(2)); }); });
for (Walk t221459(listed({Value(16.6), Value(18.6)})); t221459.next();) { Value x_94357 = t221459.now();
(void)({ const Value t221460 = P15_94351; ({ const Value t221461[] = {({ const Value t221462[] = {x_94357, Value((-27.6)), Value(0.7)}; call(G.el_4267, undefined, t221462, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t221460, NM(202), SITE(141126), t221461, uint32_t(2)); }); });
}
for (Walk t221463(listed({Value((-33.0)), Value((-36.8))})); t221463.next();) { Value y_94358 = t221463.now();
{
(void)({ const Value t221464 = P15_94351; ({ const Value t221465[] = {({ const Value t221466[] = {Value(15.9), y_94358, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_4266, undefined, t221466, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t221464, NM(202), SITE(141127), t221465, uint32_t(2)); }); });
(void)({ const Value t221467 = P15_94351; ({ const Value t221468[] = {({ const Value t221469[] = {Value(16.8), add(y_94358, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_4266, undefined, t221469, uint32_t(5)); }), TX(2619)}; invoke(t221467, NM(202), SITE(141128), t221468, uint32_t(2)); }); });
}
}
(void)({ const Value t221470 = P15_94351; ({ const Value t221471[] = {({ const Value t221472[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_4267, undefined, t221472, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t221470, NM(202), SITE(141129), t221471, uint32_t(2)); }); });
(void)({ const Value t221473 = P15_94351; ({ const Value t221474[] = {TX(12070), Value(1.2), TX(2602), Value(1.0)}; invoke(t221473, NM(204), SITE(141130), t221474, uint32_t(4)); }); });
(void)({ const Value t221475 = P15_94351; ({ const Value t221476[] = {({ const Value t221477[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_4267, undefined, t221477, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t221475, NM(202), SITE(141131), t221476, uint32_t(2)); }); });
(void)({ const Value t221478 = P15_94351; ({ const Value t221479[] = {({ const Value t221480[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_4267, undefined, t221480, uint32_t(3)); }), TX(263), Value(0.5)}; invoke(t221478, NM(202), SITE(141132), t221479, uint32_t(3)); }); });
(void)({ const Value t221481[] = {P15_94351, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_4279, undefined, t221481, uint32_t(5)); });
return undefined;
}
// function 134684
Value w16076(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95059 = c.fn->held_()[0];   
(void)({ const Value t226139[] = {P15_95059, G.T55f_4328, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_4188, undefined, t226139, uint32_t(6)); });
(void)({ const Value t226140[] = {P15_95059, ({ const Value t226141[] = {TX(12994)}; call(G.half2_4181, undefined, t226141, uint32_t(1)); }), ({ const Value t226142[] = {TX(12995)}; call(G.half2_4181, undefined, t226142, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane6_4190, undefined, t226140, uint32_t(5)); });
(void)({ const Value t226143 = P15_95059; ({ const Value t226144[] = {({ const Value t226145[] = {TX(12996)}; call(G.run4_4184, undefined, t226145, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226143, NM(204), SITE(142926), t226144, uint32_t(4)); }); });
(void)({ const Value t226146 = P15_95059; ({ const Value t226147[] = {({ const Value t226148[] = {TX(12997)}; call(G.run4_4184, undefined, t226148, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226146, NM(204), SITE(142927), t226147, uint32_t(4)); }); });
(void)({ const Value t226149 = P15_95059; ({ const Value t226150[] = {({ const Value t226151[] = {TX(12998)}; call(G.half2_4181, undefined, t226151, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t226149, NM(266), SITE(142928), t226150, uint32_t(4)); }); });
(void)({ const Value t226152 = P15_95059; ({ const Value t226153[] = {({ const Value t226154[] = {TX(12999)}; call(G.run4_4184, undefined, t226154, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t226152, NM(570), SITE(142929), t226153, uint32_t(4)); }); });
(void)({ const Value t226155 = P15_95059; ({ const Value t226156[] = {({ const Value t226157[] = {TX(13000)}; call(G.shut_4183, undefined, t226157, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t226155, NM(1869), SITE(142930), t226156, uint32_t(4)); }); });
(void)({ const Value t226158 = P15_95059; ({ const Value t226159[] = {({ const Value t226160[] = {TX(13001)}; call(G.run4_4184, undefined, t226160, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t226158, NM(570), SITE(142931), t226159, uint32_t(4)); }); });
(void)({ const Value t226161 = P15_95059; ({ const Value t226162[] = {({ const Value t226163[] = {TX(13002)}; call(G.half2_4181, undefined, t226163, uint32_t(1)); }), TX(2576), Value(0.55)}; invoke(t226161, NM(202), SITE(142932), t226162, uint32_t(3)); }); });
return undefined;
}
// front 136033
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95381 = c[0]; 
(void)({ const Value t228665 = P15_95381; ({ const Value t228666[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t228665, NM(719), SITE(143804), t228666, uint32_t(3)); }); });
if (!truthy(get(get(P15_95381, NM(143), SITE(143805)), NM(1120), SITE(143806)))) {
{
(void)({ const Value t228667 = P15_95381; ({ const Value t228668[] = {({ const Value t228669[] = {TX(13435)}; call(G.run4_4184, undefined, t228669, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228667, NM(204), SITE(143807), t228668, uint32_t(4)); }); });
(void)({ const Value t228670 = P15_95381; ({ const Value t228671[] = {({ const Value t228672[] = {TX(13436)}; call(G.run4_4184, undefined, t228672, uint32_t(1)); }), Value(0.9), TX(263), Value(0.75)}; invoke(t228670, NM(204), SITE(143808), t228671, uint32_t(4)); }); });
}
}
Value B13_95382 = ({ const Value t228673[] = {G.E44_4344}; call(G.half2_4181, undefined, t228673, uint32_t(1)); });
(void)({ const Value t228674 = P15_95381; ({ const Value t228675[] = {B13_95382, TX(387)}; invoke(t228674, NM(202), SITE(143809), t228675, uint32_t(2)); }); });
(void)({ const Value t228676 = P15_95381; ({ const Value t228677[] = {B13_95382, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.8), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228676, NM(266), SITE(143810), t228677, uint32_t(4)); }); });
(void)({ const Value t228678 = P15_95381; ({ const Value t228679[] = {B13_95382, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.2), TX(242), Value(0.0)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t228678, NM(1868), SITE(143811), t228679, uint32_t(4)); }); });
(void)({ const Value t228680 = P15_95381; ({ const Value t228681[] = {({ const Value t228682[] = {TX(13454)}; call(G.half2_4181, undefined, t228682, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t228680, NM(202), SITE(143812), t228681, uint32_t(2)); }); });
if (!truthy(get(get(P15_95381, NM(143), SITE(143813)), NM(720), SITE(143814)))) {
{
(void)({ const Value t228683 = P15_95381; ({ const Value t228684[] = {({ const Value t228685[] = {TX(13455)}; call(G.half2_4181, undefined, t228685, uint32_t(1)); }), ({ const Value t228686[] = {P15_95381}; call(G.CLOTH7_4349, undefined, t228686, uint32_t(1)); })}; invoke(t228683, NM(202), SITE(143815), t228684, uint32_t(2)); }); });
Value H6_95387 = ({ const Value t228687[] = {TX(13456)}; call(G.half2_4181, undefined, t228687, uint32_t(1)); });
(void)({ const Value t228688 = P15_95381; ({ const Value t228689[] = {H6_95387, G.HELM3_4348}; invoke(t228688, NM(202), SITE(143816), t228689, uint32_t(2)); }); });
(void)({ const Value t228690 = P15_95381; ({ const Value t228691[] = {H6_95387, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228690, NM(266), SITE(143817), t228691, uint32_t(4)); }); });
(void)({ const Value t228692 = P15_95381; ({ const Value t228693[] = {({ const Value t228694[] = {TX(13457)}; call(G.half2_4181, undefined, t228694, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t228692, NM(202), SITE(143818), t228693, uint32_t(2)); }); });
(void)({ const Value t228695 = P15_95381; ({ const Value t228696[] = {({ const Value t228697[] = {TX(13458)}; call(G.half2_4181, undefined, t228697, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t228695, NM(202), SITE(143819), t228696, uint32_t(2)); }); });
(void)({ const Value t228698 = P15_95381; ({ const Value t228699[] = {({ const Value t228700[] = {TX(13458)}; call(G.half2_4181, undefined, t228700, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228698, NM(266), SITE(143820), t228699, uint32_t(4)); }); });
(void)({ const Value t228701 = P15_95381; ({ const Value t228702[] = {({ const Value t228703[] = {TX(13459)}; call(G.half2_4181, undefined, t228703, uint32_t(1)); }), G.HELM3_4348}; invoke(t228701, NM(202), SITE(143821), t228702, uint32_t(2)); }); });
(void)({ const Value t228704 = P15_95381; ({ const Value t228705[] = {({ const Value t228706[] = {TX(13459)}; call(G.half2_4181, undefined, t228706, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228704, NM(266), SITE(143822), t228705, uint32_t(4)); }); });
}
}
Value W9_95383 = ({ const Value t228707[] = {TX(13460)}; call(G.half2_4181, undefined, t228707, uint32_t(1)); });
(void)({ const Value t228708 = P15_95381; ({ const Value t228709[] = {W9_95383, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t228708, NM(202), SITE(143823), t228709, uint32_t(3)); }); });
(void)({ const Value t228710 = P15_95381; ({ const Value t228711[] = {W9_95383, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t228710, NM(266), SITE(143824), t228711, uint32_t(4)); }); });
(void)({ const Value t228712 = P15_95381; ({ const Value t228713[] = {({ const Value t228714[] = {TX(13461)}; call(G.run4_4184, undefined, t228714, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t228712, NM(204), SITE(143825), t228713, uint32_t(4)); }); });
for (Walk t228715(listed({Value(1.0), Value((-1.0))})); t228715.next();) { Value s2_95388 = t228715.now();
{
(void)({ const Value t228716 = P15_95381; ({ const Value t228717[] = {glue({TX(260), Value((num(s2_95388) * 27.0)), TX(9116), Value((num(s2_95388) * 31.0)), TX(12028)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228716, NM(204), SITE(143826), t228717, uint32_t(4)); }); });
(void)({ const Value t228718 = P15_95381; ({ const Value t228719[] = {({ const Value t228720[] = {Value((num(s2_95388) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4185, undefined, t228720, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t228718, NM(202), SITE(143827), t228719, uint32_t(2)); }); });
(void)({ const Value t228721 = P15_95381; ({ const Value t228722[] = {({ const Value t228723[] = {Value((num(s2_95388) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4185, undefined, t228723, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t228721, NM(266), SITE(143828), t228722, uint32_t(4)); }); });
(void)({ const Value t228724 = P15_95381; ({ const Value t228725[] = {({ const Value t228726[] = {Value((num(s2_95388) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4185, undefined, t228726, uint32_t(4)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t228724, NM(204), SITE(143829), t228725, uint32_t(4)); }); });
}
}
for (Walk t228727(listed({Value(1.0), Value((-1.0))})); t228727.next();) { Value s2_95389 = t228727.now();
{
(void)({ const Value t228728[] = {P15_95381, Value((num(s2_95389) * 24.0)), Value(45.0), Value((num(s2_95389) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_4346, undefined, t228728, uint32_t(6)); });
(void)({ const Value t228729[] = {P15_95381, Value((num(s2_95389) * 22.0)), Value(18.0), Value((num(s2_95389) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_4346, undefined, t228729, uint32_t(6)); });
(void)({ const Value t228730[] = {P15_95381, Value((num(s2_95389) * 24.0)), Value(27.0), Value((num(s2_95389) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_4346, undefined, t228730, uint32_t(6)); });
(void)({ const Value t228731[] = {P15_95381, Value((num(s2_95389) * 24.0)), Value(34.0), Value((num(s2_95389) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_4346, undefined, t228731, uint32_t(6)); });
}
}
Value N8_95384 = ({ const Value t228732[] = {TX(13462)}; call(G.half2_4181, undefined, t228732, uint32_t(1)); });
(void)({ const Value t228733 = P15_95381; ({ const Value t228734[] = {N8_95384, TX(387)}; invoke(t228733, NM(202), SITE(143830), t228734, uint32_t(2)); }); });
(void)({ const Value t228735 = P15_95381; ({ const Value t228736[] = {N8_95384, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.08)}), listed({Value(0.7), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228735, NM(266), SITE(143831), t228736, uint32_t(4)); }); });
(void)({ const Value t228737 = P15_95381; ({ const Value t228738[] = {N8_95384, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.16), TX(242), Value(0.1)}), listed({Value(0.32), TX(263), Value(0.14)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(0.68), TX(263), Value(0.14)}), listed({Value(0.84), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t228737, NM(1868), SITE(143832), t228738, uint32_t(4)); }); });
(void)({ const Value t228739 = P15_95381; ({ const Value t228740[] = {N8_95384, Value(0.3), TX(242), Value(0.5)}; invoke(t228739, NM(204), SITE(143833), t228740, uint32_t(4)); }); });
(void)({ const Value t228741 = P15_95381; ({ const Value t228742[] = {({ const Value t228743[] = {TX(13463)}; call(G.half2_4181, undefined, t228743, uint32_t(1)); }), ({ const Value t228744[] = {P15_95381}; call(G.T44_4345, undefined, t228744, uint32_t(1)); })}; invoke(t228741, NM(202), SITE(143834), t228742, uint32_t(2)); }); });
(void)({ const Value t228745 = P15_95381; ({ const Value t228746[] = {({ const Value t228747[] = {TX(13464)}; call(G.half2_4181, undefined, t228747, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t228745, NM(202), SITE(143835), t228746, uint32_t(2)); }); });
Value L3_95385 = ({ const Value t228748[] = {TX(13465)}; call(G.half2_4181, undefined, t228748, uint32_t(1)); });
(void)({ const Value t228749 = P15_95381; ({ const Value t228750[] = {L3_95385, ({ const Value t228751[] = {P15_95381}; call(G.T44_4345, undefined, t228751, uint32_t(1)); })}; invoke(t228749, NM(202), SITE(143836), t228750, uint32_t(2)); }); });
(void)({ const Value t228752 = P15_95381; ({ const Value t228753[] = {L3_95385, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228752, NM(266), SITE(143837), t228753, uint32_t(4)); }); });
(void)({ const Value t228754 = P15_95381; ({ const Value t228755[] = {L3_95385, Value(0.3), TX(242), Value(0.5)}; invoke(t228754, NM(204), SITE(143838), t228755, uint32_t(4)); }); });
Value M7_95386 = ({ const Value t228756[] = {TX(13466)}; call(G.half2_4181, undefined, t228756, uint32_t(1)); });
(void)({ const Value t228757 = P15_95381; ({ const Value t228758[] = {M7_95386, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t228757, NM(202), SITE(143839), t228758, uint32_t(2)); }); });
(void)({ const Value t228759 = P15_95381; ({ const Value t228760[] = {M7_95386, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t228759, NM(266), SITE(143840), t228760, uint32_t(4)); }); });
{ double x_95390 = (-18.0);
for (; (x_95390 <= 18.0); (void)(x_95390 = (x_95390 + 3.0))) {
(void)({ const Value t228762 = P15_95381; ({ const Value t228763[] = {glue({TX(260), Value(x_95390), TX(13467)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t228762, NM(204), SITE(143841), t228763, uint32_t(4)); }); });
} }
(void)({ const Value t228764 = P15_95381; ({ const Value t228765[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t228764, NM(719), SITE(143842), t228765, uint32_t(3)); }); });
(void)({ const Value t228766 = P15_95381; ({ const Value t228767[] = {({ const Value t228768[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_4186, undefined, t228768, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t228766, NM(1869), SITE(143843), t228767, uint32_t(4)); }); });
{ double y_95391 = 5.0;
for (; (y_95391 < 58.0); (void)(y_95391 = (y_95391 + 4.2))) {
for (Walk t228770(listed({Value(67.6), Value(76.0)})); t228770.next();) { Value x_95392 = t228770.now();
(void)({ const Value t228771 = P15_95381; ({ const Value t228772[] = {glue({TX(260), x_95392, TX(1), Value(y_95391), TX(13453)}), Value(0.7), TX(242), Value(0.75)}; invoke(t228771, NM(570), SITE(143844), t228772, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 136412
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95642 = c[0]; Value L3_95643 = c[1]; Value X_95644 = c[2]; 
const Value t229382 = listOf(({ const Value t229381[] = {P15_95642, L3_95643, X_95644, made(SHAPE(2166), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_4367, undefined, t229381, uint32_t(4)); })); Value x_95645 = element(t229382, 0.0); Value y_95646 = element(t229382, 1.0);
double a2_95647 = 26.0; double b_95648 = (num(y_95646) * 0.5); double c2_95649 = (num(y_95646) * 0.73);
(void)({ const Value t229383[] = {P15_95642, Value((a2_95647 + 2.0)), Value((a2_95647 + 3.0)), Value((num(y_95646) * 0.02)), Value((num(y_95646) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2162), {Value((num(y_95646) * 0.4)), Value(14.0)})}; call(G.swell_4352, undefined, t229383, uint32_t(8)); });
if (!truthy(get(get(P15_95642, NM(143), SITE(143995)), NM(409), SITE(143996)))) {
(void)({ const Value t229384[] = {P15_95642, glue({TX(260), ({ const Value t229385[] = {Value((a2_95647 + 1.0))}; call(G.N5_4351, undefined, t229385, uint32_t(1)); }), TX(1), ({ const Value t229386[] = {Value((num(y_95646) * 0.1))}; call(G.N5_4351, undefined, t229386, uint32_t(1)); }), TX(241), ({ const Value t229387[] = {Value((a2_95647 + 3.0))}; call(G.N5_4351, undefined, t229387, uint32_t(1)); }), TX(1), ({ const Value t229388[] = {Value((c2_95649 + 2.0))}; call(G.N5_4351, undefined, t229388, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_4357, undefined, t229384, uint32_t(4)); });
}
(void)({ const Value t229389[] = {P15_95642, listed({listed({Value((-a2_95647)), Value(b_95648)}), listed({Value(a2_95647), Value(b_95648)}), listed({Value((a2_95647 + 1.0)), Value(c2_95649)}), listed({Value(((-a2_95647) - 1.0)), Value(c2_95649)})}), made(SHAPE(2167), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_4359, undefined, t229389, uint32_t(3)); });
return undefined;
}
// draw 136650
Value w16205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95820 = c[0]; Value L3_95821 = c[1]; Value X_95822 = c[2]; 
double y_95823 = (num(L3_95821) - 4.0); double q2_95824 = (num(({ const Value t229781[] = {Value((y_95823 - 6.0))}; call(X_95822, undefined, t229781, uint32_t(1)); })) * 0.74);
(void)({ const Value t229782 = P15_95820; ({ const Value t229783[] = {glue({TX(260), ({ const Value t229784[] = {Value((-q2_95824))}; call(G.N5_4351, undefined, t229784, uint32_t(1)); }), TX(1), ({ const Value t229785[] = {Value((y_95823 - 8.0))}; call(G.N5_4351, undefined, t229785, uint32_t(1)); }), TX(261), ({ const Value t229786[] = {Value(((-q2_95824) * 0.5))}; call(G.N5_4351, undefined, t229786, uint32_t(1)); }), TX(1), ({ const Value t229787[] = {Value((y_95823 + 0.6))}; call(G.N5_4351, undefined, t229787, uint32_t(1)); }), TX(2627), ({ const Value t229788[] = {Value((y_95823 + 1.0))}; call(G.N5_4351, undefined, t229788, uint32_t(1)); }), TX(261), ({ const Value t229789[] = {Value((q2_95824 * 0.5))}; call(G.N5_4351, undefined, t229789, uint32_t(1)); }), TX(1), ({ const Value t229790[] = {Value((y_95823 + 0.6))}; call(G.N5_4351, undefined, t229790, uint32_t(1)); }), TX(231), ({ const Value t229791[] = {Value(q2_95824)}; call(G.N5_4351, undefined, t229791, uint32_t(1)); }), TX(1), ({ const Value t229792[] = {Value((y_95823 - 8.0))}; call(G.N5_4351, undefined, t229792, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.85)}; invoke(t229782, NM(204), SITE(144044), t229783, uint32_t(4)); }); });
(void)({ const Value t229793[] = {P15_95820, Value(26.0), Value(3.0)}; call(G.jets_4363, undefined, t229793, uint32_t(3)); });
return undefined;
}
// function 136826
Value w16238(const Call& c) { (void)c;     Value v_95932 = c[0]; 
return Value((-num(v_95932)));
}
// rounded 136863
Value w16249(const Call& c) { (void)c;     Value w_95979 = c[0]; Value y02_95980 = c[1]; Value y12_95981 = c[2]; Value z_95982 = c[3]; Value t230039 = c[4]; if (t230039.undef()) t230039 = Value(0.3); Value r_95983 = t230039; 
return listed({listed({Value((-num(w_95979))), y02_95980, z_95982}), listed({w_95979, y02_95980, z_95982}), listed({w_95979, Value((num(y12_95981) - ((num(y12_95981) - num(y02_95980)) * num(r_95983)))), z_95982}), listed({Value((num(w_95979) * (1.0 - (num(r_95983) * 0.6)))), y12_95981, z_95982}), listed({Value(({ double t230040 = (-num(w_95979)); (t230040 * (1.0 - (num(r_95983) * 0.6))); })), y12_95981, z_95982}), listed({Value((-num(w_95979))), Value((num(y12_95981) - ((num(y12_95981) - num(y02_95980)) * num(r_95983)))), z_95982})});
}
// function 137807
Value w16366(const Call& c) { (void)c;   const Value k_96407 = c.fn->held_()[0];  Value v_96408 = c[0]; 
return Value(Jmin(255.0, (num(v_96408) * num(k_96407))));
}
// step 138413
Value w16424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96837 = c[0]; Value K_96838 = c[1]; Value st4_96839 = c[2]; 
(void)({ const Value t232090 = get(get(A3_96837, NM(1121), SITE(145907)), NM(115), SITE(145908)); set(self, NM(1799), t232090, SITE(145909)); t232090; });
Value w_96840 = get(A3_96837, NM(4), SITE(145910)); Value land2_96841 = get(K_96838, NM(79), SITE(145911)); Value L3_96842 = get(K_96838, NM(192), SITE(145912)); Value here3_96843 = get(K_96838, NM(151), SITE(145913)); Value s2_96844 = get(st4_96839, NM(78), SITE(145914)); Value off3_96845 = ({ const Value t232091 = get(st4_96839, NM(706), SITE(145915)); truthy(t232091) ? t232091 : Value(0.0); }); Value v_96846 = ({ const Value t232092[] = {({ const Value t232093 = get(st4_96839, NM(188), SITE(145916)); truthy(t232093) ? t232093 : Value(0.0); })}; call(G.abs11_4440, undefined, t232092, uint32_t(1)); }); Value i_96847 = ({ Value t232095; t232095 = ({ const Value t232096 = get(st4_96839, NM(468), SITE(145917)); if (t232096.none()) goto L232094; get(t232096, NM(552), SITE(145918)); }); L232094: t232095; }); Value at15_96848 = (truthy(({ const Value t232098 = i_96847; !truthy(t232098) ? t232098 : Value(less(({ const Value t232097[] = {Value((num(get(i_96847, NM(78), SITE(145919))) - num(s2_96844)))}; call(G.abs11_4440, undefined, t232097, uint32_t(1)); }), Value(300.0), 0)); })) ? i_96847 : null); bool stand8_96849 = ((!!truthy(at15_96848) && less(v_96846, Value(0.3), 0)) && less(off3_96845, Value(9.0), 1)); Value len2_96850 = ({ const Value t232099 = get(st4_96839, NM(59), SITE(145920)); truthy(t232099) ? t232099 : Value(4.5); }); bool rest5_96851 = equal(({ Value t232101; t232101 = ({ const Value t232102 = at15_96848; if (t232102.none()) goto L232100; get(t232102, NM(57), SITE(145921)); }); L232100: t232101; }), TX(42));
if (!truthy(get(land2_96841, NM(1015), SITE(145922)))) {
return undefined;
}
bool air_96852 = (!!truthy(at15_96848) && !!truthy(({ Value t232104; t232104 = ({ const Value t232105 = get(w_96840, NM(79), SITE(145923)); const Value t232106 = get(t232105, NM(385), SITE(145924)); if (t232106.none()) goto L232103; ({ const Value t232107[] = {w_96840, get(at15_96848, NM(78), SITE(145925))}; call(t232106, t232105, t232107, uint32_t(2)); }); }); L232103: t232104; })));
if (truthy(({ const Value t232112 = at15_96848; !truthy(t232112) ? t232112 : Value(({ Value t232111 = ({ Value t232109; t232109 = ({ const Value t232110 = get(self, NM(975), SITE(145926)); if (t232110.none()) goto L232108; get(t232110, NM(78), SITE(145927)); }); L232108: t232109; }); !equal(t232111, get(at15_96848, NM(78), SITE(145928))); })); }))) {
(void)({ const Value t232116 = made(SHAPE(2204), {get(at15_96848, NM(78), SITE(145929)), (rest5_96851 ? TX(42) : TX(41)), get(at15_96848, NM(137), SITE(145930)), (rest5_96851 ? get(G.WC_1448, NM(1005), SITE(145931)) : ({ const Value t232113[] = {w_96840, at15_96848}; call(G.doorOf_1435, undefined, t232113, uint32_t(2)); })), (rest5_96851 ? null : ({ const Value t232114[] = {w_96840, at15_96848}; call(G.roomOf_1429, undefined, t232114, uint32_t(2)); })), ({ const Value t232115[] = {get(get(w_96840, NM(79), SITE(145932)), NM(50), SITE(145933)), at15_96848, Value(true)}; call(G.roofTop_1434, undefined, t232115, uint32_t(3)); })}); set(self, NM(975), t232116, SITE(145934)); t232116; });
}
(void)({ const Value t232117 = get(land2_96841, NM(1015), SITE(145935)); ({ const Value t232118[] = {made(SHAPE(399), {({ 0.0; undefined; }), Value(0.0), ({ const Value t232119 = get(st4_96839, NM(154), SITE(145936)); truthy(t232119) ? t232119 : Value(0.0); }), ({ const Value t232120 = get(st4_96839, NM(188), SITE(145937)); truthy(t232120) ? t232120 : Value(0.0); }), Value(stand8_96849), listed({Value((-30.0)), Value(30.0)}), ({ const Value t232121 = at15_96848; !truthy(t232121) ? t232121 : get(self, NM(975), SITE(145938)); }), (truthy(({ const Value t232122 = at15_96848; !truthy(t232122) ? t232122 : Value(less(off3_96845, Value(8.0), 1)); })) ? made(SHAPE(401), {Value((num(s2_96844) - num(get(at15_96848, NM(78), SITE(145939))))), Value((30.0 - num(off3_96845))), len2_96850}) : null), made(SHAPE(402), {get(get(w_96840, NM(79), SITE(145940)), NM(50), SITE(145941)), Value(air_96852), (air_96852 ? Value(21.0) : get(here3_96843, NM(135), SITE(145942))), (less(get(here3_96843, NM(273), SITE(145944)), Value(0.1), 1) ? Value(0.0) : get(here3_96843, NM(134), SITE(145943))), Value((less(get(here3_96843, NM(273), SITE(145945)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_96838, NM(358), SITE(145946)), get(L3_96842, NM(224), SITE(145947)), Value(Jmod(num(({ const Value t232123 = get(st4_96839, NM(153), SITE(145948)); !t232123.none() ? t232123 : Value(13.0); })), 24.0)), ({ const Value t232128 = ({ const Value t232127 = ({ Value t232125; t232125 = ({ const Value t232126 = get(here3_96843, NM(302), SITE(145949)); if (t232126.none()) goto L232124; get(t232126, NM(1045), SITE(145950)); }); L232124: t232125; }); !t232127.none() ? t232127 : get(here3_96843, NM(302), SITE(145951)); }); !t232128.none() ? t232128 : Value(3.0); }), ({ const Value t232129 = get(here3_96843, NM(1201), SITE(145952)); truthy(t232129) ? t232129 : Value(0.0); }), get(K_96838, NM(359), SITE(145953)), ({ const Value t232130 = get(st4_96839, NM(1088), SITE(145954)); truthy(t232130) ? t232130 : Value(0.0); }), Value(!!truthy(get(st4_96839, NM(939), SITE(145955)))), get(L3_96842, NM(292), SITE(145956))})})}; invoke(t232117, NM(424), SITE(145957), t232118, uint32_t(1)); }); });
(void)({ const Value t232131 = at15_96848; set(self, NM(54), t232131, SITE(145958)); t232131; });
(void)({ const bool t232132 = stand8_96849; set(self, NM(151), Value(t232132), SITE(145959)); t232132; });
return undefined;
}
// VS 138575
Value w16434(const Call& c) { (void)c;     Value attr_96951 = c[0]; Value out10_96952 = c[1]; Value body3_96953 = c[2]; 
return glue({TX(13529), attr_96951, TX(13530), ({ const Value t232350 = out10_96952; ({ const Value t232351[] = {regex(TX(13531), "g"), TX(2815)}; invoke(t232350, NM(1573), SITE(146180), t232351, uint32_t(2)); }); }), TX(13532), body3_96953, TX(13533)});
}
// function 139329
Value w16463(const Call& c) { (void)c;   const Value o_97087 = c.fn->held_()[0];  Value p_97089 = c[0]; 
return listed({glue({TX(244), get(o_97087, NM(164), SITE(146507)), TX(129), get(p_97089, NM(146), SITE(146508)), get(p_97089, NM(160), SITE(146509)), (truthy(get(o_97087, NM(1847), SITE(146510))) ? TX(325) : TX(2))}), made(SHAPE(2212), {get(o_97087, NM(164), SITE(146511)), Value(!!truthy(get(o_97087, NM(1847), SITE(146512)))), ({ Obj* t232761 = object(1); copyInto(t232761, p_97089); Value{t232761}; })})});
}
// function 139618
Value w16497(const Call& c) { (void)c;   const double day17_97319 = num(c.fn->held_()[0]);  Value v_97327 = c[0]; 
return Value((num(v_97327) * (0.62 + (0.38 * day17_97319))));
}
// function 140608
Value w16583(const Call& c) { (void)c;     Value a2_97775 = c[0]; Value b_97776 = c[1]; 
return Value(({ Value t234950 = get(b_97776, NM(139), SITE(148491)); (num(t234950) - num(get(a2_97775, NM(139), SITE(148492)))); }));
}
// function 140668
Value w16593(const Call& c) { (void)c;   const double gust2_97719 = num(c.fn->held_()[0]); const Value here3_97685 = c.fn->held_()[1]; const Value fwd_97717 = c.fn->held_()[2]; const Value rgt_97718 = c.fn->held_()[3];  Value i_97789 = c[0]; 
return Value(((-gust2_97719) * ({ double t234990 = ({ Value t234987 = ({ const Value t234986 = get(here3_97685, NM(302), SITE(148522)); truthy(t234986) ? t234986 : Value(0.0); }); (num(t234987) * num(element(fwd_97717, i_97789))); }); (t234990 + ({ Value t234989 = ({ const Value t234988 = get(here3_97685, NM(115), SITE(148523)); truthy(t234988) ? t234988 : Value(0.0); }); (num(t234989) * num(element(rgt_97718, i_97789))); })); })));
}
// function 141068
Value w16624(const Call& c) { (void)c;     Value q2_98062 = c[0]; 
return ({ const Value t235610 = ({ const Value t235608 = ({ const Value t235607 = ({ const bool t235606 = equal(get(q2_98062, NM(146), SITE(149070)), Value(0.0)); !t235606 ? Value(t235606) : get(q2_98062, NM(143), SITE(149071)); }); !truthy(t235607) ? t235607 : Value(!truthy(get(get(q2_98062, NM(143), SITE(149072)), NM(553), SITE(149073)))); }); !truthy(t235608) ? t235608 : Value(less(get(q2_98062, NM(248), SITE(149074)), Value(0.0), 1)); }); !truthy(t235610) ? t235610 : Value(({ Value t235609 = get(q2_98062, NM(248), SITE(149075)); less(t235609, Value((less(get(get(q2_98062, NM(143), SITE(149076)), NM(145), SITE(149077)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// U 141355
Value w16675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98351 = c[0]; Value k_98352 = c[1]; 
Value q2_98353 = get(self, NM(726), SITE(149390)); const Value t236129 = listOf(get(q2_98353, NM(209), SITE(149391))); Value uf_98354 = element(t236129, 0.0); Value vf_98355 = element(t236129, 1.0); const Value t236130 = listOf(get(q2_98353, NM(13), SITE(149392))); Value ut_98356 = element(t236130, 0.0); Value vt_98357 = element(t236130, 1.0); const Value t236132 = listOf(({ const Value t236131 = get(q2_98353, NM(326), SITE(149393)); truthy(t236131) ? t236131 : listed({Value(9.0), Value(12.0)}); })); Value wf_98358 = element(t236132, 0.0); Value wt_98359 = element(t236132, 1.0);
return listed({Value(({ Value t236138 = ({ Value t236136 = ({ const Value t236133[] = {uf_98354, ut_98356, t_98351}; call(G.mix11_4566, undefined, t236133, uint32_t(3)); }); add(t236136, Value(({ Value t236135 = ({ const Value t236134[] = {wf_98358, wt_98359, t_98351}; call(G.mix11_4566, undefined, t236134, uint32_t(3)); }); (num(t236135) * (0.3 + (0.7 * num(k_98352)))); }))); }); (num(t236138) - (num(({ const Value t236137 = get(q2_98353, NM(1863), SITE(149394)); truthy(t236137) ? t236137 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_98351)))))); })), add(vf_98355, Value(((num(vt_98357) - num(vf_98355)) * num(t_98351))))});
}
// whole2 142981
Value w16786(const Call& c) { Globals& G = *now_; (void)c;     Value i_98761 = c[0]; Value C6_98762 = c[1]; Value m3_98763 = c[2]; Value half6_98764 = c[3]; Value a2_98765 = c[4]; Value b_98766 = c[5]; Value at15_98767 = c[6]; Value s2_98768 = c[7]; 
Value L3_98769 = ({ const Value t238216 = ({ const Value t238215[] = {i_98761, C6_98762}; call(G.small_223, undefined, t238215, uint32_t(2)); }); ({ const Value t238217[] = {Value(function(w16787, "", 1, {}, 2))}; invoke(t238216, NM(53), SITE(150436), t238217, uint32_t(1)); }); });
Value best2_98771 = m3_98763; double low9_98772 = f16788(m3_98763, L3_98769, half6_98764);
if (!truthy(low9_98772)) {
return m3_98763;
}
{ double d_98778 = 0.1;
for (; (d_98778 <= 4.5); (void)(d_98778 = (d_98778 + 0.1))) {
for (Walk t238219(listed({add(m3_98763, Value((num(s2_98768) * d_98778))), Value((num(m3_98763) - (num(s2_98768) * d_98778)))})); t238219.next();) { Value v_98779 = t238219.now();
{
if (((less(v_98779, a2_98765, 0) || less(v_98779, b_98766, 1)) || ((!equal(at15_98767, null) && ({ double t238220 = (num(s2_98768) * num(v_98779)); (t238220 < (num(s2_98768) * num(at15_98767))); })) && ({ double t238221 = (num(s2_98768) * num(v_98779)); (t238221 < (num(s2_98768) * num(m3_98763))); })))) {
continue;
}
double n3_98780 = f16788(v_98779, L3_98769, half6_98764);
if ((n3_98780 < low9_98772)) {
{
(void)(low9_98772 = n3_98780);
(void)(best2_98771 = v_98779);
}
}
}
}
} }
return best2_98771;
}
// draw 143789
Value w16864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99087 = c[0]; Value px3_99088 = c[1]; Value py2_99089 = c[2]; Value k_99090 = c[3]; Value span7_99091 = c[4]; Value t239067 = c[5]; if (t239067.undef()) t239067 = null; Value from3_99092 = t239067; 
if ((((!G.DOM10_4632 || !truthy(lengthOf(get(self, NM(204), SITE(151242)), SITE(151243)))) || less(get(self, NM(88), SITE(151244)), Value(0.05), 0)) || less(k_99090, Value(9.0), 0))) {
return undefined;
}
double calm2_99093 = (1.0 - num(({ const Value t239068[] = {get(self, NM(302), SITE(151245)), Value(3.0), Value(9.0)}; call(G.ease8_4634, undefined, t239068, uint32_t(3)); })));
if ((calm2_99093 <= 0.02)) {
return undefined;
}
Value M7_99094 = ({ const Value t239069 = x_99087; invoke(t239069, NM(246), SITE(151246), nullptr, uint32_t(0)); }); Value D10_99095 = get(M7_99094, NM(126), SITE(151247)); Value cv_99096 = get(x_99087, NM(1535), SITE(151248));
if ((!less(D10_99095, Value(0.0), 1) || (std::fabs(num(get(M7_99094, NM(127), SITE(151249)))) > 0.01))) {
return undefined;
}
double L3_99097 = (num(add(span7_99091, Value(0.75))) * num(k_99090)); double T5_99098 = (1.5 * num(k_99090)); double X02_99099 = Jmax(0.0, std::floor(num(({ double t239070 = ((num(px3_99088) - L3_99097) * num(D10_99095)); add(Value(t239070), get(M7_99094, NM(247), SITE(151250))); })))); double Y02_99100 = Jmax(0.0, std::floor(num(({ double t239071 = ((num(py2_99089) - T5_99098) * num(D10_99095)); add(Value(t239071), get(M7_99094, NM(202), SITE(151251))); })))); double W9_99101 = (({ Value t239073 = get(cv_99096, NM(29), SITE(151252)); Jmin(num(t239073), std::ceil(num(({ double t239072 = (num(add(px3_99088, Value(L3_99097))) * num(D10_99095)); add(Value(t239072), get(M7_99094, NM(247), SITE(151253))); })))); }) - X02_99099); double H6_99102 = (({ Value t239075 = get(cv_99096, NM(42), SITE(151254)); Jmin(num(t239075), std::ceil(num(({ double t239074 = (num(py2_99089) * num(D10_99095)); add(Value(t239074), get(M7_99094, NM(202), SITE(151255))); })))); }) - Y02_99100);
if (((W9_99101 < 8.0) || (H6_99102 < 8.0))) {
return undefined;
}
if (equal(get(x_99087, NM(339), SITE(151256)), Value(true))) {
return ({ const Value t239076 = self; ({ const Value t239077[] = {x_99087, from3_99092, made(SHAPE(2254), {px3_99088, py2_99089, k_99090, span7_99091, D10_99095, Value(X02_99099), Value(Y02_99100), Value(W9_99101), Value(H6_99102), Value(calm2_99093), get(M7_99094, NM(247), SITE(151257)), get(M7_99094, NM(202), SITE(151258))})}; invoke(t239076, NM(2482), SITE(151259), t239077, uint32_t(3)); }); });
}
if (truthy(get(x_99087, NM(942), SITE(151260)))) {
return undefined;
}
double ox_99103 = X02_99099; double oy_99104 = Y02_99100; Value src_99105 = from3_99092;
if (!truthy(src_99105)) {
{
(void)(ox_99103 = (oy_99104 = 0.0));
(void)(src_99105 = (G.shot_4638 = ({ const Value t239078[] = {G.shot_4638, Value(W9_99101), Value(H6_99102)}; call(G.paper_4640, undefined, t239078, uint32_t(3)); })));
Value g_99106 = ({ const Value t239079 = G.shot_4638; ({ const Value t239080[] = {TX(20)}; invoke(t239079, NM(43), SITE(151261), t239080, uint32_t(1)); }); });
(void)({ const Value t239081 = TX(2493); set(g_99106, NM(238), t239081, SITE(151262)); t239081; });
(void)({ const Value t239082 = g_99106; ({ const Value t239083[] = {cv_99096, Value(X02_99099), Value(Y02_99100), Value(W9_99101), Value(H6_99102), Value(0.0), Value(0.0), Value(W9_99101), Value(H6_99102)}; invoke(t239082, NM(47), SITE(151263), t239083, uint32_t(9)); }); });
}
}
for (Walk t239084(get(self, NM(204), SITE(151264))); t239084.next();) { Value q2_99107 = t239084.now();
{
double u_99108 = ({ Value t239085 = get(q2_99107, NM(1173), SITE(151265)); (num(t239085) / num(get(q2_99107, NM(1015), SITE(151266)))); }); double a2_99109 = (({ double t239086 = (std::sin((M_PI * Jmin(1.0, (((u_99108 * 1.6) > 1.0) ? (0.5 + ((u_99108 - 0.625) / 0.75)) : (u_99108 * 0.8))))) * num(get(q2_99107, NM(1434), SITE(151267)))); (t239086 * num(get(self, NM(88), SITE(151268)))); }) * calm2_99093); double up6_99110 = ({ Value t239087 = get(q2_99107, NM(1173), SITE(151269)); (num(t239087) * num(get(q2_99107, NM(408), SITE(151270)))); }); double tall2_99111 = (Jmin(num(get(q2_99107, NM(580), SITE(151271))), (0.12 + (up6_99110 * 1.25))) * num(k_99090));
if (((a2_99109 < 0.03) || (tall2_99111 < 5.0))) {
continue;
}
double lean5_99112 = ((-(0.05 + (0.09 * num(get(self, NM(302), SITE(151272)))))) * num(k_99090)); Value base10_99113 = add(px3_99088, Value(((num(get(q2_99107, NM(54), SITE(151273))) * num(span7_99091)) * num(k_99090))));
double w_99114 = std::ceil((((num(get(q2_99107, NM(326), SITE(151274))) * 3.4) * num(k_99090)) * num(D10_99095))); double h4_99115 = std::ceil((tall2_99111 * num(D10_99095))); double x02_99116 = Jround(((num(({ double t239088 = (num(base10_99113) * num(D10_99095)); add(Value(t239088), get(M7_99094, NM(247), SITE(151275))); })) - X02_99099) - (w_99114 / 2.0))); double y02_99117 = Jround(((num(({ double t239089 = (num(py2_99089) * num(D10_99095)); add(Value(t239089), get(M7_99094, NM(202), SITE(151276))); })) - Y02_99100) - h4_99115)); double sl_99118 = Jmax(1.0, Jround(num(D10_99095)));
(void)(G.cell_4639 = ({ const Value t239090[] = {G.cell_4639, Value(w_99114), Value(h4_99115)}; call(G.paper_4640, undefined, t239090, uint32_t(3)); }));
Value c2_99119 = ({ const Value t239091 = G.cell_4639; ({ const Value t239092[] = {TX(20)}; invoke(t239091, NM(43), SITE(151277), t239092, uint32_t(1)); }); });
(void)({ const Value t239093 = TX(110); set(c2_99119, NM(238), t239093, SITE(151278)); t239093; });
(void)({ const Value t239094 = c2_99119; ({ const Value t239095[] = {Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115)}; invoke(t239094, NM(1835), SITE(151279), t239095, uint32_t(4)); }); });
{ double j_99121 = 0.0;
for (; (j_99121 < h4_99115); (void)(j_99121 = (j_99121 + sl_99118))) {
{
double m3_99122 = (((h4_99115 - j_99121) / num(D10_99095)) / num(k_99090)); double f3_99123 = (1.0 - (j_99121 / h4_99115)); double amp_99124 = ((((num(D10_99095) * num(k_99090)) * 0.034) * a2_99109) * (1.0 - (0.45 * f3_99123))); double dx_99125 = (amp_99124 * num(({ Value t239099 = ({ const Value t239097[] = {Value(((m3_99122 * 6.0) - (up6_99110 * 6.0))), get(q2_99107, NM(78), SITE(151280))}; call(G.noise3_4636, undefined, t239097, uint32_t(2)); }); add(t239099, Value((0.3 * num(({ const Value t239098[] = {Value(((m3_99122 * 13.0) - (up6_99110 * 12.0))), add(get(q2_99107, NM(78), SITE(151281)), Value(3.0))}; call(G.noise3_4636, undefined, t239098, uint32_t(2)); }))))); }))); double dy_99126 = ((amp_99124 * 0.4) * num(({ const Value t239100[] = {Value(((m3_99122 * 7.0) - (up6_99110 * 8.0))), add(get(q2_99107, NM(78), SITE(151282)), Value(5.0))}; call(G.noise3_4636, undefined, t239100, uint32_t(2)); }))); Value sx_99127 = ({ const Value t239101[] = {Value((x02_99116 + dx_99125)), Value(0.0), Value((W9_99101 - 1.0))}; call(G.clamp18_4633, undefined, t239101, uint32_t(3)); }); Value sy_99128 = ({ const Value t239102[] = {Value(((y02_99117 + j_99121) + dy_99126)), Value(0.0), Value((H6_99102 - sl_99118))}; call(G.clamp18_4633, undefined, t239102, uint32_t(3)); }); double sw_99129 = Jmin(w_99114, (W9_99101 - num(sx_99127)));
if ((sw_99129 > 1.0)) {
(void)({ const Value t239103 = c2_99119; ({ const Value t239104[] = {src_99105, add(Value(ox_99103), sx_99127), add(Value(oy_99104), sy_99128), Value(sw_99129), Value(sl_99118), Value(0.0), Value(j_99121), Value(sw_99129), Value(sl_99118)}; invoke(t239103, NM(47), SITE(151283), t239104, uint32_t(9)); }); });
}
}
} }
{
double b_99130 = (((0.02 * num(k_99090)) * num(D10_99095)) * a2_99109);
(void)({ const double t239105 = 0.5; set(c2_99119, NM(30), Value(t239105), SITE(151284)); t239105; });
(void)({ const Value t239106 = c2_99119; ({ const Value t239107[] = {G.cell_4639, Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115), Value(b_99130), Value(((-b_99130) * 0.6)), Value(w_99114), Value(h4_99115)}; invoke(t239106, NM(47), SITE(151285), t239107, uint32_t(9)); }); });
(void)({ const double t239108 = 0.33; set(c2_99119, NM(30), Value(t239108), SITE(151286)); t239108; });
(void)({ const Value t239109 = c2_99119; ({ const Value t239110[] = {G.cell_4639, Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115), Value((-b_99130)), Value((b_99130 * 0.6)), Value(w_99114), Value(h4_99115)}; invoke(t239109, NM(47), SITE(151287), t239110, uint32_t(9)); }); });
(void)({ const double t239111 = 1.0; set(c2_99119, NM(30), Value(t239111), SITE(151288)); t239111; });
}
(void)({ const Value t239112 = TX(1949); set(c2_99119, NM(238), t239112, SITE(151289)); t239112; });
Value G17_99120 = ({ const Value t239113 = c2_99119; ({ const Value t239114[] = {Value(0.0), Value(0.0), Value(w_99114), Value(0.0)}; invoke(t239113, NM(295), SITE(151290), t239114, uint32_t(4)); }); });
(void)({ const Value t239115 = G17_99120; ({ const Value t239116[] = {Value(0.0), TX(382)}; invoke(t239115, NM(45), SITE(151291), t239116, uint32_t(2)); }); });
(void)({ const Value t239117 = G17_99120; ({ const Value t239118[] = {Value(0.3), TX(13845)}; invoke(t239117, NM(45), SITE(151292), t239118, uint32_t(2)); }); });
(void)({ const Value t239119 = G17_99120; ({ const Value t239120[] = {Value(0.7), TX(13845)}; invoke(t239119, NM(45), SITE(151293), t239120, uint32_t(2)); }); });
(void)({ const Value t239121 = G17_99120; ({ const Value t239122[] = {Value(1.0), TX(382)}; invoke(t239121, NM(45), SITE(151294), t239122, uint32_t(2)); }); });
(void)({ const Value t239123 = G17_99120; set(c2_99119, NM(27), t239123, SITE(151295)); t239123; });
(void)({ const Value t239124 = c2_99119; ({ const Value t239125[] = {Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115)}; invoke(t239124, NM(46), SITE(151296), t239125, uint32_t(4)); }); });
(void)(G17_99120 = ({ const Value t239126 = c2_99119; ({ const Value t239127[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_99115)}; invoke(t239126, NM(295), SITE(151297), t239127, uint32_t(4)); }); }));
(void)({ const Value t239128 = G17_99120; ({ const Value t239129[] = {Value(0.0), TX(382)}; invoke(t239128, NM(45), SITE(151298), t239129, uint32_t(2)); }); });
(void)({ const Value t239130 = G17_99120; ({ const Value t239131[] = {Value(0.35), TX(2793)}; invoke(t239130, NM(45), SITE(151299), t239131, uint32_t(2)); }); });
(void)({ const Value t239132 = G17_99120; ({ const Value t239133[] = {Value(0.9), TX(15)}; invoke(t239132, NM(45), SITE(151300), t239133, uint32_t(2)); }); });
(void)({ const Value t239134 = G17_99120; ({ const Value t239135[] = {Value(1.0), TX(382)}; invoke(t239134, NM(45), SITE(151301), t239135, uint32_t(2)); }); });
(void)({ const Value t239136 = G17_99120; set(c2_99119, NM(27), t239136, SITE(151302)); t239136; });
(void)({ const Value t239137 = c2_99119; ({ const Value t239138[] = {Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115)}; invoke(t239137, NM(46), SITE(151303), t239138, uint32_t(4)); }); });
(void)({ const Value t239139 = x_99087; ({ const Value t239140[] = {G.cell_4639, Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115), Value((((X02_99099 + x02_99116) - num(get(M7_99094, NM(247), SITE(151304)))) / num(D10_99095))), Value((((Y02_99100 + y02_99117) - num(get(M7_99094, NM(202), SITE(151305)))) / num(D10_99095))), Value((w_99114 / num(D10_99095))), Value((h4_99115 / num(D10_99095)))}; invoke(t239139, NM(47), SITE(151306), t239140, uint32_t(9)); }); });
}
}
return undefined;
}
// hold 144343
Value w16915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99317 = c[0]; Value what_99318 = c[1]; 
if (((((equal(what_99318, TX(1017)) || equal(what_99318, TX(68))) || equal(what_99318, TX(1614))) || equal(what_99318, TX(1090))) || equal(what_99318, TX(953)))) {
return undefined;
}
if (equal(get(self, NM(58), SITE(151518)), TX(1017))) {
{
(void)({ const double t239593 = ((num(element(n3_99317, 11.0)) * 0.2) + 0.02); put(n3_99317, Value(11.0), Value(t239593)); t239593; });
(void)({ const double t239594 = (-0.655); put(n3_99317, Value(12.0), Value(t239594)); t239594; });
if (equal(what_99318, TX(71))) {
(void)({ const double t239595 = ((-3.0) * G.D6_4643); put(n3_99317, Value(1.0), Value(t239595)); t239595; });
}
}
} else {
if ((equal(get(self, NM(58), SITE(151519)), TX(2693)) || equal(get(self, NM(58), SITE(151520)), TX(343)))) {
{
if ((!equal(what_99318, TX(1291)) && !equal(what_99318, TX(1114)))) {
{
(void)({ const double t239596 = ((num(element(n3_99317, 9.0)) * 0.25) + 0.02); put(n3_99317, Value(9.0), Value(t239596)); t239596; });
(void)({ const double t239597 = (-0.6); put(n3_99317, Value(10.0), Value(t239597)); t239597; });
}
}
}
} else {
if (equal(get(self, NM(58), SITE(151521)), TX(2704))) {
{
(void)({ const Value t239598[] = {n3_99317, Value(0.0), TX(1252)}; call(G.hand_4683, undefined, t239598, uint32_t(3)); });
(void)({ const Value t239599[] = {n3_99317, Value(1.0), TX(1252)}; call(G.hand_4683, undefined, t239599, uint32_t(3)); });
}
}
}
}
return undefined;
}
// spin 145821
Value f17002(Value q2_99921, Value a2_99922, Value x_99906, Value ox_99914, Value k_99910, Value y_99915) { 
(void)({ const Value t241730 = x_99906; ({ const Value t241731[] = {add(ox_99914, Value((num(q2_99921) * num(k_99910)))), y_99915}; invoke(t241730, NM(201), SITE(153359), t241731, uint32_t(2)); }); });
(void)({ const Value t241732 = x_99906; ({ const Value t241733[] = {a2_99922}; invoke(t241732, NM(650), SITE(153360), t241733, uint32_t(1)); }); });
(void)({ const Value t241734 = x_99906; ({ const Value t241735[] = {Value(({ double t241736 = (-num(ox_99914)); (t241736 - (num(q2_99921) * num(k_99910))); })), Value((-num(y_99915)))}; invoke(t241734, NM(201), SITE(153361), t241735, uint32_t(2)); }); });
return undefined;
}
// rings 146529
Value w17047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100274 = c[0]; Value v_100275 = c[1]; 
Value S37_100276 = get(self, NM(766), SITE(154113)); Value k_100277 = get(v_100275, NM(164), SITE(154114)); Value y_100278 = get(v_100275, NM(8), SITE(154115)); Value now4_100279 = ({ const Value t242612 = G.SM_3857; ({ const Value t242613[] = {Value(function(w17048, "", 2, {self}, 2))}; invoke(t242612, NM(16), SITE(154116), t242613, uint32_t(1)); }); });
{ double j_100285 = 0.0;
for (; ({ double t242615 = j_100285; (t242615 < G.NS2_3858); }); (j_100285 = (j_100285 + 1.0))) {
{
double i_100286 = (({ Value t242617 = ({ Value t242616 = get(self, NM(2625), SITE(154117)); add(t242616, Value(j_100285)); }); Jmod(num(t242617), G.NS2_3858); }) * 9.0);
if (!less(element(S37_100276, (i_100286 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_100287 = element(S37_100276, (i_100286 + 6.0)); Value m3_100288 = element(G.SM_3857, ty_100287); double f3_100289 = ({ Value t242618 = element(S37_100276, (i_100286 + 5.0)); (num(t242618) / num(element(S37_100276, (i_100286 + 4.0)))); }); double r_100290 = Jmax(0.9, (num(({ Value t242621 = element(m3_100288, 2.0); add(t242621, Value(({ double t242620 = (({ Value t242619 = element(m3_100288, 3.0); (num(t242619) - num(element(m3_100288, 2.0))); }) * std::sqrt(f3_100289)); (t242620 * num(element(S37_100276, (i_100286 + 7.0)))); }))); })) * num(k_100277))); Value X_100291 = ({ const Value t242622 = v_100275; ({ const Value t242623[] = {element(S37_100276, i_100286)}; invoke(t242622, NM(114), SITE(154118), t242623, uint32_t(1)); }); }); double Y_100292 = ({ double t242624 = (num(y_100278) - (r_100290 * 0.55)); Jmin(t242624, (num(y_100278) - (num(element(S37_100276, (i_100286 + 1.0))) * num(k_100277)))); });
if (((less(X_100291, Value(((-r_100290) * 1.4)), 0) || less(X_100291, add(get(v_100275, NM(4), SITE(154119)), Value((r_100290 * 1.4))), 1)) || (Y_100292 < ((-r_100290) * 1.4)))) {
continue;
}
double al_100293 = ({ double t242625 = ((Jpow((1.0 - f3_100289), 1.35) * Jmin(1.0, ((f3_100289 * 9.0) + 0.25))) * num(element(m3_100288, 6.0))); (t242625 * (truthy(element(m3_100288, 1.0)) ? 0.95 : 0.72)); }); Value pic4_100294 = ((r_100290 > 1.6) ? ({ const Value t242626[] = {ty_100287, Value(double(i32(num(({ double t242627 = j_100285; add(Value(t242627), get(self, NM(2625), SITE(154120))); }))) & i32(3.0))), element(now4_100279, ty_100287)}; call(G.billow2_4708, undefined, t242626, uint32_t(3)); }) : null);
if ((al_100293 < 0.01)) {
continue;
}
(void)({ const double t242628 = al_100293; set(x_100274, NM(30), Value(t242628), SITE(154121)); t242628; });
if (!truthy(pic4_100294)) {
{
(void)({ const Value t242629 = element(now4_100279, ty_100287); set(x_100274, NM(27), t242629, SITE(154122)); t242629; });
(void)({ const double t242630 = (al_100293 * 0.7); set(x_100274, NM(30), Value(t242630), SITE(154123)); t242630; });
(void)({ const Value t242631 = x_100274; invoke(t242631, NM(180), SITE(154124), nullptr, uint32_t(0)); });
(void)({ const Value t242632 = x_100274; ({ const Value t242633[] = {X_100291, Value(Y_100292), Value(r_100290), Value(0.0), Value(G.TAU62_4642)}; invoke(t242632, NM(196), SITE(154125), t242633, uint32_t(5)); }); });
(void)({ const Value t242634 = x_100274; invoke(t242634, NM(182), SITE(154126), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_100295 = add(element(S37_100276, (i_100286 + 8.0)), Value((f3_100289 * 1.3))); double R5_100296 = (r_100290 * 1.45);
(void)({ const Value t242635 = x_100274; ({ const Value t242636[] = {X_100291, Value(Y_100292)}; invoke(t242635, NM(201), SITE(154127), t242636, uint32_t(2)); }); });
(void)({ const Value t242637 = x_100274; ({ const Value t242638[] = {a2_100295}; invoke(t242637, NM(650), SITE(154128), t242638, uint32_t(1)); }); });
(void)({ const Value t242639 = x_100274; ({ const Value t242640[] = {pic4_100294, Value((-R5_100296)), Value((-R5_100296)), Value((2.0 * R5_100296)), Value((2.0 * R5_100296))}; invoke(t242639, NM(47), SITE(154129), t242640, uint32_t(5)); }); });
(void)({ const Value t242641 = x_100274; ({ const Value t242642[] = {Value((-num(a2_100295)))}; invoke(t242641, NM(650), SITE(154130), t242642, uint32_t(1)); }); });
(void)({ const Value t242643 = x_100274; ({ const Value t242644[] = {Value((-num(X_100291))), Value((-Y_100292))}; invoke(t242643, NM(201), SITE(154131), t242644, uint32_t(2)); }); });
}
} }
(void)({ const double t242645 = 1.0; set(x_100274, NM(30), Value(t242645), SITE(154132)); t242645; });
return undefined;
}
// hex11 146575
Value w17055(const Call& c) { (void)c;     Value s2_100308 = c[0]; 
Value q2_100309 = ({ const Value t242676 = regex(TX(13504), "i"); ({ const Value t242677[] = {({ const Value t242678 = s2_100308; truthy(t242678) ? t242678 : TX(2); })}; invoke(t242676, NM(260), SITE(154160), t242677, uint32_t(1)); }); });
return (truthy(q2_100309) ? ({ const Value t242679 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t242680[] = {Value(function(w17056, "", 1, {q2_100309}, 2))}; invoke(t242679, NM(16), SITE(154161), t242680, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// steam 147095
Value w17089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100678 = c[0]; Value q2_100679 = c[1]; Value L3_100680 = c[2]; 
Value C6_100681 = get(self, NM(160), SITE(154955)); Value f3_100682 = get(self, NM(539), SITE(154956)); Value u_100683 = get(self, NM(153), SITE(154957));
if (truthy(({ const Value t243554 = ({ const Value t243553 = ({ const Value t243552 = ({ const Value t243551 = ({ const Value t243550 = get(A3_100678, NM(3411), SITE(154958)); truthy(t243550) ? t243550 : Value(!equal(get(self, NM(57), SITE(154959)), TX(1441))); }); truthy(t243551) ? t243551 : Value(!less(get(C6_100681, NM(1996), SITE(154960)), Value(0.2), 1)); }); truthy(t243552) ? t243552 : Value(less(u_100683, Value(0.0), 0)); }); truthy(t243553) ? t243553 : Value(less(u_100683, Value(9.0), 1)); }); truthy(t243554) ? t243554 : Value(equal(get(C6_100681, NM(57), SITE(154961)), TX(1555))); }))) {
return undefined;
}
double v_100684 = std::fabs(num(({ const Value t243555 = get(f3_100682, NM(188), SITE(154962)); !t243555.none() ? t243555 : get(self, NM(1045), SITE(154963)); }))); double much2_100685 = ({ double t243558 = ({ double t243556 = (0.45 + (0.55 * std::exp(((-num(u_100683)) * 0.7)))); (t243556 * std::exp(((-Jmax(0.0, (num(u_100683) - 4.0))) * 0.6))); }); (t243558 * num(({ const Value t243557[] = {Value((num(u_100683) * 7.0))}; call(G.clamp20_4720, undefined, t243557, uint32_t(1)); }))); }); double T5_100686 = (1.15 / (0.7 + (v_100684 * 0.07))); Value mid5_100687 = (truthy(get(self, NM(125), SITE(154968))) ? get(get(self, NM(254), SITE(154964)), NM(394), SITE(154965)) : Value(({ Value t243559 = get(f3_100682, NM(255), SITE(154966)); (num(t243559) - num(get(C6_100681, NM(727), SITE(154967)))); }))); Value white2_100688 = ({ const Value t243560 = L3_100680; ({ const Value t243561[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t243560, NM(297), SITE(154969), t243561, uint32_t(1)); }); }); Value blue2_100689 = ({ const Value t243562 = L3_100680; ({ const Value t243563[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t243562, NM(297), SITE(154970), t243563, uint32_t(1)); }); });
Value o_100690 = ({ const Value t243564 = self; ({ const Value t243565[] = {A3_100678, q2_100679, mid5_100687, get(get(self, NM(254), SITE(154971)), NM(115), SITE(154972)), Value(0.0)}; invoke(t243564, NM(54), SITE(154973), t243565, uint32_t(5)); }); }); double eye4_100691 = ({ double t243570 = ({ double t243567 = ({ Value t243566 = element(get(A3_100678, NM(954), SITE(154974)), 0.0); (num(t243566) - num(element(o_100690, 0.0))); }); (t243567 * num(element(get(A3_100678, NM(1733), SITE(154975)), 0.0))); }); (t243570 + ({ double t243569 = ({ Value t243568 = element(get(A3_100678, NM(954), SITE(154976)), 2.0); (num(t243568) - num(element(o_100690, 2.0))); }); (t243569 * num(element(get(A3_100678, NM(1733), SITE(154977)), 2.0))); })); }); double from3_100692 = (num(get(C6_100681, NM(59), SITE(154978))) * 0.44);
{ double i_100693 = 0.0;
for (; (i_100693 < 22.0); (i_100693 = (i_100693 + 1.0))) {
{
double a2_100694 = ({ double t243572 = (num(u_100683) / T5_100686); (t243572 + (i_100693 / 22.0)); }); double w_100695 = Jmod(a2_100694, 1.0); double n3_100696 = ((std::floor(a2_100694) * 22.0) + i_100693); Value x_100697 = ({ const Value t243573[] = {Value((from3_100692 - (0.5 * num(({ const Value t243574[] = {Value((n3_100696 + 5.0))}; call(G.rand_4726, undefined, t243574, uint32_t(1)); }))))), Value((eye4_100691 + 0.8)), Value(w_100695)}; call(G.mix14_4721, undefined, t243573, uint32_t(3)); }); double near13_100698 = (num(x_100697) - eye4_100691);
if ((near13_100698 < 0.75)) {
continue;
}
double side7_100699 = (({ double t243576 = (num(({ const Value t243575[] = {Value((n3_100696 + 9.0))}; call(G.rand_4726, undefined, t243575, uint32_t(1)); })) - 0.5); (t243576 * num(get(C6_100681, NM(4), SITE(154979)))); }) * (0.85 + (0.3 * w_100695))); Value y_100700 = ({ const Value t243577[] = {Value((num(get(C6_100681, NM(203), SITE(154980))) * 0.52)), Value(({ double t243580 = (({ Value t243578 = element(get(A3_100678, NM(954), SITE(154981)), 1.0); (num(t243578) - num(element(o_100690, 1.0))); }) - 0.25); (t243580 + (0.55 * num(({ const Value t243579[] = {Value((n3_100696 + 7.0))}; call(G.rand_4726, undefined, t243579, uint32_t(1)); })))); })), Value(Jpow(w_100695, 0.8))}; call(G.mix14_4721, undefined, t243577, uint32_t(3)); }); Value p_100701 = ({ const Value t243581 = self; ({ const Value t243582[] = {A3_100678, q2_100679, add(mid5_100687, x_100697), add(get(get(self, NM(254), SITE(154982)), NM(115), SITE(154983)), Value(side7_100699)), y_100700}; invoke(t243581, NM(54), SITE(154984), t243582, uint32_t(5)); }); });
(void)({ const Value t243583 = get(A3_100678, NM(2954), SITE(154985)); ({ const Value t243584[] = {element(p_100701, 0.0), element(p_100701, 1.0), element(p_100701, 2.0), Value((0.24 + (0.46 * w_100695))), (less(({ const Value t243585[] = {Value((n3_100696 + 1.0))}; call(G.rand_4726, undefined, t243585, uint32_t(1)); }), Value(0.65), 0) ? white2_100688 : blue2_100689), Value(Jmin(1.0, ({ double t243588 = ((((0.85 * much2_100685) * Jmin(1.0, (w_100695 * 5.0))) * (1.0 - (w_100695 * 0.55))) * num(({ const Value t243586[] = {Value(((near13_100698 - 0.75) / 0.4))}; call(G.clamp20_4720, undefined, t243586, uint32_t(1)); }))); (t243588 / num(({ const Value t243587[] = {Value(((near13_100698 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_4720, undefined, t243587, uint32_t(2)); }))); })))}; invoke(t243583, NM(864), SITE(154986), t243584, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 148345
Value w17193(const Call& c) { (void)c;     Value c2_101224 = c[0]; 
return Value(equal(get(get(c2_101224, NM(1205), SITE(156785)), NM(3647), SITE(156786)), Value(2.0)));
}
// function 148862
Value w17284(const Call& c) { Globals& G = *now_; (void)c;   const Value o_101413 = c.fn->held_()[0]; const Value s2_101411 = c.fn->held_()[1];  Value r_101424 = c[0]; Value g_101425 = c[1]; 
return ({ const Value t246013[] = {add(TX(290), g_101425), glue({({ const Value t246014 = G.U_21; ({ const Value t246015[] = {Value(((((num(get(s2_101411, NM(1922), SITE(157486))) * M_PI) / 30.0) / num(r_101424)) * 3.6))}; invoke(t246014, NM(188), SITE(157487), t246015, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(157488))})}; call(o_101413, undefined, t246013, uint32_t(2)); });
}
// verdict 149408
Value w17322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246380 = c[0]; needObject(t246380); Value t246381 = get(t246380, NM(2134), SITE(157812)); if (t246381.undef()) t246381 = null; Value margin_101510 = t246381; Value t246382 = get(t246380, NM(2419), SITE(157813)); if (t246382.undef()) t246382 = Value(false); Value record_101511 = t246382; Value t246383 = get(t246380, NM(2085), SITE(157814)); if (t246383.undef()) t246383 = null; Value best2_101512 = t246383; Value t246384 = get(t246380, NM(2130), SITE(157815)); if (t246384.undef()) t246384 = get(get(self, NM(577), SITE(157816)), NM(2130), SITE(157817)); Value et_101513 = t246384; Value t246385 = get(t246380, NM(1818), SITE(157818)); if (t246385.undef()) t246385 = Value(false); Value foul_101514 = t246385; 
Value n3_101515 = get(self, NM(577), SITE(157819)); Value p_101516 = get(self, NM(2831), SITE(157820)); Value L3_101517 = get(self, NM(3704), SITE(157821)); Value W9_101518 = get(self, NM(595), SITE(157822)); Value I2_101519 = get(self, NM(3688), SITE(157823));
if (truthy(get(n3_101515, NM(3720), SITE(157824)))) {
return undefined;
}
(void)({ const bool t246386 = true; set(n3_101515, NM(3720), Value(t246386), SITE(157825)); t246386; });
(void)({ const double t246387 = 0.0; set(p_101516, NM(1587), Value(t246387), SITE(157826)); t246387; });
(void)({ const double t246388 = 0.0; set(self, NM(3693), Value(t246388), SITE(157827)); t246388; });
if (truthy(foul_101514)) {
{
(void)({ const Value t246389 = self; ({ const Value t246390[] = {Value(0.5), Value(1.0), listed({TX(14117), TX(14118), TX(1306)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246389, NM(3706), SITE(157828), t246390, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t246391 = 0.0; set(p_101516, NM(3695), Value(t246391), SITE(157829)); t246391; });
(void)({ const double t246392 = 0.0; set(p_101516, NM(3697), Value(t246392), SITE(157830)); t246392; });
bool close3_101520 = (!looseEqual(margin_101510, null) && (std::fabs(num(margin_101510)) < 0.12)); bool won_101521 = (!looseEqual(margin_101510, null) && less(margin_101510, Value(0.0), 1));
if (!looseEqual(margin_101510, null)) {
(void)({ const Value t246393 = (won_101521 ? add(get(p_101516, NM(2116), SITE(157831)), Value(1.0)) : Value(0.0)); set(p_101516, NM(2116), t246393, SITE(157832)); t246393; });
}
Value big3_101522 = ({ const Value t246394[] = {Value(({ double t246399 = ({ double t246398 = ({ double t246395 = (((truthy(record_101511) ? 0.55 : 0.0) + (close3_101520 ? 0.4 : 0.0)) + (won_101521 ? 0.25 : 0.0)); (t246395 + (num(L3_101517) * 0.3)); }); (t246398 + (truthy(({ const Value t246397 = ({ const Value t246396 = best2_101512; !truthy(t246396) ? t246396 : et_101513; }); !truthy(t246397) ? t246397 : Value(less(et_101513, Value((num(best2_101512) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t246399 + (num(get(n3_101515, NM(1429), SITE(157833))) * 0.1)); }))}; call(G.lim2_4822, undefined, t246394, uint32_t(1)); });
if (truthy(get(n3_101515, NM(1241), SITE(157834)))) {
return undefined;
}
if (truthy(get(n3_101515, NM(1095), SITE(157835)))) {
{
(void)({ const Value t246400 = self; ({ const Value t246401[] = {Value(0.6), Value(2.0), TX(1306), made(SHAPE(2344), {Value(0.3), Value(1.5)})}; invoke(t246400, NM(3706), SITE(157836), t246401, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_101515, NM(1451), SITE(157837)))) {
{
bool kept16_101523 = false;
for (Walk t246402(({ Arr* t246403 = array(1); spread(t246403, get(self, NM(1396), SITE(157838))); Value{t246403}; })); t246402.next();) { Value v_101524 = t246402.now();
if (equal(get(v_101524, NM(2171), SITE(157839)), TX(1113))) {
{
(void)({ const Value t246404 = self; ({ const Value t246405[] = {v_101524, Value((kept16_101523 ? 0.5 : 0.95))}; invoke(t246404, NM(1057), SITE(157840), t246405, uint32_t(2)); }); });
(void)(kept16_101523 = true);
}
}
}
}
} else {
(void)({ const Value t246406 = self; ({ const Value t246407[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t246406, NM(2181), SITE(157841), t246407, uint32_t(3)); }); });
}
if (truthy(({ const Value t246408 = get(n3_101515, NM(2010), SITE(157842)); !truthy(t246408) ? t246408 : Value(!truthy(record_101511)); }))) {
{
(void)({ const Value t246409 = self; ({ const Value t246410[] = {Value(2.0), listed({TX(1306), TX(1113)}), made(SHAPE(2339), {Value(0.5)})}; invoke(t246409, NM(2841), SITE(157843), t246410, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_101522, Value(0.75), 1)) {
{
(void)({ const double t246411 = 1.0; set(self, NM(3692), Value(t246411), SITE(157844)); t246411; });
(void)({ const Value t246412 = self; ({ const Value t246413[] = {Value(2.0), TX(1113), made(SHAPE(2345), {big3_101522, Value((truthy(get(n3_101515, NM(1451), SITE(157845))) ? 0.0 : 1.0))})}; invoke(t246412, NM(2841), SITE(157846), t246413, uint32_t(3)); }); });
(void)({ const Value t246414 = self; ({ const Value t246415[] = {Value(0.75), Value(2.0), listed({TX(1113), TX(1306)}), made(SHAPE(2344), {big3_101522, Value((1.6 + (num(({ const Value t246416 = self; invoke(t246416, NM(1305), SITE(157847), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t246414, NM(3706), SITE(157848), t246415, uint32_t(4)); }); });
(void)({ const Value t246417 = self; ({ const Value t246418[] = {Value(0.7), Value(2.0), TX(14124), made(SHAPE(2341), {Value((2.6 + (1.6 * num(({ const Value t246419 = self; invoke(t246419, NM(1305), SITE(157849), nullptr, uint32_t(0)); })))))})}; invoke(t246417, NM(3706), SITE(157850), t246418, uint32_t(4)); }); });
(void)({ const Value t246420 = self; ({ const Value t246421[] = {Value((truthy(({ const Value t246422 = record_101511; truthy(t246422) ? t246422 : Value(close3_101520); })) ? 0.9 : 0.3)), Value(2.0), TX(14114), made(SHAPE(2341), {Value((7.0 + (2.5 * num(({ const Value t246423 = self; invoke(t246423, NM(1305), SITE(157851), nullptr, uint32_t(0)); })))))})}; invoke(t246420, NM(3706), SITE(157852), t246421, uint32_t(4)); }); });
(void)({ const Value t246424 = self; ({ const Value t246425[] = {Value((0.3 + (num(W9_101518) * 0.6))), Value(2.0), listed({TX(648), TX(1550), TX(14112), TX(14125)}), made(SHAPE(2341), {add(Value(1.2), ({ const Value t246426 = self; invoke(t246426, NM(1305), SITE(157853), nullptr, uint32_t(0)); }))})}; invoke(t246424, NM(3706), SITE(157854), t246425, uint32_t(4)); }); });
if (truthy(record_101511)) {
{
(void)({ const Value t246427 = self; ({ const Value t246428[] = {Value((num(W9_101518) * 0.8)), Value(2.0), listed({TX(648), TX(14125), TX(1550)}), made(SHAPE(2341), {Value((3.6 + (num(({ const Value t246429 = self; invoke(t246429, NM(1305), SITE(157855), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t246427, NM(3706), SITE(157856), t246428, uint32_t(4)); }); });
if ((({ Value t246430 = get(self, NM(362), SITE(157857)); (num(t246430) - num(get(p_101516, NM(3698), SITE(157858)))); }) > 4.0)) {
{
(void)({ const Value t246431 = get(self, NM(362), SITE(157859)); set(p_101516, NM(3698), t246431, SITE(157860)); t246431; });
(void)({ const Value t246432 = self; ({ const Value t246433[] = {Value((num(W9_101518) * 0.5)), Value(2.0), TX(14123), made(SHAPE(2343), {Value(7.0), Value(0.7)})}; invoke(t246432, NM(3706), SITE(157861), t246433, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_101522, Value(0.35), 1)) {
{
(void)({ const double t246434 = Jmax(num(get(self, NM(3692), SITE(157862))), 0.75); set(self, NM(3692), Value(t246434), SITE(157863)); t246434; });
(void)({ const Value t246435 = self; ({ const Value t246436[] = {Value(2.0), ((close3_101520 && !won_101521) ? listed({TX(1113), TX(14113)}) : listed({TX(1113), TX(1113), TX(1306)})), made(SHAPE(2339), {big3_101522})}; invoke(t246435, NM(2841), SITE(157864), t246436, uint32_t(3)); }); });
(void)({ const Value t246437 = self; ({ const Value t246438[] = {Value(0.4), Value(2.0), TX(1306), made(SHAPE(2344), {Value((num(big3_101522) * 0.8)), Value(2.4)})}; invoke(t246437, NM(3706), SITE(157865), t246438, uint32_t(4)); }); });
if ((won_101521 || looseEqual(margin_101510, null))) {
(void)({ const Value t246439 = self; ({ const Value t246440[] = {Value(0.2), Value(2.0), TX(14124), made(SHAPE(2341), {Value((2.6 + (1.6 * num(({ const Value t246441 = self; invoke(t246441, NM(1305), SITE(157866), nullptr, uint32_t(0)); })))))})}; invoke(t246439, NM(3706), SITE(157867), t246440, uint32_t(4)); }); });
} else {
(void)({ const Value t246442 = self; ({ const Value t246443[] = {Value((close3_101520 ? 0.4 : 0.15)), Value(2.0), TX(14121), made(SHAPE(2341), {Value((2.6 + (1.4 * num(({ const Value t246444 = self; invoke(t246444, NM(1305), SITE(157868), nullptr, uint32_t(0)); })))))})}; invoke(t246442, NM(3706), SITE(157869), t246443, uint32_t(4)); }); });
}
(void)({ const Value t246445 = self; ({ const Value t246446[] = {Value((num(W9_101518) * 0.4)), Value(2.0), listed({TX(1550), TX(14112), TX(648)}), made(SHAPE(2341), {Value((1.0 + (num(({ const Value t246447 = self; invoke(t246447, NM(1305), SITE(157870), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t246445, NM(3706), SITE(157871), t246446, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t246448 = get(self, NM(3709), SITE(157872)); !truthy(t246448) ? t246448 : Value(less(I2_101519, Value(0.2), 1)); }))) {
{
(void)({ const Value t246449 = self; ({ const Value t246450[] = {Value(2.0), listed({TX(1056), TX(1113), TX(1306)}), made(SHAPE(2339), {Value(0.4)})}; invoke(t246449, NM(2841), SITE(157873), t246450, uint32_t(3)); }); });
(void)({ const Value t246451 = self; ({ const Value t246452[] = {Value(0.4), Value(2.0), TX(1306), made(SHAPE(2344), {Value(0.2), Value(2.0)})}; invoke(t246451, NM(3706), SITE(157874), t246452, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_101510, null) && less(margin_101510, Value((-0.8)), 0))) {
{
(void)({ const Value t246453 = self; ({ const Value t246454[] = {Value(0.6), Value(1.0), listed({TX(1306), TX(14118), TX(1306)}), made(SHAPE(2339), {Value(0.15)})}; invoke(t246453, NM(3706), SITE(157875), t246454, uint32_t(4)); }); });
(void)({ const Value t246455 = self; ({ const Value t246456[] = {Value(0.12), Value(1.0), TX(14121), made(SHAPE(2341), {Value(1.2)})}; invoke(t246455, NM(3706), SITE(157876), t246456, uint32_t(4)); }); });
}
} else {
if (won_101521) {
(void)({ const Value t246457 = self; ({ const Value t246458[] = {Value(2.0), listed({TX(1306), TX(1306), TX(1113)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246457, NM(2841), SITE(157877), t246458, uint32_t(3)); }); });
} else {
(void)({ const Value t246459 = self; ({ const Value t246460[] = {Value(0.7), Value(1.0), listed({TX(1306), TX(1306), TX(1113)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246459, NM(3706), SITE(157878), t246460, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 150497
Value w17677(const Call& c) { (void)c;     Value e_102083 = c[0]; 
return Value((({ double t249401 = ({ Value t249398 = ({ const Value t249394 = e_102083; ({ const Value t249395[] = {TX(1845)}; invoke(t249394, NM(54), SITE(159873), t249395, uint32_t(1)); }); }); (num(t249398) * num(({ const Value t249396 = e_102083; ({ const Value t249397[] = {Value((-2.0)), Value(4.0)}; invoke(t249396, NM(405), SITE(159874), t249397, uint32_t(2)); }); }))); }); (t249401 * num(add(Value(0.35), ({ const Value t249399 = e_102083; ({ const Value t249400[] = {Value(60.0), Value(215.0)}; invoke(t249399, NM(422), SITE(159875), t249400, uint32_t(2)); }); })))); }) * 1.7));
}
// function 150554
Value w17729(const Call& c) { Globals& G = *now_; (void)c;     Value e_102135 = c[0]; 
return Value((({ double t249728 = ({ double t249725 = ({ Value t249722 = ({ const Value t249719 = e_102135; ({ const Value t249720[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t249719, NM(422), SITE(160057), t249720, uint32_t(3)); }); }); (num(t249722) * num(({ const Value t249721[] = {get(e_102135, NM(135), SITE(160058)), Value(22.0), Value(27.0)}; call(G.up4_4850, undefined, t249721, uint32_t(3)); }))); }); (t249725 * num(({ const Value t249723 = e_102135; ({ const Value t249724[] = {Value(4.0), Value(14.0)}; invoke(t249723, NM(405), SITE(160059), t249724, uint32_t(2)); }); }))); }); (t249728 * num(({ const Value t249726 = e_102135; ({ const Value t249727[] = {TX(61), TX(214), TX(1934)}; invoke(t249726, NM(54), SITE(160060), t249727, uint32_t(3)); }); }))); }) * 2.0));
}
// stop 151320
Value w17868(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102521 = c[0]; Value s2_102522 = c[1]; 
return ({ const Value t251359 = self; ({ const Value t251360[] = {v_102521, s2_102522}; invoke(t251359, NM(1057), SITE(161468), t251360, uint32_t(2)); }); });
}
// rnd5 152247
double f17964(Box* r_102923) { 
return (num((r_102923->v = Value(double(i32((Jimul(num(r_102923->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// fits 152817
Value w18049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_103216 = c[0]; 
Value m3_103217 = ({ Value t253688; t253688 = ({ const Value t253689 = self; const Value t253690 = get(t253689, NM(2089), SITE(163619)); if (t253690.none()) goto L253687; call(t253690, t253689, nullptr, uint32_t(0)); }); L253687: t253688; });
return Value((!truthy(m3_103217) || !truthy(({ const Value t253697 = ({ const Value t253693 = get(m3_103217, NM(293), SITE(163620)); !truthy(t253693) ? t253693 : ({ const Value t253691 = G.NIGHT3_4890; ({ const Value t253692[] = {name_103216}; invoke(t253691, NM(231), SITE(163621), t253692, uint32_t(1)); }); }); }); truthy(t253697) ? t253697 : ({ const Value t253696 = get(m3_103217, NM(1448), SITE(163622)); !truthy(t253696) ? t253696 : ({ const Value t253694 = G.RUBBER_4891; ({ const Value t253695[] = {name_103216}; invoke(t253694, NM(231), SITE(163623), t253695, uint32_t(1)); }); }); }); }))));
}
// way 152992
Value w18108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_103366 = c[0]; Value f3_103367 = c[1]; 
if (truthy(({ const Value t254116 = get(f3_103367, NM(915), SITE(163934)); !truthy(t254116) ? t254116 : Value(!equal(who3_103366, TX(1850))); }))) {
return Value(array());
}
for (Walk t254117(get(f3_103367, NM(2757), SITE(163935))); t254117.next();) { Value l_103368 = t254117.now();
{
Value c2_103369 = ({ const Value t254118 = l_103368; ({ const Value t254119[] = {Value(function(w18109, "", 1, {who3_103366, self}, 2))}; invoke(t254118, NM(16), SITE(163936), t254119, uint32_t(1)); }); });
if (truthy(({ const Value t254120 = c2_103369; ({ const Value t254121[] = {Value(function(w18110, "", 1, {}, 2))}; invoke(t254120, NM(331), SITE(163937), t254121, uint32_t(1)); }); }))) {
return (truthy(get(f3_103367, NM(915), SITE(163939))) ? ({ const Value t254122 = c2_103369; ({ const Value t254123[] = {Value(function(w18111, "", 1, {}, 2))}; invoke(t254122, NM(16), SITE(163938), t254123, uint32_t(1)); }); }) : c2_103369);
}
}
}
return Value(array());
}
// waits 156030
Value w18380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3630), SITE(167800)))) {
return made(SHAPE(2293), {get(self, NM(3630), SITE(167801))});
}
return ((!truthy(get(self, NM(1760), SITE(167806))) || !truthy(get(self, NM(150), SITE(167807)))) ? null : (truthy(get(self, NM(1512), SITE(167805))) ? ({ const Value t258327 = get(self, NM(1512), SITE(167802)); invoke(t258327, NM(1625), SITE(167803), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(581), SITE(167804))) ? null : made(SHAPE(2195), {G.START_244}))));
}
// function 156049
Value w18384(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_104842 = c[0]; 
return ({ const Value t258351 = ({ const Value t258348 = m3_104842; invoke(t258348, NM(3631), SITE(167823), nullptr, uint32_t(0)); }); !truthy(t258351) ? t258351 : ({ const Value t258349 = m3_104842; ({ const Value t258350[] = {Value(!!truthy(get(get(self, NM(200), SITE(167824)), NM(1760), SITE(167825))))}; invoke(t258349, NM(538), SITE(167826), t258350, uint32_t(1)); }); }); });
}
// load 156058
Value w18387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258357 = ({ const Value t258356 = get(self, NM(1760), SITE(167830)); !truthy(t258356) ? t258356 : Value(!truthy(get(self, NM(1512), SITE(167831)))); }); !truthy(t258357) ? t258357 : Value(!truthy(get(self, NM(2766), SITE(167832)))); }))) {
(void)({ const Value t258362 = ({ const Value t258360 = ({ const Value t258358 = global(NM(3029), SITE(167833)); ({ const Value t258359[] = {G.ride_exports_4419}; invoke(t258358, NM(3030), SITE(167834), t258359, uint32_t(1)); }); }); ({ const Value t258361[] = {Value(function(w18388, "", 1, {self}, 2)), Value(function(w18389, "", 1, {self}, 2))}; invoke(t258360, NM(1255), SITE(167835), t258361, uint32_t(2)); }); }); set(self, NM(2766), t258362, SITE(167836)); t258362; });
}
return undefined;
}
// function 156656
Value w18451(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X02_105174 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_105172 = num(c.fn->held_()[1]); const Value on13_105173 = c.fn->held_()[2]; const Value W9_105170 = c.fn->held_()[3]; Box* done2_105175 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_105073 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside12_105067 = c.fn->held_()[6]; const Value y2_105166 = c.fn->held_()[7]; const Value soft9_105063 = c.fn->held_()[8]; const Value x_105038 = c.fn->held_()[9]; const double e_105065 = num(c.fn->held_()[10]); Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_105171 = num(c.fn->held_()[14]);  const Value t259794 = listOf(c[0]); Value s2_105186 = element(t259794, 0.0); Value bright3_105187 = element(t259794, 2.0); Value sign4_105188 = element(t259794, 3.0); Value k_105189 = c[1]; 
Value X_105190 = X02_105174->v;
if (truthy(({ const Value t259801 = ({ const Value t259798 = ({ const bool t259795 = (less(k_105189, Value(0.0), 1) && less(k_105189, Value(n3_105172), 0)); !t259795 ? Value(t259795) : s2_105186; }); !truthy(t259798) ? t259798 : ({ const Value t259796[] = {listed({X_105190, ({ Value t259797 = X_105190; add(t259797, element(W9_105170, k_105189)); })})}; call(on13_105173, undefined, t259796, uint32_t(1)); }); }); !truthy(t259801) ? t259801 : Value(!truthy(({ const Value t259799[] = {listed({done2_105175->v, ({ Value t259800 = done2_105175->v; add(t259800, element(W9_105170, k_105189)); })})}; call(on13_105173, undefined, t259799, uint32_t(1)); }))); }))) {
(void)(X_105190 = done2_105175->v);
}
if (truthy(s2_105186)) {
(void)(done2_105175->v = add(({ Value t259802 = X_105190; add(t259802, element(W9_105170, k_105189)); }), Value(12.0)));
}
if (truthy(({ const Value t259807 = ({ const bool t259803 = equal(sign4_105188, wedge2_105073->v); !t259803 ? Value(t259803) : inside12_105067; }); !truthy(t259807) ? t259807 : ({ const Value t259804 = get(self, NM(1512), SITE(169676)); ({ const Value t259805[] = {X_105190, Value((num(y2_105166) - 10.0)), ({ Value t259806 = X_105190; add(t259806, element(W9_105170, k_105189)); }), add(y2_105166, Value(1.0))}; invoke(t259804, NM(1019), SITE(169677), t259805, uint32_t(4)); }); }); }))) {
(void)(s2_105186 = TX(2));
}
(void)({ const Value t259808 = (equal(Value(kindOf(bright3_105187)), TX(112)) ? bright3_105187 : (truthy(bright3_105187) ? get(G.C_30, NM(39), SITE(169678)) : soft9_105063)); set(x_105038, NM(27), t259808, SITE(169679)); t259808; });
if (equal(k_105189, Value(n3_105172))) {
{
(void)({ const Value t259809 = TX(9); set(x_105038, NM(31), t259809, SITE(169680)); t259809; });
(void)({ const Value t259810[] = {x_105038, s2_105186, Value(e_105065), y2_105166}; call(G.ink_50, undefined, t259810, uint32_t(4)); });
(void)({ const Value t259811 = TX(13); set(x_105038, NM(31), t259811, SITE(169681)); t259811; });
}
} else {
{
if (truthy(({ const Value t259812 = sign4_105188; !truthy(t259812) ? t259812 : s2_105186; }))) {
(void)({ const Value t259813[] = {X_105190, y2_105166}; call(sign4_105188, undefined, t259813, uint32_t(2)); });
}
if (truthy(({ const Value t259814 = pour_105080->v; !truthy(t259814) ? t259814 : Value(equal(s2_105186, fuel2_105081->v)); }))) {
{
(void)({ const Value t259815[] = {X_105190, y2_105166}; call(level2_105083->v, undefined, t259815, uint32_t(2)); });
(void)({ const Value t259816 = TX(12); set(x_105038, NM(27), t259816, SITE(169682)); t259816; });
}
}
(void)({ const Value t259817[] = {x_105038, s2_105186, ({ Value t259818 = X_105190; add(t259818, Value((truthy(sign4_105188) ? 16.0 : 0.0))); }), y2_105166}; call(G.ink_50, undefined, t259817, uint32_t(4)); });
}
}
(void)(X02_105174->v = ({ Value t259819 = X02_105174->v; add(t259819, add(element(W9_105170, k_105189), Value((free4_105171 / n3_105172)))); }));
return undefined;
}
// rest 157469
Value w18544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260499 = TX(3243); set(self, NM(1158), t260499, SITE(170243)); t260499; });
(void)({ const double t260500 = 0.0; set(self, NM(153), Value(t260500), SITE(170244)); t260500; });
(void)({ const Value t260501 = self; ({ const Value t260502[] = {TX(3243)}; invoke(t260501, NM(2190), SITE(170245), t260502, uint32_t(1)); }); });
(void)({ const bool t260505 = true; set(({ const Value t260503 = get(self, NM(350), SITE(170246)); ({ const Value t260504[] = {TX(14497)}; invoke(t260503, NM(2437), SITE(170247), t260504, uint32_t(1)); }); }), NM(1093), Value(t260505), SITE(170248)); t260505; });
(void)({ const bool t260508 = false; set(({ const Value t260506 = get(self, NM(350), SITE(170249)); ({ const Value t260507[] = {TX(14479)}; invoke(t260506, NM(2437), SITE(170250), t260507, uint32_t(1)); }); }), NM(1093), Value(t260508), SITE(170251)); t260508; });
(void)({ const Value t260511 = get(({ const Value t260509 = get(self, NM(350), SITE(170252)); ({ const Value t260510[] = {TX(14498)}; invoke(t260509, NM(2437), SITE(170253), t260510, uint32_t(1)); }); }), NM(18), SITE(170254)); ({ const Value t260512[] = {TX(4898)}; invoke(t260511, NM(2444), SITE(170255), t260512, uint32_t(1)); }); });
return undefined;
}
// on13 158146
Value f18611(double a2_105810, double b_105811, Box* s2_105804, Box* w_105805) { 
(void)(s2_105804->v = Value(Jmax(num(s2_105804->v), a2_105810)));
(void)(w_105805->v = Value(Jmax(num(w_105805->v), b_105811)));
return undefined;
}
// function 159694
Value w18877(const Call& c) { (void)c;     Value x_106088 = c[0]; 
return Value(less(get(x_106088, NM(146), SITE(171357)), Value(40.0), 0));
}
// function 159737
Value w18898(const Call& c) { (void)c;     Value x_106110 = c[0]; 
return Value((less(get(x_106110, NM(146), SITE(171409)), Value(3.0), 1) && less(get(x_106110, NM(146), SITE(171410)), Value(9.0), 0)));
}
// function 159968
Value w18915(const Call& c) { (void)c;     Value x_106133 = c[0]; Value y_106134 = c[1]; 
return add(x_106133, y_106134);
}
// function 160271
Value w18969(const Call& c) { Globals& G = *now_; (void)c;   const Value part2_106234 = c.fn->held_()[0];  Value m3_106235 = c[0]; Value x_106236 = c[1]; 
return (equal(get(({ Value t261769 = G.FAULTS_5092; element(t261769, get(x_106236, NM(202), SITE(171507))); }), NM(1849), SITE(171508)), part2_106234) ? Value((num(m3_106235) * ({ Value t261768 = get(({ Value t261766 = G.FAULTS_5092; element(t261766, get(x_106236, NM(202), SITE(171504))); }), NM(156), SITE(171505)); Jpow(num(t261768), num(({ const Value t261767 = get(x_106236, NM(266), SITE(171506)); !t261767.none() ? t261767 : Value(1.0); }))); }))) : m3_106235);
}
// sprayPrice 160293
Value w18976(const Call& c) { Globals& G = *now_; (void)c;     Value i_106255 = c[0]; Value v_106256 = c[1]; 
Value c2_106257 = element(G.CARS4_5070, i_106255); double base10_106258 = ({ Value t261792 = ({ const Value t261789[] = {Value((500.0 + (num(get(c2_106257, NM(2094), SITE(171524))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp31_5055, undefined, t261789, uint32_t(3)); }); (num(t261792) * num(({ const Value t261791 = ({ Value t261790 = made(SHAPE(2543), {Value(0.4), Value(0.12), Value(2.2)}); element(t261790, get(c2_106257, NM(57), SITE(171525))); }); truthy(t261791) ? t261791 : Value(1.0); }))); });
return ({ const Value t261793[] = {Value((base10_106258 * num((equal(Value(kindOf(v_106256)), TX(1839)) ? Value(1.15) : (truthy(({ const Value t261797 = v_106256; ({ const Value t261798[] = {TX(4529)}; invoke(t261797, NM(380), SITE(171528), t261798, uint32_t(1)); }); })) ? get(({ Value t261796 = G.WILD_915; element(t261796, ({ const Value t261794 = v_106256; ({ const Value t261795[] = {Value(2.0)}; invoke(t261794, NM(232), SITE(171526), t261795, uint32_t(1)); }); })); }), NM(164), SITE(171527)) : Value(1.0))))))}; call(G.round52_5060, undefined, t261793, uint32_t(1)); });
}
// wet5 160731
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106403 = c[0]; 
return ({ const bool t262107 = equal(get(q2_106403, NM(164), SITE(171734)), TX(1555)); t262107 ? Value(t262107) : ({ const Value t262105 = G.OPEN5_5221; ({ const Value t262106[] = {get(q2_106403, NM(141), SITE(171735))}; invoke(t262105, NM(306), SITE(171736), t262106, uint32_t(1)); }); }); });
}
// function 160734
Value w19068(const Call& c) { (void)c;     Value q2_106416 = c[0]; 
return Value(equal(get(q2_106416, NM(164), SITE(171754)), TX(1615)));
}
// ok 160928
Value w19166(const Call& c) { (void)c;      
return Value(true);
}
// fits 161838
Value w19269(const Call& c) { (void)c;     Value i_106797 = c[0]; 
return Value(!truthy(({ const Value t263474 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t263475[] = {i_106797}; invoke(t263474, NM(306), SITE(172798), t263475, uint32_t(1)); }); })));
}
// function 163003
Value w19367(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106968 = c.fn->held_()[0];  Value c2_106992 = c[0]; 
return Value(((equal(({ Value t263944; t263944 = ({ const Value t263945 = get(c2_106992, NM(1995), SITE(173288)); if (t263945.none()) goto L263943; get(t263945, NM(116), SITE(173289)); }); L263943: t263944; }), TX(2814)) && !truthy(get(get(c2_106992, NM(1995), SITE(173290)), NM(12), SITE(173291)))) && ({ Value t263947 = get(c2_106992, NM(581), SITE(173292)); less(t263947, ({ const Value t263946[] = {s2_106968}; call(G.stamp2_5173, undefined, t263946, uint32_t(1)); }), 2); })));
}
// function 163110
Value w19433(const Call& c) { (void)c;   const Value s2_107098 = c.fn->held_()[0];  Value x_107135 = c[0]; Value y_107136 = c[1]; 
return Value(({ const double t264799 = ({ Value t264797 = ({ const Value t264792 = ({ const Value t264791 = get(s2_107098, NM(3193), SITE(174114)); truthy(t264791) ? t264791 : Value(array()); }); ({ const Value t264793[] = {get(y_107136, NM(146), SITE(174115))}; invoke(t264792, NM(306), SITE(174116), t264793, uint32_t(1)); }); }); (num(t264797) - num(({ const Value t264795 = ({ const Value t264794 = get(s2_107098, NM(3193), SITE(174117)); truthy(t264794) ? t264794 : Value(array()); }); ({ const Value t264796[] = {get(x_107135, NM(146), SITE(174118))}; invoke(t264795, NM(306), SITE(174119), t264796, uint32_t(1)); }); }))); }); truthy(t264799) ? t264799 : ({ Value t264798 = get(x_107135, NM(508), SITE(174120)); (num(t264798) - num(get(y_107136, NM(508), SITE(174121)))); }); }));
}
// function 163398
Value w19536(const Call& c) { (void)c;   const Value k_107342 = c.fn->held_()[0];  Value x2_107344 = c[0]; 
return ({ const bool t265499 = !truthy(get(x2_107344, NM(2409), SITE(174912))); !t265499 ? Value(t265499) : ({ const Value t265497 = get(x2_107344, NM(4), SITE(174913)); ({ const Value t265498[] = {k_107342}; invoke(t265497, NM(306), SITE(174914), t265498, uint32_t(1)); }); }); });
}
// HIGH 163587
Value w19565(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_5350);
}
// planks 163592
Value w19570(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_7428;
}
// stands3 165485
Value w19778(const Call& c) { Globals& G = *now_; (void)c;     Value p_107907 = c[0]; Value G17_107908 = c[1]; Value up6_107909 = c[2]; Value a2_107910 = c[3]; 
Value deck4_107911 = ({ Value t266936; t266936 = ({ const Value t266937 = a2_107910; if (t266937.none()) goto L266935; get(t266937, NM(1182), SITE(176255)); }); L266935: t266936; });
if (truthy(({ const Value t266940 = ({ const Value t266939 = ({ const Value t266938[] = {G17_107908}; call(G.fits_5422, undefined, t266938, uint32_t(1)); }); !truthy(t266939) ? t266939 : Value(!equal(deck4_107911, ({ 0.0; undefined; }))); }); !truthy(t266940) ? t266940 : Value(((num(up6_107909) - num(deck4_107911)) > 0.04)); }))) {
for (Walk t266941(get(G17_107908, NM(1761), SITE(176256))); t266941.next();) { Value m3_107912 = t266941.now();
(void)({ const Value t266942 = p_107907; ({ const Value t266943[] = {m3_107912, deck4_107911, Value(function(w19779, "", 1, {up6_107909, deck4_107911, G17_107908}, 2))}; invoke(t266942, NM(458), SITE(176257), t266943, uint32_t(3)); }); });
}
} else {
if (equal(get(G17_107908, NM(57), SITE(176258)), TX(1555))) {
(void)({ const Value t266944 = p_107907; ({ const Value t266945[] = {get(G17_107908, NM(1996), SITE(176259)), Value(0.0), Value(function(w19780, "", 1, {up6_107909, G17_107908}, 2))}; invoke(t266944, NM(458), SITE(176260), t266945, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t266946[] = {G17_107908}; call(G.fits_5422, undefined, t266946, uint32_t(1)); }))) {
for (Walk t266947(get(G17_107908, NM(1761), SITE(176261))); t266947.next();) { Value m3_107916 = t266947.now();
(void)({ const Value t266948 = p_107907; ({ const Value t266949[] = {m3_107916, Value(0.0), Value(function(w19781, "", 1, {up6_107909, G17_107908}, 2))}; invoke(t266948, NM(458), SITE(176262), t266949, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// helmet 166796
Value w20009(const Call& c) { (void)c;     Value p_108388 = c[0]; Value t268240 = c[1]; if (t268240.undef()) t268240 = TX(16699); Value c2_108389 = t268240; 
(void)({ const Value t268241 = p_108388; ({ const Value t268242[] = {TX(16700), ({ const Value t268243 = p_108388; ({ const Value t268244[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4114)}), listed({Value(1.0), c2_108389})}; invoke(t268243, NM(266), SITE(177260), t268244, uint32_t(6)); }); })}; invoke(t268241, NM(248), SITE(177261), t268242, uint32_t(2)); }); });
(void)({ const Value t268245 = p_108388; ({ const Value t268246[] = {TX(16701), TX(16647)}; invoke(t268245, NM(248), SITE(177262), t268246, uint32_t(2)); }); });
(void)({ const Value t268247 = p_108388; ({ const Value t268248[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3966), Value(0.014)}; invoke(t268247, NM(204), SITE(177263), t268248, uint32_t(3)); }); });
return undefined;
}
// function 167179
Value w20022(const Call& c) { (void)c;   const Value f3_108432 = c.fn->held_()[0];  Value c2_108433 = c[0]; 
if (!truthy(get(get(c2_108433, NM(794), SITE(177327)), NM(581), SITE(177328)))) {
(void)({ const Value t268364[] = {c2_108433}; call(f3_108432, undefined, t268364, uint32_t(1)); });
}
return undefined;
}
// function 167536
Value w20104(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_108634 = c.fn->held_()[0];  Value c2_108636 = c[0]; 
return (truthy(get(get(c2_108636, NM(794), SITE(177789)), NM(581), SITE(177790))) ? ({ const Value t268949 = get(G.STORIES2_5535, NM(1812), SITE(177788)); const Value t268950 = element(t268949, Value(1.0)); ({ const Value t268951[] = {c2_108636}; call(t268950, t268949, t268951, uint32_t(1)); }); }) : ({ const Value t268952[] = {c2_108636}; call(f3_108634, undefined, t268952, uint32_t(1)); }));
}
// function 167775
Value w20138(const Call& c) { (void)c;     Value p4_108706 = c[0]; 
return ({ const Value t269204 = p4_108706; ({ const Value t269205[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4064)}; invoke(t269204, NM(158), SITE(177920), t269205, uint32_t(5)); }); });
}
// function 168071
Value w20187(const Call& c) { (void)c;     Value q3_108874 = c[0]; 
return Value(less(element(q3_108874, 0.0), Value(0.3), 1));
}
// hazyAt 168371
Value w20236(const Call& c) { Globals& G = *now_; (void)c;     Value x_108971 = c[0]; Value V5_108972 = c[1]; Value G17_108973 = c[2]; Value i_108974 = c[3]; Value t_108975 = c[4]; Value dx_108976 = c[5]; Value col_108977 = c[6]; Value a2_108978 = c[7]; 
return ({ const Value t269835[] = {x_108971, ({ Obj* t269836 = object(2); copyInto(t269836, V5_108972); t269836->put(NM(114), Value(function(w20237, "X", 1, {V5_108972, dx_108976}, 2))); Value{t269836}; }), G17_108973, i_108974, t_108975, Value(6.0), col_108977, a2_108978}; call(G.hazy_5559, undefined, t269835, uint32_t(8)); });
}
// function 168703
Value w20250(const Call& c) { Globals& G = *now_; (void)c;   const Value col_109010 = c.fn->held_()[0]; const Value q2_109009 = c.fn->held_()[1]; const Value down5_109011 = c.fn->held_()[2];  Value x_109012 = c[0]; Value V5_109013 = c[1]; Value X_109014 = c[2]; 
Value k_109015 = get(V5_109013, NM(164), SITE(178317)); Value c2_109016 = ({ const Value t269882[] = {col_109010}; call(G.rgb10_5593, undefined, t269882, uint32_t(1)); }); Value gx_109017 = ({ const Value t269883[] = {Value(({ Value t269884 = get(q2_109009, NM(7), SITE(178318)); (num(t269884) - G.GAP4_5591); }))}; call(X_109014, undefined, t269883, uint32_t(1)); }); double y_109018 = ({ Value t269885 = get(V5_109013, NM(8), SITE(178319)); (num(t269885) - (num(get(q2_109009, NM(8), SITE(178320))) * num(k_109015))); }); Value tx_109019 = ({ const Value t269886[] = {get(q2_109009, NM(7), SITE(178321))}; call(X_109014, undefined, t269886, uint32_t(1)); }); double h4_109020 = ((G.FAN_5592 / 2.0) * num(k_109015)); Value g_109021 = ({ const Value t269887 = x_109012; ({ const Value t269888[] = {gx_109017, Value(0.0), tx_109019, Value(0.0)}; invoke(t269887, NM(295), SITE(178322), t269888, uint32_t(4)); }); });
(void)({ const Value t269889 = g_109021; ({ const Value t269890[] = {Value(0.0), f20251(0.9, c2_109016)}; invoke(t269889, NM(45), SITE(178323), t269890, uint32_t(2)); }); });
(void)({ const Value t269891 = g_109021; ({ const Value t269892[] = {Value(0.25), f20251(0.42, c2_109016)}; invoke(t269891, NM(45), SITE(178324), t269892, uint32_t(2)); }); });
(void)({ const Value t269893 = g_109021; ({ const Value t269894[] = {Value(1.0), f20251(0.1, c2_109016)}; invoke(t269893, NM(45), SITE(178325), t269894, uint32_t(2)); }); });
(void)({ const Value t269895 = g_109021; set(x_109012, NM(27), t269895, SITE(178326)); t269895; });
(void)({ const Value t269896 = x_109012; invoke(t269896, NM(180), SITE(178327), nullptr, uint32_t(0)); });
(void)({ const Value t269897 = x_109012; ({ const Value t269898[] = {gx_109017, Value((y_109018 - (0.008 * num(k_109015))))}; invoke(t269897, NM(187), SITE(178328), t269898, uint32_t(2)); }); });
(void)({ const Value t269899 = x_109012; ({ const Value t269900[] = {tx_109019, Value((y_109018 - h4_109020))}; invoke(t269899, NM(186), SITE(178329), t269900, uint32_t(2)); }); });
(void)({ const Value t269901 = x_109012; ({ const Value t269902[] = {add(tx_109019, Value((0.035 * num(k_109015)))), Value(y_109018), tx_109019, Value((y_109018 + h4_109020))}; invoke(t269901, NM(243), SITE(178330), t269902, uint32_t(4)); }); });
(void)({ const Value t269903 = x_109012; ({ const Value t269904[] = {gx_109017, Value((y_109018 + (0.008 * num(k_109015))))}; invoke(t269903, NM(186), SITE(178331), t269904, uint32_t(2)); }); });
(void)({ const Value t269905 = x_109012; invoke(t269905, NM(185), SITE(178332), nullptr, uint32_t(0)); });
(void)({ const Value t269906 = x_109012; invoke(t269906, NM(182), SITE(178333), nullptr, uint32_t(0)); });
{ double n3_109024 = 0.0;
for (; (n3_109024 < 7.0); (n3_109024 = (n3_109024 + 1.0))) {
{
Value u_109025 = ({ Value t269908 = get(q2_109009, NM(153), SITE(178334)); f61(t269908, 1.5, n3_109024, Value(7.0), undefined); }); double r_109026 = ((0.06 + (0.2 * num(u_109025))) * num(k_109015)); double s2_109027 = std::sin((n3_109024 * 2.7));
(void)({ Value t269909 = add(tx_109019, Value((((0.02 - (num(u_109025) * 0.34)) + (0.1 * s2_109027)) * num(k_109015)))); double t269910 = (y_109018 + (((s2_109027 * 0.16) + (truthy(down5_109011) ? (num(u_109025) * num(add(get(q2_109009, NM(8), SITE(178335)), Value(0.1)))) : ((-num(u_109025)) * 0.18))) * num(k_109015))); f1856(x_109012, t269909, Value(t269910), Value(r_109026), Value(r_109026), c2_109016, Value((0.24 * (1.0 - num(u_109025))))); });
}
} }
return undefined;
}
// at 169639
Value w20299(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109144 = c.fn->held_()[0]; const double hit3_109146 = num(c.fn->held_()[1]);  Value t_109147 = c[0]; 
Value m3_109148 = ({ const Value t270097 = w_109144; ({ const Value t270098[] = {t_109147}; invoke(t270097, NM(54), SITE(178480), t270098, uint32_t(1)); }); });
if (equal(get(m3_109148, NM(144), SITE(178481)), TX(16891))) {
(void)({ const Value t270100 = made(SHAPE(119), {listed({Value((0.32 - (0.24 * num((less(t_109147, Value(hit3_109146), 0) ? Value(Jmin(1.0, ((hit3_109146 - num(t_109147)) / 0.1))) : ({ const Value t270099[] = {Value(((num(t_109147) - hit3_109146) / 0.25))}; call(G.clamp43_5624, undefined, t270099, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_109147, Value(hit3_109146), 0) ? Jmin(1.0, ((hit3_109146 - num(t_109147)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_109148, NM(794), t270100, SITE(178482)); t270100; });
}
return made(SHAPE(2673), {m3_109148, made(SHAPE(2704), {Value((less(t_109147, Value(hit3_109146), 0) ? 0.08 : 1.0)), Value((less(t_109147, Value((hit3_109146 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_109147) - hit3_109146) - 0.4)))))})});
}
// at 169790
Value w20347(const Call& c) { (void)c;   const Value t1_109288 = c.fn->held_()[0]; const Value k_109285 = c.fn->held_()[1]; const Value k2_109289 = c.fn->held_()[2]; const Value h4_109286 = c.fn->held_()[3]; const Value r_109282 = c.fn->held_()[4]; const Value G17_109281 = c.fn->held_()[5]; const Value c2_109279 = c.fn->held_()[6];  Value t_109291 = c[0]; 
Value m3_109292 = (less(t_109291, t1_109288, 0) ? ({ const Value t270434 = k_109285; ({ const Value t270435[] = {t_109291}; invoke(t270434, NM(54), SITE(178764), t270435, uint32_t(1)); }); }) : ({ const Value t270436 = k2_109289; ({ const Value t270437[] = {t_109291}; invoke(t270436, NM(54), SITE(178765), t270437, uint32_t(1)); }); })); Value hold4_109293 = ({ const Value t270438 = m3_109292; !truthy(t270438) ? t270438 : m3_109292; });
if (truthy(({ const Value t270440 = m3_109292; !truthy(t270440) ? t270440 : Value(({ Value t270439 = get(m3_109292, NM(142), SITE(178766)); !equal(t270439, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t270441 = 1.0; set(m3_109292, NM(673), Value(t270441), SITE(178767)); t270441; });
(void)({ const Value t270442 = made(SHAPE(646), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_109292, NM(794), t270442, SITE(178768)); t270442; });
}
}
return made(SHAPE(2720), {({ const Value t270443 = h4_109286; ({ const Value t270444[] = {t_109291}; invoke(t270443, NM(54), SITE(178769), t270444, uint32_t(1)); }); }), listed({m3_109292}), (truthy(m3_109292) ? listed({Value(function(w20348, "", 1, {m3_109292, r_109282, G17_109281, c2_109279}, 2))}) : Value(array()))});
}
// function 169882
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109371 = c[0]; 
const Value t270668 = c2_109371; needObject(t270668); Value P15_109372 = get(t270668, NM(794), SITE(178942)); Value x_109373 = add(get(get(get(P15_109372, NM(54), SITE(178943)), NM(793), SITE(178944)), NM(7), SITE(178945)), Value(0.5)); Value w_109374 = ({ const Value t270669[] = {TX(2958), get(P15_109372, NM(476), SITE(178946)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270669, uint32_t(3)); });
(void)({ const Value t270672 = ({ const Value t270670 = w_109374; ({ const Value t270671[] = {add(x_109373, Value(0.4)), Value(1.15), made(SHAPE(140), {TX(3106)})}; invoke(t270670, NM(1062), SITE(178947), t270671, uint32_t(3)); }); }); ({ const Value t270673[] = {Value((-1.0))}; invoke(t270672, NM(801), SITE(178948), t270673, uint32_t(1)); }); });
Value t0_109375 = get(w_109374, NM(153), SITE(178949)); Value SHUT2_109376 = add(t0_109375, Value(1.9));
(void)({ const Value t270680 = ({ const Value t270678 = ({ const Value t270676 = ({ const Value t270674 = w_109374; ({ const Value t270675[] = {TX(1111), Value(2.6)}; invoke(t270674, NM(1066), SITE(178950), t270675, uint32_t(2)); }); }); ({ const Value t270677[] = {TX(1010), Value(1.4)}; invoke(t270676, NM(1066), SITE(178951), t270677, uint32_t(2)); }); }); ({ const Value t270679[] = {get(P15_109372, NM(476), SITE(178952)), Value(1.15)}; invoke(t270678, NM(1062), SITE(178953), t270679, uint32_t(2)); }); }); invoke(t270680, NM(76), SITE(178954), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109374, NM(153), SITE(178955)), Value(array()), listed({listed({SHUT2_109376, TX(183), Value(0.0), Value(0.2)})}), Value(function(w20376, "at", 1, {w_109374, SHUT2_109376, t0_109375, x_109373}, 2))});
}
// function 169957
Value w20410(const Call& c) { (void)c;      
return Value(1.0);
}
// tap 170947
Value w20532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_109756 = box(c[0]); Value Y_109757 = c[1]; 
if (truthy(({ Value t272048; t272048 = ({ const Value t272049 = get(self, NM(188), SITE(180268)); if (t272049.none()) goto L272047; get(t272049, NM(2249), SITE(180269)); }); L272047: t272048; }))) {
(void)(X_109756->v = Value(({ Value t272050 = get(get(self, NM(561), SITE(180270)), NM(4), SITE(180271)); (num(t272050) - num(X_109756->v)); })));
}
if (truthy(({ const Value t272051 = self; invoke(t272051, NM(1671), SITE(180272), nullptr, uint32_t(0)); }))) {
return TX(16944);
}
if (truthy(({ Value t272053; t272053 = ({ const Value t272054 = get(self, NM(2190), SITE(180273)); if (t272054.none()) goto L272052; get(t272054, NM(2055), SITE(180274)); }); L272052: t272053; }))) {
{
(void)({ const Value t272055 = null; set(self, NM(2190), t272055, SITE(180275)); t272055; });
return TX(16944);
}
}
if (truthy(get(self, NM(534), SITE(180276)))) {
{
(void)({ const Value t272056 = self; invoke(t272056, NM(653), SITE(180277), nullptr, uint32_t(0)); });
return TX(348);
}
}
double m3_109758 = Jmax(16.0, (0.3 * num(get(get(self, NM(561), SITE(180278)), NM(164), SITE(180279))))); Value near13_109759 = element(({ const Value t272062 = ({ const Value t272060 = ({ const Value t272058 = ({ const Value t272057 = self; invoke(t272057, NM(1399), SITE(180280), nullptr, uint32_t(0)); }); ({ const Value t272059[] = {Value(function(w20533, "", 1, {Value(reinterpret_cast<uint64_t>(X_109756), 0), Y_109757}, 2))}; invoke(t272058, NM(16), SITE(180281), t272059, uint32_t(1)); }); }); ({ const Value t272061[] = {Value(function(w20534, "", 1, {Value(m3_109758)}, 2))}; invoke(t272060, NM(53), SITE(180282), t272061, uint32_t(1)); }); }); ({ const Value t272063[] = {Value(function(w20535, "", 2, {}, 2))}; invoke(t272062, NM(68), SITE(180283), t272063, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_109759)) {
return null;
}
return ({ const Value t272064 = self; ({ const Value t272065[] = {element(near13_109759, 1.0)}; invoke(t272064, NM(1023), SITE(180284), t272065, uint32_t(1)); }); });
}
// next 170965
Value w20536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t272074 = self; invoke(t272074, NM(1671), SITE(180293), nullptr, uint32_t(0)); }))) {
return TX(16944);
}
if (truthy(({ Value t272076; t272076 = ({ const Value t272077 = get(self, NM(2190), SITE(180294)); if (t272077.none()) goto L272075; get(t272077, NM(2055), SITE(180295)); }); L272075: t272076; }))) {
{
(void)({ const Value t272078 = null; set(self, NM(2190), t272078, SITE(180296)); t272078; });
return TX(16944);
}
}
Value l_109766 = ({ const Value t272080 = ({ const Value t272079 = self; invoke(t272079, NM(1399), SITE(180297), nullptr, uint32_t(0)); }); ({ const Value t272081[] = {Value(function(w20537, "", 2, {}, 2))}; invoke(t272080, NM(68), SITE(180298), t272081, uint32_t(1)); }); }); Value n3_109767 = ({ const Value t272083 = add(({ const Value t272082 = get(self, NM(54), SITE(180299)); !t272082.none() ? t272082 : Value((-1.0)); }), Value(1.0)); set(self, NM(54), t272083, SITE(180300)); t272083; });
if (less(n3_109767, lengthOf(l_109766, SITE(180301)), 3)) {
{
(void)({ const double t272084 = (-1.0); set(self, NM(54), Value(t272084), SITE(180302)); t272084; });
(void)({ const Value t272085 = self; invoke(t272085, NM(653), SITE(180303), nullptr, uint32_t(0)); });
return TX(348);
}
}
return ({ const Value t272086 = self; ({ const Value t272087[] = {element(l_109766, n3_109767), Value(9.0)}; invoke(t272086, NM(1023), SITE(180304), t272087, uint32_t(2)); }); });
}
// tick 171346
Value w20605(const Call& c) { (void)c;   const Value snd_110002 = c.fn->held_()[0];  Value l_110007 = c[0]; 
return ({ const Value t272840 = snd_110002; ({ const Value t272841[] = {l_110007}; invoke(t272840, NM(2478), SITE(181046), t272841, uint32_t(1)); }); });
}
// st2 172956
Value w20856(const Call& c) { Globals& G = *now_; (void)c;     Value t_110824 = c[0]; Value a2_110825 = c[1]; Value b_110826 = c[2]; 
return ({ const Value t274870[] = {Value(({ double t274871 = (num(t_110824) - num(a2_110825)); (t274871 / (num(b_110826) - num(a2_110825))); }))}; call(G.ease24_5798, undefined, t274870, uint32_t(1)); });
}
// quiet 173156
Value w20883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t275078; t275078 = ({ const Value t275079 = get(get(self, NM(3636), SITE(182642)), NM(1048), SITE(182643)); if (t275079.none()) goto L275077; invoke(t275079, NM(4091), SITE(182644), nullptr, uint32_t(0)); }); L275077: t275078; });
if (truthy(get(self, NM(1996), SITE(182645)))) {
{
(void)({ const Value t275080 = null; set(self, NM(1996), t275080, SITE(182646)); t275080; });
(void)({ Value t275082; t275082 = ({ const Value t275083 = get(get(self, NM(3636), SITE(182647)), NM(1074), SITE(182648)); if (t275083.none()) goto L275081; invoke(t275083, NM(981), SITE(182649), nullptr, uint32_t(0)); }); L275081: t275082; });
}
}
return undefined;
}
// cross 174534
Value w21053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111617 = c[0]; Value n3_111618 = c[1]; Value u_111619 = c[2]; 
const Value t277053 = listOf(({ const Value t277052[] = {n3_111618}; call(G.cell2_5862, undefined, t277052, uint32_t(1)); })); Value x_111620 = element(t277053, 0.0); Value y_111621 = element(t277053, 1.0); Value W9_111622 = element(t277053, 2.0); Value h4_111623 = element(t277053, 3.0); double a2_111624 = (num(W9_111622) * 0.3); double b_111625 = (num(h4_111623) * 0.28);
for (Walk t277054(listed({listed({({ const Value t277056[] = {Value((num(u_111619) / 0.4))}; call(G.clamp51_5847, undefined, t277056, uint32_t(1)); }), listed({Value(({ double t277057 = (num(x_111620) - a2_111624); (t277057 + f21054(1.0, n3_111618, W9_111622)); })), ({ Value t277058 = add(y_111621, Value(b_111625)); add(t277058, Value(f21054(2.0, n3_111618, W9_111622))); })}), listed({({ Value t277059 = add(x_111620, Value(a2_111624)); add(t277059, Value(f21054(3.0, n3_111618, W9_111622))); }), Value(({ double t277060 = (num(y_111621) - b_111625); (t277060 + f21054(4.0, n3_111618, W9_111622)); }))})}), listed({({ const Value t277061[] = {Value(((num(u_111619) - 0.6) / 0.4))}; call(G.clamp51_5847, undefined, t277061, uint32_t(1)); }), listed({({ Value t277062 = add(x_111620, Value(a2_111624)); add(t277062, Value(f21054(5.0, n3_111618, W9_111622))); }), ({ Value t277063 = add(y_111621, Value(b_111625)); add(t277063, Value(f21054(6.0, n3_111618, W9_111622))); })}), listed({Value(({ double t277064 = (num(x_111620) - a2_111624); (t277064 + f21054(7.0, n3_111618, W9_111622)); })), Value(({ double t277065 = (num(y_111621) - b_111625); (t277065 + f21054(8.0, n3_111618, W9_111622)); }))})})})); t277054.next();) { const Value t277055 = listOf(t277054.now()); Value q2_111628 = element(t277055, 0.0); Value s2_111629 = element(t277055, 1.0); Value e_111630 = element(t277055, 2.0);
if (less(q2_111628, Value(0.0), 1)) {
(void)({ const Value t277066 = p_111617; ({ const Value t277067[] = {listed({s2_111629, listed({({ const Value t277068[] = {element(s2_111629, 0.0), element(e_111630, 0.0), q2_111628}; call(G.mix37_5848, undefined, t277068, uint32_t(3)); }), ({ const Value t277069[] = {element(s2_111629, 1.0), element(e_111630, 1.0), q2_111628}; call(G.mix37_5848, undefined, t277069, uint32_t(3)); })})}), TX(17459), Value(0.0042)}; invoke(t277066, NM(204), SITE(184274), t277067, uint32_t(3)); }); });
}
}
return undefined;
}
// make6 174540
Value f21056(double w_111631, double h4_111632) { 
Value c2_111640 = ({ const Value t277110 = global(NM(5), SITE(184294)); ({ const Value t277111[] = {TX(19)}; invoke(t277110, NM(41), SITE(184295), t277111, uint32_t(1)); }); });
(void)({ const double t277112 = w_111631; set(c2_111640, NM(29), Value(t277112), SITE(184296)); t277112; });
(void)({ const double t277113 = h4_111632; set(c2_111640, NM(42), Value(t277113), SITE(184297)); t277113; });
return c2_111640;
}
// function 174546
Value w21058(const Call& c) { Globals& G = *now_; (void)c;   const Value b_111637 = c.fn->held_()[0];  Value p_111643 = c[0]; 
return ({ const Value t277119 = get(G.PLACES7_5790, NM(3005), SITE(184300)); ({ const Value t277120[] = {p_111643, b_111637}; invoke(t277119, NM(119), SITE(184301), t277120, uint32_t(2)); }); });
}
// live 175370
Value w21180(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112129 = c.fn->held_()[0];  Value p_112136 = c[0]; Value t_112137 = c[1]; 
return ({ const Value t278191 = p_112136; ({ const Value t278192[] = {({ const Value t278193[] = {Value(0.72), Value(0.56), ({ const Value t278194[] = {t_112137, Value(1.15), Value(2.1)}; call(G.st3_5825, undefined, t278194, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278193, uint32_t(3)); }), Value(0.045), Value(function(w21181, "", 1, {q2_112129}, 2)), Value(0.05)}; invoke(t278191, NM(458), SITE(184808), t278192, uint32_t(4)); }); });
}
// kid 175668
Value w21227(const Call& c) { (void)c;     Value q2_112260 = c[0]; 
return made(SHAPE(2835), {Value(8.6), Value(9.0), listed({TX(6702), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1316), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4002), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1316), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4002), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1316), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4002), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4488), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6971), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w21228, "live", 2, {}, 2)), Value(function(w21235, "over", 1, {}, 2))});
}
// live 175904
Value w21269(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112355 = c.fn->held_()[0];  Value p_112362 = c[0]; Value t_112363 = c[1]; 
Value u_112364 = ({ const Value t278917[] = {t_112363, Value(0.3), Value(1.2)}; call(G.st3_5825, undefined, t278917, uint32_t(3)); });
(void)({ const Value t278918[] = {p_112362, get(q2_112355, NM(994), SITE(185078)), Value((6.6 + (num(({ const Value t278919[] = {get(q2_112355, NM(994), SITE(185079))}; call(G.long3_5880, undefined, t278919, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5882, undefined, t278918, uint32_t(4)); });
if (equal(get(q2_112355, NM(1543), SITE(185080)), TX(2848))) {
(void)({ const Value t278920[] = {p_112362, t_112363, TX(2848), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t278921 = object(2); t278921->put(NM(144), TX(1273)); copyInto(t278921, (less(t_112363, Value(4.6), 1) ? made(SHAPE(927), {made(SHAPE(1444), {listed({({ const Value t278922[] = {Value(0.2), Value(0.4), ({ const Value t278923[] = {t_112363, Value(4.6), Value(5.1)}; call(G.st3_5825, undefined, t278923, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278922, uint32_t(3)); }), ({ const Value t278924[] = {Value((-0.22)), Value((-0.14)), ({ const Value t278925[] = {t_112363, Value(4.6), Value(5.1)}; call(G.st3_5825, undefined, t278925, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278924, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t278926[] = {Value((num(t_112363) * 3.0))}; call(G.sin9_5873, undefined, t278926, uint32_t(1)); }))))})}) : Value(0.0))); Value{t278921}; })}; call(G.walk4_5879, undefined, t278920, uint32_t(5)); });
} else {
(void)({ const Value t278927[] = {p_112362, t_112363, TX(2867), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(578), {TX(67)})}; call(G.walk4_5879, undefined, t278927, uint32_t(5)); });
}
(void)({ const Value t278928[] = {p_112362, Value(4.45), TX(2952), made(SHAPE(2809), {add(t_112363, Value(2.0)), Value((-1.0)), (less(t_112363, Value(4.0), 0) ? TX(70) : TX(1273)), (less(t_112363, Value(4.0), 0) ? TX(1104) : Value(0.0))})}; call(G.man2_5878, undefined, t278928, uint32_t(4)); });
return undefined;
}
// X 176135
Value w21308(const Call& c) { (void)c;   const Value P15_112466 = c.fn->held_()[0]; const double M7_112455 = num(c.fn->held_()[1]);  Value a2_112467 = c[0]; 
return Value(((num(a2_112467) - num(get(P15_112466, NM(12), SITE(185270)))) * M7_112455));
}
// function 176154
Value w21314(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_112487 = c[0]; 
Value a2_112488 = ({ const Value t279257 = self; invoke(t279257, NM(682), SITE(185308), nullptr, uint32_t(0)); });
if (truthy(a2_112488)) {
(void)({ const Value t279258 = self; ({ const Value t279259[] = {p2_112487, a2_112488}; invoke(t279258, NM(219), SITE(185309), t279259, uint32_t(2)); }); });
}
return undefined;
}
// at15 176563
Value f21344(double u_112643, Value x02_112635, Value x12_112637, Value y02_112636, Value y12_112638, Value sag_112639) { Globals& G = *now_; 
return listed({({ const Value t279511[] = {x02_112635, x12_112637, Value(u_112643)}; call(G.mix39_5925, undefined, t279511, uint32_t(3)); }), Value(({ Value t279513 = ({ const Value t279512[] = {y02_112636, y12_112638, Value(u_112643)}; call(G.mix39_5925, undefined, t279512, uint32_t(3)); }); (num(t279513) - (((num(sag_112639) * 4.0) * u_112643) * (1.0 - u_112643))); }))});
}
// live 177217
Value w21459(const Call& c) { Globals& G = *now_; (void)c;     Value p_112944 = c[0]; Value t_112945 = c[1]; Value q3_112946 = c[2]; 
(void)({ const Value t280460 = q3_112946; ({ const Value t280461[] = {p_112944, t_112945, TX(3045), Value(1.65), made(SHAPE(578), {TX(69)})}; invoke(t280460, NM(2055), SITE(185858), t280461, uint32_t(5)); }); });
(void)({ const Value t280462 = p_112944; ({ const Value t280463[] = {Value(3.2), Value(0.0), Value(function(w21460, "", 1, {}, 2))}; invoke(t280462, NM(458), SITE(185859), t280463, uint32_t(3)); }); });
(void)({ const Value t280464[] = {p_112944, t_112945, Value(3.22), Value(0.86)}; call(G.steam3_5886, undefined, t280464, uint32_t(4)); });
(void)({ const Value t280465 = q3_112946; ({ const Value t280466[] = {p_112944, t_112945, TX(2848), Value(4.05), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280465, NM(2055), SITE(185860), t280466, uint32_t(5)); }); });
Value a2_112947 = ({ const Value t280467 = q3_112946; ({ const Value t280468[] = {p_112944, t_112945, TX(14832), Value(6.7), made(SHAPE(2876), {Value((-1.0)), TX(17967), TX(17967), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t280467, NM(2055), SITE(185861), t280468, uint32_t(6)); }); });
if (!equal(a2_112947, null)) {
{
(void)({ const Value t280469 = p_112944; ({ const Value t280470[] = {a2_112947, Value(0.0), Value(function(w21462, "", 1, {}, 2))}; invoke(t280469, NM(458), SITE(185862), t280470, uint32_t(3)); }); });
}
}
return undefined;
}
// function 177219
Value w21460(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112948 = c[0]; 
(void)({ const Value t280471 = p2_112948; ({ const Value t280472[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17968), G.INK22_5923, Value(0.02)}; invoke(t280471, NM(158), SITE(185863), t280472, uint32_t(7)); }); });
(void)({ const Value t280473 = p2_112948; ({ const Value t280474[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17969)}; invoke(t280473, NM(158), SITE(185864), t280474, uint32_t(5)); }); });
(void)({ const Value t280475 = p2_112948; ({ const Value t280476[] = {Value(0.02), Value(0.45), Value(function(w21461, "", 1, {}, 2))}; invoke(t280475, NM(458), SITE(185865), t280476, uint32_t(3)); }); });
return undefined;
}
// hushed 177849
Value w21567(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113242 = c[0]; 
return ({ const Value t281257[] = {Value(1.7), Value(0.0), Value(function(w21568, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17929), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4007), Value((-22.0)), Value(0.4)})}), Value(function(w21569, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281257, uint32_t(4)); });
}
// function 178988
Value w21789(const Call& c) { (void)c;     Value c2_113888 = c[0]; 
return glue({TX(13963), ({ const Value t283042 = c2_113888; ({ const Value t283043[] = {Value(0.0)}; invoke(t283042, NM(172), SITE(187394), t283043, uint32_t(1)); }); }), TX(322)});
}
// side7 179586
Value w21920(const Call& c) { Globals& G = *now_; (void)c;   const Value r_114138 = c.fn->held_()[0];  const Value t284192 = c[0]; needObject(t284192); Value i_114145 = get(t284192, NM(141), SITE(188631)); Value coat3_114146 = get(t284192, NM(1160), SITE(188632)); Value by3_114147 = get(t284192, NM(1543), SITE(188633)); Value name_114148 = c[1]; Value dial_114149 = c[2]; Value wait_114150 = c[3]; Value note2_114151 = c[4]; 
return glue({TX(14482), ({ const Value t284193[] = {made(SHAPE(2965), {i_114145, coat3_114146, by3_114147})}; call(G.pic3_5992, undefined, t284193, uint32_t(1)); }), TX(13988), ({ const Value t284194[] = {name_114148}; call(G.h3_5999, undefined, t284194, uint32_t(1)); }), TX(14484), ({ const Value t284195[] = {note2_114151}; call(G.h3_5999, undefined, t284195, uint32_t(1)); }), TX(53), (truthy(({ const Value t284198 = dial_114149; !truthy(t284198) ? t284198 : get(r_114138, NM(2131), SITE(188635)); })) ? glue({TX(18466), ({ const Value t284196 = dial_114149; ({ const Value t284197[] = {Value(2.0)}; invoke(t284196, NM(195), SITE(188634), t284197, uint32_t(1)); }); }), TX(18467)}) : TX(2)), TX(17255), ({ const Value t284199[] = {wait_114150}; call(G.h3_5999, undefined, t284199, uint32_t(1)); }), TX(18468)});
}
// back_ 179628
Value w21936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114197 = c[0]; 
Value p_114198 = get(get(self, NM(78), SITE(188723)), NM(2072), SITE(188724)); const Value t284294 = listOf(({ const Value t284292 = self; ({ const Value t284293[] = {v_114197}; invoke(t284292, NM(4167), SITE(188725), t284293, uint32_t(1)); }); })); Value tin_114199 = element(t284294, 0.0); Value facts_114200 = element(t284294, 1.0);
return made(SHAPE(2962), {get(v_114197, NM(82), SITE(188726)), ({ const Value t284295[] = {get(p_114198, NM(141), SITE(188727))}; call(G.ours2_5079, undefined, t284295, uint32_t(1)); }), glue({(truthy(get(p_114198, NM(2157), SITE(188730))) ? glue({TX(18425), ({ const Value t284296[] = {get(get(p_114198, NM(2157), SITE(188728)), NM(153), SITE(188729))}; call(G.h3_5999, undefined, t284296, uint32_t(1)); }), TX(18531)}) : TX(2)), (truthy(get(v_114197, NM(2051), SITE(188733))) ? ({ const Value t284297 = self; ({ const Value t284298[] = {get(v_114197, NM(2051), SITE(188731))}; invoke(t284297, NM(2051), SITE(188732), t284298, uint32_t(1)); }); }) : TX(2)), ({ const Value t284301 = ({ const Value t284299 = get(p_114198, NM(1254), SITE(188734)); ({ const Value t284300[] = {Value(function(w21937, "", 1, {}, 2))}; invoke(t284299, NM(16), SITE(188735), t284300, uint32_t(1)); }); }); ({ const Value t284302[] = {TX(2)}; invoke(t284301, NM(17), SITE(188736), t284302, uint32_t(1)); }); }), tin_114199, ({ const Value t284305 = ({ const Value t284303 = get(p_114198, NM(276), SITE(188737)); ({ const Value t284304[] = {Value(function(w21938, "", 1, {}, 2))}; invoke(t284303, NM(16), SITE(188738), t284304, uint32_t(1)); }); }); ({ const Value t284306[] = {TX(2)}; invoke(t284305, NM(17), SITE(188739), t284306, uint32_t(1)); }); }), ({ const Value t284307 = self; ({ const Value t284308[] = {facts_114200}; invoke(t284307, NM(1913), SITE(188740), t284308, uint32_t(1)); }); }), (looseEqual(get(p_114198, NM(2051), SITE(188745)), null) ? TX(2) : glue({TX(18532), ({ const Value t284309 = self; ({ const Value t284310[] = {get(v_114197, NM(1983), SITE(188741))}; invoke(t284309, NM(2654), SITE(188742), t284310, uint32_t(1)); }); }), (less(lengthOf(get(p_114198, NM(1983), SITE(188743)), SITE(188744)), Value(6.0), 0) ? TX(18533) : TX(2))}))}), ({ const Value t284311 = self; ({ const Value t284312[] = {element(get(element(get(v_114197, NM(2034), SITE(188746)), 0.0), NM(2031), SITE(188747)), 0.0)}; invoke(t284311, NM(2040), SITE(188748), t284312, uint32_t(1)); }); })});
}
// season 179646
Value w21948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114223 = c[0]; 
Value g_114224 = element(get(v_114223, NM(2034), SITE(188813)), 0.0); Value main_114225 = ({ const Value t284355 = get(g_114224, NM(2031), SITE(188814)); ({ const Value t284356[] = {Value(function(w21949, "", 1, {}, 2))}; invoke(t284355, NM(381), SITE(188815), t284356, uint32_t(1)); }); });
return made(SHAPE(2962), {get(v_114223, NM(82), SITE(188816)), TX(18553), glue({({ const Value t284357 = self; invoke(t284357, NM(367), SITE(188817), nullptr, uint32_t(0)); }), TX(18425), ({ const Value t284358[] = {get(v_114223, NM(39), SITE(188818))}; call(G.h3_5999, undefined, t284358, uint32_t(1)); }), TX(18531), ({ const Value t284359 = self; ({ const Value t284360[] = {g_114224, ({ const Value t284361 = get(g_114224, NM(2031), SITE(188819)); ({ const Value t284362[] = {Value(function(w21950, "", 1, {main_114225}, 2))}; invoke(t284361, NM(53), SITE(188820), t284362, uint32_t(1)); }); })}; invoke(t284359, NM(113), SITE(188821), t284360, uint32_t(2)); }); }), TX(18541), ({ const Value t284365 = ({ const Value t284363 = get(v_114223, NM(1913), SITE(188822)); ({ const Value t284364[] = {Value(function(w21951, "", 1, {}, 2))}; invoke(t284363, NM(16), SITE(188823), t284364, uint32_t(1)); }); }); ({ const Value t284366[] = {TX(2)}; invoke(t284365, NM(17), SITE(188824), t284366, uint32_t(1)); }); }), TX(2778)}), (truthy(main_114225) ? ({ const Value t284367 = self; ({ const Value t284368[] = {main_114225, get(main_114225, NM(507), SITE(188825))}; invoke(t284367, NM(2040), SITE(188826), t284368, uint32_t(2)); }); }) : TX(2))});
}
// by3 180683
bool f22074(double over23_114434, Value room8_114435, double m3_114431) { 
return (over23_114434 > Jmin(m3_114431, (num(room8_114435) / 2.0)));
}
// function 181710
Value w22284(const Call& c) { (void)c;     const Value t286379 = listOf(c[0]); Value k_114681 = element(t286379, 0.0); Value n3_114682 = element(t286379, 1.0); 
return listed({k_114681, n3_114682});
}
// function 182564
Value w22466(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287308 = G.tour_6330; ({ const Value t287309[] = {Value(1.0)}; invoke(t287308, NM(2453), SITE(191449), t287309, uint32_t(1)); }); });
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f69, "puff.js:16 puff"},
{(const void*)f114, "mould.js:28 watch2"},
{(const void*)w174, "germanykit.js:64 function"},
{(const void*)f237, "germanydom.js:35 narrow"},
{(const void*)w309, "germanyland.js:130 function"},
{(const void*)w338, "road.js:105 function"},
{(const void*)f415, "road.js:42 joints"},
{(const void*)f460, "road.js:203 pressure"},
{(const void*)f469, "road.js:218 ahead3"}, {(const void*)w469, "road.js:218 ahead3"},
{(const void*)w517, "carlines.js:79 function"},
{(const void*)f578, "carart.js:1220 edge5"},
{(const void*)f696, "roadfine.js:48 aboard"},
{(const void*)w711, "roadcars.js:75 function"},
{(const void*)f774, "figure.js:157 bone2"}, {(const void*)w774, "figure.js:157 bone2"},
{(const void*)f780, "figure.js:159 disc"}, {(const void*)w780, "figure.js:159 disc"},
{(const void*)w825, "figure.js:210 shovel"},
{(const void*)w868, "figure.js:213 harp"},
{(const void*)w891, "figure.js:215 balls"},
{(const void*)w930, "fauna.js:222 eyeAt"},
{(const void*)f1021, "stationroom.js:83 put7"},
{(const void*)w1038, "stationkinds.js:138 function"},
{(const void*)w1193, "stationlocal.js:70 function"},
{(const void*)w1222, "stationlocal.js:92 function"},
{(const void*)w1259, "stationlocal.js:115 function"},
{(const void*)w1281, "stationlocal.js:126 function"},
{(const void*)w1392, "stationwild.js:28 function"},
{(const void*)g1403, "stationwild.js:32 function"}, {(const void*)w1403, "stationwild.js:32 function"},
{(const void*)g1432, "stationwild.js:47 function"}, {(const void*)w1432, "stationwild.js:47 function"},
{(const void*)w1554, "stationrest.js:63 function"},
{(const void*)w1605, "stationmoonrest.js:32 function"},
{(const void*)g1662, "stationmoon.js:17 function"}, {(const void*)w1662, "stationmoon.js:17 function"},
{(const void*)f1770, "africabeasts.js:105 paintMarks"},
{(const void*)f1905, "roadcut.js:35 list5"},
{(const void*)w1907, "roadcut.js:39 function"},
{(const void*)f1913, "roadcut.js:48 lay3"},
{(const void*)w1937, "roadpaint.js:17 function"},
{(const void*)w2006, "roadpaint.js:78 function"},
{(const void*)f2081, "roadview.js:170 h4"},
{(const void*)f2096, "roadview.js:274 edge6"},
{(const void*)w2154, "roadview.js:432 under_"},
{(const void*)f2155, "roadview.js:429 end"},
{(const void*)f2213, "roadview.js:525 thing2"},
{(const void*)f2217, "roadview.js:526 lit7"}, {(const void*)w2217, "roadview.js:526 lit7"},
{(const void*)f2243, "roadview.js:588 looks"}, {(const void*)w2243, "roadview.js:588 looks"},
{(const void*)f2263, "roadview.js:661 banks2"},
{(const void*)f2440, "roadview.js:326 fore2"},
{(const void*)f2649, "nevadaland.js:126 great"},
{(const void*)w2656, "nevadaland.js:129 function"},
{(const void*)w2673, "nevadaland.js:162 function"},
{(const void*)w2788, "africaview.js:100 hut5"},
{(const void*)w2960, "asiaplaces.js:91 function"},
{(const void*)f3210, "mooncity.js:50 avenue2"},
{(const void*)w3260, "mooncity.js:110 function"},
{(const void*)f3307, "mooncity.js:164 basalt"},
{(const void*)f3415, "moonlockview.js:38 G17"},
{(const void*)f3424, "moonlockview.js:71 G17"},
{(const void*)f3466, "moonrest.js:35 mast2"}, {(const void*)w3466, "moonrest.js:35 mast2"},
{(const void*)w3577, "japantokyo.js:58 function"},
{(const void*)w3620, "japantokyo.js:139 function"},
{(const void*)f3671, "japantokyo.js:217 at15"},
{(const void*)f3714, "japantowns.js:45 bathhouse"},
{(const void*)w3765, "japanplaces.js:11 function"},
{(const void*)f3809, "coarse.js:38 crowns"},
{(const void*)f3940, "earth.js:68 land"},
{(const void*)w3981, "earth.js:88 function"},
{(const void*)w4035, "steam.js:7 function"},
{(const void*)w4270, "form3.js:40 function"},
{(const void*)w4294, "form3.js:102 function"},
{(const void*)w4297, "form3.js:102 function"},
{(const void*)f4365, "form3.js:136 put42"},
{(const void*)f4425, "houses.js:26 afar"},
{(const void*)f4492, "storypeople.js:36 sc"},
{(const void*)f4588, "lines.js:12 picture3"},
{(const void*)f4614, "tokyo.js:40 poles2"},
{(const void*)f4627, "cliffs.js:13 v"},
{(const void*)w4796, "solid.js:70 f3"},
{(const void*)f4847, "solid.js:98 plain_"},
{(const void*)w4937, "traffic.js:349 function"},
{(const void*)f5026, "rear.js:48 bore"},
{(const void*)w5050, "fork.js:13 P15"},
{(const void*)w5079, "crash.js:131 function"},
{(const void*)w5101, "order.js:10 function"},
{(const void*)f5135, "rival.js:27 voice"},
{(const void*)f5163, "builder.js:22 putBack"},
{(const void*)f5209, "builder.js:129 asking2"},
{(const void*)w5331, "career.js:73 function"},
{(const void*)w5332, "career.js:75 function"},
{(const void*)w5395, "career.js:413 function"},
{(const void*)w5520, "career.js:886 function"},
{(const void*)w5684, "shopunder.js:19 function"},
{(const void*)w5734, "shopollie.js:65 function"},
{(const void*)w5790, "shopollie.js:161 at"},
{(const void*)f5807, "shopdrive.js:36 f3"},
{(const void*)w5820, "shopdrive.js:42 function"},
{(const void*)w5859, "shophome.js:56 function"},
{(const void*)w5918, "shopshed.js:23 function"},
{(const void*)w6006, "shopshed.js:224 view"},
{(const void*)w6060, "shopshed.js:272 function"},
{(const void*)w6070, "shopshed.js:280 function"},
{(const void*)w6078, "shopshed.js:287 function"},
{(const void*)w6087, "shopshed.js:296 function"},
{(const void*)w6131, "shopacts.js:36 at"},
{(const void*)w6228, "shopvoice.js:19 function"},
{(const void*)w6254, "shopdeal.js:74 at"},
{(const void*)f6323, "shopbig.js:70 filmOf3"},
{(const void*)w6349, "storynear.js:75 function"},
{(const void*)w6379, "main.js:74 function"},
{(const void*)f6413, "main.js:332 rulesChanged"},
{(const void*)w6471, "shim.js:2 getElementById"},
{(const void*)w6492, "units.js:22 num"},
{(const void*)w6508, "draw.js:39 passOn"},
{(const void*)w6587, "draw.js:222 dusk"},
{(const void*)f6618, "draw.js:261 speed"},
{(const void*)w6629, "draw.js:283 function"},
{(const void*)w6635, "draw.js:291 wear"},
{(const void*)w6640, "draw.js:297 function"},
{(const void*)w6652, "draw.js:329 draw"},
{(const void*)f6659, "draw.js:344 k"}, {(const void*)w6659, "draw.js:344 k"},
{(const void*)w6671, "draw.js:361 function"},
{(const void*)w6673, "draw.js:368 constructor"},
{(const void*)w6772, "dials2.js:230 function"},
{(const void*)w6776, "dials2.js:244 max"},
{(const void*)w6822, "dials2.js:357 max"},
{(const void*)w6829, "dials2.js:374 function"},
{(const void*)w6929, "dials.js:122 function"},
{(const void*)w6936, "dials.js:129 toward"},
{(const void*)w6968, "dials.js:168 back"},
{(const void*)w7095, "dials.js:421 cell"},
{(const void*)w7109, "dials.js:433 pos"},
{(const void*)w7390, "noise.js:2 S2"},
{(const void*)w7484, "tunnelwall.js:24 niche"},
{(const void*)w7541, "mould.js:15 grown"},
{(const void*)w7588, "water.js:57 level"},
{(const void*)w7668, "germanchurches.js:9 apse"},
{(const void*)f7710, "germanydom.js:40 h4"},
{(const void*)w7761, "pumproofs.js:23 second2"},
{(const void*)w7810, "germanystation.js:15 glow"},
{(const void*)f7882, "alpsview.js:47 H6"}, {(const void*)w7882, "alpsview.js:47 H6"},
{(const void*)w7898, "alpsview.js:64 function"},
{(const void*)w8007, "germanysights.js:71 smock"},
{(const void*)f8022, "germanysights.js:97 top3"},
{(const void*)w8061, "germanysights.js:172 function"},
{(const void*)w8093, "germanyland.js:44 tanks"},
{(const void*)w8233, "germanylittles.js:101 plough"},
{(const void*)w8442, "carart.js:1333 function"},
{(const void*)w8561, "roadfast.js:34 beside"},
{(const void*)w8770, "traffic.js:36 room"},
{(const void*)w8787, "traffic.js:80 aside"},
{(const void*)f8795, "traffic.js:94 far7"},
{(const void*)w8847, "figure.js:24 eat"},
{(const void*)w8872, "figure.js:50 lie"},
{(const void*)w8928, "figure.js:106 warrior"},
{(const void*)w9068, "roadside.js:97 swing"},
{(const void*)w9079, "roadyard.js:25 box3"},
{(const void*)w9085, "roadyard.js:54 bodyOf2"},
{(const void*)w9140, "stationkinds.js:21 cols"},
{(const void*)w9146, "stationkinds.js:42 diner"},
{(const void*)f9166, "stationkinds.js:109 neon"},
{(const void*)w9190, "roadstop.js:89 roomOf"},
{(const void*)w9204, "roadstop.js:116 function"},
{(const void*)w9212, "roadstop.js:128 function"},
{(const void*)w9227, "roadstop.js:141 gap"},
{(const void*)w9272, "stationlocal.js:24 busker"},
{(const void*)w9285, "stationlocal.js:36 function"},
{(const void*)w9310, "stationrest.js:37 truck"},
{(const void*)w9383, "stationplays.js:112 function"},
{(const void*)w9552, "stationlife.js:195 behind"},
{(const void*)w9624, "stationlife.js:263 box"},
{(const void*)w9632, "stationlife.js:263 bucket"},
{(const void*)w9676, "roadsky.js:71 hang"},
{(const void*)w9749, "shopthings.js:1 chain"},
{(const void*)w9799, "roadage.js:49 constructor"},
{(const void*)w9914, "cloudpaint.js:16 tileRow"},
{(const void*)w9994, "clouds.js:136 ask"},
{(const void*)w10040, "weather.js:169 soak"},
{(const void*)w10058, "wild.js:9 when"},
{(const void*)w10106, "wild.js:85 function"},
{(const void*)w10190, "weatherview.js:118 function"},
{(const void*)w10213, "shopthings.js:5 ease5"},
{(const void*)w10413, "roadpaint.js:13 piece"},
{(const void*)w10422, "light.js:14 lin1"},
{(const void*)w10438, "light.js:51 function"},
{(const void*)w10485, "roadview.js:81 function"},
{(const void*)w10731, "alpsregions.js:16 species"},
{(const void*)w10788, "alpslittles.js:68 function"},
{(const void*)w10810, "alps.js:45 function"},
{(const void*)f10838, "nevadaview.js:12 X"}, {(const void*)w10838, "nevadaview.js:12 X"},
{(const void*)w10868, "nevadaview.js:42 saguaro"},
{(const void*)w10949, "nevadaview.js:271 roadrunner"},
{(const void*)w11121, "lap.js:18 floorOf"},
{(const void*)w11159, "nevadasights.js:44 silvercamp"},
{(const void*)w11190, "nevadasights.js:79 function"},
{(const void*)w11387, "nevadalittles.js:145 hardhats"},
{(const void*)f11521, "africaplants.js:17 h4"},
{(const void*)w11556, "africaplants.js:32 fever"},
{(const void*)w11567, "africahouses.js:6 day10"},
{(const void*)w11590, "africalittles.js:22 table6"},
{(const void*)w11607, "africalittles.js:37 each"},
{(const void*)w11624, "africalittles.js:47 desertlions"},
{(const void*)w11643, "africalittles.js:60 function"},
{(const void*)w12044, "asiaview.js:350 angler"},
{(const void*)w12171, "asiaplaces.js:235 function"},
{(const void*)w12237, "africaplaces.js:144 viewstalls"},
{(const void*)w12348, "africa.js:62 dry"},
{(const void*)w12356, "africa.js:89 dry"},
{(const void*)w12388, "asiabazaar.js:10 table7"},
{(const void*)w12494, "asia.js:84 species"},
{(const void*)w12550, "floridaview.js:128 turn"},
{(const void*)w12605, "floridaview.js:204 funpark"},
{(const void*)w12616, "floridaview.js:214 function"},
{(const void*)w12769, "floridaplaces.js:181 dunewalk"},
{(const void*)w12912, "floridacity.js:52 function"},
{(const void*)w13134, "moontown.js:79 beds"},
{(const void*)w13167, "moontown.js:134 landmark"},
{(const void*)w13273, "moonlockview.js:25 function"},
{(const void*)w13305, "moonlockview.js:125 function"},
{(const void*)w13364, "moonrest.js:11 doors"},
{(const void*)w13486, "japankit.js:39 down2"},
{(const void*)w13503, "japankit.js:73 torii"},
{(const void*)f13579, "japantokyo.js:153 fl"},
{(const void*)w13587, "japantokyo.js:156 function"},
{(const void*)w13618, "japansights.js:9 function"},
{(const void*)f13626, "japansights.js:26 pick6"},
{(const void*)w13670, "japanplaces.js:55 function"},
{(const void*)w13677, "japanplaces.js:63 function"},
{(const void*)w13718, "japanroad.js:13 posts"},
{(const void*)w13725, "japanlittles.js:18 tint"},
{(const void*)w13883, "japan.js:5 during"},
{(const void*)w13951, "stamps.js:17 tools"},
{(const void*)w14026, "earth.js:15 bedOf"},
{(const void*)f14055, "roofs.js:32 peak3"},
{(const void*)w14065, "roofs.js:45 coop"},
{(const void*)w14103, "roofs.js:130 around"},
{(const void*)w14117, "rails.js:13 line"},
{(const void*)f14131, "rails.js:28 end"},
{(const void*)w14195, "sites.js:36 crowd"},
{(const void*)w14433, "moon.js:26 function"},
{(const void*)f14546, "moon.js:131 rib"},
{(const void*)w14613, "moon.js:161 o"},
{(const void*)w14722, "form3.js:104 lamplit"},
{(const void*)w14781, "loose.js:5 rnd2"},
{(const void*)w14800, "cast.js:7 one5"},
{(const void*)w14807, "cast.js:32 list"},
{(const void*)w14857, "scene.js:39 function"},
{(const void*)f14880, "scene.js:69 g"},
{(const void*)w14946, "scene.js:180 function"},
{(const void*)w14989, "scene.js:213 function"},
{(const void*)w15001, "scene.js:224 function"},
{(const void*)f15039, "scene.js:265 q42"},
{(const void*)w15139, "scene.js:370 function"},
{(const void*)w15154, "scene.js:407 land2"},
{(const void*)w15243, "pen.js:30 gx"},
{(const void*)w15293, "traffic.js:22 seat"},
{(const void*)w15321, "traffic.js:104 function"},
{(const void*)w15416, "traffic.js:284 nose"},
{(const void*)w15485, "traffic.js:419 back"},
{(const void*)w15541, "traffic.js:507 first"},
{(const void*)w15644, "traffic.js:670 first"},
{(const void*)w15750, "young.js:14 box6"},
{(const void*)w15756, "young.js:20 pane6"},
{(const void*)w15763, "young.js:28 stalks"},
{(const void*)w15807, "young.js:438 rear"},
{(const void*)w15978, "icons.js:499 dash"},
{(const void*)w16076, "cars2.js:169 function"},
{(const void*)w16127, "groupc.js:169 front"},
{(const void*)w16172, "hoods.js:66 draw"},
{(const void*)w16205, "hoods.js:104 draw"},
{(const void*)w16238, "out.js:22 function"},
{(const void*)w16249, "out.js:37 rounded"},
{(const void*)w16366, "moonview.js:5 function"},
{(const void*)w16424, "yard.js:8 step"},
{(const void*)w16434, "gl.js:53 VS"},
{(const void*)w16463, "others.js:16 function"},
{(const void*)w16497, "fall.js:14 function"},
{(const void*)w16583, "view.js:75 function"},
{(const void*)w16593, "view.js:80 function"},
{(const void*)w16624, "view.js:161 function"},
{(const void*)w16675, "room.js:47 U"},
{(const void*)w16786, "cab.js:13 whole2"},
{(const void*)w16864, "heat.js:17 draw"},
{(const void*)w16915, "scene.js:178 hold"},
{(const void*)f17002, "scene.js:558 spin"},
{(const void*)w17047, "scene.js:676 rings"},
{(const void*)w17055, "crash.js:9 hex11"},
{(const void*)w17089, "crash.js:111 steam"},
{(const void*)w17193, "order.js:4 function"},
{(const void*)w17284, "garage.js:85 function"},
{(const void*)w17322, "crowd.js:111 verdict"},
{(const void*)w17677, "surround.js:77 function"},
{(const void*)w17729, "surround.js:132 function"},
{(const void*)w17868, "station.js:37 stop"},
{(const void*)f17964, "station.js:225 rnd5"},
{(const void*)w18049, "announcer.js:74 fits"},
{(const void*)w18108, "announcer.js:128 way"},
{(const void*)w18380, "tour.js:63 waits"},
{(const void*)w18384, "tour.js:68 function"},
{(const void*)w18387, "tour.js:70 load"},
{(const void*)w18451, "tour.js:207 function"},
{(const void*)w18544, "hello.js:48 rest"},
{(const void*)f18611, "rumble.js:17 on13"},
{(const void*)w18877, "story.js:465 function"},
{(const void*)w18898, "story.js:509 function"},
{(const void*)w18915, "career.js:14 function"},
{(const void*)w18969, "career.js:202 function"},
{(const void*)w18976, "career.js:212 sprayPrice"},
{(const void*)w19055, "career.js:404 wet5"},
{(const void*)w19068, "career.js:407 function"},
{(const void*)w19166, "career.js:503 ok"},
{(const void*)w19269, "career.js:638 fits"},
{(const void*)w19367, "career.js:967 function"},
{(const void*)w19433, "career.js:1018 function"},
{(const void*)w19536, "careerrun.js:62 function"},
{(const void*)w19565, "shoprudy.js:1 HIGH"},
{(const void*)w19570, "shoprudy.js:1 planks"},
{(const void*)w19778, "shopollie.js:85 stands3"},
{(const void*)w20009, "shophome.js:37 helmet"},
{(const void*)w20022, "shophome.js:85 function"},
{(const void*)w20104, "shophome.js:144 function"},
{(const void*)w20138, "shopshed.js:52 function"},
{(const void*)w20187, "shopshed.js:101 function"},
{(const void*)w20236, "shopshed.js:204 hazyAt"},
{(const void*)w20250, "shoppaint.js:22 function"},
{(const void*)w20299, "shoplife.js:22 at"},
{(const void*)w20347, "shoplife.js:36 at"},
{(const void*)w20375, "shoplife.js:45 function"},
{(const void*)w20410, "shoplife.js:57 function"},
{(const void*)w20532, "shop.js:58 tap"},
{(const void*)w20536, "shop.js:61 next"},
{(const void*)w20605, "shopview.js:18 tick"},
{(const void*)w20856, "firstevening.js:7 st2"},
{(const void*)w20883, "firstevening.js:54 quiet"},
{(const void*)w21053, "lastweek.js:48 cross"},
{(const void*)f21056, "lastweek.js:51 make6"},
{(const void*)w21058, "lastweek.js:52 function"},
{(const void*)w21180, "weekcard.js:120 live"},
{(const void*)w21227, "weekcard.js:149 kid"},
{(const void*)w21269, "weekcard.js:179 live"},
{(const void*)w21308, "weekcard.js:209 X"},
{(const void*)w21314, "weekcard.js:214 function"},
{(const void*)f21344, "storyart.js:37 at15"},
{(const void*)w21459, "storyart.js:119 live"},
{(const void*)w21460, "storyart.js:119 function"},
{(const void*)w21567, "storyart.js:177 hushed"},
{(const void*)w21789, "careerview.js:14 function"},
{(const void*)w21920, "careerview.js:208 side7"},
{(const void*)w21936, "careerview.js:238 back_"},
{(const void*)w21948, "careerview.js:250 season"},
{(const void*)f22074, "main.js:225 by3"},
{(const void*)w22284, "main.js:409 function"},
{(const void*)w22466, "main.js:552 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
