#include "game.hpp"
// h4 9018
Value f17(double e_7739, Value seed2_7725, Value id_7726, Value i_7733) { Globals& G = *now_; 
return ({ const Value t217[] = {seed2_7725, Value((970.0 + e_7739)), id_7726, i_7733}; call(G.hash_260, undefined, t217, uint32_t(4)); });
}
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
// function 10921
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_8406 = c.fn->held_()[0]; const Value add10_8421 = c.fn->held_()[1];  Value t_8422 = c[0]; Value q2_8423 = c[1]; 
if ((less(t_8422, Value(1.0), 3) && (equal(q2_8423, TX(113)) || less(element(({ const Value t1132[] = {q2_8423}; call(G.colourOf_449, undefined, t1132, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t1133 = soft9_8406; ({ const Value t1134[] = {self}; invoke(t1133, NM(241), SITE(800), t1134, uint32_t(1)); }); });
}
(void)({ const Value t1135 = add10_8421; ({ const Value t1136[] = {self, t_8422, q2_8423}; invoke(t1135, NM(237), SITE(801), t1136, uint32_t(3)); }); });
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
// fill 11487
Value w177(const Call& c) { (void)c;   const Value K_8855 = c.fn->held_()[0]; const Value o_8856 = c.fn->held_()[1];  Value q2_8884 = c[0]; 
return ({ const Value t1918 = K_8855; ({ const Value t1919[] = {({ const Value t1920 = K_8855; ({ const Value t1921[] = {({ const Value t1922 = K_8855; ({ const Value t1923[] = {get(o_8856, NM(139), SITE(1249)), ({ const Value t1924 = get(K_8855, NM(192), SITE(1250)); ({ const Value t1925[] = {q2_8884}; invoke(t1924, NM(297), SITE(1251), t1925, uint32_t(1)); }); })}; invoke(t1922, NM(313), SITE(1252), t1923, uint32_t(2)); }); }), get(get(K_8855, NM(192), SITE(1253)), NM(79), SITE(1254)), Value((0.35 * num(get(get(K_8855, NM(192), SITE(1255)), NM(224), SITE(1256)))))}; invoke(t1920, NM(264), SITE(1257), t1921, uint32_t(3)); }); })}; invoke(t1918, NM(263), SITE(1258), t1919, uint32_t(1)); }); });
}
// ruffle 12158
Value f191(Value K_9021, double a2_9022) { Globals& G = *now_; if (missing(a2_9022)) a2_9022 = 1.0; 
const Value t2144 = K_9021; needObject(t2144); Value c2_9023 = get(t2144, NM(160), SITE(1421)); Value css12_9024 = get(t2144, NM(263), SITE(1422)); Value mixc17_9025 = get(t2144, NM(264), SITE(1423)); Value L3_9026 = get(t2144, NM(192), SITE(1424)); Value here3_9027 = get(t2144, NM(151), SITE(1425)); Value r_9028 = ({ const Value t2145[] = {K_9021}; call(G.roughOf_521, undefined, t2145, uint32_t(1)); });
if (less(r_9028, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2149 = ({ const Value t2146[] = {({ const Value t2147[] = {({ const Value t2148[] = {get(L3_9026, NM(13), SITE(1426)), get(L3_9026, NM(303), SITE(1427)), Value((0.55 * num(get(here3_9027, NM(207), SITE(1428)))))}; call(mixc17_9025, undefined, t2148, uint32_t(3)); }), get(L3_9026, NM(79), SITE(1429)), Value(0.22)}; call(mixc17_9025, undefined, t2147, uint32_t(3)); }), Value(((0.42 * num(r_9028)) * a2_9022))}; call(css12_9024, undefined, t2146, uint32_t(2)); }); set(c2_9023, NM(27), t2149, SITE(1430)); t2149; });
(void)({ const Value t2150 = c2_9023; invoke(t2150, NM(182), SITE(1431), nullptr, uint32_t(0)); });
return undefined;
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
// lit7 14468
Value f247(double n3_9497, Value K_9491, Value L3_9493) { Globals& G = *now_; 
return ({ const Value t3136 = K_9491; ({ const Value t3137[] = {({ const Value t3138 = K_9491; ({ const Value t3139[] = {({ const Value t3140 = L3_9493; ({ const Value t3141[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t3140, NM(297), SITE(2047), t3141, uint32_t(1)); }); }), G.WARM6_665, Value((0.8 * num(({ const Value t3142 = L3_9493; ({ const Value t3143[] = {Value(n3_9497), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t3142, NM(132), SITE(2048), t3143, uint32_t(4)); }); }))))}; invoke(t3138, NM(264), SITE(2049), t3139, uint32_t(3)); }); })}; invoke(t3136, NM(263), SITE(2050), t3137, uint32_t(1)); }); });
}
// line9 15321
Value f264(double u0_9642, double u1_9643, Value up6_9644, Value c2_9619, Value X_9623, double d_9626, double W9_9628, Value m3_9622, Value y_9624, double H6_9629, Value i_9616) { 
{ double e_9645 = 0.0;
for (; (e_9645 <= 26.0); (e_9645 = (e_9645 + 1.0))) {
{
double u_9646 = (u0_9642 + (((u1_9643 - u0_9642) * e_9645) / 26.0));
(void)({ const Value t3641 = c2_9619; ({ const Value t3642[] = {add(X_9623, Value((((d_9626 * W9_9628) * u_9646) * num(m3_9622)))), Value((num(y_9624) - (num(({ double t3644 = f263(u_9646, H6_9629, i_9616); add(Value(t3644), ({ const Value t3643[] = {Value(u_9646)}; call(up6_9644, undefined, t3643, uint32_t(1)); })); })) * num(m3_9622))))}; invoke(t3641, NM(186), SITE(2360), t3642, uint32_t(2)); }); });
}
} }
return undefined;
}
// vary 20436
Value f330(Value x2_10259, Box* seed2_10105, Value id_10173) { Globals& G = *now_; 
return ({ const Value t5036[] = {Value(0.35), Value(1.55), ({ const Value t5037[] = {({ const Value t5038[] = {seed2_10105->v, add(Value(51.0), id_10173), Value((num(x2_10259) / 6500.0))}; call(G.noise_261, undefined, t5038, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_259, undefined, t5037, uint32_t(3)); })}; call(G.mix3_257, undefined, t5036, uint32_t(3)); });
}
// function 20689
Value w369(const Call& c) { (void)c;   Box* x2_10409 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10429 = c[0]; 
return Value((std::fabs(({ Value t5219 = element(q2_10429, 1.0); (num(t5219) - num(x2_10409->v)); })) < 150.0));
}
// each4 20960
Value f465(double a2_10734, Value b_10735, Value f3_10736, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value c2_10737 = f436(Value(a2_10734), here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141);
while (true) {
{
(void)({ const Value t5610[] = {c2_10737}; call(f3_10736, undefined, t5610, uint32_t(1)); });
if (less(get(c2_10737, NM(76), SITE(3646)), b_10735, 3)) {
break;
}
(void)(c2_10737 = f436(add(get(c2_10737, NM(76), SITE(3647)), Value(0.01)), here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141));
}
}
return undefined;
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
// function 22632
Value w538(const Call& c) { (void)c;     Value a2_11355 = c[0]; 
return listed({element(a2_11355, 0.0), element(a2_11355, 1.0), add(element(a2_11355, 1.0), Value(4.0))});
}
// function 25972
Value w593(const Call& c) { (void)c;     Value v_11840 = c[0]; 
return ({ const Value t7414 = ({ const Value t7412 = v_11840; ({ const Value t7413[] = {TX(1)}; invoke(t7412, NM(20), SITE(4679), t7413, uint32_t(1)); }); }); ({ const Value t7415[] = {global(NM(597), SITE(4680))}; invoke(t7414, NM(16), SITE(4681), t7415, uint32_t(1)); }); });
}
// function 26282
Value w625(const Call& c) { (void)c;     Value w_12008 = c[0]; 
return f596(get(w_12008, NM(22), SITE(4873)));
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
// function 33466
Value w784(const Call& c) { (void)c;     Value q2_13276 = c[0]; 
return element(q2_13276, 0.0);
}
// pretzel 33876
Value w810(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_13327 = c.fn->held_()[0]; const Value c2_13324 = c.fn->held_()[1]; const Value x_13335 = c.fn->held_()[2]; const Value y_13336 = c.fn->held_()[3];   
(void)({ const Value t11805 = ({ const Value t11804[] = {TX(685)}; call(tint4_13327, undefined, t11804, uint32_t(1)); }); set(c2_13324, NM(179), t11805, SITE(8048)); t11805; });
(void)({ const double t11806 = 0.035; set(c2_13324, NM(183), Value(t11806), SITE(8049)); t11806; });
(void)({ const Value t11807 = c2_13324; invoke(t11807, NM(180), SITE(8050), nullptr, uint32_t(0)); });
(void)({ const Value t11808 = c2_13324; ({ const Value t11809[] = {add(x_13335, Value(0.03)), add(y_13336, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1191)}; invoke(t11808, NM(196), SITE(8051), t11809, uint32_t(5)); }); });
(void)({ const Value t11810 = c2_13324; ({ const Value t11811[] = {Value((num(x_13335) - 0.02)), add(y_13336, Value(0.03))}; invoke(t11810, NM(187), SITE(8052), t11811, uint32_t(2)); }); });
(void)({ const Value t11812 = c2_13324; ({ const Value t11813[] = {add(x_13335, Value(0.08)), add(y_13336, Value(0.1))}; invoke(t11812, NM(186), SITE(8053), t11813, uint32_t(2)); }); });
(void)({ const Value t11814 = c2_13324; invoke(t11814, NM(184), SITE(8054), nullptr, uint32_t(0)); });
return undefined;
}
// gascan 33919
Value w821(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ double t11860 = (num(x_13335) - 0.14); double t11861 = (num(y_13336) - 0.34); f795(Value(t11860), Value(t11861), 0.3, 0.3, ({ const Value t11859[] = {TX(696)}; call(tint4_13327, undefined, t11859, uint32_t(1)); }), undefined, area5_13330); });
(void)f796(listed({listed({Value((num(x_13335) - 0.06)), Value((num(y_13336) - 0.04))}), listed({add(x_13335, Value(0.04)), Value((num(y_13336) - 0.04))})}), 0.03, undefined, line9_13328, c2_13324, w_13325);
return undefined;
}
// umbrella 33964
Value w831(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value S37_13332 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
return ({ Value t11905 = listed({listed({x_13335, Value((num(y_13336) - 0.06))}), listed({add(element(S37_13332, 0.0), Value(0.04)), add(element(S37_13332, 1.0), Value(0.8))})}); f796(t11905, 0.025, ({ const Value t11904[] = {TX(90)}; call(tint4_13327, undefined, t11904, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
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
// q2 36807
Value f975(double u_14232, double v_14233, double X_14227, Value dx_14223, double L3_14222, double nx_14225, double w_14229, double Y_14228, Value dy_14224, Value ny_14226) { 
return listed({Value(((X_14227 + ((num(dx_14223) * L3_14222) * u_14232)) + ((nx_14225 * w_14229) * v_14233))), Value(({ double t15434 = (Y_14228 + ((num(dy_14224) * L3_14222) * u_14232)); (t15434 + ((num(ny_14226) * w_14229) * v_14233)); }))});
}
// function 41166
Value w1321(const Call& c) { (void)c;     Value a2_15666 = c[0]; 
return ({ const Value t20222 = a2_15666; ({ const Value t20223[] = {Value(1.0)}; invoke(t20222, NM(581), SITE(13171), t20223, uint32_t(1)); }); });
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
// function 42827
static Sleeper g1515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16118 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t23682 = S37_16118; ({ const Value t23683[] = {Value(0.1)}; invoke(t23682, NM(1001), SITE(15476), t23683, uint32_t(1)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 45470
Value w1696(const Call& c) { (void)c;     Value a2_16685 = c[0]; 
return ({ const Value t27172 = a2_16685; ({ const Value t27173[] = {TX(1056), Value(2.0)}; invoke(t27172, NM(1066), SITE(17752), t27173, uint32_t(2)); }); });
}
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
// function 53240
Value w1859(const Call& c) { (void)c;     Value a2_18284 = c[0]; Value b_18285 = c[1]; 
return (({ Value t30373 = element(b_18285, 0.0); less(t30373, add(element(a2_18284, 0.0), Value(0.001)), 1); }) ? b_18285 : a2_18284);
}
// function 57120
Value w2064(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19406 = c.fn->held_()[0];  Value r_19652 = c[0]; 
return Value(({ Value t33028 = ({ const Value t33023 = L3_19406; ({ const Value t33024[] = {r_19652, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t33023, NM(132), SITE(21258), t33024, uint32_t(4)); }); }); (num(t33028) * (1.0 - ({ double t33027 = (0.75 * num(({ const Value t33025[] = {get(L3_19406, NM(133), SITE(21259)), Value((0.5 + (num(r_19652) * 0.3))), Value((0.6 + (num(r_19652) * 0.3)))}; call(G.ease_259, undefined, t33025, uint32_t(3)); }))); (t33027 * (1.0 - num(({ const Value t33026[] = {get(L3_19406, NM(133), SITE(21260)), Value(4.9), Value(5.0)}; call(G.ease_259, undefined, t33026, uint32_t(3)); })))); }))); }));
}
// r 58640
Value f2090(double q2_20248, Value world_19902, Box* i_20238, Box* j_20239) { Globals& G = *now_; 
return ({ const Value t34924[] = {get(world_19902, NM(137), SITE(22625)), Value((921.0 + q2_20248)), i_20238->v, j_20239->v}; call(G.hash_260, undefined, t34924, uint32_t(4)); });
}
// base_ 59572
Value f2143(double X_20683, Value world_19902) { 
return ({ const Value t35830 = world_19902; ({ const Value t35831[] = {Value(X_20683)}; invoke(t35830, NM(42), SITE(23086), t35831, uint32_t(1)); }); });
}
// end 59683
Value f2155(Value q2_20784, double mid5_20759, Box* land2_19918, Value b_20757, Box* PX_19936, Box* PY_19937, Value world_19902, Value FRONT3_20043, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
Value z_20785 = f2152(q2_20784, FRONT3_20043); Value lz_20786 = (less(q2_20784, lengthOf(G.Z3_1965, SITE(23186)), 0) ? z_20785 : Value(30.0)); Value X_20787 = add(Value(mid5_20759), ({ const Value t36077 = land2_19918->v; ({ const Value t36078[] = {b_20757, lz_20786, Value(0.0)}; invoke(t36077, NM(617), SITE(23187), t36078, uint32_t(3)); }); }));
return (({ Value t36088 = ({ const Value t36086 = land2_19918->v; ({ const Value t36087[] = {X_20787, lz_20786}; invoke(t36086, NM(333), SITE(23191), t36087, uint32_t(2)); }); }); less(t36088, Value((num(get(b_20757, NM(480), SITE(23192))) * 0.45)), 0); }) ? null : listed({f2364(X_20787, z_20785, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add((equal(lz_20786, z_20785) ? element(({ const Value t36079 = land2_19918->v; ({ const Value t36080[] = {X_20787, z_20785, add(Value(700.0), q2_20784)}; invoke(t36079, NM(42), SITE(23188), t36080, uint32_t(3)); }); }), 0.0) : Value(({ Value t36085 = ({ const Value t36081 = world_19902; ({ const Value t36082[] = {X_20787}; invoke(t36081, NM(42), SITE(23189), t36082, uint32_t(1)); }); }); (num(t36085) - num(({ const Value t36083 = land2_19918->v; ({ const Value t36084[] = {X_20787, Value(30.0)}; invoke(t36083, NM(333), SITE(23190), t36084, uint32_t(2)); }); }))); }))), Value(0.5)), z_20785, yh_19933, H0_19930, f3_19921, dz_19913))}));
}
// all6 60134
Value f2191(double most2_21046, Box* c2_19900, Value l_21042, Value draw4_21043) { 
(void)({ const Value t36766 = c2_19900->v; invoke(t36766, NM(180), SITE(23608), nullptr, uint32_t(0)); });
{ double i_21047 = 0.0;
for (; ({ double t36768 = i_21047; less(Value(t36768), lengthOf(l_21042, SITE(23609)), 0); }); (void)(i_21047 = (i_21047 + 5.0))) {
if (less(element(l_21042, (i_21047 + 3.0)), Value(most2_21046), 2)) {
(void)({ const Value t36769[] = {Value(i_21047)}; call(draw4_21043, undefined, t36769, uint32_t(1)); });
}
} }
return undefined;
}
// function 60197
Value w2200(const Call& c) { (void)c;   const Value l_21049 = c.fn->held_()[0]; Box* i_21093 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_21102 = 9.0; double b2_21103 = (-9.0); double d2_21104 = 9.0; double e2_21105 = (-9.0);
for (Walk t36853(({ const Value t36854 = get(element(l_21049, i_21093->v), NM(229), SITE(23655)); truthy(t36854) ? t36854 : listed({element(l_21049, i_21093->v)}); })); t36853.next();) { Value p_21106 = t36853.now();
for (Walk t36855(p_21106); t36855.next();) { const Value t36856 = listOf(t36855.now()); Value x_21107 = element(t36856, 0.0); Value y_21108 = element(t36856, 1.0);
{
(void)(a3_21102 = Jmin(a3_21102, num(x_21107)));
(void)(b2_21103 = Jmax(b2_21103, num(x_21107)));
(void)(d2_21104 = Jmin(d2_21104, num(y_21108)));
(void)(e2_21105 = Jmax(e2_21105, num(y_21108)));
}
}
}
return listed({Value(a3_21102), Value(b2_21103), Value(d2_21104), Value(e2_21105)});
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
// climb 62188
double f2342(double z_22096, Box* PY_19937, Value world_19902, Value X3_22090, Value H02_22091, Box* PX_19936, Value X_22088, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913, Box* carX_19931, Box* s2_19923) { 
return ({ double t39749 = ({ double t39747 = f2365(({ const Value t39745 = world_19902; ({ const Value t39746[] = {X3_22090}; invoke(t39745, NM(42), SITE(25381), t39746, uint32_t(1)); }); }), Value(z_22096), yh_19933, H0_19930, f3_19921, dz_19913); (t39747 - f2365(H02_22091, Value(z_22096), yh_19933, H0_19930, f3_19921, dz_19913)); }); std::atan2(t39749, ({ Value t39748 = f2364(X3_22090, Value(z_22096), carX_19931, s2_19923, f3_19921, dz_19913); (num(t39748) - num(f2364(X_22088, Value(z_22096), carX_19931, s2_19923, f3_19921, dz_19913))); })); });
}
// fill 66249
Value f2575(Value g_23407, Value col_23408, Value line9_23409, Value c2_23382) { 
(void)({ const Value t42078 = c2_23382; invoke(t42078, NM(180), SITE(26930), nullptr, uint32_t(0)); });
for (Walk t42079(g_23407); t42079.next();) { Value l_23410 = t42079.now();
(void)({ const Value t42080 = l_23410; ({ const Value t42081[] = {Value(function(w2576, "", 2, {c2_23382}, 2))}; invoke(t42080, NM(21), SITE(26931), t42081, uint32_t(1)); }); });
}
(void)({ const Value t42082 = col_23408; set(c2_23382, NM(27), t42082, SITE(26932)); t42082; });
(void)({ const Value t42083 = c2_23382; invoke(t42083, NM(182), SITE(26933), nullptr, uint32_t(0)); });
if (truthy(line9_23409)) {
{
(void)({ const Value t42084 = line9_23409; set(c2_23382, NM(179), t42084, SITE(26934)); t42084; });
(void)({ const double t42085 = 0.7; set(c2_23382, NM(183), Value(t42085), SITE(26935)); t42085; });
(void)({ const Value t42086 = c2_23382; invoke(t42086, NM(184), SITE(26936), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 67936
Value f2636(double q2_23890, Value K_23873, Value o_23877) { Globals& G = *now_; 
return ({ const Value t43050[] = {get(get(K_23873, NM(150), SITE(27497)), NM(137), SITE(27498)), Value((763.0 + q2_23890)), get(o_23877, NM(141), SITE(27499)), get(o_23877, NM(146), SITE(27500))}; call(G.hash_260, undefined, t43050, uint32_t(4)); });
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
// r 73933
Value f2759(Value e_24672, Value q2_24647, Box* j_24654) { Globals& G = *now_; 
return ({ const Value t44843[] = {get(q2_24647, NM(141), SITE(28575)), add(Value(340.0), e_24672), j_24654->v}; call(G.hash_260, undefined, t44843, uint32_t(3)); });
}
Value w2759(const Call& c) { (void)c; const Value q2_24647 = c.fn->held_()[0]; Box* j_24654 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2759(c[0], q2_24647, j_24654)); }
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
// function 77227
Value w2887(const Call& c) { (void)c;     Value q2_25610 = c[0]; 
return ({ const Value t46857 = get(q2_25610, NM(1040), SITE(29813)); truthy(t46857) ? t46857 : Value(0.0); });
}
// at15 81069
Value f2993(double j_26564, Value i0_26531, Value dx_26534, Value sd_26542, Box* e_26558, Value z_26530, Value K_26528, double H6_26559, Value Y_26536, double thick_26560, double m3_26545) { Globals& G = *now_; 
double X_26565 = (num(add(i0_26531, Value(j_26564))) * num(dx_26534)); Value on13_26566 = ({ const Value t48885[] = {({ Value t48888 = ({ const Value t48886[] = {sd_26542, add(Value(2572.0), e_26558->v), Value((X_26565 / (num(z_26530) * 0.06)))}; call(G.noise_261, undefined, t48886, uint32_t(3)); }); add(t48888, Value((0.35 * num(({ const Value t48887[] = {sd_26542, add(Value(2580.0), e_26558->v), Value((X_26565 / (num(z_26530) * 0.015)))}; call(G.noise_261, undefined, t48887, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_259, undefined, t48885, uint32_t(3)); }); Value y_26567 = ({ const Value t48889 = K_26528; ({ const Value t48890[] = {Value((H6_26559 + (26.0 * num(({ const Value t48891[] = {sd_26542, add(Value(2590.0), e_26558->v), Value((X_26565 / (num(z_26530) * 0.05)))}; call(G.noise_261, undefined, t48891, uint32_t(3)); }))))), z_26530}; invoke(t48889, NM(324), SITE(30943), t48890, uint32_t(2)); }); }); double hi_26568 = Jmax(num(element(Y_26536, j_26564)), num(y_26567));
return listed({Value(hi_26568), Value(Jmax(hi_26568, num(add(y_26567, Value(((thick_26560 * num(on13_26566)) * m3_26545))))))});
}
// function 81103
Value w2996(const Call& c) { (void)c;   const Value c2_26537 = c.fn->held_()[0];   
return ({ const Value t48896 = c2_26537; invoke(t48896, NM(182), SITE(30945), nullptr, uint32_t(0)); });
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
// pussy 92982
Value f3224(Value K_28613, Value x_28614, double y_28615, double m3_28616, Value id_28617) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1298, NM(1640), SITE(33606)))) {
(void)({ Value t53404 = get(K_28613, NM(160), SITE(33607)); f977(t53404, TX(1243), x_28614, Value(y_28615), Value(m3_28616), made(SHAPE(500), {Value((truthy(Jmod(num(id_28617), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t53400 = K_28613; ({ const Value t53401[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t53400, NM(263), SITE(33608), t53401, uint32_t(2)); }); }), add(Value((num(get(K_28613, NM(154), SITE(33609))) * 2.0)), id_28617), get(K_28613, NM(154), SITE(33610)), ({ Value t53402 = listed({TX(2192), TX(2193), TX(1365), TX(2194)}); element(t53402, Jmod(num(id_28617), 4.0)); }), ({ Value t53403 = listed({TX(2195), TX(2196), TX(2197), TX(2198)}); element(t53403, Jmod(num(id_28617), 4.0)); })})); });
}
return undefined;
}
// function 93285
Value w3259(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const double S37_28694 = num(c.fn->held_()[2]); const Value st4_28680 = c.fn->held_()[3];   
return f3225(K_28678, Q6_28679, 39.7, (-2.9), 90.0, (0.5 * S37_28694), 4.0, ({ Obj* t53835 = object(4); copyInto(t53835, st4_28680); t53835->put(NM(362), Value(true)); t53835->put(NM(1641), Value(0.2)); t53835->put(NM(1642), Value(0.1)); Value{t53835}; }));
}
// function 93400
Value w3285(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1]; const Value U2_28859 = c.fn->held_()[2];   
return f3294(K_28857, Q6_28858, U2_28859, 58.2);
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
// function 99268
Value w3630(const Call& c) { (void)c;     Value v_31509 = c[0]; 
return Value((num(v_31509) * 0.82));
}
// r 99286
Value f3634(double n3_31529, Value s2_31517) { Globals& G = *now_; 
return ({ const Value t60066[] = {s2_31517, Value(n3_31529), Value(41.0)}; call(G.hash_260, undefined, t60066, uint32_t(3)); });
}
// function 99703
Value w3680(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31861 = c.fn->held_()[0];  Value X_31865 = c[0]; 
return ({ Value t60862; t60862 = ({ const Value t60864 = ({ const Value t60863[] = {K_31861, X_31865}; call(G.lookAt2_3299, undefined, t60863, uint32_t(2)); }); if (t60864.none()) goto L60861; get(t60864, NM(122), SITE(37878)); }); L60861: t60862; });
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
// W9 100756
double f3766(double u_32522, Value K_32504, Value e_32515, Value s2_32508, double d_32517, Value L__32514) { 
return ({ double t62882 = ((0.22 * std::sin(num(add(Value((({ Value t62881 = get(K_32504, NM(154), SITE(38823)); (num(t62881) * (2.4 + (num(e_32515) * 0.3))); }) - (u_32522 * 5.0))), s2_32508)))) * u_32522); (t62882 - (((d_32517 * num(L__32514)) * 0.7) * u_32522)); });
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
// pt 105434
Value f3914(Value X_33769, Value o_33770, Value y_33771, Value C6_33766, Value sc_33757, Value out10_33759) { Globals& G = *now_; 
Value p_33772 = ({ const Value t64897 = C6_33766; ({ const Value t64898[] = {X_33769}; invoke(t64897, NM(197), SITE(39966), t64898, uint32_t(1)); }); });
if (!truthy(p_33772)) {
(void)({ const Value t64899 = C6_33766; ({ const Value t64900[] = {X_33769, (p_33772 = ({ const Value t64901 = sc_33757; ({ const Value t64902[] = {X_33769, out10_33759}; invoke(t64901, NM(194), SITE(39967), t64902, uint32_t(2)); }); }))}; invoke(t64899, NM(200), SITE(39968), t64900, uint32_t(2)); }); });
}
Value v_33773 = ({ const Value t64903[] = {p_33772, o_33770}; call(G.bow2_3475, undefined, t64903, uint32_t(2)); });
return listed({({ Value t64904 = get(p_33772, NM(7), SITE(39969)); add(t64904, Value((num(get(p_33772, NM(160), SITE(39970))) * num(v_33773)))); }), Value((num(y_33771) - num(get(out10_33759, NM(8), SITE(39971))))), ({ Value t64905 = get(p_33772, NM(139), SITE(39972)); add(t64905, Value((num(get(p_33772, NM(146), SITE(39973))) * num(v_33773)))); })});
}
// inside7 105645
double f3935(Value F7_33953, Value e_33954) { Globals& G = *now_; 
Value n3_33955 = get(F7_33953, NM(1417), SITE(40281)); Value a2_33956 = ({ const Value t65313 = ({ Value t65312 = G.ROWS_3_3488; element(t65312, add(n3_33955, Value(1.0))); }); !t65313.none() ? t65313 : Value(0.0); }); Value b_33957 = element(G.ROWS_3_3488, n3_33955);
return ({ double t65316 = ({ Value t65314 = get(e_33954, NM(78), SITE(40282)); (num(t65314) - num(get(F7_33953, NM(204), SITE(40283)))); }); double t65317 = ({ Value t65315 = get(F7_33953, NM(158), SITE(40284)); (num(t65315) - num(get(e_33954, NM(78), SITE(40285)))); }); double t65318 = (num(get(e_33954, NM(139), SITE(40286))) - Jmax(57.0, num(a2_33956))); Jmin(Jmin(Jmin(t65316, t65317), t65318), (num(b_33957) - num(get(e_33954, NM(139), SITE(40287))))); });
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
// damp 105776
Value f3990(Value e_34100, Value o_34075, Value sc_34071) { Globals& G = *now_; 
return ({ const Value t65573[] = {(truthy(get(o_34075, NM(48), SITE(40625))) ? ({ const Value t65574 = sc_34071; ({ const Value t65575[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t65574, NM(310), SITE(40621), t65575, uint32_t(1)); }); }) : ({ const Value t65576 = sc_34071; ({ const Value t65577[] = {({ const Value t65578[] = {get(get(e_34100, NM(1130), SITE(40622)), NM(160), SITE(40623)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc6_3535, undefined, t65578, uint32_t(3)); }), Value(0.4)}; invoke(t65576, NM(310), SITE(40624), t65577, uint32_t(2)); }); })), get(get(e_34100, NM(1130), SITE(40626)), NM(659), SITE(40627))}; call(G.dim3_3536, undefined, t65573, uint32_t(2)); });
}
Value w3990(const Call& c) { (void)c; const Value o_34075 = c.fn->held_()[0]; const Value sc_34071 = c.fn->held_()[1]; return Value(f3990(c[0], o_34075, sc_34071)); }
// block7 107191
double f4080(double s2_34819, Value t_34771, Value K_34775) { 
return std::floor(({ double t67119 = (s2_34819 - num(get(t_34771, NM(78), SITE(41451)))); (t67119 / num(get(K_34775, NM(320), SITE(41452)))); }));
}
// function 110036
Value w4192(const Call& c) { (void)c;   const Value q2_35653 = c.fn->held_()[0]; const Value r_35654 = c.fn->held_()[1];  Value v_35657 = c[0]; 
return Value((({ double t68017 = (num(element(q2_35653, 1.0)) - num(v_35657)); (t68017 * (num(element(r_35654, 1.0)) - num(v_35657))); }) < 0.0));
}
// function 110264
Value w4217(const Call& c) { Globals& G = *now_; (void)c;     Value v_35857 = c[0]; Value n3_35858 = c[1]; 
return ({ const Value t68230[] = {v_35857, element(G.AIR6_3719, n3_35858), Value(0.06)}; call(G.mix3_257, undefined, t68230, uint32_t(3)); });
}
// function 112646
Value w4288(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36457 = c.fn->held_()[0];  Value q2_36459 = c[0]; 
return Value(({ Value t69540 = ({ const Value t69539[] = {get(q2_36459, NM(255), SITE(43054)), get(q2_36459, NM(256), SITE(43055)), get(s2_36457, NM(255), SITE(43056)), get(s2_36457, NM(256), SITE(43057))}; call(G.cross3_3796, undefined, t69539, uint32_t(4)); }); less(t69540, Value((0.6 * num(get(s2_36457, NM(4), SITE(43058))))), 1); }));
}
// top3 113081
Value f4376(Value s2_36909) { 
return (truthy(get(s2_36909, NM(279), SITE(43564))) ? get(get(s2_36909, NM(279), SITE(43557)), NM(258), SITE(43558)) : (truthy(get(s2_36909, NM(1205), SITE(43563))) ? Value(({ Value t70224 = get(s2_36909, NM(258), SITE(43559)); Jmax(num(t70224), num(get(get(s2_36909, NM(1205), SITE(43560)), NM(258), SITE(43561)))); })) : get(s2_36909, NM(258), SITE(43562))));
}
// flat11 113083
Value f4381(Value q2_36915) { 
return (truthy(get(q2_36915, NM(265), SITE(43587))) ? get(get(q2_36915, NM(265), SITE(43577)), NM(204), SITE(43578)) : listed({listed({get(get(q2_36915, NM(78), SITE(43579)), NM(255), SITE(43580)), get(get(q2_36915, NM(78), SITE(43581)), NM(257), SITE(43582)), get(get(q2_36915, NM(78), SITE(43583)), NM(256), SITE(43584)), get(get(q2_36915, NM(78), SITE(43585)), NM(258), SITE(43586))})}));
}
// afar 113441
Value f4425(Value i_37195, Value a2_37196, Value what_37197) { Globals& G = *now_; 
Value f3_37198 = get(i_37195, NM(409), SITE(43929)); Value H6_37199 = ({ const Value t70640[] = {what_37197}; call(G.hintOf_3829, undefined, t70640, uint32_t(1)); });
(void)f4410(f3_37198);
Value phi_37200 = ({ const Value t70641 = get(H6_37199, NM(391), SITE(43930)); !t70641.none() ? t70641 : Value(0.62); }); double cs2_37201 = std::cos(num(phi_37200)); double sn_37202 = std::sin(num(phi_37200)); double fx2_37203 = std::sin(num(a2_37196)); double fz_37204 = (-std::cos(num(a2_37196))); double rx_37205 = std::cos(num(a2_37196)); double rz_37206 = std::sin(num(a2_37196)); Value ex_37207 = listed({Value(((cs2_37201 * fx2_37203) + (sn_37202 * rx_37205))), Value(((cs2_37201 * fz_37204) + (sn_37202 * rz_37206)))}); Value eb_37208 = listed({Value((((-cs2_37201) * rx_37205) + (sn_37202 * fx2_37203))), Value((((-cs2_37201) * rz_37206) + (sn_37202 * fz_37204)))}); Value at15_37209 = Value(function(w4426, "at15", 3, {ex_37207, eb_37208}, 2));
return made(SHAPE(641), {ex_37207, eb_37208, listed({Value(rx_37205), Value(rz_37206)}), Value(function(w4427, "body", 1, {at15_37209, ex_37207, eb_37208, H6_37199}, 2)), Value(function(w4428, "sheet", 2, {at15_37209, ex_37207, eb_37208}, 2))});
}
// z 114654
Value w4508(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_37702 = c.fn->held_()[0];  Value s2_37711 = c[0]; Value at15_37712 = c[1]; Value t71603 = c[2]; if (t71603.undef()) t71603 = Value(1.0); Value dir_37713 = t71603; 
return ({ const Value t71604[] = {WAY5_37702, at15_37712, dir_37713}; call(G.zOf_272, undefined, t71604, uint32_t(3)); });
}
// at15 115102
Value f4569(Value X_38120, double h4_38121, Value A3_38111, Value m3_38114, double o_38117, Value e_38116) { 
Value p_38122 = ({ const Value t72382 = get(A3_38111, NM(1471), SITE(45111)); ({ const Value t72383[] = {add(get(m3_38114, NM(78), SITE(45112)), X_38120), Value(o_38117), Value(h4_38121)}; invoke(t72382, NM(975), SITE(45113), t72383, uint32_t(3)); }); });
return listed({Value(({ Value t72384 = element(p_38122, 0.0); (num(t72384) - num(element(e_38116, 0.0))); })), Value(({ Value t72385 = element(p_38122, 1.0); (num(t72385) - num(element(e_38116, 1.0))); })), Value(({ Value t72386 = element(p_38122, 2.0); (num(t72386) - num(element(e_38116, 2.0))); }))});
}
// pt 115259
Value f4590(double t_38225, Value a2_38219, Value b_38220, Value sag_38221) { 
return listed({({ Value t72586 = element(a2_38219, 0.0); add(t72586, Value((({ Value t72585 = element(b_38220, 0.0); (num(t72585) - num(element(a2_38219, 0.0))); }) * t_38225))); }), Value(({ Value t72589 = ({ Value t72588 = element(a2_38219, 1.0); add(t72588, Value((({ Value t72587 = element(b_38220, 1.0); (num(t72587) - num(element(a2_38219, 1.0))); }) * t_38225))); }); (num(t72589) - (((4.0 * num(sag_38221)) * t_38225) * (1.0 - t_38225))); })), ({ Value t72591 = element(a2_38219, 2.0); add(t72591, Value((({ Value t72590 = element(b_38220, 2.0); (num(t72590) - num(element(a2_38219, 2.0))); }) * t_38225))); })});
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
// inside 118887
Value w4730(const Call& c) { Globals& G = *now_; (void)c;   const double H6_39013 = num(c.fn->held_()[0]); const double k_39011 = num(c.fn->held_()[1]); const double W9_39012 = num(c.fn->held_()[2]); const Value d_39014 = c.fn->held_()[3];  Value y_39045 = c[0]; Value x_39046 = c[1]; Value dir_39047 = c[2]; 
double r_39048 = Jround(((H6_39013 - 2.0) - (num(y_39045) * k_39011)));
if (((r_39048 < 0.0) || (r_39048 >= H6_39013))) {
return x_39046;
}
{ double q2_39049 = 0.0;
for (; (q2_39049 < 18.0); (void)(q2_39049 = (q2_39049 + (1.0 / k_39011)))) {
{
Value i_39050 = ({ const Value t73611[] = {Value(Jround(((num(add(x_39046, Value((num(dir_39047) * q2_39049)))) * k_39011) + 4.0))), Value(0.0), Value((W9_39012 - 1.0))}; call(G.clamp4_256, undefined, t73611, uint32_t(3)); });
if (less(element(d_39014, add(Value((r_39048 * W9_39012)), i_39050)), Value(150.0), 1)) {
return add(x_39046, Value((num(dir_39047) * q2_39049)));
}
}
} }
return x_39046;
}
// function 119388
Value w4829(const Call& c) { (void)c;   const double dx_39547 = num(c.fn->held_()[0]); const double dz_39546 = num(c.fn->held_()[1]); const Value s2_39557 = c.fn->held_()[2]; const Value n3_39328 = c.fn->held_()[3]; const Value m3_39329 = c.fn->held_()[4]; const double M7_39323 = num(c.fn->held_()[5]); const Value ring7_39327 = c.fn->held_()[6];  const Value t74953 = listOf(c[0]); Value p_39562 = element(t74953, 0.0); Value o_39563 = element(t74953, 1.0); 
Value z_39564 = ({ Value t74954 = element(p_39562, 0.0); add(t74954, Value((dx_39547 * num(o_39563)))); }); double x_39565 = Jmax(0.0, ({ Value t74955 = element(p_39562, 1.0); (num(t74955) - (dz_39546 * num(o_39563))); }));
return listed({Value((num(s2_39557) * x_39565)), f4827(z_39564, x_39565, n3_39328, m3_39329, M7_39323, ring7_39327), z_39564});
}
// function 120535
Value w4927(const Call& c) { (void)c;   const Value q2_40152 = c.fn->held_()[0]; const Value P15_40158 = c.fn->held_()[1];   
return ({ Value t75519; t75519 = ({ const Value t75520 = q2_40152; const Value t75521 = get(t75520, NM(826), SITE(46857)); if (t75521.none()) goto L75518; ({ const Value t75522[] = {P15_40158}; call(t75521, t75520, t75522, uint32_t(1)); }); }); L75518: t75519; });
}
// bore 139941
Value f5026(Value x_40848, Value R5_40849, Value X_40850, Value Y_40851, double F7_40852, Value G17_40853) { Globals& G = *now_; 
Value T5_40854 = get(R5_40849, NM(1903), SITE(47761)); double far7_40856 = Jmin(90.0, Jmax(2.5, num(get(T5_40854, NM(248), SITE(47762)))));
(void)({ const Value t77116 = ({ const Value t77115[] = {get(T5_40854, NM(279), SITE(47763))}; call(G.css6_4542, undefined, t77115, uint32_t(1)); }); set(x_40848, NM(27), t77116, SITE(47764)); t77116; });
(void)({ const Value t77117 = x_40848; ({ const Value t77118[] = {Value(({ Value t77119 = get(G17_40853, NM(7), SITE(47765)); (num(t77119) - (num(get(G17_40853, NM(4), SITE(47766))) * 3.0)); })), Value(({ Value t77120 = get(G17_40853, NM(8), SITE(47767)); (num(t77120) - (num(get(G17_40853, NM(4), SITE(47768))) * 3.0)); })), Value((num(get(G17_40853, NM(4), SITE(47769))) * 6.0)), Value((num(get(G17_40853, NM(4), SITE(47770))) * 6.0))}; invoke(t77117, NM(46), SITE(47771), t77118, uint32_t(4)); }); });
(void)f5028(get(T5_40854, NM(209), SITE(47772)), 0.0, 1.0, x_40848, T5_40854, far7_40856, X_40850, Y_40851, F7_40852);
(void)f5028(get(T5_40854, NM(367), SITE(47773)), 1.0, 2.7, x_40848, T5_40854, far7_40856, X_40850, Y_40851, F7_40852);
if (truthy(get(T5_40854, NM(49), SITE(47774)))) {
(void)f5028(get(T5_40854, NM(49), SITE(47775)), 0.95, 1.12, x_40848, T5_40854, far7_40856, X_40850, Y_40851, F7_40852);
}
double m3_40858 = (num(({ Value t77121 = get(T5_40854, NM(204), SITE(47776)); add(t77121, get(T5_40854, NM(158), SITE(47777))); })) / 2.0); double r_40859 = (std::fabs(({ Value t77122 = get(T5_40854, NM(158), SITE(47778)); (num(t77122) - num(get(T5_40854, NM(204), SITE(47779)))); })) / 2.0);
(void)f5029(far7_40856, (less(get(T5_40854, NM(248), SITE(47783)), Value(90.0), 0) ? get(T5_40854, NM(581), SITE(47780)) : ({ const Value t77123 = get(T5_40854, NM(279), SITE(47781)); ({ const Value t77124[] = {Value(function(w5030, "", 2, {T5_40854}, 2))}; invoke(t77123, NM(16), SITE(47782), t77124, uint32_t(1)); }); })), x_40848, X_40850, T5_40854, m3_40858, r_40859, Y_40851, F7_40852);
{ double d_40877 = ({ double t77129 = ({ double t77128 = ({ Value t77127 = get(T5_40854, NM(248), SITE(47784)); Jmod(num(t77127), G.LAMPS2_363); }); (t77128 + G.LAMPS2_363); }); Jmod(t77129, G.LAMPS2_363); });
for (; (d_40877 < far7_40856); (void)(d_40877 = ({ double t77125 = d_40877; (t77125 + G.LAMPS2_363); }))) {
{
if ((d_40877 < 3.0)) {
continue;
}
double w_40878 = 0.55; Value y02_40879 = f5027(d_40877, 5.3, Y_40851, F7_40852); Value y12_40880 = f5027((d_40877 + 1.1), 5.3, Y_40851, F7_40852);
(void)({ const Value t77131 = ({ const Value t77130[] = {get(T5_40854, NM(287), SITE(47785)), Value(0.95)}; call(G.css6_4542, undefined, t77130, uint32_t(2)); }); set(x_40848, NM(27), t77131, SITE(47786)); t77131; });
(void)({ const Value t77132 = x_40848; invoke(t77132, NM(180), SITE(47787), nullptr, uint32_t(0)); });
(void)({ const Value t77133 = x_40848; ({ const Value t77134[] = {({ const Value t77135[] = {Value((m3_40858 - w_40878)), Value(d_40877)}; call(X_40850, undefined, t77135, uint32_t(2)); }), y02_40879}; invoke(t77133, NM(187), SITE(47788), t77134, uint32_t(2)); }); });
(void)({ const Value t77136 = x_40848; ({ const Value t77137[] = {({ const Value t77138[] = {Value((m3_40858 + w_40878)), Value(d_40877)}; call(X_40850, undefined, t77138, uint32_t(2)); }), y02_40879}; invoke(t77136, NM(186), SITE(47789), t77137, uint32_t(2)); }); });
(void)({ const Value t77139 = x_40848; ({ const Value t77140[] = {({ const Value t77141[] = {Value((m3_40858 + w_40878)), Value((d_40877 + 1.1))}; call(X_40850, undefined, t77141, uint32_t(2)); }), y12_40880}; invoke(t77139, NM(186), SITE(47790), t77140, uint32_t(2)); }); });
(void)({ const Value t77142 = x_40848; ({ const Value t77143[] = {({ const Value t77144[] = {Value((m3_40858 - w_40878)), Value((d_40877 + 1.1))}; call(X_40850, undefined, t77144, uint32_t(2)); }), y12_40880}; invoke(t77142, NM(186), SITE(47791), t77143, uint32_t(2)); }); });
(void)({ const Value t77145 = x_40848; invoke(t77145, NM(185), SITE(47792), nullptr, uint32_t(0)); });
(void)({ const Value t77146 = x_40848; invoke(t77146, NM(182), SITE(47793), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// t 148938
double f5124(double d_41557, Value g_41553) { 
Value k_41558 = ({ const Value t78622 = g_41553; ({ const Value t78623[] = {Value(function(w5125, "", 1, {Value(d_41557)}, 2))}; invoke(t78622, NM(471), SITE(48754), t78623, uint32_t(1)); }); });
return (less(k_41558, Value(1.0), 0) ? NAN : ((num(k_41558) - ({ double t78625 = (num(element(g_41553, k_41558)) - d_41557); (t78625 / Jmax(0.000001, ({ Value t78624 = element(g_41553, k_41558); (num(t78624) - num(element(g_41553, (num(k_41558) - 1.0)))); }))); })) / 10.0));
}
// voice 149048
Value f5135(Value car3_41613, Value opt_41614, Value launch_41615, Value pos_41616, Value finish2_41617) { Globals& G = *now_; 
double n3_41618 = ((num(lengthOf(pos_41616, SITE(48780))) - 1.0) * 2.0); Value rpm_41619 = Value(array()); Value gas_41620 = Value(array()); double K_41621 = (30.0 / M_PI); Value start3_41622 = ({ Value t78726 = get(car3_41613, NM(1941), SITE(48781)); add(t78726, Value((num(launch_41615) * ({ Value t78725 = get(car3_41613, NM(1922), SITE(48782)); (num(t78725) - num(get(car3_41613, NM(1941), SITE(48783)))); })))); });
double g_41623 = 0.0; double swap3_41624 = 0.0; double from3_41625 = 0.0;

{ double k_41628 = 0.0;
for (; (k_41628 <= n3_41618); (k_41628 = (k_41628 + 1.0))) {
{
double v_41629 = Jmax(0.0, f5136(k_41628, pos_41616)); Value gone2_41630 = ({ const Value t78728[] = {pos_41616, Value((k_41628 / 2.0))}; call(G.at12_4802, undefined, t78728, uint32_t(2)); }); bool past_41631 = less(gone2_41630, finish2_41617, 3);
double r_41632 = ((v_41629 * num(({ Value t78729 = get(car3_41613, NM(1942), SITE(48784)); element(t78729, g_41623); }))) * K_41621);
if ((((!past_41631 && ({ double t78730 = g_41623; (t78730 < (num(lengthOf(get(car3_41613, NM(1942), SITE(48785)), SITE(48786))) - 1.0)); })) && ({ double t78732 = r_41632; less(Value(t78732), ({ const Value t78731 = element(opt_41614, g_41623); truthy(t78731) ? t78731 : Value((num(get(car3_41613, NM(1922), SITE(48787))) * 0.97)); }), 1); })) && !truthy(swap3_41624))) {
{
(void)(from3_41625 = r_41632);
(g_41623 = (g_41623 + 1.0));
(void)(swap3_41624 = Jmax(2.0, Jround((num(add(get(car3_41613, NM(272), SITE(48788)), Value(0.1))) * 20.0))));
(void)(r_41632 = ((v_41629 * num(({ Value t78733 = get(car3_41613, NM(1942), SITE(48789)); element(t78733, g_41623); }))) * K_41621));
}
}
if (((past_41631 && (g_41623 > 0.0)) && ({ double t78734 = r_41632; (t78734 < (num(get(car3_41613, NM(1922), SITE(48790))) * 0.35)); }))) {
{
(g_41623 = (g_41623 - 1.0));
(void)(r_41632 = ((v_41629 * num(({ Value t78735 = get(car3_41613, NM(1942), SITE(48791)); element(t78735, g_41623); }))) * K_41621));
}
}
if (truthy(swap3_41624)) {
{
double left_41633 = ({ double t78736 = swap3_41624; (t78736 / Jmax(2.0, Jround((num(add(get(car3_41613, NM(272), SITE(48792)), Value(0.1))) * 20.0)))); });
(void)(r_41632 = ({ double t78738 = r_41632; (t78738 + ((({ double t78737 = from3_41625; (t78737 - r_41632); }) * left_41633) * 0.8)); }));
(swap3_41624 = (swap3_41624 - 1.0));
(void)({ const Value t78739 = gas_41620; ({ const Value t78740[] = {Value(0.05)}; invoke(t78739, NM(2), SITE(48793), t78740, uint32_t(1)); }); });
}
} else {
(void)({ const Value t78741 = gas_41620; ({ const Value t78742[] = {Value((past_41631 ? 0.0 : 1.0))}; invoke(t78741, NM(2), SITE(48794), t78742, uint32_t(1)); }); });
}
if (((g_41623 == 0.0) && !past_41631)) {
(void)(r_41632 = ({ double t78743 = r_41632; Jmax(t78743, (num(start3_41622) * Jmax(0.8, (1.0 - (k_41628 * 0.01))))); }));
}
(void)({ const Value t78744 = rpm_41619; ({ const Value t78745[] = {Value(({ Value t78746 = get(car3_41613, NM(1941), SITE(48795)); Jmax(num(t78746), r_41632); }))}; invoke(t78744, NM(2), SITE(48796), t78745, uint32_t(1)); }); });
}
} }
return made(SHAPE(726), {rpm_41619, gas_41620});
}
// putBack 158383
Value f5163(Value c2_41865, Value kept16_41866, Box* FAULTS2_41780, Box* OWNED2_41837, Box* bodily_41838) { 
Value o_41867 = get(c2_41865, NM(87), SITE(49015)); Value box10_41868 = get(c2_41865, NM(1924), SITE(49016)); Value whine_41869 = ({ const Value t79026 = get(c2_41865, NM(1992), SITE(49017)); ({ const Value t79027[] = {Value(function(w5164, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0), o_41867, c2_41865}, 2))}; invoke(t79026, NM(53), SITE(49018), t79027, uint32_t(1)); }); });
for (Walk t79028(OWNED2_41837->v); t79028.next();) { Value f3_41872 = t79028.now();
if (({ Value t79029 = element(o_41867, f3_41872); !equal(t79029, ({ 0.0; undefined; })); })) {
(void)({ const Value t79030 = element(o_41867, f3_41872); put(c2_41865, f3_41872, t79030); t79030; });
} else {
(void)eraseAt(c2_41865, f3_41872);
}
}
(void)({ const Value t79037 = ({ Arr* t79031 = array(2); spread(t79031, ({ const Value t79032 = get(c2_41865, NM(1992), SITE(49019)); ({ const Value t79033[] = {bodily_41838->v}; invoke(t79032, NM(53), SITE(49020), t79033, uint32_t(1)); }); })); spread(t79031, (truthy(kept16_41866) ? ({ Arr* t79034 = array(2); spread(t79034, ({ const Value t79035 = get(o_41867, NM(1992), SITE(49021)); ({ const Value t79036[] = {Value(function(w5166, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79035, NM(53), SITE(49022), t79036, uint32_t(1)); }); })); spread(t79034, whine_41869); Value{t79034}; }) : get(o_41867, NM(1992), SITE(49023)))); Value{t79031}; }); set(c2_41865, NM(1992), t79037, SITE(49024)); t79037; });
if (truthy(kept16_41866)) {
(void)({ const Value t79038 = box10_41868; set(c2_41865, NM(1924), t79038, SITE(49025)); t79038; });
}
(void)({ const Value t79039 = get(o_41867, NM(1993), SITE(49026)); set(c2_41865, NM(1993), t79039, SITE(49027)); t79039; });
(void)eraseName(get(c2_41865, NM(715), SITE(49028)), NM(1994));
if (truthy(get(get(o_41867, NM(715), SITE(49029)), NM(1994), SITE(49030)))) {
(void)({ Value t79041 = get(c2_41865, NM(715), SITE(49033)); ({ const Value t79040 = get(get(o_41867, NM(715), SITE(49031)), NM(1994), SITE(49032)); set(t79041, NM(1994), t79040, SITE(49034)); t79040; }); });
}
(void)eraseName(c2_41865, NM(87));
(void)eraseName(c2_41865, NM(478));
(void)eraseName(c2_41865, NM(54));
(void)({ const Value t79042 = null; set(c2_41865, NM(1995), t79042, SITE(49035)); t79042; });
return undefined;
}
// function 158766
Value w5195(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41961 = c.fn->held_()[0];  Value k_41967 = c[0]; 
return Value(({ Value t79375 = get(element(G.KITS_122, k_41967), NM(6), SITE(49411)); equal(t79375, get(c2_41961, NM(141), SITE(49412))); }));
}
// asking2 158797
Value f5209(Value s2_42006, Value c2_42007, Value k_42008, Value base10_42009, Box* HANDS2_41779, Box* ch2_41797, Box* stamp3_41790) { Globals& G = *now_; 
Value D10_42010 = element(G.DOOMED_123, k_42008); Value d_42011 = get(get(s2_42006, NM(2006), SITE(49549)), NM(2009), SITE(49550)); Value asked5_42012 = ({ const Value t79485 = ({ Value t79483; t79483 = ({ const Value t79484 = d_42011; if (t79484.none()) goto L79482; get(t79484, NM(2042), SITE(49551)); }); L79482: t79483; }); truthy(t79485) ? t79485 : Value(array()); }); bool all6_42013 = less(lengthOf(asked5_42012, SITE(49552)), Value(2.0), 1); Value g_42014 = get(base10_42009, NM(2034), SITE(49553));
for (Walk t79486(listed({TX(2956), TX(2957), TX(2958)})); t79486.next();) { Value w_42015 = t79486.now();
(void)({ const Value t79487 = g_42014; ({ const Value t79488[] = {(truthy(({ const Value t79490 = asked5_42012; ({ const Value t79491[] = {w_42015}; invoke(t79490, NM(306), SITE(49558), t79491, uint32_t(1)); }); })) ? made(SHAPE(751), {get(element(HANDS2_41779->v, w_42015), NM(65), SITE(49554)), element(get(D10_42010, NM(1222), SITE(49555)), w_42015), Value(array())}) : made(SHAPE(748), {TX(2), listed({({ const Value t79489[] = {glue({TX(2959), get(element(HANDS2_41779->v, w_42015), NM(65), SITE(49556))}), listed({TX(64), get(c2_42007, NM(50), SITE(49557)), w_42015}), made(SHAPE(761), {TX(2960), (truthy(f5215(s2_42006, c2_42007, stamp3_41790)) ? TX(2) : TX(2883))})}; call(ch2_41797->v, undefined, t79489, uint32_t(3)); })})}))}; invoke(t79487, NM(2), SITE(49559), t79488, uint32_t(1)); }); });
}
return ({ Obj* t79492 = object(5); copyInto(t79492, base10_42009); t79492->put(NM(82), get(D10_42010, NM(65), SITE(49560))); t79492->put(NM(1375), Value(all6_42013)); t79492->put(NM(653), listed({TX(1441), Value(toStr(get(c2_42007, NM(50), SITE(49561))))})); t79492->put(NM(39), (all6_42013 ? glue({TX(2961), get(D10_42010, NM(2022), SITE(49562))}) : get(D10_42010, NM(547), SITE(49563)))); Value{t79492}; });
}
// function 158380
Value w5234(const Call& c) { (void)c;   Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_42062 = c[0]; 
return Value(!f5232(x_42062, FAULTS2_41780));
}
// function 164871
Value w5684(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43617 = c.fn->held_()[0]; const Value y_43626 = c.fn->held_()[1]; const double v_43625 = num(c.fn->held_()[2]); const double d_43618 = num(c.fn->held_()[3]); const Value G17_43615 = c.fn->held_()[4]; const Value show4_43627 = c.fn->held_()[5]; const Value x_43621 = c.fn->held_()[6]; const bool clu_43622 = truthy(c.fn->held_()[7]); const Value t_43624 = c.fn->held_()[8];  Value p_43631 = c[0]; 
(void)({ const Value t84530 = p_43631; ({ const Value t84531[] = {X_43617, Value(0.0), Value(function(w5685, "", 1, {y_43626, Value(v_43625)}, 2)), Value(0.0), Value((-d_43618)), Value(1.0)}; invoke(t84530, NM(458), SITE(54082), t84531, uint32_t(6)); }); });
(void)({ const Value t84532 = p_43631; ({ const Value t84533[] = {X_43617, y_43626, Value(function(w5686, "", 1, {G17_43615, Value(v_43625)}, 2)), Value(0.0), get(G17_43615, NM(2256), SITE(54083)), Value(1.0)}; invoke(t84532, NM(458), SITE(54084), t84533, uint32_t(6)); }); });
if (truthy(show4_43627)) {
(void)({ const Value t84534 = p_43631; ({ const Value t84535[] = {Value((num(x_43621) - (d_43618 * 0.5))), Value((G.LIE_5392 + 0.36)), Value(function(w5687, "", 1, {Value(clu_43622), t_43624}, 2)), Value((clu_43622 ? 0.0 : (0.1 * std::sin((num(t_43624) * 2.0))))), Value((clu_43622 ? 1.1 : 0.9))}; invoke(t84534, NM(458), SITE(54085), t84535, uint32_t(5)); }); });
}
return undefined;
}
// function 164920
Value w5698(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_43654 = c.fn->held_()[0]; const Value t_43661 = c.fn->held_()[1]; const double run9_43662 = num(c.fn->held_()[2]); const Value y02_43657 = c.fn->held_()[3];  Value p_43666 = c[0]; 
(void)({ const Value t84593 = p_43666; ({ const Value t84594[] = {Value((num(ex_43654) - 0.23)), Value(0.0), Value(function(w5699, "", 1, {t_43661}, 2))}; invoke(t84593, NM(458), SITE(54117), t84594, uint32_t(3)); }); });
if ((run9_43662 > 0.03)) {
(void)({ const Value t84595 = p_43666; ({ const Value t84596[] = {listed({listed({ex_43654, y02_43657}), listed({add(ex_43654, Value((0.005 * std::sin((num(t_43661) * 23.0))))), ({ const Value t84597[] = {y02_43657, Value(0.1), ({ const Value t84598[] = {t_43661, Value(0.6), Value(0.8)}; call(G.S16_5390, undefined, t84598, uint32_t(3)); })}; call(G.mix21_5387, undefined, t84597, uint32_t(3)); })})}), TX(4005), Value((0.008 + (0.016 * run9_43662)))}; invoke(t84595, NM(204), SITE(54118), t84596, uint32_t(3)); }); });
}
return undefined;
}
// at 165840
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43971 = num(c.fn->held_()[0]); const Value clear2_43972 = c.fn->held_()[1]; const Value far7_43973 = c.fn->held_()[2]; const Value d_43970 = c.fn->held_()[3]; const Value mx_43974 = c.fn->held_()[4]; const Value G17_43965 = c.fn->held_()[5]; const Value i1_43966 = c.fn->held_()[6]; const Value i2_43967 = c.fn->held_()[7]; const Value H1_43968 = c.fn->held_()[8]; const Value H22_43969 = c.fn->held_()[9];  Value t_43978 = c[0]; 
bool old3_43979 = less(t_43978, Value(3.75), 0); Value y_43980 = (old3_43979 ? ({ const Value t85309[] = {Value(y02_43971), clear2_43972, ({ const Value t85310[] = {t_43978, Value(0.3), Value(2.1)}; call(G.S17_5406, undefined, t85310, uint32_t(3)); })}; call(G.mix22_5402, undefined, t85309, uint32_t(3)); }) : ({ const Value t85311[] = {clear2_43972, Value(y02_43971), ({ const Value t85312[] = {t_43978, Value(5.4), Value(7.0)}; call(G.S17_5406, undefined, t85312, uint32_t(3)); })}; call(G.mix22_5402, undefined, t85311, uint32_t(3)); })); double dx_43981 = (old3_43979 ? (1.5 * num(({ const Value t85313[] = {t_43978, Value(2.3), Value(3.7)}; call(G.S17_5406, undefined, t85313, uint32_t(3)); }))) : (less(t_43978, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t85314[] = {t_43978, Value(3.8), Value(5.3)}; call(G.S17_5406, undefined, t85314, uint32_t(3)); })))) : (1.2 * num(({ const Value t85315[] = {t_43978, Value(7.5), Value(8.6)}; call(G.S17_5406, undefined, t85315, uint32_t(3)); }))))); Value pull2_43982 = ({ const Value t85318 = ({ const Value t85316[] = {t_43978, Value(0.3), Value(2.1)}; call(G.on4_5407, undefined, t85316, uint32_t(3)); }); truthy(t85318) ? t85318 : ({ const Value t85317[] = {t_43978, Value(5.4), Value(7.0)}; call(G.on4_5407, undefined, t85317, uint32_t(3)); }); }); Value a2_43983 = add(far7_43973, Value((num(d_43970) * 0.07))); Value turn6_43984 = ({ const Value t85319[] = {t_43978, Value(9.7), Value(10.6)}; call(G.on4_5407, undefined, t85319, uint32_t(3)); }); bool run9_43985 = less(t_43978, Value(10.6), 1);
Value m3_43986 = undefined;
if (less(t_43978, Value(8.7), 0)) {
{
(void)(m3_43986 = made(SHAPE(898), {TX(2957), add(mx_43974, Value((truthy(pull2_43982) ? 0.0 : ({ double t85321 = (num(d_43970) * 0.2); (t85321 * num(({ const Value t85320[] = {Value(dx_43981), Value(0.0), Value(1.0)}; call(G.S17_5406, undefined, t85320, uint32_t(3)); }))); })))), Value((-num(d_43970))), t_43978, TX(4152)}));
if (truthy(pull2_43982)) {
(void)({ const Value t85322[] = {m3_43986, a2_43983, t_43978}; call(G.haul3_5459, undefined, t85322, uint32_t(3)); });
}
}
} else {
(void)(m3_43986 = ({ Value t85323 = listed({listed({Value(8.7), add(far7_43973, Value((num(d_43970) * 0.55))), TX(4152)}), listed({Value(9.0), add(far7_43973, Value((num(d_43970) * 0.55))), TX(348), made(SHAPE(914), {Value(1.0)})}), listed({Value(9.7), add(far7_43973, Value((num(d_43970) * 1.3))), TX(348)}), listed({Value(10.7), add(far7_43973, Value((num(d_43970) * 1.3))), TX(348)}), listed({Value(11.4), add(far7_43973, Value((num(d_43970) * 1.3))), TX(1306)})}); f5679(t_43978, TX(2957), t85323, made(SHAPE(231), {Value((-num(d_43970)))})); }));
}
double gx_43987 = ({ Value t85324 = get(G17_43965, NM(160), SITE(54495)); (num(t85324) - (num(d_43970) * 0.9)); }); Value g_43988 = ({ Value t85325 = (less(t_43978, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_43987), TX(1273)})}) : listed({listed({Value(7.1), Value(gx_43987), TX(1273)}), listed({Value(8.9), Value(gx_43987), TX(70), Value(object())}), listed({Value(9.6), Value((gx_43987 - (num(d_43970) * 0.6))), TX(348)}), listed({Value(11.3), Value((gx_43987 - (num(d_43970) * 0.6))), TX(1306)})})); f5679(t_43978, TX(3386), t85325, made(SHAPE(915), {d_43970, Value(1.0)})); });
return made(SHAPE(916), {made(SHAPE(917), {Value(less(t_43978, Value(8.7), 0)), Value(less(t_43978, Value(7.2), 0)), Value((truthy(turn6_43984) ? (std::sin((num(t_43978) * 24.0)) * 0.018) : (run9_43985 ? ({ double t85326 = (std::sin((num(t_43978) * 61.0)) * 0.012); (t85326 * (1.0 + (2.0 * std::exp(((-(num(t_43978) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_43985)}), Value(less(t_43978, Value(8.7), 0)), listed({m3_43986, g_43988}), (less(t_43978, Value(8.7), 0) ? listed({({ const Value t85327[] = {G17_43965, (old3_43979 ? i1_43966 : (less(t_43978, Value(7.2), 0) ? i2_43967 : ({ 0.0; undefined; }))), y_43980, ({ Value t85328 = get(G17_43965, NM(1996), SITE(54496)); add(t85328, Value((num(d_43970) * dx_43981))); }), (old3_43979 ? H1_43968 : H22_43969), t_43978, Value((truthy(pull2_43982) ? 1.0 : 0.0)), made(SHAPE(918), {Value((0.03 * std::sin((num(t_43978) * 4.0)))), Value((old3_43979 && equal(i1_43966, ({ const Value t85329[] = {get(G17_43965, NM(141), SITE(54497))}; call(G.bodyOf_119, undefined, t85329, uint32_t(1)); }))))}), d_43970}; call(G.slung_5458, undefined, t85327, uint32_t(9)); })}) : Value(array())), (truthy(pull2_43982) ? listed({({ const Value t85330[] = {({ Value t85331 = get(G17_43965, NM(1996), SITE(54498)); add(t85331, Value((num(d_43970) * 0.1))); }), a2_43983, t_43978}; call(G.handchain_5461, undefined, t85330, uint32_t(3)); })}) : Value(array())), (run9_43985 ? made(SHAPE(814), {Value((num(t_43978) - 10.6))}) : null)});
}
// function 166878
Value w5844(const Call& c) { (void)c;     Value p3_44215 = c[0]; 
return Value(0.0);
}
// function 166991
Value w5865(const Call& c) { (void)c;   const Value p2_44248 = c.fn->held_()[0];  const Value t86296 = listOf(c[0]); Value q2_44249 = element(t86296, 0.0); Value c2_44250 = element(t86296, 1.0); Value n3_44251 = c[1]; 
(void)({ const Value t86297 = p2_44248; ({ const Value t86298[] = {Value((num(n3_44251) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4323), TX(4324), Value(0.015)}; invoke(t86297, NM(158), SITE(54999), t86298, uint32_t(7)); }); });
(void)({ const Value t86299 = p2_44248; ({ const Value t86300[] = {Value(((num(n3_44251) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_44251, Value(2.0)) ? 0.11 : 0.05)), c2_44250, Value(0.0)}; invoke(t86299, NM(158), SITE(55000), t86300, uint32_t(6)); }); });
(void)({ const Value t86301 = p2_44248; ({ const Value t86302[] = {Value(((num(n3_44251) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4138), Value(1.0), Value(0.004)}; invoke(t86301, NM(158), SITE(55001), t86302, uint32_t(7)); }); });
(void)({ const Value t86303 = p2_44248; ({ const Value t86304[] = {q2_44249, Value(((num(n3_44251) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4246)}; invoke(t86303, NM(153), SITE(55002), t86304, uint32_t(5)); }); });
return undefined;
}
// function 167591
Value w5914(const Call& c) { Globals& G = *now_; (void)c;     Value i_44366 = c[0]; 
return listed({Value((std::cos(((num(i_44366) * num(G.TAU74_5541)) / 6.0)) * 0.016)), Value((std::sin(((num(i_44366) * num(G.TAU74_5541)) / 6.0)) * 0.016))});
}
// function 168141
Value w5935(const Call& c) { (void)c;   const Value X_44427 = c.fn->held_()[0];  Value p_44434 = c[0]; 
return ({ const Value t86872 = p_44434; ({ const Value t86873[] = {X_44427, Value(0.12), Value(function(w5936, "", 1, {}, 2))}; invoke(t86872, NM(458), SITE(55289), t86873, uint32_t(3)); }); });
}
// slide4 168449
Value f6019(Value t_44688, double x02_44683, Value G17_44680, double t0_44682) { Globals& G = *now_; 
return ({ const Value t87320[] = {Value(x02_44683), Value((num(get(G17_44680, NM(665), SITE(55581))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_44688) - t0_44682))) * 1.8))))}; call(G.mix25_5538, undefined, t87320, uint32_t(3)); });
}
// view 168450
Value w6020(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44679 = c.fn->held_()[0]; const Value end_44686 = c.fn->held_()[1]; const Value G17_44680 = c.fn->held_()[2];  Value t_44689 = c[0]; 
return listed({({ const Value t87321[] = {Value((num(get(P15_44679, NM(160), SITE(55582))) - 1.7)), Value((num(add(end_44686, get(G17_44680, NM(716), SITE(55583)))) / 2.0)), ({ const Value t87322[] = {t_44689, Value(3.4), Value(5.4)}; call(G.S19_5543, undefined, t87322, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87321, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// at 168940
Value w6131(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_45104 = c.fn->held_()[0]; const double fl_45109 = num(c.fn->held_()[1]); const Value hy2_45105 = c.fn->held_()[2]; const double R5_45106 = num(c.fn->held_()[3]); const Value c2_45099 = c.fn->held_()[4]; const Value mx_45107 = c.fn->held_()[5]; const Value pose3_45108 = c.fn->held_()[6]; const Value up6_45103 = c.fn->held_()[7]; const Value n3_45101 = c.fn->held_()[8]; const Value w_45102 = c.fn->held_()[9]; const Value G17_45100 = c.fn->held_()[10];  Value t_45110 = c[0]; 
double cal_45111 = ({ Value t88123 = ({ const Value t88121[] = {t_45110, Value(0.7), Value(1.25)}; call(G.S21_5601, undefined, t88121, uint32_t(3)); }); (num(t88123) * (1.0 - num(({ const Value t88122[] = {t_45110, Value(2.9), Value(3.3)}; call(G.S21_5601, undefined, t88122, uint32_t(3)); })))); }); Value old3_45112 = ({ const Value t88124[] = {t_45110, Value(1.4), Value(1.95)}; call(G.S21_5601, undefined, t88124, uint32_t(3)); }); Value put7_45113 = ({ const Value t88125[] = {t_45110, Value(2.1), Value(2.7)}; call(G.S21_5601, undefined, t88125, uint32_t(3)); }); Value ox_45114 = ({ const Value t88126[] = {hx7_45104, Value(fl_45109), old3_45112}; call(G.mix27_5597, undefined, t88126, uint32_t(3)); }); Value oy_45115 = ({ const Value t88127[] = {hy2_45105, Value((0.03 + R5_45106)), Value(Jpow(num(({ const Value t88128[] = {Value(((num(t_45110) - 1.4) / 0.53))}; call(G.clamp42_5598, undefined, t88128, uint32_t(1)); })), 2.0))}; call(G.mix27_5597, undefined, t88127, uint32_t(3)); }); Value m3_45116 = ({ Value t88129 = get(c2_45099, NM(696), SITE(56132)); Value t88130 = listed({listed({Value(0.0), mx_45107, pose3_45108, made(SHAPE(140), {TX(4002)})}), listed({Value(0.7), mx_45107, TX(4004)}), listed({Value(3.35), mx_45107, pose3_45108, made(SHAPE(140), {(equal(get(c2_45099, NM(696), SITE(56133)), TX(2958)) ? TX(3106) : TX(4002))})}), listed({Value(4.4), mx_45107, TX(4004)})}); f5679(t_45110, t88129, t88130, made(SHAPE(231), {Value((-1.0))})); });
if (truthy(({ const bool t88132 = less(t_45110, Value(0.7), 0); t88132 ? Value(t88132) : ({ const Value t88131[] = {t_45110, Value(3.35), Value(4.4)}; call(G.on8_5602, undefined, t88131, uint32_t(3)); }); }))) {
(void)({ Value t88135 = add(hx7_45104, Value(0.1)); f5680(m3_45116, t88135, ({ Value t88134 = add(hy2_45105, Value(0.1)); add(t88134, Value((0.04 * num(({ const Value t88133[] = {(equal(get(c2_45099, NM(696), SITE(56134)), TX(2958)) ? Value(Jmin(num(t_45110), 4.05)) : t_45110), Value((less(t_45110, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_5378, undefined, t88133, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_45110, Value(1.3), 0)) {
(void)({ double t88136 = (num(hx7_45104) - 0.02); f5680(m3_45116, Value(t88136), add(add(hy2_45105, Value(0.12)), Value((cal_45111 * 0.1))), undefined); });
} else {
if (less(t_45110, Value(2.05), 0)) {
(void)({ double t88138 = ({ Value t88137 = add(ox_45114, Value((R5_45106 * 0.8))); Jmax(num(t88137), (num(mx_45107) - 0.72)); }); f5680(m3_45116, Value(t88138), Value(Jmax(num(oy_45115), 0.4)), made(SHAPE(899), {Value(1.0)})); });
} else {
if (less(t_45110, Value(2.75), 0)) {
(void)({ Value t88141 = ({ const Value t88139[] = {Value((num(mx_45107) - 0.3)), add(hx7_45104, Value((R5_45106 * 0.8))), put7_45113}; call(G.mix27_5597, undefined, t88139, uint32_t(3)); }); Value t88142 = ({ const Value t88140[] = {Value(0.55), hy2_45105, put7_45113}; call(G.mix27_5597, undefined, t88140, uint32_t(3)); }); f5680(m3_45116, t88141, t88142, made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ Value t88143 = add(hx7_45104, Value(R5_45106)); f5680(m3_45116, t88143, add(hy2_45105, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1006), {made(SHAPE(1007), {up6_45103, listed({n3_45101}), ({ Obj* t88144 = object(1); { const Name k_ = nameOf(n3_45101); t88144->put(k_, made(SHAPE(1008), {Value(cal_45111), Value(((less(t_45110, Value(1.4), 0) || less(t_45110, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_45110, Value(2.0), 1))})); } Value{t88144}; })}), up6_45103, up6_45103, listed({m3_45116}), Value(array()), listed({Value(function(w6132, "", 1, {t_45110, old3_45112, Value(fl_45109), Value(R5_45106), ox_45114, oy_45115, mx_45107, hx7_45104, put7_45113, hy2_45105, w_45102, G17_45100, n3_45101, c2_45099}, 2))})});
}
// at 171711
Value w6254(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45623 = c.fn->held_()[0]; const Value a2_45615 = c.fn->held_()[1]; const double say6_45616 = num(c.fn->held_()[2]); const Value d_45611 = c.fn->held_()[3]; const bool shut3_45617 = truthy(c.fn->held_()[4]); const Value in__45622 = c.fn->held_()[5]; const Value q2_45614 = c.fn->held_()[6]; const Value c2_45610 = c.fn->held_()[7]; const Value G17_45613 = c.fn->held_()[8]; const Value s2_45621 = c.fn->held_()[9]; const Value P15_45612 = c.fn->held_()[10];  Value t_45624 = c[0]; 
Value m3_45625 = ({ const Value t89025[] = {t_45624, TX(2952), listed({listed({Value(0.0), a2_45615, TX(1256)}), listed({Value(2.3), a2_45615, TX(70)}), listed({Value((say6_45616 + 0.8)), a2_45615, (equal(get(d_45611, NM(76), SITE(56707)), TX(4630)) ? TX(1138) : (equal(get(d_45611, NM(76), SITE(56706)), TX(3233)) ? TX(1320) : TX(1259)))}), listed({Value((say6_45616 + 2.8)), a2_45615, (shut3_45617 ? TX(1114) : TX(1086))})}), made(SHAPE(231), {Value(((less(t_45624, Value(1.0), 0) || (shut3_45617 && less(t_45624, in__45622, 1))) ? (-1.0) : 1.0))})}; call(y_45623, undefined, t89025, uint32_t(4)); }); Value o_45626 = ({ const Value t89026[] = {q2_45614, c2_45610, t_45624, Value(99.0)}; call(G.props_5696, undefined, t89026, uint32_t(4)); }); Value z_45627 = ({ const Value t89027[] = {G17_45613, get(d_45611, NM(265), SITE(56708)), t_45624}; call(G.see2_5701, undefined, t89027, uint32_t(3)); }); Value r_45628 = ({ const Value t89028 = s2_45621; ({ const Value t89029[] = {t_45624}; invoke(t89028, NM(54), SITE(56709), t89029, uint32_t(1)); }); });
if (truthy(({ const Value t89030 = r_45628; !truthy(t89030) ? t89030 : Value(less(t_45624, Value((num(in__45622) - 0.8)), 1)); }))) {
(void)({ const double t89031 = 1.0; set(r_45628, NM(139), Value(t89031), SITE(56710)); t89031; });
}
if ((less(t_45624, Value(1.1), 0) && !shut3_45617)) {
(void)({ double t89033 = (num(get(G17_45613, NM(716), SITE(56711))) - 0.1); f5680(m3_45625, Value(t89033), ({ const Value t89032 = get(G17_45613, NM(2257), SITE(56712)); truthy(t89032) ? t89032 : Value(0.8); }), undefined); });
}
double w_45629 = (shut3_45617 ? (less(t_45624, add(in__45622, Value(0.3)), 0) ? 1.0 : ({ double t89036 = (1.0 - num(({ const Value t89034[] = {t_45624, add(in__45622, Value(0.3)), add(in__45622, Value(2.0))}; call(G.S24_5687, undefined, t89034, uint32_t(3)); }))); Jmax(t89036, (0.16 * num(({ const Value t89035[] = {t_45624, add(in__45622, Value(2.6)), add(in__45622, Value(3.0))}; call(G.S24_5687, undefined, t89035, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1050), {Value(object()), ({ Arr* t89037 = array(3); spread(t89037, get(o_45626, NM(2265), SITE(56713))); spread(t89037, (truthy(r_45628) ? listed({r_45628}) : Value(array()))); t89037->push(m3_45625); Value{t89037}; }), made(SHAPE(1051), {Value(w_45629)}), ({ Arr* t89038 = array(2); spread(t89038, (shut3_45617 ? listed({Value(function(w6255, "", 1, {P15_45612, Value(w_45629)}, 2))}) : Value(array()))); spread(t89038, (shut3_45617 ? Value(array()) : get(o_45626, NM(653), SITE(56714)))); Value{t89038}; }), get(z_45627, NM(479), SITE(56715)), ({ Arr* t89039 = array(3); spread(t89039, get(z_45627, NM(511), SITE(56716))); spread(t89039, get(o_45626, NM(387), SITE(56717))); spread(t89039, ((shut3_45617 && less(t_45624, add(in__45622, Value(3.0)), 1)) ? listed({Value(function(w6257, "", 1, {P15_45612, t_45624, in__45622, d_45611}, 2))}) : Value(array()))); Value{t89039}; })});
}
// dx 171875
double f6292(Value t_45757, double stop2_45752) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t89279[] = {Value((num(t_45757) / stop2_45752))}; call(G.clamp46_5709, undefined, t89279, uint32_t(1)); }))), 2.0));
}
// rulesChanged 181471
Value f6413(Value tuning_46250) { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(58172)))) {
{
(void)({ Value t90624 = get(G.runs4_6338, NM(1416), SITE(58184)); ({ const Value t90623 = ({ Obj* t90618 = object(5); copyInto(t90618, get(get(G.runs4_6338, NM(1416), SITE(58173)), NM(2396), SITE(58174))); t90618->put(NM(113), get(get(G.S36_6039, NM(2396), SITE(58175)), NM(113), SITE(58176))); t90618->put(NM(242), get(get(G.S36_6039, NM(2396), SITE(58177)), NM(242), SITE(58178))); t90618->put(NM(602), get(get(G.S36_6039, NM(2396), SITE(58179)), NM(602), SITE(58180))); copyInto(t90618, ({ const Value t90619 = global(NM(51), SITE(58181)); ({ const Value t90620[] = {({ const Value t90621 = G.TASTE_4410; ({ const Value t90622[] = {Value(function(w6414, "", 1, {}, 2))}; invoke(t90621, NM(16), SITE(58182), t90622, uint32_t(1)); }); })}; invoke(t90619, NM(642), SITE(58183), t90620, uint32_t(1)); }); })); Value{t90618}; }); set(t90624, NM(2396), t90623, SITE(58185)); t90623; }); });
(void)({ const Value t90625 = G.store4_4778; ({ const Value t90626[] = {TX(4896), get(get(G.runs4_6338, NM(1416), SITE(58186)), NM(2396), SITE(58187))}; invoke(t90625, NM(200), SITE(58188), t90626, uint32_t(2)); }); });
(void)f6382();
(void)f6422();
return undefined;
}
}
(void)({ const Value t90627 = G.store4_4778; ({ const Value t90628[] = {TX(3046), get(G.S36_6039, NM(449), SITE(58189))}; invoke(t90627, NM(200), SITE(58190), t90628, uint32_t(2)); }); });
(void)({ const Value t90629 = G.store4_4778; ({ const Value t90630[] = {TX(4896), get(G.S36_6039, NM(2396), SITE(58191))}; invoke(t90629, NM(200), SITE(58192), t90630, uint32_t(2)); }); });
if (truthy(({ const bool t90633 = less(get(get(G.S36_6039, NM(2396), SITE(58193)), NM(2397), SITE(58194)), Value(2.0), 0); !t90633 ? Value(t90633) : lengthOf(({ const Value t90631 = global(NM(51), SITE(58195)); ({ const Value t90632[] = {get(G.S36_6039, NM(156), SITE(58196))}; invoke(t90631, NM(469), SITE(58197), t90632, uint32_t(1)); }); }), SITE(58198)); }))) {
{
(void)({ Value t90635 = G.S36_6039; ({ const Value t90634 = Value(object()); set(t90635, NM(156), t90634, SITE(58199)); t90634; }); });
(void)({ const Value t90636 = G.store4_4778; ({ const Value t90637[] = {TX(4814), Value(object())}; invoke(t90636, NM(200), SITE(58200), t90637, uint32_t(2)); }); });
}
}
(void)f6382();
if (equal(get(G.S36_6039, NM(1158), SITE(58201)), TX(39))) {
{
(void)({ const Value t90638 = G.host3_6020; ({ const Value t90639[] = {TX(4869)}; invoke(t90638, NM(2387), SITE(58202), t90639, uint32_t(1)); }); });
if (less(get(get(G.S36_6039, NM(2396), SITE(58203)), NM(2397), SITE(58204)), Value(2.0), 0)) {
(void)({ const Value t90640 = G.host3_6020; ({ const Value t90641[] = {TX(3264)}; invoke(t90640, NM(2387), SITE(58205), t90641, uint32_t(1)); }); });
}
}
}
(void)f6374(Value(false));
if (truthy(({ const bool t90642 = !equal(get(G.S36_6039, NM(1158), SITE(58206)), TX(2859)); t90642 ? Value(t90642) : get(G.S36_6039, NM(1847), SITE(58207)); }))) {
(void)({ const Value t90643 = G.host3_6020; ({ const Value t90644[] = {TX(2804), made(SHAPE(1096), {Value(13.0), get(get(get(G.S36_6039, NM(1072), SITE(58208)), NM(2195), SITE(58209)), NM(468), SITE(58210))})}; invoke(t90643, NM(2387), SITE(58211), t90644, uint32_t(2)); }); });
}
if (equal(get(G.S36_6039, NM(348), SITE(58212)), TX(223))) {
(void)({ const Value t90645 = G.garage2_6336; ({ const Value t90646[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t90645, NM(399), SITE(58213), t90646, uint32_t(1)); }); });
}
return undefined;
}
// small 29
Value w6483(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_223;
}
// function 794
Value w6580(const Call& c) { (void)c;     Value a2_46724 = c[0]; Value b_46725 = c[1]; 
return add(add(a2_46724, b_46725), Value(9.0));
}
// dusk 812
Value w6587(const Call& c) { Globals& G = *now_; (void)c;     Value x_46741 = c[0]; Value w_46742 = c[1]; Value y02_46743 = c[2]; Value y12_46744 = c[3]; Value a2_46745 = c[4]; 
if (less(a2_46745, Value(0.015), 0)) {
return undefined;
}
Value q2_46746 = ({ const Value t92784 = x_46741; ({ const Value t92785[] = {Value(0.0), y02_46743, Value(0.0), y12_46744}; invoke(t92784, NM(295), SITE(60469), t92785, uint32_t(4)); }); });
(void)({ const Value t92786 = q2_46746; ({ const Value t92787[] = {Value(0.0), TX(5178)}; invoke(t92786, NM(45), SITE(60470), t92787, uint32_t(2)); }); });
(void)({ const Value t92788 = q2_46746; ({ const Value t92789[] = {Value(0.45), glue({TX(21), ({ const Value t92790 = Value((num(a2_46745) * 0.7)); ({ const Value t92791[] = {Value(3.0)}; invoke(t92790, NM(195), SITE(60471), t92791, uint32_t(1)); }); }), TX(22)})}; invoke(t92788, NM(45), SITE(60472), t92789, uint32_t(2)); }); });
(void)({ const Value t92792 = q2_46746; ({ const Value t92793[] = {Value(1.0), glue({TX(21), ({ const Value t92794 = a2_46745; ({ const Value t92795[] = {Value(3.0)}; invoke(t92794, NM(195), SITE(60473), t92795, uint32_t(1)); }); }), TX(22)})}; invoke(t92792, NM(45), SITE(60474), t92793, uint32_t(2)); }); });
(void)({ const Value t92796 = q2_46746; set(x_46741, NM(27), t92796, SITE(60475)); t92796; });
(void)({ const Value t92797 = x_46741; ({ const Value t92798[] = {Value(0.0), y02_46743, w_46742, Value((num(y12_46744) - num(y02_46743)))}; invoke(t92797, NM(46), SITE(60476), t92798, uint32_t(4)); }); });
if (less(get(G.HUD_66, NM(665), SITE(60477)), Value(0.0), 1)) {
{
Value p_46747 = ({ const Value t92799 = x_46741; ({ const Value t92800[] = {Value(0.0), y12_46744, Value(0.0), add(y12_46744, get(G.HUD_66, NM(665), SITE(60478)))}; invoke(t92799, NM(295), SITE(60479), t92800, uint32_t(4)); }); });
(void)({ const Value t92801 = p_46747; ({ const Value t92802[] = {Value(0.0), glue({TX(21), ({ const Value t92803 = a2_46745; ({ const Value t92804[] = {Value(3.0)}; invoke(t92803, NM(195), SITE(60480), t92804, uint32_t(1)); }); }), TX(22)})}; invoke(t92801, NM(45), SITE(60481), t92802, uint32_t(2)); }); });
(void)({ const Value t92805 = p_46747; ({ const Value t92806[] = {Value(1.0), glue({TX(21), ({ const Value t92807 = Value((num(a2_46745) * 0.4)); ({ const Value t92808[] = {Value(3.0)}; invoke(t92807, NM(195), SITE(60482), t92808, uint32_t(1)); }); }), TX(22)})}; invoke(t92805, NM(45), SITE(60483), t92806, uint32_t(2)); }); });
(void)({ const Value t92809 = p_46747; set(x_46741, NM(27), t92809, SITE(60484)); t92809; });
(void)({ const Value t92810 = x_46741; ({ const Value t92811[] = {Value(0.0), y12_46744, w_46742, get(G.HUD_66, NM(665), SITE(60485))}; invoke(t92810, NM(46), SITE(60486), t92811, uint32_t(4)); }); });
}
}
return undefined;
}
// function 1174
Value w6640(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at15_46995 = c.fn->held_()[0]; const double ch2_46991 = num(c.fn->held_()[1]); const Value t_46969 = c.fn->held_()[2]; const Value cw_46981 = c.fn->held_()[3]; const Value x_46968 = c.fn->held_()[4]; const Value B13_46970 = c.fn->held_()[5]; const Value fz_46992 = c.fn->held_()[6]; const Value desk_46976 = c.fn->held_()[7]; const Value grey2_46996 = c.fn->held_()[8];  const Value t93365 = listOf(c[0]); Value k_47017 = element(t93365, 0.0); Value name_47018 = element(t93365, 1.0); Value unit3_47019 = element(t93365, 2.0); Value dec_47020 = element(t93365, 3.0); Value top3_47021 = element(t93365, 4.0); Value warn_47022 = element(t93365, 5.0); Value alarm_47023 = element(t93365, 6.0); Value t93366 = element(t93365, 7.0); if (t93366.undef()) t93366 = Value(0.0); Value lowest_47024 = t93366; Value t93367 = element(t93365, 8.0); if (t93367.undef()) t93367 = Value(1.0); Value mul_47025 = t93367; Value t93368 = element(t93365, 9.0); if (t93368.undef()) t93368 = Value(0.0); Value plus2_47026 = t93368; Value i_47027 = c[1]; 
const Value t93370 = listOf(({ const Value t93369[] = {i_47027}; call(at15_46995, undefined, t93369, uint32_t(1)); })); Value px3_47028 = element(t93370, 0.0); Value py2_47029 = element(t93370, 1.0); double y_47030 = (num(add(py2_47029, Value(ch2_46991))) - 6.0); Value v_47031 = add(Value((num(({ const Value t93371 = element(t_46969, k_47017); !t93371.none() ? t93371 : Value(0.0); })) * num(mul_47025))), plus2_47026); double p_47033 = f6641(v_47031, lowest_47024, top3_47021, cw_46981); double z_47034 = f6641((less(lowest_47024, Value(0.0), 0) ? Value(0.0) : lowest_47024), lowest_47024, top3_47021, cw_46981); Value c2_47035 = (truthy(({ const Value t93375 = ({ const bool t93373 = equal(k_47017, TX(5141)); !t93373 ? Value(t93373) : get(G.EYE_105, NM(1847), SITE(61029)); }); !truthy(t93375) ? t93375 : ({ const Value t93374[] = {t_46969, get(self, NM(1072), SITE(61030))}; call(G.thirsty_84, undefined, t93374, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(61028)) : ({ const Value t93372[] = {k_47017, v_47031, warn_47022, alarm_47023}; call(G.worry_111, undefined, t93372, uint32_t(4)); }));
if (less(({ const Value t93379 = (truthy(({ const Value t93377 = G.RUN_83; ({ const Value t93378[] = {k_47017}; invoke(t93377, NM(306), SITE(61031), t93378, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t93376[] = {c2_47035}; call(G.still_107, undefined, t93376, uint32_t(1)); })); set(x_46968, NM(30), t93379, SITE(61032)); t93379; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t93380[] = {x_46968, name_47018, px3_47028, Value(((y_47030 - 5.0) - (truthy(B13_46970) ? (num(fz_46992) * 1.02) : (truthy(desk_46976) ? ((num(fz_46992) * 0.72) + 6.0) : (num(fz_46992) * 0.85))))), Value((truthy(desk_46976) ? 12.5 : 11.5)), grey2_46996}; call(G.label_55, undefined, t93380, uint32_t(6)); });
(void)({ const Value t93382 = ({ const Value t93381[] = {Value(10.5)}; call(G.F_31, undefined, t93381, uint32_t(1)); }); set(x_46968, NM(26), t93382, SITE(61033)); t93382; });
(void)({ const Value t93383[] = {x_46968, unit3_47019, add(px3_47028, cw_46981), Value((y_47030 - 4.5)), Value((truthy(desk_46976) ? 11.5 : 10.5)), grey2_46996, TX(9)}; call(G.label_55, undefined, t93383, uint32_t(7)); });
(void)({ Value t93388 = ({ const Value t93384[] = {({ const Value t93385 = get(self, NM(915), SITE(61034)); ({ const Value t93386[] = {k_47017, v_47031, Value((num(top3_47021) - num(lowest_47024))), dec_47020}; invoke(t93385, NM(54), SITE(61035), t93386, uint32_t(4)); }); }), dec_47020}; call(G.fix_32, undefined, t93384, uint32_t(2)); }); Value t93389 = ({ const Value t93387[] = {fz_46992, Value(600.0)}; call(G.F_31, undefined, t93387, uint32_t(2)); }); f4(x_46968, t93388, px3_47028, Value((y_47030 - 4.5)), t93389, (equal(c2_47035, get(G.C_30, NM(572), SITE(61037))) ? get(G.C_30, NM(39), SITE(61036)) : c2_47035), TX(13)); });
(void)({ const Value t93390 = TX(5183); set(x_46968, NM(27), t93390, SITE(61038)); t93390; });
(void)({ const Value t93391 = x_46968; ({ const Value t93392[] = {px3_47028, Value(y_47030), cw_46981, Value(2.0)}; invoke(t93391, NM(46), SITE(61039), t93392, uint32_t(4)); }); });
(void)({ const Value t93393 = c2_47035; set(x_46968, NM(27), t93393, SITE(61040)); t93393; });
(void)({ const Value t93394 = x_46968; ({ const Value t93395[] = {add(px3_47028, Value(Jmin(p_47033, z_47034))), Value(y_47030), Value(std::fabs((p_47033 - z_47034))), Value(2.0)}; invoke(t93394, NM(46), SITE(61041), t93395, uint32_t(4)); }); });
(void)({ const Value t93396 = get(G.C_30, NM(39), SITE(61042)); set(x_46968, NM(27), t93396, SITE(61043)); t93396; });
(void)({ const Value t93397 = x_46968; ({ const Value t93398[] = {Value((num(add(px3_47028, Value(p_47033))) - 1.0)), Value((y_47030 - 1.5)), Value(2.0), Value(5.0)}; invoke(t93397, NM(46), SITE(61044), t93398, uint32_t(4)); }); });
return undefined;
}
// pos 1175
double f6641(Value q2_47036, Value lowest_47024, Value top3_47021, Value cw_46981) { Globals& G = *now_; 
return (num(({ const Value t93399[] = {Value(({ double t93400 = (num(q2_47036) - num(lowest_47024)); (t93400 / (num(top3_47021) - num(lowest_47024))); }))}; call(G.clamp_34, undefined, t93399, uint32_t(1)); })) * num(cw_46981));
}
// draw 1270
Value w6652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47079 = c[0]; Value trace3_47080 = c[1]; 
Value x_47081 = ({ const Value t93493 = get(self, NM(78), SITE(61137)); invoke(t93493, NM(1224), SITE(61138), nullptr, uint32_t(0)); });
if (!truthy(x_47081)) {
return undefined;
}
const Value t93494 = get(self, NM(78), SITE(61139)); needObject(t93494); Value w_47082 = get(t93494, NM(4), SITE(61140)); Value h4_47083 = get(t93494, NM(203), SITE(61141)); bool two8_47084 = equal(({ Value t93496; t93496 = ({ const Value t93497 = get(self, NM(1072), SITE(61142)); if (t93497.none()) goto L93495; get(t93497, NM(57), SITE(61143)); }); L93495: t93496; }), TX(3684)); double a2_47085 = (two8_47084 ? 60.0 : 0.0); double b_47086 = (two8_47084 ? 180.0 : 240.0); double base10_47087 = (num(h4_47083) - 20.0); double H6_47088 = (base10_47087 - 18.0);
Value pk_47089 = Value(0.0); double at15_47090 = 0.0;
{ double i_47094 = a2_47085;
for (; (i_47094 < b_47086); (i_47094 = (i_47094 + 1.0))) {
if (({ Value t93499 = element(trace3_47080, i_47094); less(t93499, pk_47089, 1); })) {
{
(void)(pk_47089 = element(trace3_47080, i_47094));
(void)(at15_47090 = i_47094);
}
}
} }
(void)({ const Value t93500 = self; const Value t93502 = get(t93500, NM(13), SITE(61144)); const Value t93503 = add(t93502, Value((({ double t93504 = Jmax(20.0, (num(pk_47089) * 1.12)); (t93504 - num(get(self, NM(13), SITE(61145)))); }) * 0.08))); set(t93500, NM(13), t93503, SITE(61146)); t93503; });
(void)({ const Value t93505 = get(self, NM(78), SITE(61147)); ({ const Value t93506[] = {Value(function(w6653, "", 1, {Value(base10_47087), w_47082, Value(two8_47084), h4_47083}, 2))}; invoke(t93505, NM(2538), SITE(61148), t93506, uint32_t(1)); }); });
Value Y_47092 = Value(function(w6656, "Y", 1, {Value(base10_47087), Value(H6_47088), self}, 2));
(void)({ const Value t93507 = x_47081; invoke(t93507, NM(180), SITE(61149), nullptr, uint32_t(0)); });
(void)({ const Value t93508 = x_47081; ({ const Value t93509[] = {Value(0.0), Value(base10_47087)}; invoke(t93508, NM(187), SITE(61150), t93509, uint32_t(2)); }); });
{ double i_47103 = a2_47085;
for (; (i_47103 < b_47086); (i_47103 = (i_47103 + 1.0))) {
(void)({ const Value t93511 = x_47081; ({ const Value t93512[] = {Value(f6655(i_47103, a2_47085, b_47086, w_47082)), ({ const Value t93513[] = {element(trace3_47080, i_47103)}; call(Y_47092, undefined, t93513, uint32_t(1)); })}; invoke(t93511, NM(186), SITE(61151), t93512, uint32_t(2)); }); });
} }
(void)({ const Value t93514 = x_47081; ({ const Value t93515[] = {w_47082, Value(base10_47087)}; invoke(t93514, NM(186), SITE(61152), t93515, uint32_t(2)); }); });
(void)({ const Value t93516 = TX(5207); set(x_47081, NM(27), t93516, SITE(61153)); t93516; });
(void)({ const Value t93517 = x_47081; invoke(t93517, NM(182), SITE(61154), nullptr, uint32_t(0)); });
(void)({ const Value t93518 = x_47081; invoke(t93518, NM(180), SITE(61155), nullptr, uint32_t(0)); });
{ double i_47104 = a2_47085;
for (; (i_47104 < b_47086); (i_47104 = (i_47104 + 1.0))) {
if ((i_47104 == a2_47085)) { (void)({ const Value t93520 = x_47081; ({ const Value t93521[] = {Value(f6655(i_47104, a2_47085, b_47086, w_47082)), ({ const Value t93522[] = {element(trace3_47080, i_47104)}; call(Y_47092, undefined, t93522, uint32_t(1)); })}; invoke(t93520, NM(187), SITE(61156), t93521, uint32_t(2)); }); });
 } else { (void)({ const Value t93523 = x_47081; ({ const Value t93524[] = {Value(f6655(i_47104, a2_47085, b_47086, w_47082)), ({ const Value t93525[] = {element(trace3_47080, i_47104)}; call(Y_47092, undefined, t93525, uint32_t(1)); })}; invoke(t93523, NM(186), SITE(61157), t93524, uint32_t(2)); }); });
 }
} }
(void)({ const Value t93526 = get(G.C_30, NM(1545), SITE(61158)); set(x_47081, NM(179), t93526, SITE(61159)); t93526; });
(void)({ const double t93527 = 1.6; set(x_47081, NM(183), Value(t93527), SITE(61160)); t93527; });
(void)({ const Value t93528 = x_47081; invoke(t93528, NM(184), SITE(61161), nullptr, uint32_t(0)); });
(void)({ const Value t93529[] = {x_47081, TX(5208), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_55, undefined, t93529, uint32_t(5)); });
Value n3_47093 = ({ Value t93549 = ({ const Value t93530[] = {({ const Value t93531 = get(self, NM(915), SITE(61162)); ({ const Value t93532[] = {TX(5209), ({ const Value t93533 = G.U_21; ({ const Value t93534[] = {TX(5121), pk_47089}; invoke(t93533, NM(329), SITE(61163), t93534, uint32_t(2)); }); }), ({ const Value t93535 = G.U_21; ({ const Value t93536[] = {TX(5121), get(self, NM(13), SITE(61164))}; invoke(t93535, NM(329), SITE(61165), t93536, uint32_t(2)); }); }), ({ const Value t93537 = G.U_21; ({ const Value t93538[] = {TX(5121)}; invoke(t93537, NM(2507), SITE(61166), t93538, uint32_t(1)); }); })}; invoke(t93531, NM(54), SITE(61167), t93532, uint32_t(4)); }); }), ({ const Value t93539 = G.U_21; ({ const Value t93540[] = {TX(5121)}; invoke(t93539, NM(2507), SITE(61168), t93540, uint32_t(1)); }); })}; call(G.fix_32, undefined, t93530, uint32_t(2)); }); double t93550 = ({ double t93547 = (num(w_47082) - 7.0); (t93547 - num(({ ({ const Value t93542 = ({ const Value t93541[] = {Value(11.0)}; call(G.F_31, undefined, t93541, uint32_t(1)); }); set(x_47081, NM(26), t93542, SITE(61169)); t93542; }); (get(({ const Value t93543 = x_47081; ({ const Value t93544[] = {({ const Value t93545 = G.U_21; ({ const Value t93546[] = {TX(5121)}; invoke(t93545, NM(65), SITE(61170), t93546, uint32_t(1)); }); })}; invoke(t93543, NM(28), SITE(61171), t93544, uint32_t(1)); }); }), NM(29), SITE(61172))); }))); }); Value t93551 = ({ const Value t93548[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t93548, uint32_t(2)); }); f4(x_47081, t93549, Value(t93550), Value(15.0), t93551, get(G.C_30, NM(39), SITE(61173)), undefined); });
(void)({ const Value t93552[] = {x_47081, ({ const Value t93553 = G.U_21; ({ const Value t93554[] = {TX(5121)}; invoke(t93553, NM(65), SITE(61174), t93554, uint32_t(1)); }); }), Value((num(w_47082) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(280), SITE(61175)), TX(9)}; call(G.label_55, undefined, t93552, uint32_t(7)); });
(void)({ const Value t93555 = get(G.C_30, NM(39), SITE(61176)); set(x_47081, NM(27), t93555, SITE(61177)); t93555; });
(void)({ const Value t93556 = x_47081; invoke(t93556, NM(180), SITE(61178), nullptr, uint32_t(0)); });
(void)({ const Value t93557 = x_47081; ({ const Value t93558[] = {Value(f6655(at15_47090, a2_47085, b_47086, w_47082)), ({ const Value t93559[] = {pk_47089}; call(Y_47092, undefined, t93559, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t93557, NM(196), SITE(61179), t93558, uint32_t(5)); }); });
(void)({ const Value t93560 = x_47081; invoke(t93560, NM(182), SITE(61180), nullptr, uint32_t(0)); });
return undefined;
}
// val 1358
Value f6669(Value d_47146, Value k_47132) { 
return (truthy(k_47132) ? get(d_47146, NM(1), SITE(61291)) : ({ const Value t93678 = get(d_47146, NM(1), SITE(61292)); ({ const Value t93679[] = {Value(function(w6670, "", 2, {d_47146}, 2))}; invoke(t93678, NM(16), SITE(61293), t93679, uint32_t(1)); }); }));
}
// function 1374
Value w6671(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_47152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_47121 = c.fn->held_()[1]; const double y02_47153 = num(c.fn->held_()[2]); const double H6_47120 = num(c.fn->held_()[3]); Box* on13_47154 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_47116 = c.fn->held_()[5];  Value q2_47155 = c[0]; Value n3_47156 = c[1]; 
if (!less(n3_47156, Value(3.0), 1)) {
return undefined;
}
Value v_47157 = (truthy(k_47152->v) ? Value(({ double t93680 = ((num(q2_47155) * 30000.0) / M_PI); (t93680 / (num(n3_47156) * 100.0)); })) : q2_47155); Value p_47158 = listed({({ const Value t93681[] = {Value((num(n3_47156) * 100.0))}; call(X_47121, undefined, t93681, uint32_t(1)); }), Value((y02_47153 - (num(({ const Value t93682[] = {Value((num(v_47157) / num(({ Value t93683 = get(self, NM(13), SITE(61295)); element(t93683, k_47152->v); }))))}; call(G.clamp_34, undefined, t93682, uint32_t(1)); })) * (H6_47120 - 20.0))))});
if (truthy(on13_47154->v)) { (void)({ const Value t93684 = x_47116; ({ Arr* t93685 = array(1); spread(t93685, p_47158); const Value t93685r = invoke(t93684, NM(186), SITE(61296), t93685->a, uint32_t(t93685->n)); keep(t93685); t93685r; }); });
 } else { (void)({ const Value t93686 = x_47116; ({ Arr* t93687 = array(1); spread(t93687, p_47158); const Value t93687r = invoke(t93686, NM(187), SITE(61297), t93687->a, uint32_t(t93687->n)); keep(t93687); t93687r; }); });
 }
(void)(on13_47154->v = Value(true));
return undefined;
}
// function 3227
Value w6829(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48253 = c.fn->held_()[1]; const Value W9_48256 = c.fn->held_()[2];  const Value t96413 = listOf(c[0]); Value X_48262 = element(t96413, 0.0); Value y_48263 = element(t96413, 1.0); Value d_48264 = element(t96413, 2.0); Value a2_48265 = element(t96413, 3.0); Value b_48266 = element(t96413, 4.0); Value i_48267 = c[1]; 
{ double k_48268 = 0.0;
for (; (k_48268 <= 4.0); (k_48268 = (k_48268 + 1.0))) {
{
Value w_48269 = ({ const Value t96415[] = {Value((num(d_48264) * ((-52.0) + (20.0 * k_48268))))}; call(clk2_47192, undefined, t96415, uint32_t(1)); }); double c2_48270 = std::cos(num(w_48269)); double s2_48271 = std::sin(num(w_48269));
(void)({ const Value t96416 = p_48253; ({ const Value t96417[] = {((truthy(i_48267) ? (k_48268 == 4.0) : (k_48268 == 0.0)) ? TX(5575) : W9_48256), Value((truthy(Jmod(k_48268, 2.0)) ? 1.0 : 2.0)), add(X_48262, Value((c2_48270 * 20.5))), add(y_48263, Value((s2_48271 * 20.5))), add(X_48262, Value((c2_48270 * 15.8))), add(y_48263, Value((s2_48271 * 15.8)))}; invoke(t96416, NM(49), SITE(62898), t96417, uint32_t(6)); }); });
}
} }
(void)({ const Value t96418 = p_48253; ({ const Value t96419[] = {a2_48265, Value((num(X_48262) - (num(d_48264) * 11.0))), add(y_48263, Value(6.0)), Value(6.4), W9_48256, made(SHAPE(144), {Value(5.0)})}; invoke(t96418, NM(109), SITE(62899), t96419, uint32_t(6)); }); });
(void)({ const Value t96420 = p_48253; ({ const Value t96421[] = {b_48266, add(X_48262, Value((num(d_48264) * 11.0))), add(y_48263, Value(6.0)), Value(6.4), W9_48256, made(SHAPE(144), {Value(5.0)})}; invoke(t96420, NM(109), SITE(62900), t96421, uint32_t(6)); }); });
return undefined;
}
// function 4447
Value w6898(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48716 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48717 = c.fn->held_()[1]; const Value py2_48718 = c.fn->held_()[2]; const Value h4_48719 = c.fn->held_()[3]; const Value on13_48720 = c.fn->held_()[4]; const Value o_48722 = c.fn->held_()[5];   
return ({ const Value t97305 = self; ({ const Value t97306[] = {s2_48716->v, px3_48717, py2_48718, h4_48719, on13_48720, null, o_48722}; invoke(t97305, NM(972), SITE(63444), t97306, uint32_t(7)); }); });
}
// crackle 4855
Value w6956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// volt 4865
Value w6963(const Call& c) { (void)c;     Value t_49052 = c[0]; 
return Value((truthy(get(t_49052, NM(2391), SITE(63834))) ? 0.72 : (truthy(get(t_49052, NM(1434), SITE(63833))) ? 0.52 : 0.0)));
}
// back 4907
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value p_49068 = c[0]; Value S37_49069 = c[1]; 
Value H6_49070 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t97894 = p_49068; ({ const Value t97895[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(482), TX(5888), Value(1.2)}; invoke(t97894, NM(307), SITE(63857), t97895, uint32_t(5)); }); });
(void)({ const Value t97896 = p_49068; ({ const Value t97897[] = {H6_49070, Value(10.0), ({ const Value t97898 = p_49068; ({ const Value t97899[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(541), TX(477), TX(5889)}; invoke(t97898, NM(618), SITE(63858), t97899, uint32_t(7)); }); }), TX(4408), Value(1.4)}; invoke(t97896, NM(307), SITE(63859), t97897, uint32_t(5)); }); });
(void)({ const Value t97900 = p_49068; ({ const Value t97901[] = {({ const Value t97902 = H6_49070; ({ const Value t97903[] = {Value(function(w6969, "", 2, {}, 2))}; invoke(t97902, NM(16), SITE(63860), t97903, uint32_t(1)); }); }), Value(9.0), ({ const Value t97904 = p_49068; ({ const Value t97905[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(472), TX(482)}; invoke(t97904, NM(618), SITE(63861), t97905, uint32_t(6)); }); }), TX(15)}; invoke(t97900, NM(307), SITE(63862), t97901, uint32_t(4)); }); });
(void)({ const Value t97906 = p_49068; ({ const Value t97907[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t97908 = p_49068; ({ const Value t97909[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t97908, NM(1758), SITE(63863), t97909, uint32_t(3)); }); })}; invoke(t97906, NM(262), SITE(63864), t97907, uint32_t(4)); }); });
(void)({ const Value t97910 = p_49068; ({ const Value t97911[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5452)}; invoke(t97910, NM(262), SITE(63865), t97911, uint32_t(4)); }); });
(void)({ const Value t97912 = p_49068; ({ const Value t97913[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5890), TX(390)}; invoke(t97912, NM(838), SITE(63866), t97913, uint32_t(5)); }); });
(void)({ const Value t97914 = p_49068; ({ const Value t97915[] = {S37_49069, Value(81.0), made(SHAPE(1162), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5891), TX(5892), TX(5893)}), TX(5894)})}; invoke(t97914, NM(2583), SITE(63867), t97915, uint32_t(3)); }); });
(void)({ const Value t97916 = p_49068; ({ const Value t97917[] = {S37_49069, get(S37_49069, NM(24), SITE(63868)), get(S37_49069, NM(251), SITE(63869)), Value(82.4), Value(2.6), TX(5894)}; invoke(t97916, NM(1047), SITE(63870), t97917, uint32_t(6)); }); });
(void)({ const Value t97918 = p_49068; ({ const Value t97919[] = {S37_49069, Value(56.0), Value(14.0), TX(5891), made(SHAPE(1163), {made(SHAPE(1136), {Value(0.7), Value(0.13), Value(0.62)}), TX(391)})}; invoke(t97918, NM(2584), SITE(63871), t97919, uint32_t(5)); }); });
(void)({ const Value t97920 = p_49068; ({ const Value t97921[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5895)}; invoke(t97920, NM(48), SITE(63872), t97921, uint32_t(5)); }); });
(void)({ const Value t97922 = p_49068; ({ const Value t97923[] = {add(TX(5517), get(S37_49069, NM(2585), SITE(63873))), Value((-40.0)), Value(24.5), Value(7.6), TX(5892), made(SHAPE(1166), {Value(44.0)})}; invoke(t97922, NM(109), SITE(63874), t97923, uint32_t(6)); }); });
(void)({ const Value t97924 = p_49068; ({ const Value t97925[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5896), TX(5897)}; invoke(t97924, NM(299), SITE(63875), t97925, uint32_t(7)); }); });
if (!truthy(get(p_49068, NM(2181), SITE(63876)))) {
(void)({ const Value t97926 = p_49068; ({ const Value t97927[] = {TX(5898), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t97926, NM(49), SITE(63877), t97927, uint32_t(6)); }); });
}
for (Walk t97928(({ const Value t97930 = listed({TX(5899), TX(3907), TX(5227), TX(5226)}); invoke(t97930, NM(52), SITE(63878), nullptr, uint32_t(0)); })); t97928.next();) { const Value t97929 = listOf(t97928.now()); Value i_49073 = element(t97929, 0.0); Value n3_49074 = element(t97929, 1.0);
{
double x_49075 = (64.0 + (double(i32(num(i_49073)) & i32(1.0)) * 40.0)); double y_49076 = ((-56.0) + (double(i32(num(i_49073)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t97931 = p_49068; ({ const Value t97932[] = {Value(x_49075), Value(y_49076), Value(36.0), Value(42.0), Value(4.0), ({ const Value t97933 = p_49068; ({ const Value t97934[] = {Value(x_49075), Value((y_49076 + 20.0)), Value(26.0)}; invoke(t97933, NM(1758), SITE(63879), t97934, uint32_t(3)); }); })}; invoke(t97931, NM(113), SITE(63880), t97932, uint32_t(6)); }); });
(void)({ const Value t97935 = p_49068; ({ const Value t97936[] = {Value((x_49075 + 1.6)), Value((y_49076 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5900)}; invoke(t97935, NM(113), SITE(63881), t97936, uint32_t(6)); }); });
{ double k_49077 = 0.0;
for (; (k_49077 <= 4.0); (k_49077 = (k_49077 + 1.0))) {
{
Value a2_49078 = ({ const Value t97938[] = {Value(((-58.0) + (k_49077 * 29.0)))}; call(G.clk_129, undefined, t97938, uint32_t(1)); }); double c2_49079 = std::cos(num(a2_49078)); double q2_49080 = std::sin(num(a2_49078));
(void)({ const Value t97939 = p_49068; ({ const Value t97940[] = {(((!equal(i_49073, Value(3.0)) && (k_49077 == 4.0)) || (equal(i_49073, Value(3.0)) && !truthy(k_49077))) ? TX(391) : TX(5891)), Value((truthy(Jmod(k_49077, 2.0)) ? 1.0 : 2.0)), Value(((x_49075 + 18.0) + (c2_49079 * 18.0))), Value(((y_49076 + 25.0) + (q2_49080 * 18.0))), Value(((x_49075 + 18.0) + (c2_49079 * 13.5))), Value(((y_49076 + 25.0) + (q2_49080 * 13.5)))}; invoke(t97939, NM(49), SITE(63882), t97940, uint32_t(6)); }); });
}
} }
(void)({ const Value t97941 = p_49068; ({ const Value t97942[] = {n3_49074, Value((x_49075 + 18.0)), Value((y_49076 + 34.5)), Value(7.4), TX(5892), made(SHAPE(1176), {Value(6.0), Value(27.0)})}; invoke(t97941, NM(109), SITE(63883), t97942, uint32_t(6)); }); });
}
}
return undefined;
}
// X 6483
Value w7108(const Call& c) { (void)c;     Value f3_49758 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_49758))));
}
// function 7164
Value w7168(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_50098 = c.fn->held_()[0]; const Value at15_50104 = c.fn->held_()[1]; const double y_50102 = num(c.fn->held_()[2]); const double w_50100 = num(c.fn->held_()[3]);  const Value t101231 = listOf(c[0]); Value name_50105 = element(t101231, 0.0); Value v_50106 = element(t101231, 1.0); Value i_50107 = c[1]; 
if (less(v_50106, Value(99.5), 0)) {
(void)({ const Value t101232 = self; ({ const Value t101233[] = {x_50098, name_50105, element(at15_50104, i_50107), Value(y_50102), Value(w_50100), v_50106}; invoke(t101232, NM(156), SITE(66285), t101233, uint32_t(6)); }); });
}
return undefined;
}
// mark 7966
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50522 = c[0]; Value glow4_50523 = c[1]; 
return ({ Value t101993 = ({ Value t101992 = get(G.U_21, NM(146), SITE(67014)); add(t101992, (truthy(get(self, NM(225), SITE(67015))) ? Value(num(({ const Value t101991[] = {t_50522}; call(G.lit_230, undefined, t101991, uint32_t(1)); }))) : TX(2))); }); add(t101993, Value(Jround((num(glow4_50523) * 8.0)))); });
}
// function 8093
Value w7285(const Call& c) { (void)c;     Value c2_50580 = c[0]; 
return Value(((!truthy(get(c2_50580, NM(719), SITE(67195))) && less(get(c2_50580, NM(158), SITE(67196)), Value(2.6), 1)) && !equal(get(c2_50580, NM(164), SITE(67197)), TX(5173))));
}
// function 8243
Value w7305(const Call& c) { (void)c;     const Value t102504 = listOf(c[0]); Value v_50733 = element(t102504, 0.0); Value i_50734 = c[1]; Value a2_50735 = c[2]; 
return Value(equal(({ const Value t102505 = a2_50735; ({ const Value t102506[] = {Value(function(w7306, "", 1, {v_50733}, 2))}; invoke(t102505, NM(471), SITE(67472), t102506, uint32_t(1)); }); }), i_50734));
}
// turn 8514
Value w7340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_50852 = c[0]; 
(void)({ const bool t102893 = (!!truthy(on13_50852) && !!truthy(get(self, NM(111), SITE(67876)))); set(self, NM(132), Value(t102893), SITE(67877)); t102893; });
{ try {
(void)({ Value t102896; t102896 = ({ const Value t102897 = get(self, NM(2039), SITE(67878)); if (t102897.none()) goto L102895; ({ const Value t102898[] = {made(SHAPE(555), {Value(!!truthy(on13_50852))})}; invoke(t102897, NM(2655), SITE(67879), t102898, uint32_t(1)); }); }); L102895: t102896; });
}
 catch (Thrown& t102894) { (void)t102894; 
} }
if (!truthy(get(self, NM(132), SITE(67880)))) {
{
(void)({ const double t102899 = 0.0; set(get(self, NM(775), SITE(67881)), NM(55), Value(t102899), SITE(67882)); t102899; });
(void)({ const Value t102900 = self; invoke(t102900, NM(199), SITE(67883), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8671
Value w7360(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows4_50912 = c.fn->held_()[0];  Value e_50916 = c[0]; 
if (((!equal(e_50916, Value(403.0)) && !equal(e_50916, Value(404.0))) && !equal(e_50916, Value(405.0)))) {
(void)({ const Value t103140 = get(self, NM(775), SITE(68127)); ({ Arr* t103141 = array(1); spread(t103141, ({ const Value t103142 = rows4_50912; ({ const Value t103143[] = {Value((-G.MOST_233))}; invoke(t103142, NM(232), SITE(68128), t103143, uint32_t(1)); }); })); const Value t103141r = invoke(t103140, NM(1116), SITE(68129), t103141->a, uint32_t(t103141->n)); keep(t103141); t103141r; }); });
}
({ const Value t103144 = self; const Value t103146 = get(t103144, NM(2644), SITE(68130)); const double t103147 = (num(t103146) + 1.0); set(t103144, NM(2644), Value(t103147), SITE(68131)); t103147; });
(void)({ const Value t103149 = ({ Value t103148 = call(G.now_234, undefined, nullptr, uint32_t(0)); add(t103148, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2644), SITE(68132)))))))); }); set(self, NM(1001), t103149, SITE(68133)); t103149; });
return undefined;
}
// base 8933
Value w7398(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51055 = c[0]; 
return ({ double t103443 = ({ double t103442 = G.OURS_265; (t103442 + ({ double t103441 = G.LANE_264; (t103441 * num(get(q2_51055, NM(146), SITE(68337)))); })); }); add(Value(t103443), get(q2_51055, NM(1345), SITE(68338))); });
}
// pace 9261
Value w7426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_51173 = c[0]; Value dt_51174 = c[1]; 
Value v_51175 = ((less(dt_51174, Value(0.0), 1) && !looseEqual(get(self, NM(2717), SITE(68590)), null)) ? ({ const Value t103768[] = {Value(((num(pos_51173) - num(get(self, NM(2717), SITE(68589)))) / num(dt_51174))), Value((-20.0)), Value(160.0)}; call(G.clamp4_256, undefined, t103768, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t103769 = pos_51173; set(self, NM(2717), t103769, SITE(68591)); t103769; });
(void)({ const Value t103774 = ({ Value t103773 = ({ const Value t103770 = get(self, NM(2124), SITE(68592)); truthy(t103770) ? t103770 : Value(0.0); }); add(t103773, Value(({ double t103772 = (num(v_51175) - num(({ const Value t103771 = get(self, NM(2124), SITE(68593)); truthy(t103771) ? t103771 : Value(0.0); }))); (t103772 * (1.0 - std::exp(((-num(dt_51174)) * 12.0)))); }))); }); set(self, NM(2124), t103774, SITE(68594)); t103774; });
return get(self, NM(2124), SITE(68595));
}
// ma 9665
Value w7470(const Call& c) { (void)c;     Value p_51518 = c[0]; 
return ({ const Value t104298 = Value((num(p_51518) * 7.56)); ({ const Value t104299[] = {Value(2.0)}; invoke(t104298, NM(195), SITE(69007), t104299, uint32_t(1)); }); });
}
// level 11963
Value w7588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_51932 = c[0]; Value low9_51933 = c[1]; 
double lo_51934 = 1000000000.0; double hi_51935 = (-1000000000.0);
{ double q2_51940 = (-6.0);
for (; (q2_51940 <= 6.0); (q2_51940 = (q2_51940 + 1.0))) {
{
Value h4_51941 = ({ const Value t104865 = get(self, NM(4), SITE(69433)); ({ const Value t104866[] = {({ Value t104868 = get(b_51932, NM(78), SITE(69434)); add(t104868, Value(({ double t104867 = (q2_51940 / 6.0); (t104867 * num(get(b_51932, NM(371), SITE(69435)))); }))); })}; invoke(t104865, NM(42), SITE(69436), t104866, uint32_t(1)); }); });
(void)(lo_51934 = Jmin(lo_51934, num(h4_51941)));
(void)(hi_51935 = Jmax(hi_51935, num(h4_51941)));
}
} }
Value X3_51936 = ({ const Value t104869 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t104870[] = {Value(function(w7589, "", 1, {b_51932}, 2))}; invoke(t104869, NM(16), SITE(69437), t104870, uint32_t(1)); }); }); double edge5_51937 = num(({ const Value t104871 = global(NM(14), SITE(69438)); ({ Arr* t104872 = array(1); spread(t104872, ({ const Value t104873 = X3_51936; ({ const Value t104874[] = {Value(function(w7590, "", 1, {self}, 2))}; invoke(t104873, NM(16), SITE(69439), t104874, uint32_t(1)); }); })); const Value t104872r = invoke(t104871, NM(251), SITE(69440), t104872->a, uint32_t(t104872->n)); keep(t104872); t104872r; }); })); Value most2_51938 = ({ const Value t104875[] = {get(b_51932, NM(218), SITE(69441)), Value(edge5_51937)}; call(G.sill_511, undefined, t104875, uint32_t(2)); }); Value here3_51939 = ({ const Value t104876 = get(self, NM(4), SITE(69442)); ({ const Value t104877[] = {get(b_51932, NM(78), SITE(69443))}; invoke(t104876, NM(42), SITE(69444), t104877, uint32_t(1)); }); });
if (equal(get(b_51932, NM(57), SITE(69445)), TX(2160))) {
{
if (((lo_51934 < 24.0) || (hi_51935 > 420.0))) {
return null;
}
(void)({ const double t104878 = 0.0; set(b_51932, NM(192), Value(t104878), SITE(69446)); t104878; });
}
} else {
{
(void)({ const double t104880 = ({ double t104879 = (num(here3_51939) - (num(low9_51933) * num(most2_51938))); Jmin(t104879, (lo_51934 - 1.6)); }); set(b_51932, NM(192), Value(t104880), SITE(69447)); t104880; });
if (((({ double t104881 = (num(here3_51939) - num(get(b_51932, NM(192), SITE(69448)))); (t104881 > (num(most2_51938) * 1.05)); }) || ({ double t104883 = ({ double t104882 = hi_51935; (t104882 - num(get(b_51932, NM(192), SITE(69449)))); }); (t104883 > (num(most2_51938) * 1.5)); })) || less(get(b_51932, NM(192), SITE(69450)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t104885 = std::sqrt(({ Value t104884 = get(b_51932, NM(218), SITE(69451)); (num(t104884) * num(get(b_51932, NM(363), SITE(69452)))); })); set(b_51932, NM(620), Value(t104885), SITE(69453)); t104885; });
(void)({ const double t104887 = (std::log(({ Value t104886 = get(b_51932, NM(363), SITE(69454)); (num(t104886) / num(get(b_51932, NM(218), SITE(69455)))); })) / 2.0); set(b_51932, NM(121), Value(t104887), SITE(69456)); t104887; });
return b_51932;
}
// lines 12345
Value w7615(const Call& c) { (void)c;   const Value c2_52030 = c.fn->held_()[0]; const Value X_52031 = c.fn->held_()[1]; const Value Y_52032 = c.fn->held_()[2]; const Value x_52025 = c.fn->held_()[3]; const Value m3_52027 = c.fn->held_()[4]; const Value dir_52029 = c.fn->held_()[5]; const Value y_52026 = c.fn->held_()[6];  Value l_52042 = c[0]; Value col_52043 = c[1]; Value w_52044 = c[2]; 
(void)({ const Value t105089 = c2_52030; invoke(t105089, NM(180), SITE(69637), nullptr, uint32_t(0)); });
for (Walk t105090(l_52042); t105090.next();) { Value q2_52045 = t105090.now();
(void)({ const Value t105091 = q2_52045; ({ const Value t105092[] = {Value(function(w7616, "", 2, {c2_52030, X_52031, Y_52032, x_52025, m3_52027, dir_52029, y_52026}, 2))}; invoke(t105091, NM(21), SITE(69638), t105092, uint32_t(1)); }); });
}
(void)({ const Value t105093 = col_52043; set(c2_52030, NM(179), t105093, SITE(69639)); t105093; });
(void)({ const Value t105094 = w_52044; set(c2_52030, NM(183), t105094, SITE(69640)); t105094; });
(void)({ const Value t105095 = c2_52030; invoke(t105095, NM(184), SITE(69641), nullptr, uint32_t(0)); });
return undefined;
}
// apse 12974
Value w7668(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52439 = c[0]; Value a2_52440 = c[1]; Value w_52441 = c[2]; Value h4_52442 = c[3]; Value q2_52443 = c[4]; Value roof5_52444 = c[5]; Value s2_52445 = c[6]; 
(void)({ const Value t106050 = P15_52439; ({ const Value t106051[] = {a2_52440, Value((-2.0)), w_52441, add(h4_52442, Value(2.0)), q2_52443}; invoke(t106050, NM(285), SITE(70292), t106051, uint32_t(5)); }); });
(void)({ const Value t106052 = P15_52439; ({ const Value t106053[] = {listed({listed({Value((num(a2_52440) - 0.4)), Value((num(h4_52442) - 0.2))}), listed({add(a2_52440, Value((num(w_52441) * 0.2))), add(h4_52442, Value((num(w_52441) * 0.26)))}), listed({add(a2_52440, Value((num(w_52441) / 2.0))), add(h4_52442, Value((num(w_52441) * 0.36)))}), listed({add(a2_52440, Value((num(w_52441) * 0.8))), add(h4_52442, Value((num(w_52441) * 0.26)))}), listed({add(add(a2_52440, w_52441), Value(0.4)), Value((num(h4_52442) - 0.2))})}), ({ const Value t106054 = P15_52439; ({ const Value t106055[] = {roof5_52444}; invoke(t106054, NM(279), SITE(70293), t106055, uint32_t(1)); }); })}; invoke(t106052, NM(275), SITE(70294), t106053, uint32_t(2)); }); });
(void)({ const Value t106056[] = {P15_52439, add(a2_52440, Value((num(w_52441) * 0.2))), Value((num(h4_52442) * 0.42)), Value(2.0), Value((num(w_52441) * 0.36)), Value((num(w_52441) * 0.18)), Value((num(h4_52442) * 0.36)), s2_52445}; call(G.win_557, undefined, t106056, uint32_t(8)); });
return undefined;
}
// function 13229
Value w7692(const Call& c) { (void)c;   const Value used_52546 = c.fn->held_()[0];  Value a2_52560 = c[0]; Value b_52561 = c[1]; 
return (({ Value t106452 = f7691(b_52561, used_52546); less(t106452, f7691(a2_52560, used_52546), 0); }) ? b_52561 : a2_52560);
}
// warm16 14074
Value f7798(Value q3_53008, Value K_52988, Value P15_52996, Value L3_52993) { 
return ({ const Value t107574 = K_52988; ({ const Value t107575[] = {({ const Value t107576[] = {q3_53008}; call(P15_52996, undefined, t107576, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L3_52993, NM(224), SITE(71228)))))}; invoke(t107574, NM(264), SITE(71229), t107575, uint32_t(3)); }); });
}
// function 15002
Value w7898(const Call& c) { (void)c;   const Value P15_53487 = c.fn->held_()[0]; const Value green4_53497 = c.fn->held_()[1]; const Value foot8_53494 = c.fn->held_()[2]; const Value T5_53486 = c.fn->held_()[3]; const Value K_53484 = c.fn->held_()[4]; const double peak3_53490 = num(c.fn->held_()[5]); const double W9_53489 = num(c.fn->held_()[6]); const Value i_53485 = c.fn->held_()[7]; const double h4_53488 = num(c.fn->held_()[8]);   
(void)({ const Value t109009 = P15_53487; ({ const Value t109010[] = {({ Arr* t109011 = array(2); spread(t109011, f7895(green4_53497, 72.0, peak3_53490, W9_53489)); spread(t109011, foot8_53494); Value{t109011}; }), get(T5_53486, NM(1327), SITE(72140)), Value(false)}; invoke(t109009, NM(275), SITE(72141), t109010, uint32_t(3)); }); });
for (Walk t109012(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t109012.next();) { const Value t109013 = listOf(t109012.now()); Value lo_53530 = element(t109013, 0.0); Value hi_53531 = element(t109013, 1.0); Value k_53532 = element(t109013, 2.0); Value q2_53533 = element(t109013, 3.0);
{
Value top4_53534 = f7896(lo_53530, hi_53531, k_53532, green4_53497, i_53485, K_53484, P15_53487, h4_53488, peak3_53490, W9_53489); Value low9_53535 = ({ double t109014 = (num(lo_53530) - 0.3); double t109015 = (num(hi_53531) - 0.42); f7896(Value(t109014), Value(t109015), add(k_53532, Value(4.0)), green4_53497, i_53485, K_53484, P15_53487, h4_53488, peak3_53490, W9_53489); }); Value tips_53536 = f7895(Value(function(w7899, "", 2, {top4_53534, T5_53486, k_53532, Value(peak3_53490), Value(W9_53489), Value(h4_53488), i_53485, K_53484, P15_53487}, 2)), 110.0, peak3_53490, W9_53489);
(void)({ const Value t109016 = P15_53487; ({ const Value t109017[] = {({ Arr* t109018 = array(2); spread(t109018, tips_53536); spread(t109018, ({ const Value t109019 = f7895(low9_53535, 40.0, peak3_53490, W9_53489); invoke(t109019, NM(222), SITE(72142), nullptr, uint32_t(0)); })); Value{t109018}; })}; invoke(t109016, NM(274), SITE(72143), t109017, uint32_t(1)); }); });
(void)({ Value t109023 = get(P15_53487, NM(160), SITE(72145)); ({ const Value t109022 = ({ const Value t109020 = K_53484; ({ const Value t109021[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_53533, Value(0.1))}; invoke(t109020, NM(263), SITE(72144), t109021, uint32_t(2)); }); }); set(t109023, NM(27), t109022, SITE(72146)); t109022; }); });
(void)({ const Value t109024 = get(P15_53487, NM(160), SITE(72147)); invoke(t109024, NM(182), SITE(72148), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109025 = P15_53487; ({ const Value t109026[] = {({ Arr* t109027 = array(3); spread(t109027, ({ const Value t109028 = f7895(green4_53497, 72.0, peak3_53490, W9_53489); ({ const Value t109029[] = {Value(function(w7900, "", 1, {Value(peak3_53490)}, 2))}; invoke(t109028, NM(53), SITE(72149), t109029, uint32_t(1)); }); })); t109027->push(listed({Value((peak3_53490 + W9_53489)), Value((f7888(Value((peak3_53490 + W9_53489)), K_53484, i_53485, P15_53487) - 1.0))})); t109027->push(listed({Value((peak3_53490 + 60.0)), Value((f7888(Value((peak3_53490 + 60.0)), K_53484, i_53485, P15_53487) - 1.0))})); Value{t109027}; }), Value(0.14)}; invoke(t109025, NM(280), SITE(72150), t109026, uint32_t(2)); }); });
return undefined;
}
// hull2 16524
Value w7985(const Call& c) { (void)c;     Value P15_54146 = c[0]; Value len2_54147 = c[1]; Value up6_54148 = c[2]; Value col_54149 = c[3]; Value low9_54150 = c[4]; 
double h4_54151 = (num(len2_54147) / 2.0);
(void)({ const Value t110978 = P15_54146; ({ const Value t110979[] = {listed({listed({Value((-h4_54151)), Value(0.0)}), listed({Value(((-h4_54151) - (num(len2_54147) * 0.004))), up6_54148}), listed({Value((h4_54151 - (num(len2_54147) * 0.03))), Value((num(up6_54148) * 1.02))}), listed({Value((h4_54151 + (num(len2_54147) * 0.02))), Value((num(up6_54148) * 1.25))}), listed({Value((h4_54151 - (num(len2_54147) * 0.035))), Value(0.0)})}), col_54149}; invoke(t110978, NM(275), SITE(73622), t110979, uint32_t(2)); }); });
if (truthy(low9_54150)) {
(void)({ const Value t110980 = P15_54146; ({ const Value t110981[] = {listed({listed({Value((-h4_54151)), Value(0.0)}), listed({Value((-h4_54151)), Value((num(up6_54148) * 0.16))}), listed({Value((h4_54151 - (num(len2_54147) * 0.03))), Value((num(up6_54148) * 0.16))}), listed({Value((h4_54151 - (num(len2_54147) * 0.035))), Value(0.0)})}), low9_54150, Value(false)}; invoke(t110980, NM(275), SITE(73623), t110981, uint32_t(3)); }); });
}
return undefined;
}
// smock 16905
Value w8007(const Call& c) { Globals& G = *now_; (void)c;     Value K_54384 = c[0]; Value i_54385 = c[1]; Value T5_54386 = c[2]; 
Value P15_54387 = f139(K_54384, T5_54386, made(SHAPE(1296), {Value(0.2)})); Value w_54388 = (less(({ const Value t111628 = T5_54386; ({ const Value t111629[] = {Value(1.0)}; invoke(t111628, NM(158), SITE(74005), t111629, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_54389 = ({ const Value t111630 = K_54384; ({ const Value t111631[] = {add(TX(6692), get(i_54385, NM(78), SITE(74006))), Value((num(({ const Value t111632[] = {({ const Value t111633 = get(get(K_54384, NM(151), SITE(74007)), NM(345), SITE(74008)); truthy(t111633) ? t111633 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_256, undefined, t111632, uint32_t(3)); })) * 0.09))}; invoke(t111630, NM(391), SITE(74009), t111631, uint32_t(2)); }); }); bool go4_54390 = less(get(get(K_54384, NM(151), SITE(74010)), NM(135), SITE(74011)), Value((-9.0)), 1);
(void)({ const Value t111634 = P15_54387; ({ const Value t111635[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t111634, NM(113), SITE(74012), t111635, uint32_t(5)); }); });
(void)({ const Value t111636 = P15_54387; ({ const Value t111637[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_54385, NM(137), SITE(74013))}; invoke(t111636, NM(284), SITE(74014), t111637, uint32_t(9)); }); });
(void)({ const Value t111638 = P15_54387; ({ const Value t111639[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t111638, NM(113), SITE(74015), t111639, uint32_t(5)); }); });
(void)({ const Value t111640 = P15_54387; ({ const Value t111641[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_54388}; invoke(t111640, NM(275), SITE(74016), t111641, uint32_t(2)); }); });
(void)({ const Value t111642 = P15_54387; ({ const Value t111643[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t111642, NM(280), SITE(74017), t111643, uint32_t(2)); }); });
(void)({ const Value t111644 = P15_54387; ({ const Value t111645[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t111644, NM(275), SITE(74018), t111645, uint32_t(2)); }); });
if (less(get(K_54384, NM(358), SITE(74019)), Value(0.4), 1)) {
(void)({ const Value t111646 = P15_54387; ({ const Value t111647[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t111648 = P15_54387; ({ const Value t111649[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t111648, NM(279), SITE(74020), t111649, uint32_t(1)); }); }), Value(false)}; invoke(t111646, NM(275), SITE(74021), t111647, uint32_t(3)); }); });
}
(void)({ const Value t111650 = P15_54387; ({ const Value t111651[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_54385, NM(137), SITE(74022)), Value(1.0))}; invoke(t111650, NM(284), SITE(74023), t111651, uint32_t(9)); }); });
(void)({ const Value t111652 = P15_54387; ({ const Value t111653[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_54387, NM(269), SITE(74024)), Value(0.7)}; invoke(t111652, NM(276), SITE(74025), t111653, uint32_t(3)); }); });
Value l_54391 = Value(array()); Value s2_54392 = Value(array());
{ double e_54393 = 0.0;
for (; (e_54393 < 4.0); (e_54393 = (e_54393 + 1.0))) {
{
Value q2_54394 = add((go4_54390 ? t_54389 : Value(0.6)), Value(((e_54393 * M_PI) / 2.0))); double u_54395 = std::cos(num(q2_54394)); double v_54396 = std::sin(num(q2_54394));
(void)({ const Value t111655 = l_54391; ({ const Value t111656[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_54395 * 12.0)), Value((17.0 + (v_54396 * 12.0)))})})}; invoke(t111655, NM(2), SITE(74026), t111656, uint32_t(1)); }); });
{ double k_54397 = 0.0;
for (; (k_54397 <= 6.0); (k_54397 = (k_54397 + 1.0))) {
{
double r_54398 = (2.6 + (k_54397 * 1.55));
(void)({ const Value t111658 = s2_54392; ({ const Value t111659[] = {listed({listed({Value((u_54395 * r_54398)), Value((17.0 + (v_54396 * r_54398)))}), listed({Value(((u_54395 * r_54398) - (v_54396 * 1.9))), Value(((17.0 + (v_54396 * r_54398)) + (u_54395 * 1.9)))})})}; invoke(t111658, NM(2), SITE(74027), t111659, uint32_t(1)); }); });
}
} }
(void)({ const Value t111660 = s2_54392; ({ const Value t111661[] = {listed({listed({Value(((u_54395 * 2.6) - (v_54396 * 1.9))), Value(((17.0 + (v_54396 * 2.6)) + (u_54395 * 1.9)))}), listed({Value(((u_54395 * 11.9) - (v_54396 * 1.9))), Value(((17.0 + (v_54396 * 11.9)) + (u_54395 * 1.9)))})})}; invoke(t111660, NM(2), SITE(74028), t111661, uint32_t(1)); }); });
}
} }
(void)({ const Value t111662 = P15_54387; ({ const Value t111663[] = {s2_54392, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T5_54386, NM(265), SITE(74029))))))}; invoke(t111662, NM(276), SITE(74030), t111663, uint32_t(3)); }); });
(void)({ const Value t111664 = P15_54387; ({ const Value t111665[] = {l_54391, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T5_54386, NM(265), SITE(74031))))))}; invoke(t111664, NM(276), SITE(74032), t111665, uint32_t(3)); }); });
(void)({ const Value t111666 = P15_54387; ({ const Value t111667[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t111666, NM(262), SITE(74033), t111667, uint32_t(4)); }); });
return undefined;
}
// function 17651
Value w8058(const Call& c) { (void)c;     Value v_54820 = c[0]; 
return Value((num(v_54820) * 0.9));
}
// tanks 18024
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55079 = c[0]; Value r_55080 = c[1]; Value s2_55081 = c[2]; 
double n3_55082 = (3.0 + double(i32((num(({ const Value t113699[] = {Value(2.0)}; call(r_55080, undefined, t113699, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_55083 = 0.0;
for (; (e_55083 < n3_55082); (e_55083 = (e_55083 + 1.0))) {
{
double w_55084 = (15.0 + (7.0 * num(({ const Value t113701[] = {s2_55081, Value(e_55083)}; call(G.hash_260, undefined, t113701, uint32_t(2)); })))); double a2_55085 = ((e_55083 - (n3_55082 / 2.0)) * 23.0); double h4_55086 = (11.0 + (5.0 * num(({ const Value t113702[] = {s2_55081, Value(e_55083), Value(1.0)}; call(G.hash_260, undefined, t113702, uint32_t(3)); }))));
(void)({ const Value t113703 = P15_55079; ({ const Value t113704[] = {Value(a2_55085), Value((-1.0)), Value(w_55084), Value((h4_55086 + 1.0)), ({ Value t113706 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t113706, double(i32((num(({ const Value t113705[] = {s2_55081, Value(e_55083), Value(2.0)}; call(G.hash_260, undefined, t113705, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t113703, NM(285), SITE(75235), t113704, uint32_t(5)); }); });
(void)({ const Value t113707 = P15_55079; ({ const Value t113708[] = {listed({listed({listed({Value(a2_55085), Value(h4_55086)}), listed({Value((a2_55085 + w_55084)), Value(h4_55086)})}), listed({listed({Value((a2_55085 + (w_55084 * 0.2))), Value(0.0)}), listed({Value((a2_55085 + (w_55084 * 0.7))), Value(h4_55086)})})}), get(P15_55079, NM(269), SITE(75236)), Value(0.7)}; invoke(t113707, NM(276), SITE(75237), t113708, uint32_t(3)); }); });
}
} }
(void)({ const Value t113709 = P15_55079; ({ const Value t113710[] = {listed({listed({listed({Value(((-n3_55082) * 11.5)), Value(2.0)}), listed({Value((n3_55082 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t113709, NM(276), SITE(75238), t113710, uint32_t(3)); }); });
return undefined;
}
// function 18622
Value w8147(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55316 = c.fn->held_()[0];  Value K_55317 = c[0]; Value i_55318 = c[1]; Value T5_55319 = c[2]; 
if (truthy(({ const Value t114165[] = {K_55317, i_55318, Value(200.0)}; call(G.wet2_767, undefined, t114165, uint32_t(3)); }))) {
(void)({ const Value t114166 = G.sights3_716; const Value t114167 = element(t114166, k_55316); ({ const Value t114168[] = {K_55317, i_55318, T5_55319}; call(t114167, t114166, t114168, uint32_t(3)); }); });
}
return undefined;
}
// plough 19729
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value K_55746 = c[0]; Value q2_55747 = c[1]; Value T5_55748 = c[2]; 
Value doy_55749 = ({ const Value t115217[] = {K_55746}; call(G.doyOf_468, undefined, t115217, uint32_t(1)); }); bool on13_55750 = ((less(doy_55749, Value(250.0), 1) && less(doy_55749, Value(330.0), 0)) || (less(doy_55749, Value(66.0), 1) && less(doy_55749, Value(118.0), 0))); Value g_55751 = ({ const Value t115218[] = {K_55746, Value(80.0), Value(2.0), Value((num(({ const Value t115219 = T5_55748; ({ const Value t115220[] = {Value(1.0)}; invoke(t115219, NM(158), SITE(76223), t115220, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115218, uint32_t(4)); }); Value X_55752 = ((on13_55750 && less(get(get(K_55746, NM(151), SITE(76227)), NM(520), SITE(76228)), Value(0.4), 0)) ? ({ Value t115221 = get(q2_55747, NM(78), SITE(76224)); add(t115221, get(g_55751, NM(7), SITE(76225))); }) : get(q2_55747, NM(78), SITE(76226))); Value d_55753 = get(g_55751, NM(145), SITE(76229));
(void)({ const Value t115222 = K_55746; ({ const Value t115223[] = {made(SHAPE(1320), {TX(1881), X_55752, d_55753, Value((on13_55750 ? 2.0 : 0.0)), Value(4.6), ({ Value t115224 = listed({TX(1293), TX(6741), TX(6742)}); element(t115224, Jmod(std::fabs(num(get(q2_55747, NM(141), SITE(76230)))), 3.0)); }), get(g_55751, NM(111), SITE(76231)), Value(less(get(get(K_55746, NM(192), SITE(76232)), NM(378), SITE(76233)), Value(1.0), 1))}), get(q2_55747, NM(139), SITE(76234)), get(T5_55748, NM(1473), SITE(76235))}; invoke(t115222, NM(1513), SITE(76236), t115223, uint32_t(3)); }); });
const Value t115227 = listOf(({ const Value t115225 = T5_55748; ({ const Value t115226[] = {Value((num(X_55752) - (num(d_55753) * 3.4)))}; invoke(t115225, NM(54), SITE(76237), t115226, uint32_t(1)); }); })); Value x_55754 = element(t115227, 0.0); Value y_55755 = element(t115227, 1.0); Value P15_55756 = ({ Value t115229 = ({ Obj* t115228 = object(3); copyInto(t115228, T5_55748); t115228->put(NM(7), x_55754); t115228->put(NM(8), y_55755); Value{t115228}; }); f139(K_55746, t115229, made(SHAPE(231), {d_55753})); });
(void)({ const Value t115230 = P15_55756; ({ const Value t115231[] = {({ Arr* t115232 = array(3); t115232->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t115232->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t115232, ({ const Value t115233 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t115234[] = {Value(function(w8234, "", 1, {}, 2))}; invoke(t115233, NM(16), SITE(76238), t115234, uint32_t(1)); }); })); Value{t115232}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t115230, NM(276), SITE(76239), t115231, uint32_t(3)); }); });
if ((on13_55750 && less(get(get(K_55746, NM(192), SITE(76240)), NM(378), SITE(76241)), Value((-2.0)), 1))) {
{
const Value t115235 = K_55746; needObject(t115235); Value c2_55758 = get(t115235, NM(160), SITE(76242));
(void)({ const Value t115236 = c2_55758; invoke(t115236, NM(180), SITE(76243), nullptr, uint32_t(0)); });
{ double e_55759 = 0.0;
for (; (e_55759 < 11.0); (e_55759 = (e_55759 + 1.0))) {
(void)({ const Value t115238 = K_55746; ({ const Value t115239[] = {c2_55758, ({ const Value t115240 = P15_55756; ({ const Value t115241[] = {Value(({ double t115243 = ((-4.0) - (1.5 * e_55759)); (t115243 + (1.4 * std::sin(({ double t115242 = (num(get(K_55746, NM(154), SITE(76244))) * 0.9); (t115242 + (e_55759 * 2.0)); })))); }))}; invoke(t115240, NM(114), SITE(76245), t115241, uint32_t(1)); }); }), ({ const Value t115244 = P15_55756; ({ const Value t115245[] = {Value(({ double t115248 = (1.4 + (1.6 * num(({ const Value t115246[] = {get(q2_55747, NM(141), SITE(76246)), Value(e_55759)}; call(G.hash_260, undefined, t115246, uint32_t(2)); })))); (t115248 + (0.8 * std::sin(({ double t115247 = (num(get(K_55746, NM(154), SITE(76247))) * 1.3); (t115247 + e_55759); })))); }))}; invoke(t115244, NM(271), SITE(76248), t115245, uint32_t(1)); }); }), Value((0.5 * num(get(T5_55748, NM(265), SITE(76249))))), Value(({ double t115249 = (num(get(K_55746, NM(154), SITE(76250))) * 19.0); (t115249 + (e_55759 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t115238, NM(1521), SITE(76251), t115239, uint32_t(8)); }); });
} }
(void)({ const Value t115254 = ({ const Value t115250 = K_55746; ({ const Value t115251[] = {({ const Value t115252 = K_55746; ({ const Value t115253[] = {get(get(K_55746, NM(192), SITE(76252)), NM(49), SITE(76253)), G.WHITE2_459, Value((0.5 * num(get(get(K_55746, NM(192), SITE(76254)), NM(293), SITE(76255)))))}; invoke(t115252, NM(264), SITE(76256), t115253, uint32_t(3)); }); })}; invoke(t115250, NM(263), SITE(76257), t115251, uint32_t(1)); }); }); set(c2_55758, NM(179), t115254, SITE(76258)); t115254; });
(void)({ const double t115255 = 1.1; set(c2_55758, NM(183), Value(t115255), SITE(76259)); t115255; });
(void)({ const Value t115256 = c2_55758; invoke(t115256, NM(184), SITE(76260), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 23156
Value w8388(const Call& c) { (void)c;     Value q2_56381 = c[0]; 
return ({ const Value t116396 = q2_56381; invoke(t116396, NM(611), SITE(76771), nullptr, uint32_t(0)); });
}
// bezierCurveTo 26118
Value w8408(const Call& c) { (void)c;   Box* ox_56457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56453 = c.fn->held_()[2]; const Value B13_56455 = c.fn->held_()[3]; const Value P15_56456 = c.fn->held_()[4];  Value a3_56478 = c[0]; Value b2_56479 = c[1]; Value c2_56480 = c[2]; Value d_56481 = c[3]; Value x_56482 = c[4]; Value y_56483 = c[5]; 
(void)({ Value t116603 = add(x_56482, ox_56457->v); f8405(t116603, add(y_56483, oy_56458->v), B13_56455, P15_56456); });
(void)({ const Value t116604 = p_56453; ({ const Value t116605[] = {add(a3_56478, ox_56457->v), add(b2_56479, oy_56458->v), add(c2_56480, ox_56457->v), add(d_56481, oy_56458->v), add(x_56482, ox_56457->v), add(y_56483, oy_56458->v)}; invoke(t116604, NM(244), SITE(76862), t116605, uint32_t(6)); }); });
return undefined;
}
// do 28931
Value w8526(const Call& c) { (void)c;     Value q2_56810 = c[0]; 
(void)({ const double t117415 = 0.7; set(q2_56810, NM(225), Value(t117415), SITE(77462)); t117415; });
return undefined;
}
// fresh 29325
Value w8547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t117505 = null; set(self, NM(1847), t117505, SITE(77573)); t117505; });
(void)({ const bool t117506 = false; set(self, NM(2790), Value(t117506), SITE(77574)); t117506; });
(void)({ const Value t117507 = null; set(self, NM(2789), t117507, SITE(77575)); t117507; });
(void)({ const Value t117508 = null; set(self, NM(2067), t117508, SITE(77576)); t117508; });
(void)({ const bool t117509 = false; set(self, NM(2791), Value(t117509), SITE(77577)); t117509; });
(void)({ const bool t117510 = false; set(self, NM(2446), Value(t117510), SITE(77578)); t117510; });
(void)({ const Value t117511 = null; set(self, NM(2792), t117511, SITE(77579)); t117511; });
(void)({ const double t117512 = 0.0; set(self, NM(563), Value(t117512), SITE(77580)); t117512; });
return undefined;
}
// beside 29437
Value w8561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56921 = c[0]; Value s2_56922 = c[1]; Value v_56923 = c[2]; Value here3_56924 = c[3]; Value off3_56925 = c[4]; 
Value T5_56926 = get(self, NM(562), SITE(77723)); double me_56927 = Jmax(0.0, num(({ const Value t117675 = T5_56926; ({ const Value t117676[] = {get(T5_56926, NM(581), SITE(77724))}; invoke(t117675, NM(511), SITE(77725), t117676, uint32_t(1)); }); })));
for (Walk t117677(get(T5_56926, NM(204), SITE(77726))); t117677.next();) { Value o2_56933 = t117677.now();
if (truthy(({ const bool t117681 = (((less(get(o2_56933, NM(145), SITE(77727)), Value(0.0), 1) && !truthy(get(o2_56933, NM(743), SITE(77728)))) && !truthy(get(o2_56933, NM(553), SITE(77729)))) && !truthy(get(o2_56933, NM(2769), SITE(77730)))); !t117681 ? Value(t117681) : ({ const Value t117680 = get(o2_56933, NM(765), SITE(77731)); truthy(t117680) ? t117680 : ({ const Value t117679 = ({ const Value t117678 = get(o2_56933, NM(1395), SITE(77732)); !truthy(t117678) ? t117678 : get(get(get(T5_56926, NM(4), SITE(77733)), NM(79), SITE(77734)), NM(499), SITE(77735)); }); !truthy(t117679) ? t117679 : Value(less(v_56923, Value(45.0), 1)); }); }); }))) {
{
double d2_56934 = (num(get(o2_56933, NM(78), SITE(77736))) - num(s2_56922)); bool by3_56935 = ((((std::fabs(d2_56934) < 15.0) && less(v_56923, Value(25.0), 1)) && !truthy(off3_56925)) && (std::fabs((num(get(o2_56933, NM(54), SITE(77737))) - me_56927)) > 0.45));
(void)({ const Value t117685 = (by3_56935 ? add(({ const Value t117682 = get(o2_56933, NM(2088), SITE(77738)); truthy(t117682) ? t117682 : Value(0.0); }), dt_56921) : Value(Jmax(0.0, ({ Value t117684 = ({ const Value t117683 = get(o2_56933, NM(2088), SITE(77739)); truthy(t117683) ? t117683 : Value(0.0); }); (num(t117684) - (num(dt_56921) * 2.0)); })))); set(o2_56933, NM(2088), t117685, SITE(77740)); t117685; });
if (truthy(({ const Value t117693 = ({ const Value t117692 = ({ const Value t117691 = ({ const Value t117690 = ({ const Value t117689 = ({ const Value t117687 = ({ const Value t117686 = get(self, NM(1847), SITE(77741)); truthy(t117686) ? t117686 : get(o2_56933, NM(2348), SITE(77742)); }); truthy(t117687) ? t117687 : off3_56925; }); truthy(t117689) ? t117689 : Value(({ Value t117688 = get(T5_56926, NM(154), SITE(77743)); less(t117688, get(self, NM(2181), SITE(77744)), 0); })); }); truthy(t117690) ? t117690 : Value(less(v_56923, Value(25.0), 0)); }); truthy(t117691) ? t117691 : Value((std::fabs(d2_56934) > 35.0)); }); truthy(t117692) ? t117692 : Value((std::fabs((num(get(o2_56933, NM(188), SITE(77745))) - num(v_56923))) > 9.0)); }); truthy(t117693) ? t117693 : get(self, NM(2789), SITE(77746)); }))) {
continue;
}
bool may_56936 = (equal(get(here3_56924, NM(497), SITE(77747)), Value(0.0)) || (!truthy(get(get(get(T5_56926, NM(4), SITE(77748)), NM(79), SITE(77749)), NM(499), SITE(77750))) && equal(get(o2_56933, NM(765), SITE(77751)), TX(6889))));
if (((!may_56936 || !((less(get(self, NM(563), SITE(77752)), Value(0.5), 1) && less(get(o2_56933, NM(1173), SITE(77753)), Value(2.0), 1)) || less(get(o2_56933, NM(2088), SITE(77754)), Value(1.5), 1))) || (less(get(o2_56933, NM(2799), SITE(77755)), Value(100000000.0), 0) && ({ Value t117694 = get(o2_56933, NM(2799), SITE(77756)); less(t117694, Value((num(v_56923) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t117699 = made(SHAPE(1396), {o2_56933, ({ const Value t117695 = self; ({ const Value t117696[] = {Value(2000.0), Value(6000.0)}; invoke(t117695, NM(458), SITE(77757), t117696, uint32_t(2)); }); }), ({ const Value t117697 = self; ({ const Value t117698[] = {Value(6.0), Value(10.0)}; invoke(t117697, NM(458), SITE(77758), t117698, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_56923}); set(self, NM(1847), t117699, SITE(77759)); t117699; });
(void)({ const Value t117701 = o2_56933; Value t117700 = get(t117701, NM(1048), SITE(77760)); if (!truthy(t117700)) { t117700 = get(o2_56933, NM(1395), SITE(77762)); set(t117701, NM(1048), t117700, SITE(77761)); } t117700; });
({ const Value t117702 = get(self, NM(1888), SITE(77763)); const Value t117704 = get(t117702, NM(1847), SITE(77764)); const double t117705 = (num(t117704) + 1.0); set(t117702, NM(1847), Value(t117705), SITE(77765)); t117705; });
}
}
}
Value r_56928 = get(self, NM(1847), SITE(77766));
(void)({ const bool t117706 = !!truthy(r_56928); set(self, NM(2790), Value(t117706), SITE(77767)); t117706; });
if (!truthy(r_56928)) {
return undefined;
}
Value o_56929 = get(r_56928, NM(143), SITE(77768)); double d_56930 = (num(get(o_56929, NM(78), SITE(77769))) - num(s2_56922));
(void)({ const Value t117707 = r_56928; const Value t117709 = get(t117707, NM(153), SITE(77770)); const Value t117710 = add(t117709, dt_56921); set(t117707, NM(153), t117710, SITE(77771)); t117710; });
(void)({ const Value t117711 = r_56928; const Value t117713 = get(t117711, NM(12), SITE(77772)); const double t117714 = (num(t117713) - (num(v_56923) * num(dt_56921))); set(t117711, NM(12), Value(t117714), SITE(77773)); t117714; });
(void)({ const Value t117715 = ((std::fabs(d_56930) > 70.0) ? add(get(r_56928, NM(1486), SITE(77774)), dt_56921) : Value(0.0)); set(r_56928, NM(1486), t117715, SITE(77775)); t117715; });
(void)({ const double t117716 = Jmax(num(get(r_56928, NM(188), SITE(77776))), num(v_56923)); set(r_56928, NM(188), Value(t117716), SITE(77777)); t117716; });
if ((!truthy(get(r_56928, NM(115), SITE(77778))) && (less(get(T5_56926, NM(2675), SITE(77779)), Value(7.0), 0) || (equal(get(T5_56926, NM(564), SITE(77780)), Value(1.0)) && (me_56927 < 0.5))))) {
(void)({ const double t117718 = ((((d_56930 > (-3.0)) && ({ Value t117717 = get(o_56929, NM(109), SITE(77781)); less(t117717, add(v_56923, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_56928, NM(115), Value(t117718), SITE(77782)); t117718; });
} else {
if (truthy(({ const Value t117720 = ({ const Value t117719 = get(r_56928, NM(115), SITE(77783)); !truthy(t117719) ? t117719 : Value(less(get(T5_56926, NM(2675), SITE(77784)), Value(9.0), 1)); }); !truthy(t117720) ? t117720 : Value((std::fabs((num(get(T5_56926, NM(564), SITE(77785))) - me_56927)) < 0.1)); }))) {
(void)({ const double t117721 = 0.0; set(r_56928, NM(115), Value(t117721), SITE(77786)); t117721; });
}
}
Value x_56931 = ({ const Value t117722 = get(r_56928, NM(115), SITE(77787)); truthy(t117722) ? t117722 : Value(((4.5 * std::sin((num(get(r_56928, NM(153), SITE(77788))) * 0.42))) + 1.5)); });
(void)({ const Value t117726 = ({ Value t117725 = ({ Value t117724 = ({ const Value t117723[] = {Value((0.11 * (num(x_56931) - d_56930))), Value((-2.4)), Value(2.4)}; call(G.clamp4_256, undefined, t117723, uint32_t(3)); }); add(t117724, Value((0.6 * (num(v_56923) - num(get(o_56929, NM(188), SITE(77789))))))); }); add(t117725, Value((0.5 * num(get(self, NM(563), SITE(77790)))))); }); set(o_56929, NM(2536), t117726, SITE(77791)); t117726; });
(void)({ const bool t117727 = (equal(get(o_56929, NM(549), SITE(77792)), Value(1.0)) && (me_56927 < 0.5)); set(o_56929, NM(1058), Value(t117727), SITE(77793)); t117727; });
if (truthy(({ const bool t117731 = ((!truthy(get(r_56928, NM(2117), SITE(77794))) && ({ Value t117728 = get(o_56929, NM(2088), SITE(77795)); less(t117728, get(r_56928, NM(1243), SITE(77796)), 3); })) && !truthy(get(r_56928, NM(115), SITE(77797)))); !t117731 ? Value(t117731) : ({ const Value t117729 = get(T5_56926, NM(1370), SITE(77798)); ({ const Value t117730[] = {o_56929, Value(3.0), TX(3178)}; invoke(t117729, NM(2753), SITE(77799), t117730, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t117732 = true; set(r_56928, NM(2117), Value(t117732), SITE(77800)); t117732; });
(void)({ const double t117733 = 0.5; set(o_56929, NM(225), Value(t117733), SITE(77801)); t117733; });
(void)({ const double t117734 = 2.2; set(o_56929, NM(725), Value(t117734), SITE(77802)); t117734; });
({ const Value t117735 = get(self, NM(1888), SITE(77803)); const Value t117737 = get(t117735, NM(2386), SITE(77804)); const double t117738 = (num(t117737) + 1.0); set(t117735, NM(2386), Value(t117738), SITE(77805)); t117738; });
(void)({ const double t117742 = ({ Value t117741 = get(r_56928, NM(12), SITE(77806)); Jmin(num(t117741), num(({ const Value t117739 = self; ({ const Value t117740[] = {Value(1200.0), Value(3500.0)}; invoke(t117739, NM(458), SITE(77807), t117740, uint32_t(2)); }); }))); }); set(r_56928, NM(12), Value(t117742), SITE(77808)); t117742; });
(void)({ const Value t117746 = ({ Value t117745 = get(T5_56926, NM(154), SITE(77809)); add(t117745, ({ const Value t117743 = self; ({ const Value t117744[] = {Value(240.0), Value(540.0)}; invoke(t117743, NM(458), SITE(77810), t117744, uint32_t(2)); }); })); }); set(self, NM(2181), t117746, SITE(77811)); t117746; });
}
}
bool sign4_56932 = (less(get(o_56929, NM(2799), SITE(77812)), Value(100000000.0), 0) && ({ double t117750 = std::sqrt(({ double t117749 = Jpow(num(get(o_56929, NM(2799), SITE(77813))), 2.0); (t117749 + ({ double t117748 = (2.0 * num(get(o_56929, NM(761), SITE(77814)))); (t117748 * Jmax(0.0, ({ Value t117747 = get(o_56929, NM(2800), SITE(77815)); (num(t117747) - num(get(o_56929, NM(78), SITE(77816)))); }))); })); })); less(Value(t117750), add(get(o_56929, NM(188), SITE(77817)), Value(3.0)), 0); }));
if (truthy(({ const Value t117760 = ({ const Value t117757 = ({ const Value t117756 = ({ const Value t117755 = ({ const Value t117754 = ({ const Value t117753 = ({ const bool t117752 = sign4_56932; t117752 ? Value(t117752) : ({ const Value t117751 = get(here3_56924, NM(497), SITE(77818)); !truthy(t117751) ? t117751 : get(get(get(T5_56926, NM(4), SITE(77819)), NM(79), SITE(77820)), NM(499), SITE(77821)); }); }); truthy(t117753) ? t117753 : Value(less(get(r_56928, NM(12), SITE(77822)), Value(0.0), 0)); }); truthy(t117754) ? t117754 : Value(less(get(r_56928, NM(1486), SITE(77823)), Value(3.0), 1)); }); truthy(t117755) ? t117755 : Value(less(v_56923, Value(22.0), 0)); }); truthy(t117756) ? t117756 : Value((less(v_56923, Value((num(get(r_56928, NM(188), SITE(77824))) - 5.0)), 0) && !truthy(get(r_56928, NM(115), SITE(77825))))); }); truthy(t117757) ? t117757 : off3_56925; }); truthy(t117760) ? t117760 : Value(!truthy(({ const Value t117758 = get(T5_56926, NM(204), SITE(77826)); ({ const Value t117759[] = {o_56929}; invoke(t117758, NM(306), SITE(77827), t117759, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t117761 = ({ 0.0; undefined; }); set(o_56929, NM(2536), t117761, SITE(77828)); t117761; });
(void)({ const bool t117762 = false; set(o_56929, NM(1058), Value(t117762), SITE(77829)); t117762; });
(void)({ const bool t117763 = true; set(o_56929, NM(2348), Value(t117763), SITE(77830)); t117763; });
Value to2_56937 = ((({ double t117764 = (num(get(o_56929, NM(13), SITE(77831))) * 0.95); less(Value(t117764), add(v_56923, Value(7.0)), 1); }) && (d_56930 > (-8.0))) ? add(v_56923, Value(9.0)) : Value((num(v_56923) - 7.0))); double lim9_56938 = (num(get(here3_56924, NM(497), SITE(77832))) / 3.6);
if ((!sign4_56932 && less(get(r_56928, NM(1486), SITE(77833)), Value(3.0), 2))) {
{
(void)({ const double t117765 = Jmin(num(get(o_56929, NM(109), SITE(77834))), num(to2_56937)); set(o_56929, NM(499), Value(t117765), SITE(77835)); t117765; });
if (truthy(({ const double t117766 = lim9_56938; !truthy(t117766) ? Value(t117766) : Value(equal(get(o_56929, NM(765), SITE(77836)), TX(6889))); }))) {
(void)({ const Value t117768 = ({ const Value t117767[] = {Value((num(to2_56937) / lim9_56938)), Value(1.0), Value(2.4)}; call(G.clamp4_256, undefined, t117767, uint32_t(3)); }); set(o_56929, NM(511), t117768, SITE(77837)); t117768; });
}
}
}
(void)({ const double t117769 = 0.0; set(o_56929, NM(2478), Value(t117769), SITE(77838)); t117769; });
(void)({ const Value t117770 = null; set(self, NM(1847), t117770, SITE(77839)); t117770; });
(void)({ const bool t117771 = false; set(self, NM(2790), Value(t117771), SITE(77840)); t117771; });
(void)({ const double t117773 = ({ Value t117772 = get(self, NM(2181), SITE(77841)); Jmax(num(t117772), num(add(get(T5_56926, NM(154), SITE(77842)), Value(60.0)))); }); set(self, NM(2181), Value(t117773), SITE(77843)); t117773; });
}
}
return undefined;
}
// function 29648
Value w8585(const Call& c) { (void)c;   const Value used_57046 = c.fn->held_()[0];  Value i_57049 = c[0]; 
return Value(!truthy(({ const Value t118077 = used_57046; ({ const Value t118078[] = {i_57049}; invoke(t118077, NM(58), SITE(78153), t118078, uint32_t(1)); }); })));
}
// rate 30433
Value w8657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57414 = c[0]; 
return Value(({ double t118992 = ({ double t118990 = (1.25 * num(get(self, NM(799), SITE(79157)))); (t118990 * (truthy(get(o_57414, NM(755), SITE(79158))) ? 0.78 : 1.0)); }); Jmin(t118992, num(({ const Value t118991[] = {o_57414}; call(G.slide_1142, undefined, t118991, uint32_t(1)); }))); }));
}
// nerve 30983
Value w8718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57759 = c[0]; 
return ({ const Value t119741 = o_57759; Value t119740 = get(t119741, NM(2845), SITE(79851)); if (t119740.none()) { t119740 = Value((0.04 + (0.34 * num(({ const Value t119742 = get(self, NM(562), SITE(79853)); invoke(t119742, NM(1305), SITE(79854), nullptr, uint32_t(0)); }))))); set(t119741, NM(2845), t119740, SITE(79852)); } t119740; });
}
// room 31623
Value w8770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58049 = c[0]; 
Value E2_58050 = get(self, NM(316), SITE(80903));
if (!truthy(E2_58050)) {
return Value((-9.0));
}
bool me_58051 = equal(o_58049, self); Value X_58052 = (me_58051 ? get(self, NM(78), SITE(80904)) : get(o_58049, NM(78), SITE(80905))); Value dir_58053 = (me_58051 ? Value(1.0) : get(o_58049, NM(145), SITE(80906))); double v_58054 = ((num(({ const Value t120727 = get(o_58049, NM(188), SITE(80907)); truthy(t120727) ? t120727 : Value(0.0); })) * num(dir_58053)) * 0.6);
double free4_58055 = 9.0;
{ double k_58057 = 0.0;
for (; (k_58057 < (me_58051 ? 4.0 : 6.0)); (k_58057 = (k_58057 + 1.0))) {
(void)(free4_58055 = ({ double t120731 = free4_58055; Jmin(t120731, num(({ const Value t120729 = E2_58050; ({ const Value t120730[] = {add(X_58052, Value(((k_58057 * v_58054) * (me_58051 ? 1.0 : 0.8)))), dir_58053}; invoke(t120729, NM(1329), SITE(80908), t120730, uint32_t(2)); }); }))); }));
} }
{
double l_58058 = (num(({ const Value t120732 = get(o_58049, NM(59), SITE(80909)); truthy(t120732) ? t120732 : Value(4.6); })) / 2.0);
(void)(free4_58055 = ({ double t120737 = free4_58055; Value t120738 = ({ const Value t120733 = E2_58050; ({ const Value t120734[] = {Value((num(X_58052) - l_58058)), dir_58053}; invoke(t120733, NM(1329), SITE(80910), t120734, uint32_t(2)); }); }); Jmin(Jmin(t120737, num(t120738)), num(({ const Value t120735 = E2_58050; ({ const Value t120736[] = {add(X_58052, Value(l_58058)), dir_58053}; invoke(t120735, NM(1329), SITE(80911), t120736, uint32_t(2)); }); }))); }));
}
Value q2_58056 = ({ const Value t120739 = get(self, NM(4), SITE(80912)); ({ const Value t120740[] = {X_58052}; invoke(t120739, NM(147), SITE(80913), t120740, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t120742 = ({ Value t120741 = add(Value(1.9), (less(dir_58053, Value(0.0), 1) ? get(q2_58056, NM(1344), SITE(80914)) : get(q2_58056, NM(363), SITE(80915)))); add(t120741, Value(free4_58055)); }); (num(t120742) - (equal(get(o_58049, NM(164), SITE(80917)), TX(2048)) ? 0.3 : (truthy(get(o_58049, NM(755), SITE(80916))) ? 1.27 : 0.95))); }))) / (me_58051 ? 2.4 : 3.7)));
}
// function 31846
Value w8796(const Call& c) { Globals& G = *now_; (void)c;   const Value o_58174 = c.fn->held_()[0]; const Value near13_58185 = c.fn->held_()[1];  Value x_58192 = c[0]; 
return ({ const bool t121119 = (({ Value t121114 = get(x_58192, NM(78), SITE(81285)); less(t121114, get(o_58174, NM(78), SITE(81286)), 1); }) && (f8795(x_58192, o_58174) < 2.5)); !t121119 ? Value(t121119) : ({ const Value t121115[] = {x_58192, get(o_58174, NM(54), SITE(81287)), Value((num(add(({ Value t121118 = ({ const Value t121116[] = {x_58192}; call(G.halfOf_1136, undefined, t121116, uint32_t(1)); }); add(t121118, ({ const Value t121117[] = {o_58174}; call(G.halfOf_1136, undefined, t121117, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near13_58185, undefined, t121115, uint32_t(3)); }); });
}
// cough 33087
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value t_58587 = c[0]; 
double j_58588 = ({ Value t122600 = ({ const Value t122598[] = {Value(0.0), ({ const Value t122599[] = {Value((num(t_58587) * 11.0))}; call(G.sin2_1192, undefined, t122599, uint32_t(1)); })}; call(G.max2_1195, undefined, t122598, uint32_t(2)); }); (num(t122600) * ((Jmod(num(t_58587), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1441), {Value((0.12 + (0.16 * j_58588))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_58588))});
}
// kiss 33213
Value w8919(const Call& c) { (void)c;      
return made(SHAPE(1455), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// bow 33216
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value t_58672 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t122742[] = {t_58672, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1203, undefined, t122742, uint32_t(4)); })))), Value((0.2 * num(({ const Value t122743[] = {t_58672, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1203, undefined, t122743, uint32_t(4)); }))))});
}
// say2 38351
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value K_59404 = c[0]; Value B13_59405 = c[1]; Value T5_59406 = c[2]; Value t_59407 = c[3]; Value x_59408 = c[4]; Value y_59409 = c[5]; Value h4_59410 = c[6]; Value c2_59411 = c[7]; Value t124347 = c[8]; if (t124347.undef()) t124347 = G.WARM8_1402; Value on13_59412 = t124347; 
return ({ const Value t124348 = B13_59405; ({ const Value t124349[] = {t_59407, x_59408, y_59409, h4_59410, ({ const Value t124350 = K_59404; ({ const Value t124351[] = {(less(get(get(K_59404, NM(192), SITE(84182)), NM(224), SITE(84183)), Value(0.01), 1) ? ({ const Value t124352 = K_59404; ({ const Value t124353[] = {({ const Value t124354 = T5_59406; ({ const Value t124355[] = {c2_59411}; invoke(t124354, NM(794), SITE(84177), t124355, uint32_t(1)); }); }), on13_59412, Value((0.85 * num(get(get(K_59404, NM(192), SITE(84178)), NM(224), SITE(84179)))))}; invoke(t124352, NM(264), SITE(84180), t124353, uint32_t(3)); }); }) : ({ const Value t124356 = T5_59406; ({ const Value t124357[] = {c2_59411}; invoke(t124356, NM(794), SITE(84181), t124357, uint32_t(1)); }); })), Value(0.97)}; invoke(t124350, NM(263), SITE(84184), t124351, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t124348, NM(39), SITE(84185), t124349, uint32_t(7)); }); });
}
// diner 38419
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value K_59462 = c[0]; Value i_59463 = c[1]; Value B13_59464 = c[2]; Value T5_59465 = c[3]; 
Value P15_59466 = get(T5_59465, NM(794), SITE(84249)); const Value t124489 = K_59462; needObject(t124489); Value L3_59467 = get(t124489, NM(192), SITE(84250)); Value red_59468 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky2_59469 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_59470 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t124490 = B13_59464; ({ const Value t124491[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t124492[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_59466, undefined, t124492, uint32_t(1)); })}; invoke(t124490, NM(245), SITE(84251), t124491, uint32_t(5)); }); });
(void)({ const Value t124493 = B13_59464; ({ const Value t124494[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t124495[] = {red_59468}; call(P15_59466, undefined, t124495, uint32_t(1)); }), Value(false)}; invoke(t124493, NM(245), SITE(84252), t124494, uint32_t(6)); }); });
(void)({ const Value t124496 = B13_59464; ({ const Value t124497[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t124498[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_59466, undefined, t124498, uint32_t(1)); })}; invoke(t124496, NM(245), SITE(84253), t124497, uint32_t(5)); }); });
(void)({ const Value t124499 = B13_59464; ({ const Value t124500[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t124501[] = {sky2_59469}; call(P15_59466, undefined, t124501, uint32_t(1)); })}; invoke(t124499, NM(245), SITE(84254), t124500, uint32_t(5)); }); });
(void)({ const Value t124502 = B13_59464; ({ const Value t124503[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t124504[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_59466, undefined, t124504, uint32_t(1)); }), Value(false)}; invoke(t124502, NM(245), SITE(84255), t124503, uint32_t(6)); }); });
(void)({ const Value t124505 = B13_59464; ({ const Value t124506[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t124507[] = {low9_59470}; call(P15_59466, undefined, t124507, uint32_t(1)); }), Value(false)}; invoke(t124505, NM(245), SITE(84256), t124506, uint32_t(6)); }); });
(void)({ const Value t124508 = B13_59464; ({ const Value t124509[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t124510[] = {red_59468}; call(P15_59466, undefined, t124510, uint32_t(1)); }), Value(false)}; invoke(t124508, NM(245), SITE(84257), t124509, uint32_t(6)); }); });
(void)({ const Value t124511 = B13_59464; ({ const Value t124512[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t124513[] = {red_59468}; call(P15_59466, undefined, t124513, uint32_t(1)); }), Value(false)}; invoke(t124511, NM(245), SITE(84258), t124512, uint32_t(6)); }); });
for (Walk t124514(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t124514.next();) { const Value t124515 = listOf(t124514.now()); Value x_59471 = element(t124515, 0.0); Value w_59472 = element(t124515, 1.0); Value k_59473 = element(t124515, 2.0);
(void)({ const Value t124516 = B13_59464; ({ const Value t124517[] = {x_59471, Value(0.62), w_59472, Value(3.05), ({ const Value t124518[] = {({ const Value t124519 = sky2_59469; ({ const Value t124520[] = {Value(function(w9147, "", 1, {k_59473}, 2))}; invoke(t124519, NM(16), SITE(84259), t124520, uint32_t(1)); }); })}; call(P15_59466, undefined, t124518, uint32_t(1)); }), Value(false)}; invoke(t124516, NM(245), SITE(84260), t124517, uint32_t(6)); }); });
}
if (less(get(B13_59464, NM(265), SITE(84261)), Value(6.0), 1)) {
(void)({ const Value t124521 = B13_59464; ({ const Value t124522[] = {({ Arr* t124523 = array(1); spread(t124523, ({ const Value t124524[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows_1408, undefined, t124524, uint32_t(3)); })); Value{t124523}; }), Value(0.6), Value(0.35)}; invoke(t124521, NM(276), SITE(84262), t124522, uint32_t(3)); }); });
}
(void)({ const Value t124525 = B13_59464; ({ const Value t124526[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t124527[] = {K_59462, T5_59465, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top_1410, undefined, t124527, uint32_t(3)); })}; invoke(t124525, NM(307), SITE(84263), t124526, uint32_t(2)); }); });
(void)({ const Value t124528 = T5_59465; ({ const Value t124529[] = {B13_59464}; invoke(t124528, NM(446), SITE(84264), t124529, uint32_t(1)); }); });
(void)({ const Value t124530 = B13_59464; ({ const Value t124531[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t124532[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_59466, undefined, t124532, uint32_t(1)); })}; invoke(t124530, NM(245), SITE(84265), t124531, uint32_t(5)); }); });
(void)({ const Value t124533 = B13_59464; ({ const Value t124534[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t124535[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_59466, undefined, t124535, uint32_t(1)); })}; invoke(t124533, NM(245), SITE(84266), t124534, uint32_t(5)); }); });
(void)({ const Value t124536 = B13_59464; ({ const Value t124537[] = {({ const Value t124538 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t124539[] = {Value(function(w9148, "", 1, {}, 2))}; invoke(t124538, NM(16), SITE(84267), t124539, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B13_59464, NM(265), SITE(84268)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t124536, NM(276), SITE(84269), t124537, uint32_t(4)); }); });
(void)({ const Value t124540 = B13_59464; ({ const Value t124541[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t124542[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_59466, undefined, t124542, uint32_t(1)); })}; invoke(t124540, NM(245), SITE(84270), t124541, uint32_t(5)); }); });
(void)({ const Value t124543[] = {K_59462, B13_59464, T5_59465, TX(6948), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_1407, undefined, t124543, uint32_t(9)); });
(void)({ const Value t124544 = B13_59464; ({ const Value t124545[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B13_59464, NM(265), SITE(84271)))))), Value(1.0), (less(get(L3_59467, NM(224), SITE(84272)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t124544, NM(276), SITE(84273), t124545, uint32_t(4)); }); });
if (!truthy(get(T5_59465, NM(425), SITE(84274)))) {
{
double h4_59476 = Jmod(num(({ const Value t124546 = get(get(K_59462, NM(152), SITE(84275)), NM(153), SITE(84276)); truthy(t124546) ? t124546 : Value(12.0); })), 24.0); double a2_59477 = (((h4_59476 / 12.0) * 2.0) * M_PI); double b_59478 = ((Jmod(h4_59476, 1.0) * 2.0) * M_PI);
(void)({ const Value t124547 = B13_59464; ({ const Value t124548[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t124549[] = {red_59468}; call(P15_59466, undefined, t124549, uint32_t(1)); })}; invoke(t124547, NM(262), SITE(84277), t124548, uint32_t(4)); }); });
(void)({ const Value t124550 = B13_59464; ({ const Value t124551[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t124552 = K_59462; ({ const Value t124553[] = {({ const Value t124554 = K_59462; ({ const Value t124555[] = {({ const Value t124556[] = {G.CREAM4_1403}; call(P15_59466, undefined, t124556, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L3_59467, NM(224), SITE(84278)))))}; invoke(t124554, NM(264), SITE(84279), t124555, uint32_t(3)); }); })}; invoke(t124552, NM(263), SITE(84280), t124553, uint32_t(1)); }); })}; invoke(t124550, NM(262), SITE(84281), t124551, uint32_t(4)); }); });
(void)({ const Value t124557 = B13_59464; ({ const Value t124558[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_59477)))), Value((5.1 + (0.24 * std::cos(a2_59477))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_59478)))), Value((5.1 + (0.4 * std::cos(b_59478))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t124557, NM(276), SITE(84282), t124558, uint32_t(4)); }); });
(void)({ const Value t124559[] = {B13_59464, T5_59465, Value((-14.0)), Value(5.0)}; call(G.bikeRow_1411, undefined, t124559, uint32_t(4)); });
(void)({ const Value t124560 = B13_59464; ({ const Value t124561[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t124562[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_59466, undefined, t124562, uint32_t(1)); }), Value(false)}; invoke(t124560, NM(245), SITE(84283), t124561, uint32_t(6)); }); });
(void)({ const Value t124563 = B13_59464; ({ const Value t124564[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t124565[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_59466, undefined, t124565, uint32_t(1)); })}; invoke(t124563, NM(245), SITE(84284), t124564, uint32_t(5)); }); });
(void)({ const Value t124566[] = {K_59462, B13_59464, T5_59465, TX(6949), Value(13.75), Value(2.76), Value(0.62), G.CREAM4_1403}; call(G.say2_1407, undefined, t124566, uint32_t(8)); });
}
}
return undefined;
}
// roomOf 39172
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value world_59728 = c[0]; Value i_59729 = c[1]; 
Value R5_59730 = ({ const Value t125324 = G.made3_1428; ({ const Value t125325[] = {i_59729}; invoke(t125324, NM(197), SITE(84630), t125325, uint32_t(1)); }); });
if (({ Value t125326 = R5_59730; equal(t125326, ({ 0.0; undefined; })); })) {
{
Value s2_59731 = get(get(world_59728, NM(79), SITE(84631)), NM(552), SITE(84632)); Value rk_59732 = ({ const Value t125327[] = {get(get(world_59728, NM(79), SITE(84633)), NM(50), SITE(84634)), i_59729}; call(G.kindOf_641, undefined, t125327, uint32_t(2)); }); Value q2_59733 = (truthy(({ const Value t125342 = element(G.ROOMS_1405, rk_59732); truthy(t125342) ? t125342 : ({ Value t125340; t125340 = ({ const Value t125341 = s2_59731; if (t125341.none()) goto L125339; get(t125341, NM(388), SITE(84640)); }); L125339: t125340; }); })) ? ({ const Value t125333 = element(G.ROOMS_1405, rk_59732); truthy(t125333) ? t125333 : ({ Value t125329; t125329 = ({ const Value t125330 = s2_59731; const Value t125331 = get(t125330, NM(446), SITE(84635)); if (t125331.none()) goto L125328; ({ const Value t125332[] = {i_59729}; call(t125331, t125330, t125332, uint32_t(1)); }); }); L125328: t125329; }); }) : ({ const Value t125338 = ({ const Value t125337 = ({ Value t125335 = G.ROOMS2_1427; element(t125335, ({ const Value t125334[] = {get(get(world_59728, NM(79), SITE(84636)), NM(50), SITE(84637)), i_59729}; call(G.kindOf_641, undefined, t125334, uint32_t(2)); })); }); truthy(t125337) ? t125337 : ({ Value t125336 = G.ROOMS2_1427; element(t125336, get(i_59729, NM(122), SITE(84638))); }); }); truthy(t125338) ? t125338 : get(G.ROOMS2_1427, NM(552), SITE(84639)); }));
(void)({ const Value t125343 = G.made3_1428; ({ const Value t125344[] = {i_59729, (R5_59730 = (truthy(q2_59733) ? ({ Obj* t125345 = object(1); copyInto(t125345, q2_59733); Value{t125345}; }) : null))}; invoke(t125343, NM(200), SITE(84641), t125344, uint32_t(2)); }); });
}
}
return R5_59730;
}
// gap 39363
Value w9227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59853 = c[0]; Value U2_59854 = c[1]; 
Value y_59855 = ({ const Value t125743[] = {Value(({ Value t125744 = get(g_59853, NM(78), SITE(84982)); (num(t125744) - num(get(get(self, NM(141), SITE(84983)), NM(78), SITE(84984)))); })), U2_59854}; call(G.lat_1353, undefined, t125743, uint32_t(2)); });
for (Walk t125745(({ Arr* t125746 = array(2); spread(t125746, get(self, NM(204), SITE(84985))); t125746->push(get(self, NM(994), SITE(84986))); Value{t125746}; })); t125745.next();) { Value o_59856 = t125745.now();
if (truthy(({ const Value t125750 = ({ const Value t125748 = ({ const Value t125747 = o_59856; !truthy(t125747) ? t125747 : Value(!equal(o_59856, g_59853)); }); !truthy(t125748) ? t125748 : Value((std::fabs(num(get(o_59856, NM(188), SITE(84987)))) > 0.4)); }); !truthy(t125750) ? t125750 : Value(({ Value t125749 = get(o_59856, NM(78), SITE(84988)); less(t125749, add(get(g_59853, NM(78), SITE(84989)), Value(1.0)), 0); })); }))) {
{
double w_59857 = ((num(({ Value t125753 = ({ const Value t125751[] = {o_59856}; call(G.width_1359, undefined, t125751, uint32_t(1)); }); add(t125753, ({ const Value t125752[] = {g_59853}; call(G.width_1359, undefined, t125752, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_59858 = ({ const Value t125754[] = {Value(({ Value t125755 = get(o_59856, NM(78), SITE(84990)); (num(t125755) - num(get(get(self, NM(141), SITE(84991)), NM(78), SITE(84992)))); })), get(o_59856, NM(706), SITE(84993))}; call(G.lat_1353, undefined, t125754, uint32_t(2)); });
if (truthy(({ const Value t125765 = ({ const bool t125760 = (std::fabs((num(oy_59858) - num(y_59855))) < w_59857); t125760 ? Value(t125760) : ({ const Value t125759 = get(o_59856, NM(534), SITE(84994)); !truthy(t125759) ? t125759 : Value((std::fabs((num(({ const Value t125756[] = {Value(({ Value t125757 = get(g_59853, NM(78), SITE(84995)); (num(t125757) - num(get(get(self, NM(141), SITE(84996)), NM(78), SITE(84997)))); })), ({ Value t125758 = G.YARD_1348; element(t125758, get(o_59856, NM(534), SITE(84998))); })}; call(G.lat_1353, undefined, t125756, uint32_t(2)); })) - num(y_59855))) < w_59857)); }); }); !truthy(t125765) ? t125765 : Value(({ double t125764 = ({ double t125763 = ({ Value t125761 = get(g_59853, NM(78), SITE(84999)); (num(t125761) - num(get(o_59856, NM(78), SITE(85000)))); }); (t125763 - (num(({ Value t125762 = get(g_59853, NM(59), SITE(85001)); add(t125762, get(o_59856, NM(59), SITE(85002))); })) / 2.0)); }); (t125764 < ((num(get(o_59856, NM(188), SITE(85003))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// capOf 39612
Value w9247(const Call& c) { (void)c;     Value len2_59966 = c[0]; 
return (less(len2_59966, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_59966)) * 0.3)), Value(0.0)}));
}
// group5 45160
Value w9416(const Call& c) { (void)c;     Value S37_60452 = c[0]; Value who3_60453 = c[1]; Value n3_60454 = c[2]; Value t129088 = c[3]; if (t129088.undef()) t129088 = TX(13); Value from3_60455 = t129088; Value t129089 = c[4]; if (t129089.undef()) t129089 = Value(1.0); Value gap3_60456 = t129089; 
return ({ const Value t129090 = global(NM(175), SITE(87576)); ({ const Value t129091[] = {made(SHAPE(12), {n3_60454}), Value(function(w9417, "", 2, {S37_60452, who3_60453, from3_60455, gap3_60456}, 2))}; invoke(t129090, NM(131), SITE(87577), t129091, uint32_t(2)); }); });
}
// function 45826
Value w9425(const Call& c) { (void)c;   const Value s2_60488 = c.fn->held_()[0];  Value i_60489 = c[0]; 
return ({ const Value t129120[] = {({ const Value t129121 = s2_60488; ({ const Value t129122[] = {i_60489, add(i_60489, Value(2.0))}; invoke(t129121, NM(232), SITE(87605), t129122, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(87604)), undefined, t129120, uint32_t(2)); });
}
// function 46273
Value w9470(const Call& c) { (void)c;     Value q2_60666 = c[0]; 
return Value(!truthy(get(q2_60666, NM(1004), SITE(88104))));
}
// function 46440
Value w9495(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1071), SITE(88329))) ? Value(array()) : ({ const Value t129973 = ({ const Value t129971 = ({ const Value t129970 = self; invoke(t129970, NM(300), SITE(88326), nullptr, uint32_t(0)); }); ({ const Value t129972[] = {Value(function(w9496, "", 1, {}, 2))}; invoke(t129971, NM(53), SITE(88327), t129972, uint32_t(1)); }); }); ({ const Value t129974[] = {Value(function(w9497, "", 1, {self}, 2))}; invoke(t129973, NM(16), SITE(88328), t129974, uint32_t(1)); }); }));
}
// function 46855
Value w9573(const Call& c) { (void)c;     Value a2_60997 = c[0]; 
return ({ const Value t130721 = ({ const Value t130720 = get(a2_60997, NM(1119), SITE(89070)); !truthy(t130720) ? t130720 : Value(!truthy(get(a2_60997, NM(1070), SITE(89071)))); }); !truthy(t130721) ? t130721 : Value(less(get(a2_60997, NM(139), SITE(89072)), Value(24.95), 1)); });
}
// blanket 47120
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value K_61238 = c[0]; Value a2_61239 = c[1]; Value x_61240 = c[2]; Value y_61241 = c[3]; Value m3_61242 = c[4]; Value t_61243 = c[5]; 
Value P15_61244 = ({ const Value t131092[] = {K_61238, a2_61239, x_61240, y_61241, m3_61242}; call(G.pen2_1554, undefined, t131092, uint32_t(5)); });
(void)({ const Value t131093 = P15_61244; ({ const Value t131094[] = {Value(0.0), Value(0.01), ({ const Value t131095 = get(a2_61239, NM(198), SITE(89291)); truthy(t131095) ? t131095 : Value(1.1); }), Value(0.055), ({ const Value t131096[] = {({ const Value t131097 = get(a2_61239, NM(171), SITE(89292)); truthy(t131097) ? t131097 : TX(1543); })}; call(t_61243, undefined, t131096, uint32_t(1)); })}; invoke(t131093, NM(278), SITE(89293), t131094, uint32_t(5)); }); });
return undefined;
}
// case 47135
Value w9623(const Call& c) { Globals& G = *now_; (void)c;     Value K_61268 = c[0]; Value a2_61269 = c[1]; Value x_61270 = c[2]; Value y_61271 = c[3]; Value m3_61272 = c[4]; Value t_61273 = c[5]; Value line9_61274 = c[6]; 
return ({ const Value t131120 = ({ const Value t131119[] = {K_61268, a2_61269, x_61270, y_61271, m3_61272, line9_61274}; call(G.pen2_1554, undefined, t131119, uint32_t(6)); }); ({ const Value t131121[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t131122[] = {({ const Value t131123 = get(a2_61269, NM(171), SITE(89302)); truthy(t131123) ? t131123 : TX(7048); })}; call(t_61273, undefined, t131122, uint32_t(1)); })}; invoke(t131120, NM(113), SITE(89303), t131121, uint32_t(5)); }); });
}
// blink 47326
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value K_61504 = c[0]; Value a2_61505 = c[1]; Value x_61506 = c[2]; Value y_61507 = c[3]; Value m3_61508 = c[4]; 
if ((Jmod((num(get(K_61504, NM(154), SITE(89485))) * 2.4), 1.0) < 0.5)) {
{
Value P15_61509 = ({ const Value t131468[] = {K_61504, a2_61505, x_61506, y_61507, m3_61508}; call(G.pen2_1554, undefined, t131468, uint32_t(5)); });
for (Walk t131469(listed({Value((-num(({ const Value t131470 = get(a2_61505, NM(326), SITE(89486)); truthy(t131470) ? t131470 : Value(2.1); })))), ({ const Value t131471 = get(a2_61505, NM(326), SITE(89487)); truthy(t131471) ? t131471 : Value(2.1); })})); t131469.next();) { Value u_61510 = t131469.now();
(void)({ const Value t131472 = P15_61509; ({ const Value t131473[] = {u_61510, Value(0.7), Value(0.22), ({ const Value t131474 = K_61504; ({ const Value t131475[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t131474, NM(263), SITE(89488), t131475, uint32_t(2)); }); }), Value(false)}; invoke(t131472, NM(262), SITE(89489), t131473, uint32_t(5)); }); });
}
}
}
return undefined;
}
// tent 47380
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value K_61573 = c[0]; Value a2_61574 = c[1]; Value x_61575 = c[2]; Value y_61576 = c[3]; Value m3_61577 = c[4]; Value t_61578 = c[5]; Value line9_61579 = c[6]; 
return ({ const Value t131565 = ({ const Value t131564[] = {K_61573, a2_61574, x_61575, y_61576, m3_61577, line9_61579}; call(G.pen2_1554, undefined, t131564, uint32_t(6)); }); ({ const Value t131566[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t131567[] = {({ const Value t131568 = get(a2_61574, NM(171), SITE(89538)); truthy(t131568) ? t131568 : TX(7060); })}; call(t_61578, undefined, t131567, uint32_t(1)); })}; invoke(t131565, NM(307), SITE(89539), t131566, uint32_t(2)); }); });
}
// hang 47597
Value w9676(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61648 = c[0]; Value x_61649 = c[1]; Value y_61650 = c[2]; Value m3_61651 = c[3]; Value d_61652 = c[4]; Value o_61653 = c[5]; 
double k_61654 = Jmax(num(m3_61651), 0.55);
(void)({ const Value t131842 = ({ const Value t131839 = o_61653; ({ const Value t131840[] = {({ Value t131841 = G.HUES_1561; element(t131841, double(i32((num(get(o_61653, NM(1132), SITE(89797))) * 5.0)) | i32(0.0))); })}; invoke(t131839, NM(194), SITE(89798), t131840, uint32_t(1)); }); }); set(c2_61648, NM(27), t131842, SITE(89799)); t131842; });
(void)({ const Value t131843 = c2_61648; invoke(t131843, NM(180), SITE(89800), nullptr, uint32_t(0)); });
(void)({ const Value t131844 = c2_61648; ({ const Value t131845[] = {add(x_61649, Value(((num(d_61652) * 2.0) * k_61654))), Value((num(y_61650) - (2.3 * k_61654)))}; invoke(t131844, NM(187), SITE(89801), t131845, uint32_t(2)); }); });
(void)({ const Value t131846 = c2_61648; ({ const Value t131847[] = {Value((num(x_61649) - ((num(d_61652) * 2.6) * k_61654))), Value((num(y_61650) - (3.5 * k_61654)))}; invoke(t131846, NM(186), SITE(89802), t131847, uint32_t(2)); }); });
(void)({ const Value t131848 = c2_61648; ({ const Value t131849[] = {Value((num(x_61649) - ((num(d_61652) * 1.5) * k_61654))), Value((num(y_61650) - (2.3 * k_61654)))}; invoke(t131848, NM(186), SITE(89803), t131849, uint32_t(2)); }); });
(void)({ const Value t131850 = c2_61648; invoke(t131850, NM(185), SITE(89804), nullptr, uint32_t(0)); });
(void)({ const Value t131851 = c2_61648; invoke(t131851, NM(182), SITE(89805), nullptr, uint32_t(0)); });
(void)({ const Value t131852 = get(o_61653, NM(269), SITE(89806)); set(c2_61648, NM(179), t131852, SITE(89807)); t131852; });
(void)({ const double t131853 = 0.7; set(c2_61648, NM(183), Value(t131853), SITE(89808)); t131853; });
(void)({ const Value t131854 = c2_61648; invoke(t131854, NM(180), SITE(89809), nullptr, uint32_t(0)); });
(void)({ const Value t131855 = c2_61648; ({ const Value t131856[] = {add(x_61649, Value(((num(d_61652) * 0.3) * k_61654))), Value((num(y_61650) - (2.4 * k_61654)))}; invoke(t131855, NM(187), SITE(89810), t131856, uint32_t(2)); }); });
(void)({ const Value t131857 = c2_61648; ({ const Value t131858[] = {add(x_61649, Value(((num(d_61652) * 0.5) * k_61654))), Value((num(y_61650) - (0.3 * k_61654)))}; invoke(t131857, NM(186), SITE(89811), t131858, uint32_t(2)); }); });
(void)({ const Value t131859 = c2_61648; ({ const Value t131860[] = {Value((num(x_61649) - ((num(d_61652) * 0.1) * k_61654))), Value((num(y_61650) - (0.2 * k_61654)))}; invoke(t131859, NM(186), SITE(89812), t131860, uint32_t(2)); }); });
(void)({ const Value t131861 = c2_61648; ({ const Value t131862[] = {add(x_61649, Value(((num(d_61652) * 0.1) * k_61654))), Value((num(y_61650) - (2.4 * k_61654)))}; invoke(t131861, NM(186), SITE(89813), t131862, uint32_t(2)); }); });
(void)({ const Value t131863 = c2_61648; invoke(t131863, NM(184), SITE(89814), nullptr, uint32_t(0)); });
(void)({ const double t131864 = Jmax(1.0, (0.32 * k_61654)); set(c2_61648, NM(183), Value(t131864), SITE(89815)); t131864; });
(void)({ const Value t131865 = c2_61648; invoke(t131865, NM(180), SITE(89816), nullptr, uint32_t(0)); });
(void)({ const Value t131866 = c2_61648; ({ const Value t131867[] = {Value((num(x_61649) - ((num(d_61652) * 1.2) * k_61654))), Value((num(y_61650) - (0.55 * k_61654)))}; invoke(t131866, NM(187), SITE(89817), t131867, uint32_t(2)); }); });
(void)({ const Value t131868 = c2_61648; ({ const Value t131869[] = {add(x_61649, Value(((num(d_61652) * 0.5) * k_61654))), Value((num(y_61650) - (0.75 * k_61654)))}; invoke(t131868, NM(186), SITE(89818), t131869, uint32_t(2)); }); });
(void)({ const Value t131870 = c2_61648; invoke(t131870, NM(184), SITE(89819), nullptr, uint32_t(0)); });
return undefined;
}
// SIZE 48972
Value w9738(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1761;
}
// constructor 49113
Value w9799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61901 = c[0]; 
(void)({ const Value t132575 = w_61901; set(self, NM(4), t132575, SITE(90411)); t132575; });
(void)({ const Value t132576 = get(w_61901, NM(79), SITE(90412)); set(self, NM(79), t132576, SITE(90413)); t132576; });
(void)({ const Value t132578 = (truthy(({ Value t132577 = G.KEEP4_1607; element(t132577, get(get(w_61901, NM(79), SITE(90416)), NM(50), SITE(90417))); })) ? get(get(w_61901, NM(79), SITE(90414)), NM(50), SITE(90415)) : TX(36)); set(self, NM(50), t132578, SITE(90418)); t132578; });
(void)({ const Value t132580 = ({ Value t132579 = G.KEEP4_1607; element(t132579, get(self, NM(50), SITE(90419))); }); set(self, NM(1130), t132580, SITE(90420)); t132580; });
(void)({ const Value t132585 = ({ Value t132584 = get(w_61901, NM(137), SITE(90421)); add(t132584, Value(Jmod(num(({ const Value t132582 = ({ Arr* t132581 = array(1); spread(t132581, get(get(w_61901, NM(79), SITE(90422)), NM(50), SITE(90423))); Value{t132581}; }); ({ const Value t132583[] = {Value(function(w9800, "", 2, {}, 2)), Value(7.0)}; invoke(t132582, NM(470), SITE(90424), t132583, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(137), t132585, SITE(90425)); t132585; });
(void)({ const Value t132587 = ({ Value t132586 = G.T_1605; element(t132586, get(self, NM(50), SITE(90426))); }); set(self, NM(562), t132587, SITE(90427)); t132587; });
(void)({ const Value t132588 = construct(global(NM(423), SITE(90428)), nullptr, uint32_t(0)); set(self, NM(192), t132588, SITE(90429)); t132588; });
(void)({ const Value t132589 = construct(global(NM(423), SITE(90430)), nullptr, uint32_t(0)); set(self, NM(1338), t132589, SITE(90431)); t132589; });
(void)({ const Value t132590 = construct(global(NM(423), SITE(90432)), nullptr, uint32_t(0)); set(self, NM(2581), t132590, SITE(90433)); t132590; });
(void)({ const Value t132591 = construct(global(NM(423), SITE(90434)), nullptr, uint32_t(0)); set(self, NM(794), t132591, SITE(90435)); t132591; });
(void)({ const Value t132592 = construct(global(NM(423), SITE(90436)), nullptr, uint32_t(0)); set(self, NM(644), t132592, SITE(90437)); t132592; });
return self;
}
// look 49154
Value w9813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61925 = c[0]; Value t132624 = c[1]; if (t132624.undef()) t132624 = Value(1.0); Value side7_61926 = t132624; 
Value n3_61927 = ({ const Value t132625[] = {Value((num(s2_61925) / G.STEP5_1595))}; call(G.floor4_1599, undefined, t132625, uint32_t(1)); }); double k_61928 = ({ double t132626 = (num(n3_61927) * 2.0); (t132626 + (less(side7_61926, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t132627 = self; ({ const Value t132628[] = {get(self, NM(192), SITE(90459)), Value(k_61928), Value(function(w9814, "", 0, {n3_61927, side7_61926, self}, 2)), Value(1500.0)}; invoke(t132627, NM(673), SITE(90460), t132628, uint32_t(4)); }); });
}
// gaps 49531
Value w9892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62380 = c[0]; Value k_62381 = c[1]; 
return ({ const Value t133459 = self; ({ const Value t133460[] = {get(self, NM(794), SITE(90773)), add(Value((num(j_62380) * 16.0)), k_62381), Value(function(w9893, "", 0, {j_62380, k_62381, self}, 2)), Value(700.0)}; invoke(t133459, NM(673), SITE(90774), t133460, uint32_t(4)); }); });
}
// ask 50891
Value w9994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63129 = c[0]; Value seen2_63130 = c[1]; Value light5_63131 = c[2]; Value order3_63132 = c[3]; 
(void)({ const Value t134540 = get(self, NM(146), SITE(91088)); set(q2_63129, NM(2956), t134540, SITE(91089)); t134540; });
(void)({ const Value t134541 = light5_63131; set(q2_63129, NM(242), t134541, SITE(91090)); t134541; });
(void)({ const Value t134542 = seen2_63130; set(q2_63129, NM(1243), t134542, SITE(91091)); t134542; });
if (!truthy(get(q2_63129, NM(126), SITE(91092)))) {
{
double v_63135 = ((num(seen2_63130) * num(({ const Value t134543 = order3_63132; !t134543.none() ? t134543 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1995), SITE(91093))) && less(Value(v_63135), get(self, NM(2384), SITE(91094)), 1))) {
{
(void)({ const double t134544 = v_63135; set(self, NM(2384), Value(t134544), SITE(91095)); t134544; });
(void)({ const Value t134545 = q2_63129; set(self, NM(2950), t134545, SITE(91096)); t134545; });
}
}
return null;
}
}
double wait_63133 = ({ Value t134546 = get(self, NM(146), SITE(91097)); (num(t134546) - num(get(q2_63129, NM(54), SITE(91098)))); }); Value due2_63134 = (truthy(get(q2_63129, NM(831), SITE(91105))) ? Value(({ double t134550 = (({ Value t134547 = get(q2_63129, NM(146), SITE(91099)); !equal(t134547, get(get(light5_63131, NM(192), SITE(91100)), NM(146), SITE(91101))); }) ? (wait_63133 / 14.0) : 0.0); (t134550 + ({ double t134549 = (({ Value t134548 = get(self, NM(154), SITE(91102)); (num(t134548) - num(get(q2_63129, NM(2957), SITE(91103)))); }) / 2.2); (t134549 * (truthy(get(q2_63129, NM(127), SITE(91104))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_63130));
if (((less(due2_63134, Value(1.0), 1) && less(due2_63134, get(self, NM(1173), SITE(91106)), 1)) && !equal(({ Value t134552; t134552 = ({ const Value t134553 = get(self, NM(2949), SITE(91107)); if (t134553.none()) goto L134551; get(t134553, NM(726), SITE(91108)); }); L134551: t134552; }), q2_63129))) {
{
(void)({ const Value t134554 = due2_63134; set(self, NM(1173), t134554, SITE(91109)); t134554; });
(void)({ const Value t134555 = q2_63129; set(self, NM(87), t134555, SITE(91110)); t134555; });
}
}
return (truthy(({ const Value t134556 = get(q2_63129, NM(831), SITE(91111)); !truthy(t134556) ? t134556 : Value(!truthy(get(q2_63129, NM(1313), SITE(91112)))); })) ? q2_63129 : null);
}
// kind 51557
Value w10015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t134941 = ({ Value t134938; t134938 = ({ const Value t134940 = ({ Value t134939 = G.KINDS__1701; element(t134939, get(get(self, NM(125), SITE(91559)), NM(347), SITE(91560))); }); if (t134940.none()) goto L134937; element(t134940, 0.0); }); L134937: t134938; }); truthy(t134941) ? t134941 : TX(2); });
}
// soak 51935
Value w10040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63375 = c[0]; Value o_63376 = c[1]; Value rate_63377 = c[2]; 
Value g_63378 = get(self, NM(392), SITE(92138)); Value T5_63379 = get(o_63376, NM(135), SITE(92139)); double m3_63380 = ({ double t135574 = (num(dt_63375) / 60.0); (t135574 * num(({ const Value t135573[] = {rate_63377, Value(12.0), Value(90.0)}; call(G.clamp4_256, undefined, t135573, uint32_t(3)); }))); }); bool dry6_63381 = !!truthy(get(o_63376, NM(482), SITE(92140))); Value r_63382 = (dry6_63381 ? Value(0.0) : get(o_63376, NM(134), SITE(92141))); double liquid_63383 = ({ Value t135576 = ({ const Value t135575[] = {r_63382}; call(G.mmh_1713, undefined, t135575, uint32_t(1)); }); (num(t135576) * (1.0 - num(get(o_63376, NM(1036), SITE(92142))))); }); double I2_63384 = (liquid_63383 + Jmin(2.6, (({ Value t135577 = get(g_63378, NM(2974), SITE(92143)); (num(t135577) * Jmax(0.0, (num(T5_63379) - 0.5))); }) * 0.3))); Value was_63385 = ({ const Value t135579 = ({ const bool t135578 = equal(get(self, NM(577), SITE(92144)), TX(3294)); !t135578 ? Value(t135578) : get(o_63376, NM(524), SITE(92145)); }); truthy(t135579) ? t135579 : Value(0.0); });
double aim2_63386 = ({ Value t135581 = ({ const Value t135580[] = {Value(I2_63384)}; call(G.film_1719, undefined, t135580, uint32_t(1)); }); double t135582 = (num(was_63385) * 0.2); double t135583 = ((less(get(o_63376, NM(1184), SITE(92147)), Value(0.5), 1) && less(T5_63379, Value(0.0), 1)) ? (0.02 * num(get(o_63376, NM(1184), SITE(92146)))) : 0.0); Jmax(Jmax(Jmax(num(t135581), t135582), t135583), ((less(get(g_63378, NM(273), SITE(92149)), Value(0.1), 1) && less(T5_63379, Value((-4.0)), 1)) ? (0.1 * num(get(g_63378, NM(273), SITE(92148)))) : 0.0)); });
if (less(Value(aim2_63386), get(g_63378, NM(539), SITE(92150)), 1)) {
(void)({ const Value t135584 = g_63378; const Value t135586 = get(t135584, NM(539), SITE(92151)); const Value t135587 = add(t135586, Value(({ double t135588 = (aim2_63386 - num(get(g_63378, NM(539), SITE(92152)))); (t135588 * (1.0 - std::exp(((-num(dt_63375)) / 11.0)))); }))); set(t135584, NM(539), t135587, SITE(92153)); t135587; });
} else {
{
if (less(get(g_63378, NM(539), SITE(92154)), Value(0.25), 1)) {
(void)({ const Value t135589 = g_63378; const Value t135591 = get(t135589, NM(539), SITE(92155)); const double t135592 = (num(t135591) - ({ double t135593 = ((num(get(g_63378, NM(539), SITE(92156))) - Jmax(0.25, aim2_63386)) + 0.01); (t135593 * (1.0 - std::exp(((-num(dt_63375)) / 22.0)))); })); set(t135589, NM(539), Value(t135592), SITE(92157)); t135592; });
}
(void)({ const double t135597 = Jmax(aim2_63386, ({ Value t135596 = get(g_63378, NM(539), SITE(92158)); (num(t135596) - ({ double t135595 = (({ double t135594 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T5_63379))))) * (1.0 + (0.1 * num(get(o_63376, NM(345), SITE(92159)))))); (t135594 * (1.0 - (0.5 * num(get(o_63376, NM(207), SITE(92160)))))); }) * m3_63380); (t135595 * (less(get(self, NM(1090), SITE(92161)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_63378, NM(539), Value(t135597), SITE(92162)); t135597; });
}
}
(void)({ const Value t135601 = ({ const Value t135598[] = {Value(({ Value t135600 = ({ Value t135599 = get(g_63378, NM(1727), SITE(92163)); add(t135599, Value(((((I2_63384 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_63378, NM(1727), SITE(92164))) - 1.2)))) * m3_63380))); }); (num(t135600) - (((0.004 + (0.0004 * Jmax(0.0, num(T5_63379)))) * (less(get(g_63378, NM(1727), SITE(92165)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_63380)); })), Value(0.0), Value(12.0)}; call(G.clamp4_256, undefined, t135598, uint32_t(3)); }); set(g_63378, NM(1727), t135601, SITE(92166)); t135601; });
(void)({ const Value t135603 = ({ const Value t135602[] = {add(get(g_63378, NM(282), SITE(92167)), Value((((Jmax(0.0, (I2_63384 - 24.0)) / 60.0) - 0.12) * m3_63380))), Value(0.0), Value(26.0)}; call(G.clamp4_256, undefined, t135602, uint32_t(3)); }); set(g_63378, NM(282), t135603, SITE(92168)); t135603; });
double fall3_63387 = ((5.0 * Jpow(num(r_63382), 1.4)) * num(get(o_63376, NM(1036), SITE(92169))));
(void)({ const Value t135609 = ({ const Value t135604[] = {Value((({ double t135608 = ({ Value t135605 = add(get(g_63378, NM(2974), SITE(92170)), Value(((fall3_63387 / 60.0) * m3_63380))); (num(t135605) - ((Jmax(0.0, (num(T5_63379) - 0.5)) * 0.06) * m3_63380)); }); (t135608 - ((({ Value t135607 = get(g_63378, NM(2974), SITE(92171)); (num(t135607) * num(({ const Value t135606[] = {T5_63379, Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t135606, uint32_t(3)); }))); }) * num(dt_63375)) / 22.0)); }) - (truthy(liquid_63383) ? ((liquid_63383 * 0.004) * m3_63380) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t135604, uint32_t(3)); }); set(g_63378, NM(2974), t135609, SITE(92172)); t135609; });
(void)({ const Value t135613 = ({ const Value t135610[] = {({ Value t135612 = get(g_63378, NM(273), SITE(92173)); add(t135612, Value((((((fall3_63387 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t135611[] = {Value((num(T5_63379) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_256, undefined, t135611, uint32_t(3)); })) / 25.0)) * num(dt_63375)))); })}; call(G.clamp4_256, undefined, t135610, uint32_t(1)); }); set(g_63378, NM(273), t135613, SITE(92174)); t135613; });
(void)({ const Value t135617 = ({ const Value t135614[] = {({ Value t135616 = get(g_63378, NM(2961), SITE(92175)); add(t135616, Value(((equal(get(self, NM(577), SITE(92176)), TX(7088)) && less(T5_63379, Value(0.0), 0)) ? (num(dt_63375) / 40.0) : ({ double t135615 = ((-num(dt_63375)) / 90.0); (t135615 - ((Jmax(0.0, num(T5_63379)) * num(dt_63375)) / 60.0)); })))); })}; call(G.clamp4_256, undefined, t135614, uint32_t(1)); }); set(g_63378, NM(2961), t135617, SITE(92177)); t135617; });
double most2_63388 = (less(get(g_63378, NM(2961), SITE(92179)), Value(0.3), 1) ? 0.34 : (less(get(g_63378, NM(273), SITE(92178)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t135624 = ({ const Value t135618[] = {Value(((less(T5_63379, Value((-0.5)), 0) && less(get(g_63378, NM(2959), SITE(92187)), Value(most2_63388), 1)) ? Jmax(most2_63388, ({ Value t135619 = get(g_63378, NM(2959), SITE(92180)); (num(t135619) - (num(dt_63375) / 40.0)); })) : ({ double t135623 = Jmax(most2_63388, num(get(g_63378, NM(2959), SITE(92181)))); Jmin(t135623, num(({ Value t135622 = get(g_63378, NM(2959), SITE(92182)); add(t135622, Value((less(T5_63379, Value((-0.5)), 0) ? (((less(get(g_63378, NM(539), SITE(92184)), Value(0.04), 1) || less(get(g_63378, NM(2961), SITE(92185)), Value(0.3), 1)) || less(get(g_63378, NM(273), SITE(92186)), Value(0.5), 1)) ? ({ double t135620 = (num(dt_63375) / 80.0); (t135620 * (less(get(g_63378, NM(2961), SITE(92183)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_63375)) / 300.0)) : (((-num(({ const Value t135621[] = {T5_63379, Value(0.3), Value(0.9)}; call(G.clamp4_256, undefined, t135621, uint32_t(3)); }))) * num(dt_63375)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_256, undefined, t135618, uint32_t(3)); }); set(g_63378, NM(2959), t135624, SITE(92188)); t135624; });
if ((less(T5_63379, Value((-1.0)), 0) && !truthy(liquid_63383))) {
(void)({ const double t135626 = Jmax(0.0, ({ Value t135625 = get(g_63378, NM(539), SITE(92189)); (num(t135625) - (num(dt_63375) / 200.0)); })); set(g_63378, NM(539), Value(t135626), SITE(92190)); t135626; });
}
{
double u_63389 = ({ double t135631 = (0.96 * num(({ const Value t135627[] = {Value(({ Value t135628 = get(g_63378, NM(273), SITE(92191)); Jmax(num(t135628), (num(get(g_63378, NM(2974), SITE(92192))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_259, undefined, t135627, uint32_t(3)); }))); double t135632 = (0.92 * num(({ const Value t135629[] = {get(o_63376, NM(1217), SITE(92193)), Value(0.34), Value(0.8)}; call(G.ease_259, undefined, t135629, uint32_t(3)); }))); Jmax(Jmax(t135631, t135632), (0.42 * num(({ const Value t135630[] = {get(o_63376, NM(1382), SITE(92194)), Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t135630, uint32_t(3)); })))); });
(void)({ const double t135635 = (less(Value(u_63389), get(g_63378, NM(1205), SITE(92198)), 1) ? Jmin(u_63389, num(({ Value t135633 = get(g_63378, NM(1205), SITE(92195)); add(t135633, Value((num(dt_63375) / (less(get(self, NM(1090), SITE(92196)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_63389, ({ Value t135634 = get(g_63378, NM(1205), SITE(92197)); (num(t135634) - (num(dt_63375) / 80.0)); }))); set(g_63378, NM(1205), Value(t135635), SITE(92199)); t135635; });
}
(void)({ const Value t135639 = ({ const Value t135636[] = {Value(({ Value t135638 = ({ Value t135637 = get(g_63378, NM(210), SITE(92200)); add(t135637, Value((dry6_63381 ? 0.0 : (less(get(o_63376, NM(210), SITE(92202)), Value(0.15), 1) ? ((num(get(o_63376, NM(210), SITE(92201))) * num(dt_63375)) / 45.0) : ((-num(dt_63375)) / 220.0))))); }); (num(t135638) - ((num(r_63382) * num(dt_63375)) / 30.0)); }))}; call(G.clamp4_256, undefined, t135636, uint32_t(1)); }); set(g_63378, NM(210), t135639, SITE(92203)); t135639; });
return undefined;
}
// when 52232
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63493 = c[0]; 
return ({ const Value t135884[] = {get(q2_63493, NM(152), SITE(92379)), Value(0.6), Value(0.95)}; call(G.ease_259, undefined, t135884, uint32_t(3)); });
}
// when 52235
Value w10069(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63496 = c[0]; 
return Value(({ Value t135889 = ({ const Value t135887[] = {get(q2_63496, NM(152), SITE(92382)), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t135887, uint32_t(3)); }); (num(t135889) * (1.0 - num(({ const Value t135888[] = {get(q2_63496, NM(152), SITE(92383)), Value(0.85), Value(1.0)}; call(G.ease_259, undefined, t135888, uint32_t(3)); })))); }));
}
// function 52646
Value w10106(const Call& c) { (void)c;   const Value P15_63677 = c.fn->held_()[0]; const bool west_63681 = truthy(c.fn->held_()[1]); const Value h4_63679 = c.fn->held_()[2]; const Value c2_63672 = c.fn->held_()[3]; const bool white2_63687 = truthy(c.fn->held_()[4]); const Value snow2_63688 = c.fn->held_()[5]; const Value L3_63674 = c.fn->held_()[6]; const Value K_63668 = c.fn->held_()[7];   
Value wall5_63700 = ({ const Value t136533[] = {(west_63681 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t136535 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t136535, double(i32((num(({ const Value t136534[] = {Value(1.0)}; call(h4_63679, undefined, t136534, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_63677, undefined, t136533, uint32_t(1)); });
(void)({ const Value t136536 = wall5_63700; set(c2_63672, NM(27), t136536, SITE(92893)); t136536; });
if (west_63681) {
{
(void)({ const Value t136537 = c2_63672; invoke(t136537, NM(180), SITE(92894), nullptr, uint32_t(0)); });
(void)({ const Value t136538 = c2_63672; ({ const Value t136539[] = {Value((-3.4)), Value(0.5)}; invoke(t136538, NM(187), SITE(92895), t136539, uint32_t(2)); }); });
(void)({ const Value t136540 = c2_63672; ({ const Value t136541[] = {Value((-3.4)), Value(2.3)}; invoke(t136540, NM(186), SITE(92896), t136541, uint32_t(2)); }); });
(void)({ const Value t136542 = c2_63672; ({ const Value t136543[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t136542, NM(243), SITE(92897), t136543, uint32_t(4)); }); });
(void)({ const Value t136544 = c2_63672; ({ const Value t136545[] = {Value(2.7), Value(2.8)}; invoke(t136544, NM(186), SITE(92898), t136545, uint32_t(2)); }); });
(void)({ const Value t136546 = c2_63672; ({ const Value t136547[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t136546, NM(243), SITE(92899), t136547, uint32_t(4)); }); });
(void)({ const Value t136548 = c2_63672; ({ const Value t136549[] = {Value(3.4), Value(0.5)}; invoke(t136548, NM(186), SITE(92900), t136549, uint32_t(2)); }); });
(void)({ const Value t136550 = c2_63672; invoke(t136550, NM(185), SITE(92901), nullptr, uint32_t(0)); });
(void)({ const Value t136551 = c2_63672; invoke(t136551, NM(182), SITE(92902), nullptr, uint32_t(0)); });
(void)({ const Value t136552 = c2_63672; invoke(t136552, NM(184), SITE(92903), nullptr, uint32_t(0)); });
(void)({ const Value t136554 = ({ const Value t136553[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_63677, undefined, t136553, uint32_t(1)); }); set(c2_63672, NM(27), t136554, SITE(92904)); t136554; });
(void)({ const Value t136555 = c2_63672; ({ const Value t136556[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t136555, NM(46), SITE(92905), t136556, uint32_t(4)); }); });
(void)({ const Value t136557 = c2_63672; ({ const Value t136558[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t136557, NM(46), SITE(92906), t136558, uint32_t(4)); }); });
(void)({ const Value t136559 = c2_63672; ({ const Value t136560[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t136559, NM(389), SITE(92907), t136560, uint32_t(4)); }); });
if (white2_63687) {
{
(void)({ const Value t136561 = snow2_63688; set(c2_63672, NM(27), t136561, SITE(92908)); t136561; });
(void)({ const Value t136562 = c2_63672; ({ const Value t136563[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t136562, NM(46), SITE(92909), t136563, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t136564 = c2_63672; invoke(t136564, NM(180), SITE(92910), nullptr, uint32_t(0)); });
(void)({ const Value t136565 = c2_63672; ({ const Value t136566[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t136565, NM(245), SITE(92911), t136566, uint32_t(4)); }); });
(void)({ const Value t136567 = c2_63672; invoke(t136567, NM(182), SITE(92912), nullptr, uint32_t(0)); });
(void)({ const Value t136568 = c2_63672; invoke(t136568, NM(184), SITE(92913), nullptr, uint32_t(0)); });
(void)({ const Value t136570 = ({ const Value t136569[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_63677, undefined, t136569, uint32_t(1)); }); set(c2_63672, NM(27), t136570, SITE(92914)); t136570; });
(void)({ const Value t136571 = c2_63672; invoke(t136571, NM(180), SITE(92915), nullptr, uint32_t(0)); });
(void)({ const Value t136572 = c2_63672; ({ const Value t136573[] = {Value((-2.0)), Value(2.05)}; invoke(t136572, NM(187), SITE(92916), t136573, uint32_t(2)); }); });
(void)({ const Value t136574 = c2_63672; ({ const Value t136575[] = {Value(0.0), Value(3.1)}; invoke(t136574, NM(186), SITE(92917), t136575, uint32_t(2)); }); });
(void)({ const Value t136576 = c2_63672; ({ const Value t136577[] = {Value(2.0), Value(2.05)}; invoke(t136576, NM(186), SITE(92918), t136577, uint32_t(2)); }); });
(void)({ const Value t136578 = c2_63672; invoke(t136578, NM(185), SITE(92919), nullptr, uint32_t(0)); });
(void)({ const Value t136579 = c2_63672; invoke(t136579, NM(182), SITE(92920), nullptr, uint32_t(0)); });
(void)({ const Value t136580 = snow2_63688; set(c2_63672, NM(27), t136580, SITE(92921)); t136580; });
(void)({ const Value t136581 = c2_63672; invoke(t136581, NM(182), SITE(92922), nullptr, uint32_t(0)); });
(void)({ const Value t136582 = c2_63672; invoke(t136582, NM(184), SITE(92923), nullptr, uint32_t(0)); });
(void)({ const Value t136587 = ((less(get(L3_63674, NM(224), SITE(92926)), Value(0.4), 1) && less(({ const Value t136586[] = {Value(2.0)}; call(h4_63679, undefined, t136586, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t136583 = K_63668; ({ const Value t136584[] = {get(K_63668, NM(786), SITE(92924)), Value(0.9)}; invoke(t136583, NM(263), SITE(92925), t136584, uint32_t(2)); }); }) : ({ const Value t136585[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_63677, undefined, t136585, uint32_t(1)); })); set(c2_63672, NM(27), t136587, SITE(92927)); t136587; });
(void)({ const Value t136588 = c2_63672; ({ const Value t136589[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t136588, NM(46), SITE(92928), t136589, uint32_t(4)); }); });
(void)({ const Value t136590 = c2_63672; ({ const Value t136591[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t136590, NM(389), SITE(92929), t136591, uint32_t(4)); }); });
(void)({ const Value t136592 = c2_63672; ({ const Value t136593[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t136592, NM(389), SITE(92930), t136593, uint32_t(4)); }); });
}
}
return undefined;
}
// frac2 53207
Value w10148(const Call& c) { (void)c;     Value x_63949 = c[0]; 
return Value((num(x_63949) - std::floor(num(x_63949))));
}
// hoistHook 54589
Value w10258(const Call& c) { (void)c;     Value arm3_65011 = c[0]; Value out10_65012 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_65012))) * std::cos(num(arm3_65011)))), Value((1.42 + (num(add(Value(0.2), out10_65012)) * std::sin(num(arm3_65011)))))});
}
// piece 56063
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_65596 = c[0]; Value R5_65597 = c[1]; Value a2_65598 = c[2]; Value b_65599 = c[3]; Value o0_65600 = c[4]; Value o1_65601 = c[5]; 
const Value t140686 = K_65596; needObject(t140686); Value c2_65602 = get(t140686, NM(160), SITE(95987)); Value PX_65603 = get(t140686, NM(323), SITE(95988)); Value PY_65604 = get(t140686, NM(324), SITE(95989)); Value world_65605 = get(t140686, NM(150), SITE(95990)); Value XS_65606 = ({ const Value t140687 = K_65596; ({ const Value t140688[] = {a2_65598, b_65599, get(R5_65597, NM(1336), SITE(95991))}; invoke(t140687, NM(394), SITE(95992), t140688, uint32_t(3)); }); }); double n3_65607 = (num(lengthOf(XS_65606, SITE(95993))) - 1.0);
{ double k_65608 = 0.0;
for (; (k_65608 <= n3_65607); (k_65608 = (k_65608 + 1.0))) {
{
Value X_65609 = element(XS_65606, k_65608); Value z_65610 = ({ double t140691 = G.OURS_265; add(Value(t140691), ({ const Value t140690[] = {X_65609}; call(o0_65600, undefined, t140690, uint32_t(1)); })); });
(void)({ const Value t140692 = c2_65602; const Value t140693 = element(t140692, (truthy(k_65608) ? TX(116) : TX(117))); ({ const Value t140694[] = {({ const Value t140695[] = {X_65609, z_65610}; call(PX_65603, undefined, t140695, uint32_t(2)); }), ({ const Value t140696[] = {({ const Value t140697 = world_65605; ({ const Value t140698[] = {X_65609}; invoke(t140697, NM(42), SITE(95994), t140698, uint32_t(1)); }); }), z_65610}; call(PY_65604, undefined, t140696, uint32_t(2)); })}; call(t140693, t140692, t140694, uint32_t(2)); }); });
}
} }
{ double k_65611 = n3_65607;
for (; (k_65611 >= 0.0); (k_65611 = (k_65611 - 1.0))) {
{
Value X_65612 = element(XS_65606, k_65611); Value z_65613 = ({ double t140701 = G.OURS_265; add(Value(t140701), ({ const Value t140700[] = {X_65612}; call(o1_65601, undefined, t140700, uint32_t(1)); })); });
(void)({ const Value t140702 = c2_65602; ({ const Value t140703[] = {({ const Value t140704[] = {X_65612, z_65613}; call(PX_65603, undefined, t140704, uint32_t(2)); }), ({ const Value t140705[] = {({ const Value t140706 = world_65605; ({ const Value t140707[] = {X_65612}; invoke(t140706, NM(42), SITE(95995), t140707, uint32_t(1)); }); }), z_65613}; call(PY_65604, undefined, t140705, uint32_t(2)); })}; invoke(t140702, NM(186), SITE(95996), t140703, uint32_t(2)); }); });
}
} }
(void)({ const Value t140708 = c2_65602; invoke(t140708, NM(185), SITE(95997), nullptr, uint32_t(0)); });
return undefined;
}
// LANDS 62901
Value w10543(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_3465;
}
// mat5 64216
Value f10679(Value q2_67182, Value a2_67183, Value css12_67177, Value mixc17_67178, Value K_67175, Value z_67176, Value L3_67179, double dark5_67180) { if (missing(a2_67183)) a2_67183 = Value(1.0); 
return ({ const Value t144408[] = {({ const Value t144409[] = {({ const Value t144410 = K_67175; ({ const Value t144411[] = {z_67176, ({ const Value t144412 = L3_67179; ({ const Value t144413[] = {q2_67182}; invoke(t144412, NM(297), SITE(98180), t144413, uint32_t(1)); }); })}; invoke(t144410, NM(313), SITE(98181), t144411, uint32_t(2)); }); }), get(L3_67179, NM(79), SITE(98182)), Value(dark5_67180)}; call(mixc17_67178, undefined, t144409, uint32_t(3)); }), a2_67183}; call(css12_67177, undefined, t144408, uint32_t(2)); });
}
Value w10679(const Call& c) { (void)c; const Value css12_67177 = c.fn->held_()[0]; const Value mixc17_67178 = c.fn->held_()[1]; const Value K_67175 = c.fn->held_()[2]; const Value z_67176 = c.fn->held_()[3]; const Value L3_67179 = c.fn->held_()[4]; const double dark5_67180 = num(c.fn->held_()[5]); return Value(f10679(c[0], c[1], css12_67177, mixc17_67178, K_67175, z_67176, L3_67179, dark5_67180)); }
// function 66420
Value w10892(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68047 = c.fn->held_()[0]; const Value i_68048 = c.fn->held_()[1];   
return ({ const Value t146200[] = {K_68047, i_68048, Value(3.4), Value((num(get(i_68048, NM(139), SITE(99270))) - 4.5)), Value(Jmod(num(get(i_68048, NM(137), SITE(99271))), 89.0)), made(SHAPE(1683), {TX(70), TX(949)})}; call(G.people2_2199, undefined, t146200, uint32_t(6)); });
}
// roadrunner 67020
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value K_68450 = c[0]; Value q2_68451 = c[1]; Value T5_68452 = c[2]; 
double span7_68453 = 60.0; double u_68454 = Jmod(num(({ double t147596 = (num(get(K_68450, NM(154), SITE(100173))) * 0.08); add(Value(t147596), ({ const Value t147594 = T5_68452; ({ const Value t147595[] = {Value(1.0)}; invoke(t147594, NM(158), SITE(100174), t147595, uint32_t(1)); }); })); })), 2.0); double a2_68455 = ((u_68454 < 1.0) ? u_68454 : (2.0 - u_68454)); double s2_68456 = ({ double t147599 = (num(({ const Value t147597[] = {Value(a2_68455), Value(0.1), Value(0.38)}; call(G.ease_259, undefined, t147597, uint32_t(3)); })) * 0.5); (t147599 + (num(({ const Value t147598[] = {Value(a2_68455), Value(0.6), Value(0.9)}; call(G.ease_259, undefined, t147598, uint32_t(3)); })) * 0.5)); }); bool run9_68457 = (((a2_68455 > 0.1) && (a2_68455 < 0.38)) || ((a2_68455 > 0.6) && (a2_68455 < 0.9))); double dir_68458 = ((u_68454 < 1.0) ? 1.0 : (-1.0)); Value X_68459 = add(get(q2_68451, NM(78), SITE(100175)), Value(((s2_68456 - 0.5) * span7_68453)));
(void)({ const Value t147600 = K_68450; ({ const Value t147601[] = {TX(1101), X_68459, get(q2_68451, NM(139), SITE(100176)), made(SHAPE(427), {Value(dir_68458), (run9_68457 ? Value((((s2_68456 * span7_68453) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7626), Value(0.0)})}; invoke(t147600, NM(1087), SITE(100177), t147601, uint32_t(4)); }); });
if ((run9_68457 && less(get(get(K_68450, NM(151), SITE(100178)), NM(520), SITE(100179)), Value(0.2), 0))) {
(void)({ const Value t147602 = K_68450; ({ const Value t147603[] = {Value((num(X_68459) - (dir_68458 * 0.4))), get(get(K_68450, NM(150), SITE(100180)), NM(42), SITE(100181)), get(q2_68451, NM(139), SITE(100182)), Value(dir_68458), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t147602, NM(821), SITE(100183), t147603, uint32_t(9)); }); });
}
return undefined;
}
// flat3 67548
Value w11005(const Call& c) { (void)c;     Value r_68754 = c[0]; Value rough_68755 = c[1]; 
return Value(function(w11006, "", 5, {rough_68755, r_68754}, 2));
}
// function 68413
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     const Value t148783 = listOf(c[0]); Value k_69011 = element(t148783, 0.0); Value f3_69012 = element(t148783, 1.0); 
return listed({k_69011, (truthy(({ const Value t148786 = G.FLOAT2_2274; ({ const Value t148787[] = {k_69011}; invoke(t148786, NM(306), SITE(100905), t148787, uint32_t(1)); }); })) ? f3_69012 : ({ const Value t148784 = global(NM(51), SITE(100903)); ({ const Value t148785[] = {Value(function(w11068, "", 3, {f3_69012}, 2)), made(SHAPE(888), {f3_69012})}; invoke(t148784, NM(454), SITE(100904), t148785, uint32_t(2)); }); }))});
}
// function 69445
Value w11134(const Call& c) { (void)c;     Value p_69222 = c[0]; 
return element(p_69222, 1.0);
}
// function 69486
Value w11141(const Call& c) { (void)c;   const Value R5_69252 = c.fn->held_()[0];  Value p_69258 = c[0]; 
return ({ Arr* t149153 = array(1); spread(t149153, p_69258); const Value t149153r = call(R5_69252, undefined, t149153->a, uint32_t(t149153->n)); keep(t149153); t149153r; });
}
// silvercamp 69667
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value K_69380 = c[0]; Value i_69381 = c[1]; Value T5_69382 = c[2]; 
Value P15_69383 = ({ const Value t149469[] = {K_69380, T5_69382}; call(G.kit3_2317, undefined, t149469, uint32_t(2)); });
(void)({ const Value t149470 = P15_69383; ({ const Value t149471[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_69383, NM(269), SITE(101269)), Value(1.2)}; invoke(t149470, NM(276), SITE(101270), t149471, uint32_t(3)); }); });
{ double j_69385 = 0.0;
for (; (j_69385 < 2.0); (j_69385 = (j_69385 + 1.0))) {
{ double e_69386 = 0.0;
for (; (e_69386 <= 10.0); (e_69386 = (e_69386 + 1.0))) {
{
double u_69387 = (e_69386 / 10.0); double a2_69388 = (((-20.0) + (j_69385 * 16.0)) + (16.0 * u_69387)); double b_69389 = (4.3 - (1.1 * std::sin((M_PI * u_69387))));
(void)({ const Value t149474 = P15_69383; ({ const Value t149475[] = {Value(a2_69388), Value(b_69389), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t149474, NM(287), SITE(101271), t149475, uint32_t(6)); }); });
}
} }
} }
{ double e_69390 = 0.0;
for (; (e_69390 < 3.0); (e_69390 = (e_69390 + 1.0))) {
{
Value a2_69391 = ({ Value t149477 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t149477, e_69390); }); Value w_69392 = ({ Value t149478 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t149478, e_69390); }); Value q2_69393 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t149479 = P15_69383; ({ const Value t149480[] = {listed({listed({a2_69391, Value(0.6)}), listed({Value((num(a2_69391) - 0.1)), Value(1.8)}), listed({add(a2_69391, Value(0.7)), Value(2.7)}), listed({add(a2_69391, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_69391, w_69392)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_69391, w_69392)) - 0.5)), Value(2.6)}), listed({add(a2_69391, w_69392), Value(1.6)}), listed({Value((num(add(a2_69391, w_69392)) - 0.2)), Value(0.6)})}), q2_69393}; invoke(t149479, NM(275), SITE(101272), t149480, uint32_t(2)); }); });
(void)({ const Value t149481 = P15_69383; ({ const Value t149482[] = {listed({listed({add(a2_69391, Value(0.5)), Value(2.4)}), listed({add(a2_69391, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_69391, w_69392)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_69391, w_69392)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t149481, NM(275), SITE(101273), t149482, uint32_t(3)); }); });
(void)({ const Value t149483 = P15_69383; ({ const Value t149484[] = {listed({listed({listed({a2_69391, Value(1.1)}), listed({add(a2_69391, w_69392), Value(1.1)})}), listed({listed({add(a2_69391, Value(2.4)), Value(0.6)}), listed({add(a2_69391, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_69391, Value(3.4)), Value(0.6)}), listed({add(a2_69391, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_69391, Value(2.4)), Value(2.4)}), listed({add(a2_69391, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t149483, NM(276), SITE(101274), t149484, uint32_t(3)); }); });
(void)({ const Value t149485 = P15_69383; ({ const Value t149486[] = {add(a2_69391, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t149487 = get(i_69381, NM(137), SITE(101275)); add(t149487, Value(e_69390)); })}; invoke(t149485, NM(284), SITE(101276), t149486, uint32_t(9)); }); });
(void)({ const Value t149488 = P15_69383; ({ const Value t149489[] = {add(a2_69391, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t149490 = get(i_69381, NM(137), SITE(101277)); add(t149490, Value(e_69390)); }), Value(5.0))}; invoke(t149488, NM(284), SITE(101278), t149489, uint32_t(9)); }); });
(void)({ const Value t149491 = P15_69383; ({ const Value t149492[] = {add(a2_69391, Value((num(w_69392) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149491, NM(262), SITE(101279), t149492, uint32_t(4)); }); });
(void)({ const Value t149493 = P15_69383; ({ const Value t149494[] = {listed({listed({listed({add(a2_69391, w_69392), Value(0.7)}), listed({add(add(a2_69391, w_69392), Value(1.3)), Value(0.6)})})}), get(P15_69383, NM(269), SITE(101280)), Value(1.0)}; invoke(t149493, NM(276), SITE(101281), t149494, uint32_t(3)); }); });
}
} }
(void)({ const Value t149495 = P15_69383; ({ const Value t149496[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t149495, NM(262), SITE(101282), t149496, uint32_t(4)); }); });
Value fire4_69384 = ({ const Value t149497 = get(K_69380, NM(192), SITE(101283)); ({ const Value t149498[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149497, NM(132), SITE(101284), t149498, uint32_t(4)); }); });
if (less(fire4_69384, Value(0.02), 1)) {
{
(void)({ const Value t149499 = P15_69383; ({ const Value t149500[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t149499, NM(289), SITE(101285), t149500, uint32_t(5)); }); });
(void)({ const Value t149501 = P15_69383; ({ const Value t149502[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_69380, NM(154), SITE(101286))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_69380, NM(154), SITE(101287))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t149503 = K_69380; ({ const Value t149504[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_69384)))}; invoke(t149503, NM(263), SITE(101288), t149504, uint32_t(2)); }); }), Value(false)}; invoke(t149501, NM(275), SITE(101289), t149502, uint32_t(3)); }); });
}
}
for (Walk t149505(listed({listed({Value(2.2), made(SHAPE(4), {TX(1197), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(1197), Value((-1.0))})})})); t149505.next();) { const Value t149506 = listOf(t149505.now()); Value d_69394 = element(t149506, 0.0); Value o_69395 = element(t149506, 1.0);
if (less(get(get(K_69380, NM(151), SITE(101290)), NM(134), SITE(101291)), Value(0.2), 0)) {
{
(void)({ const Value t149507[] = {K_69380, add(get(i_69381, NM(78), SITE(101292)), d_69394), Value((num(get(i_69381, NM(139), SITE(101293))) - 1.0)), get(o_69395, NM(145), SITE(101294)), get(i_69381, NM(137), SITE(101295))}; call(G.chair_2337, undefined, t149507, uint32_t(5)); });
(void)({ const Value t149508 = K_69380; ({ const Value t149509[] = {add(get(i_69381, NM(78), SITE(101296)), d_69394), Value((num(get(i_69381, NM(139), SITE(101297))) - 1.0)), ({ Obj* t149510 = object(2); copyInto(t149510, ({ const Value t149511 = K_69380; ({ const Value t149512[] = {Value(double(i32(num(({ Value t149513 = get(i_69381, NM(137), SITE(101298)); add(t149513, Value((num(d_69394) * 3.0))); }))) | i32(0.0)))}; invoke(t149511, NM(379), SITE(101299), t149512, uint32_t(1)); }); })); copyInto(t149510, o_69395); Value{t149510}; })}; invoke(t149508, NM(157), SITE(101300), t149509, uint32_t(3)); }); });
}
}
}
(void)({ const Value t149514[] = {K_69380, i_69381, Value((num(get(i_69381, NM(139), SITE(101301))) - 1.0)), listed({listed({Value((-12.0)), TX(2038), element(G.PAINT_2327, 1.0)}), listed({Value(20.0), TX(2131), element(G.PAINT_2327, 5.0), Value((-1.0))})})}; call(G.cars2_2324, undefined, t149514, uint32_t(4)); });
return undefined;
}
// function 70019
Value w11190(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69595 = c.fn->held_()[0]; const Value T5_69597 = c.fn->held_()[1]; const Value i_69596 = c.fn->held_()[2];   
Value P15_69598 = ({ const Value t150093[] = {K_69595, T5_69597}; call(G.kit3_2317, undefined, t150093, uint32_t(2)); }); Value Q6_69599 = ({ const Value t150094[] = {K_69595, get(T5_69597, NM(114), SITE(101660)), get(T5_69597, NM(8), SITE(101661)), get(T5_69597, NM(265), SITE(101662)), get(T5_69597, NM(49), SITE(101663))}; call(G.pen4_2165, undefined, t150094, uint32_t(5)); }); Value C6_69600 = ({ Value t150096 = G.NEON2_2162; element(t150096, ({ Value t150095 = listed({TX(2142), TX(2064), TX(2140)}); element(t150095, Jmod(num(get(i_69596, NM(137), SITE(101664))), 3.0)); })); }); Value q2_69601 = ({ Value t150097 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t150097, Jmod(num(get(i_69596, NM(137), SITE(101665))), 3.0)); });
(void)({ const Value t150098 = P15_69598; ({ const Value t150099[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_69601}; invoke(t150098, NM(113), SITE(101666), t150099, uint32_t(5)); }); });
(void)({ const Value t150100 = P15_69598; ({ const Value t150101[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t150100, NM(113), SITE(101667), t150101, uint32_t(5)); }); });
(void)({ const Value t150102 = P15_69598; ({ const Value t150103[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_69601}; invoke(t150102, NM(113), SITE(101668), t150103, uint32_t(5)); }); });
(void)({ const Value t150104 = P15_69598; ({ const Value t150105[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t150104, NM(281), SITE(101669), t150105, uint32_t(5)); }); });
(void)({ const Value t150106 = P15_69598; ({ const Value t150107[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_69596, NM(137), SITE(101670))}; invoke(t150106, NM(284), SITE(101671), t150107, uint32_t(9)); }); });
(void)({ const Value t150108 = P15_69598; ({ const Value t150109[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t150108, NM(113), SITE(101672), t150109, uint32_t(5)); }); });
(void)({ const Value t150110 = P15_69598; ({ const Value t150111[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t150110, NM(113), SITE(101673), t150111, uint32_t(5)); }); });
(void)({ const Value t150112[] = {K_69595, Q6_69599, ({ Value t150113 = listed({TX(7918), TX(7919), TX(7920)}); element(t150113, Jmod(num(get(i_69596, NM(137), SITE(101674))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C6_69600, Value(1.0)}; call(G.neonText_2168, undefined, t150112, uint32_t(8)); });
(void)({ const Value t150114 = P15_69598; ({ const Value t150115[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t150116 = K_69595; ({ const Value t150117[] = {({ const Value t150118 = K_69595; ({ const Value t150119[] = {({ const Value t150120 = get(K_69595, NM(192), SITE(101675)); ({ const Value t150121[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t150120, NM(297), SITE(101676), t150121, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t150122 = get(K_69595, NM(192), SITE(101677)); ({ const Value t150123[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t150122, NM(132), SITE(101678), t150123, uint32_t(4)); }); }))))}; invoke(t150118, NM(264), SITE(101679), t150119, uint32_t(3)); }); })}; invoke(t150116, NM(263), SITE(101680), t150117, uint32_t(1)); }); })}; invoke(t150114, NM(113), SITE(101681), t150115, uint32_t(5)); }); });
{ double e_69602 = 0.0;
for (; (e_69602 < 12.0); (e_69602 = (e_69602 + 1.0))) {
(void)({ const Value t150125 = P15_69598; ({ const Value t150126[] = {Value(((-9.4) + (e_69602 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t150127 = (num(get(K_69595, NM(154), SITE(101682))) * 2.0); (t150127 - e_69602); })))))}; invoke(t150125, NM(287), SITE(101683), t150126, uint32_t(5)); }); });
} }
for (Walk t150128(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t150128.next();) { Value a2_69603 = t150128.now();
(void)({ const Value t150129[] = {P15_69598, a2_69603, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_69603)) & i32(15.0)))}; call(G.palm2_2043, undefined, t150129, uint32_t(5)); });
}
(void)({ const Value t150130 = P15_69598; ({ const Value t150131[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_69598, NM(269), SITE(101684))}; invoke(t150130, NM(113), SITE(101685), t150131, uint32_t(5)); }); });
(void)({ const Value t150132 = P15_69598; ({ const Value t150133[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_69598, NM(269), SITE(101686))}; invoke(t150132, NM(113), SITE(101687), t150133, uint32_t(5)); }); });
(void)({ const Value t150134 = P15_69598; ({ const Value t150135[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t150134, NM(113), SITE(101688), t150135, uint32_t(5)); }); });
(void)({ const Value t150136[] = {K_69595, Q6_69599, TX(7921), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2162, NM(1042), SITE(101689))}; call(G.neonText_2168, undefined, t150136, uint32_t(7)); });
(void)({ const Value t150137[] = {K_69595, Q6_69599, TX(7922), Value(47.2), Value(14.6), Value(2.4), C6_69600, ({ const Value t150138[] = {K_69595, get(i_69596, NM(137), SITE(101690))}; call(G.flick_2169, undefined, t150138, uint32_t(2)); })}; call(G.neonText_2168, undefined, t150137, uint32_t(8)); });
return undefined;
}
// function 72908
Value w11483(const Call& c) { (void)c;   const Value first3_71350 = c.fn->held_()[0];  Value K_71351 = c[0]; Value n3_71352 = c[1]; Value z_71353 = c[2]; Value i0_71354 = c[3]; Value N8_71355 = c[4]; Value x02_71356 = c[5]; Value dx_71357 = c[6]; Value SP_71358 = c[7]; Value Y_71359 = c[8]; 
bool wet7_71360 = (equal(get(({ Value t154792 = get(K_71351, NM(400), SITE(104581)); element(t154792, get(K_71351, NM(401), SITE(104582))); }), NM(1572), SITE(104583)), TX(1982)) || equal(get(({ Value t154793 = get(K_71351, NM(400), SITE(104584)); element(t154793, get(K_71351, NM(403), SITE(104585))); }), NM(1572), SITE(104586)), TX(1982)));
if (wet7_71360) {
(void)f2690(K_71351, n3_71352, z_71353, i0_71354, N8_71355, x02_71356, dx_71357, SP_71358, Y_71359);
}
(void)({ const Value t154794[] = {K_71351, n3_71352, z_71353, i0_71354, N8_71355, x02_71356, dx_71357, SP_71358, Y_71359}; call(first3_71350, undefined, t154794, uint32_t(9)); });
if (!wet7_71360) {
(void)f2690(K_71351, n3_71352, z_71353, i0_71354, N8_71355, x02_71356, dx_71357, SP_71358, Y_71359);
}
(void)f2699(K_71351, z_71353, i0_71354, N8_71355, x02_71356, dx_71357);
if (equal(z_71353, Value(900.0))) {
(void)f2720(K_71351);
}
(void)f2722(K_71351, z_71353);
if (equal(z_71353, Value(95.0))) {
(void)f2731(K_71351);
}
return undefined;
}
// function 75743
Value w11781(const Call& c) { (void)c;     Value a2_72787 = c[0]; 
return listed({listed({a2_72787, Value(0.0)}), listed({a2_72787, Value(2.4)})});
}
// draw4 77482
Value f11964(Value l_73489, Value c2_73486, Value P15_73481, Value a2_73482, Value h4_73483) { 
(void)({ const Value t159975 = c2_73486; invoke(t159975, NM(180), SITE(107677), nullptr, uint32_t(0)); });
for (Walk t159976(l_73489); t159976.next();) { Value g_73490 = t159976.now();
{ double i_73491 = 0.0;
for (; ({ double t159978 = i_73491; less(Value(t159978), lengthOf(g_73490, SITE(107678)), 0); }); (i_73491 = (i_73491 + 1.0))) {
(void)({ const Value t159979 = c2_73486; const Value t159980 = element(t159979, (truthy(i_73491) ? TX(116) : TX(117))); ({ const Value t159981[] = {({ const Value t159982 = P15_73481; ({ const Value t159983[] = {add(a2_73482, Value((num(element(element(g_73490, i_73491), 0.0)) * num(h4_73483))))}; invoke(t159982, NM(114), SITE(107679), t159983, uint32_t(1)); }); }), ({ const Value t159984 = P15_73481; ({ const Value t159985[] = {Value((num(element(element(g_73490, i_73491), 1.0)) * num(h4_73483)))}; invoke(t159984, NM(271), SITE(107680), t159985, uint32_t(1)); }); })}; call(t159980, t159979, t159981, uint32_t(2)); }); });
} }
}
(void)({ const Value t159986 = c2_73486; invoke(t159986, NM(182), SITE(107681), nullptr, uint32_t(0)); });
return undefined;
}
// angler 78571
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_74289 = c[0]; Value q2_74290 = c[1]; Value T5_74291 = c[2]; 
double n3_74292 = (1.0 + double(i32((num(({ const Value t162424 = T5_74291; ({ const Value t162425[] = {Value(1.0)}; invoke(t162424, NM(158), SITE(109293), t162425, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_74293 = ({ const Value t162426[] = {q2_74290, get(K_74289, NM(79), SITE(109294))}; call(G.bank4_2561, undefined, t162426, uint32_t(2)); }); bool wet7_74294 = less(({ const Value t162427 = get(K_74289, NM(79), SITE(109295)); ({ const Value t162428[] = {add(get(q2_74290, NM(78), SITE(109296)), Value(5.0)), add(z_74293, Value(30.0))}; invoke(t162427, NM(54), SITE(109297), t162428, uint32_t(2)); }); }), Value(3.0), 0); const Value t162430 = listOf(({ const Value t162429[] = {K_74289, get(q2_74290, NM(78), SITE(109298)), z_74293}; call(G.foot4_2560, undefined, t162429, uint32_t(3)); })); Value x_74295 = element(t162430, 0.0); Value y_74296 = element(t162430, 1.0); Value m3_74297 = element(t162430, 2.0); Value P15_74298 = ({ const Value t162431[] = {K_74289, x_74295, y_74296, m3_74297, get(T5_74291, NM(269), SITE(109299))}; call(G.pen5_2513, undefined, t162431, uint32_t(5)); });
if (!wet7_74294) {
return undefined;
}
{ double j_74299 = 0.0;
for (; (j_74299 < n3_74292); (j_74299 = (j_74299 + 1.0))) {
{
(void)({ const Value t162433[] = {K_74289, ({ Value t162434 = get(q2_74290, NM(78), SITE(109300)); add(t162434, Value((j_74299 * 5.0))); }), z_74293, ({ Value t162435 = get(q2_74290, NM(141), SITE(109301)); add(t162435, Value(j_74299)); }), made(SHAPE(4), {TX(1197), Value(1.0)})}; call(G.farmer_2562, undefined, t162433, uint32_t(5)); });
double w_74300 = (0.08 * std::sin(({ double t162436 = (num(get(K_74289, NM(154), SITE(109302))) * 0.9); (t162436 + j_74299); })));
(void)({ const Value t162437 = P15_74298; ({ const Value t162438[] = {listed({listed({Value(((j_74299 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_74299 * 5.0) + 2.0)), Value(2.1), Value(((j_74299 * 5.0) + 3.8)), Value((2.4 + w_74300))})}), null, get(T5_74291, NM(269), SITE(109303))}; invoke(t162437, NM(513), SITE(109304), t162438, uint32_t(3)); }); });
(void)({ const Value t162439 = P15_74298; ({ const Value t162440[] = {listed({listed({listed({Value(((j_74299 * 5.0) + 3.8)), Value((2.4 + w_74300))}), listed({Value(((j_74299 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t162441 = K_74289; ({ const Value t162442[] = {get(K_74289, NM(49), SITE(109305)), Value(0.4)}; invoke(t162441, NM(263), SITE(109306), t162442, uint32_t(2)); }); }), Value(0.6)}; invoke(t162439, NM(276), SITE(109307), t162440, uint32_t(3)); }); });
}
} }
(void)({ const Value t162443 = P15_74298; ({ const Value t162444[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t162445 = T5_74291; ({ const Value t162446[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t162445, NM(182), SITE(109308), t162446, uint32_t(1)); }); })}; invoke(t162443, NM(275), SITE(109309), t162444, uint32_t(2)); }); });
return undefined;
}
// top3 78706
double f12055(double a2_74397) { 
double u_74398 = ((a2_74397 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_74398) * (1.0 - u_74398)));
}
// coneAt 79216
Value w12089(const Call& c) { (void)c;     Value d_74552 = c[0]; Value h4_74553 = c[1]; Value n3_74554 = c[2]; 
return Value(({ double t163118 = (num(h4_74553) * (less(d_74552, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_74552)))) : ({ double t163117 = std::exp(((-(num(d_74552) - 300.0)) / 1750.0)); (t163117 * (1.0 - (0.05 * num(n3_74554)))); }))); (t163118 - (num(h4_74553) * 0.05)); }));
}
// function 80519
Value w12159(const Call& c) { (void)c;     const Value t164905 = listOf(c[0]); Value a2_75142 = element(t164905, 0.0); Value b_75143 = element(t164905, 1.0); 
return listed({a2_75142, add(b_75143, Value(1.1))});
}
// viewstalls 81656
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value K_75700 = c[0]; Value i_75701 = c[1]; Value T5_75702 = c[2]; 
const Value t166320 = T5_75702; needObject(t166320); Value r_75703 = get(t166320, NM(158), SITE(111666)); Value P15_75704 = ({ const Value t166321[] = {K_75700, T5_75702, ({ const Value t166322[] = {T5_75702}; call(G.flip_2630, undefined, t166322, uint32_t(1)); })}; call(G.P02_2627, undefined, t166321, uint32_t(3)); }); Value wood4_75705 = ({ const Value t166323 = T5_75702; ({ const Value t166324[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t166323, NM(270), SITE(111667), t166324, uint32_t(1)); }); });
{ double e_75706 = 0.0;
for (; (e_75706 < 4.0); (e_75706 = (e_75706 + 1.0))) {
{
double a2_75707 = ((-20.0) + (e_75706 * 7.0)); Value q2_75708 = ({ const Value t166326 = T5_75702; ({ const Value t166327[] = {({ Value t166329 = G.STRONG_2427; element(t166329, Jmod(num(({ double t166328 = (e_75706 * 2.0); add(Value(t166328), get(i_75701, NM(137), SITE(111668))); })), 9.0)); })}; invoke(t166326, NM(270), SITE(111669), t166327, uint32_t(1)); }); });
(void)({ const Value t166330 = P15_75704; ({ const Value t166331[] = {listed({listed({listed({Value(a2_75707), Value(0.0)}), listed({Value(a2_75707), Value(2.7)})}), listed({listed({Value((a2_75707 + 5.4)), Value(0.0)}), listed({Value((a2_75707 + 5.4)), Value(2.5)})})}), wood4_75705, Value(Jmax(1.1, (0.14 * num(get(T5_75702, NM(265), SITE(111670))))))}; invoke(t166330, NM(276), SITE(111671), t166331, uint32_t(3)); }); });
(void)({ const Value t166332 = P15_75704; ({ const Value t166333[] = {listed({listed({Value((a2_75707 - 0.5)), Value(2.6)}), listed({Value((a2_75707 - 0.1)), Value(3.1)}), listed({Value((a2_75707 + 5.6)), Value(2.9)}), listed({Value((a2_75707 + 6.0)), Value(2.4)})}), ({ const Value t166334 = T5_75702; ({ const Value t166335[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t166334, NM(270), SITE(111672), t166335, uint32_t(1)); }); })}; invoke(t166332, NM(275), SITE(111673), t166333, uint32_t(2)); }); });
{ double k_75709 = 0.0;
for (; (k_75709 < 5.0); (k_75709 = (k_75709 + 1.0))) {
(void)({ const Value t166337 = P15_75704; ({ const Value t166338[] = {Value(((a2_75707 + 0.3) + k_75709)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t166339 = T5_75702; ({ const Value t166340[] = {({ Value t166343 = G.STRONG_2427; element(t166343, Jmod(num(({ double t166342 = ({ double t166341 = e_75706; (t166341 + k_75709); }); add(Value(t166342), get(i_75701, NM(137), SITE(111674))); })), 9.0)); })}; invoke(t166339, NM(270), SITE(111675), t166340, uint32_t(1)); }); }), Value(less(get(T5_75702, NM(265), SITE(111676)), Value(4.0), 1))}; invoke(t166337, NM(113), SITE(111677), t166338, uint32_t(6)); }); });
} }
(void)({ const Value t166344 = P15_75704; ({ const Value t166345[] = {Value((a2_75707 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_75705}; invoke(t166344, NM(113), SITE(111678), t166345, uint32_t(5)); }); });
{ double k_75710 = 0.0;
for (; (k_75710 < 6.0); (k_75710 = (k_75710 + 1.0))) {
(void)({ const Value t166347 = P15_75704; ({ const Value t166348[] = {listed({listed({Value(((a2_75707 + 0.4) + (k_75710 * 0.8))), Value(0.9)}), listed({Value(((a2_75707 + 0.5) + (k_75710 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t166349[] = {Value(({ double t166350 = k_75710; (t166350 + (e_75706 * 7.0)); }))}; call(r_75703, undefined, t166349, uint32_t(1)); })))))}), listed({Value(((a2_75707 + 0.8) + (k_75710 * 0.8))), Value(0.9)})}), ({ const Value t166351 = T5_75702; ({ const Value t166352[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t166351, NM(270), SITE(111679), t166352, uint32_t(1)); }); }), Value(false)}; invoke(t166347, NM(275), SITE(111680), t166348, uint32_t(3)); }); });
} }
if (less(({ const Value t166353[] = {K_75700, ({ Value t166354 = get(i_75701, NM(137), SITE(111681)); add(t166354, Value(e_75706)); })}; call(G.day10_2419, undefined, t166353, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t166355 = K_75700; ({ const Value t166356[] = {({ Value t166357 = get(i_75701, NM(78), SITE(111682)); add(t166357, Value((num(get(P15_75704, NM(145), SITE(111683))) * (a2_75707 + 2.6)))); }), Value((num(get(i_75701, NM(139), SITE(111684))) - 0.8)), ({ Obj* t166358 = object(3); copyInto(t166358, ({ const Value t166359 = K_75700; ({ const Value t166360[] = {({ Value t166361 = get(i_75701, NM(137), SITE(111685)); add(t166361, Value(e_75706)); })}; invoke(t166359, NM(379), SITE(111686), t166360, uint32_t(1)); }); })); t166358->put(NM(144), (truthy(double(i32(e_75706) & i32(1.0))) ? TX(1291) : TX(70))); t166358->put(NM(145), Value((truthy(double(i32(e_75706) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t166358}; })}; invoke(t166355, NM(157), SITE(111687), t166356, uint32_t(3)); }); });
}
(void)({ q2_75708; undefined; });
}
} }
(void)({ const Value t166362 = P15_75704; ({ const Value t166363[] = {({ Arr* t166364 = array(3); t166364->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t166364->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t166364, ({ const Value t166365 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t166366[] = {Value(function(w12238, "", 1, {}, 2))}; invoke(t166365, NM(16), SITE(111688), t166366, uint32_t(1)); }); })); Value{t166364}; }), ({ const Value t166367 = T5_75702; ({ const Value t166368[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t166367, NM(270), SITE(111689), t166368, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75702, NM(265), SITE(111690))))))}; invoke(t166362, NM(276), SITE(111691), t166363, uint32_t(3)); }); });
(void)({ const Value t166369 = P15_75704; ({ const Value t166370[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t166371 = T5_75702; ({ const Value t166372[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t166371, NM(270), SITE(111692), t166372, uint32_t(1)); }); })}; invoke(t166369, NM(113), SITE(111693), t166370, uint32_t(5)); }); });
(void)({ const Value t166373 = P15_75704; ({ const Value t166374[] = {TX(8248), Value(21.5), Value(2.3), Value(0.9), ({ const Value t166375 = K_75700; ({ const Value t166376[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t166375, NM(263), SITE(111694), t166376, uint32_t(2)); }); })}; invoke(t166373, NM(39), SITE(111695), t166374, uint32_t(5)); }); });
(void)({ const Value t166377 = P15_75704; ({ const Value t166378[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_75705, Value(1.4)}; invoke(t166377, NM(276), SITE(111696), t166378, uint32_t(3)); }); });
if (less(({ const Value t166379[] = {K_75700, get(i_75701, NM(137), SITE(111697))}; call(G.day10_2419, undefined, t166379, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t166380 = K_75700; ({ const Value t166381[] = {({ Value t166382 = get(i_75701, NM(78), SITE(111698)); add(t166382, Value((num(get(P15_75704, NM(145), SITE(111699))) * 12.0))); }), Value((num(get(i_75701, NM(139), SITE(111700))) - 0.6)), ({ Obj* t166383 = object(3); copyInto(t166383, ({ const Value t166384 = K_75700; ({ const Value t166385[] = {add(get(i_75701, NM(137), SITE(111701)), Value(11.0))}; invoke(t166384, NM(379), SITE(111702), t166385, uint32_t(1)); }); })); t166383->put(NM(58), TX(950)); t166383->put(NM(145), get(P15_75704, NM(145), SITE(111703))); Value{t166383}; })}; invoke(t166380, NM(157), SITE(111704), t166381, uint32_t(3)); }); });
(void)({ const Value t166386 = K_75700; ({ const Value t166387[] = {({ Value t166388 = get(i_75701, NM(78), SITE(111705)); add(t166388, Value((num(get(P15_75704, NM(145), SITE(111706))) * 13.4))); }), Value((num(get(i_75701, NM(139), SITE(111707))) - 0.6)), ({ Obj* t166389 = object(2); copyInto(t166389, ({ const Value t166390 = K_75700; ({ const Value t166391[] = {add(get(i_75701, NM(137), SITE(111708)), Value(12.0))}; invoke(t166390, NM(379), SITE(111709), t166391, uint32_t(1)); }); })); t166389->put(NM(145), get(P15_75704, NM(145), SITE(111710))); Value{t166389}; })}; invoke(t166386, NM(157), SITE(111711), t166387, uint32_t(3)); }); });
}
}
return undefined;
}
// function 81710
Value w12243(const Call& c) { (void)c;   const Value K_75726 = c.fn->held_()[0]; const Value i_75727 = c.fn->held_()[1];  Value X_75738 = c[0]; 
return ({ const Value t166462 = get(K_75726, NM(79), SITE(111751)); ({ const Value t166463[] = {X_75738, get(i_75727, NM(139), SITE(111752))}; invoke(t166462, NM(54), SITE(111753), t166463, uint32_t(2)); }); });
}
// nightfood 82024
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value K_75974 = c[0]; Value i_75975 = c[1]; Value T5_75976 = c[2]; 
Value P15_75977 = ({ const Value t167236[] = {K_75974, i_75975, T5_75976}; call(G.PT2_2628, undefined, t167236, uint32_t(3)); }); const Value t167237 = K_75974; needObject(t167237); Value L3_75978 = get(t167237, NM(192), SITE(112192)); Value c2_75979 = get(t167237, NM(160), SITE(112193)); Value time_75980 = get(t167237, NM(154), SITE(112194)); double t_75982 = Jmod((Jmod(num(get(get(K_75974, NM(152), SITE(112195)), NM(153), SITE(112196))), 24.0) + 24.0), 24.0); Value eve6_75983 = ({ Value t167240 = ({ const Value t167238[] = {Value(t_75982), Value(16.8), Value(18.6)}; call(G.ease_259, undefined, t167238, uint32_t(3)); }); add(t167240, Value(((t_75982 < 6.0) ? (1.0 - num(({ const Value t167239[] = {Value(t_75982), Value(0.0), Value(1.4)}; call(G.ease_259, undefined, t167239, uint32_t(3)); }))) : 0.0))); });
{ double e_75987 = 0.0;
for (; (e_75987 < 9.0); (e_75987 = (e_75987 + 1.0))) {
{
double a2_75988 = ((-22.0) + (e_75987 * 5.0));
(void)({ const Value t167242 = P15_75977; ({ const Value t167243[] = {listed({listed({listed({Value((a2_75988 + 1.9)), Value(0.8)}), listed({Value((a2_75988 + 1.9)), Value(2.7)})})}), ({ const Value t167244 = T5_75976; ({ const Value t167245[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t167244, NM(270), SITE(112197), t167245, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75976, NM(265), SITE(112198))))))}; invoke(t167242, NM(276), SITE(112199), t167243, uint32_t(3)); }); });
(void)({ const Value t167246 = P15_75977; ({ const Value t167247[] = {listed({listed({Value((a2_75988 - 0.1)), Value(2.3)}), listed({Value((a2_75988 + 0.5)), Value(2.75)}), listed({Value((a2_75988 + 1.9)), Value(2.95)}), listed({Value((a2_75988 + 3.3)), Value(2.75)}), listed({Value((a2_75988 + 3.9)), Value(2.3)})}), ({ const Value t167248 = T5_75976; ({ const Value t167249[] = {({ Value t167250 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t167250, Jmod(e_75987, 4.0)); })}; invoke(t167248, NM(270), SITE(112200), t167249, uint32_t(1)); }); })}; invoke(t167246, NM(275), SITE(112201), t167247, uint32_t(2)); }); });
(void)({ const Value t167251 = P15_75977; ({ const Value t167252[] = {Value(a2_75988), Value(0.0), Value(3.8), Value(0.85), ({ const Value t167253 = T5_75976; ({ const Value t167254[] = {({ Value t167255 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t167255, Jmod(e_75987, 3.0)); })}; invoke(t167253, NM(270), SITE(112202), t167254, uint32_t(1)); }); })}; invoke(t167251, NM(113), SITE(112203), t167252, uint32_t(5)); }); });
if (less(eve6_75983, Value(0.3), 1)) {
{ double k_75989 = 0.0;
for (; (k_75989 < 8.0); (k_75989 = (k_75989 + 1.0))) {
(void)({ const Value t167257 = P15_75977; ({ const Value t167258[] = {Value(((a2_75988 + 0.3) + (k_75989 * 0.45))), Value(1.0), Value(0.16), ({ const Value t167259 = T5_75976; ({ const Value t167260[] = {({ Value t167262 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t167262, Jmod(({ double t167261 = e_75987; (t167261 + k_75989); }), 3.0)); })}; invoke(t167259, NM(270), SITE(112204), t167260, uint32_t(1)); }); }), Value(false)}; invoke(t167257, NM(262), SITE(112205), t167258, uint32_t(5)); }); });
} }
}
if (less(eve6_75983, Value(0.05), 1)) {
{
(void)({ const Value t167263 = P15_75977; ({ const Value t167264[] = {listed({listed({listed({Value((a2_75988 + 0.2)), Value(0.85)}), listed({Value((a2_75988 + 0.2)), Value(2.0)})})}), get(T5_75976, NM(49), SITE(112206)), Value(0.9)}; invoke(t167263, NM(276), SITE(112207), t167264, uint32_t(3)); }); });
(void)({ Value t167269 = add(add(get(i_75975, NM(78), SITE(112208)), Value(a2_75988)), Value(2.0)); Value t167270 = add(get(i_75975, NM(139), SITE(112209)), Value(0.5)); f12275(t167269, t167270, ({ Obj* t167265 = object(3); copyInto(t167265, ({ const Value t167266 = K_75974; ({ const Value t167267[] = {({ Value t167268 = get(i_75975, NM(137), SITE(112210)); add(t167268, Value(e_75987)); })}; invoke(t167266, NM(379), SITE(112211), t167267, uint32_t(1)); }); })); t167265->put(NM(145), Value((truthy(double(i32(e_75987) & i32(1.0))) ? 1.0 : (-1.0)))); t167265->put(NM(92), TX(7987)); Value{t167265}; }), c2_75979, P15_75977, K_75974); });
{ double q2_75990 = 0.0;
for (; (q2_75990 < 4.0); (q2_75990 = (q2_75990 + 1.0))) {
{
Value u_75991 = ({ double t167272 = q2_75990; f61(time_75980, 0.2, t167272, Value(4.0), Value((e_75987 * 0.13))); });
if ((Jmod(e_75987, 2.0) == 0.0)) {
(void)({ Value t167281 = ({ const Value t167273 = P15_75977; ({ const Value t167274[] = {add(Value((a2_75988 + 1.5)), u_75991)}; invoke(t167273, NM(114), SITE(112212), t167274, uint32_t(1)); }); }); Value t167282 = ({ const Value t167275 = P15_75977; ({ const Value t167276[] = {Value((1.2 + (4.6 * num(u_75991))))}; invoke(t167275, NM(271), SITE(112213), t167276, uint32_t(1)); }); }); double t167283 = ({ double t167277 = (0.3 + (1.3 * num(u_75991))); (t167277 * num(get(T5_75976, NM(265), SITE(112214)))); }); Value t167284 = ({ const Value t167278 = K_75974; ({ const Value t167279[] = {get(L3_75978, NM(303), SITE(112215)), G.WARM16_2623, Value((0.4 * num(get(L3_75978, NM(224), SITE(112216)))))}; invoke(t167278, NM(264), SITE(112217), t167279, uint32_t(3)); }); }); double t167285 = ({ double t167280 = (0.36 * num(eve6_75983)); (t167280 * (1.0 - num(u_75991))); }); f69(c2_75979, t167281, t167282, t167283, t167284, Value(t167285), Value(q2_75990)); });
}
}
} }
}
}
}
} }
{ double e_75992 = 0.0;
for (; (e_75992 < 8.0); (e_75992 = (e_75992 + 1.0))) {
if ((less(eve6_75983, Value(0.3), 1) || (e_75992 < 2.0))) {
(void)({ double t167296 = ({ double t167289 = ({ double t167287 = (num(get(i_75975, NM(78), SITE(112218))) - 20.0); (t167287 + (e_75992 * 5.6)); }); (t167289 + (1.6 * std::sin(({ double t167288 = (num(time_75980) * 0.15); (t167288 + (e_75992 * 2.0)); })))); }); double t167297 = (num(get(i_75975, NM(139), SITE(112219))) - 1.8); f12275(Value(t167296), Value(t167297), ({ Obj* t167290 = object(3); copyInto(t167290, ({ const Value t167291 = K_75974; ({ const Value t167292[] = {Value(({ double t167293 = Jmod(num(get(i_75975, NM(137), SITE(112220))), 50.0); (t167293 + e_75992); }))}; invoke(t167291, NM(379), SITE(112221), t167292, uint32_t(1)); }); })); t167290->put(NM(145), Value(((std::cos(({ double t167294 = (num(time_75980) * 0.15); (t167294 + (e_75992 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t167290->put(NM(142), (truthy(Jmod(e_75992, 3.0)) ? Value(({ double t167295 = (num(time_75980) * 2.4); (t167295 + e_75992); })) : ({ 0.0; undefined; }))); Value{t167290}; }), c2_75979, P15_75977, K_75974); });
}
} }
for (Walk t167298(listed({Value((-26.0)), Value(25.0)})); t167298.next();) { Value a2_75993 = t167298.now();
(void)({ Value t167301 = add(get(i_75975, NM(78), SITE(112222)), a2_75993); Value t167302 = get(i_75975, NM(139), SITE(112223)); double t167303 = double(i32(num(a2_75993)) & i32(7.0)); Value t167304 = get(T5_75976, NM(270), SITE(112224)); Value t167305 = ({ 0.0; undefined; }); f2757(K_75974, TX(2123), t167301, t167302, Value(10.0), Value(t167303), t167304, t167305, ({ const Value t167299 = P15_75977; ({ const Value t167300[] = {Value(0.0)}; invoke(t167299, NM(271), SITE(112225), t167300, uint32_t(1)); }); })); });
}
if (less(get(L3_75978, NM(224), SITE(112226)), Value(0.01), 1)) {
{
(void)({ const Value t167306[] = {K_75974, P15_75977, ({ const Value t167307 = global(NM(175), SITE(112227)); ({ const Value t167308[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12276, "", 2, {}, 2))}; invoke(t167307, NM(131), SITE(112228), t167308, uint32_t(2)); }); }), G.OIL_2626, eve6_75983, Value(2.4)}; call(G.lampRow_2569, undefined, t167306, uint32_t(6)); });
(void)({ const Value t167309[] = {K_75974, ({ const Value t167310 = P15_75977; ({ const Value t167311[] = {Value(0.0)}; invoke(t167310, NM(114), SITE(112229), t167311, uint32_t(1)); }); }), ({ const Value t167312 = P15_75977; ({ const Value t167313[] = {Value(2.0)}; invoke(t167312, NM(271), SITE(112230), t167313, uint32_t(1)); }); }), Value((25.0 * num(get(T5_75976, NM(265), SITE(112231))))), G.OIL_2626, Value(({ double t167314 = (0.3 * num(eve6_75983)); (t167314 * num(get(L3_75978, NM(224), SITE(112232)))); }))}; call(G.glow3_2514, undefined, t167309, uint32_t(6)); });
}
}
return undefined;
}
// species 83403
Value w12372(const Call& c) { (void)c;     Value r_76400 = c[0]; 
return (less(r_76400, Value(0.66), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : (less(r_76400, Value(0.78), 0) ? listed({TX(8249), Value(5.0), Value(11.0)}) : (less(r_76400, Value(0.92), 0) ? listed({TX(2112), Value(2.0), Value(4.0)}) : listed({TX(124), Value(0.5), Value(1.6)}))));
}
// table7 83725
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76428 = c[0]; Value x_76429 = c[1]; Value e_76430 = c[2]; 
const Value t168209 = S37_76428; needObject(t168209); Value P15_76431 = get(t168209, NM(794), SITE(112778)); Value mat5_76432 = get(t168209, NM(270), SITE(112779)); Value q2_76433 = ({ const Value t168210[] = {({ Value t168211 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t168211, Jmod(num(add(get(S37_76428, NM(141), SITE(112780)), e_76430)), 3.0)); })}; call(mat5_76432, undefined, t168210, uint32_t(1)); });
(void)({ const Value t168212 = P15_76431; ({ const Value t168213[] = {Value((num(x_76429) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_76433}; invoke(t168212, NM(113), SITE(112781), t168213, uint32_t(5)); }); });
(void)({ const Value t168214 = P15_76431; ({ const Value t168215[] = {listed({listed({listed({Value((num(x_76429) - 0.34)), Value(0.0)}), listed({Value((num(x_76429) - 0.34)), Value(0.42)})}), listed({listed({add(x_76429, Value(0.34)), Value(0.0)}), listed({add(x_76429, Value(0.34)), Value(0.42)})})}), q2_76433, Value(1.1)}; invoke(t168214, NM(276), SITE(112782), t168215, uint32_t(3)); }); });
if (truthy(get(S37_76428, NM(34), SITE(112783)))) {
{
(void)({ const Value t168216 = P15_76431; ({ const Value t168217[] = {Value((num(x_76429) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t168218[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_76432, undefined, t168218, uint32_t(1)); }), Value(false)}; invoke(t168216, NM(113), SITE(112784), t168217, uint32_t(6)); }); });
(void)({ const Value t168219 = P15_76431; ({ const Value t168220[] = {add(x_76429, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t168221[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_76432, undefined, t168221, uint32_t(1)); }), Value(false)}; invoke(t168219, NM(262), SITE(112785), t168220, uint32_t(5)); }); });
}
}
(void)({ const Value t168222[] = {S37_76428, Value((num(x_76429) - 0.72)), Value((num(e_76430) * 2.0)), made(SHAPE(235), {Value(1.0), TX(949)})}; call(G.sit_2694, undefined, t168222, uint32_t(4)); });
if (less(({ const Value t168223 = S37_76428; ({ const Value t168224[] = {add(Value(20.0), e_76430)}; invoke(t168223, NM(158), SITE(112786), t168224, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t168225[] = {S37_76428, add(x_76429, Value(0.72)), Value(((num(e_76430) * 2.0) + 1.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.sit_2694, undefined, t168225, uint32_t(4)); });
}
return undefined;
}
// species 84521
Value w12489(const Call& c) { (void)c;     Value r_76768 = c[0]; 
return (less(r_76768, Value(0.56), 0) ? listed({TX(8377), Value(6.0), Value(13.0)}) : (less(r_76768, Value(0.7), 0) ? listed({TX(8376), Value(5.0), Value(9.0)}) : (less(r_76768, Value(0.84), 0) ? listed({TX(8379), Value(1.2), Value(2.8)}) : listed({TX(1368), Value(2.4), Value(4.0)}))));
}
// funpark 86304
Value w12605(const Call& c) { Globals& G = *now_; (void)c;     Value K_77451 = c[0]; Value i_77452 = c[1]; Value T5_77453 = c[2]; 
const Value t171041 = T5_77453; needObject(t171041); Value r_77454 = get(t171041, NM(158), SITE(114400)); const Value t171042 = K_77451; needObject(t171042); Value c2_77455 = get(t171042, NM(160), SITE(114401)); Value css12_77456 = get(t171042, NM(263), SITE(114402)); Value L3_77457 = get(t171042, NM(192), SITE(114403)); Value time_77458 = get(t171042, NM(154), SITE(114404)); Value P15_77459 = ({ const Value t171043[] = {K_77451, i_77452, T5_77453}; call(G.begin_2758, undefined, t171043, uint32_t(3)); }); Value l_77461 = Value(array()); Value q2_77462 = ({ const Value t171044 = T5_77453; ({ const Value t171045[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t171044, NM(270), SITE(114405), t171045, uint32_t(1)); }); }); Value lat__77463 = Value(array());
{ double x_77471 = (-62.0);
for (; (x_77471 <= 22.0); (void)(x_77471 = (x_77471 + 2.0))) {
(void)({ const Value t171047 = l_77461; ({ const Value t171048[] = {listed({Value(x_77471), Value(f12606(x_77471))})}; invoke(t171047, NM(2), SITE(114406), t171048, uint32_t(1)); }); });
} }
{ double x_77472 = (-62.0);
for (; (x_77472 <= 22.0); (void)(x_77472 = (x_77472 + 6.0))) {
(void)({ const Value t171050 = lat__77463; ({ const Value t171051[] = {listed({listed({Value(x_77472), Value(0.0)}), listed({Value(x_77472), Value(f12606(x_77472))})}), listed({listed({Value(x_77472), Value(0.0)}), listed({Value((x_77472 + 6.0)), Value(Jmin(f12606((x_77472 + 6.0)), 8.0))})})}; invoke(t171050, NM(2), SITE(114407), t171051, uint32_t(2)); }); });
} }
(void)({ const Value t171052 = P15_77459; ({ const Value t171053[] = {lat__77463, ({ const Value t171054[] = {({ const Value t171055 = K_77451; ({ const Value t171056[] = {({ const Value t171057 = L3_77457; ({ const Value t171058[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t171057, NM(297), SITE(114408), t171058, uint32_t(1)); }); }), get(L3_77457, NM(79), SITE(114409)), Value(0.1)}; invoke(t171055, NM(264), SITE(114410), t171056, uint32_t(3)); }); }), Value(0.8)}; call(css12_77456, undefined, t171054, uint32_t(2)); }), Value(0.8)}; invoke(t171052, NM(276), SITE(114411), t171053, uint32_t(3)); }); });
(void)({ const Value t171059 = P15_77459; ({ const Value t171060[] = {listed({l_77461}), ({ const Value t171061 = T5_77453; ({ const Value t171062[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t171061, NM(270), SITE(114412), t171062, uint32_t(1)); }); }), Value(1.6)}; invoke(t171059, NM(276), SITE(114413), t171060, uint32_t(3)); }); });
double u_77464 = Jmod(num(({ double t171064 = (num(time_77458) * 0.16); add(Value(t171064), ({ const Value t171063[] = {Value(1.0)}; call(r_77454, undefined, t171063, uint32_t(1)); })); })), 1.0); double X_77465 = ((-62.0) + (84.0 * u_77464));
{ double e_77473 = 0.0;
for (; (e_77473 < 5.0); (e_77473 = (e_77473 + 1.0))) {
{
double x_77474 = (X_77465 - (e_77473 * 2.4));
if ((x_77474 > (-62.0))) {
(void)({ const Value t171066 = P15_77459; ({ const Value t171067[] = {Value((x_77474 - 1.0)), Value((f12606(x_77474) + 0.3)), Value(2.0), Value(1.3), ({ const Value t171068 = T5_77453; ({ const Value t171069[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t171068, NM(270), SITE(114414), t171069, uint32_t(1)); }); })}; invoke(t171066, NM(113), SITE(114415), t171067, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t171070 = P15_77459; ({ const Value t171071[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_77462, Value(1.3)}; invoke(t171070, NM(276), SITE(114416), t171071, uint32_t(3)); }); });
double R5_77466 = 24.0; Value rim4_77467 = Value(array());
{ double e_77475 = 0.0;
for (; (e_77475 <= 32.0); (e_77475 = (e_77475 + 1.0))) {
(void)({ const Value t171073 = rim4_77467; ({ const Value t171074[] = {listed({Value((50.0 + (R5_77466 * std::cos(({ double t171075 = (e_77475 / 32.0); (t171075 * G.TAU43_2746); }))))), Value((27.0 + (R5_77466 * std::sin(({ double t171076 = (e_77475 / 32.0); (t171076 * G.TAU43_2746); })))))})}; invoke(t171073, NM(2), SITE(114417), t171074, uint32_t(1)); }); });
} }
(void)({ const Value t171077 = P15_77459; ({ const Value t171078[] = {({ Arr* t171079 = array(2); t171079->push(rim4_77467); spread(t171079, ({ const Value t171080 = global(NM(175), SITE(114418)); ({ const Value t171081[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w12607, "", 2, {time_77458, Value(R5_77466)}, 2))}; invoke(t171080, NM(131), SITE(114419), t171081, uint32_t(2)); }); })); Value{t171079}; }), ({ const Value t171082[] = {({ const Value t171083 = K_77451; ({ const Value t171084[] = {({ const Value t171085 = L3_77457; ({ const Value t171086[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t171085, NM(297), SITE(114420), t171086, uint32_t(1)); }); }), get(K_77451, NM(49), SITE(114421)), Value(0.2)}; invoke(t171083, NM(264), SITE(114422), t171084, uint32_t(3)); }); }), Value(0.9)}; call(css12_77456, undefined, t171082, uint32_t(2)); }), Value(0.9)}; invoke(t171077, NM(276), SITE(114423), t171078, uint32_t(3)); }); });
{ double e_77479 = 0.0;
for (; (e_77479 < 16.0); (e_77479 = (e_77479 + 1.0))) {
{
double a2_77480 = ({ double t171089 = ({ double t171088 = (e_77479 / 16.0); (t171088 * G.TAU43_2746); }); (t171089 + (num(time_77458) * 0.06)); }); double x_77481 = (50.0 + (R5_77466 * std::cos(a2_77480))); double y_77482 = (27.0 + (R5_77466 * std::sin(a2_77480)));
(void)({ const Value t171090 = P15_77459; ({ const Value t171091[] = {Value((x_77481 - 1.2)), Value((y_77482 - 2.6)), Value(2.4), Value(2.0), ({ const Value t171092 = T5_77453; ({ const Value t171093[] = {({ Value t171094 = G.SHADE_2754; element(t171094, Jmod(e_77479, 6.0)); })}; invoke(t171092, NM(270), SITE(114424), t171093, uint32_t(1)); }); }), Value(false)}; invoke(t171090, NM(113), SITE(114425), t171091, uint32_t(6)); }); });
if (less(get(L3_77457, NM(224), SITE(114426)), Value(0.02), 1)) {
{
(void)({ const Value t171099 = ({ const Value t171095[] = {({ Value t171098 = G.NEON3_2508; element(t171098, ({ Value t171097 = G.TUBES_2753; element(t171097, Jmod(({ double t171096 = e_77479; (t171096 + double(i32((num(time_77458) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_77457, NM(224), SITE(114427)))))}; call(css12_77456, undefined, t171095, uint32_t(2)); }); set(c2_77455, NM(27), t171099, SITE(114428)); t171099; });
(void)({ const Value t171100 = c2_77455; ({ const Value t171101[] = {Value((num(({ const Value t171102 = P15_77459; ({ const Value t171103[] = {Value(x_77481)}; invoke(t171102, NM(114), SITE(114429), t171103, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t171104 = P15_77459; ({ const Value t171105[] = {Value(y_77482)}; invoke(t171104, NM(271), SITE(114430), t171105, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t171100, NM(46), SITE(114431), t171101, uint32_t(4)); }); });
}
}
}
} }
for (Walk t171106(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t171106.next();) { const Value t171107 = listOf(t171106.now()); Value x_77483 = element(t171107, 0.0); Value w_77484 = element(t171107, 1.0); Value h5_77485 = element(t171107, 2.0);
{
(void)({ const Value t171108 = P15_77459; ({ const Value t171109[] = {x_77483, Value(0.0), w_77484, h5_77485, ({ const Value t171110 = T5_77453; ({ const Value t171111[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t171110, NM(270), SITE(114432), t171111, uint32_t(1)); }); })}; invoke(t171108, NM(113), SITE(114433), t171109, uint32_t(5)); }); });
(void)({ const Value t171112 = P15_77459; ({ const Value t171113[] = {listed({listed({Value((num(x_77483) - 1.0)), h5_77485}), listed({add(x_77483, Value((num(w_77484) / 2.0))), add(h5_77485, Value(12.0))}), listed({add(add(x_77483, w_77484), Value(1.0)), h5_77485})}), ({ const Value t171114 = T5_77453; ({ const Value t171115[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t171114, NM(270), SITE(114434), t171115, uint32_t(1)); }); })}; invoke(t171112, NM(275), SITE(114435), t171113, uint32_t(2)); }); });
(void)({ const Value t171116 = P15_77459; ({ const Value t171117[] = {add(x_77483, Value((num(w_77484) * 0.35))), Value((num(h5_77485) * 0.6)), Value((num(w_77484) * 0.3)), Value(3.0), ({ const Value t171118[] = {K_77451, ({ const Value t171119[] = {x_77483, Value(3.0)}; call(G.hash_260, undefined, t171119, uint32_t(2)); })}; call(G.pane3_2512, undefined, t171118, uint32_t(2)); }), Value(false)}; invoke(t171116, NM(113), SITE(114436), t171117, uint32_t(6)); }); });
}
}
(void)({ const Value t171120 = P15_77459; ({ const Value t171121[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t171122 = T5_77453; ({ const Value t171123[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t171122, NM(270), SITE(114437), t171123, uint32_t(1)); }); })}; invoke(t171120, NM(113), SITE(114438), t171121, uint32_t(5)); }); });
{ double e_77486 = 0.0;
for (; (e_77486 < 7.0); (e_77486 = (e_77486 + 1.0))) {
(void)({ const Value t171125 = P15_77459; ({ const Value t171126[] = {Value(((-8.0) + (e_77486 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t171127 = T5_77453; ({ const Value t171128[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t171127, NM(270), SITE(114439), t171128, uint32_t(1)); }); }), Value(false)}; invoke(t171125, NM(113), SITE(114440), t171126, uint32_t(6)); }); });
} }
if (less(get(L3_77457, NM(224), SITE(114441)), Value(0.05), 1)) {
{
(void)({ const Value t171129[] = {K_77451, P15_77459, listed({l_77461}), get(G.NEON3_2508, NM(957), SITE(114442)), Value(1.2)}; call(G.tube4_2515, undefined, t171129, uint32_t(5)); });
(void)({ const Value t171130[] = {K_77451, P15_77459, listed({rim4_77467}), get(G.NEON3_2508, NM(1574), SITE(114443)), Value(1.2)}; call(G.tube4_2515, undefined, t171130, uint32_t(5)); });
(void)({ const Value t171131[] = {K_77451, ({ const Value t171132 = P15_77459; ({ const Value t171133[] = {Value(6.0)}; invoke(t171132, NM(114), SITE(114444), t171133, uint32_t(1)); }); }), ({ const Value t171134 = P15_77459; ({ const Value t171135[] = {Value(16.0)}; invoke(t171134, NM(271), SITE(114445), t171135, uint32_t(1)); }); }), Value((90.0 * num(get(P15_77459, NM(265), SITE(114446))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_77457, NM(224), SITE(114447)))))}; call(G.glow3_2514, undefined, t171131, uint32_t(6)); });
}
}
double h4_77468 = Jmod(num(get(get(K_77451, NM(152), SITE(114448)), NM(153), SITE(114449))), 24.0); double show4_77469 = ({ Value t171138 = ({ const Value t171136[] = {Value(h4_77468), Value(21.0), Value(21.05)}; call(G.ease_259, undefined, t171136, uint32_t(3)); }); (num(t171138) * (1.0 - num(({ const Value t171137[] = {Value(h4_77468), Value(21.45), Value(21.5)}; call(G.ease_259, undefined, t171137, uint32_t(3)); })))); });
if (((show4_77469 > 0.01) && less(get(get(K_77451, NM(151), SITE(114450)), NM(134), SITE(114451)), Value(0.3), 0))) {
{ double e_77487 = 0.0;
for (; (e_77487 < 4.0); (e_77487 = (e_77487 + 1.0))) {
{
const Value t171140 = listOf(f62(time_77458, Value(0.45), Value(e_77487), Value(17.0))); Value t_77488 = element(t171140, 0.0); Value r4_77489 = element(t171140, 1.0); double n3_77490 = double(i32((num(({ const Value t171141[] = {Value(4.0)}; call(r4_77489, undefined, t171141, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_77491 = ((num(({ const Value t171142[] = {Value(1.0)}; call(r4_77489, undefined, t171142, uint32_t(1)); })) - 0.5) * 90.0); double b_77492 = (62.0 + (34.0 * num(({ const Value t171143[] = {Value(2.0)}; call(r4_77489, undefined, t171143, uint32_t(1)); })))); Value col_77493 = ({ Value t171146 = G.NEON3_2508; element(t171146, ({ Value t171145 = G.TUBES_2753; element(t171145, double(i32((num(({ const Value t171144[] = {Value(3.0)}; call(r4_77489, undefined, t171144, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_77494 = (22.0 * num(({ const Value t171147[] = {t_77488, Value(0.05), Value(0.7)}; call(G.ease_259, undefined, t171147, uint32_t(3)); })));
{ double v_77495 = 0.0;
for (; (v_77495 < 22.0); (v_77495 = (v_77495 + 1.0))) {
{
double g_77496 = (v_77495 * 2.4); double R22_77497 = (R1_77494 * (0.35 + (0.65 * std::sqrt(num(({ const Value t171149[] = {Value(n3_77490), Value(v_77495), Value(e_77487)}; call(G.hash_260, undefined, t171149, uint32_t(3)); })))))); Value x_77498 = ({ const Value t171150 = P15_77459; ({ const Value t171151[] = {Value((a2_77491 + (std::cos(g_77496) * R22_77497)))}; invoke(t171150, NM(114), SITE(114452), t171151, uint32_t(1)); }); }); Value y_77499 = ({ const Value t171152 = P15_77459; ({ const Value t171153[] = {Value(((b_77492 + (std::sin(g_77496) * R22_77497)) - ((12.0 * num(t_77488)) * num(t_77488))))}; invoke(t171152, NM(271), SITE(114453), t171153, uint32_t(1)); }); });
(void)({ const Value t171155 = ({ const Value t171154[] = {col_77493, Value(((show4_77469 * (1.0 - num(t_77488))) * 0.95))}; call(css12_77456, undefined, t171154, uint32_t(2)); }); set(c2_77455, NM(27), t171155, SITE(114454)); t171155; });
(void)({ const Value t171156 = c2_77455; ({ const Value t171157[] = {x_77498, y_77499, Value(1.5), Value(1.5)}; invoke(t171156, NM(46), SITE(114455), t171157, uint32_t(4)); }); });
}
} }
if (less(t_77488, Value(0.12), 0)) {
(void)({ const Value t171158[] = {K_77451, ({ const Value t171159 = P15_77459; ({ const Value t171160[] = {Value(a2_77491)}; invoke(t171159, NM(114), SITE(114456), t171160, uint32_t(1)); }); }), ({ const Value t171161 = P15_77459; ({ const Value t171162[] = {Value(b_77492)}; invoke(t171161, NM(271), SITE(114457), t171162, uint32_t(1)); }); }), Value((40.0 * num(get(P15_77459, NM(265), SITE(114458))))), col_77493, Value((0.6 * show4_77469))}; call(G.glow3_2514, undefined, t171158, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// function 86447
Value w12614(const Call& c) { (void)c;     Value x_77559 = c[0]; 
return listed({listed({x_77559, Value(0.4)}), listed({x_77559, Value(6.9)})});
}
// r 87318
Value f12696(Value n3_78090, Value i_78080) { Globals& G = *now_; 
return ({ const Value t172926[] = {get(i_78080, NM(137), SITE(115638)), n3_78090}; call(G.hash_260, undefined, t172926, uint32_t(2)); });
}
Value w12696(const Call& c) { (void)c; const Value i_78080 = c.fn->held_()[0]; return Value(f12696(c[0], i_78080)); }
// dunewalk 88531
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value K_78548 = c[0]; Value i_78549 = c[1]; Value T5_78550 = c[2]; 
Value P15_78551 = ({ const Value t174169[] = {K_78548, T5_78550}; call(G.P04_2822, undefined, t174169, uint32_t(2)); }); const Value t174170 = T5_78550; needObject(t174170); Value mat5_78552 = get(t174170, NM(270), SITE(116292)); Value r_78553 = get(t174170, NM(158), SITE(116293)); Value w_78554 = ({ const Value t174171[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_78552, undefined, t174171, uint32_t(1)); }); Value w2_78555 = ({ const Value t174172[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_78552, undefined, t174172, uint32_t(1)); });
(void)({ const Value t174173 = P15_78551; ({ const Value t174174[] = {({ const Value t174175[] = {P15_78551, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2862, undefined, t174175, uint32_t(6)); }), w2_78555, Value(Jmax(1.3, (0.2 * num(get(P15_78551, NM(265), SITE(116294))))))}; invoke(t174173, NM(276), SITE(116295), t174174, uint32_t(3)); }); });
(void)({ const Value t174176 = P15_78551; ({ const Value t174177[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_78554}; invoke(t174176, NM(113), SITE(116296), t174177, uint32_t(5)); }); });
(void)({ const Value t174178 = P15_78551; ({ const Value t174179[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_78554, Value(1.2)}; invoke(t174178, NM(276), SITE(116297), t174179, uint32_t(3)); }); });
(void)({ const Value t174180 = P15_78551; ({ const Value t174181[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_78554, Value(1.3)}; invoke(t174180, NM(276), SITE(116298), t174181, uint32_t(3)); }); });
(void)({ const Value t174182 = P15_78551; ({ const Value t174183[] = {({ const Value t174184 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t174185[] = {Value(function(w12770, "", 1, {}, 2))}; invoke(t174184, NM(16), SITE(116299), t174185, uint32_t(1)); }); }), w_78554, Value(Jmax(1.5, (0.26 * num(get(P15_78551, NM(265), SITE(116300))))))}; invoke(t174182, NM(276), SITE(116301), t174183, uint32_t(3)); }); });
(void)({ const Value t174186 = P15_78551; ({ const Value t174187[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t174188[] = {({ Value t174189 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t174189, Jmod(num(get(i_78549, NM(137), SITE(116302))), 3.0)); })}; call(mat5_78552, undefined, t174188, uint32_t(1)); })}; invoke(t174186, NM(275), SITE(116303), t174187, uint32_t(2)); }); });
(void)({ const Value t174190 = P15_78551; ({ const Value t174191[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_78555}; invoke(t174190, NM(113), SITE(116304), t174191, uint32_t(5)); }); });
if (truthy(({ const Value t174192[] = {K_78548}; call(G.day13_2827, undefined, t174192, uint32_t(1)); }))) {
{

(void)({ const Value t174193[] = {K_78548, P15_78551, Value((-2.8)), Value(2.2), f12771(({ Value t174194 = G.SHADE_2754; element(t174194, Jmod(num(get(i_78549, NM(137), SITE(116305))), 6.0)); }), mat5_78552), f12771(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_78552)}; call(G.body_2832, undefined, t174193, uint32_t(6)); });
(void)({ const Value t174195[] = {K_78548, P15_78551, Value((-1.6)), Value(2.2), f12771(({ Value t174196 = G.SHADE_2754; element(t174196, Jmod(num(add(get(i_78549, NM(137), SITE(116306)), Value(2.0))), 6.0)); }), mat5_78552), f12771(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_78552)}; call(G.body_2832, undefined, t174195, uint32_t(6)); });
const Value t174200 = listOf(({ const Value t174197[] = {({ Value t174199 = get(K_78548, NM(154), SITE(116307)); add(t174199, Value((num(({ const Value t174198[] = {Value(1.0)}; call(r_78553, undefined, t174198, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2791, undefined, t174197, uint32_t(3)); })); Value a2_78558 = element(t174200, 0.0);
(void)({ const Value t174201 = P15_78551; ({ const Value t174202[] = {Value((num(a2_78558) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f12771(({ Value t174203 = G.SHADE_2754; element(t174203, Jmod(num(add(get(i_78549, NM(137), SITE(116308)), Value(3.0))), 6.0)); }), mat5_78552), Value(false)}; invoke(t174201, NM(113), SITE(116309), t174202, uint32_t(6)); }); });
(void)({ const Value t174204 = P15_78551; ({ const Value t174205[] = {a2_78558, Value(3.4), Value(0.15), f12771(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_78552), Value(false)}; invoke(t174204, NM(262), SITE(116310), t174205, uint32_t(5)); }); });
(void)({ const Value t174206 = P15_78551; ({ const Value t174207[] = {listed({listed({listed({Value((num(a2_78558) - 0.08)), Value(1.75)}), listed({a2_78558, Value(2.35)})}), listed({listed({add(a2_78558, Value(0.12)), Value(1.75)}), listed({a2_78558, Value(2.35)})})}), f12771(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_78552), Value(1.6)}; invoke(t174206, NM(276), SITE(116311), t174207, uint32_t(3)); }); });
(void)({ const Value t174208 = P15_78551; ({ const Value t174209[] = {listed({listed({Value((num(a2_78558) - 0.9)), Value(2.7)}), listed({a2_78558, Value(3.0), add(a2_78558, Value(1.2)), Value(2.8)}), listed({a2_78558, Value(2.56), Value((num(a2_78558) - 0.9)), Value(2.7)})}), f12771(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_78552)}; invoke(t174208, NM(513), SITE(116312), t174209, uint32_t(2)); }); });
}
}
(void)({ const Value t174210 = P15_78551; ({ const Value t174211[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t174212[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_78552, undefined, t174212, uint32_t(1)); })}; invoke(t174210, NM(113), SITE(116313), t174211, uint32_t(5)); }); });
(void)({ const Value t174213 = P15_78551; ({ const Value t174214[] = {TX(8530), Value(10.25), Value(3.3), Value(0.3), ({ const Value t174215 = K_78548; ({ const Value t174216[] = {G.WHITE17_2814, Value(0.95)}; invoke(t174215, NM(263), SITE(116314), t174216, uint32_t(2)); }); })}; invoke(t174213, NM(39), SITE(116315), t174214, uint32_t(5)); }); });
(void)({ const Value t174217 = P15_78551; ({ const Value t174218[] = {TX(8404), Value(10.25), Value(2.86), Value(0.3), ({ const Value t174219 = K_78548; ({ const Value t174220[] = {G.WHITE17_2814, Value(0.95)}; invoke(t174219, NM(263), SITE(116316), t174220, uint32_t(2)); }); })}; invoke(t174217, NM(39), SITE(116317), t174218, uint32_t(5)); }); });
return undefined;
}
// function 89066
Value w12820(const Call& c) { (void)c;     Value __78943 = c[0]; Value e_78944 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_78944) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_78944) * 20.0)))})});
}
// function 89151
Value w12832(const Call& c) { Globals& G = *now_; (void)c;   const double k_79006 = num(c.fn->held_()[0]); const double R5_78995 = num(c.fn->held_()[1]); const double H6_78996 = num(c.fn->held_()[2]);  Value __79007 = c[0]; Value e_79008 = c[1]; 
return f12829(({ double t175710 = (num(e_79008) / 48.0); (t175710 * G.TAU44_2813); }), k_79006, R5_78995, H6_78996);
}
// free 89704
Value w12890(const Call& c) { (void)c;     Value K_79366 = c[0]; Value X_79367 = c[1]; Value w_79368 = c[2]; 
return ({ const Value t176736 = ({ const Value t176732 = K_79366; ({ const Value t176733[] = {X_79367, w_79368}; invoke(t176732, NM(332), SITE(117672), t176733, uint32_t(2)); }); }); !truthy(t176736) ? t176736 : Value(!truthy(({ const Value t176734 = get(K_79366, NM(218), SITE(117673)); ({ const Value t176735[] = {Value(function(w12891, "", 1, {X_79367, w_79368}, 2))}; invoke(t176734, NM(56), SITE(117674), t176735, uint32_t(1)); }); }))); });
}
// stateOf 90961
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value w_79622 = c[0]; Value q2_79623 = c[1]; 
return ({ const Value t177179 = ({ Value t177173; t177173 = ({ const Value t177177 = ({ const Value t177176 = ({ const Value t177174 = G.all3_2932; ({ const Value t177175[] = {w_79622}; invoke(t177174, NM(197), SITE(117998), t177175, uint32_t(1)); }); }); if (t177176.none()) goto L177172; get(t177176, NM(766), SITE(117999)); }); ({ const Value t177178[] = {get(q2_79623, NM(50), SITE(118000))}; invoke(t177177, NM(197), SITE(118001), t177178, uint32_t(1)); }); }); L177172: t177173; }); truthy(t177179) ? t177179 : null; });
}
// css3 91313
Value w13025(const Call& c) { (void)c;     Value q2_79739 = c[0]; Value t177353 = c[1]; if (t177353.undef()) t177353 = Value(1.0); Value a2_79740 = t177353; 
return glue({TX(94), Value(double(i32(num(element(q2_79739, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79739, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79739, 2.0))) | i32(0.0))), TX(1), (less(a2_79740, Value(0.004), 0) ? Value(0.0) : ({ const Value t177354 = Value(num(a2_79740)); ({ const Value t177355[] = {Value(3.0)}; invoke(t177354, NM(195), SITE(118132), t177355, uint32_t(1)); }); })), TX(22)});
}
// beds 92218
Value w13134(const Call& c) { (void)c;     Value E2_80332 = c[0]; 
for (Walk t178566(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t178566.next();) { const Value t178567 = listOf(t178566.now()); Value e_80333 = element(t178567, 0.0); Value dz_80334 = element(t178567, 1.0);
(void)({ const Value t178568 = E2_80332; ({ const Value t178569[] = {TX(8663), e_80333, dz_80334, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_80332, NM(141), SITE(118662))) * 3.0)), e_80333), Value(9.0)))) & i32(3.0)))}; invoke(t178568, NM(477), SITE(118663), t178569, uint32_t(6)); }); });
}
if (less(get(E2_80332, NM(1067), SITE(118664)), Value(0.3), 1)) {
{
(void)({ const Value t178570 = E2_80332; ({ const Value t178571[] = {Value(1.0), Value((-1.2)), made(SHAPE(1902), {(truthy(double(i32(num(get(E2_80332, NM(141), SITE(118665)))) & i32(1.0))) ? TX(1112) : TX(6988)), Value(2.0), TX(1074), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t178570, NM(696), SITE(118666), t178571, uint32_t(4)); }); });
if (less(({ const Value t178572 = E2_80332; ({ const Value t178573[] = {Value(3.0)}; invoke(t178572, NM(158), SITE(118667), t178573, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t178574 = E2_80332; ({ const Value t178575[] = {Value(2.0), Value(3.6), made(SHAPE(1903), {TX(1086), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t178574, NM(696), SITE(118668), t178575, uint32_t(4)); }); });
}
}
}
return undefined;
}
// ground 92675
Value w13195(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80531 = c.fn->held_()[0]; const Value d_80532 = c.fn->held_()[1];  Value X_80537 = c[0]; 
return Value((num(({ const Value t179050 = w_80531; ({ const Value t179051[] = {({ const Value t179052[] = {X_80537, get(d_80532, NM(78), SITE(119025)), get(d_80532, NM(76), SITE(119026))}; call(G.clamp4_256, undefined, t179052, uint32_t(3)); })}; invoke(t179050, NM(42), SITE(119027), t179051, uint32_t(1)); }); })) - 0.35));
}
// panelAt 95009
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80808 = c[0]; Value i_80809 = c[1]; Value j_80810 = c[2]; 
Value u_80811 = ({ const Value t179650[] = {q2_80808, i_80809}; call(G.role_3097, undefined, t179650, uint32_t(2)); }); Value l_80812 = element(G.ORDER_3107, u_80811); double n3_80813 = Jround(({ double t179653 = ({ Value t179652 = ({ Value t179651 = get(q2_80808, NM(1622), SITE(119372)); element(t179651, add(i_80809, Value(1.0))); }); (num(t179652) - num(element(get(q2_80808, NM(1622), SITE(119373)), i_80809))); }); (t179653 / G.P12_3093); })); bool back5_80814 = less(get(q2_80808, NM(115), SITE(119374)), Value(0.0), 0);
Value k_80815 = element(l_80812, ({ Value t179654 = (back5_80814 ? Value(((n3_80813 - 1.0) - num(j_80810))) : j_80810); Jmod(num(t179654), num(lengthOf(l_80812, SITE(119375)))); }));
if ((equal(k_80815, TX(198)) && !equal(get(q2_80808, NM(57), SITE(119376)), TX(349)))) {
(void)(k_80815 = (truthy(Jmod(num(j_80810), 2.0)) ? TX(2261) : TX(2263)));
}
return k_80815;
}
// function 95571
Value w13314(const Call& c) { (void)c;   const Value x_80947 = c.fn->held_()[0]; const double w_80948 = num(c.fn->held_()[1]);  Value __80950 = c[0]; Value e_80951 = c[1]; 
return listed({listed({Value((num(x_80947) - w_80948)), Value((0.6 + (num(e_80951) * 0.6)))}), listed({add(x_80947, Value(w_80948)), Value((0.6 + (num(e_80951) * 0.6)))})});
}
// function 95985
Value w13340(const Call& c) { (void)c;     Value v_81153 = c[0]; 
return Value((num(v_81153) * 0.84));
}
// higan 97676
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value d_81848 = c[0]; 
return ({ const Value t182363[] = {d_81848, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3234, undefined, t182363, uint32_t(5)); });
}
// down2 97714
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value K_81874 = c[0]; Value P15_81875 = c[1]; Value t_81876 = c[2]; Value a2_81877 = c[3]; Value top3_81878 = c[4]; Value h4_81879 = c[5]; Value col_81880 = c[6]; Value t182386 = c[7]; if (t182386.undef()) t182386 = Value(700.0); Value w_81881 = t182386; Value t182387 = c[8]; if (t182387.undef()) t182387 = Value(1.08); Value pitch_81882 = t182387; 
if (((num(h4_81879) * num(get(P15_81875, NM(265), SITE(120986)))) < 3.0)) {
return undefined;
}
const Value t182388 = K_81874; needObject(t182388); Value c2_81883 = get(t182388, NM(160), SITE(120987));
(void)({ const Value t182390 = ({ const Value t182389[] = {Value((num(h4_81879) * num(get(P15_81875, NM(265), SITE(120988))))), w_81881}; call(G.JF_3232, undefined, t182389, uint32_t(2)); }); set(c2_81883, NM(26), t182390, SITE(120989)); t182390; });
(void)({ const Value t182391 = TX(11); set(c2_81883, NM(31), t182391, SITE(120990)); t182391; });
(void)({ const Value t182392 = col_81880; set(c2_81883, NM(27), t182392, SITE(120991)); t182392; });
double y_81884 = (num(top3_81878) - (num(h4_81879) * 0.86));
for (Walk t182393(t_81876); t182393.next();) { Value q2_81885 = t182393.now();
{
if (equal(q2_81885, TX(8727))) {
{
(void)({ const Value t182394 = c2_81883; ({ const Value t182395[] = {Value(({ Value t182399 = ({ const Value t182396 = P15_81875; ({ const Value t182397[] = {a2_81877}; invoke(t182396, NM(114), SITE(120992), t182397, uint32_t(1)); }); }); (num(t182399) - ({ double t182398 = (0.05 * num(h4_81879)); (t182398 * num(get(P15_81875, NM(265), SITE(120993)))); })); })), ({ const Value t182400 = P15_81875; ({ const Value t182401[] = {Value(({ double t182402 = y_81884; (t182402 + (num(h4_81879) * 0.78)); }))}; invoke(t182400, NM(271), SITE(120994), t182401, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t182403 = (0.1 * num(h4_81879)); (t182403 * num(get(P15_81875, NM(265), SITE(120995)))); }))), Value(({ double t182404 = (num(h4_81879) * 0.8); (t182404 * num(get(P15_81875, NM(265), SITE(120996)))); }))}; invoke(t182394, NM(46), SITE(120997), t182395, uint32_t(4)); }); });
}
} else {
{
double s2_81886 = (truthy(({ const Value t182405 = G.SMALL4_3240; ({ const Value t182406[] = {q2_81885}; invoke(t182405, NM(306), SITE(120998), t182406, uint32_t(1)); }); })) ? (0.1 * num(h4_81879)) : 0.0);
(void)({ const Value t182407 = c2_81883; ({ const Value t182408[] = {q2_81885, ({ const Value t182409 = P15_81875; ({ const Value t182410[] = {add(a2_81877, Value(s2_81886))}; invoke(t182409, NM(114), SITE(120999), t182410, uint32_t(1)); }); }), ({ const Value t182411 = P15_81875; ({ const Value t182412[] = {Value((y_81884 + s2_81886))}; invoke(t182411, NM(271), SITE(121000), t182412, uint32_t(1)); }); })}; invoke(t182407, NM(33), SITE(121001), t182408, uint32_t(3)); }); });
}
}
(void)(y_81884 = ({ double t182413 = y_81884; (t182413 - (num(h4_81879) * num(pitch_81882))); }));
}
}
(void)({ const Value t182414 = TX(13); set(c2_81883, NM(31), t182414, SITE(121002)); t182414; });
return undefined;
}
// eve3 97732
Value w13487(const Call& c) { Globals& G = *now_; (void)c;     Value K_81887 = c[0]; 
return ({ const Value t182416 = K_81887; Value t182415 = get(t182416, NM(3138), SITE(121003)); if (t182415.none()) { t182415 = Value(({ Value t182418 = get(get(K_81887, NM(192), SITE(121005)), NM(224), SITE(121006)); Jmax(num(t182418), (0.9 * num(({ const Value t182417[] = {Value((-num(get(get(get(K_81887, NM(347), SITE(121007)), NM(292), SITE(121008)), NM(350), SITE(121009))))), Value((-0.13)), Value(0.03)}; call(G.ease_259, undefined, t182417, uint32_t(3)); })))); })); set(t182416, NM(3138), t182415, SITE(121004)); } t182415; });
}
// torii 97849
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value K_82013 = c[0]; Value P15_82014 = c[1]; Value x_82015 = c[2]; Value h4_82016 = c[3]; Value t182664 = c[4]; if (t182664.undef()) t182664 = G.VERM_3227; Value q2_82017 = t182664; Value t182665 = c[5]; if (t182665.undef()) t182665 = Value(object()); Value o_82018 = t182665; 
Value f3_82019 = ({ const Value t182667 = get(o_82018, NM(182), SITE(121139)); truthy(t182667) ? t182667 : ({ const Value t182666[] = {K_82013}; call(G.near6_2510, undefined, t182666, uint32_t(1)); }); }); Value col_82020 = ({ const Value t182668[] = {q2_82017}; call(f3_82019, undefined, t182668, uint32_t(1)); }); Value dk_82021 = ({ const Value t182669[] = {((equal(get(o_82018, NM(209), SITE(121141)), Value(1.0)) || !truthy(get(o_82018, NM(209), SITE(121142)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_82018, NM(209), SITE(121140)))}; call(f3_82019, undefined, t182669, uint32_t(1)); }); double s2_82022 = (num(h4_82016) * 0.36); double w_82023 = (num(h4_82016) * 0.042); double W9_82024 = (num(h4_82016) * 0.66); double y_82025 = (num(h4_82016) * 0.9); Value P210_82026 = P15_82014;

(void)({ const Value t182670 = P15_82014; ({ const Value t182671[] = {Value(({ double t182672 = (num(x_82015) - s2_82022); (t182672 - (num(h4_82016) * 0.1)); })), Value((num(h4_82016) * 0.7)), Value(((s2_82022 + (num(h4_82016) * 0.1)) * 2.0)), Value((num(h4_82016) * 0.056)), col_82020}; invoke(t182670, NM(113), SITE(121143), t182671, uint32_t(5)); }); });
(void)f13504((-1.0), P210_82026, x_82015, s2_82022, w_82023, y_82025, col_82020);
(void)f13504(1.0, P210_82026, x_82015, s2_82022, w_82023, y_82025, col_82020);
(void)({ const Value t182673 = P15_82014; ({ const Value t182674[] = {Value((num(x_82015) - (num(h4_82016) * 0.03))), Value((num(h4_82016) * 0.75)), Value((num(h4_82016) * 0.06)), Value((num(h4_82016) * 0.14)), col_82020}; invoke(t182673, NM(113), SITE(121144), t182674, uint32_t(5)); }); });
(void)({ const Value t182675 = P15_82014; ({ const Value t182676[] = {Value((num(x_82015) - (W9_82024 * 0.9))), Value((num(h4_82016) * 0.88)), Value((W9_82024 * 1.8)), Value((num(h4_82016) * 0.046)), col_82020}; invoke(t182675, NM(113), SITE(121145), t182676, uint32_t(5)); }); });
(void)({ const Value t182677 = P15_82014; ({ const Value t182678[] = {listed({listed({Value((num(x_82015) - W9_82024)), Value(({ double t182679 = (num(h4_82016) * 0.965); (t182679 + (num(h4_82016) * 0.03)); }))}), listed({Value((num(x_82015) - (W9_82024 * 0.5))), Value((num(h4_82016) * 0.925)), x_82015, Value((num(h4_82016) * 0.925))}), listed({add(x_82015, Value((W9_82024 * 0.5))), Value((num(h4_82016) * 0.925)), add(x_82015, Value(W9_82024)), Value(({ double t182680 = (num(h4_82016) * 0.965); (t182680 + (num(h4_82016) * 0.03)); }))}), listed({add(x_82015, Value((W9_82024 * 1.02))), Value(({ double t182681 = (num(h4_82016) * 1.02); (t182681 + (num(h4_82016) * 0.02)); }))}), listed({add(x_82015, Value((W9_82024 * 0.5))), Value((num(h4_82016) * 0.985)), x_82015, Value((num(h4_82016) * 0.985))}), listed({Value((num(x_82015) - (W9_82024 * 0.5))), Value((num(h4_82016) * 0.985)), Value((num(x_82015) - (W9_82024 * 1.02))), Value(({ double t182682 = (num(h4_82016) * 1.02); (t182682 + (num(h4_82016) * 0.02)); }))})}), (truthy(get(o_82018, NM(1038), SITE(121146))) ? col_82020 : dk_82021)}; invoke(t182677, NM(513), SITE(121147), t182678, uint32_t(2)); }); });
if (!truthy(get(o_82018, NM(1038), SITE(121148)))) {
for (Walk t182683(listed({Value((-1.0)), Value(1.0)})); t182683.next();) { Value d_82029 = t182683.now();
(void)({ const Value t182684 = P15_82014; ({ const Value t182685[] = {Value((num(add(x_82015, Value((num(d_82029) * s2_82022)))) - (w_82023 * 1.15))), Value(0.0), Value((w_82023 * 2.3)), Value((num(h4_82016) * 0.075)), dk_82021}; invoke(t182684, NM(113), SITE(121149), t182685, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t182686 = get(o_82018, NM(65), SITE(121150)); !truthy(t182686) ? t182686 : Value(((num(h4_82016) * num(get(P15_82014, NM(265), SITE(121151)))) > 34.0)); }))) {
{
(void)({ const Value t182687 = P15_82014; ({ const Value t182688[] = {Value((num(x_82015) - (num(h4_82016) * 0.055))), Value((num(h4_82016) * 0.745)), Value((num(h4_82016) * 0.11)), Value((num(h4_82016) * 0.15)), ({ const Value t182689[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_82019, undefined, t182689, uint32_t(1)); })}; invoke(t182687, NM(113), SITE(121152), t182688, uint32_t(5)); }); });
(void)({ const Value t182690[] = {K_82013, P15_82014, get(o_82018, NM(65), SITE(121153)), x_82015, Value((num(h4_82016) * 0.89)), Value((num(h4_82016) * 0.065)), ({ const Value t182691 = K_82013; ({ const Value t182692[] = {({ const Value t182693 = get(K_82013, NM(192), SITE(121154)); ({ const Value t182694[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t182693, NM(297), SITE(121155), t182694, uint32_t(1)); }); })}; invoke(t182691, NM(263), SITE(121156), t182692, uint32_t(1)); }); })}; call(G.down2_3241, undefined, t182690, uint32_t(7)); });
}
}
if (truthy(get(o_82018, NM(1689), SITE(121157)))) {
(void)({ const Value t182695[] = {K_82013, P15_82014, Value((num(x_82015) - s2_82022)), add(x_82015, Value(s2_82022)), Value((num(h4_82016) * 0.7)), Value((num(h4_82016) * 0.06))}; call(G.rope_3254, undefined, t182695, uint32_t(6)); });
}
return undefined;
}
// function 98036
Value w13531(const Call& c) { (void)c;     const Value t182942 = listOf(c[0]); Value k_82199 = element(t182942, 0.0); const Value t182943 = listOf(element(t182942, 1.0)); Value a2_82200 = element(t182943, 0.0); Value b_82201 = element(t182943, 1.0); 
return listed({k_82199, Value(function(w13532, "", 3, {a2_82200, b_82201, k_82199}, 2))});
}
// posts 101737
Value w13718(const Call& c) { (void)c;     Value K_83423 = c[0]; Value a2_83424 = c[1]; Value b_83425 = c[2]; Value z_83426 = c[3]; Value S37_83427 = c[4]; Value h0_83428 = c[5]; Value h1_83429 = c[6]; Value col_83430 = c[7]; Value w_83431 = c[8]; 
const Value t185921 = K_83423; needObject(t185921); Value c2_83432 = get(t185921, NM(160), SITE(122744)); Value PX_83433 = get(t185921, NM(323), SITE(122745)); Value PY_83434 = get(t185921, NM(324), SITE(122746)); Value world_83435 = get(t185921, NM(150), SITE(122747));
(void)({ const Value t185922 = c2_83432; invoke(t185922, NM(180), SITE(122748), nullptr, uint32_t(0)); });
{ Value X_83436 = Value((std::ceil((num(a2_83424) / num(S37_83427))) * num(S37_83427)));
for (; less(X_83436, b_83425, 2); (void)(X_83436 = add(X_83436, S37_83427))) {
{
Value x_83437 = ({ const Value t185924[] = {X_83436, z_83426}; call(PX_83433, undefined, t185924, uint32_t(2)); });
(void)({ const Value t185925 = c2_83432; ({ const Value t185926[] = {x_83437, ({ const Value t185927[] = {add(({ const Value t185928 = world_83435; ({ const Value t185929[] = {X_83436}; invoke(t185928, NM(42), SITE(122749), t185929, uint32_t(1)); }); }), h0_83428), z_83426}; call(PY_83434, undefined, t185927, uint32_t(2)); })}; invoke(t185925, NM(187), SITE(122750), t185926, uint32_t(2)); }); });
(void)({ const Value t185930 = c2_83432; ({ const Value t185931[] = {x_83437, ({ const Value t185932[] = {add(({ const Value t185933 = world_83435; ({ const Value t185934[] = {X_83436}; invoke(t185933, NM(42), SITE(122751), t185934, uint32_t(1)); }); }), h1_83429), z_83426}; call(PY_83434, undefined, t185932, uint32_t(2)); })}; invoke(t185930, NM(186), SITE(122752), t185931, uint32_t(2)); }); });
}
} }
(void)({ const Value t185935 = col_83430; set(c2_83432, NM(179), t185935, SITE(122753)); t185935; });
(void)({ const Value t185936 = w_83431; set(c2_83432, NM(183), t185936, SITE(122754)); t185936; });
(void)({ const Value t185937 = c2_83432; invoke(t185937, NM(184), SITE(122755), nullptr, uint32_t(0)); });
return undefined;
}
// coop 106016
Value w14065(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85156 = c[0]; Value sc_85157 = c[1]; Value L3_85158 = c[2]; Value i_85159 = c[3]; 
const Value t189739 = T5_85156; needObject(t189739); Value a2_85160 = get(t189739, NM(126), SITE(125024)); Value box10_85161 = get(t189739, NM(113), SITE(125025)); Value m3_85162 = get(i_85159, NM(78), SITE(125026)); Value steel_85163 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_85164 = 4.55; double w_85165 = 6.4;
(void)({ const Value t189740[] = {Value((num(m3_85162) - w_85165)), add(m3_85162, Value(w_85165)), Value(7.0), Value(17.6), Value(y_85164), Value((y_85164 + 0.42)), ({ const Value t189741 = sc_85157; ({ const Value t189742[] = {steel_85163}; invoke(t189741, NM(310), SITE(125027), t189742, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box10_85161, undefined, t189740, uint32_t(9)); });
(void)({ const Value t189743[] = {T5_85156, L3_85158, Value(((num(m3_85162) - w_85165) - 0.02)), add(add(m3_85162, Value(w_85165)), Value(0.02)), Value(6.98), Value(17.62), Value((y_85164 + 0.13)), Value((y_85164 + 0.29)), G.BARN_622}; call(G.ring3_3575, undefined, t189743, uint32_t(9)); });
for (Walk t189744(listed({Value((-4.8)), Value(4.8)})); t189744.next();) { Value s2_85176 = t189744.now();
(void)({ const Value t189745[] = {Value((num(add(m3_85162, s2_85176)) - 0.09)), add(add(m3_85162, s2_85176), Value(0.09)), Value((G.P13_3567 - 0.09)), Value((G.P13_3567 + 0.09)), Value(0.15), Value(y_85164), steel_85163}; call(box10_85161, undefined, t189745, uint32_t(7)); });
}
Value wall5_85166 = (truthy(Jmod(num(get(i_85159, NM(137), SITE(125028))), 3.0)) ? steel_85163 : ({ const Value t189746[] = {i_85159}; call(G.brickOf_623, undefined, t189746, uint32_t(1)); })); Value s0_85167 = add(m3_85162, Value(9.4)); Value s1_85168 = add(m3_85162, Value(14.2)); double o0_85169 = 28.0; double o1_85170 = 33.6; double O2_85171 = ((o0_85169 + o1_85170) / 2.0); double h4_85172 = 16.4; double r_85173 = 18.2; Value cap4_85174 = ({ const Value t189747 = sc_85157; ({ const Value t189748[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t189747, NM(310), SITE(125029), t189748, uint32_t(1)); }); }); Value dark5_85175 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t189749[] = {s0_85167, s1_85168, Value(o0_85169), Value(o1_85170), Value((num(({ const Value t189750 = global(NM(14), SITE(125030)); ({ Arr* t189751 = array(2); t189751->push(Value(0.0)); spread(t189751, ({ const Value t189752 = listed({s0_85167, s1_85168}); ({ const Value t189753[] = {Value(function(w14066, "", 1, {Value(o0_85169), Value(o1_85170), T5_85156}, 2))}; invoke(t189752, NM(501), SITE(125031), t189753, uint32_t(1)); }); })); const Value t189751r = invoke(t189750, NM(252), SITE(125032), t189751->a, uint32_t(t189751->n)); keep(t189751); t189751r; }); })) - 0.25)), Value(h4_85172), wall5_85166}; call(box10_85161, undefined, t189749, uint32_t(7)); });
(void)({ const Value t189754 = L3_85158; ({ const Value t189755[] = {({ const Value t189756[] = {Value((num(s0_85167) - 0.3)), Value((o0_85169 - 0.3)), Value((h4_85172 - 0.1))}; call(a2_85160, undefined, t189756, uint32_t(3)); }), ({ const Value t189757[] = {Value((num(s0_85167) - 0.3)), Value((o1_85170 + 0.3)), Value((h4_85172 - 0.1))}; call(a2_85160, undefined, t189757, uint32_t(3)); }), ({ const Value t189758[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value((o1_85170 + 0.3)), Value(r_85173)}; call(a2_85160, undefined, t189758, uint32_t(3)); }), ({ const Value t189759[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value((o0_85169 - 0.3)), Value(r_85173)}; call(a2_85160, undefined, t189759, uint32_t(3)); }), cap4_85174, Value(3.0)}; invoke(t189754, NM(1663), SITE(125033), t189755, uint32_t(6)); }); });
(void)({ const Value t189760 = L3_85158; ({ const Value t189761[] = {({ const Value t189762[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value((o0_85169 - 0.3)), Value(r_85173)}; call(a2_85160, undefined, t189762, uint32_t(3)); }), ({ const Value t189763[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value((o1_85170 + 0.3)), Value(r_85173)}; call(a2_85160, undefined, t189763, uint32_t(3)); }), ({ const Value t189764[] = {add(s1_85168, Value(0.3)), Value((o1_85170 + 0.3)), Value((h4_85172 - 0.1))}; call(a2_85160, undefined, t189764, uint32_t(3)); }), ({ const Value t189765[] = {add(s1_85168, Value(0.3)), Value((o0_85169 - 0.3)), Value((h4_85172 - 0.1))}; call(a2_85160, undefined, t189765, uint32_t(3)); }), ({ const Value t189766[] = {cap4_85174, Value(0.8)}; call(G.dim4_3568, undefined, t189766, uint32_t(2)); }), Value(3.0)}; invoke(t189760, NM(1663), SITE(125034), t189761, uint32_t(6)); }); });
(void)({ const Value t189767 = L3_85158; ({ const Value t189768[] = {({ const Value t189769[] = {s1_85168, Value(o0_85169), Value(h4_85172)}; call(a2_85160, undefined, t189769, uint32_t(3)); }), ({ const Value t189770[] = {s0_85167, Value(o0_85169), Value(h4_85172)}; call(a2_85160, undefined, t189770, uint32_t(3)); }), ({ const Value t189771[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value(o0_85169), Value((r_85173 - 0.1))}; call(a2_85160, undefined, t189771, uint32_t(3)); }), ({ const Value t189772[] = {Value((num(add(s0_85167, s1_85168)) / 2.0)), Value(o0_85169), Value((r_85173 - 0.1))}; call(a2_85160, undefined, t189772, uint32_t(3)); }), ({ const Value t189773[] = {wall5_85166, Value(0.76)}; call(G.dim4_3568, undefined, t189773, uint32_t(2)); }), Value(3.0)}; invoke(t189767, NM(1663), SITE(125035), t189768, uint32_t(6)); }); });
{
double q2_85179 = 14.2;
(void)({ const Value t189774 = L3_85158; ({ const Value t189775[] = {({ const Value t189776[] = {Value((num(s0_85167) - 0.03)), Value((O2_85171 - 0.4)), Value(q2_85179)}; call(a2_85160, undefined, t189776, uint32_t(3)); }), ({ const Value t189777[] = {Value((num(s0_85167) - 0.03)), Value((O2_85171 + 0.4)), Value(q2_85179)}; call(a2_85160, undefined, t189777, uint32_t(3)); }), ({ const Value t189778[] = {Value((num(s0_85167) - 0.03)), Value((O2_85171 + 0.4)), Value((q2_85179 + 0.7))}; call(a2_85160, undefined, t189778, uint32_t(3)); }), ({ const Value t189779[] = {Value((num(s0_85167) - 0.03)), Value((O2_85171 - 0.4)), Value((q2_85179 + 0.7))}; call(a2_85160, undefined, t189779, uint32_t(3)); }), dark5_85175, Value(3.0)}; invoke(t189774, NM(1663), SITE(125036), t189775, uint32_t(6)); }); });
(void)({ const Value t189780 = L3_85158; ({ const Value t189781[] = {({ const Value t189782[] = {add(s0_85167, Value(2.8)), Value((o0_85169 - 0.03)), Value(q2_85179)}; call(a2_85160, undefined, t189782, uint32_t(3)); }), ({ const Value t189783[] = {add(s0_85167, Value(2.0)), Value((o0_85169 - 0.03)), Value(q2_85179)}; call(a2_85160, undefined, t189783, uint32_t(3)); }), ({ const Value t189784[] = {add(s0_85167, Value(2.0)), Value((o0_85169 - 0.03)), Value((q2_85179 + 0.7))}; call(a2_85160, undefined, t189784, uint32_t(3)); }), ({ const Value t189785[] = {add(s0_85167, Value(2.8)), Value((o0_85169 - 0.03)), Value((q2_85179 + 0.7))}; call(a2_85160, undefined, t189785, uint32_t(3)); }), dark5_85175, Value(3.0)}; invoke(t189780, NM(1663), SITE(125037), t189781, uint32_t(6)); }); });
(void)({ const Value t189786 = L3_85158; ({ const Value t189787[] = {({ const Value t189788[] = {Value((num(s0_85167) - 0.06)), Value((o0_85169 + 0.8)), Value(0.0)}; call(a2_85160, undefined, t189788, uint32_t(3)); }), ({ const Value t189789[] = {Value((num(s0_85167) - 0.06)), Value((o0_85169 + 1.0)), Value(0.0)}; call(a2_85160, undefined, t189789, uint32_t(3)); }), ({ const Value t189790[] = {Value((num(s0_85167) - 0.06)), Value((o0_85169 + 1.0)), Value(15.8)}; call(a2_85160, undefined, t189790, uint32_t(3)); }), ({ const Value t189791[] = {Value((num(s0_85167) - 0.06)), Value((o0_85169 + 0.8)), Value(15.8)}; call(a2_85160, undefined, t189791, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t189786, NM(1663), SITE(125038), t189787, uint32_t(6)); }); });
}
return Value(y_85164);
}
// function 106216
Value w14091(const Call& c) { (void)c;   const Value T5_85334 = c.fn->held_()[0]; const double m3_85340 = num(c.fn->held_()[1]); const double O2_85341 = num(c.fn->held_()[2]);  Value x_85346 = c[0]; 
return ({ const Value t190086 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t190087[] = {Value(function(w14092, "", 1, {T5_85334, Value(m3_85340), x_85346, Value(O2_85341)}, 2))}; invoke(t190086, NM(16), SITE(125218), t190087, uint32_t(1)); }); });
}
// line 106629
Value w14117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_85439 = c[0]; 
Value l_85440 = ({ const Value t190200 = get(self, NM(265), SITE(125281)); ({ const Value t190201[] = {get(g_85439, NM(78), SITE(125282))}; invoke(t190200, NM(197), SITE(125283), t190201, uint32_t(1)); }); });
if (truthy(l_85440)) {
return l_85440;
}
Value F7_85441 = ({ Value t190202 = G.LINES_3614; element(t190202, get(g_85439, NM(116), SITE(125284))); }); Value c2_85442 = get(self, NM(160), SITE(125285)); Value z_85443 = ({ const Value t190203 = self; ({ const Value t190204[] = {g_85439, F7_85441}; invoke(t190203, NM(3176), SITE(125286), t190204, uint32_t(2)); }); }); double lat2_85444 = (30.0 - num(z_85443)); double n3_85445 = std::ceil(({ Value t190205 = add(get(F7_85441, NM(371), SITE(125287)), Value(100.0)); (num(t190205) / G.GAP2_3615); })); Value G17_85446 = Value(array()); Value top3_85447 = Value(array()); Value S37_85448 = Value(array());
{ double e_85454 = (-n3_85445);
for (; (e_85454 <= n3_85445); (e_85454 = (e_85454 + 1.0))) {
{
Value X_85455 = ({ Value t190208 = get(g_85439, NM(78), SITE(125288)); add(t190208, Value(({ double t190207 = e_85454; (t190207 * G.GAP2_3615); }))); });
(void)({ const Value t190209 = G17_85446; ({ const Value t190210[] = {({ const Value t190211 = self; ({ const Value t190212[] = {X_85455, Value(lat2_85444)}; invoke(t190211, NM(392), SITE(125289), t190212, uint32_t(2)); }); })}; invoke(t190209, NM(2), SITE(125290), t190210, uint32_t(1)); }); });
if (truthy(({ const Value t190213 = lengthOf(S37_85448, SITE(125291)); !truthy(t190213) ? t190213 : Value(double(i32(e_85454) & i32(1.0))); }))) {
(void)({ const Value t190214 = S37_85448; ({ const Value t190215[] = {element(S37_85448, (num(lengthOf(S37_85448, SITE(125292))) - 1.0))}; invoke(t190214, NM(2), SITE(125293), t190215, uint32_t(1)); }); });
} else {
{
Value eye4_85456 = add(({ const Value t190216 = get(c2_85442, NM(4), SITE(125294)); ({ const Value t190217[] = {X_85455}; invoke(t190216, NM(42), SITE(125295), t190217, uint32_t(1)); }); }), Value(2.0));
double t_85457 = (-9.0);
for (Walk t190218(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t190218.next();) { Value u_85458 = t190218.now();
(void)(t_85457 = ({ double t190221 = t_85457; Jmax(t190221, ((num(({ const Value t190219 = self; ({ const Value t190220[] = {X_85455, Value((lat2_85444 * num(u_85458)))}; invoke(t190219, NM(392), SITE(125296), t190220, uint32_t(2)); }); })) - num(eye4_85456)) / num(u_85458))); }));
}
(void)({ const Value t190222 = S37_85448; ({ const Value t190223[] = {add(add(eye4_85456, Value(t_85457)), Value(1.0))}; invoke(t190222, NM(2), SITE(125297), t190223, uint32_t(1)); }); });
}
}
}
} }
Value N8_85449 = lengthOf(G17_85446, SITE(125298)); double d_85450 = ({ Value t190224 = get(F7_85441, NM(3177), SITE(125299)); (num(t190224) * G.GAP2_3615); }); double most2_85452 = (truthy(get(F7_85441, NM(98), SITE(125300))) ? 14.0 : 17.0);
{ double i_85463 = 0.0;
for (; less(Value(i_85463), N8_85449, 0); (i_85463 = (i_85463 + 1.0))) {
(void)({ const Value t190226 = top3_85447; ({ const Value t190227[] = {Value(({ Value t190230 = element(G17_85446, i_85463); Jmax(num(t190230), ({ double t190229 = ({ Value t190228 = element(S37_85448, i_85463); (num(t190228) - num(get(F7_85441, NM(664), SITE(125301)))); }); Jmin(t190229, (f14118(Value(i_85463), G17_85446) + most2_85452)); })); }))}; invoke(t190226, NM(2), SITE(125302), t190227, uint32_t(1)); }); });
} }
{ double i_85464 = 1.0;
for (; less(Value(i_85464), N8_85449, 0); (i_85464 = (i_85464 + 1.0))) {
(void)({ double t190234 = i_85464; ({ const double t190233 = ({ Value t190232 = element(top3_85447, i_85464); Jmax(num(t190232), (num(element(top3_85447, (i_85464 - 1.0))) - d_85450)); }); put(top3_85447, Value(t190234), Value(t190233)); t190233; }); });
} }
{ double i_85465 = (num(N8_85449) - 2.0);
for (; (i_85465 >= 0.0); (i_85465 = (i_85465 - 1.0))) {
(void)({ double t190238 = i_85465; ({ const double t190237 = ({ Value t190236 = element(top3_85447, i_85465); Jmax(num(t190236), (num(element(top3_85447, (i_85465 + 1.0))) - d_85450)); }); put(top3_85447, Value(t190238), Value(t190237)); t190237; }); });
} }
Value H6_85453 = ({ const Value t190239 = G17_85446; ({ const Value t190240[] = {Value(function(w14119, "", 2, {top3_85447, Value(most2_85452), G17_85446}, 2))}; invoke(t190239, NM(16), SITE(125303), t190240, uint32_t(1)); }); });
{ double r_85468 = 0.0;
for (; (r_85468 < 6.0); (r_85468 = (r_85468 + 1.0))) {
{ double i_85469 = 1.0;
for (; ({ double t190243 = i_85469; (t190243 < (num(N8_85449) - 1.0)); }); (i_85469 = (i_85469 + 1.0))) {
(void)({ Value t190250 = H6_85453; double t190251 = i_85469; ({ const double t190249 = (num(({ Value t190248 = ({ Value t190246 = ({ Value t190244 = H6_85453; element(t190244, (i_85469 - 1.0)); }); add(t190246, Value((2.0 * num(({ Value t190245 = H6_85453; element(t190245, i_85469); }))))); }); add(t190248, ({ Value t190247 = H6_85453; element(t190247, (i_85469 + 1.0)); })); })) / 4.0); put(t190250, Value(t190251), Value(t190249)); t190249; }); });
} }
} }
(void)(H6_85453 = ({ const Value t190252 = H6_85453; ({ const Value t190253[] = {Value(function(w14120, "", 2, {G17_85446, F7_85441}, 2))}; invoke(t190252, NM(16), SITE(125304), t190253, uint32_t(1)); }); }));
(void)(l_85440 = ({ Obj* t190254 = object(9); copyInto(t190254, F7_85441); t190254->put(NM(116), get(g_85439, NM(116), SITE(125305))); t190254->put(NM(78), get(g_85439, NM(78), SITE(125306))); t190254->put(NM(139), z_85443); t190254->put(NM(137), get(g_85439, NM(137), SITE(125307))); t190254->put(NM(421), Value(lat2_85444)); t190254->put(NM(146), Value(n3_85445)); t190254->put(NM(221), H6_85453); t190254->put(NM(452), G17_85446); Value{t190254}; }));
if (less(get(get(self, NM(265), SITE(125308)), NM(198), SITE(125309)), Value(40.0), 1)) {
(void)({ const Value t190255 = get(self, NM(265), SITE(125310)); invoke(t190255, NM(199), SITE(125311), nullptr, uint32_t(0)); });
}
(void)({ const Value t190256 = get(self, NM(265), SITE(125312)); ({ const Value t190257[] = {get(g_85439, NM(78), SITE(125313)), l_85440}; invoke(t190256, NM(200), SITE(125314), t190257, uint32_t(2)); }); });
return l_85440;
}
// crowd 107884
Value w14195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85903 = c[0]; Value X12_85904 = c[1]; Value d_85905 = c[2]; Value t190769 = c[3]; if (t190769.undef()) t190769 = Value(0.8); Value each4_85906 = t190769; Value t190770 = c[4]; if (t190770.undef()) t190770 = Value(0.38); Value y_85907 = t190770; 
if (truthy(({ const Value t190771 = get(self, NM(399), SITE(125661)); !truthy(t190771) ? t190771 : Value(less(y_85907, Value(0.4), 0)); }))) {
{
if (less(({ const Value t190772 = get(self, NM(554), SITE(125662)); !t190772.none() ? t190772 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t190773 = G.FENCE_3681; ({ const Value t190774[] = {self, X02_85903, X12_85904, Value((num(d_85905) - 0.18))}; invoke(t190773, NM(987), SITE(125663), t190774, uint32_t(4)); }); });
}
}
{ Value X_85908 = add(X02_85903, Value(0.3));
for (; less(X_85908, X12_85904, 0); (void)(X_85908 = ({ Value t190776 = X_85908; add(t190776, Value((num(each4_85906) * (0.7 + (0.6 * num(({ const Value t190775 = self; invoke(t190775, NM(158), SITE(125664), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t190780 = ({ const Value t190778 = self; invoke(t190778, NM(158), SITE(125665), nullptr, uint32_t(0)); }); less(t190780, ({ const Value t190779 = get(self, NM(554), SITE(125666)); !t190779.none() ? t190779 : Value(1.0); }), 0); })) {
(void)({ const Value t190781 = self; ({ const Value t190782[] = {X_85908, add(d_85905, Value((0.35 * num(({ const Value t190783 = self; invoke(t190783, NM(158), SITE(125667), nullptr, uint32_t(0)); }))))), y_85907}; invoke(t190781, NM(1692), SITE(125668), t190782, uint32_t(3)); }); });
}
} }
return undefined;
}
// q2 108489
Value f14252(double t_86368, Value X_86358, double lean5_86361, Value h4_86360) { 
return add(X_86358, Value(((((lean5_86361 * num(h4_86360)) * 0.3) * t_86368) * t_86368)));
}
// function 109292
Value w14322(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value PAINTS2_86754 = c.fn->held_()[1];  Value a2_86797 = c[0]; 
return ({ const Value t193089 = K_86744; ({ const Value t193090[] = {a2_86797, add(Value(3.6), ({ const Value t193091 = K_86744; invoke(t193091, NM(158), SITE(126766), nullptr, uint32_t(0)); })), ({ const Value t193092 = K_86744; ({ const Value t193093[] = {PAINTS2_86754}; invoke(t193092, NM(1063), SITE(126767), t193093, uint32_t(1)); }); }), Value(7.0)}; invoke(t193089, NM(3196), SITE(126768), t193090, uint32_t(4)); }); });
}
// mine5 111537
bool f14544(Value X_87891, Value S03_87833, Value S110_87834) { 
return (less(X_87891, S03_87833, 3) && less(X_87891, S110_87834, 0));
}
// function 111674
Value w14580(const Call& c) { (void)c;   const Value h4_88072 = c.fn->held_()[0];  Value s2_88093 = c[0]; 
return Value((less(s2_88093, add(get(h4_88072, NM(126), SITE(128147)), Value(24.0)), 1) && less(s2_88093, Value((num(get(h4_88072, NM(127), SITE(128148))) - 24.0)), 0)));
}
// lamplit 112759
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value q2_88748 = c[0]; Value card4_88749 = c[1]; Value tone3_88750 = c[2]; 
if (((!truthy(get(tone3_88750, NM(352), SITE(128983))) || !truthy(q2_88748)) || !truthy(get(q2_88748, NM(160), SITE(128984))))) {
return ({ const Value t196222 = q2_88748; !truthy(t196222) ? t196222 : get(q2_88748, NM(160), SITE(128985)); });
}
Value o_88751 = (truthy(({ const Value t196225 = get(q2_88748, NM(1794), SITE(128989)); !truthy(t196225) ? t196225 : get(card4_88749, NM(1132), SITE(128990)); })) ? ({ const Value t196223 = card4_88749; ({ const Value t196224[] = {get(q2_88748, NM(1794), SITE(128986))}; invoke(t196223, NM(1132), SITE(128987), t196224, uint32_t(1)); }); }) : get(tone3_88750, NM(367), SITE(128988))); Value a2_88752 = ({ const Value t196226[] = {o_88751}; call(G.lum_3792, undefined, t196226, uint32_t(1)); }); Value l_88753 = ({ const Value t196227[] = {get(q2_88748, NM(160), SITE(128991))}; call(G.lum_3792, undefined, t196227, uint32_t(1)); });
if (less(l_88753, add(a2_88752, Value(1.0)), 2)) {
return get(q2_88748, NM(160), SITE(128992));
}
Value k_88754 = ({ const Value t196228[] = {Value(({ double t196229 = (Jmax(num(add(a2_88752, Value((0.6 * (Jmin(num(l_88753), 95.0) - num(a2_88752)))))), Jmin(num(l_88753), 30.0)) - num(a2_88752)); (t196229 / (num(l_88753) - num(a2_88752))); }))}; call(G.clamp4_256, undefined, t196228, uint32_t(1)); });
return ({ const Value t196230 = get(q2_88748, NM(160), SITE(128993)); ({ const Value t196231[] = {Value(function(w14723, "", 2, {o_88751, k_88754}, 2))}; invoke(t196230, NM(16), SITE(128994), t196231, uint32_t(1)); }); });
}
// over 114481
Value w14805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89002 = c[0]; 
return Value(({ Value t196850 = ({ const Value t196849 = get(q2_89002, NM(265), SITE(129387)); truthy(t196849) ? t196849 : Value(0.0); }); Jmin(num(t196850), G.WAY3_3886); }));
}
// where 114484
Value w14806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89003 = c[0]; 
Value f3_89004 = get(get(self, NM(2055), SITE(129388)), NM(131), SITE(129389)); double a2_89005 = (less(f3_89004, Value(0.0), 1) ? ({ double t196851 = G.ER_3878; (t196851 + G.OUT4_3880); }) : ({ double t196852 = G.EL_3877; (t196852 - G.OUT4_3880); }));
return Value((a2_89005 - (num(f3_89004) * num(({ const Value t196853 = self; ({ const Value t196854[] = {q2_89003}; invoke(t196853, NM(511), SITE(129390), t196854, uint32_t(1)); }); })))));
}
// list 114488
Value w14807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_89006 = Value(array()); Value t_89007 = get(self, NM(153), SITE(129391)); Value A3_89008 = get(self, NM(2055), SITE(129392)); Value stands5_89009 = Value(function(w14808, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1822), SITE(129393)))) {
return l_89006;
}
if (truthy(A3_89008)) {
(void)({ const Value t196855 = get(A3_89008, NM(696), SITE(129394)); ({ const Value t196856[] = {Value(function(w14809, "", 2, {A3_89008, l_89006, self}, 2))}; invoke(t196855, NM(21), SITE(129395), t196856, uint32_t(1)); }); });
}
for (Walk t196857(get(self, NM(1822), SITE(129396))); t196857.next();) { Value B13_89020 = t196857.now();
if ((!equal(B13_89020, A3_89008) && ({ Value t196861 = get(B13_89020, NM(65), SITE(129397)); !equal(t196861, ({ Value t196859; t196859 = ({ const Value t196860 = A3_89008; if (t196860.none()) goto L196858; get(t196860, NM(65), SITE(129398)); }); L196858: t196859; })); }))) {
(void)({ const Value t196862 = get(B13_89020, NM(696), SITE(129399)); ({ const Value t196863[] = {Value(function(w14810, "", 2, {l_89006, stands5_89009, B13_89020, t_89007, self}, 2))}; invoke(t196862, NM(21), SITE(129400), t196863, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1071), SITE(129401)), TX(214))) {
{
(void)({ const Value t196864 = l_89006; ({ const Value t196865[] = {made(SHAPE(2058), {TX(1370), Value(31.0), Value(9.4), Value((G.EL_3877 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2059), {TX(841), Value(4.0), Value(24.0), Value((G.ER_3878 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t196864, NM(2), SITE(129402), t196865, uint32_t(2)); }); });
(void)({ const Value t196866 = l_89006; ({ const Value t196867[] = {made(SHAPE(2060), {TX(2555), Value(2.0), Value(1.5), Value((G.EL_3877 - 0.95)), Value(0.34), Value(1.0), TX(1273), Value(1.0)})}; invoke(t196866, NM(2), SITE(129403), t196867, uint32_t(1)); }); });
{ double i_89023 = 0.0;
for (; (i_89023 < 3.0); (i_89023 = (i_89023 + 1.0))) {
(void)({ const Value t196869 = l_89006; ({ const Value t196870[] = {made(SHAPE(2061), {TX(1360), Value((20.0 + i_89023)), ({ Value t196873 = ({ Value t196871 = add(get(self, NM(54), SITE(129404)), Value(2.6)); add(t196871, Value((i_89023 * 0.8))); }); add(t196873, Value((0.3 * std::sin(({ double t196872 = (num(t_89007) * 0.3); (t196872 + i_89023); }))))); }), Value(({ double t196874 = (G.EL_3877 - 0.75); (t196874 - (0.3 * i_89023)); })), Value((truthy(double(i32(i_89023) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t196875[] = {Value(std::sin(({ double t196876 = (num(t_89007) * 1.3); (t196876 + (i_89023 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t196875, uint32_t(3)); })})}; invoke(t196869, NM(2), SITE(129405), t196870, uint32_t(1)); }); });
} }
}
}
return l_89006;
}
// function 116090
Value w14901(const Call& c) { (void)c;     Value a2_89383 = c[0]; Value b_89384 = c[1]; 
return Value((num(a2_89383) - num(b_89384)));
}
// at15 116388
Value f14949(Value p_89717, Value o_89718, Value h4_89719, Value oy_89667) { Globals& G = *now_; 
(void)(o_89718 = ({ const Value t198636[] = {p_89717, o_89718}; call(G.bow2_3475, undefined, t198636, uint32_t(2)); }));
return listed({({ Value t198638 = get(p_89717, NM(7), SITE(130865)); add(t198638, Value(({ Value t198637 = get(p_89717, NM(160), SITE(130866)); (num(t198637) * num(o_89718)); }))); }), Value((num(h4_89719) - num(oy_89667))), ({ Value t198640 = get(p_89717, NM(139), SITE(130867)); add(t198640, Value(({ Value t198639 = get(p_89717, NM(146), SITE(130868)); (num(t198639) * num(o_89718)); }))); })});
}
Value w14949(const Call& c) { (void)c; const Value oy_89667 = c.fn->held_()[0]; return Value(f14949(c[0], c[1], c[2], oy_89667)); }
// function 117456
Value w15136(const Call& c) { (void)c;   const Value st4_90636 = c.fn->held_()[0];  Value K_90693 = c[0]; 
return ({ const Value t200548 = get(get(st4_90636, NM(4), SITE(132789)), NM(79), SITE(132790)); ({ const Value t200549[] = {K_90693}; invoke(t200548, NM(1422), SITE(132791), t200549, uint32_t(1)); }); });
}
// function 117495
Value w15139(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0]; const bool sight_90655 = truthy(c.fn->held_()[1]); const Value q2_90650 = c.fn->held_()[2]; const Value ground5_90653 = c.fn->held_()[3]; const Value Q6_90654 = c.fn->held_()[4];  Value K_90721 = c[0]; 
if (!truthy(get(i_90627, NM(573), SITE(132798)))) {
{
if (sight_90655) { (void)({ const Value t200552 = K_90721; ({ const Value t200553[] = {q2_90650}; invoke(t200552, NM(1078), SITE(132799), t200553, uint32_t(1)); }); });
 } else { if (truthy(get(i_90627, NM(3293), SITE(132800)))) { (void)({ const Value t200554 = K_90721; ({ const Value t200555[] = {q2_90650}; invoke(t200554, NM(1514), SITE(132801), t200555, uint32_t(1)); }); });
 } else { (void)({ const Value t200556 = K_90721; ({ const Value t200557[] = {q2_90650}; invoke(t200556, NM(1403), SITE(132802), t200557, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t200558 = ground5_90653; set(get(K_90721, NM(79), SITE(132803)), NM(449), t200558, SITE(132804)); t200558; });
{ Finally fin_200559([&] {
(void)({ Value t200561 = get(K_90721, NM(79), SITE(132805)); ({ const Value t200560 = ({ 0.0; undefined; }); set(t200561, NM(449), t200560, SITE(132806)); t200560; }); });
});
{
if (sight_90655) { (void)({ const Value t200562 = K_90721; ({ const Value t200563[] = {q2_90650}; invoke(t200562, NM(1078), SITE(132807), t200563, uint32_t(1)); }); });
 } else { if (truthy(get(i_90627, NM(3293), SITE(132808)))) { (void)({ const Value t200564 = K_90721; ({ const Value t200565[] = {Q6_90654}; invoke(t200564, NM(1514), SITE(132809), t200565, uint32_t(1)); }); });
 } else { (void)({ const Value t200566 = K_90721; ({ const Value t200567[] = {Q6_90654}; invoke(t200566, NM(1403), SITE(132810), t200567, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// function 117890
Value w15188(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_91157 = c[0]; 
return ({ const Value t201179 = self; ({ const Value t201180[] = {k_91157}; invoke(t201179, NM(2333), SITE(133442), t201180, uint32_t(1)); }); });
}
// function 118397
Value w15228(const Call& c) { Globals& G = *now_; (void)c;   const Value b_91363 = c.fn->held_()[0]; const Value t_91364 = c.fn->held_()[1];  Value q2_91365 = c[0]; Value i_91366 = c[1]; 
return ({ const Value t201939[] = {q2_91365, element(b_91363, i_91366), t_91364}; call(G.mix10_4005, undefined, t201939, uint32_t(3)); });
}
// function 118484
Value w15247(const Call& c) { (void)c;     Value n3_91434 = c[0]; 
return Value((num(n3_91434) * 0.86));
}
// nose 121562
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91926 = c[0]; 
Value v_91927 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4930(P15_91926, v_91927, made(SHAPE(702), {Value(0.0), Value(2.6)}));
(void)({ const Value t204148 = P15_91926; ({ const Value t204149[] = {TX(9129), Value(2.4), TX(242), Value(1.0)}; invoke(t204148, NM(204), SITE(135032), t204149, uint32_t(4)); }); });
(void)({ const Value t204150[] = {P15_91926, Value(131.0), Value(108.0)}; call(G.wipe2_4042, undefined, t204150, uint32_t(3)); });
(void)({ const Value t204151 = P15_91926; ({ const Value t204152[] = {({ const Value t204153[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t204153, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204151, NM(202), SITE(135033), t204152, uint32_t(2)); }); });
(void)({ const Value t204154 = P15_91926; ({ const Value t204155[] = {({ const Value t204156[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx2_4025, undefined, t204156, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t204154, NM(202), SITE(135034), t204155, uint32_t(3)); }); });
for (Walk t204157(listed({Value(80.0), Value(102.0)})); t204157.next();) { Value x_91928 = t204157.now();
{
(void)({ const Value t204158 = P15_91926; ({ const Value t204159[] = {TX(212), ({ const Value t204160[] = {x_91928, Value(86.0), Value(8.6)}; call(G.ov2_4026, undefined, t204160, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t204158, NM(287), SITE(135035), t204159, uint32_t(3)); }); });
(void)({ const Value t204161 = P15_91926; ({ const Value t204162[] = {({ const Value t204163[] = {x_91928, Value(86.0), Value(9.4)}; call(G.ov2_4026, undefined, t204163, uint32_t(3)); }), Value(1.6), TX(363), Value(0.9)}; invoke(t204161, NM(570), SITE(135036), t204162, uint32_t(4)); }); });
}
}
(void)({ const Value t204164 = P15_91926; ({ const Value t204165[] = {TX(1937), ({ const Value t204166[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx2_4025, undefined, t204166, uint32_t(5)); })}; invoke(t204164, NM(287), SITE(135037), t204165, uint32_t(2)); }); });
(void)({ const Value t204167 = P15_91926; ({ const Value t204168[] = {({ const Value t204169[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx2_4025, undefined, t204169, uint32_t(5)); }), TX(242), Value(0.1)}; invoke(t204167, NM(127), SITE(135038), t204168, uint32_t(3)); }); });
(void)({ const Value t204170[] = {P15_91926, ({ const Value t204171[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx2_4025, undefined, t204171, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_4050, undefined, t204170, uint32_t(4)); });
(void)({ const Value t204172[] = {P15_91926, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_4049, undefined, t204172, uint32_t(6)); });
(void)({ const Value t204173[] = {P15_91926, Value(38.0), Value(62.0), TX(2581), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_7255, undefined, t204173, uint32_t(7)); });
(void)({ const Value t204174 = P15_91926; ({ const Value t204175[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t204174, NM(631), SITE(135039), t204175, uint32_t(4)); }); });
(void)({ const Value t204176 = P15_91926; ({ const Value t204177[] = {({ const Value t204178[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx2_4025, undefined, t204178, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t204176, NM(202), SITE(135040), t204177, uint32_t(2)); }); });
(void)({ const Value t204179 = P15_91926; ({ const Value t204180[] = {({ const Value t204181[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx2_4025, undefined, t204181, uint32_t(5)); }), TX(365)}; invoke(t204179, NM(127), SITE(135041), t204180, uint32_t(2)); }); });
return undefined;
}
// back 122502
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92074 = c[0]; 
(void)({ const Value t204985 = P15_92074; ({ const Value t204986[] = {TX(9174), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t204985, NM(202), SITE(135274), t204986, uint32_t(2)); }); });
for (Walk t204987(listed({Value(40.0), Value(84.0)})); t204987.next();) { Value x_92077 = t204987.now();
(void)({ const Value t204988 = P15_92074; ({ const Value t204989[] = {glue({TX(260), x_92077, TX(9175), Value((num(x_92077) - 4.0)), TX(9176), add(x_92077, Value(5.0)), TX(9177), x_92077, TX(9178)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t204988, NM(570), SITE(135275), t204989, uint32_t(4)); }); });
}
double y02_92075 = 98.0; double y12_92076 = 254.0;
{ double i_92078 = 0.0;
for (; (i_92078 < 6.0); (i_92078 = (i_92078 + 1.0))) {
{
Value y_92079 = ({ const Value t204991[] = {Value(y02_92075), Value(y12_92076), Value((i_92078 / 6.0))}; call(G.I_4023, undefined, t204991, uint32_t(3)); }); Value d_92080 = ({ const Value t204992[] = {Value((-114.0)), add(y_92079, Value(1.5)), Value(114.0), add(y_92079, Value(24.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204992, uint32_t(5)); });
(void)({ const Value t204993 = P15_92074; ({ const Value t204994[] = {d_92080, (truthy(Jmod(i_92078, 2.0)) ? TX(387) : TX(289))}; invoke(t204993, NM(202), SITE(135276), t204994, uint32_t(2)); }); });
(void)({ const Value t204995 = P15_92074; ({ const Value t204996[] = {d_92080, y_92079, add(y_92079, Value(24.0)), listed({listed({Value(0.0), TX(242), Value(0.32)}), listed({Value(0.3), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t204995, NM(266), SITE(135277), t204996, uint32_t(4)); }); });
}
} }
for (Walk t204997(listed({Value(0.0), Value(78.0), Value(114.0)})); t204997.next();) { Value x_92081 = t204997.now();
(void)({ const Value t204998 = P15_92074; ({ const Value t204999[] = {({ const Value t205000[] = {Value((num(x_92081) - (truthy(x_92081) ? 4.0 : 0.0))), Value(y02_92075), add(x_92081, Value(4.0)), Value(y12_92076), Value(1.0)}; call(G.bx2_4025, undefined, t205000, uint32_t(5)); }), TX(2632)}; invoke(t204998, NM(127), SITE(135278), t204999, uint32_t(2)); }); });
}
for (Walk t205001(listed({Value(40.0)})); t205001.next();) { Value x_92082 = t205001.now();
{
(void)({ const Value t205002 = P15_92074; ({ const Value t205003[] = {({ const Value t205004[] = {x_92082, Value(176.0), Value(16.0)}; call(G.ov2_4026, undefined, t205004, uint32_t(3)); }), TX(2632)}; invoke(t205002, NM(127), SITE(135279), t205003, uint32_t(2)); }); });
(void)({ const Value t205005 = P15_92074; ({ const Value t205006[] = {({ const Value t205007[] = {x_92082, Value(176.0), Value(10.0)}; call(G.ov2_4026, undefined, t205007, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t205005, NM(127), SITE(135280), t205006, uint32_t(2)); }); });
(void)({ const Value t205008 = P15_92074; ({ const Value t205009[] = {({ const Value t205010[] = {x_92082, Value(176.0), Value(4.0)}; call(G.ov2_4026, undefined, t205010, uint32_t(3)); }), TX(2632)}; invoke(t205008, NM(127), SITE(135281), t205009, uint32_t(2)); }); });
}
}
(void)f4946(P15_92074, 96.0, made(SHAPE(2133), {Value(116.0), TX(40)}));
{ double x_92083 = 12.0;
for (; (x_92083 < 110.0); (void)(x_92083 = (x_92083 + 24.0))) {
(void)({ const Value t205012 = P15_92074; ({ const Value t205013[] = {({ const Value t205014[] = {Value(x_92083), Value(91.0), Value(2.6)}; call(G.ov2_4026, undefined, t205014, uint32_t(3)); }), ((Jmod(x_92083, 48.0) == 12.0) ? TX(365) : TX(46))}; invoke(t205012, NM(127), SITE(135282), t205013, uint32_t(2)); }); });
} }
return undefined;
}
// nose 122843
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92150 = c[0]; 
(void)({ const Value t205309 = P15_92150; ({ const Value t205310[] = {({ const Value t205311[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t205311, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.3), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t205309, NM(266), SITE(135380), t205310, uint32_t(4)); }); });
(void)({ const Value t205312 = P15_92150; ({ const Value t205313[] = {({ const Value t205314[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t205314, uint32_t(7)); }), Value(0.6), TX(2576), Value(0.5)}; invoke(t205312, NM(204), SITE(135381), t205313, uint32_t(4)); }); });
for (Walk t205315(listed({Value(36.0)})); t205315.next();) { Value x_92151 = t205315.now();
(void)({ const Value t205316[] = {P15_92150, ({ const Value t205317[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx2_4025, undefined, t205317, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_4068, undefined, t205316, uint32_t(5)); });
}
(void)f4950(P15_92150, TX(387), undefined);
return undefined;
}
// ring4 124766
Value w15669(const Call& c) { (void)c;     Value x_92545 = c[0]; Value y_92546 = c[1]; Value r_92547 = c[2]; Value t207613 = c[3]; if (t207613.undef()) t207613 = r_92547; Value q2_92548 = t207613; 
return glue({TX(260), Value((num(x_92545) - num(r_92547))), TX(1), y_92546, TX(9003), r_92547, TX(1), q2_92548, TX(2665), Value((2.0 * num(r_92547))), TX(9004), r_92547, TX(1), q2_92548, TX(2665), Value(((-2.0) * num(r_92547))), TX(6765)});
}
// rear 128158
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93448 = c[0]; 
(void)({ const Value t214597 = P15_93448; ({ const Value t214598[] = {({ const Value t214599[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t214599, uint32_t(4)); }), TX(242)}; invoke(t214597, NM(202), SITE(138551), t214598, uint32_t(2)); }); });
(void)({ const Value t214600 = P15_93448; ({ const Value t214601[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t214600, NM(719), SITE(138552), t214601, uint32_t(3)); }); });
(void)({ const Value t214602 = P15_93448; ({ const Value t214603[] = {({ const Value t214604[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_4186, undefined, t214604, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t214602, NM(266), SITE(138553), t214603, uint32_t(4)); }); });
(void)({ const Value t214605 = P15_93448; ({ const Value t214606[] = {({ const Value t214607[] = {G.E60r_4223}; call(G.half2_4181, undefined, t214607, uint32_t(1)); })}; invoke(t214605, NM(202), SITE(138554), t214606, uint32_t(1)); }); });
(void)({ const Value t214608 = P15_93448; ({ const Value t214609[] = {({ const Value t214610[] = {G.E60r_4223}; call(G.half2_4181, undefined, t214610, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t214608, NM(266), SITE(138555), t214609, uint32_t(4)); }); });
(void)({ const Value t214611[] = {P15_93448, get(get(P15_93448, NM(143), SITE(138556)), NM(611), SITE(138557)), Value(function(w15808, "", 0, {P15_93448}, 2))}; call(G.dress7_4191, undefined, t214611, uint32_t(3)); });
(void)({ const Value t214612 = P15_93448; ({ const Value t214613[] = {({ const Value t214614[] = {TX(10708)}; call(G.half2_4181, undefined, t214614, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214612, NM(266), SITE(138558), t214613, uint32_t(4)); }); });
(void)({ const Value t214615 = P15_93448; ({ const Value t214616[] = {({ const Value t214617[] = {TX(10709)}; call(G.arch2_4182, undefined, t214617, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t214615, NM(204), SITE(138559), t214616, uint32_t(4)); }); });
(void)({ const Value t214618 = P15_93448; ({ const Value t214619[] = {({ const Value t214620[] = {TX(10710)}; call(G.half2_4181, undefined, t214620, uint32_t(1)); }), TX(242), Value(0.6)}; invoke(t214618, NM(202), SITE(138560), t214619, uint32_t(3)); }); });
(void)({ const Value t214621 = P15_93448; ({ const Value t214622[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t214621, NM(631), SITE(138561), t214622, uint32_t(4)); }); });
(void)({ const Value t214623 = P15_93448; ({ const Value t214624[] = {({ const Value t214625[] = {TX(10711)}; call(G.shut_4183, undefined, t214625, uint32_t(1)); }), TX(242)}; invoke(t214623, NM(202), SITE(138562), t214624, uint32_t(2)); }); });
(void)({ const Value t214626 = P15_93448; ({ const Value t214627[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t214626, NM(898), SITE(138563), t214627, uint32_t(5)); }); });
(void)({ const Value t214628 = P15_93448; ({ const Value t214629[] = {({ const Value t214630[] = {TX(10712)}; call(G.shut_4183, undefined, t214630, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214628, NM(127), SITE(138564), t214629, uint32_t(2)); }); });
(void)({ const Value t214631 = P15_93448; ({ const Value t214632[] = {({ const Value t214633[] = {TX(10713)}; call(G.run4_4184, undefined, t214633, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214631, NM(570), SITE(138565), t214632, uint32_t(4)); }); });
return undefined;
}
// p 130938
Value f15941(Value q2_94150, Value t_94151, Value x_94141, Value y_94142) { 
return glue({({ const Value t219554 = add(x_94141, Value((std::cos(((num(t_94151) * M_PI) / 180.0)) * num(q2_94150)))); ({ const Value t219555[] = {Value(2.0)}; invoke(t219554, NM(195), SITE(140392), t219555, uint32_t(1)); }); }), TX(1), ({ const Value t219556 = add(y_94142, Value((std::sin(((num(t_94151) * M_PI) / 180.0)) * num(q2_94150)))); ({ const Value t219557[] = {Value(2.0)}; invoke(t219556, NM(195), SITE(140393), t219557, uint32_t(1)); }); })});
}
// dash 132006
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94351 = c[0]; 
(void)({ const Value t221419 = P15_94351; ({ const Value t221420[] = {TX(12063), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t221419, NM(202), SITE(141110), t221420, uint32_t(2)); }); });
Value s2_94352 = TX(12064);
(void)({ const Value t221421 = P15_94351; ({ const Value t221422[] = {s2_94352, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221421, NM(202), SITE(141111), t221422, uint32_t(2)); }); });
(void)({ const Value t221423 = P15_94351; ({ const Value t221424[] = {s2_94352, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t221423, NM(266), SITE(141112), t221424, uint32_t(4)); }); });
(void)({ const Value t221425 = P15_94351; ({ const Value t221426[] = {TX(12065), Value(0.5), TX(242), Value(0.9)}; invoke(t221425, NM(204), SITE(141113), t221426, uint32_t(4)); }); });
(void)({ const Value t221427 = P15_94351; ({ const Value t221428[] = {({ const Value t221429[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_4266, undefined, t221429, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t221427, NM(202), SITE(141114), t221428, uint32_t(2)); }); });
{ double x_94355 = (-64.0);
for (; (x_94355 < (-33.0)); (void)(x_94355 = (x_94355 + 1.6))) {
(void)({ const Value t221431 = P15_94351; ({ const Value t221432[] = {glue({TX(260), Value(x_94355), TX(12066), Value(x_94355), TX(12067)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t221431, NM(204), SITE(141115), t221432, uint32_t(4)); }); });
} }
(void)({ const Value t221433 = P15_94351; ({ const Value t221434[] = {({ const Value t221435[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_4266, undefined, t221435, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t221433, NM(202), SITE(141116), t221434, uint32_t(2)); }); });
{ double y_94356 = (-37.0);
for (; (y_94356 < (-30.6)); (void)(y_94356 = (y_94356 + 1.5))) {
(void)({ const Value t221437 = P15_94351; ({ const Value t221438[] = {glue({TX(11690), Value(y_94356), TX(11974), Value(y_94356)}), Value(0.35), TX(242), Value(0.8)}; invoke(t221437, NM(204), SITE(141117), t221438, uint32_t(4)); }); });
} }
(void)({ const Value t221439 = P15_94351; ({ const Value t221440[] = {({ const Value t221441[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4266, undefined, t221441, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t221439, NM(202), SITE(141118), t221440, uint32_t(2)); }); });
(void)({ const Value t221442 = P15_94351; ({ const Value t221443[] = {({ const Value t221444[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4266, undefined, t221444, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t221442, NM(266), SITE(141119), t221443, uint32_t(4)); }); });
(void)({ const Value t221445 = P15_94351; ({ const Value t221446[] = {({ const Value t221447[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_4266, undefined, t221447, uint32_t(5)); }), TX(242)}; invoke(t221445, NM(202), SITE(141120), t221446, uint32_t(2)); }); });
Value t_94353 = TX(12068);
(void)({ const Value t221448 = P15_94351; ({ const Value t221449[] = {t_94353, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t221448, NM(202), SITE(141121), t221449, uint32_t(2)); }); });
(void)({ const Value t221450 = P15_94351; ({ const Value t221451[] = {t_94353, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t221450, NM(204), SITE(141122), t221451, uint32_t(4)); }); });
Value f3_94354 = TX(12069);
(void)({ const Value t221452 = P15_94351; ({ const Value t221453[] = {f3_94354, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t221452, NM(202), SITE(141123), t221453, uint32_t(2)); }); });
(void)({ const Value t221454 = P15_94351; ({ const Value t221455[] = {f3_94354, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t221454, NM(266), SITE(141124), t221455, uint32_t(4)); }); });
(void)({ const Value t221456 = P15_94351; ({ const Value t221457[] = {f3_94354, Value(0.7), TX(2619), Value(0.9)}; invoke(t221456, NM(204), SITE(141125), t221457, uint32_t(4)); }); });
(void)({ const Value t221458 = P15_94351; ({ const Value t221459[] = {({ const Value t221460[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_4266, undefined, t221460, uint32_t(5)); }), TX(242)}; invoke(t221458, NM(202), SITE(141126), t221459, uint32_t(2)); }); });
for (Walk t221461(listed({Value(16.6), Value(18.6)})); t221461.next();) { Value x_94357 = t221461.now();
(void)({ const Value t221462 = P15_94351; ({ const Value t221463[] = {({ const Value t221464[] = {x_94357, Value((-27.6)), Value(0.7)}; call(G.el_4267, undefined, t221464, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t221462, NM(202), SITE(141127), t221463, uint32_t(2)); }); });
}
for (Walk t221465(listed({Value((-33.0)), Value((-36.8))})); t221465.next();) { Value y_94358 = t221465.now();
{
(void)({ const Value t221466 = P15_94351; ({ const Value t221467[] = {({ const Value t221468[] = {Value(15.9), y_94358, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_4266, undefined, t221468, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t221466, NM(202), SITE(141128), t221467, uint32_t(2)); }); });
(void)({ const Value t221469 = P15_94351; ({ const Value t221470[] = {({ const Value t221471[] = {Value(16.8), add(y_94358, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_4266, undefined, t221471, uint32_t(5)); }), TX(2619)}; invoke(t221469, NM(202), SITE(141129), t221470, uint32_t(2)); }); });
}
}
(void)({ const Value t221472 = P15_94351; ({ const Value t221473[] = {({ const Value t221474[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_4267, undefined, t221474, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t221472, NM(202), SITE(141130), t221473, uint32_t(2)); }); });
(void)({ const Value t221475 = P15_94351; ({ const Value t221476[] = {TX(12070), Value(1.2), TX(2602), Value(1.0)}; invoke(t221475, NM(204), SITE(141131), t221476, uint32_t(4)); }); });
(void)({ const Value t221477 = P15_94351; ({ const Value t221478[] = {({ const Value t221479[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_4267, undefined, t221479, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t221477, NM(202), SITE(141132), t221478, uint32_t(2)); }); });
(void)({ const Value t221480 = P15_94351; ({ const Value t221481[] = {({ const Value t221482[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_4267, undefined, t221482, uint32_t(3)); }), TX(263), Value(0.5)}; invoke(t221480, NM(202), SITE(141133), t221481, uint32_t(3)); }); });
(void)({ const Value t221483[] = {P15_94351, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_4279, undefined, t221483, uint32_t(5)); });
return undefined;
}
// function 134684
Value w16076(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95059 = c.fn->held_()[0];   
(void)({ const Value t226141[] = {P15_95059, G.T55f_4328, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_4188, undefined, t226141, uint32_t(6)); });
(void)({ const Value t226142[] = {P15_95059, ({ const Value t226143[] = {TX(12994)}; call(G.half2_4181, undefined, t226143, uint32_t(1)); }), ({ const Value t226144[] = {TX(12995)}; call(G.half2_4181, undefined, t226144, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane6_4190, undefined, t226142, uint32_t(5)); });
(void)({ const Value t226145 = P15_95059; ({ const Value t226146[] = {({ const Value t226147[] = {TX(12996)}; call(G.run4_4184, undefined, t226147, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226145, NM(204), SITE(142927), t226146, uint32_t(4)); }); });
(void)({ const Value t226148 = P15_95059; ({ const Value t226149[] = {({ const Value t226150[] = {TX(12997)}; call(G.run4_4184, undefined, t226150, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226148, NM(204), SITE(142928), t226149, uint32_t(4)); }); });
(void)({ const Value t226151 = P15_95059; ({ const Value t226152[] = {({ const Value t226153[] = {TX(12998)}; call(G.half2_4181, undefined, t226153, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t226151, NM(266), SITE(142929), t226152, uint32_t(4)); }); });
(void)({ const Value t226154 = P15_95059; ({ const Value t226155[] = {({ const Value t226156[] = {TX(12999)}; call(G.run4_4184, undefined, t226156, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t226154, NM(570), SITE(142930), t226155, uint32_t(4)); }); });
(void)({ const Value t226157 = P15_95059; ({ const Value t226158[] = {({ const Value t226159[] = {TX(13000)}; call(G.shut_4183, undefined, t226159, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t226157, NM(1869), SITE(142931), t226158, uint32_t(4)); }); });
(void)({ const Value t226160 = P15_95059; ({ const Value t226161[] = {({ const Value t226162[] = {TX(13001)}; call(G.run4_4184, undefined, t226162, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t226160, NM(570), SITE(142932), t226161, uint32_t(4)); }); });
(void)({ const Value t226163 = P15_95059; ({ const Value t226164[] = {({ const Value t226165[] = {TX(13002)}; call(G.half2_4181, undefined, t226165, uint32_t(1)); }), TX(2576), Value(0.55)}; invoke(t226163, NM(202), SITE(142933), t226164, uint32_t(3)); }); });
return undefined;
}
// front 136033
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95381 = c[0]; 
(void)({ const Value t228667 = P15_95381; ({ const Value t228668[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t228667, NM(719), SITE(143805), t228668, uint32_t(3)); }); });
if (!truthy(get(get(P15_95381, NM(143), SITE(143806)), NM(1120), SITE(143807)))) {
{
(void)({ const Value t228669 = P15_95381; ({ const Value t228670[] = {({ const Value t228671[] = {TX(13435)}; call(G.run4_4184, undefined, t228671, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228669, NM(204), SITE(143808), t228670, uint32_t(4)); }); });
(void)({ const Value t228672 = P15_95381; ({ const Value t228673[] = {({ const Value t228674[] = {TX(13436)}; call(G.run4_4184, undefined, t228674, uint32_t(1)); }), Value(0.9), TX(263), Value(0.75)}; invoke(t228672, NM(204), SITE(143809), t228673, uint32_t(4)); }); });
}
}
Value B13_95382 = ({ const Value t228675[] = {G.E44_4344}; call(G.half2_4181, undefined, t228675, uint32_t(1)); });
(void)({ const Value t228676 = P15_95381; ({ const Value t228677[] = {B13_95382, TX(387)}; invoke(t228676, NM(202), SITE(143810), t228677, uint32_t(2)); }); });
(void)({ const Value t228678 = P15_95381; ({ const Value t228679[] = {B13_95382, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.8), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228678, NM(266), SITE(143811), t228679, uint32_t(4)); }); });
(void)({ const Value t228680 = P15_95381; ({ const Value t228681[] = {B13_95382, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.2), TX(242), Value(0.0)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t228680, NM(1868), SITE(143812), t228681, uint32_t(4)); }); });
(void)({ const Value t228682 = P15_95381; ({ const Value t228683[] = {({ const Value t228684[] = {TX(13454)}; call(G.half2_4181, undefined, t228684, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t228682, NM(202), SITE(143813), t228683, uint32_t(2)); }); });
if (!truthy(get(get(P15_95381, NM(143), SITE(143814)), NM(720), SITE(143815)))) {
{
(void)({ const Value t228685 = P15_95381; ({ const Value t228686[] = {({ const Value t228687[] = {TX(13455)}; call(G.half2_4181, undefined, t228687, uint32_t(1)); }), ({ const Value t228688[] = {P15_95381}; call(G.CLOTH7_4349, undefined, t228688, uint32_t(1)); })}; invoke(t228685, NM(202), SITE(143816), t228686, uint32_t(2)); }); });
Value H6_95387 = ({ const Value t228689[] = {TX(13456)}; call(G.half2_4181, undefined, t228689, uint32_t(1)); });
(void)({ const Value t228690 = P15_95381; ({ const Value t228691[] = {H6_95387, G.HELM3_4348}; invoke(t228690, NM(202), SITE(143817), t228691, uint32_t(2)); }); });
(void)({ const Value t228692 = P15_95381; ({ const Value t228693[] = {H6_95387, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228692, NM(266), SITE(143818), t228693, uint32_t(4)); }); });
(void)({ const Value t228694 = P15_95381; ({ const Value t228695[] = {({ const Value t228696[] = {TX(13457)}; call(G.half2_4181, undefined, t228696, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t228694, NM(202), SITE(143819), t228695, uint32_t(2)); }); });
(void)({ const Value t228697 = P15_95381; ({ const Value t228698[] = {({ const Value t228699[] = {TX(13458)}; call(G.half2_4181, undefined, t228699, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t228697, NM(202), SITE(143820), t228698, uint32_t(2)); }); });
(void)({ const Value t228700 = P15_95381; ({ const Value t228701[] = {({ const Value t228702[] = {TX(13458)}; call(G.half2_4181, undefined, t228702, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228700, NM(266), SITE(143821), t228701, uint32_t(4)); }); });
(void)({ const Value t228703 = P15_95381; ({ const Value t228704[] = {({ const Value t228705[] = {TX(13459)}; call(G.half2_4181, undefined, t228705, uint32_t(1)); }), G.HELM3_4348}; invoke(t228703, NM(202), SITE(143822), t228704, uint32_t(2)); }); });
(void)({ const Value t228706 = P15_95381; ({ const Value t228707[] = {({ const Value t228708[] = {TX(13459)}; call(G.half2_4181, undefined, t228708, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228706, NM(266), SITE(143823), t228707, uint32_t(4)); }); });
}
}
Value W9_95383 = ({ const Value t228709[] = {TX(13460)}; call(G.half2_4181, undefined, t228709, uint32_t(1)); });
(void)({ const Value t228710 = P15_95381; ({ const Value t228711[] = {W9_95383, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t228710, NM(202), SITE(143824), t228711, uint32_t(3)); }); });
(void)({ const Value t228712 = P15_95381; ({ const Value t228713[] = {W9_95383, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t228712, NM(266), SITE(143825), t228713, uint32_t(4)); }); });
(void)({ const Value t228714 = P15_95381; ({ const Value t228715[] = {({ const Value t228716[] = {TX(13461)}; call(G.run4_4184, undefined, t228716, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t228714, NM(204), SITE(143826), t228715, uint32_t(4)); }); });
for (Walk t228717(listed({Value(1.0), Value((-1.0))})); t228717.next();) { Value s2_95388 = t228717.now();
{
(void)({ const Value t228718 = P15_95381; ({ const Value t228719[] = {glue({TX(260), Value((num(s2_95388) * 27.0)), TX(9116), Value((num(s2_95388) * 31.0)), TX(12028)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228718, NM(204), SITE(143827), t228719, uint32_t(4)); }); });
(void)({ const Value t228720 = P15_95381; ({ const Value t228721[] = {({ const Value t228722[] = {Value((num(s2_95388) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4185, undefined, t228722, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t228720, NM(202), SITE(143828), t228721, uint32_t(2)); }); });
(void)({ const Value t228723 = P15_95381; ({ const Value t228724[] = {({ const Value t228725[] = {Value((num(s2_95388) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4185, undefined, t228725, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t228723, NM(266), SITE(143829), t228724, uint32_t(4)); }); });
(void)({ const Value t228726 = P15_95381; ({ const Value t228727[] = {({ const Value t228728[] = {Value((num(s2_95388) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4185, undefined, t228728, uint32_t(4)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t228726, NM(204), SITE(143830), t228727, uint32_t(4)); }); });
}
}
for (Walk t228729(listed({Value(1.0), Value((-1.0))})); t228729.next();) { Value s2_95389 = t228729.now();
{
(void)({ const Value t228730[] = {P15_95381, Value((num(s2_95389) * 24.0)), Value(45.0), Value((num(s2_95389) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_4346, undefined, t228730, uint32_t(6)); });
(void)({ const Value t228731[] = {P15_95381, Value((num(s2_95389) * 22.0)), Value(18.0), Value((num(s2_95389) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_4346, undefined, t228731, uint32_t(6)); });
(void)({ const Value t228732[] = {P15_95381, Value((num(s2_95389) * 24.0)), Value(27.0), Value((num(s2_95389) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_4346, undefined, t228732, uint32_t(6)); });
(void)({ const Value t228733[] = {P15_95381, Value((num(s2_95389) * 24.0)), Value(34.0), Value((num(s2_95389) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_4346, undefined, t228733, uint32_t(6)); });
}
}
Value N8_95384 = ({ const Value t228734[] = {TX(13462)}; call(G.half2_4181, undefined, t228734, uint32_t(1)); });
(void)({ const Value t228735 = P15_95381; ({ const Value t228736[] = {N8_95384, TX(387)}; invoke(t228735, NM(202), SITE(143831), t228736, uint32_t(2)); }); });
(void)({ const Value t228737 = P15_95381; ({ const Value t228738[] = {N8_95384, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.08)}), listed({Value(0.7), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228737, NM(266), SITE(143832), t228738, uint32_t(4)); }); });
(void)({ const Value t228739 = P15_95381; ({ const Value t228740[] = {N8_95384, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.16), TX(242), Value(0.1)}), listed({Value(0.32), TX(263), Value(0.14)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(0.68), TX(263), Value(0.14)}), listed({Value(0.84), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t228739, NM(1868), SITE(143833), t228740, uint32_t(4)); }); });
(void)({ const Value t228741 = P15_95381; ({ const Value t228742[] = {N8_95384, Value(0.3), TX(242), Value(0.5)}; invoke(t228741, NM(204), SITE(143834), t228742, uint32_t(4)); }); });
(void)({ const Value t228743 = P15_95381; ({ const Value t228744[] = {({ const Value t228745[] = {TX(13463)}; call(G.half2_4181, undefined, t228745, uint32_t(1)); }), ({ const Value t228746[] = {P15_95381}; call(G.T44_4345, undefined, t228746, uint32_t(1)); })}; invoke(t228743, NM(202), SITE(143835), t228744, uint32_t(2)); }); });
(void)({ const Value t228747 = P15_95381; ({ const Value t228748[] = {({ const Value t228749[] = {TX(13464)}; call(G.half2_4181, undefined, t228749, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t228747, NM(202), SITE(143836), t228748, uint32_t(2)); }); });
Value L3_95385 = ({ const Value t228750[] = {TX(13465)}; call(G.half2_4181, undefined, t228750, uint32_t(1)); });
(void)({ const Value t228751 = P15_95381; ({ const Value t228752[] = {L3_95385, ({ const Value t228753[] = {P15_95381}; call(G.T44_4345, undefined, t228753, uint32_t(1)); })}; invoke(t228751, NM(202), SITE(143837), t228752, uint32_t(2)); }); });
(void)({ const Value t228754 = P15_95381; ({ const Value t228755[] = {L3_95385, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t228754, NM(266), SITE(143838), t228755, uint32_t(4)); }); });
(void)({ const Value t228756 = P15_95381; ({ const Value t228757[] = {L3_95385, Value(0.3), TX(242), Value(0.5)}; invoke(t228756, NM(204), SITE(143839), t228757, uint32_t(4)); }); });
Value M7_95386 = ({ const Value t228758[] = {TX(13466)}; call(G.half2_4181, undefined, t228758, uint32_t(1)); });
(void)({ const Value t228759 = P15_95381; ({ const Value t228760[] = {M7_95386, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t228759, NM(202), SITE(143840), t228760, uint32_t(2)); }); });
(void)({ const Value t228761 = P15_95381; ({ const Value t228762[] = {M7_95386, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t228761, NM(266), SITE(143841), t228762, uint32_t(4)); }); });
{ double x_95390 = (-18.0);
for (; (x_95390 <= 18.0); (void)(x_95390 = (x_95390 + 3.0))) {
(void)({ const Value t228764 = P15_95381; ({ const Value t228765[] = {glue({TX(260), Value(x_95390), TX(13467)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t228764, NM(204), SITE(143842), t228765, uint32_t(4)); }); });
} }
(void)({ const Value t228766 = P15_95381; ({ const Value t228767[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t228766, NM(719), SITE(143843), t228767, uint32_t(3)); }); });
(void)({ const Value t228768 = P15_95381; ({ const Value t228769[] = {({ const Value t228770[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_4186, undefined, t228770, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t228768, NM(1869), SITE(143844), t228769, uint32_t(4)); }); });
{ double y_95391 = 5.0;
for (; (y_95391 < 58.0); (void)(y_95391 = (y_95391 + 4.2))) {
for (Walk t228772(listed({Value(67.6), Value(76.0)})); t228772.next();) { Value x_95392 = t228772.now();
(void)({ const Value t228773 = P15_95381; ({ const Value t228774[] = {glue({TX(260), x_95392, TX(1), Value(y_95391), TX(13453)}), Value(0.7), TX(242), Value(0.75)}; invoke(t228773, NM(570), SITE(143845), t228774, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 136412
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95642 = c[0]; Value L3_95643 = c[1]; Value X_95644 = c[2]; 
const Value t229384 = listOf(({ const Value t229383[] = {P15_95642, L3_95643, X_95644, made(SHAPE(2166), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_4367, undefined, t229383, uint32_t(4)); })); Value x_95645 = element(t229384, 0.0); Value y_95646 = element(t229384, 1.0);
double a2_95647 = 26.0; double b_95648 = (num(y_95646) * 0.5); double c2_95649 = (num(y_95646) * 0.73);
(void)({ const Value t229385[] = {P15_95642, Value((a2_95647 + 2.0)), Value((a2_95647 + 3.0)), Value((num(y_95646) * 0.02)), Value((num(y_95646) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2162), {Value((num(y_95646) * 0.4)), Value(14.0)})}; call(G.swell_4352, undefined, t229385, uint32_t(8)); });
if (!truthy(get(get(P15_95642, NM(143), SITE(143996)), NM(409), SITE(143997)))) {
(void)({ const Value t229386[] = {P15_95642, glue({TX(260), ({ const Value t229387[] = {Value((a2_95647 + 1.0))}; call(G.N5_4351, undefined, t229387, uint32_t(1)); }), TX(1), ({ const Value t229388[] = {Value((num(y_95646) * 0.1))}; call(G.N5_4351, undefined, t229388, uint32_t(1)); }), TX(241), ({ const Value t229389[] = {Value((a2_95647 + 3.0))}; call(G.N5_4351, undefined, t229389, uint32_t(1)); }), TX(1), ({ const Value t229390[] = {Value((c2_95649 + 2.0))}; call(G.N5_4351, undefined, t229390, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_4357, undefined, t229386, uint32_t(4)); });
}
(void)({ const Value t229391[] = {P15_95642, listed({listed({Value((-a2_95647)), Value(b_95648)}), listed({Value(a2_95647), Value(b_95648)}), listed({Value((a2_95647 + 1.0)), Value(c2_95649)}), listed({Value(((-a2_95647) - 1.0)), Value(c2_95649)})}), made(SHAPE(2167), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_4359, undefined, t229391, uint32_t(3)); });
return undefined;
}
// draw 136650
Value w16205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95820 = c[0]; Value L3_95821 = c[1]; Value X_95822 = c[2]; 
double y_95823 = (num(L3_95821) - 4.0); double q2_95824 = (num(({ const Value t229783[] = {Value((y_95823 - 6.0))}; call(X_95822, undefined, t229783, uint32_t(1)); })) * 0.74);
(void)({ const Value t229784 = P15_95820; ({ const Value t229785[] = {glue({TX(260), ({ const Value t229786[] = {Value((-q2_95824))}; call(G.N5_4351, undefined, t229786, uint32_t(1)); }), TX(1), ({ const Value t229787[] = {Value((y_95823 - 8.0))}; call(G.N5_4351, undefined, t229787, uint32_t(1)); }), TX(261), ({ const Value t229788[] = {Value(((-q2_95824) * 0.5))}; call(G.N5_4351, undefined, t229788, uint32_t(1)); }), TX(1), ({ const Value t229789[] = {Value((y_95823 + 0.6))}; call(G.N5_4351, undefined, t229789, uint32_t(1)); }), TX(2627), ({ const Value t229790[] = {Value((y_95823 + 1.0))}; call(G.N5_4351, undefined, t229790, uint32_t(1)); }), TX(261), ({ const Value t229791[] = {Value((q2_95824 * 0.5))}; call(G.N5_4351, undefined, t229791, uint32_t(1)); }), TX(1), ({ const Value t229792[] = {Value((y_95823 + 0.6))}; call(G.N5_4351, undefined, t229792, uint32_t(1)); }), TX(231), ({ const Value t229793[] = {Value(q2_95824)}; call(G.N5_4351, undefined, t229793, uint32_t(1)); }), TX(1), ({ const Value t229794[] = {Value((y_95823 - 8.0))}; call(G.N5_4351, undefined, t229794, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.85)}; invoke(t229784, NM(204), SITE(144045), t229785, uint32_t(4)); }); });
(void)({ const Value t229795[] = {P15_95820, Value(26.0), Value(3.0)}; call(G.jets_4363, undefined, t229795, uint32_t(3)); });
return undefined;
}
// function 137317
Value w16310(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_96202 = c[0]; 
(void)({ const Value t230542 = global(NM(2352), SITE(144659)); ({ const Value t230543[] = {TX(13518), get(e_96202, NM(2667), SITE(144660))}; invoke(t230542, NM(32), SITE(144661), t230543, uint32_t(2)); }); });
(void)({ const Value t230544 = self; invoke(t230544, NM(476), SITE(144662), nullptr, uint32_t(0)); });
return undefined;
}
// levelName 137612
Value w16333(const Call& c) { Globals& G = *now_; (void)c;     Value level2_96274 = c[0]; Value r_96275 = c[1]; 
return ({ Value t230852 = get(element(G.LEVELS3_4411, level2_96274), NM(65), SITE(144948)); add(t230852, (truthy(lengthOf(({ const Value t230851[] = {level2_96274, r_96275}; call(G.changed_4412, undefined, t230851, uint32_t(2)); }), SITE(144949))) ? TX(13521) : TX(2))); });
}
// step 138413
Value w16424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96837 = c[0]; Value K_96838 = c[1]; Value st4_96839 = c[2]; 
(void)({ const Value t232092 = get(get(A3_96837, NM(1121), SITE(145908)), NM(115), SITE(145909)); set(self, NM(1799), t232092, SITE(145910)); t232092; });
Value w_96840 = get(A3_96837, NM(4), SITE(145911)); Value land2_96841 = get(K_96838, NM(79), SITE(145912)); Value L3_96842 = get(K_96838, NM(192), SITE(145913)); Value here3_96843 = get(K_96838, NM(151), SITE(145914)); Value s2_96844 = get(st4_96839, NM(78), SITE(145915)); Value off3_96845 = ({ const Value t232093 = get(st4_96839, NM(706), SITE(145916)); truthy(t232093) ? t232093 : Value(0.0); }); Value v_96846 = ({ const Value t232094[] = {({ const Value t232095 = get(st4_96839, NM(188), SITE(145917)); truthy(t232095) ? t232095 : Value(0.0); })}; call(G.abs11_4440, undefined, t232094, uint32_t(1)); }); Value i_96847 = ({ Value t232097; t232097 = ({ const Value t232098 = get(st4_96839, NM(468), SITE(145918)); if (t232098.none()) goto L232096; get(t232098, NM(552), SITE(145919)); }); L232096: t232097; }); Value at15_96848 = (truthy(({ const Value t232100 = i_96847; !truthy(t232100) ? t232100 : Value(less(({ const Value t232099[] = {Value((num(get(i_96847, NM(78), SITE(145920))) - num(s2_96844)))}; call(G.abs11_4440, undefined, t232099, uint32_t(1)); }), Value(300.0), 0)); })) ? i_96847 : null); bool stand8_96849 = ((!!truthy(at15_96848) && less(v_96846, Value(0.3), 0)) && less(off3_96845, Value(9.0), 1)); Value len2_96850 = ({ const Value t232101 = get(st4_96839, NM(59), SITE(145921)); truthy(t232101) ? t232101 : Value(4.5); }); bool rest5_96851 = equal(({ Value t232103; t232103 = ({ const Value t232104 = at15_96848; if (t232104.none()) goto L232102; get(t232104, NM(57), SITE(145922)); }); L232102: t232103; }), TX(42));
if (!truthy(get(land2_96841, NM(1015), SITE(145923)))) {
return undefined;
}
bool air_96852 = (!!truthy(at15_96848) && !!truthy(({ Value t232106; t232106 = ({ const Value t232107 = get(w_96840, NM(79), SITE(145924)); const Value t232108 = get(t232107, NM(385), SITE(145925)); if (t232108.none()) goto L232105; ({ const Value t232109[] = {w_96840, get(at15_96848, NM(78), SITE(145926))}; call(t232108, t232107, t232109, uint32_t(2)); }); }); L232105: t232106; })));
if (truthy(({ const Value t232114 = at15_96848; !truthy(t232114) ? t232114 : Value(({ Value t232113 = ({ Value t232111; t232111 = ({ const Value t232112 = get(self, NM(975), SITE(145927)); if (t232112.none()) goto L232110; get(t232112, NM(78), SITE(145928)); }); L232110: t232111; }); !equal(t232113, get(at15_96848, NM(78), SITE(145929))); })); }))) {
(void)({ const Value t232118 = made(SHAPE(2204), {get(at15_96848, NM(78), SITE(145930)), (rest5_96851 ? TX(42) : TX(41)), get(at15_96848, NM(137), SITE(145931)), (rest5_96851 ? get(G.WC_1448, NM(1005), SITE(145932)) : ({ const Value t232115[] = {w_96840, at15_96848}; call(G.doorOf_1435, undefined, t232115, uint32_t(2)); })), (rest5_96851 ? null : ({ const Value t232116[] = {w_96840, at15_96848}; call(G.roomOf_1429, undefined, t232116, uint32_t(2)); })), ({ const Value t232117[] = {get(get(w_96840, NM(79), SITE(145933)), NM(50), SITE(145934)), at15_96848, Value(true)}; call(G.roofTop_1434, undefined, t232117, uint32_t(3)); })}); set(self, NM(975), t232118, SITE(145935)); t232118; });
}
(void)({ const Value t232119 = get(land2_96841, NM(1015), SITE(145936)); ({ const Value t232120[] = {made(SHAPE(399), {({ 0.0; undefined; }), Value(0.0), ({ const Value t232121 = get(st4_96839, NM(154), SITE(145937)); truthy(t232121) ? t232121 : Value(0.0); }), ({ const Value t232122 = get(st4_96839, NM(188), SITE(145938)); truthy(t232122) ? t232122 : Value(0.0); }), Value(stand8_96849), listed({Value((-30.0)), Value(30.0)}), ({ const Value t232123 = at15_96848; !truthy(t232123) ? t232123 : get(self, NM(975), SITE(145939)); }), (truthy(({ const Value t232124 = at15_96848; !truthy(t232124) ? t232124 : Value(less(off3_96845, Value(8.0), 1)); })) ? made(SHAPE(401), {Value((num(s2_96844) - num(get(at15_96848, NM(78), SITE(145940))))), Value((30.0 - num(off3_96845))), len2_96850}) : null), made(SHAPE(402), {get(get(w_96840, NM(79), SITE(145941)), NM(50), SITE(145942)), Value(air_96852), (air_96852 ? Value(21.0) : get(here3_96843, NM(135), SITE(145943))), (less(get(here3_96843, NM(273), SITE(145945)), Value(0.1), 1) ? Value(0.0) : get(here3_96843, NM(134), SITE(145944))), Value((less(get(here3_96843, NM(273), SITE(145946)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_96838, NM(358), SITE(145947)), get(L3_96842, NM(224), SITE(145948)), Value(Jmod(num(({ const Value t232125 = get(st4_96839, NM(153), SITE(145949)); !t232125.none() ? t232125 : Value(13.0); })), 24.0)), ({ const Value t232130 = ({ const Value t232129 = ({ Value t232127; t232127 = ({ const Value t232128 = get(here3_96843, NM(302), SITE(145950)); if (t232128.none()) goto L232126; get(t232128, NM(1045), SITE(145951)); }); L232126: t232127; }); !t232129.none() ? t232129 : get(here3_96843, NM(302), SITE(145952)); }); !t232130.none() ? t232130 : Value(3.0); }), ({ const Value t232131 = get(here3_96843, NM(1201), SITE(145953)); truthy(t232131) ? t232131 : Value(0.0); }), get(K_96838, NM(359), SITE(145954)), ({ const Value t232132 = get(st4_96839, NM(1088), SITE(145955)); truthy(t232132) ? t232132 : Value(0.0); }), Value(!!truthy(get(st4_96839, NM(939), SITE(145956)))), get(L3_96842, NM(292), SITE(145957))})})}; invoke(t232119, NM(424), SITE(145958), t232120, uint32_t(1)); }); });
(void)({ const Value t232133 = at15_96848; set(self, NM(54), t232133, SITE(145959)); t232133; });
(void)({ const bool t232134 = stand8_96849; set(self, NM(151), Value(t232134), SITE(145960)); t232134; });
return undefined;
}
// pair 139579
Value w16490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97280 = c[0]; Value P15_97281 = c[1]; Value l_97282 = c[2]; Value z_97283 = c[3]; Value r_97284 = c[4]; Value c2_97285 = c[5]; Value a2_97286 = c[6]; Value run9_97287 = c[7]; 
for (Walk t233369(((std::fabs(num(get(l_97282, NM(7), SITE(147147)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_97282, NM(7), SITE(147145)), Value((-num(get(l_97282, NM(7), SITE(147146)))))}))); t233369.next();) { Value x_97288 = t233369.now();
{
Value p_97289 = ({ const Value t233370[] = {x_97288, get(l_97282, NM(8), SITE(147148)), z_97283}; call(P15_97281, undefined, t233370, uint32_t(3)); });
(void)({ const Value t233371 = A3_97280; ({ const Value t233372[] = {p_97289, r_97284, c2_97285, a2_97286}; invoke(t233371, NM(975), SITE(147149), t233372, uint32_t(4)); }); });
if (truthy(run9_97287)) {
(void)({ const Value t233373 = A3_97280; ({ const Value t233374[] = {p_97289, Value(Jmin(0.16, (num(r_97284) * 0.26))), c2_97285, Value((num(a2_97286) * 0.8)), run9_97287}; invoke(t233373, NM(1496), SITE(147150), t233374, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 141088
Value w16630(const Call& c) { (void)c;     Value a2_98091 = c[0]; Value b_98092 = c[1]; 
return Value(({ Value t235696 = element(a2_98091, 0.0); (num(t235696) - num(element(b_98092, 0.0))); }));
}
// U 141356
Value w16675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98351 = c[0]; Value k_98352 = c[1]; 
Value q2_98353 = get(self, NM(726), SITE(149391)); const Value t236131 = listOf(get(q2_98353, NM(209), SITE(149392))); Value uf_98354 = element(t236131, 0.0); Value vf_98355 = element(t236131, 1.0); const Value t236132 = listOf(get(q2_98353, NM(13), SITE(149393))); Value ut_98356 = element(t236132, 0.0); Value vt_98357 = element(t236132, 1.0); const Value t236134 = listOf(({ const Value t236133 = get(q2_98353, NM(326), SITE(149394)); truthy(t236133) ? t236133 : listed({Value(9.0), Value(12.0)}); })); Value wf_98358 = element(t236134, 0.0); Value wt_98359 = element(t236134, 1.0);
return listed({Value(({ Value t236140 = ({ Value t236138 = ({ const Value t236135[] = {uf_98354, ut_98356, t_98351}; call(G.mix11_4566, undefined, t236135, uint32_t(3)); }); add(t236138, Value(({ Value t236137 = ({ const Value t236136[] = {wf_98358, wt_98359, t_98351}; call(G.mix11_4566, undefined, t236136, uint32_t(3)); }); (num(t236137) * (0.3 + (0.7 * num(k_98352)))); }))); }); (num(t236140) - (num(({ const Value t236139 = get(q2_98353, NM(1863), SITE(149395)); truthy(t236139) ? t236139 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_98351)))))); })), add(vf_98355, Value(((num(vt_98357) - num(vf_98355)) * num(t_98351))))});
}
// S37 141415
Value w16688(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_98433 = c.fn->held_()[0]; const Value u_98426 = c.fn->held_()[1]; const Value v_98427 = c.fn->held_()[2];  Value m3_98443 = c[0]; 
return ({ const Value t236357 = self; ({ const Value t236358[] = {({ const Value t236359 = f5038(a2_98433, m3_98443); ({ const Value t236360[] = {Value(function(w16689, "", 1, {u_98426, v_98427}, 2))}; invoke(t236359, NM(16), SITE(149537), t236360, uint32_t(1)); }); })}; invoke(t236357, NM(254), SITE(149538), t236358, uint32_t(1)); }); });
}
// whole2 142982
Value w16786(const Call& c) { Globals& G = *now_; (void)c;     Value i_98761 = c[0]; Value C6_98762 = c[1]; Value m3_98763 = c[2]; Value half6_98764 = c[3]; Value a2_98765 = c[4]; Value b_98766 = c[5]; Value at15_98767 = c[6]; Value s2_98768 = c[7]; 
Value L3_98769 = ({ const Value t238218 = ({ const Value t238217[] = {i_98761, C6_98762}; call(G.small_223, undefined, t238217, uint32_t(2)); }); ({ const Value t238219[] = {Value(function(w16787, "", 1, {}, 2))}; invoke(t238218, NM(53), SITE(150437), t238219, uint32_t(1)); }); });
Value best2_98771 = m3_98763; double low9_98772 = f16788(m3_98763, L3_98769, half6_98764);
if (!truthy(low9_98772)) {
return m3_98763;
}
{ double d_98778 = 0.1;
for (; (d_98778 <= 4.5); (void)(d_98778 = (d_98778 + 0.1))) {
for (Walk t238221(listed({add(m3_98763, Value((num(s2_98768) * d_98778))), Value((num(m3_98763) - (num(s2_98768) * d_98778)))})); t238221.next();) { Value v_98779 = t238221.now();
{
if (((less(v_98779, a2_98765, 0) || less(v_98779, b_98766, 1)) || ((!equal(at15_98767, null) && ({ double t238222 = (num(s2_98768) * num(v_98779)); (t238222 < (num(s2_98768) * num(at15_98767))); })) && ({ double t238223 = (num(s2_98768) * num(v_98779)); (t238223 < (num(s2_98768) * num(m3_98763))); })))) {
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
// draw 143790
Value w16864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99087 = c[0]; Value px3_99088 = c[1]; Value py2_99089 = c[2]; Value k_99090 = c[3]; Value span7_99091 = c[4]; Value t239069 = c[5]; if (t239069.undef()) t239069 = null; Value from3_99092 = t239069; 
if ((((!G.DOM10_4632 || !truthy(lengthOf(get(self, NM(204), SITE(151243)), SITE(151244)))) || less(get(self, NM(88), SITE(151245)), Value(0.05), 0)) || less(k_99090, Value(9.0), 0))) {
return undefined;
}
double calm2_99093 = (1.0 - num(({ const Value t239070[] = {get(self, NM(302), SITE(151246)), Value(3.0), Value(9.0)}; call(G.ease8_4634, undefined, t239070, uint32_t(3)); })));
if ((calm2_99093 <= 0.02)) {
return undefined;
}
Value M7_99094 = ({ const Value t239071 = x_99087; invoke(t239071, NM(246), SITE(151247), nullptr, uint32_t(0)); }); Value D10_99095 = get(M7_99094, NM(126), SITE(151248)); Value cv_99096 = get(x_99087, NM(1535), SITE(151249));
if ((!less(D10_99095, Value(0.0), 1) || (std::fabs(num(get(M7_99094, NM(127), SITE(151250)))) > 0.01))) {
return undefined;
}
double L3_99097 = (num(add(span7_99091, Value(0.75))) * num(k_99090)); double T5_99098 = (1.5 * num(k_99090)); double X02_99099 = Jmax(0.0, std::floor(num(({ double t239072 = ((num(px3_99088) - L3_99097) * num(D10_99095)); add(Value(t239072), get(M7_99094, NM(247), SITE(151251))); })))); double Y02_99100 = Jmax(0.0, std::floor(num(({ double t239073 = ((num(py2_99089) - T5_99098) * num(D10_99095)); add(Value(t239073), get(M7_99094, NM(202), SITE(151252))); })))); double W9_99101 = (({ Value t239075 = get(cv_99096, NM(29), SITE(151253)); Jmin(num(t239075), std::ceil(num(({ double t239074 = (num(add(px3_99088, Value(L3_99097))) * num(D10_99095)); add(Value(t239074), get(M7_99094, NM(247), SITE(151254))); })))); }) - X02_99099); double H6_99102 = (({ Value t239077 = get(cv_99096, NM(42), SITE(151255)); Jmin(num(t239077), std::ceil(num(({ double t239076 = (num(py2_99089) * num(D10_99095)); add(Value(t239076), get(M7_99094, NM(202), SITE(151256))); })))); }) - Y02_99100);
if (((W9_99101 < 8.0) || (H6_99102 < 8.0))) {
return undefined;
}
if (equal(get(x_99087, NM(339), SITE(151257)), Value(true))) {
return ({ const Value t239078 = self; ({ const Value t239079[] = {x_99087, from3_99092, made(SHAPE(2254), {px3_99088, py2_99089, k_99090, span7_99091, D10_99095, Value(X02_99099), Value(Y02_99100), Value(W9_99101), Value(H6_99102), Value(calm2_99093), get(M7_99094, NM(247), SITE(151258)), get(M7_99094, NM(202), SITE(151259))})}; invoke(t239078, NM(2482), SITE(151260), t239079, uint32_t(3)); }); });
}
if (truthy(get(x_99087, NM(942), SITE(151261)))) {
return undefined;
}
double ox_99103 = X02_99099; double oy_99104 = Y02_99100; Value src_99105 = from3_99092;
if (!truthy(src_99105)) {
{
(void)(ox_99103 = (oy_99104 = 0.0));
(void)(src_99105 = (G.shot_4638 = ({ const Value t239080[] = {G.shot_4638, Value(W9_99101), Value(H6_99102)}; call(G.paper_4640, undefined, t239080, uint32_t(3)); })));
Value g_99106 = ({ const Value t239081 = G.shot_4638; ({ const Value t239082[] = {TX(20)}; invoke(t239081, NM(43), SITE(151262), t239082, uint32_t(1)); }); });
(void)({ const Value t239083 = TX(2493); set(g_99106, NM(238), t239083, SITE(151263)); t239083; });
(void)({ const Value t239084 = g_99106; ({ const Value t239085[] = {cv_99096, Value(X02_99099), Value(Y02_99100), Value(W9_99101), Value(H6_99102), Value(0.0), Value(0.0), Value(W9_99101), Value(H6_99102)}; invoke(t239084, NM(47), SITE(151264), t239085, uint32_t(9)); }); });
}
}
for (Walk t239086(get(self, NM(204), SITE(151265))); t239086.next();) { Value q2_99107 = t239086.now();
{
double u_99108 = ({ Value t239087 = get(q2_99107, NM(1173), SITE(151266)); (num(t239087) / num(get(q2_99107, NM(1015), SITE(151267)))); }); double a2_99109 = (({ double t239088 = (std::sin((M_PI * Jmin(1.0, (((u_99108 * 1.6) > 1.0) ? (0.5 + ((u_99108 - 0.625) / 0.75)) : (u_99108 * 0.8))))) * num(get(q2_99107, NM(1434), SITE(151268)))); (t239088 * num(get(self, NM(88), SITE(151269)))); }) * calm2_99093); double up6_99110 = ({ Value t239089 = get(q2_99107, NM(1173), SITE(151270)); (num(t239089) * num(get(q2_99107, NM(408), SITE(151271)))); }); double tall2_99111 = (Jmin(num(get(q2_99107, NM(580), SITE(151272))), (0.12 + (up6_99110 * 1.25))) * num(k_99090));
if (((a2_99109 < 0.03) || (tall2_99111 < 5.0))) {
continue;
}
double lean5_99112 = ((-(0.05 + (0.09 * num(get(self, NM(302), SITE(151273)))))) * num(k_99090)); Value base10_99113 = add(px3_99088, Value(((num(get(q2_99107, NM(54), SITE(151274))) * num(span7_99091)) * num(k_99090))));
double w_99114 = std::ceil((((num(get(q2_99107, NM(326), SITE(151275))) * 3.4) * num(k_99090)) * num(D10_99095))); double h4_99115 = std::ceil((tall2_99111 * num(D10_99095))); double x02_99116 = Jround(((num(({ double t239090 = (num(base10_99113) * num(D10_99095)); add(Value(t239090), get(M7_99094, NM(247), SITE(151276))); })) - X02_99099) - (w_99114 / 2.0))); double y02_99117 = Jround(((num(({ double t239091 = (num(py2_99089) * num(D10_99095)); add(Value(t239091), get(M7_99094, NM(202), SITE(151277))); })) - Y02_99100) - h4_99115)); double sl_99118 = Jmax(1.0, Jround(num(D10_99095)));
(void)(G.cell_4639 = ({ const Value t239092[] = {G.cell_4639, Value(w_99114), Value(h4_99115)}; call(G.paper_4640, undefined, t239092, uint32_t(3)); }));
Value c2_99119 = ({ const Value t239093 = G.cell_4639; ({ const Value t239094[] = {TX(20)}; invoke(t239093, NM(43), SITE(151278), t239094, uint32_t(1)); }); });
(void)({ const Value t239095 = TX(110); set(c2_99119, NM(238), t239095, SITE(151279)); t239095; });
(void)({ const Value t239096 = c2_99119; ({ const Value t239097[] = {Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115)}; invoke(t239096, NM(1835), SITE(151280), t239097, uint32_t(4)); }); });
{ double j_99121 = 0.0;
for (; (j_99121 < h4_99115); (void)(j_99121 = (j_99121 + sl_99118))) {
{
double m3_99122 = (((h4_99115 - j_99121) / num(D10_99095)) / num(k_99090)); double f3_99123 = (1.0 - (j_99121 / h4_99115)); double amp_99124 = ((((num(D10_99095) * num(k_99090)) * 0.034) * a2_99109) * (1.0 - (0.45 * f3_99123))); double dx_99125 = (amp_99124 * num(({ Value t239101 = ({ const Value t239099[] = {Value(((m3_99122 * 6.0) - (up6_99110 * 6.0))), get(q2_99107, NM(78), SITE(151281))}; call(G.noise3_4636, undefined, t239099, uint32_t(2)); }); add(t239101, Value((0.3 * num(({ const Value t239100[] = {Value(((m3_99122 * 13.0) - (up6_99110 * 12.0))), add(get(q2_99107, NM(78), SITE(151282)), Value(3.0))}; call(G.noise3_4636, undefined, t239100, uint32_t(2)); }))))); }))); double dy_99126 = ((amp_99124 * 0.4) * num(({ const Value t239102[] = {Value(((m3_99122 * 7.0) - (up6_99110 * 8.0))), add(get(q2_99107, NM(78), SITE(151283)), Value(5.0))}; call(G.noise3_4636, undefined, t239102, uint32_t(2)); }))); Value sx_99127 = ({ const Value t239103[] = {Value((x02_99116 + dx_99125)), Value(0.0), Value((W9_99101 - 1.0))}; call(G.clamp18_4633, undefined, t239103, uint32_t(3)); }); Value sy_99128 = ({ const Value t239104[] = {Value(((y02_99117 + j_99121) + dy_99126)), Value(0.0), Value((H6_99102 - sl_99118))}; call(G.clamp18_4633, undefined, t239104, uint32_t(3)); }); double sw_99129 = Jmin(w_99114, (W9_99101 - num(sx_99127)));
if ((sw_99129 > 1.0)) {
(void)({ const Value t239105 = c2_99119; ({ const Value t239106[] = {src_99105, add(Value(ox_99103), sx_99127), add(Value(oy_99104), sy_99128), Value(sw_99129), Value(sl_99118), Value(0.0), Value(j_99121), Value(sw_99129), Value(sl_99118)}; invoke(t239105, NM(47), SITE(151284), t239106, uint32_t(9)); }); });
}
}
} }
{
double b_99130 = (((0.02 * num(k_99090)) * num(D10_99095)) * a2_99109);
(void)({ const double t239107 = 0.5; set(c2_99119, NM(30), Value(t239107), SITE(151285)); t239107; });
(void)({ const Value t239108 = c2_99119; ({ const Value t239109[] = {G.cell_4639, Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115), Value(b_99130), Value(((-b_99130) * 0.6)), Value(w_99114), Value(h4_99115)}; invoke(t239108, NM(47), SITE(151286), t239109, uint32_t(9)); }); });
(void)({ const double t239110 = 0.33; set(c2_99119, NM(30), Value(t239110), SITE(151287)); t239110; });
(void)({ const Value t239111 = c2_99119; ({ const Value t239112[] = {G.cell_4639, Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115), Value((-b_99130)), Value((b_99130 * 0.6)), Value(w_99114), Value(h4_99115)}; invoke(t239111, NM(47), SITE(151288), t239112, uint32_t(9)); }); });
(void)({ const double t239113 = 1.0; set(c2_99119, NM(30), Value(t239113), SITE(151289)); t239113; });
}
(void)({ const Value t239114 = TX(1949); set(c2_99119, NM(238), t239114, SITE(151290)); t239114; });
Value G17_99120 = ({ const Value t239115 = c2_99119; ({ const Value t239116[] = {Value(0.0), Value(0.0), Value(w_99114), Value(0.0)}; invoke(t239115, NM(295), SITE(151291), t239116, uint32_t(4)); }); });
(void)({ const Value t239117 = G17_99120; ({ const Value t239118[] = {Value(0.0), TX(382)}; invoke(t239117, NM(45), SITE(151292), t239118, uint32_t(2)); }); });
(void)({ const Value t239119 = G17_99120; ({ const Value t239120[] = {Value(0.3), TX(13845)}; invoke(t239119, NM(45), SITE(151293), t239120, uint32_t(2)); }); });
(void)({ const Value t239121 = G17_99120; ({ const Value t239122[] = {Value(0.7), TX(13845)}; invoke(t239121, NM(45), SITE(151294), t239122, uint32_t(2)); }); });
(void)({ const Value t239123 = G17_99120; ({ const Value t239124[] = {Value(1.0), TX(382)}; invoke(t239123, NM(45), SITE(151295), t239124, uint32_t(2)); }); });
(void)({ const Value t239125 = G17_99120; set(c2_99119, NM(27), t239125, SITE(151296)); t239125; });
(void)({ const Value t239126 = c2_99119; ({ const Value t239127[] = {Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115)}; invoke(t239126, NM(46), SITE(151297), t239127, uint32_t(4)); }); });
(void)(G17_99120 = ({ const Value t239128 = c2_99119; ({ const Value t239129[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_99115)}; invoke(t239128, NM(295), SITE(151298), t239129, uint32_t(4)); }); }));
(void)({ const Value t239130 = G17_99120; ({ const Value t239131[] = {Value(0.0), TX(382)}; invoke(t239130, NM(45), SITE(151299), t239131, uint32_t(2)); }); });
(void)({ const Value t239132 = G17_99120; ({ const Value t239133[] = {Value(0.35), TX(2793)}; invoke(t239132, NM(45), SITE(151300), t239133, uint32_t(2)); }); });
(void)({ const Value t239134 = G17_99120; ({ const Value t239135[] = {Value(0.9), TX(15)}; invoke(t239134, NM(45), SITE(151301), t239135, uint32_t(2)); }); });
(void)({ const Value t239136 = G17_99120; ({ const Value t239137[] = {Value(1.0), TX(382)}; invoke(t239136, NM(45), SITE(151302), t239137, uint32_t(2)); }); });
(void)({ const Value t239138 = G17_99120; set(c2_99119, NM(27), t239138, SITE(151303)); t239138; });
(void)({ const Value t239139 = c2_99119; ({ const Value t239140[] = {Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115)}; invoke(t239139, NM(46), SITE(151304), t239140, uint32_t(4)); }); });
(void)({ const Value t239141 = x_99087; ({ const Value t239142[] = {G.cell_4639, Value(0.0), Value(0.0), Value(w_99114), Value(h4_99115), Value((((X02_99099 + x02_99116) - num(get(M7_99094, NM(247), SITE(151305)))) / num(D10_99095))), Value((((Y02_99100 + y02_99117) - num(get(M7_99094, NM(202), SITE(151306)))) / num(D10_99095))), Value((w_99114 / num(D10_99095))), Value((h4_99115 / num(D10_99095)))}; invoke(t239141, NM(47), SITE(151307), t239142, uint32_t(9)); }); });
}
}
return undefined;
}
// hold 144344
Value w16915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99317 = c[0]; Value what_99318 = c[1]; 
if (((((equal(what_99318, TX(1017)) || equal(what_99318, TX(68))) || equal(what_99318, TX(1614))) || equal(what_99318, TX(1090))) || equal(what_99318, TX(953)))) {
return undefined;
}
if (equal(get(self, NM(58), SITE(151519)), TX(1017))) {
{
(void)({ const double t239595 = ((num(element(n3_99317, 11.0)) * 0.2) + 0.02); put(n3_99317, Value(11.0), Value(t239595)); t239595; });
(void)({ const double t239596 = (-0.655); put(n3_99317, Value(12.0), Value(t239596)); t239596; });
if (equal(what_99318, TX(71))) {
(void)({ const double t239597 = ((-3.0) * G.D6_4643); put(n3_99317, Value(1.0), Value(t239597)); t239597; });
}
}
} else {
if ((equal(get(self, NM(58), SITE(151520)), TX(2693)) || equal(get(self, NM(58), SITE(151521)), TX(343)))) {
{
if ((!equal(what_99318, TX(1291)) && !equal(what_99318, TX(1114)))) {
{
(void)({ const double t239598 = ((num(element(n3_99317, 9.0)) * 0.25) + 0.02); put(n3_99317, Value(9.0), Value(t239598)); t239598; });
(void)({ const double t239599 = (-0.6); put(n3_99317, Value(10.0), Value(t239599)); t239599; });
}
}
}
} else {
if (equal(get(self, NM(58), SITE(151522)), TX(2704))) {
{
(void)({ const Value t239600[] = {n3_99317, Value(0.0), TX(1252)}; call(G.hand_4683, undefined, t239600, uint32_t(3)); });
(void)({ const Value t239601[] = {n3_99317, Value(1.0), TX(1252)}; call(G.hand_4683, undefined, t239601, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 145146
Value w16968(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_99592 = truthy(c.fn->held_()[0]);   
if (lid6_99592) {
(void)({ const double t240515 = 1.0; set(self, NM(3532), Value(t240515), SITE(152214)); t240515; });
}
(void)({ const double t240516 = Jmax(num(get(self, NM(1055), SITE(152215))), 1.0); set(self, NM(1055), Value(t240516), SITE(152216)); t240516; });
return undefined;
}
// rings 146530
Value w17047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100274 = c[0]; Value v_100275 = c[1]; 
Value S37_100276 = get(self, NM(766), SITE(154114)); Value k_100277 = get(v_100275, NM(164), SITE(154115)); Value y_100278 = get(v_100275, NM(8), SITE(154116)); Value now4_100279 = ({ const Value t242614 = G.SM_3857; ({ const Value t242615[] = {Value(function(w17048, "", 2, {self}, 2))}; invoke(t242614, NM(16), SITE(154117), t242615, uint32_t(1)); }); });
{ double j_100285 = 0.0;
for (; ({ double t242617 = j_100285; (t242617 < G.NS2_3858); }); (j_100285 = (j_100285 + 1.0))) {
{
double i_100286 = (({ Value t242619 = ({ Value t242618 = get(self, NM(2625), SITE(154118)); add(t242618, Value(j_100285)); }); Jmod(num(t242619), G.NS2_3858); }) * 9.0);
if (!less(element(S37_100276, (i_100286 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_100287 = element(S37_100276, (i_100286 + 6.0)); Value m3_100288 = element(G.SM_3857, ty_100287); double f3_100289 = ({ Value t242620 = element(S37_100276, (i_100286 + 5.0)); (num(t242620) / num(element(S37_100276, (i_100286 + 4.0)))); }); double r_100290 = Jmax(0.9, (num(({ Value t242623 = element(m3_100288, 2.0); add(t242623, Value(({ double t242622 = (({ Value t242621 = element(m3_100288, 3.0); (num(t242621) - num(element(m3_100288, 2.0))); }) * std::sqrt(f3_100289)); (t242622 * num(element(S37_100276, (i_100286 + 7.0)))); }))); })) * num(k_100277))); Value X_100291 = ({ const Value t242624 = v_100275; ({ const Value t242625[] = {element(S37_100276, i_100286)}; invoke(t242624, NM(114), SITE(154119), t242625, uint32_t(1)); }); }); double Y_100292 = ({ double t242626 = (num(y_100278) - (r_100290 * 0.55)); Jmin(t242626, (num(y_100278) - (num(element(S37_100276, (i_100286 + 1.0))) * num(k_100277)))); });
if (((less(X_100291, Value(((-r_100290) * 1.4)), 0) || less(X_100291, add(get(v_100275, NM(4), SITE(154120)), Value((r_100290 * 1.4))), 1)) || (Y_100292 < ((-r_100290) * 1.4)))) {
continue;
}
double al_100293 = ({ double t242627 = ((Jpow((1.0 - f3_100289), 1.35) * Jmin(1.0, ((f3_100289 * 9.0) + 0.25))) * num(element(m3_100288, 6.0))); (t242627 * (truthy(element(m3_100288, 1.0)) ? 0.95 : 0.72)); }); Value pic4_100294 = ((r_100290 > 1.6) ? ({ const Value t242628[] = {ty_100287, Value(double(i32(num(({ double t242629 = j_100285; add(Value(t242629), get(self, NM(2625), SITE(154121))); }))) & i32(3.0))), element(now4_100279, ty_100287)}; call(G.billow2_4708, undefined, t242628, uint32_t(3)); }) : null);
if ((al_100293 < 0.01)) {
continue;
}
(void)({ const double t242630 = al_100293; set(x_100274, NM(30), Value(t242630), SITE(154122)); t242630; });
if (!truthy(pic4_100294)) {
{
(void)({ const Value t242631 = element(now4_100279, ty_100287); set(x_100274, NM(27), t242631, SITE(154123)); t242631; });
(void)({ const double t242632 = (al_100293 * 0.7); set(x_100274, NM(30), Value(t242632), SITE(154124)); t242632; });
(void)({ const Value t242633 = x_100274; invoke(t242633, NM(180), SITE(154125), nullptr, uint32_t(0)); });
(void)({ const Value t242634 = x_100274; ({ const Value t242635[] = {X_100291, Value(Y_100292), Value(r_100290), Value(0.0), Value(G.TAU62_4642)}; invoke(t242634, NM(196), SITE(154126), t242635, uint32_t(5)); }); });
(void)({ const Value t242636 = x_100274; invoke(t242636, NM(182), SITE(154127), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_100295 = add(element(S37_100276, (i_100286 + 8.0)), Value((f3_100289 * 1.3))); double R5_100296 = (r_100290 * 1.45);
(void)({ const Value t242637 = x_100274; ({ const Value t242638[] = {X_100291, Value(Y_100292)}; invoke(t242637, NM(201), SITE(154128), t242638, uint32_t(2)); }); });
(void)({ const Value t242639 = x_100274; ({ const Value t242640[] = {a2_100295}; invoke(t242639, NM(650), SITE(154129), t242640, uint32_t(1)); }); });
(void)({ const Value t242641 = x_100274; ({ const Value t242642[] = {pic4_100294, Value((-R5_100296)), Value((-R5_100296)), Value((2.0 * R5_100296)), Value((2.0 * R5_100296))}; invoke(t242641, NM(47), SITE(154130), t242642, uint32_t(5)); }); });
(void)({ const Value t242643 = x_100274; ({ const Value t242644[] = {Value((-num(a2_100295)))}; invoke(t242643, NM(650), SITE(154131), t242644, uint32_t(1)); }); });
(void)({ const Value t242645 = x_100274; ({ const Value t242646[] = {Value((-num(X_100291))), Value((-Y_100292))}; invoke(t242645, NM(201), SITE(154132), t242646, uint32_t(2)); }); });
}
} }
(void)({ const double t242647 = 1.0; set(x_100274, NM(30), Value(t242647), SITE(154133)); t242647; });
return undefined;
}
// steam 147096
Value w17089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100678 = c[0]; Value q2_100679 = c[1]; Value L3_100680 = c[2]; 
Value C6_100681 = get(self, NM(160), SITE(154956)); Value f3_100682 = get(self, NM(539), SITE(154957)); Value u_100683 = get(self, NM(153), SITE(154958));
if (truthy(({ const Value t243556 = ({ const Value t243555 = ({ const Value t243554 = ({ const Value t243553 = ({ const Value t243552 = get(A3_100678, NM(3411), SITE(154959)); truthy(t243552) ? t243552 : Value(!equal(get(self, NM(57), SITE(154960)), TX(1441))); }); truthy(t243553) ? t243553 : Value(!less(get(C6_100681, NM(1996), SITE(154961)), Value(0.2), 1)); }); truthy(t243554) ? t243554 : Value(less(u_100683, Value(0.0), 0)); }); truthy(t243555) ? t243555 : Value(less(u_100683, Value(9.0), 1)); }); truthy(t243556) ? t243556 : Value(equal(get(C6_100681, NM(57), SITE(154962)), TX(1555))); }))) {
return undefined;
}
double v_100684 = std::fabs(num(({ const Value t243557 = get(f3_100682, NM(188), SITE(154963)); !t243557.none() ? t243557 : get(self, NM(1045), SITE(154964)); }))); double much2_100685 = ({ double t243560 = ({ double t243558 = (0.45 + (0.55 * std::exp(((-num(u_100683)) * 0.7)))); (t243558 * std::exp(((-Jmax(0.0, (num(u_100683) - 4.0))) * 0.6))); }); (t243560 * num(({ const Value t243559[] = {Value((num(u_100683) * 7.0))}; call(G.clamp20_4720, undefined, t243559, uint32_t(1)); }))); }); double T5_100686 = (1.15 / (0.7 + (v_100684 * 0.07))); Value mid5_100687 = (truthy(get(self, NM(125), SITE(154969))) ? get(get(self, NM(254), SITE(154965)), NM(394), SITE(154966)) : Value(({ Value t243561 = get(f3_100682, NM(255), SITE(154967)); (num(t243561) - num(get(C6_100681, NM(727), SITE(154968)))); }))); Value white2_100688 = ({ const Value t243562 = L3_100680; ({ const Value t243563[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t243562, NM(297), SITE(154970), t243563, uint32_t(1)); }); }); Value blue2_100689 = ({ const Value t243564 = L3_100680; ({ const Value t243565[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t243564, NM(297), SITE(154971), t243565, uint32_t(1)); }); });
Value o_100690 = ({ const Value t243566 = self; ({ const Value t243567[] = {A3_100678, q2_100679, mid5_100687, get(get(self, NM(254), SITE(154972)), NM(115), SITE(154973)), Value(0.0)}; invoke(t243566, NM(54), SITE(154974), t243567, uint32_t(5)); }); }); double eye4_100691 = ({ double t243572 = ({ double t243569 = ({ Value t243568 = element(get(A3_100678, NM(954), SITE(154975)), 0.0); (num(t243568) - num(element(o_100690, 0.0))); }); (t243569 * num(element(get(A3_100678, NM(1733), SITE(154976)), 0.0))); }); (t243572 + ({ double t243571 = ({ Value t243570 = element(get(A3_100678, NM(954), SITE(154977)), 2.0); (num(t243570) - num(element(o_100690, 2.0))); }); (t243571 * num(element(get(A3_100678, NM(1733), SITE(154978)), 2.0))); })); }); double from3_100692 = (num(get(C6_100681, NM(59), SITE(154979))) * 0.44);
{ double i_100693 = 0.0;
for (; (i_100693 < 22.0); (i_100693 = (i_100693 + 1.0))) {
{
double a2_100694 = ({ double t243574 = (num(u_100683) / T5_100686); (t243574 + (i_100693 / 22.0)); }); double w_100695 = Jmod(a2_100694, 1.0); double n3_100696 = ((std::floor(a2_100694) * 22.0) + i_100693); Value x_100697 = ({ const Value t243575[] = {Value((from3_100692 - (0.5 * num(({ const Value t243576[] = {Value((n3_100696 + 5.0))}; call(G.rand_4726, undefined, t243576, uint32_t(1)); }))))), Value((eye4_100691 + 0.8)), Value(w_100695)}; call(G.mix14_4721, undefined, t243575, uint32_t(3)); }); double near13_100698 = (num(x_100697) - eye4_100691);
if ((near13_100698 < 0.75)) {
continue;
}
double side7_100699 = (({ double t243578 = (num(({ const Value t243577[] = {Value((n3_100696 + 9.0))}; call(G.rand_4726, undefined, t243577, uint32_t(1)); })) - 0.5); (t243578 * num(get(C6_100681, NM(4), SITE(154980)))); }) * (0.85 + (0.3 * w_100695))); Value y_100700 = ({ const Value t243579[] = {Value((num(get(C6_100681, NM(203), SITE(154981))) * 0.52)), Value(({ double t243582 = (({ Value t243580 = element(get(A3_100678, NM(954), SITE(154982)), 1.0); (num(t243580) - num(element(o_100690, 1.0))); }) - 0.25); (t243582 + (0.55 * num(({ const Value t243581[] = {Value((n3_100696 + 7.0))}; call(G.rand_4726, undefined, t243581, uint32_t(1)); })))); })), Value(Jpow(w_100695, 0.8))}; call(G.mix14_4721, undefined, t243579, uint32_t(3)); }); Value p_100701 = ({ const Value t243583 = self; ({ const Value t243584[] = {A3_100678, q2_100679, add(mid5_100687, x_100697), add(get(get(self, NM(254), SITE(154983)), NM(115), SITE(154984)), Value(side7_100699)), y_100700}; invoke(t243583, NM(54), SITE(154985), t243584, uint32_t(5)); }); });
(void)({ const Value t243585 = get(A3_100678, NM(2954), SITE(154986)); ({ const Value t243586[] = {element(p_100701, 0.0), element(p_100701, 1.0), element(p_100701, 2.0), Value((0.24 + (0.46 * w_100695))), (less(({ const Value t243587[] = {Value((n3_100696 + 1.0))}; call(G.rand_4726, undefined, t243587, uint32_t(1)); }), Value(0.65), 0) ? white2_100688 : blue2_100689), Value(Jmin(1.0, ({ double t243590 = ((((0.85 * much2_100685) * Jmin(1.0, (w_100695 * 5.0))) * (1.0 - (w_100695 * 0.55))) * num(({ const Value t243588[] = {Value(((near13_100698 - 0.75) / 0.4))}; call(G.clamp20_4720, undefined, t243588, uint32_t(1)); }))); (t243590 / num(({ const Value t243589[] = {Value(((near13_100698 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_4720, undefined, t243589, uint32_t(2)); }))); })))}; invoke(t243585, NM(864), SITE(154987), t243586, uint32_t(6)); }); });
}
} }
return undefined;
}
// css8 147162
Value w17096(const Call& c) { (void)c;     Value c2_100751 = c[0]; Value t243696 = c[1]; if (t243696.undef()) t243696 = Value(1.0); Value a2_100752 = t243696; 
return glue({TX(94), ({ const Value t243697 = c2_100751; ({ const Value t243698[] = {Value(function(w17097, "", 1, {}, 2))}; invoke(t243697, NM(16), SITE(155083), t243698, uint32_t(1)); }); }), TX(1), a2_100752, TX(22)});
}
// showing 147396
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1425), SITE(155200))) && less(get(self, NM(164), SITE(155201)), Value(0.5), 1)) && !!truthy(get(self, NM(709), SITE(155202)))));
}
// function 148671
Value w17252(const Call& c) { (void)c;   Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_101298 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_101297 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_101310 = c.fn->held_()[3];  Value e_101332 = c[0]; 
if (({ Value t245626 = get(e_101332, NM(2425), SITE(157066)); !equal(t245626, id_101293->v); })) {
return undefined;
}
if ((({ Value t245627 = get(e_101332, NM(2517), SITE(157067)); (num(t245627) - num(last4_101298->v)); }) > 90.0)) {
(void)(vx_101297->v = Value(0.0));
}
(void)({ const Value t245628[] = {Value(true)}; call(end_101310, undefined, t245628, uint32_t(1)); });
return undefined;
}
// verdict 149409
Value w17322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246382 = c[0]; needObject(t246382); Value t246383 = get(t246382, NM(2134), SITE(157813)); if (t246383.undef()) t246383 = null; Value margin_101510 = t246383; Value t246384 = get(t246382, NM(2419), SITE(157814)); if (t246384.undef()) t246384 = Value(false); Value record_101511 = t246384; Value t246385 = get(t246382, NM(2085), SITE(157815)); if (t246385.undef()) t246385 = null; Value best2_101512 = t246385; Value t246386 = get(t246382, NM(2130), SITE(157816)); if (t246386.undef()) t246386 = get(get(self, NM(577), SITE(157817)), NM(2130), SITE(157818)); Value et_101513 = t246386; Value t246387 = get(t246382, NM(1818), SITE(157819)); if (t246387.undef()) t246387 = Value(false); Value foul_101514 = t246387; 
Value n3_101515 = get(self, NM(577), SITE(157820)); Value p_101516 = get(self, NM(2831), SITE(157821)); Value L3_101517 = get(self, NM(3704), SITE(157822)); Value W9_101518 = get(self, NM(595), SITE(157823)); Value I2_101519 = get(self, NM(3688), SITE(157824));
if (truthy(get(n3_101515, NM(3720), SITE(157825)))) {
return undefined;
}
(void)({ const bool t246388 = true; set(n3_101515, NM(3720), Value(t246388), SITE(157826)); t246388; });
(void)({ const double t246389 = 0.0; set(p_101516, NM(1587), Value(t246389), SITE(157827)); t246389; });
(void)({ const double t246390 = 0.0; set(self, NM(3693), Value(t246390), SITE(157828)); t246390; });
if (truthy(foul_101514)) {
{
(void)({ const Value t246391 = self; ({ const Value t246392[] = {Value(0.5), Value(1.0), listed({TX(14117), TX(14118), TX(1306)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246391, NM(3706), SITE(157829), t246392, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t246393 = 0.0; set(p_101516, NM(3695), Value(t246393), SITE(157830)); t246393; });
(void)({ const double t246394 = 0.0; set(p_101516, NM(3697), Value(t246394), SITE(157831)); t246394; });
bool close3_101520 = (!looseEqual(margin_101510, null) && (std::fabs(num(margin_101510)) < 0.12)); bool won_101521 = (!looseEqual(margin_101510, null) && less(margin_101510, Value(0.0), 1));
if (!looseEqual(margin_101510, null)) {
(void)({ const Value t246395 = (won_101521 ? add(get(p_101516, NM(2116), SITE(157832)), Value(1.0)) : Value(0.0)); set(p_101516, NM(2116), t246395, SITE(157833)); t246395; });
}
Value big3_101522 = ({ const Value t246396[] = {Value(({ double t246401 = ({ double t246400 = ({ double t246397 = (((truthy(record_101511) ? 0.55 : 0.0) + (close3_101520 ? 0.4 : 0.0)) + (won_101521 ? 0.25 : 0.0)); (t246397 + (num(L3_101517) * 0.3)); }); (t246400 + (truthy(({ const Value t246399 = ({ const Value t246398 = best2_101512; !truthy(t246398) ? t246398 : et_101513; }); !truthy(t246399) ? t246399 : Value(less(et_101513, Value((num(best2_101512) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t246401 + (num(get(n3_101515, NM(1429), SITE(157834))) * 0.1)); }))}; call(G.lim2_4822, undefined, t246396, uint32_t(1)); });
if (truthy(get(n3_101515, NM(1241), SITE(157835)))) {
return undefined;
}
if (truthy(get(n3_101515, NM(1095), SITE(157836)))) {
{
(void)({ const Value t246402 = self; ({ const Value t246403[] = {Value(0.6), Value(2.0), TX(1306), made(SHAPE(2344), {Value(0.3), Value(1.5)})}; invoke(t246402, NM(3706), SITE(157837), t246403, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_101515, NM(1451), SITE(157838)))) {
{
bool kept16_101523 = false;
for (Walk t246404(({ Arr* t246405 = array(1); spread(t246405, get(self, NM(1396), SITE(157839))); Value{t246405}; })); t246404.next();) { Value v_101524 = t246404.now();
if (equal(get(v_101524, NM(2171), SITE(157840)), TX(1113))) {
{
(void)({ const Value t246406 = self; ({ const Value t246407[] = {v_101524, Value((kept16_101523 ? 0.5 : 0.95))}; invoke(t246406, NM(1057), SITE(157841), t246407, uint32_t(2)); }); });
(void)(kept16_101523 = true);
}
}
}
}
} else {
(void)({ const Value t246408 = self; ({ const Value t246409[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t246408, NM(2181), SITE(157842), t246409, uint32_t(3)); }); });
}
if (truthy(({ const Value t246410 = get(n3_101515, NM(2010), SITE(157843)); !truthy(t246410) ? t246410 : Value(!truthy(record_101511)); }))) {
{
(void)({ const Value t246411 = self; ({ const Value t246412[] = {Value(2.0), listed({TX(1306), TX(1113)}), made(SHAPE(2339), {Value(0.5)})}; invoke(t246411, NM(2841), SITE(157844), t246412, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_101522, Value(0.75), 1)) {
{
(void)({ const double t246413 = 1.0; set(self, NM(3692), Value(t246413), SITE(157845)); t246413; });
(void)({ const Value t246414 = self; ({ const Value t246415[] = {Value(2.0), TX(1113), made(SHAPE(2345), {big3_101522, Value((truthy(get(n3_101515, NM(1451), SITE(157846))) ? 0.0 : 1.0))})}; invoke(t246414, NM(2841), SITE(157847), t246415, uint32_t(3)); }); });
(void)({ const Value t246416 = self; ({ const Value t246417[] = {Value(0.75), Value(2.0), listed({TX(1113), TX(1306)}), made(SHAPE(2344), {big3_101522, Value((1.6 + (num(({ const Value t246418 = self; invoke(t246418, NM(1305), SITE(157848), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t246416, NM(3706), SITE(157849), t246417, uint32_t(4)); }); });
(void)({ const Value t246419 = self; ({ const Value t246420[] = {Value(0.7), Value(2.0), TX(14124), made(SHAPE(2341), {Value((2.6 + (1.6 * num(({ const Value t246421 = self; invoke(t246421, NM(1305), SITE(157850), nullptr, uint32_t(0)); })))))})}; invoke(t246419, NM(3706), SITE(157851), t246420, uint32_t(4)); }); });
(void)({ const Value t246422 = self; ({ const Value t246423[] = {Value((truthy(({ const Value t246424 = record_101511; truthy(t246424) ? t246424 : Value(close3_101520); })) ? 0.9 : 0.3)), Value(2.0), TX(14114), made(SHAPE(2341), {Value((7.0 + (2.5 * num(({ const Value t246425 = self; invoke(t246425, NM(1305), SITE(157852), nullptr, uint32_t(0)); })))))})}; invoke(t246422, NM(3706), SITE(157853), t246423, uint32_t(4)); }); });
(void)({ const Value t246426 = self; ({ const Value t246427[] = {Value((0.3 + (num(W9_101518) * 0.6))), Value(2.0), listed({TX(648), TX(1550), TX(14112), TX(14125)}), made(SHAPE(2341), {add(Value(1.2), ({ const Value t246428 = self; invoke(t246428, NM(1305), SITE(157854), nullptr, uint32_t(0)); }))})}; invoke(t246426, NM(3706), SITE(157855), t246427, uint32_t(4)); }); });
if (truthy(record_101511)) {
{
(void)({ const Value t246429 = self; ({ const Value t246430[] = {Value((num(W9_101518) * 0.8)), Value(2.0), listed({TX(648), TX(14125), TX(1550)}), made(SHAPE(2341), {Value((3.6 + (num(({ const Value t246431 = self; invoke(t246431, NM(1305), SITE(157856), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t246429, NM(3706), SITE(157857), t246430, uint32_t(4)); }); });
if ((({ Value t246432 = get(self, NM(362), SITE(157858)); (num(t246432) - num(get(p_101516, NM(3698), SITE(157859)))); }) > 4.0)) {
{
(void)({ const Value t246433 = get(self, NM(362), SITE(157860)); set(p_101516, NM(3698), t246433, SITE(157861)); t246433; });
(void)({ const Value t246434 = self; ({ const Value t246435[] = {Value((num(W9_101518) * 0.5)), Value(2.0), TX(14123), made(SHAPE(2343), {Value(7.0), Value(0.7)})}; invoke(t246434, NM(3706), SITE(157862), t246435, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_101522, Value(0.35), 1)) {
{
(void)({ const double t246436 = Jmax(num(get(self, NM(3692), SITE(157863))), 0.75); set(self, NM(3692), Value(t246436), SITE(157864)); t246436; });
(void)({ const Value t246437 = self; ({ const Value t246438[] = {Value(2.0), ((close3_101520 && !won_101521) ? listed({TX(1113), TX(14113)}) : listed({TX(1113), TX(1113), TX(1306)})), made(SHAPE(2339), {big3_101522})}; invoke(t246437, NM(2841), SITE(157865), t246438, uint32_t(3)); }); });
(void)({ const Value t246439 = self; ({ const Value t246440[] = {Value(0.4), Value(2.0), TX(1306), made(SHAPE(2344), {Value((num(big3_101522) * 0.8)), Value(2.4)})}; invoke(t246439, NM(3706), SITE(157866), t246440, uint32_t(4)); }); });
if ((won_101521 || looseEqual(margin_101510, null))) {
(void)({ const Value t246441 = self; ({ const Value t246442[] = {Value(0.2), Value(2.0), TX(14124), made(SHAPE(2341), {Value((2.6 + (1.6 * num(({ const Value t246443 = self; invoke(t246443, NM(1305), SITE(157867), nullptr, uint32_t(0)); })))))})}; invoke(t246441, NM(3706), SITE(157868), t246442, uint32_t(4)); }); });
} else {
(void)({ const Value t246444 = self; ({ const Value t246445[] = {Value((close3_101520 ? 0.4 : 0.15)), Value(2.0), TX(14121), made(SHAPE(2341), {Value((2.6 + (1.4 * num(({ const Value t246446 = self; invoke(t246446, NM(1305), SITE(157869), nullptr, uint32_t(0)); })))))})}; invoke(t246444, NM(3706), SITE(157870), t246445, uint32_t(4)); }); });
}
(void)({ const Value t246447 = self; ({ const Value t246448[] = {Value((num(W9_101518) * 0.4)), Value(2.0), listed({TX(1550), TX(14112), TX(648)}), made(SHAPE(2341), {Value((1.0 + (num(({ const Value t246449 = self; invoke(t246449, NM(1305), SITE(157871), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t246447, NM(3706), SITE(157872), t246448, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t246450 = get(self, NM(3709), SITE(157873)); !truthy(t246450) ? t246450 : Value(less(I2_101519, Value(0.2), 1)); }))) {
{
(void)({ const Value t246451 = self; ({ const Value t246452[] = {Value(2.0), listed({TX(1056), TX(1113), TX(1306)}), made(SHAPE(2339), {Value(0.4)})}; invoke(t246451, NM(2841), SITE(157874), t246452, uint32_t(3)); }); });
(void)({ const Value t246453 = self; ({ const Value t246454[] = {Value(0.4), Value(2.0), TX(1306), made(SHAPE(2344), {Value(0.2), Value(2.0)})}; invoke(t246453, NM(3706), SITE(157875), t246454, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_101510, null) && less(margin_101510, Value((-0.8)), 0))) {
{
(void)({ const Value t246455 = self; ({ const Value t246456[] = {Value(0.6), Value(1.0), listed({TX(1306), TX(14118), TX(1306)}), made(SHAPE(2339), {Value(0.15)})}; invoke(t246455, NM(3706), SITE(157876), t246456, uint32_t(4)); }); });
(void)({ const Value t246457 = self; ({ const Value t246458[] = {Value(0.12), Value(1.0), TX(14121), made(SHAPE(2341), {Value(1.2)})}; invoke(t246457, NM(3706), SITE(157877), t246458, uint32_t(4)); }); });
}
} else {
if (won_101521) {
(void)({ const Value t246459 = self; ({ const Value t246460[] = {Value(2.0), listed({TX(1306), TX(1306), TX(1113)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246459, NM(2841), SITE(157878), t246460, uint32_t(3)); }); });
} else {
(void)({ const Value t246461 = self; ({ const Value t246462[] = {Value(0.7), Value(1.0), listed({TX(1306), TX(1306), TX(1113)}), made(SHAPE(2339), {Value(0.2)})}; invoke(t246461, NM(3706), SITE(157879), t246462, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 150164
Value w17414(const Call& c) { (void)c;     Value e_101812 = c[0]; 
return Value(({ double t247626 = ({ double t247625 = ({ Value t247622 = ({ const Value t247618 = e_101812; ({ const Value t247619[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t247618, NM(54), SITE(159018), t247619, uint32_t(4)); }); }); (num(t247622) * ({ double t247621 = ({ double t247620 = (num(get(e_101812, NM(3773), SITE(159019))) * 1.5); (t247620 + (num(get(e_101812, NM(3774), SITE(159020))) * 2.0)); }); (t247621 + (0.22 * num(get(e_101812, NM(293), SITE(159021))))); })); }); (t247625 * (0.25 + (0.75 * num(({ const Value t247623 = e_101812; ({ const Value t247624[] = {Value(248.0), Value(180.0)}; invoke(t247623, NM(422), SITE(159022), t247624, uint32_t(2)); }); }))))); }); (t247626 * double(less(get(e_101812, NM(203), SITE(159023)), Value(1900.0), 0))); }));
}
// function 150213
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value e_101860 = c[0]; 
return Value(({ double t248028 = (equal(get(e_101860, NM(79), SITE(159220)), TX(35)) ? (num(({ const Value t248023[] = {e_101860, TX(14149), TX(14150), TX(6939)}; call(G.at13_4830, undefined, t248023, uint32_t(4)); })) * 0.5) : (num(({ const Value t248024 = e_101860; ({ const Value t248025[] = {TX(214)}; invoke(t248024, NM(54), SITE(159219), t248025, uint32_t(1)); }); })) * 0.5)); (t248028 * num(({ Value t248027 = ({ Value t248026 = get(e_101860, NM(293), SITE(159221)); add(t248026, get(e_101860, NM(3774), SITE(159222))); }); add(t248027, Value((0.3 * num(get(e_101860, NM(352), SITE(159223)))))); }))); }));
}
// function 150226
Value w17473(const Call& c) { (void)c;     Value e_101871 = c[0]; 
return Value((({ double t248106 = ({ Value t248103 = ({ const Value t248100 = e_101871; ({ const Value t248101[] = {TX(2122), TX(14151), TX(61)}; invoke(t248100, NM(54), SITE(159258), t248101, uint32_t(3)); }); }); (num(t248103) * num(({ Value t248102 = get(e_101871, NM(352), SITE(159259)); add(t248102, Value((0.3 * num(get(e_101871, NM(3774), SITE(159260)))))); }))); }); (t248106 * num(add(Value(0.4), ({ const Value t248104 = e_101871; ({ const Value t248105[] = {Value(30.0), Value(260.0)}; invoke(t248104, NM(422), SITE(159261), t248105, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150297
Value w17538(const Call& c) { Globals& G = *now_; (void)c;     Value e_101936 = c[0]; 
return Value((({ Value t248536 = (equal(get(e_101936, NM(79), SITE(159465)), TX(34)) ? ({ const Value t248528 = e_101936; ({ const Value t248529[] = {TX(233), TX(61)}; invoke(t248528, NM(54), SITE(159462), t248529, uint32_t(2)); }); }) : (equal(get(e_101936, NM(79), SITE(159464)), TX(2476)) ? ({ const Value t248533 = ({ const Value t248530 = e_101936; ({ const Value t248531[] = {TX(233)}; invoke(t248530, NM(54), SITE(159463), t248531, uint32_t(1)); }); }); truthy(t248533) ? t248533 : ({ const Value t248532[] = {e_101936, TX(14165)}; call(G.at13_4830, undefined, t248532, uint32_t(2)); }); }) : ({ const Value t248534[] = {e_101936, TX(8164), TX(14171), TX(2114)}; call(G.at13_4830, undefined, t248534, uint32_t(4)); }))); (num(t248536) * num(({ const Value t248535[] = {e_101936, Value(1.8), Value(4.0)}; call(G.airy_4835, undefined, t248535, uint32_t(3)); }))); }) * 0.8));
}
// function 150465
Value w17645(const Call& c) { (void)c;     Value e_102051 = c[0]; 
return Value(({ double t249160 = ({ Value t249157 = ({ const Value t249154 = e_102051; ({ const Value t249155[] = {TX(14139), TX(14143)}; invoke(t249154, NM(54), SITE(159742), t249155, uint32_t(2)); }); }); (num(t249157) * num(({ double t249156 = (num(get(e_102051, NM(352), SITE(159743))) * 1.6); add(Value(t249156), get(e_102051, NM(3774), SITE(159744))); }))); }); (t249160 * num(({ const Value t249158 = e_102051; ({ const Value t249159[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t249158, NM(422), SITE(159745), t249159, uint32_t(3)); }); }))); }));
}
// function 150480
Value w17660(const Call& c) { (void)c;     Value e_102066 = c[0]; 
return Value((({ Value t249269 = ({ Value t249266 = ({ Value t249263 = ({ const Value t249259 = e_102066; ({ const Value t249260[] = {TX(14144), TX(1845)}; invoke(t249259, NM(54), SITE(159795), t249260, uint32_t(2)); }); }); add(t249263, Value((0.5 * num(({ const Value t249261 = e_102066; ({ const Value t249262[] = {TX(222), TX(1912), TX(14145)}; invoke(t249261, NM(54), SITE(159796), t249262, uint32_t(3)); }); }))))); }); add(t249266, Value((equal(get(e_102066, NM(79), SITE(159798)), TX(36)) ? (0.12 * num(({ const Value t249264 = e_102066; ({ const Value t249265[] = {TX(1934)}; invoke(t249264, NM(54), SITE(159797), t249265, uint32_t(1)); }); }))) : 0.0))); }); (num(t249269) * num(({ const Value t249267 = e_102066; ({ const Value t249268[] = {Value((-1.0)), Value(4.0)}; invoke(t249267, NM(405), SITE(159799), t249268, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150494
Value w17673(const Call& c) { (void)c;     Value e_102079 = c[0]; 
return Value(({ double t249377 = ({ double t249376 = ({ Value t249373 = ({ const Value t249371 = e_102079; ({ const Value t249372[] = {TX(14145), TX(222)}; invoke(t249371, NM(54), SITE(159861), t249372, uint32_t(2)); }); }); (num(t249373) * (equal(get(e_102079, NM(404), SITE(159862)), TX(14150)) ? 0.4 : 1.0)); }); (t249376 * num(({ const Value t249374 = e_102079; ({ const Value t249375[] = {Value((-2.0)), Value(3.0)}; invoke(t249374, NM(405), SITE(159863), t249375, uint32_t(2)); }); }))); }); (t249377 * (truthy(get(e_102079, NM(1794), SITE(159864))) ? 0.4 : 1.2)); }));
}
// function 150503
Value w17682(const Call& c) { (void)c;     Value e_102088 = c[0]; 
return Value((({ double t249443 = ({ double t249442 = ({ Value t249439 = ({ Value t249436 = get(e_102088, NM(352), SITE(159891)); add(t249436, Value((0.6 * num(get(e_102088, NM(3774), SITE(159892)))))); }); (num(t249439) * num(({ const Value t249437 = e_102088; ({ const Value t249438[] = {TX(1845), TX(14145), TX(1912)}; invoke(t249437, NM(54), SITE(159893), t249438, uint32_t(3)); }); }))); }); (t249442 * num(({ const Value t249440 = e_102088; ({ const Value t249441[] = {Value(75.0), Value(280.0)}; invoke(t249440, NM(422), SITE(159894), t249441, uint32_t(2)); }); }))); }); (t249443 * double(less(get(e_102088, NM(135), SITE(159895)), Value(8.0), 1))); }) * 1.4));
}
// old3 150942
Value w17824(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102331 = c.fn->held_()[0];  Value k2_102351 = c[0]; 
return Value((num(t_102331) - num(({ const Value t250790 = ({ const Value t250788 = get(self, NM(2956), SITE(160907)); ({ const Value t250789[] = {k2_102351}; invoke(t250788, NM(197), SITE(160908), t250789, uint32_t(1)); }); }); !t250790.none() ? t250790 : Value((-1000000000.0)); }))));
}
// function 150966
Value w17829(const Call& c) { (void)c;   const Value v_102363 = c.fn->held_()[0];  Value r_102366 = c[0]; 
return Value(equal(get(r_102366, NM(188), SITE(160953)), v_102363));
}
// do 150976
Value w17832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(247), SITE(160958)))) {
return undefined;
}
(void)({ const Value t250842 = self; ({ const Value t250843[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t250842, NM(1095), SITE(160959), t250843, uint32_t(3)); }); });
(void)({ const Value t250844 = self; ({ const Value t250845[] = {Value(1.5), Value(0.4)}; invoke(t250844, NM(1642), SITE(160960), t250845, uint32_t(2)); }); });
return undefined;
}
// turn 152443
Value w17981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t253092 = c[0]; if (t253092.undef()) t253092 = Value(0.25); Value s2_103012 = t253092; 
if (truthy(({ const Value t253094 = get(self, NM(581), SITE(163117)); !truthy(t253094) ? t253094 : Value(({ Value t253093 = get(self, NM(2070), SITE(163118)); equal(t253093, get(get(self, NM(203), SITE(163119)), NM(2070), SITE(163120))); })); }))) {
{ try {
(void)({ const Value t253096 = get(get(self, NM(581), SITE(163121)), NM(790), SITE(163122)); ({ const Value t253097[] = {({ const Value t253098 = self; invoke(t253098, NM(790), SITE(163123), nullptr, uint32_t(0)); }), get(get(self, NM(2070), SITE(163124)), NM(3735), SITE(163125)), s2_103012}; invoke(t253096, NM(3737), SITE(163126), t253097, uint32_t(3)); }); });
(void)({ const Value t253099 = get(get(self, NM(367), SITE(163127)), NM(3755), SITE(163128)); ({ const Value t253100[] = {element(({ Value t253101 = G.PLACE3_4881; element(t253101, get(self, NM(881), SITE(163129))); }), 1.0), get(get(self, NM(2070), SITE(163130)), NM(3735), SITE(163131)), Value((num(s2_103012) / 3.0))}; invoke(t253099, NM(3737), SITE(163132), t253100, uint32_t(3)); }); });
}
 catch (Thrown& t253095) { (void)t253095; 
} }
}
return undefined;
}
// function 152921
Value w18086(const Call& c) { (void)c;     Value c2_103306 = c[0]; 
return ({ const Value t253966 = get(c2_103306, NM(2399), SITE(163824)); !t253966.none() ? t253966 : Value(1.0); });
}
// event 153110
Value w18118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_103384 = c[0]; Value a2_103385 = c[1]; Value b_103386 = c[2]; 
(void)({ const Value t254183 = get(self, NM(2067), SITE(163995)); ({ const Value t254184[] = {e_103384, a2_103385, b_103386}; invoke(t254183, NM(2113), SITE(163996), t254184, uint32_t(3)); }); });
return undefined;
}
// air 155393
Value w18332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104644 = c[0]; 
double q2_104645 = (num(v_104644) / Jmax(6.0, num(({ const Value t257521 = get(self, NM(3900), SITE(166905)); truthy(t257521) ? t257521 : Value(20.0); }))));
return Value(({ double t257524 = ({ double t257523 = Jmin(num(get(self, NM(3897), SITE(166906))), 0.35); (t257523 * num(({ const Value t257522[] = {Value((num(v_104644) / 6.0))}; call(G.clamp25_4951, undefined, t257522, uint32_t(1)); }))); }); (t257524 + (Jmax(0.0, (num(get(self, NM(3897), SITE(166907))) - 0.35)) * Jmin(1.2, (q2_104645 * q2_104645)))); }));
}
// ahead2 155546
Value w18336(const Call& c) { (void)c;     Value a2_104693 = c[0]; Value b_104694 = c[1]; 
return (!truthy(a2_104693) ? b_104694 : ((!truthy(b_104694) || ({ Value t257745 = get(a2_104693, NM(248), SITE(167118)); less(t257745, get(b_104694, NM(248), SITE(167119)), 0); })) ? a2_104693 : b_104694));
}
// see 156042
Value w18382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_104841 = c[0]; 
(void)({ const bool t258338 = false; set(self, NM(1678), Value(t258338), SITE(167815)); t258338; });
if (truthy(on13_104841)) {
(void)({ const Value t258339 = TX(2); set(self, NM(3630), t258339, SITE(167816)); t258339; });
}
(void)({ const Value t258340 = self; ({ const Value t258341[] = {TX(3685), Value((truthy(on13_104841) ? 1.0 : 0.0))}; invoke(t258340, NM(477), SITE(167817), t258341, uint32_t(2)); }); });
if (!truthy(on13_104841)) {
(void)({ Value t258343; t258343 = ({ const Value t258344 = get(self, NM(1512), SITE(167818)); if (t258344.none()) goto L258342; ({ const Value t258345[] = {Value(0.0)}; invoke(t258344, NM(487), SITE(167819), t258345, uint32_t(1)); }); }); L258342: t258343; });
}
return undefined;
}
// function 156657
Value w18451(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X02_105174 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_105172 = num(c.fn->held_()[1]); const Value on13_105173 = c.fn->held_()[2]; const Value W9_105170 = c.fn->held_()[3]; Box* done2_105175 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_105073 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside12_105067 = c.fn->held_()[6]; const Value y2_105166 = c.fn->held_()[7]; const Value soft9_105063 = c.fn->held_()[8]; const Value x_105038 = c.fn->held_()[9]; const double e_105065 = num(c.fn->held_()[10]); Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_105171 = num(c.fn->held_()[14]);  const Value t259796 = listOf(c[0]); Value s2_105186 = element(t259796, 0.0); Value bright3_105187 = element(t259796, 2.0); Value sign4_105188 = element(t259796, 3.0); Value k_105189 = c[1]; 
Value X_105190 = X02_105174->v;
if (truthy(({ const Value t259803 = ({ const Value t259800 = ({ const bool t259797 = (less(k_105189, Value(0.0), 1) && less(k_105189, Value(n3_105172), 0)); !t259797 ? Value(t259797) : s2_105186; }); !truthy(t259800) ? t259800 : ({ const Value t259798[] = {listed({X_105190, ({ Value t259799 = X_105190; add(t259799, element(W9_105170, k_105189)); })})}; call(on13_105173, undefined, t259798, uint32_t(1)); }); }); !truthy(t259803) ? t259803 : Value(!truthy(({ const Value t259801[] = {listed({done2_105175->v, ({ Value t259802 = done2_105175->v; add(t259802, element(W9_105170, k_105189)); })})}; call(on13_105173, undefined, t259801, uint32_t(1)); }))); }))) {
(void)(X_105190 = done2_105175->v);
}
if (truthy(s2_105186)) {
(void)(done2_105175->v = add(({ Value t259804 = X_105190; add(t259804, element(W9_105170, k_105189)); }), Value(12.0)));
}
if (truthy(({ const Value t259809 = ({ const bool t259805 = equal(sign4_105188, wedge2_105073->v); !t259805 ? Value(t259805) : inside12_105067; }); !truthy(t259809) ? t259809 : ({ const Value t259806 = get(self, NM(1512), SITE(169677)); ({ const Value t259807[] = {X_105190, Value((num(y2_105166) - 10.0)), ({ Value t259808 = X_105190; add(t259808, element(W9_105170, k_105189)); }), add(y2_105166, Value(1.0))}; invoke(t259806, NM(1019), SITE(169678), t259807, uint32_t(4)); }); }); }))) {
(void)(s2_105186 = TX(2));
}
(void)({ const Value t259810 = (equal(Value(kindOf(bright3_105187)), TX(112)) ? bright3_105187 : (truthy(bright3_105187) ? get(G.C_30, NM(39), SITE(169679)) : soft9_105063)); set(x_105038, NM(27), t259810, SITE(169680)); t259810; });
if (equal(k_105189, Value(n3_105172))) {
{
(void)({ const Value t259811 = TX(9); set(x_105038, NM(31), t259811, SITE(169681)); t259811; });
(void)({ const Value t259812[] = {x_105038, s2_105186, Value(e_105065), y2_105166}; call(G.ink_50, undefined, t259812, uint32_t(4)); });
(void)({ const Value t259813 = TX(13); set(x_105038, NM(31), t259813, SITE(169682)); t259813; });
}
} else {
{
if (truthy(({ const Value t259814 = sign4_105188; !truthy(t259814) ? t259814 : s2_105186; }))) {
(void)({ const Value t259815[] = {X_105190, y2_105166}; call(sign4_105188, undefined, t259815, uint32_t(2)); });
}
if (truthy(({ const Value t259816 = pour_105080->v; !truthy(t259816) ? t259816 : Value(equal(s2_105186, fuel2_105081->v)); }))) {
{
(void)({ const Value t259817[] = {X_105190, y2_105166}; call(level2_105083->v, undefined, t259817, uint32_t(2)); });
(void)({ const Value t259818 = TX(12); set(x_105038, NM(27), t259818, SITE(169683)); t259818; });
}
}
(void)({ const Value t259819[] = {x_105038, s2_105186, ({ Value t259820 = X_105190; add(t259820, Value((truthy(sign4_105188) ? 16.0 : 0.0))); }), y2_105166}; call(G.ink_50, undefined, t259819, uint32_t(4)); });
}
}
(void)(X02_105174->v = ({ Value t259821 = X02_105174->v; add(t259821, add(element(W9_105170, k_105189), Value((free4_105171 / n3_105172)))); }));
return undefined;
}
// wide_ 156786
Value f18465(Value q3_105237, Value x_105038) { 
return ({ double t259892 = (truthy(element(q3_105237, 4.0)) ? 15.0 : 0.0); add(Value(t259892), get(({ const Value t259890 = x_105038; ({ const Value t259891[] = {element(q3_105237, 1.0)}; invoke(t259890, NM(28), SITE(169739), t259891, uint32_t(1)); }); }), NM(29), SITE(169740))); });
}
// layout 157888
Value w18575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_105718 = ({ const Value t260965 = get(self, NM(50), SITE(170657)); truthy(t260965) ? t260965 : TX(2); });
return ({ const Value t260971 = ({ Value t260966 = G.NAMES11_5004; element(t260966, get(self, NM(414), SITE(170658))); }); truthy(t260971) ? t260971 : (truthy(({ const Value t260969 = regex(TX(14560), "i"); ({ const Value t260970[] = {id_105718}; invoke(t260969, NM(231), SITE(170663), t260970, uint32_t(1)); }); })) ? get(G.NAMES11_5004, NM(3973), SITE(170659)) : (truthy(({ const Value t260967 = regex(TX(14559), "i"); ({ const Value t260968[] = {id_105718}; invoke(t260967, NM(231), SITE(170662), t260968, uint32_t(1)); }); })) ? get(G.NAMES11_5004, NM(3974), SITE(170660)) : get(G.NAMES11_5004, NM(3973), SITE(170661)))); });
}
// function 157975
Value w18594(const Call& c) { (void)c;     Value i_105759 = c[0]; 
return Value(less(i_105759, Value(0.0), 3));
}
// eveningsOf 158359
Value w18623(const Call& c) { Globals& G = *now_; (void)c;     Value k_105849 = c[0]; 
return ({ const Value t261407 = get(element(G.KITS_122, k_105849), NM(789), SITE(171040)); ({ const Value t261408[] = {Value(function(w18624, "", 2, {}, 2)), Value(0.0)}; invoke(t261407, NM(470), SITE(171041), t261408, uint32_t(2)); }); });
}
// none 158945
Value w18657(const Call& c) { (void)c;      
return TX(14688);
}
// tease 159197
Value w18733(const Call& c) { (void)c;      
return TX(15014);
}
// log 159321
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value x_105988 = c[0]; Value k_105989 = c[1]; 
return glue({TX(15140), (equal(k_105989, TX(3750)) ? TX(15141) : (equal(k_105989, TX(15122)) ? glue({TX(15142), G.FOOT3_5031, TX(15143)}) : TX(15144)))});
}
// log 159604
Value w18846(const Call& c) { (void)c;      
return TX(15456);
}
// function 159727
Value w18890(const Call& c) { (void)c;     Value x_106101 = c[0]; 
return ({ const bool t261577 = less(get(x_106101, NM(146), SITE(171389)), Value(30.0), 1); !t261577 ? Value(t261577) : get(get(x_106101, NM(202), SITE(171390)), NM(2083), SITE(171391)); });
}
// an 159973
Value w18919(const Call& c) { Globals& G = *now_; (void)c;     Value v_106139 = c[0]; 
return (looseEqual(v_106139, null) ? TX(3695) : ({ Value t261632 = (truthy(({ const Value t261628 = regex(TX(15554), ""); ({ const Value t261629[] = {({ const Value t261630[] = {v_106139}; call(G.sec5_5061, undefined, t261630, uint32_t(1)); })}; invoke(t261628, NM(231), SITE(171435), t261629, uint32_t(1)); }); })) ? TX(15552) : TX(15553)); add(t261632, ({ const Value t261631[] = {v_106139}; call(G.sec5_5061, undefined, t261631, uint32_t(1)); })); }));
}
// ride5 160086
Value w18936(const Call& c) { Globals& G = *now_; (void)c;     Value i_106183 = c[0]; 
return ({ const Value t261676 = ({ Value t261675 = made(SHAPE(817), {TX(1555), TX(1615)}); element(t261675, ({ const Value t261674[] = {i_106183}; call(G.kindOf7_5083, undefined, t261674, uint32_t(1)); })); }); truthy(t261676) ? t261676 : TX(2596); });
}
// known3 160252
Value w18965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106228 = c[0]; Value d_106229 = c[1]; 
(void)({ const Value t261763 = ({ const Value t261762[] = {add(get(s2_106228, NM(65), SITE(171498)), d_106229), Value(0.0), Value(100.0)}; call(G.clamp31_5055, undefined, t261762, uint32_t(3)); }); set(s2_106228, NM(65), t261763, SITE(171499)); t261763; });
return undefined;
}
// shift 161048
Value w19176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106520 = c[0]; 
(void)({ const Value t262295[] = {s2_106520}; call(G.free2_5247, undefined, t262295, uint32_t(1)); });
(void)({ const Value t262296[] = {Value(less(get(s2_106520, NM(2102), SITE(171909)), Value(3.0), 0)), TX(15647)}; call(G.need2_5246, undefined, t262296, uint32_t(2)); });
(void)({ const Value t262297[] = {s2_106520}; call(G.evening_5248, undefined, t262297, uint32_t(1)); });
({ const Value t262298 = s2_106520; const Value t262300 = get(t262298, NM(2102), SITE(171910)); const double t262301 = (num(t262300) + 1.0); set(t262298, NM(2102), Value(t262301), SITE(171911)); t262301; });
(void)f5338(s2_106520, ({ const Value t262302[] = {s2_106520}; call(G.shiftPay_5172, undefined, t262302, uint32_t(1)); }), TX(3673));
return undefined;
}
// function 161108
Value w19192(const Call& c) { (void)c;   const Value l_106548 = c.fn->held_()[0];  Value x_106558 = c[0]; 
return Value(!equal(x_106558, l_106548));
}
// bottle 161369
Value w19220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106661 = c[0]; Value id_106662 = c[1]; 
(void)({ const Value t262839[] = {s2_106661}; call(G.free2_5247, undefined, t262839, uint32_t(1)); });
Value c2_106663 = ({ const Value t262840[] = {s2_106661, id_106662}; call(G.own8_5174, undefined, t262840, uint32_t(2)); });
(void)({ const Value t262841[] = {({ const Value t262845 = ({ Value t262843; t262843 = get(({ const Value t262844 = c2_106663; if (t262844.none()) goto L262842; get(t262844, NM(715), SITE(172304)); }), NM(2129), SITE(172305)); L262842: t262843; }); !truthy(t262845) ? t262845 : Value(less(get(c2_106663, NM(832), SITE(172306)), Value(5.0), 0)); }), TX(15728)}; call(G.need2_5246, undefined, t262841, uint32_t(2)); });
(void)({ const Value t262846[] = {s2_106661, Value(90.0)}; call(G.cash_5249, undefined, t262846, uint32_t(2)); });
(void)f5338(s2_106661, Value((-90.0)), TX(2991));
(void)({ const double t262847 = 5.0; set(c2_106663, NM(832), Value(t262847), SITE(172307)); t262847; });
return undefined;
}
// function 161695
Value w19251(const Call& c) { (void)c;     Value x_106746 = c[0]; 
return Value(!truthy(get(x_106746, NM(1976), SITE(172643))));
}
// function 163165
Value w19471(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107190 = c.fn->held_()[0];  Value k2_107201 = c[0]; 
return (equal(k2_107201, TX(355)) ? ({ const Value t265034[] = {get(c2_107190, NM(141), SITE(174392)), TX(16315), get(G.SAW_5241, NM(662), SITE(174393))}; call(G.by2_5087, undefined, t265034, uint32_t(3)); }) : element(G.SAW_5241, k2_107201));
}
// function 164192
Value w19613(const Call& c) { Globals& G = *now_; (void)c;   const double L3_107501 = num(c.fn->held_()[0]); const Value c2_107499 = c.fn->held_()[1];  Value p2_107505 = c[0]; 
(void)({ const Value t265887 = p2_107505; ({ const Value t265888[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_107501))})}), TX(3783), Value(0.014)}; invoke(t265887, NM(204), SITE(175434), t265888, uint32_t(3)); }); });
(void)({ const Value t265889 = p2_107505; ({ const Value t265890[] = {Value(0.0), Value(((-L3_107501) - 0.12)), G.lamp3_1824}; invoke(t265889, NM(458), SITE(175435), t265890, uint32_t(3)); }); });
if (!equal(get(get(c2_107499, NM(78), SITE(175436)), NM(1584), SITE(175437)), Value(false))) {
(void)({ const Value t265891 = p2_107505; ({ const Value t265892[] = {Value(0.0), Value(((-L3_107501) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t265891, NM(240), SITE(175438), t265892, uint32_t(5)); }); });
}
return undefined;
}
// heightFor 164851
Value w19735(const Call& c) { (void)c;     Value G17_107768 = c[0]; 
return Value((equal(get(G17_107768, NM(57), SITE(176040)), TX(1615)) ? 0.0 : 0.36));
}
// stands3 165486
Value w19778(const Call& c) { Globals& G = *now_; (void)c;     Value p_107907 = c[0]; Value G17_107908 = c[1]; Value up6_107909 = c[2]; Value a2_107910 = c[3]; 
Value deck4_107911 = ({ Value t266938; t266938 = ({ const Value t266939 = a2_107910; if (t266939.none()) goto L266937; get(t266939, NM(1182), SITE(176256)); }); L266937: t266938; });
if (truthy(({ const Value t266942 = ({ const Value t266941 = ({ const Value t266940[] = {G17_107908}; call(G.fits_5422, undefined, t266940, uint32_t(1)); }); !truthy(t266941) ? t266941 : Value(!equal(deck4_107911, ({ 0.0; undefined; }))); }); !truthy(t266942) ? t266942 : Value(((num(up6_107909) - num(deck4_107911)) > 0.04)); }))) {
for (Walk t266943(get(G17_107908, NM(1761), SITE(176257))); t266943.next();) { Value m3_107912 = t266943.now();
(void)({ const Value t266944 = p_107907; ({ const Value t266945[] = {m3_107912, deck4_107911, Value(function(w19779, "", 1, {up6_107909, deck4_107911, G17_107908}, 2))}; invoke(t266944, NM(458), SITE(176258), t266945, uint32_t(3)); }); });
}
} else {
if (equal(get(G17_107908, NM(57), SITE(176259)), TX(1555))) {
(void)({ const Value t266946 = p_107907; ({ const Value t266947[] = {get(G17_107908, NM(1996), SITE(176260)), Value(0.0), Value(function(w19780, "", 1, {up6_107909, G17_107908}, 2))}; invoke(t266946, NM(458), SITE(176261), t266947, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t266948[] = {G17_107908}; call(G.fits_5422, undefined, t266948, uint32_t(1)); }))) {
for (Walk t266949(get(G17_107908, NM(1761), SITE(176262))); t266949.next();) { Value m3_107916 = t266949.now();
(void)({ const Value t266950 = p_107907; ({ const Value t266951[] = {m3_107916, Value(0.0), Value(function(w19781, "", 1, {up6_107909, G17_107908}, 2))}; invoke(t266950, NM(458), SITE(176263), t266951, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 165499
Value w19781(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_107909 = c.fn->held_()[0]; const Value G17_107908 = c.fn->held_()[1];  Value p2_107917 = c[0]; 
(void)({ const Value t266964 = p2_107917; ({ const Value t266965[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t266964, NM(341), SITE(176271), t266965, uint32_t(3)); }); });
(void)({ const Value t266966[] = {p2_107917, add(up6_107909, get(G17_107908, NM(713), SITE(176272)))}; call(G.stand2_1777, undefined, t266966, uint32_t(2)); });
return undefined;
}
// function 166010
Value w19890(const Call& c) { (void)c;     Value c2_108195 = c[0]; 
return Value((less(get(c2_108195, NM(133), SITE(176825)), Value(1.0), 3) && less(get(c2_108195, NM(133), SITE(176826)), Value(4.0), 0)));
}
// plan 166063
Value w19932(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_7452;
}
// wrecked 168461
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value d_108994 = c[0]; Value G17_108995 = c[1]; 
return (equal(get(d_108994, NM(164), SITE(178306)), TX(4447)) ? made(SHAPE(1014), {Value(1.0)}) : ({ const Value t269866[] = {d_108994}; call(G.lying4_5566, undefined, t269866, uint32_t(1)); }));
}
// eased 168462
Value w20242(const Call& c) { (void)c;     Value d_108996 = c[0]; 
return Value((equal(get(d_108996, NM(164), SITE(178307)), TX(1615)) || equal(get(d_108996, NM(164), SITE(178308)), TX(4461))));
}
// function 168704
Value w20250(const Call& c) { Globals& G = *now_; (void)c;   const Value col_109010 = c.fn->held_()[0]; const Value q2_109009 = c.fn->held_()[1]; const Value down5_109011 = c.fn->held_()[2];  Value x_109012 = c[0]; Value V5_109013 = c[1]; Value X_109014 = c[2]; 
Value k_109015 = get(V5_109013, NM(164), SITE(178318)); Value c2_109016 = ({ const Value t269884[] = {col_109010}; call(G.rgb10_5593, undefined, t269884, uint32_t(1)); }); Value gx_109017 = ({ const Value t269885[] = {Value(({ Value t269886 = get(q2_109009, NM(7), SITE(178319)); (num(t269886) - G.GAP4_5591); }))}; call(X_109014, undefined, t269885, uint32_t(1)); }); double y_109018 = ({ Value t269887 = get(V5_109013, NM(8), SITE(178320)); (num(t269887) - (num(get(q2_109009, NM(8), SITE(178321))) * num(k_109015))); }); Value tx_109019 = ({ const Value t269888[] = {get(q2_109009, NM(7), SITE(178322))}; call(X_109014, undefined, t269888, uint32_t(1)); }); double h4_109020 = ((G.FAN_5592 / 2.0) * num(k_109015)); Value g_109021 = ({ const Value t269889 = x_109012; ({ const Value t269890[] = {gx_109017, Value(0.0), tx_109019, Value(0.0)}; invoke(t269889, NM(295), SITE(178323), t269890, uint32_t(4)); }); });
(void)({ const Value t269891 = g_109021; ({ const Value t269892[] = {Value(0.0), f20251(0.9, c2_109016)}; invoke(t269891, NM(45), SITE(178324), t269892, uint32_t(2)); }); });
(void)({ const Value t269893 = g_109021; ({ const Value t269894[] = {Value(0.25), f20251(0.42, c2_109016)}; invoke(t269893, NM(45), SITE(178325), t269894, uint32_t(2)); }); });
(void)({ const Value t269895 = g_109021; ({ const Value t269896[] = {Value(1.0), f20251(0.1, c2_109016)}; invoke(t269895, NM(45), SITE(178326), t269896, uint32_t(2)); }); });
(void)({ const Value t269897 = g_109021; set(x_109012, NM(27), t269897, SITE(178327)); t269897; });
(void)({ const Value t269898 = x_109012; invoke(t269898, NM(180), SITE(178328), nullptr, uint32_t(0)); });
(void)({ const Value t269899 = x_109012; ({ const Value t269900[] = {gx_109017, Value((y_109018 - (0.008 * num(k_109015))))}; invoke(t269899, NM(187), SITE(178329), t269900, uint32_t(2)); }); });
(void)({ const Value t269901 = x_109012; ({ const Value t269902[] = {tx_109019, Value((y_109018 - h4_109020))}; invoke(t269901, NM(186), SITE(178330), t269902, uint32_t(2)); }); });
(void)({ const Value t269903 = x_109012; ({ const Value t269904[] = {add(tx_109019, Value((0.035 * num(k_109015)))), Value(y_109018), tx_109019, Value((y_109018 + h4_109020))}; invoke(t269903, NM(243), SITE(178331), t269904, uint32_t(4)); }); });
(void)({ const Value t269905 = x_109012; ({ const Value t269906[] = {gx_109017, Value((y_109018 + (0.008 * num(k_109015))))}; invoke(t269905, NM(186), SITE(178332), t269906, uint32_t(2)); }); });
(void)({ const Value t269907 = x_109012; invoke(t269907, NM(185), SITE(178333), nullptr, uint32_t(0)); });
(void)({ const Value t269908 = x_109012; invoke(t269908, NM(182), SITE(178334), nullptr, uint32_t(0)); });
{ double n3_109024 = 0.0;
for (; (n3_109024 < 7.0); (n3_109024 = (n3_109024 + 1.0))) {
{
Value u_109025 = ({ Value t269910 = get(q2_109009, NM(153), SITE(178335)); f61(t269910, 1.5, n3_109024, Value(7.0), undefined); }); double r_109026 = ((0.06 + (0.2 * num(u_109025))) * num(k_109015)); double s2_109027 = std::sin((n3_109024 * 2.7));
(void)({ Value t269911 = add(tx_109019, Value((((0.02 - (num(u_109025) * 0.34)) + (0.1 * s2_109027)) * num(k_109015)))); double t269912 = (y_109018 + (((s2_109027 * 0.16) + (truthy(down5_109011) ? (num(u_109025) * num(add(get(q2_109009, NM(8), SITE(178336)), Value(0.1)))) : ((-num(u_109025)) * 0.18))) * num(k_109015))); f1856(x_109012, t269911, Value(t269912), Value(r_109026), Value(r_109026), c2_109016, Value((0.24 * (1.0 - num(u_109025))))); });
}
} }
return undefined;
}
// at 169791
Value w20347(const Call& c) { (void)c;   const Value t1_109288 = c.fn->held_()[0]; const Value k_109285 = c.fn->held_()[1]; const Value k2_109289 = c.fn->held_()[2]; const Value h4_109286 = c.fn->held_()[3]; const Value r_109282 = c.fn->held_()[4]; const Value G17_109281 = c.fn->held_()[5]; const Value c2_109279 = c.fn->held_()[6];  Value t_109291 = c[0]; 
Value m3_109292 = (less(t_109291, t1_109288, 0) ? ({ const Value t270436 = k_109285; ({ const Value t270437[] = {t_109291}; invoke(t270436, NM(54), SITE(178765), t270437, uint32_t(1)); }); }) : ({ const Value t270438 = k2_109289; ({ const Value t270439[] = {t_109291}; invoke(t270438, NM(54), SITE(178766), t270439, uint32_t(1)); }); })); Value hold4_109293 = ({ const Value t270440 = m3_109292; !truthy(t270440) ? t270440 : m3_109292; });
if (truthy(({ const Value t270442 = m3_109292; !truthy(t270442) ? t270442 : Value(({ Value t270441 = get(m3_109292, NM(142), SITE(178767)); !equal(t270441, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t270443 = 1.0; set(m3_109292, NM(673), Value(t270443), SITE(178768)); t270443; });
(void)({ const Value t270444 = made(SHAPE(646), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_109292, NM(794), t270444, SITE(178769)); t270444; });
}
}
return made(SHAPE(2720), {({ const Value t270445 = h4_109286; ({ const Value t270446[] = {t_109291}; invoke(t270445, NM(54), SITE(178770), t270446, uint32_t(1)); }); }), listed({m3_109292}), (truthy(m3_109292) ? listed({Value(function(w20348, "", 1, {m3_109292, r_109282, G17_109281, c2_109279}, 2))}) : Value(array()))});
}
// function 169883
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109371 = c[0]; 
const Value t270670 = c2_109371; needObject(t270670); Value P15_109372 = get(t270670, NM(794), SITE(178943)); Value x_109373 = add(get(get(get(P15_109372, NM(54), SITE(178944)), NM(793), SITE(178945)), NM(7), SITE(178946)), Value(0.5)); Value w_109374 = ({ const Value t270671[] = {TX(2958), get(P15_109372, NM(476), SITE(178947)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270671, uint32_t(3)); });
(void)({ const Value t270674 = ({ const Value t270672 = w_109374; ({ const Value t270673[] = {add(x_109373, Value(0.4)), Value(1.15), made(SHAPE(140), {TX(3106)})}; invoke(t270672, NM(1062), SITE(178948), t270673, uint32_t(3)); }); }); ({ const Value t270675[] = {Value((-1.0))}; invoke(t270674, NM(801), SITE(178949), t270675, uint32_t(1)); }); });
Value t0_109375 = get(w_109374, NM(153), SITE(178950)); Value SHUT2_109376 = add(t0_109375, Value(1.9));
(void)({ const Value t270682 = ({ const Value t270680 = ({ const Value t270678 = ({ const Value t270676 = w_109374; ({ const Value t270677[] = {TX(1111), Value(2.6)}; invoke(t270676, NM(1066), SITE(178951), t270677, uint32_t(2)); }); }); ({ const Value t270679[] = {TX(1010), Value(1.4)}; invoke(t270678, NM(1066), SITE(178952), t270679, uint32_t(2)); }); }); ({ const Value t270681[] = {get(P15_109372, NM(476), SITE(178953)), Value(1.15)}; invoke(t270680, NM(1062), SITE(178954), t270681, uint32_t(2)); }); }); invoke(t270682, NM(76), SITE(178955), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109374, NM(153), SITE(178956)), Value(array()), listed({listed({SHUT2_109376, TX(183), Value(0.0), Value(0.2)})}), Value(function(w20376, "at", 1, {w_109374, SHUT2_109376, t0_109375, x_109373}, 2))});
}
// function 169902
Value w20381(const Call& c) { (void)c;   const Value x_109384 = c.fn->held_()[0]; const Value t_109387 = c.fn->held_()[1];  Value p_109389 = c[0]; 
(void)({ const Value t270703 = p_109389; ({ const Value t270704[] = {Value((num(x_109384) - 0.38)), Value(1.02), Value(function(w20382, "", 1, {}, 2)), Value(0.35)}; invoke(t270703, NM(458), SITE(178975), t270704, uint32_t(4)); }); });
{ double n3_109391 = 0.0;
for (; (n3_109391 < 4.0); (n3_109391 = (n3_109391 + 1.0))) {
{
Value u_109392 = f61(t_109387, 2.4, n3_109391, Value(4.0), undefined);
(void)({ const Value t270706 = p_109389; ({ const Value t270707[] = {Value(({ double t270708 = (num(x_109384) - 0.56); (t270708 - (num(u_109392) * 0.04)); })), Value((1.06 - (num(u_109392) * 0.5))), Value(0.005), Value(0.014), TX(3797), Value(0.0)}; invoke(t270706, NM(247), SITE(178976), t270707, uint32_t(6)); }); });
}
} }
return undefined;
}
// new_ 170431
Value w20460(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_109564 = c[0]; 
return ({ const Value t271211 = l2_109564; ({ const Value t271212[] = {Value(function(w20461, "", 1, {self}, 2))}; invoke(t271211, NM(53), SITE(179425), t271212, uint32_t(1)); }); });
}
// view 170808
Value w20505(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(474), SITE(179967)), NM(476), SITE(179968)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 170939
Value w20528(const Call& c) { (void)c;     Value q2_109749 = c[0]; 
return Value(!truthy(({ const Value t272031 = listed({TX(182), TX(3865), TX(3972), TX(183)}); ({ const Value t272032[] = {get(q2_109749, NM(50), SITE(180244))}; invoke(t272031, NM(306), SITE(180245), t272032, uint32_t(1)); }); })));
}
// tap 170948
Value w20532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_109756 = box(c[0]); Value Y_109757 = c[1]; 
if (truthy(({ Value t272050; t272050 = ({ const Value t272051 = get(self, NM(188), SITE(180269)); if (t272051.none()) goto L272049; get(t272051, NM(2249), SITE(180270)); }); L272049: t272050; }))) {
(void)(X_109756->v = Value(({ Value t272052 = get(get(self, NM(561), SITE(180271)), NM(4), SITE(180272)); (num(t272052) - num(X_109756->v)); })));
}
if (truthy(({ const Value t272053 = self; invoke(t272053, NM(1671), SITE(180273), nullptr, uint32_t(0)); }))) {
return TX(16944);
}
if (truthy(({ Value t272055; t272055 = ({ const Value t272056 = get(self, NM(2190), SITE(180274)); if (t272056.none()) goto L272054; get(t272056, NM(2055), SITE(180275)); }); L272054: t272055; }))) {
{
(void)({ const Value t272057 = null; set(self, NM(2190), t272057, SITE(180276)); t272057; });
return TX(16944);
}
}
if (truthy(get(self, NM(534), SITE(180277)))) {
{
(void)({ const Value t272058 = self; invoke(t272058, NM(653), SITE(180278), nullptr, uint32_t(0)); });
return TX(348);
}
}
double m3_109758 = Jmax(16.0, (0.3 * num(get(get(self, NM(561), SITE(180279)), NM(164), SITE(180280))))); Value near13_109759 = element(({ const Value t272064 = ({ const Value t272062 = ({ const Value t272060 = ({ const Value t272059 = self; invoke(t272059, NM(1399), SITE(180281), nullptr, uint32_t(0)); }); ({ const Value t272061[] = {Value(function(w20533, "", 1, {Value(reinterpret_cast<uint64_t>(X_109756), 0), Y_109757}, 2))}; invoke(t272060, NM(16), SITE(180282), t272061, uint32_t(1)); }); }); ({ const Value t272063[] = {Value(function(w20534, "", 1, {Value(m3_109758)}, 2))}; invoke(t272062, NM(53), SITE(180283), t272063, uint32_t(1)); }); }); ({ const Value t272065[] = {Value(function(w20535, "", 2, {}, 2))}; invoke(t272064, NM(68), SITE(180284), t272065, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_109759)) {
return null;
}
return ({ const Value t272066 = self; ({ const Value t272067[] = {element(near13_109759, 1.0)}; invoke(t272066, NM(1023), SITE(180285), t272067, uint32_t(1)); }); });
}
// next 170966
Value w20536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t272076 = self; invoke(t272076, NM(1671), SITE(180294), nullptr, uint32_t(0)); }))) {
return TX(16944);
}
if (truthy(({ Value t272078; t272078 = ({ const Value t272079 = get(self, NM(2190), SITE(180295)); if (t272079.none()) goto L272077; get(t272079, NM(2055), SITE(180296)); }); L272077: t272078; }))) {
{
(void)({ const Value t272080 = null; set(self, NM(2190), t272080, SITE(180297)); t272080; });
return TX(16944);
}
}
Value l_109766 = ({ const Value t272082 = ({ const Value t272081 = self; invoke(t272081, NM(1399), SITE(180298), nullptr, uint32_t(0)); }); ({ const Value t272083[] = {Value(function(w20537, "", 2, {}, 2))}; invoke(t272082, NM(68), SITE(180299), t272083, uint32_t(1)); }); }); Value n3_109767 = ({ const Value t272085 = add(({ const Value t272084 = get(self, NM(54), SITE(180300)); !t272084.none() ? t272084 : Value((-1.0)); }), Value(1.0)); set(self, NM(54), t272085, SITE(180301)); t272085; });
if (less(n3_109767, lengthOf(l_109766, SITE(180302)), 3)) {
{
(void)({ const double t272086 = (-1.0); set(self, NM(54), Value(t272086), SITE(180303)); t272086; });
(void)({ const Value t272087 = self; invoke(t272087, NM(653), SITE(180304), nullptr, uint32_t(0)); });
return TX(348);
}
}
return ({ const Value t272088 = self; ({ const Value t272089[] = {element(l_109766, n3_109767), Value(9.0)}; invoke(t272088, NM(1023), SITE(180305), t272089, uint32_t(2)); }); });
}
// function 171192
Value w20572(const Call& c) { (void)c;   const Value run9_109818 = c.fn->held_()[0];  Value b_109905 = c[0]; 
return Value((std::fabs((num(get(run9_109818, NM(569), SITE(180781))) - num(b_109905))) * 1.6));
}
// function 171348
Value w20606(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t272845 = get(self, NM(388), SITE(181048)); ({ const Value t272844 = Value(object()); set(t272845, NM(3959), t272844, SITE(181049)); t272844; }); });
return undefined;
}
// buy 171805
Value w20692(const Call& c) { Globals& G = *now_; (void)c;     Value d_110217 = c[0]; 
return made(SHAPE(2692), {TX(15481), listed({({ const Value t273341[] = {d_110217, Value(function(w20693, "", 1, {d_110217}, 2)), Value(16.2)}; call(G.scene2_5700, undefined, t273341, uint32_t(3)); })})});
}
// play 172025
Value w20726(const Call& c) { (void)c;   const Value d_110304 = c.fn->held_()[0];  Value c2_110305 = c[0]; 
return f6312(c2_110305, d_110304);
}
// lamps 172364
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110466 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM26_5748, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM26_5748, Value(0.55)})});
}
// rng8 172961
Value w20857(const Call& c) { (void)c;     Box* s2_110827 = box(c[0]); 
return Value(function(w20858, "", 0, {Value(reinterpret_cast<uint64_t>(s2_110827), 0)}, 2));
}
// function 173111
Value w20879(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110874 = c[0]; 
return Value(({ Value t275053 = element(q2_110874, 0.0); less(t275053, get(self, NM(153), SITE(182607)), 3); }));
}
// cross 174535
Value w21053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111617 = c[0]; Value n3_111618 = c[1]; Value u_111619 = c[2]; 
const Value t277055 = listOf(({ const Value t277054[] = {n3_111618}; call(G.cell2_5862, undefined, t277054, uint32_t(1)); })); Value x_111620 = element(t277055, 0.0); Value y_111621 = element(t277055, 1.0); Value W9_111622 = element(t277055, 2.0); Value h4_111623 = element(t277055, 3.0); double a2_111624 = (num(W9_111622) * 0.3); double b_111625 = (num(h4_111623) * 0.28);
for (Walk t277056(listed({listed({({ const Value t277058[] = {Value((num(u_111619) / 0.4))}; call(G.clamp51_5847, undefined, t277058, uint32_t(1)); }), listed({Value(({ double t277059 = (num(x_111620) - a2_111624); (t277059 + f21054(1.0, n3_111618, W9_111622)); })), ({ Value t277060 = add(y_111621, Value(b_111625)); add(t277060, Value(f21054(2.0, n3_111618, W9_111622))); })}), listed({({ Value t277061 = add(x_111620, Value(a2_111624)); add(t277061, Value(f21054(3.0, n3_111618, W9_111622))); }), Value(({ double t277062 = (num(y_111621) - b_111625); (t277062 + f21054(4.0, n3_111618, W9_111622)); }))})}), listed({({ const Value t277063[] = {Value(((num(u_111619) - 0.6) / 0.4))}; call(G.clamp51_5847, undefined, t277063, uint32_t(1)); }), listed({({ Value t277064 = add(x_111620, Value(a2_111624)); add(t277064, Value(f21054(5.0, n3_111618, W9_111622))); }), ({ Value t277065 = add(y_111621, Value(b_111625)); add(t277065, Value(f21054(6.0, n3_111618, W9_111622))); })}), listed({Value(({ double t277066 = (num(x_111620) - a2_111624); (t277066 + f21054(7.0, n3_111618, W9_111622)); })), Value(({ double t277067 = (num(y_111621) - b_111625); (t277067 + f21054(8.0, n3_111618, W9_111622)); }))})})})); t277056.next();) { const Value t277057 = listOf(t277056.now()); Value q2_111628 = element(t277057, 0.0); Value s2_111629 = element(t277057, 1.0); Value e_111630 = element(t277057, 2.0);
if (less(q2_111628, Value(0.0), 1)) {
(void)({ const Value t277068 = p_111617; ({ const Value t277069[] = {listed({s2_111629, listed({({ const Value t277070[] = {element(s2_111629, 0.0), element(e_111630, 0.0), q2_111628}; call(G.mix37_5848, undefined, t277070, uint32_t(3)); }), ({ const Value t277071[] = {element(s2_111629, 1.0), element(e_111630, 1.0), q2_111628}; call(G.mix37_5848, undefined, t277071, uint32_t(3)); })})}), TX(17459), Value(0.0042)}; invoke(t277068, NM(204), SITE(184275), t277069, uint32_t(3)); }); });
}
}
return undefined;
}
// live 175905
Value w21269(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112355 = c.fn->held_()[0];  Value p_112362 = c[0]; Value t_112363 = c[1]; 
Value u_112364 = ({ const Value t278919[] = {t_112363, Value(0.3), Value(1.2)}; call(G.st3_5825, undefined, t278919, uint32_t(3)); });
(void)({ const Value t278920[] = {p_112362, get(q2_112355, NM(994), SITE(185079)), Value((6.6 + (num(({ const Value t278921[] = {get(q2_112355, NM(994), SITE(185080))}; call(G.long3_5880, undefined, t278921, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5882, undefined, t278920, uint32_t(4)); });
if (equal(get(q2_112355, NM(1543), SITE(185081)), TX(2848))) {
(void)({ const Value t278922[] = {p_112362, t_112363, TX(2848), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t278923 = object(2); t278923->put(NM(144), TX(1273)); copyInto(t278923, (less(t_112363, Value(4.6), 1) ? made(SHAPE(927), {made(SHAPE(1444), {listed({({ const Value t278924[] = {Value(0.2), Value(0.4), ({ const Value t278925[] = {t_112363, Value(4.6), Value(5.1)}; call(G.st3_5825, undefined, t278925, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278924, uint32_t(3)); }), ({ const Value t278926[] = {Value((-0.22)), Value((-0.14)), ({ const Value t278927[] = {t_112363, Value(4.6), Value(5.1)}; call(G.st3_5825, undefined, t278927, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278926, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t278928[] = {Value((num(t_112363) * 3.0))}; call(G.sin9_5873, undefined, t278928, uint32_t(1)); }))))})}) : Value(0.0))); Value{t278923}; })}; call(G.walk4_5879, undefined, t278922, uint32_t(5)); });
} else {
(void)({ const Value t278929[] = {p_112362, t_112363, TX(2867), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(578), {TX(67)})}; call(G.walk4_5879, undefined, t278929, uint32_t(5)); });
}
(void)({ const Value t278930[] = {p_112362, Value(4.45), TX(2952), made(SHAPE(2809), {add(t_112363, Value(2.0)), Value((-1.0)), (less(t_112363, Value(4.0), 0) ? TX(70) : TX(1273)), (less(t_112363, Value(4.0), 0) ? TX(1104) : Value(0.0))})}; call(G.man2_5878, undefined, t278930, uint32_t(4)); });
return undefined;
}
// live 177218
Value w21459(const Call& c) { Globals& G = *now_; (void)c;     Value p_112944 = c[0]; Value t_112945 = c[1]; Value q3_112946 = c[2]; 
(void)({ const Value t280462 = q3_112946; ({ const Value t280463[] = {p_112944, t_112945, TX(3045), Value(1.65), made(SHAPE(578), {TX(69)})}; invoke(t280462, NM(2055), SITE(185859), t280463, uint32_t(5)); }); });
(void)({ const Value t280464 = p_112944; ({ const Value t280465[] = {Value(3.2), Value(0.0), Value(function(w21460, "", 1, {}, 2))}; invoke(t280464, NM(458), SITE(185860), t280465, uint32_t(3)); }); });
(void)({ const Value t280466[] = {p_112944, t_112945, Value(3.22), Value(0.86)}; call(G.steam3_5886, undefined, t280466, uint32_t(4)); });
(void)({ const Value t280467 = q3_112946; ({ const Value t280468[] = {p_112944, t_112945, TX(2848), Value(4.05), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280467, NM(2055), SITE(185861), t280468, uint32_t(5)); }); });
Value a2_112947 = ({ const Value t280469 = q3_112946; ({ const Value t280470[] = {p_112944, t_112945, TX(14832), Value(6.7), made(SHAPE(2876), {Value((-1.0)), TX(17967), TX(17967), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t280469, NM(2055), SITE(185862), t280470, uint32_t(6)); }); });
if (!equal(a2_112947, null)) {
{
(void)({ const Value t280471 = p_112944; ({ const Value t280472[] = {a2_112947, Value(0.0), Value(function(w21462, "", 1, {}, 2))}; invoke(t280471, NM(458), SITE(185863), t280472, uint32_t(3)); }); });
}
}
return undefined;
}
// ramp 177253
Value w21464(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4793), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w21465, "back", 3, {}, 2)), Value(function(w21466, "live", 3, {}, 2)), Value(function(w21467, "over", 1, {}, 2))});
}
// function 177644
Value w21532(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113126 = c[0]; 
(void)({ const Value t281047 = p2_113126; ({ const Value t281048[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4138), G.INK22_5923, Value(0.04)}; invoke(t281047, NM(158), SITE(186105), t281048, uint32_t(7)); }); });
(void)({ const Value t281049 = p2_113126; ({ const Value t281050[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18051)}; invoke(t281049, NM(247), SITE(186106), t281050, uint32_t(5)); }); });
return undefined;
}
// function 178079
Value w21613(const Call& c) { Globals& G = *now_; (void)c;     Value p_113390 = c[0]; Value w_113391 = c[1]; Value h4_113392 = c[2]; 
(void)({ const Value t281682[] = {p_113390, w_113391, h4_113392, ({ Obj* t281683 = object(3); copyInto(t281683, G.NIGHTFIELD_5965); t281683->put(NM(8), Value(0.34)); t281683->put(NM(439), TX(16869)); Value{t281683}; })}; call(G.FAR13_5974, undefined, t281682, uint32_t(4)); });
for (Walk t281684(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t281684.next();) { const Value t281685 = listOf(t281684.now()); Value a2_113393 = element(t281685, 0.0); Value b_113394 = element(t281685, 1.0); Value r_113395 = element(t281685, 2.0);
(void)({ const Value t281686 = p_113390; ({ const Value t281687[] = {a2_113393, Value((num(h4_113392) * num(b_113394))), r_113395, TX(18162), Value(0.0)}; invoke(t281686, NM(143), SITE(186407), t281687, uint32_t(5)); }); });
}
return undefined;
}
// function 178084
Value w21615(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113397 = c.fn->held_()[0];  Value p2_113401 = c[0]; Value h4_113402 = c[1]; 
return ({ const Value t281693[] = {p2_113401, add(element(h4_113402, 0.0), Value(0.1)), element(h4_113402, 1.0), Value(0.95), t_113397, Value(1.0)}; call(G.helmet2_5981, undefined, t281693, uint32_t(6)); });
}
// function 178766
Value w21750(const Call& c) { (void)c;      
return Value(0.0);
}
// function 179578
Value w21918(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114136 = c[0]; 
return ({ const Value t284172 = self; ({ const Value t284173[] = {c2_114136}; invoke(t284172, NM(1417), SITE(188597), t284173, uint32_t(1)); }); });
}
// side7 179587
Value w21920(const Call& c) { Globals& G = *now_; (void)c;   const Value r_114138 = c.fn->held_()[0];  const Value t284194 = c[0]; needObject(t284194); Value i_114145 = get(t284194, NM(141), SITE(188632)); Value coat3_114146 = get(t284194, NM(1160), SITE(188633)); Value by3_114147 = get(t284194, NM(1543), SITE(188634)); Value name_114148 = c[1]; Value dial_114149 = c[2]; Value wait_114150 = c[3]; Value note2_114151 = c[4]; 
return glue({TX(14482), ({ const Value t284195[] = {made(SHAPE(2965), {i_114145, coat3_114146, by3_114147})}; call(G.pic3_5992, undefined, t284195, uint32_t(1)); }), TX(13988), ({ const Value t284196[] = {name_114148}; call(G.h3_5999, undefined, t284196, uint32_t(1)); }), TX(14484), ({ const Value t284197[] = {note2_114151}; call(G.h3_5999, undefined, t284197, uint32_t(1)); }), TX(53), (truthy(({ const Value t284200 = dial_114149; !truthy(t284200) ? t284200 : get(r_114138, NM(2131), SITE(188636)); })) ? glue({TX(18466), ({ const Value t284198 = dial_114149; ({ const Value t284199[] = {Value(2.0)}; invoke(t284198, NM(195), SITE(188635), t284199, uint32_t(1)); }); }), TX(18467)}) : TX(2)), TX(17255), ({ const Value t284201[] = {wait_114150}; call(G.h3_5999, undefined, t284201, uint32_t(1)); }), TX(18468)});
}
// back_ 179629
Value w21936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114197 = c[0]; 
Value p_114198 = get(get(self, NM(78), SITE(188724)), NM(2072), SITE(188725)); const Value t284296 = listOf(({ const Value t284294 = self; ({ const Value t284295[] = {v_114197}; invoke(t284294, NM(4167), SITE(188726), t284295, uint32_t(1)); }); })); Value tin_114199 = element(t284296, 0.0); Value facts_114200 = element(t284296, 1.0);
return made(SHAPE(2962), {get(v_114197, NM(82), SITE(188727)), ({ const Value t284297[] = {get(p_114198, NM(141), SITE(188728))}; call(G.ours2_5079, undefined, t284297, uint32_t(1)); }), glue({(truthy(get(p_114198, NM(2157), SITE(188731))) ? glue({TX(18425), ({ const Value t284298[] = {get(get(p_114198, NM(2157), SITE(188729)), NM(153), SITE(188730))}; call(G.h3_5999, undefined, t284298, uint32_t(1)); }), TX(18531)}) : TX(2)), (truthy(get(v_114197, NM(2051), SITE(188734))) ? ({ const Value t284299 = self; ({ const Value t284300[] = {get(v_114197, NM(2051), SITE(188732))}; invoke(t284299, NM(2051), SITE(188733), t284300, uint32_t(1)); }); }) : TX(2)), ({ const Value t284303 = ({ const Value t284301 = get(p_114198, NM(1254), SITE(188735)); ({ const Value t284302[] = {Value(function(w21937, "", 1, {}, 2))}; invoke(t284301, NM(16), SITE(188736), t284302, uint32_t(1)); }); }); ({ const Value t284304[] = {TX(2)}; invoke(t284303, NM(17), SITE(188737), t284304, uint32_t(1)); }); }), tin_114199, ({ const Value t284307 = ({ const Value t284305 = get(p_114198, NM(276), SITE(188738)); ({ const Value t284306[] = {Value(function(w21938, "", 1, {}, 2))}; invoke(t284305, NM(16), SITE(188739), t284306, uint32_t(1)); }); }); ({ const Value t284308[] = {TX(2)}; invoke(t284307, NM(17), SITE(188740), t284308, uint32_t(1)); }); }), ({ const Value t284309 = self; ({ const Value t284310[] = {facts_114200}; invoke(t284309, NM(1913), SITE(188741), t284310, uint32_t(1)); }); }), (looseEqual(get(p_114198, NM(2051), SITE(188746)), null) ? TX(2) : glue({TX(18532), ({ const Value t284311 = self; ({ const Value t284312[] = {get(v_114197, NM(1983), SITE(188742))}; invoke(t284311, NM(2654), SITE(188743), t284312, uint32_t(1)); }); }), (less(lengthOf(get(p_114198, NM(1983), SITE(188744)), SITE(188745)), Value(6.0), 0) ? TX(18533) : TX(2))}))}), ({ const Value t284313 = self; ({ const Value t284314[] = {element(get(element(get(v_114197, NM(2034), SITE(188747)), 0.0), NM(2031), SITE(188748)), 0.0)}; invoke(t284313, NM(2040), SITE(188749), t284314, uint32_t(1)); }); })});
}
// season 179647
Value w21948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114223 = c[0]; 
Value g_114224 = element(get(v_114223, NM(2034), SITE(188814)), 0.0); Value main_114225 = ({ const Value t284357 = get(g_114224, NM(2031), SITE(188815)); ({ const Value t284358[] = {Value(function(w21949, "", 1, {}, 2))}; invoke(t284357, NM(381), SITE(188816), t284358, uint32_t(1)); }); });
return made(SHAPE(2962), {get(v_114223, NM(82), SITE(188817)), TX(18553), glue({({ const Value t284359 = self; invoke(t284359, NM(367), SITE(188818), nullptr, uint32_t(0)); }), TX(18425), ({ const Value t284360[] = {get(v_114223, NM(39), SITE(188819))}; call(G.h3_5999, undefined, t284360, uint32_t(1)); }), TX(18531), ({ const Value t284361 = self; ({ const Value t284362[] = {g_114224, ({ const Value t284363 = get(g_114224, NM(2031), SITE(188820)); ({ const Value t284364[] = {Value(function(w21950, "", 1, {main_114225}, 2))}; invoke(t284363, NM(53), SITE(188821), t284364, uint32_t(1)); }); })}; invoke(t284361, NM(113), SITE(188822), t284362, uint32_t(2)); }); }), TX(18541), ({ const Value t284367 = ({ const Value t284365 = get(v_114223, NM(1913), SITE(188823)); ({ const Value t284366[] = {Value(function(w21951, "", 1, {}, 2))}; invoke(t284365, NM(16), SITE(188824), t284366, uint32_t(1)); }); }); ({ const Value t284368[] = {TX(2)}; invoke(t284367, NM(17), SITE(188825), t284368, uint32_t(1)); }); }), TX(2778)}), (truthy(main_114225) ? ({ const Value t284369 = self; ({ const Value t284370[] = {main_114225, get(main_114225, NM(507), SITE(188826))}; invoke(t284369, NM(2040), SITE(188827), t284370, uint32_t(2)); }); }) : TX(2))});
}
// hand7 179661
Value f21965(Value a2_114255) { 
return (equal(element(a2_114255, 0.0), TX(2805)) ? TX(2958) : (truthy(({ const Value t284492 = listed({TX(210), TX(2937)}); ({ const Value t284493[] = {element(a2_114255, 0.0)}; invoke(t284492, NM(306), SITE(188932), t284493, uint32_t(1)); }); })) ? TX(2952) : (truthy(({ const Value t284490 = listed({TX(951), TX(4599), TX(4600)}); ({ const Value t284491[] = {element(a2_114255, 0.0)}; invoke(t284490, NM(306), SITE(188931), t284491, uint32_t(1)); }); })) ? element(a2_114255, 3.0) : (equal(element(a2_114255, 0.0), TX(2458)) ? element(a2_114255, 2.0) : null))));
}
// hall4 179726
Value w21983(const Call& c) { (void)c;     Value t284647 = c[0]; if (t284647.undef()) t284647 = TX(2); Value where_114285 = t284647; 
return (truthy(({ const Value t284650 = regex(TX(18606), ""); ({ const Value t284651[] = {where_114285}; invoke(t284650, NM(231), SITE(189086), t284651, uint32_t(1)); }); })) ? TX(2958) : (truthy(({ const Value t284648 = regex(TX(18605), ""); ({ const Value t284649[] = {where_114285}; invoke(t284648, NM(231), SITE(189085), t284649, uint32_t(1)); }); })) ? TX(2956) : TX(2920)));
}
// function 180089
Value w22034(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6063, undefined, nullptr, uint32_t(0))));
}
// easy 181175
Value w22147(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_6039, NM(2396), SITE(190072)), NM(538), SITE(190073)), Value(2.0), 0));
}
// bUp 181199
Value w22153(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6198, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t285707 = G.cranking_6184; !truthy(t285707) ? t285707 : Value(!truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t285708[] = {Value(false)}; call(G.crank6_6185, undefined, t285708, uint32_t(1)); });
}
if (truthy(G.spraying_6099)) {
(void)f6409(Value(false));
}
return undefined;
}
// noteOf 181593
Value w22216(const Call& c) { Globals& G = *now_; (void)c;     Value k_114550 = c[0]; Value note2_114551 = c[1]; 
return (truthy(note2_114551) ? glue({TX(18735), k_114550, TX(14057), (truthy(({ const Value t285952 = G.shown2_6247; ({ const Value t285953[] = {k_114550}; invoke(t285952, NM(58), SITE(190347), t285953, uint32_t(1)); }); })) ? TX(2) : TX(6537)), TX(14064), note2_114551, TX(18291)}) : TX(2));
}
// function 181724
Value w22295(const Call& c) { Globals& G = *now_; (void)c;     const Value t286405 = listOf(c[0]); Value n3_114701 = element(t286405, 0.0); 
Value c2_114702 = add(TX(246), n3_114701); Value d_114703 = ({ const Value t286406[] = {c2_114702}; call(G.doing_6283, undefined, t286406, uint32_t(1)); });
return glue({TX(19011), c2_114702, TX(14039), (equal(G.chosen_6281, c2_114702) ? TX(2490) : TX(2)), TX(19012), ({ const Value t286409 = ({ const Value t286407 = G.pad2_6356; ({ const Value t286408[] = {c2_114702}; invoke(t286407, NM(65), SITE(190727), t286408, uint32_t(1)); }); }); ({ const Value t286410[] = {TX(19013), TX(2)}; invoke(t286409, NM(1573), SITE(190728), t286410, uint32_t(2)); }); }), TX(19014), ({ const Value t286415 = ({ const Value t286413 = ({ const Value t286411 = d_114703; ({ const Value t286412[] = {Value(function(w22296, "", 1, {}, 2))}; invoke(t286411, NM(16), SITE(190729), t286412, uint32_t(1)); }); }); ({ const Value t286414[] = {TX(2753)}; invoke(t286413, NM(17), SITE(190730), t286414, uint32_t(1)); }); }); truthy(t286415) ? t286415 : TX(19015); }), TX(18455)});
}
// feet3 181793
Value w22320(const Call& c) { Globals& G = *now_; (void)c;     Value t286579 = c[0]; if (t286579.undef()) t286579 = ({ const Value t286580 = G.store4_4778; ({ const Value t286581[] = {TX(102), Value(object())}; invoke(t286580, NM(197), SITE(190862), t286581, uint32_t(2)); }); }); Value c2_114736 = t286579; 
return ({ const Value t286582 = get(c2_114736, NM(2452), SITE(190863)); truthy(t286582) ? t286582 : Value((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 181870
Value w22345(const Call& c) { Globals& G = *now_; (void)c;     Value k_114759 = c[0]; 
return Value(({ Value t286690 = element(get(G.tour_6330, NM(200), SITE(190940)), k_114759); equal(t286690, element(G.TOUR_4963, k_114759)); }));
}
// send 182317
Value w22394(const Call& c) { Globals& G = *now_; (void)c;     Value k_114811 = c[0]; Value v_114812 = c[1]; 
return ({ const Value t287061 = G.host3_6020; ({ const Value t287062[] = {k_114811, v_114812}; invoke(t287061, NM(2387), SITE(191269), t287062, uint32_t(2)); }); });
}
// anim 182417
Value w22422(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6039, NM(585), SITE(191331)), NM(2435), SITE(191332));
}
// higher 182841
Value w22511(const Call& c) { Globals& G = *now_; (void)c;     Value t_114901 = c[0]; Value am_114902 = c[1]; 
return (less(get(t_114901, NM(38), SITE(191566)), Value(0.0), 0) ? TX(19220) : (truthy(am_114902) ? TX(16121) : (equal(get(t_114901, NM(38), SITE(191565)), Value(0.0)) ? TX(19222) : (truthy(call(G.pro_6117, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6120, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t287456 = G.footOnly_6118; !truthy(t287456) ? t287456 : Value(less(get(G.S36_6039, NM(1999), SITE(191564)), Value(0.5), 1)); })) ? TX(19223) : TX(4918)) : TX(19224)) : TX(19115)))));
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f17, "roadshape.js:64 h4"},
{(const void*)f69, "puff.js:16 puff"},
{(const void*)w112, "mould.js:24 function"},
{(const void*)f114, "mould.js:28 watch2"},
{(const void*)w177, "germanykit.js:65 fill"},
{(const void*)f191, "waterface.js:25 ruffle"},
{(const void*)f237, "germanydom.js:35 narrow"},
{(const void*)f247, "germanystation.js:117 lit7"},
{(const void*)f264, "alpsview.js:115 line9"},
{(const void*)f330, "road.js:67 vary"},
{(const void*)w369, "road.js:142 function"},
{(const void*)f465, "road.js:216 each4"},
{(const void*)f469, "road.js:218 ahead3"}, {(const void*)w469, "road.js:218 ahead3"},
{(const void*)w538, "bodylight.js:34 function"},
{(const void*)w593, "carart.js:1237 function"},
{(const void*)w625, "carart.js:1305 function"},
{(const void*)f774, "figure.js:157 bone2"}, {(const void*)w774, "figure.js:157 bone2"},
{(const void*)f780, "figure.js:159 disc"}, {(const void*)w780, "figure.js:159 disc"},
{(const void*)w784, "figure.js:168 function"},
{(const void*)w810, "figure.js:207 pretzel"},
{(const void*)w821, "figure.js:208 gascan"},
{(const void*)w831, "figure.js:211 umbrella"},
{(const void*)w930, "fauna.js:222 eyeAt"},
{(const void*)f975, "wildkin.js:132 q2"},
{(const void*)w1321, "stationlocal.js:149 function"},
{(const void*)g1403, "stationwild.js:32 function"}, {(const void*)w1403, "stationwild.js:32 function"},
{(const void*)g1432, "stationwild.js:47 function"}, {(const void*)w1432, "stationwild.js:47 function"},
{(const void*)g1515, "stationrest.js:49 function"}, {(const void*)w1515, "stationrest.js:49 function"},
{(const void*)g1662, "stationmoon.js:17 function"}, {(const void*)w1662, "stationmoon.js:17 function"},
{(const void*)w1696, "stationmoon.js:30 function"},
{(const void*)f1770, "africabeasts.js:105 paintMarks"},
{(const void*)w1859, "weatherview.js:22 function"},
{(const void*)w2064, "light.js:140 function"},
{(const void*)f2090, "roadview.js:259 r"},
{(const void*)f2143, "roadview.js:413 base_"},
{(const void*)f2155, "roadview.js:429 end"},
{(const void*)f2191, "roadview.js:500 all6"},
{(const void*)w2200, "roadview.js:508 function"},
{(const void*)f2213, "roadview.js:525 thing2"},
{(const void*)f2243, "roadview.js:588 looks"}, {(const void*)w2243, "roadview.js:588 looks"},
{(const void*)f2263, "roadview.js:661 banks2"},
{(const void*)f2342, "roadview.js:783 climb"},
{(const void*)f2575, "nevadaview.js:127 fill"},
{(const void*)f2636, "nevadaland.js:90 h4"},
{(const void*)f2649, "nevadaland.js:126 great"},
{(const void*)f2759, "africalittles.js:8 r"}, {(const void*)w2759, "africalittles.js:8 r"},
{(const void*)w2788, "africaview.js:100 hut5"},
{(const void*)w2887, "asiaview.js:143 function"},
{(const void*)f2993, "africaplaces.js:45 at15"},
{(const void*)w2996, "africaplaces.js:46 function"},
{(const void*)f3210, "mooncity.js:50 avenue2"},
{(const void*)f3224, "mooncity.js:68 pussy"},
{(const void*)w3259, "mooncity.js:110 function"},
{(const void*)w3285, "mooncity.js:129 function"},
{(const void*)f3466, "moonrest.js:35 mast2"}, {(const void*)w3466, "moonrest.js:35 mast2"},
{(const void*)w3577, "japantokyo.js:58 function"},
{(const void*)w3630, "japantokyo.js:161 function"},
{(const void*)f3634, "japantokyo.js:164 r"},
{(const void*)w3680, "japantokyo.js:231 function"},
{(const void*)f3714, "japantowns.js:45 bathhouse"},
{(const void*)w3765, "japanplaces.js:11 function"},
{(const void*)f3766, "japanplaces.js:11 W9"},
{(const void*)f3809, "coarse.js:38 crowns"},
{(const void*)f3914, "bridges.js:53 pt"},
{(const void*)f3935, "earth.js:62 inside7"},
{(const void*)f3940, "earth.js:68 land"},
{(const void*)f3990, "earth.js:98 damp"}, {(const void*)w3990, "earth.js:98 damp"},
{(const void*)f4080, "borewall.js:8 block7"},
{(const void*)w4192, "mend.js:19 function"},
{(const void*)w4217, "canyon.js:30 function"},
{(const void*)w4288, "form3.js:84 function"},
{(const void*)f4376, "form3.js:172 top3"},
{(const void*)f4381, "form3.js:174 flat11"},
{(const void*)f4425, "houses.js:26 afar"},
{(const void*)w4508, "meet.js:10 z"},
{(const void*)f4569, "meet.js:114 at15"},
{(const void*)f4590, "lines.js:17 pt"},
{(const void*)f4614, "tokyo.js:40 poles2"},
{(const void*)w4730, "solid.js:20 inside"},
{(const void*)w4829, "solid.js:83 function"},
{(const void*)w4927, "traffic.js:151 function"},
{(const void*)f5026, "rear.js:48 bore"},
{(const void*)f5124, "ground.js:34 t"},
{(const void*)f5135, "rival.js:27 voice"},
{(const void*)f5163, "builder.js:22 putBack"},
{(const void*)w5195, "builder.js:111 function"},
{(const void*)f5209, "builder.js:129 asking2"},
{(const void*)w5234, "builder.js:21 function"},
{(const void*)w5684, "shopunder.js:19 function"},
{(const void*)w5698, "shopunder.js:33 function"},
{(const void*)w5790, "shopollie.js:161 at"},
{(const void*)w5844, "shophome.js:48 function"},
{(const void*)w5865, "shophome.js:57 function"},
{(const void*)w5914, "shopshed.js:17 function"},
{(const void*)w5935, "shopshed.js:130 function"},
{(const void*)f6019, "shopshed.js:237 slide4"},
{(const void*)w6020, "shopshed.js:238 view"},
{(const void*)w6131, "shopacts.js:36 at"},
{(const void*)w6254, "shopdeal.js:74 at"},
{(const void*)f6292, "shopbig.js:23 dx"},
{(const void*)f6413, "main.js:332 rulesChanged"},
{(const void*)w6483, "clocks.js:1 small"},
{(const void*)w6580, "draw.js:214 function"},
{(const void*)w6587, "draw.js:222 dusk"},
{(const void*)w6640, "draw.js:297 function"},
{(const void*)f6641, "draw.js:298 pos"},
{(const void*)w6652, "draw.js:329 draw"},
{(const void*)f6669, "draw.js:355 val"},
{(const void*)w6671, "draw.js:361 function"},
{(const void*)w6829, "dials2.js:374 function"},
{(const void*)w6898, "dials.js:73 function"},
{(const void*)w6956, "dials.js:148 crackle"},
{(const void*)w6963, "dials.js:151 volt"},
{(const void*)w6968, "dials.js:168 back"},
{(const void*)w7108, "dials.js:433 X"},
{(const void*)w7168, "dials.js:579 function"},
{(const void*)w7273, "clocks.js:236 mark"},
{(const void*)w7285, "clocks.js:264 function"},
{(const void*)w7305, "clocks.js:304 function"},
{(const void*)w7340, "report.js:22 turn"},
{(const void*)w7360, "report.js:47 function"},
{(const void*)w7398, "roadshape.js:17 base"},
{(const void*)w7426, "motion.js:74 pace"},
{(const void*)w7470, "peoples.js:19 ma"},
{(const void*)w7588, "water.js:57 level"},
{(const void*)w7615, "germanyview.js:6 lines"},
{(const void*)w7668, "germanchurches.js:9 apse"},
{(const void*)w7692, "germanchurches.js:62 function"},
{(const void*)f7798, "pumproofs.js:63 warm16"},
{(const void*)w7898, "alpsview.js:64 function"},
{(const void*)w7985, "germanysights.js:9 hull2"},
{(const void*)w8007, "germanysights.js:71 smock"},
{(const void*)w8058, "germanysights.js:161 function"},
{(const void*)w8093, "germanyland.js:44 tanks"},
{(const void*)w8147, "germanyland.js:173 function"},
{(const void*)w8233, "germanylittles.js:101 plough"},
{(const void*)w8388, "carvents.js:37 function"},
{(const void*)w8408, "carart.js:1268 bezierCurveTo"},
{(const void*)w8526, "roadhorn.js:62 do"},
{(const void*)w8547, "roadfast.js:10 fresh"},
{(const void*)w8561, "roadfast.js:34 beside"},
{(const void*)w8585, "roadfast.js:77 function"},
{(const void*)w8657, "roadroom.js:16 rate"},
{(const void*)w8718, "roadhand.js:69 nerve"},
{(const void*)w8770, "traffic.js:36 room"},
{(const void*)w8796, "traffic.js:95 function"},
{(const void*)w8851, "figure.js:28 cough"},
{(const void*)w8919, "figure.js:97 kiss"},
{(const void*)w8922, "figure.js:100 bow"},
{(const void*)w9137, "stationkinds.js:20 say2"},
{(const void*)w9146, "stationkinds.js:42 diner"},
{(const void*)w9190, "roadstop.js:89 roomOf"},
{(const void*)w9227, "roadstop.js:141 gap"},
{(const void*)w9247, "roadstop.js:191 capOf"},
{(const void*)w9416, "stationmoon.js:7 group5"},
{(const void*)w9425, "stationlife.js:17 function"},
{(const void*)w9470, "stationlife.js:102 function"},
{(const void*)w9495, "stationlife.js:125 function"},
{(const void*)w9573, "stationlife.js:219 function"},
{(const void*)w9619, "stationlife.js:262 blanket"},
{(const void*)w9623, "stationlife.js:263 case"},
{(const void*)w9652, "stationlife.js:267 blink"},
{(const void*)w9661, "stationlife.js:267 tent"},
{(const void*)w9676, "roadsky.js:71 hang"},
{(const void*)w9738, "shopthings.js:1 SIZE"},
{(const void*)w9799, "roadage.js:49 constructor"},
{(const void*)w9813, "roadage.js:57 look"},
{(const void*)w9892, "roadage.js:164 gaps"},
{(const void*)w9994, "clouds.js:136 ask"},
{(const void*)w10015, "weather.js:75 kind"},
{(const void*)w10040, "weather.js:169 soak"},
{(const void*)w10066, "wild.js:17 when"},
{(const void*)w10069, "wild.js:20 when"},
{(const void*)w10106, "wild.js:85 function"},
{(const void*)w10148, "weatherview.js:5 frac2"},
{(const void*)w10258, "shopthings.js:91 hoistHook"},
{(const void*)w10413, "roadpaint.js:13 piece"},
{(const void*)w10543, "index.js:1 LANDS"},
{(const void*)f10679, "alpsland.js:22 mat5"}, {(const void*)w10679, "alpsland.js:22 mat5"},
{(const void*)w10892, "nevadaview.js:167 function"},
{(const void*)w10949, "nevadaview.js:271 roadrunner"},
{(const void*)w11005, "nevadaland.js:9 flat3"},
{(const void*)w11067, "nevadaland.js:182 function"},
{(const void*)w11134, "nevadasights.js:17 function"},
{(const void*)w11141, "nevadasights.js:22 function"},
{(const void*)w11159, "nevadasights.js:44 silvercamp"},
{(const void*)w11190, "nevadasights.js:79 function"},
{(const void*)w11483, "nevadacity.js:144 function"},
{(const void*)w11781, "africaview.js:159 function"},
{(const void*)f11964, "asiaview.js:193 draw4"},
{(const void*)w12044, "asiaview.js:350 angler"},
{(const void*)f12055, "asiaview.js:368 top3"},
{(const void*)w12089, "asiaplaces.js:24 coneAt"},
{(const void*)w12159, "asiaplaces.js:214 function"},
{(const void*)w12237, "africaplaces.js:144 viewstalls"},
{(const void*)w12243, "africaplaces.js:148 function"},
{(const void*)w12274, "africaplaces.js:184 nightfood"},
{(const void*)w12372, "africa.js:148 species"},
{(const void*)w12388, "asiabazaar.js:10 table7"},
{(const void*)w12489, "asia.js:64 species"},
{(const void*)w12605, "floridaview.js:204 funpark"},
{(const void*)w12614, "floridaview.js:214 function"},
{(const void*)f12696, "floridaview.js:353 r"}, {(const void*)w12696, "floridaview.js:353 r"},
{(const void*)w12769, "floridaplaces.js:181 dunewalk"},
{(const void*)w12820, "floridaplaces.js:229 function"},
{(const void*)w12832, "floridaplaces.js:238 function"},
{(const void*)w12890, "floridacity.js:9 free"},
{(const void*)w12998, "moonlock.js:29 stateOf"},
{(const void*)w13025, "moonstamp.js:5 css3"},
{(const void*)w13134, "moontown.js:79 beds"},
{(const void*)w13195, "mooncity.js:16 ground"},
{(const void*)w13279, "moonlockview.js:34 panelAt"},
{(const void*)w13314, "moonsights.js:15 function"},
{(const void*)w13340, "moonstation.js:23 function"},
{(const void*)w13466, "japankit.js:15 higan"},
{(const void*)w13486, "japankit.js:39 down2"},
{(const void*)w13487, "japankit.js:42 eve3"},
{(const void*)w13503, "japankit.js:73 torii"},
{(const void*)w13531, "japankit.js:105 function"},
{(const void*)w13718, "japanroad.js:13 posts"},
{(const void*)w14065, "roofs.js:45 coop"},
{(const void*)w14091, "roofs.js:106 function"},
{(const void*)w14117, "rails.js:13 line"},
{(const void*)w14195, "sites.js:36 crowd"},
{(const void*)f14252, "sites.js:116 q2"},
{(const void*)w14322, "sites.js:229 function"},
{(const void*)f14544, "moon.js:130 mine5"},
{(const void*)w14580, "moon.js:155 function"},
{(const void*)w14722, "form3.js:104 lamplit"},
{(const void*)w14805, "cast.js:30 over"},
{(const void*)w14806, "cast.js:31 where"},
{(const void*)w14807, "cast.js:32 list"},
{(const void*)w14901, "scene.js:110 function"},
{(const void*)f14949, "scene.js:184 at15"}, {(const void*)w14949, "scene.js:184 at15"},
{(const void*)w15136, "scene.js:365 function"},
{(const void*)w15139, "scene.js:370 function"},
{(const void*)w15188, "scene.js:449 function"},
{(const void*)w15228, "pen.js:14 function"},
{(const void*)w15247, "pen.js:36 function"},
{(const void*)w15416, "traffic.js:284 nose"},
{(const void*)w15485, "traffic.js:419 back"},
{(const void*)w15509, "traffic.js:464 nose"},
{(const void*)w15669, "eight.js:16 ring4"},
{(const void*)w15807, "young.js:438 rear"},
{(const void*)f15941, "icons.js:40 p"},
{(const void*)w15978, "icons.js:499 dash"},
{(const void*)w16076, "cars2.js:169 function"},
{(const void*)w16127, "groupc.js:169 front"},
{(const void*)w16172, "hoods.js:66 draw"},
{(const void*)w16205, "hoods.js:104 draw"},
{(const void*)w16310, "mirror.js:12 function"},
{(const void*)w16333, "rules.js:39 levelName"},
{(const void*)w16424, "yard.js:8 step"},
{(const void*)w16490, "others.js:69 pair"},
{(const void*)w16630, "view.js:165 function"},
{(const void*)w16675, "room.js:47 U"},
{(const void*)w16688, "room.js:65 S37"},
{(const void*)w16786, "cab.js:13 whole2"},
{(const void*)w16864, "heat.js:17 draw"},
{(const void*)w16915, "scene.js:178 hold"},
{(const void*)w16968, "scene.js:395 function"},
{(const void*)w17047, "scene.js:676 rings"},
{(const void*)w17089, "crash.js:111 steam"},
{(const void*)w17096, "crash.js:126 css8"},
{(const void*)w17114, "ride.js:28 showing"},
{(const void*)w17252, "garage.js:41 function"},
{(const void*)w17322, "crowd.js:111 verdict"},
{(const void*)w17414, "surroundlife.js:12 function"},
{(const void*)w17462, "surroundlife.js:61 function"},
{(const void*)w17473, "surroundlife.js:73 function"},
{(const void*)w17538, "surroundlife.js:142 function"},
{(const void*)w17645, "surround.js:44 function"},
{(const void*)w17660, "surround.js:59 function"},
{(const void*)w17673, "surround.js:73 function"},
{(const void*)w17682, "surround.js:82 function"},
{(const void*)w17824, "surround.js:241 old3"},
{(const void*)w17829, "surround.js:246 function"},
{(const void*)w17832, "surround.js:247 do"},
{(const void*)w17981, "radio.js:31 turn"},
{(const void*)w18086, "announcer.js:104 function"},
{(const void*)w18118, "stage.js:25 event"},
{(const void*)w18332, "roadaid.js:13 air"},
{(const void*)w18336, "roadaid.js:52 ahead2"},
{(const void*)w18382, "tour.js:66 see"},
{(const void*)w18451, "tour.js:207 function"},
{(const void*)f18465, "tour.js:240 wide_"},
{(const void*)w18575, "pad.js:28 layout"},
{(const void*)w18594, "pad.js:48 function"},
{(const void*)w18623, "builder.js:10 eveningsOf"},
{(const void*)w18657, "story.js:82 none"},
{(const void*)w18733, "story.js:228 tease"},
{(const void*)w18778, "story.js:295 log"},
{(const void*)w18846, "story.js:415 log"},
{(const void*)w18890, "story.js:497 function"},
{(const void*)w18919, "career.js:17 an"},
{(const void*)w18936, "career.js:81 ride5"},
{(const void*)w18965, "career.js:192 known3"},
{(const void*)w19176, "career.js:548 shift"},
{(const void*)w19192, "career.js:555 function"},
{(const void*)w19220, "career.js:580 bottle"},
{(const void*)w19251, "career.js:618 function"},
{(const void*)w19471, "career.js:1044 function"},
{(const void*)w19613, "shoprudy.js:72 function"},
{(const void*)w19735, "shopunder.js:9 heightFor"},
{(const void*)w19778, "shopollie.js:85 stands3"},
{(const void*)w19781, "shopollie.js:85 function"},
{(const void*)w19890, "shopollie.js:191 function"},
{(const void*)w19932, "shopdrive.js:1 plan"},
{(const void*)w20241, "shopshed.js:244 wrecked"},
{(const void*)w20242, "shopshed.js:244 eased"},
{(const void*)w20250, "shoppaint.js:22 function"},
{(const void*)w20347, "shoplife.js:36 at"},
{(const void*)w20375, "shoplife.js:45 function"},
{(const void*)w20381, "shoplife.js:46 function"},
{(const void*)w20460, "shopsound.js:30 new_"},
{(const void*)w20505, "shop.js:33 view"},
{(const void*)w20528, "shop.js:57 function"},
{(const void*)w20532, "shop.js:58 tap"},
{(const void*)w20536, "shop.js:61 next"},
{(const void*)w20572, "shop.js:97 function"},
{(const void*)w20606, "shopview.js:18 function"},
{(const void*)w20692, "shopdeal.js:106 buy"},
{(const void*)w20726, "shopbig.js:67 play"},
{(const void*)w20781, "firstplaces.js:36 lamps"},
{(const void*)w20857, "firstevening.js:7 rng8"},
{(const void*)w20879, "firstevening.js:48 function"},
{(const void*)w21053, "lastweek.js:48 cross"},
{(const void*)w21269, "weekcard.js:179 live"},
{(const void*)w21459, "storyart.js:119 live"},
{(const void*)w21464, "storyart.js:120 ramp"},
{(const void*)w21532, "storyart.js:148 function"},
{(const void*)w21613, "storyart.js:194 function"},
{(const void*)w21615, "storyart.js:194 function"},
{(const void*)w21750, "storyart.js:273 function"},
{(const void*)w21918, "careerview.js:203 function"},
{(const void*)w21920, "careerview.js:208 side7"},
{(const void*)w21936, "careerview.js:238 back_"},
{(const void*)w21948, "careerview.js:250 season"},
{(const void*)f21965, "careerview.js:255 hand7"},
{(const void*)w21983, "storyvoice.js:13 hall4"},
{(const void*)w22034, "main.js:90 function"},
{(const void*)w22147, "main.js:292 easy"},
{(const void*)w22153, "main.js:297 bUp"},
{(const void*)w22216, "main.js:361 noteOf"},
{(const void*)w22295, "main.js:415 function"},
{(const void*)w22320, "main.js:438 feet3"},
{(const void*)w22345, "main.js:452 function"},
{(const void*)w22394, "main.js:515 send"},
{(const void*)w22422, "main.js:529 anim"},
{(const void*)w22511, "main.js:595 higher"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
