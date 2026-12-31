#include "game.hpp"
// r 10206
Value f67(Value n4_7977, Value i_7969) { Globals& G = *now_; 
return ({ const Value t668[] = {get(i_7969, NM(136), SITE(540)), n4_7977, Value(0.0)}; call(G.hash_259, undefined, t668, uint32_t(3)); });
}
Value w67(const Call& c) { (void)c; const Value i_7969 = c.fn->held_()[0]; return Value(f67(c[0], i_7969)); }
// h4 10639
Value f94(Value i_8161, double k_8162, double s2_8138) { Globals& G = *now_; 
return ({ const Value t1014[] = {add(Value((s2_8138 * 131.0)), i_8161), Value(k_8162)}; call(G.hash_259, undefined, t1014, uint32_t(2)); });
}
// note2 10952
Value f120(Value l_8392, Value c2_8393, Value X_8351, Value Y_8352, Value out10_8354, Box* n3_8360) { Globals& G = *now_; 
if (truthy(({ const Value t1199 = ({ const Value t1198 = ({ const Value t1197 = G.quiet2_450; truthy(t1197) ? t1197 : Value(!truthy(l_8392)); }); truthy(t1198) ? t1198 : get(l_8392, NM(248), SITE(831)); }); truthy(t1199) ? t1199 : Value(less(lengthOf(l_8392, SITE(832)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1201 = listOf(({ const Value t1200[] = {get(c2_8393, NM(27), SITE(833))}; call(G.colourOf_448, undefined, t1200, uint32_t(1)); })); Value q2_8394 = element(t1201, 0.0); Value a2_8395 = element(t1201, 1.0); double al_8396 = (num(a2_8395) * num(get(c2_8393, NM(30), SITE(834))));
if (((al_8396 < 0.6) || !equal(get(c2_8393, NM(237), SITE(835)), TX(110)))) {
return undefined;
}
Value x02_8397 = Value(1000000000.0); Value x12_8398 = Value((-1000000000.0)); Value y02_8399 = Value(1000000000.0); Value y12_8400 = Value((-1000000000.0));
{ double i_8402 = 0.0;
for (; ({ double t1203 = i_8402; less(Value(t1203), lengthOf(l_8392, SITE(836)), 0); }); (i_8402 = (i_8402 + 1.0))) {
{
Value X__8403 = ({ const Value t1204[] = {element(element(l_8392, i_8402), 0.0)}; call(X_8351, undefined, t1204, uint32_t(1)); }); Value Y__8404 = ({ const Value t1205[] = {element(element(l_8392, i_8402), 1.0)}; call(Y_8352, undefined, t1205, uint32_t(1)); });
if (less(X__8403, x02_8397, 0)) {
(void)(x02_8397 = X__8403);
}
if (less(X__8403, x12_8398, 1)) {
(void)(x12_8398 = X__8403);
}
if (less(Y__8404, y02_8399, 0)) {
(void)(y02_8399 = Y__8404);
}
if (less(Y__8404, y12_8400, 1)) {
(void)(y12_8400 = Y__8404);
}
}
} }
if ((({ double t1208 = ({ Value t1206 = x12_8398; (num(t1206) - num(x02_8397)); }); (t1208 * ({ Value t1207 = y12_8400; (num(t1207) - num(y02_8399)); })); }) < 0.06)) {
return undefined;
}
Value p_8401 = Value(array());
for (Walk t1209(l_8392); t1209.next();) { const Value t1210 = listOf(t1209.now()); Value x_8405 = element(t1210, 0.0); Value y_8406 = element(t1210, 1.0);
{
Value X__8407 = ({ const Value t1211[] = {x_8405}; call(X_8351, undefined, t1211, uint32_t(1)); }); Value Y__8408 = ({ const Value t1212[] = {y_8406}; call(Y_8352, undefined, t1212, uint32_t(1)); }); Value o_8409 = element(p_8401, (num(lengthOf(p_8401, SITE(837))) - 1.0));
if ((!truthy(o_8409) || (({ double t1213 = std::fabs((num(element(o_8409, 0.0)) - num(X__8407))); (t1213 + std::fabs((num(element(o_8409, 1.0)) - num(Y__8408)))); }) > 0.02))) {
(void)({ const Value t1214 = p_8401; ({ const Value t1215[] = {listed({X__8407, Y__8408})}; invoke(t1214, NM(2), SITE(838), t1215, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_8401, SITE(839)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1216 = out10_8354; ({ const Value t1217[] = {made(SHAPE(20), {p_8401, q2_8394, Value(al_8396), Value(({ const double t1218 = num(n3_8360->v); n3_8360->v = Value((t1218 + 1.0)); t1218; })), get(l_8392, NM(15), SITE(840)), x02_8397, x12_8398, y02_8399, y12_8400})}; invoke(t1216, NM(2), SITE(841), t1217, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 11003
Value w127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8355 = c.fn->held_()[1]; Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8357 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8423 = c[0]; Value b_8424 = c[1]; Value d_8425 = c[2]; Value e_8426 = c[3]; Value x_8427 = c[4]; Value y_8428 = c[5]; 
Value o_8429 = ({ Value t1247; t1247 = ({ const Value t1248 = cur_8358->v; if (t1248.none()) goto L1246; element(t1248, (num(lengthOf(cur_8358->v, SITE(858))) - 1.0)); }); L1246: t1247; });
if (truthy(o_8429)) {
{
Value m3_8430 = f115(self, a2_8423, b_8424, M7_8356); Value q2_8431 = f115(self, d_8425, e_8426, M7_8356); Value z_8432 = f115(self, x_8427, y_8428, M7_8356);
if (({ Value t1249 = lengthOf(cur_8358->v, SITE(859)); less(t1249, Value(G.MOST3_444), 0); })) {
for (Walk t1250(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1250.next();) { Value t_8433 = t1250.now();
(void)({ const Value t1251 = cur_8358->v; ({ const Value t1252[] = {({ const Value t1253 = listed({Value(0.0), Value(1.0)}); ({ const Value t1254[] = {Value(function(w128, "", 1, {t_8433, o_8429, m3_8430, q2_8431, z_8432}, 2))}; invoke(t1253, NM(16), SITE(860), t1254, uint32_t(1)); }); })}; invoke(t1251, NM(2), SITE(861), t1252, uint32_t(1)); }); });
}
} else {
(void)({ const double t1255 = 1.0; set(cur_8358->v, NM(248), Value(t1255), SITE(862)); t1255; });
}
(void)({ const double t1256 = 1.0; set(cur_8358->v, NM(15), Value(t1256), SITE(863)); t1256; });
}
} else {
(void)f116(self, x_8427, y_8428, Value(1.0), cur_8358, subs_8357, M7_8356);
}
(void)({ const Value t1257 = get(own9_8355, NM(243), SITE(864)); ({ const Value t1258[] = {self, a2_8423, b_8424, d_8425, e_8426, x_8427, y_8428}; invoke(t1257, NM(236), SITE(865), t1258, uint32_t(7)); }); });
return undefined;
}
// function 12237
Value w201(const Call& c) { Globals& G = *now_; (void)c;   const Value u_9058 = c.fn->held_()[0]; const Value b_8979 = c.fn->held_()[1]; const Value c2_8980 = c.fn->held_()[2];  Value p_9059 = c[0]; Value i_9060 = c[1]; 
Value y_9061 = ({ Value t2415 = ({ const Value t2412[] = {element(p_9059, 3.0), element(p_9059, 1.0), u_9058}; call(G.mix3_256, undefined, t2412, uint32_t(3)); }); add(t2415, Value((1.2 * num(({ const Value t2413[] = {get(b_8979, NM(140), SITE(1629)), Value(3110.0), Value(({ Value t2414 = element(p_9059, 4.0); (num(t2414) / (num(get(b_8979, NM(217), SITE(1630))) * 0.3)); }))}; call(G.noise_260, undefined, t2413, uint32_t(3)); }))))); }); Value x_9062 = ({ const Value t2416[] = {element(p_9059, 2.0), element(p_9059, 0.0), u_9058}; call(G.mix3_256, undefined, t2416, uint32_t(3)); });
(void)({ const Value t2417 = c2_8980; const Value t2418 = element(t2417, (truthy(i_9060) ? TX(116) : TX(117))); ({ const Value t2419[] = {x_9062, y_9061}; call(t2418, t2417, t2419, uint32_t(2)); }); });
return undefined;
}
// by3 13183
Value f227(Value q2_9295, Value world_9272, Value dom_9283, Value c2_9280) { 
return ({ const Value t2814 = q2_9295; ({ const Value t2815[] = {Value(function(w228, "", 2, {world_9272, dom_9283, c2_9280}, 2))}; invoke(t2814, NM(68), SITE(1850), t2815, uint32_t(1)); }); });
}
// function 20568
Value w343(const Call& c) { (void)c;   const Value r_10099 = c.fn->held_()[0]; const Value L3_10101 = c.fn->held_()[1];  Value __10279 = c[0]; Value i_10280 = c[1]; Value l_10281 = c[2]; 
return Value((({ Value t5130 = ({ Value t5129 = add(i_10280, Value(0.5)); add(t5129, ({ const Value t5127 = r_10099; ({ const Value t5128[] = {Value((-0.14)), Value(0.14)}; invoke(t5127, NM(457), SITE(3237), t5128, uint32_t(2)); }); })); }); (num(t5130) / num(lengthOf(l_10281, SITE(3238)))); }) * num(L3_10101)));
}
// function 20721
Value w376(const Call& c) { (void)c;     Value z_10378 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_10378, 0.0)))), element(z_10378, 2.0)});
}
// laneEnds 20833
Value f444(Value a2_10587, Value b_10588, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064, Box* land2_10030, Box* REG_10031) { 
Value out10_10589 = Value(array());
Box* c2_10590 = box(f436(a2_10587, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064));
{ double n3_10591 = 0.0;
for (; truthy(({ const bool t5518 = (n3_10591 < 9.0); !t5518 ? Value(t5518) : c2_10590->v; })); (n3_10591 = (n3_10591 + 1.0))) {
{
Value l_10592 = ({ const Value t5520 = c2_10590->v; Value t5519 = get(t5520, NM(532), SITE(3572)); if (!truthy(t5519)) { t5519 = ({ const Value t5521 = Value(function(w445, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10590), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2)); call(t5521, undefined, nullptr, uint32_t(0)); }); set(t5520, NM(532), t5519, SITE(3573)); } t5519; });
for (Walk t5522(l_10592); t5522.next();) { Value q2_10602 = t5522.now();
if ((less(get(q2_10602, NM(78), SITE(3574)), a2_10587, 3) && less(get(q2_10602, NM(78), SITE(3575)), b_10588, 2))) {
(void)({ const Value t5523 = out10_10589; ({ const Value t5524[] = {q2_10602}; invoke(t5523, NM(2), SITE(3576), t5524, uint32_t(1)); }); });
}
}
if (less(get(c2_10590->v, NM(76), SITE(3577)), b_10588, 3)) {
break;
}
(void)(c2_10590->v = f436(add(get(c2_10590->v, NM(76), SITE(3578)), Value(1.0)), here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064));
}
} }
return out10_10589;
}
Value w444(const Call& c) { (void)c; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f444(c[0], c[1], find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064, land2_10030, REG_10031)); }
// lanes2 20861
Value f449(Value s2_10609, Value across3_10076, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064, Box* land2_10030, Box* REG_10031) { 
return get(f442(s2_10609, find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064, land2_10030, REG_10031), NM(534), SITE(3612));
}
Value w449(const Call& c) { (void)c; const Value across3_10076 = c.fn->held_()[0]; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f449(c[0], across3_10076, find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064, land2_10030, REG_10031)); }
// function 20971
Value w476(const Call& c) { (void)c;   const double x_10691 = num(c.fn->held_()[0]);  Value w_10692 = c[0]; 
return Value((less(Value(x_10691), get(w_10692, NM(7), SITE(3666)), 3) && less(Value(x_10691), get(w_10692, NM(76), SITE(3667)), 0)));
}
// ride2 21127
Value f486(Value o_10795, Value to_10796, double acc_10797, double top3_10798, Value kind3_10799, Value dt_10800) { Globals& G = *now_; 
if (({ Value t5703 = get(o_10795, NM(557), SITE(3696)); equal(t5703, ({ 0.0; undefined; })); })) {
(void)({ const double t5705 = ({ const double t5704 = 0.0; set(o_10795, NM(558), Value(t5704), SITE(3697)); t5704; }); set(o_10795, NM(557), Value(t5705), SITE(3698)); t5705; });
}
(void)({ const Value t5707 = o_10795; Value t5706 = get(t5707, NM(559), SITE(3699)); if (t5706.none()) { t5706 = Value(0.0); set(t5707, NM(559), t5706, SITE(3700)); } t5706; });
if (!less(dt_10800, Value(0.0), 1)) {
return undefined;
}
{
double most_10809 = (0.13 * num(({ const Value t5708 = get(o_10795, NM(187), SITE(3701)); !t5708.none() ? t5708 : Value(14.0); })));
if ((std::fabs(num(({ const Value t5709 = get(o_10795, NM(556), SITE(3702)); truthy(t5709) ? t5709 : Value(0.0); }))) > most_10809)) {
{
(void)({ const double t5710 = (Jsign(num(get(o_10795, NM(556), SITE(3703)))) * most_10809); set(o_10795, NM(556), Value(t5710), SITE(3704)); t5710; });
(void)({ const Value t5711 = null; set(o_10795, NM(512), t5711, SITE(3705)); t5711; });
}
}
}
Value C6_10801 = get(o_10795, NM(512), SITE(3706));
if (truthy(({ const Value t5718 = ({ const Value t5716 = ({ const Value t5715 = ({ const Value t5712 = C6_10801; !truthy(t5712) ? t5712 : Value(!truthy(get(C6_10801, NM(127), SITE(3707)))); }); !truthy(t5715) ? t5715 : Value((({ Value t5714 = get(C6_10801, NM(560), SITE(3708)); (num(t5714) * num(({ const Value t5713 = get(o_10795, NM(556), SITE(3709)); truthy(t5713) ? t5713 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t5716) ? t5716 : Value((std::fabs(num(get(C6_10801, NM(560), SITE(3710)))) > 0.0001)); }); !truthy(t5718) ? t5718 : Value((std::fabs(({ Value t5717 = get(C6_10801, NM(7), SITE(3711)); (num(t5717) - num(get(o_10795, NM(54), SITE(3712)))); })) > 1e-7)); }))) {
(void)({ const double t5719 = 0.4; set(o_10795, NM(409), Value(t5719), SITE(3713)); t5719; });
} else {
if (less(get(o_10795, NM(409), SITE(3714)), Value(0.0), 1)) {
(void)({ const Value t5720 = o_10795; const Value t5722 = get(t5720, NM(409), SITE(3715)); const double t5723 = (num(t5722) - num(dt_10800)); set(t5720, NM(409), Value(t5723), SITE(3716)); t5723; });
}
}
if (less(get(o_10795, NM(409), SITE(3717)), Value(0.0), 1)) {
(void)(to_10796 = ({ 0.0; undefined; }));
}
bool free4_10802 = ({ Value t5724 = to_10796; equal(t5724, ({ 0.0; undefined; })); });
if (truthy(({ const Value t5739 = ({ const Value t5736 = ({ const Value t5734 = ({ const Value t5730 = ({ const Value t5728 = ({ const Value t5726 = ({ const bool t5725 = !truthy(C6_10801); t5725 ? Value(t5725) : get(C6_10801, NM(127), SITE(3718)); }); truthy(t5726) ? t5726 : Value(!equal(get(C6_10801, NM(498), SITE(3719)), Value(free4_10802))); }); truthy(t5728) ? t5728 : Value((!free4_10802 && (std::fabs(({ Value t5727 = get(C6_10801, NM(533), SITE(3720)); (num(t5727) - num(to_10796)); })) > 0.004))); }); truthy(t5730) ? t5730 : Value(({ Value t5729 = kind3_10799; less(t5729, get(C6_10801, NM(57), SITE(3721)), 1); })); }); truthy(t5734) ? t5734 : Value(((!free4_10802 && (({ Value t5731 = get(C6_10801, NM(561), SITE(3722)); (num(t5731) - num(get(C6_10801, NM(152), SITE(3723)))); }) > 0.5)) && (({ double t5732 = top3_10798; (t5732 > (num(get(C6_10801, NM(13), SITE(3724))) * 1.25)); }) || ({ double t5733 = acc_10797; (t5733 > (num(get(C6_10801, NM(562), SITE(3725))) * 1.25)); })))); }); truthy(t5736) ? t5736 : Value((std::fabs(({ Value t5735 = get(C6_10801, NM(7), SITE(3726)); (num(t5735) - num(get(o_10795, NM(54), SITE(3727)))); })) > 0.000001)); }); truthy(t5739) ? t5739 : Value((std::fabs(({ Value t5738 = get(C6_10801, NM(560), SITE(3728)); (num(t5738) - num(({ const Value t5737 = get(o_10795, NM(556), SITE(3729)); truthy(t5737) ? t5737 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_10810 = (free4_10802 ? ({ Value t5741 = get(o_10795, NM(54), SITE(3730)); add(t5741, Value((num(({ const Value t5740 = get(o_10795, NM(556), SITE(3731)); truthy(t5740) ? t5740 : Value(0.0); })) * 0.4))); }) : to_10796); double d_10811 = ({ double t5742 = (num(goal_10810) - num(get(o_10795, NM(54), SITE(3732)))); (t5742 * G.LANE2_836); });
if (((((std::fabs(d_10811) < 0.004) && (std::fabs(num(({ const Value t5743 = get(o_10795, NM(556), SITE(3733)); truthy(t5743) ? t5743 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_10795, NM(557), SITE(3734)))) < 0.002)) && (std::fabs(num(get(o_10795, NM(558), SITE(3735)))) < 0.01))) {
{
(void)({ const Value t5744 = goal_10810; set(o_10795, NM(54), t5744, SITE(3736)); t5744; });
(void)({ const double t5748 = ({ const double t5747 = ({ const double t5746 = ({ const double t5745 = 0.0; set(o_10795, NM(559), Value(t5745), SITE(3737)); t5745; }); set(o_10795, NM(558), Value(t5746), SITE(3738)); t5746; }); set(o_10795, NM(557), Value(t5747), SITE(3739)); t5747; }); set(o_10795, NM(556), Value(t5748), SITE(3740)); t5748; });
(void)({ const Value t5749 = null; set(o_10795, NM(512), t5749, SITE(3741)); t5749; });
return undefined;
}
}
if (truthy(({ const Value t5751 = C6_10801; !truthy(t5751) ? t5751 : Value(({ Value t5750 = get(C6_10801, NM(57), SITE(3742)); less(t5750, kind3_10799, 1); })); }))) {
{
(void)(kind3_10799 = get(C6_10801, NM(57), SITE(3743)));
(void)(acc_10797 = ({ double t5752 = acc_10797; Jmax(t5752, num(get(C6_10801, NM(562), SITE(3744)))); }));
(void)(top3_10798 = ({ double t5753 = top3_10798; Jmax(t5753, num(get(C6_10801, NM(13), SITE(3745)))); }));
}
}
(void)(C6_10801 = ({ const Value t5756 = ({ double t5754 = acc_10797; double t5755 = top3_10798; f485(o_10795, d_10811, Value(t5754), t5755, kind3_10799); }); set(o_10795, NM(512), t5756, SITE(3746)); t5756; }));
(void)({ Value t5758 = C6_10801; ({ const double t5757 = acc_10797; set(t5758, NM(562), Value(t5757), SITE(3747)); t5757; }); });
(void)({ Value t5760 = C6_10801; ({ const double t5759 = top3_10798; set(t5760, NM(13), Value(t5759), SITE(3748)); t5759; }); });
(void)({ Value t5762 = C6_10801; ({ const Value t5761 = to_10796; set(t5762, NM(533), t5761, SITE(3749)); t5761; }); });
(void)({ const Value t5763 = goal_10810; set(C6_10801, NM(563), t5763, SITE(3750)); t5763; });
(void)({ const bool t5764 = free4_10802; set(C6_10801, NM(498), Value(t5764), SITE(3751)); t5764; });
(void)({ Value t5766 = C6_10801; ({ const Value t5765 = kind3_10799; set(t5766, NM(57), t5765, SITE(3752)); t5765; }); });
(void)({ Value t5768 = C6_10801; ({ const Value t5767 = get(o_10795, NM(54), SITE(3753)); set(t5768, NM(254), t5767, SITE(3754)); t5767; }); });
(void)({ const double t5769 = 0.0; set(C6_10801, NM(152), Value(t5769), SITE(3755)); t5769; });
}
}
Value p0_10803 = get(o_10795, NM(557), SITE(3756)); Value w0_10804 = ({ const Value t5770 = get(o_10795, NM(559), SITE(3757)); truthy(t5770) ? t5770 : Value(0.0); }); Value x02_10805 = get(o_10795, NM(54), SITE(3758)); Value v0_10806 = ({ const Value t5771 = get(o_10795, NM(556), SITE(3759)); truthy(t5771) ? t5771 : Value(0.0); });
(void)({ const Value t5772 = C6_10801; const Value t5774 = get(t5772, NM(152), SITE(3760)); const Value t5775 = add(t5774, dt_10800); set(t5772, NM(152), t5775, SITE(3761)); t5775; });
if (({ Value t5776 = get(C6_10801, NM(152), SITE(3762)); less(t5776, get(C6_10801, NM(561), SITE(3763)), 3); })) {
{
(void)({ const Value t5777 = get(C6_10801, NM(563), SITE(3764)); set(o_10795, NM(54), t5777, SITE(3765)); t5777; });
(void)({ const double t5780 = ({ const double t5779 = ({ const double t5778 = 0.0; set(o_10795, NM(558), Value(t5778), SITE(3766)); t5778; }); set(o_10795, NM(557), Value(t5779), SITE(3767)); t5779; }); set(o_10795, NM(556), Value(t5780), SITE(3768)); t5780; });
}
} else {
{
const Value t5783 = listOf(({ const Value t5781[] = {C6_10801, Value(({ Value t5782 = get(C6_10801, NM(152), SITE(3769)); (num(t5782) / num(get(C6_10801, NM(561), SITE(3770)))); }))}; call(G.at2_847, undefined, t5781, uint32_t(2)); })); Value x_10812 = element(t5783, 0.0); Value v_10813 = element(t5783, 1.0); Value a2_10814 = element(t5783, 2.0); Value j_10815 = element(t5783, 3.0);
(void)({ const Value t5785 = ({ Value t5784 = get(C6_10801, NM(254), SITE(3771)); add(t5784, Value((num(x_10812) / G.LANE2_836))); }); set(o_10795, NM(54), t5785, SITE(3772)); t5785; });
(void)({ const double t5786 = (num(v_10813) / G.LANE2_836); set(o_10795, NM(556), Value(t5786), SITE(3773)); t5786; });
(void)({ const double t5787 = std::atan((num(a2_10814) / G.G3_835)); set(o_10795, NM(557), Value(t5787), SITE(3774)); t5787; });
(void)({ const Value t5789 = ({ const Value t5788[] = {a2_10814, j_10815}; call(G.tipOf_848, undefined, t5788, uint32_t(2)); }); set(o_10795, NM(558), t5789, SITE(3775)); t5789; });
}
}
double w_10807 = ((num(get(o_10795, NM(557), SITE(3776))) - num(p0_10803)) / num(dt_10800)); Value k_10808 = ({ const Value t5790[] = {({ const Value t5791[] = {Value(w_10807), Value((num(w0_10804) - (G.HAND_842 * num(dt_10800)))), add(w0_10804, Value((G.HAND_842 * num(dt_10800))))}; call(G.clamp4_255, undefined, t5791, uint32_t(3)); }), Value((-G.MAX_841)), Value(G.MAX_841)}; call(G.clamp4_255, undefined, t5790, uint32_t(3)); });
(void)({ const Value t5792 = k_10808; set(o_10795, NM(559), t5792, SITE(3777)); t5792; });
if ((std::fabs((num(k_10808) - w_10807)) > 0.02)) {
{
(void)({ const Value t5793 = k_10808; set(o_10795, NM(558), t5793, SITE(3778)); t5793; });
(void)({ const Value t5794 = add(p0_10803, Value((num(k_10808) * num(dt_10800)))); set(o_10795, NM(557), t5794, SITE(3779)); t5794; });
(void)({ const Value t5797 = add(v0_10806, Value((({ double t5796 = ({ double t5795 = G.G3_835; (t5795 * std::tan(num(get(o_10795, NM(557), SITE(3780))))); }); (t5796 / G.LANE2_836); }) * num(dt_10800)))); set(o_10795, NM(556), t5797, SITE(3781)); t5797; });
(void)({ const Value t5798 = add(x02_10805, Value(((num(add(v0_10806, get(o_10795, NM(556), SITE(3782)))) / 2.0) * num(dt_10800)))); set(o_10795, NM(54), t5798, SITE(3783)); t5798; });
(void)({ const bool t5799 = true; set(C6_10801, NM(127), Value(t5799), SITE(3784)); t5799; });
return undefined;
}
}
(void)({ Value t5801 = C6_10801; ({ const Value t5800 = get(o_10795, NM(54), SITE(3785)); set(t5801, NM(7), t5800, SITE(3786)); t5800; }); });
(void)({ Value t5803 = C6_10801; ({ const Value t5802 = get(o_10795, NM(556), SITE(3787)); set(t5803, NM(560), t5802, SITE(3788)); t5802; }); });
return undefined;
}
// caps 27214
Value f591(Value l2_11810, double more7_11811, double least_11812, Value c2_11747) { Globals& G = *now_; 
(void)({ const Value t8036 = c2_11747; invoke(t8036, NM(179), SITE(5494), nullptr, uint32_t(0)); });
for (Walk t8037(l2_11810); t8037.next();) { const Value t8038 = listOf(t8037.now()); Value p_11813 = element(t8038, 0.0); Value T5_11814 = element(t8038, 1.0);
{
double r_11815 = (num(({ const Value t8039[] = {add(T5_11814, Value(more7_11811)), Value(least_11812)}; call(G.max2_1068, undefined, t8039, uint32_t(2)); })) / 2.0);
{ double i_11816 = 0.0;
for (; ({ double t8042 = i_11816; less(Value(t8042), ({ const Value t8041[] = {Value(1.0), Value((num(lengthOf(p_11813, SITE(5495))) - 1.0))}; call(G.max2_1068, undefined, t8041, uint32_t(2)); }), 0); }); (i_11816 = (i_11816 + 1.0))) {
{
const Value t8043 = listOf(element(p_11813, i_11816)); Value x02_11817 = element(t8043, 0.0); Value y02_11818 = element(t8043, 1.0); const Value t8045 = listOf(({ const Value t8044 = element(p_11813, (i_11816 + 1.0)); truthy(t8044) ? t8044 : element(p_11813, i_11816); })); Value x12_11819 = element(t8045, 0.0); Value y12_11820 = element(t8045, 1.0); double t2_11821 = ({ double t8046 = (num(y12_11820) - num(y02_11818)); std::atan2(t8046, (num(x12_11819) - num(x02_11817))); });
(void)({ const Value t8047 = c2_11747; ({ const Value t8048[] = {add(x12_11819, Value((r_11815 * num(({ const Value t8049[] = {Value(t2_11821)}; call(G.sin2_1065, undefined, t8049, uint32_t(1)); }))))), Value((num(y12_11820) - (r_11815 * num(({ const Value t8050[] = {Value(t2_11821)}; call(G.cos2_1066, undefined, t8050, uint32_t(1)); })))))}; invoke(t8047, NM(186), SITE(5496), t8048, uint32_t(2)); }); });
(void)({ const Value t8051 = c2_11747; ({ const Value t8052[] = {x12_11819, y12_11820, Value(r_11815), Value((t2_11821 - (num(G.PI3_1070) / 2.0))), Value((t2_11821 + (num(G.PI3_1070) / 2.0)))}; invoke(t8051, NM(195), SITE(5497), t8052, uint32_t(5)); }); });
(void)({ const Value t8053 = c2_11747; ({ const Value t8054[] = {x02_11817, y02_11818, Value(r_11815), Value((t2_11821 + (num(G.PI3_1070) / 2.0))), Value((t2_11821 + (num(G.PI3_1070) * 1.5)))}; invoke(t8053, NM(195), SITE(5498), t8054, uint32_t(5)); }); });
(void)({ const Value t8055 = c2_11747; invoke(t8055, NM(184), SITE(5499), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// leg3 28390
Value f719(Value l_12131, Box* c2_12004) { 
(void)({ Value t9366 = c2_12004->v; Value t9367 = get(l_12131, NM(253), SITE(6125)); f715(t9366, t9367, get(l_12131, NM(4), SITE(6126))); });
return undefined;
}
Value w719(const Call& c) { (void)c; Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f719(c[0], c2_12004)); }
// tameLeaves 31127
Value f808(Value t_12936) { 
for (Keys t12522(t_12936); t12522.next();) { Value k_12937 = t12522.now();
(void)({ const Value t12523 = f806(element(t_12936, k_12937), false); put(t_12936, k_12937, t12523); t12523; });
}
return t_12936;
}
// filler 33480
Value f918(Value K_13602, Value i_13603, Value me_13604, Value s2_13605, Value len2_13606, Value ahead3_13607) { Globals& G = *now_; if (missing(ahead3_13607)) ahead3_13607 = Value(false); 
if ((!truthy(me_13604) || (!equal(get(me_13604, NM(549), SITE(9104)), TX(107)) && !truthy(({ const bool t14089 = equal(get(me_13604, NM(549), SITE(9105)), TX(748)); !t14089 ? Value(t14089) : get(me_13604, NM(217), SITE(9106)); }))))) {
return null;
}
const Value t14090 = K_13602; needObject(t14090); Value c2_13608 = get(t14090, NM(159), SITE(9107)); double z_13609 = 17.35; const Value t14092 = listOf(({ const Value t14091[] = {len2_13606}; call(G.capOf_1317, undefined, t14091, uint32_t(1)); })); Value x_13610 = element(t14092, 0.0); Value near13_13611 = element(t14092, 1.0); double px3_13612 = ({ Value t14094 = ({ const Value t14093[] = {i_13603, get(me_13604, NM(927), SITE(9108))}; call(G.dockAt_817, undefined, t14093, uint32_t(2)); }); (num(t14094) - num(get(i_13603, NM(78), SITE(9109)))); });
return listed({Value(z_13609), Value(function(w919, "", 0, {K_13602, Value(z_13609), i_13603, s2_13605, x_13610, Value(px3_13612), ahead3_13607, near13_13611, c2_13608, me_13604}, 2))});
}
// function 33483
Value w919(const Call& c) { Globals& G = *now_; (void)c;   const Value K_13602 = c.fn->held_()[0]; const double z_13609 = num(c.fn->held_()[1]); const Value i_13603 = c.fn->held_()[2]; const Value s2_13605 = c.fn->held_()[3]; const Value x_13610 = c.fn->held_()[4]; const double px3_13612 = num(c.fn->held_()[5]); const Value ahead3_13607 = c.fn->held_()[6]; const Value near13_13611 = c.fn->held_()[7]; const Value c2_13608 = c.fn->held_()[8]; const Value me_13604 = c.fn->held_()[9];   
double m3_13613 = ({ Value t14095 = get(K_13602, NM(201), SITE(9110)); (num(t14095) / num(add(Value(z_13609), get(K_13602, NM(313), SITE(9111))))); }); Value sx_13615 = add(Value((num(s2_13605) - num(get(i_13603, NM(78), SITE(9112))))), x_13610); Value a2_13616 = f920(Value((px3_13612 + 0.4)), 1.4, get(G.AT2_1291, NM(920), SITE(9113)), K_13602, i_13603); Value b_13617 = (truthy(ahead3_13607) ? f920(add(sx_13615, Value(0.98)), 0.9, Value(z_13609), K_13602, i_13603) : f920(add(sx_13615, Value(0.1)), 0.86, Value(16.8), K_13602, i_13603)); Value mid5_13618 = (truthy(ahead3_13607) ? f920(add(sx_13615, Value(0.1)), (-0.35), Value(z_13609), K_13602, i_13603) : f920(Value((num(add(Value(px3_13612), sx_13615)) / 2.0)), 0.15, Value(17.4), K_13602, i_13603));
if (truthy(ahead3_13607)) {
{
Value q2_13625 = f920(Value(((num(sx_13615) - 0.55) - num(near13_13611))), 1.3, Value(z_13609), K_13602, i_13603);
(void)({ const Value t14096 = element(q2_13625, 0.0); put(a2_13616, Value(0.0), t14096); t14096; });
(void)({ const Value t14097 = element(q2_13625, 1.0); put(a2_13616, Value(1.0), t14097); t14097; });
}
}
(void)({ const Value t14100 = ({ const Value t14098 = K_13602; ({ const Value t14099[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t14098, NM(262), SITE(9114), t14099, uint32_t(1)); }); }); set(c2_13608, NM(178), t14100, SITE(9115)); t14100; });
(void)({ const double t14101 = Jmax(1.2, (0.07 * m3_13613)); set(c2_13608, NM(182), Value(t14101), SITE(9116)); t14101; });
if (equal(get(me_13604, NM(549), SITE(9117)), TX(107))) {
{
(void)({ const Value t14102 = c2_13608; invoke(t14102, NM(179), SITE(9118), nullptr, uint32_t(0)); });
(void)({ const Value t14103 = c2_13608; ({ Arr* t14104 = array(1); spread(t14104, a2_13616); const Value t14104r = invoke(t14103, NM(186), SITE(9119), t14104->a, uint32_t(t14104->n)); keep(t14104); t14104r; }); });
(void)({ const Value t14105 = c2_13608; ({ Arr* t14106 = array(2); spread(t14106, mid5_13618); spread(t14106, b_13617); const Value t14106r = invoke(t14105, NM(242), SITE(9120), t14106->a, uint32_t(t14106->n)); keep(t14106); t14106r; }); });
(void)({ const Value t14107 = c2_13608; invoke(t14107, NM(183), SITE(9121), nullptr, uint32_t(0)); });
}
}
const Value t14108 = listOf(f920(add(sx_13615, Value(0.55)), 0.0, Value(z_13609), K_13602, i_13603)); Value X_13619 = element(t14108, 0.0); Value Y_13620 = element(t14108, 1.0); Value tint4_13621 = Value(function(w921, "tint4", 1, {K_13602}, 2));
(void)f586(c2_13608, X_13619, Y_13620, Value(m3_13613), ({ Obj* t14109 = object(7); t14109->put(NM(143), (equal(get(me_13604, NM(549), SITE(9122)), TX(107)) ? TX(107) : TX(69))); t14109->put(NM(144), Value((truthy(ahead3_13607) ? 1.0 : (-1.0)))); t14109->put(NM(153), get(K_13602, NM(153), SITE(9123))); copyInto(t14109, G.DRIVER_1316); copyInto(t14109, ((equal(get(get(get(K_13602, NM(149), SITE(9124)), NM(79), SITE(9125)), NM(50), SITE(9126)), TX(64)) && !truthy(({ const Value t14112 = get(get(K_13602, NM(149), SITE(9127)), NM(79), SITE(9128)); ({ const Value t14113[] = {get(K_13602, NM(149), SITE(9129)), get(i_13603, NM(78), SITE(9130))}; invoke(t14112, NM(384), SITE(9131), t14113, uint32_t(2)); }); }))) ? ({ const Value t14110[] = {K_13602, ({ Obj* t14111 = object(2); copyInto(t14111, G.DRIVER_1316); t14111->put(NM(57), TX(727)); Value{t14111}; })}; call(G.outfit_1259, undefined, t14110, uint32_t(2)); }) : Value(0.0))); t14109->put(NM(317), tint4_13621); t14109->put(NM(49), ({ const Value t14114 = K_13602; ({ const Value t14115[] = {({ const Value t14116 = K_13602; ({ const Value t14117[] = {get(K_13602, NM(49), SITE(9132)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t14116, NM(263), SITE(9133), t14117, uint32_t(3)); }); }), Value(0.85)}; invoke(t14114, NM(262), SITE(9134), t14115, uint32_t(2)); }); })); Value{t14109}; }));
return undefined;
}
// n 34570
Value w1062(const Call& c) { (void)c;     Value S37_14088 = c[0]; 
return ({ const Value t15988 = S37_14088; ({ const Value t15989[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t15988, NM(959), SITE(10247), t15989, uint32_t(4)); }); });
}
// function 34590
static Sleeper g1064(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14092 = c[0]; 
(void)(co_await Each{({ const Value t16025 = ({ const Value t16024[] = {TX(1101), made(SHAPE(131), {(equal(get(get(S37_14092, NM(979), SITE(10275)), NM(79), SITE(10276)), TX(36)) ? listed({TX(1103)}) : listed({TX(1104)}))})}; call(G.roofBird_1342, undefined, t16024, uint32_t(2)); }); ({ const Value t16026[] = {S37_14092}; call(t16025, undefined, t16026, uint32_t(1)); }); })});
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34841
static Sleeper g1109(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_14183 = c.fn->held_()[0]; const Value S37_14181 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16542 = m3_14183; ({ const Value t16543[] = {add(element(get(S37_14181, NM(347), SITE(10650)), 1.0), Value(1.0)), get(m3_14183, NM(138), SITE(10651)), made(SHAPE(208), {Value(3.0)})}; invoke(t16542, NM(958), SITE(10652), t16543, uint32_t(3)); }); })});
(void)({ const bool t16544 = true; set(m3_14183, NM(968), Value(t16544), SITE(10653)); t16544; });
co_return undefined;
}
Value w1109(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1109(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34905
Value w1118(const Call& c) { (void)c;     Value S37_14206 = c[0]; 
return ({ Obj* t16660 = object(3); copyInto(t16660, ({ const Value t16661 = S37_14206; ({ const Value t16662[] = {TX(812)}; invoke(t16661, NM(949), SITE(10743), t16662, uint32_t(1)); }); })); t16660->put(NM(103), Value(4.0)); t16660->put(NM(104), ({ const Value t16663 = S37_14206; ({ const Value t16664[] = {TX(933), TX(1044), TX(932)}; invoke(t16663, NM(959), SITE(10744), t16664, uint32_t(3)); }); })); Value{t16660}; });
}
// function 36184
Value w1281(const Call& c) { (void)c;   const Value S37_14572 = c.fn->held_()[0];  Value a2_14576 = c[0]; Value i_14577 = c[1]; 
return ({ const Value t19514 = Value(function(w1282, "", 0, {a2_14576, S37_14572, i_14577}, 0)); call(t19514, undefined, nullptr, uint32_t(0)); });
}
// function 36818
Value w1359(const Call& c) { (void)c;   const Value S37_14756 = c.fn->held_()[0];  Value dx_14758 = c[0]; Value i_14759 = c[1]; 
Value a2_14760 = ({ const Value t20735 = S37_14756; ({ const Value t20736[] = {({ const Value t20737 = S37_14756; ({ const Value t20738[] = {TX(40), TX(765), TX(765)}; invoke(t20737, NM(959), SITE(13449), t20738, uint32_t(3)); }); }), TX(13)}; invoke(t20735, NM(960), SITE(13450), t20736, uint32_t(2)); }); });
(void)({ const Value t20739 = a2_14760; const Value t20741 = get(t20739, NM(7), SITE(13451)); const double t20742 = (num(t20741) - (num(i_14759) * 0.8)); set(t20739, NM(7), Value(t20742), SITE(13452)); t20742; });
(void)({ const Value t20743 = add(get(S37_14756, NM(7), SITE(13453)), dx_14758); set(a2_14760, NM(533), t20743, SITE(13454)); t20743; });
return a2_14760;
}
// function 36923
static Sleeper g1374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_14797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_14795 = c.fn->held_()[1]; const Value b_14796 = c.fn->held_()[2];  
while (truthy(on13_14797->v)) {
{
(void)({ const Value t20986 = l_14795; ({ const Value t20987[] = {Value(function(w1375, "", 2, {b_14796}, 2))}; invoke(t20986, NM(21), SITE(13611), t20987, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 37252
Value f1408(Value id_14912, double r_14913, Value o_14914, Value f3_14915, Value P15_14908) { 
return ({ const Value t21623[] = {id_14912, Value(r_14913), ({ Obj* t21624 = object(5); t21624->put(NM(941), listed({TX(64)})); t21624->put(NM(350), Value(1.0)); t21624->put(NM(957), Value(1.0)); t21624->put(NM(519), Value(true)); copyInto(t21624, o_14914); Value{t21624}; }), f3_14915}; call(P15_14908, undefined, t21623, uint32_t(4)); });
}
// function 39384
Value w1533(const Call& c) { (void)c;   const Value S37_15299 = c.fn->held_()[0];  Value a2_15306 = c[0]; 
return ({ const Value t24065 = a2_15306; ({ const Value t24066[] = {({ const Value t24067 = S37_15299; ({ const Value t24068[] = {TX(1218), TX(883), TX(1432)}; invoke(t24067, NM(959), SITE(15630), t24068, uint32_t(3)); }); }), Value(7.0)}; invoke(t24065, NM(962), SITE(15631), t24066, uint32_t(2)); }); });
}
// function 47511
Value w1720(const Call& c) { (void)c;     Value f3_16700 = c[0]; 
return Value((!equal(get(f3_16700, NM(57), SITE(17794)), TX(1532)) && !equal(get(f3_16700, NM(57), SITE(17795)), TX(1533))));
}
// function 47631
Value w1725(const Call& c) { (void)c;     Value h4_16781 = c[0]; 
return h4_16781;
}
// mean 50359
double f1809(double i_17588, double j_17589, double r__17541, Value Q5_17540) { Globals& G = *now_; 
double a3_17590 = Jmax(0.0, (i_17588 - r__17541)); double b_17591 = Jmin(G.GW_1648, ((i_17588 + r__17541) + 1.0)); double e_17592 = Jmax(0.0, (j_17589 - r__17541)); double g_17593 = Jmin(G.GH_1649, ((j_17589 + r__17541) + 1.0)); double W_2_17594 = (G.GW_1648 + 1.0);
return (num(({ double t29556 = ({ double t29555 = ({ Value t29554 = element(Q5_17540, ((g_17593 * W_2_17594) + b_17591)); (num(t29554) - num(element(Q5_17540, ((e_17592 * W_2_17594) + b_17591)))); }); (t29555 - num(element(Q5_17540, ((g_17593 * W_2_17594) + a3_17590)))); }); add(Value(t29556), element(Q5_17540, ((e_17592 * W_2_17594) + a3_17590))); })) / ((b_17591 - a3_17590) * (g_17593 - e_17592)));
}
// cyl2 54851
Value f1870(double a2_18231, Value p_18227, Value hot3_18229, Value s2_18228) { Globals& G = *now_; 
double c2_18232 = std::cos(a2_18231); double z_18233 = std::fabs(std::sin(a2_18231)); double y02_18234 = (0.2 * c2_18232); double y12_18235 = (0.62 * c2_18232); double w_18236 = 0.13; double lo_18237 = (Jmin(y02_18234, y12_18235) - ((w_18236 * z_18233) * 0.8)); double hi_18238 = (Jmax(y02_18234, y12_18235) + ((w_18236 * z_18233) * 0.8)); Value G17_18239 = ({ const Value t30631 = p_18227; ({ const Value t30632[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1751)}), listed({Value(0.45), TX(1773)}), listed({Value(1.0), TX(1772)})}; invoke(t30631, NM(265), SITE(20059), t30632, uint32_t(7)); }); });
(void)({ const Value t30633 = p_18227; ({ const Value t30634[] = {Value((-0.13)), Value(lo_18237), Value(0.26), Value((hi_18238 - lo_18237)), G17_18239, G.INK5_1809, Value(0.02)}; invoke(t30633, NM(157), SITE(20060), t30634, uint32_t(7)); }); });
{ double y_18240 = (lo_18237 + 0.02);
for (; (y_18240 < hi_18238); (void)(y_18240 = (y_18240 + 0.026))) {
(void)({ const Value t30636 = p_18227; ({ const Value t30637[] = {listed({listed({Value((-0.135)), Value(y_18240)}), listed({Value(0.135), Value(y_18240)})}), TX(1765), Value(0.007)}; invoke(t30636, NM(203), SITE(20061), t30637, uint32_t(3)); }); });
} }
if (less(hot3_18229, Value(0.02), 1)) {
(void)({ const Value t30638 = p_18227; ({ const Value t30639[] = {Value((num(hot3_18229) * 0.55)), Value(function(w1871, "", 1, {Value(lo_18237), Value(hi_18238)}, 2))}; invoke(t30638, NM(1025), SITE(20062), t30639, uint32_t(2)); }); });
}
if ((z_18233 > 0.7)) {
{
(void)({ const Value t30640 = p_18227; ({ const Value t30641[] = {Value(0.0), Value(((lo_18237 + hi_18238) / 2.0)), Value(0.085), TX(1774)}; invoke(t30640, NM(142), SITE(20063), t30641, uint32_t(4)); }); });
for (Walk t30642(listed({Value((-1.0)), Value(1.0)})); t30642.next();) { Value d_18242 = t30642.now();
(void)({ const Value t30643 = p_18227; ({ const Value t30644[] = {Value(((num(d_18242) * 0.075) - 0.04)), Value((((lo_18237 + hi_18238) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1749), G.INK5_1809, Value(0.02)}; invoke(t30643, NM(157), SITE(20064), t30644, uint32_t(7)); }); });
}
}
} else {
{
double q2_18243 = ((c2_18232 > 0.0) ? hi_18238 : lo_18237);
(void)({ const Value t30645 = p_18227; ({ const Value t30646[] = {Value((-0.11)), Value((q2_18243 - ((c2_18232 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1749), G.INK5_1809, Value(0.015)}; invoke(t30645, NM(157), SITE(20065), t30646, uint32_t(7)); }); });
(void)({ const Value t30647 = p_18227; ({ const Value t30648[] = {Value(0.01), Value((q2_18243 - ((c2_18232 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1749), G.INK5_1809, Value(0.015)}; invoke(t30647, NM(157), SITE(20066), t30648, uint32_t(7)); }); });
(void)({ const Value t30649 = p_18227; ({ const Value t30650[] = {listed({listed({Value(0.12), Value(((c2_18232 > 0.0) ? lo_18237 : hi_18238))}), listed({Value(0.1), Value(q2_18243)})}), TX(1766), Value(0.014)}; invoke(t30649, NM(203), SITE(20067), t30650, uint32_t(3)); }); });
}
}
if (((c2_18232 < 0.0) && !equal(get(s2_18228, NM(1310), SITE(20068)), Value(0.0)))) {
{
(void)({ const Value t30651 = p_18227; ({ const Value t30652[] = {Value((-0.12)), Value((lo_18237 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1812, Value(0.0)}; invoke(t30651, NM(157), SITE(20069), t30652, uint32_t(6)); }); });
(void)({ const Value t30653 = p_18227; ({ const Value t30654[] = {Value((-0.04)), Value((lo_18237 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1813, Value(0.0)}; invoke(t30653, NM(157), SITE(20070), t30654, uint32_t(6)); }); });
(void)({ const Value t30655 = p_18227; ({ const Value t30656[] = {Value((-0.13)), Value((lo_18237 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1812, Value(0.0)}; invoke(t30655, NM(157), SITE(20071), t30656, uint32_t(6)); }); });
}
}
return undefined;
}
// function 54879
Value w1872(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18247 = c[0]; 
(void)({ const Value t30659 = p2_18247; ({ const Value t30660[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1754), G.INK5_1809, Value(0.01)}; invoke(t30659, NM(157), SITE(20073), t30660, uint32_t(7)); }); });
return undefined;
}
// plane 55047
Value f1878(Value p_18273, Value s2_18274) { Globals& G = *now_; if (missing(s2_18274)) s2_18274 = Value(object()); 
(void)({ const Value t30740 = p_18273; ({ const Value t30741[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t30740, NM(340), SITE(20108), t30741, uint32_t(3)); }); });
(void)({ const Value t30742 = p_18273; ({ const Value t30743[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t30744 = p_18273; ({ const Value t30745[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1752)}), listed({Value(0.42), TX(1814)}), listed({Value(0.5), G.NAVY_1815}), listed({Value(1.0), TX(1815)})}; invoke(t30744, NM(265), SITE(20109), t30745, uint32_t(8)); }); })}; invoke(t30742, NM(253), SITE(20110), t30743, uint32_t(2)); }); });
(void)({ const Value t30746 = p_18273; ({ const Value t30747[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1815}; invoke(t30746, NM(253), SITE(20111), t30747, uint32_t(2)); }); });
(void)({ const Value t30748 = p_18273; ({ const Value t30749[] = {TX(1816), TX(1817), G.INK5_1809, Value(0.03)}; invoke(t30748, NM(247), SITE(20112), t30749, uint32_t(4)); }); });
(void)({ const Value t30750 = p_18273; ({ const Value t30751[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1818), Value(0.04)}; invoke(t30750, NM(203), SITE(20113), t30751, uint32_t(3)); }); });
(void)({ const Value t30752 = p_18273; ({ const Value t30753[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1818), Value(0.04)}; invoke(t30752, NM(203), SITE(20114), t30753, uint32_t(3)); }); });
if (truthy(get(s2_18274, NM(398), SITE(20115)))) {
(void)({ const Value t30754 = p_18273; ({ const Value t30755[] = {TX(1819), TX(1820), G.INK5_1809, Value(0.02)}; invoke(t30754, NM(247), SITE(20116), t30755, uint32_t(4)); }); });
}
if (!truthy(get(s2_18274, NM(304), SITE(20117)))) {
{
(void)({ const Value t30756 = p_18273; ({ const Value t30757[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t30758 = p_18273; ({ const Value t30759[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1821)}), listed({Value(0.5), TX(1822)}), listed({Value(1.0), TX(1823)})}; invoke(t30758, NM(265), SITE(20118), t30759, uint32_t(7)); }); }), G.INK5_1809, Value(0.16)}; invoke(t30756, NM(157), SITE(20119), t30757, uint32_t(7)); }); });
(void)({ const Value t30760 = p_18273; ({ const Value t30761[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(287), G.INK5_1809, Value(0.05)}; invoke(t30760, NM(157), SITE(20120), t30761, uint32_t(7)); }); });
(void)({ const Value t30762 = p_18273; ({ const Value t30763[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1729), Value(0.0)}; invoke(t30762, NM(157), SITE(20121), t30763, uint32_t(6)); }); });
{ double n3_18275 = 0.0;
for (; (n3_18275 < 5.0); (n3_18275 = (n3_18275 + 1.0))) {
(void)({ const Value t30765 = p_18273; ({ const Value t30766[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_18275 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_18275 * 0.24)))})}), TX(1824), Value(0.008)}; invoke(t30765, NM(203), SITE(20122), t30766, uint32_t(3)); }); });
} }
(void)({ const Value t30767 = p_18273; ({ const Value t30768[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1749)}; invoke(t30767, NM(246), SITE(20123), t30768, uint32_t(5)); }); });
for (Walk t30769(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t30769.next();) { const Value t30770 = listOf(t30769.now()); Value a2_18276 = element(t30770, 0.0); Value b_18277 = element(t30770, 1.0); Value c2_18278 = element(t30770, 2.0);
(void)({ const Value t30771 = p_18273; ({ const Value t30772[] = {glue({TX(1825), Value((0.75 + ((num(a2_18276) * num(b_18277)) * 0.5))), TX(231), Value((num(c2_18278) * 0.3)), TX(231), Value((0.75 + ((num(a2_18276) * num(b_18277)) * 0.62))), TX(1623), c2_18278, TX(231), Value((0.75 + ((num(a2_18276) * num(b_18277)) * 0.7))), TX(231), Value((num(c2_18278) - 0.08)), TX(231), Value((0.75 + ((num(a2_18276) * num(b_18277)) * 0.62))), TX(1623), Value((num(c2_18278) * 0.4)), TX(231), Value((0.75 + ((num(a2_18276) * num(b_18277)) * 0.45))), TX(1826)}), TX(1729), G.INK5_1809, Value(0.008)}; invoke(t30771, NM(247), SITE(20124), t30772, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30773 = p_18273; ({ const Value t30774[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1766)}; invoke(t30773, NM(253), SITE(20125), t30774, uint32_t(2)); }); });
for (Walk t30775(listed({listed({Value(0.4), TX(1769)}), listed({Value(0.75), TX(1827)}), listed({Value(1.05), TX(1828)}), listed({Value(0.95), TX(1803)})})); t30775.next();) { const Value t30776 = listOf(t30775.now()); Value y_18279 = element(t30776, 0.0); Value c2_18280 = element(t30776, 1.0);
(void)({ const Value t30777 = p_18273; ({ const Value t30778[] = {glue({TX(1829), y_18279, TX(1830)}), Value(0.0), c2_18280, Value(0.022)}; invoke(t30777, NM(247), SITE(20126), t30778, uint32_t(4)); }); });
}
}
}
(void)({ const Value t30779 = p_18273; ({ const Value t30780[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1822)}; invoke(t30779, NM(253), SITE(20127), t30780, uint32_t(2)); }); });
(void)({ const Value t30781 = p_18273; ({ const Value t30782[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1821)}; invoke(t30781, NM(253), SITE(20128), t30782, uint32_t(2)); }); });
(void)({ const Value t30783 = p_18273; ({ const Value t30784[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1831), Value(0.0)}; invoke(t30783, NM(142), SITE(20129), t30784, uint32_t(5)); }); });
(void)({ const Value t30785 = p_18273; ({ const Value t30786[] = {TX(1832), Value((-5.3)), Value(0.72), Value(0.42), TX(1833)}; invoke(t30785, NM(152), SITE(20130), t30786, uint32_t(5)); }); });
(void)({ const Value t30787 = p_18273; ({ const Value t30788[] = {TX(1834), Value((-3.2)), Value(1.24), Value(0.12), TX(1831)}; invoke(t30787, NM(152), SITE(20131), t30788, uint32_t(5)); }); });
return undefined;
}
Value w1878(const Call& c) { (void)c;  return Value(f1878(c[0], c[1])); }
// Y02 55211
Value f1882(Value X_18330, Value PY_18298, Value world_18299, Value z_18303) { 
return ({ const Value t31079[] = {({ const Value t31080 = world_18299; ({ const Value t31081[] = {X_18330}; invoke(t31080, NM(42), SITE(20275), t31081, uint32_t(1)); }); }), z_18303}; call(PY_18298, undefined, t31079, uint32_t(2)); });
}
// function 55343
Value w1902(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18314 = c.fn->held_()[0]; const Value m3_18304 = c.fn->held_()[1]; const Value lit7_18431 = c.fn->held_()[2]; const Value dip2_18316 = c.fn->held_()[3]; const Value c2_18293 = c.fn->held_()[4]; const Value PX_18297 = c.fn->held_()[5]; const Value z_18303 = c.fn->held_()[6]; const Value PY_18298 = c.fn->held_()[7]; const Value world_18299 = c.fn->held_()[8];  Value X_18432 = c[0]; Value t_18433 = c[1]; Value i_18434 = c[2]; 
Value u_18435 = ({ const Value t31157[] = {sd_18314, Value(1022.0), i_18434}; call(G.hash_259, undefined, t31157, uint32_t(3)); }); Value g_18436 = ({ const Value t31158[] = {sd_18314, Value(1023.0), i_18434}; call(G.hash_259, undefined, t31158, uint32_t(3)); }); double l_18437 = (0.7 + (1.9 * num(g_18436))); const Value t31159 = listOf(f1900(X_18432, Value((num(t_18433) * (0.25 + (0.65 * num(u_18435))))), PX_18297, z_18303, m3_18304, PY_18298, world_18299)); Value x_18438 = element(t31159, 0.0); Value y_18439 = element(t31159, 1.0); double wd_18440 = ({ double t31160 = ((0.05 + (0.16 * num(u_18435))) * num(m3_18304)); (t31160 * (truthy(lit7_18431) ? (-0.8) : 1.0)); }); double lean5_18441 = ((({ double t31161 = (-num(dip2_18316)); (t31161 + ((num(g_18436) - 0.5) * 0.35)); }) * l_18437) * num(m3_18304));
(void)({ const Value t31162 = c2_18293; ({ const Value t31163[] = {x_18438, y_18439}; invoke(t31162, NM(186), SITE(20292), t31163, uint32_t(2)); }); });
(void)({ const Value t31164 = c2_18293; ({ const Value t31165[] = {add(add(x_18438, Value(wd_18440)), Value((lean5_18441 * 0.4))), add(y_18439, Value(((l_18437 * 0.42) * num(m3_18304))))}; invoke(t31164, NM(185), SITE(20293), t31165, uint32_t(2)); }); });
(void)({ const Value t31166 = c2_18293; ({ const Value t31167[] = {add(x_18438, Value(lean5_18441)), add(y_18439, Value((l_18437 * num(m3_18304))))}; invoke(t31166, NM(185), SITE(20294), t31167, uint32_t(2)); }); });
(void)({ const Value t31168 = c2_18293; ({ const Value t31169[] = {add(x_18438, Value((lean5_18441 * 0.4))), add(y_18439, Value(((l_18437 * 0.45) * num(m3_18304))))}; invoke(t31168, NM(185), SITE(20295), t31169, uint32_t(2)); }); });
(void)({ const Value t31170 = c2_18293; invoke(t31170, NM(184), SITE(20296), nullptr, uint32_t(0)); });
return undefined;
}
// groundwork 55471
Value f1912(Value K_18519, double n3_18520, Value z_18521, Value z2_18522, Value o_18523) { Globals& G = *now_; 
const Value t31235 = K_18519; needObject(t31235); Value c2_18524 = get(t31235, NM(159), SITE(20313)); Value css12_18525 = get(t31235, NM(262), SITE(20314)); Value mixc17_18526 = get(t31235, NM(263), SITE(20315)); Value L3_18527 = get(t31235, NM(191), SITE(20316)); Value PX_18528 = get(t31235, NM(322), SITE(20317)); Value PY_18529 = get(t31235, NM(323), SITE(20318)); Value world_18530 = get(t31235, NM(149), SITE(20319)); Value land2_18531 = get(t31235, NM(79), SITE(20320)); Value white2_18532 = get(t31235, NM(357), SITE(20321)); Value f3_18533 = get(t31235, NM(201), SITE(20322)); Value dz_18534 = get(t31235, NM(313), SITE(20323)); Value s2_18535 = get(t31235, NM(78), SITE(20324)); Value box10_18536 = get(t31235, NM(112), SITE(20325)); Value right_18537 = get(t31235, NM(326), SITE(20326)); Value RG_18538 = get(t31235, NM(399), SITE(20327)); Value frost_18539 = get(t31235, NM(309), SITE(20328)); Value dry6_18540 = get(t31235, NM(375), SITE(20329)); Value smear_18541 = get(t31235, NM(397), SITE(20330)); Value tone3_18542 = get(t31235, NM(312), SITE(20331)); Value airy2_18543 = get(t31235, NM(318), SITE(20332)); Value BLACK22_18544 = get(t31235, NM(1065), SITE(20333)); Value seaNow_18545 = get(t31235, NM(1318), SITE(20334)); Value rill_18546 = get(o_18523, NM(1319), SITE(20335)); Value G17_18547 = element(G.CELL9_1845, n3_18520); Value sd_18548 = get(world_18530, NM(136), SITE(20336));
if ((!truthy(G17_18547) || !truthy(z2_18522))) {
return undefined;
}
double m3_18549 = (num(f3_18533) / num(add(z_18521, dz_18534))); double blur3_18550 = (num(smear_18541) * m3_18549); double crisp_18551 = (1.0 - num(({ const Value t31236[] = {Value(((blur3_18550 - 2.0) / 12.0))}; call(G.clamp4_255, undefined, t31236, uint32_t(1)); })));
if (((crisp_18551 < 0.04) || less(white2_18532, Value(0.55), 1))) {
return undefined;
}
double clear2_18552 = ({ double t31239 = ((1.0 - num(({ const Value t31237[] = {white2_18532, Value(0.15), Value(0.55)}; call(G.ease1_1847, undefined, t31237, uint32_t(3)); }))) * crisp_18551); (t31239 * (1.0 - num(({ const Value t31238[] = {z_18521}; call(airy2_18543, undefined, t31238, uint32_t(1)); })))); }); double a2_18553 = (std::floor(((num(s2_18535) - (({ Value t31240 = get(o_18523, NM(1224), SITE(20337)); (num(t31240) - num(get(box10_18536, NM(7), SITE(20338)))); }) / m3_18549)) / num(G17_18547))) - 2.0); double b_18554 = (std::ceil((num(add(s2_18535, Value(((num(right_18537) - num(get(o_18523, NM(1224), SITE(20339)))) / m3_18549)))) / num(G17_18547))) + 1.0); Value at15_18555 = ({ const Value t31242 = ({ const Value t31245 = land2_18531; Value t31244 = get(t31245, NM(1320), SITE(20340)); if (!truthy(t31244)) { t31244 = Value(array()); set(t31245, NM(1320), t31244, SITE(20341)); } t31244; }); const Value t31243 = Value(n3_18520); Value t31241 = element(t31242, t31243); if (!truthy(t31241)) { t31241 = made(SHAPE(361), {({ const Value t31247 = ({ const Value t31246[] = {Value(512.0)}; construct(global(NM(1321), SITE(20342)), t31246, uint32_t(1)); }); ({ const Value t31248[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t31247, NM(181), SITE(20343), t31248, uint32_t(1)); }); }), Value(array())}); put(t31242, t31243, t31241); } t31241; });

Value l_18557 = Value(array());
{ double i_18585 = a2_18553;
for (; (i_18585 <= b_18554); (i_18585 = (i_18585 + 1.0))) {
{
double q2_18586 = double(i32(i_18585) & i32(511.0));
if (({ Value t31250 = element(get(at15_18555, NM(140), SITE(20344)), q2_18586); !equal(t31250, Value(i_18585)); })) {
{
(void)({ Value t31252 = get(at15_18555, NM(140), SITE(20345)); ({ const double t31251 = i_18585; put(t31252, Value(q2_18586), Value(t31251)); t31251; }); });
(void)({ Value t31254 = get(at15_18555, NM(187), SITE(20346)); ({ const Value t31253 = f1913(i_18585, sd_18548, n3_18520, G17_18547, world_18530, RG_18538, z_18521, z2_18522, land2_18531, seaNow_18545, rill_18546); put(t31254, Value(q2_18586), t31253); t31253; }); });
}
}
Value p_18587 = element(get(at15_18555, NM(187), SITE(20347)), q2_18586);
if (!truthy(p_18587)) {
continue;
}
Value y_18588 = ({ const Value t31255[] = {({ const Value t31256[] = {element(get(p_18587, NM(220), SITE(20348)), 0.0), z_18521}; call(PY_18529, undefined, t31256, uint32_t(2)); }), ({ const Value t31257[] = {element(get(p_18587, NM(220), SITE(20349)), 1.0), z2_18522}; call(PY_18529, undefined, t31257, uint32_t(2)); }), get(p_18587, NM(568), SITE(20350))}; call(G.mix3_256, undefined, t31255, uint32_t(3)); }); Value x_18589 = ({ const Value t31258[] = {get(p_18587, NM(113), SITE(20351)), get(p_18587, NM(1322), SITE(20352))}; call(PX_18528, undefined, t31258, uint32_t(2)); });
double open11_18590 = (({ Value t31261 = ({ const Value t31259[] = {element(get(p_18587, NM(220), SITE(20353)), 1.0), z2_18522}; call(PY_18529, undefined, t31259, uint32_t(2)); }); (num(t31261) - num(({ const Value t31260[] = {element(get(p_18587, NM(220), SITE(20354)), 0.0), z_18521}; call(PY_18529, undefined, t31260, uint32_t(2)); }))); }) - 1.0); double k_18591 = (num(f3_18533) / num(add(get(p_18587, NM(1322), SITE(20355)), dz_18534)));
if ((less(y_18588, add(get(K_18519, NM(320), SITE(20356)), Value(4.0)), 1) || (open11_18590 < 0.0))) {
continue;
}
(void)({ const Value t31262 = l_18557; ({ const Value t31263[] = {listed({p_18587, x_18589, y_18588, Value((k_18591 * Jmin(1.0, (open11_18590 / (1.2 * k_18591))))), Value(k_18591)})}; invoke(t31262, NM(2), SITE(20357), t31263, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_18557, SITE(20358)))) {
return undefined;
}
Value ground5_18558 = get(o_18523, NM(391), SITE(20359)); double day17_18559 = (0.35 + (0.65 * num(get(L3_18527, NM(292), SITE(20360))))); Value dark5_18560 = ({ const Value t31264[] = {ground5_18558, BLACK22_18544, Value(0.5)}; call(mixc17_18526, undefined, t31264, uint32_t(3)); }); Value pale2_18561 = ({ const Value t31265[] = {ground5_18558, ({ const Value t31266 = L3_18527; ({ const Value t31267[] = {get(o_18523, NM(36), SITE(20361))}; invoke(t31266, NM(224), SITE(20362), t31267, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_18526, undefined, t31265, uint32_t(3)); });
for (Walk t31268(listed({Value(0.0), Value(1.0)})); t31268.next();) { Value side7_18596 = t31268.now();
(void)({ Value t31269 = (truthy(side7_18596) ? pale2_18561 : dark5_18560); double t31270 = (((truthy(side7_18596) ? 0.2 : 0.17) * clear2_18552) * day17_18559); f1915(t31269, t31270, Value(function(w1916, "", 5, {side7_18596, PY_18529, z_18521, z2_18522, box10_18536, right_18537, c2_18524}, 2)), c2_18524, l_18557, css12_18525, tone3_18542, z_18521); });
}
Value soil_18563 = ({ const Value t31271[] = {get(o_18523, NM(1323), SITE(20363)), ground5_18558, Value(0.3)}; call(mixc17_18526, undefined, t31271, uint32_t(3)); });
(void)({ Value t31273 = ({ const Value t31272[] = {soil_18563, BLACK22_18544, Value(0.4)}; call(mixc17_18526, undefined, t31272, uint32_t(3)); }); f1915(t31273, ((0.5 * clear2_18552) * day17_18559), Value(function(w1919, "", 4, {c2_18524}, 2)), c2_18524, l_18557, css12_18525, tone3_18542, z_18521); });
(void)f1915(soil_18563, (0.75 * clear2_18552), Value(function(w1920, "", 4, {c2_18524}, 2)), c2_18524, l_18557, css12_18525, tone3_18542, z_18521);

(void)({ Value t31275 = ({ const Value t31274[] = {get(o_18523, NM(364), SITE(20364)), BLACK22_18544, Value(0.28)}; call(mixc17_18526, undefined, t31274, uint32_t(3)); }); f1915(t31275, (0.85 * clear2_18552), Value(function(w1922, "", 4, {c2_18524}, 2)), c2_18524, l_18557, css12_18525, tone3_18542, z_18521); });
(void)({ Value t31279 = ({ const Value t31276[] = {get(o_18523, NM(364), SITE(20365)), ({ const Value t31277 = L3_18527; ({ const Value t31278[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t31277, NM(224), SITE(20366), t31278, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_18526, undefined, t31276, uint32_t(3)); }); f1915(t31279, ((0.7 * clear2_18552) * day17_18559), Value(function(w1923, "", 4, {c2_18524}, 2)), c2_18524, l_18557, css12_18525, tone3_18542, z_18521); });

if (less(z_18521, Value(300.0), 0)) {
{
(void)({ Value t31281 = ({ const Value t31280[] = {get(o_18523, NM(891), SITE(20367)), BLACK22_18544, Value(0.34)}; call(mixc17_18526, undefined, t31280, uint32_t(3)); }); f1915(t31281, (0.7 * clear2_18552), Value(function(w1925, "", 4, {o_18523, c2_18524}, 2)), c2_18524, l_18557, css12_18525, tone3_18542, z_18521); });
(void)({ Value t31285 = ({ const Value t31282[] = {get(o_18523, NM(891), SITE(20368)), ({ const Value t31283 = L3_18527; ({ const Value t31284[] = {get(o_18523, NM(36), SITE(20369))}; invoke(t31283, NM(224), SITE(20370), t31284, uint32_t(1)); }); }), Value(0.25)}; call(mixc17_18526, undefined, t31282, uint32_t(3)); }); f1915(t31285, ((0.75 * clear2_18552) * day17_18559), Value(function(w1926, "", 4, {o_18523, c2_18524}, 2)), c2_18524, l_18557, css12_18525, tone3_18542, z_18521); });
}
}
if (truthy(({ const Value t31287 = ({ const bool t31286 = less(z_18521, Value(160.0), 0); !t31286 ? Value(t31286) : get(o_18523, NM(1324), SITE(20371)); }); !truthy(t31287) ? t31287 : Value(less(get(L3_18527, NM(292), SITE(20372)), Value(0.1), 1)); }))) {
{ Box* q2_18665 = box(Value(0.0));
for (bool t31288 = false;; t31288 = true) { if (t31288) { q2_18665 = box(q2_18665->v); (q2_18665->v = Value((num(q2_18665->v) + 1.0)));
 } if (!({ Value t31289 = q2_18665->v; less(t31289, lengthOf(get(o_18523, NM(1324), SITE(20373)), SITE(20374)), 0); })) break;
(void)({ Value t31293 = ({ const Value t31290 = L3_18527; ({ const Value t31291[] = {({ Value t31292 = get(o_18523, NM(1324), SITE(20375)); element(t31292, q2_18665->v); })}; invoke(t31290, NM(296), SITE(20376), t31291, uint32_t(1)); }); }); double t31294 = ((0.85 * clear2_18552) * num(get(L3_18527, NM(292), SITE(20377)))); f1915(t31293, t31294, Value(function(w1927, "", 4, {o_18523, Value(reinterpret_cast<uint64_t>(q2_18665), 0), c2_18524}, 2)), c2_18524, l_18557, css12_18525, tone3_18542, z_18521); });
} }
}
return undefined;
}
// dirt 55988
Value f1952(Value K_18814, Value R4_18815, Value t_18816, double a2_18817, double b_18818) { Globals& G = *now_; 
const Value t31678 = K_18814; needObject(t31678); Value c2_18819 = get(t31678, NM(159), SITE(20688)); Value PX_18820 = get(t31678, NM(322), SITE(20689)); Value PY_18821 = get(t31678, NM(323), SITE(20690)); Value world_18822 = get(t31678, NM(149), SITE(20691)); Value css12_18823 = get(t31678, NM(262), SITE(20692)); Value mixc17_18824 = get(t31678, NM(263), SITE(20693)); Value L3_18825 = get(t31678, NM(191), SITE(20694)); Value frost_18826 = get(t31678, NM(309), SITE(20695)); Value smear_18827 = get(t31678, NM(397), SITE(20696)); Value WHITE34_18828 = get(t31678, NM(1064), SITE(20697)); Value BLACK22_18829 = get(t31678, NM(1065), SITE(20698)); Value hash3_18830 = get(t31678, NM(1332), SITE(20699)); Value noise4_18831 = get(t31678, NM(1333), SITE(20700)); Value here3_18832 = get(t31678, NM(150), SITE(20701)); Value white2_18833 = get(t31678, NM(357), SITE(20702)); Value H6_18834 = get(world_18822, NM(42), SITE(20703)); Value sd_18835 = get(world_18822, NM(136), SITE(20704)); Value RR_18836 = ({ const Value t31679 = world_18822; ({ const Value t31680[] = {Value(a2_18817)}; invoke(t31679, NM(432), SITE(20705), t31680, uint32_t(1)); }); }); Value q2_18837 = ({ const Value t31681[] = {get(world_18822, NM(79), SITE(20706)), RR_18836}; call(G.soilOf_287, undefined, t31681, uint32_t(2)); }); Value soil_18838 = ({ const Value t31682[] = {({ const Value t31683[] = {({ const Value t31684 = L3_18825; ({ const Value t31685[] = {q2_18837}; invoke(t31684, NM(296), SITE(20707), t31685, uint32_t(1)); }); }), Value(0.7)}; call(frost_18826, undefined, t31683, uint32_t(2)); }), get(L3_18825, NM(79), SITE(20708)), Value((0.18 * num(get(L3_18825, NM(223), SITE(20709)))))}; call(mixc17_18824, undefined, t31682, uint32_t(3)); }); Value wet7_18839 = ({ const Value t31686[] = {({ const Value t31687 = get(here3_18832, NM(519), SITE(20710)); truthy(t31687) ? t31687 : Value(0.0); })}; call(G.clamp11_1857, undefined, t31686, uint32_t(1)); }); Value body3_18840 = ({ const Value t31688[] = {soil_18838, ({ const Value t31689[] = {({ const Value t31690[] = {soil_18838, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc17_18824, undefined, t31690, uint32_t(3)); }), BLACK22_18829, Value(0.3)}; call(mixc17_18824, undefined, t31689, uint32_t(3)); }), Value((0.75 * num(wet7_18839)))}; call(mixc17_18824, undefined, t31688, uint32_t(3)); }); Value calm2_18841 = ({ const Value t31691[] = {Value((1.0 - (num(smear_18827) / 2.0)))}; call(G.clamp11_1857, undefined, t31691, uint32_t(1)); }); Value e0_18842 = Value(function(w1953, "e0", 1, {world_18822, noise4_18831, sd_18835, calm2_18841}, 2)); Value e1_18843 = Value(function(w1954, "e1", 1, {world_18822, noise4_18831, sd_18835, calm2_18841}, 2));
Value g_18845 = Value(function(w1956, "g", 1, {t_18816}, 2));
(void)({ g_18845; undefined; });
(void)({ const Value t31692[] = {K_18814, R4_18815, e0_18842, e1_18843, Value(a2_18817), Value(b_18818)}; call(G.band2_1859, undefined, t31692, uint32_t(6)); });
(void)({ const Value t31694 = ({ const Value t31693[] = {body3_18840}; call(css12_18823, undefined, t31693, uint32_t(1)); }); set(c2_18819, NM(27), t31694, SITE(20711)); t31694; });
(void)({ const Value t31695 = c2_18819; invoke(t31695, NM(181), SITE(20712), nullptr, uint32_t(0)); });
if ((({ Value t31696 = get(t_18816, NM(125), SITE(20713)); less(t31696, get(R4_18815, NM(147), SITE(20714)), 1); }) || ({ Value t31697 = get(t_18816, NM(126), SITE(20715)); less(t31697, get(R4_18815, NM(148), SITE(20716)), 0); }))) {
{
for (Walk t31698(listed({get(t_18816, NM(125), SITE(20717)), get(t_18816, NM(126), SITE(20718))})); t31698.next();) { Value e_18851 = t31698.now();
if ((less(e_18851, get(R4_18815, NM(147), SITE(20719)), 1) && less(e_18851, get(R4_18815, NM(148), SITE(20720)), 0))) {
{
double d_18852 = (equal(e_18851, get(t_18816, NM(125), SITE(20721))) ? (-1.0) : 1.0);
(void)({ const Value t31699 = c2_18819; invoke(t31699, NM(179), SITE(20722), nullptr, uint32_t(0)); });
Value l_18853 = Value(array());
{ double k_18854 = 0.0;
for (; (k_18854 <= 9.0); (k_18854 = (k_18854 + 1.0))) {
{
double z_18855 = (28.0 + ((8.0 * k_18854) / 9.0));
(void)({ const Value t31701 = l_18853; ({ const Value t31702[] = {listed({add(e_18851, Value((d_18852 * (1.2 + (3.4 * num(({ const Value t31703[] = {sd_18835, Value(1745.0), Value(Jround(num(e_18851))), Value(k_18854)}; call(hash3_18830, undefined, t31703, uint32_t(4)); }))))))), Value(z_18855)})}; invoke(t31701, NM(2), SITE(20723), t31702, uint32_t(1)); }); });
}
} }
(void)({ const Value t31704 = c2_18819; ({ const Value t31705[] = {({ const Value t31706[] = {Value((num(e_18851) - (d_18852 * 0.1))), Value(28.0)}; call(PX_18820, undefined, t31706, uint32_t(2)); }), ({ const Value t31707[] = {({ const Value t31708[] = {e_18851}; call(H6_18834, undefined, t31708, uint32_t(1)); }), Value(28.0)}; call(PY_18821, undefined, t31707, uint32_t(2)); })}; invoke(t31704, NM(186), SITE(20724), t31705, uint32_t(2)); }); });
for (Walk t31709(l_18853); t31709.next();) { const Value t31710 = listOf(t31709.now()); Value X_18856 = element(t31710, 0.0); Value z_18857 = element(t31710, 1.0);
(void)({ const Value t31711 = c2_18819; ({ const Value t31712[] = {({ const Value t31713[] = {X_18856, z_18857}; call(PX_18820, undefined, t31713, uint32_t(2)); }), ({ const Value t31714[] = {({ const Value t31715[] = {X_18856}; call(H6_18834, undefined, t31715, uint32_t(1)); }), z_18857}; call(PY_18821, undefined, t31714, uint32_t(2)); })}; invoke(t31711, NM(185), SITE(20725), t31712, uint32_t(2)); }); });
}
(void)({ const Value t31716 = c2_18819; ({ const Value t31717[] = {({ const Value t31718[] = {Value((num(e_18851) - (d_18852 * 0.1))), Value(36.0)}; call(PX_18820, undefined, t31718, uint32_t(2)); }), ({ const Value t31719[] = {({ const Value t31720[] = {e_18851}; call(H6_18834, undefined, t31720, uint32_t(1)); }), Value(36.0)}; call(PY_18821, undefined, t31719, uint32_t(2)); })}; invoke(t31716, NM(185), SITE(20726), t31717, uint32_t(2)); }); });
(void)({ const Value t31721 = c2_18819; invoke(t31721, NM(184), SITE(20727), nullptr, uint32_t(0)); });
(void)({ const Value t31723 = ({ const Value t31722[] = {body3_18840, Value(0.75)}; call(css12_18823, undefined, t31722, uint32_t(2)); }); set(c2_18819, NM(27), t31723, SITE(20728)); t31723; });
(void)({ const Value t31724 = c2_18819; invoke(t31724, NM(181), SITE(20729), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t31725(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t31725.next();) { const Value t31726 = listOf(t31725.now()); Value z_18858 = element(t31726, 0.0); Value w_18859 = element(t31726, 1.0); Value k_18860 = element(t31726, 2.0);
{
(void)({ const Value t31727[] = {K_18814, R4_18815, Value(function(w1957, "", 1, {z_18858, w_18859, noise4_18831, sd_18835}, 2)), Value(function(w1958, "", 1, {z_18858, w_18859, noise4_18831, sd_18835}, 2)), Value(a2_18817), Value(b_18818)}; call(G.band2_1859, undefined, t31727, uint32_t(6)); });
(void)({ const Value t31730 = ({ const Value t31728[] = {({ const Value t31729[] = {body3_18840, BLACK22_18829, Value(0.5)}; call(mixc17_18824, undefined, t31729, uint32_t(3)); }), add(k_18860, Value((0.12 * num(wet7_18839))))}; call(css12_18823, undefined, t31728, uint32_t(2)); }); set(c2_18819, NM(27), t31730, SITE(20730)); t31730; });
(void)({ const Value t31731 = c2_18819; invoke(t31731, NM(181), SITE(20731), nullptr, uint32_t(0)); });
}
}
for (Walk t31732(listed({Value(30.0), Value(31.9), Value(33.7)})); t31732.next();) { Value z_18863 = t31732.now();
{
(void)({ const Value t31733[] = {K_18814, R4_18815, Value(function(w1959, "", 1, {z_18863, noise4_18831, sd_18835}, 2)), Value(function(w1960, "", 1, {z_18863}, 2)), Value(a2_18817), Value(b_18818)}; call(G.band2_1859, undefined, t31733, uint32_t(6)); });
(void)({ const Value t31736 = ({ const Value t31734[] = {({ const Value t31735[] = {body3_18840, WHITE34_18828, Value(0.35)}; call(mixc17_18824, undefined, t31735, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_18839))))}; call(css12_18823, undefined, t31734, uint32_t(2)); }); set(c2_18819, NM(27), t31736, SITE(20732)); t31736; });
(void)({ const Value t31737 = c2_18819; invoke(t31737, NM(181), SITE(20733), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31738 = c2_18819; invoke(t31738, NM(179), SITE(20734), nullptr, uint32_t(0)); });
{ double i_18866 = std::floor((a2_18817 / 0.8));
for (; ((i_18866 * 0.8) < b_18818); (i_18866 = (i_18866 + 1.0))) {
{
Value h4_18867 = ({ const Value t31740[] = {sd_18835, Value(1759.0), Value(i_18866)}; call(hash3_18830, undefined, t31740, uint32_t(3)); });
if (less(h4_18867, Value(0.62), 1)) {
continue;
}
double X_18868 = (({ double t31741 = i_18866; (t31741 + (num(h4_18867) / 0.62)); }) * 0.8); Value z_18869 = ({ Value t31746 = ({ const Value t31742[] = {({ const Value t31743 = world_18822; ({ const Value t31744[] = {Value(X_18868)}; invoke(t31743, NM(146), SITE(20735), t31744, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t31742, uint32_t(1)); }); add(t31746, Value((7.6 * num(({ const Value t31745[] = {sd_18835, Value(1760.0), Value(i_18866)}; call(hash3_18830, undefined, t31745, uint32_t(3)); }))))); }); double w_18870 = ({ double t31748 = (0.05 + ((0.12 * Jpow(num(({ const Value t31747[] = {sd_18835, Value(1761.0), Value(i_18866)}; call(hash3_18830, undefined, t31747, uint32_t(3)); })), 3.0)) * 2.0)); (t31748 + (num(smear_18827) * 0.16)); }); double m3_18871 = ({ Value t31749 = get(K_18814, NM(201), SITE(20736)); (num(t31749) / num(add(z_18869, get(K_18814, NM(313), SITE(20737))))); });
if (((X_18868 > a2_18817) && (X_18868 < b_18818))) {
(void)({ const Value t31750 = c2_18819; ({ const Value t31751[] = {Value((num(({ const Value t31752[] = {Value(X_18868), z_18869}; call(PX_18820, undefined, t31752, uint32_t(2)); })) - (w_18870 * m3_18871))), Value((num(({ const Value t31753[] = {({ const Value t31754[] = {Value(X_18868)}; call(H6_18834, undefined, t31754, uint32_t(1)); }), z_18869}; call(PY_18821, undefined, t31753, uint32_t(2)); })) - (0.05 * m3_18871))), Value(((2.0 * w_18870) * m3_18871)), Value(Jmax(0.7, (0.05 * m3_18871)))}; invoke(t31750, NM(244), SITE(20738), t31751, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t31757 = ({ const Value t31755[] = {({ const Value t31756[] = {body3_18840, (less(white2_18833, Value(0.3), 1) ? WHITE34_18828 : BLACK22_18829), Value(0.42)}; call(mixc17_18824, undefined, t31756, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_18841)))))}; call(css12_18823, undefined, t31755, uint32_t(2)); }); set(c2_18819, NM(27), t31757, SITE(20739)); t31757; });
(void)({ const Value t31758 = c2_18819; invoke(t31758, NM(181), SITE(20740), nullptr, uint32_t(0)); });
if (truthy(({ const bool t31760 = less(wet7_18839, Value(0.25), 1); t31760 ? Value(t31760) : ({ const Value t31759[] = {world_18822}; call(G.soilWet_1865, undefined, t31759, uint32_t(1)); }); }))) {
{
double W9_18872 = Jmax(num(wet7_18839), 0.3);
(void)({ const Value t31761 = c2_18819; invoke(t31761, NM(179), SITE(20741), nullptr, uint32_t(0)); });
{ Box* i_18873 = box(Value(std::floor((a2_18817 / 21.0))));
for (bool t31762 = false;; t31762 = true) { if (t31762) { i_18873 = box(i_18873->v); (i_18873->v = Value((num(i_18873->v) + 1.0)));
 } if (!((num(i_18873->v) * 21.0) < b_18818)) break;
{

if (less(f1961(0.0, hash3_18830, sd_18835, i_18873), Value((0.25 + (0.6 * W9_18872))), 1)) {
continue;
}
double X_18875 = (num(({ Value t31763 = i_18873->v; add(t31763, f1961(1.0, hash3_18830, sd_18835, i_18873)); })) * 21.0); Value z_18876 = ({ Value t31764 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t31764, double(i32((num(f1961(2.0, hash3_18830, sd_18835, i_18873)) * 4.0)) | i32(0.0))); }); double m3_18877 = ({ Value t31765 = get(K_18814, NM(201), SITE(20742)); (num(t31765) / num(add(z_18876, get(K_18814, NM(313), SITE(20743))))); }); double r_18878 = ((0.7 + (1.5 * num(f1961(3.0, hash3_18830, sd_18835, i_18873)))) * m3_18877);
if (((X_18875 < (a2_18817 + 2.0)) || (X_18875 > (b_18818 - 2.0)))) {
continue;
}
(void)({ const Value t31766 = c2_18819; ({ const Value t31767[] = {add(({ const Value t31768[] = {Value(X_18875), z_18876}; call(PX_18820, undefined, t31768, uint32_t(2)); }), Value(r_18878)), ({ const Value t31769[] = {({ const Value t31770[] = {Value(X_18875)}; call(H6_18834, undefined, t31770, uint32_t(1)); }), z_18876}; call(PY_18821, undefined, t31769, uint32_t(2)); })}; invoke(t31766, NM(186), SITE(20744), t31767, uint32_t(2)); }); });
(void)({ const Value t31771 = c2_18819; ({ const Value t31772[] = {({ const Value t31773[] = {Value(X_18875), z_18876}; call(PX_18820, undefined, t31773, uint32_t(2)); }), ({ const Value t31774[] = {({ const Value t31775[] = {Value(X_18875)}; call(H6_18834, undefined, t31775, uint32_t(1)); }), z_18876}; call(PY_18821, undefined, t31774, uint32_t(2)); }), Value((r_18878 + ((num(smear_18827) * m3_18877) * 0.3))), Value(Jmax(0.9, (r_18878 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t31771, NM(180), SITE(20745), t31772, uint32_t(7)); }); });
}
} }
(void)({ const Value t31778 = ({ const Value t31776[] = {({ const Value t31777[] = {get(L3_18825, NM(302), SITE(20746)), body3_18840, Value(0.35)}; call(mixc17_18824, undefined, t31777, uint32_t(3)); }), Value(0.5)}; call(css12_18823, undefined, t31776, uint32_t(2)); }); set(c2_18819, NM(27), t31778, SITE(20747)); t31778; });
(void)({ const Value t31779 = c2_18819; invoke(t31779, NM(181), SITE(20748), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lights 56308
Value f2028(Value K_19136, Value time_19137) { Globals& G = *now_; 
Value out10_19138 = Value(array()); const Value t32162 = K_19136; needObject(t32162); Value c2_19139 = get(t32162, NM(159), SITE(20989)); Value PX_19140 = get(t32162, NM(322), SITE(20990)); Value PY_19141 = get(t32162, NM(323), SITE(20991)); Value world_19142 = get(t32162, NM(149), SITE(20992)); Value css12_19143 = get(t32162, NM(262), SITE(20993)); Value mixc17_19144 = get(t32162, NM(263), SITE(20994)); Value L3_19145 = get(t32162, NM(191), SITE(20995)); Value near13_19146 = get(t32162, NM(217), SITE(20996)); Value f3_19147 = get(t32162, NM(201), SITE(20997)); Value dz_19148 = get(t32162, NM(313), SITE(20998)); Value BLACK22_19149 = get(t32162, NM(1065), SITE(20999)); Value box10_19150 = get(t32162, NM(112), SITE(21000)); Value right_19151 = get(t32162, NM(326), SITE(21001)); Value smear_19152 = get(t32162, NM(397), SITE(21002)); Value kind3_19153 = ({ const Value t32168 = ({ const Value t32167 = ({ Value t32164; t32164 = ({ const Value t32165 = get(get(world_19142, NM(79), SITE(21003)), NM(73), SITE(21004)); if (t32165.none()) goto L32163; get(t32165, NM(57), SITE(21005)); }); L32163: t32164; }); truthy(t32167) ? t32167 : ({ Value t32166 = made(SHAPE(366), {TX(1847), TX(1847), TX(194), TX(1847)}); element(t32166, get(get(world_19142, NM(79), SITE(21006)), NM(50), SITE(21007))); }); }); truthy(t32168) ? t32168 : TX(1434); });
for (Walk t32169(near13_19146); t32169.next();) { Value i_19154 = t32169.now();
{
if (!equal(get(i_19154, NM(57), SITE(21008)), TX(230))) {
continue;
}
Value q2_19155 = ({ const Value t32170 = world_19142; ({ const Value t32171[] = {get(i_19154, NM(78), SITE(21009))}; invoke(t32170, NM(146), SITE(21010), t32171, uint32_t(1)); }); }); Value zf_19156 = add(({ const Value t32172[] = {q2_19155}; call(G.farOf_274, undefined, t32172, uint32_t(1)); }), Value(0.9)); double zn_19157 = (num(({ const Value t32173[] = {q2_19155}; call(G.nearOf_273, undefined, t32173, uint32_t(1)); })) - 0.7);
if ((({ Value t32175 = ({ const Value t32174[] = {add(get(i_19154, NM(78), SITE(21011)), Value(14.0)), zf_19156}; call(PX_19140, undefined, t32174, uint32_t(2)); }); less(t32175, Value((num(get(box10_19150, NM(7), SITE(21012))) - 60.0)), 0); }) || ({ Value t32177 = ({ const Value t32176[] = {Value((num(get(i_19154, NM(78), SITE(21013))) - 14.0)), zf_19156}; call(PX_19140, undefined, t32176, uint32_t(2)); }); less(t32177, add(right_19151, Value(60.0)), 1); }))) {
continue;
}
const Value t32178 = listOf(f23(i_19154, time_19137, get(world_19142, NM(79), SITE(21014)))); Value now4_19158 = element(t32178, 0.0);

if (equal(kind3_19153, TX(1434))) {
{
(void)f2030(zf_19156, Value((num(get(i_19154, NM(78), SITE(21015))) - 9.0)), 3.0, 0.0, out10_19138, f3_19147, dz_19148, PX_19140, PY_19141, world_19142, mixc17_19144, L3_19145, kind3_19153, smear_19152, css12_19143, c2_19139, BLACK22_19149, now4_19158);
(void)f2030(Value(zn_19157), Value((num(get(i_19154, NM(78), SITE(21016))) - 9.4)), 3.0, 0.0, out10_19138, f3_19147, dz_19148, PX_19140, PY_19141, world_19142, mixc17_19144, L3_19145, kind3_19153, smear_19152, css12_19143, c2_19139, BLACK22_19149, now4_19158);
}
} else {
{
(void)f2030(zf_19156, add(get(i_19154, NM(78), SITE(21017)), Value(9.0)), 5.2, (-2.4), out10_19138, f3_19147, dz_19148, PX_19140, PY_19141, world_19142, mixc17_19144, L3_19145, kind3_19153, smear_19152, css12_19143, c2_19139, BLACK22_19149, now4_19158);
(void)f2030(Value(zn_19157), Value((num(get(i_19154, NM(78), SITE(21018))) - 10.0)), 3.0, 0.0, out10_19138, f3_19147, dz_19148, PX_19140, PY_19141, world_19142, mixc17_19144, L3_19145, kind3_19153, smear_19152, css12_19143, c2_19139, BLACK22_19149, now4_19158);
}
}
}
}
return out10_19138;
}
// h4 57949
Value f2074(double q2_19754, Value world_19745, double n3_19750) { Globals& G = *now_; 
return ({ const Value t33305[] = {get(world_19745, NM(136), SITE(21498)), Value(q2_19754), Value(n3_19750)}; call(G.hash_259, undefined, t33305, uint32_t(3)); });
}
// at_z 59404
Value f2145(Value q2_20606, Value FRONT3_19898) { Globals& G = *now_; 
return ({ const Value t35906 = element(G.Z3_1944, q2_20606); !t35906.none() ? t35906 : ({ Value t35905 = listed({FRONT3_19898, Value((num(FRONT3_19898) * 0.6)), Value((num(FRONT3_19898) * 0.25))}); element(t35905, (num(q2_20606) - num(lengthOf(G.Z3_1944, SITE(23108))))); }); });
}
// function 59694
Value w2173(const Call& c) { (void)c;     Value a2_20797 = c[0]; Value q2_20798 = c[1]; 
return Value(Jmax(num(a2_20797), num(lengthOf(get(q2_20798, NM(219), SITE(23387)), SITE(23388)))));
}
// footLow 60029
Value f2205(Value what_21033, Value X_21034, Value z_21035, Value st4_19758, Box* land2_19773) { Globals& G = *now_; 
Value w2_21036 = (truthy(get(st4_19758, NM(271), SITE(23699))) ? Value(0.0) : element(G.SPAN2_1982, what_21033));
if (!truthy(w2_21036)) {
return ({ const Value t36910 = land2_19773->v; ({ const Value t36911[] = {X_21034, z_21035}; invoke(t36910, NM(54), SITE(23700), t36911, uint32_t(2)); }); });
}
double low9_21037 = 1000000000.0;
{ double e_21038 = (-4.0);
for (; (e_21038 <= 4.0); (e_21038 = (e_21038 + 1.0))) {
(void)(low9_21037 = ({ double t36915 = low9_21037; Jmin(t36915, num(({ const Value t36913 = land2_19773->v; ({ const Value t36914[] = {add(X_21034, Value(((e_21038 * num(w2_21036)) / 4.0))), z_21035}; invoke(t36913, NM(54), SITE(23701), t36914, uint32_t(2)); }); }))); }));
} }
return Value(low9_21037);
}
// function 60853
Value w2254(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38378 = c2_19755->v; invoke(t38378, NM(181), SITE(24552), nullptr, uint32_t(0)); });
}
// function 60886
Value w2255(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21460 = c[0]; Value i_21461 = c[1]; 
return ({ const Value t38379 = c2_19755->v; const Value t38380 = element(t38379, (truthy(i_21461) ? TX(116) : TX(117))); ({ const Value t38381[] = {element(p_21460, 0.0), Value(({ Value t38382 = element(p_21460, 1.0); (num(t38382) - num(element(p_21460, 2.0))); }))}; call(t38380, t38379, t38381, uint32_t(2)); }); });
}
// mountain 61339
Value f2287(Value t_21613, Value world_19757, Box* X02_19890, Box* X12_19891, Box* L3_19812, Box* c2_19755, Box* PX_19791, Box* bot_19789, Box* ground5_19848, Box* PY_19792, Box* s2_19778, Box* pale2_19850, Box* v_19765, Box* smear_19856, Box* k_19775, Box* carX_19786, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* now4_19837, Box* RG_19769, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* doy_19801) { Globals& G = *now_; 
double TZ2_21614 = 29.0;
Value a2_21615 = get(t_21613, NM(78), SITE(24723)); Value b_21616 = get(t_21613, NM(76), SITE(24724)); double xa_21618 = Jmax(num(X02_19890->v), (num(a2_21615) - 8.0)); double xb_21619 = Jmin(num(X12_19891->v), num(add(b_21616, Value(8.0))));
if ((xb_21619 <= xa_21618)) {
return undefined;
}
double n3_21620 = Jmax(2.0, std::ceil(((xb_21619 - xa_21618) / 2.5)));
Value top3_21621 = f2286(t_21613, X02_19890, X12_19891, PX_19791, PY_19792, world_19757, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785); Value stone3_21622 = ({ const Value t38700[] = {({ const Value t38701 = L3_19812->v; ({ const Value t38702[] = {f2371(TX(1852), now4_19837, RG_19769, ra_19807, rb_19808, rt_19809, doy_19801)}; invoke(t38701, NM(296), SITE(24725), t38702, uint32_t(1)); }); }), G.BLACK7_1954, Value(0.62)}; call(G.mixc2_1876, undefined, t38700, uint32_t(3)); }); Value rock4_21623 = ({ const Value t38703[] = {stone3_21622}; call(G.css2_1875, undefined, t38703, uint32_t(1)); });
(void)({ const Value t38704 = c2_19755->v; invoke(t38704, NM(179), SITE(24726), nullptr, uint32_t(0)); });
(void)({ const Value t38705 = top3_21621; ({ const Value t38706[] = {Value(function(w2289, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; invoke(t38705, NM(21), SITE(24727), t38706, uint32_t(1)); }); });
(void)({ const Value t38707 = c2_19755->v; ({ const Value t38708[] = {f2357(Value(xb_21619), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), add(bot_19789->v, Value(2.0))}; invoke(t38707, NM(185), SITE(24728), t38708, uint32_t(2)); }); });
(void)({ const Value t38709 = c2_19755->v; ({ const Value t38710[] = {f2357(Value(xa_21618), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), add(bot_19789->v, Value(2.0))}; invoke(t38709, NM(185), SITE(24729), t38710, uint32_t(2)); }); });
(void)({ const Value t38711 = c2_19755->v; invoke(t38711, NM(184), SITE(24730), nullptr, uint32_t(0)); });
(void)({ const Value t38712 = rock4_21623; set(c2_19755->v, NM(27), t38712, SITE(24731)); t38712; });
(void)({ const Value t38713[] = {Value(function(w2290, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.row_502, undefined, t38713, uint32_t(1)); });
(void)({ Value t38717 = c2_19755->v; ({ const Value t38716 = ({ const Value t38714[] = {({ const Value t38715[] = {stone3_21622, ground5_19848->v, Value(0.35)}; call(G.mixc2_1876, undefined, t38715, uint32_t(3)); }), Value(0.5)}; call(G.css2_1875, undefined, t38714, uint32_t(2)); }); set(t38717, NM(178), t38716, SITE(24732)); t38716; }); });
(void)({ const double t38718 = 1.2; set(c2_19755->v, NM(182), Value(t38718), SITE(24733)); t38718; });
(void)({ const Value t38719 = c2_19755->v; invoke(t38719, NM(179), SITE(24734), nullptr, uint32_t(0)); });
(void)({ const Value t38720 = top3_21621; ({ const Value t38721[] = {Value(function(w2291, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; invoke(t38720, NM(21), SITE(24735), t38721, uint32_t(1)); }); });
(void)({ const Value t38722 = c2_19755->v; invoke(t38722, NM(183), SITE(24736), nullptr, uint32_t(0)); });
(void)({ const Value t38723 = c2_19755->v; invoke(t38723, NM(35), SITE(24737), nullptr, uint32_t(0)); });
(void)({ const Value t38724 = c2_19755->v; invoke(t38724, NM(179), SITE(24738), nullptr, uint32_t(0)); });
(void)({ const Value t38725 = top3_21621; ({ const Value t38726[] = {Value(function(w2292, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; invoke(t38725, NM(21), SITE(24739), t38726, uint32_t(1)); }); });
(void)({ const Value t38727 = c2_19755->v; ({ const Value t38728[] = {f2357(Value(xb_21619), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), add(bot_19789->v, Value(2.0))}; invoke(t38727, NM(185), SITE(24740), t38728, uint32_t(2)); }); });
(void)({ const Value t38729 = c2_19755->v; ({ const Value t38730[] = {f2357(Value(xa_21618), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), add(bot_19789->v, Value(2.0))}; invoke(t38729, NM(185), SITE(24741), t38730, uint32_t(2)); }); });
(void)({ const Value t38731 = c2_19755->v; invoke(t38731, NM(184), SITE(24742), nullptr, uint32_t(0)); });
(void)({ const Value t38732 = c2_19755->v; invoke(t38732, NM(316), SITE(24743), nullptr, uint32_t(0)); });

double y02_21626 = (std::floor(((({ double t38733 = (num(f2288(s2_19778->v, world_19757)) - 4.0); (t38733 - f2294(s2_19778->v, world_19757, a2_21615)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t38734 = c2_19755->v; invoke(t38734, NM(179), SITE(24744), nullptr, uint32_t(0)); });
{ double y_21644 = (y02_21626 - 1.0);
for (; (y_21644 < (y02_21626 + 22.0)); (y_21644 = (y_21644 + 1.0))) {
{
if (less(({ const Value t38736[] = {get(world_19757, NM(136), SITE(24745)), Value(688.0), Value(y_21644)}; call(G.hash_259, undefined, t38736, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_21645 = 0.0;
for (; (i_21645 <= n3_21620); (i_21645 = (i_21645 + 1.0))) {
{
double X_21646 = (xa_21618 + (((xb_21619 - xa_21618) * i_21645) / n3_21620));
(void)({ const Value t38738 = c2_19755->v; const Value t38739 = element(t38738, (truthy(i_21645) ? TX(116) : TX(117))); ({ const Value t38740[] = {f2357(Value(X_21646), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2293(y_21644, X_21646, PY_19792, world_19757, TZ2_21614, a2_21615, yh_19788, H0_19785, f3_19776, dz_19768))}; call(t38739, t38738, t38740, uint32_t(2)); }); });
}
} }
{ double i_21647 = n3_21620;
for (; (i_21647 >= 0.0); (i_21647 = (i_21647 - 1.0))) {
{
double X_21648 = (xa_21618 + (((xb_21619 - xa_21618) * i_21647) / n3_21620));
(void)({ const Value t38742 = c2_19755->v; ({ const Value t38743[] = {f2357(Value(X_21648), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2293(({ double t38745 = (y_21644 + 0.35); (t38745 + (0.6 * num(({ const Value t38744[] = {get(world_19757, NM(136), SITE(24746)), Value(689.0), Value(y_21644)}; call(G.hash_259, undefined, t38744, uint32_t(3)); })))); }), X_21648, PY_19792, world_19757, TZ2_21614, a2_21615, yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t38742, NM(185), SITE(24747), t38743, uint32_t(2)); }); });
}
} }
(void)({ const Value t38746 = c2_19755->v; invoke(t38746, NM(184), SITE(24748), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38750 = c2_19755->v; ({ const Value t38749 = ({ const Value t38747[] = {({ const Value t38748[] = {stone3_21622, pale2_19850->v, Value(0.17)}; call(G.mixc2_1876, undefined, t38748, uint32_t(3)); }), Value(0.8)}; call(G.css2_1875, undefined, t38747, uint32_t(2)); }); set(t38750, NM(27), t38749, SITE(24749)); t38749; }); });
(void)({ const Value t38751 = c2_19755->v; invoke(t38751, NM(181), SITE(24750), nullptr, uint32_t(0)); });
(void)({ Value t38756 = c2_19755->v; ({ const Value t38755 = ({ const Value t38752[] = {({ const Value t38753[] = {get(L3_19812->v, NM(49), SITE(24751)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1876, undefined, t38753, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t38754[] = {Value((num(v_19765->v) / 90.0))}; call(G.clamp4_255, undefined, t38754, uint32_t(1)); }))))))}; call(G.css2_1875, undefined, t38752, uint32_t(2)); }); set(t38756, NM(178), t38755, SITE(24752)); t38755; }); });
(void)({ const double t38757 = 0.7; set(c2_19755->v, NM(182), Value(t38757), SITE(24753)); t38757; });
(void)({ const Value t38758 = c2_19755->v; invoke(t38758, NM(179), SITE(24754), nullptr, uint32_t(0)); });
{ double y_21649 = (-3.0);
for (; (y_21649 < 8.0); (y_21649 = (y_21649 + 1.0))) {
{
bool pen7_21650 = false;
{ double i_21651 = 0.0;
for (; (i_21651 <= n3_21620); (i_21651 = (i_21651 + 1.0))) {
{
double X_21652 = (xa_21618 + (((xb_21619 - xa_21618) * i_21651) / n3_21620)); Value H6_21653 = ({ Value t38764 = ({ Value t38763 = ({ Value t38761 = add(f2288(s2_19778->v, world_19757), Value(9.0)); add(t38761, Value((y_21649 * 4.6))); }); add(t38763, Value((3.4 * num(({ const Value t38762[] = {get(world_19757, NM(136), SITE(24755)), Value((680.0 + y_21649)), Value((X_21652 / 46.0))}; call(G.noise_260, undefined, t38762, uint32_t(3)); }))))); }); add(t38764, Value((0.06 * (X_21652 - num(s2_19778->v))))); });
if (less(({ const Value t38765[] = {get(world_19757, NM(136), SITE(24756)), Value((690.0 + y_21649)), Value((X_21652 / 26.0))}; call(G.noise_260, undefined, t38765, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_21650 = false);
continue;
}
}
Value p_21654 = listed({f2357(Value(X_21652), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(H6_21653, Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768))});
if (pen7_21650) { (void)({ const Value t38766 = c2_19755->v; ({ Arr* t38767 = array(1); spread(t38767, p_21654); const Value t38767r = invoke(t38766, NM(185), SITE(24757), t38767->a, uint32_t(t38767->n)); keep(t38767); t38767r; }); });
 } else { (void)({ const Value t38768 = c2_19755->v; ({ Arr* t38769 = array(1); spread(t38769, p_21654); const Value t38769r = invoke(t38768, NM(186), SITE(24758), t38769->a, uint32_t(t38769->n)); keep(t38769); t38769r; }); });
 }
(void)(pen7_21650 = true);
}
} }
}
} }
(void)({ const Value t38770 = c2_19755->v; invoke(t38770, NM(183), SITE(24759), nullptr, uint32_t(0)); });
(void)({ const Value t38771 = c2_19755->v; invoke(t38771, NM(40), SITE(24760), nullptr, uint32_t(0)); });
double ia_21627 = Jmax(num(a2_21615), num(X02_19890->v)); double ib_21628 = Jmin(num(b_21616), num(X12_19891->v));
if ((ib_21628 <= ia_21627)) {
return undefined;
}
double q2_21629 = Jmax(2.0, std::ceil(((ib_21628 - ia_21627) / 4.0))); double roof5_21630 = 6.2;
(void)({ const Value t38772 = c2_19755->v; invoke(t38772, NM(179), SITE(24761), nullptr, uint32_t(0)); });
{ double i_21655 = 0.0;
for (; (i_21655 <= q2_21629); (i_21655 = (i_21655 + 1.0))) {
{
double X_21656 = (ia_21627 + (((ib_21628 - ia_21627) * i_21655) / q2_21629));
(void)({ const Value t38774 = c2_19755->v; ({ const Value t38775[] = {f2357(Value(X_21656), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(({ const Value t38776 = world_19757; ({ const Value t38777[] = {Value(X_21656)}; invoke(t38776, NM(42), SITE(24762), t38777, uint32_t(1)); }); }), Value(roof5_21630)), Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t38774, NM(185), SITE(24763), t38775, uint32_t(2)); }); });
}
} }
{ double i_21657 = q2_21629;
for (; (i_21657 >= 0.0); (i_21657 = (i_21657 - 1.0))) {
{
double X_21658 = (ia_21627 + (((ib_21628 - ia_21627) * i_21657) / q2_21629));
(void)({ const Value t38779 = c2_19755->v; ({ const Value t38780[] = {f2357(Value(X_21658), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(Value((num(({ const Value t38781 = world_19757; ({ const Value t38782[] = {Value(X_21658)}; invoke(t38781, NM(42), SITE(24764), t38782, uint32_t(1)); }); })) - 0.4)), Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t38779, NM(185), SITE(24765), t38780, uint32_t(2)); }); });
}
} }
(void)({ const Value t38783 = c2_19755->v; invoke(t38783, NM(184), SITE(24766), nullptr, uint32_t(0)); });
Value warm16_21631 = ((Jmod(num(get(t_21613, NM(59), SITE(24767))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t38787 = c2_19755->v; ({ const Value t38786 = ({ const Value t38784[] = {({ const Value t38785[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_21631, Value(0.13)}; call(G.mixc2_1876, undefined, t38785, uint32_t(3)); })}; call(G.css2_1875, undefined, t38784, uint32_t(1)); }); set(t38787, NM(27), t38786, SITE(24768)); t38786; }); });
(void)({ const Value t38788 = c2_19755->v; invoke(t38788, NM(181), SITE(24769), nullptr, uint32_t(0)); });
(void)({ Value t38792 = c2_19755->v; ({ const Value t38791 = ({ const Value t38789[] = {({ const Value t38790[] = {get(L3_19812->v, NM(49), SITE(24770)), warm16_21631, Value(0.3)}; call(G.mixc2_1876, undefined, t38790, uint32_t(3)); }), Value(0.9)}; call(G.css2_1875, undefined, t38789, uint32_t(2)); }); set(t38792, NM(178), t38791, SITE(24771)); t38791; }); });
(void)({ const double t38793 = 1.0; set(c2_19755->v, NM(182), Value(t38793), SITE(24772)); t38793; });
(void)({ const Value t38794 = c2_19755->v; invoke(t38794, NM(183), SITE(24773), nullptr, uint32_t(0)); });
{
Value K_21659 = ({ const Value t38795[] = {world_19757, t_21613}; call(G.kitOf2_361, undefined, t38795, uint32_t(2)); }); double still12_21660 = (1.0 / (1.0 + Jpow((num(v_19765->v) / 22.0), 2.0)));
if (truthy(get(K_21659, NM(1062), SITE(24774)))) {
(void)f2296(0.95, 2.6, ({ const Value t38796[] = {get(K_21659, NM(1062), SITE(24775)), warm16_21631, Value(0.35)}; call(G.mixc2_1876, undefined, t38796, uint32_t(3)); }), 0.17, c2_19755, q2_21629, ia_21627, ib_21628, PX_19791, TZ2_21614, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785);
}
(void)f2296(0.0, 0.95, G.BLACK7_1954, 0.22, c2_19755, q2_21629, ia_21627, ib_21628, PX_19791, TZ2_21614, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785);
if (truthy(get(K_21659, NM(49), SITE(24776)))) {
(void)f2296(0.95, 1.12, get(K_21659, NM(49), SITE(24777)), 0.3, c2_19755, q2_21629, ia_21627, ib_21628, PX_19791, TZ2_21614, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785);
}
(void)f2296(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_19755, q2_21629, ia_21627, ib_21628, PX_19791, TZ2_21614, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785);
{ double n4_21682 = Jmax(1.0, std::ceil(({ double t38798 = (ia_21627 - num(a2_21615)); (t38798 / num(get(K_21659, NM(319), SITE(24778)))); })));
for (; less(add(a2_21615, Value(({ double t38799 = n4_21682; (t38799 * num(get(K_21659, NM(319), SITE(24779)))); }))), Value(ib_21628), 0); (n4_21682 = (n4_21682 + 1.0))) {
{
Value X_21683 = add(a2_21615, Value(({ double t38800 = n4_21682; (t38800 * num(get(K_21659, NM(319), SITE(24780)))); })));
(void)({ Value t38801 = add(X_21683, Value(0.16)); f2297(X_21683, t38801, 0.0, Value(roof5_21630), G.BLACK7_1954, (0.55 * (0.35 + (0.65 * still12_21660))), PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
if (truthy(double(i32(n4_21682) & i32(1.0)))) {
(void)({ double t38802 = Jmin(ib_21628, num(add(X_21683, get(K_21659, NM(319), SITE(24781))))); f2297(X_21683, Value(t38802), 0.95, Value(2.6), G.BLACK7_1954, 0.07, PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
}
}
} }
for (Walk t38803(f29(world_19757, t_21613, (ia_21627 - 3.0), (ib_21628 + 3.0), K_21659)); t38803.next();) { Value g_21684 = t38803.now();
{
if (less(get(g_21684, NM(114), SITE(24782)), Value(0.0), 1)) {
continue;
}
Value N8_21685 = ({ const Value t38804[] = {g_21684}; call(G.niche_363, undefined, t38804, uint32_t(1)); });
if (truthy(N8_21685)) {
{
bool green4_21686 = equal(get(g_21684, NM(115), SITE(24783)), TX(58));
(void)({ double t38807 = ({ Value t38805 = get(g_21684, NM(113), SITE(24784)); (num(t38805) - num(get(N8_21685, NM(370), SITE(24785)))); }); Value t38808 = ({ Value t38806 = get(g_21684, NM(113), SITE(24786)); add(t38806, get(N8_21685, NM(370), SITE(24787))); }); Value t38809 = get(N8_21685, NM(454), SITE(24788)); f2297(Value(t38807), t38808, 0.15, t38809, (green4_21686 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
(void)({ double t38810 = (num(get(g_21684, NM(113), SITE(24789))) - (green4_21686 ? 0.6 : 0.9)); Value t38811 = add(get(g_21684, NM(113), SITE(24790)), Value((green4_21686 ? 0.6 : 0.0))); f2297(Value(t38810), t38811, (green4_21686 ? 0.15 : 0.9), Value((green4_21686 ? 2.15 : 1.95)), (green4_21686 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_21659, NM(1486), SITE(24791))), 0.95, PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
(void)({ double t38812 = (num(get(g_21684, NM(113), SITE(24792))) - 0.8); Value t38813 = add(get(g_21684, NM(113), SITE(24793)), Value(0.8)); f2297(Value(t38812), t38813, 2.7, Value(3.3), (green4_21686 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
if (((still12_21660 > 0.3) && less(k_19775->v, Value(6.0), 1))) {
{
Value G17_21687 = ({ const Value t38814[] = {(green4_21686 ? get(K_21659, NM(406), SITE(24794)) : get(K_21659, NM(1487), SITE(24795)))}; call(G.strokes_366, undefined, t38814, uint32_t(1)); }); double z_21688 = (0.38 * num(k_19775->v)); double x02_21689 = ({ Value t38815 = f2357(get(g_21684, NM(113), SITE(24796)), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768); (num(t38815) - ((num(get(G17_21687, NM(4), SITE(24797))) * z_21688) / 2.0)); }); double y03_21690 = ({ double t38816 = f2358(f2295(get(g_21684, NM(113), SITE(24798)), world_19757), Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768); (t38816 - (2.81 * num(k_19775->v))); });
(void)({ Value t38819 = c2_19755->v; ({ const Value t38818 = ({ const Value t38817[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_21660 - 0.3) / 0.7))}; call(G.css2_1875, undefined, t38817, uint32_t(2)); }); set(t38819, NM(178), t38818, SITE(24799)); t38818; }); });
(void)({ const Value t38820 = TX(757); set(c2_19755->v, NM(177), t38820, SITE(24800)); t38820; });
for (Walk t38821(get(G17_21687, NM(203), SITE(24801))); t38821.next();) { const Value t38822 = listOf(t38821.now()); Value ax2_21691 = element(t38822, 0.0); Value ay2_21692 = element(t38822, 1.0); Value bx3_21693 = element(t38822, 2.0); Value by3_21694 = element(t38822, 3.0); Value th2_21695 = element(t38822, 4.0);
{
(void)({ Value t38824 = c2_19755->v; ({ const double t38823 = Jmax(0.6, (num(th2_21695) * z_21688)); set(t38824, NM(182), Value(t38823), SITE(24802)); t38823; }); });
(void)({ const Value t38825 = c2_19755->v; invoke(t38825, NM(179), SITE(24803), nullptr, uint32_t(0)); });
(void)({ const Value t38826 = c2_19755->v; ({ const Value t38827[] = {Value((x02_21689 + (num(ax2_21691) * z_21688))), Value((y03_21690 - (num(ay2_21692) * z_21688)))}; invoke(t38826, NM(186), SITE(24804), t38827, uint32_t(2)); }); });
(void)({ const Value t38828 = c2_19755->v; ({ const Value t38829[] = {Value((x02_21689 + (num(bx3_21693) * z_21688))), Value((y03_21690 - (num(by3_21694) * z_21688)))}; invoke(t38828, NM(185), SITE(24805), t38829, uint32_t(2)); }); });
(void)({ const Value t38830 = c2_19755->v; invoke(t38830, NM(183), SITE(24806), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t38831 = (num(get(g_21684, NM(113), SITE(24807))) - 0.5); Value t38832 = add(get(g_21684, NM(113), SITE(24808)), Value(0.5)); f2297(Value(t38831), t38832, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
if (truthy(get(K_21659, NM(286), SITE(24809)))) {
(void)({ double t38833 = (num(get(g_21684, NM(113), SITE(24810))) - 0.12); Value t38834 = add(get(g_21684, NM(113), SITE(24811)), Value(0.12)); f2297(Value(t38833), t38834, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
}
}
}
}
}
if (truthy(get(K_21659, NM(1488), SITE(24812)))) {
{ double n4_21696 = Jmax(1.0, std::ceil(({ double t38836 = (ia_21627 - num(a2_21615)); (t38836 / num(get(K_21659, NM(1488), SITE(24813)))); })));
for (; less(add(a2_21615, Value(({ double t38837 = n4_21696; (t38837 * num(get(K_21659, NM(1488), SITE(24814)))); }))), Value(ib_21628), 0); (n4_21696 = (n4_21696 + 1.0))) {
(void)({ Value t38840 = add(a2_21615, Value(({ double t38838 = n4_21696; (t38838 * num(get(K_21659, NM(1488), SITE(24815)))); }))); Value t38841 = add(add(a2_21615, Value(({ double t38839 = n4_21696; (t38839 * num(get(K_21659, NM(1488), SITE(24816)))); }))), Value(0.22)); f2297(t38840, t38841, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
} }
}
if (truthy(get(K_21659, NM(1489), SITE(24817)))) {
{ double n4_21697 = Jmax(0.0, std::ceil((({ double t38843 = (ia_21627 - num(a2_21615)); (t38843 / num(get(K_21659, NM(1489), SITE(24818)))); }) - 0.5)));
for (; less(add(add(a2_21615, Value(({ double t38844 = (n4_21697 + 0.5); (t38844 * num(get(K_21659, NM(1489), SITE(24819)))); }))), Value(4.0)), Value(ib_21628), 0); (n4_21697 = (n4_21697 + 1.0))) {
{
Value X_21698 = add(a2_21615, Value(({ double t38845 = (n4_21697 + 0.5); (t38845 * num(get(K_21659, NM(1489), SITE(24820)))); })));
if (less(add(X_21698, Value(40.0)), b_21616, 1)) {
continue;
}
(void)({ Value t38846 = add(X_21698, Value(3.8)); f2297(X_21698, t38846, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
(void)({ Value t38847 = add(X_21698, Value(0.3)); Value t38848 = add(X_21698, Value(3.5)); f2297(t38847, t38848, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_19791, TZ2_21614, smear_19856, k_19775, PY_19792, c2_19755, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785); });
}
} }
}
}
double calm2_21632 = (1.0 / (1.0 + Jpow((num(v_19765->v) / 14.0), 2.0))); double gap3_21633 = 12.0;
(void)({ Value t38851 = c2_19755->v; ({ const Value t38850 = ({ const Value t38849[] = {warm16_21631, Value((0.9 - (0.35 * (1.0 - calm2_21632))))}; call(G.css2_1875, undefined, t38849, uint32_t(2)); }); set(t38851, NM(27), t38850, SITE(24821)); t38850; }); });
(void)({ Value t38854 = c2_19755->v; ({ const Value t38853 = ({ const Value t38852[] = {warm16_21631, Value(((0.16 * calm2_21632) + 0.02))}; call(G.css2_1875, undefined, t38852, uint32_t(2)); }); set(t38854, NM(178), t38853, SITE(24822)); t38853; }); });
{ double X_21699 = (std::ceil((ia_21627 / gap3_21633)) * gap3_21633);
for (; (X_21699 < ib_21628); (void)(X_21699 = (X_21699 + gap3_21633))) {
{
Value x_21700 = f2357(Value(X_21699), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768); double y_21701 = f2358(Value((num(add(({ const Value t38856 = world_19757; ({ const Value t38857[] = {Value(X_21699)}; invoke(t38856, NM(42), SITE(24823), t38857, uint32_t(1)); }); }), Value(roof5_21630))) - 0.7)), Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768); double W9_21702 = ({ double t38859 = (gap3_21633 * num(k_19775->v)); Jmin(t38859, ({ double t38858 = ((2.2 * num(k_19775->v)) * 0.5); (t38858 + ((num(smear_19856->v) * num(k_19775->v)) * 2.2)); })); });
(void)({ Value t38861 = c2_19755->v; ({ const double t38860 = (1.0 / (1.0 + ((W9_21702 / ((9.0 * num(k_19775->v)) / 6.0)) * 0.35))); set(t38861, NM(30), Value(t38860), SITE(24824)); t38860; }); });
(void)({ const Value t38862 = c2_19755->v; ({ const Value t38863[] = {Value((num(x_21700) - (W9_21702 / 2.0))), Value(y_21701), Value(W9_21702), Value(1.4)}; invoke(t38862, NM(46), SITE(24825), t38863, uint32_t(4)); }); });
(void)({ const double t38864 = calm2_21632; set(c2_19755->v, NM(30), Value(t38864), SITE(24826)); t38864; });
Value g_21703 = ({ const Value t38865 = c2_19755->v; ({ const Value t38866[] = {x_21700, Value(y_21701), Value(0.0), x_21700, Value(y_21701), Value((5.6 * num(k_19775->v)))}; invoke(t38865, NM(44), SITE(24827), t38866, uint32_t(6)); }); });
(void)({ const Value t38867 = g_21703; ({ const Value t38868[] = {Value(0.0), ({ const Value t38869[] = {warm16_21631, Value(0.2)}; call(G.css2_1875, undefined, t38869, uint32_t(2)); })}; invoke(t38867, NM(45), SITE(24828), t38868, uint32_t(2)); }); });
(void)({ const Value t38870 = g_21703; ({ const Value t38871[] = {Value(1.0), ({ const Value t38872[] = {warm16_21631, Value(0.0)}; call(G.css2_1875, undefined, t38872, uint32_t(2)); })}; invoke(t38870, NM(45), SITE(24829), t38871, uint32_t(2)); }); });
Value old3_21704 = get(c2_19755->v, NM(27), SITE(24830));
(void)({ const Value t38873 = g_21703; set(c2_19755->v, NM(27), t38873, SITE(24831)); t38873; });
(void)({ const Value t38874 = c2_19755->v; ({ const Value t38875[] = {Value((num(x_21700) - (5.6 * num(k_19775->v)))), Value(y_21701), Value((11.2 * num(k_19775->v))), Value(((roof5_21630 - 0.7) * num(k_19775->v)))}; invoke(t38874, NM(46), SITE(24832), t38875, uint32_t(4)); }); });
(void)({ const Value t38876 = old3_21704; set(c2_19755->v, NM(27), t38876, SITE(24833)); t38876; });
}
} }
(void)({ const double t38877 = 1.0; set(c2_19755->v, NM(30), Value(t38877), SITE(24834)); t38877; });
for (Walk t38878(listed({listed({a2_21615, Value(1.0)}), listed({b_21616, Value((-1.0))})})); t38878.next();) { const Value t38879 = listOf(t38878.now()); Value X_21705 = element(t38879, 0.0); Value d_21706 = element(t38879, 1.0);
if ((less(X_21705, X02_19890->v, 1) && less(X_21705, X12_19891->v, 0))) {
{
Value x_21707 = f2357(X_21705, Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768); double y_21708 = f2358(({ const Value t38880 = world_19757; ({ const Value t38881[] = {X_21705}; invoke(t38880, NM(42), SITE(24835), t38881, uint32_t(1)); }); }), Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768);
(void)({ Value t38885 = c2_19755->v; ({ const Value t38884 = ({ const Value t38882[] = {({ const Value t38883[] = {get(L3_19812->v, NM(79), SITE(24836)), get(L3_19812->v, NM(49), SITE(24837)), Value(0.45)}; call(G.mixc2_1876, undefined, t38883, uint32_t(3)); })}; call(G.css2_1875, undefined, t38882, uint32_t(1)); }); set(t38885, NM(27), t38884, SITE(24838)); t38884; }); });
(void)({ const Value t38886 = c2_19755->v; ({ const Value t38887[] = {(less(d_21706, Value(0.0), 1) ? Value((num(x_21707) - (0.9 * num(k_19775->v)))) : x_21707), Value((y_21708 - ((roof5_21630 + 1.6) * num(k_19775->v)))), Value((0.9 * num(k_19775->v))), Value(((roof5_21630 + 1.6) * num(k_19775->v)))}; invoke(t38886, NM(46), SITE(24839), t38887, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 61755
Value w2315(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21842 = c[0]; Value i_21843 = c[1]; 
return (truthy(i_21843) ? ({ const Value t39375 = c2_19755->v; ({ Arr* t39376 = array(1); spread(t39376, q2_21842); const Value t39376r = invoke(t39375, NM(185), SITE(25146), t39376->a, uint32_t(t39376->n)); keep(t39376); t39376r; }); }) : ({ const Value t39377 = c2_19755->v; ({ Arr* t39378 = array(1); spread(t39378, q2_21842); const Value t39378r = invoke(t39377, NM(186), SITE(25147), t39378->a, uint32_t(t39378->n)); keep(t39378); t39378r; }); }));
}
// function 58089
Value w2388(const Call& c) { (void)c;   const Value q2_22239 = c.fn->held_()[0]; const Value a2_22240 = c.fn->held_()[1];  Value K2_22241 = c[0]; 
return ({ const Value t40278 = K2_22241; const Value t40279 = element(t40278, q2_22239); ({ Arr* t40280 = array(1); spread(t40280, a2_22240); const Value t40280r = call(t40279, t40278, t40280->a, uint32_t(t40280->n)); keep(t40280); t40280r; }); });
}
// function 65421
Value w2535(const Call& c) { (void)c;   const Value x_23007 = c.fn->held_()[0];  const Value t41519 = listOf(c[0]); Value a2_23009 = element(t41519, 0.0); Value r_23010 = element(t41519, 1.0); 
return listed({Value((num(a2_23009) - num(x_23007))), r_23010});
}
// footAt2 65822
Value f2554(Value i_23151, Value i0_23126, Value feet4_23142, Value Rw_23141, Value K_23123, Value n3_23124, Value z_23125) { Globals& G = *now_; 
double u_23152 = (num(add(i0_23126, i_23151)) / 32.0); double b_23153 = std::floor(u_23152);
return ({ const Value t41872[] = {f2553(b_23153, feet4_23142, Rw_23141, K_23123, n3_23124, z_23125), f2553((b_23153 + 1.0), feet4_23142, Rw_23141, K_23123, n3_23124, z_23125), Value((u_23152 - b_23153))}; call(G.mix3_256, undefined, t41872, uint32_t(3)); });
}
// function 65987
Value w2573(const Call& c) { Globals& G = *now_; (void)c;   const double X_23289 = num(c.fn->held_()[0]);  Value q2_23290 = c[0]; Value i_23291 = c[1]; 
return Value(Jmin(num(q2_23290), num(({ const Value t42034[] = {Value(({ double t42036 = (num(get(i_23291, NM(78), SITE(26920))) - X_23289); Jmax(t42036, (X_23289 - num(({ const Value t42035 = get(i_23291, NM(76), SITE(26921)); truthy(t42035) ? t42035 : get(i_23291, NM(78), SITE(26922)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_258, undefined, t42034, uint32_t(3)); }))));
}
// function 67589
Value w2623(const Call& c) { (void)c;   const Value d_23684 = c.fn->held_()[0];  Value i_23687 = c[0]; 
return Value(less(element(d_23684, i_23687), Value(0.03), 1));
}
// put7 76815
Value f2868(Value key7_25353, Value p_25354, Value G17_25333) { 
Value l_25355 = ({ const Value t46471 = G17_25333; ({ const Value t46472[] = {key7_25353}; invoke(t46471, NM(196), SITE(29591), t46472, uint32_t(1)); }); });
if (!truthy(l_25355)) {
(void)({ const Value t46473 = G17_25333; ({ const Value t46474[] = {key7_25353, (l_25355 = Value(array()))}; invoke(t46473, NM(199), SITE(29592), t46474, uint32_t(2)); }); });
}
(void)({ const Value t46475 = l_25355; ({ const Value t46476[] = {p_25354}; invoke(t46475, NM(2), SITE(29593), t46476, uint32_t(1)); }); });
return undefined;
}
// h4 79095
Value f2937(double X_25987, Value dx_25971, Value i0_25968, Value N8_25969, Value Y_25973) { Globals& G = *now_; 
Value u_25988 = ({ const Value t47951[] = {Value(((X_25987 / num(dx_25971)) - num(i0_25968))), Value(0.0), Value((num(N8_25969) - 1.001))}; call(G.clamp4_255, undefined, t47951, uint32_t(3)); }); double j_25989 = double(i32(num(u_25988)) | i32(0.0));
return ({ const Value t47952[] = {element(Y_25973, j_25989), element(Y_25973, (j_25989 + 1.0)), Value((num(u_25988) - j_25989))}; call(G.mix3_256, undefined, t47952, uint32_t(3)); });
}
// function 79099
Value w2940(const Call& c) { (void)c;     Value q2_25992 = c[0]; 
return ({ const Value t47969 = get(q2_25992, NM(1603), SITE(30467)); truthy(t47969) ? t47969 : Value(0.0); });
}
// r 79377
Value f2958(Value n3_26183, Value world_26157, Box* i_26179) { Globals& G = *now_; 
return ({ const Value t48309[] = {get(world_26157, NM(136), SITE(30615)), add(Value(2400.0), n3_26183), i_26179->v}; call(G.hash_259, undefined, t48309, uint32_t(3)); });
}
Value w2958(const Call& c) { (void)c; const Value world_26157 = c.fn->held_()[0]; Box* i_26179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2958(c[0], world_26157, i_26179)); }
// rr2 79494
Value f2965(Value n3_26276, Value K_26194, double i_26198, Box* e_26273) { Globals& G = *now_; 
return ({ const Value t48563[] = {get(get(K_26194, NM(149), SITE(30737)), NM(136), SITE(30738)), add(Value(2100.0), n3_26276), add(Value((i_26198 * 5.0)), e_26273->v)}; call(G.hash_259, undefined, t48563, uint32_t(3)); });
}
Value w2965(const Call& c) { (void)c; const Value K_26194 = c.fn->held_()[0]; const double i_26198 = num(c.fn->held_()[1]); Box* e_26273 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2965(c[0], K_26194, i_26198, e_26273)); }
// capehouse 80969
Value f2997(Value K_26557, Value P15_26558, Value mat5_26559, Value r_26560, double w_26561, double kind3_26562) { Globals& G = *now_; 
Value white2_26563 = ({ const Value t49011[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_26559, undefined, t49011, uint32_t(1)); }); Value th2_26564 = ({ const Value t49012[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_26559, undefined, t49012, uint32_t(1)); }); Value sh3_26565 = ({ const Value t49013[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_26559, undefined, t49013, uint32_t(1)); }); bool big3_26566 = less(get(P15_26558, NM(264), SITE(31020)), Value(3.0), 1);
(void)({ const Value t49014 = P15_26558; ({ const Value t49015[] = {Value(((-w_26561) / 2.0)), Value(0.0), Value(w_26561), Value(3.2), white2_26563}; invoke(t49014, NM(112), SITE(31021), t49015, uint32_t(5)); }); });
(void)({ const Value t49016 = P15_26558; ({ const Value t49017[] = {listed({listed({Value((((-w_26561) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_26561) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_26561 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_26561 / 2.0) + 0.4)), Value(3.0)})}), th2_26564}; invoke(t49016, NM(274), SITE(31022), t49017, uint32_t(2)); }); });
Value G17_26567 = ((kind3_26562 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_26562 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t49018(listed({Value((-1.0)), Value(1.0)})); t49018.next();) { Value d_26569 = t49018.now();
(void)({ const Value t49019 = P15_26558; ({ const Value t49020[] = {listed({listed({Value(((num(d_26569) * w_26561) / 2.0)), Value(0.0)}), listed({Value(((num(d_26569) * w_26561) / 2.0)), Value(3.2)}), listed({Value((num(d_26569) * ((w_26561 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_26569) * ((w_26561 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_26569) * ((w_26561 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_26569) * ((w_26561 / 2.0) - 1.2))), Value(3.0)})}), white2_26563}; invoke(t49019, NM(274), SITE(31023), t49020, uint32_t(2)); }); });
}
(void)({ const Value t49021 = P15_26558; ({ const Value t49022[] = {G17_26567, white2_26563}; invoke(t49021, NM(274), SITE(31024), t49022, uint32_t(2)); }); });
(void)({ const Value t49023 = P15_26558; ({ const Value t49024[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t49025[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_26559, undefined, t49025, uint32_t(1)); })}; invoke(t49023, NM(112), SITE(31025), t49024, uint32_t(5)); }); });
(void)({ const Value t49026 = P15_26558; ({ const Value t49027[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t49028[] = {K_26557, ({ const Value t49029[] = {Value(40.0)}; call(r_26560, undefined, t49029, uint32_t(1)); })}; call(G.pane3_2491, undefined, t49028, uint32_t(2)); })}; invoke(t49026, NM(112), SITE(31026), t49027, uint32_t(5)); }); });
double nw_26568 = std::floor((((w_26561 / 2.0) - 3.4) / 2.4));
for (Walk t49030(listed({Value((-1.0)), Value(1.0)})); t49030.next();) { Value d_26570 = t49030.now();
{ double e_26571 = 0.0;
for (; (e_26571 < nw_26568); (e_26571 = (e_26571 + 1.0))) {
{
double x_26572 = (num(d_26570) * (4.0 + (e_26571 * 2.4)));
(void)({ const Value t49032 = P15_26558; ({ const Value t49033[] = {Value((x_26572 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t49034[] = {K_26557, ({ const Value t49035[] = {Value(({ double t49036 = (41.0 + e_26571); (t49036 + (less(d_26570, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_26560, undefined, t49035, uint32_t(1)); })}; call(G.pane3_2491, undefined, t49034, uint32_t(2)); })}; invoke(t49032, NM(112), SITE(31027), t49033, uint32_t(5)); }); });
if (big3_26566) {
{
(void)({ const Value t49037 = P15_26558; ({ const Value t49038[] = {Value((x_26572 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_26565}; invoke(t49037, NM(112), SITE(31028), t49038, uint32_t(5)); }); });
(void)({ const Value t49039 = P15_26558; ({ const Value t49040[] = {Value((x_26572 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_26565}; invoke(t49039, NM(112), SITE(31029), t49040, uint32_t(5)); }); });
(void)({ const Value t49041 = P15_26558; ({ const Value t49042[] = {listed({listed({listed({Value(x_26572), Value(1.0)}), listed({Value(x_26572), Value(2.5)})}), listed({listed({Value((x_26572 - 0.5)), Value(1.75)}), listed({Value((x_26572 + 0.5)), Value(1.75)})})}), white2_26563, Value(0.7)}; invoke(t49041, NM(275), SITE(31030), t49042, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t49043 = P15_26558; ({ const Value t49044[] = {Value((((-w_26561) / 2.0) - 0.8)), Value(0.0), Value((w_26561 + 1.6)), Value(0.3), ({ const Value t49045[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_26559, undefined, t49045, uint32_t(1)); })}; invoke(t49043, NM(112), SITE(31031), t49044, uint32_t(5)); }); });
return undefined;
}
// fronts12 87855
Value f3127(Value K_27794) { Globals& G = *now_; 
Value t_27795 = ({ const Value t51724 = get(K_27794, NM(217), SITE(32439)); ({ const Value t51725[] = {Value(function(w3128, "", 1, {K_27794}, 2))}; invoke(t51724, NM(380), SITE(32440), t51725, uint32_t(1)); }); }); Value look7_27796 = ({ const Value t51729 = t_27795; !truthy(t51729) ? t51729 : get(get(({ const Value t51726 = get(K_27794, NM(149), SITE(32441)); ({ const Value t51727[] = {Value((num(({ Value t51728 = get(t_27795, NM(78), SITE(32442)); add(t51728, get(t_27795, NM(76), SITE(32443))); })) / 2.0))}; invoke(t51726, NM(117), SITE(32444), t51727, uint32_t(1)); }); }), NM(120), SITE(32445)), NM(121), SITE(32446)); });
if (equal(look7_27796, TX(2168))) {
{
(void)f3014(K_27794, 24.0, G.bayblock_6804, 0.95, G.ROOM7_2838);
(void)f3123(K_27794, t_27795);
}
} else {
if (equal(look7_27796, TX(2169))) {
(void)f3014(K_27794, 9.4, G.spanishhouse_6805, 0.95, G.ROOM7_2838);
} else {
if (equal(look7_27796, TX(2170))) {
(void)f3014(K_27794, 9.0, G.callehouse_6806, 0.95, G.ROOM7_2838);
} else {
(void)({ const Value t51730 = G.view6_2787; ({ const Value t51731[] = {K_27794}; invoke(t51730, NM(1401), SITE(32447), t51731, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3127(const Call& c) { (void)c;  return Value(f3127(c[0])); }
// park2 89549
Value f3133(Value K_27859, Value b_27860) { Globals& G = *now_; 
Value sd_27861 = get(get(K_27859, NM(149), SITE(32558)), NM(136), SITE(32559)); double X02_27862 = (num(b_27860) * G.BLOCK_2856); Value mat5_27864 = ({ const Value t51919[] = {K_27859}; call(G.near6_2489, undefined, t51919, uint32_t(1)); });
(void)({ const Value t51920[] = {K_27859, TX(2175), Value(((X02_27862 + 40.0) + (60.0 * num(f3134(1.0, sd_27861, b_27860))))), Value(90.0), Value(double(i32(num(add(sd_27861, b_27860))) & i32(4095.0)))}; call(G.small7_2865, undefined, t51920, uint32_t(5)); });
if (truthy(({ const Value t51922 = ({ const Value t51921[] = {K_27859}; call(G.fair2_2866, undefined, t51921, uint32_t(1)); }); !truthy(t51922) ? t51922 : Value(less(get(get(K_27859, NM(150), SITE(32560)), NM(134), SITE(32561)), Value(17.0), 1)); }))) {
{
(void)({ const Value t51923[] = {K_27859, TX(2176), Value(((X02_27862 + 24.0) + (20.0 * num(f3134(2.0, sd_27861, b_27860))))), Value(96.0), Value(double(i32(num(add(sd_27861, Value((num(b_27860) * 3.0))))) & i32(4095.0)))}; call(G.small7_2865, undefined, t51923, uint32_t(5)); });
(void)({ const Value t51924[] = {K_27859, TX(2176), Value(((X02_27862 + 104.0) + (16.0 * num(f3134(3.0, sd_27861, b_27860))))), Value(98.0), Value(double(i32(num(add(sd_27861, Value((num(b_27860) * 5.0))))) & i32(4095.0)))}; call(G.small7_2865, undefined, t51924, uint32_t(5)); });
(void)({ const Value t51925[] = {K_27859, TX(2177), Value(((X02_27862 + 72.0) + (8.0 * num(f3134(4.0, sd_27861, b_27860))))), Value(84.0), Value(double(i32(num(add(sd_27861, Value((num(b_27860) * 7.0))))) & i32(4095.0)))}; call(G.small7_2865, undefined, t51925, uint32_t(5)); });
}
}
double z_27865 = 63.0; double m3_27866 = ({ Value t51926 = get(K_27859, NM(201), SITE(32562)); (num(t51926) / num(add(Value(z_27865), get(K_27859, NM(313), SITE(32563))))); }); Value P15_27867 = ({ const Value t51927[] = {K_27859, ({ const Value t51928 = K_27859; ({ const Value t51929[] = {Value(X02_27862), Value(z_27865)}; invoke(t51928, NM(322), SITE(32564), t51929, uint32_t(2)); }); }), add(({ const Value t51930 = K_27859; ({ const Value t51931[] = {({ const Value t51932 = get(K_27859, NM(149), SITE(32565)); ({ const Value t51933[] = {Value((X02_27862 + 72.0))}; invoke(t51932, NM(42), SITE(32566), t51933, uint32_t(1)); }); }), Value(z_27865)}; invoke(t51930, NM(323), SITE(32567), t51931, uint32_t(2)); }); }), Value(1.0)), Value(m3_27866), ({ const Value t51934 = K_27859; ({ const Value t51935[] = {get(K_27859, NM(49), SITE(32568)), Value(0.6)}; invoke(t51934, NM(262), SITE(32569), t51935, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t51927, uint32_t(5)); });
(void)({ const double t51936 = 0.9; set(get(K_27859, NM(159), SITE(32570)), NM(182), Value(t51936), SITE(32571)); t51936; });
double n3_27868 = 24.0; Value l_27869 = Value(array()); Value u_27870 = Value(array());
{ double e_27872 = 0.0;
for (; (e_27872 <= n3_27868); (e_27872 = (e_27872 + 1.0))) {
{
double x_27873 = (4.0 + (({ double t51938 = (G.BLOCK_2856 - 8.0); (t51938 * e_27872); }) / n3_27868));
(void)({ const Value t51939 = l_27869; ({ const Value t51940[] = {listed({Value(x_27873), Value((0.75 + (0.12 * std::sin((e_27872 * 1.7)))))})}; invoke(t51939, NM(2), SITE(32572), t51940, uint32_t(1)); }); });
(void)({ const Value t51941 = u_27870; ({ const Value t51942[] = {listed({Value(x_27873), Value(0.0)})}; invoke(t51941, NM(2), SITE(32573), t51942, uint32_t(1)); }); });
}
} }
(void)({ const Value t51943 = P15_27867; ({ const Value t51944[] = {({ Arr* t51945 = array(2); spread(t51945, l_27869); spread(t51945, ({ const Value t51946 = u_27870; invoke(t51946, NM(221), SITE(32574), nullptr, uint32_t(0)); })); Value{t51945}; }), ({ const Value t51947[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_27864, undefined, t51947, uint32_t(1)); })}; invoke(t51943, NM(274), SITE(32575), t51944, uint32_t(2)); }); });
(void)({ const Value t51948 = P15_27867; ({ const Value t51949[] = {listed({l_27869}), ({ const Value t51950[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_27864, undefined, t51950, uint32_t(1)); }), Value(1.4)}; invoke(t51948, NM(275), SITE(32576), t51949, uint32_t(3)); }); });
{ double e_27874 = 0.0;
for (; (e_27874 < 19.0); (e_27874 = (e_27874 + 1.0))) {
{
double x_27875 = (6.0 + (134.0 * num(({ const Value t51952[] = {sd_27861, b_27860, Value((e_27874 + 9.0))}; call(G.hash_259, undefined, t51952, uint32_t(3)); })))); Value k_27876 = ({ const Value t51953[] = {sd_27861, b_27860, Value((e_27874 + 30.0))}; call(G.hash_259, undefined, t51953, uint32_t(3)); });
(void)({ double t51955 = (less(k_27876, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_27876)))); double t51956 = double(i32(num(add(Value((e_27874 * 5.0)), b_27860))) & i32(1023.0)); Value t51957 = ({ const Value t51954[] = {G.LEAF3_2853}; call(mat5_27864, undefined, t51954, uint32_t(1)); }); f3055(K_27859, P15_27867, Value(x_27875), Value(t51955), Value(t51956), t51957, (less(k_27876, Value(0.16), 0) ? TX(2178) : (less(k_27876, Value(0.7), 0) ? TX(2131) : TX(2132)))); });
}
} }
if (truthy(({ const Value t51958[] = {K_27859}; call(G.fair2_2866, undefined, t51958, uint32_t(1)); }))) {
{ double e_27877 = 0.0;
for (; (e_27877 < 14.0); (e_27877 = (e_27877 + 1.0))) {
{
double a2_27878 = ((X02_27862 + 8.0) + (128.0 * num(({ const Value t51960[] = {sd_27861, b_27860, Value((e_27877 + 50.0))}; call(G.hash_259, undefined, t51960, uint32_t(3)); })))); double v_27879 = (Jmod(({ double t51963 = ({ Value t51962 = get(K_27859, NM(153), SITE(32577)); (num(t51962) * num(add(Value(1.0), ({ const Value t51961[] = {Value(e_27877), b_27860}; call(G.hash_259, undefined, t51961, uint32_t(2)); })))); }); (t51963 + (40.0 * e_27877)); }), 60.0) - 30.0); double go4_27880 = Jmod(e_27877, 3.0);
(void)({ const Value t51964 = K_27859; ({ const Value t51965[] = {Value((a2_27878 + (truthy(go4_27880) ? (v_27879 * (truthy(double(i32(e_27877) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t51966 = object(6); copyInto(t51966, ({ const Value t51967 = K_27859; ({ const Value t51968[] = {Value(double(i32(({ double t51969 = (num(b_27860) * 9.0); (t51969 + e_27877); })) & i32(4095.0)))}; invoke(t51967, NM(378), SITE(32578), t51968, uint32_t(1)); }); })); t51966->put(NM(144), Value((truthy(double(i32(e_27877) & i32(1.0))) ? 1.0 : (-1.0)))); t51966->put(NM(141), (truthy(go4_27880) ? Value(({ Value t51970 = get(K_27859, NM(153), SITE(32579)); (num(t51970) * (4.0 + Jmod(e_27877, 3.0))); })) : ({ 0.0; undefined; }))); t51966->put(NM(143), (truthy(go4_27880) ? ({ 0.0; undefined; }) : TX(969))); t51966->put(NM(581), (truthy(go4_27880) ? ({ 0.0; undefined; }) : TX(1147))); t51966->put(NM(103), Value(((Jmod(e_27877, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t51966}; })}; invoke(t51964, NM(156), SITE(32580), t51965, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t51971 = P15_27867; ({ const Value t51972[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t51973[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_27864, undefined, t51973, uint32_t(1)); }), Value(1.6)}; invoke(t51971, NM(275), SITE(32581), t51972, uint32_t(3)); }); });
(void)({ const Value t51974 = P15_27867; ({ const Value t51975[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t51976[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_27864, undefined, t51976, uint32_t(1)); }), Value(1.4)}; invoke(t51974, NM(275), SITE(32582), t51975, uint32_t(3)); }); });
(void)({ const Value t51977 = P15_27867; ({ const Value t51978[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t51979[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_27864, undefined, t51979, uint32_t(1)); })}; invoke(t51977, NM(112), SITE(32583), t51978, uint32_t(5)); }); });
(void)({ const Value t51980 = P15_27867; ({ const Value t51981[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_27867, NM(268), SITE(32584)), Value(1.2)}; invoke(t51980, NM(275), SITE(32585), t51981, uint32_t(3)); }); });
(void)({ const Value t51982 = P15_27867; ({ const Value t51983[] = {TX(2179), Value(97.1), Value(1.35), Value(0.7)}; invoke(t51982, NM(39), SITE(32586), t51983, uint32_t(4)); }); });
return undefined;
}
// since2 90828
double f3154(Value o_28026, Value W9_27977, Value now4_27978) { 
return (truthy(({ const Value t52520 = W9_27977; ({ const Value t52521[] = {o_28026}; invoke(t52520, NM(58), SITE(32986), t52521, uint32_t(1)); }); })) ? (num(now4_27978) - num(({ const Value t52518 = W9_27977; ({ const Value t52519[] = {o_28026}; invoke(t52518, NM(196), SITE(32985), t52519, uint32_t(1)); }); }))) : 0.0);
}
// function 90868
Value w3161(const Call& c) { (void)c;   const Value q2_27958 = c.fn->held_()[0]; Box* k_28051 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_28052 = c[0]; 
double x_28053 = ({ double t52539 = ({ double t52538 = ({ Value t52537 = ({ Value t52536 = get(q2_27958, NM(1619), SITE(32999)); element(t52536, k_28051->v); }); (num(t52537) - num(get(o_28052, NM(78), SITE(33000)))); }); (t52538 * num(get(o_28052, NM(144), SITE(33001)))); }); (t52539 - (num(get(o_28052, NM(59), SITE(33002))) / 2.0)); });
return Value(((x_28053 < (10.0 + (({ Value t52540 = get(o_28052, NM(187), SITE(33003)); (num(t52540) * num(get(o_28052, NM(187), SITE(33004)))); }) / 5.0))) && (x_28053 > ((-num(get(o_28052, NM(59), SITE(33005)))) - 2.0))));
}
// falls 92671
Value f3208(Value K_28434, Value Q5_28435, Value X_28436, double z_28437, double w_28438, double H6_28439, Value seed2_28440) { Globals& G = *now_; 
if (truthy(get(K_28434, NM(1629), SITE(33487)))) {
{
(void)({ const Value t53248 = K_28434; ({ const Value t53249[] = {TX(2198), made(SHAPE(496), {X_28436, Value(z_28437), Value(w_28438), Value(H6_28439), seed2_28440})}; invoke(t53248, NM(1629), SITE(33488), t53249, uint32_t(2)); }); });
return undefined;
}
}
const Value t53250 = K_28434; needObject(t53250); Value c2_28441 = get(t53250, NM(159), SITE(33489)); Value time_28442 = get(t53250, NM(153), SITE(33490)); Value f3_28443 = get(t53250, NM(201), SITE(33491)); Value dz_28444 = get(t53250, NM(313), SITE(33492)); double m3_28445 = (num(f3_28443) / num(add(Value(z_28437), dz_28444))); Value x_28446 = ({ const Value t53251 = K_28434; ({ const Value t53252[] = {X_28436, Value(z_28437)}; invoke(t53251, NM(322), SITE(33493), t53252, uint32_t(2)); }); }); Value y02_28447 = ({ const Value t53253 = K_28434; ({ const Value t53254[] = {add(({ const Value t53255 = Q5_28435; ({ const Value t53256[] = {X_28436}; invoke(t53255, NM(391), SITE(33494), t53256, uint32_t(1)); }); }), Value(H6_28439)), Value(z_28437)}; invoke(t53253, NM(323), SITE(33495), t53254, uint32_t(2)); }); }); Value y12_28448 = ({ const Value t53257 = K_28434; ({ const Value t53258[] = {({ const Value t53259 = Q5_28435; ({ const Value t53260[] = {X_28436}; invoke(t53259, NM(391), SITE(33496), t53260, uint32_t(1)); }); }), Value(z_28437)}; invoke(t53257, NM(323), SITE(33497), t53258, uint32_t(2)); }); }); double W9_28449 = (w_28438 * m3_28445);
if ((less(x_28446, Value((num(get(get(K_28434, NM(112), SITE(33498)), NM(7), SITE(33499))) - (W9_28449 * 3.0))), 0) || less(x_28446, add(get(K_28434, NM(326), SITE(33500)), Value((W9_28449 * 3.0))), 1))) {
return undefined;
}
Value col_28450 = ({ const Value t53261 = K_28434; ({ const Value t53262[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_28434, NM(191), SITE(33501)), NM(292), SITE(33502))))))}; invoke(t53261, NM(263), SITE(33503), t53262, uint32_t(3)); }); }); Value g_28451 = ({ const Value t53263 = c2_28441; ({ const Value t53264[] = {Value(0.0), y02_28447, Value(0.0), y12_28448}; invoke(t53263, NM(294), SITE(33504), t53264, uint32_t(4)); }); });
(void)({ const Value t53265 = g_28451; ({ const Value t53266[] = {Value(0.0), ({ const Value t53267 = K_28434; ({ const Value t53268[] = {col_28450, Value(0.85)}; invoke(t53267, NM(262), SITE(33505), t53268, uint32_t(2)); }); })}; invoke(t53265, NM(45), SITE(33506), t53266, uint32_t(2)); }); });
(void)({ const Value t53269 = g_28451; ({ const Value t53270[] = {Value(0.7), ({ const Value t53271 = K_28434; ({ const Value t53272[] = {col_28450, Value(0.55)}; invoke(t53271, NM(262), SITE(33507), t53272, uint32_t(2)); }); })}; invoke(t53269, NM(45), SITE(33508), t53270, uint32_t(2)); }); });
(void)({ const Value t53273 = g_28451; ({ const Value t53274[] = {Value(1.0), ({ const Value t53275 = K_28434; ({ const Value t53276[] = {col_28450, Value(0.25)}; invoke(t53275, NM(262), SITE(33509), t53276, uint32_t(2)); }); })}; invoke(t53273, NM(45), SITE(33510), t53274, uint32_t(2)); }); });
(void)({ const Value t53277 = g_28451; set(c2_28441, NM(27), t53277, SITE(33511)); t53277; });
(void)({ const Value t53278 = c2_28441; invoke(t53278, NM(179), SITE(33512), nullptr, uint32_t(0)); });
(void)({ const Value t53279 = c2_28441; ({ const Value t53280[] = {Value((num(x_28446) - (W9_28449 * 0.4))), y02_28447}; invoke(t53279, NM(186), SITE(33513), t53280, uint32_t(2)); }); });
(void)({ const Value t53281 = c2_28441; ({ const Value t53282[] = {add(x_28446, Value((W9_28449 * 0.4))), y02_28447}; invoke(t53281, NM(185), SITE(33514), t53282, uint32_t(2)); }); });
(void)({ const Value t53283 = c2_28441; ({ const Value t53284[] = {add(x_28446, Value((W9_28449 * 0.62))), y12_28448}; invoke(t53283, NM(185), SITE(33515), t53284, uint32_t(2)); }); });
(void)({ const Value t53285 = c2_28441; ({ const Value t53286[] = {Value((num(x_28446) - (W9_28449 * 0.62))), y12_28448}; invoke(t53285, NM(185), SITE(33516), t53286, uint32_t(2)); }); });
(void)({ const Value t53287 = c2_28441; invoke(t53287, NM(181), SITE(33517), nullptr, uint32_t(0)); });
(void)({ const Value t53288 = c2_28441; invoke(t53288, NM(179), SITE(33518), nullptr, uint32_t(0)); });
{ double i_28452 = 0.0;
for (; (i_28452 < 12.0); (i_28452 = (i_28452 + 1.0))) {
{
const Value t53290 = listOf(f62(time_28442, Value(0.16), Value(i_28452), seed2_28440)); Value u_28453 = element(t53290, 0.0); Value r_28454 = element(t53290, 1.0); Value q2_28455 = add(x_28446, Value(({ double t53292 = ((num(({ const Value t53291[] = {Value(1.0)}; call(r_28454, undefined, t53291, uint32_t(1)); })) - 0.5) * W9_28449); (t53292 * (0.8 + (0.4 * num(u_28453)))); }))); Value Y_28456 = ({ const Value t53293[] = {y02_28447, y12_28448, Value(({ double t53294 = ((num(u_28453) * num(u_28453)) * 0.4); (t53294 + (num(u_28453) * 0.6)); }))}; call(G.mix3_256, undefined, t53293, uint32_t(3)); });
(void)({ const Value t53295 = c2_28441; ({ const Value t53296[] = {q2_28455, Y_28456}; invoke(t53295, NM(186), SITE(33519), t53296, uint32_t(2)); }); });
(void)({ const Value t53297 = c2_28441; ({ const Value t53298[] = {q2_28455, Value(Jmin(num(y12_28448), num(add(Y_28456, Value(((num(y12_28448) - num(y02_28447)) * 0.09))))))}; invoke(t53297, NM(185), SITE(33520), t53298, uint32_t(2)); }); });
}
} }
(void)({ const Value t53301 = ({ const Value t53299 = K_28434; ({ const Value t53300[] = {G.WHITE19_2995, Value(0.5)}; invoke(t53299, NM(262), SITE(33521), t53300, uint32_t(2)); }); }); set(c2_28441, NM(178), t53301, SITE(33522)); t53301; });
(void)({ const double t53302 = 0.9; set(c2_28441, NM(182), Value(t53302), SITE(33523)); t53302; });
(void)({ const Value t53303 = c2_28441; invoke(t53303, NM(183), SITE(33524), nullptr, uint32_t(0)); });
{ double i_28457 = 0.0;
for (; (i_28457 < 4.0); (i_28457 = (i_28457 + 1.0))) {
(void)({ const Value t53305[] = {K_28434, ({ Value t53307 = add(x_28446, Value((((i_28457 - 1.5) * W9_28449) * 0.5))); add(t53307, Value((std::sin(({ double t53306 = (num(time_28442) * 0.4); (t53306 + i_28457); })) * 3.0))); }), Value((num(y12_28448) - (((2.0 + (Jmod(i_28457, 2.0) * 3.0)) * m3_28445) * 2.0))), Value(((W9_28449 * 0.9) + 5.0)), col_28450, Value(0.2)}; call(G.glow3_2493, undefined, t53305, uint32_t(6)); });
} }
return undefined;
}
// r 93500
Value f3307(double n3_28974, Value Q5_28954, double z_28967, Box* i_28970) { Globals& G = *now_; 
return ({ const Value t54621[] = {get(Q5_28954, NM(136), SITE(34269)), Value((7120.0 + n3_28974)), Value(z_28967), i_28970->v}; call(G.hash_259, undefined, t54621, uint32_t(4)); });
}
// function 94477
Value w3405(const Call& c) { (void)c;   const Value c2_29631 = c.fn->held_()[0];  Value p_29680 = c[0]; Value i_29681 = c[1]; 
return ({ const Value t56141 = c2_29631; const Value t56142 = element(t56141, (truthy(i_29681) ? TX(116) : TX(117))); ({ const Value t56143[] = {element(p_29680, 0.0), element(p_29680, 1.0)}; call(t56142, t56141, t56143, uint32_t(2)); }); });
}
// r 98946
Value f3620(double n3_31360, Value s2_31351) { Globals& G = *now_; 
return ({ const Value t59878[] = {s2_31351, Value(n3_31360), Value(37.0)}; call(G.hash_259, undefined, t59878, uint32_t(3)); });
}
// plaza 100084
Value f3721(Value K_32052, Value i_32053, Value T5_32054) { Globals& G = *now_; 
Value P15_32055 = ({ const Value t61744[] = {K_32052, T5_32054}; call(G.at7_3331, undefined, t61744, uint32_t(2)); }); Value f3_32056 = ({ const Value t61745[] = {K_32052}; call(G.near6_2489, undefined, t61745, uint32_t(1)); }); const Value t61746 = K_32052; needObject(t61746); Value L3_32057 = get(t61746, NM(191), SITE(38301)); Value s2_32058 = get(i_32053, NM(136), SITE(38302));
(void)({ const Value t61747 = P15_32055; ({ const Value t61748[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t61749[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_32056, undefined, t61749, uint32_t(1)); })}; invoke(t61747, NM(112), SITE(38303), t61748, uint32_t(5)); }); });
(void)({ const Value t61750 = P15_32055; ({ const Value t61751[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t61752 = K_32052; ({ const Value t61753[] = {({ const Value t61754 = K_32052; ({ const Value t61755[] = {({ const Value t61756 = K_32052; ({ const Value t61757[] = {({ const Value t61758 = L3_32057; ({ const Value t61759[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t61758, NM(296), SITE(38304), t61759, uint32_t(1)); }); }), get(L3_32057, NM(302), SITE(38305)), Value(0.35)}; invoke(t61756, NM(263), SITE(38306), t61757, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t61760[] = {K_32052}; call(G.eve3_3224, undefined, t61760, uint32_t(1)); }))))}; invoke(t61754, NM(263), SITE(38307), t61755, uint32_t(3)); }); })}; invoke(t61752, NM(262), SITE(38308), t61753, uint32_t(1)); }); })}; invoke(t61750, NM(112), SITE(38309), t61751, uint32_t(5)); }); });
(void)({ const Value t61761 = P15_32055; ({ const Value t61762[] = {({ const Value t61763 = global(NM(174), SITE(38310)); ({ const Value t61764[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w3722, "", 2, {}, 2))}; invoke(t61763, NM(130), SITE(38311), t61764, uint32_t(2)); }); }), ({ const Value t61765[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_32056, undefined, t61765, uint32_t(1)); }), Value(1.2)}; invoke(t61761, NM(275), SITE(38312), t61762, uint32_t(3)); }); });
(void)({ const Value t61766 = P15_32055; ({ const Value t61767[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t61768[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_32056, undefined, t61768, uint32_t(1)); })}; invoke(t61766, NM(112), SITE(38313), t61767, uint32_t(5)); }); });
(void)({ const Value t61769 = P15_32055; ({ const Value t61770[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t61771 = K_32052; ({ const Value t61772[] = {({ const Value t61773 = K_32052; ({ const Value t61774[] = {({ const Value t61775 = L3_32057; ({ const Value t61776[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t61775, NM(296), SITE(38314), t61776, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t61777[] = {K_32052}; call(G.eve3_3224, undefined, t61777, uint32_t(1)); })))))}; invoke(t61773, NM(263), SITE(38315), t61774, uint32_t(3)); }); })}; invoke(t61771, NM(262), SITE(38316), t61772, uint32_t(1)); }); })}; invoke(t61769, NM(112), SITE(38317), t61770, uint32_t(5)); }); });
const Value t61778 = K_32052; needObject(t61778); Value c2_32059 = get(t61778, NM(159), SITE(38318));
(void)({ const double t61779 = Jmax(2.0, (0.55 * num(get(P15_32055, NM(264), SITE(38319))))); set(c2_32059, NM(182), Value(t61779), SITE(38320)); t61779; });
(void)({ const Value t61781 = ({ const Value t61780[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_32056, undefined, t61780, uint32_t(1)); }); set(c2_32059, NM(178), t61781, SITE(38321)); t61781; });
(void)({ const Value t61782 = c2_32059; invoke(t61782, NM(179), SITE(38322), nullptr, uint32_t(0)); });
(void)({ const Value t61783 = c2_32059; ({ const Value t61784[] = {({ const Value t61785 = P15_32055; ({ const Value t61786[] = {Value((-9.6))}; invoke(t61785, NM(113), SITE(38323), t61786, uint32_t(1)); }); }), ({ const Value t61787 = P15_32055; ({ const Value t61788[] = {Value(2.9)}; invoke(t61787, NM(270), SITE(38324), t61788, uint32_t(1)); }); }), Value((2.3 * num(get(P15_32055, NM(264), SITE(38325))))), Value((2.4 * num(get(P15_32055, NM(264), SITE(38326))))), Value(0.5), Value(0.0), Value(G.TAU54_3203)}; invoke(t61783, NM(180), SITE(38327), t61784, uint32_t(7)); }); });
(void)({ const Value t61789 = c2_32059; invoke(t61789, NM(183), SITE(38328), nullptr, uint32_t(0)); });
(void)({ const double t61790 = 0.9; set(c2_32059, NM(182), Value(t61790), SITE(38329)); t61790; });
(void)({ const Value t61791[] = {K_32052, P15_32055, listed({listed({Value((-19.5)), Value(8.0), TX(2343)}), listed({Value(9.6), Value(7.0), TX(2343)}), listed({Value(14.4), Value(8.4), TX(2343)}), listed({Value(19.6), Value(7.4), TX(2329)})}), s2_32058}; call(G.trees_3336, undefined, t61791, uint32_t(4)); });
for (Walk t61792(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t61792.next();) { Value a2_32063 = t61792.now();
(void)({ const Value t61793 = P15_32055; ({ const Value t61794[] = {Value((num(a2_32063) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t61795[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_32056, undefined, t61795, uint32_t(1)); })}; invoke(t61793, NM(112), SITE(38330), t61794, uint32_t(5)); }); });
}
Value t_32060 = ({ const Value t61796[] = {K_32052}; call(G.hourOf_3213, undefined, t61796, uint32_t(1)); });
if ((less(t_32060, Value(7.0), 1) && less(t_32060, Value(21.0), 0))) {
(void)({ const Value t61797[] = {K_32052, add(get(i_32053, NM(78), SITE(38331)), Value(4.0)), Value((num(get(i_32053, NM(138), SITE(38332))) - 0.6)), Value((4.0 + ((less(t_32060, Value(11.5), 1) && less(t_32060, Value(13.5), 0)) ? 4.0 : 0.0))), s2_32058, Value(26.0), made(SHAPE(580), {TX(2386)})}; call(G.crowd_3333, undefined, t61797, uint32_t(7)); });
}
return undefined;
}
Value w3721(const Call& c) { (void)c;  return Value(f3721(c[0], c[1], c[2])); }
// function 102863
Value w3786(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32632 = c.fn->held_()[0]; const Value b_32633 = c.fn->held_()[1]; const Value n3_32634 = c.fn->held_()[2]; const Value yy_32631 = c.fn->held_()[3];  Value __32636 = c[0]; Value e_32637 = c[1]; 
return listed({({ const Value t63472[] = {a2_32632, b_32633, Value((num(e_32637) / (num(n3_32634) - 1.0)))}; call(G.mix3_256, undefined, t63472, uint32_t(3)); }), yy_32631});
}
// function 104855
Value w3838(const Call& c) { (void)c;   const Value sc_33057 = c.fn->held_()[0]; const double X_33062 = num(c.fn->held_()[1]); const double z_33063 = num(c.fn->held_()[2]); const Value side7_33060 = c.fn->held_()[3];  Value v_33091 = c[0]; Value i_33092 = c[1]; 
return Value((({ double t64079 = (0.72 * num(v_33091)); (t64079 + (0.28 * num(element(({ const Value t64077 = sc_33057; ({ const Value t64078[] = {Value(X_33062), Value(z_33063), side7_33060}; invoke(t64077, NM(1447), SITE(39457), t64078, uint32_t(3)); }); }), i_33092)))); }) * 0.94));
}
// tri2 104868
Value w3843(const Call& c) { (void)c;   const Value L3_33072 = c.fn->held_()[0]; const Value w_33089 = c.fn->held_()[1];  Value l_33112 = restArgs(c, 0); 
(void)({ const Value t64097 = l_33112; ({ const Value t64098[] = {Value(function(w3844, "", 2, {L3_33072, w_33089}, 2))}; invoke(t64097, NM(21), SITE(39468), t64098, uint32_t(1)); }); });
return undefined;
}
// function 105023
Value w3863(const Call& c) { (void)c;     Value q2_33320 = c[0]; 
return Value(less(element(q2_33320, 1.0), Value(190.0), 0));
}
// brookAt 105181
Value f3895(Value land2_33583, Value b_33584, double z_33585, Value side7_33586) { Globals& G = *now_; 
if (less(get(b_33584, NM(479), SITE(39896)), Value(15.0), 0)) {
return null;
}
Value M7_33587 = ({ const Value t64811 = land2_33583; Value t64810 = get(t64811, NM(1715), SITE(39897)); if (!truthy(t64810)) { t64810 = construct(global(NM(422), SITE(39899)), nullptr, uint32_t(0)); set(t64811, NM(1715), t64810, SITE(39898)); } t64810; }); double key7_33588 = (num(get(b_33584, NM(78), SITE(39900))) * num(side7_33586));
Value end_33589 = ({ const Value t64812 = M7_33587; ({ const Value t64813[] = {Value(key7_33588)}; invoke(t64812, NM(196), SITE(39901), t64813, uint32_t(1)); }); }); double c2_33590 = (num(({ Value t64814 = get(b_33584, NM(78), SITE(39902)); add(t64814, get(b_33584, NM(76), SITE(39903))); })) / 2.0); Value bend3_33591 = ({ const Value t64815[] = {b_33584}; call(G.winds_3516, undefined, t64815, uint32_t(1)); });
if (({ Value t64816 = end_33589; equal(t64816, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_33587, NM(197), SITE(39904)), Value(60.0), 1)) {
(void)({ const Value t64817 = M7_33587; invoke(t64817, NM(198), SITE(39905), nullptr, uint32_t(0)); });
}
(void)(end_33589 = Value(38.0));
while ((less(end_33589, Value(900.0), 0) && ({ Value t64824 = ({ const Value t64818 = land2_33583; ({ const Value t64819[] = {({ Value t64823 = add(Value(c2_33590), ({ const Value t64820 = land2_33583; ({ const Value t64821[] = {b_33584, end_33589, side7_33586}; invoke(t64820, NM(683), SITE(39906), t64821, uint32_t(3)); }); })); add(t64823, ({ const Value t64822[] = {end_33589}; call(bend3_33591, undefined, t64822, uint32_t(1)); })); }), end_33589, side7_33586}; invoke(t64818, NM(332), SITE(39907), t64819, uint32_t(3)); }); }); less(t64824, Value((num(get(b_33584, NM(479), SITE(39908))) * 0.45)), 3); }))) {
(void)(end_33589 = Value((num(end_33589) * 1.09)));
}
(void)({ const Value t64825 = M7_33587; ({ const Value t64826[] = {Value(key7_33588), end_33589}; invoke(t64825, NM(199), SITE(39909), t64826, uint32_t(2)); }); });
}
}
return (less(Value(z_33585), end_33589, 0) ? ({ Value t64830 = add(Value(c2_33590), ({ const Value t64827 = land2_33583; ({ const Value t64828[] = {b_33584, Value(z_33585), side7_33586}; invoke(t64827, NM(683), SITE(39910), t64828, uint32_t(3)); }); })); add(t64830, ({ const Value t64829[] = {Value(z_33585)}; call(bend3_33591, undefined, t64829, uint32_t(1)); })); }) : null);
}
// function 105415
Value w3921(const Call& c) { (void)c;     Value e_33807 = c[0]; 
return get(get(e_33807, NM(1029), SITE(40299)), NM(590), SITE(40300));
}
// tri2 105674
Value f4004(Value A3_34121, Value B13_34122, Value C7_34123, Value L3_34013, Value S37_34051, Value o_34019, double bx3_34047, double bz_34048, Value Q5_34022, double dx_34042, double dz_34043) { Globals& G = *now_; 
Value f3_34124 = (less(({ Value t65822 = ({ Value t65821 = get(A3_34121, NM(208), SITE(40817)); add(t65821, get(B13_34122, NM(208), SITE(40818))); }); add(t65822, get(C7_34123, NM(208), SITE(40819))); }), Value(1.0), 1) ? ({ const Value t65816[] = {Value(1.0), ({ Value t65817 = get(A3_34121, NM(253), SITE(40811)); Value t65818 = get(B13_34122, NM(253), SITE(40812)); f4003(t65817, t65818, get(C7_34123, NM(253), SITE(40813)), bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043); }), Value(0.4)}; call(G.mix3_256, undefined, t65816, uint32_t(3)); }) : ({ Value t65819 = get(A3_34121, NM(253), SITE(40814)); Value t65820 = get(B13_34122, NM(253), SITE(40815)); f4003(t65819, t65820, get(C7_34123, NM(253), SITE(40816)), bx3_34047, bz_34048, Q5_34022, dx_34042, dz_34043); }));
for (Walk t65823(listed({A3_34121, B13_34122, C7_34123})); t65823.next();) { Value g_34125 = t65823.now();
(void)({ const Value t65824 = L3_34013; ({ const Value t65825[] = {get(g_34125, NM(253), SITE(40820)), ({ const Value t65826[] = {get(g_34125, NM(159), SITE(40821)), f3_34124}; call(G.dim3_3518, undefined, t65826, uint32_t(2)); }), S37_34051, ({ const Value t65827 = o_34019; ({ const Value t65828[] = {made(SHAPE(456), {get(g_34125, NM(113), SITE(40822))})}; invoke(t65827, NM(7), SITE(40823), t65828, uint32_t(1)); }); }), (equal(S37_34051, Value(21.0)) ? get(g_34125, NM(612), SITE(40824)) : get(g_34125, NM(8), SITE(40825))), ({ const Value t65829[] = {get(g_34125, NM(1726), SITE(40826)), ({ const Value t65830[] = {Value(1.0), f3_34124, Value(0.5)}; call(G.mix3_256, undefined, t65830, uint32_t(3)); })}; call(G.dim3_3518, undefined, t65829, uint32_t(2)); }), get(g_34125, NM(78), SITE(40827))}; invoke(t65824, NM(476), SITE(40828), t65825, uint32_t(7)); }); });
}
return undefined;
}
// function 109643
Value w4155(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value R4_35228 = c.fn->held_()[1]; const Value EARTH2_35277 = c.fn->held_()[2]; const Value out10_35226 = c.fn->held_()[3];  Value i_35370 = c[0]; Value X_35371 = c[1]; Value h4_35372 = c[2]; 
for (Walk t67794(listed({listed({L3_35227, Value(1.0), Value(0.0)}), listed({R4_35228, Value((-1.0)), Value(1.0)})})); t67794.next();) { const Value t67795 = listOf(t67794.now()); Value e_35373 = element(t67795, 0.0); Value g_35374 = element(t67795, 1.0); Value j_35375 = element(t67795, 2.0);
{
double d0_35377 = (f4156(i_35370, j_35375) * num(g_35374)); double d1_35378 = (f4156(add(i_35370, Value(1.0)), j_35375) * num(g_35374));
(void)({ Value t67800 = listed({listed({X_35371, Value(({ Value t67796 = add(e_35373, Value(d0_35377)); (num(t67796) - (0.01 * num(g_35374))); }))}), listed({add(X_35371, Value(1.6)), Value(({ Value t67797 = add(e_35373, Value(d1_35378)); (num(t67797) - (0.01 * num(g_35374))); }))}), listed({add(X_35371, Value(1.6)), ({ Value t67798 = add(e_35373, Value(d1_35378)); add(t67798, Value((0.09 * num(g_35374)))); })}), listed({X_35371, ({ Value t67799 = add(e_35373, Value(d0_35377)); add(t67799, Value((0.07 * num(g_35374)))); })})}); f4143(t67800, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_35226); });
(void)({ Value t67803 = listed({listed({X_35371, Value((num(e_35373) - (0.1 * num(g_35374))))}), listed({add(X_35371, Value(1.6)), Value((num(e_35373) - (0.1 * num(g_35374))))}), listed({add(X_35371, Value(1.6)), add(e_35373, Value(d1_35378))}), listed({X_35371, add(e_35373, Value(d0_35377))})}); f4143(t67803, ({ const Value t67801[] = {EARTH2_35277, Value((less(({ const Value t67802[] = {j_35375}; call(h4_35372, undefined, t67802, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim8_3648, undefined, t67801, uint32_t(2)); }), 4.0, undefined, out10_35226); });
}
}
return undefined;
}
// a2 110013
double f4204(double n3_35678, Value sd_35672) { Globals& G = *now_; 
return ({ double t68164 = (n3_35678 + (0.34 * num(({ const Value t68163[] = {sd_35672, Value(2006.0), Value(n3_35678)}; call(G.hash_259, undefined, t68163, uint32_t(3)); })))); (t68164 * G.WIDE9_3702); });
}
// edge5 110052
double f4208(Value X_35716, Value sd_35708) { Globals& G = *now_; 
return ({ double t68234 = ({ double t68231 = ({ double t68228 = G.OUT3_3692; (t68228 - (230.0 * Jpow(num(({ const Value t68227[] = {sd_35708, Value(2001.0), Value((num(X_35716) / 1150.0))}; call(G.ridge7_3701, undefined, t68227, uint32_t(3)); })), 2.0))); }); (t68231 + (460.0 * num(({ const Value t68229[] = {({ const Value t68230[] = {sd_35708, Value(2003.0), Value((num(X_35716) / 1700.0))}; call(G.noise_260, undefined, t68230, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_258, undefined, t68229, uint32_t(3)); })))); }); (t68234 + (380.0 * num(({ const Value t68232[] = {({ const Value t68233[] = {sd_35708, Value(2008.0), Value((num(X_35716) / 5200.0))}; call(G.noise_260, undefined, t68233, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_258, undefined, t68232, uint32_t(3)); })))); });
}
// function 110053
Value w4209(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_35713 = c.fn->held_()[0]; const Value sd_35708 = c.fn->held_()[1]; const Value sc_35701 = c.fn->held_()[2]; const Value at15_35706 = c.fn->held_()[3];  Value p_35717 = c[0]; 
Value X_35718 = ({ Value t68235 = get(p_35717, NM(78), SITE(41935)); add(t68235, Value((less(side7_35713, Value(0.0), 1) ? G.OTHER2_3693 : 0.0))); }); double own9_35719 = std::fabs(num(({ const Value t68236[] = {p_35717, Value((num(side7_35713) * G.OUT3_3692))}; call(G.bow2_3457, undefined, t68236, uint32_t(2)); }))); Value wide4_35720 = ({ const Value t68237[] = {Value((1.25 - ((1.25 * own9_35719) * num((less(side7_35713, Value(0.0), 0) ? get(p_35717, NM(1766), SITE(41936)) : get(p_35717, NM(1415), SITE(41937))))))), Value(0.08), Value(1.0)}; call(G.clamp4_255, undefined, t68237, uint32_t(3)); }); Value e_35721 = ({ const Value t68238[] = {Value(G.OUT3_3692), Value(f4208(X_35718, sd_35708)), wide4_35720}; call(G.mix3_256, undefined, t68238, uint32_t(3)); }); double n3_35722 = (0.5 + ((f4203(sd_35708, X_35718) - 0.5) * num(wide4_35720))); Value x_35723 = ({ Value t68240 = ({ Value t68239 = get(p_35717, NM(7), SITE(41938)); add(t68239, Value(((num(get(p_35717, NM(159), SITE(41939))) * num(side7_35713)) * own9_35719))); }); add(t68240, get(sc_35701, NM(1767), SITE(41940))); }); Value z_35724 = ({ Value t68242 = ({ Value t68241 = get(p_35717, NM(138), SITE(41941)); add(t68241, Value(((num(get(p_35717, NM(145), SITE(41942))) * num(side7_35713)) * own9_35719))); }); add(t68242, get(sc_35701, NM(1768), SITE(41943))); }); Value q__35725 = f4206(sc_35701, x_35723, z_35724, get(p_35717, NM(78), SITE(41944)), own9_35719); Value here3_35726 = ({ const Value t68243[] = {get(q__35725, NM(125), SITE(41945)), Value(0.4), Value(0.6)}; call(G.ease_258, undefined, t68243, uint32_t(3)); }); double away3_35727 = (3400.0 * (1.0 - num(here3_35726))); Value free4_35728 = get(q__35725, NM(157), SITE(41946)); Value H6_35729 = get(q__35725, NM(202), SITE(41947)); double k_35730 = ((0.3 * num(get(q__35725, NM(264), SITE(41948)))) / 1150.0); double cap4_35731 = ({ double t68248 = (num(wide4_35720) * num(wide4_35720)); (t68248 * ({ double t68247 = (60.0 * num(({ const Value t68244[] = {({ const Value t68245[] = {sd_35708, Value(2004.0), Value((num(X_35718) / 900.0))}; call(G.noise_260, undefined, t68245, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t68244, uint32_t(3)); }))); (t68247 + (10.0 * num(({ const Value t68246[] = {sd_35708, Value(2005.0), Value((num(X_35718) / 170.0))}; call(G.noise_260, undefined, t68246, uint32_t(3)); })))); })); });
double up6_35732 = ({ double t68253 = (num(free4_35728) * num(({ const Value t68249[] = {here3_35726, Value(0.0), Value(0.1)}; call(G.ease_258, undefined, t68249, uint32_t(3)); }))); (t68253 * num(((away3_35727 > 1.0) ? ({ const Value t68250[] = {get(({ Value t68251 = add(x_35723, Value(((num(get(p_35717, NM(159), SITE(41949))) * num(side7_35713)) * away3_35727))); Value t68252 = add(z_35724, Value(((num(get(p_35717, NM(145), SITE(41950))) * num(side7_35713)) * away3_35727))); f4206(sc_35701, t68251, t68252, get(p_35717, NM(78), SITE(41951)), own9_35719); }), NM(264), SITE(41952)), Value(500.0), Value(900.0)}; call(G.ease_258, undefined, t68250, uint32_t(3)); }) : Value(1.0)))); });
double q2_35733 = (({ double t68257 = ((({ double t68254 = f4208(add(X_35718, Value(25.0)), sd_35708); (t68254 - f4208(Value((num(X_35718) - 25.0)), sd_35708)); }) * 0.6) * num(wide4_35720)); (t68257 - ({ double t68256 = (190.0 * num(wide4_35720)); (t68256 * ({ double t68255 = f4203(sd_35708, add(X_35718, Value(25.0))); (t68255 - f4203(sd_35708, Value((num(X_35718) - 25.0)))); })); })); }) * num(side7_35713)); double lit7_35734 = ((0.86 + ((0.3 * q2_35733) / (std::fabs(q2_35733) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_35722))))); Value more7_35735 = ({ Value t68259 = ({ const Value t68258[] = {Value(((num(e_35721) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_255, undefined, t68258, uint32_t(3)); }); add(t68259, Value((0.3 * (1.0 - num(here3_35726))))); });
return made(SHAPE(623), {Value(up6_35732), ({ const Value t68260 = G.BEDS_3699; ({ const Value t68261[] = {Value(function(w4210, "", 2, {Value(cap4_35731), wide4_35720, sd_35708, X_35718, e_35721, Value(n3_35722), sc_35701, at15_35706, p_35717, side7_35713, H6_35729, Value(k_35730), Value(up6_35732), Value(away3_35727), Value(lit7_35734), more7_35735}, 2))}; invoke(t68260, NM(16), SITE(41953), t68261, uint32_t(1)); }); })});
}
// topAt2 112112
Value f4255(double x_36226, Value l_36200) { Globals& G = *now_; 
Value y_36227 = Value(0.0); Value s2_36228 = null;
for (Walk t69282(l_36200); t69282.next();) { Value q2_36229 = t69282.now();
{
if (((x_36226 < (num(get(q2_36229, NM(254), SITE(42665))) - 0.05)) || less(Value(x_36226), add(get(q2_36229, NM(255), SITE(42666)), Value(0.05)), 1))) {
continue;
}
Value a2_36230 = ({ const Value t69283[] = {get(q2_36229, NM(253), SITE(42667)), Value(0.0)}; call(G.span5_3768, undefined, t69283, uint32_t(2)); }); Value t_36231 = (truthy(({ const Value t69285 = ({ const Value t69284 = get(q2_36229, NM(278), SITE(42671)); !truthy(t69284) ? t69284 : Value(less(Value(x_36226), get(get(q2_36229, NM(278), SITE(42672)), NM(254), SITE(42673)), 1)); }); !truthy(t69285) ? t69285 : Value(less(Value(x_36226), get(get(q2_36229, NM(278), SITE(42674)), NM(255), SITE(42675)), 0)); })) ? get(get(q2_36229, NM(278), SITE(42668)), NM(257), SITE(42669)) : get(q2_36229, NM(257), SITE(42670)));
(void)({ a2_36230; undefined; });
if (less(t_36231, y_36227, 1)) {
{
(void)(y_36227 = t_36231);
(void)(s2_36228 = q2_36229);
}
}
}
}
return listed({y_36227, s2_36228});
}
// rest2 112381
Value f4277(Value s2_36333) { Globals& G = *now_; 
Value u_36334 = get(s2_36333, NM(913), SITE(42972));
if ((equal(get(u_36334, NM(1777), SITE(42973)), TX(2502)) && !truthy(get(u_36334, NM(199), SITE(42974))))) {
(void)f4277(u_36334);
}
(void)({ const bool t69524 = true; set(s2_36333, NM(199), Value(t69524), SITE(42975)); t69524; });
bool small11_36335 = (less(get(s2_36333, NM(4), SITE(42976)), Value(1.7), 0) && !truthy(get(s2_36333, NM(278), SITE(42977)))); Value mid5_36336 = ({ Value t69525 = get(u_36334, NM(126), SITE(42978)); add(t69525, Value((num(get(u_36334, NM(900), SITE(42979))) / 2.0))); });
if (small11_36335) {
{
(void)({ const double t69526 = Jmin(num(get(s2_36333, NM(4), SITE(42980))), 1.2); set(s2_36333, NM(900), Value(t69526), SITE(42981)); t69526; });
(void)({ const Value t69532 = ({ const Value t69527[] = {({ const Value t69528[] = {u_36334, Value(({ Value t69529 = add(get(s2_36333, NM(256), SITE(42982)), Value(0.3)); Jmin(num(t69529), num((truthy(get(u_36334, NM(278), SITE(42985))) ? get(get(u_36334, NM(278), SITE(42983)), NM(257), SITE(42984)) : Value(0.0)))); }))}; call(G.lean2_3781, undefined, t69528, uint32_t(2)); }), get(u_36334, NM(126), SITE(42986)), Value(({ Value t69531 = ({ Value t69530 = get(u_36334, NM(126), SITE(42987)); add(t69530, get(u_36334, NM(900), SITE(42988))); }); (num(t69531) - num(get(s2_36333, NM(900), SITE(42989)))); }))}; call(G.clamp4_255, undefined, t69527, uint32_t(3)); }); set(s2_36333, NM(126), t69532, SITE(42990)); t69532; });
if (truthy(({ const Value t69534 = get(u_36334, NM(278), SITE(42991)); !truthy(t69534) ? t69534 : Value(({ Value t69533 = get(s2_36333, NM(256), SITE(42992)); less(t69533, Value((num(get(get(u_36334, NM(278), SITE(42993)), NM(257), SITE(42994))) - 0.8)), 1); })); }))) {
(void)({ const double t69535 = (num(mid5_36336) - (num(get(s2_36333, NM(900), SITE(42995))) / 2.0)); set(s2_36333, NM(126), Value(t69535), SITE(42996)); t69535; });
}
if (!truthy(get(u_36334, NM(278), SITE(42997)))) {
(void)({ const double t69536 = (num(mid5_36336) - (num(get(s2_36333, NM(900), SITE(42998))) / 2.0)); set(s2_36333, NM(126), Value(t69536), SITE(42999)); t69536; });
}
return undefined;
}
}
if (truthy(({ const Value t69541 = ({ const Value t69540 = ({ const Value t69538 = get(u_36334, NM(278), SITE(43000)); !truthy(t69538) ? t69538 : Value(({ Value t69537 = get(s2_36333, NM(256), SITE(43001)); less(t69537, Value((num(get(get(u_36334, NM(278), SITE(43002)), NM(257), SITE(43003))) - 0.3)), 0); })); }); !truthy(t69540) ? t69540 : Value(({ Value t69539 = get(s2_36333, NM(4), SITE(43004)); less(t69539, Value((0.7 * num(get(u_36334, NM(4), SITE(43005))))), 0); })); }); !truthy(t69541) ? t69541 : Value(!equal(get(get(u_36334, NM(278), SITE(43006)), NM(57), SITE(43007)), TX(1946))); }))) {
{
(void)({ const double t69544 = ({ Value t69543 = get(u_36334, NM(126), SITE(43008)); Jmax(num(t69543), num(({ const Value t69542[] = {u_36334, get(s2_36333, NM(256), SITE(43009))}; call(G.lean2_3781, undefined, t69542, uint32_t(2)); }))); }); set(s2_36333, NM(126), Value(t69544), SITE(43010)); t69544; });
(void)({ const double t69545 = Jmax(0.5, (num(mid5_36336) - num(get(s2_36333, NM(126), SITE(43011))))); set(s2_36333, NM(900), Value(t69545), SITE(43012)); t69545; });
(void)({ const bool t69546 = true; set(s2_36333, NM(1784), Value(t69546), SITE(43013)); t69546; });
return undefined;
}
}
if (({ Value t69547 = get(s2_36333, NM(4), SITE(43014)); less(t69547, Value((0.82 * num(get(u_36334, NM(4), SITE(43015))))), 0); })) {
{
(void)({ const double t69550 = ({ Value t69549 = get(s2_36333, NM(900), SITE(43016)); Jmin(num(t69549), ({ Value t69548 = get(u_36334, NM(900), SITE(43017)); (num(t69548) * (less(get(s2_36333, NM(4), SITE(43018)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_36333, NM(900), Value(t69550), SITE(43019)); t69550; });
(void)({ const double t69551 = (num(mid5_36336) - (num(get(s2_36333, NM(900), SITE(43020))) / 2.0)); set(s2_36333, NM(126), Value(t69551), SITE(43021)); t69551; });
}
} else {
{
(void)({ const Value t69552 = get(u_36334, NM(900), SITE(43022)); set(s2_36333, NM(900), t69552, SITE(43023)); t69552; });
(void)({ const Value t69553 = get(u_36334, NM(126), SITE(43024)); set(s2_36333, NM(126), t69553, SITE(43025)); t69553; });
}
}
return undefined;
}
// function 112551
Value w4291(const Call& c) { (void)c;     Value a2_36388 = c[0]; Value b_36389 = c[1]; 
return Value((num(a2_36388) - num(b_36389)));
}
// at15 113307
Value f4435(Value x_37188, Value b_37189, Value off3_37174, Value cols2_37179, Value sc_37170, Value mid5_37173, double sg_37175, Value out10_37172) { Globals& G = *now_; 
Value p_37190 = f4434(x_37188, cols2_37179, sc_37170, mid5_37173, sg_37175, out10_37172); Value o_37191 = ({ const Value t70803[] = {p_37190, add(off3_37174, b_37189)}; call(G.bow2_3457, undefined, t70803, uint32_t(2)); });
return listed({({ Value t70804 = get(p_37190, NM(7), SITE(44075)); add(t70804, Value((num(get(p_37190, NM(159), SITE(44076))) * num(o_37191)))); }), ({ Value t70805 = get(p_37190, NM(138), SITE(44077)); add(t70805, Value((num(get(p_37190, NM(145), SITE(44078))) * num(o_37191)))); })});
}
Value w4435(const Call& c) { (void)c; const Value off3_37174 = c.fn->held_()[0]; const Value cols2_37179 = c.fn->held_()[1]; const Value sc_37170 = c.fn->held_()[2]; const Value mid5_37173 = c.fn->held_()[3]; const double sg_37175 = num(c.fn->held_()[4]); const Value out10_37172 = c.fn->held_()[5]; return Value(f4435(c[0], c[1], off3_37174, cols2_37179, sc_37170, mid5_37173, sg_37175, out10_37172)); }
// under14 114552
Value f4513(double X_37658, Value S37_37636, Value sc_37618) { 
return f4532(get(S37_37636, NM(698), SITE(44854)), sc_37618);
}
// handmade 114687
Value f4524(Value L3_37619, Value F6_37635, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { Globals& G = *now_; 
Value bam_37712 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_37713 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4525((G.EL2_3870 - 0.75), 5.3, 0.12, L3_37619, F6_37635, bam_37712, out10_37620, cache2_37625, sc_37618, S03_37622);
(void)f4525((G.ER2_3871 + 0.7), 5.5, (-0.08), L3_37619, F6_37635, bam_37712, out10_37620, cache2_37625, sc_37618, S03_37622);
double W9_37715 = (({ double t72067 = G.ER2_3871; (t72067 - G.EL2_3870); }) + 1.5); double n3_37716 = 20.0;
{ double i_37726 = 0.0;
for (; (i_37726 < n3_37716); (i_37726 = (i_37726 + 1.0))) {
{ double j_37727 = 0.0;
for (; (j_37727 < 2.0); (j_37727 = (j_37727 + 1.0))) {
(void)({ const Value t72070 = L3_37619; ({ const Value t72071[] = {({ double t72072 = (i_37726 / n3_37716); f4527(t72072, (j_37727 * 0.42), F6_37635, W9_37715, out10_37620, cache2_37625, sc_37618, S03_37622); }), ({ double t72073 = ((i_37726 + 1.0) / n3_37716); f4527(t72073, (j_37727 * 0.42), F6_37635, W9_37715, out10_37620, cache2_37625, sc_37618, S03_37622); }), ({ double t72074 = ((i_37726 + 1.0) / n3_37716); f4527(t72074, ((j_37727 * 0.42) + 0.42), F6_37635, W9_37715, out10_37620, cache2_37625, sc_37618, S03_37622); }), ({ double t72075 = (i_37726 / n3_37716); f4527(t72075, ((j_37727 * 0.42) + 0.42), F6_37635, W9_37715, out10_37620, cache2_37625, sc_37618, S03_37622); }), (truthy(double(i32(({ double t72076 = i_37726; (t72076 + j_37727); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t72070, NM(1660), SITE(44881), t72071, uint32_t(6)); }); });
} }
} }
{ double i_37728 = 0.0;
for (; (i_37728 < 46.0); (i_37728 = (i_37728 + 1.0))) {
{
double u_37729 = ((i_37728 + 0.5) / 46.0); Value p_37730 = ({ double t72078 = (num(F6_37635) - 0.07); double t72079 = ((G.EL2_3870 - 0.7) + (u_37729 * W9_37715)); f4529(Value(t72078), Value(t72079), Value(((f4526(u_37729) - 0.1) - (0.22 * std::fabs(std::sin(((u_37729 * M_PI) * 7.0)))))), out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ const Value t72080 = L3_37619; ({ const Value t72081[] = {listed({Value((num(element(p_37730, 0.0)) - 0.1)), Value((num(element(p_37730, 1.0)) - 0.1)), element(p_37730, 2.0)}), listed({add(element(p_37730, 0.0), Value(0.1)), Value((num(element(p_37730, 1.0)) - 0.1)), element(p_37730, 2.0)}), listed({add(element(p_37730, 0.0), Value(0.1)), add(element(p_37730, 1.0), Value(0.1)), element(p_37730, 2.0)}), listed({Value((num(element(p_37730, 0.0)) - 0.1)), add(element(p_37730, 1.0), Value(0.1)), element(p_37730, 2.0)}), element(gold2_37713, (truthy(Jmod(i_37728, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t72080, NM(1660), SITE(44882), t72081, uint32_t(6)); }); });
}
} }
for (Walk t72082(listed({listed({Value((G.EL2_3870 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3871 + 0.7)), Value((-0.08))})})); t72082.next();) { const Value t72083 = listOf(t72082.now()); Value o_37731 = element(t72083, 0.0); Value l_37732 = element(t72083, 1.0);
{ double i_37733 = 0.0;
for (; (i_37733 < 26.0); (i_37733 = (i_37733 + 1.0))) {
{
double h4_37734 = (0.5 + (i_37733 * 0.16)); double t_37735 = (i_37733 * 1.1);
Value p_37736 = ({ double t72086 = ((num(F6_37635) - 0.1) - (0.03 * std::cos(t_37735))); f4529(Value(t72086), add(({ Value t72085 = add(o_37731, Value(0.06)); add(t72085, Value(((num(l_37732) * h4_37734) / 5.3))); }), Value((0.1 * std::sin(t_37735)))), Value(h4_37734), out10_37620, cache2_37625, sc_37618, S03_37622); });
(void)({ const Value t72087 = L3_37619; ({ const Value t72088[] = {listed({Value((num(element(p_37736, 0.0)) - 0.09)), Value((num(element(p_37736, 1.0)) - 0.09)), element(p_37736, 2.0)}), listed({add(element(p_37736, 0.0), Value(0.09)), Value((num(element(p_37736, 1.0)) - 0.09)), element(p_37736, 2.0)}), listed({add(element(p_37736, 0.0), Value(0.09)), add(element(p_37736, 1.0), Value(0.09)), element(p_37736, 2.0)}), listed({Value((num(element(p_37736, 0.0)) - 0.09)), add(element(p_37736, 1.0), Value(0.09)), element(p_37736, 2.0)}), element(gold2_37713, (truthy(Jmod(i_37733, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t72087, NM(1660), SITE(44883), t72088, uint32_t(6)); }); });
}
} }
}
for (Walk t72089(listed({Value(0.22), Value(0.5), Value(0.78)})); t72089.next();) { Value u_37737 = t72089.now();
(void)({ const Value t72090 = get(out10_37620, NM(287), SITE(44884)); ({ const Value t72091[] = {made(SHAPE(607), {({ double t72094 = (num(F6_37635) - 0.4); f4529(Value(t72094), Value(({ double t72093 = G.EL2_3870; (t72093 + (num(u_37737) * ({ double t72092 = G.ER2_3871; (t72092 - G.EL2_3870); }))); })), Value(4.0), out10_37620, cache2_37625, sc_37618, S03_37622); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t72097 = (num(F6_37635) - 0.8); f4529(Value(t72097), Value(({ double t72096 = G.EL2_3870; (t72096 + (num(u_37737) * ({ double t72095 = G.ER2_3871; (t72095 - G.EL2_3870); }))); })), Value(0.05), out10_37620, cache2_37625, sc_37618, S03_37622); })})}; invoke(t72090, NM(2), SITE(44885), t72091, uint32_t(1)); }); });
}
return undefined;
}
// lights2 114809
Value f4547(Value A3_37916, Value st4_37917) { Globals& G = *now_; 
Value q2_37918 = get(st4_37917, NM(122), SITE(44988)); Value w_37919 = get(A3_37916, NM(4), SITE(44989)); Value m3_37920 = get(w_37919, NM(122), SITE(44990));
if ((!truthy(q2_37918) || !truthy(m3_37920))) {
return undefined;
}
double X_37921 = (num(({ Value t72255 = get(m3_37920, NM(78), SITE(44991)); add(t72255, Value(G.TREE2_3877)); })) - 0.16); Value amber_37924 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_37925 = ({ const Value t72256 = get(q2_37918, NM(290), SITE(44992)); truthy(t72256) ? t72256 : Value(0.0); }); bool foul_37926 = less(get(q2_37918, NM(1818), SITE(44993)), Value(0.0), 1);
Value mine5_37927 = ({ const Value t72257[] = {get(q2_37918, NM(1819), SITE(44994)), get(q2_37918, NM(1820), SITE(44995)), get(q2_37918, NM(1818), SITE(44996))}; call(G.beams2_3818, undefined, t72257, uint32_t(3)); }); Value theirs_37928 = ({ const Value t72259 = get(q2_37918, NM(1821), SITE(44997)); !truthy(t72259) ? t72259 : ({ const Value t72258[] = {get(get(q2_37918, NM(1821), SITE(44998)), NM(1819), SITE(44999)), get(q2_37918, NM(1820), SITE(45000))}; call(G.beams2_3818, undefined, t72258, uint32_t(2)); }); }); Value E2_37929 = (truthy(get(q2_37918, NM(1821), SITE(45001))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_37930 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t72260(listed({listed({Value(0.145), mine5_37927}), listed({Value((-0.145)), theirs_37928})})); t72260.next();) { const Value t72261 = listOf(t72260.now()); Value e_37937 = element(t72261, 0.0); Value l_37938 = element(t72261, 1.0);
if (truthy(l_37938)) {
{
if (truthy(get(l_37938, NM(1801), SITE(45002)))) {
(void)f4549(e_37937, 0.0, pale2_37930, A3_37916, X_37921);
}
if (truthy(get(l_37938, NM(1527), SITE(45003)))) {
(void)f4549(e_37937, 1.0, pale2_37930, A3_37916, X_37921);
}
}
}
}
{ double i_37939 = 1.0;
for (; (i_37939 < 4.0); (i_37939 = (i_37939 + 1.0))) {
if ((truthy(get(q2_37918, NM(1802), SITE(45004))) ? equal(n3_37925, Value(3.0)) : equal(n3_37925, Value(i_37939)))) {
for (Walk t72263(E2_37929); t72263.next();) { Value e_37940 = t72263.now();
(void)f4549(e_37940, (i_37939 + 1.0), amber_37924, A3_37916, X_37921);
}
}
} }
if (less(n3_37925, Value(4.0), 3)) {
{
if (truthy(theirs_37928)) {
(void)f4549(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_37916, X_37921);
}
if (!foul_37926) {
(void)f4549(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_37916, X_37921);
}
}
}
if (truthy(get(mine5_37927, NM(510), SITE(45005)))) {
(void)f4549(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_37916, X_37921);
}
return undefined;
}
Value w4547(const Call& c) { (void)c;  return Value(f4547(c[0], c[1])); }
// function 118360
Value w4664(const Call& c) { (void)c;   const Value f3_38622 = c.fn->held_()[0];  Value q2_38626 = c[0]; 
return ({ const Value t73256[] = {get(q2_38626, NM(253), SITE(45667))}; call(f3_38622, undefined, t73256, uint32_t(1)); });
}
// function 118441
Value w4687(const Call& c) { (void)c;     Value v_38744 = c[0]; 
return v_38744;
}
// function 118488
Value w4692(const Call& c) { (void)c;   const Value q2_38770 = c.fn->held_()[0];  Value x_38796 = c[0]; 
return Value((Jround((num(x_38796) - num(element(get(q2_38770, NM(7), SITE(45806)), 0.0)))) * 4.0));
}
// outline2 118599
Value f4717(Value side7_38902, double high4_38903, Value c2_38904, double S37_38905, double kS_38906, double y02_38907, Value pipe6_38908) { Globals& G = *now_; 
double k_38909 = Jmin(2.0, (1400.0 / num(get(side7_38902, NM(59), SITE(45899))))); double W9_38910 = (std::ceil((num(get(side7_38902, NM(59), SITE(45900))) * k_38909)) + 8.0); double H6_38911 = (truthy(get(side7_38902, NM(124), SITE(45901))) ? (std::ceil(((high4_38903 + 60.0) * k_38909)) + 4.0) : (std::floor(((y02_38907 / kS_38906) * k_38909)) + 2.0)); Value d_38912 = ({ const Value t73617[] = {Value((W9_38910 * H6_38911))}; construct(global(NM(1175), SITE(45902)), t73617, uint32_t(1)); });
Value a4_38913 = undefined;
if (truthy(get(side7_38902, NM(124), SITE(45903)))) {
{
Value q2_38916 = ({ const Value t73618[] = {Value(W9_38910), Value(H6_38911)}; call(G.sheet5_3993, undefined, t73618, uint32_t(2)); });
(void)({ const Value t73619 = q2_38916; ({ const Value t73620[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_38911 - 2.0))}; invoke(t73619, NM(567), SITE(45904), t73620, uint32_t(6)); }); });
(void)({ const Value t73621 = side7_38902; ({ const Value t73622[] = {q2_38916, Value(k_38909), Value(true)}; invoke(t73621, NM(333), SITE(45905), t73622, uint32_t(3)); }); });
(void)(a4_38913 = get(({ const Value t73623 = q2_38916; ({ const Value t73624[] = {Value(0.0), Value(0.0), Value(W9_38910), Value(H6_38911)}; invoke(t73623, NM(1082), SITE(45906), t73624, uint32_t(4)); }); }), NM(673), SITE(45907)));
{ double i_38917 = 0.0;
for (; ({ double t73626 = i_38917; less(Value(t73626), lengthOf(d_38912, SITE(45908)), 0); }); (i_38917 = (i_38917 + 1.0))) {
(void)({ double t73629 = i_38917; ({ const Value t73628 = ({ Value t73627 = a4_38913; element(t73627, ((i_38917 * 4.0) + 3.0)); }); put(d_38912, Value(t73629), t73628); t73628; }); });
} }
}
} else {
{
(void)(a4_38913 = get(({ const Value t73630 = c2_38904; ({ const Value t73631[] = {Value(0.0), Value(0.0), Value(S37_38905), Value((std::ceil(y02_38907) + 1.0))}; invoke(t73630, NM(1082), SITE(45909), t73631, uint32_t(4)); }); }), NM(673), SITE(45910)));
Value xs_38918 = ({ const Value t73632 = global(NM(174), SITE(45911)); ({ const Value t73633[] = {made(SHAPE(12), {Value(W9_38910)}), Value(function(w4718, "", 2, {Value(k_38909), Value(kS_38906), Value(S37_38905)}, 2))}; invoke(t73632, NM(130), SITE(45912), t73633, uint32_t(2)); }); });
{ double y_38921 = 0.0;
for (; (y_38921 < H6_38911); (y_38921 = (y_38921 + 1.0))) {
{
double Y_38922 = (num(({ const Value t73635[] = {Value(std::floor((y02_38907 - ((((H6_38911 - 2.5) - y_38921) / k_38909) * kS_38906)))), Value(0.0), Value(std::ceil(y02_38907))}; call(G.clamp4_255, undefined, t73635, uint32_t(3)); })) * S37_38905);
{ double x_38923 = 0.0;
for (; (x_38923 < W9_38910); (x_38923 = (x_38923 + 1.0))) {
(void)({ double t73640 = ({ double t73638 = (y_38921 * W9_38910); (t73638 + x_38923); }); ({ const Value t73639 = ({ Value t73637 = a4_38913; element(t73637, ((num(add(Value(Y_38922), element(xs_38918, x_38923))) * 4.0) + 3.0)); }); put(d_38912, Value(t73640), t73639); t73639; }); });
} }
}
} }
}
}
Value top3_38914 = Value(array()); Value low9_38915 = Value(array());
{ double x_38924 = 0.0;
for (; (x_38924 < W9_38910); (x_38924 = (x_38924 + 1.0))) {
{
Value runs5_38925 = Value(array());
double a2_38926 = (-1.0);
{ double y_38928 = 0.0;
for (; (y_38928 <= H6_38911); (y_38928 = (y_38928 + 1.0))) {
{
bool on13_38929 = ((y_38928 < H6_38911) && less(element(d_38912, ({ double t73643 = (y_38928 * W9_38910); (t73643 + x_38924); })), Value(150.0), 1));
if ((on13_38929 && (a2_38926 < 0.0))) {
(void)(a2_38926 = y_38928);
}
if ((!on13_38929 && (a2_38926 >= 0.0))) {
{
if ((({ double t73644 = y_38928; (t73644 - a2_38926); }) > 2.0)) {
(void)({ const Value t73645 = runs5_38925; ({ const Value t73646[] = {listed({Value(a2_38926), Value(y_38928)})}; invoke(t73645, NM(2), SITE(45913), t73646, uint32_t(1)); }); });
}
(void)(a2_38926 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_38925, SITE(45914)), Value(1.0), 1) && (f4719(({ const Value t73647 = runs5_38925; ({ const Value t73648[] = {Value((-1.0))}; invoke(t73647, NM(54), SITE(45915), t73648, uint32_t(1)); }); }), k_38909) < 9.0)) && (f4719(element(runs5_38925, 0.0), k_38909) > 3.0)) && less(Value((((H6_38911 - 2.0) - num(element(({ const Value t73649 = runs5_38925; ({ const Value t73650[] = {Value((-1.0))}; invoke(t73649, NM(54), SITE(45916), t73650, uint32_t(1)); }); }), 0.0))) / k_38909)), pipe6_38908, 0)) && (({ Value t73655 = element(({ const Value t73651 = runs5_38925; ({ const Value t73652[] = {Value((-1.0))}; invoke(t73651, NM(54), SITE(45917), t73652, uint32_t(1)); }); }), 0.0); (num(t73655) - num(element(({ const Value t73653 = runs5_38925; ({ const Value t73654[] = {Value((-2.0))}; invoke(t73653, NM(54), SITE(45918), t73654, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_38909)))) {
(void)({ const Value t73656 = runs5_38925; invoke(t73656, NM(222), SITE(45919), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_38925, SITE(45920)), Value(1.0), 1) && (f4719(element(runs5_38925, 1.0), k_38909) > 9.0)) && (({ Value t73657 = element(element(runs5_38925, 0.0), 1.0); (num(t73657) - num(element(element(runs5_38925, 0.0), 0.0))); }) < (15.0 * k_38909))) && (({ Value t73658 = element(element(runs5_38925, 1.0), 0.0); (num(t73658) - num(element(element(runs5_38925, 0.0), 1.0))); }) > (2.5 * k_38909)))) {
(void)({ const Value t73659 = runs5_38925; invoke(t73659, NM(271), SITE(45921), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_38925, SITE(45922)))) {
{
(void)({ const Value t73660 = top3_38914; ({ const Value t73661[] = {Value(0.0)}; invoke(t73660, NM(2), SITE(45923), t73661, uint32_t(1)); }); });
(void)({ const Value t73662 = low9_38915; ({ const Value t73663[] = {Value(0.0)}; invoke(t73662, NM(2), SITE(45924), t73663, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t73664 = top3_38914; ({ const Value t73665[] = {Value((((H6_38911 - 2.0) - num(element(element(runs5_38925, 0.0), 0.0))) / k_38909))}; invoke(t73664, NM(2), SITE(45925), t73665, uint32_t(1)); }); });
(void)({ const Value t73666 = low9_38915; ({ const Value t73667[] = {Value((((H6_38911 - 2.0) - num(element(({ const Value t73668 = runs5_38925; ({ const Value t73669[] = {Value((-1.0))}; invoke(t73668, NM(54), SITE(45926), t73669, uint32_t(1)); }); }), 1.0))) / k_38909))}; invoke(t73666, NM(2), SITE(45927), t73667, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(683), {Value(function(w4720, "at", 1, {Value(k_38909), Value(W9_38910), top3_38914, low9_38915}, 2)), Value(function(w4721, "fine", 1, {Value(k_38909), Value(W9_38910), Value(H6_38911), top3_38914, d_38912}, 2)), Value(function(w4724, "inside", 3, {Value(H6_38911), Value(k_38909), Value(W9_38910), d_38912}, 2))});
}
// up6 118809
double f4746(double m4_39076, Value Ol_38987, Value len2_38979) { 
return (({ Value t74645 = f4745(m4_39076, Ol_38987, len2_38979); (num(t74645) - num(f4745((m4_39076 - 12.0), Ol_38987, len2_38979))); }) / 12.0);
}
// pipe6 119001
bool f4780(double z_39299, double y_39300, Value pz_39229, Value py2_39230) { 
return (less(Value(z_39299), pz_39229, 0) && less(Value(y_39300), py2_39230, 0));
}
// function 119360
Value w4858(const Call& c) { (void)c;   const Value a2_39751 = c.fn->held_()[0];  Value v_39757 = c[0]; Value i_39758 = c[1]; 
return Value((num(v_39757) - num(element(a2_39751, i_39758))));
}
// function 119593
Value w4901(const Call& c) { (void)c;     Value q2_39971 = c[0]; Value e_39972 = c[1]; 
return add(q2_39971, Value(num(element(e_39972, 1.0))));
}
// freight 121796
Value f4933(Value P15_40098, Value k_40099, double x_40100, double y_40101, double m3_40102, Value col_40103, bool front6_40104) { Globals& G = *now_; 
Value c2_40105 = get(P15_40098, NM(159), SITE(46987)); Value o_40106 = get(P15_40098, NM(142), SITE(46988)); Value b_40107 = get(P15_40098, NM(163), SITE(46989));
(void)({ const Value t75799 = c2_40105; invoke(t75799, NM(35), SITE(46990), nullptr, uint32_t(0)); });
(void)({ const Value t75800 = c2_40105; ({ const Value t75801[] = {Value(x_40100), Value(y_40101)}; invoke(t75800, NM(200), SITE(46991), t75801, uint32_t(2)); }); });
(void)({ const Value t75802 = c2_40105; ({ const Value t75803[] = {Value(m3_40102), Value(m3_40102)}; invoke(t75802, NM(175), SITE(46992), t75803, uint32_t(2)); }); });
(void)({ const Value t75804 = made(SHAPE(702), {Value(true)}); set(P15_40098, NM(142), t75804, SITE(46993)); t75804; });
(void)({ const Value t75814 = ({ Obj* t75805 = object(6); copyInto(t75805, b_40107); t75805->put(NM(6), col_40103); t75805->put(NM(158), ({ const Value t75806 = col_40103; ({ const Value t75807[] = {Value(function(w4934, "", 1, {}, 2))}; invoke(t75806, NM(16), SITE(46994), t75807, uint32_t(1)); }); })); t75805->put(NM(223), ({ const Value t75808 = col_40103; ({ const Value t75809[] = {Value(function(w4935, "", 1, {}, 2))}; invoke(t75808, NM(16), SITE(46995), t75809, uint32_t(1)); }); })); t75805->put(NM(241), ({ const Value t75810 = col_40103; ({ const Value t75811[] = {Value(function(w4936, "", 1, {}, 2))}; invoke(t75810, NM(16), SITE(46996), t75811, uint32_t(1)); }); })); t75805->put(NM(268), ({ const Value t75812 = col_40103; ({ const Value t75813[] = {Value(function(w4937, "", 1, {}, 2))}; invoke(t75812, NM(16), SITE(46997), t75813, uint32_t(1)); }); })); Value{t75805}; }); set(P15_40098, NM(163), t75814, SITE(46998)); t75814; });
(void)({ const Value t75815 = element(G.KINDS8_4029, k_40099); const Value t75816 = element(t75815, (front6_40104 ? TX(755) : TX(275))); ({ const Value t75817[] = {P15_40098}; call(t75816, t75815, t75817, uint32_t(1)); }); });
(void)({ const Value t75818 = o_40106; set(P15_40098, NM(142), t75818, SITE(46999)); t75818; });
(void)({ const Value t75819 = b_40107; set(P15_40098, NM(163), t75819, SITE(47000)); t75819; });
(void)({ const Value t75820 = c2_40105; invoke(t75820, NM(40), SITE(47001), nullptr, uint32_t(0)); });
return undefined;
}
// stripes2 122531
Value f4945(Value P15_40175, double y02_40176, double y12_40177, double w_40178) { Globals& G = *now_; if (missing(w_40178)) w_40178 = 114.0; 
(void)({ const Value t75995[] = {P15_40175, ({ const Value t75996[] = {Value((-w_40178)), Value(y02_40176), Value(w_40178), Value(y12_40177)}; call(G.bx2_4003, undefined, t75996, uint32_t(4)); }), Value(function(w4946, "", 0, {P15_40175, Value(w_40178), Value(y02_40176), Value(y12_40177)}, 2))}; call(G.inside10_4010, undefined, t75995, uint32_t(3)); });
return undefined;
}
// ustail 122537
Value f4947(Value P15_40180, Value top3_40181, double w_40182) { Globals& G = *now_; if (missing(w_40182)) w_40182 = 124.0; 
(void)({ const Value t76004 = P15_40180; ({ const Value t76005[] = {({ const Value t76006[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_40181) - 12.0)), Value(1.0)}; call(G.bx2_4003, undefined, t76006, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t76004, NM(126), SITE(47079), t76005, uint32_t(2)); }); });
(void)({ const Value t76007 = P15_40180; ({ const Value t76008[] = {({ const Value t76009[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_40181) - 12.0)), Value(1.0)}; call(G.bx2_4003, undefined, t76009, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t76007, NM(569), SITE(47080), t76008, uint32_t(4)); }); });
(void)({ const Value t76010 = P15_40180; ({ const Value t76011[] = {({ const Value t76012[] = {Value(50.0), Value(50.0), Value(57.0), top3_40181}; call(G.bx2_4003, undefined, t76012, uint32_t(4)); }), TX(2616)}; invoke(t76010, NM(126), SITE(47081), t76011, uint32_t(2)); }); });
(void)({ const Value t76013[] = {P15_40180, Value((num(top3_40181) - 14.0)), Value(w_40182), TX(2616)}; call(G.deck3_4087, undefined, t76013, uint32_t(4)); });
Value d_40183 = ({ const Value t76014[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx2_4003, undefined, t76014, uint32_t(5)); });
(void)({ const Value t76015 = P15_40180; ({ const Value t76016[] = {d_40183, TX(2615)}; invoke(t76015, NM(201), SITE(47082), t76016, uint32_t(2)); }); });
(void)({ const Value t76017 = P15_40180; ({ const Value t76018[] = {d_40183, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t76017, NM(265), SITE(47083), t76018, uint32_t(4)); }); });
{ double x_40184 = 0.0;
for (; (x_40184 < 108.0); (void)(x_40184 = (x_40184 + 30.0))) {
{
(void)({ const Value t76020 = P15_40180; ({ const Value t76021[] = {({ const Value t76022[] = {Value(({ double t76023 = x_40184; (t76023 + (truthy(x_40184) ? 0.0 : 1.0)); })), Value(48.4), Value((x_40184 + 15.0)), Value(54.6)}; call(G.bx2_4003, undefined, t76022, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t76020, NM(126), SITE(47084), t76021, uint32_t(2)); }); });
(void)({ const Value t76024 = P15_40180; ({ const Value t76025[] = {({ const Value t76026[] = {Value((x_40184 + 15.0)), Value(48.4), Value(Jmin((x_40184 + 30.0), 111.0)), Value(54.6)}; call(G.bx2_4003, undefined, t76026, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t76024, NM(126), SITE(47085), t76025, uint32_t(2)); }); });
}
} }
(void)({ const Value t76027 = P15_40180; ({ const Value t76028[] = {({ const Value t76029[] = {Value(62.0), Value((num(top3_40181) - 28.0)), Value(122.0), Value((num(top3_40181) - 12.0)), Value(2.0)}; call(G.bx2_4003, undefined, t76029, uint32_t(5)); }), TX(2594)}; invoke(t76027, NM(126), SITE(47086), t76028, uint32_t(2)); }); });
for (Walk t76030(listed({listed({TX(47), Value(112.0)}), listed({TX(1946), Value(94.0)}), listed({TX(2608), Value(76.0)})})); t76030.next();) { const Value t76031 = listOf(t76030.now()); Value k_40185 = element(t76031, 0.0); Value x_40186 = element(t76031, 1.0);
{
(void)({ const Value t76032 = P15_40180; ({ const Value t76033[] = {k_40185, ({ const Value t76034[] = {x_40186, Value((num(top3_40181) - 20.0)), Value(6.0)}; call(G.ov2_4004, undefined, t76034, uint32_t(3)); })}; invoke(t76032, NM(286), SITE(47087), t76033, uint32_t(2)); }); });
(void)({ const Value t76035 = P15_40180; ({ const Value t76036[] = {({ const Value t76037[] = {x_40186, Value((num(top3_40181) - 20.0)), Value(6.4)}; call(G.ov2_4004, undefined, t76037, uint32_t(3)); }), Value(0.9), TX(242), Value(0.8)}; invoke(t76035, NM(569), SITE(47088), t76036, uint32_t(4)); }); });
}
}
for (Walk t76038(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t76038.next();) { Value x_40187 = t76038.now();
(void)({ const Value t76039 = P15_40180; ({ const Value t76040[] = {({ const Value t76041[] = {Value((num(x_40187) - 4.0)), Value((num(top3_40181) - 9.0)), add(x_40187, Value(4.0)), Value((num(top3_40181) - 5.0)), Value(1.0)}; call(G.bx2_4003, undefined, t76041, uint32_t(5)); }), TX(46)}; invoke(t76039, NM(201), SITE(47089), t76040, uint32_t(2)); }); });
}
(void)({ const Value t76042 = P15_40180; ({ const Value t76043[] = {Value((-34.0)), Value((num(top3_40181) - 22.0)), Value(30.5), Value(14.0)}; invoke(t76042, NM(614), SITE(47090), t76043, uint32_t(4)); }); });
return undefined;
}
// leg2 144227
Value f5061(Value c2_41067, Value a2_41068, double i_41069, Value tint4_41070) { Globals& G = *now_; 
Value cloth4_41071 = (({ Value t77808 = tint4_41070; equal(t77808, get(get(a2_41068, NM(121), SITE(48185)), NM(49), SITE(48186))); }) ? get(get(a2_41068, NM(121), SITE(48181)), NM(181), SITE(48182)) : get(get(a2_41068, NM(121), SITE(48183)), NM(362), SITE(48184)));
(void)(tint4_41070 = get(get(a2_41068, NM(121), SITE(48187)), NM(49), SITE(48188)));
Value s2_41072 = get(a2_41068, NM(78), SITE(48189)); double r_41073 = (truthy(i_41069) ? 1.0 : (-1.0)); double b_41074 = (3.0 + (i_41069 * 3.0)); Value f3_41075 = element(s2_41072, (b_41074 + 2.0)); double C1_41076 = std::cos(num(f3_41075)); double S110_41077 = std::sin(num(f3_41075)); double sp_41078 = (r_41073 * 0.1);
(void)({ Value t77809 = element(s2_41072, 0.0); Value t77810 = element(s2_41072, b_41074); Value t77811 = element(s2_41072, (b_41074 + 1.0)); double t77812 = G.TH_4629; f5058(Value(0.0), t77809, t77810, t77811, Value(t77812), Value(G.SH2_4630), Value(1.0)); });
(void)({ Value t77819 = ({ const Value t77813[] = {Value(0.0), Value((r_41073 * 0.08))}; call(G.fx_4664, undefined, t77813, uint32_t(2)); }); Value t77820 = ({ const Value t77814[] = {Value((num(element(s2_41072, 0.0)) - 0.02))}; call(G.fy_4665, undefined, t77814, uint32_t(1)); }); Value t77821 = ({ const Value t77815[] = {element(G.J3_4658, 0.0), Value(sp_41078)}; call(G.fx_4664, undefined, t77815, uint32_t(2)); }); Value t77822 = ({ const Value t77816[] = {element(G.J3_4658, 1.0)}; call(G.fy_4665, undefined, t77816, uint32_t(1)); }); Value t77823 = ({ const Value t77817[] = {element(G.J3_4658, 2.0), Value(sp_41078)}; call(G.fx_4664, undefined, t77817, uint32_t(2)); }); Value t77824 = ({ const Value t77818[] = {element(G.J3_4658, 3.0)}; call(G.fy_4665, undefined, t77818, uint32_t(1)); }); f5059(c2_41067, 0.125, t77819, t77820, t77821, t77822, t77823, t77824, tint4_41070, cloth4_41071); });
double q2_41079 = (G.AN_4631 * 0.55); Value bx3_41080 = add(({ Value t77825 = element(G.J3_4658, 2.0); add(t77825, Value((G.BALL_4640 * C1_41076))); }), Value((q2_41079 * S110_41077))); double by3_41081 = (num(({ Value t77826 = element(G.J3_4658, 3.0); add(t77826, Value((G.BALL_4640 * S110_41077))); })) - (q2_41079 * C1_41076)); Value bend3_41082 = ((less(f3_41075, Value((-0.05)), 0) && (by3_41081 < 0.07)) ? Value(0.0) : f3_41075);
(void)({ const Value t77827 = c2_41067; invoke(t77827, NM(179), SITE(48190), nullptr, uint32_t(0)); });
(void)({ const Value t77828 = c2_41067; ({ const Value t77829[] = {({ const Value t77830[] = {add(({ Value t77831 = element(G.J3_4658, 2.0); add(t77831, Value((G.HEEL_4636 * C1_41076))); }), Value((q2_41079 * S110_41077))), Value(sp_41078)}; call(G.fx_4664, undefined, t77830, uint32_t(2)); }), ({ const Value t77832[] = {Value((num(({ Value t77833 = element(G.J3_4658, 3.0); add(t77833, Value((G.HEEL_4636 * S110_41077))); })) - (q2_41079 * C1_41076)))}; call(G.fy_4665, undefined, t77832, uint32_t(1)); })}; invoke(t77828, NM(186), SITE(48191), t77829, uint32_t(2)); }); });
(void)({ const Value t77834 = c2_41067; ({ const Value t77835[] = {({ const Value t77836[] = {bx3_41080, Value((sp_41078 + (r_41073 * 0.02)))}; call(G.fx_4664, undefined, t77836, uint32_t(2)); }), ({ const Value t77837[] = {Value(by3_41081)}; call(G.fy_4665, undefined, t77837, uint32_t(1)); })}; invoke(t77834, NM(185), SITE(48192), t77835, uint32_t(2)); }); });
(void)({ const Value t77838 = c2_41067; ({ const Value t77839[] = {({ const Value t77840[] = {add(bx3_41080, Value((({ double t77841 = G.TOE_4637; (t77841 - G.BALL_4640); }) * std::cos(num(bend3_41082))))), Value((sp_41078 + (r_41073 * 0.03)))}; call(G.fx_4664, undefined, t77840, uint32_t(2)); }), ({ const Value t77842[] = {Value((by3_41081 + (({ double t77843 = G.TOE_4637; (t77843 - G.BALL_4640); }) * std::sin(num(bend3_41082)))))}; call(G.fy_4665, undefined, t77842, uint32_t(1)); })}; invoke(t77838, NM(185), SITE(48193), t77839, uint32_t(2)); }); });
(void)({ const double t77846 = ({ double t77845 = ({ double t77844 = (less(G.Fk_4661, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t77844, (0.075 * num(G.Fk_4661))); }); (t77845 + (less(G.Fk_4661, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_41067, NM(182), Value(t77846), SITE(48194)); t77846; });
(void)({ const Value t77847 = (less(G.Fk_4661, Value(14.0), 0) ? get(get(a2_41068, NM(121), SITE(48195)), NM(1805), SITE(48196)) : tint4_41070); set(c2_41067, NM(178), t77847, SITE(48197)); t77847; });
(void)({ const Value t77848 = c2_41067; invoke(t77848, NM(183), SITE(48198), nullptr, uint32_t(0)); });
if (less(G.Fk_4661, Value(14.0), 3)) {
{
(void)({ const double t77849 = (0.075 * num(G.Fk_4661)); set(c2_41067, NM(182), Value(t77849), SITE(48199)); t77849; });
(void)({ const Value t77850 = get(get(a2_41068, NM(121), SITE(48200)), NM(1805), SITE(48201)); set(c2_41067, NM(178), t77850, SITE(48202)); t77850; });
(void)({ const Value t77851 = c2_41067; invoke(t77851, NM(183), SITE(48203), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// row7 148117
Value f5090(Value n3_41302, Value v_41303) { Globals& G = *now_; 
return ((looseEqual(v_41303, null) || equal(v_41303, TX(2))) ? TX(2) : glue({TX(2784), n3_41302, TX(2785), ({ const Value t78407[] = {v_41303}; call(G.esc_4722, undefined, t78407, uint32_t(1)); }), TX(2786)}));
}
// week2 158418
Value f5178(Value s2_41779, Box* stamp3_41647, Box* die2_41653, Box* own9_41648, Box* fell_41703, Box* note2_41640, Box* cap4_41665, Box* RIVALS2_41639, Box* he2_41663, Box* his2_41664, Box* a2_41661) { Globals& G = *now_; 
Value now4_41780 = ({ const Value t79227[] = {s2_41779}; call(stamp3_41647->v, undefined, t79227, uint32_t(1)); }); Value f3_41781 = get(s2_41779, NM(2003), SITE(49243)); Value d_41782 = get(f3_41781, NM(2006), SITE(49244));
if (truthy(d_41782)) {
{
Value D10_41786 = ({ Value t79228 = G.DOOMED_122; element(t79228, get(d_41782, NM(163), SITE(49245))); }); Value c2_41787 = ({ const Value t79229[] = {s2_41779, get(d_41782, NM(50), SITE(49246))}; call(own9_41648->v, undefined, t79229, uint32_t(2)); });
if (truthy(({ const Value t79234 = ({ const Value t79233 = ({ Value t79231; t79231 = ({ const Value t79232 = c2_41787; if (t79232.none()) goto L79230; get(t79232, NM(2006), SITE(49247)); }); L79230: t79231; }); !truthy(t79233) ? t79233 : Value(equal(get(d_41782, NM(1527), SITE(49248)), TX(753))); }); !truthy(t79234) ? t79234 : Value((less(get(c2_41787, NM(1914), SITE(49249)), Value(0.0), 2) || less(get(c2_41787, NM(1921), SITE(49250)), Value(0.0), 2))); }))) {
(void)f5171(s2_41779, c2_41787, TX(2870), stamp3_41647, note2_41640);
}
if ((!truthy(c2_41787) && !equal(get(d_41782, NM(1527), SITE(49251)), TX(2866)))) {
{
if ((equal(get(d_41782, NM(1527), SITE(49252)), TX(753)) || equal(get(d_41782, NM(1527), SITE(49253)), TX(2836)))) {
(void)f5172(s2_41779, get(d_41782, NM(163), SITE(49254)));
} else {
(void)({ const Value t79235 = null; set(f3_41781, NM(2006), t79235, SITE(49255)); t79235; });
}
}
} else {
if (equal(get(d_41782, NM(1527), SITE(49256)), TX(2836))) {
(void)({ const Value t79236 = made(SHAPE(745), {TX(2865), get(d_41782, NM(163), SITE(49257)), get(D10_41786, NM(2017), SITE(49258)), get(D10_41786, NM(2018), SITE(49259)), listed({TX(2871), TX(2872)}), listed({TX(2873), TX(2874)})}); set(s2_41779, NM(812), t79236, SITE(49260)); t79236; });
} else {
if (truthy(({ const bool t79237 = ((equal(get(d_41782, NM(1527), SITE(49261)), TX(2875)) && less(get(d_41782, NM(54), SITE(49262)), now4_41780, 2)) && !truthy(get(s2_41779, NM(812), SITE(49263)))); !t79237 ? Value(t79237) : f5265(s2_41779, own9_41648, stamp3_41647); }))) {
(void)({ const Value t79238 = made(SHAPE(745), {TX(2850), get(d_41782, NM(163), SITE(49264)), (equal(get(D10_41786, NM(1540), SITE(49265)), TX(2878)) ? TX(2876) : TX(2877)), get(D10_41786, NM(2019), SITE(49266)), listed({TX(2879), get(D10_41786, NM(2020), SITE(49267))}), listed({TX(2880), TX(2881)})}); set(s2_41779, NM(812), t79238, SITE(49268)); t79238; });
} else {
if ((equal(get(d_41782, NM(1527), SITE(49269)), TX(2866)) && less(get(d_41782, NM(54), SITE(49270)), now4_41780, 2))) {
{
Value l_41788 = ({ const Value t79241 = ({ const Value t79239 = global(NM(51), SITE(49271)); ({ const Value t79240[] = {get(s2_41779, NM(2021), SITE(49272))}; invoke(t79239, NM(1329), SITE(49273), t79240, uint32_t(1)); }); }); invoke(t79241, NM(681), SITE(49274), nullptr, uint32_t(0)); }); Value n3_41789 = ({ const Value t79246 = ({ Value t79243; t79243 = ({ const Value t79245 = element(l_41788, std::floor(({ Value t79244 = f5179(Value(5.0), die2_41653, s2_41779, now4_41780); (num(t79244) * num(lengthOf(l_41788, SITE(49275)))); }))); if (t79245.none()) goto L79242; get(t79245, NM(145), SITE(49276)); }); L79242: t79243; }); truthy(t79246) ? t79246 : TX(2882); });
(void)({ const Value t79247[] = {s2_41779, glue({TX(2883), n3_41789, TX(2845), ({ const Value t79248[] = {get(D10_41786, NM(100), SITE(49277))}; call(cap4_41665->v, undefined, t79248, uint32_t(1)); }), TX(231), get(D10_41786, NM(2022), SITE(49278)), TX(2884)})}; call(note2_41640->v, undefined, t79247, uint32_t(2)); });
(void)f5172(s2_41779, get(d_41782, NM(163), SITE(49279)));
}
}
}
}
}
}
}
Value t_41784 = ({ Value t79250; t79250 = ({ const Value t79251 = get(f3_41781, NM(2012), SITE(49280)); if (t79251.none()) goto L79249; ({ const Value t79252[] = {Value(function(w5180, "", 1, {now4_41780}, 2))}; invoke(t79251, NM(380), SITE(49281), t79252, uint32_t(1)); }); }); L79249: t79250; });
if (truthy(t_41784)) {
{
(void)({ const Value t79253[] = {s2_41779, ({ Value t79259 = get(({ Value t79254 = G.DOOMED_122; element(t79254, get(t_41784, NM(163), SITE(49282))); }), NM(2023), SITE(49283)); element(t79259, ({ const Value t79255 = t_41784; const double t79257 = num(get(t79255, NM(145), SITE(49284))); const double t79258 = (t79257 + 1.0); set(t79255, NM(145), Value(t79258), SITE(49285)); t79257; })); })}; call(note2_41640->v, undefined, t79253, uint32_t(2)); });
(void)({ const Value t79261 = ({ Value t79260 = add(now4_41780, Value(5.0)); add(t79260, Value(std::floor((num(f5179(Value(6.0), die2_41653, s2_41779, now4_41780)) * 6.0)))); }); set(t_41784, NM(54), t79261, SITE(49286)); t79261; });
}
}
if ((!truthy(get(s2_41779, NM(812), SITE(49287))) && less(now4_41780, Value(3.0), 1))) {
for (Keys t79262(G.KITS_121); t79262.next();) { Value k_41791 = t79262.now();
{
if (truthy(({ const Value t79269 = ({ const Value t79267 = element(f5213(s2_41779), k_41791); truthy(t79267) ? t79267 : Value(less(({ const Value t79266 = ({ Value t79264; t79264 = ({ const Value t79265 = get(f3_41781, NM(2014), SITE(49288)); if (t79265.none()) goto L79263; element(t79265, k_41791); }); L79263: t79264; }); truthy(t79266) ? t79266 : Value(0.0); }), now4_41780, 1)); }); truthy(t79269) ? t79269 : Value(({ Value t79268 = get(s2_41779, NM(65), SITE(49289)); less(t79268, Value((12.0 * num(get(element(G.KITS_121, k_41791), NM(2024), SITE(49290))))), 0); })); }))) {
continue;
}
Value mine5_41792 = ({ const Value t79270 = get(s2_41779, NM(1427), SITE(49291)); ({ const Value t79271[] = {Value(function(w5181, "", 1, {k_41791}, 2))}; invoke(t79270, NM(56), SITE(49292), t79271, uint32_t(1)); }); });
if (({ Value t79274 = f5179(get(element(G.KITS_121, k_41791), NM(6), SITE(49293)), die2_41653, s2_41779, now4_41780); less(t79274, Value((truthy(mine5_41792) ? 0.4 : (0.25 / num(lengthOf(({ const Value t79272 = global(NM(51), SITE(49294)); ({ const Value t79273[] = {G.KITS_121}; invoke(t79272, NM(468), SITE(49295), t79273, uint32_t(1)); }); }), SITE(49296)))))), 1); })) {
continue;
}
Value r_41793 = ({ const Value t79277 = ({ const Value t79275 = global(NM(51), SITE(49297)); ({ const Value t79276[] = {RIVALS2_41639->v}; invoke(t79275, NM(468), SITE(49298), t79276, uint32_t(1)); }); }); ({ const Value t79278[] = {Value(function(w5182, "", 1, {s2_41779}, 2))}; invoke(t79277, NM(53), SITE(49299), t79278, uint32_t(1)); }); }); Value ways2_41794 = ({ Arr* t79279 = array(4); t79279->push(TX(2507)); spread(t79279, (less(get(get(s2_41779, NM(2025), SITE(49300)), NM(2026), SITE(49301)), Value(0.0), 0) ? listed({TX(1239)}) : Value(array()))); spread(t79279, (truthy(lengthOf(get(s2_41779, NM(1427), SITE(49302)), SITE(49303))) ? listed({TX(238)}) : Value(array()))); spread(t79279, (truthy(lengthOf(r_41793, SITE(49304))) ? listed({TX(2885)}) : Value(array()))); Value{t79279}; }); Value w_41795 = element(ways2_41794, std::floor(({ Value t79280 = f5179(Value(9.0), die2_41653, s2_41779, now4_41780); (num(t79280) * num(lengthOf(ways2_41794, SITE(49305)))); }))); Value R4_41796 = element(RIVALS2_41639->v, element(r_41793, std::floor(({ Value t79281 = f5179(Value(11.0), die2_41653, s2_41779, now4_41780); (num(t79281) * num(lengthOf(r_41793, SITE(49306)))); })))); const Value t79282 = listOf(element(get(element(G.KITS_121, k_41791), NM(1973), SITE(49307)), w_41795)); Value title_41798 = element(t79282, 0.0); Value text2_41799 = element(t79282, 1.0);
(void)({ const Value t79284 = made(SHAPE(747), {TX(2846), k_41791, f5183(title_41798, R4_41796, he2_41663, his2_41664), f5183(text2_41799, R4_41796, he2_41663, his2_41664), listed({TX(2886), (truthy(mine5_41792) ? TX(2887) : glue({TX(2888), ({ const Value t79283[] = {get(element(G.KITS_121, k_41791), NM(6), SITE(49308))}; call(a2_41661->v, undefined, t79283, uint32_t(1)); }), TX(2884)}))}), listed({TX(2889), TX(2890)})}); set(s2_41779, NM(812), t79284, SITE(49309)); t79284; });
break;
}
}
}
return undefined;
}
Value w5178(const Call& c) { (void)c; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_41653 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_41703 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_41639 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_41663 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_41664 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_41661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5178(c[0], stamp3_41647, die2_41653, own9_41648, fell_41703, note2_41640, cap4_41665, RIVALS2_41639, he2_41663, his2_41664, a2_41661)); }
// function 159636
Value w5299(const Call& c) { (void)c;   const Value l_42124 = c.fn->held_()[0];  Value k2_42137 = c[0]; 
return element(element(l_42124, k2_42137), 1.0);
}
// pace4 160030
double f5338(Value car3_42257, Value dist_42258, Value extra2_42259) { Globals& G = *now_; if (missing(dist_42258)) dist_42258 = Value(2.0); if (missing(extra2_42259)) extra2_42259 = Value(object()); 
Value t_42260 = ({ Value t80502 = G.T4_5044; element(t80502, get(car3_42257, NM(140), SITE(50476))); });
if (!truthy(t_42260)) {
return 0.0;
}
Value c2_42261 = ({ Value t80503 = G.CARS4_5039; element(t80503, get(car3_42257, NM(140), SITE(50477))); }); Value own9_42262 = ({ Value t80508 = G.TYRES2_5058; element(t80508, ({ const Value t80507 = ({ Value t80505; t80505 = ({ const Value t80506 = c2_42261; if (t80506.none()) goto L80504; get(t80506, NM(124), SITE(50478)); }); L80504: t80505; }); truthy(t80507) ? t80507 : TX(3110); })); }); Value ty_42263 = ({ Value t80517 = G.TYRES2_5058; element(t80517, ({ const Value t80516 = ({ const Value t80515 = ({ Value t80510; t80510 = ({ const Value t80511 = get(car3_42257, NM(1755), SITE(50479)); if (t80511.none()) goto L80509; get(t80511, NM(57), SITE(50480)); }); L80509: t80510; }); truthy(t80515) ? t80515 : ({ Value t80513; t80513 = ({ const Value t80514 = c2_42261; if (t80514.none()) goto L80512; get(t80514, NM(124), SITE(50481)); }); L80512: t80513; }); }); truthy(t80516) ? t80516 : TX(3110); })); }); Value left_42264 = ({ const Value t80521 = ({ Value t80519; t80519 = ({ const Value t80520 = get(car3_42257, NM(1755), SITE(50482)); if (t80520.none()) goto L80518; get(t80520, NM(12), SITE(50483)); }); L80518: t80519; }); !t80521.none() ? t80521 : Value(100.0); });
double k_42265 = ({ Value t80522 = get(ty_42263, NM(2128), SITE(50484)); (num(t80522) / num(get(own9_42262, NM(2128), SITE(50485)))); });
(void)(k_42265 = ({ double t80525 = k_42265; (t80525 * ({ double t80524 = (1.0 + (0.02 * (1.0 - (num(({ const Value t80523 = get(car3_42257, NM(1914), SITE(50486)); !t80523.none() ? t80523 : Value(100.0); })) / 100.0)))); (t80524 + (less(left_42264, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t80526(({ const Value t80527 = get(car3_42257, NM(1989), SITE(50487)); truthy(t80527) ? t80527 : Value(array()); })); t80526.next();) { Value x_42268 = t80526.now();
(void)(k_42265 = ({ double t80531 = k_42265; (t80531 * ({ Value t80530 = get(({ Value t80528 = G.FAULTS_5061; element(t80528, get(x_42268, NM(201), SITE(50488))); }), NM(511), SITE(50489)); Jpow(num(t80530), num(({ const Value t80529 = get(x_42268, NM(265), SITE(50490)); !t80529.none() ? t80529 : Value(1.0); }))); })); }));
}
(void)(k_42265 = ({ double t80534 = k_42265; (t80534 * (1.0 - ({ double t80533 = G.TRIM2_5163; (t80533 * num(({ const Value t80532 = get(car3_42257, NM(1097), SITE(50491)); truthy(t80532) ? t80532 : Value(0.0); }))); }))); }));
Value nos_42266 = ({ const Value t80539 = ({ const Value t80538 = get(extra2_42259, NM(2127), SITE(50492)); !t80538.none() ? t80538 : ({ Value t80536; t80536 = ({ const Value t80537 = get(car3_42257, NM(199), SITE(50493)); if (t80537.none()) goto L80535; get(t80537, NM(2127), SITE(50494)); }); L80535: t80536; }); }); !t80539.none() ? t80539 : Value(0.0); }); Value boost_42267 = ({ const Value t80544 = ({ const Value t80543 = get(extra2_42259, NM(1991), SITE(50495)); !t80543.none() ? t80543 : ({ Value t80541; t80541 = ({ const Value t80542 = get(car3_42257, NM(199), SITE(50496)); if (t80542.none()) goto L80540; get(t80542, NM(1991), SITE(50497)); }); L80540: t80541; }); }); !t80544.none() ? t80544 : Value(1.0); });
(void)(k_42265 = ({ double t80545 = k_42265; (t80545 * Jpow((1.0 + (0.62 * num(nos_42266))), ((-1.0) / 3.0))); }));
if (!equal(get(t_42260, NM(2097), SITE(50498)), TX(975))) {
(void)(k_42265 = (k_42265 * Jpow(num(boost_42267), (-0.13))));
}
if (truthy(({ const Value t80547 = ({ const Value t80546 = get(car3_42257, NM(1999), SITE(50499)); !truthy(t80546) ? t80546 : Value(!equal(get(car3_42257, NM(1999), SITE(50500)), Value(1.0))); }); !truthy(t80547) ? t80547 : c2_42261; }))) {
(void)(k_42265 = ({ double t80550 = k_42265; (t80550 * (1.0 + ({ Value t80549 = (({ Value t80548 = get(car3_42257, NM(1999), SITE(50503)); equal(t80548, get(c2_42261, NM(1999), SITE(50504))); }) ? Value((-num(get(c2_42261, NM(671), SITE(50501))))) : add(get(c2_42261, NM(671), SITE(50502)), Value(0.06))); (num(t80549) / num(element(get(t_42260, NM(1935), SITE(50505)), 2.0))); }))); }));
}
(void)(k_42265 = ({ double t80556 = k_42265; (t80556 * ({ Value t80555 = ({ const Value t80551[] = {car3_42257}; call(G.mixPace_5123, undefined, t80551, uint32_t(1)); }); (num(t80555) * (truthy(({ Value t80553; t80553 = ({ const Value t80554 = get(car3_42257, NM(574), SITE(50506)); if (t80554.none()) goto L80552; get(t80554, NM(325), SITE(50507)); }); L80552: t80553; })) ? 0.994 : 1.0)); })); }));
return ({ Value t80557 = element(get(t_42260, NM(1935), SITE(50508)), dist_42258); (num(t80557) * k_42265); });
}
// R4 160112
Value f5344(bool win3_42295, Value why_42296, double margin_42297) { Globals& G = *now_; if (missing(margin_42297)) margin_42297 = 0.0; 
return made(SHAPE(801), {Value(win3_42295), why_42296, Value((truthy(margin_42297) ? Jmax(0.001, num(({ const Value t80583[] = {Value(std::fabs(margin_42297))}; call(G.r3_5026, undefined, t80583, uint32_t(1)); }))) : 0.0))});
}
// function 160499
Value w5401(const Call& c) { (void)c;     Value h4_42472 = c[0]; 
return Value(less(get(h4_42472, NM(292), SITE(51082)), Value(90.0), 2));
}
// sponsorTick 160583
Value f5412(Value s2_42516, Value what_42517, Value d_42518) { Globals& G = *now_; if (missing(d_42518)) d_42518 = Value(object()); 

for (Walk t81317(({ Arr* t81318 = array(1); spread(t81318, get(s2_42516, NM(2005), SITE(51149))); Value{t81318}; })); t81317.next();) { Value p_42522 = t81317.now();
{
Value was_42523 = get(p_42522, NM(979), SITE(51150));
if (((equal(get(p_42522, NM(265), SITE(51151)), what_42517) && (!equal(get(p_42522, NM(265), SITE(51152)), TX(3258)) || ({ Value t81319 = get(d_42518, NM(949), SITE(51153)); equal(t81319, get(p_42522, NM(949), SITE(51154))); }))) && (!equal(get(p_42522, NM(265), SITE(51155)), TX(3259)) || (({ Value t81320 = get(d_42518, NM(140), SITE(51156)); equal(t81320, get(p_42522, NM(140), SITE(51157))); }) && ({ Value t81321 = get(d_42518, NM(2128), SITE(51158)); less(t81321, get(p_42522, NM(2128), SITE(51159)), 2); }))))) {
({ const Value t81322 = p_42522; const Value t81324 = get(t81322, NM(979), SITE(51160)); const double t81325 = (num(t81324) + 1.0); set(t81322, NM(979), Value(t81325), SITE(51161)); t81325; });
}
if ((equal(get(p_42522, NM(265), SITE(51162)), TX(3255)) && equal(what_42517, TX(3260)))) {
(void)({ const double t81326 = 0.0; set(p_42522, NM(979), Value(t81326), SITE(51163)); t81326; });
}
Value lost2_42524 = ({ const Value t81327 = get(p_42522, NM(1475), SITE(51164)); !truthy(t81327) ? t81327 : Value(equal(what_42517, TX(1903))); });
if ((({ Value t81328 = get(p_42522, NM(979), SITE(51165)); less(t81328, get(p_42522, NM(1405), SITE(51166)), 3); }) && less(was_42523, get(p_42522, NM(1405), SITE(51167)), 0))) {
{
(void)({ const Value t81329 = get(s2_42516, NM(2005), SITE(51168)); ({ const Value t81330[] = {({ const Value t81331 = get(s2_42516, NM(2005), SITE(51169)); ({ const Value t81332[] = {p_42522}; invoke(t81331, NM(382), SITE(51170), t81332, uint32_t(1)); }); }), Value(1.0)}; invoke(t81329, NM(343), SITE(51171), t81330, uint32_t(2)); }); });
(void)f5334(s2_42516, Value(({ Value t81333 = get(p_42522, NM(901), SITE(51172)); (num(t81333) - num(get(p_42522, NM(679), SITE(51173)))); })), TX(3261), Value(false));
(void)({ const Value t81334[] = {s2_42516, Value(1.5)}; call(G.known2_5109, undefined, t81334, uint32_t(2)); });
(void)f5413(({ const Value t81335[] = {s2_42516, TX(3262), listed({glue({({ const Value t81336[] = {get(p_42522, NM(1540), SITE(51174))}; call(G.cap3_5102, undefined, t81336, uint32_t(1)); }), TX(3263), ({ const Value t81337[] = {Value(({ Value t81338 = get(p_42522, NM(901), SITE(51175)); (num(t81338) - num(get(p_42522, NM(679), SITE(51176)))); }))}; call(G.money_5028, undefined, t81337, uint32_t(1)); }), TX(3264)}), glue({TX(3265), get(p_42522, NM(1540), SITE(51177)), TX(3266), ({ const Value t81339[] = {Value(({ Value t81340 = get(p_42522, NM(901), SITE(51178)); (num(t81340) - num(get(p_42522, NM(679), SITE(51179)))); }))}; call(G.money_5028, undefined, t81339, uint32_t(1)); }), TX(3267)}), glue({({ const Value t81341[] = {get(p_42522, NM(1540), SITE(51180))}; call(G.cap3_5102, undefined, t81341, uint32_t(1)); }), TX(3268), ({ const Value t81342[] = {Value(({ Value t81343 = get(p_42522, NM(901), SITE(51181)); (num(t81343) - num(get(p_42522, NM(679), SITE(51182)))); }))}; call(G.money_5028, undefined, t81342, uint32_t(1)); }), TX(2884)})})}; call(G.say3_5037, undefined, t81335, uint32_t(3)); }), TX(2869), s2_42516);
}
} else {
if (truthy(({ const Value t81345 = lost2_42524; truthy(t81345) ? t81345 : Value((equal(what_42517, TX(2975)) && ({ Value t81344 = get(s2_42516, NM(1978), SITE(51183)); less(t81344, get(p_42522, NM(907), SITE(51184)), 3); }))); }))) {
{
(void)({ const Value t81346 = get(s2_42516, NM(2005), SITE(51185)); ({ const Value t81347[] = {({ const Value t81348 = get(s2_42516, NM(2005), SITE(51186)); ({ const Value t81349[] = {p_42522}; invoke(t81348, NM(382), SITE(51187), t81349, uint32_t(1)); }); }), Value(1.0)}; invoke(t81346, NM(343), SITE(51188), t81347, uint32_t(2)); }); });
(void)({ const Value t81350[] = {s2_42516, Value((-6.0))}; call(G.known2_5109, undefined, t81350, uint32_t(2)); });
(void)({ const Value t81352 = add(({ const Value t81351[] = {s2_42516}; call(G.stamp2_5142, undefined, t81351, uint32_t(1)); }), Value(6.0)); set(s2_42516, NM(2110), t81352, SITE(51189)); t81352; });
(void)({ Value t81354 = get(s2_42516, NM(2003), SITE(51190)); ({ const double t81353 = 1.0; put(t81354, add(TX(2866), get(p_42522, NM(1540), SITE(51191))), Value(t81353)); t81353; }); });
(void)f5413(({ const Value t81355[] = {s2_42516, TX(3269), listed({glue({({ const Value t81356[] = {get(p_42522, NM(1540), SITE(51192))}; call(G.cap3_5102, undefined, t81356, uint32_t(1)); }), TX(3270)}), glue({TX(3271), get(p_42522, NM(1540), SITE(51193)), TX(3272)}), glue({({ const Value t81357[] = {get(p_42522, NM(1540), SITE(51194))}; call(G.cap3_5102, undefined, t81357, uint32_t(1)); }), TX(3273)})})}; call(G.say3_5037, undefined, t81355, uint32_t(3)); }), TX(2837), s2_42516);
}
}
}
}
}
return undefined;
}
// function 161775
Value w5446(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42632 = c.fn->held_()[0];  Value id_42647 = c[0]; 
return Value((!truthy(({ const Value t81902[] = {id_42647}; call(G.isRival_5146, undefined, t81902, uint32_t(1)); })) || ({ Value t81904 = get(element(get(s2_42632, NM(2027), SITE(51708)), id_42647), NM(964), SITE(51709)); less(t81904, ({ const Value t81903[] = {s2_42632}; call(G.stamp2_5142, undefined, t81903, uint32_t(1)); }), 2); })));
}
// function 161825
Value w5458(const Call& c) { (void)c;   const Value e_42667 = c.fn->held_()[0];  Value k3_42675 = c[0]; 
return Value(({ Value t81961 = element(get(e_42667, NM(2177), SITE(51767)), k3_42675); !equal(t81961, get(e_42667, NM(2176), SITE(51768))); }));
}
// work 162488
Value w5513(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42917 = c.fn->held_()[0];   
(void)f5333(s2_42917, Value(G.WINTERPAY_5089), TX(3684));
(void)({ const Value t83122[] = {s2_42917, ({ const Value t83123[] = {s2_42917, TX(3685), listed({TX(3686), TX(3687), glue({TX(3688), (truthy(lengthOf(get(s2_42917, NM(1427), SITE(53052)), SITE(53053))) ? glue({TX(3018), ({ const Value t83124[] = {get(element(get(s2_42917, NM(1427), SITE(53050)), 0.0), NM(140), SITE(53051))}; call(G.ride5_5054, undefined, t83124, uint32_t(1)); })}) : TX(3689)), TX(3690)})})}; call(G.say3_5037, undefined, t83123, uint32_t(3)); })}; call(G.note_5105, undefined, t83122, uint32_t(2)); });
return undefined;
}
// function 162652
Value w5556(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42954 = c.fn->held_()[0];  Value d_43006 = c[0]; 
return glue({TX(3743), ({ const Value t83458[] = {({ const Value t83459 = global(NM(14), SITE(53338)); ({ Arr* t83460 = array(1); spread(t83460, ({ const Value t83461[] = {car3_42954, d_43006}; call(G.lastRuns_5135, undefined, t83461, uint32_t(2)); })); const Value t83460r = invoke(t83459, NM(251), SITE(53339), t83460->a, uint32_t(t83460->n)); keep(t83460); t83460r; }); })}; call(G.sec5_5030, undefined, t83458, uint32_t(1)); }), TX(3744), element(G.OVER4_5137, d_43006), TX(2884)});
}
// yard2 163485
Value f5582(Value p_43115, Value w_43116, Value h4_43117, Value s2_43118, Value t_43119, Value where_43120) { Globals& G = *now_; 
Value d_43121 = ({ const Value t83757[] = {({ const Value t83758 = get(s2_43118, NM(132), SITE(53573)); !t83758.none() ? t83758 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t83757, uint32_t(1)); }); Value dusk5_43122 = ({ const Value t83759[] = {Value((1.0 - (std::fabs((num(d_43121) - 0.45)) * 2.6)))}; call(G.clamp8_1737, undefined, t83759, uint32_t(1)); }); Value wet7_43123 = ({ const Value t83760 = get(s2_43118, NM(519), SITE(53574)); truthy(t83760) ? t83760 : Value(0.0); }); double grey2_43124 = (truthy(wet7_43123) ? 0.7 : 0.0); Value up6_43125 = ({ const Value t83761[] = {({ const Value t83762[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_43121}; call(G.mixc14_5310, undefined, t83762, uint32_t(3)); }), ({ const Value t83763 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t83764[] = {Value(function(w5583, "", 1, {d_43121}, 2))}; invoke(t83763, NM(16), SITE(53575), t83764, uint32_t(1)); }); }), Value(grey2_43124)}; call(G.mixc14_5310, undefined, t83761, uint32_t(3)); }); Value lo_43126 = ({ const Value t83765[] = {({ const Value t83766[] = {({ const Value t83767[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_43121}; call(G.mixc14_5310, undefined, t83767, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_43122) * (1.0 - grey2_43124)))}; call(G.mixc14_5310, undefined, t83766, uint32_t(3)); }), ({ const Value t83768 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t83769[] = {Value(function(w5584, "", 1, {d_43121}, 2))}; invoke(t83768, NM(16), SITE(53576), t83769, uint32_t(1)); }); }), Value(grey2_43124)}; call(G.mixc14_5310, undefined, t83765, uint32_t(3)); }); Value dim15_43127 = Value(function(w5585, "dim15", 1, {d_43121}, 2)); double g_43128 = (num(h4_43117) * 0.16);
(void)({ const Value t83770 = p_43115; ({ const Value t83771[] = {Value(0.0), Value(0.0), w_43116, h4_43117, Value(function(w5587, "", 1, {w_43116, h4_43117, lo_43126, up6_43125, d_43121, wet7_43123, t_43119, where_43120, Value(g_43128), dim15_43127, s2_43118}, 2))}; invoke(t83770, NM(316), SITE(53577), t83771, uint32_t(5)); }); });
Value bars7_43129 = (equal(where_43120, TX(2931)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_43155 = 1.0;
for (; ({ double t83773 = n3_43155; less(Value(t83773), element(bars7_43129, 0.0), 0); }); (n3_43155 = (n3_43155 + 1.0))) {
(void)({ const Value t83774 = p_43115; ({ const Value t83775[] = {Value((({ double t83776 = (num(w_43116) * n3_43155); (t83776 / num(element(bars7_43129, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_43117, TX(3850), Value(0.0)}; invoke(t83774, NM(157), SITE(53578), t83775, uint32_t(6)); }); });
} }
{ double n3_43156 = 1.0;
for (; ({ double t83778 = n3_43156; less(Value(t83778), element(bars7_43129, 1.0), 0); }); (n3_43156 = (n3_43156 + 1.0))) {
(void)({ const Value t83779 = p_43115; ({ const Value t83780[] = {Value(0.0), Value((({ double t83781 = (num(h4_43117) * n3_43156); (t83781 / num(element(bars7_43129, 1.0))); }) - 0.012)), w_43116, Value(0.024), TX(3850), Value(0.0)}; invoke(t83779, NM(157), SITE(53579), t83780, uint32_t(6)); }); });
} }
if (equal(where_43120, TX(2931))) {
{
(void)({ const Value t83782 = p_43115; ({ const Value t83783[] = {listed({listed({Value((num(w_43116) * 0.76)), Value((num(h4_43117) * 0.98))}), listed({Value((num(w_43116) * 0.84)), Value((num(h4_43117) * 0.8))}), listed({Value((num(w_43116) * 0.81)), Value((num(h4_43117) * 0.72))}), listed({Value((num(w_43116) * 0.93)), Value((num(h4_43117) * 0.53))})}), TX(3851), Value(0.006)}; invoke(t83782, NM(203), SITE(53580), t83783, uint32_t(3)); }); });
(void)({ const Value t83784 = p_43115; ({ const Value t83785[] = {listed({listed({Value((num(w_43116) * 0.84)), Value((num(h4_43117) * 0.8))}), listed({Value((num(w_43116) * 0.95)), Value((num(h4_43117) * 0.84))})}), TX(3852), Value(0.005)}; invoke(t83784, NM(203), SITE(53581), t83785, uint32_t(3)); }); });
(void)({ const Value t83786 = p_43115; ({ const Value t83787[] = {Value((num(w_43116) * 0.85)), Value((num(h4_43117) * 0.74)), Value(function(w5588, "", 1, {}, 2)), Value(0.5)}; invoke(t83786, NM(457), SITE(53582), t83787, uint32_t(4)); }); });
}
}
(void)({ const Value t83788 = p_43115; ({ const Value t83789[] = {listed({listed({Value((0.06 * num(w_43116))), Value((num(h4_43117) * 0.95))}), listed({Value((0.2 * num(w_43116))), Value((num(h4_43117) * 0.55))})}), TX(3853), Value(0.04)}; invoke(t83788, NM(203), SITE(53583), t83789, uint32_t(3)); }); });
return undefined;
}
// hang2 163671
Value f5601(Value id_43238, Value f3_43239, Value o_43240, Value p_43209, Value X_43204, Value B13_43208, Value k_43203, Value P15_43201) { if (missing(o_43240)) o_43240 = Value(object()); 
Value q2_43241 = f5600(id_43238, P15_43201);
if (truthy(q2_43241)) {
(void)({ const Value t84030 = p_43209; ({ const Value t84031[] = {({ const Value t84032[] = {get(q2_43241, NM(7), SITE(53720))}; call(X_43204, undefined, t84032, uint32_t(1)); }), Value((num(B13_43208) - (num(get(q2_43241, NM(8), SITE(53721))) * num(k_43203)))), f3_43239, o_43240}; invoke(t84030, NM(54), SITE(53722), t84031, uint32_t(4)); }); });
}
return undefined;
}
// function 166693
Value w5852(const Call& c) { Globals& G = *now_; (void)c;   const Value p_44046 = c.fn->held_()[0]; const Value X_44041 = c.fn->held_()[1]; const Value B13_44045 = c.fn->held_()[2]; const Value k_44040 = c.fn->held_()[3]; const Value P15_44037 = c.fn->held_()[4];  Value n3_44096 = c[0]; Value i_44097 = c[1]; 
return ({ Value t86287 = add(TX(4270), i_44097); f5847(t86287, (truthy(({ const Value t86285 = regex(TX(4321), ""); ({ const Value t86286[] = {n3_44096}; invoke(t86285, NM(230), SITE(54982), t86286, uint32_t(1)); }); })) ? G.shell4_5484 : (truthy(({ const Value t86283 = regex(TX(4320), "i"); ({ const Value t86284[] = {n3_44096}; invoke(t86283, NM(230), SITE(54981), t86284, uint32_t(1)); }); })) ? G.piston_5485 : (truthy(({ const Value t86281 = regex(TX(4319), "i"); ({ const Value t86282[] = {n3_44096}; invoke(t86281, NM(230), SITE(54980), t86282, uint32_t(1)); }); })) ? G.pinion_5486 : G.shaft_5487))), p_44046, X_44041, B13_44045, k_44040, P15_44037); });
}
// function 167061
Value w5897(const Call& c) { (void)c;   const Value p2_44180 = c.fn->held_()[0];  const Value t86568 = listOf(c[0]); Value y_44181 = element(t86568, 0.0); Value q2_44182 = element(t86568, 1.0); 
(void)({ const Value t86569 = p2_44180; ({ const Value t86570[] = {listed({listed({Value(0.0), y_44181}), listed({Value(0.07), y_44181})}), TX(4323), Value(0.006)}; invoke(t86569, NM(203), SITE(55145), t86570, uint32_t(3)); }); });
(void)({ const Value t86571 = p2_44180; ({ const Value t86572[] = {q2_44182, Value(0.09), Value((num(y_44181) - 0.012)), Value(0.034), TX(4323), TX(13)}; invoke(t86571, NM(152), SITE(55146), t86572, uint32_t(6)); }); });
return undefined;
}
// function 168236
Value w6044(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44622 = c[0]; 
return ({ const Value t87482[] = {p2_44622, Value(0.44)}; call(G.sack_1827, undefined, t87482, uint32_t(2)); });
}
// function 168378
Value w6086(const Call& c) { (void)c;   const Value d1_44738 = c.fn->held_()[0]; const Value d0_44737 = c.fn->held_()[1];  Value q2_44744 = c[0]; 
return Value(({ Value t87782 = get(q2_44744, NM(50), SITE(55884)); equal(t87782, ({ Value t87779; t87779 = ({ const Value t87781 = ({ const Value t87780 = d1_44738; truthy(t87780) ? t87780 : d0_44737; }); if (t87781.none()) goto L87778; get(t87781, NM(50), SITE(55885)); }); L87778: t87779; })); }));
}
// engineOut 168753
Value f6153(Value c2_45048) { Globals& G = *now_; 
const Value t88287 = c2_45048; needObject(t88287); Value G17_45049 = get(t88287, NM(451), SITE(56194));
if (truthy(({ const Value t88288 = get(G17_45049, NM(2244), SITE(56195)); !truthy(t88288) ? t88288 : Value(!equal(get(G17_45049, NM(57), SITE(56196)), TX(1387))); }))) {
return f6156(c2_45048, TX(1213));
}
double y02_45050 = (equal(get(G17_45049, NM(57), SITE(56197)), TX(1387)) ? 0.7 : 0.24); Value clear2_45051 = add(get(G17_45049, NM(2256), SITE(56198)), Value(0.12)); const Value t88290 = ({ const Value t88289[] = {G17_45049}; call(G.arch3_5579, undefined, t88289, uint32_t(1)); }); needObject(t88290); Value d_45052 = get(t88290, NM(247), SITE(56199)); Value i_45053 = get(G17_45049, NM(140), SITE(56200));
return made(SHAPE(891), {TX(1213), listed({({ Value t88291 = get(G17_45049, NM(1993), SITE(56201)); add(t88291, Value((num(d_45052) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_45048, NM(949), SITE(56202)), TX(1213)})}), ({ Arr* t88292 = array(3); t88292->push(listed({Value(0.3), TX(4589), Value((-4.0))})); spread(t88292, ({ const Value t88293[] = {({ const Value t88294[] = {Value(0.0), Value(2.5)}; call(G.strokes2_5349, undefined, t88294, uint32_t(2)); }), TX(238)}; call(G.cue_5352, undefined, t88293, uint32_t(2)); })); t88292->push(listed({Value(2.97), TX(4020), Value(0.0), Value(0.5), Value(4.24)})); Value{t88292}; }), Value(function(w6154, "at", 1, {Value(y02_45050), clear2_45051, c2_45048, G17_45049, d_45052, i_45053}, 0))});
}
Value w6153(const Call& c) { (void)c;  return Value(f6153(c[0])); }
// function 171269
Value w6238(const Call& c) { (void)c;   const Value L3_45410 = c.fn->held_()[0];  Value q2_45416 = c[0]; 
return Value((({ Value t88935 = element(q2_45416, 0.0); less(t88935, get(L3_45410, NM(254), SITE(56616)), 1); }) && ({ Value t88936 = element(q2_45416, 0.0); less(t88936, get(L3_45410, NM(255), SITE(56617)), 0); })));
}
// at 171662
Value w6309(const Call& c) { Globals& G = *now_; (void)c;   const double B13_45697 = num(c.fn->held_()[0]); const Value G17_45692 = c.fn->held_()[1]; const double tall2_45694 = num(c.fn->held_()[2]); const Value a2_45693 = c.fn->held_()[3]; const double A3_45696 = num(c.fn->held_()[4]); const Value table10_45698 = c.fn->held_()[5]; const Value P15_45691 = c.fn->held_()[6]; const Value d_45690 = c.fn->held_()[7];  Value t_45701 = c[0]; 
Value pour_45702 = ({ const Value t89375[] = {t_45701, Value((B13_45697 + 0.4)), Value((B13_45697 + 3.4))}; call(G.on11_5683, undefined, t89375, uint32_t(3)); }); bool late3_45703 = less(t_45701, Value((B13_45697 + 3.6)), 1); Value m3_45704 = made(SHAPE(122), {TX(717), TX(3937)});
Value men_45705 = listed({made(SHAPE(1055), {TX(4417), Value((num(get(G17_45692, NM(159), SITE(56958))) - 0.3)), Value(1.0), ((Jmod(num(t_45701), 6.0) < 3.0) ? TX(1078) : TX(70)), t_45701, Value(tall2_45694)}), ({ Obj* t89376 = object(7); t89376->put(NM(949), TX(2969)); t89376->put(NM(7), add(get(G17_45692, NM(159), SITE(56959)), Value(0.6))); t89376->put(NM(144), Value(1.0)); t89376->put(NM(143), ((less(t_45701, Value(2.1), 1) && less(t_45701, Value(4.6), 0)) ? TX(67) : (late3_45703 ? TX(768) : TX(1045)))); t89376->put(NM(152), t_45701); t89376->put(NM(138), Value(tall2_45694)); copyInto(t89376, (late3_45703 ? m3_45704 : Value(0.0))); Value{t89376}; }), ({ Obj* t89377 = object(6); t89377->put(NM(949), TX(2963)); t89377->put(NM(7), Value((num(a2_45693) - 0.02))); t89377->put(NM(144), Value(1.0)); t89377->put(NM(143), (late3_45703 ? TX(768) : (less(t_45701, Value(A3_45696), 0) ? TX(885) : TX(856)))); t89377->put(NM(152), t_45701); copyInto(t89377, (late3_45703 ? m3_45704 : Value(0.0))); Value{t89377}; }), ({ Obj* t89378 = object(7); t89378->put(NM(949), TX(2967)); t89378->put(NM(7), add(a2_45693, Value(0.5))); t89378->put(NM(144), Value(1.0)); t89378->put(NM(143), (less(t_45701, Value(2.0), 0) ? TX(67) : (late3_45703 ? TX(768) : TX(1045)))); t89378->put(NM(152), t_45701); t89378->put(NM(138), Value(1.0)); copyInto(t89378, (late3_45703 ? m3_45704 : Value(0.0))); Value{t89378}; }), made(SHAPE(965), {TX(2968), add(a2_45693, Value(1.55)), Value((-1.0)), TX(70), t_45701})});
Value o_45706 = ({ const Value t89379 = men_45705; ({ const Value t89380[] = {Value((-1.0))}; invoke(t89379, NM(54), SITE(56960), t89380, uint32_t(1)); }); });
if (truthy(pour_45702)) {
(void)f5675(o_45706, add(table10_45698, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_45703) {
(void)f5675(o_45706, add(table10_45698, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t89381 = object(4); t89381->put(NM(970), made(SHAPE(874), {Value(true)})); copyInto(t89381, (truthy(({ const Value t89382[] = {t_45701, Value(A3_45696), Value(B13_45697)}; call(G.on11_5683, undefined, t89382, uint32_t(3)); })) ? made(SHAPE(1071), {Value(1.0), Value(array())}) : made(SHAPE(1072), {men_45705}))); t89381->put(NM(199), made(SHAPE(1073), {Value(1.0), Value(1.0)})); t89381->put(NM(386), (truthy(({ const Value t89383[] = {t_45701, Value(A3_45696), Value(B13_45697)}; call(G.on11_5683, undefined, t89383, uint32_t(3)); })) ? listed({Value(function(w6310, "", 1, {P15_45691, d_45690, t_45701, Value(A3_45696)}, 2))}) : listed({Value(function(w6311, "", 1, {P15_45691, t_45701}, 2)), Value(function(w6313, "", 1, {table10_45698, t_45701, Value(B13_45697), d_45690, pour_45702, Value(late3_45703)}, 2))}))); Value{t89381}; });
}
// applyCar 179670
Value f6369(Value load_45960) { Globals& G = *now_; if (missing(load_45960)) load_45960 = Value(true); 
(void)f6363();
(void)call(G.mineNow_6025, undefined, nullptr, uint32_t(0));
if (truthy(load_45960)) {
(void)f6427();
}
Value car3_45961 = ({ Value t90033 = G.S36_6008; ({ const Value t90032 = ({ Value t90031 = get(G.S36_6008, NM(140), SITE(57472)); f6366(t90031, get(G.S36_6008, NM(1060), SITE(57473))); }); set(t90033, NM(970), t90032, SITE(57474)); t90032; }); });
(void)({ Value t90037 = G.S36_6008; ({ const Value t90036 = ({ const Value t90034 = G.BIKE_6095; ({ const Value t90035[] = {get(G.S36_6008, NM(140), SITE(57475))}; invoke(t90034, NM(305), SITE(57476), t90035, uint32_t(1)); }); }); set(t90037, NM(1812), t90036, SITE(57477)); t90036; }); });
if (!truthy(get(G.S36_6008, NM(1847), SITE(57478)))) {
(void)({ const Value t90038 = G.store4_4747; ({ const Value t90039[] = {TX(2609), get(G.S36_6008, NM(140), SITE(57479))}; invoke(t90038, NM(199), SITE(57480), t90039, uint32_t(2)); }); });
}
(void)({ const Value t90040 = G.U_21; ({ const Value t90041[] = {get(get(G.S36_6008, NM(1077), SITE(57481)), NM(903), SITE(57482)), ({ Value t90042 = G.cars5_5986; element(t90042, get(G.S36_6008, NM(140), SITE(57483))); })}; invoke(t90040, NM(199), SITE(57484), t90041, uint32_t(2)); }); });
(void)({ Value t90044 = G.mini_5996; ({ const Value t90043 = call(G.sideWant_6202, undefined, nullptr, uint32_t(0)); set(t90044, NM(2383), t90043, SITE(57485)); t90043; }); });
for (Walk t90045(listed({G.tach_5994, G.mini_5996, G.chan_5995, G.traces2_5997, G.cyl_5998})); t90045.next();) { Value g_45962 = t90045.now();
(void)({ const Value t90046 = g_45962; ({ const Value t90047[] = {car3_45961, get(get(car3_45961, NM(2193), SITE(57486)), NM(1920), SITE(57487))}; invoke(t90046, NM(2384), SITE(57488), t90047, uint32_t(2)); }); });
}
(void)({ Value t90049 = G.chan_5995; ({ const Value t90048 = (truthy(get(get(G.mini_5996, NM(78), SITE(57490)), NM(4), SITE(57491))) ? get(G.mini_5996, NM(468), SITE(57489)) : null); set(t90049, NM(2385), t90048, SITE(57492)); t90048; }); });
(void)({ const Value t90050 = G.curve7_5999; ({ const Value t90051[] = {car3_45961, get(car3_45961, NM(2000), SITE(57493)), get(car3_45961, NM(2381), SITE(57494))}; invoke(t90050, NM(199), SITE(57495), t90051, uint32_t(3)); }); });
(void)({ const Value t90052 = G.strip4_6000; ({ const Value t90053[] = {get(G.S36_6008, NM(140), SITE(57496)), car3_45961, get(car3_45961, NM(1468), SITE(57497))}; invoke(t90052, NM(2384), SITE(57498), t90053, uint32_t(3)); }); });
(void)({ const Value t90054 = G.stage_6001; ({ const Value t90055[] = {get(G.S36_6008, NM(140), SITE(57499)), car3_45961}; invoke(t90054, NM(2384), SITE(57500), t90055, uint32_t(2)); }); });
(void)({ Value t90058 = ({ const Value t90056[] = {TX(4819)}; call(G.__5981, undefined, t90056, uint32_t(1)); }); ({ const Value t90057 = get(car3_45961, NM(65), SITE(57501)); set(t90058, NM(83), t90057, SITE(57502)); t90057; }); });
(void)({ Value t90063 = ({ const Value t90061[] = {TX(4820)}; call(G.__5981, undefined, t90061, uint32_t(1)); }); ({ const Value t90062 = (truthy(({ const Value t90060 = get(G.S36_6008, NM(1847), SITE(57507)); !truthy(t90060) ? t90060 : Value(!truthy(get(get(G.S36_6008, NM(1847), SITE(57508)), NM(2041), SITE(57509)))); })) ? ({ const Value t90059 = G.runs4_6267; invoke(t90059, NM(2015), SITE(57503), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6008, NM(1060), SITE(57505)), TX(2870)) || equal(get(G.S36_6008, NM(1060), SITE(57506)), TX(39))) ? TX(2) : get(car3_45961, NM(1906), SITE(57504)))); set(t90063, NM(83), t90062, SITE(57510)); t90062; }); });
(void)({ const Value t90064 = get(G.body2_5982, NM(18), SITE(57511)); ({ const Value t90065[] = {TX(4821), Value(!!truthy(get(G.S36_6008, NM(1847), SITE(57512))))}; invoke(t90064, NM(19), SITE(57513), t90065, uint32_t(2)); }); });
(void)({ const Value t90066 = get(G.body2_5982, NM(18), SITE(57514)); ({ const Value t90067[] = {TX(4822), Value(!truthy(get(get(G.S36_6008, NM(1077), SITE(57515)), NM(65), SITE(57516))))}; invoke(t90066, NM(19), SITE(57517), t90067, uint32_t(2)); }); });
if (({ Value t90068 = G.wasCar_6204; !equal(t90068, get(G.S36_6008, NM(140), SITE(57518))); })) {
{
if (less(G.wasCar_6204, Value(0.0), 3)) {
(void)call(G.showName_6205, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6204 = get(G.S36_6008, NM(140), SITE(57519)));
}
}
if ((!equal(get(G.S36_6008, NM(1060), SITE(57520)), TX(2870)) && G.handSelf_6101)) {
{
(void)(G.handSelf_6101 = false);
(void)({ const Value t90069[] = {Value(false)}; call(G.hand6_6102, undefined, t90069, uint32_t(1)); });
}
}
if (truthy(load_45960)) {
{
(void)f6371(car3_45961);
(void)call(G.parkIt_6117, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t90070 = G.host3_5989; ({ const Value t90071[] = {TX(3176), made(SHAPE(1093), {get(get(car3_45961, NM(2193), SITE(57521)), NM(793), SITE(57522)), get(get(car3_45961, NM(2193), SITE(57523)), NM(325), SITE(57524))})}; invoke(t90070, NM(2386), SITE(57525), t90071, uint32_t(2)); }); });
(void)({ const Value t90072 = G.host3_5989; ({ const Value t90073[] = {TX(4823), made(SHAPE(1094), {get(car3_45961, NM(2193), SITE(57526)), get(car3_45961, NM(2375), SITE(57527))})}; invoke(t90072, NM(2386), SITE(57528), t90073, uint32_t(2)); }); });
}
}
(void)f6377();
(void)f6385();
(void)f6417();
return undefined;
}
Value w6369(const Call& c) { (void)c;  return Value(f6369(c[0])); }
// loadCar 179712
Value f6371(Value car3_45965) { Globals& G = *now_; 
Value t_45966 = get(G.host3_5989, NM(979), SITE(57535)); bool on13_45967 = ((({ Value t90078 = get(G.S36_6008, NM(2389), SITE(57536)); equal(t90078, get(G.S36_6008, NM(140), SITE(57537))); }) && less(get(t_45966, NM(2390), SITE(57538)), Value(0.0), 1)) && less(get(t_45966, NM(1914), SITE(57539)), Value(0.0), 1));
if (truthy(({ const bool t90080 = ({ Value t90079 = get(G.S36_6008, NM(2389), SITE(57540)); !equal(t90079, ({ 0.0; undefined; })); }); !t90080 ? Value(t90080) : get(t_45966, NM(2391), SITE(57541)); }))) {
(void)({ Value t90083 = get(G.S36_6008, NM(2388), SITE(57545)); Value t90084 = get(G.S36_6008, NM(2389), SITE(57546)); ({ const Value t90082 = listed({get(t_45966, NM(2391), SITE(57542)), ({ const Value t90081 = global(NM(540), SITE(57543)); invoke(t90081, NM(979), SITE(57544), nullptr, uint32_t(0)); })}); put(t90083, t90084, t90082); t90082; }); });
}
(void)f6375();
(void)({ const Value t90086 = ({ const Value t90085[] = {call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.toSim_4395, undefined, t90085, uint32_t(1)); }); ({ const Value t90087[] = {Value(function(w6372, "", 1, {}, 2))}; invoke(t90086, NM(21), SITE(57547), t90087, uint32_t(1)); }); });
(void)({ const Value t90088 = G.host3_5989; ({ const Value t90089[] = {TX(3176), made(SHAPE(1093), {get(get(car3_45965, NM(2193), SITE(57548)), NM(793), SITE(57549)), get(get(car3_45965, NM(2193), SITE(57550)), NM(325), SITE(57551))})}; invoke(t90088, NM(2386), SITE(57552), t90089, uint32_t(2)); }); });
bool out10_45968 = equal(get(G.S36_6008, NM(1060), SITE(57553)), TX(2870)); Value full_45969 = ((out10_45968 && !truthy(get(G.S36_6008, NM(1847), SITE(57556)))) ? ({ Obj* t90090 = object(2); copyInto(t90090, get(car3_45965, NM(2193), SITE(57554))); t90090->put(NM(467), ({ const Value t90091[] = {car3_45965}; call(G.tankful_6031, undefined, t90091, uint32_t(1)); })); Value{t90090}; }) : get(car3_45965, NM(2193), SITE(57555)));
(void)({ const Value t90092 = G.host3_5989; ({ const Value t90093[] = {TX(4824), made(SHAPE(1095), {get(G.S36_6008, NM(140), SITE(57557)), Value(equal(get(G.S36_6008, NM(1060), SITE(57558)), TX(39))), ((out10_45968 && !truthy(get(G.S36_6008, NM(1847), SITE(57560)))) ? full_45969 : get(car3_45965, NM(2193), SITE(57559))), get(car3_45965, NM(547), SITE(57561)), get(car3_45965, NM(2375), SITE(57562)), get(car3_45965, NM(1468), SITE(57563)), f6370(get(G.S36_6008, NM(140), SITE(57564)))})}; invoke(t90092, NM(2386), SITE(57565), t90093, uint32_t(2)); }); });
(void)({ const Value t90094 = G.host3_5989; ({ const Value t90095[] = {TX(2815), made(SHAPE(1096), {Value(46.0), Value(double((equal(get(G.S36_6008, NM(1060), SITE(57566)), TX(2284)) && !truthy(get(G.S36_6008, NM(1847), SITE(57567))))))})}; invoke(t90094, NM(2386), SITE(57568), t90095, uint32_t(2)); }); });
(void)({ const bool t90096 = false; set(G.S36_6008, NM(2392), Value(t90096), SITE(57569)); t90096; });
if (truthy(({ const bool t90101 = on13_45967; t90101 ? Value(t90101) : ({ const Value t90100 = ({ Value t90098; t90098 = ({ const Value t90099 = get(G.S36_6008, NM(1847), SITE(57570)); if (t90099.none()) goto L90097; get(t90099, NM(361), SITE(57571)); }); L90097: t90098; }); !truthy(t90100) ? t90100 : Value(!truthy(get(get(get(G.S36_6008, NM(1847), SITE(57572)), NM(361), SITE(57573)), NM(485), SITE(57574)))); }); }))) {
(void)({ const Value t90102 = G.host3_5989; ({ const Value t90103[] = {TX(3259), made(SHAPE(1097), {Value(false)})}; invoke(t90102, NM(2386), SITE(57575), t90103, uint32_t(2)); }); });
} else {
if (({ Value t90104 = get(G.S36_6008, NM(2389), SITE(57576)); !equal(t90104, get(G.S36_6008, NM(140), SITE(57577))); })) {
(void)({ const Value t90105 = G.host3_5989; ({ const Value t90106[] = {TX(2753), made(SHAPE(67), {Value(false)})}; invoke(t90105, NM(2386), SITE(57578), t90106, uint32_t(2)); }); });
}
}
(void)({ Value t90108 = G.S36_6008; ({ const Value t90107 = get(G.S36_6008, NM(140), SITE(57579)); set(t90108, NM(2389), t90107, SITE(57580)); t90107; }); });
(void)({ Value t90111 = G.S36_6008; ({ const Value t90110 = ({ const Value t90109 = global(NM(1071), SITE(57581)); invoke(t90109, NM(979), SITE(57582), nullptr, uint32_t(0)); }); set(t90111, NM(2393), t90110, SITE(57583)); t90110; }); });
(void)({ const Value t90113 = ({ const Value t90112 = G.runs4_6267; invoke(t90112, NM(2394), SITE(57584), nullptr, uint32_t(0)); }); ({ const Value t90114[] = {Value(function(w6373, "", 1, {}, 2))}; invoke(t90113, NM(21), SITE(57585), t90114, uint32_t(1)); }); });
Value w_45970 = (truthy(get(G.S36_6008, NM(1847), SITE(57591))) ? ({ const Value t90115 = G.runs4_6267; invoke(t90115, NM(155), SITE(57586), nullptr, uint32_t(0)); }) : ({ const bool t90117 = equal(get(get(G.S36_6008, NM(2395), SITE(57587)), NM(2396), SITE(57588)), Value(2.0)); !t90117 ? Value(t90117) : ({ Value t90116 = get(G.S36_6008, NM(155), SITE(57589)); element(t90116, get(G.S36_6008, NM(140), SITE(57590))); }); }));
if (truthy(w_45970)) {
(void)({ const Value t90118 = w_45970; ({ const Value t90119[] = {Value(function(w6374, "", 2, {}, 2))}; invoke(t90118, NM(21), SITE(57592), t90119, uint32_t(1)); }); });
}
return undefined;
}
// function 179835
Value w6380(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_45981 = c.fn->held_()[0]; Box* n3_45982 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t90195 = call(G.mutedHere_6036, undefined, nullptr, uint32_t(0)); !truthy(t90195) ? t90195 : ({ const Value t90193 = G.host3_5989; ({ const Value t90194[] = {TX(2815), made(SHAPE(1096), {Value(26.0), Value((num(own9_45981) * (1.0 - (num(n3_45982->v) / 6.0))))})}; invoke(t90193, NM(2386), SITE(57711), t90194, uint32_t(2)); }); }); });
}
// function 180339
Value w6401(const Call& c) { (void)c;   Box* id_46071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_46069 = c.fn->held_()[1]; Box* box10_46072 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_46070 = c.fn->held_()[3]; const Value set8_46073 = c.fn->held_()[4];  Value e_46081 = c[0]; 
(void)({ const Value t90506 = e_46081; invoke(t90506, NM(2423), SITE(58035), nullptr, uint32_t(0)); });
(void)(id_46071->v = get(e_46081, NM(2424), SITE(58036)));
(void)(box10_46072->v = Value(({ Value t90508 = get(e_46081, NM(2420), SITE(58037)); less(t90508, get(({ const Value t90507 = el2_46069; invoke(t90507, NM(11), SITE(58038), nullptr, uint32_t(0)); }), NM(1946), SITE(58039)), 0); })));
{ try {
(void)({ const Value t90510 = el2_46069; ({ const Value t90511[] = {id_46071->v}; invoke(t90510, NM(2425), SITE(58040), t90511, uint32_t(1)); }); });
}
 catch (Thrown& t90509) { (void)t90509; 
} }
(void)f6400(e_46081, el2_46069, key7_46070, box10_46072, set8_46073);
return undefined;
}
// wander 182659
Value f6442(Value t_46232, double dt_46233) { Globals& G = *now_; 
for (Walk t91597(({ const Value t91598 = G.venue_6260; ({ const Value t91599[] = {t_46232, Value(dt_46233), made(SHAPE(1115), {get(get(get(G.S36_6008, NM(970), SITE(59284)), NM(1468), SITE(59285)), NM(1763), SITE(59286)), Value((equal(get(G.S36_6008, NM(347), SITE(59287)), TX(39)) && less(get(t_46232, NM(2390), SITE(59288)), Value(0.0), 1))), Value(function(w6443, "send", 2, {}, 2))})}; invoke(t91598, NM(2477), SITE(59289), t91599, uint32_t(3)); }); })); t91597.next();) { Value n3_46236 = t91597.now();
{
Value a2_46237 = ({ Value t91601; t91601 = ({ const Value t91602 = get(get(G.venue_6260, NM(1078), SITE(59290)), NM(2053), SITE(59291)); if (t91602.none()) goto L91600; get(t91602, NM(65), SITE(59292)); }); L91600: t91601; });
if (equal(n3_46236, TX(1024))) {
(void)({ const Value t91603 = G.pa_5990; ({ const Value t91604[] = {Value(1.0), TX(1024)}; invoke(t91603, NM(1007), SITE(59293), t91604, uint32_t(2)); }); });
} else {
if (equal(n3_46236, TX(1692))) {
(void)({ const Value t91605 = G.pa_5990; ({ const Value t91606[] = {Value(1.0), TX(1692)}; invoke(t91605, NM(1007), SITE(59294), t91606, uint32_t(2)); }); });
} else {
(void)({ const Value t91607 = G.pa_5990; ({ const Value t91608[] = {Value((equal(n3_46236, TX(152)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t91611 = (equal(n3_46236, TX(152)) ? TX(152) : a2_46237); !truthy(t91611) ? t91611 : ({ const Value t91609 = G.pa_5990; ({ const Value t91610[] = {(equal(n3_46236, TX(152)) ? TX(152) : a2_46237)}; invoke(t91609, NM(58), SITE(59295), t91610, uint32_t(1)); }); }); })) ? (equal(n3_46236, TX(152)) ? TX(152) : a2_46237) : TX(5096))}; invoke(t91607, NM(1007), SITE(59296), t91608, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// push 1214
Value w6637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_46883 = c[0]; Value idx_46884 = c[1]; Value still12_46885 = c[2]; 
double i_46886 = ({ double t93377 = ({ const Value t93373 = self; const double t93375 = num(get(t93373, NM(140), SITE(61032))); const double t93376 = (t93375 + 1.0); set(t93373, NM(140), Value(t93376), SITE(61033)); t93375; }); Jmod(t93377, num(get(self, NM(145), SITE(61034)))); });
for (Keys t93378(get(self, NM(2550), SITE(61035))); t93378.next();) { Value k_46887 = t93378.now();
(void)({ Value t93381 = element(get(self, NM(2550), SITE(61036)), k_46887); ({ const Value t93380 = (truthy(({ const Value t93379 = still12_46885; !truthy(t93379) ? t93379 : Value(equal(k_46887, TX(1457))); })) ? Value(0.0) : element(row7_46883, element(idx_46884, k_46887))); put(t93381, Value(i_46886), t93380); t93380; }); });
}
return undefined;
}
// function 1370
Value w6663(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_46995 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_46964 = c.fn->held_()[1]; const double y02_46996 = num(c.fn->held_()[2]); const double H6_46963 = num(c.fn->held_()[3]); Box* on13_46997 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_46959 = c.fn->held_()[5];  Value q2_46998 = c[0]; Value n3_46999 = c[1]; 
if (!less(n3_46999, Value(3.0), 1)) {
return undefined;
}
Value v_47000 = (truthy(k_46995->v) ? Value(({ double t93628 = ((num(q2_46998) * 30000.0) / M_PI); (t93628 / (num(n3_46999) * 100.0)); })) : q2_46998); Value p_47001 = listed({({ const Value t93629[] = {Value((num(n3_46999) * 100.0))}; call(X_46964, undefined, t93629, uint32_t(1)); }), Value((y02_46996 - (num(({ const Value t93630[] = {Value((num(v_47000) / num(({ Value t93631 = get(self, NM(13), SITE(61242)); element(t93631, k_46995->v); }))))}; call(G.clamp_34, undefined, t93630, uint32_t(1)); })) * (H6_46963 - 20.0))))});
if (truthy(on13_46997->v)) { (void)({ const Value t93632 = x_46959; ({ Arr* t93633 = array(1); spread(t93633, p_47001); const Value t93633r = invoke(t93632, NM(185), SITE(61243), t93633->a, uint32_t(t93633->n)); keep(t93633); t93633r; }); });
 } else { (void)({ const Value t93634 = x_46959; ({ Arr* t93635 = array(1); spread(t93635, p_47001); const Value t93635r = invoke(t93634, NM(186), SITE(61244), t93635->a, uint32_t(t93635->n)); keep(t93635); t93635r; }); });
 }
(void)(on13_46997->v = Value(true));
return undefined;
}
// max 2280
Value w6740(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 2743
Value w6779(const Call& c) { (void)c;   const Value p_47791 = c.fn->held_()[0]; const Value l_47797 = c.fn->held_()[1]; const Value m3_47798 = c.fn->held_()[2];  const Value t95628 = listOf(c[0]); Value c2_47803 = element(t95628, 0.0); Value on13_47804 = element(t95628, 1.0); Value i_47805 = c[1]; 
return ({ const Value t95629 = p_47791; ({ const Value t95630[] = {Value(({ double t95631 = (num(l_47797) - 15.0); (t95631 + (num(i_47805) * 15.0)); })), Value((num(m3_47798) - 28.0)), Value(4.8), (truthy(on13_47804) ? c2_47803 : TX(287))}; invoke(t95629, NM(261), SITE(62433), t95630, uint32_t(4)); }); });
}
// function 3165
Value w6816(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48073 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_48078 = c.fn->held_()[3]; const Value hub2_48079 = c.fn->held_()[4];  Value f3_48080 = c[0]; Value i_48081 = c[1]; 
const Value t96286 = listOf(element(get(self, NM(1192), SITE(62802)), i_48081)); Value X_48082 = element(t96286, 0.0); Value y_48083 = element(t96286, 1.0);
(void)({ const Value t96287 = p_48073; ({ const Value t96288[] = {X_48082, y_48083, ({ const Value t96289[] = {Value(((-120.0) + (240.0 * num(({ const Value t96290[] = {f3_48080, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t96290, uint32_t(3)); })))))}; call(clk2_47035, undefined, t96289, uint32_t(1)); }), TX(5280), Value(22.0), Value(2.0), N8_48078, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96287, NM(593), SITE(62803), t96288, uint32_t(9)); }); });
(void)({ const Value t96291 = p_48073; ({ const Value t96292[] = {X_48082, y_48083, Value(5.0), hub2_48079}; invoke(t96291, NM(261), SITE(62804), t96292, uint32_t(4)); }); });
(void)({ const Value t96293 = p_48073; ({ const Value t96294[] = {X_48082, y_48083, Value(5.0), Value(0.7), TX(5698)}; invoke(t96293, NM(48), SITE(62805), t96294, uint32_t(5)); }); });
return undefined;
}
// function 3370
Value w6837(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value p_48198 = c.fn->held_()[1]; const Value W9_48201 = c.fn->held_()[2];  const Value t96588 = listOf(c[0]); Value x_48204 = element(t96588, 0.0); Value y_48205 = element(t96588, 1.0); Value i_48206 = c[1]; 
{ double k_48207 = 0.0;
for (; (k_48207 <= 4.0); (k_48207 = (k_48207 + 1.0))) {
{
Value a2_48208 = ({ const Value t96590[] = {Value(((-58.0) + (k_48207 * 29.0)))}; call(clk2_47035, undefined, t96590, uint32_t(1)); }); double c2_48209 = std::cos(num(a2_48208)); double s2_48210 = std::sin(num(a2_48208));
(void)({ const Value t96591 = p_48198; ({ const Value t96592[] = {((equal(i_48206, Value(1.0)) ? (k_48207 == 0.0) : (less(i_48206, Value(1.0), 1) && (k_48207 == 4.0))) ? TX(5611) : W9_48201), Value((truthy(Jmod(k_48207, 2.0)) ? 1.1 : 2.0)), add(x_48204, Value((c2_48209 * 24.0))), add(add(y_48205, Value(9.0)), Value((s2_48210 * 24.0))), add(x_48204, Value((c2_48209 * 18.0))), add(add(y_48205, Value(9.0)), Value((s2_48210 * 18.0)))}; invoke(t96591, NM(49), SITE(62978), t96592, uint32_t(6)); }); });
}
} }
(void)({ const Value t96593 = p_48198; ({ const Value t96594[] = {element(listed({TX(3918), TX(5233), TX(5229), TX(5237)}), i_48206), x_48204, add(y_48205, Value(23.0)), Value(7.0), TX(5276), made(SHAPE(1173), {Value(5.4), Value(44.0)})}; invoke(t96593, NM(108), SITE(62979), t96594, uint32_t(6)); }); });
return undefined;
}
// snail 4238
Value w6871(const Call& c) { (void)c;     Value p_48401 = c[0]; Value x_48402 = c[1]; Value y_48403 = c[2]; Value h4_48404 = c[3]; Value c2_48405 = c[4]; Value w_48406 = c[5]; 
double q2_48407 = (num(h4_48404) / 2.0);
(void)({ const Value t96959 = p_48401; ({ const Value t96960[] = {Value((num(x_48402) - (q2_48407 * 0.2))), add(y_48403, Value((q2_48407 * 0.15))), Value((q2_48407 * 0.72)), w_48406, c2_48405}; invoke(t96959, NM(48), SITE(63193), t96960, uint32_t(5)); }); });
(void)({ const Value t96961 = p_48401; ({ const Value t96962[] = {Value((num(x_48402) - (q2_48407 * 0.2))), add(y_48403, Value((q2_48407 * 0.15))), Value((q2_48407 * 0.22)), c2_48405}; invoke(t96961, NM(261), SITE(63194), t96962, uint32_t(4)); }); });
(void)({ const Value t96963 = p_48401; ({ const Value t96964[] = {c2_48405, w_48406, Value((num(x_48402) - (q2_48407 * 0.2))), Value((num(y_48403) - (q2_48407 * 0.57))), add(x_48402, Value(q2_48407)), Value((num(y_48403) - (q2_48407 * 0.57))), add(x_48402, Value(q2_48407)), add(y_48403, Value((q2_48407 * 0.05))), add(x_48402, Value((q2_48407 * 0.5))), add(y_48403, Value((q2_48407 * 0.05)))}; invoke(t96963, NM(49), SITE(63195), t96964, uint32_t(10)); }); });
return undefined;
}
// ticks 4681
Value w6915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48709 = c[0]; Value r_48710 = c[1]; Value t97497 = c[2]; if (t97497.undef()) t97497 = Value(object()); const Value t97498 = t97497; needObject(t97498); Value t97499 = get(t97498, NM(2589), SITE(63557)); if (t97499.undef()) t97499 = Value(10.0); Value div_48711 = t97499; Value t97500 = get(t97498, NM(594), SITE(63558)); if (t97500.undef()) t97500 = Value(5.0); Value mid5_48712 = t97500; Value t97501 = get(t97498, NM(191), SITE(63559)); if (t97501.undef()) t97501 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_48713 = t97501; Value t97502 = get(t97498, NM(813), SITE(63560)); if (t97502.undef()) t97502 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_48714 = t97502; Value t97503 = get(t97498, NM(159), SITE(63561)); if (t97503.undef()) t97503 = listed({TX(1458), TX(1458), TX(5878)}); Value c2_48715 = t97503; Value red_48716 = get(t97498, NM(24), SITE(63562)); Value dots3_48717 = get(t97498, NM(864), SITE(63563)); Value t97504 = get(t97498, NM(130), SITE(63564)); if (t97504.undef()) t97504 = Value(0.0); Value from3_48718 = t97504; 
if (truthy(({ const Value t97505 = self; ({ const Value t97506[] = {get(S37_48709, NM(7), SITE(63565)), get(S37_48709, NM(8), SITE(63566))}; invoke(t97505, NM(968), SITE(63567), t97506, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48719 = get(self, NM(7), SITE(63568)); double st4_48720 = (num(get(S37_48709, NM(2603), SITE(63569))) / num(div_48711));
{ double i_48721 = 0.0;
for (; ({ double t97508 = (i_48721 * st4_48720); less(Value(t97508), add(get(S37_48709, NM(250), SITE(63570)), Value(1.0)), 2); }); (i_48721 = (i_48721 + 1.0))) {
{
double v_48722 = (i_48721 * st4_48720); double b_48723 = ((Jmod(i_48721, num(div_48711)) == 0.0) ? 0.0 : ((Jmod(i_48721, num(mid5_48712)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_48713, b_48723)) || less(Value(v_48722), from3_48718, 0))) {
continue;
}
Value a2_48724 = ({ const Value t97509 = self; ({ const Value t97510[] = {S37_48709, Value(v_48722)}; invoke(t97509, NM(1421), SITE(63571), t97510, uint32_t(2)); }); }); double C1_48725 = std::cos(num(a2_48724)); double S110_48726 = std::sin(num(a2_48724)); Value col_48727 = (truthy(({ const Value t97511 = red_48716; !truthy(t97511) ? t97511 : Value((v_48722 >= (num(get(S37_48709, NM(24), SITE(63572))) - 1.0))); })) ? red_48716 : element(c2_48715, b_48723));
if (truthy(({ const Value t97512 = dots3_48717; !truthy(t97512) ? t97512 : Value(b_48723); }))) {
(void)({ const Value t97513 = self; ({ const Value t97514[] = {({ Value t97515 = get(S37_48709, NM(7), SITE(63573)); add(t97515, Value((C1_48725 * num(r_48710)))); }), ({ Value t97516 = get(S37_48709, NM(8), SITE(63574)); add(t97516, Value((S110_48726 * num(r_48710)))); }), element(W9_48714, b_48723), col_48727}; invoke(t97513, NM(261), SITE(63575), t97514, uint32_t(4)); }); });
} else {
{
(void)({ const Value t97517 = col_48727; set(x_48719, NM(178), t97517, SITE(63576)); t97517; });
(void)({ const Value t97518 = element(W9_48714, b_48723); set(x_48719, NM(182), t97518, SITE(63577)); t97518; });
(void)({ const Value t97519 = x_48719; invoke(t97519, NM(179), SITE(63578), nullptr, uint32_t(0)); });
(void)({ const Value t97520 = x_48719; ({ const Value t97521[] = {({ Value t97522 = get(S37_48709, NM(7), SITE(63579)); add(t97522, Value((C1_48725 * (num(r_48710) - num(element(L3_48713, b_48723)))))); }), ({ Value t97523 = get(S37_48709, NM(8), SITE(63580)); add(t97523, Value((S110_48726 * (num(r_48710) - num(element(L3_48713, b_48723)))))); })}; invoke(t97520, NM(186), SITE(63581), t97521, uint32_t(2)); }); });
(void)({ const Value t97524 = x_48719; ({ const Value t97525[] = {({ Value t97526 = get(S37_48709, NM(7), SITE(63582)); add(t97526, Value((C1_48725 * num(r_48710)))); }), ({ Value t97527 = get(S37_48709, NM(8), SITE(63583)); add(t97527, Value((S110_48726 * num(r_48710)))); })}; invoke(t97524, NM(185), SITE(63584), t97525, uint32_t(2)); }); });
(void)({ const Value t97528 = x_48719; invoke(t97528, NM(183), SITE(63585), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// toward 4758
Value w6927(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48797 = c[0]; Value n3_48798 = c[1]; Value f3_48799 = c[2]; 
Value a2_48800 = ({ const Value t97654[] = {c2_48797}; call(G.hue_140, undefined, t97654, uint32_t(1)); }); Value b_48801 = ({ const Value t97655[] = {n3_48798}; call(G.hue_140, undefined, t97655, uint32_t(1)); });
return ({ Value t97663 = ({ Value t97660 = add(TX(1442), ({ const Value t97656[] = {({ const Value t97657[] = {get(a2_48800, NM(157), SITE(63672)), get(b_48801, NM(157), SITE(63673)), f3_48799}; call(G.mix_129, undefined, t97657, uint32_t(3)); })}; call(G.two6_142, undefined, t97656, uint32_t(1)); })); add(t97660, ({ const Value t97658[] = {({ const Value t97659[] = {get(a2_48800, NM(265), SITE(63674)), get(b_48801, NM(265), SITE(63675)), f3_48799}; call(G.mix_129, undefined, t97659, uint32_t(3)); })}; call(G.two6_142, undefined, t97658, uint32_t(1)); })); }); add(t97663, ({ const Value t97661[] = {({ const Value t97662[] = {get(a2_48800, NM(126), SITE(63676)), get(b_48801, NM(126), SITE(63677)), f3_48799}; call(G.mix_129, undefined, t97662, uint32_t(3)); })}; call(G.two6_142, undefined, t97661, uint32_t(1)); })); });
}
// rect 4792
Value w6937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_48837 = c[0]; Value t_48838 = c[1]; Value w_48839 = c[2]; Value h4_48840 = c[3]; Value c2_48841 = c[4]; 
if (truthy(({ const Value t97700 = get(self, NM(36), SITE(63700)); !truthy(t97700) ? t97700 : ({ const Value t97698 = self; ({ const Value t97699[] = {add(l_48837, Value((num(w_48839) / 2.0))), add(t_48838, Value((num(h4_48840) / 2.0)))}; invoke(t97698, NM(510), SITE(63701), t97699, uint32_t(2)); }); }); }))) {
(void)({ const Value t97701[] = {l_48837, t_48838, w_48839, h4_48840, c2_48841}; call(superGet(HOMECLASS, NM(244), false, self), self, t97701, uint32_t(5)); });
} else {
if (truthy(({ const bool t97707 = equal(Value(kindOf(c2_48841)), TX(112)); !t97707 ? Value(t97707) : ({ const Value t97706 = ({ const Value t97702 = self; ({ const Value t97703[] = {c2_48841}; invoke(t97702, NM(1655), SITE(63702), t97703, uint32_t(1)); }); }); truthy(t97706) ? t97706 : Value((less(get(({ const Value t97704[] = {c2_48841}; call(G.hue_140, undefined, t97704, uint32_t(1)); }), NM(78), SITE(63703)), Value(0.5), 1) && less(get(({ const Value t97705[] = {c2_48841}; call(G.hue_140, undefined, t97705, uint32_t(1)); }), NM(203), SITE(63704)), Value(0.3), 1))); }); }))) {
(void)({ const Value t97708[] = {l_48837, t_48838, w_48839, h4_48840, c2_48841}; call(superGet(HOMECLASS, NM(244), false, self), self, t97708, uint32_t(5)); });
}
}
return undefined;
}
// live 5967
Value w7035(const Call& c) { Globals& G = *now_; (void)c;     Value p_49353 = c[0]; Value S37_49354 = c[1]; Value D10_49355 = c[2]; Value v_49356 = c[3]; 
Value s2_49357 = ({ const Value t99480 = Value(toStr(get(v_49356, NM(940), SITE(64815)))); ({ const Value t99481[] = {Value(3.0), TX(10)}; invoke(t99480, NM(1028), SITE(64816), t99481, uint32_t(2)); }); });
if (truthy(get(p_49353, NM(351), SITE(64817)))) {
(void)({ const Value t99482 = p_49353; ({ const Value t99483[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6126)}; invoke(t99482, NM(244), SITE(64818), t99483, uint32_t(5)); }); });
}
(void)({ const Value t99484 = p_49353; ({ const Value t99485[] = {get(v_49356, NM(38), SITE(64819)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_49353, NM(351), SITE(64822))) ? ({ const Value t99486 = v_49356; ({ const Value t99487[] = {TX(6216), TX(6225)}; invoke(t99486, NM(268), SITE(64820), t99487, uint32_t(2)); }); }) : ({ const Value t99488 = v_49356; ({ const Value t99489[] = {TX(6226), TX(6227)}; invoke(t99488, NM(268), SITE(64821), t99489, uint32_t(2)); }); })), ({ Obj* t99490 = object(2); copyInto(t99490, G.SANS_157); t99490->put(NM(2432), Value(14.0)); Value{t99490}; })}; invoke(t99484, NM(2580), SITE(64823), t99485, uint32_t(6)); }); });
(void)({ const Value t99491 = p_49353; ({ const Value t99492[] = {(truthy(get(p_49353, NM(2179), SITE(64824))) ? TX(2) : s2_49357), Value(11.5), Value(23.5), Value(13.0), TX(6216), ({ Obj* t99493 = object(3); copyInto(t99493, G.SANS_157); t99493->put(NM(329), Value(0.42)); t99493->put(NM(2432), Value(39.0)); Value{t99493}; })}; invoke(t99491, NM(2580), SITE(64825), t99492, uint32_t(6)); }); });
(void)({ const Value t99494 = p_49353; ({ const Value t99495[] = {get(v_49356, NM(2588), SITE(64826)), Value(9.0), Value(39.0), Value(6.4), TX(6221), made(SHAPE(1167), {Value(1.0), Value(40.0)})}; invoke(t99494, NM(39), SITE(64827), t99495, uint32_t(6)); }); });
(void)({ const Value t99496 = p_49353; ({ const Value t99497[] = {Value(0.0), Value(0.0), ({ const Value t99498 = p_49353; ({ const Value t99499[] = {S37_49354, get(v_49356, NM(0), SITE(64828))}; invoke(t99498, NM(1421), SITE(64829), t99499, uint32_t(2)); }); }), TX(1038), Value(78.0), Value(3.8), TX(6228), Value(12.0)}; invoke(t99496, NM(593), SITE(64830), t99497, uint32_t(8)); }); });
(void)({ const Value t99500 = p_49353; ({ const Value t99501[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t99502 = p_49353; ({ const Value t99503[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t99502, NM(1088), SITE(64831), t99503, uint32_t(3)); }); })}; invoke(t99500, NM(261), SITE(64832), t99501, uint32_t(4)); }); });
return undefined;
}
// live 6382
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49554 = c[0]; Value S37_49555 = c[1]; Value D10_49556 = c[2]; Value v_49557 = c[3]; 
(void)({ const Value t100072[] = {Value(40.0), Value(function(w7089, "", 2, {v_49557, S37_49555, p_49554, self}, 2))}; call(G.rowOf_166, undefined, t100072, uint32_t(2)); });
if (truthy(get(v_49557, NM(131), SITE(65212)))) {
{
(void)({ const double t100073 = 0.12; set(get(p_49554, NM(7), SITE(65213)), NM(30), Value(t100073), SITE(65214)); t100073; });
(void)({ const Value t100074 = p_49554; ({ const Value t100075[] = {get(v_49557, NM(940), SITE(65215)), Value(1.5), Value(47.5), Value(44.0), TX(6324), Value(0.0), made(SHAPE(1232), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t100074, NM(2587), SITE(65216), t100075, uint32_t(7)); }); });
(void)({ const double t100076 = 1.0; set(get(p_49554, NM(7), SITE(65217)), NM(30), Value(t100076), SITE(65218)); t100076; });
}
}
(void)({ const Value t100077 = p_49554; ({ const Value t100078[] = {get(v_49557, NM(940), SITE(65219)), Value(0.0), Value(46.0), Value(42.0), TX(6328), TX(6329), made(SHAPE(1166), {Value(3.0), Value(94.0)})}; invoke(t100077, NM(2587), SITE(65220), t100078, uint32_t(7)); }); });
(void)({ const Value t100079 = p_49554; ({ const Value t100080[] = {get(v_49557, NM(2588), SITE(65221)), Value(72.0), Value(60.0), Value(9.6), TX(6325), made(SHAPE(1165), {Value(34.0)})}; invoke(t100079, NM(39), SITE(65222), t100080, uint32_t(6)); }); });
(void)({ const Value t100081 = p_49554; ({ const Value t100082[] = {get(v_49557, NM(38), SITE(65223)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t100083 = v_49557; ({ const Value t100084[] = {TX(6328), TX(6330)}; invoke(t100083, NM(268), SITE(65224), t100084, uint32_t(2)); }); }), TX(6329), made(SHAPE(1165), {Value(28.0)})}; invoke(t100081, NM(2587), SITE(65225), t100082, uint32_t(7)); }); });
return undefined;
}
// function 7843
Value w7244(const Call& c) { (void)c;     Value c2_50280 = c[0]; 
return element(c2_50280, 2.0);
}
// function 8475
Value w7321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_50679 = c[0]; 
return ({ const Value t102790 = self; ({ const Value t102791[] = {TX(6528), t_50679}; invoke(t102790, NM(2668), SITE(67783), t102791, uint32_t(2)); }); });
}
// fault 8512
Value w7332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50688 = c[0]; Value t_50689 = c[1]; 
(void)(t_50689 = ({ const Value t102827 = Value(toStr(t_50689)); ({ const Value t102828[] = {Value(0.0), Value(900.0)}; invoke(t102827, NM(231), SITE(67815), t102828, uint32_t(2)); }); }));
Value id_50690 = ({ const Value t102829 = t_50689; ({ const Value t102830[] = {Value(0.0), Value(120.0)}; invoke(t102829, NM(231), SITE(67816), t102830, uint32_t(2)); }); }); Value n3_50691 = add(({ const Value t102833 = ({ const Value t102831 = get(self, NM(2408), SITE(67817)); ({ const Value t102832[] = {id_50690}; invoke(t102831, NM(196), SITE(67818), t102832, uint32_t(1)); }); }); truthy(t102833) ? t102833 : Value(0.0); }), Value(1.0));
(void)({ const Value t102834 = get(self, NM(2408), SITE(67819)); ({ const Value t102835[] = {id_50690, n3_50691}; invoke(t102834, NM(199), SITE(67820), t102835, uint32_t(2)); }); });
if ((((equal(n3_50691, Value(1.0)) || equal(n3_50691, Value(10.0))) || equal(n3_50691, Value(100.0))) || equal(n3_50691, Value(1000.0)))) {
(void)({ const Value t102836 = self; ({ const Value t102837[] = {k_50688, made(SHAPE(1258), {n3_50691, t_50689})}; invoke(t102836, NM(2111), SITE(67821), t102837, uint32_t(2)); }); });
}
return undefined;
}
// wantOf 8956
Value w7396(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50904 = c[0]; Value R4_50905 = c[1]; Value road6_50906 = c[2]; 
Value a2_50907 = ({ const Value t103402 = ({ Value t103399; t103399 = ({ const Value t103401 = ({ Value t103400 = G.USE_276; element(t103400, get(land2_50904, NM(50), SITE(68291))); }); if (t103401.none()) goto L103398; element(t103401, road6_50906); }); L103398: t103399; }); truthy(t103402) ? t103402 : Value(object()); }); Value b_50908 = ({ const Value t103404 = get(R4_50905, NM(2707), SITE(68292)); truthy(t103404) ? t103404 : ((equal(get(R4_50905, NM(433), SITE(68294)), Value(3.0)) && equal(road6_50906, TX(206))) ? made(SHAPE(1272), {Value(1.0)}) : ((equal(get(R4_50905, NM(433), SITE(68293)), Value(2.0)) && !equal(road6_50906, TX(206))) ? ({ Obj* t103403 = object(1); { const Name k_ = nameOf((equal(road6_50906, TX(61)) ? TX(2196) : TX(6552))); t103403->put(k_, Value(1.0)); } Value{t103403}; }) : null)); });
return (truthy(b_50908) ? b_50908 : a2_50907);
}
// both 9235
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_50998 = c[0]; Value k_50999 = c[1]; Value w_51000 = c[2]; Value at15_51001 = c[3]; Value len2_51002 = c[4]; Value dt_51003 = c[5]; 
double need3_51004 = ((equal(gap3_50998, null) || !truthy(get(self, NM(131), SITE(68501)))) ? 1.0 : (less(gap3_50998, Value(0.0), 1) ? ({ double t103683 = ((num(w_51000) * (1.0 - num(at15_51001))) - 14.0); (t103683 / Jmax(1.0, (num(gap3_50998) * num(k_50999)))); }) : ({ double t103684 = ((num(w_51000) * num(at15_51001)) - 14.0); (t103684 / Jmax(1.0, ((num(len2_51002) - num(gap3_50998)) * num(k_50999)))); }))); Value R4_51005 = ({ const Value t103686 = self; Value t103685 = get(t103686, NM(120), SITE(68502)); if (!truthy(t103685)) { t103685 = made(SHAPE(1273), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t103686, NM(120), t103685, SITE(68503)); } t103685; });
if ((need3_51004 < 0.5)) {
(void)({ const bool t103687 = false; set(R4_51005, NM(1479), Value(t103687), SITE(68504)); t103687; });
} else {
if ((need3_51004 > 0.66)) {
(void)({ const bool t103688 = true; set(R4_51005, NM(1479), Value(t103688), SITE(68505)); t103688; });
}
}
double goal_51006 = (((need3_51004 >= 1.0) || !truthy(get(R4_51005, NM(1479), SITE(68506)))) ? 1.0 : Jmax(0.62, need3_51004));
if (((less(Value(goal_51006), get(R4_51005, NM(533), SITE(68507)), 0) || less(Value(goal_51006), add(get(R4_51005, NM(533), SITE(68508)), Value(0.1)), 1)) || ((goal_51006 == 1.0) && ((need3_51004 > 1.12) || !truthy(get(R4_51005, NM(1479), SITE(68509))))))) {
(void)({ const double t103689 = goal_51006; set(R4_51005, NM(533), Value(t103689), SITE(68510)); t103689; });
}
Value to_51007 = get(R4_51005, NM(533), SITE(68511));
if (!truthy(get(self, NM(131), SITE(68512)))) {
{
(void)({ const double t103690 = 1.0; set(get(self, NM(120), SITE(68513)), NM(7), Value(t103690), SITE(68514)); t103690; });
(void)({ const double t103691 = 0.0; set(get(self, NM(120), SITE(68515)), NM(187), Value(t103691), SITE(68516)); t103691; });
}
} else {
(void)({ const Value t103692[] = {get(self, NM(120), SITE(68517)), to_51007, Value(1.8), ({ const Value t103693[] = {dt_51003, Value(0.0), Value(0.1)}; call(G.clamp4_255, undefined, t103693, uint32_t(3)); })}; call(G.spring_308, undefined, t103692, uint32_t(4)); });
}
return get(get(self, NM(120), SITE(68518)), NM(7), SITE(68519));
}
// pumpsOf 9632
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value type_51332 = c[0]; Value t104192 = c[1]; if (t104192.undef()) t104192 = Value(0.0); Value nth2_51333 = t104192; 
Value p_51334 = ({ const Value t104193[] = {TX(62), type_51332}; call(G.peopleOf_332, undefined, t104193, uint32_t(2)); });
return (truthy(({ const Value t104199 = ({ const Value t104194 = G.THATCH_333; ({ const Value t104195[] = {type_51332}; invoke(t104194, NM(58), SITE(68921), t104195, uint32_t(1)); }); }); truthy(t104199) ? t104199 : ({ const Value t104198 = ({ const Value t104196 = G.REED_334; ({ const Value t104197[] = {type_51332}; invoke(t104196, NM(58), SITE(68922), t104197, uint32_t(1)); }); }); !truthy(t104198) ? t104198 : Value(double(i32(num(nth2_51333)) & i32(1.0))); }); })) ? TX(746) : ((((equal(p_51334, TX(968)) || equal(p_51334, TX(975))) && !equal(type_51332, TX(6560))) && !truthy(double(i32(num(nth2_51333)) & i32(1.0)))) ? TX(1890) : TX(143)));
}
// gondola 15022
Value w7892(const Call& c) { (void)c;     Value K_53388 = c[0]; Value i_53389 = c[1]; Value T5_53390 = c[2]; 
(void)f261(K_53388, i_53389, T5_53390, 0.0);
return undefined;
}
// chamois 15423
Value w7922(const Call& c) { (void)c;     Value K_53568 = c[0]; Value q2_53569 = c[1]; 
(void)({ const Value t109430 = K_53568; ({ const Value t109431[] = {q2_53569, TX(1913), made(SHAPE(1307), {Value(12.0), (less(get(K_53568, NM(357), SITE(72414)), Value(0.4), 1) ? listed({listed({TX(6658)})}) : listed({listed({TX(6659)})}))})}; invoke(t109430, NM(1482), SITE(72415), t109431, uint32_t(3)); }); });
return undefined;
}
// sailboats 17281
Value w8022(const Call& c) { Globals& G = *now_; (void)c;     Value K_54442 = c[0]; Value i_54443 = c[1]; Value T5_54444 = c[2]; 
Value R4_54445 = ({ const Value t112294[] = {K_54442}; call(G.river2_706, undefined, t112294, uint32_t(1)); });
if ((!truthy(R4_54445) || less(get(get(K_54442, NM(191), SITE(74380)), NM(223), SITE(74381)), Value(0.97), 1))) {
return undefined;
}
double n3_54446 = (3.0 + double(i32((num(({ const Value t112295 = T5_54444; ({ const Value t112296[] = {Value(1.0)}; invoke(t112295, NM(157), SITE(74382), t112296, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_54447 = (1.0 - num(({ const Value t112297[] = {get(get(K_54442, NM(191), SITE(74383)), NM(223), SITE(74384)), Value(0.45), Value(0.95)}; call(G.ease_258, undefined, t112297, uint32_t(3)); })));
{ double e_54448 = 0.0;
for (; (e_54448 < n3_54446); (e_54448 = (e_54448 + 1.0))) {
{
Value z_54449 = ({ Value t112302 = get(i_54443, NM(138), SITE(74385)); add(t112302, Value(({ double t112301 = (22.0 * (num(({ const Value t112299 = T5_54444; ({ const Value t112300[] = {Value(2.0), Value(e_54448)}; invoke(t112299, NM(157), SITE(74386), t112300, uint32_t(2)); }); })) - 0.3)); (t112301 * Jmod(e_54448, 3.0)); }))); }); Value g_54450 = ({ const Value t112303[] = {K_54442, Value((60.0 + (40.0 * num(({ const Value t112304 = T5_54444; ({ const Value t112305[] = {Value(3.0), Value(e_54448)}; invoke(t112304, NM(157), SITE(74387), t112305, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t112306 = T5_54444; ({ const Value t112307[] = {Value(4.0), Value(e_54448)}; invoke(t112306, NM(157), SITE(74388), t112307, uint32_t(2)); }); })), Value((num(({ const Value t112308 = T5_54444; ({ const Value t112309[] = {Value(5.0), Value(e_54448)}; invoke(t112308, NM(157), SITE(74389), t112309, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_466, undefined, t112303, uint32_t(4)); }); Value X_54451 = ({ Value t112311 = ({ Value t112310 = get(i_54443, NM(78), SITE(74390)); add(t112310, Value(((e_54448 - (n3_54446 / 2.0)) * 26.0))); }); add(t112311, get(g_54450, NM(7), SITE(74391))); });
if (({ Value t112314 = ({ const Value t112312 = get(K_54442, NM(79), SITE(74392)); ({ const Value t112313[] = {X_54451, z_54449}; invoke(t112312, NM(54), SITE(74393), t112313, uint32_t(2)); }); }); less(t112314, Value((num(get(R4_54445, NM(448), SITE(74394))) - 0.4)), 1); })) {
continue;
}
double m3_54452 = ({ Value t112315 = get(K_54442, NM(201), SITE(74395)); (num(t112315) / num(add(z_54449, get(K_54442, NM(313), SITE(74396))))); }); Value P15_54453 = ({ Value t112321 = ({ Obj* t112316 = object(4); copyInto(t112316, T5_54444); t112316->put(NM(113), ({ const Value t112317 = K_54442; ({ const Value t112318[] = {X_54451, z_54449}; invoke(t112317, NM(322), SITE(74397), t112318, uint32_t(2)); }); })); t112316->put(NM(8), ({ const Value t112319 = K_54442; ({ const Value t112320[] = {get(R4_54445, NM(448), SITE(74398)), z_54449}; invoke(t112319, NM(323), SITE(74399), t112320, uint32_t(2)); }); })); t112316->put(NM(264), Value(m3_54452)); Value{t112316}; }); f139(K_54442, t112321, made(SHAPE(210), {get(g_54450, NM(144), SITE(74400))})); }); double h4_54454 = (8.0 + (3.0 * num(({ const Value t112322 = T5_54444; ({ const Value t112323[] = {Value(6.0), Value(e_54448)}; invoke(t112322, NM(157), SITE(74401), t112323, uint32_t(2)); }); })))); Value q2_54455 = (less(({ const Value t112325 = T5_54444; ({ const Value t112326[] = {Value(7.0), Value(e_54448)}; invoke(t112325, NM(157), SITE(74402), t112326, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t112324 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t112324, double(i32(e_54448) & i32(1.0))); })); double lean5_54456 = ((0.06 * Jmin(12.0, num(({ const Value t112327 = get(get(K_54442, NM(150), SITE(74403)), NM(344), SITE(74404)); truthy(t112327) ? t112327 : Value(3.0); })))) * 0.5);
(void)({ const Value t112328 = get(K_54442, NM(159), SITE(74405)); invoke(t112328, NM(35), SITE(74406), nullptr, uint32_t(0)); });
(void)({ const Value t112329 = get(K_54442, NM(159), SITE(74407)); const Value t112331 = get(t112329, NM(30), SITE(74408)); const double t112332 = (num(t112331) * (0.25 + (0.75 * calm2_54447))); set(t112329, NM(30), Value(t112332), SITE(74409)); t112332; });
(void)({ const Value t112333 = P15_54453; ({ const Value t112334[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112333, NM(274), SITE(74410), t112334, uint32_t(2)); }); });
(void)({ const Value t112335 = P15_54453; ({ const Value t112336[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_54456 * 3.0))), Value(h4_54454)})})}), get(P15_54453, NM(268), SITE(74411)), Value(Jmax(0.8, (0.12 * m3_54452)))}; invoke(t112335, NM(275), SITE(74412), t112336, uint32_t(3)); }); });
(void)({ const Value t112337 = P15_54453; ({ const Value t112338[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_54456 * 3.0))), Value((h4_54454 - 0.2))}), listed({Value((-1.6)), Value((h4_54454 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_54455}; invoke(t112337, NM(274), SITE(74413), t112338, uint32_t(2)); }); });
(void)({ const Value t112339 = P15_54453; ({ const Value t112340[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_54456 * 2.6))), Value((h4_54454 * 0.82))}), listed({Value(2.2), Value((h4_54454 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_54455}; invoke(t112339, NM(274), SITE(74414), t112340, uint32_t(2)); }); });
(void)({ const Value t112341 = get(K_54442, NM(159), SITE(74415)); invoke(t112341, NM(40), SITE(74416), nullptr, uint32_t(0)); });
(void)({ const Value t112342[] = {K_54442, P15_54453, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_470, undefined, t112342, uint32_t(5)); });
}
} }
return undefined;
}
// shed 18042
Value w8086(const Call& c) { (void)c;     Value P15_54939 = c[0]; Value r_54940 = c[1]; Value s2_54941 = c[2]; 
double w_54942 = (60.0 + (50.0 * num(({ const Value t113692[] = {Value(2.0)}; call(r_54940, undefined, t113692, uint32_t(1)); })))); Value q2_54943 = ({ Value t113694 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t113694, double(i32((num(({ const Value t113693[] = {Value(3.0)}; call(r_54940, undefined, t113693, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t113695 = P15_54939; ({ const Value t113696[] = {Value(((-w_54942) / 2.0)), Value((-1.0)), Value(w_54942), Value(10.0), Value(2.4), q2_54943, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t113695, NM(95), SITE(75197), t113696, uint32_t(8)); }); });
(void)({ const Value t113697 = P15_54939; ({ const Value t113698[] = {Value((((-w_54942) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_54942 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_54941, made(SHAPE(1333), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t113697, NM(283), SITE(75198), t113698, uint32_t(10)); }); });
if (less(({ const Value t113699[] = {Value(4.0)}; call(r_54940, undefined, t113699, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t113700 = P15_54939; ({ const Value t113701[] = {Value(((w_54942 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t113700, NM(284), SITE(75199), t113701, uint32_t(6)); }); });
}
return undefined;
}
// has 18117
Value w8105(const Call& c) { (void)c;     Value R4_55020 = c[0]; 
return get(R4_55020, NM(416), SITE(75329));
}
// move 18587
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value K_55130 = c[0]; Value i_55131 = c[1]; Value T5_55132 = c[2]; Value z_55133 = c[3]; 
double m3_55134 = ({ Value t114070 = get(K_55130, NM(201), SITE(75447)); (num(t114070) / num(add(z_55133, get(K_55130, NM(313), SITE(75448))))); });
return listed({({ Obj* t114071 = object(2); copyInto(t114071, i_55131); t114071->put(NM(138), z_55133); Value{t114071}; }), ({ Obj* t114072 = object(5); copyInto(t114072, T5_55132); t114072->put(NM(113), ({ const Value t114073 = K_55130; ({ const Value t114074[] = {get(i_55131, NM(78), SITE(75449)), z_55133}; invoke(t114073, NM(322), SITE(75450), t114074, uint32_t(2)); }); })); t114072->put(NM(8), ({ const Value t114075 = K_55130; ({ const Value t114076[] = {({ const Value t114077 = get(K_55130, NM(79), SITE(75451)); ({ const Value t114078[] = {get(i_55131, NM(78), SITE(75452)), z_55133}; invoke(t114077, NM(54), SITE(75453), t114078, uint32_t(2)); }); }), z_55133}; invoke(t114075, NM(323), SITE(75454), t114076, uint32_t(2)); }); })); t114072->put(NM(264), Value(m3_55134)); t114072->put(NM(269), ({ const Value t114079[] = {K_55130, z_55133}; call(G.near22_737, undefined, t114079, uint32_t(2)); })); Value{t114072}; })});
}
// fleamarket 19598
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value K_55508 = c[0]; Value q2_55509 = c[1]; Value T5_55510 = c[2]; 
Value P15_55511 = f139(K_55508, T5_55510, undefined);
{ double e_55512 = 0.0;
for (; (e_55512 < 4.0); (e_55512 = (e_55512 + 1.0))) {
{
double a2_55513 = ((e_55512 - 1.5) * 4.0);
(void)({ const Value t114939[] = {P15_55511, Value((a2_55513 - 1.4)), Value(2.8)}; call(G.table_785, undefined, t114939, uint32_t(3)); });
{ double u_55514 = 0.0;
for (; (u_55514 < 6.0); (u_55514 = (u_55514 + 1.0))) {
(void)({ const Value t114941 = P15_55511; ({ const Value t114942[] = {Value(((a2_55513 - 1.3) + (u_55514 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t114943[] = {get(q2_55509, NM(140), SITE(76016)), Value(e_55512), Value(u_55514)}; call(G.hash_259, undefined, t114943, uint32_t(3)); }))))), ({ Value t114945 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t114945, double(i32((num(({ const Value t114944[] = {get(q2_55509, NM(140), SITE(76017)), Value(u_55514), Value(e_55512)}; call(G.hash_259, undefined, t114944, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t114941, NM(112), SITE(76018), t114942, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_55512) & i32(1.0)))) {
(void)({ const Value t114946[] = {P15_55511, Value(a2_55513), Value(2.6), Value(1.5), ({ Value t114947 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t114947, double(i32(e_55512) >> (u32(1.0) & 31))); })}; call(G.umbrella_784, undefined, t114946, uint32_t(5)); });
}
(void)({ const Value t114948 = P15_55511; ({ const Value t114949[] = {listed({listed({listed({Value((a2_55513 + 1.8)), Value(0.0)}), listed({Value((a2_55513 + 1.8)), Value(1.7)}), listed({Value((a2_55513 + 3.0)), Value(1.7)}), listed({Value((a2_55513 + 3.0)), Value(0.0)})})}), get(P15_55511, NM(268), SITE(76019)), Value(0.9)}; invoke(t114948, NM(275), SITE(76020), t114949, uint32_t(3)); }); });
{ double u_55515 = 0.0;
for (; (u_55515 < 4.0); (u_55515 = (u_55515 + 1.0))) {
(void)({ const Value t114951 = P15_55511; ({ const Value t114952[] = {Value(((a2_55513 + 1.9) + (u_55515 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t114953 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t114953, u_55515); }), Value(false)}; invoke(t114951, NM(112), SITE(76021), t114952, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t114954[] = {K_55508}; call(G.out_779, undefined, t114954, uint32_t(1)); }))) {
{ double e_55516 = 0.0;
for (; (e_55516 < 7.0); (e_55516 = (e_55516 + 1.0))) {
(void)({ const Value t114956[] = {K_55508, q2_55509, Value(((-7.0) + (e_55516 * 2.3))), made(SHAPE(214), {Value((truthy(double(i32(e_55516) & i32(1.0))) ? 1.0 : (-1.0))), ((e_55516 == 3.0) ? TX(81) : ({ 0.0; undefined; }))}), Value(e_55516)}; call(G.one2_781, undefined, t114956, uint32_t(5)); });
} }
}
return undefined;
}
// function 21291
Value w8302(const Call& c) { (void)c;   const double k_55898 = num(c.fn->held_()[0]);  Value v_55900 = c[0]; 
return Value(Jmin(255.0, (num(v_55900) * (k_55898 + 0.2))));
}
// n1 21460
Value w8317(const Call& c) { (void)c;     Value v_55947 = c[0]; 
double g_55948 = num(({ const Value t115883 = ({ const Value t115881 = global(NM(14), SITE(76499)); ({ Arr* t115882 = array(1); spread(t115882, v_55947); const Value t115882r = invoke(t115881, NM(1789), SITE(76500), t115882->a, uint32_t(t115882->n)); keep(t115882); t115882r; }); }); truthy(t115883) ? t115883 : Value(1.0); }));
return ({ const Value t115884 = v_55947; ({ const Value t115885[] = {Value(function(w8318, "", 1, {Value(g_55948)}, 2))}; invoke(t115884, NM(16), SITE(76501), t115885, uint32_t(1)); }); });
}
// limb 21823
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55971 = c[0]; Value b_55972 = c[1]; Value p_55973 = c[2]; Value q2_55974 = c[3]; Value s2_55975 = c[4]; 
double dx_55976 = ({ Value t115909 = element(b_55972, 0.0); (num(t115909) - num(element(a2_55971, 0.0))); }); double dy_55977 = ({ Value t115910 = element(b_55972, 1.0); (num(t115910) - num(element(a2_55971, 1.0))); }); Value d_55978 = ({ const Value t115911[] = {({ const Value t115913 = ({ const Value t115912[] = {Value(dx_55976), Value(dy_55977)}; call(G.hypot_877, undefined, t115912, uint32_t(2)); }); truthy(t115913) ? t115913 : Value(0.000001); }), Value((num(add(p_55973, q2_55974)) * 0.999))}; call(G.min_875, undefined, t115911, uint32_t(2)); }); Value D10_55979 = ({ const Value t115915 = ({ const Value t115914[] = {Value(dx_55976), Value(dy_55977)}; call(G.hypot_877, undefined, t115914, uint32_t(2)); }); truthy(t115915) ? t115915 : Value(0.000001); }); double u_55980 = ({ double t115918 = ({ double t115917 = ({ double t115916 = (num(p_55973) * num(p_55973)); (t115916 - (num(q2_55974) * num(q2_55974))); }); (t115917 + (num(d_55978) * num(d_55978))); }); (t115918 / (2.0 * num(d_55978))); }); Value v_55981 = ({ const Value t115919[] = {({ const Value t115920[] = {Value(0.0), Value(((num(p_55973) * num(p_55973)) - (u_55980 * u_55980)))}; call(G.max_876, undefined, t115920, uint32_t(2)); })}; call(G.sqrt_878, undefined, t115919, uint32_t(1)); });
return listed({a2_55971, listed({Value(({ Value t115922 = ({ Value t115921 = element(a2_55971, 0.0); add(t115921, Value(((dx_55976 / num(D10_55979)) * u_55980))); }); (num(t115922) - (((dy_55977 / num(D10_55979)) * num(v_55981)) * num(s2_55975))); })), ({ Value t115924 = ({ Value t115923 = element(a2_55971, 1.0); add(t115923, Value(((dy_55977 / num(D10_55979)) * u_55980))); }); add(t115924, Value((((dx_55976 / num(D10_55979)) * num(v_55981)) * num(s2_55975)))); })}), listed({({ Value t115925 = element(a2_55971, 0.0); add(t115925, Value(((dx_55976 / num(D10_55979)) * num(d_55978)))); }), ({ Value t115926 = element(a2_55971, 1.0); add(t115926, Value(((dy_55977 / num(D10_55979)) * num(d_55978)))); })})});
}
// good 23280
Value w8408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56215 = c[0]; Value v_56216 = c[1]; Value here3_56217 = c[2]; Value k_56218 = c[3]; 
if (truthy(({ const Value t116553 = ({ const Value t116552 = ({ const Value t116551 = ({ const Value t116550 = get(here3_56217, NM(129), SITE(77089)); truthy(t116550) ? t116550 : get(here3_56217, NM(481), SITE(77090)); }); truthy(t116551) ? t116551 : Value(equal(get(here3_56217, NM(438), SITE(77091)), TX(61))); }); truthy(t116552) ? t116552 : Value(((!equal(k_56218, TX(397)) && !equal(k_56218, TX(399))) && equal(get(here3_56217, NM(438), SITE(77092)), TX(207)))); }); truthy(t116553) ? t116553 : Value(((equal(k_56218, TX(397)) || equal(k_56218, TX(399))) && !truthy(get(get(self, NM(561), SITE(77093)), NM(1111), SITE(77094))))); }))) {
return Value(false);
}
for (Walk t116554(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t116554.next();) { Value a2_56219 = t116554.now();
{
Value c2_56220 = ({ const Value t116555 = get(get(self, NM(561), SITE(77095)), NM(110), SITE(77096)); ({ const Value t116556[] = {add(s2_56215, a2_56219)}; invoke(t116555, NM(54), SITE(77097), t116556, uint32_t(1)); }); });
if (truthy(({ const Value t116559 = ({ const Value t116557 = get(c2_56220, NM(129), SITE(77098)); truthy(t116557) ? t116557 : Value((equal(get(c2_56220, NM(438), SITE(77099)), TX(207)) && equal(k_56218, TX(401)))); }); truthy(t116559) ? t116559 : ({ const Value t116558 = get(c2_56220, NM(481), SITE(77100)); !truthy(t116558) ? t116558 : Value(equal(k_56218, TX(401))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 23483
Value w8428(const Call& c) { (void)c;   const Value s2_56313 = c.fn->held_()[0];  Value o_56337 = c[0]; 
return Value(({ Value t116906 = get(o_56337, NM(78), SITE(77467)); less(t116906, add(s2_56313, Value(200.0)), 1); }));
}
// end 23517
Value w8432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56355 = c[0]; Value st4_56356 = c[1]; 
Value T5_56357 = get(self, NM(561), SITE(77499)); Value q2_56358 = get(self, NM(2065), SITE(77500)); double d_56359 = (num(get(q2_56358, NM(78), SITE(77501))) - num(s2_56355));
if (((d_56359 < (-1000.0)) || (d_56359 > 14000.0))) {
{
(void)({ const Value t116945 = null; set(self, NM(2065), t116945, SITE(77502)); t116945; });
return undefined;
}
}
if (truthy(({ const Value t116947 = ({ const Value t116946 = get(q2_56358, NM(203), SITE(77503)); truthy(t116946) ? t116946 : Value((d_56359 > 950.0)); }); truthy(t116947) ? t116947 : Value((d_56359 < 420.0)); }))) {
{
if ((!truthy(get(q2_56358, NM(203), SITE(77504))) && (d_56359 < 420.0))) {
(void)({ const Value t116948 = null; set(self, NM(2065), t116948, SITE(77505)); t116948; });
}
return undefined;
}
}
(void)({ st4_56356; undefined; });
Value A3_56360 = ({ const Value t116949 = get(T5_56357, NM(4), SITE(77506)); ({ const Value t116950[] = {get(q2_56358, NM(78), SITE(77507))}; invoke(t116949, NM(146), SITE(77508), t116950, uint32_t(1)); }); }); double at15_56361 = (less(get(A3_56360, NM(1340), SITE(77510)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_56360, NM(1340), SITE(77509)))) * 0.2)));
(void)({ const Value t116951 = Value(array()); set(q2_56358, NM(203), t116951, SITE(77511)); t116951; });
Box* x_56362 = box(get(q2_56358, NM(78), SITE(77512)));
(void)({ const Value t116952 = get(q2_56358, NM(1427), SITE(77513)); ({ const Value t116953[] = {Value(function(w8433, "", 2, {q2_56358, Value(reinterpret_cast<uint64_t>(x_56362), 0), Value(at15_56361), T5_56357}, 2))}; invoke(t116952, NM(21), SITE(77514), t116953, uint32_t(1)); }); });
({ const Value t116954 = get(self, NM(1888), SITE(77515)); const Value t116956 = get(t116954, NM(2065), SITE(77516)); const double t116957 = (num(t116956) + 1.0); set(t116954, NM(2065), Value(t116957), SITE(77517)); t116957; });
return undefined;
}
// thin 23899
Value w8475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_56578 = c[0]; Value tm_56579 = c[1]; 
if (equal(E2_56578, get(self, NM(561), SITE(78113)))) {
{
if (less(tm_56579, Value(1.0), 0)) {
(void)({ const Value t117518 = made(SHAPE(1385), {Value((-0.25)), Value(true)}); set(self, NM(2798), t117518, SITE(78114)); t117518; });
}
return undefined;
}
}
(void)({ const Value t117519 = self; ({ const Value t117520[] = {E2_56578, Value(({ double t117523 = G.OUT_996; Jmax(t117523, Jmin((-0.2), num(({ const Value t117521 = self; ({ const Value t117522[] = {E2_56578}; invoke(t117521, NM(548), SITE(78115), t117522, uint32_t(1)); }); })))); })), Value(0.4), get(E2_56578, NM(1063), SITE(78116))}; invoke(t117519, NM(2070), SITE(78117), t117520, uint32_t(4)); }); });
(void)({ const double t117525 = Jmax(num(({ const Value t117524 = get(E2_56578, NM(1997), SITE(78118)); truthy(t117524) ? t117524 : Value(0.0); })), 0.3); set(E2_56578, NM(1997), Value(t117525), SITE(78119)); t117525; });
return undefined;
}
// lim 26913
Value w8678(const Call& c) { (void)c;     Value x_57861 = c[0]; Value t121457 = c[1]; if (t121457.undef()) t121457 = Value(0.0); Value a2_57862 = t121457; Value t121458 = c[2]; if (t121458.undef()) t121458 = Value(1.0); Value b_57863 = t121458; 
return (less(x_57861, a2_57862, 0) ? a2_57862 : (less(x_57861, b_57863, 1) ? b_57863 : x_57861));
}
// wave 26938
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value t_57889 = c[0]; 
return made(SHAPE(98), {listed({Value((0.2 + (0.1 * num(({ const Value t121498[] = {Value((num(t_57889) * 9.0))}; call(G.sin2_1065, undefined, t121498, uint32_t(1)); }))))), Value(0.46)}), G.E_1079});
}
// macaqueWalk 30741
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58255 = c[0]; Value x_58256 = c[1]; Value y_58257 = c[2]; Value m3_58258 = c[3]; Value o_58259 = c[4]; 
return f776(c2_58255, x_58256, y_58257, m3_58258, o_58259, get(G.KINDS3_1157, NM(2890), SITE(82675)), 1.0);
}
// dome 30785
Value w8859(const Call& c) { (void)c;     Value s2_58264 = c[0]; 
Value n3_58265 = ({ const Value t122117 = ({ const Value t122116 = ({ const Value t122114 = s2_58264; ({ const Value t122115[] = {regex(TX(6843), "g")}; invoke(t122114, NM(1086), SITE(82686), t122115, uint32_t(1)); }); }); truthy(t122116) ? t122116 : Value(array()); }); ({ const Value t122118[] = {global(NM(1085), SITE(82687))}; invoke(t122117, NM(16), SITE(82688), t122118, uint32_t(1)); }); }); Value l_58266 = Value(array());
{ double i_58271 = 0.0;
for (; ({ double t122120 = (i_58271 + 1.0); less(Value(t122120), lengthOf(n3_58265, SITE(82689)), 0); }); (void)(i_58271 = (i_58271 + 2.0))) {
if (less(element(n3_58265, (i_58271 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t122121 = l_58266; ({ const Value t122122[] = {listed({element(n3_58265, i_58271), element(n3_58265, (i_58271 + 1.0))})}; invoke(t122121, NM(2), SITE(82690), t122122, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_58266, SITE(82691)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_58267 = ({ const Value t122123 = l_58266; ({ const Value t122124[] = {Value(function(w8860, "", 1, {}, 2))}; invoke(t122123, NM(16), SITE(82692), t122124, uint32_t(1)); }); }); Value b_58268 = ({ const Value t122125 = l_58266; ({ const Value t122126[] = {Value(function(w8861, "", 1, {}, 2))}; invoke(t122125, NM(16), SITE(82693), t122126, uint32_t(1)); }); }); double X_58269 = (num(({ Value t122131 = ({ const Value t122127 = global(NM(14), SITE(82694)); ({ Arr* t122128 = array(1); spread(t122128, a2_58267); const Value t122128r = invoke(t122127, NM(251), SITE(82695), t122128->a, uint32_t(t122128->n)); keep(t122128); t122128r; }); }); add(t122131, ({ const Value t122129 = global(NM(14), SITE(82696)); ({ Arr* t122130 = array(1); spread(t122130, a2_58267); const Value t122130r = invoke(t122129, NM(250), SITE(82697), t122130->a, uint32_t(t122130->n)); keep(t122130); t122130r; }); })); })) / 2.0); double Y_58270 = (num(({ Value t122136 = ({ const Value t122132 = global(NM(14), SITE(82698)); ({ Arr* t122133 = array(1); spread(t122133, b_58268); const Value t122133r = invoke(t122132, NM(251), SITE(82699), t122133->a, uint32_t(t122133->n)); keep(t122133); t122133r; }); }); add(t122136, ({ const Value t122134 = global(NM(14), SITE(82700)); ({ Arr* t122135 = array(1); spread(t122135, b_58268); const Value t122135r = invoke(t122134, NM(250), SITE(82701), t122135->a, uint32_t(t122135->n)); keep(t122135); t122135r; }); })); })) / 2.0);
return listed({Value(X_58269), Value(Y_58270), Value(((num(({ const Value t122137 = global(NM(14), SITE(82702)); ({ Arr* t122138 = array(1); spread(t122138, ({ const Value t122139 = l_58266; ({ const Value t122140[] = {Value(function(w8862, "", 1, {Value(X_58269), Value(Y_58270)}, 2))}; invoke(t122139, NM(16), SITE(82703), t122140, uint32_t(1)); }); })); const Value t122138r = invoke(t122137, NM(250), SITE(82704), t122138->a, uint32_t(t122138->n)); keep(t122138); t122138r; }); })) * 0.9) + 0.012))});
}
// out2 31094
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value v_58309 = c[0]; 
return Value((255.0 * num(({ const Value t122203[] = {Value((less(v_58309, Value(0.0031308), 2) ? (12.92 * num(v_58309)) : ((1.055 * Jpow(num(v_58309), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_255, undefined, t122203, uint32_t(1)); }))));
}
// signOff 31161
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58324 = c[0]; Value side7_58325 = c[1]; Value rail3_58326 = c[2]; 
return (truthy(rail3_58326) ? add(({ const Value t122215[] = {q2_58324, side7_58325}; call(G.railOff_1202, undefined, t122215, uint32_t(2)); }), Value(0.5)) : add(({ const Value t122216[] = {q2_58324, side7_58325}; call(G.postOff_1203, undefined, t122216, uint32_t(2)); }), Value(0.2)));
}
// step 31568
Value w8936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t122717 = c[0]; needObject(t122717); Value s2_58570 = get(t122717, NM(78), SITE(83110)); Value v_58571 = get(t122717, NM(187), SITE(83111)); Value dt_58572 = get(t122717, NM(2479), SITE(83112)); Value len2_58573 = get(t122717, NM(59), SITE(83113)); Value d_58574 = get(t122717, NM(247), SITE(83114)); Value things21_58575 = get(t122717, NM(1395), SITE(83115)); Value t122718 = get(t122717, NM(922), SITE(83116)); if (t122718.undef()) t122718 = Value(0.0); Value pump_58576 = t122718; Value inside13_58577 = get(t122717, NM(1022), SITE(83117)); 
double mid5_58578 = (num(s2_58570) - num(d_58574));
if (less(dt_58572, Value(0.0), 1)) {
{
(void)({ const Value t122719 = self; const Value t122721 = get(t122719, NM(125), SITE(83118)); const Value t122722 = add(t122721, Value(({ double t122724 = ({ double t122723 = ((num(v_58571) - num(get(self, NM(1236), SITE(83119)))) / num(dt_58572)); (t122723 - num(get(self, NM(125), SITE(83120)))); }); (t122724 * (1.0 - std::exp(((-num(dt_58572)) / 0.15)))); }))); set(t122719, NM(125), t122722, SITE(83121)); t122722; });
(void)({ const Value t122725 = v_58571; set(self, NM(1236), t122725, SITE(83122)); t122725; });
}
}
if (((!truthy(inside13_58577) && less(({ const Value t122726[] = {Value(({ Value t122727 = get(self, NM(568), SITE(83123)); (num(t122727) - num(get(G.STOP_811, NM(892), SITE(83124)))); }))}; call(G.abs4_1213, undefined, t122726, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(646), SITE(83125))))) {
{
(void)({ const Value t122728 = get(G.STOP_811, NM(892), SITE(83126)); set(self, NM(568), t122728, SITE(83127)); t122728; });
(void)({ const Value t122729 = TX(6838); set(self, NM(548), t122729, SITE(83128)); t122729; });
return Value(0.0);
}
}
Value V4_58579 = ({ const Value t122730[] = {v_58571}; call(G.abs4_1213, undefined, t122730, uint32_t(1)); }); Value o_58580 = made(SHAPE(1472), {s2_58570, get(self, NM(568), SITE(83129)), get(self, NM(646), SITE(83130)), len2_58573, V4_58579, Value(1.9)});
Value tightest_58581 = undefined;
if (truthy(({ const bool t122731 = less(V4_58579, Value(0.02), 1); !t122731 ? Value(t122731) : lengthOf(things21_58575, SITE(83131)); }))) {
{
bool flip4_58583 = less(v_58571, Value(0.0), 0); Value T5_58584 = (flip4_58583 ? ({ const Value t122732 = things21_58575; ({ const Value t122733[] = {Value(function(w8937, "", 1, {Value(mid5_58578)}, 2))}; invoke(t122732, NM(16), SITE(83132), t122733, uint32_t(1)); }); }) : things21_58575); Value q3_58585 = (flip4_58583 ? ({ Obj* t122734 = object(3); copyInto(t122734, o_58580); t122734->put(NM(78), Value(((2.0 * mid5_58578) - num(s2_58570)))); t122734->put(NM(646), Value((-num(get(o_58580, NM(646), SITE(83133)))))); Value{t122734}; }) : o_58580); double far7_58586 = ({ double t122735 = (9.0 + (num(V4_58579) * 3.0)); (t122735 + ((num(V4_58579) * num(V4_58579)) / 5.0)); }); Value n3_58588 = ({ const Value t122736[] = {len2_58573, Value(1.9)}; call(G.need_1244, undefined, t122736, uint32_t(2)); }); bool slow5_58589 = (({ Value t122738 = get(self, NM(125), SITE(83134)); (num(t122738) * num(({ const Value t122737[] = {v_58571}; call(G.sign_1220, undefined, t122737, uint32_t(1)); }))); }) < (-0.12)); double halt_58590 = (slow5_58589 ? ({ double t122741 = (num(V4_58579) * num(V4_58579)); (t122741 / ({ double t122740 = (2.0 * (-num(get(self, NM(125), SITE(83135))))); (t122740 * num(({ const Value t122739[] = {v_58571}; call(G.sign_1220, undefined, t122739, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_58591 = f8938(get(self, NM(548), SITE(83136)), q3_58585, mid5_58578, T5_58584, far7_58586); Value trig_58592 = ({ const Value t122742[] = {({ Value t122743 = add(n3_58588, Value(0.5)); add(t122743, Value((num(V4_58579) * 1.2))); }), Value((less(V4_58579, Value(4.0), 1) ? ((2.0 * num(({ const Value t122744[] = {Value(((0.6 * num(V4_58579)) * num(V4_58579)))}; call(G.sqrt4_1219, undefined, t122744, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_1217, undefined, t122742, uint32_t(2)); });
if (!equal(get(self, NM(548), SITE(83137)), TX(6838))) {
{
Value h5_58596 = f8938(TX(6838), q3_58585, mid5_58578, T5_58584, far7_58586);
if ((!truthy(get(h5_58596, NM(896), SITE(83138))) || (({ Value t122746 = get(h5_58596, NM(498), SITE(83139)); less(t122746, ({ const Value t122745[] = {add(n3_58588, Value(5.0)), add(trig_58592, Value(4.0))}; call(G.max5_1217, undefined, t122745, uint32_t(2)); }), 1); }) && ({ Value t122747 = get(h5_58596, NM(498), SITE(83140)); less(t122747, Value((num(get(now4_58591, NM(498), SITE(83141))) - 1.0)), 1); })))) {
(void)({ const Value t122748 = TX(6838); set(self, NM(548), t122748, SITE(83142)); t122748; });
}
}
}
if (truthy(({ const Value t122751 = ({ const Value t122750 = ({ const Value t122749 = get(now4_58591, NM(896), SITE(83143)); !truthy(t122749) ? t122749 : Value(less(get(now4_58591, NM(498), SITE(83144)), trig_58592, 0)); }); !truthy(t122750) ? t122750 : Value(!(halt_58590 < (num(get(now4_58591, NM(498), SITE(83145))) - 0.2))); }); !truthy(t122751) ? t122751 : Value(!((((slow5_58589 && !flip4_58583) && less(pump_58576, Value((-0.4)), 1)) && less(pump_58576, get(now4_58591, NM(498), SITE(83146)), 0)) && less(V4_58579, Value(5.0), 0))); }))) {
{
Value l_58597 = element(({ const Value t122756 = ({ const Value t122754 = ({ const Value t122752 = listed({TX(6838), TX(1622), TX(1735)}); ({ const Value t122753[] = {Value(function(w8939, "", 1, {self}, 2))}; invoke(t122752, NM(53), SITE(83147), t122753, uint32_t(1)); }); }); ({ const Value t122755[] = {Value(function(w8940, "", 1, {q3_58585, Value(mid5_58578), T5_58584, Value(far7_58586)}, 2))}; invoke(t122754, NM(16), SITE(83148), t122755, uint32_t(1)); }); }); ({ const Value t122757[] = {Value(function(w8941, "", 2, {}, 2))}; invoke(t122756, NM(68), SITE(83149), t122757, uint32_t(1)); }); }), 0.0);
if (({ Value t122758 = element(l_58597, 1.0); less(t122758, add(get(now4_58591, NM(498), SITE(83150)), Value(1.5)), 1); })) {
(void)({ const Value t122759 = element(l_58597, 0.0); set(self, NM(548), t122759, SITE(83151)); t122759; });
} else {
if (equal(get(self, NM(548), SITE(83152)), TX(6838))) {
(void)({ const Value t122760 = TX(1622); set(self, NM(548), t122760, SITE(83153)); t122760; });
}
}
}
}
Value h4_58593 = f820(q3_58585, ({ Value t122761 = G.YARD_1221; element(t122761, get(self, NM(548), SITE(83154))); }), Value(mid5_58578), T5_58584, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t122762 = get(h4_58593, NM(896), SITE(83155)); !truthy(t122762) ? t122762 : Value(less(get(h4_58593, NM(498), SITE(83156)), Value(5.0), 0)); }))) {
(void)(tightest_58581 = ({ const Value t122763[] = {Value(1.1), Value((({ Value t122766 = ({ const Value t122764[] = {len2_58573}; call(G.tight_1235, undefined, t122764, uint32_t(1)); }); (num(t122766) * num(({ const Value t122765[] = {Value((num(add(get(h4_58593, NM(498), SITE(83157)), Value(0.4))) / num(n3_58588)))}; call(G.clamp01_1248, undefined, t122765, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_1217, undefined, t122763, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_58575, SITE(83158)))) {
(void)({ const Value t122767 = TX(6838); set(self, NM(548), t122767, SITE(83159)); t122767; });
}
}
Value q2_58582 = made(SHAPE(1473), {s2_58570, get(self, NM(568), SITE(83160)), get(self, NM(646), SITE(83161))});
if (less(V4_58579, Value(0.0), 1)) {
(void)({ Value t122769 = ({ Value t122768 = G.YARD_1221; element(t122768, get(self, NM(548), SITE(83162))); }); double t122770 = (num(v_58571) * num(dt_58572)); f819(q2_58582, t122769, Value(t122770), V4_58579, len2_58573, Value(5.0), tightest_58581); });
}
(void)({ const Value t122771 = get(q2_58582, NM(568), SITE(83163)); set(self, NM(568), t122771, SITE(83164)); t122771; });
(void)({ const Value t122772 = get(q2_58582, NM(646), SITE(83165)); set(self, NM(646), t122772, SITE(83166)); t122772; });
return Value(({ Value t122773 = get(self, NM(568), SITE(83167)); (num(t122773) - num(get(G.STOP_811, NM(892), SITE(83168)))); }));
}
// function 36545
Value w9150(const Call& c) { (void)c;   const Value S37_59439 = c.fn->held_()[0]; const Value o_59438 = c.fn->held_()[1]; const Value from3_59442 = c.fn->held_()[2];  Value __59448 = c[0]; Value i_59449 = c[1]; 
Value a2_59450 = ({ const Value t125867 = S37_59439; ({ const Value t125868[] = {({ const Value t125869 = S37_59439; ({ const Value t125870[] = {({ const Value t125871 = get(o_59438, NM(949), SITE(85467)); truthy(t125871) ? t125871 : listed({TX(766), TX(991), TX(1048), TX(815), TX(40), TX(765), TX(812)}); })}; invoke(t125869, NM(959), SITE(85468), t125870, uint32_t(1)); }); }), from3_59442}; invoke(t125867, NM(960), SITE(85469), t125868, uint32_t(2)); }); });
(void)({ const Value t125872 = a2_59450; const Value t125874 = get(t125872, NM(7), SITE(85470)); const double t125875 = (num(t125874) - ((num(get(a2_59450, NM(144), SITE(85471))) * num(i_59449)) * 0.9)); set(t125872, NM(7), Value(t125875), SITE(85472)); t125875; });
return a2_59450;
}
// function 38298
static Sleeper g9192(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59567 = c[0]; 
Value a2_59568 = ({ const Value t126488 = S37_59567; ({ const Value t126489[] = {({ const Value t126490 = S37_59567; ({ const Value t126491[] = {TX(991), TX(766), TX(765)}; invoke(t126490, NM(959), SITE(85932), t126491, uint32_t(3)); }); }), ({ const Value t126492 = S37_59567; ({ const Value t126493[] = {TX(13), TX(9)}; invoke(t126492, NM(959), SITE(85933), t126493, uint32_t(2)); }); })}; invoke(t126488, NM(960), SITE(85934), t126489, uint32_t(2)); }); }); Value c2_59569 = ({ const Value t126494 = S37_59567; ({ const Value t126495[] = {TX(1323), ({ Value t126496 = get(a2_59568, NM(7), SITE(85935)); add(t126496, Value((num(get(a2_59568, NM(144), SITE(85936))) * 0.7))); }), Value((num(get(S37_59567, NM(138), SITE(85937))) - 0.05)), made(SHAPE(217), {({ const Value t126497 = S37_59567; ({ const Value t126498[] = {TX(6895), TX(960), TX(6757)}; invoke(t126497, NM(959), SITE(85938), t126498, uint32_t(3)); }); })})}; invoke(t126494, NM(967), SITE(85939), t126495, uint32_t(4)); }); });
(void)({ const Value t126499 = S37_59567; ({ const Value t126500[] = {({ const Value t126501 = Value(function(w9193, "", 0, {a2_59568, c2_59569}, 0)); call(t126501, undefined, nullptr, uint32_t(0)); })}; invoke(t126499, NM(342), SITE(85940), t126500, uint32_t(1)); }); });
(void)({ const Value t126502 = TX(1024); set(a2_59568, NM(143), t126502, SITE(85941)); t126502; });
(void)({ const double t126503 = 1.0; set(a2_59568, NM(682), Value(t126503), SITE(85942)); t126503; });
(void)(co_await Each{({ const Value t126504 = a2_59568; ({ const Value t126505[] = {get(S37_59567, NM(7), SITE(85943)), get(S37_59567, NM(138), SITE(85944)), made(SHAPE(213), {Value(true), Value(1.0)})}; invoke(t126504, NM(958), SITE(85945), t126505, uint32_t(3)); }); })});
if (truthy(({ const Value t126506 = S37_59567; ({ const Value t126507[] = {Value(0.6)}; invoke(t126506, NM(253), SITE(85946), t126507, uint32_t(1)); }); }))) {
{
(void)({ const Value t126508 = S37_59567; ({ const Value t126509[] = {TX(1324), Value((-22.0)), c2_59569}; invoke(t126508, NM(943), SITE(85947), t126509, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126510 = a2_59568; ({ const Value t126511[] = {TX(212), Value(3.0)}; invoke(t126510, NM(962), SITE(85948), t126511, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126512 = a2_59568; ({ const Value t126513[] = {TX(1325), ({ const Value t126514 = S37_59567; ({ const Value t126515[] = {Value(8.0), Value(16.0)}; invoke(t126514, NM(145), SITE(85949), t126515, uint32_t(2)); }); }), made(SHAPE(119), {TX(6896)})}; invoke(t126512, NM(962), SITE(85950), t126513, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126516 = a2_59568; ({ const Value t126517[] = {TX(212), Value(2.0)}; invoke(t126516, NM(962), SITE(85951), t126517, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t126518 = a2_59568; ({ const Value t126519[] = {TX(212), Value(3.0)}; invoke(t126518, NM(962), SITE(85952), t126519, uint32_t(2)); }); })});
}
(void)({ const Value t126520 = TX(1024); set(a2_59568, NM(143), t126520, SITE(85953)); t126520; });
(void)(co_await Each{({ const Value t126521 = a2_59568; ({ const Value t126522[] = {Value((equal(get(a2_59568, NM(130), SITE(85954)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(213), {Value(true), Value(1.0)})}; invoke(t126521, NM(964), SITE(85955), t126522, uint32_t(2)); }); })});
co_return undefined;
}
Value w9192(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9192(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 39996
Value w9298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(909), SITE(87335)), NM(886), SITE(87336));
}
// until 40127
static Sleeper g9315(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_59970 = c[0]; Value t128612 = c[1]; if (t128612.undef()) t128612 = Value(60.0); Value most_59971 = t128612; 
Value t_59972 = Value(0.0);
while ((!truthy(call(f3_59970, undefined, nullptr, uint32_t(0))) && less(t_59972, most_59971, 0))) {
(void)(t_59972 = ({ Value t128613 = t_59972; add(t128613, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// into 40176
static Sleeper g9330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_59982 = c.fn->held_()[0]; const Value g_59981 = c.fn->held_()[1]; Value a2_59989 = c[0]; Value t128665 = c[1]; if (t128665.undef()) t128665 = Value(0.0); Value seat3_59990 = t128665; 
(void)(co_await Each{({ const Value t128666 = a2_59989; ({ const Value t128667[] = {Value(({ Value t128668 = add(get(self, NM(7), SITE(87551)), Value(0.3)); (num(t128668) - (num(seat3_59990) * 0.9)); })), ({ Value t128669 = get(self, NM(114), SITE(87552)); add(t128669, Value((num(seat3_59990) * 0.05))); })}; invoke(t128666, NM(958), SITE(87553), t128667, uint32_t(2)); }); })});
(void)({ const Value t128670 = L3_59982; ({ const Value t128671[] = {(truthy(({ const Value t128672 = L3_59982; ({ const Value t128673[] = {Value(0.5)}; invoke(t128672, NM(253), SITE(87554), t128673, uint32_t(1)); }); })) ? TX(1169) : TX(1268)), Value((-14.0)), self}; invoke(t128670, NM(943), SITE(87555), t128671, uint32_t(3)); }); });
(void)({ const bool t128674 = true; set(a2_59989, NM(968), Value(t128674), SITE(87556)); t128674; });
if (!truthy(seat3_59990)) {
(void)({ const bool t128675 = true; set(g_59981, NM(1000), Value(t128675), SITE(87557)); t128675; });
}
co_return undefined;
}
Value w9330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// courier 40896
Value w9453(const Call& c) { Globals& G = *now_; (void)c;     Value K_60417 = c[0]; Value a2_60418 = c[1]; Value x_60419 = c[2]; Value y_60420 = c[3]; Value m3_60421 = c[4]; Value t_60422 = c[5]; Value line8_60423 = c[6]; 
Value P15_60424 = ({ const Value t129837[] = {K_60417, a2_60418, x_60419, y_60420, m3_60421, line8_60423}; call(G.pen2_1427, undefined, t129837, uint32_t(6)); });
(void)({ const Value t129838 = P15_60424; ({ const Value t129839[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6939)}; invoke(t129838, NM(277), SITE(88635), t129839, uint32_t(5)); }); });
for (Walk t129840(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t129840.next();) { Value q2_60425 = t129840.now();
(void)({ const Value t129841[] = {P15_60424, t_60422, q2_60425, Value(0.12)}; call(G.wheel3_1428, undefined, t129841, uint32_t(4)); });
}
(void)({ const Value t129842 = P15_60424; ({ const Value t129843[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t129844[] = {({ const Value t129845 = get(a2_60418, NM(170), SITE(88636)); truthy(t129845) ? t129845 : TX(6940); })}; call(t_60422, undefined, t129844, uint32_t(1)); })}; invoke(t129842, NM(306), SITE(88637), t129843, uint32_t(2)); }); });
(void)({ const Value t129846 = P15_60424; ({ const Value t129847[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t129848[] = {TX(6941)}; call(t_60422, undefined, t129848, uint32_t(1)); })}; invoke(t129846, NM(306), SITE(88638), t129847, uint32_t(2)); }); });
(void)({ const Value t129849 = P15_60424; ({ const Value t129850[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t129851[] = {TX(6942)}; call(t_60422, undefined, t129851, uint32_t(1)); }), Value(0.05)}; invoke(t129849, NM(49), SITE(88639), t129850, uint32_t(3)); }); });
(void)({ const Value t129852 = P15_60424; ({ const Value t129853[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_60423, Value(0.014)}; invoke(t129852, NM(49), SITE(88640), t129853, uint32_t(3)); }); });
(void)({ const Value t129854 = P15_60424; ({ const Value t129855[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t129856[] = {TX(1150)}; call(t_60422, undefined, t129856, uint32_t(1)); })}; invoke(t129854, NM(306), SITE(88641), t129855, uint32_t(2)); }); });
(void)({ const Value t129857 = P15_60424; ({ const Value t129858[] = {Value(0.4), Value(0.36), Value(0.03), TX(6943), Value(false)}; invoke(t129857, NM(261), SITE(88642), t129858, uint32_t(5)); }); });
return undefined;
}
// P9 41696
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value t_61001 = c[0]; 
return (truthy(({ const Value t131090 = t_61001; !truthy(t131090) ? t131090 : Value(G.DOM6_1438); })) ? ({ const Value t131089[] = {t_61001}; construct(global(NM(396), SITE(89434)), t131089, uint32_t(1)); }) : t_61001);
}
// function 42553
Value w9558(const Call& c) { (void)c;   const Value q2_61151 = c.fn->held_()[0]; const Value a2_61156 = c.fn->held_()[1]; const Value b_61157 = c.fn->held_()[2]; const Value K_61135 = c.fn->held_()[3]; const double T5_61162 = num(c.fn->held_()[4]);  Value x_61165 = c[0]; Value y_61166 = c[1]; 
return Value(({ double t131426 = f9557(x_61165, q2_61151, a2_61156, b_61157, K_61135, T5_61162); (t131426 - f9557(y_61166, q2_61151, a2_61156, b_61157, K_61135, T5_61162)); }));
}
// keeps 44317
Value w9612(const Call& c) { Globals& G = *now_; (void)c;     Value i_61423 = c[0]; Value p_61424 = c[1]; 
Value l_61425 = element(G.PAINTS_1500, i_61423);
return (truthy(l_61425) ? ({ Obj* t131855 = object(3); copyInto(t131855, p_61424); t131855->put(NM(226), get(element(l_61425, 0.0), NM(226), SITE(90008))); t131855->put(NM(578), get(element(l_61425, 0.0), NM(578), SITE(90009))); Value{t131855}; }) : p_61424);
}
// wear4 44325
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value i_61430 = c[0]; Value v_61431 = c[1]; 
(void)({ const Value t131875 = v_61431; put(G.mine2_1510, i_61430, t131875); t131875; });
return undefined;
}
// function 47571
Value w9672(const Call& c) { (void)c;     Value h4_61617 = c[0]; 
return ({ const Value t132264 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t132265[] = {Value(function(w9673, "", 1, {h4_61617}, 2))}; invoke(t132264, NM(16), SITE(90230), t132265, uint32_t(1)); }); });
}
// bottles 48973
Value w9730(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1775;
}
// wo 49579
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value x_62228 = c[0]; Value y_62229 = c[1]; 
return ({ const Value t133394[] = {G.G7_1615, x_62228, y_62229}; call(G.read2_1621, undefined, t133394, uint32_t(3)); });
}
// bank2 49751
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value l_62269 = c[0]; Value r_62270 = c[1]; Value x02_62271 = c[2]; Value x12_62272 = c[3]; Value foot8_62273 = c[4]; Value tall2_62274 = c[5]; Value n3_62275 = c[6]; 
{ double i_62276 = 0.0;
for (; less(Value(i_62276), n3_62275, 0); (i_62276 = (i_62276 + 1.0))) {
{
double u_62277 = (num(({ double t133453 = i_62276; add(Value(t133453), ({ const Value t133452[] = {Value(0.1), Value(0.9)}; call(r_62270, undefined, t133452, uint32_t(2)); })); })) / num(n3_62275)); double e_62278 = Jpow(std::sin((M_PI * num(({ const Value t133454[] = {Value(u_62277)}; call(G.clamp4_255, undefined, t133454, uint32_t(1)); })))), 0.55); double R4_62279 = ((num(tall2_62274) * (0.25 + (0.75 * Jpow(num(call(r_62270, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_62278)));
(void)({ const Value t133455 = l_62269; ({ const Value t133456[] = {listed({({ const Value t133457[] = {x02_62271, x12_62272, Value(u_62277)}; call(G.mix3_256, undefined, t133457, uint32_t(3)); }), add(foot8_62273, Value((R4_62279 * num(({ const Value t133458[] = {Value(0.15), Value(0.55)}; call(r_62270, undefined, t133458, uint32_t(2)); }))))), ({ const Value t133459[] = {Value((-0.05)), Value(0.12)}; call(r_62270, undefined, t133459, uint32_t(2)); }), Value(R4_62279)})}; invoke(t133455, NM(2), SITE(90719), t133456, uint32_t(1)); }); });
}
} }
return undefined;
}
// begin 50726
Value w9966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62825 = c[0]; 
Value dt_62826 = (equal(get(self, NM(153), SITE(90813)), null) ? Value(0.0) : ({ const Value t134189[] = {Value(({ Value t134190 = get(K_62825, NM(153), SITE(90811)); (num(t134190) - num(get(self, NM(153), SITE(90812)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_255, undefined, t134189, uint32_t(3)); }));
if (((!equal(get(self, NM(153), SITE(90814)), null) && !truthy(get(get(K_62825, NM(151), SITE(90815)), NM(954), SITE(90816)))) && (({ Value t134191 = get(K_62825, NM(153), SITE(90817)); (num(t134191) - num(get(self, NM(153), SITE(90818)))); }) > 0.4))) {
(void)({ const Value t134192 = add(get(self, NM(145), SITE(90819)), Value(24.0)); set(self, NM(2673), t134192, SITE(90820)); t134192; });
}
(void)({ const Value t134193 = get(K_62825, NM(153), SITE(90821)); set(self, NM(153), t134193, SITE(90822)); t134193; });
({ const Value t134194 = self; const Value t134196 = get(t134194, NM(145), SITE(90823)); const double t134197 = (num(t134196) + 1.0); set(t134194, NM(145), Value(t134197), SITE(90824)); t134197; });
const Value t134198 = K_62825; needObject(t134198); Value here3_62827 = get(t134198, NM(150), SITE(90825)); Value world_62828 = get(t134198, NM(149), SITE(90826)); Value s2_62829 = get(t134198, NM(78), SITE(90827)); Value st4_62830 = get(t134198, NM(151), SITE(90828)); Value sky2_62831 = get(t134198, NM(346), SITE(90829)); Value wind_62832 = ({ const Value t134199 = get(here3_62827, NM(344), SITE(90830)); !t134199.none() ? t134199 : Value(4.0); }); Value stay_62833 = get(st4_62830, NM(954), SITE(90831));
if (truthy(stay_62833)) {
{
Value go4_62836 = ({ const Value t134200[] = {Value(({ Value t134202 = get(stay_62833, NM(979), SITE(90832)); (num(t134202) - num(({ const Value t134201 = get(self, NM(979), SITE(90833)); !t134201.none() ? t134201 : get(stay_62833, NM(979), SITE(90834)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_255, undefined, t134200, uint32_t(3)); });
(void)({ const Value t134203 = get(stay_62833, NM(979), SITE(90835)); set(self, NM(979), t134203, SITE(90836)); t134203; });
(void)({ const Value t134208 = listed({Value(({ Value t134205 = ({ const Value t134204[] = {Value((3.0 + (num(wind_62832) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_255, undefined, t134204, uint32_t(3)); }); (num(t134205) * (truthy(double(i32(num(get(self, NM(136), SITE(90837)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t134206[] = {Value((num(({ const Value t134207 = get(here3_62827, NM(301), SITE(90838)); truthy(t134207) ? t134207 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_255, undefined, t134206, uint32_t(3)); })}); set(self, NM(1292), t134208, SITE(90839)); t134208; });
(void)({ const Value t134209 = get(self, NM(1229), SITE(90840)); const Value t134210 = Value(0.0); const Value t134211 = element(t134209, t134210); const Value t134212 = add(t134211, Value((num(go4_62836) * num(element(get(self, NM(1292), SITE(90841)), 0.0))))); put(t134209, t134210, t134212); t134212; });
(void)({ const Value t134213 = get(self, NM(1229), SITE(90842)); const Value t134214 = Value(1.0); const Value t134215 = element(t134213, t134214); const Value t134216 = add(t134215, Value((num(go4_62836) * num(({ const Value t134217[] = {Value((9.0 + (num(wind_62832) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_255, undefined, t134217, uint32_t(3)); }))))); put(t134213, t134214, t134216); t134216; });
(void)({ const Value t134218 = get(self, NM(1229), SITE(90843)); const Value t134219 = Value(2.0); const Value t134220 = element(t134218, t134219); const Value t134221 = add(t134220, Value((num(go4_62836) * num(({ const Value t134222[] = {Value((num(({ const Value t134223 = get(here3_62827, NM(301), SITE(90844)); truthy(t134223) ? t134223 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_255, undefined, t134222, uint32_t(3)); }))))); put(t134218, t134219, t134221); t134221; });
}
} else {
(void)({ const Value t134224 = get(self, NM(1229), SITE(90845)); const Value t134225 = Value(0.0); const Value t134226 = element(t134224, t134225); const Value t134227 = add(t134226, Value((num(dt_62826) * num(({ const Value t134228[] = {Value((num(({ const Value t134229 = get(here3_62827, NM(301), SITE(90846)); truthy(t134229) ? t134229 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_255, undefined, t134228, uint32_t(3)); }))))); put(t134224, t134225, t134227); t134227; });
}
if (!truthy(stay_62833)) {
(void)({ const Value t134230 = get(self, NM(1229), SITE(90847)); const Value t134231 = Value(1.0); const Value t134232 = element(t134230, t134231); const Value t134233 = add(t134232, Value((num(dt_62826) * num(({ const Value t134234[] = {Value((9.0 + (num(wind_62832) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_255, undefined, t134234, uint32_t(3)); }))))); put(t134230, t134231, t134233); t134233; });
}
Value W9_62834 = get(world_62828, NM(436), SITE(90848)); Value kind3_62835 = ({ const Value t134238 = ({ Value t134236; t134236 = ({ const Value t134237 = W9_62834; if (t134237.none()) goto L134235; get(t134237, NM(57), SITE(90849)); }); L134235: t134236; }); truthy(t134238) ? t134238 : TX(2); });
(void)({ const Value t134242 = ({ Value t134241 = made(SHAPE(1593), {get(get(world_62828, NM(79), SITE(90850)), NM(50), SITE(90851)), made(SHAPE(1594), {Value(function(w9967, "blend_", 1, {world_62828, s2_62829}, 2))}), get(world_62828, NM(136), SITE(90852)), s2_62829, get(st4_62830, NM(152), SITE(90853)), get(world_62828, NM(376), SITE(90854)), get(world_62828, NM(420), SITE(90855)), Value(({ Value t134239 = get(get(sky2_62831, NM(291), SITE(90856)), NM(349), SITE(90857)); (num(t134239) / G.RAD4_1659); }))}); f1811(here3_62827, t134241, ({ const Value t134240 = get(self, NM(120), SITE(90858)); truthy(t134240) ? t134240 : Value(object()); })); }); set(self, NM(120), t134242, SITE(90859)); t134242; });
(void)({ const Value t134243 = self; ({ const Value t134244[] = {kind3_62835, W9_62834, dt_62826, here3_62827}; invoke(t134243, NM(2950), SITE(90860), t134244, uint32_t(4)); }); });
if (truthy(get(st4_62830, NM(2951), SITE(90861)))) {
{
for (Keys t134245(get(get(self, NM(120), SITE(90862)), NM(125), SITE(90863))); t134245.next();) { Value k_62839 = t134245.now();
(void)({ const double t134246 = 0.0; put(get(get(self, NM(120), SITE(90864)), NM(125), SITE(90865)), k_62839, Value(t134246)); t134246; });
}
(void)({ Value t134251 = get(self, NM(120), SITE(90870)); ({ const double t134250 = ({ Value t134249 = get(self, NM(120), SITE(90868)); ({ const double t134248 = ({ const double t134247 = 0.0; set(get(self, NM(120), SITE(90866)), NM(1221), Value(t134247), SITE(90867)); t134247; }); set(t134249, NM(332), Value(t134248), SITE(90869)); t134248; }); }); set(t134251, NM(1185), Value(t134250), SITE(90871)); t134250; }); });
for (Keys t134252(get(st4_62830, NM(2951), SITE(90872))); t134252.next();) { Value k_62840 = t134252.now();
if (isIn(k_62840, get(self, NM(120), SITE(90873)))) {
(void)({ Value t134254 = get(self, NM(120), SITE(90875)); ({ const Value t134253 = element(get(st4_62830, NM(2951), SITE(90874)), k_62840); put(t134254, k_62840, t134253); t134253; }); });
} else {
(void)({ Value t134256 = get(get(self, NM(120), SITE(90877)), NM(125), SITE(90878)); ({ const Value t134255 = element(get(st4_62830, NM(2951), SITE(90876)), k_62840); put(t134256, k_62840, t134255); t134255; }); });
}
}
}
}
return undefined;
}
// pools 51840
Value w10015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63119 = c[0]; Value b_63120 = c[1]; 
Value pool4_63121 = get(get(self, NM(391), SITE(92031)), NM(1727), SITE(92032)); Value out10_63122 = Value(array());
if ((less(pool4_63121, Value(0.8), 0) || less(({ const Value t135406 = ({ Value t135404; t135404 = ({ const Value t135405 = get(self, NM(1307), SITE(92033)); if (t135405.none()) goto L135403; get(t135405, NM(2983), SITE(92034)); }); L135403: t135404; }); truthy(t135406) ? t135406 : Value(0.0); }), Value(0.5), 1))) {
return out10_63122;
}
{ double i_63123 = std::floor(({ double t135408 = (num(a2_63119) - 8.0); (t135408 / G.CELL8_1703); }));
for (; ({ double t135410 = i_63123; (t135410 <= std::floor(({ Value t135409 = add(b_63120, Value(8.0)); (num(t135409) / G.CELL8_1703); }))); }); (i_63123 = (i_63123 + 1.0))) {
{
Value q2_63124 = ({ const Value t135411 = get(self, NM(2973), SITE(92035)); ({ const Value t135412[] = {Value(i_63123)}; invoke(t135411, NM(196), SITE(92036), t135412, uint32_t(1)); }); });
if (({ Value t135413 = q2_63124; equal(t135413, ({ 0.0; undefined; })); })) {
{
(void)(q2_63124 = ({ const Value t135414 = self; ({ const Value t135415[] = {Value(i_63123)}; invoke(t135414, NM(1119), SITE(92037), t135415, uint32_t(1)); }); }));
if (less(get(get(self, NM(2973), SITE(92038)), NM(197), SITE(92039)), Value(400.0), 1)) {
(void)({ const Value t135416 = get(self, NM(2973), SITE(92040)); invoke(t135416, NM(198), SITE(92041), nullptr, uint32_t(0)); });
}
(void)({ const Value t135417 = get(self, NM(2973), SITE(92042)); ({ const Value t135418[] = {Value(i_63123), q2_63124}; invoke(t135417, NM(199), SITE(92043), t135418, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_63124) || less(pool4_63121, get(q2_63124, NM(1405), SITE(92044)), 2)) || less(({ Value t135419 = get(q2_63124, NM(78), SITE(92045)); add(t135419, get(q2_63124, NM(59), SITE(92046))); }), a2_63119, 0)) || less(Value(({ Value t135420 = get(q2_63124, NM(78), SITE(92047)); (num(t135420) - num(get(q2_63124, NM(59), SITE(92048)))); })), b_63120, 1))) {
continue;
}
double full_63125 = (Jround((20.0 * num(({ const Value t135421[] = {Value((num(pool4_63121) - num(get(q2_63124, NM(1405), SITE(92049))))), Value(0.0), Value(2.2)}; call(G.ease_258, undefined, t135421, uint32_t(3)); })))) / 20.0);
if (!equal(get(q2_63124, NM(553), SITE(92050)), Value(full_63125))) {
{
(void)({ const double t135422 = full_63125; set(q2_63124, NM(553), Value(t135422), SITE(92051)); t135422; });
(void)({ const double t135423 = (2.0 + (4.0 * full_63125)); set(q2_63124, NM(158), Value(t135423), SITE(92052)); t135423; });
double k_63126 = (0.58 + (0.42 * full_63125));
(void)({ Value t135427 = q2_63124; ({ const Value t135426 = ({ const Value t135424 = get(q2_63124, NM(840), SITE(92053)); ({ const Value t135425[] = {Value(function(w10016, "", 2, {Value(k_63126)}, 2))}; invoke(t135424, NM(16), SITE(92054), t135425, uint32_t(1)); }); }); set(t135427, NM(126), t135426, SITE(92055)); t135426; }); });
}
}
(void)({ const Value t135428 = out10_63122; ({ const Value t135429[] = {q2_63124}; invoke(t135428, NM(2), SITE(92056), t135429, uint32_t(1)); }); });
}
} }
return out10_63122;
}
// paint 52083
Value w10045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63232 = c[0]; Value z_63233 = c[1]; Value col_63234 = c[2]; Value t135668 = c[3]; if (t135668.undef()) t135668 = Value(1.0); Value a2_63235 = t135668; 
return ({ const Value t135669 = K_63232; ({ const Value t135670[] = {({ const Value t135671 = K_63232; ({ const Value t135672[] = {({ const Value t135673 = K_63232; ({ const Value t135674[] = {(less(z_63233, Value(52.0), 1) ? z_63233 : Value(0.0)), ({ const Value t135675 = get(K_63232, NM(191), SITE(92228)); ({ const Value t135676[] = {col_63234}; invoke(t135675, NM(296), SITE(92229), t135676, uint32_t(1)); }); })}; invoke(t135673, NM(312), SITE(92230), t135674, uint32_t(2)); }); }), get(get(K_63232, NM(191), SITE(92231)), NM(79), SITE(92232)), Value((0.3 * num(get(get(K_63232, NM(191), SITE(92233)), NM(223), SITE(92234)))))}; invoke(t135671, NM(263), SITE(92235), t135672, uint32_t(3)); }); }), a2_63235}; invoke(t135669, NM(262), SITE(92236), t135670, uint32_t(2)); }); });
}
// dwarf 52384
Value w10066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63368 = c[0]; Value P15_63369 = c[1]; Value y_63370 = c[2]; Value t136135 = c[3]; if (t136135.undef()) t136135 = Value(1.0); Value k_63371 = t136135; 
(void)({ const Value t136136 = c2_63368; invoke(t136136, NM(35), SITE(92580), nullptr, uint32_t(0)); });
(void)({ const Value t136137 = c2_63368; ({ const Value t136138[] = {Value(0.0), y_63370}; invoke(t136137, NM(200), SITE(92581), t136138, uint32_t(2)); }); });
(void)({ const Value t136139 = c2_63368; ({ const Value t136140[] = {k_63371, k_63371}; invoke(t136139, NM(175), SITE(92582), t136140, uint32_t(2)); }); });
(void)({ const Value t136142 = ({ const Value t136141[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_63369, undefined, t136141, uint32_t(1)); }); set(c2_63368, NM(27), t136142, SITE(92583)); t136142; });
(void)({ const Value t136143 = c2_63368; invoke(t136143, NM(179), SITE(92584), nullptr, uint32_t(0)); });
(void)({ const Value t136144 = c2_63368; ({ const Value t136145[] = {Value((-0.17)), Value(0.0)}; invoke(t136144, NM(186), SITE(92585), t136145, uint32_t(2)); }); });
(void)({ const Value t136146 = c2_63368; ({ const Value t136147[] = {Value((-0.14)), Value(0.32)}; invoke(t136146, NM(185), SITE(92586), t136147, uint32_t(2)); }); });
(void)({ const Value t136148 = c2_63368; ({ const Value t136149[] = {Value(0.12), Value(0.32)}; invoke(t136148, NM(185), SITE(92587), t136149, uint32_t(2)); }); });
(void)({ const Value t136150 = c2_63368; ({ const Value t136151[] = {Value(0.16), Value(0.0)}; invoke(t136150, NM(185), SITE(92588), t136151, uint32_t(2)); }); });
(void)({ const Value t136152 = c2_63368; invoke(t136152, NM(184), SITE(92589), nullptr, uint32_t(0)); });
(void)({ const Value t136153 = c2_63368; invoke(t136153, NM(181), SITE(92590), nullptr, uint32_t(0)); });
(void)({ const Value t136154 = c2_63368; invoke(t136154, NM(183), SITE(92591), nullptr, uint32_t(0)); });
(void)({ const Value t136156 = ({ const Value t136155[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_63369, undefined, t136155, uint32_t(1)); }); set(c2_63368, NM(27), t136156, SITE(92592)); t136156; });
(void)({ const Value t136157 = c2_63368; invoke(t136157, NM(179), SITE(92593), nullptr, uint32_t(0)); });
(void)({ const Value t136158 = c2_63368; ({ const Value t136159[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_1719)}; invoke(t136158, NM(195), SITE(92594), t136159, uint32_t(5)); }); });
(void)({ const Value t136160 = c2_63368; invoke(t136160, NM(181), SITE(92595), nullptr, uint32_t(0)); });
(void)({ const Value t136162 = ({ const Value t136161[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_63369, undefined, t136161, uint32_t(1)); }); set(c2_63368, NM(27), t136162, SITE(92596)); t136162; });
(void)({ const Value t136163 = c2_63368; invoke(t136163, NM(179), SITE(92597), nullptr, uint32_t(0)); });
(void)({ const Value t136164 = c2_63368; ({ const Value t136165[] = {Value((-0.06)), Value(0.38)}; invoke(t136164, NM(186), SITE(92598), t136165, uint32_t(2)); }); });
(void)({ const Value t136166 = c2_63368; ({ const Value t136167[] = {Value(0.12), Value(0.4)}; invoke(t136166, NM(185), SITE(92599), t136167, uint32_t(2)); }); });
(void)({ const Value t136168 = c2_63368; ({ const Value t136169[] = {Value(0.07), Value(0.2)}; invoke(t136168, NM(185), SITE(92600), t136169, uint32_t(2)); }); });
(void)({ const Value t136170 = c2_63368; invoke(t136170, NM(184), SITE(92601), nullptr, uint32_t(0)); });
(void)({ const Value t136171 = c2_63368; invoke(t136171, NM(181), SITE(92602), nullptr, uint32_t(0)); });
(void)({ const Value t136173 = ({ const Value t136172[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_63369, undefined, t136172, uint32_t(1)); }); set(c2_63368, NM(27), t136173, SITE(92603)); t136173; });
(void)({ const Value t136174 = c2_63368; invoke(t136174, NM(179), SITE(92604), nullptr, uint32_t(0)); });
(void)({ const Value t136175 = c2_63368; ({ const Value t136176[] = {Value((-0.12)), Value(0.44)}; invoke(t136175, NM(186), SITE(92605), t136176, uint32_t(2)); }); });
(void)({ const Value t136177 = c2_63368; ({ const Value t136178[] = {Value(0.13), Value(0.44)}; invoke(t136177, NM(185), SITE(92606), t136178, uint32_t(2)); }); });
(void)({ const Value t136179 = c2_63368; ({ const Value t136180[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t136179, NM(242), SITE(92607), t136180, uint32_t(4)); }); });
(void)({ const Value t136181 = c2_63368; invoke(t136181, NM(184), SITE(92608), nullptr, uint32_t(0)); });
(void)({ const Value t136182 = c2_63368; invoke(t136182, NM(181), SITE(92609), nullptr, uint32_t(0)); });
(void)({ const Value t136183 = c2_63368; invoke(t136183, NM(183), SITE(92610), nullptr, uint32_t(0)); });
(void)({ const Value t136184 = c2_63368; invoke(t136184, NM(179), SITE(92611), nullptr, uint32_t(0)); });
(void)({ const Value t136185 = c2_63368; ({ const Value t136186[] = {Value(0.1), Value(0.24)}; invoke(t136185, NM(186), SITE(92612), t136186, uint32_t(2)); }); });
(void)({ const Value t136187 = c2_63368; ({ const Value t136188[] = {Value(0.62), Value(0.56)}; invoke(t136187, NM(185), SITE(92613), t136188, uint32_t(2)); }); });
(void)({ const Value t136189 = c2_63368; ({ const Value t136190[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t136189, NM(242), SITE(92614), t136190, uint32_t(4)); }); });
(void)({ const Value t136191 = c2_63368; invoke(t136191, NM(183), SITE(92615), nullptr, uint32_t(0)); });
(void)({ const Value t136192 = c2_63368; invoke(t136192, NM(40), SITE(92616), nullptr, uint32_t(0)); });
return undefined;
}
// flood 53448
Value w10155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63984 = c[0]; Value R4_63985 = c[1]; 
const Value t137712 = K_63984; needObject(t137712); Value c2_63986 = get(t137712, NM(159), SITE(93883)); Value css12_63987 = get(t137712, NM(262), SITE(93884)); Value mixc17_63988 = get(t137712, NM(263), SITE(93885)); Value L3_63989 = get(t137712, NM(191), SITE(93886)); Value PX_63990 = get(t137712, NM(322), SITE(93887)); Value PY_63991 = get(t137712, NM(323), SITE(93888)); Value world_63992 = get(t137712, NM(149), SITE(93889)); Value f3_63993 = get(t137712, NM(201), SITE(93890)); Value dz_63994 = get(t137712, NM(313), SITE(93891)); Value WHITE34_63995 = get(t137712, NM(1064), SITE(93892)); Value time_63996 = get(t137712, NM(153), SITE(93893)); Value l_63997 = ({ const Value t137715 = ({ const Value t137713 = get(self, NM(813), SITE(93894)); ({ const Value t137714[] = {Value((num(get(K_63984, NM(147), SITE(93895))) - 90.0)), add(get(K_63984, NM(148), SITE(93896)), Value(90.0))}; invoke(t137713, NM(1891), SITE(93897), t137714, uint32_t(2)); }); }); set(self, NM(1890), t137715, SITE(93898)); t137715; });
if (!truthy(lengthOf(l_63997, SITE(93899)))) {
return undefined;
}
for (Walk t137716(l_63997); t137716.next();) { Value q2_63998 = t137716.now();
{
if ((({ Value t137717 = get(q2_63998, NM(533), SITE(93900)); less(t137717, get(K_63984, NM(147), SITE(93901)), 0); }) || ({ Value t137718 = get(q2_63998, NM(130), SITE(93902)); less(t137718, get(K_63984, NM(148), SITE(93903)), 1); }))) {
continue;
}
Value back5_63999 = add(get(R4_63985, NM(1507), SITE(93904)), Value(9.0)); double low9_64000 = 23.0; Value y02_64001 = ({ const Value t137719[] = {get(q2_63998, NM(13), SITE(93905)), back5_63999}; call(PY_63991, undefined, t137719, uint32_t(2)); }); Value y12_64002 = ({ const Value t137720[] = {get(q2_63998, NM(13), SITE(93906)), Value(low9_64000)}; call(PY_63991, undefined, t137720, uint32_t(2)); }); Value g_64003 = ({ const Value t137721 = c2_63986; ({ const Value t137722[] = {Value(0.0), y02_64001, Value(0.0), y12_64002}; invoke(t137721, NM(294), SITE(93907), t137722, uint32_t(4)); }); }); Value mud_64004 = ({ const Value t137723[] = {({ const Value t137724 = L3_63989; ({ const Value t137725[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t137724, NM(296), SITE(93908), t137725, uint32_t(1)); }); }), get(L3_63989, NM(302), SITE(93909)), Value(0.3)}; call(mixc17_63988, undefined, t137723, uint32_t(3)); });
(void)({ const Value t137726 = g_64003; ({ const Value t137727[] = {Value(0.0), ({ const Value t137728[] = {({ const Value t137729[] = {get(L3_63989, NM(302), SITE(93910)), WHITE34_63995, Value((0.12 * num(get(L3_63989, NM(292), SITE(93911)))))}; call(mixc17_63988, undefined, t137729, uint32_t(3)); }), Value(0.95)}; call(css12_63987, undefined, t137728, uint32_t(2)); })}; invoke(t137726, NM(45), SITE(93912), t137727, uint32_t(2)); }); });
(void)({ const Value t137730 = g_64003; ({ const Value t137731[] = {Value(0.45), ({ const Value t137732[] = {({ const Value t137733[] = {mud_64004, get(L3_63989, NM(302), SITE(93913)), Value(0.45)}; call(mixc17_63988, undefined, t137733, uint32_t(3)); }), Value(0.94)}; call(css12_63987, undefined, t137732, uint32_t(2)); })}; invoke(t137730, NM(45), SITE(93914), t137731, uint32_t(2)); }); });
(void)({ const Value t137734 = g_64003; ({ const Value t137735[] = {Value(0.66), ({ const Value t137736[] = {mud_64004, Value(0.88)}; call(css12_63987, undefined, t137736, uint32_t(2)); })}; invoke(t137734, NM(45), SITE(93915), t137735, uint32_t(2)); }); });
(void)({ const Value t137737 = g_64003; ({ const Value t137738[] = {Value(1.0), ({ const Value t137739[] = {mud_64004, Value(0.0)}; call(css12_63987, undefined, t137739, uint32_t(2)); })}; invoke(t137737, NM(45), SITE(93916), t137738, uint32_t(2)); }); });
Value a2_64005 = get(q2_63998, NM(130), SITE(93917)); Value b_64006 = get(q2_63998, NM(533), SITE(93918)); double e_64007 = 5.0;
(void)({ const Value t137740 = c2_63986; invoke(t137740, NM(179), SITE(93919), nullptr, uint32_t(0)); });
(void)({ const Value t137741 = c2_63986; ({ const Value t137742[] = {({ const Value t137743[] = {a2_64005, Value(32.0)}; call(PX_63990, undefined, t137743, uint32_t(2)); }), ({ const Value t137744[] = {get(q2_63998, NM(13), SITE(93920)), Value(32.0)}; call(PY_63991, undefined, t137744, uint32_t(2)); })}; invoke(t137741, NM(186), SITE(93921), t137742, uint32_t(2)); }); });
(void)({ const Value t137745 = c2_63986; ({ const Value t137746[] = {({ const Value t137747[] = {add(a2_64005, Value(e_64007)), back5_63999}; call(PX_63990, undefined, t137747, uint32_t(2)); }), y02_64001, ({ const Value t137748[] = {add(a2_64005, Value((e_64007 * 3.0))), back5_63999}; call(PX_63990, undefined, t137748, uint32_t(2)); }), y02_64001}; invoke(t137745, NM(242), SITE(93922), t137746, uint32_t(4)); }); });
(void)({ const Value t137749 = c2_63986; ({ const Value t137750[] = {({ const Value t137751[] = {Value((num(b_64006) - (e_64007 * 3.0))), back5_63999}; call(PX_63990, undefined, t137751, uint32_t(2)); }), y02_64001}; invoke(t137749, NM(185), SITE(93923), t137750, uint32_t(2)); }); });
(void)({ const Value t137752 = c2_63986; ({ const Value t137753[] = {({ const Value t137754[] = {Value((num(b_64006) - e_64007)), back5_63999}; call(PX_63990, undefined, t137754, uint32_t(2)); }), y02_64001, ({ const Value t137755[] = {b_64006, Value(32.0)}; call(PX_63990, undefined, t137755, uint32_t(2)); }), ({ const Value t137756[] = {get(q2_63998, NM(13), SITE(93924)), Value(32.0)}; call(PY_63991, undefined, t137756, uint32_t(2)); })}; invoke(t137752, NM(242), SITE(93925), t137753, uint32_t(4)); }); });
(void)({ const Value t137757 = c2_63986; ({ const Value t137758[] = {({ const Value t137759[] = {Value((num(b_64006) - e_64007)), Value(low9_64000)}; call(PX_63990, undefined, t137759, uint32_t(2)); }), y12_64002, ({ const Value t137760[] = {Value((num(b_64006) - (e_64007 * 3.0))), Value(low9_64000)}; call(PX_63990, undefined, t137760, uint32_t(2)); }), y12_64002}; invoke(t137757, NM(242), SITE(93926), t137758, uint32_t(4)); }); });
(void)({ const Value t137761 = c2_63986; ({ const Value t137762[] = {({ const Value t137763[] = {add(a2_64005, Value((e_64007 * 3.0))), Value(low9_64000)}; call(PX_63990, undefined, t137763, uint32_t(2)); }), y12_64002}; invoke(t137761, NM(185), SITE(93927), t137762, uint32_t(2)); }); });
(void)({ const Value t137764 = c2_63986; ({ const Value t137765[] = {({ const Value t137766[] = {add(a2_64005, Value(e_64007)), Value(low9_64000)}; call(PX_63990, undefined, t137766, uint32_t(2)); }), y12_64002, ({ const Value t137767[] = {a2_64005, Value(32.0)}; call(PX_63990, undefined, t137767, uint32_t(2)); }), ({ const Value t137768[] = {get(q2_63998, NM(13), SITE(93928)), Value(32.0)}; call(PY_63991, undefined, t137768, uint32_t(2)); })}; invoke(t137764, NM(242), SITE(93929), t137765, uint32_t(4)); }); });
(void)({ const Value t137769 = g_64003; set(c2_63986, NM(27), t137769, SITE(93930)); t137769; });
(void)({ const Value t137770 = c2_63986; invoke(t137770, NM(181), SITE(93931), nullptr, uint32_t(0)); });
(void)({ const Value t137771 = c2_63986; invoke(t137771, NM(179), SITE(93932), nullptr, uint32_t(0)); });
{ double i_64008 = 0.0;
for (; (i_64008 < 26.0); (i_64008 = (i_64008 + 1.0))) {
{
Value z_64009 = ({ const Value t137773[] = {Value((low9_64000 + 1.0)), Value((num(back5_63999) - 1.0)), ({ const Value t137774[] = {Value(5.0), Value(i_64008)}; call(G.hash_259, undefined, t137774, uint32_t(2)); })}; call(G.mix3_256, undefined, t137773, uint32_t(3)); }); Value X_64010 = ({ Value t137778 = ({ const Value t137775[] = {add(a2_64005, Value(6.0)), Value((num(b_64006) - 6.0)), ({ const Value t137776[] = {Value(6.0), Value(i_64008)}; call(G.hash_259, undefined, t137776, uint32_t(2)); })}; call(G.mix3_256, undefined, t137775, uint32_t(3)); }); add(t137778, Value((std::sin(({ double t137777 = (num(time_63996) * 0.7); (t137777 + i_64008); })) * 0.8))); }); double w_64011 = ({ double t137780 = ((0.5 + (1.4 * num(({ const Value t137779[] = {Value(7.0), Value(i_64008)}; call(G.hash_259, undefined, t137779, uint32_t(2)); })))) * num(f3_63993)); (t137780 / num(add(z_64009, dz_63994))); }); Value x_64012 = ({ const Value t137781[] = {X_64010, z_64009}; call(PX_63990, undefined, t137781, uint32_t(2)); }); Value y_64013 = ({ const Value t137782[] = {get(q2_63998, NM(13), SITE(93933)), z_64009}; call(PY_63991, undefined, t137782, uint32_t(2)); });
(void)({ const Value t137783 = c2_63986; ({ const Value t137784[] = {Value((num(x_64012) - w_64011)), y_64013}; invoke(t137783, NM(186), SITE(93934), t137784, uint32_t(2)); }); });
(void)({ const Value t137785 = c2_63986; ({ const Value t137786[] = {x_64012, Value((num(y_64013) - 0.9)), add(x_64012, Value(w_64011)), y_64013}; invoke(t137785, NM(242), SITE(93935), t137786, uint32_t(4)); }); });
}
} }
(void)({ const Value t137789 = ({ const Value t137787[] = {({ const Value t137788[] = {get(L3_63989, NM(302), SITE(93936)), WHITE34_63995, Value(0.5)}; call(mixc17_63988, undefined, t137788, uint32_t(3)); }), Value(0.4)}; call(css12_63987, undefined, t137787, uint32_t(2)); }); set(c2_63986, NM(178), t137789, SITE(93937)); t137789; });
(void)({ const double t137790 = 0.8; set(c2_63986, NM(182), Value(t137790), SITE(93938)); t137790; });
(void)({ const Value t137791 = c2_63986; invoke(t137791, NM(183), SITE(93939), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// p 54024
Value w10195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64568 = c[0]; Value f3_64569 = c[1]; Value t138674 = c[2]; if (t138674.undef()) t138674 = Value(1.0); Value s2_64570 = t138674; Value lw_64571 = c[3]; 
Value x_64572 = get(self, NM(7), SITE(94688));
(void)({ const Value t138675 = x_64572; invoke(t138675, NM(179), SITE(94689), nullptr, uint32_t(0)); });
(void)({ const Value t138676 = q2_64568; ({ const Value t138677[] = {Value(function(w10196, "", 2, {x_64572}, 2))}; invoke(t138676, NM(21), SITE(94690), t138677, uint32_t(1)); }); });
(void)({ const Value t138678 = x_64572; invoke(t138678, NM(184), SITE(94691), nullptr, uint32_t(0)); });
if (truthy(f3_64569)) {
{
(void)({ const Value t138679 = f3_64569; set(x_64572, NM(27), t138679, SITE(94692)); t138679; });
(void)({ const Value t138680 = x_64572; invoke(t138680, NM(181), SITE(94693), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138681 = self; ({ const Value t138682[] = {s2_64570, lw_64571}; invoke(t138681, NM(268), SITE(94694), t138682, uint32_t(2)); }); });
return undefined;
}
// pegboard 54458
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value p_64755 = c[0]; Value t139144 = c[1]; if (t139144.undef()) t139144 = Value(object()); Value s2_64756 = t139144; 
(void)({ const Value t139145 = p_64755; ({ const Value t139146[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7179)}; invoke(t139145, NM(157), SITE(94953), t139146, uint32_t(5)); }); });
if (less(get(p_64755, NM(163), SITE(94954)), Value(40.0), 1)) {
{ double a2_64757 = 0.06;
for (; (a2_64757 < 1.24); (void)(a2_64757 = (a2_64757 + 0.08))) {
{ double b_64758 = 0.06;
for (; (b_64758 < 0.76); (void)(b_64758 = (b_64758 + 0.08))) {
(void)({ const Value t139149 = p_64755; ({ const Value t139150[] = {Value(a2_64757), Value(b_64758), Value(0.012), Value(0.012), TX(7180), Value(0.0)}; invoke(t139149, NM(157), SITE(94955), t139150, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t139151 = G.SPAN_1777; ({ const Value t139152[] = {Value(function(w10240, "", 2, {s2_64756, p_64755}, 2))}; invoke(t139151, NM(21), SITE(94956), t139152, uint32_t(1)); }); });
(void)({ const Value t139153 = p_64755; ({ const Value t139154[] = {TX(7181), TX(7182), TX(1730), Value(0.02)}; invoke(t139153, NM(247), SITE(94957), t139154, uint32_t(4)); }); });
(void)({ const Value t139155 = p_64755; ({ const Value t139156[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1747, Value(0.03)}; invoke(t139155, NM(203), SITE(94958), t139156, uint32_t(3)); }); });
(void)({ const Value t139157 = p_64755; ({ const Value t139158[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4153), Value(0.035)}; invoke(t139157, NM(203), SITE(94959), t139158, uint32_t(3)); }); });
(void)({ const Value t139159 = p_64755; ({ const Value t139160[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1745, Value(0.014)}; invoke(t139159, NM(203), SITE(94960), t139160, uint32_t(3)); }); });
(void)({ const Value t139161 = p_64755; ({ const Value t139162[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4056), Value(0.035)}; invoke(t139161, NM(203), SITE(94961), t139162, uint32_t(3)); }); });
(void)({ const Value t139163 = p_64755; ({ const Value t139164[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1745, Value(0.014)}; invoke(t139163, NM(203), SITE(94962), t139164, uint32_t(3)); }); });
(void)({ const Value t139165 = p_64755; ({ const Value t139166[] = {TX(7183), Value(0.0), G.BLACK5_1750, Value(0.02)}; invoke(t139165, NM(247), SITE(94963), t139166, uint32_t(4)); }); });
(void)({ const Value t139167 = p_64755; ({ const Value t139168[] = {TX(7184), Value(0.0), G.STEEL3_1745, Value(0.018)}; invoke(t139167, NM(247), SITE(94964), t139168, uint32_t(4)); }); });
return undefined;
}
// function 54942
Value w10307(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_64931 = c.fn->held_()[0];  Value p4_64943 = c[0]; 
double y_64944 = (-num(get(G17_64931, NM(157), SITE(95266))));
(void)({ const Value t139710 = p4_64943; ({ const Value t139711[] = {glue({TX(7301), Value((y_64944 + 0.93)), TX(7302), Value((y_64944 + 0.985)), TX(7303), Value((y_64944 + 1.03)), TX(7304), Value((y_64944 + 1.032)), TX(7305), Value((y_64944 + 1.012)), TX(7306), Value((y_64944 + 1.0)), TX(7307), Value((y_64944 + 0.94)), TX(7308), Value((y_64944 + 0.83)), TX(7309), Value((y_64944 + 0.9)), TX(3777)}), TX(7310), G.INK5_1809, Value(0.01)}; invoke(t139710, NM(247), SITE(95267), t139711, uint32_t(4)); }); });
(void)({ const Value t139712 = p4_64943; ({ const Value t139713[] = {glue({TX(7311), Value((y_64944 + 1.012)), TX(7312), Value((y_64944 + 1.022)), TX(7313), Value((y_64944 + 1.021)), TX(7305), Value((y_64944 + 1.001)), TX(7314), Value((y_64944 + 0.994)), TX(7315), Value((y_64944 + 0.97))}), Value(0.0), TX(7316), Value(0.009)}; invoke(t139712, NM(247), SITE(95268), t139713, uint32_t(4)); }); });
for (Walk t139714(listed({Value(1.96), Value(2.04), Value(2.12)})); t139714.next();) { Value x_64945 = t139714.now();
(void)({ const Value t139715 = p4_64943; ({ const Value t139716[] = {listed({listed({x_64945, Value((y_64944 + 0.975))}), listed({add(x_64945, Value(0.05)), Value((y_64944 + 0.97))})}), TX(5632), Value(0.012)}; invoke(t139715, NM(203), SITE(95269), t139716, uint32_t(3)); }); });
}
return undefined;
}
// clear 57060
Value w10432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t140753(get(self, NM(264), SITE(95918))); t140753.next();) { const Value t140754 = listOf(t140753.now()); Value k_65489 = element(t140754, 0.0); Value e_65490 = element(t140754, 1.0);
(void)({ const Value t140755 = self; ({ const Value t140756[] = {k_65489, e_65490}; invoke(t140755, NM(953), SITE(95919), t140756, uint32_t(2)); }); });
}
return undefined;
}
// set3 57889
Value w10494(const Call& c) { (void)c;     Value n3_65937 = c[0]; Value f3_65938 = c[1]; 
return ({ const Value t141647 = global(NM(174), SITE(96488)); ({ const Value t141648[] = {made(SHAPE(12), {n3_65937}), Value(function(w10495, "", 2, {f3_65938}, 2))}; invoke(t141647, NM(130), SITE(96489), t141648, uint32_t(2)); }); });
}
// r 64140
Value f10676(Value n3_67020, Value o_67009) { Globals& G = *now_; 
return ({ const Value t144422[] = {get(o_67009, NM(136), SITE(98160)), n3_67020}; call(G.hash_259, undefined, t144422, uint32_t(2)); });
}
Value w10676(const Call& c) { (void)c; const Value o_67009 = c.fn->held_()[0]; return Value(f10676(c[0], o_67009)); }
// flagthrower 64787
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value K_67259 = c[0]; Value q2_67260 = c[1]; Value T5_67261 = c[2]; 
if (!truthy(({ const Value t144855[] = {K_67259}; call(G.out4_2108, undefined, t144855, uint32_t(1)); }))) {
return undefined;
}
double u_67262 = (Jmod(num(get(K_67259, NM(153), SITE(98453))), 4.2) / 4.2); double up6_67263 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_67262 * 1.3)) * M_PI))))); double t_67264 = (num(get(K_67259, NM(153), SITE(98454))) * 7.0); Value P15_67265 = f139(K_67259, T5_67261, undefined); double s2_67266 = 0.6;
(void)({ const Value t144856[] = {K_67259, q2_67260, Value(0.0), made(SHAPE(1663), {TX(1063), Value(1.0), TX(6741), TX(7530)})}; call(G.one3_2111, undefined, t144856, uint32_t(4)); });

(void)({ const Value t144857 = P15_67265; ({ const Value t144858[] = {listed({f10743((-s2_67266), (-s2_67266), t_67264, up6_67263), f10743(s2_67266, (-s2_67266), t_67264, up6_67263), f10743(s2_67266, s2_67266, t_67264, up6_67263), f10743((-s2_67266), s2_67266, t_67264, up6_67263)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t144857, NM(274), SITE(98455), t144858, uint32_t(2)); }); });
(void)({ const Value t144859 = P15_67265; ({ const Value t144860[] = {listed({f10743((-0.13), (-0.4), t_67264, up6_67263), f10743(0.13, (-0.4), t_67264, up6_67263), f10743(0.13, 0.4, t_67264, up6_67263), f10743((-0.13), 0.4, t_67264, up6_67263)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t144859, NM(274), SITE(98456), t144860, uint32_t(3)); }); });
(void)({ const Value t144861 = P15_67265; ({ const Value t144862[] = {listed({f10743((-0.4), (-0.13), t_67264, up6_67263), f10743(0.4, (-0.13), t_67264, up6_67263), f10743(0.4, 0.13, t_67264, up6_67263), f10743((-0.4), 0.13, t_67264, up6_67263)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t144861, NM(274), SITE(98457), t144862, uint32_t(3)); }); });
{ double e_67270 = 0.0;
for (; (e_67270 < 4.0); (e_67270 = (e_67270 + 1.0))) {
(void)({ const Value t144864[] = {K_67259, q2_67260, Value((4.0 + e_67270)), made(SHAPE(210), {Value((-1.0))}), Value((e_67270 + 1.0))}; call(G.one3_2111, undefined, t144864, uint32_t(5)); });
} }
return undefined;
}
// species 65122
Value w10778(const Call& c) { (void)c;     Value r_67427 = c[0]; 
return (less(r_67427, Value(0.4), 0) ? listed({TX(119), Value(10.0), Value(20.0)}) : (less(r_67427, Value(0.85), 0) ? listed({TX(91), Value(6.0), Value(12.0)}) : listed({TX(97), Value(1.2), Value(2.4)})));
}
// r 67947
Value f11029(Value n3_68699, Value sd_68686, Value key7_68683, Box* i_68691) { Globals& G = *now_; 
return ({ const Value t148467[] = {sd_68686, add(key7_68683, n3_68699), i_68691->v}; call(G.hash_259, undefined, t148467, uint32_t(3)); });
}
Value w11029(const Call& c) { (void)c; const Value sd_68686 = c.fn->held_()[0]; const Value key7_68683 = c.fn->held_()[1]; Box* i_68691 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f11029(c[0], sd_68686, key7_68683, i_68691)); }
// species 68413
Value w11057(const Call& c) { (void)c;     Value r_68745 = c[0]; Value d_68746 = c[1]; Value H6_68747 = c[2]; 
return (less(r_68745, Value(0.66), 0) ? listed({TX(7873), Value(9.0), Value(19.0)}) : (less(r_68745, Value(0.84), 0) ? listed({TX(119), Value(9.0), Value(20.0)}) : (less(r_68745, Value(0.92), 0) ? listed({TX(1920), Value(0.4), Value(1.0)}) : listed({TX(124), Value(0.7), Value(2.6)}))));
}
// tint4 69585
Value f11146(Value e_69209, Value K_69190, Value water5_69198, Value d_69195) { Globals& G = *now_; 
return ({ const Value t149554 = K_69190; ({ const Value t149555[] = {water5_69198, ({ const Value t149556 = K_69190; ({ const Value t149557[] = {({ const Value t149558[] = {K_69190, add(e_69209, Value(1.0)), Value(15.0)}; call(G.hue2_2230, undefined, t149558, uint32_t(3)); }), G.WHITE2_458, Value(0.16)}; invoke(t149556, NM(263), SITE(101281), t149557, uint32_t(3)); }); }), Value((0.86 * num(d_69195)))}; invoke(t149554, NM(263), SITE(101282), t149555, uint32_t(3)); }); });
}
// sheepwagon 69990
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value K_69424 = c[0]; Value i_69425 = c[1]; Value T5_69426 = c[2]; 
Value P15_69427 = ({ const Value t150234[] = {K_69424, T5_69426}; call(G.kit3_2296, undefined, t150234, uint32_t(2)); });
(void)({ const Value t150235 = P15_69427; ({ const Value t150236[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t150235, NM(112), SITE(101719), t150236, uint32_t(5)); }); });
(void)({ const Value t150237 = P15_69427; ({ const Value t150238[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t150237, NM(274), SITE(101720), t150238, uint32_t(2)); }); });
(void)({ const Value t150239 = P15_69427; ({ const Value t150240[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t150239, NM(275), SITE(101721), t150240, uint32_t(3)); }); });
(void)({ const Value t150241 = P15_69427; ({ const Value t150242[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_69425, NM(136), SITE(101722)), made(SHAPE(454), {Value(1.0)})}; invoke(t150241, NM(283), SITE(101723), t150242, uint32_t(10)); }); });
for (Walk t150243(listed({Value((-1.6)), Value(1.6)})); t150243.next();) { Value a2_69428 = t150243.now();
{
(void)({ const Value t150244 = P15_69427; ({ const Value t150245[] = {a2_69428, Value(0.6), Value(0.6), null}; invoke(t150244, NM(261), SITE(101724), t150245, uint32_t(4)); }); });
(void)({ const Value t150246 = P15_69427; ({ const Value t150247[] = {({ const Value t150248 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150249[] = {Value(function(w11182, "", 1, {a2_69428}, 2))}; invoke(t150248, NM(16), SITE(101725), t150249, uint32_t(1)); }); }), get(P15_69427, NM(268), SITE(101726)), Value(0.9)}; invoke(t150246, NM(275), SITE(101727), t150247, uint32_t(3)); }); });
}
}
(void)({ const Value t150250 = P15_69427; ({ const Value t150251[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_69427, NM(268), SITE(101728))}; invoke(t150250, NM(112), SITE(101729), t150251, uint32_t(5)); }); });
if (less(get(get(K_69424, NM(150), SITE(101730)), NM(134), SITE(101731)), Value(14.0), 0)) {
(void)({ const Value t150252 = P15_69427; ({ const Value t150253[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t150252, NM(289), SITE(101732), t150253, uint32_t(7)); }); });
}
(void)({ const Value t150254 = K_69424; ({ const Value t150255[] = {({ Obj* t150256 = object(4); copyInto(t150256, i_69425); t150256->put(NM(78), add(get(i_69425, NM(78), SITE(101733)), Value(22.0))); t150256->put(NM(140), get(i_69425, NM(136), SITE(101734))); t150256->put(NM(157), get(T5_69426, NM(157), SITE(101735))); Value{t150256}; }), TX(1336), made(SHAPE(1308), {Value(14.0), Value(22.0)})}; invoke(t150254, NM(1482), SITE(101736), t150255, uint32_t(3)); }); });
if (truthy(({ const Value t150257[] = {K_69424}; call(G.day6_2297, undefined, t150257, uint32_t(1)); }))) {
{
(void)({ const Value t150258 = K_69424; ({ const Value t150259[] = {Value((num(get(i_69425, NM(78), SITE(101737))) - 5.0)), get(i_69425, NM(138), SITE(101738)), ({ Obj* t150260 = object(4); copyInto(t150260, ({ const Value t150261 = K_69424; ({ const Value t150262[] = {get(i_69425, NM(136), SITE(101739))}; invoke(t150261, NM(378), SITE(101740), t150262, uint32_t(1)); }); })); t150260->put(NM(58), TX(1038)); t150260->put(NM(103), Value(2.0)); t150260->put(NM(144), Value(1.0)); Value{t150260}; })}; invoke(t150258, NM(156), SITE(101741), t150259, uint32_t(3)); }); });
(void)({ const Value t150263 = K_69424; ({ const Value t150264[] = {TX(608), Value((num(get(i_69425, NM(78), SITE(101742))) - 3.6)), get(i_69425, NM(138), SITE(101743)), made(SHAPE(1707), {Value(1.0), TX(7929), Value((num(get(K_69424, NM(153), SITE(101744))) * 5.0))})}; invoke(t150263, NM(986), SITE(101745), t150264, uint32_t(4)); }); });
}
}
return undefined;
}
// function 70403
Value w11219(const Call& c) { (void)c;   const Value K_69673 = c.fn->held_()[0]; const Value i_69674 = c.fn->held_()[1];  Value X_69681 = c[0]; 
return ({ const Value t150962 = get(K_69673, NM(79), SITE(102125)); ({ const Value t150963[] = {X_69681, Value((num(get(i_69674, NM(138), SITE(102126))) - 1.0))}; invoke(t150962, NM(54), SITE(102127), t150963, uint32_t(2)); }); });
}
// byWater 70621
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_69808 = c[0]; Value q2_69809 = c[1]; 
return ({ const Value t151346[] = {K_69808, made(SHAPE(1711), {get(q2_69809, NM(78), SITE(102361)), Value(118.0)})}; call(G.wet3_2088, undefined, t151346, uint32_t(2)); });
}
// roadcrew 71828
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value K_70607 = c[0]; Value q2_70608 = c[1]; Value T5_70609 = c[2]; 
Value P15_70610 = f139(K_70607, T5_70609, undefined); bool stop2_70611 = (std::sin(num(({ double t153268 = (num(get(K_70607, NM(153), SITE(103604))) * 0.12); add(Value(t153268), get(q2_70608, NM(140), SITE(103605))); }))) > 0.0);
(void)({ const Value t153269[] = {K_70607, q2_70608, Value((-7.0)), TX(8032), Value(7.6), TX(8033)}; call(G.lying2_2327, undefined, t153269, uint32_t(6)); });
{ double e_70612 = 0.0;
for (; (e_70612 < 4.0); (e_70612 = (e_70612 + 1.0))) {
(void)({ const Value t153271 = P15_70610; ({ const Value t153272[] = {listed({listed({Value(((-2.0) + (e_70612 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_70612 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_70612 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t153271, NM(274), SITE(103606), t153272, uint32_t(2)); }); });
} }
(void)({ const Value t153273[] = {K_70607, q2_70608, Value(5.0), made(SHAPE(1750), {Value(1.0), Value(4.0), TX(7992), TX(8034)})}; call(G.one4_2322, undefined, t153273, uint32_t(4)); });
(void)({ const Value t153274 = P15_70610; ({ const Value t153275[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_70610, NM(268), SITE(103607)), Value(1.1)}; invoke(t153274, NM(275), SITE(103608), t153275, uint32_t(3)); }); });
(void)({ const Value t153276 = P15_70610; ({ const Value t153277[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_70611 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t153276, NM(261), SITE(103609), t153277, uint32_t(4)); }); });
(void)({ const Value t153278[] = {K_70607, q2_70608, Value(0.4), made(SHAPE(1764), {TX(719), TX(720), Value((-1.0)), Value(4.0), TX(7992), TX(8034)}), Value(1.0)}; call(G.one4_2322, undefined, t153278, uint32_t(5)); });
(void)({ const Value t153279[] = {K_70607, q2_70608, Value(2.0), made(SHAPE(1749), {Value((-1.0)), TX(717), Value(4.0), TX(7992), TX(8034)}), Value(2.0)}; call(G.one4_2322, undefined, t153279, uint32_t(5)); });
return undefined;
}
// day9 72754
Value w11456(const Call& c) { (void)c;     Value e_71062 = c[0]; 
return Value(less(get(e_71062, NM(223), SITE(104364)), Value(0.6), 0));
}
// function 75595
Value w11782(const Call& c) { (void)c;   const Value heap5_72604 = c.fn->held_()[0]; const Value land2_72598 = c.fn->held_()[1]; const Value k_72600 = c.fn->held_()[2];   
return ({ const Value t158319 = ({ const Value t158315 = ({ const Value t158310 = heap5_72604; !truthy(t158310) ? t158310 : Value(!truthy(({ Value t158307; t158307 = ({ const Value t158308 = get(land2_72598, NM(1464), SITE(106704)); if (t158308.none()) goto L158306; ({ const Value t158309[] = {k_72600}; invoke(t158308, NM(58), SITE(106705), t158309, uint32_t(1)); }); }); L158306: t158307; }))); }); !truthy(t158315) ? t158315 : Value(!truthy(({ Value t158312; t158312 = ({ const Value t158313 = get(land2_72598, NM(1460), SITE(106706)); if (t158313.none()) goto L158311; ({ const Value t158314[] = {k_72600}; invoke(t158313, NM(58), SITE(106707), t158314, uint32_t(1)); }); }); L158311: t158312; }))); }); !truthy(t158319) ? t158319 : Value(!truthy(({ Value t158317; t158317 = ({ const Value t158318 = get(land2_72598, NM(1528), SITE(106708)); if (t158318.none()) goto L158316; element(t158318, k_72600); }); L158316: t158317; }))); });
}
// function 78803
Value w12034(const Call& c) { (void)c;   const Value g_74164 = c.fn->held_()[0];   
return call(g_74164, undefined, nullptr, uint32_t(0));
}
// function 79970
Value w12100(const Call& c) { (void)c;     Value a2_74592 = c[0]; 
return listed({a2_74592, Value(3.4)});
}
// function 80560
Value w12149(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_75029 = c.fn->held_()[0]; Box* j_75031 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_75028 = c.fn->held_()[2];  Value K2_75035 = c[0]; 
{ double e_75036 = 0.0;
for (; (e_75036 < 14.0); (e_75036 = (e_75036 + 1.0))) {
if (less(({ const Value t165149 = T5_75029; ({ const Value t165150[] = {Value(({ double t165151 = (20.0 + e_75036); (t165151 + (num(j_75031->v) * 20.0)); }))}; invoke(t165149, NM(157), SITE(110955), t165150, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t165156 = listOf(({ const Value t165152[] = {K2_75035, ({ Value t165154 = ({ Value t165153 = get(q2_75028, NM(78), SITE(110956)); add(t165153, Value(((e_75036 - 6.0) * 0.86))); }); add(t165154, Value((num(j_75031->v) * 0.3))); }), ({ Value t165155 = get(q2_75028, NM(138), SITE(110957)); add(t165155, Value((num(j_75031->v) * 1.9))); })}; call(G.foot4_2539, undefined, t165152, uint32_t(3)); })); Value x_75037 = element(t165156, 0.0); Value y_75038 = element(t165156, 1.0); Value m3_75039 = element(t165156, 2.0);
(void)({ const Value t165157[] = {({ const Value t165158[] = {K2_75035, x_75037, y_75038, m3_75039, get(T5_75029, NM(268), SITE(110958))}; call(G.pen5_2492, undefined, t165158, uint32_t(5)); }), Value(std::fabs(num(({ double t165160 = ({ double t165159 = (num(get(q2_75028, NM(140), SITE(110959))) * 3.0); (t165159 + (e_75036 * 5.0)); }); add(Value(t165160), j_75031->v); })))), get(T5_75029, NM(181), SITE(110960))}; call(G.rear_2554, undefined, t165157, uint32_t(3)); });
}
}
} }
return undefined;
}
// ksar 81485
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value K_75438 = c[0]; Value i_75439 = c[1]; Value T5_75440 = c[2]; 
const Value t166169 = T5_75440; needObject(t166169); Value r_75441 = get(t166169, NM(157), SITE(111529)); Value P15_75442 = ({ const Value t166170[] = {K_75438, T5_75440, ({ const Value t166171[] = {T5_75440}; call(G.flip_2609, undefined, t166171, uint32_t(1)); }), Value(2.0)}; call(G.P02_2606, undefined, t166170, uint32_t(4)); }); Value base10_75443 = ({ Value t166173 = G.MUD_2623; element(t166173, double(i32((num(({ const Value t166172[] = {Value(2.0)}; call(r_75441, undefined, t166172, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_75444 = less(get(T5_75440, NM(264), SITE(111530)), Value(2.4), 1);
for (Walk t166174(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t166174.next();) { Value a2_75445 = t166174.now();
(void)({ Value t166177 = ({ Value t166175 = get(i_75439, NM(78), SITE(111531)); add(t166175, Value((num(get(P15_75442, NM(144), SITE(111532))) * num(a2_75445)))); }); Value t166178 = add(get(i_75439, NM(138), SITE(111533)), Value(2.0)); double t166179 = (9.0 + (3.0 * num(({ const Value t166176[] = {add(a2_75445, Value(70.0))}; call(r_75441, undefined, t166176, uint32_t(1)); })))); double t166180 = double(i32(num(a2_75445)) & i32(7.0)); f2750(K_75438, TX(8253), t166177, t166178, Value(t166179), Value(t166180), get(T5_75440, NM(269), SITE(111534)), undefined, undefined); });
}
{ Box* y_75446 = box(Value(3.0));
for (bool t166181 = false;; t166181 = true) { if (t166181) { y_75446 = box(y_75446->v); (y_75446->v = Value((num(y_75446->v) - 1.0)));
 } if (!less(y_75446->v, Value(0.0), 3)) break;
{ Box* e_75447 = box(Value(0.0));
for (bool t166182 = false;; t166182 = true) { if (t166182) { e_75447 = box(e_75447->v); (e_75447->v = Value((num(e_75447->v) + 1.0)));
 } if (!({ Value t166183 = e_75447->v; less(t166183, Value((9.0 - num(y_75446->v))), 0); })) break;
{
double a2_75449 = ({ double t166186 = ({ double t166185 = ({ Value t166184 = e_75447->v; (num(t166184) - ((8.0 - num(y_75446->v)) / 2.0)); }); (t166185 * (7.4 - (0.3 * num(y_75446->v)))); }); (t166186 + (1.4 * num(f12214(1.0, i_75439, y_75446, e_75447)))); }); double w_75450 = (5.0 + (3.0 * num(f12214(2.0, i_75439, y_75446, e_75447)))); double b_75451 = (num(y_75446->v) * 3.0); bool tower6_75452 = less(f12214(3.0, i_75439, y_75446, e_75447), Value(0.3), 0); double h4_75453 = (tower6_75452 ? (9.0 + (4.0 * num(f12214(4.0, i_75439, y_75446, e_75447)))) : (4.6 + (3.0 * num(f12214(4.0, i_75439, y_75446, e_75447))))); Value col_75454 = ({ const Value t166187 = T5_75440; ({ const Value t166188[] = {({ const Value t166189 = K_75438; ({ const Value t166190[] = {base10_75443, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f12214(5.0, i_75439, y_75446, e_75447))))}; invoke(t166189, NM(263), SITE(111535), t166190, uint32_t(3)); }); })}; invoke(t166187, NM(269), SITE(111536), t166188, uint32_t(1)); }); }); double ww_75455 = (tower6_75452 ? 4.4 : w_75450); double t_75456 = (ww_75455 * 0.1);
(void)({ const Value t166191 = P15_75442; ({ const Value t166192[] = {listed({listed({Value(((a2_75449 - (ww_75455 / 2.0)) - t_75456)), Value((b_75451 - 1.0))}), listed({Value(((a2_75449 - (ww_75455 / 2.0)) + t_75456)), Value((b_75451 + h4_75453))}), listed({Value(((a2_75449 + (ww_75455 / 2.0)) - t_75456)), Value((b_75451 + h4_75453))}), listed({Value(((a2_75449 + (ww_75455 / 2.0)) + t_75456)), Value((b_75451 - 1.0))})}), col_75454}; invoke(t166191, NM(274), SITE(111537), t166192, uint32_t(2)); }); });
if (tower6_75452) {
{
for (Walk t166193(listed({Value((-1.0)), Value(1.0)})); t166193.next();) { Value d_75458 = t166193.now();
(void)({ const Value t166194 = P15_75442; ({ const Value t166195[] = {listed({listed({Value((a2_75449 + (num(d_75458) * ((ww_75455 / 2.0) - t_75456)))), Value((b_75451 + h4_75453))}), listed({Value((a2_75449 + (num(d_75458) * ((ww_75455 / 2.0) - t_75456)))), Value(((b_75451 + h4_75453) + 1.3))}), listed({Value((a2_75449 + (num(d_75458) * (((ww_75455 / 2.0) - t_75456) - 0.5)))), Value(((b_75451 + h4_75453) + 0.9))}), listed({Value((a2_75449 + (num(d_75458) * (((ww_75455 / 2.0) - t_75456) - 0.9)))), Value((b_75451 + h4_75453))})}), col_75454}; invoke(t166194, NM(274), SITE(111538), t166195, uint32_t(2)); }); });
}
if (big3_75444) {
{
Value l_75459 = Value(array());
{ double k_75460 = 0.0;
for (; (k_75460 < 4.0); (k_75460 = (k_75460 + 1.0))) {
(void)({ const Value t166197 = l_75459; ({ const Value t166198[] = {listed({listed({Value(((a2_75449 - (ww_75455 * 0.28)) + ((k_75460 * ww_75455) * 0.19))), Value(((b_75451 + h4_75453) - 1.0))}), listed({Value(((a2_75449 - (ww_75455 * 0.28)) + ((k_75460 * ww_75455) * 0.19))), Value(((b_75451 + h4_75453) - 2.4))})})}; invoke(t166197, NM(2), SITE(111539), t166198, uint32_t(1)); }); });
} }
(void)({ const Value t166199 = P15_75442; ({ const Value t166200[] = {l_75459, ({ const Value t166201[] = {K_75438, Value(0.34)}; call(G.shade6_2608, undefined, t166201, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T5_75440, NM(264), SITE(111540))))))}; invoke(t166199, NM(275), SITE(111541), t166200, uint32_t(3)); }); });
(void)({ const Value t166202 = P15_75442; ({ const Value t166203[] = {listed({listed({listed({Value((a2_75449 - (ww_75455 * 0.36))), Value(((b_75451 + h4_75453) - 0.5))}), listed({Value((a2_75449 + (ww_75455 * 0.36))), Value(((b_75451 + h4_75453) - 0.5))})}), listed({listed({Value((a2_75449 - (ww_75455 * 0.36))), Value(((b_75451 + h4_75453) - 2.9))}), listed({Value((a2_75449 + (ww_75455 * 0.36))), Value(((b_75451 + h4_75453) - 2.9))})})}), ({ const Value t166204[] = {K_75438, Value(0.22)}; call(G.shade6_2608, undefined, t166204, uint32_t(2)); }), Value(0.8)}; invoke(t166202, NM(275), SITE(111542), t166203, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t166205 = P15_75442; ({ const Value t166206[] = {Value((a2_75449 - 0.3)), Value((b_75451 + (h4_75453 * 0.5))), Value(0.6), Value(0.8), ({ const Value t166207[] = {K_75438, f12214(6.0, i_75439, y_75446, e_75447), G.OIL_2605}; call(G.pane3_2491, undefined, t166207, uint32_t(3)); })}; invoke(t166205, NM(112), SITE(111543), t166206, uint32_t(5)); }); });
if (less(f12214(7.0, i_75439, y_75446, e_75447), Value(0.5), 0)) {
(void)({ const Value t166208 = P15_75442; ({ const Value t166209[] = {Value((a2_75449 + (ww_75455 * 0.2))), Value((b_75451 + (h4_75453 * 0.62))), Value(0.5), Value(0.6), ({ const Value t166210[] = {K_75438, f12214(8.0, i_75439, y_75446, e_75447), G.OIL_2605}; call(G.pane3_2491, undefined, t166210, uint32_t(3)); })}; invoke(t166208, NM(112), SITE(111544), t166209, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t166211 = P15_75442; ({ const Value t166212[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t166213 = T5_75440; ({ const Value t166214[] = {base10_75443}; invoke(t166213, NM(269), SITE(111545), t166214, uint32_t(1)); }); })}; invoke(t166211, NM(274), SITE(111546), t166212, uint32_t(2)); }); });
(void)({ const Value t166215 = P15_75442; ({ const Value t166216[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t166217[] = {K_75438, Value(0.55)}; call(G.shade6_2608, undefined, t166217, uint32_t(2)); })}; invoke(t166215, NM(512), SITE(111547), t166216, uint32_t(2)); }); });
if (less(get(get(K_75438, NM(191), SITE(111548)), NM(223), SITE(111549)), Value(0.01), 1)) {
(void)({ const Value t166218[] = {K_75438, P15_75442, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2605, Value(1.0), Value(2.6)}; call(G.lampRow_2548, undefined, t166218, uint32_t(6)); });
}
return undefined;
}
// species 82936
Value w12333(const Call& c) { (void)c;     Value r_76089 = c[0]; 
return (less(r_76089, Value(0.56), 0) ? listed({TX(8279), Value(1.0), Value(2.6)}) : (less(r_76089, Value(0.7), 0) ? listed({TX(8136), Value(1.2), Value(2.6)}) : (less(r_76089, Value(0.84), 0) ? listed({TX(97), Value(0.8), Value(1.8)}) : listed({TX(124), Value(0.6), Value(2.0)}))));
}
// function 83494
Value w12355(const Call& c) { (void)c;   const Value l_76124 = c.fn->held_()[0]; const Value S37_76123 = c.fn->held_()[1];   
return ({ const Value t167902 = l_76124; ({ const Value t167903[] = {Value(function(w12356, "", 2, {S37_76123}, 2))}; invoke(t167902, NM(21), SITE(112547), t167903, uint32_t(1)); }); });
}
// function 83606
Value w12370(const Call& c) { (void)c;   const Value K_76173 = c.fn->held_()[0]; const Value S37_76170 = c.fn->held_()[1];  Value e_76174 = c[0]; 
double a2_76175 = ({ double t168097 = ({ double t168096 = (num(get(K_76173, NM(153), SITE(112654))) * 0.7); (t168096 * num(get(S37_76170, NM(964), SITE(112655)))); }); (t168097 + ((num(e_76174) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_76175)))), Value((1.55 - (0.32 * std::sin(a2_76175))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_76175)))), Value((1.55 + (0.32 * std::sin(a2_76175))))})});
}
// flowers 83661
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76195 = c[0]; 
const Value t168178 = S37_76195; needObject(t168178); Value P15_76196 = get(t168178, NM(677), SITE(112701)); Value mat5_76197 = get(t168178, NM(269), SITE(112702)); Value r_76198 = get(t168178, NM(157), SITE(112703));
(void)({ const Value t168179 = S37_76195; ({ const Value t168180[] = {Value(function(w12380, "", 0, {S37_76195, P15_76196, mat5_76197, r_76198}, 2))}; invoke(t168179, NM(1077), SITE(112704), t168180, uint32_t(1)); }); });
(void)({ const Value t168181[] = {S37_76195, Value(0.4)}; call(G.seller2_2674, undefined, t168181, uint32_t(2)); });
(void)({ const Value t168182[] = {S37_76195, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2675, undefined, t168182, uint32_t(2)); });
if (less(({ const Value t168183[] = {Value(2.0)}; call(r_76198, undefined, t168183, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t168184[] = {S37_76195, Value((-0.6)), ({ const Value t168185 = S37_76195; ({ const Value t168186[] = {G.CLOTHS_2456, Value(3.0)}; invoke(t168185, NM(959), SITE(112705), t168186, uint32_t(2)); }); }), made(SHAPE(241), {Value(2.5)})}; call(G.sunshade_6726, undefined, t168184, uint32_t(4)); });
}
return undefined;
}
// P03 83831
Value w12408(const Call& c) { Globals& G = *now_; (void)c;     Value K_76289 = c[0]; Value T5_76290 = c[1]; Value i_76291 = c[2]; 
(void)({ const double t168395 = 0.9; set(get(K_76289, NM(159), SITE(112837)), NM(182), Value(t168395), SITE(112838)); t168395; });
return ({ const Value t168396[] = {K_76289, get(T5_76290, NM(113), SITE(112839)), add(({ const Value t168397 = K_76289; ({ const Value t168398[] = {({ const Value t168399 = get(K_76289, NM(149), SITE(112840)); ({ const Value t168400[] = {get(i_76291, NM(78), SITE(112841))}; invoke(t168399, NM(42), SITE(112842), t168400, uint32_t(1)); }); }), get(i_76291, NM(138), SITE(112843))}; invoke(t168397, NM(323), SITE(112844), t168398, uint32_t(2)); }); }), Value(1.0)), get(T5_76290, NM(264), SITE(112845)), get(T5_76290, NM(49), SITE(112846))}; call(G.pen5_2492, undefined, t168396, uint32_t(5)); });
}
// clouds 84000
Value w12436(const Call& c) { Globals& G = *now_; (void)c;     Value X_76422 = c[0]; Value z_76423 = c[1]; Value base10_76424 = c[2]; Value k_76425 = c[3]; Value sd_76426 = c[4]; 
Value n3_76427 = ({ const Value t168709[] = {sd_76426, k_76425, X_76422, Value(((num(z_76423) * 0.42) + 230.0)), Value(((num(z_76423) * 0.15) + 70.0)), Value(((num(z_76423) * 0.05) + 22.0))}; call(G.N3_2705, undefined, t168709, uint32_t(6)); }); double off3_76428 = Jmax(0.0, (num(z_76423) - 38.0)); Value open11_76429 = ({ const Value t168710[] = {z_76423, Value(function(w12437, "", 1, {sd_76426, X_76422}, 2))}; call(G.softly_2711, undefined, t168710, uint32_t(2)); }); Value r_76430 = ({ const Value t168711[] = {sd_76426, add(k_76425, Value(100.0)), X_76422, Value(((num(z_76423) * 0.28) + 700.0))}; call(G.ridge5_2706, undefined, t168711, uint32_t(4)); });
if (less(z_76423, Value(60.0), 0)) {
return Value((num(base10_76424) - ((off3_76428 * 0.5) * num(open11_76429))));
}
Value hill2_76431 = ({ Value t168712 = add(base10_76424, Value(((Jmin(off3_76428, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_76427)))))); add(t168712, Value((Jmax(0.0, (num(z_76423) - 2200.0)) * 0.02))); }); double cape2_76432 = (num(({ const Value t168713[] = {sd_76426, add(k_76425, Value(200.0)), Value((num(X_76422) / ((num(z_76423) * 0.5) + 800.0)))}; call(G.noise_260, undefined, t168713, uint32_t(3)); })) - 0.06); Value out10_76433 = (less(z_76423, Value(2000.0), 0) ? Value(({ Value t168715 = ({ const Value t168714[] = {Value(20.0), z_76423}; call(G.deep2_2710, undefined, t168714, uint32_t(2)); }); Jmax(num(t168715), (num(base10_76424) - (off3_76428 * (0.62 + (0.35 * num(n3_76427)))))); })) : ((cape2_76432 > 0.0) ? Value(({ double t168716 = ((1.0 - std::exp(((-cape2_76432) * 4.2))) * (less(z_76423, Value(20000.0), 1) ? 900.0 : 620.0)); (t168716 * (0.55 + (0.6 * num(r_76430)))); })) : ({ const Value t168717[] = {Value(25.0), z_76423}; call(G.deep2_2710, undefined, t168717, uint32_t(2)); })));
return ({ const Value t168718[] = {hill2_76431, out10_76433, open11_76429}; call(G.mix3_256, undefined, t168718, uint32_t(3)); });
}
// vulturemeal 86698
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value K_77624 = c[0]; Value q2_77625 = c[1]; Value T5_77626 = c[2]; 
{ double j_77627 = 0.0;
for (; (j_77627 < 4.0); (j_77627 = (j_77627 + 1.0))) {
{
Value P15_77628 = ({ const Value t172089[] = {K_77624, ({ Value t172091 = get(T5_77626, NM(7), SITE(115032)); add(t172091, Value(({ double t172090 = ((j_77627 - 1.5) * 0.8); (t172090 * num(get(T5_77626, NM(264), SITE(115033)))); }))); }), get(T5_77626, NM(8), SITE(115034)), get(T5_77626, NM(264), SITE(115035)), get(T5_77626, NM(268), SITE(115036)), Value((truthy(double(i32(j_77627) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2492, undefined, t172089, uint32_t(6)); }); double peck_77629 = (Jmax(0.0, std::sin(({ double t172092 = (num(get(K_77624, NM(153), SITE(115037))) * 2.0); (t172092 + (j_77627 * 2.0)); }))) * 0.2);
(void)({ const Value t172093 = P15_77628; ({ const Value t172094[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_77629))})})}), ({ const Value t172095 = T5_77626; ({ const Value t172096[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t172095, NM(181), SITE(115038), t172096, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T5_77626, NM(264), SITE(115039))))))}; invoke(t172093, NM(275), SITE(115040), t172094, uint32_t(3)); }); });
(void)({ const Value t172097 = P15_77628; ({ const Value t172098[] = {Value(0.38), Value((0.52 - peck_77629)), Value(0.06), ({ const Value t172099 = T5_77626; ({ const Value t172100[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t172099, NM(181), SITE(115041), t172100, uint32_t(1)); }); }), Value(false)}; invoke(t172097, NM(261), SITE(115042), t172098, uint32_t(5)); }); });
(void)({ const Value t172101 = P15_77628; ({ const Value t172102[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_77629))}), listed({Value(0.52), Value((0.45 - peck_77629))})})}), ({ const Value t172103 = T5_77626; ({ const Value t172104[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t172103, NM(181), SITE(115043), t172104, uint32_t(1)); }); }), Value(1.1)}; invoke(t172101, NM(275), SITE(115044), t172102, uint32_t(3)); }); });
(void)({ const Value t172105 = P15_77628; ({ const Value t172106[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t172107 = T5_77626; ({ const Value t172108[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t172107, NM(181), SITE(115045), t172108, uint32_t(1)); }); })}; invoke(t172105, NM(512), SITE(115046), t172106, uint32_t(2)); }); });
(void)({ const Value t172109 = P15_77628; ({ const Value t172110[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T5_77626, NM(268), SITE(115047))}; invoke(t172109, NM(275), SITE(115048), t172110, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 88453
Value w12749(const Call& c) { (void)c;     Value x_78345 = c[0]; 
return listed({listed({x_78345, Value(0.0)}), listed({x_78345, Value(3.4)})});
}
// padrow 88881
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value K_78662 = c[0]; Value i_78663 = c[1]; Value T5_78664 = c[2]; 
Value P15_78665 = ({ const Value t175281[] = {K_78662, T5_78664}; call(G.P04_2801, undefined, t175281, uint32_t(2)); }); const Value t175282 = T5_78664; needObject(t175282); Value mat5_78666 = get(t175282, NM(269), SITE(116785)); Value m3_78667 = get(t175282, NM(264), SITE(116786)); Value r_78668 = get(t175282, NM(157), SITE(116787)); Value st4_78669 = ({ const Value t175283[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_78666, undefined, t175283, uint32_t(1)); }); Value con_78670 = ({ const Value t175284[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_78666, undefined, t175284, uint32_t(1)); });
for (Walk t175285(listed({Value((-150.0)), Value(60.0)})); t175285.next();) { Value x_78671 = t175285.now();
{
(void)({ const Value t175286 = P15_78665; ({ const Value t175287[] = {listed({listed({Value((num(x_78671) - 70.0)), Value(0.0)}), listed({Value((num(x_78671) - 30.0)), Value(11.0)}), listed({add(x_78671, Value(30.0)), Value(11.0)}), listed({add(x_78671, Value(56.0)), Value(0.0)})}), con_78670}; invoke(t175286, NM(274), SITE(116788), t175287, uint32_t(2)); }); });
(void)({ const Value t175288 = P15_78665; ({ const Value t175289[] = {listed({listed({listed({Value((num(x_78671) - 34.0)), Value(6.0)}), listed({Value((num(x_78671) - 34.0)), Value(150.0)})}), listed({listed({add(x_78671, Value(34.0)), Value(6.0)}), listed({add(x_78671, Value(34.0)), Value(150.0)})}), listed({listed({x_78671, Value((150.0 * 0.6))}), listed({x_78671, Value(11.0)})})}), st4_78669, Value(Jmax(1.1, (1.3 * num(m3_78667))))}; invoke(t175288, NM(275), SITE(116789), t175289, uint32_t(3)); }); });
(void)({ const Value t175290 = P15_78665; ({ const Value t175291[] = {listed({listed({listed({Value((num(x_78671) - 34.0)), Value(150.0)}), listed({x_78671, Value((160.0 * 0.75))}), listed({add(x_78671, Value(34.0)), Value(150.0)})})}), st4_78669, Value(0.7)}; invoke(t175290, NM(275), SITE(116790), t175291, uint32_t(3)); }); });
(void)({ const Value t175292 = P15_78665; ({ const Value t175293[] = {({ Arr* t175294 = array(3); t175294->push(listed({listed({Value((num(x_78671) - 12.0)), Value(11.0)}), listed({Value((num(x_78671) - 12.0)), Value(92.0)})})); t175294->push(listed({listed({Value((num(x_78671) - 4.0)), Value(11.0)}), listed({Value((num(x_78671) - 4.0)), Value(92.0)})})); spread(t175294, ({ const Value t175295 = global(NM(174), SITE(116791)); ({ const Value t175296[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12794, "", 2, {x_78671}, 2))}; invoke(t175295, NM(130), SITE(116792), t175296, uint32_t(2)); }); })); Value{t175294}; }), st4_78669, Value(Jmax(1.0, (0.9 * num(m3_78667))))}; invoke(t175292, NM(275), SITE(116793), t175293, uint32_t(3)); }); });
if (({ bool t175297 = less(x_78671, Value(0.0), 0); (t175297 == !!truthy(double(i32(num(get(i_78663, NM(136), SITE(116794)))) & i32(1.0)))); })) {
{
(void)({ const Value t175298 = P15_78665; ({ const Value t175299[] = {listed({listed({add(x_78671, Value(1.0)), Value(12.0)}), listed({add(x_78671, Value(1.0)), Value(66.0)}), listed({add(x_78671, Value(3.0)), Value(74.0)}), listed({add(x_78671, Value(5.0)), Value(66.0)}), listed({add(x_78671, Value(5.0)), Value(12.0)})}), ({ const Value t175300[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78666, undefined, t175300, uint32_t(1)); })}; invoke(t175298, NM(274), SITE(116795), t175299, uint32_t(2)); }); });
(void)({ const Value t175301 = P15_78665; ({ const Value t175302[] = {add(x_78671, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t175303[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_78666, undefined, t175303, uint32_t(1)); }), Value(false)}; invoke(t175301, NM(112), SITE(116796), t175302, uint32_t(6)); }); });
}
}
(void)({ const Value t175304 = P15_78665; ({ const Value t175305[] = {listed({listed({listed({add(x_78671, Value(62.0)), Value(0.0)}), listed({add(x_78671, Value(62.0)), Value(74.0)})}), listed({listed({add(x_78671, Value(74.0)), Value(0.0)}), listed({add(x_78671, Value(74.0)), Value(74.0)})})}), st4_78669, Value(Jmax(1.0, num(m3_78667)))}; invoke(t175304, NM(275), SITE(116797), t175305, uint32_t(3)); }); });
(void)({ const Value t175306 = P15_78665; ({ const Value t175307[] = {listed({listed({add(x_78671, Value(56.0)), Value(76.0)}), listed({add(x_78671, Value(58.0)), Value(92.0), add(x_78671, Value(68.0)), Value(92.0)}), listed({add(x_78671, Value(78.0)), Value(92.0), add(x_78671, Value(80.0)), Value(76.0)}), listed({add(x_78671, Value(68.0)), Value(70.0), add(x_78671, Value(56.0)), Value(76.0)})}), ({ const Value t175308[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_78666, undefined, t175308, uint32_t(1)); })}; invoke(t175306, NM(512), SITE(116798), t175307, uint32_t(2)); }); });
if (less(get(get(K_78662, NM(191), SITE(116799)), NM(223), SITE(116800)), Value(0.01), 1)) {
(void)({ const Value t175309[] = {K_78662, ({ const Value t175310 = P15_78665; ({ const Value t175311[] = {x_78671}; invoke(t175310, NM(113), SITE(116801), t175311, uint32_t(1)); }); }), ({ const Value t175312 = P15_78665; ({ const Value t175313[] = {Value(40.0)}; invoke(t175312, NM(270), SITE(116802), t175313, uint32_t(1)); }); }), Value((70.0 * num(m3_78667))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_78662, NM(191), SITE(116803)), NM(223), SITE(116804)))))}; call(G.glow3_2493, undefined, t175309, uint32_t(6)); });
}
(void)({ const Value t175314[] = {K_78662, P15_78665, listed({listed({Value((num(x_78671) - 34.0)), Value(150.0)}), listed({add(x_78671, Value(34.0)), Value(150.0)}), listed({add(x_78671, Value(68.0)), Value(92.0)})}), G.RED14_2796}; call(G.lampRow_2548, undefined, t175314, uint32_t(4)); });
}
}
return undefined;
}
// function 88945
Value w12807(const Call& c) { (void)c;     Value x_78729 = c[0]; 
return f12804(listed({listed({add(x_78729, Value(0.5)), Value(0.4)}), listed({add(x_78729, Value(0.5)), Value(13.0)})}));
}
// function 90191
Value w12922(const Call& c) { (void)c;     Value e_79235 = c[0]; 
return Value(less(get(get(e_79235, NM(150), SITE(117655)), NM(133), SITE(117656)), Value(0.2), 0));
}
// function 90406
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value e_79250 = c[0]; 
return ({ const Value t176787 = ({ const Value t176786 = ({ const Value t176785[] = {e_79250}; call(G.night6_2877, undefined, t176785, uint32_t(1)); }); !truthy(t176786) ? t176786 : Value(less(get(e_79250, NM(358), SITE(117672)), Value(70.0), 1)); }); !truthy(t176787) ? t176787 : Value(less(get(e_79250, NM(358), SITE(117673)), Value(170.0), 0)); });
}
// lockAt 90705
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value w_79300 = c[0]; Value s2_79301 = c[1]; 
for (Walk t176847(({ const Value t176849 = ({ const Value t176848[] = {w_79300, s2_79301}; call(G.spot2_2905, undefined, t176848, uint32_t(2)); }); truthy(t176849) ? t176849 : Value(array()); })); t176847.next();) { Value q2_79302 = t176847.now();
if ((less(s2_79301, get(q2_79302, NM(125), SITE(117734)), 3) && less(s2_79301, get(q2_79302, NM(126), SITE(117735)), 2))) {
return q2_79302;
}
}
return null;
}
// glow 91162
Value w13005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79475 = c[0]; Value y_79476 = c[1]; Value r_79477 = c[2]; Value v_79478 = c[3]; Value a2_79479 = c[4]; 
const Value t177143 = self; needObject(t177143); Value c2_79480 = get(t177143, NM(159), SITE(117969)); Value g_79481 = ({ const Value t177144 = c2_79480; ({ const Value t177145[] = {x_79475, y_79476, Value(0.0), x_79475, y_79476, r_79477}; invoke(t177144, NM(44), SITE(117970), t177145, uint32_t(6)); }); });
(void)({ const Value t177146 = g_79481; ({ const Value t177147[] = {Value(0.0), ({ const Value t177148[] = {v_79478, a2_79479}; call(G.css3_2939, undefined, t177148, uint32_t(2)); })}; invoke(t177146, NM(45), SITE(117971), t177147, uint32_t(2)); }); });
(void)({ const Value t177149 = g_79481; ({ const Value t177150[] = {Value(0.4), ({ const Value t177151[] = {v_79478, Value((num(a2_79479) * 0.3))}; call(G.css3_2939, undefined, t177151, uint32_t(2)); })}; invoke(t177149, NM(45), SITE(117972), t177150, uint32_t(2)); }); });
(void)({ const Value t177152 = g_79481; ({ const Value t177153[] = {Value(1.0), ({ const Value t177154[] = {v_79478, Value(0.0)}; call(G.css3_2939, undefined, t177154, uint32_t(2)); })}; invoke(t177152, NM(45), SITE(117973), t177153, uint32_t(2)); }); });
(void)({ const Value t177155 = g_79481; set(c2_79480, NM(27), t177155, SITE(117974)); t177155; });
(void)({ const Value t177156 = c2_79480; ({ const Value t177157[] = {Value((num(x_79475) - num(r_79477))), Value((num(y_79476) - num(r_79477))), Value((2.0 * num(r_79477))), Value((2.0 * num(r_79477)))}; invoke(t177156, NM(46), SITE(117975), t177157, uint32_t(4)); }); });
return undefined;
}
// r 91327
Value f13020(double i_79567, Value sd_79562) { Globals& G = *now_; 
return ({ const Value t177296[] = {sd_79562, Value(2.0), Value(i_79567)}; call(G.hash_259, undefined, t177296, uint32_t(3)); });
}
// look 93122
Value w13182(const Call& c) { (void)c;     Value id_80295 = c[0]; 
return (truthy(Jmod(num(id_80295), 9.0)) ? f3210(id_80295) : ({ Obj* t178900 = object(6); copyInto(t178900, f3210(id_80295)); t178900->put(NM(163), Value(1.0)); t178900->put(NM(697), TX(1431)); t178900->put(NM(103), Value(4.0)); t178900->put(NM(104), TX(7957)); t178900->put(NM(166), Value(0.0)); Value{t178900}; }));
}
// kindOf6 95747
Value w13304(const Call& c) { (void)c;     Value i_80810 = c[0]; 
return ({ const Value t180178 = get(i_80810, NM(510), SITE(119661)); truthy(t180178) ? t180178 : TX(239); });
}
// add6 96442
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value name_81077 = c[0]; Value q2_81078 = c[1]; Value can5_81079 = c[2]; 
for (Walk t180919(listed({TX(246), TX(6788), TX(1457), TX(2462), TX(2295), TX(6789), TX(6790)})); t180919.next();) { Value k_81080 = t180919.now();
if (equal(Value(kindOf(element(q2_81078, k_81080))), TX(112))) {
(void)({ const Value t180921 = ({ const Value t180920[] = {element(q2_81078, k_81080)}; call(G.P23_2131, undefined, t180920, uint32_t(1)); }); put(q2_81078, k_81080, t180921); t180921; });
}
}
(void)({ const Value t180923 = G.CARS_915; const Value t180924 = name_81077; Value t180922 = element(t180923, t180924); if (!truthy(t180922)) { t180922 = q2_81078; put(t180923, t180924, t180922); } t180922; });
(void)({ const Value t180926 = G.CAN_947; const Value t180927 = name_81077; Value t180925 = element(t180926, t180927); if (!truthy(t180925)) { t180925 = can5_81079; put(t180926, t180927, t180925); } t180925; });
return undefined;
}
// function 97513
Value w13452(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_81566 = c.fn->held_()[0]; const Value b_81567 = c.fn->held_()[1]; const Value t_81568 = c.fn->held_()[2];  Value i_81569 = c[0]; 
return ({ const Value t182084[] = {element(a2_81566, i_81569), element(b_81567, i_81569), t_81568}; call(G.mix3_256, undefined, t182084, uint32_t(3)); });
}
// higan 97828
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81880 = c[0]; 
Value m3_81881 = Value(array());
{ double i_81882 = 0.0;
for (; (i_81882 < 5.0); (i_81882 = (i_81882 + 1.0))) {
{
double x_81883 = ((((i_81882 / 4.0) * 2.0) - 1.0) * 0.4); double y_81884 = (0.8 + (0.16 * num(({ const Value t182633[] = {s2_81880, Value(i_81882)}; call(G.hash_259, undefined, t182633, uint32_t(2)); }))));
(void)({ const Value t182634 = m3_81881; ({ const Value t182635[] = {({ const Value t182636[] = {Value((x_81883 * 0.8)), Value(0.0), Value(x_81883), Value(y_81884), Value(0.012), Value(0.01)}; call(G.stick3_2503, undefined, t182636, uint32_t(6)); })}; invoke(t182634, NM(2), SITE(121006), t182635, uint32_t(1)); }); });
{ double e_81885 = 0.0;
for (; (e_81885 < 5.0); (e_81885 = (e_81885 + 1.0))) {
{
double a2_81886 = ((-1.2) + ((2.4 * e_81885) / 4.0));
(void)({ const Value t182638 = m3_81881; ({ const Value t182639[] = {({ const Value t182640[] = {Value(x_81883), Value(y_81884), Value((x_81883 + (std::sin(a2_81886) * 0.16))), Value((y_81884 + (std::cos(a2_81886) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2503, undefined, t182640, uint32_t(6)); })}; invoke(t182638, NM(2), SITE(121007), t182639, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t182641[] = {m3_81881}; call(G.many3_2502, undefined, t182641, uint32_t(1)); });
}
// squidboats 101119
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value K_82821 = c[0]; Value i_82822 = c[1]; Value T5_82823 = c[2]; 
const Value t184740 = K_82821; needObject(t184740); Value L3_82824 = get(t184740, NM(191), SITE(122073)); Value y_82825 = ({ const Value t184741 = K_82821; ({ const Value t184742[] = {Value(0.0), get(i_82822, NM(138), SITE(122074))}; invoke(t184741, NM(323), SITE(122075), t184742, uint32_t(2)); }); }); double n3_82826 = 7.0;
{ double e_82827 = 0.0;
for (; (e_82827 < n3_82826); (e_82827 = (e_82827 + 1.0))) {
{
Value x_82828 = ({ Value t184748 = get(T5_82823, NM(113), SITE(122076)); add(t184748, Value(({ double t184747 = ({ double t184746 = ((e_82827 - (n3_82826 / 2.0)) * 230.0); (t184746 + (170.0 * num(({ const Value t184744 = T5_82823; ({ const Value t184745[] = {Value(e_82827)}; invoke(t184744, NM(157), SITE(122077), t184745, uint32_t(1)); }); })))); }); (t184747 * num(get(T5_82823, NM(264), SITE(122078)))); }))); });
if (less(({ const Value t184749[] = {K_82821}; call(G.eve3_3224, undefined, t184749, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t184753 = get(K_82821, NM(159), SITE(122080)); ({ const Value t184752 = ({ const Value t184750 = T5_82823; ({ const Value t184751[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t184750, NM(269), SITE(122079), t184751, uint32_t(1)); }); }); set(t184753, NM(27), t184752, SITE(122081)); t184752; }); });
(void)({ const Value t184754 = get(K_82821, NM(159), SITE(122082)); ({ const Value t184755[] = {Value((num(x_82828) - 2.6)), Value((num(y_82825) - 1.8)), Value(5.2), Value(1.8)}; invoke(t184754, NM(46), SITE(122083), t184755, uint32_t(4)); }); });
}
}
if (less(({ const Value t184756[] = {K_82821}; call(G.eve3_3224, undefined, t184756, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t184757[] = {K_82821, x_82828, Value((num(y_82825) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t184758[] = {K_82821}; call(G.eve3_3224, undefined, t184758, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t184757, uint32_t(6)); });
(void)({ Value t184763 = get(K_82821, NM(159), SITE(122085)); ({ const Value t184762 = ({ const Value t184759 = K_82821; ({ const Value t184760[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t184761[] = {K_82821}; call(G.eve3_3224, undefined, t184761, uint32_t(1)); })}; invoke(t184759, NM(262), SITE(122084), t184760, uint32_t(2)); }); }); set(t184763, NM(27), t184762, SITE(122086)); t184762; }); });
(void)({ const Value t184764 = get(K_82821, NM(159), SITE(122087)); ({ const Value t184765[] = {Value((num(x_82828) - 2.4)), Value((num(y_82825) - 2.8)), Value(4.8), Value(1.4)}; invoke(t184764, NM(46), SITE(122088), t184765, uint32_t(4)); }); });
(void)({ Value t184770 = get(K_82821, NM(159), SITE(122090)); ({ const Value t184769 = ({ const Value t184766 = K_82821; ({ const Value t184767[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t184768[] = {K_82821}; call(G.eve3_3224, undefined, t184768, uint32_t(1)); }))))}; invoke(t184766, NM(262), SITE(122089), t184767, uint32_t(2)); }); }); set(t184770, NM(27), t184769, SITE(122091)); t184769; }); });
(void)({ const Value t184771 = get(K_82821, NM(159), SITE(122092)); ({ const Value t184772[] = {Value((num(x_82828) - 1.2)), y_82825, Value(2.4), Value(5.0)}; invoke(t184771, NM(46), SITE(122093), t184772, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// gassho 101353
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K_82977 = c[0]; Value i_82978 = c[1]; Value T5_82979 = c[2]; 
Value P15_82980 = ({ const Value t185274[] = {K_82977, T5_82979}; call(G.at7_3331, undefined, t185274, uint32_t(2)); }); Value s2_82981 = get(i_82978, NM(136), SITE(122350));
for (Walk t185275(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t185275.next();) { const Value t185276 = listOf(t185275.now()); Value a2_82982 = element(t185276, 0.0); Value k_82983 = element(t185276, 1.0); Value e_82984 = element(t185276, 2.0);
(void)f3766(K_82977, P15_82980, a2_82982, k_82983, add(s2_82981, e_82984));
}
(void)({ const Value t185277[] = {K_82977, P15_82980, listed({listed({Value((-24.0)), Value(15.0), TX(2413)}), listed({Value(25.0), Value(17.0), TX(2413)}), listed({Value(9.0), Value(5.0), TX(2439)})}), s2_82981}; call(G.trees_3336, undefined, t185277, uint32_t(4)); });
return undefined;
}
// walkers 102140
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K_83482 = c[0]; Value q2_83483 = c[1]; Value T5_83484 = c[2]; 
double n3_83485 = (2.0 + double(i32((num(({ const Value t186620 = T5_83484; ({ const Value t186621[] = {Value(3.0)}; invoke(t186620, NM(157), SITE(123086), t186621, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_83486 = 0.0;
for (; (j_83486 < n3_83485); (j_83486 = (j_83486 + 1.0))) {
{
double s2_83487 = ({ double t186623 = (num(get(q2_83483, NM(140), SITE(123087))) * 5.0); (t186623 + j_83486); }); double dir_83488 = (less(({ const Value t186624[] = {Value(s2_83487), Value(1.0)}; call(G.hash_259, undefined, t186624, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186628 = listOf(({ const Value t186625[] = {get(K_83482, NM(153), SITE(123088)), Value((0.95 + (0.35 * num(({ const Value t186626[] = {Value(s2_83487), Value(2.0)}; call(G.hash_259, undefined, t186626, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t186627[] = {Value(s2_83487), Value(3.0)}; call(G.hash_259, undefined, t186627, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3275, undefined, t186625, uint32_t(5)); })); Value u_83489 = element(t186628, 0.0); Value a2_83490 = element(t186628, 1.0); Value g_83491 = get(get(K_83482, NM(159), SITE(123089)), NM(30), SITE(123090));
if (less(a2_83490, Value(0.02), 0)) {
continue;
}
(void)({ Value t186630 = get(K_83482, NM(159), SITE(123091)); ({ const double t186629 = (num(g_83491) * num(a2_83490)); set(t186630, NM(30), Value(t186629), SITE(123092)); t186629; }); });
(void)({ const Value t186631 = K_83482; ({ const Value t186632[] = {({ Value t186633 = get(q2_83483, NM(78), SITE(123093)); add(t186633, Value((dir_83488 * num(u_83489)))); }), Value((num(({ Value t186635 = get(q2_83483, NM(138), SITE(123094)); add(t186635, Value((0.5 * num(({ const Value t186634[] = {Value(s2_83487), Value(4.0)}; call(G.hash_259, undefined, t186634, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t186636 = object(4); copyInto(t186636, ({ const Value t186637 = K_83482; ({ const Value t186638[] = {Value(s2_83487)}; invoke(t186637, NM(378), SITE(123095), t186638, uint32_t(1)); }); })); t186636->put(NM(144), Value(dir_83488)); t186636->put(NM(141), ({ const Value t186639[] = {u_83489}; call(G.step3_3375, undefined, t186639, uint32_t(1)); })); t186636->put(NM(58), element(listed({({ 0.0; undefined; }), TX(81), ({ 0.0; undefined; }), TX(717)}), double(i32(s2_83487) & i32(3.0)))); Value{t186636}; })}; invoke(t186631, NM(156), SITE(123096), t186632, uint32_t(3)); }); });
(void)({ const Value t186640 = g_83491; set(get(K_83482, NM(159), SITE(123097)), NM(30), t186640, SITE(123098)); t186640; });
}
} }
return undefined;
}
// salarymen 102150
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value K_83492 = c[0]; Value q2_83493 = c[1]; Value T5_83494 = c[2]; 
bool eve6_83495 = less(({ const Value t186641[] = {K_83492}; call(G.hourOf_3213, undefined, t186641, uint32_t(1)); }), Value(18.0), 1); double n3_83496 = 3.0;
{ double j_83497 = 0.0;
for (; (j_83497 < n3_83496); (j_83497 = (j_83497 + 1.0))) {
{
double s2_83498 = ({ double t186643 = (num(get(q2_83493, NM(140), SITE(123099))) * 5.0); (t186643 + j_83497); }); double dir_83499 = (less(({ const Value t186644 = T5_83494; ({ const Value t186645[] = {Value(1.0)}; invoke(t186644, NM(157), SITE(123100), t186645, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186650 = listOf(({ const Value t186646[] = {get(K_83492, NM(153), SITE(123101)), Value((eve6_83495 ? 1.0 : 1.5)), Value(50.0), Value(({ double t186649 = (num(({ const Value t186647 = T5_83494; ({ const Value t186648[] = {Value(2.0)}; invoke(t186647, NM(157), SITE(123102), t186648, uint32_t(1)); }); })) * 50.0); (t186649 + (j_83497 * (eve6_83495 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3275, undefined, t186646, uint32_t(5)); })); Value u_83500 = element(t186650, 0.0); Value a2_83501 = element(t186650, 1.0); Value g_83502 = get(get(K_83492, NM(159), SITE(123103)), NM(30), SITE(123104));
if (less(a2_83501, Value(0.02), 0)) {
continue;
}
(void)({ Value t186652 = get(K_83492, NM(159), SITE(123105)); ({ const double t186651 = (num(g_83502) * num(a2_83501)); set(t186652, NM(30), Value(t186651), SITE(123106)); t186651; }); });
Value X_83503 = ({ Value t186653 = get(q2_83493, NM(78), SITE(123107)); add(t186653, Value((dir_83499 * num(u_83500)))); });
(void)({ const Value t186654 = K_83492; ({ const Value t186655[] = {X_83503, ({ Value t186656 = get(q2_83493, NM(138), SITE(123108)); add(t186656, Value((0.2 * j_83497))); }), ({ Obj* t186657 = object(5); copyInto(t186657, ({ const Value t186658 = K_83492; ({ const Value t186659[] = {Value(s2_83498)}; invoke(t186658, NM(378), SITE(123109), t186659, uint32_t(1)); }); })); t186657->put(NM(91), ({ Value t186660 = listed({TX(8835), TX(8836), TX(8837)}); element(t186660, j_83497); })); t186657->put(NM(97), ({ Value t186661 = listed({TX(8835), TX(8836), TX(8837)}); element(t186661, j_83497); })); t186657->put(NM(144), Value(dir_83499)); t186657->put(NM(141), ({ Value t186663 = ({ const Value t186662[] = {u_83500}; call(G.step3_3375, undefined, t186662, uint32_t(1)); }); add(t186663, Value(j_83497)); })); Value{t186657}; })}; invoke(t186654, NM(156), SITE(123110), t186655, uint32_t(3)); }); });
Value P15_83504 = ({ const Value t186664[] = {K_83492, ({ const Value t186665 = K_83492; ({ const Value t186666[] = {X_83503, get(q2_83493, NM(138), SITE(123111))}; invoke(t186665, NM(322), SITE(123112), t186666, uint32_t(2)); }); }), ({ const Value t186667 = K_83492; ({ const Value t186668[] = {({ const Value t186669 = get(K_83492, NM(149), SITE(123113)); ({ const Value t186670[] = {X_83503}; invoke(t186669, NM(42), SITE(123114), t186670, uint32_t(1)); }); }), get(q2_83493, NM(138), SITE(123115))}; invoke(t186667, NM(323), SITE(123116), t186668, uint32_t(2)); }); }), get(T5_83494, NM(264), SITE(123117)), null, Value(dir_83499)}; call(G.pen6_3215, undefined, t186664, uint32_t(6)); });
(void)({ const Value t186671 = P15_83504; ({ const Value t186672[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t186674 = ({ const Value t186673[] = {K_83492}; call(G.near6_2489, undefined, t186673, uint32_t(1)); }); ({ const Value t186675[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t186674, undefined, t186675, uint32_t(1)); }); }), Value(false)}; invoke(t186671, NM(112), SITE(123118), t186672, uint32_t(6)); }); });
(void)({ const Value t186676 = g_83502; set(get(K_83492, NM(159), SITE(123119)), NM(30), t186676, SITE(123120)); t186676; });
}
} }
return undefined;
}
// function 104530
Value w13964(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_84530 = c.fn->held_()[0];  Value K_84532 = c[0]; 
(void)({ const Value t189030 = get(K_84532, NM(79), SITE(124576)); set(self, NM(79), t189030, SITE(124577)); t189030; });
{ double i_84533 = 6.0;
for (; (i_84533 < 12.0); (i_84533 = (i_84533 + 1.0))) {
(void)({ Value t189035 = get(self, NM(3169), SITE(124579)); double t189036 = i_84533; ({ const Value t189034 = ({ const Value t189032 = K_84532; ({ const Value t189033[] = {Value(i_84533), element(Z6_84530, i_84533)}; invoke(t189032, NM(249), SITE(124578), t189033, uint32_t(2)); }); }); put(t189035, Value(t189036), t189034); t189034; }); });
} }
return Value(1.0);
}
// R_ 105440
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84653 = c[0]; Value K_84654 = c[1]; 
return ({ const Value t189174 = K_84654; Value t189173 = get(t189174, NM(840), SITE(124690)); if (t189173.none()) { t189173 = ({ const Value t189175[] = {({ const Value t189176 = sc_84653; ({ const Value t189177[] = {get(K_84654, NM(364), SITE(124692)), Value(0.7)}; invoke(t189176, NM(309), SITE(124693), t189177, uint32_t(2)); }); }), get(K_84654, NM(590), SITE(124694))}; call(G.dim3_3518, undefined, t189175, uint32_t(2)); }); set(t189174, NM(840), t189173, SITE(124691)); } t189173; });
}
// tone3 105724
double f14018(double n3_84717) { 
return (0.9 + (0.2 * Jmod((n3_84717 * 0.618), 1.0)));
}
// up 108739
Value w14262(const Call& c) { (void)c;     Value X_86355 = c[0]; 
return (less(X_86355, Value(60.0), 0) ? TX(8933) : TX(8934));
}
// up 109226
Value w14291(const Call& c) { (void)c;      
return TX(3055);
}
// seamOn 109810
Value w14308(const Call& c) { (void)c;     Value f3_86592 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_86592)))));
}
// function 111318
Value w14494(const Call& c) { (void)c;     Value z_87539 = c[0]; Value i_87540 = c[1]; 
return listed({add(z_87539, Value(24.0)), ((Jmod(num(i_87540), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_87540), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 111981
Value w14649(const Call& c) { (void)c;     Value h4_88277 = c[0]; 
return add(get(h4_88277, NM(1714), SITE(128593)), Value(1.2));
}
// area4 112020
Value w14654(const Call& c) { (void)c;     Value p_88319 = c[0]; 
double a2_88320 = 0.0;
{ double i_88321 = 0.0; double j_88322 = (num(lengthOf(p_88319, SITE(128604))) - 1.0);
for (; ({ double t195739 = i_88321; less(Value(t195739), lengthOf(p_88319, SITE(128605)), 0); }); (void)(j_88322 = ({ const double t195737 = i_88321; i_88321 = (t195737 + 1.0); t195737; }))) {
(void)(a2_88320 = ({ double t195743 = a2_88320; (t195743 + ({ double t195742 = ({ Value t195740 = element(element(p_88319, j_88322), 0.0); (num(t195740) * num(element(element(p_88319, i_88321), 1.0))); }); (t195742 - ({ Value t195741 = element(element(p_88319, i_88321), 0.0); (num(t195741) * num(element(element(p_88319, j_88322), 1.0))); })); })); }));
} }
return Value((a2_88320 / 2.0));
}
// barrier 113440
Value w14709(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_7145;
}
// rises 115758
Value w14840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88938 = c[0]; Value side7_88939 = c[1]; Value o_88940 = c[2]; 
Value v_88941 = ({ const Value t197190 = self; ({ const Value t197191[] = {i_88938, side7_88939, o_88940}; invoke(t197190, NM(2143), SITE(129659), t197191, uint32_t(3)); }); });
if (equal(element(v_88941, 4.0), null)) {
{
Value a2_88942 = ({ const Value t197192 = self; ({ const Value t197193[] = {Value((num(i_88938) - 1.0)), side7_88939, o_88940}; invoke(t197192, NM(2143), SITE(129660), t197193, uint32_t(3)); }); }); Value b_88943 = ({ const Value t197194 = self; ({ const Value t197195[] = {add(i_88938, Value(1.0)), side7_88939, o_88940}; invoke(t197194, NM(2143), SITE(129661), t197195, uint32_t(3)); }); });
(void)({ const double t197205 = ({ double t197204 = std::fabs(({ Value t197200 = ({ const Value t197196 = self; ({ const Value t197197[] = {add(i_88938, Value(1.0)), side7_88939, o_88940}; invoke(t197196, NM(62), SITE(129662), t197197, uint32_t(3)); }); }); (num(t197200) - num(({ const Value t197198 = self; ({ const Value t197199[] = {Value((num(i_88938) - 1.0)), side7_88939, o_88940}; invoke(t197198, NM(62), SITE(129663), t197199, uint32_t(3)); }); }))); })); (t197204 / Jmax(20.0, ({ double t197203 = ({ Value t197201 = element(b_88943, 1.0); (num(t197201) - num(element(a2_88942, 1.0))); }); Jhypot(t197203, ({ Value t197202 = element(b_88943, 2.0); (num(t197202) - num(element(a2_88942, 2.0))); })); }))); }); put(v_88941, Value(4.0), Value(t197205)); t197205; });
}
}
return element(v_88941, 4.0);
}
// function 116535
Value w14970(const Call& c) { (void)c;     Value i_89655 = c[0]; 
return Value((equal(get(i_89655, NM(57), SITE(130930)), TX(41)) || (equal(get(i_89655, NM(57), SITE(130931)), TX(42)) && ({ Value t198603 = get(i_89655, NM(136), SITE(130932)); !equal(t198603, ({ 0.0; undefined; })); }))));
}
// function 116776
Value w15015(const Call& c) { (void)c;   const Value d_89891 = c.fn->held_()[0]; const Value s2_89890 = c.fn->held_()[1];  Value g_89893 = c[0]; 
return Value((less(d_89891, Value(0.0), 0) ? (({ Value t199159 = get(g_89893, NM(126), SITE(131344)); less(t199159, Value((num(s2_89890) - 32.0)), 1); }) && less(get(g_89893, NM(125), SITE(131345)), s2_89890, 0)) : (({ Value t199160 = get(g_89893, NM(125), SITE(131346)); less(t199160, add(s2_89890, Value(32.0)), 0); }) && less(get(g_89893, NM(126), SITE(131347)), s2_89890, 1))));
}
// function 117179
Value w15082(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_90331 = truthy(c.fn->held_()[0]); const Value i_90286 = c.fn->held_()[1]; const Value H7_90332 = c.fn->held_()[2];  Value K_90333 = c[0]; 
if (shop2_90331) {
(void)({ Value t200199 = get(i_90286, NM(140), SITE(132509)); f902(K_90333, t200199, 1.0, H7_90332, G.hush_453); });
} else {
(void)f959(K_90333, get(i_90286, NM(140), SITE(132510)), H7_90332);
}
return undefined;
}
// row 117587
Value w15127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90720 = c[0]; Value out10_90721 = c[1]; Value solid3_90722 = c[2]; 
Value c2_90723 = get(i_90720, NM(1730), SITE(133044)); Value V4_90724 = Value(array()); double n3_90725 = 5.0; double W9_90726 = 50.0; Value off3_90727 = ({ const Value t200695 = get(i_90720, NM(892), SITE(133045)); truthy(t200695) ? t200695 : Value(11.0); }); Value kw_90728 = ({ const Value t200696 = get(i_90720, NM(913), SITE(133046)); truthy(t200696) ? t200696 : Value(3.0); }); Value bodies7_90729 = solid3_90722;
Value u_90731 = Value(function(w15129, "u", 1, {c2_90723}, 2)); Value L3_90732 = ({ const Value t200697[] = {Value(120.0)}; construct(G.Heap_3962, t200697, uint32_t(1)); });
if (!truthy(bodies7_90729)) {
{ double j_90735 = 0.0;
for (; (j_90735 < n3_90725); (j_90735 = (j_90735 + 1.0))) {
{
Value a2_90736 = ({ const Value t200699 = self; ({ const Value t200700[] = {({ Value t200701 = get(i_90720, NM(113), SITE(133047)); add(t200701, Value(((W9_90726 * j_90735) / n3_90725))); }), out10_90721}; invoke(t200699, NM(193), SITE(133048), t200700, uint32_t(2)); }); }); Value b_90737 = ({ const Value t200702 = self; ({ const Value t200703[] = {({ Value t200704 = get(i_90720, NM(113), SITE(133049)); add(t200704, Value(((W9_90726 * (j_90735 + 1.0)) / n3_90725))); }), out10_90721}; invoke(t200702, NM(193), SITE(133050), t200703, uint32_t(2)); }); }); double ma_90738 = ((-25.0) + ((W9_90726 * j_90735) / n3_90725)); double mb_90739 = ((-25.0) + ((W9_90726 * (j_90735 + 1.0)) / n3_90725)); double ua_90740 = (less(get(i_90720, NM(114), SITE(133051)), Value(0.0), 0) ? f15129(Value(ma_90738), c2_90723) : f15129(Value((-ma_90738)), c2_90723)); double ub_90741 = (less(get(i_90720, NM(114), SITE(133052)), Value(0.0), 0) ? f15129(Value(mb_90739), c2_90723) : f15129(Value((-mb_90739)), c2_90723));
if (truthy(({ const bool t200710 = ((Jmax(ua_90740, ub_90741) < 0.0) || (Jmin(ua_90740, ub_90741) > 1.0)); t200710 ? Value(t200710) : ({ const Value t200709 = get(i_90720, NM(127), SITE(133053)); !truthy(t200709) ? t200709 : Value(({ double t200708 = std::fabs((less(get(i_90720, NM(114), SITE(133058)), Value(0.0), 0) ? (((ma_90738 + mb_90739) / 2.0) - (num(({ Value t200705 = element(get(i_90720, NM(127), SITE(133054)), 0.0); add(t200705, element(get(i_90720, NM(127), SITE(133055)), 1.0)); })) / 2.0)) : (((ma_90738 + mb_90739) / 2.0) + (num(({ Value t200706 = element(get(i_90720, NM(127), SITE(133056)), 0.0); add(t200706, element(get(i_90720, NM(127), SITE(133057)), 1.0)); })) / 2.0)))); (t200708 > (({ Value t200707 = element(get(i_90720, NM(127), SITE(133059)), 1.0); (num(t200707) - num(element(get(i_90720, NM(127), SITE(133060)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t200711 = V4_90724; ({ Arr* t200712 = array(18); spread(t200712, f15130(a2_90736, get(c2_90723, NM(256), SITE(133061)), out10_90721, i_90720, off3_90727)); t200712->push(Value(ua_90740)); t200712->push(Value(1.0)); spread(t200712, f15130(b_90737, get(c2_90723, NM(256), SITE(133062)), out10_90721, i_90720, off3_90727)); t200712->push(Value(ub_90741)); t200712->push(Value(1.0)); spread(t200712, f15130(b_90737, get(c2_90723, NM(257), SITE(133063)), out10_90721, i_90720, off3_90727)); t200712->push(Value(ub_90741)); t200712->push(Value(0.0)); spread(t200712, f15130(a2_90736, get(c2_90723, NM(256), SITE(133064)), out10_90721, i_90720, off3_90727)); t200712->push(Value(ua_90740)); t200712->push(Value(1.0)); spread(t200712, f15130(b_90737, get(c2_90723, NM(257), SITE(133065)), out10_90721, i_90720, off3_90727)); t200712->push(Value(ub_90741)); t200712->push(Value(0.0)); spread(t200712, f15130(a2_90736, get(c2_90723, NM(257), SITE(133066)), out10_90721, i_90720, off3_90727)); t200712->push(Value(ua_90740)); t200712->push(Value(0.0)); const Value t200712r = invoke(t200711, NM(2), SITE(133067), t200712->a, uint32_t(t200712->n)); keep(t200712); t200712r; }); });
double w_90743 = ({ Value t200717 = ({ const Value t200713 = self; ({ const Value t200714[] = {a2_90736, f15128(a2_90736, i_90720, off3_90727)}; invoke(t200713, NM(2244), SITE(133068), t200714, uint32_t(2)); }); }); Jmin(num(t200717), num(({ const Value t200715 = self; ({ const Value t200716[] = {b_90737, f15128(b_90737, i_90720, off3_90727)}; invoke(t200715, NM(2244), SITE(133069), t200716, uint32_t(2)); }); }))); });
if ((w_90743 < (-0.04))) {
{
Value A3_90746 = f15130(a2_90736, Value(0.0), out10_90721, i_90720, off3_90727); Value B13_90747 = f15130(b_90737, Value(0.0), out10_90721, i_90720, off3_90727);
(void)({ const Value t200718 = self; ({ const Value t200719[] = {V4_90724, element(A3_90746, 0.0), element(A3_90746, 2.0), Value(ua_90740), element(B13_90747, 0.0), element(B13_90747, 2.0), Value(ub_90741), element(A3_90746, 1.0), ({ Value t200720 = element(A3_90746, 1.0); add(t200720, get(c2_90723, NM(256), SITE(133070))); }), Value((w_90743 - 0.2)), c2_90723}; invoke(t200718, NM(97), SITE(133071), t200719, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_90729)) {
{
Value sg_90748 = get(i_90720, NM(114), SITE(133072)); Value q2_90749 = ({ const Value t200721 = self; ({ const Value t200722[] = {add(get(i_90720, NM(113), SITE(133073)), Value(25.0)), out10_90721}; invoke(t200721, NM(193), SITE(133074), t200722, uint32_t(2)); }); }); Value g_90750 = ({ const Value t200723[] = {Value((({ Value t200728 = ({ const Value t200724 = get(self, NM(4), SITE(133075)); ({ const Value t200725[] = {add(get(i_90720, NM(113), SITE(133076)), Value(31.0))}; invoke(t200724, NM(42), SITE(133077), t200725, uint32_t(1)); }); }); (num(t200728) - num(({ const Value t200726 = get(self, NM(4), SITE(133078)); ({ const Value t200727[] = {add(get(i_90720, NM(113), SITE(133079)), Value(19.0))}; invoke(t200726, NM(42), SITE(133080), t200727, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_255, undefined, t200723, uint32_t(3)); });
(void)({ const Value t200729 = self; ({ const Value t200730[] = {i_90720, Value(function(w15131, "", 2, {i_90720, sg_90748, out10_90721, off3_90727, self}, 2)), Value(25.0), listed({Value((num(get(q2_90749, NM(145), SITE(133081))) * num(g_90750))), Value(((-num(get(q2_90749, NM(159), SITE(133082)))) * num(g_90750)))}), Value(10.0), u_90731}; invoke(t200729, NM(3297), SITE(133083), t200730, uint32_t(6)); }); });
}
}
if (truthy(bodies7_90729)) {
return undefined;
}
if (truthy(lengthOf(V4_90724, SITE(133084)))) {
(void)({ const Value t200734 = ({ const Value t200731 = get(self, NM(338), SITE(133085)); ({ const Value t200732[] = {TX(2507), ({ const Value t200733[] = {V4_90724}; construct(global(NM(539), SITE(133086)), t200733, uint32_t(1)); })}; invoke(t200731, NM(1797), SITE(133087), t200732, uint32_t(2)); }); }); set(i_90720, NM(264), t200734, SITE(133088)); t200734; });
}
if (truthy(get(i_90720, NM(688), SITE(133089)))) {
return undefined;
}
for (Walk t200735(({ const Value t200737 = get(c2_90723, NM(366), SITE(133090)); truthy(t200737) ? t200737 : Value(array()); })); t200735.next();) { const Value t200736 = listOf(t200735.now()); Value m3_90755 = element(t200736, 0.0); Value h4_90756 = element(t200736, 1.0); Value q2_90757 = element(t200736, 2.0); Value s2_90758 = element(t200736, 3.0); Value q0_90759 = element(t200736, 4.0);
{
bool face5_90760 = (less(get(i_90720, NM(114), SITE(133091)), Value(0.0), 0) ? less(s2_90758, Value(0.0), 1) : less(s2_90758, Value(0.0), 0)); Value X_90761 = ({ Value t200738 = add(get(i_90720, NM(113), SITE(133092)), Value(25.0)); add(t200738, (less(get(i_90720, NM(114), SITE(133093)), Value(0.0), 0) ? m3_90755 : Value((-num(m3_90755))))); });
if (((!face5_90760 || less(X_90761, get(i_90720, NM(113), SITE(133094)), 0)) || less(X_90761, add(get(i_90720, NM(113), SITE(133095)), Value(50.0)), 1))) {
continue;
}
Value p_90762 = ({ const Value t200739 = self; ({ const Value t200740[] = {X_90761, out10_90721}; invoke(t200739, NM(193), SITE(133096), t200740, uint32_t(2)); }); }); Value o_90763 = f15128(p_90762, i_90720, off3_90727); Value o2_90764 = add(o_90763, Value((num(get(i_90720, NM(114), SITE(133097))) * 10.0))); Value eave_90768 = (less(h4_90756, Value(4.0), 1) ? Value((num(h4_90756) - 0.35)) : h4_90756);
if (less(h4_90756, Value(4.0), 1)) {
{
(void)f15134(Value((-0.5)), Value(2.9), f15133(({ const Value t200741 = q0_90759; truthy(t200741) ? t200741 : q2_90757; }), 0.82), i_90720, L3_90732, o2_90764, o_90763, kw_90728, p_90762, out10_90721);
(void)f15134(Value(2.9), eave_90768, f15133(q2_90757, 0.82), i_90720, L3_90732, o2_90764, o_90763, kw_90728, p_90762, out10_90721);
(void)f15134(eave_90768, h4_90756, f15133(q2_90757, 0.5), i_90720, L3_90732, o2_90764, o_90763, kw_90728, p_90762, out10_90721);
}
} else {
(void)f15134(Value((-0.5)), h4_90756, f15133(q2_90757, 0.82), i_90720, L3_90732, o2_90764, o_90763, kw_90728, p_90762, out10_90721);
}
if (less(h4_90756, Value(5.0), 1)) {
{
Value P15_90776 = ({ const Value t200742 = self; ({ const Value t200743[] = {Value((num(X_90761) - 0.05)), out10_90721}; invoke(t200742, NM(193), SITE(133098), t200743, uint32_t(2)); }); }); Value O2_90777 = f15128(P15_90776, i_90720, off3_90727); Value W22_90778 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_90783 = 1.0;
for (; less(Value(((f3_90783 * 3.0) + 2.4)), h4_90756, 0); (f3_90783 = (f3_90783 + 1.0))) {
for (Walk t200745(listed({Value(2.2), Value(6.2)})); t200745.next();) { Value v_90784 = t200745.now();
if (less(({ const Value t200746[] = {Value(double(i32(num(X_90761)) | i32(0.0))), Value(f3_90783), v_90784}; call(G.hash_259, undefined, t200746, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_90720, NM(114), SITE(133099)), Value(0.0), 0)) { (void)({ const Value t200747 = L3_90732; ({ const Value t200748[] = {({ Value t200749 = add(v_90784, Value(1.3)); f15135(t200749, ((f3_90783 * 3.0) + 0.6), P15_90776, O2_90777, i_90720, out10_90721); }), f15135(v_90784, ((f3_90783 * 3.0) + 0.6), P15_90776, O2_90777, i_90720, out10_90721), f15135(v_90784, ((f3_90783 * 3.0) + 2.0), P15_90776, O2_90777, i_90720, out10_90721), ({ Value t200750 = add(v_90784, Value(1.3)); f15135(t200750, ((f3_90783 * 3.0) + 2.0), P15_90776, O2_90777, i_90720, out10_90721); }), W22_90778, kw_90728}; invoke(t200747, NM(1660), SITE(133100), t200748, uint32_t(6)); }); });
 } else { (void)({ const Value t200751 = L3_90732; ({ const Value t200752[] = {f15135(v_90784, ((f3_90783 * 3.0) + 0.6), P15_90776, O2_90777, i_90720, out10_90721), ({ Value t200753 = add(v_90784, Value(1.3)); f15135(t200753, ((f3_90783 * 3.0) + 0.6), P15_90776, O2_90777, i_90720, out10_90721); }), ({ Value t200754 = add(v_90784, Value(1.3)); f15135(t200754, ((f3_90783 * 3.0) + 2.0), P15_90776, O2_90777, i_90720, out10_90721); }), f15135(v_90784, ((f3_90783 * 3.0) + 2.0), P15_90776, O2_90777, i_90720, out10_90721), W22_90778, kw_90728}; invoke(t200751, NM(1660), SITE(133101), t200752, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_90732, NM(145), SITE(133102)))) {
(void)({ const Value t200758 = ({ const Value t200755 = get(self, NM(338), SITE(133103)); ({ const Value t200756[] = {TX(1854), ({ const Value t200757 = L3_90732; invoke(t200757, NM(673), SITE(133104), nullptr, uint32_t(0)); })}; invoke(t200755, NM(1797), SITE(133105), t200756, uint32_t(2)); }); }); set(i_90720, NM(282), t200758, SITE(133106)); t200758; });
}
return undefined;
}
// move 118018
Value w15165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_90929 = c[0]; Value ds_90930 = c[1]; Value dt_90931 = c[2]; Value a2_90932 = c[3]; 
double z_90933 = Jmax(600.0, (num(get(e_90929, NM(138), SITE(133743))) - num(ds_90930))); Value d_90934 = ({ const Value t201312[] = {Value((num(get(e_90929, NM(1421), SITE(133744))) - num(a2_90932)))}; call(G.wrap_3968, undefined, t201312, uint32_t(1)); });
if ((std::fabs(num(d_90934)) < 1.45)) {
(void)({ const Value t201313 = e_90929; const Value t201315 = get(t201313, NM(1421), SITE(133745)); const Value t201316 = add(t201315, Value((num(d_90934) * ((num(get(e_90929, NM(138), SITE(133746))) / z_90933) - 1.0)))); set(t201313, NM(1421), t201316, SITE(133747)); t201316; });
}
(void)({ const Value t201317 = e_90929; const Value t201319 = get(t201317, NM(1421), SITE(133748)); const double t201320 = (num(t201319) - ((num(({ const Value t201324 = ({ Value t201322; t201322 = ({ const Value t201323 = get(self, NM(1292), SITE(133749)); if (t201323.none()) goto L201321; element(t201323, 0.0); }); L201321: t201322; }); truthy(t201324) ? t201324 : Value(0.0); })) * num(dt_90931)) / z_90933)); set(t201317, NM(1421), Value(t201320), SITE(133750)); t201320; });
(void)({ const double t201325 = z_90933; set(e_90929, NM(138), Value(t201325), SITE(133751)); t201325; });
(void)({ const Value t201326 = e_90929; const Value t201328 = get(t201326, NM(78), SITE(133752)); const Value t201329 = add(t201328, ds_90930); set(t201326, NM(78), t201329, SITE(133753)); t201329; });
return undefined;
}
// bx2 119529
Value w15234(const Call& c) { Globals& G = *now_; (void)c;     Value x02_91216 = c[0]; Value y02_91217 = c[1]; Value x12_91218 = c[2]; Value y12_91219 = c[3]; Value t201922 = c[4]; if (t201922.undef()) t201922 = Value(0.0); Value r_91220 = t201922; 
return ({ const Value t201923[] = {listed({x02_91216, y02_91217, r_91220}), listed({x12_91218, y02_91217, r_91220}), listed({x12_91218, y12_91219, r_91220}), listed({x02_91216, y12_91219, r_91220})}; call(G.pp_4002, undefined, t201923, uint32_t(4)); });
}
// lid 120212
Value w15288(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91379 = c[0]; 
if (truthy(get(get(P15_91379, NM(142), SITE(134360)), NM(605), SITE(134361)))) {
(void)({ const Value t202464[] = {P15_91379, G.PATROL_4042}; call(G.livery_4036, undefined, t202464, uint32_t(2)); });
}
(void)({ const Value t202465 = P15_91379; ({ const Value t202466[] = {({ const Value t202467[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4005, undefined, t202467, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.4), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.15)})})}; invoke(t202465, NM(265), SITE(134362), t202466, uint32_t(4)); }); });
return undefined;
}
// back 121072
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91532 = c[0]; 
(void)({ const Value t203428 = P15_91532; ({ const Value t203429[] = {({ const Value t203430[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx2_4003, undefined, t203430, uint32_t(5)); }), Value(0.6), TX(2589), Value(0.5)}; invoke(t203428, NM(203), SITE(134629), t203429, uint32_t(4)); }); });
(void)({ const Value t203431[] = {P15_91532, ({ const Value t203432[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx2_4003, undefined, t203432, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_4046, undefined, t203431, uint32_t(5)); });
(void)({ const Value t203433 = P15_91532; ({ const Value t203434[] = {({ const Value t203435[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx2_4003, undefined, t203435, uint32_t(5)); }), TX(263), Value(0.14)}; invoke(t203433, NM(201), SITE(134630), t203434, uint32_t(3)); }); });
for (Walk t203436(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t203436.next();) { const Value t203437 = listOf(t203436.now()); Value x_91533 = element(t203437, 0.0); Value c2_91534 = element(t203437, 1.0);
{
(void)({ const Value t203438 = P15_91532; ({ const Value t203439[] = {({ const Value t203440[] = {listed({x_91533, Value(112.0), Value(0.0)}), listed({add(x_91533, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_91533) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_4002, undefined, t203440, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t203438, NM(201), SITE(134631), t203439, uint32_t(2)); }); });
(void)({ const Value t203441 = P15_91532; ({ const Value t203442[] = {({ const Value t203443[] = {x_91533, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov2_4004, undefined, t203443, uint32_t(4)); }), c2_91534}; invoke(t203441, NM(201), SITE(134632), t203442, uint32_t(2)); }); });
}
}
(void)({ const Value t203444[] = {P15_91532, Value(40.0), Value(58.0), TX(1523), Value(98.0), Value(88.0)}; call(G.bump2_7179, undefined, t203444, uint32_t(6)); });
(void)({ const Value t203445[] = {P15_91532, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(9110), Value(true), Value(1.4), TX(2594)}; call(G.lam_7176, undefined, t203445, uint32_t(6)); });
(void)({ const Value t203446 = P15_91532; ({ const Value t203447[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t203446, NM(614), SITE(134633), t203447, uint32_t(4)); }); });
(void)({ const Value t203448 = P15_91532; ({ const Value t203449[] = {({ const Value t203450[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx2_4003, undefined, t203450, uint32_t(5)); }), TX(46)}; invoke(t203448, NM(126), SITE(134634), t203449, uint32_t(2)); }); });
(void)({ const Value t203451 = P15_91532; ({ const Value t203452[] = {({ const Value t203453[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx2_4003, undefined, t203453, uint32_t(5)); }), TX(2594)}; invoke(t203451, NM(201), SITE(134635), t203452, uint32_t(2)); }); });
(void)({ const Value t203454[] = {P15_91532, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_4018, undefined, t203454, uint32_t(4)); });
return undefined;
}
// TR 121770
Value w15406(const Call& c) { Globals& G = *now_; (void)c;     Value t204214 = c[0]; if (t204214.undef()) t204214 = Value(127.5); Value x_91645 = t204214; Value t204215 = c[1]; if (t204215.undef()) t204215 = Value(400.0); Value h4_91646 = t204215; Value t204216 = c[2]; if (t204216.undef()) t204216 = Value(118.0); Value y_91647 = t204216; Value t204217 = c[3]; if (t204217.undef()) t204217 = Value(3.0); Value r_91648 = t204217; 
return ({ const Value t204218[] = {listed({Value((num(x_91645) - 2.0)), y_91647}), listed({x_91645, add(y_91647, Value(2.0)), Value(2.0)}), listed({x_91645, Value((num(h4_91646) - 2.0)), r_91648}), listed({Value((num(x_91645) - 4.0)), h4_91646, r_91648}), listed({Value(0.0), h4_91646})}; call(G.sec_4006, undefined, t204218, uint32_t(5)); });
}
// clad2 123229
Value w15521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91948 = c[0]; 
Value w_91949 = get(get(P15_91948, NM(142), SITE(135319)), NM(155), SITE(135320));
return (truthy(w_91949) ? made(SHAPE(2139), {({ const Value t205713[] = {get(w_91949, NM(89), SITE(135321))}; call(G.rgb8_4111, undefined, t205713, uint32_t(1)); }), ({ const Value t205714[] = {get(w_91949, NM(586), SITE(135322))}; call(G.rgb8_4111, undefined, t205714, uint32_t(1)); }), ({ const Value t205715[] = {get(w_91949, NM(587), SITE(135323))}; call(G.rgb8_4111, undefined, t205715, uint32_t(1)); }), ({ const Value t205716[] = {get(w_91949, NM(591), SITE(135324))}; call(G.rgb8_4111, undefined, t205716, uint32_t(1)); })}) : made(SHAPE(2139), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(2645), G.JEANS_4106, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// lid 123861
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92060 = c[0]; 
(void)({ const Value t206593 = P15_92060; ({ const Value t206594[] = {({ const Value t206595[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx2_4003, undefined, t206595, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206593, NM(201), SITE(135646), t206594, uint32_t(3)); }); });
return undefined;
}
// nose 124284
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92144 = c[0]; 
Value d_92145 = ({ const Value t207017[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx2_4003, undefined, t207017, uint32_t(5)); });
(void)({ const Value t207018 = P15_92144; ({ const Value t207019[] = {d_92145, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t207018, NM(201), SITE(135763), t207019, uint32_t(2)); }); });
(void)({ const Value t207020 = P15_92144; ({ const Value t207021[] = {d_92145, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t207020, NM(265), SITE(135764), t207021, uint32_t(4)); }); });
(void)({ const Value t207022 = P15_92144; ({ const Value t207023[] = {d_92145, Value(0.6), TX(242), Value(0.8)}; invoke(t207022, NM(203), SITE(135765), t207023, uint32_t(4)); }); });
(void)({ const Value t207024 = P15_92144; ({ const Value t207025[] = {({ const Value t207026[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov2_4004, undefined, t207026, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t207024, NM(126), SITE(135766), t207025, uint32_t(2)); }); });
(void)({ const Value t207027 = P15_92144; ({ const Value t207028[] = {({ const Value t207029[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov2_4004, undefined, t207029, uint32_t(3)); }), TX(263), Value(0.8)}; invoke(t207027, NM(126), SITE(135767), t207028, uint32_t(3)); }); });
(void)({ const Value t207030[] = {P15_92144, TX(212), ({ const Value t207031[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx2_4003, undefined, t207031, uint32_t(5)); })}; call(G.strip2_4122, undefined, t207030, uint32_t(3)); });
(void)({ const Value t207032[] = {P15_92144, TX(1946), ({ const Value t207033[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx2_4003, undefined, t207033, uint32_t(5)); })}; call(G.strip2_4122, undefined, t207032, uint32_t(3)); });
return undefined;
}
// round11 124581
Value w15635(const Call& c) { (void)c;     Value P15_92217 = c[0]; Value d_92218 = c[1]; Value w_92219 = c[2]; Value top3_92220 = c[3]; Value t207311 = c[4]; if (t207311.undef()) t207311 = Value(14.0); Value low9_92221 = t207311; Value t207312 = c[5]; if (t207312.undef()) t207312 = Value(62.0); Value belt2_92222 = t207312; 
(void)({ const Value t207313 = P15_92217; ({ const Value t207314[] = {d_92218, low9_92221, belt2_92222, listed({listed({Value(0.0), TX(1857), Value(0.85)}), listed({Value(0.45), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t207313, NM(265), SITE(135853), t207314, uint32_t(4)); }); });
(void)({ const Value t207315 = P15_92217; ({ const Value t207316[] = {d_92218, Value(((-num(w_92219)) / 2.0)), Value((num(w_92219) / 2.0)), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.05), TX(1857), Value(0.42)}), listed({Value(0.16), TX(1857), Value(0.0)}), listed({Value(0.84), TX(1857), Value(0.0)}), listed({Value(0.95), TX(1857), Value(0.42)}), listed({Value(1.0), TX(1857), Value(0.75)})})}; invoke(t207315, NM(1868), SITE(135854), t207316, uint32_t(4)); }); });
(void)({ const Value t207317 = P15_92217; ({ const Value t207318[] = {d_92218, belt2_92222, top3_92220, listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.34)})})}; invoke(t207317, NM(265), SITE(135855), t207318, uint32_t(4)); }); });
return undefined;
}
// rear 125317
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92373 = c[0]; 
Value B13_92374 = ({ const Value t208838[] = {G.S46_4149, TX(9699)}; call(G.hull4_4136, undefined, t208838, uint32_t(2)); });
(void)({ const Value t208839 = P15_92373; ({ const Value t208840[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t208839, NM(582), SITE(136379), t208840, uint32_t(3)); }); });
(void)({ const Value t208841 = P15_92373; ({ const Value t208842[] = {({ const Value t208843[] = {TX(9700)}; call(G.m_4135, undefined, t208843, uint32_t(1)); }), TX(242)}; invoke(t208841, NM(201), SITE(136380), t208842, uint32_t(2)); }); });
(void)({ const Value t208844 = P15_92373; ({ const Value t208845[] = {B13_92374}; invoke(t208844, NM(201), SITE(136381), t208845, uint32_t(1)); }); });
(void)({ const Value t208846[] = {P15_92373, B13_92374, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round11_4139, undefined, t208846, uint32_t(6)); });
(void)({ const Value t208847[] = {P15_92373, B13_92374, Value(112.0), Value(126.0), TX(1456), Value(0.16)}; call(G.band5_4140, undefined, t208847, uint32_t(6)); });
Value K_92375 = ({ const Value t208848[] = {TX(9701)}; call(G.m_4135, undefined, t208848, uint32_t(1)); });
(void)({ const Value t208849 = P15_92373; ({ const Value t208850[] = {K_92375, TX(242)}; invoke(t208849, NM(201), SITE(136382), t208850, uint32_t(2)); }); });
(void)({ const Value t208851 = P15_92373; ({ const Value t208852[] = {({ const Value t208853[] = {TX(9702)}; call(G.m_4135, undefined, t208853, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1511)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t208851, NM(265), SITE(136383), t208852, uint32_t(4)); }); });
(void)({ const Value t208854 = P15_92373; ({ const Value t208855[] = {({ const Value t208856[] = {TX(9703)}; call(G.s_4134, undefined, t208856, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t208854, NM(569), SITE(136384), t208855, uint32_t(4)); }); });
{ double i_92380 = 0.0;
for (; (i_92380 < 9.0); (i_92380 = (i_92380 + 1.0))) {
{
double f3_92381 = (i_92380 / 9.0); double x_92382 = ((50.6 - (f3_92381 * 9.6)) - ((f3_92381 * f3_92381) * 1.2)); double y_92383 = (95.4 + (f3_92381 * 22.0));
(void)({ const Value t208858 = P15_92373; ({ const Value t208859[] = {({ const Value t208860[] = {glue({Value(x_92382), TX(1), Value(y_92383), TX(9388), Value((x_92382 + 4.6)), TX(1), Value((y_92383 + 0.4)), TX(9388), Value((x_92382 + 3.9)), TX(1), Value((y_92383 + 1.7)), TX(9388), Value((x_92382 - 0.6)), TX(1), Value((y_92383 + 1.4)), TX(9389)})}; call(G.s_4134, undefined, t208860, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t208858, NM(126), SITE(136385), t208859, uint32_t(2)); }); });
}
} }
(void)({ const Value t208861 = P15_92373; ({ const Value t208862[] = {({ const Value t208863[] = {TX(9704)}; call(G.m_4135, undefined, t208863, uint32_t(1)); }), TX(242)}; invoke(t208861, NM(201), SITE(136386), t208862, uint32_t(2)); }); });
(void)({ const Value t208864 = P15_92373; ({ const Value t208865[] = {TX(1522), ({ const Value t208866[] = {TX(9705)}; call(G.m_4135, undefined, t208866, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t208864, NM(286), SITE(136387), t208865, uint32_t(3)); }); });
(void)({ const Value t208867 = P15_92373; ({ const Value t208868[] = {({ const Value t208869[] = {TX(9706)}; call(G.s_4134, undefined, t208869, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.5), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t208867, NM(1869), SITE(136388), t208868, uint32_t(4)); }); });
(void)({ const Value t208870 = P15_92373; ({ const Value t208871[] = {({ const Value t208872[] = {TX(9707)}; call(G.m_4135, undefined, t208872, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.55), TX(1517), Value(0.0)}), listed({Value(0.8), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.42)})})}; invoke(t208870, NM(265), SITE(136389), t208871, uint32_t(4)); }); });
(void)({ const Value t208873 = P15_92373; ({ const Value t208874[] = {({ const Value t208875[] = {TX(9708)}; call(G.s_4134, undefined, t208875, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t208873, NM(569), SITE(136390), t208874, uint32_t(4)); }); });
Value G17_92376 = ({ const Value t208876[] = {TX(9709)}; call(G.m_4135, undefined, t208876, uint32_t(1)); });
(void)({ const Value t208877 = P15_92373; ({ const Value t208878[] = {G17_92376, TX(242)}; invoke(t208877, NM(201), SITE(136391), t208878, uint32_t(2)); }); });
{ double x_92384 = 1.3;
for (; (x_92384 < 40.0); (void)(x_92384 = (x_92384 + 2.6))) {
(void)({ const Value t208880 = P15_92373; ({ const Value t208881[] = {glue({TX(260), ({ const Value t208882[] = {Value(x_92384)}; call(G.n2_4132, undefined, t208882, uint32_t(1)); }), TX(9710), ({ const Value t208883[] = {Value((x_92384 - 0.7))}; call(G.n2_4132, undefined, t208883, uint32_t(1)); }), TX(9041)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t208880, NM(569), SITE(136392), t208881, uint32_t(4)); }); });
} }
(void)({ const Value t208884 = P15_92373; ({ const Value t208885[] = {({ const Value t208886[] = {TX(9711)}; call(G.s_4134, undefined, t208886, uint32_t(1)); }), Value(0.4), TX(1456), Value(0.5)}; invoke(t208884, NM(203), SITE(136393), t208885, uint32_t(4)); }); });
(void)({ const Value t208887 = P15_92373; ({ const Value t208888[] = {({ const Value t208889[] = {TX(9712)}; call(G.s_4134, undefined, t208889, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t208887, NM(203), SITE(136394), t208888, uint32_t(4)); }); });
Value L3_92377 = TX(9713);
(void)({ const Value t208890 = P15_92373; ({ const Value t208891[] = {({ const Value t208892[] = {L3_92377}; call(G.s_4134, undefined, t208892, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t208890, NM(126), SITE(136395), t208891, uint32_t(2)); }); });
(void)({ const Value t208893 = P15_92373; ({ const Value t208894[] = {({ const Value t208895[] = {L3_92377}; call(G.s_4134, undefined, t208895, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t208893, NM(1869), SITE(136396), t208894, uint32_t(4)); }); });
(void)({ const Value t208896 = P15_92373; ({ const Value t208897[] = {({ const Value t208898[] = {L3_92377}; call(G.s_4134, undefined, t208898, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.85)}; invoke(t208896, NM(569), SITE(136397), t208897, uint32_t(4)); }); });
(void)({ const Value t208899 = P15_92373; ({ const Value t208900[] = {TX(192), ({ const Value t208901[] = {TX(9714)}; call(G.s_4134, undefined, t208901, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t208899, NM(286), SITE(136398), t208900, uint32_t(3)); }); });
for (Walk t208902(listed({Value(60.4), Value(73.4)})); t208902.next();) { Value x_92385 = t208902.now();
{
(void)({ const Value t208903 = P15_92373; ({ const Value t208904[] = {({ const Value t208905[] = {glue({Value((num(x_92385) - 5.0)), TX(9715), add(x_92385, Value(4.6)), TX(9715), add(x_92385, Value(5.6)), TX(9716), add(x_92385, Value(4.0)), TX(9717), Value((num(x_92385) - 4.0)), TX(9718), Value((num(x_92385) - 5.4)), TX(9719)})}; call(G.s_4134, undefined, t208905, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t208903, NM(126), SITE(136399), t208904, uint32_t(2)); }); });
(void)({ const Value t208906 = P15_92373; ({ const Value t208907[] = {TX(4972), ({ const Value t208908[] = {glue({Value((num(x_92385) - 3.6)), TX(9720), add(x_92385, Value(3.4)), TX(9720), add(x_92385, Value(4.0)), TX(9721), add(x_92385, Value(2.8)), TX(9722), Value((num(x_92385) - 2.8)), TX(9723), Value((num(x_92385) - 3.8)), TX(9724)})}; call(G.s_4134, undefined, t208908, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t208906, NM(286), SITE(136400), t208907, uint32_t(3)); }); });
(void)({ const Value t208909 = P15_92373; ({ const Value t208910[] = {({ const Value t208911[] = {glue({Value((num(x_92385) - 1.9)), TX(9725), add(x_92385, Value(1.8)), TX(9725), add(x_92385, Value(1.8)), TX(9726), Value((num(x_92385) - 1.8)), TX(9727)})}; call(G.s_4134, undefined, t208911, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t208909, NM(126), SITE(136401), t208910, uint32_t(2)); }); });
}
}
(void)({ const Value t208912 = P15_92373; ({ const Value t208913[] = {TX(1946), ({ const Value t208914[] = {TX(9728)}; call(G.s_4134, undefined, t208914, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t208912, NM(286), SITE(136402), t208913, uint32_t(3)); }); });
(void)({ const Value t208915 = P15_92373; ({ const Value t208916[] = {TX(2608), ({ const Value t208917[] = {TX(9729)}; call(G.s_4134, undefined, t208917, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t208915, NM(286), SITE(136403), t208916, uint32_t(3)); }); });
Value D10_92378 = ({ const Value t208918[] = {TX(9730)}; call(G.m_4135, undefined, t208918, uint32_t(1)); });
(void)({ const Value t208919 = P15_92373; ({ const Value t208920[] = {D10_92378, TX(242)}; invoke(t208919, NM(201), SITE(136404), t208920, uint32_t(2)); }); });
(void)({ const Value t208921 = P15_92373; ({ const Value t208922[] = {D10_92378, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t208921, NM(265), SITE(136405), t208922, uint32_t(4)); }); });
(void)({ const Value t208923 = P15_92373; ({ const Value t208924[] = {({ const Value t208925[] = {TX(9731)}; call(G.s_4134, undefined, t208925, uint32_t(1)); }), Value(0.6), TX(1523), Value(0.8)}; invoke(t208923, NM(203), SITE(136406), t208924, uint32_t(4)); }); });
(void)({ const Value t208926 = P15_92373; ({ const Value t208927[] = {({ const Value t208928[] = {TX(9732)}; call(G.s_4134, undefined, t208928, uint32_t(1)); }), Value(0.45), TX(1456), Value(0.4)}; invoke(t208926, NM(569), SITE(136407), t208927, uint32_t(4)); }); });
(void)({ const Value t208929 = P15_92373; ({ const Value t208930[] = {({ const Value t208931[] = {TX(9733)}; call(G.s_4134, undefined, t208931, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t208929, NM(126), SITE(136408), t208930, uint32_t(2)); }); });
{ double y_92386 = 45.0;
for (; (y_92386 < 65.0); (void)(y_92386 = (y_92386 + 2.1))) {
(void)({ const Value t208933 = P15_92373; ({ const Value t208934[] = {glue({TX(260), ({ const Value t208935[] = {Value((42.6 + ((y_92386 - 43.0) * 0.14)))}; call(G.n2_4132, undefined, t208935, uint32_t(1)); }), TX(1), ({ const Value t208936[] = {Value(y_92386)}; call(G.n2_4132, undefined, t208936, uint32_t(1)); }), TX(9424), ({ const Value t208937[] = {Value((80.0 + ((y_92386 - 45.0) * 0.36)))}; call(G.n2_4132, undefined, t208937, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t208933, NM(569), SITE(136409), t208934, uint32_t(4)); }); });
} }
{ double x_92387 = 46.0;
for (; (x_92387 < 85.0); (void)(x_92387 = (x_92387 + 2.6))) {
(void)({ const Value t208939 = P15_92373; ({ const Value t208940[] = {glue({TX(260), ({ const Value t208941[] = {Value(x_92387)}; call(G.n2_4132, undefined, t208941, uint32_t(1)); }), TX(9734), ({ const Value t208942[] = {Value((x_92387 + 1.6))}; call(G.n2_4132, undefined, t208942, uint32_t(1)); }), TX(9735)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t208939, NM(569), SITE(136410), t208940, uint32_t(4)); }); });
} }
for (Walk t208943(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t208943.next();) { const Value t208944 = listOf(t208943.now()); Value y_92388 = element(t208944, 0.0); Value a2_92389 = element(t208944, 1.0); Value b_92390 = element(t208944, 2.0);
{
(void)({ const Value t208945 = P15_92373; ({ const Value t208946[] = {({ const Value t208947[] = {glue({a2_92389, TX(1), y_92388, TX(9388), b_92390, TX(1), add(y_92388, Value(0.5)), TX(9388), Value((num(b_92390) - 0.6)), TX(1), Value((num(y_92388) - 1.7)), TX(9388), Value((num(a2_92389) - 0.3)), TX(1), Value((num(y_92388) - 1.9)), TX(9389)})}; call(G.s_4134, undefined, t208947, uint32_t(1)); }), Value((num(y_92388) - 2.0)), add(y_92388, Value(0.5)), listed({listed({Value(0.0), TX(242)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1523)})})}; invoke(t208945, NM(1869), SITE(136411), t208946, uint32_t(4)); }); });
}
}
(void)({ const Value t208948 = P15_92373; ({ const Value t208949[] = {({ const Value t208950[] = {TX(9736)}; call(G.m_4135, undefined, t208950, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t208948, NM(201), SITE(136412), t208949, uint32_t(2)); }); });
(void)({ const Value t208951 = P15_92373; ({ const Value t208952[] = {({ const Value t208953[] = {TX(9736)}; call(G.m_4135, undefined, t208953, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t208951, NM(265), SITE(136413), t208952, uint32_t(4)); }); });
(void)({ const Value t208954 = P15_92373; ({ const Value t208955[] = {({ const Value t208956[] = {TX(9737)}; call(G.s_4134, undefined, t208956, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t208954, NM(569), SITE(136414), t208955, uint32_t(4)); }); });
(void)({ const Value t208957 = P15_92373; ({ const Value t208958[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t208957, NM(614), SITE(136415), t208958, uint32_t(4)); }); });
(void)({ const Value t208959 = P15_92373; ({ const Value t208960[] = {({ const Value t208961[] = {TX(9738)}; call(G.m_4135, undefined, t208961, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1517), Value(0.12)}), listed({Value(0.85), TX(1456), Value(0.14)}), listed({Value(1.0), TX(1456), Value(0.38)})})}; invoke(t208959, NM(265), SITE(136416), t208960, uint32_t(4)); }); });
(void)({ const Value t208962 = P15_92373; ({ const Value t208963[] = {({ const Value t208964[] = {TX(9739)}; call(G.s_4134, undefined, t208964, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.7)}; invoke(t208962, NM(569), SITE(136417), t208963, uint32_t(4)); }); });
(void)({ const Value t208965 = P15_92373; ({ const Value t208966[] = {({ const Value t208967[] = {TX(9740)}; call(G.s_4134, undefined, t208967, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t208965, NM(126), SITE(136418), t208966, uint32_t(2)); }); });
for (Walk t208968(listed({Value((-1.0)), Value(1.0)})); t208968.next();) { Value k_92391 = t208968.now();
{
(void)({ const Value t208969 = P15_92373; ({ const Value t208970[] = {({ const Value t208971[] = {Value((num(k_92391) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring4_4137, undefined, t208971, uint32_t(4)); }), TX(1517), Value(0.8)}; invoke(t208969, NM(201), SITE(136419), t208970, uint32_t(3)); }); });
(void)({ const Value t208972 = P15_92373; ({ const Value t208973[] = {({ const Value t208974[] = {Value((num(k_92391) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring4_4137, undefined, t208974, uint32_t(4)); }), TX(242)}; invoke(t208972, NM(201), SITE(136420), t208973, uint32_t(2)); }); });
(void)({ const Value t208975 = P15_92373; ({ const Value t208976[] = {({ const Value t208977[] = {Value((num(k_92391) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring4_4137, undefined, t208977, uint32_t(4)); }), Value(1.3), TX(1523), Value(1.0)}; invoke(t208975, NM(203), SITE(136421), t208976, uint32_t(4)); }); });
(void)({ const Value t208978 = P15_92373; ({ const Value t208979[] = {({ const Value t208980[] = {Value((num(k_92391) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring4_4137, undefined, t208980, uint32_t(4)); }), Value(0.35), TX(263), Value(0.7)}; invoke(t208978, NM(203), SITE(136422), t208979, uint32_t(4)); }); });
(void)({ const Value t208981 = P15_92373; ({ const Value t208982[] = {({ const Value t208983[] = {Value((num(k_92391) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring4_4137, undefined, t208983, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t208981, NM(265), SITE(136423), t208982, uint32_t(4)); }); });
}
}
Value U2_92379 = ({ const Value t208984[] = {TX(9741)}; call(G.m_4135, undefined, t208984, uint32_t(1)); });
(void)({ const Value t208985 = P15_92373; ({ const Value t208986[] = {U2_92379, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t208985, NM(201), SITE(136424), t208986, uint32_t(2)); }); });
(void)({ const Value t208987 = P15_92373; ({ const Value t208988[] = {U2_92379, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t208987, NM(265), SITE(136425), t208988, uint32_t(4)); }); });
(void)({ const Value t208989 = P15_92373; ({ const Value t208990[] = {({ const Value t208991[] = {TX(9742)}; call(G.s_4134, undefined, t208991, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t208989, NM(203), SITE(136426), t208990, uint32_t(4)); }); });
(void)({ const Value t208992 = P15_92373; ({ const Value t208993[] = {({ const Value t208994[] = {TX(9743)}; call(G.s_4134, undefined, t208994, uint32_t(1)); }), Value(0.45), TX(242), Value(0.9)}; invoke(t208992, NM(203), SITE(136427), t208993, uint32_t(4)); }); });
for (Walk t208995(listed({Value(15.0), Value(34.0)})); t208995.next();) { Value x_92392 = t208995.now();
{
(void)({ const Value t208996 = P15_92373; ({ const Value t208997[] = {({ const Value t208998[] = {glue({Value((num(x_92392) - 0.9)), TX(9744), add(x_92392, Value(0.9)), TX(9744), add(x_92392, Value(1.1)), TX(9745), Value((num(x_92392) - 1.1)), TX(9746)})}; call(G.s_4134, undefined, t208998, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t208996, NM(126), SITE(136428), t208997, uint32_t(2)); }); });
(void)({ const Value t208999 = P15_92373; ({ const Value t209000[] = {glue({TX(260), add(x_92392, Value(1.0)), TX(9747)}), Value(0.4), TX(242), Value(0.9)}; invoke(t208999, NM(569), SITE(136429), t209000, uint32_t(4)); }); });
}
}
for (Walk t209001(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t209001.next();) { const Value t209002 = listOf(t209001.now()); Value x_92393 = element(t209002, 0.0); Value y_92394 = element(t209002, 1.0);
(void)({ const Value t209003 = P15_92373; ({ const Value t209004[] = {({ const Value t209005[] = {x_92393, y_92394, Value(0.9)}; call(G.ring4_4137, undefined, t209005, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t209003, NM(569), SITE(136430), t209004, uint32_t(4)); }); });
}
return undefined;
}
// function 126768
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92786 = c[0]; 
return ({ const Value t211802[] = {({ const Value t211803[] = {s2_92786}; call(G.list2_4156, undefined, t211803, uint32_t(1)); }), Value(false)}; call(G.curve3_4157, undefined, t211802, uint32_t(2)); });
}
// secOf 126771
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92796 = c[0]; Value t211806 = c[1]; if (t211806.undef()) t211806 = Value(1.0); Value from3_92797 = t211806; 
Value a2_92798 = ({ const Value t211807[] = {s2_92796}; call(G.list2_4156, undefined, t211807, uint32_t(1)); }); Value out10_92799 = Value(array());
{ Value i_92800 = from3_92797;
for (; ({ Value t211809 = i_92800; less(t211809, lengthOf(a2_92798, SITE(137405)), 0); }); (i_92800 = Value((num(i_92800) + 1.0)))) {
{
Value p_92801 = element(a2_92798, i_92800); Value q2_92802 = element(a2_92798, add(i_92800, Value(1.0)));
(void)({ const Value t211810 = out10_92799; ({ const Value t211811[] = {listed({element(p_92801, 0.0), element(p_92801, 1.0)})}; invoke(t211810, NM(2), SITE(137406), t211811, uint32_t(1)); }); });
if (!truthy(q2_92802)) {
break;
}
Value u_92803 = ({ const Value t211812 = element(a2_92798, (num(i_92800) - 1.0)); truthy(t211812) ? t211812 : p_92801; }); Value v_92804 = ({ const Value t211813 = element(a2_92798, add(i_92800, Value(2.0))); truthy(t211813) ? t211813 : listed({Value((-num(element(p_92801, 0.0)))), element(p_92801, 1.0)}); }); double l_92806 = f15716(p_92801, q2_92802); Value A3_92808 = f15717(u_92803, p_92801, q2_92802, element(p_92801, 2.0), q2_92802, p_92801, l_92806); Value B13_92809 = f15717(p_92801, q2_92802, v_92804, element(q2_92802, 2.0), q2_92802, p_92801, l_92806);
if (!truthy(({ const Value t211814 = element(p_92801, 2.0); !truthy(t211814) ? t211814 : element(q2_92802, 2.0); }))) {
for (Walk t211815(listed({Value(0.33), Value(0.67)})); t211815.next();) { Value k_92816 = t211815.now();
{
double k2_92817 = (num(k_92816) * num(k_92816)); double k3_92818 = (k2_92817 * num(k_92816));
(void)({ const Value t211816 = out10_92799; ({ const Value t211817[] = {listed({({ const Value t211818[] = {Value(f15718(0.0, k3_92818, k2_92817, p_92801, k_92816, A3_92808, q2_92802, B13_92809))}; call(G.R_4155, undefined, t211818, uint32_t(1)); }), ({ const Value t211819[] = {Value(f15718(1.0, k3_92818, k2_92817, p_92801, k_92816, A3_92808, q2_92802, B13_92809))}; call(G.R_4155, undefined, t211819, uint32_t(1)); })})}; invoke(t211816, NM(2), SITE(137407), t211817, uint32_t(1)); }); });
}
}
}
}
} }
return out10_92799;
}
// draw 129357
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93421 = c[0]; 
Value o_93422 = ({ const Value t216929[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4212, undefined, t216929, uint32_t(3)); });
(void)({ const Value t216930 = P15_93421; ({ const Value t216931[] = {o_93422, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t216930, NM(203), SITE(139126), t216931, uint32_t(4)); }); });
(void)({ const Value t216932 = P15_93421; ({ const Value t216933[] = {({ const Value t216934[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4212, undefined, t216934, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t216932, NM(203), SITE(139127), t216933, uint32_t(4)); }); });
(void)({ const Value t216935 = P15_93421; ({ const Value t216936[] = {({ const Value t216937[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4212, undefined, t216937, uint32_t(3)); }), Value(0.3), TX(46), Value(0.7)}; invoke(t216935, NM(203), SITE(139128), t216936, uint32_t(4)); }); });
(void)({ const Value t216938 = P15_93421; ({ const Value t216939[] = {TX(11182), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t216938, NM(126), SITE(139129), t216939, uint32_t(2)); }); });
(void)({ const Value t216940 = P15_93421; ({ const Value t216941[] = {TX(11183), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t216940, NM(201), SITE(139130), t216941, uint32_t(2)); }); });
Value H6_93423 = TX(11184);
(void)({ const Value t216942 = P15_93421; ({ const Value t216943[] = {H6_93423, TX(2594)}; invoke(t216942, NM(201), SITE(139131), t216943, uint32_t(2)); }); });
(void)({ const Value t216944 = P15_93421; ({ const Value t216945[] = {H6_93423, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t216944, NM(265), SITE(139132), t216945, uint32_t(4)); }); });
(void)({ const Value t216946 = P15_93421; ({ const Value t216947[] = {H6_93423, Value(0.4), TX(242), Value(0.8)}; invoke(t216946, NM(203), SITE(139133), t216947, uint32_t(4)); }); });
(void)({ const Value t216948 = P15_93421; ({ const Value t216949[] = {({ const Value t216950[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_4213, undefined, t216950, uint32_t(5)); }), TX(46)}; invoke(t216948, NM(201), SITE(139134), t216949, uint32_t(2)); }); });
return undefined;
}
// draw 129848
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93502 = c[0]; 
Value o_93503 = TX(11383);
(void)({ const Value t217724 = P15_93502; ({ const Value t217725[] = {o_93503, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t217724, NM(203), SITE(139455), t217725, uint32_t(4)); }); });
(void)({ const Value t217726 = P15_93502; ({ const Value t217727[] = {TX(11384), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t217726, NM(203), SITE(139456), t217727, uint32_t(4)); }); });
(void)({ const Value t217728 = P15_93502; ({ const Value t217729[] = {TX(11385), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t217728, NM(569), SITE(139457), t217729, uint32_t(4)); }); });
(void)({ const Value t217730 = P15_93502; ({ const Value t217731[] = {TX(11386), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t217730, NM(569), SITE(139458), t217731, uint32_t(4)); }); });
(void)({ const Value t217732 = P15_93502; ({ const Value t217733[] = {TX(11387), TX(242)}; invoke(t217732, NM(126), SITE(139459), t217733, uint32_t(2)); }); });
(void)({ const Value t217734 = P15_93502; ({ const Value t217735[] = {TX(11388), Value(0.7), TX(2632), Value(0.85)}; invoke(t217734, NM(569), SITE(139460), t217735, uint32_t(4)); }); });
for (Walk t217736(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t217736.next();) { const Value t217737 = listOf(t217736.now()); Value x_93504 = element(t217737, 0.0); Value y_93505 = element(t217737, 1.0);
(void)({ const Value t217738 = P15_93502; ({ const Value t217739[] = {({ const Value t217740[] = {x_93504, y_93505, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_4213, undefined, t217740, uint32_t(5)); }), TX(2594)}; invoke(t217738, NM(126), SITE(139461), t217739, uint32_t(2)); }); });
}
(void)({ const Value t217741 = P15_93502; ({ const Value t217742[] = {TX(11389), TX(242)}; invoke(t217741, NM(201), SITE(139462), t217742, uint32_t(2)); }); });
(void)({ const Value t217743 = P15_93502; ({ const Value t217744[] = {TX(11390), Value(0.9), TX(2632), Value(0.85)}; invoke(t217743, NM(569), SITE(139463), t217744, uint32_t(4)); }); });
(void)({ const Value t217745 = P15_93502; ({ const Value t217746[] = {({ const Value t217747[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4212, undefined, t217747, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t217745, NM(201), SITE(139464), t217746, uint32_t(2)); }); });
(void)({ const Value t217748 = P15_93502; ({ const Value t217749[] = {({ const Value t217750[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4212, undefined, t217750, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t217748, NM(265), SITE(139465), t217749, uint32_t(4)); }); });
(void)({ const Value t217751 = P15_93502; ({ const Value t217752[] = {({ const Value t217753[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4212, undefined, t217753, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t217751, NM(203), SITE(139466), t217752, uint32_t(4)); }); });
(void)({ const Value t217754 = P15_93502; ({ const Value t217755[] = {({ const Value t217756[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_4212, undefined, t217756, uint32_t(3)); }), TX(2632), Value(0.85)}; invoke(t217754, NM(201), SITE(139467), t217755, uint32_t(3)); }); });
(void)({ const Value t217757 = P15_93502; ({ const Value t217758[] = {({ const Value t217759[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_4212, undefined, t217759, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t217757, NM(201), SITE(139468), t217758, uint32_t(2)); }); });
return undefined;
}
// mirror8 130778
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93808 = c[0]; Value x_93809 = c[1]; Value y_93810 = c[2]; Value t219350 = c[3]; if (t219350.undef()) t219350 = Value(25.0); Value w_93811 = t219350; Value t219351 = c[4]; if (t219351.undef()) t219351 = Value(6.4); Value h4_93812 = t219351; 
(void)(y_93810 = add(y_93810, Value(7.0)));
(void)({ const Value t219352 = P15_93808; ({ const Value t219353[] = {({ const Value t219354[] = {x_93809, y_93810, w_93811, h4_93812, Value(2.4)}; call(G.rr_4244, undefined, t219354, uint32_t(5)); }), TX(242)}; invoke(t219352, NM(201), SITE(140104), t219353, uint32_t(2)); }); });
(void)({ const Value t219355 = P15_93808; ({ const Value t219356[] = {({ const Value t219357[] = {add(x_93809, Value(1.0)), add(y_93810, Value(1.0)), Value((num(w_93811) - 2.0)), Value((num(h4_93812) - 2.0)), Value(1.8)}; call(G.rr_4244, undefined, t219357, uint32_t(5)); }), y_93810, add(y_93810, h4_93812), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t219355, NM(265), SITE(140105), t219356, uint32_t(4)); }); });
(void)({ const Value t219358 = P15_93808; ({ const Value t219359[] = {glue({TX(260), Value((num(add(x_93809, Value((num(w_93811) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_93810, h4_93812)) - 0.5)), TX(11698)}), TX(242)}; invoke(t219358, NM(201), SITE(140106), t219359, uint32_t(2)); }); });
return undefined;
}
// bonnet 131019
Value w15912(const Call& c) { (void)c;     Value P15_93854 = c[0]; 
Value d_93855 = TX(11796);
(void)({ const Value t219781 = P15_93854; ({ const Value t219782[] = {d_93855, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.7), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t219781, NM(265), SITE(140267), t219782, uint32_t(4)); }); });
(void)({ const Value t219783 = P15_93854; ({ const Value t219784[] = {TX(11797), Value(0.4), TX(2589), Value(0.4)}; invoke(t219783, NM(203), SITE(140268), t219784, uint32_t(4)); }); });
(void)({ const Value t219785 = P15_93854; ({ const Value t219786[] = {TX(11798), Value(0.4), TX(2589), Value(0.4)}; invoke(t219785, NM(203), SITE(140269), t219786, uint32_t(4)); }); });
(void)({ const Value t219787 = P15_93854; ({ const Value t219788[] = {TX(11799), Value(0.7), TX(242), Value(0.9)}; invoke(t219787, NM(203), SITE(140270), t219788, uint32_t(4)); }); });
(void)({ const Value t219789 = P15_93854; ({ const Value t219790[] = {TX(11800), Value(0.7), TX(242), Value(0.9)}; invoke(t219789, NM(203), SITE(140271), t219790, uint32_t(4)); }); });
return undefined;
}
// function 135421
Value w16071(const Call& c) { (void)c;     Value v_94927 = c[0]; 
return Value((num(v_94927) * 0.5));
}
// draw 136247
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95283 = c[0]; Value L3_95284 = c[1]; Value X_95285 = c[2]; 
(void)({ const Value t229217[] = {P15_95283, L3_95284, X_95285, made(SHAPE(2161), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_4345, undefined, t229217, uint32_t(4)); });
return undefined;
}
// constructor 137184
Value w16271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95875 = c[0]; Value world_95876 = c[1]; Value t230428 = c[2]; if (t230428.undef()) t230428 = Value(object()); const Value t230429 = t230428; needObject(t230429); Value t230430 = get(t230429, NM(3352), SITE(144355)); if (t230430.undef()) t230430 = Value(false); Value local2_95877 = t230430; 
(void)({ const Value t230431 = gl_95875; set(self, NM(338), t230431, SITE(144356)); t230431; });
(void)({ const Value t230432 = world_95876; set(self, NM(4), t230432, SITE(144357)); t230432; });
(void)({ const Value t230433 = construct(global(NM(422), SITE(144358)), nullptr, uint32_t(0)); set(self, NM(142), t230433, SITE(144359)); t230433; });
(void)({ const Value t230434 = Value(array()); set(self, NM(595), t230434, SITE(144360)); t230434; });
(void)({ const Value t230435 = Value(array()); set(self, NM(1678), t230435, SITE(144361)); t230435; });
(void)({ const Value t230436 = construct(global(NM(422), SITE(144362)), nullptr, uint32_t(0)); set(self, NM(1427), t230436, SITE(144363)); t230436; });
(void)({ const Value t230437 = construct(global(NM(422), SITE(144364)), nullptr, uint32_t(0)); set(self, NM(217), t230437, SITE(144365)); t230437; });
(void)({ const Value t230438 = construct(global(NM(422), SITE(144366)), nullptr, uint32_t(0)); set(self, NM(325), t230438, SITE(144367)); t230438; });
(void)({ const Value t230439 = construct(global(NM(422), SITE(144368)), nullptr, uint32_t(0)); set(self, NM(665), t230439, SITE(144369)); t230439; });
(void)({ const Value t230440 = construct(global(NM(422), SITE(144370)), nullptr, uint32_t(0)); set(self, NM(362), t230440, SITE(144371)); t230440; });
(void)({ const double t230441 = 0.0; set(self, NM(1889), Value(t230441), SITE(144372)); t230441; });
(void)({ const Value t230442 = null; set(self, NM(2703), t230442, SITE(144373)); t230442; });
(void)({ const Value t230443 = null; set(self, NM(346), t230443, SITE(144374)); t230443; });
(void)({ const Value t230444 = made(SHAPE(436), {Value(function(w16272, "get", 1, {self}, 2))}); set(self, NM(1354), t230444, SITE(144375)); t230444; });
(void)({ const double t230445 = 0.0; set(self, NM(3353), Value(t230445), SITE(144376)); t230445; });
Value set8_95878 = made(SHAPE(2193), {get(world_95876, NM(136), SITE(144377)), get(get(world_95876, NM(79), SITE(144378)), NM(50), SITE(144379)), get(world_95876, NM(376), SITE(144380)), get(world_95876, NM(421), SITE(144381)), get(world_95876, NM(122), SITE(144382))});
if (((!truthy(local2_95877) && !equal(Value(kindOf(globalOr(NM(3349)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1945)))), TX(0)))) {
{ try {
(void)({ const Value t230447[] = {G.tired_4375}; call(global(NM(1250), SITE(144383)), undefined, t230447, uint32_t(1)); });
(void)({ const Value t230449 = ({ const Value t230448 = G.spare2_4372; truthy(t230448) ? t230448 : call(G.born_4371, undefined, nullptr, uint32_t(0)); }); set(self, NM(163), t230449, SITE(144384)); t230449; });
(void)(G.spare2_4372 = null);
(void)({ const double t230450 = (G.calls_4374 = (G.calls_4374 + 1.0)); set(set8_95878, NM(145), Value(t230450), SITE(144385)); t230450; });
(void)({ const Value t230451[] = {get(self, NM(163), SITE(144386)), get(set8_95878, NM(145), SITE(144387)), get(self, NM(595), SITE(144388))}; call(G.hear_4376, undefined, t230451, uint32_t(3)); });
(void)({ Value t230453 = get(self, NM(163), SITE(144389)); ({ const Value t230452 = Value(function(w16273, "", 1, {self}, 2)); set(t230453, NM(3354), t230452, SITE(144390)); t230452; }); });
(void)({ const Value t230454 = get(self, NM(163), SITE(144391)); ({ const Value t230455[] = {made(SHAPE(1051), {set8_95878})}; invoke(t230454, NM(2653), SITE(144392), t230455, uint32_t(1)); }); });
(void)({ const Value t230457 = ({ const Value t230456 = G.spare22_4373; truthy(t230456) ? t230456 : call(G.born_4371, undefined, nullptr, uint32_t(0)); }); set(self, NM(679), t230457, SITE(144393)); t230457; });
(void)(G.spare22_4373 = null);
(void)({ const Value t230458[] = {get(self, NM(679), SITE(144394)), get(set8_95878, NM(145), SITE(144395)), get(self, NM(595), SITE(144396)), Value(true)}; call(G.hear_4376, undefined, t230458, uint32_t(4)); });
(void)({ Value t230460 = get(self, NM(679), SITE(144397)); ({ const Value t230459 = Value(function(w16274, "", 0, {self}, 2)); set(t230460, NM(3354), t230459, SITE(144398)); t230459; }); });
(void)({ const Value t230461 = get(self, NM(679), SITE(144399)); ({ const Value t230462[] = {made(SHAPE(1051), {({ Obj* t230463 = object(2); copyInto(t230463, set8_95878); t230463->put(NM(346), Value(true)); Value{t230463}; })})}; invoke(t230461, NM(2653), SITE(144400), t230462, uint32_t(1)); }); });
}
 catch (Thrown& t230446) { (void)t230446; 
(void)({ Value t230465; t230465 = ({ const Value t230466 = get(self, NM(679), SITE(144401)); if (t230466.none()) goto L230464; invoke(t230466, NM(3351), SITE(144402), nullptr, uint32_t(0)); }); L230464: t230465; });
(void)({ const Value t230467 = null; set(self, NM(679), t230467, SITE(144403)); t230467; });
if (truthy(({ const Value t230468 = get(self, NM(163), SITE(144404)); !truthy(t230468) ? t230468 : Value(!truthy(get(self, NM(595), SITE(144405)))); }))) {
(void)({ const Value t230469 = null; set(self, NM(163), t230469, SITE(144406)); t230469; });
}
} }
}
if (!truthy(get(self, NM(163), SITE(144407)))) {
(void)({ const Value t230470 = self; invoke(t230470, NM(475), SITE(144408), nullptr, uint32_t(0)); });
}
return self;
}
// clear 137279
Value w16283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t230543 = true; set(self, NM(1309), Value(t230543), SITE(144494)); t230543; });
for (Walk t230544(listed({get(self, NM(217), SITE(144495)), get(self, NM(325), SITE(144496)), get(self, NM(665), SITE(144497)), get(self, NM(362), SITE(144498))})); t230544.next();) { Value m3_95899 = t230544.now();
(void)({ const Value t230545 = m3_95899; invoke(t230545, NM(198), SITE(144499), nullptr, uint32_t(0)); });
}
return undefined;
}
// face5 137750
Value f16341(Value y_96184, Value z_96185, Value w0_96186, Value w1_96187, Value c2_96188, Value q2_96189, double o_96190, Value L3_96147, double g_96169, double back5_96157, Value C6_96152, Value U2_96150, Value V4_96151) { if (missing(o_96190)) o_96190 = 0.0; 
return ({ const Value t231213 = L3_96147; ({ const Value t231214[] = {f16339((g_96169 + (back5_96157 * o_96190)), y_96184, Value((-num(w0_96186))), C6_96152, U2_96150, V4_96151), f16339((g_96169 + (back5_96157 * o_96190)), y_96184, w0_96186, C6_96152, U2_96150, V4_96151), f16339((g_96169 + (back5_96157 * o_96190)), z_96185, w1_96187, C6_96152, U2_96150, V4_96151), f16339((g_96169 + (back5_96157 * o_96190)), z_96185, Value((-num(w1_96187))), C6_96152, U2_96150, V4_96151), c2_96188, q2_96189}; invoke(t231213, NM(1660), SITE(145063), t231214, uint32_t(6)); }); });
}
// past 138332
Value w16391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96539 = c[0]; Value g_96540 = c[1]; Value st4_96541 = c[2]; Value s2_96542 = c[3]; 
Value off3_96543 = ({ const Value t232085 = get(st4_96541, NM(892), SITE(145752)); truthy(t232085) ? t232085 : Value(0.0); }); Value len2_96544 = ({ const Value t232086 = get(st4_96541, NM(59), SITE(145753)); truthy(t232086) ? t232086 : Value(4.5); });
if ((less(({ const Value t232087[] = {({ const Value t232088 = get(st4_96541, NM(187), SITE(145754)); truthy(t232088) ? t232088 : Value(0.0); })}; call(G.abs11_4417, undefined, t232087, uint32_t(1)); }), Value(0.3), 3) || less(off3_96543, Value(5.0), 0))) {
return g_96540;
}
double X_96545 = (num(s2_96542) - num(get(get(self, NM(54), SITE(145755)), NM(78), SITE(145756)))); double L3_96546 = ((num(len2_96544) / 2.0) + 0.45); double W9_96547 = 1.25; double e_96548 = (num(get(q2_96539, NM(7), SITE(145757))) - X_96545); double u_96549 = (num(get(q2_96539, NM(142), SITE(145758))) - num(off3_96543)); double side7_96550 = ((u_96549 < 0.0) ? (-1.0) : 1.0); const Value t232089 = listOf(g_96540); Value gx_96551 = element(t232089, 0.0); Value go4_96552 = element(t232089, 1.0);
if (((less(({ const Value t232090[] = {get(q2_96539, NM(7), SITE(145759)), gx_96551}; call(G.min11_4419, undefined, t232090, uint32_t(2)); }), Value((X_96545 + L3_96546)), 1) || less(({ const Value t232091[] = {get(q2_96539, NM(7), SITE(145760)), gx_96551}; call(G.max11_4420, undefined, t232091, uint32_t(2)); }), Value((X_96545 - L3_96546)), 0)) || (((num(go4_96552) - num(off3_96543)) * side7_96550) > W9_96547))) {
return g_96540;
}
if (less(({ const Value t232092[] = {Value(e_96548)}; call(G.abs11_4417, undefined, t232092, uint32_t(1)); }), Value(L3_96546), 0)) {
return ((less(({ const Value t232098[] = {Value((num(go4_96552) - num(off3_96543)))}; call(G.abs11_4417, undefined, t232098, uint32_t(1)); }), Value(W9_96547), 0) && less(({ const Value t232099[] = {Value((num(gx_96551) - X_96545))}; call(G.abs11_4417, undefined, t232099, uint32_t(1)); }), Value(L3_96546), 0)) ? listed({gx_96551, add(off3_96543, Value((side7_96550 * W9_96547)))}) : ((less(({ const Value t232093[] = {Value(u_96549)}; call(G.abs11_4417, undefined, t232093, uint32_t(1)); }), Value(W9_96547), 0) && ({ double t232097 = ({ double t232095 = ((num(len2_96544) / 2.0) + 0.1); (t232095 - num(({ const Value t232094[] = {Value(e_96548)}; call(G.abs11_4417, undefined, t232094, uint32_t(1)); }))); }); (t232097 > (W9_96547 - num(({ const Value t232096[] = {Value(u_96549)}; call(G.abs11_4417, undefined, t232096, uint32_t(1)); })))); })) ? listed({get(q2_96539, NM(7), SITE(145761)), add(off3_96543, Value((side7_96550 * W9_96547)))}) : listed({Value((X_96545 + ((((e_96548 + ((num(gx_96551) - X_96545) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_96546 + 0.05)))), get(q2_96539, NM(142), SITE(145762))})));
}
return listed({get(q2_96539, NM(7), SITE(145763)), ((less(({ const Value t232100[] = {Value((num(go4_96552) - num(off3_96543)))}; call(G.abs11_4417, undefined, t232100, uint32_t(1)); }), Value(W9_96547), 0) && less(({ const Value t232101[] = {Value((num(gx_96551) - X_96545))}; call(G.abs11_4417, undefined, t232101, uint32_t(1)); }), Value(L3_96546), 0)) ? add(off3_96543, Value((side7_96550 * W9_96547))) : go4_96552)});
}
// list 138361
Value w16395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96571 = c[0]; Value K_96572 = c[1]; Value st4_96573 = c[2]; Value s2_96574 = c[3]; 
Value at15_96575 = get(self, NM(54), SITE(145795)); Value out10_96576 = Value(array()); Value time_96577 = ({ const Value t232138 = get(st4_96573, NM(153), SITE(145796)); truthy(t232138) ? t232138 : Value(0.0); }); Value dt_96578 = ({ const Value t232139[] = {Value(0.1), ({ const Value t232140[] = {Value(0.0), Value((num(time_96577) - num(get(self, NM(153), SITE(145797)))))}; call(G.max11_4420, undefined, t232140, uint32_t(2)); })}; call(G.min11_4419, undefined, t232139, uint32_t(2)); });
(void)({ const Value t232141 = time_96577; set(self, NM(153), t232141, SITE(145798)); t232141; });
if (!truthy(at15_96575)) {
{
(void)({ const Value t232142 = get(self, NM(203), SITE(145799)); invoke(t232142, NM(198), SITE(145800), nullptr, uint32_t(0)); });
return out10_96576;
}
}
if (({ Value t232143 = get(self, NM(78), SITE(145801)); !equal(t232143, get(at15_96575, NM(78), SITE(145802))); })) {
{
(void)({ const Value t232144 = get(self, NM(203), SITE(145803)); invoke(t232144, NM(198), SITE(145804), nullptr, uint32_t(0)); });
(void)({ const Value t232145 = get(at15_96575, NM(78), SITE(145805)); set(self, NM(78), t232145, SITE(145806)); t232145; });
}
}
Value life_96579 = get(get(K_96572, NM(79), SITE(145807)), NM(909), SITE(145808)); const Value t232146 = A3_96571; needObject(t232146); Value T5_96580 = get(t232146, NM(1468), SITE(145809)); Value eye4_96581 = get(t232146, NM(846), SITE(145810)); Value w_96582 = get(t232146, NM(4), SITE(145811)); Value all6_96583 = ({ Arr* t232147 = array(2); spread(t232147, get(life_96579, NM(12), SITE(145812))); spread(t232147, ({ const Value t232148 = life_96579; invoke(t232148, NM(299), SITE(145813), nullptr, uint32_t(0)); })); Value{t232147}; }); Value seen2_96584 = construct(global(NM(482), SITE(145814)), nullptr, uint32_t(0));
for (Walk t232149(all6_96583); t232149.next();) { Value a2_96585 = t232149.now();
{
Value q2_96586 = ({ const Value t232150 = get(self, NM(203), SITE(145815)); ({ const Value t232151[] = {get(a2_96585, NM(50), SITE(145816))}; invoke(t232150, NM(196), SITE(145817), t232151, uint32_t(1)); }); }); Value inside13_96587 = ({ const Value t232154 = ({ const Value t232153 = ({ const Value t232152 = get(a2_96585, NM(457), SITE(145818)); truthy(t232152) ? t232152 : get(a2_96585, NM(992), SITE(145819)); }); truthy(t232153) ? t232153 : get(a2_96585, NM(968), SITE(145820)); }); truthy(t232154) ? t232154 : get(a2_96585, NM(1018), SITE(145821)); });
(void)({ const Value t232155 = seen2_96584; ({ const Value t232156[] = {get(a2_96585, NM(50), SITE(145822))}; invoke(t232155, NM(240), SITE(145823), t232156, uint32_t(1)); }); });
if (!truthy(q2_96586)) {
{
if (truthy(inside13_96587)) {
continue;
}
const Value t232159 = listOf(({ const Value t232157 = self; ({ const Value t232158[] = {a2_96585}; invoke(t232157, NM(3375), SITE(145824), t232158, uint32_t(1)); }); })); Value x_96588 = element(t232159, 0.0); Value o_96589 = element(t232159, 1.0);
(void)({ const Value t232160 = get(self, NM(203), SITE(145825)); ({ const Value t232161[] = {get(a2_96585, NM(50), SITE(145826)), (q2_96586 = made(SHAPE(2204), {a2_96585, x_96588, o_96589, x_96588, o_96589, Value(0.0), ({ const Value t232162 = get(a2_96585, NM(144), SITE(145827)); truthy(t232162) ? t232162 : Value(1.0); })}))}; invoke(t232160, NM(199), SITE(145828), t232161, uint32_t(2)); }); });
}
}
(void)({ const Value t232163 = a2_96585; set(q2_96586, NM(125), t232163, SITE(145829)); t232163; });
(void)({ const Value t232164 = inside13_96587; set(q2_96586, NM(1022), t232164, SITE(145830)); t232164; });
if (!truthy(inside13_96587)) {
(void)({ const Value t232165 = ({ const Value t232169 = self; ({ const Value t232170[] = {a2_96585}; invoke(t232169, NM(3375), SITE(145833), t232170, uint32_t(1)); }); }); const Value t232166 = listOf(t232165); ({ const Value t232167 = element(t232166, 0.0); set(q2_96586, NM(2624), t232167, SITE(145831)); t232167; }); ({ const Value t232168 = element(t232166, 1.0); set(q2_96586, NM(533), t232168, SITE(145832)); t232168; }); t232165; });
}
}
}
for (Walk t232171(get(self, NM(203), SITE(145834))); t232171.next();) { const Value t232172 = listOf(t232171.now()); Value id_96590 = element(t232172, 0.0); Value q2_96591 = element(t232172, 1.0);
{
Value a2_96592 = get(q2_96591, NM(125), SITE(145835));
if (!truthy(({ const Value t232173 = seen2_96584; ({ const Value t232174[] = {id_96590}; invoke(t232173, NM(58), SITE(145836), t232174, uint32_t(1)); }); }))) {
(void)({ const bool t232175 = true; set(q2_96591, NM(1022), Value(t232175), SITE(145837)); t232175; });
}
const Value t232184 = listOf((truthy(({ const Value t232183 = ({ const Value t232182 = get(a2_96592, NM(976), SITE(145841)); truthy(t232182) ? t232182 : Value(equal(get(a2_96592, NM(57), SITE(145842)), TX(727))); }); truthy(t232183) ? t232183 : Value(less(get(a2_96592, NM(679), SITE(145843)), Value(0.4), 1)); })) ? ({ const Value t232176 = self; ({ const Value t232177[] = {q2_96591}; invoke(t232176, NM(15), SITE(145838), t232177, uint32_t(1)); }); }) : ({ const Value t232178 = self; ({ const Value t232179[] = {q2_96591, ({ const Value t232180 = self; ({ const Value t232181[] = {q2_96591}; invoke(t232180, NM(15), SITE(145839), t232181, uint32_t(1)); }); }), st4_96573, s2_96574}; invoke(t232178, NM(2828), SITE(145840), t232179, uint32_t(4)); }); }))); Value gx_96593 = element(t232184, 0.0); Value go__96594 = element(t232184, 1.0); double dx_96595 = (num(gx_96593) - num(get(q2_96591, NM(7), SITE(145844)))); double dz_96596 = (num(go__96594) - num(get(q2_96591, NM(142), SITE(145845)))); Value d_96597 = ({ const Value t232185[] = {Value(dx_96595), Value(dz_96596)}; call(G.hypot6_4418, undefined, t232185, uint32_t(2)); }); double pace5_96598 = (truthy(({ const Value t232188 = get(a2_96592, NM(976), SITE(145847)); truthy(t232188) ? t232188 : ({ const Value t232187 = get(a2_96592, NM(679), SITE(145848)); !truthy(t232187) ? t232187 : get(a2_96592, NM(986), SITE(145849)); }); })) ? 1000.0 : ({ double t232186 = (truthy(get(a2_96592, NM(361), SITE(145846))) ? 3.8 : 1.5); (t232186 * (less(d_96597, Value(7.0), 1) ? 1.7 : (less(d_96597, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_96599 = (truthy(({ const Value t232192 = ({ const Value t232191 = get(a2_96592, NM(976), SITE(145851)); truthy(t232191) ? t232191 : Value(equal(get(a2_96592, NM(57), SITE(145852)), TX(727))); }); truthy(t232192) ? t232192 : Value(less(get(a2_96592, NM(679), SITE(145853)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t232189 = self; ({ const Value t232190[] = {q2_96591, st4_96573, s2_96574, Value((less(d_96597, Value(0.0001), 1) ? (dx_96595 / num(d_96597)) : 0.0)), Value((less(d_96597, Value(0.0001), 1) ? (dz_96596 / num(d_96597)) : 0.0))}; invoke(t232189, NM(135), SITE(145850), t232190, uint32_t(5)); }); })); Value go4_96600 = (less(ours3_96599, Value(0.0), 0) ? Value(0.0) : ({ const Value t232193[] = {d_96597, Value((pace5_96598 * num(dt_96578)))}; call(G.min11_4419, undefined, t232193, uint32_t(2)); }));
if (less(ours3_96599, Value(0.0), 1)) {
(void)({ const Value t232194 = q2_96591; const Value t232196 = get(t232194, NM(142), SITE(145854)); const Value t232197 = add(t232196, Value((((({ Value t232198 = get(q2_96591, NM(142), SITE(145855)); less(t232198, get(self, NM(548), SITE(145856)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_96578)))); set(t232194, NM(142), t232197, SITE(145857)); t232197; });
} else {
if (less(d_96597, Value(0.0001), 1)) {
{
(void)({ const Value t232199 = q2_96591; const Value t232201 = get(t232199, NM(7), SITE(145858)); const Value t232202 = add(t232201, Value(((dx_96595 / num(d_96597)) * num(go4_96600)))); set(t232199, NM(7), t232202, SITE(145859)); t232202; });
(void)({ const Value t232203 = q2_96591; const Value t232205 = get(t232203, NM(142), SITE(145860)); const Value t232206 = add(t232205, Value(((dz_96596 / num(d_96597)) * num(go4_96600)))); set(t232203, NM(142), t232206, SITE(145861)); t232206; });
}
}
}
(void)({ const Value t232207 = q2_96591; const Value t232209 = get(t232207, NM(110), SITE(145862)); const Value t232210 = add(t232209, (truthy(get(a2_96592, NM(976), SITE(145863))) ? Value(0.0) : go4_96600)); set(t232207, NM(110), t232210, SITE(145864)); t232210; });
Value moves_96601 = (less(dt_96578, Value(0.0), 1) ? Value(((num(go4_96600) / num(dt_96578)) > 0.25)) : get(q2_96591, NM(2123), SITE(145865)));
(void)({ const Value t232211 = moves_96601; set(q2_96591, NM(2123), t232211, SITE(145866)); t232211; });
if (truthy(({ const Value t232212 = get(q2_96591, NM(1022), SITE(145867)); !truthy(t232212) ? t232212 : Value(((num(d_96597) - num(go4_96600)) < 0.05)); }))) {
{
(void)({ const Value t232213 = get(self, NM(203), SITE(145868)); ({ const Value t232214[] = {id_96590}; invoke(t232213, NM(527), SITE(145869), t232214, uint32_t(1)); }); });
continue;
}
}
Value X_96602 = ({ Value t232215 = get(at15_96575, NM(78), SITE(145870)); add(t232215, get(q2_96591, NM(7), SITE(145871))); }); Value lay3_96603 = (truthy(({ const Value t232216[] = {get(q2_96591, NM(7), SITE(145874)), Value(1.0)}; call(G.lat_1226, undefined, t232216, uint32_t(2)); })) ? get(q2_96591, NM(142), SITE(145872)) : get(q2_96591, NM(142), SITE(145873))); Value p_96604 = ({ const Value t232217 = T5_96580; ({ const Value t232218[] = {X_96602, Value(object())}; invoke(t232217, NM(54), SITE(145875), t232218, uint32_t(2)); }); }); double c2_96605 = std::cos(num(get(p_96604, NM(125), SITE(145876)))); double n3_96606 = std::sin(num(get(p_96604, NM(125), SITE(145877)))); double ex_96607 = ({ Value t232220 = ({ Value t232219 = get(p_96604, NM(7), SITE(145878)); add(t232219, Value((c2_96605 * num(lay3_96603)))); }); (num(t232220) - num(element(eye4_96581, 0.0))); }); double ez_96608 = ({ Value t232222 = ({ Value t232221 = get(p_96604, NM(138), SITE(145879)); add(t232221, Value((n3_96606 * num(lay3_96603)))); }); (num(t232222) - num(element(eye4_96581, 2.0))); }); Value r_96609 = ({ const Value t232224 = ({ const Value t232223[] = {Value(ex_96607), Value(ez_96608)}; call(G.hypot6_4418, undefined, t232223, uint32_t(2)); }); truthy(t232224) ? t232224 : Value(1.0); });
Value mx_96610 = (truthy(moves_96601) ? Value(dx_96595) : ({ const Value t232225 = get(a2_96592, NM(144), SITE(145880)); truthy(t232225) ? t232225 : Value(1.0); })); double mo_96611 = (truthy(moves_96601) ? dz_96596 : 0.0); double wx_96612 = ((n3_96606 * num(mx_96610)) + (c2_96605 * mo_96611)); double wz_96613 = (((-c2_96605) * num(mx_96610)) + (n3_96606 * mo_96611)); double see3_96614 = (((wx_96612 * (-ez_96608)) + (wz_96613 * ex_96607)) / num(r_96609));
if (({ Value t232228 = ({ const Value t232226[] = {Value(see3_96614)}; call(G.abs11_4417, undefined, t232226, uint32_t(1)); }); less(t232228, Value((0.12 * num(({ const Value t232227[] = {mx_96610, Value(mo_96611)}; call(G.hypot6_4418, undefined, t232227, uint32_t(2)); })))), 1); })) {
(void)({ const Value t232230 = ({ const Value t232229[] = {Value(see3_96614)}; call(G.sign3_4421, undefined, t232229, uint32_t(1)); }); set(q2_96591, NM(144), t232230, SITE(145881)); t232230; });
}
Value walk6_96615 = (!truthy(moves_96601) ? ({ 0.0; undefined; }) : (truthy(get(a2_96592, NM(986), SITE(145886))) ? get(q2_96591, NM(110), SITE(145882)) : Value(({ double t232234 = ({ double t232232 = ({ Value t232231 = get(q2_96591, NM(110), SITE(145883)); (num(t232231) / (truthy(get(a2_96592, NM(361), SITE(145884))) ? 1.05 : 0.72)); }); (t232232 * num(G.PI9_4422)); }); (t232234 / num(({ const Value t232233 = get(a2_96592, NM(163), SITE(145885)); truthy(t232233) ? t232233 : Value(1.0); }))); })))); Value pose3_96616 = ((less(d_96597, Value(0.6), 1) && !truthy(get(a2_96592, NM(986), SITE(145888)))) ? TX(70) : get(a2_96592, NM(143), SITE(145887)));
Value B13_96617 = ({ const Value t232236 = get(a2_96592, NM(986), SITE(145889)); !truthy(t232236) ? t232236 : ({ Value t232235 = G.BEASTS_1171; element(t232235, get(a2_96592, NM(986), SITE(145890))); }); }); Value k_96618 = ({ const Value t232237 = get(a2_96592, NM(163), SITE(145891)); truthy(t232237) ? t232237 : Value(1.0); }); Value air_96619 = (truthy(({ const Value t232238 = B13_96617; !truthy(t232238) ? t232238 : get(a2_96592, NM(679), SITE(145893)); })) ? get(a2_96592, NM(679), SITE(145892)) : Value(0.0)); double span7_96620 = (less(get(a2_96592, NM(622), SITE(145896)), Value(0.02), 1) ? (num(({ const Value t232243 = ({ Value t232240; t232240 = ({ const Value t232242 = ({ Value t232241 = G.FOWL_1136; element(t232241, get(a2_96592, NM(986), SITE(145894))); }); if (t232242.none()) goto L232239; get(t232242, NM(188), SITE(145895)); }); L232239: t232240; }); truthy(t232243) ? t232243 : Value(0.0); })) * num(k_96618)) : 0.0); Value up6_96621 = (truthy(span7_96620) ? Value((((num(get(B13_96617, NM(454), SITE(145897))) * num(k_96618)) + (span7_96620 * 0.55)) + 0.1)) : (truthy(get(a2_96592, NM(976), SITE(145902))) ? ({ const Value t232244[] = {Value(2.4), Value((num(({ const Value t232245 = get(a2_96592, NM(325), SITE(145898)); truthy(t232245) ? t232245 : Value(0.0); })) * 0.8))}; call(G.max11_4420, undefined, t232244, uint32_t(2)); }) : (truthy(B13_96617) ? Value(((num(({ const Value t232246[] = {({ const Value t232247 = get(B13_96617, NM(1042), SITE(145899)); truthy(t232247) ? t232247 : Value(0.0); }), Value((num(get(B13_96617, NM(454), SITE(145900))) * 1.35))}; call(G.max11_4420, undefined, t232246, uint32_t(2)); })) * num(k_96618)) + 0.3)) : ({ double t232249 = (2.55 * num(k_96618)); add(Value(t232249), ({ const Value t232248 = get(a2_96592, NM(679), SITE(145901)); truthy(t232248) ? t232248 : Value(0.0); })); })))); Value wide4_96622 = (truthy(span7_96620) ? ({ const Value t232250[] = {Value(((num(get(B13_96617, NM(454), SITE(145903))) * 2.4) * num(k_96618))), Value((span7_96620 * 1.2))}; call(G.max11_4420, undefined, t232250, uint32_t(2)); }) : (truthy(get(a2_96592, NM(976), SITE(145909))) ? ({ const Value t232251[] = {Value(3.0), Value((num(({ const Value t232252 = get(a2_96592, NM(325), SITE(145904)); truthy(t232252) ? t232252 : Value(0.0); })) * 1.2))}; call(G.max11_4420, undefined, t232251, uint32_t(2)); }) : Value((truthy(B13_96617) ? ((num(({ const Value t232253[] = {({ const Value t232254 = get(B13_96617, NM(325), SITE(145905)); truthy(t232254) ? t232254 : Value(0.0); }), get(B13_96617, NM(454), SITE(145906)), Value(0.5)}; call(G.max11_4420, undefined, t232253, uint32_t(3)); })) * 2.4) * num(k_96618)) : (truthy(({ const bool t232255 = equal(get(a2_96592, NM(58), SITE(145907)), TX(82)); t232255 ? Value(t232255) : get(a2_96592, NM(131), SITE(145908)); })) ? 3.0 : 2.3)))));
Value dir_96623 = get(q2_96591, NM(144), SITE(145910));
(void)({ const Value t232256 = out10_96576; ({ const Value t232257[] = {made(SHAPE(2205), {add(TX(2931), id_96590), X_96602, lay3_96603, ({ Value t232258 = get(at15_96575, NM(78), SITE(145911)); add(t232258, get(a2_96592, NM(7), SITE(145912))); }), get(a2_96592, NM(138), SITE(145913)), wide4_96622, up6_96621, Value((truthy(span7_96620) ? (0.25 + (span7_96620 * 0.3)) : 0.25)), ({ Value t232264 = ({ const Value t232259 = w_96582; ({ const Value t232260[] = {X_96602}; invoke(t232259, NM(42), SITE(145914), t232260, uint32_t(1)); }); }); add(t232264, ({ const Value t232263 = air_96619; truthy(t232263) ? t232263 : ({ const Value t232261 = self; ({ const Value t232262[] = {get(q2_96591, NM(7), SITE(145915)), lay3_96603}; invoke(t232261, NM(689), SITE(145916), t232262, uint32_t(2)); }); }); })); }), Value(function(w16396, "paint", 0, {life_96579, K_96572, a2_96592, dir_96623, air_96619, walk6_96615, pose3_96616}, 2))})}; invoke(t232256, NM(2), SITE(145917), t232257, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t232265 = get(st4_96573, NM(467), SITE(145918)); !truthy(t232265) ? t232265 : Value(!equal(get(at15_96575, NM(57), SITE(145919)), TX(42))); }))) {
{
Value len2_96624 = ({ const Value t232266 = get(st4_96573, NM(59), SITE(145920)); truthy(t232266) ? t232266 : Value(4.5); }); Value f3_96625 = f918(K_96572, at15_96575, get(st4_96573, NM(467), SITE(145921)), s2_96574, len2_96624, Value(true));
if (truthy(f3_96625)) {
{
Value off3_96626 = (less(get(self, NM(1799), SITE(145924)), Value(6.0), 1) ? get(self, NM(1799), SITE(145922)) : ({ const Value t232267 = get(st4_96573, NM(892), SITE(145923)); truthy(t232267) ? t232267 : Value(9.0); })); const Value t232269 = listOf(({ const Value t232268[] = {len2_96624}; call(G.capOf_1317, undefined, t232268, uint32_t(1)); })); Value cap4_96627 = element(t232269, 0.0); Value near13_96628 = element(t232269, 1.0);
(void)({ const Value t232270 = out10_96576; ({ const Value t232271[] = {made(SHAPE(2206), {TX(13584), ({ Value t232272 = add(s2_96574, cap4_96627); add(t232272, Value((0.55 * (truthy(near13_96628) ? 0.0 : 1.0)))); }), add(off3_96626, Value(({ Value t232274 = ({ const Value t232273[] = {Value((11.8 - num(off3_96626)))}; call(G.sign3_4421, undefined, t232273, uint32_t(1)); }); (num(t232274) * (1.45 - num(near13_96628))); }))), add(add(s2_96574, cap4_96627), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_96625, 1.0)})}; invoke(t232270, NM(2), SITE(145925), t232271, uint32_t(1)); }); });
}
}
}
}
return out10_96576;
}
// P15 139323
Value f16451(Value x_96931, Value y_96932, Value z_96933, Value q2_96917, Value M7_96920) { 
return listed({({ Value t233279 = ({ Value t233278 = ({ Value t233277 = get(q2_96917, NM(7), SITE(146880)); add(t233277, Value((num(element(M7_96920, 0.0)) * num(x_96931)))); }); add(t233278, Value((num(element(M7_96920, 4.0)) * num(y_96932)))); }); add(t233279, Value((num(element(M7_96920, 8.0)) * num(z_96933)))); }), ({ Value t233282 = ({ Value t233281 = ({ Value t233280 = get(q2_96917, NM(8), SITE(146881)); add(t233280, Value((num(element(M7_96920, 1.0)) * num(x_96931)))); }); add(t233281, Value((num(element(M7_96920, 5.0)) * num(y_96932)))); }); add(t233282, Value((num(element(M7_96920, 9.0)) * num(z_96933)))); }), ({ Value t233285 = ({ Value t233284 = ({ Value t233283 = get(q2_96917, NM(138), SITE(146882)); add(t233283, Value((num(element(M7_96920, 2.0)) * num(x_96931)))); }); add(t233284, Value((num(element(M7_96920, 6.0)) * num(y_96932)))); }); add(t233285, Value((num(element(M7_96920, 10.0)) * num(z_96933)))); })});
}
Value w16451(const Call& c) { (void)c; const Value q2_96917 = c.fn->held_()[0]; const Value M7_96920 = c.fn->held_()[1]; return Value(f16451(c[0], c[1], c[2], q2_96917, M7_96920)); }
// slim3 139541
Value w16472(const Call& c) { Globals& G = *now_; (void)c;     Value o_97082 = c[0]; 
return Value(less(({ const Value t233521[] = {o_97082}; call(G.halfOf_1016, undefined, t233521, uint32_t(1)); }), Value(0.5), 0));
}
// function 139945
Value w16490(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK12_4512, G.FAR12_4513});
}
// put7 140692
Value w16574(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_97592 = c.fn->held_()[0]; const double sx_97594 = num(c.fn->held_()[1]); const double cx_97593 = num(c.fn->held_()[2]); const Value c2_97597 = c.fn->held_()[3];  Value z_97599 = c[0]; Value o_97600 = c[1]; Value y_97601 = c[2]; Value r_97602 = c[3]; Value a2_97603 = c[4]; 
return ({ const Value t235233 = self; ({ const Value t235234[] = {listed({({ Value t235236 = ({ Value t235235 = element(e_97592, 0.0); add(t235235, Value((sx_97594 * num(z_97599)))); }); add(t235236, Value((cx_97593 * num(o_97600)))); }), y_97601, Value(({ double t235238 = ({ Value t235237 = element(e_97592, 2.0); (num(t235237) - (cx_97593 * num(z_97599))); }); (t235238 + (sx_97594 * num(o_97600))); }))}), r_97602, c2_97597, a2_97603, listed({Value(0.0), Value(0.0)})}; invoke(t235233, NM(867), SITE(148577), t235234, uint32_t(5)); }); });
}
// function 140981
Value w16602(const Call& c) { (void)c;     Value t_97841 = c[0]; 
const Value t235711 = listOf(({ const Value t235709 = ({ const Value t235707 = ({ const Value t235705 = t_97841; ({ const Value t235706[] = {TX(1497), TX(2)}; invoke(t235705, NM(1570), SITE(148913), t235706, uint32_t(2)); }); }); ({ const Value t235708[] = {TX(1)}; invoke(t235707, NM(20), SITE(148914), t235708, uint32_t(1)); }); }); ({ const Value t235710[] = {global(NM(1085), SITE(148915))}; invoke(t235709, NM(16), SITE(148916), t235710, uint32_t(1)); }); })); Value x_97842 = element(t235711, 0.0); Value y_97843 = element(t235711, 1.0);
return listed({x_97842, y_97843, ({ const Value t235712 = t_97841; ({ const Value t235713[] = {TX(1497)}; invoke(t235712, NM(1100), SITE(148917), t235713, uint32_t(1)); }); })});
}
// at 141025
Value w16609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_97879 = c[0]; Value h4_97880 = c[1]; Value t235774 = c[2]; if (t235774.undef()) t235774 = Value(0.0); Value o_97881 = t235774; 
double z_97882 = Jmax(8.0, (num(get(self, NM(138), SITE(148939))) - num(b_97879))); double u0_97883 = (({ double t235775 = G.F4_4529; (t235775 * num(get(self, NM(4), SITE(148940)))); }) / z_97882);
return listed({Value((({ double t235776 = G.F4_4529; (t235776 * (num(get(self, NM(4), SITE(148941))) - num(o_97881))); }) / z_97882)), Value(({ Value t235779 = ({ const Value t235777 = self; ({ const Value t235778[] = {Value(u0_97883)}; invoke(t235777, NM(13), SITE(148942), t235778, uint32_t(1)); }); }); (num(t235779) - ((G.F4_4529 * num(h4_97880)) / z_97882)); }))});
}
// function 142560
Value w16731(const Call& c) { (void)c;   Box* u_98353 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t237843 = listOf(c[0]); Value a2_98354 = element(t237843, 0.0); Value b_98355 = element(t237843, 1.0); 
return listed({add(u_98353->v, a2_98354), add(Value(((-28.0) - ((num(u_98353->v) - 46.0) * 0.12))), b_98355)});
}
// lowest 142918
Value w16772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98492 = c[0]; Value box10_98493 = c[1]; Value k_98494 = c[2]; Value q2_98495 = c[3]; 
Value D10_98496 = ({ const Value t238210[] = {i_98492, get(element(G.ENDS2_4348, i_98492), NM(1486), SITE(150216))}; call(G.chief_227, undefined, t238210, uint32_t(2)); }); Value f3_98497 = ({ const Value t238211 = get(q2_98495, NM(449), SITE(150217)); truthy(t238211) ? t238211 : Value(function(w16773, "", 0, {}, 2)); }); Value m3_98498 = ({ const Value t238212[] = {i_98492, box10_98493, k_98494}; call(G.aside4_4564, undefined, t238212, uint32_t(3)); });
double y_98499 = (-INFINITY);
for (Walk t238213(({ Arr* t238215 = array(2); t238215->push(listed({get(D10_98496, NM(7), SITE(150218)), get(D10_98496, NM(8), SITE(150219)), get(D10_98496, NM(157), SITE(150220))})); spread(t238215, ({ const Value t238216[] = {i_98492}; call(G.large_218, undefined, t238216, uint32_t(1)); })); Value{t238215}; })); t238213.next();) { const Value t238214 = listOf(t238213.now()); Value cx_98500 = element(t238214, 0.0); Value cy_98501 = element(t238214, 1.0); Value r_98502 = element(t238214, 2.0);
(void)(y_98499 = ({ double t238222 = y_98499; Jmax(t238222, ({ double t238221 = ((num(r_98502) - num(cy_98501)) * num(k_98494)); (t238221 - ({ Value t238220 = get(box10_98493, NM(202), SITE(150221)); (num(t238220) * num(({ const Value t238217[] = {Value((0.5 + ({ double t238218 = (((num(cx_98500) - num(r_98502)) - num(m3_98498)) * num(k_98494)); (t238218 / num(get(box10_98493, NM(4), SITE(150222)))); }))), Value((0.5 + ({ double t238219 = ((num(add(cx_98500, r_98502)) - num(m3_98498)) * num(k_98494)); (t238219 / num(get(box10_98493, NM(4), SITE(150223)))); })))}; call(f3_98497, undefined, t238217, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_98495, NM(92), SITE(150224)))) {
for (Walk t238223(({ const Value t238225[] = {i_98492, get(element(G.ENDS2_4348, i_98492), NM(1486), SITE(150225))}; call(G.small_222, undefined, t238225, uint32_t(2)); })); t238223.next();) { const Value t238224 = listOf(t238223.now()); Value a2_98503 = element(t238224, 0.0); Value b_98504 = element(t238224, 1.0); Value low9_98505 = element(t238224, 2.0);
(void)(y_98499 = ({ double t238231 = y_98499; Jmax(t238231, ({ double t238230 = ((-num(low9_98505)) * num(k_98494)); (t238230 - ({ Value t238229 = get(box10_98493, NM(202), SITE(150226)); (num(t238229) * num(({ const Value t238226[] = {Value((0.5 + ({ double t238227 = ((num(a2_98503) - num(m3_98498)) * num(k_98494)); (t238227 / num(get(box10_98493, NM(4), SITE(150227)))); }))), Value((0.5 + ({ double t238228 = ((num(b_98504) - num(m3_98498)) * num(k_98494)); (t238228 / num(get(box10_98493, NM(4), SITE(150228)))); })))}; call(f3_98497, undefined, t238226, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_98499);
}
// function 143706
Value w16833(const Call& c) { (void)c;     Value p_98829 = c[0]; 
return element(p_98829, 0.0);
}
// stroll 144454
Value w16887(const Call& c) { (void)c;     Value by3_99013 = c[0]; 
return made(SHAPE(2256), {TX(71), by3_99013});
}
// gone2 145437
Value f16963(double r_99508, double n3_99509, Value c2_99481) { 
return ({ const Value t241395 = ({ const Value t241394 = ({ const Value t241393 = ({ const Value t241392 = ({ const Value t241391 = c2_99481; !truthy(t241391) ? t241391 : Value(less(get(c2_99481, NM(1340), SITE(152764)), Value(0.75), 1)); }); !truthy(t241392) ? t241392 : Value((n3_99509 == 4.0)); }); !truthy(t241393) ? t241393 : Value((r_99508 > 0.0)); }); !truthy(t241394) ? t241394 : Value((r_99508 < 4.0)); }); !truthy(t241395) ? t241395 : get(c2_99481, NM(3026), SITE(152765)); });
}
// there 147178
Value w17078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1421), SITE(154858))) && less(get(self, NM(163), SITE(154859)), Value(1.0), 3)) && !!truthy(get(self, NM(2092), SITE(154860)))) && !!truthy(get(get(get(self, NM(1421), SITE(154861)), NM(1020), SITE(154862)), NM(886), SITE(154863)))));
}
// function 149989
Value w17421(const Call& c) { Globals& G = *now_; (void)c;     Value e_101506 = c[0]; 
return Value(({ double t247853 = (({ Value t247850 = ({ const Value t247847[] = {e_101506, TX(1997), TX(904), TX(14202)}; call(G.at13_4799, undefined, t247847, uint32_t(4)); }); (num(t247850) * num(({ Value t247849 = ({ double t247848 = (0.7 * num(get(e_101506, NM(292), SITE(158851)))); add(Value(t247848), get(e_101506, NM(3763), SITE(158852))); }); add(t247849, Value((0.25 * num(get(e_101506, NM(351), SITE(158853)))))); }))); }) * 0.7); (t247853 * num(add(({ const Value t247851 = e_101506; ({ const Value t247852[] = {Value(50.0), Value(310.0)}; invoke(t247851, NM(421), SITE(158854), t247852, uint32_t(2)); }); }), Value(0.15)))); }));
}
// dry5 150148
Value w17570(const Call& c) { Globals& G = *now_; (void)c;     Value e_101657 = c[0]; 
return Value((1.0 - num(({ const Value t248893[] = {Value((num(get(e_101657, NM(133), SITE(159340))) * 4.0))}; call(G.lim3_4796, undefined, t248893, uint32_t(1)); }))));
}
// function 150153
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value e_101663 = c[0]; 
return ({ const Value t248898[] = {get(e_101663, NM(134), SITE(159346)), Value(0.0), Value(4.0)}; call(G.up3_4797, undefined, t248898, uint32_t(3)); });
}
// function 150306
Value w17666(const Call& c) { (void)c;     Value e_101759 = c[0]; 
return Value((({ Value t249423 = get(e_101759, NM(351), SITE(159605)); (num(t249423) * num(({ Value t249422 = ({ const Value t249418 = e_101759; ({ const Value t249419[] = {TX(97), TX(1991)}; invoke(t249418, NM(54), SITE(159606), t249419, uint32_t(2)); }); }); add(t249422, Value((0.4 * num(({ const Value t249420 = e_101759; ({ const Value t249421[] = {TX(1838)}; invoke(t249420, NM(54), SITE(159607), t249421, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 150341
Value w17698(const Call& c) { (void)c;     Value e_101791 = c[0]; 
return Value(({ double t249625 = ({ Value t249622 = ({ const Value t249619 = e_101791; ({ const Value t249620[] = {TX(1943), TX(3416), TX(1852)}; invoke(t249619, NM(54), SITE(159725), t249620, uint32_t(3)); }); }); (num(t249622) * num(({ Value t249621 = get(e_101791, NM(351), SITE(159726)); add(t249621, Value((0.6 * num(get(e_101791, NM(3763), SITE(159727)))))); }))); }); (t249625 * num(({ const Value t249623 = e_101791; ({ const Value t249624[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t249623, NM(421), SITE(159728), t249624, uint32_t(3)); }); }))); }));
}
// function 150367
Value w17730(const Call& c) { (void)c;     Value e_101823 = c[0]; 
return ({ const Value t249869 = e_101823; ({ const Value t249870[] = {TX(233)}; invoke(t249869, NM(54), SITE(159859), t249870, uint32_t(1)); }); });
}
// sense 150422
Value w17749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_101845 = c[0]; 
const Value t250005 = o_101845; needObject(t250005); Value land2_101846 = get(t250005, NM(79), SITE(159962)); Value t250006 = get(t250005, NM(521), SITE(159963)); if (t250006.undef()) t250006 = Value(object()); Value a2_101847 = t250006; Value t250007 = get(t250005, NM(132), SITE(159964)); if (t250007.undef()) t250007 = Value(12.0); Value hour_101848 = t250007; Value t250008 = get(t250005, NM(292), SITE(159965)); if (t250008.undef()) t250008 = Value(160.0); Value day17_101849 = t250008; Value t250009 = get(t250005, NM(421), SITE(159966)); if (t250009.undef()) t250009 = Value(2026.0); Value year_101850 = t250009; Value region2_101851 = (truthy(({ const Value t250014 = get(a2_101847, NM(403), SITE(159968)); !truthy(t250014) ? t250014 : Value(({ Value t250013 = ({ Value t250011; t250011 = ({ const Value t250012 = element(G.TAG_4821, land2_101846); if (t250012.none()) goto L250010; element(t250012, get(a2_101847, NM(403), SITE(159969))); }); L250010: t250011; }); !equal(t250013, ({ 0.0; undefined; })); })); })) ? get(a2_101847, NM(403), SITE(159967)) : element(G.HOME6_4822, land2_101846)); Value h4_101852 = ({ const Value t250015 = get(a2_101847, NM(42), SITE(159970)); !t250015.none() ? t250015 : Value(300.0); }); Value tags_101853 = ({ const Value t250016[] = {({ const Value t250021 = ({ const Value t250020 = ({ Value t250018; t250018 = ({ const Value t250019 = element(G.TAG_4821, land2_101846); if (t250019.none()) goto L250017; element(t250019, region2_101851); }); L250017: t250018; }); truthy(t250020) ? t250020 : TX(2); }); ({ const Value t250022[] = {TX(231)}; invoke(t250021, NM(20), SITE(159971), t250022, uint32_t(1)); }); })}; construct(global(NM(482), SITE(159972)), t250016, uint32_t(1)); });
if ((equal(land2_101846, TX(43)) || (equal(region2_101851, TX(207)) && equal(land2_101846, TX(36))))) {
{
if (less(h4_101852, Value(1950.0), 1)) {
(void)({ const Value t250023 = tags_101853; ({ const Value t250024[] = {TX(1943)}; invoke(t250023, NM(527), SITE(159973), t250024, uint32_t(1)); }); });
}
if (less(h4_101852, Value(1300.0), 0)) {
(void)({ const Value t250025 = tags_101853; ({ const Value t250026[] = {TX(14198)}; invoke(t250025, NM(527), SITE(159974), t250026, uint32_t(1)); }); });
}
if (less(h4_101852, Value(2300.0), 1)) {
(void)({ const Value t250027 = tags_101853; ({ const Value t250028[] = {TX(1890)}; invoke(t250027, NM(527), SITE(159975), t250028, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t250031 = get(a2_101847, NM(129), SITE(159976)); !truthy(t250031) ? t250031 : Value(!truthy(({ const Value t250029 = tags_101853; ({ const Value t250030[] = {TX(61)}; invoke(t250029, NM(58), SITE(159977), t250030, uint32_t(1)); }); }))); }))) {
(void)({ const Value t250032 = tags_101853; ({ const Value t250033[] = {TX(61)}; invoke(t250032, NM(240), SITE(159978), t250033, uint32_t(1)); }); });
}
double doy_101854 = (Jmod((Jmod((num(add(day17_101849, Value(std::floor((num(hour_101848) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_101855 = Jmod((Jmod(num(hour_101848), 24.0) + 24.0), 24.0); Value sun_101856 = ({ const Value t250040 = get(o_101845, NM(291), SITE(159979)); !t250040.none() ? t250040 : Value((truthy(({ Value t250038; t250038 = ({ const Value t250039 = get(o_101845, NM(149), SITE(159985)); if (t250039.none()) goto L250037; get(t250039, NM(346), SITE(159986)); }); L250037: t250038; })) ? ({ Value t250036 = get(get(({ const Value t250034 = get(o_101845, NM(149), SITE(159980)); ({ const Value t250035[] = {hour_101848}; invoke(t250034, NM(346), SITE(159981), t250035, uint32_t(1)); }); }), NM(291), SITE(159982)), NM(349), SITE(159983)); (num(t250036) * G.DEG2_4820); }) : (less(get(o_101845, NM(223), SITE(159984)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_101857 = (truthy(get(o_101845, NM(310), SITE(159987))) ? (hr_101855 < 12.5) : (hr_101855 < 12.8)); Value rain2_101858 = ({ const Value t250041[] = {((({ Value t250045 = get(a2_101847, NM(522), SITE(159991)); !equal(t250045, ({ 0.0; undefined; })); }) && !truthy(get(a2_101847, NM(481), SITE(159992)))) ? ({ const Value t250042 = get(a2_101847, NM(133), SITE(159988)); !t250042.none() ? t250042 : Value(0.0); }) : ({ const Value t250044 = ({ const Value t250043 = get(a2_101847, NM(133), SITE(159989)); !t250043.none() ? t250043 : get(o_101845, NM(133), SITE(159990)); }); !t250044.none() ? t250044 : Value(0.0); }))}; call(G.lim4_4818, undefined, t250041, uint32_t(1)); });
if (less(rain2_101858, Value(0.08), 1)) {
{
(void)({ const Value t250046 = get(self, NM(152), SITE(159993)); set(self, NM(3264), t250046, SITE(159994)); t250046; });
(void)({ const bool t250047 = true; set(self, NM(3768), Value(t250047), SITE(159995)); t250047; });
}
}
Value S37_101859 = self; Value dayly_101860 = ({ const Value t250048[] = {sun_101856, Value((-3.0)), Value(6.0)}; call(G.up4_4819, undefined, t250048, uint32_t(3)); }); Value E2_101861 = made(SHAPE(2359), {land2_101846, region2_101851, tags_101853, Value(doy_101854), Value(hr_101855), sun_101856, Value((am_101857 ? 1.0 : 0.0)), Value((less(sun_101856, Value(38.0), 1) || (((hr_101855 > 11.0) && (hr_101855 < 15.5)) && less(sun_101856, Value(12.0), 1)))), h4_101852, ({ const Value t250050 = ({ const Value t250049 = get(a2_101847, NM(134), SITE(159996)); !t250049.none() ? t250049 : get(o_101845, NM(134), SITE(159997)); }); !t250050.none() ? t250050 : Value(15.0); }), (less(get(a2_101847, NM(931), SITE(159998)), Value(0.5), 1) ? Value(0.0) : rain2_101858), (less(get(a2_101847, NM(931), SITE(159999)), Value(0.5), 1) ? rain2_101858 : Value(0.0)), ({ const Value t250055 = ({ const Value t250053 = ({ const Value t250051 = get(self, NM(3768), SITE(160000)); !truthy(t250051) ? t250051 : Value(less(rain2_101858, Value(0.06), 0)); }); !truthy(t250053) ? t250053 : Value((({ Value t250052 = get(self, NM(152), SITE(160001)); (num(t250052) - num(get(self, NM(3264), SITE(160002)))); }) < 600.0)); }); !truthy(t250055) ? t250055 : Value((({ Value t250054 = get(self, NM(152), SITE(160003)); (num(t250054) - num(get(self, NM(3264), SITE(160004)))); }) > 4.0)); }), ({ const Value t250056[] = {({ const Value t250057 = get(a2_101847, NM(887), SITE(160005)); !t250057.none() ? t250057 : Value(0.0); })}; call(G.lim4_4818, undefined, t250056, uint32_t(1)); }), ({ const Value t250058 = get(a2_101847, NM(344), SITE(160006)); !t250058.none() ? t250058 : Value(3.0); }), ({ const Value t250059[] = {({ const Value t250060 = get(a2_101847, NM(1218), SITE(160007)); !t250060.none() ? t250060 : Value(0.0); })}; call(G.lim4_4818, undefined, t250059, uint32_t(1)); }), ({ const Value t250061[] = {({ const Value t250062 = get(a2_101847, NM(209), SITE(160008)); !t250062.none() ? t250062 : Value(0.0); })}; call(G.lim4_4818, undefined, t250061, uint32_t(1)); }), ({ const Value t250063 = get(a2_101847, NM(1185), SITE(160009)); !t250063.none() ? t250063 : Value(0.0); }), Value((!!truthy(get(a2_101847, NM(481), SITE(160010))) && !(equal(land2_101846, TX(408)) && !equal(({ Value t250065; t250065 = ({ const Value t250067 = ({ const Value t250066 = get(o_101845, NM(149), SITE(160011)); if (t250066.none()) goto L250064; get(t250066, NM(79), SITE(160012)); }); if (t250067.none()) goto L250064; const Value t250068 = get(t250067, NM(1941), SITE(160013)); if (t250068.none()) goto L250064; ({ const Value t250069[] = {get(o_101845, NM(149), SITE(160014)), get(self, NM(1819), SITE(160015))}; call(t250068, t250067, t250069, uint32_t(2)); }); }); L250064: t250065; }), TX(745))))), (equal(land2_101846, TX(408)) ? ({ const Value t250076 = ({ Value t250071; t250071 = ({ const Value t250073 = ({ const Value t250072 = get(o_101845, NM(149), SITE(160016)); if (t250072.none()) goto L250070; get(t250072, NM(79), SITE(160017)); }); if (t250073.none()) goto L250070; const Value t250074 = get(t250073, NM(1941), SITE(160018)); if (t250074.none()) goto L250070; ({ const Value t250075[] = {get(o_101845, NM(149), SITE(160019)), get(self, NM(1819), SITE(160020))}; call(t250074, t250073, t250075, uint32_t(2)); }); }); L250070: t250071; }); truthy(t250076) ? t250076 : TX(2); }) : TX(2)), dayly_101860, ({ const Value t250077[] = {Value((-num(sun_101856))), Value(5.0), Value(11.0)}; call(G.up4_4819, undefined, t250077, uint32_t(3)); }), Value((am_101857 ? 0.0 : ({ Value t250080 = ({ const Value t250078[] = {sun_101856, Value((-10.0)), Value((-3.0))}; call(G.up4_4819, undefined, t250078, uint32_t(3)); }); (num(t250080) * (1.0 - num(({ const Value t250079[] = {sun_101856, Value(5.0), Value(12.0)}; call(G.up4_4819, undefined, t250079, uint32_t(3)); })))); }))), Value((am_101857 ? ({ Value t250083 = ({ const Value t250081[] = {sun_101856, Value((-11.0)), Value((-4.0))}; call(G.up4_4819, undefined, t250081, uint32_t(3)); }); (num(t250083) * (1.0 - num(({ const Value t250082[] = {sun_101856, Value(8.0), Value(18.0)}; call(G.up4_4819, undefined, t250082, uint32_t(3)); })))); }) : 0.0)), ({ const Value t250087 = ({ const Value t250084[] = {({ const Value t250085 = global(NM(540), SITE(160021)); ({ const Value t250086[] = {year_101850, Value(0.0), Value(doy_101854)}; invoke(t250085, NM(541), SITE(160022), t250086, uint32_t(3)); }); })}; construct(global(NM(540), SITE(160023)), t250084, uint32_t(1)); }); invoke(t250087, NM(3773), SITE(160024), nullptr, uint32_t(0)); }), Value(function(w17750, "sees", 2, {S37_101859}, 2)), Value(equal(({ const Value t250091 = ({ const Value t250088[] = {({ const Value t250089 = global(NM(540), SITE(160025)); ({ const Value t250090[] = {year_101850, Value(0.0), Value(doy_101854)}; invoke(t250089, NM(541), SITE(160026), t250090, uint32_t(3)); }); })}; construct(global(NM(540), SITE(160027)), t250088, uint32_t(1)); }); invoke(t250091, NM(3773), SITE(160028), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t250092 = S37_101859; ({ const Value t250093[] = {TX(213), Value(900.0)}; invoke(t250092, NM(3774), SITE(160029), t250093, uint32_t(2)); }); }), Value(function(w17751, "at", 0, {tags_101853}, 2)), Value(function(w17753, "sun_", 2, {sun_101856}, 2)), Value(function(w17754, "year", 2, {Value(doy_101854)}, 2)), Value(function(w17755, "near", 1, {S37_101859}, 2)), Value(function(w17756, "wave", 1, {S37_101859}, 2))});
(void)({ const double t250101 = (truthy(({ const Value t250099 = E2_101861; ({ const Value t250100[] = {TX(2495), TX(1835)}; invoke(t250099, NM(54), SITE(160032), t250100, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t250098 = ({ const Value t250094 = E2_101861; ({ const Value t250095[] = {TX(222), TX(1838)}; invoke(t250094, NM(54), SITE(160030), t250095, uint32_t(2)); }); }); !truthy(t250098) ? t250098 : Value(!truthy(({ const Value t250096 = E2_101861; ({ const Value t250097[] = {TX(61)}; invoke(t250096, NM(54), SITE(160031), t250097, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_101861, NM(583), Value(t250101), SITE(160033)); t250101; });
(void)({ const bool t250102 = less(get(E2_101861, NM(887), SITE(160034)), Value(0.5), 1); set(E2_101861, NM(3775), Value(t250102), SITE(160035)); t250102; });
(void)({ const Value t250125 = (truthy(({ const Value t250123 = tags_101853; ({ const Value t250124[] = {TX(3055)}; invoke(t250123, NM(58), SITE(160044), t250124, uint32_t(1)); }); })) ? TX(3055) : (truthy(({ const Value t250121 = tags_101853; ({ const Value t250122[] = {TX(413)}; invoke(t250121, NM(58), SITE(160043), t250122, uint32_t(1)); }); })) ? TX(413) : (truthy(({ const Value t250119 = tags_101853; ({ const Value t250120[] = {TX(61)}; invoke(t250119, NM(58), SITE(160042), t250120, uint32_t(1)); }); })) ? TX(61) : (truthy(({ const bool t250118 = (equal(land2_101846, TX(43)) || (equal(region2_101851, TX(207)) && equal(land2_101846, TX(36)))); t250118 ? Value(t250118) : ({ const Value t250116 = tags_101853; ({ const Value t250117[] = {TX(14193)}; invoke(t250116, NM(58), SITE(160041), t250117, uint32_t(1)); }); }); })) ? TX(14202) : (truthy(({ const Value t250114 = tags_101853; ({ const Value t250115[] = {TX(1852)}; invoke(t250114, NM(58), SITE(160040), t250115, uint32_t(1)); }); })) ? TX(1852) : (truthy(({ const Value t250113 = ({ const Value t250110 = ({ const Value t250107 = ({ const Value t250103 = tags_101853; ({ const Value t250104[] = {TX(1943)}; invoke(t250103, NM(58), SITE(160036), t250104, uint32_t(1)); }); }); !truthy(t250107) ? t250107 : Value(!truthy(({ const Value t250105 = tags_101853; ({ const Value t250106[] = {TX(239)}; invoke(t250105, NM(58), SITE(160037), t250106, uint32_t(1)); }); }))); }); truthy(t250110) ? t250110 : ({ const Value t250108 = tags_101853; ({ const Value t250109[] = {TX(8381)}; invoke(t250108, NM(58), SITE(160038), t250109, uint32_t(1)); }); }); }); truthy(t250113) ? t250113 : ({ const Value t250111 = tags_101853; ({ const Value t250112[] = {TX(2130)}; invoke(t250111, NM(58), SITE(160039), t250112, uint32_t(1)); }); }); })) ? TX(1943) : TX(239))))))); set(E2_101861, NM(3776), t250125, SITE(160045)); t250125; });
return E2_101861;
}
// signs 150805
Value w17805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102056 = c[0]; 
if ((equal(get(get(self, NM(246), SITE(160672)), NM(79), SITE(160673)), TX(34)) && !looseEqual(get(o_102056, NM(153), SITE(160674)), null))) {
{
for (Walk t250783(({ const Value t250784 = get(self, NM(483), SITE(160675)); truthy(t250784) ? t250784 : Value(array()); })); t250783.next();) { Value i_102069 = t250783.now();
if (equal(get(i_102069, NM(115), SITE(160676)), TX(2245))) {
{
double s2_102070 = (Jmod(num(({ Value t250785 = get(o_102056, NM(153), SITE(160677)); add(t250785, Value(Jmod(num(get(i_102069, NM(136), SITE(160678))), 240.0))); })), 240.0) - 96.0); double d_102071 = ({ double t250787 = ({ Value t250786 = get(i_102069, NM(78), SITE(160679)); (num(t250786) - num(get(self, NM(1819), SITE(160680)))); }); Jhypot({t250787, num(get(i_102069, NM(138), SITE(160681))), 300.0}); }); Value key7_102072 = add(TX(2245), Value(double(i32(num(get(i_102069, NM(78), SITE(160682)))) | i32(0.0))));
if ((((s2_102070 > (d_102071 / 343.0)) && (s2_102070 < ((d_102071 / 343.0) + 3.0))) && ({ Value t250789 = get(self, NM(152), SITE(160683)); less(t250789, ({ const Value t250788 = element(get(self, NM(2053), SITE(160684)), key7_102072); !t250788.none() ? t250788 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t250791 = get(self, NM(2053), SITE(160686)); ({ const Value t250790 = add(get(self, NM(152), SITE(160685)), Value(200.0)); put(t250791, key7_102072, t250790); t250790; }); });
Value L5_102073 = ({ const Value t250792 = self; ({ const Value t250793[] = {TX(14253)}; invoke(t250792, NM(3790), SITE(160687), t250793, uint32_t(1)); }); });
if (truthy(({ const Value t250794 = lengthOf(L5_102073, SITE(160688)); !truthy(t250794) ? t250794 : Value((d_102071 < 5000.0)); }))) {
{
(void)({ const Value t250795 = get(self, NM(142), SITE(160689)); ({ const Value t250796[] = {made(SHAPE(2370), {element(L5_102073, 0.0), TX(1330), get(i_102069, NM(78), SITE(160690)), get(i_102069, NM(138), SITE(160691)), Value(400.0), Value(Jmin(47.0, num(({ const Value t250797 = self; ({ const Value t250798[] = {Value(140.0), get(i_102069, NM(78), SITE(160692)), get(i_102069, NM(138), SITE(160693)), Value(300.0)}; invoke(t250797, NM(3789), SITE(160694), t250798, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t250795, NM(932), SITE(160695), t250796, uint32_t(1)); }); });
(void)({ Value t250800; t250800 = ({ const Value t250801 = self; const Value t250802 = get(t250801, NM(1990), SITE(160696)); if (t250802.none()) goto L250799; ({ const Value t250803[] = {made(SHAPE(2371), {get(self, NM(152), SITE(160697)), TX(14253)})}; call(t250802, t250801, t250803, uint32_t(1)); }); }); L250799: t250800; });
}
}
}
}
}
}
}
}
}
Value e_102057 = get(self, NM(246), SITE(160698)); Value h4_102058 = get(o_102056, NM(132), SITE(160699));
if ((looseEqual(h4_102058, null) || !equal(get(e_102057, NM(79), SITE(160700)), TX(146)))) {
return undefined;
}
double q2_102059 = std::floor(((num(h4_102058) * 4.0) + 0.000001)); Value was_102060 = get(self, NM(406), SITE(160701));
(void)({ const double t250804 = q2_102059; set(self, NM(406), Value(t250804), SITE(160702)); t250804; });
if (truthy(({ const bool t250805 = (equal(was_102060, null) || !equal(Value(q2_102059), add(was_102060, Value(1.0)))); t250805 ? Value(t250805) : get(e_102057, NM(481), SITE(160703)); }))) {
return undefined;
}
double H6_102061 = Jmod((Jmod(num(h4_102058), 24.0) + 24.0), 24.0); double n3_102062 = Jround((H6_102061 * 4.0)); bool pupils_102063 = (((less(get(e_102057, NM(1978), SITE(160704)), Value(0.0), 1) && less(get(e_102057, NM(1978), SITE(160705)), Value(6.0), 0)) && !truthy(({ const Value t250806 = e_102057; ({ const Value t250807[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t250806, NM(421), SITE(160706), t250807, uint32_t(3)); }); }))) && !truthy(({ const Value t250808 = e_102057; ({ const Value t250809[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t250808, NM(421), SITE(160707), t250809, uint32_t(3)); }); }))); Value k_102064 = ((n3_102062 == 68.0) ? TX(14254) : (truthy(({ const bool t250812 = pupils_102063; !t250812 ? Value(t250812) : ({ const Value t250810 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t250811[] = {Value(n3_102062)}; invoke(t250810, NM(305), SITE(160708), t250811, uint32_t(1)); }); }); })) ? TX(14255) : null));
if ((!truthy(k_102064) || !truthy(lengthOf(({ const Value t250813 = self; ({ const Value t250814[] = {k_102064}; invoke(t250813, NM(3790), SITE(160709), t250814, uint32_t(1)); }); }), SITE(160710))))) {
return undefined;
}
Value at15_102065 = (equal(k_102064, TX(14254)) ? ({ const Value t250819 = ({ const Value t250815 = self; ({ const Value t250816[] = {Value(2600.0)}; invoke(t250815, NM(475), SITE(160711), t250816, uint32_t(1)); }); }); truthy(t250819) ? t250819 : (truthy(({ const Value t250817 = e_102057; ({ const Value t250818[] = {TX(61)}; invoke(t250817, NM(54), SITE(160714), t250818, uint32_t(1)); }); })) ? made(SHAPE(2372), {get(self, NM(1819), SITE(160712)), Value(700.0), Value(Jround((num(get(self, NM(1819), SITE(160713))) / 4000.0)))}) : null); }) : ({ const Value t250826 = ({ const Value t250820 = get(self, NM(483), SITE(160715)); ({ const Value t250821[] = {Value(function(w17806, "", 1, {self}, 2))}; invoke(t250820, NM(380), SITE(160716), t250821, uint32_t(1)); }); }); truthy(t250826) ? t250826 : (truthy(({ const Value t250825 = ({ const Value t250822 = e_102057; ({ const Value t250823[] = {TX(61), TX(214)}; invoke(t250822, NM(54), SITE(160718), t250823, uint32_t(2)); }); }); !truthy(t250825) ? t250825 : Value(less(({ const Value t250824[] = {Value(Jround((num(get(self, NM(1819), SITE(160719))) / 3000.0))), Value(71.0)}; call(G.hash_259, undefined, t250824, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2372), {add(get(self, NM(1819), SITE(160717)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at15_102065)) {
return undefined;
}
double L3_102066 = (equal(k_102064, TX(14254)) ? 112.0 : 106.0); Value one9_102067 = Value(function(w17807, "one9", 3, {k_102064, Value(L3_102066), self}, 2)); double z_102068 = Jmax(420.0, num(({ const Value t250827[] = {get(at15_102065, NM(138), SITE(160720))}; call(G.i__4829, undefined, t250827, uint32_t(1)); })));
(void)({ const Value t250828[] = {Value((num(get(at15_102065, NM(78), SITE(160721))) - 260.0)), Value(z_102068), Value(0.5)}; call(one9_102067, undefined, t250828, uint32_t(3)); });
if (equal(k_102064, TX(14254))) {
(void)({ const Value t250829[] = {add(get(at15_102065, NM(78), SITE(160722)), Value(520.0)), Value((z_102068 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t250830[] = {({ const Value t250831 = get(at15_102065, NM(136), SITE(160723)); truthy(t250831) ? t250831 : Value(1.0); }), Value(72.0)}; call(G.hash_259, undefined, t250830, uint32_t(2)); })))))}; call(one9_102067, undefined, t250829, uint32_t(3)); });
}
(void)({ Value t250833; t250833 = ({ const Value t250834 = self; const Value t250835 = get(t250834, NM(1990), SITE(160724)); if (t250835.none()) goto L250832; ({ const Value t250836[] = {made(SHAPE(2373), {get(self, NM(152), SITE(160725)), k_102064, h4_102058})}; call(t250835, t250834, t250836, uint32_t(1)); }); }); L250832: t250833; });
return undefined;
}
// play 151103
Value w17832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102172 = c[0]; 
return ({ const Value t251224 = self; ({ const Value t251225[] = {q2_102172}; invoke(t251224, NM(236), SITE(161117), t251225, uint32_t(1)); }); });
}
// function 152753
Value w18067(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_103000 = c[0]; 
return Value(({ Value t253964 = get(c3_103000, NM(1083), SITE(163571)); less(t253964, add(({ Value t253963 = G.LIMIT_4864; element(t253963, get(get(self, NM(199), SITE(163572)), NM(1083), SITE(163573))); }), Value(0.001)), 2); }));
}
// function 153662
Value w18133(const Call& c) { (void)c;   const Value x_103362 = c.fn->held_()[0]; const Value m3_103386 = c.fn->held_()[1]; const double y2_103387 = num(c.fn->held_()[2]); const Value k_103364 = c.fn->held_()[3]; const double shake_103371 = num(c.fn->held_()[4]);   
(void)({ const Value t255126 = x_103362; invoke(t255126, NM(179), SITE(164581), nullptr, uint32_t(0)); });
(void)({ const Value t255127 = x_103362; ({ const Value t255128[] = {m3_103386, Value((y2_103387 - (0.34 * num(k_103364))))}; invoke(t255127, NM(186), SITE(164582), t255128, uint32_t(2)); }); });
(void)({ const Value t255129 = x_103362; ({ const Value t255130[] = {add(m3_103386, Value(shake_103371)), Value((-9.0))}; invoke(t255129, NM(185), SITE(164583), t255130, uint32_t(2)); }); });
return undefined;
}
// paint 153930
Value w18146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103484 = c[0]; Value light5_103485 = c[1]; 
Value x_103486 = ({ const Value t255421 = get(self, NM(78), SITE(164784)); invoke(t255421, NM(1225), SITE(164785), nullptr, uint32_t(0)); });
if ((!truthy(x_103486) || ({ Value t255422 = get(self, NM(140), SITE(164786)); equal(t255422, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t255423 = get(self, NM(78), SITE(164787)); needObject(t255423); Value w_103487 = get(t255423, NM(4), SITE(164788)); Value h4_103488 = get(t255423, NM(202), SITE(164789)); Value v_103489 = get(self, NM(187), SITE(164790));
(void)({ const Value t255424 = self; ({ const Value t255425[] = {w_103487, h4_103488}; invoke(t255424, NM(473), SITE(164791), t255425, uint32_t(2)); }); });
Value s2_103490 = get(self, NM(78), SITE(164792)); Value F6_103491 = (equal(get(x_103486, NM(338), SITE(164794)), Value(true)) ? get(x_103486, NM(311), SITE(164793)) : null); double PW2_103492 = Jround(({ Value t255426 = get(s2_103490, NM(4), SITE(164795)); (num(t255426) * num(get(s2_103490, NM(247), SITE(164796)))); })); double PH2_103493 = Jround(({ Value t255427 = get(s2_103490, NM(202), SITE(164797)); (num(t255427) * num(get(s2_103490, NM(247), SITE(164798)))); })); Value fresh4_103494 = ({ const Value t255430 = ({ const Value t255429 = ({ const Value t255428 = get(s2_103490, NM(2429), SITE(164799)); truthy(t255428) ? t255428 : Value(!truthy(get(self, NM(2488), SITE(164800)))); }); truthy(t255429) ? t255429 : Value(!equal(get(get(self, NM(2488), SITE(164801)), NM(29), SITE(164802)), Value(PW2_103492))); }); truthy(t255430) ? t255430 : Value(!equal(get(get(self, NM(2488), SITE(164803)), NM(42), SITE(164804)), Value(PH2_103493))); });
if (truthy(fresh4_103494)) {
{
(void)({ const bool t255431 = false; set(s2_103490, NM(2429), Value(t255431), SITE(164805)); t255431; });
(void)({ const Value t255434 = ({ const Value t255432 = global(NM(5), SITE(164806)); ({ const Value t255433[] = {TX(19)}; invoke(t255432, NM(41), SITE(164807), t255433, uint32_t(1)); }); }); set(self, NM(2488), t255434, SITE(164808)); t255434; });
(void)({ const double t255435 = PW2_103492; set(get(self, NM(2488), SITE(164809)), NM(29), Value(t255435), SITE(164810)); t255435; });
(void)({ const double t255436 = PH2_103493; set(get(self, NM(2488), SITE(164811)), NM(42), Value(t255436), SITE(164812)); t255436; });
Value b_103500 = ({ const Value t255437 = get(self, NM(2488), SITE(164813)); ({ const Value t255438[] = {TX(20)}; invoke(t255437, NM(43), SITE(164814), t255438, uint32_t(1)); }); });
(void)({ const Value t255439 = b_103500; ({ const Value t255440[] = {get(s2_103490, NM(247), SITE(164815)), Value(0.0), Value(0.0), get(s2_103490, NM(247), SITE(164816)), Value(0.0), Value(0.0)}; invoke(t255439, NM(567), SITE(164817), t255440, uint32_t(6)); }); });
(void)({ const Value t255441 = self; ({ const Value t255442[] = {b_103500, w_103487, h4_103488}; invoke(t255441, NM(445), SITE(164818), t255442, uint32_t(3)); }); });
(void)({ const double t255443 = 0.0; set(self, NM(2782), Value(t255443), SITE(164819)); t255443; });
}
}
if (truthy(({ const bool t255450 = (({ Value t255444 = get(self, NM(153), SITE(164820)); less(t255444, get(self, NM(2782), SITE(164821)), 3); }) || ({ Value t255445 = get(self, NM(2782), SITE(164822)); less(t255445, add(get(self, NM(153), SITE(164823)), Value(1.0)), 1); })); t255450 ? Value(t255450) : ({ const Value t255449 = F6_103491; !truthy(t255449) ? t255449 : Value(({ Value t255448 = ({ const Value t255446 = get(F6_103491, NM(1354), SITE(164824)); ({ const Value t255447[] = {get(self, NM(2488), SITE(164825))}; invoke(t255446, NM(196), SITE(164826), t255447, uint32_t(1)); }); }); !equal(t255448, get(self, NM(1439), SITE(164827))); })); }); }))) {
{
(void)({ const Value t255451 = add(get(self, NM(153), SITE(164828)), Value(0.08)); set(self, NM(2782), t255451, SITE(164829)); t255451; });
if (truthy(F6_103491)) {
(void)({ const Value t255452 = self; ({ const Value t255453[] = {F6_103491, t_103484}; invoke(t255452, NM(2746), SITE(164830), t255453, uint32_t(2)); }); });
} else {
(void)({ const Value t255454 = self; ({ Arr* t255455 = array(3); t255455->push(({ const Value t255456 = get(self, NM(2488), SITE(164831)); ({ const Value t255457[] = {TX(20)}; invoke(t255456, NM(43), SITE(164832), t255457, uint32_t(1)); }); })); t255455->push(t_103484); spread(t255455, get(self, NM(366), SITE(164833))); const Value t255455r = invoke(t255454, NM(2031), SITE(164834), t255455->a, uint32_t(t255455->n)); keep(t255455); t255455r; }); });
}
}
}
(void)({ const Value t255458 = x_103486; invoke(t255458, NM(35), SITE(164835), nullptr, uint32_t(0)); });
(void)({ const Value t255459 = x_103486; ({ const Value t255460[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t255459, NM(567), SITE(164836), t255460, uint32_t(6)); }); });
(void)({ const Value t255461 = x_103486; ({ const Value t255462[] = {get(self, NM(2488), SITE(164837)), Value(0.0), Value(0.0)}; invoke(t255461, NM(47), SITE(164838), t255462, uint32_t(3)); }); });
(void)({ const Value t255463 = x_103486; invoke(t255463, NM(40), SITE(164839), nullptr, uint32_t(0)); });
(void)({ const Value t255464 = self; ({ const Value t255465[] = {x_103486}; invoke(t255464, NM(2075), SITE(164840), t255465, uint32_t(1)); }); });
(void)({ const Value t255466 = self; ({ const Value t255467[] = {x_103486}; invoke(t255466, NM(3179), SITE(164841), t255467, uint32_t(1)); }); });
Value A3_103495 = ({ Value t255468 = G.ART_1559; element(t255468, get(self, NM(140), SITE(164842))); }); Value X_103496 = get(v_103489, NM(113), SITE(164843)); bool bike2_103497 = equal(get(get(self, NM(2065), SITE(164844)), NM(57), SITE(164845)), TX(1327)); Value whirl_103498 = ({ const Value t255469[] = {Value(((num(get(self, NM(940), SITE(164846))) - 12.0) / 20.0))}; call(G.clamp23_4874, undefined, t255469, uint32_t(1)); });
(void)({ Value t255473 = ({ const Value t255470[] = {Value((num(({ Value t255471 = get(A3_103495, NM(577), SITE(164847)); add(t255471, get(A3_103495, NM(575), SITE(164848))); })) / 2.0))}; call(X_103496, undefined, t255470, uint32_t(1)); }); double t255474 = (num(get(v_103489, NM(8), SITE(164849))) - 1.0); double t255475 = ({ double t255472 = (num(lengthOf(A3_103495, SITE(164850))) * 0.55); (t255472 * num(get(v_103489, NM(163), SITE(164851)))); }); double t255476 = (0.13 * num(get(v_103489, NM(163), SITE(164852)))); f1852(x_103486, t255473, Value(t255474), Value(t255475), Value(t255476), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t255477 = self; ({ const Value t255478[] = {x_103486}; invoke(t255477, NM(449), SITE(164853), t255478, uint32_t(1)); }); });
(void)({ const Value t255479 = self; ({ const Value t255480[] = {x_103486, t_103484}; invoke(t255479, NM(3868), SITE(164854), t255480, uint32_t(2)); }); });
(void)({ const Value t255481 = self; ({ const Value t255482[] = {x_103486, Value(true)}; invoke(t255481, NM(741), SITE(164855), t255482, uint32_t(2)); }); });
(void)({ const Value t255483 = self; ({ const Value t255484[] = {x_103486}; invoke(t255483, NM(3869), SITE(164856), t255484, uint32_t(1)); }); });
Value sc_103499 = get(self, NM(2065), SITE(164857));
(void)({ const Value t255485 = sc_103499; ({ const Value t255486[] = {x_103486, v_103489}; invoke(t255485, NM(585), SITE(164858), t255486, uint32_t(2)); }); });
if (less(get(sc_103499, NM(448), SITE(164859)), Value(1.0), 1)) {
(void)({ const Value t255487 = sc_103499; ({ const Value t255488[] = {x_103486, ({ const Value t255489[] = {get(sc_103499, NM(254), SITE(164860))}; call(X_103496, undefined, t255489, uint32_t(1)); }), get(v_103489, NM(8), SITE(164861)), get(v_103489, NM(163), SITE(164862)), get(self, NM(2488), SITE(164863))}; invoke(t255487, NM(537), SITE(164864), t255488, uint32_t(5)); }); });
}
(void)({ const Value t255490 = sc_103499; ({ const Value t255491[] = {x_103486, v_103489, made(SHAPE(2450), {light5_103485, whirl_103498, Value(0.0)})}; invoke(t255490, NM(970), SITE(164865), t255491, uint32_t(3)); }); });
(void)({ const Value t255492 = sc_103499; ({ const Value t255493[] = {x_103486, v_103489}; invoke(t255492, NM(386), SITE(164866), t255493, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1692), SITE(164867)), NM(2536), SITE(164868)))) {
(void)({ const Value t255494 = self; ({ const Value t255495[] = {x_103486}; invoke(t255494, NM(2055), SITE(164869), t255495, uint32_t(1)); }); });
}
(void)({ const Value t255496 = self; ({ const Value t255497[] = {x_103486, Value(false)}; invoke(t255496, NM(741), SITE(164870), t255497, uint32_t(2)); }); });
if ((bike2_103497 || equal(get(sc_103499, NM(57), SITE(164871)), TX(144)))) {
for (Walk t255498(listed({({ const Value t255499 = get(A3_103495, NM(624), SITE(164872)); ({ const Value t255500[] = {Value((-1.0))}; invoke(t255499, NM(54), SITE(164873), t255500, uint32_t(1)); }); })})); t255498.next();) { Value a2_103501 = t255498.now();
for (Walk t255501(listed({Value((-1.0)), Value(1.0)})); t255501.next();) { Value d_103502 = t255501.now();
{
Value q2_103503 = ({ const Value t255502[] = {({ Value t255504 = ({ Value t255503 = get(a2_103501, NM(7), SITE(164874)); add(t255503, (bike2_103497 ? Value(0.0) : get(sc_103499, NM(254), SITE(164875)))); }); add(t255504, Value(((num(d_103502) * num(get(a2_103501, NM(157), SITE(164876)))) * 0.82))); })}; call(X_103496, undefined, t255502, uint32_t(1)); }); double s3_103504 = (0.2 * num(get(v_103489, NM(163), SITE(164877))));
(void)({ const Value t255505 = (bike2_103497 ? TX(3995) : TX(14342)); set(x_103486, NM(27), t255505, SITE(164878)); t255505; });
(void)({ const Value t255506 = G.INK8_4877; set(x_103486, NM(178), t255506, SITE(164879)); t255506; });
(void)({ const double t255507 = 0.9; set(x_103486, NM(182), Value(t255507), SITE(164880)); t255507; });
(void)({ const Value t255508 = x_103486; invoke(t255508, NM(179), SITE(164881), nullptr, uint32_t(0)); });
(void)({ const Value t255509 = x_103486; ({ const Value t255510[] = {Value((num(q2_103503) - ({ double t255511 = (num(d_103502) * 0.02); (t255511 * num(get(v_103489, NM(163), SITE(164882)))); }))), get(v_103489, NM(8), SITE(164883))}; invoke(t255509, NM(186), SITE(164884), t255510, uint32_t(2)); }); });
(void)({ const Value t255512 = x_103486; ({ const Value t255513[] = {add(q2_103503, Value((num(d_103502) * s3_103504))), get(v_103489, NM(8), SITE(164885))}; invoke(t255512, NM(185), SITE(164886), t255513, uint32_t(2)); }); });
(void)({ const Value t255514 = x_103486; ({ const Value t255515[] = {add(q2_103503, Value((num(d_103502) * s3_103504))), Value(({ Value t255516 = get(v_103489, NM(8), SITE(164887)); (num(t255516) - (0.05 * num(get(v_103489, NM(163), SITE(164888))))); }))}; invoke(t255514, NM(185), SITE(164889), t255515, uint32_t(2)); }); });
(void)({ const Value t255517 = x_103486; ({ const Value t255518[] = {add(q2_103503, Value(({ double t255519 = (num(d_103502) * 0.06); (t255519 * num(get(v_103489, NM(163), SITE(164890)))); }))), Value(({ Value t255520 = get(v_103489, NM(8), SITE(164891)); (num(t255520) - (0.17 * num(get(v_103489, NM(163), SITE(164892))))); }))}; invoke(t255517, NM(185), SITE(164893), t255518, uint32_t(2)); }); });
(void)({ const Value t255521 = x_103486; invoke(t255521, NM(184), SITE(164894), nullptr, uint32_t(0)); });
(void)({ const Value t255522 = x_103486; invoke(t255522, NM(181), SITE(164895), nullptr, uint32_t(0)); });
(void)({ const Value t255523 = x_103486; invoke(t255523, NM(183), SITE(164896), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t255524 = self; ({ const Value t255525[] = {x_103486}; invoke(t255524, NM(3870), SITE(164897), t255525, uint32_t(1)); }); });
(void)({ const Value t255526 = self; ({ const Value t255527[] = {x_103486, w_103487}; invoke(t255526, NM(2164), SITE(164898), t255527, uint32_t(2)); }); });
return undefined;
}
// constructor 155157
Value w18295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257369 = self; invoke(t257369, NM(198), SITE(166537), nullptr, uint32_t(0)); });
return self;
}
// load 155805
Value w18350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258182 = ({ const Value t258181 = get(self, NM(1760), SITE(167440)); !truthy(t258181) ? t258181 : Value(!truthy(get(self, NM(1509), SITE(167441)))); }); !truthy(t258182) ? t258182 : Value(!truthy(get(self, NM(2763), SITE(167442)))); }))) {
(void)({ const Value t258187 = ({ const Value t258185 = ({ const Value t258183 = global(NM(3024), SITE(167443)); ({ const Value t258184[] = {G.ride_exports_4396}; invoke(t258183, NM(3025), SITE(167444), t258184, uint32_t(1)); }); }); ({ const Value t258186[] = {Value(function(w18351, "", 1, {self}, 2)), Value(function(w18352, "", 1, {self}, 2))}; invoke(t258185, NM(1255), SITE(167445), t258186, uint32_t(2)); }); }); set(self, NM(2763), t258187, SITE(167446)); t258187; });
}
return undefined;
}
// out 155841
Value w18357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258218 = ({ Value t258216; t258216 = ({ const Value t258217 = get(self, NM(909), SITE(167488)); if (t258217.none()) goto L258215; get(t258217, NM(1799), SITE(167489)); }); L258215: t258216; }); truthy(t258218) ? t258218 : null; });
}
// car 156293
Value w18396(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_104683 = c.fn->held_()[0]; const Value w_104681 = c.fn->held_()[1]; const Value H6_104693 = c.fn->held_()[2];  Value c2_104765 = c[0]; Value px3_104766 = c[1]; Value py2_104767 = c[2]; Value k_104768 = c[3]; Value pitch_104769 = c[4]; Value now4_104770 = c[5]; 
double half5_104771 = (({ Value t259531 = get(element(G.ART_1559, i_104683), NM(575), SITE(169195)); (num(t259531) - num(get(element(G.ART_1559, i_104683), NM(577), SITE(169196)))); }) / 2.0); Value sc_104772 = get(self, NM(2065), SITE(169197));
(void)({ const Value t259532 = c2_104765; invoke(t259532, NM(35), SITE(169198), nullptr, uint32_t(0)); });
(void)({ const Value t259533 = c2_104765; ({ const Value t259534[] = {px3_104766, py2_104767}; invoke(t259533, NM(200), SITE(169199), t259534, uint32_t(2)); }); });
(void)({ const Value t259535 = c2_104765; ({ const Value t259536[] = {Value((-num(pitch_104769)))}; invoke(t259535, NM(597), SITE(169200), t259536, uint32_t(1)); }); });
(void)({ const Value t259537 = c2_104765; ({ const Value t259538[] = {Value((-num(px3_104766))), Value((-num(py2_104767)))}; invoke(t259537, NM(200), SITE(169201), t259538, uint32_t(2)); }); });
Value o2_104773 = made(SHAPE(2302), {Value(function(w18397, "X", 1, {px3_104766, Value(half5_104771), k_104768, self}, 2)), py2_104767, k_104768, w_104681, H6_104693});
Value mo_104774 = get(self, NM(1372), SITE(169202)); Value A3_104775 = element(G.ART_1559, i_104683);
if (truthy(get(mo_104774, NM(131), SITE(169203)))) {
(void)({ const Value t259539 = mo_104774; ({ const Value t259540[] = {c2_104765, px3_104766, py2_104767, k_104768, lengthOf(A3_104775, SITE(169204)), ({ const Value t259541 = self; invoke(t259541, NM(288), SITE(169205), nullptr, uint32_t(0)); })}; invoke(t259539, NM(577), SITE(169206), t259540, uint32_t(6)); }); });
}
(void)({ Value t259543 = get(sc_104772, NM(2474), SITE(169208)); ({ const bool t259542 = !truthy(get(self, NM(3929), SITE(169207))); set(t259543, NM(1141), Value(t259542), SITE(169209)); t259542; }); });
(void)({ const Value t259544 = sc_104772; ({ const Value t259545[] = {c2_104765, o2_104773}; invoke(t259544, NM(585), SITE(169210), t259545, uint32_t(2)); }); });
(void)({ const Value t259546 = sc_104772; ({ const Value t259547[] = {c2_104765, o2_104773, made(SHAPE(2511), {({ const Value t259548 = self; invoke(t259548, NM(288), SITE(169211), nullptr, uint32_t(0)); }), Value(less(({ Value t259550; t259550 = ({ const Value t259551 = get(self, NM(287), SITE(169212)); if (t259551.none()) goto L259549; get(t259551, NM(578), SITE(169213)); }); L259549: t259550; }), Value(0.05), 1)), ({ const Value t259552 = get(now4_104770, NM(268), SITE(169214)); truthy(t259552) ? t259552 : get(G.C_30, NM(39), SITE(169215)); }), get(now4_104770, NM(312), SITE(169216)), get(now4_104770, NM(224), SITE(169217)), get(mo_104774, NM(1166), SITE(169218)), get(mo_104774, NM(486), SITE(169219))})}; invoke(t259546, NM(970), SITE(169220), t259547, uint32_t(3)); }); });
if (truthy(({ const Value t259553 = get(mo_104774, NM(131), SITE(169221)); !truthy(t259553) ? t259553 : get(self, NM(481), SITE(169222)); }))) {
(void)({ const Value t259554 = mo_104774; ({ const Value t259555[] = {c2_104765, px3_104766, py2_104767, k_104768, lengthOf(A3_104775, SITE(169223)), get(A3_104775, NM(42), SITE(169224)), get(self, NM(1819), SITE(169225))}; invoke(t259554, NM(3933), SITE(169226), t259555, uint32_t(7)); }); });
}
(void)({ const Value t259556 = sc_104772; ({ const Value t259557[] = {c2_104765, o2_104773}; invoke(t259556, NM(386), SITE(169227), t259557, uint32_t(2)); }); });
(void)({ const Value t259558 = c2_104765; invoke(t259558, NM(40), SITE(169228), nullptr, uint32_t(0)); });
return undefined;
}
// draw4 156417
Value f18415(Value P15_104833, Value X_104834, Value Y_104835, Value x_104680, Value soft9_104705) { 
(void)({ const Value t259626 = x_104680; invoke(t259626, NM(35), SITE(169264), nullptr, uint32_t(0)); });
(void)({ const Value t259627 = soft9_104705; set(x_104680, NM(178), t259627, SITE(169265)); t259627; });
(void)({ const double t259628 = 1.2; set(x_104680, NM(182), Value(t259628), SITE(169266)); t259628; });
(void)({ const Value t259629 = TX(91); set(x_104680, NM(176), t259629, SITE(169267)); t259629; });
(void)({ const Value t259630 = x_104680; invoke(t259630, NM(179), SITE(169268), nullptr, uint32_t(0)); });
(void)({ const Value t259631 = P15_104833; ({ const Value t259632[] = {Value(function(w18416, "", 2, {x_104680, X_104834, Y_104835}, 2))}; invoke(t259631, NM(21), SITE(169269), t259632, uint32_t(1)); }); });
(void)({ const Value t259633 = x_104680; invoke(t259633, NM(183), SITE(169270), nullptr, uint32_t(0)); });
(void)({ const Value t259634 = x_104680; invoke(t259634, NM(40), SITE(169271), nullptr, uint32_t(0)); });
return undefined;
}
// arrow 157043
Value w18475(const Call& c) { (void)c;     Value d_105107 = c[0]; 
return glue({TX(14505), (less(d_105107, Value(0.0), 0) ? TX(14506) : TX(14507)), TX(14508)});
}
// function 157121
Value w18492(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_105143 = c[0]; 
if (truthy(get(self, NM(3714), SITE(169733)))) {
{
(void)({ const Value t260223 = e_105143; invoke(t260223, NM(3671), SITE(169734), nullptr, uint32_t(0)); });
(void)({ const Value t260224 = e_105143; invoke(t260224, NM(2423), SITE(169735), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// app 157833
Value w18566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t261031; t261031 = ({ const Value t261033 = ({ const Value t261032 = get(global(NM(1150), SITE(170472)), NM(2646), SITE(170473)); if (t261032.none()) goto L261030; get(t261032, NM(2647), SITE(170474)); }); if (t261033.none()) goto L261030; get(t261033, NM(3972), SITE(170475)); }); L261030: t261031; });
}
// only 159183
Value w18773(const Call& c) { (void)c;     Value x_105658 = c[0]; 
return Value(equal(get(get(x_105658, NM(201), SITE(170792)), NM(473), SITE(170793)), TX(2482)));
}
// none 159345
Value w18817(const Call& c) { (void)c;      
return TX(15555);
}
// kindOf7 159802
Value w18895(const Call& c) { Globals& G = *now_; (void)c;     Value i_105814 = c[0]; 
return ({ const Value t261452 = ({ Value t261450; t261450 = ({ const Value t261451 = element(G.CARS4_5039, i_105814); if (t261451.none()) goto L261449; get(t261451, NM(57), SITE(171007)); }); L261449: t261450; }); truthy(t261452) ? t261452 : TX(2609); });
}
// newPrice 160016
Value w18938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105892 = c[0]; Value i_105893 = c[1]; 
return ({ const Value t261581[] = {Value((num(({ Value t261584 = ({ Value t261583 = get(element(G.CARS4_5039, i_105893), NM(2092), SITE(171090)); add(t261583, Value((0.14 * num(({ Value t261582 = get(element(G.CARS4_5039, i_105893), NM(1993), SITE(171091)); add(t261582, get(element(G.CARS4_5039, i_105893), NM(112), SITE(171092))); }))))); }); add(t261584, Value((0.2 * num(get(element(G.CARS4_5039, i_105893), NM(2093), SITE(171093)))))); })) * 1.28))}; call(G.round52_5029, undefined, t261581, uint32_t(1)); });
}
// forNew 160017
Value w18939(const Call& c) { Globals& G = *now_; (void)c;     Value i_105894 = c[0]; 
return ({ const Value t261588 = ({ const Value t261587 = element(G.CARS4_5039, i_105894); !truthy(t261587) ? t261587 : Value(!truthy(({ const Value t261585 = listed({TX(3108), TX(1263)}); ({ const Value t261586[] = {get(element(G.CARS4_5039, i_105894), NM(57), SITE(171094))}; invoke(t261585, NM(305), SITE(171095), t261586, uint32_t(1)); }); }))); }); !truthy(t261588) ? t261588 : Value(less(get(element(G.CARS4_5039, i_105894), NM(2024), SITE(171096)), Value(3.0), 2)); });
}
// function 160835
Value w19155(const Call& c) { (void)c;   const Value id_106193 = c.fn->held_()[0];  Value x_106196 = c[0]; 
return Value(({ Value t262227 = get(x_106196, NM(50), SITE(171593)); equal(t262227, Value(num(id_106193))); }));
}
// repay 161165
Value w19189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106326 = c[0]; Value v_106327 = c[1]; 
(void)({ const Value t262749[] = {s2_106326}; call(G.free2_5216, undefined, t262749, uint32_t(1)); });
(void)({ const Value t262750[] = {get(s2_106326, NM(2036), SITE(171924)), TX(15800)}; call(G.need2_5215, undefined, t262750, uint32_t(2)); });
(void)(v_106327 = Value(({ double t262751 = num(v_106327); Jmin(t262751, std::ceil(num(get(get(s2_106326, NM(2036), SITE(171925)), NM(12), SITE(171926))))); })));
(void)({ const Value t262752[] = {s2_106326, v_106327}; call(G.cash_5218, undefined, t262752, uint32_t(2)); });
(void)f5333(s2_106326, Value((-num(v_106327))), TX(3106));
(void)({ const Value t262753 = get(s2_106326, NM(2036), SITE(171927)); const Value t262755 = get(t262753, NM(12), SITE(171928)); const double t262756 = (num(t262755) - num(v_106327)); set(t262753, NM(12), Value(t262756), SITE(171929)); t262756; });
if (less(get(get(s2_106326, NM(2036), SITE(171930)), NM(12), SITE(171931)), Value(0.0), 2)) {
{
(void)({ const Value t262757 = null; set(s2_106326, NM(2036), t262757, SITE(171932)); t262757; });
(void)({ const Value t262758[] = {s2_106326, TX(15801), TX(2869)}; call(G.note_5105, undefined, t262758, uint32_t(3)); });
}
}
return undefined;
}
// weekSum 161571
Value w19241(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106451 = c[0]; 
Value n3_106452 = get(f5414(s2_106451), NM(2100), SITE(172387));
return ({ const Value t263291 = listed({listed({TX(3684), Value((num(n3_106452) * num(({ const Value t263288[] = {s2_106451}; call(G.shiftPay_5141, undefined, t263288, uint32_t(1)); }))))}), listed({TX(3106), Value((truthy(get(s2_106451, NM(2036), SITE(172391))) ? (-Jround(({ Value t263290 = get(get(s2_106451, NM(2036), SITE(172388)), NM(12), SITE(172389)); Jmin(num(t263290), num(({ const Value t263289[] = {get(s2_106451, NM(2036), SITE(172390))}; call(G.weekly_5230, undefined, t263289, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3649), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_106451, NM(1427), SITE(172392)), SITE(172393))) - 1.0))))})}); ({ const Value t263292[] = {Value(function(w19242, "", 1, {}, 2))}; invoke(t263291, NM(53), SITE(172394), t263292, uint32_t(1)); }); });
}
// roadSky 161613
Value w19251(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106464 = c[0]; Value id_106465 = c[1]; 
double n3_106466 = ({ double t263312 = G.EVENINGS_5023; (t263312 - num(get(s2_106464, NM(2034), SITE(172414)))); }); Value day17_106467 = ({ const Value t263313[] = {get(s2_106464, NM(1978), SITE(172415)), Value(Jmax(0.0, n3_106466))}; call(G.yearDay_4991, undefined, t263313, uint32_t(2)); });
return made(SHAPE(2561), {TX(15934), ({ const Value t263314[] = {Value((16.8 + (3.2 * num(f19252(1.0, s2_106464, day17_106467, id_106465)))))}; call(G.r2_5025, undefined, t263314, uint32_t(1)); }), day17_106467, ({ const Value t263315[] = {s2_106464}; call(G.landSeed_5235, undefined, t263315, uint32_t(1)); }), Value(std::floor((num(f19252(2.0, s2_106464, day17_106467, id_106465)) * 1000000.0)))});
}
// gain 161855
Value w19271(const Call& c) { (void)c;     Value s2_106506 = c[0]; Value e_106507 = c[1]; Value id_106508 = c[2]; Value p_106509 = c[3]; 
Value l_106510 = ({ Value t263404; t263404 = ({ const Value t263406 = ({ Value t263405 = get(s2_106506, NM(2107), SITE(172484)); element(t263405, get(e_106507, NM(2134), SITE(172485))); }); if (t263406.none()) goto L263403; element(t263406, id_106508); }); L263403: t263404; }); double k_106511 = (std::ceil((num(get(s2_106506, NM(1978), SITE(172486))) / 2.0)) - 1.0);
if (truthy(l_106510)) {
(void)({ const Value t263408 = add(({ const Value t263407 = element(l_106510, k_106511); truthy(t263407) ? t263407 : Value(0.0); }), p_106509); put(l_106510, Value(k_106511), t263408); t263408; });
}
return undefined;
}
// function 162871
Value w19419(const Call& c) { (void)c;   const Value c2_106801 = c.fn->held_()[0]; const Value now4_106802 = c.fn->held_()[1]; const Value s2_106799 = c.fn->held_()[2];  Value p_106810 = c[0]; 
return ({ Value t264684 = get(p_106810, NM(159), SITE(173792)); f19416(t264684, get(p_106810, NM(145), SITE(173793)), c2_106801, now4_106802, s2_106799); });
}
// function 163867
Value w19555(const Call& c) { (void)c;     Value c2_107106 = c[0]; 
return ({ const Value t265596 = c2_107106; ({ const Value t265597[] = {TX(3874), Value(function(w19556, "", 1, {c2_107106}, 2))}; invoke(t265596, NM(2285), SITE(174898), t265597, uint32_t(2)); }); });
}
// function 163919
Value w19576(const Call& c) { (void)c;   const Value c2_107139 = c.fn->held_()[0];  Value p_107145 = c[0]; 
double f3_107146 = std::fabs(std::sin((num(get(c2_107139, NM(152), SITE(175011))) * 31.0)));
(void)({ const Value t265680 = p_107145; ({ const Value t265681[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_107146) + 0.003)), TX(4120), Value(0.0)}; invoke(t265680, NM(246), SITE(175012), t265681, uint32_t(6)); }); });
(void)({ const Value t265682 = p_107145; ({ const Value t265683[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_107146) + 0.003)), TX(4120), Value(0.0)}; invoke(t265682, NM(246), SITE(175013), t265683, uint32_t(6)); }); });
(void)({ const Value t265684 = p_107145; ({ const Value t265685[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16481), Value(0.0)}; invoke(t265684, NM(157), SITE(175014), t265685, uint32_t(6)); }); });
return undefined;
}
// function 164346
Value w19618(const Call& c) { (void)c;   const Value c2_107300 = c.fn->held_()[0];  Value p_107301 = c[0]; 
(void)({ const Value t266110 = p_107301; ({ const Value t266111[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_107300, NM(78), SITE(175398)), NM(2400), SITE(175399)), Value(false)) ? TX(16508) : TX(16509)), Value(0.0)}; invoke(t266110, NM(157), SITE(175400), t266111, uint32_t(6)); }); });
(void)({ const Value t266112 = p_107301; ({ const Value t266113[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107300, NM(152), SITE(175401))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_107300, NM(152), SITE(175402))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3990), Value(0.006)}; invoke(t266112, NM(203), SITE(175403), t266113, uint32_t(3)); }); });
if (!equal(get(get(c2_107300, NM(78), SITE(175404)), NM(2400), SITE(175405)), Value(false))) {
{
double f3_107302 = Jmod((num(get(c2_107300, NM(152), SITE(175406))) * 0.7), 1.0);
(void)({ const Value t266114 = p_107301; ({ const Value t266115[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_107302 * 0.1))), Value(0.5), Value(1.3), glue({TX(16510), Value((0.5 * (1.0 - f3_107302))), TX(22)}), Value(0.008)}; invoke(t266114, NM(195), SITE(175407), t266115, uint32_t(7)); }); });
}
}
return undefined;
}
// posts2 165161
Value w19734(const Call& c) { Globals& G = *now_; (void)c;     Value p_107517 = c[0]; Value R4_107518 = c[1]; Value deck4_107519 = c[2]; Value near13_107520 = c[3]; Value t266653 = c[4]; if (t266653.undef()) t266653 = Value(0.0); Value t_107521 = t266653; 
for (Walk t266654(listed({Value((-1.0)), Value(1.0)})); t266654.next();) { Value d_107522 = t266654.now();
{
double a2_107523 = (num(d_107522) * num(add(R4_107518, Value(0.13))));
(void)({ const Value t266655 = p_107517; ({ const Value t266656[] = {Value(a2_107523), Value(0.16), Value(0.4)}; invoke(t266655, NM(340), SITE(175787), t266656, uint32_t(3)); }); });
(void)({ const Value t266657 = p_107517; ({ const Value t266658[] = {Value((a2_107523 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_107520) ? TX(16593) : TX(16594))}; invoke(t266657, NM(157), SITE(175788), t266658, uint32_t(5)); }); });
(void)({ const Value t266659 = p_107517; ({ const Value t266660[] = {Value((a2_107523 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_107520) ? ({ const Value t266661 = p_107517; ({ const Value t266662[] = {Value((a2_107523 - 0.08)), Value(0.0), Value((a2_107523 + 0.08)), Value(0.0), listed({Value(0.0), TX(16595)}), listed({Value(0.4), TX(16596)}), listed({Value(1.0), TX(16597)})}; invoke(t266661, NM(265), SITE(175789), t266662, uint32_t(7)); }); }) : TX(16598))}; invoke(t266659, NM(157), SITE(175790), t266660, uint32_t(5)); }); });
if (truthy(near13_107520)) {
{
(void)({ const Value t266663 = p_107517; ({ const Value t266664[] = {Value((a2_107523 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16599), Value(0.0)}; invoke(t266663, NM(157), SITE(175791), t266664, uint32_t(6)); }); });
{ double n3_107524 = 0.0;
for (; (n3_107524 < 26.0); (n3_107524 = (n3_107524 + 1.0))) {
{
double y_107525 = (0.12 + Jmod(({ double t266666 = (n3_107524 * 0.08); (t266666 + (num(deck4_107519) * 1.7)); }), 2.04));
(void)({ const Value t266667 = p_107517; ({ const Value t266668[] = {listed({listed({Value((a2_107523 - 0.02)), Value(y_107525)}), listed({Value((a2_107523 + 0.02)), Value((y_107525 + 0.03))})}), TX(16524), Value(0.01)}; invoke(t266667, NM(203), SITE(175792), t266668, uint32_t(3)); }); });
}
} }
(void)({ const Value t266669 = p_107517; ({ const Value t266670[] = {Value((a2_107523 - 0.1)), Value((num(deck4_107519) - 0.15)), Value(0.2), Value(0.17), TX(16584), Value(1.0), Value(0.015)}; invoke(t266669, NM(157), SITE(175793), t266670, uint32_t(7)); }); });
(void)({ const Value t266671 = p_107517; ({ const Value t266672[] = {Value(a2_107523), Value(2.24), Value(0.02), G.BRASS_5386}; invoke(t266671, NM(142), SITE(175794), t266672, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_107520)) {
{
(void)({ const Value t266673 = p_107517; ({ const Value t266674[] = {Value((num(add(R4_107518, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7237)}; invoke(t266673, NM(157), SITE(175795), t266674, uint32_t(5)); }); });
(void)({ const Value t266675 = p_107517; ({ const Value t266676[] = {TX(16600), add(R4_107518, Value(0.13)), Value(1.555), Value(0.034), TX(3906)}; invoke(t266675, NM(152), SITE(175796), t266676, uint32_t(5)); }); });
(void)({ const Value t266677 = p_107517; ({ const Value t266678[] = {TX(8937), add(R4_107518, Value(0.13)), Value(1.515), Value(0.034), TX(4149)}; invoke(t266677, NM(152), SITE(175797), t266678, uint32_t(5)); }); });
(void)({ const Value t266679 = p_107517; ({ const Value t266680[] = {Value((((-num(R4_107518)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5531)}; invoke(t266679, NM(157), SITE(175798), t266680, uint32_t(5)); }); });
(void)({ const Value t266681 = p_107517; ({ const Value t266682[] = {Value(((-num(R4_107518)) - 0.13)), Value(1.365), Value(0.014), TX(4338), Value(0.0)}; invoke(t266681, NM(142), SITE(175799), t266682, uint32_t(5)); }); });
(void)({ const Value t266683 = p_107517; ({ const Value t266684[] = {Value(((-num(R4_107518)) - 0.13)), Value(1.315), Value(0.014), TX(3977), Value(0.0)}; invoke(t266683, NM(142), SITE(175800), t266684, uint32_t(5)); }); });
}
}
return undefined;
}
// at 165623
Value w19815(const Call& c) { (void)c;   const Value w_107751 = c.fn->held_()[0];  Value t_107752 = c[0]; 
return made(SHAPE(2662), {({ const Value t267180 = w_107751; ({ const Value t267181[] = {t_107752}; invoke(t267180, NM(54), SITE(176205), t267181, uint32_t(1)); }); })});
}
// function 165733
Value w19856(const Call& c) { (void)c;      
return Value(1.0);
}
// piston 166480
Value w19966(const Call& c) { (void)c;     Value p_108011 = c[0]; 
(void)({ const Value t267955 = p_108011; ({ const Value t267956[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4111)}; invoke(t267955, NM(157), SITE(176789), t267956, uint32_t(5)); }); });
(void)({ const Value t267957 = p_108011; ({ const Value t267958[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t267959 = p_108011; ({ const Value t267960[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4061)}), listed({Value(0.4), TX(4231)}), listed({Value(1.0), TX(16743)})}; invoke(t267959, NM(265), SITE(176790), t267960, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t267957, NM(157), SITE(176791), t267958, uint32_t(7)); }); });
for (Walk t267961(listed({Value(0.1), Value(0.088), Value(0.076)})); t267961.next();) { Value y_108012 = t267961.now();
(void)({ const Value t267962 = p_108011; ({ const Value t267963[] = {listed({listed({Value(0.02), y_108012}), listed({Value(0.176), y_108012})}), TX(299), Value(0.004)}; invoke(t267962, NM(203), SITE(176792), t267963, uint32_t(3)); }); });
}
(void)({ const Value t267964 = p_108011; ({ const Value t267965[] = {Value(0.098), Value(0.052), Value(0.018), TX(299)}; invoke(t267964, NM(142), SITE(176793), t267965, uint32_t(4)); }); });
(void)({ const Value t267966 = p_108011; ({ const Value t267967[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16744), Value(0.008)}; invoke(t267966, NM(203), SITE(176794), t267967, uint32_t(3)); }); });
(void)({ const Value t267968 = p_108011; ({ const Value t267969[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16744), Value(0.006)}; invoke(t267968, NM(203), SITE(176795), t267969, uint32_t(3)); }); });
(void)({ const Value t267970 = p_108011; ({ const Value t267971[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4197)}; invoke(t267970, NM(246), SITE(176796), t267971, uint32_t(5)); }); });
(void)({ const Value t267972 = p_108011; ({ const Value t267973[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4220), Value(1.0), Value(0.008)}; invoke(t267972, NM(157), SITE(176797), t267973, uint32_t(7)); }); });
(void)({ const Value t267974 = p_108011; ({ const Value t267975[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4220), Value(0.007)}; invoke(t267974, NM(195), SITE(176798), t267975, uint32_t(7)); }); });
(void)({ const Value t267976 = p_108011; ({ const Value t267977[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4306), Value(1.0), Value(0.004)}; invoke(t267976, NM(157), SITE(176799), t267977, uint32_t(7)); }); });
(void)({ const Value t267978 = p_108011; ({ const Value t267979[] = {TX(16745), Value(0.26), Value(0.063), Value(0.026), TX(4389)}; invoke(t267978, NM(152), SITE(176800), t267979, uint32_t(5)); }); });
(void)({ const Value t267980 = p_108011; ({ const Value t267981[] = {TX(16746), Value(0.26), Value(0.034), Value(0.026), TX(4389)}; invoke(t267980, NM(152), SITE(176801), t267981, uint32_t(5)); }); });
return undefined;
}
// plan 167557
Value w20107(const Call& c) { (void)c;     Value i_108355 = c[0]; Value wide4_108356 = c[1]; Value G17_108357 = c[2]; Value q2_108358 = c[3]; 
Value c2_108359 = get(G17_108357, NM(159), SITE(177509));
return made(SHAPE(2687), {Value(array()), Value(object()), Value((num(c2_108359) - 1.6)), add(c2_108359, Value(1.6)), c2_108359, add(c2_108359, Value(1.2)), Value((num(c2_108359) - 1.6))});
}
// function 167773
Value w20142(const Call& c) { Globals& G = *now_; (void)c;   const Value r_108481 = c.fn->held_()[0]; const Value t_108470 = c.fn->held_()[1];  Value p2_108482 = c[0]; 
(void)({ const Value t269363 = p2_108482; ({ const Value t269364[] = {Value(0.0), Value(0.0), r_108481, TX(1803)}; invoke(t269363, NM(142), SITE(177715), t269364, uint32_t(4)); }); });
(void)({ const Value t269365 = p2_108482; ({ const Value t269366[] = {Value(0.0), Value(0.0), Value((num(r_108481) * 0.55)), TX(3933)}; invoke(t269365, NM(142), SITE(177716), t269366, uint32_t(4)); }); });
(void)({ const Value t269367 = p2_108482; ({ const Value t269368[] = {Value(0.0), Value(0.0), Value((num(r_108481) * 0.16)), TX(1803), Value(0.0)}; invoke(t269367, NM(142), SITE(177717), t269368, uint32_t(5)); }); });
{ double n3_108483 = 0.0;
for (; (n3_108483 < 12.0); (n3_108483 = (n3_108483 + 1.0))) {
(void)({ const Value t269370 = p2_108482; ({ const Value t269371[] = {listed({listed({Value(((std::cos(({ double t269373 = (({ double t269372 = n3_108483; (t269372 * num(G.TAU75_5510)); }) / 12.0); (t269373 + (num(t_108470) * 0.5)); })) * num(r_108481)) * 0.78)), Value(((std::sin(({ double t269375 = (({ double t269374 = n3_108483; (t269374 * num(G.TAU75_5510)); }) / 12.0); (t269375 + (num(t_108470) * 0.5)); })) * num(r_108481)) * 0.78))}), listed({Value((std::cos((({ double t269377 = (({ double t269376 = n3_108483; (t269376 * num(G.TAU75_5510)); }) / 12.0); (t269377 + (num(t_108470) * 0.5)); }) + 0.12)) * num(r_108481))), Value((std::sin((({ double t269379 = (({ double t269378 = n3_108483; (t269378 * num(G.TAU75_5510)); }) / 12.0); (t269379 + (num(t_108470) * 0.5)); }) + 0.12)) * num(r_108481)))})}), TX(5462), Value(0.05)}; invoke(t269370, NM(203), SITE(177718), t269371, uint32_t(3)); }); });
} }
return undefined;
}
// shed 167818
Value w20164(const Call& c) { Globals& G = *now_; (void)c;     Value d_108541 = c[0]; 
return made(SHAPE(2689), {TX(2853), listed({({ Obj* t269486 = object(6); copyInto(t269486, d_108541); t269486->put(NM(445), TX(4534)); t269486->put(NM(140), Value(19.0)); t269486->put(NM(2006), get(d_108541, NM(163), SITE(177779))); t269486->put(NM(132), Value((truthy(({ const Value t269487[] = {d_108541}; call(G.kin3_5516, undefined, t269487, uint32_t(1)); })) ? 17.0 : 19.6))); t269486->put(NM(932), ({ Value t269488 = made(SHAPE(936), {G.shedV10_7385, G.shedTruck_7386, G.shedStar_7387, G.shedBlown_7388}); element(t269488, get(d_108541, NM(163), SITE(177780))); })); Value{t269486}; })})});
}
// dropped 167917
Value w20185(const Call& c) { Globals& G = *now_; (void)c;     Value p_108573 = c[0]; Value x_108574 = c[1]; Value t269533 = c[2]; if (t269533.undef()) t269533 = Value(object()); Value o_108575 = t269533; Value t269534 = c[3]; if (t269534.undef()) t269534 = Value(0.0); Value y_108576 = t269534; 
(void)({ const Value t269535 = p_108573; ({ const Value t269536[] = {add(x_108574, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t269535, NM(340), SITE(177817), t269536, uint32_t(3)); }); });
(void)({ const Value t269537 = p_108573; ({ const Value t269538[] = {glue({TX(260), add(x_108574, Value(0.3)), TX(16920), add(x_108574, Value(0.6)), TX(16764), add(x_108574, Value(0.95)), TX(16921), add(x_108574, Value(0.7)), TX(4513), add(x_108574, Value(0.3)), TX(16922)}), TX(4478), Value(0.0)}; invoke(t269537, NM(247), SITE(177818), t269538, uint32_t(3)); }); });
(void)({ const Value t269539 = p_108573; ({ const Value t269540[] = {x_108574, add(Value((-0.03)), y_108576), Value(function(w20186, "", 1, {o_108575}, 2)), Value(0.035)}; invoke(t269539, NM(457), SITE(177819), t269540, uint32_t(4)); }); });
(void)({ const Value t269541 = p_108573; ({ const Value t269542[] = {listed({listed({add(x_108574, Value(1.05)), Value(0.0)}), listed({add(x_108574, Value(1.2)), Value(0.01)}), listed({add(x_108574, Value(1.17)), Value(0.09)}), listed({add(x_108574, Value(1.08)), Value(0.06)})}), TX(1726), G.INK14_5511, Value(0.006)}; invoke(t269541, NM(253), SITE(177820), t269542, uint32_t(4)); }); });
(void)({ const Value t269543 = p_108573; ({ const Value t269544[] = {listed({listed({add(x_108574, Value(0.72)), Value(0.0)}), listed({add(x_108574, Value(0.8)), Value(0.0)}), listed({add(x_108574, Value(0.77)), Value(0.05)})}), TX(1726), G.INK14_5511, Value(0.005)}; invoke(t269543, NM(253), SITE(177821), t269544, uint32_t(4)); }); });
return undefined;
}
// long2 169312
Value w20246(const Call& c) { (void)c;     Value w_108748 = restArgs(c, 0); 
return ({ const Value t269786 = global(NM(14), SITE(177970)); ({ Arr* t269787 = array(1); spread(t269787, ({ const Value t269788 = w_108748; ({ const Value t269789[] = {Value(function(w20247, "", 1, {}, 2))}; invoke(t269788, NM(16), SITE(177971), t269789, uint32_t(1)); }); })); const Value t269787r = invoke(t269786, NM(250), SITE(177972), t269787->a, uint32_t(t269787->n)); keep(t269787); t269787r; }); });
}
// function 169372
Value w20266(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108800 = c[0]; 
return ({ const Value t269905[] = {p2_108800}; call(G.creeper_1759, undefined, t269905, uint32_t(1)); });
}
// function 169637
Value w20346(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109029 = c[0]; 
const Value t270503 = c2_109029; needObject(t270503); Value P15_109030 = get(t270503, NM(677), SITE(178547)); Value G17_109031 = get(t270503, NM(451), SITE(178548)); double d_109032 = (truthy(get(G17_109031, NM(596), SITE(178549))) ? 1.0 : (-1.0)); Value x_109033 = add(get(G17_109031, NM(159), SITE(178550)), Value((d_109032 * 0.95))); double b_109034 = 1.0; double UP3_109035 = 3.62; double t1_109036 = (b_109034 + UP3_109035); Value w_109037 = ({ const Value t270504[] = {TX(2969), get(P15_109030, NM(475), SITE(178551))}; construct(G.Way2_5353, t270504, uint32_t(2)); });
(void)({ const Value t270511 = ({ const Value t270509 = ({ const Value t270507 = ({ const Value t270505 = w_109037; ({ const Value t270506[] = {Value((-1.0))}; invoke(t270505, NM(688), SITE(178552), t270506, uint32_t(1)); }); }); ({ const Value t270508[] = {TX(4163), Value((t1_109036 + 0.3)), made(SHAPE(119), {TX(102)})}; invoke(t270507, NM(962), SITE(178553), t270508, uint32_t(3)); }); }); ({ const Value t270510[] = {add(x_109033, Value(0.5)), Value(1.2)}; invoke(t270509, NM(958), SITE(178554), t270510, uint32_t(2)); }); }); ({ const Value t270512[] = {Value((-1.0))}; invoke(t270511, NM(688), SITE(178555), t270512, uint32_t(1)); }); });
(void)({ const Value t270519 = ({ const Value t270517 = ({ const Value t270515 = ({ const Value t270513 = w_109037; ({ const Value t270514[] = {TX(212), Value(2.8), made(SHAPE(119), {TX(6908)})}; invoke(t270513, NM(962), SITE(178556), t270514, uint32_t(3)); }); }); ({ const Value t270516[] = {TX(856), Value(0.6)}; invoke(t270515, NM(962), SITE(178557), t270516, uint32_t(2)); }); }); ({ const Value t270518[] = {get(P15_109030, NM(475), SITE(178558)), Value(1.2)}; invoke(t270517, NM(958), SITE(178559), t270518, uint32_t(2)); }); }); ({ const Value t270520[] = {Value((-1.0))}; invoke(t270519, NM(688), SITE(178560), t270520, uint32_t(1)); }); });
Value t3_109038 = add(get(w_109037, NM(152), SITE(178561)), Value(0.3)); double DOWN4_109039 = 2.4;
(void)({ const Value t270523 = ({ const Value t270521 = w_109037; ({ const Value t270522[] = {TX(4163), Value((DOWN4_109039 + 1.1)), made(SHAPE(119), {TX(102)})}; invoke(t270521, NM(962), SITE(178562), t270522, uint32_t(3)); }); }); invoke(t270523, NM(76), SITE(178563), nullptr, uint32_t(0)); });

return made(SHAPE(2657), {get(w_109037, NM(152), SITE(178564)), Value(array()), listed({listed({Value(b_109034), TX(4500), Value(0.0), Value(0.5)}), listed({add(t3_109038, Value(0.15)), TX(4014), Value(0.0), Value(0.5), Value((num(add(t3_109038, Value(DOWN4_109039))) - 0.08))})}), Value(function(w20348, "at", 1, {w_109037, Value(b_109034), Value(UP3_109035), t3_109038, Value(DOWN4_109039)}, 2))});
}
// choose 169846
Value w20392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109105 = c[0]; Value as_109106 = c[1]; 
if (truthy(({ const Value t270680 = ({ const Value t270677 = ({ const Value t270674 = as_109106; !truthy(t270674) ? t270674 : element(G.AS_5613, as_109106); }); !truthy(t270677) ? t270677 : ({ const Value t270675 = regex(TX(16983), ""); ({ const Value t270676[] = {id_109105}; invoke(t270675, NM(230), SITE(178709), t270676, uint32_t(1)); }); }); }); !truthy(t270680) ? t270680 : ({ const Value t270678 = self; ({ const Value t270679[] = {add(id_109105, element(G.AS_5613, as_109106))}; invoke(t270678, NM(58), SITE(178710), t270679, uint32_t(1)); }); }); }))) {
return add(id_109105, element(G.AS_5613, as_109106));
}
if (truthy(({ const Value t270685 = ({ const Value t270681 = regex(TX(16983), ""); ({ const Value t270682[] = {id_109105}; invoke(t270681, NM(230), SITE(178711), t270682, uint32_t(1)); }); }); truthy(t270685) ? t270685 : Value(!truthy(({ const Value t270683 = self; ({ const Value t270684[] = {add(id_109105, TX(16984))}; invoke(t270683, NM(58), SITE(178712), t270684, uint32_t(1)); }); }))); }))) {
return id_109105;
}
Value l_109107 = ({ const Value t270686 = listed({id_109105, add(id_109105, TX(16984))}); ({ const Value t270687[] = {Value(function(w20393, "", 1, {id_109105, self}, 2))}; invoke(t270686, NM(53), SITE(178713), t270687, uint32_t(1)); }); });
return ({ Value t270691 = get(self, NM(1307), SITE(178716)); ({ const Value t270690 = element(l_109107, double(i32(({ Value t270689 = ({ const Value t270688 = self; invoke(t270688, NM(1305), SITE(178714), nullptr, uint32_t(0)); }); (num(t270689) * num(lengthOf(l_109107, SITE(178715)))); })) | i32(0.0))); put(t270691, id_109105, t270690); t270690; }); });
}
// function 170091
Value w20408(const Call& c) { (void)c;   const Value k_109164 = c.fn->held_()[0];  Value q2_109166 = c[0]; 
return ({ const bool t270885 = equal(q2_109166, k_109164); t270885 ? Value(t270885) : ({ const Value t270884 = ({ const Value t270878 = q2_109166; ({ const Value t270879[] = {k_109164}; invoke(t270878, NM(379), SITE(178881), t270879, uint32_t(1)); }); }); !truthy(t270884) ? t270884 : ({ const Value t270880 = regex(TX(14285), ""); ({ const Value t270881[] = {({ const Value t270882 = q2_109166; ({ const Value t270883[] = {lengthOf(k_109164, SITE(178882))}; invoke(t270882, NM(231), SITE(178883), t270883, uint32_t(1)); }); })}; invoke(t270880, NM(230), SITE(178884), t270881, uint32_t(1)); }); }); }); });
}
// VOICE3 170397
Value w20449(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109289 = c[0]; 
return (truthy(element(G.OWN9_5551, room8_109289)) ? ({ const Value t271309 = get(element(G.OWN9_5551, room8_109289), NM(1391), SITE(179292)); truthy(t271309) ? t271309 : get(element(G.OWN9_5551, room8_109289), NM(2266), SITE(179293)); }) : room8_109289);
}
// view 170526
Value w20466(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(473), SITE(179527)), NM(475), SITE(179528)), Value(0.5)), Value(1.45), Value(2.0)});
}
// answer 170706
Value w20500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109407 = c[0]; 
Value t_109408 = get(self, NM(1359), SITE(179894)); Value S37_109409 = Value(function(w20501, "S37", 1, {self}, 2));
(void)({ const Value t271894 = made(SHAPE(2744), {get(self, NM(152), SITE(179895)), add(({ const Value t271893 = ({ Value t271891; t271891 = ({ const Value t271892 = element(t_109408, id_109407); if (t271892.none()) goto L271890; get(t271892, NM(145), SITE(179896)); }); L271890: t271891; }); truthy(t271893) ? t271893 : Value(0.0); }), Value(1.0))}); put(t_109408, id_109407, t271894); t271894; });
if (truthy(({ Value t271896; t271896 = ({ const Value t271898 = ({ Value t271897 = G.PLACE5_5553; element(t271897, get(self, NM(445), SITE(179897))); }); if (t271898.none()) goto L271895; const Value t271899 = get(t271898, NM(1979), SITE(179898)); if (t271899.none()) goto L271895; ({ const Value t271900[] = {self, id_109407, get(element(t_109408, id_109407), NM(145), SITE(179899)), S37_109409}; call(t271899, t271898, t271900, uint32_t(4)); }); }); L271895: t271896; }))) {
return undefined;
}
if ((equal(id_109407, TX(3878)) || equal(id_109407, TX(608)))) {
{
(void)({ const Value t271901[] = {TX(6888)}; call(S37_109409, undefined, t271901, uint32_t(1)); });
if ((equal(get(element(t_109408, id_109407), NM(145), SITE(179900)), Value(3.0)) && !truthy(get(self, NM(2115), SITE(179901))))) {
(void)({ const Value t271902 = self; ({ const Value t271903[] = {TX(2967), TX(16999), Value(0.6)}; invoke(t271902, NM(4049), SITE(179902), t271903, uint32_t(3)); }); });
}
}
}
if (equal(id_109407, TX(1015))) {
(void)({ const Value t271904[] = {TX(6902)}; call(S37_109409, undefined, t271904, uint32_t(1)); });
}
if (equal(id_109407, TX(3863))) {
(void)({ const Value t271905[] = {TX(1170)}; call(S37_109409, undefined, t271905, uint32_t(1)); });
}
if (equal(id_109407, TX(3874))) {
{
(void)({ const Value t271906[] = {TX(4018), Value((-6.0))}; call(S37_109409, undefined, t271906, uint32_t(2)); });
(void)({ const Value t271907[] = {TX(16948), Value(0.0), Value(function(w20503, "", 0, {}, 2))}; call(S37_109409, undefined, t271907, uint32_t(3)); });
}
}
if (truthy(({ const Value t271910 = ({ const Value t271908 = id_109407; ({ const Value t271909[] = {TX(2197)}; invoke(t271908, NM(379), SITE(179903), t271909, uint32_t(1)); }); }); truthy(t271910) ? t271910 : Value(equal(id_109407, TX(16997))); }))) {
(void)({ const Value t271911[] = {TX(386)}; call(S37_109409, undefined, t271911, uint32_t(1)); });
}
return undefined;
}
// function 170858
Value w20529(const Call& c) { (void)c;   const Value G17_109458 = c.fn->held_()[0]; const double up6_109466 = num(c.fn->held_()[1]);  Value p2_109518 = c[0]; 
return f5653(p2_109518, G17_109458, Value(up6_109466), Value(true));
}
// function 170918
Value w20534(const Call& c) { (void)c;   const Value S37_109479 = c.fn->held_()[0];  Value m4_109541 = c[0]; 
return ({ const bool t272368 = ({ Value t272364 = get(m4_109541, NM(949), SITE(180342)); equal(t272364, get(S37_109479, NM(949), SITE(180343))); }); t272368 ? Value(t272368) : ({ const bool t272367 = equal(get(S37_109479, NM(949), SITE(180344)), TX(3397)); !t272367 ? Value(t272367) : ({ const Value t272365 = regex(TX(17019), ""); ({ const Value t272366[] = {get(m4_109541, NM(949), SITE(180345))}; invoke(t272365, NM(230), SITE(180346), t272366, uint32_t(1)); }); }); }); });
}
// engineOf 171065
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value k_109637 = c[0]; 
return ({ Value t272616; t272616 = ({ const Value t272617 = element(G.KITS_121, k_109637); if (t272617.none()) goto L272615; get(t272617, NM(1914), SITE(180604)); }); L272615: t272616; });
}
// S24 171220
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value t_109721 = c[0]; Value a2_109722 = c[1]; Value b_109723 = c[2]; 
return ({ const Value t272924[] = {Value(({ double t272925 = (num(t_109721) - num(a2_109722)); (t272925 / (num(b_109723) - num(a2_109722))); }))}; call(G.ease21_5654, undefined, t272924, uint32_t(1)); });
}
// cam 172187
Value w20751(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110164 = c[0]; 
return made(SHAPE(225), {Value((0.62 + (0.1 * std::sin((num(get(c2_110164, NM(561), SITE(181549))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t273840[] = {get(c2_110164, NM(152), SITE(181550)), Value(4.2), Value(9.0)}; call(G.st_5712, undefined, t273840, uint32_t(3)); })))))});
}
// function 172834
Value w20840(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110507 = c[0]; 
return Value(({ Value t274839 = element(q2_110507, 0.0); less(t274839, get(self, NM(152), SITE(182171)), 3); }));
}
// goal 173045
Value w20859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275114 = self; needObject(t275114); Value w_110572 = get(t275114, NM(4), SITE(182477)); Value L3_110573 = get(t275114, NM(191), SITE(182478)); Value low9_110574 = get(t275114, NM(478), SITE(182479)); Value on13_110575 = get(t275114, NM(131), SITE(182480)); Value t_110576 = get(self, NM(152), SITE(182481)); Value P15_110578 = get(L3_110573, NM(2746), SITE(182482)); Value rest5_110579 = made(SHAPE(2784), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_110575)) {
return rest5_110579;
}
if (truthy(low9_110574)) {
return ({ Obj* t275115 = object(2); copyInto(t275115, rest5_110579); t275115->put(NM(568), Value(1.0)); Value{t275115}; });
}
if ((equal(on13_110575, TX(3096)) && less(t_110576, Value((G.RING2_5777 - 1.1)), 1))) {
{
if (less(t_110576, Value((num(get(G.END_5774, NM(2036), SITE(182483))) - 1.1)), 1)) {
return rest5_110579;
}
Value c2_110585 = get(L3_110573, NM(1159), SITE(182484)); double s2_110586 = ({ double t275116 = (num(w_110572) * 0.6); (t275116 / num(get(c2_110585, NM(4), SITE(182485)))); });
Value g_110587 = ({ Value t275119 = ({ Value t275117 = get(c2_110585, NM(7), SITE(182486)); add(t275117, Value((num(get(c2_110585, NM(4), SITE(182487))) / 2.0))); }); Value t275120 = ({ Value t275118 = get(c2_110585, NM(8), SITE(182488)); add(t275118, Value((num(get(c2_110585, NM(4), SITE(182489))) * 0.71))); }); double t275121 = (num(w_110572) / 2.0); f20860(Value(s2_110586), t275119, t275120, t275121, (num(get(L3_110573, NM(561), SITE(182490))) * 0.53)); });
return ({ Obj* t275122 = object(3); copyInto(t275122, g_110587); t275122->put(NM(7), Value(({ Value t275123 = get(g_110587, NM(7), SITE(182491)); Jmax(num(t275123), (num(w_110572) - (num(w_110572) * s2_110586))); }))); t275122->put(NM(568), Value(1.0)); Value{t275122}; });
}
}
return ({ Obj* t275124 = object(2); copyInto(t275124, ({ Value t275127 = get(L3_110573, NM(2), SITE(182492)); Value t275128 = ({ Value t275125 = get(P15_110578, NM(7), SITE(182493)); add(t275125, Value((num(get(P15_110578, NM(4), SITE(182494))) / 2.0))); }); Value t275129 = ({ Value t275126 = get(P15_110578, NM(8), SITE(182495)); add(t275126, get(P15_110578, NM(202), SITE(182496))); }); double t275130 = (num(w_110572) / 2.0); f20860(t275127, t275128, t275129, t275130, (num(get(L3_110573, NM(561), SITE(182497))) - 16.0)); })); t275124->put(NM(568), Value(1.0)); Value{t275124}; });
}
// function 173551
Value w20914(const Call& c) { (void)c;   const double w_110901 = num(c.fn->held_()[0]); const double h4_110902 = num(c.fn->held_()[1]); const Value col_110926 = c.fn->held_()[2]; const Value line8_110927 = c.fn->held_()[3];  Value p2_110929 = c[0]; 
(void)({ const Value t275985 = p2_110929; ({ const Value t275986[] = {listed({listed({Value(((-w_110901) / 2.0)), Value((((-h4_110902) / 2.0) + 0.003))}), listed({Value((((-w_110901) / 2.0) + 0.004)), Value(((-h4_110902) / 2.0))}), listed({Value(((w_110901 / 2.0) - 0.003)), Value(((-h4_110902) / 2.0))}), listed({Value((w_110901 / 2.0)), Value((((-h4_110902) / 2.0) + 0.004))}), listed({Value((w_110901 / 2.0)), Value((h4_110902 / 2.0))}), listed({Value(((-w_110901) / 2.0)), Value((h4_110902 / 2.0))})}), col_110926, line8_110927, Value(0.001)}; invoke(t275985, NM(253), SITE(183212), t275986, uint32_t(4)); }); });
return undefined;
}
// lit7 174327
Value f21026(Value u_111334, Value v_111335, Value rx_111336, Value ry_111337, Value col_111338, double al_111339, Value y_111326, double X02_111319, Value g_111307, double X_111314, double n3_111322, double Y02_111320, double Y_111315) { 
return ({ double t277065 = ((((X02_111319 + (num(u_111334) * num(g_111307))) - X_111314) / n3_111322) + 1.0); double t277066 = ((((Y02_111320 - (num(v_111335) * num(g_111307))) - Y_111315) / n3_111322) + 1.0); double t277067 = ((num(rx_111336) * num(g_111307)) / n3_111322); f1852(y_111326, Value(t277065), Value(t277066), Value(t277067), Value(((num(ry_111337) * num(g_111307)) / n3_111322)), col_111338, Value(al_111339)); });
}
// back 174895
Value w21100(const Call& c) { Globals& G = *now_; (void)c;     Value p_111670 = c[0]; 
for (Walk t277778(listed({Value(1.35), Value(3.05)})); t277778.next();) { Value a2_111671 = t277778.now();
(void)({ const Value t277779 = p_111670; ({ const Value t277780[] = {a2_111671, Value(0.0), Value(0.09), Value(1.7), TX(3916)}; invoke(t277779, NM(157), SITE(184293), t277780, uint32_t(5)); }); });
}
(void)({ const Value t277781 = p_111670; ({ const Value t277782[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3813), G.INK21_5837, Value(0.02)}; invoke(t277781, NM(157), SITE(184294), t277782, uint32_t(7)); }); });
(void)({ const Value t277783 = p_111670; ({ const Value t277784[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17628), G.INK21_5837, Value(0.01)}; invoke(t277783, NM(157), SITE(184295), t277784, uint32_t(7)); }); });
for (Walk t277785(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1831), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4306), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17629), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17630), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1831), Value((-0.05))})})); t277785.next();) { const Value t277786 = listOf(t277785.now()); Value a2_111672 = element(t277786, 0.0); Value y_111673 = element(t277786, 1.0); Value w_111674 = element(t277786, 2.0); Value h4_111675 = element(t277786, 3.0); Value c2_111676 = element(t277786, 4.0); Value r_111677 = element(t277786, 5.0);
(void)({ const Value t277787 = p_111670; ({ const Value t277788[] = {a2_111672, y_111673, Value(function(w21101, "", 1, {w_111674, h4_111675, c2_111676}, 2)), r_111677}; invoke(t277787, NM(457), SITE(184296), t277788, uint32_t(4)); }); });
}
return undefined;
}
// function 175326
Value w21175(const Call& c) { (void)c;     Value p2_111865 = c[0]; 
(void)({ const Value t278261 = p2_111865; ({ const Value t278262[] = {TX(17672), TX(7176), Value(0.0)}; invoke(t278261, NM(247), SITE(184495), t278262, uint32_t(3)); }); });
{ double i_111866 = 0.0;
for (; (i_111866 < 7.0); (i_111866 = (i_111866 + 1.0))) {
(void)({ const Value t278264 = p2_111865; ({ const Value t278265[] = {listed({listed({Value(((-0.13) + (i_111866 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_111866 * 0.043))), Value(0.028)})}), TX(17671), Value(0.009)}; invoke(t278264, NM(203), SITE(184496), t278265, uint32_t(3)); }); });
} }
return undefined;
}
// function 175363
Value w21181(const Call& c) { Globals& G = *now_; (void)c;   Box* i_111881 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_111882 = c[0]; 
return ({ const Value t278316[] = {p3_111882, Value((0.2 + (0.035 * num(i_111881->v))))}; call(G.spanner_1778, undefined, t278316, uint32_t(2)); });
}
// function 175825
Value w21262(const Call& c) { (void)c;     const Value t278962 = listOf(c[0]); Value t_112074 = element(t278962, 0.0); Value n3_112075 = element(t278962, 1.0); Value v_112076 = element(t278962, 2.0); Value s2_112077 = element(t278962, 3.0); Value b_112078 = element(t278962, 4.0); Value till2_112079 = element(t278962, 5.0); 
return listed({t_112074, n3_112075, Value((num(v_112076) - 3.0)), s2_112077, b_112078, till2_112079});
}
// over 176430
Value w21332(const Call& c) { (void)c;     Value p_112372 = c[0]; 
(void)({ const Value t279537 = p_112372; ({ const Value t279538[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4558), Value(0.02)}; invoke(t279537, NM(203), SITE(185093), t279538, uint32_t(3)); }); });
(void)({ const Value t279539 = p_112372; ({ const Value t279540[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1730)}; invoke(t279539, NM(253), SITE(185094), t279540, uint32_t(2)); }); });
(void)({ const Value t279541 = p_112372; ({ const Value t279542[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t279541, NM(239), SITE(185095), t279542, uint32_t(5)); }); });
return undefined;
}
// live 177536
Value w21517(const Call& c) { Globals& G = *now_; (void)c;     Value p_112842 = c[0]; Value t_112843 = c[1]; Value q3_112844 = c[2]; 
bool right_112845 = equal(get(q3_112844, NM(959), SITE(185749)), TX(9)); double y_112846 = (num(get(q3_112844, NM(220), SITE(185750))) / 2.0); Value u_112847 = (right_112845 ? ({ const Value t280986[] = {q3_112844, t_112843, Value(0.9), Value(1.4)}; call(G.since_5940, undefined, t280986, uint32_t(4)); }) : Value(0.0)); double mn_112848 = (47.0 - (7.0 * num(u_112847))); double r_112849 = 0.235;
(void)({ const Value t280987 = p_112842; ({ const Value t280988[] = {Value(0.38), Value(0.3), Value(0.2), Value(0.1)}; invoke(t280987, NM(340), SITE(185751), t280988, uint32_t(4)); }); });
(void)({ const Value t280989[] = {p_112842, Value(0.38), Value(y_112846), Value(r_112849), Value(9.0), Value(mn_112848), made(SHAPE(2847), {TX(17564), (truthy(get(q3_112844, NM(552), SITE(185752))) ? Value(12.0) : add(t_112843, Value(4.0)))})}; call(G.clockface_5911, undefined, t280989, uint32_t(7)); });
(void)({ const Value t280990 = p_112842; ({ const Value t280991[] = {Value(0.3), Value((y_112846 + 0.1)), Value(0.1), Value(0.05), TX(7207), Value(0.0)}; invoke(t280990, NM(246), SITE(185753), t280991, uint32_t(6)); }); });
double a2_112850 = ((mn_112848 * num(G.TAU87_5891)) / 60.0);
if (right_112845) {
(void)({ double t280995 = ((0.38 + ((num(({ const Value t280992[] = {Value(a2_112850)}; call(G.sin11_5895, undefined, t280992, uint32_t(1)); })) * r_112849) * 0.55)) + 0.157); double t280996 = ((y_112846 + ((num(({ const Value t280993[] = {Value(a2_112850)}; call(G.cos10_5896, undefined, t280993, uint32_t(1)); })) * r_112849) * 0.55)) - 0.115); f6345(p_112842, TX(565), Value(t280995), Value(t280996), Value((-0.62)), 1.05, ({ Obj* t280994 = object(2); copyInto(t280994, get(G.CUFF_5944, NM(2135), SITE(185754))); t280994->put(NM(144), Value((-1.0))); Value{t280994}; })); });
} else {
(void)({ const Value t280997[] = {p_112842, t_112843, Value(0.66), Value((y_112846 + 0.16)), Value(0.1), Value(0.9)}; call(G.moth_5889, undefined, t280997, uint32_t(6)); });
}
return undefined;
}
// function 177549
Value w21520(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112855 = c[0]; 
(void)({ const Value t281003[] = {p2_112855, Value(0.35), Value(0.0)}; call(G.eye3_5906, undefined, t281003, uint32_t(3)); });
return undefined;
}
// gate94 177900
Value w21597(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113099 = c[0]; 
return ({ const Value t281611[] = {Value(2.0), Value(0.0), Value(function(w21598, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4671), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17964), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21600, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281611, uint32_t(4)); });
}
// live 178001
Value w21622(const Call& c) { Globals& G = *now_; (void)c;     Value p_113172 = c[0]; Value t_113173 = c[1]; Value q3_113174 = c[2]; 
bool laugh_113175 = (equal(get(q3_113174, NM(959), SITE(186120)), TX(3040)) && less(({ const Value t281776[] = {q3_113174, t_113173}; call(G.now3_5941, undefined, t281776, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t281781 = (num(({ const Value t281777[] = {q3_113174, Value(1.25)}; call(G.pit2_5939, undefined, t281777, uint32_t(2)); })) - 0.06); f6337(p_113172, TX(3056), 0.62, Value(t281781), 1.25, made(SHAPE(2925), {t_113173, TX(1024), listed({Value(0.16), Value((-0.46))}), TX(4758), Value(function(w21623, "what", 1, {}, 2)), ({ const Value t281778 = q3_113174; ({ const Value t281779[] = {TX(3056), t_113173}; invoke(t281778, NM(2356), SITE(186121), t281779, uint32_t(2)); }); }), (truthy(({ const Value t281780 = get(q3_113174, NM(959), SITE(186122)); !truthy(t281780) ? t281780 : Value(!laugh_113175); })) ? TX(2808) : TX(2)), (laugh_113175 ? TX(4731) : TX(4730)), Value(1.0)})); });
(void)({ const Value t281782[] = {p_113172, t_113173, Value(1.0), Value((num(get(q3_113174, NM(220), SITE(186123))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5889, undefined, t281782, uint32_t(6)); });
return undefined;
}
// scene 178800
Value w21763(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113536 = c[0]; 
return ({ const Value t282918 = G.tale_5296; ({ const Value t282919[] = {get(self, NM(78), SITE(187035)), id_113536}; invoke(t282918, NM(2065), SITE(187036), t282919, uint32_t(2)); }); });
}
// home 179234
Value w21843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113696 = c[0]; 
Value s2_113697 = get(self, NM(78), SITE(187842)); Value now4_113698 = f5529(s2_113697); Value car3_113699 = get(now4_113698, NM(970), SITE(187843)); Value q2_113700 = get(self, NM(4140), SITE(187844)); Value out10_113701 = listed({(truthy(({ const Value t283636 = q2_113700; !truthy(t283636) ? t283636 : Value(({ Value t283635 = get(q2_113700, NM(1978), SITE(187848)); equal(t283635, get(s2_113697, NM(1978), SITE(187849))); })); })) ? ({ const Value t283633 = self; ({ const Value t283634[] = {get(q2_113700, NM(213), SITE(187845)), get(q2_113700, NM(2123), SITE(187846)), listed({TX(3106)})}; invoke(t283633, NM(906), SITE(187847), t283634, uint32_t(3)); }); }) : TX(2)), ({ const Value t283637 = self; invoke(t283637, NM(2149), SITE(187850), nullptr, uint32_t(0)); })});
Value fresh4_113702 = ({ const Value t283638 = get(now4_113698, NM(2233), SITE(187851)); !truthy(t283638) ? t283638 : Value(!truthy(get(get(now4_113698, NM(2233), SITE(187852)), NM(2023), SITE(187853)))); });
for (Walk t283639(get(now4_113698, NM(2234), SITE(187854))); t283639.next();) { Value g_113705 = t283639.now();
if ((equal(get(g_113705, NM(57), SITE(187855)), TX(969)) && !truthy(fresh4_113702))) {
(void)({ const Value t283640 = out10_113701; ({ const Value t283641[] = {Value((less(lengthOf(get(g_113705, NM(39), SITE(187856)), SITE(187857)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18461), ({ const Value t283642 = self; ({ const Value t283643[] = {g_113705}; invoke(t283642, NM(4149), SITE(187858), t283643, uint32_t(1)); }); }), TX(18438), ({ const Value t283644[] = {get(g_113705, NM(2015), SITE(187859))}; call(G.h3_5968, undefined, t283644, uint32_t(1)); }), TX(18462), ({ const Value t283645[] = {get(g_113705, NM(39), SITE(187860))}; call(G.h3_5968, undefined, t283645, uint32_t(1)); }), TX(18463), ({ const Value t283648 = ({ const Value t283646 = get(g_113705, NM(2029), SITE(187861)); ({ const Value t283647[] = {Value(function(w21844, "", 1, {self}, 2))}; invoke(t283646, NM(16), SITE(187862), t283647, uint32_t(1)); }); }); ({ const Value t283649[] = {TX(2)}; invoke(t283648, NM(17), SITE(187863), t283649, uint32_t(1)); }); }), TX(18406)})}; invoke(t283640, NM(343), SITE(187864), t283641, uint32_t(3)); }); });
}
}
if (truthy(get(now4_113698, NM(2233), SITE(187865)))) {
if (truthy(fresh4_113702)) { (void)({ const Value t283650 = out10_113701; ({ Arr* t283651 = array(4); t283651->push(Value(1.0)); t283651->push(Value(0.0)); t283651->push(({ const Value t283652 = get(self, NM(2408), SITE(187866)); ({ const Value t283653[] = {get(now4_113698, NM(2233), SITE(187867))}; invoke(t283652, NM(1730), SITE(187868), t283653, uint32_t(1)); }); })); spread(t283651, ({ const Value t283656 = ({ const Value t283654 = get(now4_113698, NM(2234), SITE(187869)); ({ const Value t283655[] = {Value(function(w21845, "", 1, {}, 2))}; invoke(t283654, NM(53), SITE(187870), t283655, uint32_t(1)); }); }); ({ const Value t283657[] = {Value(function(w21846, "", 1, {now4_113698}, 2))}; invoke(t283656, NM(16), SITE(187871), t283657, uint32_t(1)); }); })); const Value t283651r = invoke(t283650, NM(343), SITE(187872), t283651->a, uint32_t(t283651->n)); keep(t283651); t283651r; }); });
 } else { (void)({ const Value t283658 = out10_113701; ({ const Value t283659[] = {({ const Value t283660 = get(self, NM(2408), SITE(187873)); ({ const Value t283661[] = {get(now4_113698, NM(2233), SITE(187874))}; invoke(t283660, NM(1730), SITE(187875), t283661, uint32_t(1)); }); })}; invoke(t283658, NM(2), SITE(187876), t283659, uint32_t(1)); }); });
 }
}
if (truthy(car3_113699)) {
(void)({ const Value t283662 = out10_113701; ({ const Value t283663[] = {glue({TX(18464), (truthy(get(car3_113699, NM(2028), SITE(187878))) ? TX(18465) : glue({TX(18466), get(car3_113699, NM(50), SITE(187877)), TX(18467)})), TX(18468), ({ const Value t283664[] = {(truthy(get(car3_113699, NM(2028), SITE(187881))) ? ({ const Value t283665[] = {get(car3_113699, NM(140), SITE(187879))}; call(G.carName_5045, undefined, t283665, uint32_t(1)); }) : ({ const Value t283666[] = {get(car3_113699, NM(140), SITE(187880))}; call(G.ours2_5048, undefined, t283666, uint32_t(1)); }))}; call(G.h3_5968, undefined, t283664, uint32_t(1)); }), TX(6559), ({ const Value t283667[] = {made(SHAPE(1087), {get(car3_113699, NM(140), SITE(187882)), ({ const Value t283668[] = {car3_113699}; call(G.coatOf_5118, undefined, t283668, uint32_t(1)); })})}; call(G.pic3_5961, undefined, t283667, uint32_t(1)); }), TX(17311), ({ const Value t283669[] = {get(now4_113698, NM(549), SITE(187883))}; call(G.h3_5968, undefined, t283669, uint32_t(1)); }), (truthy(({ const Value t283675 = ({ const Value t283673 = get(car3_113699, NM(2028), SITE(187885)); truthy(t283673) ? t283673 : Value(looseEqual(get(car3_113699, NM(2049), SITE(187886)), null)); }); truthy(t283675) ? t283675 : Value(!truthy(({ const Value t283674[] = {get(car3_113699, NM(140), SITE(187887))}; call(G.roadable_5115, undefined, t283674, uint32_t(1)); }))); })) ? TX(2) : glue({TX(231), ({ const Value t283670[] = {get(({ Value t283672 = G.FEEL_5159; element(t283672, ({ const Value t283671[] = {car3_113699}; call(G.feelAt_5160, undefined, t283671, uint32_t(1)); })); }), NM(65), SITE(187884))}; call(G.h3_5968, undefined, t283670, uint32_t(1)); }), TX(2884)})), TX(53), ({ const Value t283676[] = {({ const Value t283677[] = {s2_113697, car3_113699}; call(G.asLeft_5291, undefined, t283677, uint32_t(2)); })}; call(G.bars6_5974, undefined, t283676, uint32_t(1)); }), TX(4920)})}; invoke(t283662, NM(2), SITE(187888), t283663, uint32_t(1)); }); });
} else {
(void)({ const Value t283678 = out10_113701; ({ const Value t283679[] = {glue({TX(18469), (truthy(lengthOf(get(s2_113697, NM(1427), SITE(187889)), SITE(187890))) ? TX(18470) : TX(18471)), TX(18472)})}; invoke(t283678, NM(2), SITE(187891), t283679, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_113697, NM(1427), SITE(187892)), SITE(187893)), Value(1.0), 1)) {
(void)({ const Value t283680 = out10_113701; ({ const Value t283681[] = {glue({TX(18473), ({ const Value t283686 = ({ const Value t283684 = ({ const Value t283682 = get(s2_113697, NM(1427), SITE(187894)); ({ const Value t283683[] = {Value(function(w21847, "", 1, {car3_113699}, 2))}; invoke(t283682, NM(53), SITE(187895), t283683, uint32_t(1)); }); }); ({ const Value t283685[] = {Value(function(w21848, "", 1, {}, 2))}; invoke(t283684, NM(16), SITE(187896), t283685, uint32_t(1)); }); }); ({ const Value t283687[] = {TX(2)}; invoke(t283686, NM(17), SITE(187897), t283687, uint32_t(1)); }); }), TX(2778)})}; invoke(t283680, NM(2), SITE(187898), t283681, uint32_t(1)); }); });
}
for (Walk t283688(get(now4_113698, NM(2234), SITE(187899))); t283688.next();) { Value g_113711 = t283688.now();
if (!equal(get(g_113711, NM(57), SITE(187900)), TX(969))) {
(void)({ const Value t283689 = out10_113701; ({ const Value t283690[] = {({ const Value t283691 = self; ({ const Value t283692[] = {TX(4015), get(g_113711, NM(2015), SITE(187901)), TX(2), TX(15989), Value(function(w21849, "", 0, {g_113711, self}, 2))}; invoke(t283691, NM(4150), SITE(187902), t283692, uint32_t(5)); }); })}; invoke(t283689, NM(2), SITE(187903), t283690, uint32_t(1)); }); });
}
}
for (Walk t283693(get(now4_113698, NM(2235), SITE(187904))); t283693.next();) { Value d_113713 = t283693.now();
{
Value x_113714 = get(d_113713, NM(2083), SITE(187905));
if (truthy(get(d_113713, NM(898), SITE(187906)))) {
continue;
}
Value rows4_113715 = (truthy(x_113714) ? listed({({ Obj* t283694 = object(2); copyInto(t283694, x_113714); t283694->put(NM(2030), glue({get(d_113713, NM(65), SITE(187907)), TX(2848), get(x_113714, NM(2030), SITE(187908))})); Value{t283694}; })}) : Value(array()));
(void)({ const Value t283695 = out10_113701; ({ const Value t283696[] = {glue({TX(18451), ({ const Value t283699 = ({ const Value t283697 = rows4_113715; ({ const Value t283698[] = {Value(function(w21851, "", 1, {self}, 2))}; invoke(t283697, NM(16), SITE(187909), t283698, uint32_t(1)); }); }); ({ const Value t283700[] = {TX(2)}; invoke(t283699, NM(17), SITE(187910), t283700, uint32_t(1)); }); }), (truthy(lengthOf(get(d_113713, NM(1649), SITE(187928)), SITE(187929))) ? ({ Value t283708 = (truthy(({ Value t283705 = get(self, NM(1903), SITE(187914)); element(t283705, get(d_113713, NM(65), SITE(187915))); })) ? ({ const Value t283703 = ({ const Value t283701 = get(d_113713, NM(1649), SITE(187911)); ({ const Value t283702[] = {Value(function(w21852, "", 1, {self}, 2))}; invoke(t283701, NM(16), SITE(187912), t283702, uint32_t(1)); }); }); ({ const Value t283704[] = {TX(2)}; invoke(t283703, NM(17), SITE(187913), t283704, uint32_t(1)); }); }) : TX(2)); add(t283708, glue({TX(18452), get(d_113713, NM(65), SITE(187916)), TX(18474), (truthy(x_113714) ? (truthy(({ Value t283706 = get(self, NM(1903), SITE(187920)); element(t283706, get(d_113713, NM(65), SITE(187921))); })) ? TX(18475) : glue({lengthOf(get(d_113713, NM(1649), SITE(187917)), SITE(187918)), TX(18476), get(d_113713, NM(65), SITE(187919))})) : glue({get(d_113713, NM(65), SITE(187922)), TX(2848), get(d_113713, NM(2131), SITE(187923))})), TX(18477), (truthy(({ Value t283707 = get(self, NM(1903), SITE(187924)); element(t283707, get(d_113713, NM(65), SITE(187925))); })) ? TX(4874) : TX(4873)), TX(18478)})); }) : (truthy(x_113714) ? TX(2) : glue({TX(18479), get(d_113713, NM(65), SITE(187926)), TX(2848), ({ const Value t283709[] = {get(d_113713, NM(2131), SITE(187927))}; call(G.h3_5968, undefined, t283709, uint32_t(1)); }), TX(2733)}))), TX(2778)})}; invoke(t283695, NM(2), SITE(187930), t283696, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_113698, NM(1226), SITE(187931)), SITE(187932)))) {
(void)({ const Value t283710 = out10_113701; ({ const Value t283711[] = {glue({TX(18451), ({ const Value t283714 = ({ const Value t283712 = get(now4_113698, NM(1226), SITE(187933)); ({ const Value t283713[] = {Value(function(w21853, "", 1, {self}, 2))}; invoke(t283712, NM(16), SITE(187934), t283713, uint32_t(1)); }); }); ({ const Value t283715[] = {TX(2)}; invoke(t283714, NM(17), SITE(187935), t283715, uint32_t(1)); }); }), TX(2778)})}; invoke(t283710, NM(2), SITE(187936), t283711, uint32_t(1)); }); });
}
for (Walk t283716(get(now4_113698, NM(2236), SITE(187937))); t283716.next();) { Value p_113719 = t283716.now();
(void)({ const Value t283717 = out10_113701; ({ const Value t283718[] = {glue({TX(18480), ({ const Value t283719[] = {get(p_113719, NM(1540), SITE(187938))}; call(G.h3_5968, undefined, t283719, uint32_t(1)); }), TX(18425), ({ const Value t283720[] = {get(p_113719, NM(39), SITE(187939))}; call(G.h3_5968, undefined, t283720, uint32_t(1)); }), TX(2845), get(p_113719, NM(979), SITE(187940)), TX(2827), get(p_113719, NM(1405), SITE(187941)), TX(16004), get(p_113719, NM(907), SITE(187942)), TX(16453)})}; invoke(t283717, NM(2), SITE(187943), t283718, uint32_t(1)); }); });
}
if (truthy(get(now4_113698, NM(2165), SITE(187944)))) {
(void)({ const Value t283721 = out10_113701; ({ const Value t283722[] = {glue({TX(18481), ({ const Value t283723[] = {get(now4_113698, NM(2165), SITE(187945))}; call(G.h3_5968, undefined, t283723, uint32_t(1)); }), TX(2733)})}; invoke(t283721, NM(2), SITE(187946), t283722, uint32_t(1)); }); });
}
Value wide4_113703 = ({ const Value t283726 = ({ const Value t283724 = get(get(self, NM(349), SITE(187947)), NM(18), SITE(187948)); ({ const Value t283725[] = {TX(4609)}; invoke(t283724, NM(2413), SITE(187949), t283725, uint32_t(1)); }); }); !truthy(t283726) ? t283726 : Value(less(global(NM(10), SITE(187950)), Value(520.0), 2)); }); Value tiles3_113704 = glue({TX(18482), ({ const Value t283729 = ({ const Value t283727 = get(now4_113698, NM(2238), SITE(187951)); ({ const Value t283728[] = {Value(function(w21854, "", 1, {}, 2))}; invoke(t283727, NM(16), SITE(187952), t283728, uint32_t(1)); }); }); ({ const Value t283730[] = {TX(2)}; invoke(t283729, NM(17), SITE(187953), t283730, uint32_t(1)); }); }), TX(2778)});
if (!truthy(wide4_113703)) {
(void)({ const Value t283731 = out10_113701; ({ const Value t283732[] = {tiles3_113704}; invoke(t283731, NM(2), SITE(187954), t283732, uint32_t(1)); }); });
}
if (truthy(get(now4_113698, NM(1973), SITE(187955)))) {
(void)({ const Value t283733 = out10_113701; ({ const Value t283734[] = {({ const Value t283735 = get(self, NM(2408), SITE(187956)); ({ const Value t283736[] = {get(now4_113698, NM(1973), SITE(187957))}; invoke(t283735, NM(1973), SITE(187958), t283736, uint32_t(1)); }); })}; invoke(t283733, NM(2), SITE(187959), t283734, uint32_t(1)); }); });
}
if (truthy(({ const bool t283738 = !truthy(({ const Value t283737[] = {s2_113697, TX(2975)}; call(G.hint_7339, undefined, t283737, uint32_t(2)); })); !t283738 ? Value(t283738) : lengthOf(get(s2_113697, NM(2112), SITE(187960)), SITE(187961)); }))) {
(void)({ const Value t283739 = out10_113701; ({ const Value t283740[] = {glue({TX(18481), ({ const Value t283741[] = {get(({ const Value t283742 = get(s2_113697, NM(2112), SITE(187962)); ({ const Value t283743[] = {Value((-1.0))}; invoke(t283742, NM(54), SITE(187963), t283743, uint32_t(1)); }); }), NM(152), SITE(187964))}; call(G.h3_5968, undefined, t283741, uint32_t(1)); }), TX(2733)})}; invoke(t283739, NM(2), SITE(187965), t283740, uint32_t(1)); }); });
}
return made(SHAPE(2959), {glue({TX(18483), get(s2_113697, NM(1978), SITE(187966)), TX(2827), Value(G.WEEKS_5022)}), glue({TX(3680), get(s2_113697, NM(421), SITE(187967))}), ({ const Value t283744 = out10_113701; ({ const Value t283745[] = {TX(2)}; invoke(t283744, NM(17), SITE(187968), t283745, uint32_t(1)); }); }), ({ Value t283758 = ({ Value t283748 = (truthy(wide4_113703) ? tiles3_113704 : TX(2)); add(t283748, ({ const Value t283746 = self; ({ const Value t283747[] = {get(now4_113698, NM(2038), SITE(187969)), get(get(now4_113698, NM(2038), SITE(187970)), NM(92), SITE(187971))}; invoke(t283746, NM(2038), SITE(187972), t283747, uint32_t(2)); }); })); }); add(t283758, (truthy(get(now4_113698, NM(2237), SITE(187985))) ? glue({TX(18484), Value((num(({ const Value t283749 = get(self, NM(75), SITE(187973)); ({ const Value t283750[] = {get(now4_113698, NM(2237), SITE(187974))}; invoke(t283749, NM(2), SITE(187975), t283750, uint32_t(1)); }); })) - 1.0)), TX(4876), ({ const Value t283751[] = {get(get(now4_113698, NM(2237), SITE(187976)), NM(2030), SITE(187977))}; call(G.h3_5968, undefined, t283751, uint32_t(1)); }), (truthy(get(get(now4_113698, NM(2237), SITE(187983)), NM(92), SITE(187984))) ? glue({TX(18359), ({ const Value t283756 = ({ const Value t283754 = ({ const Value t283752 = get(get(now4_113698, NM(2237), SITE(187978)), NM(92), SITE(187979)); ({ const Value t283753[] = {TX(1953)}; invoke(t283752, NM(20), SITE(187980), t283753, uint32_t(1)); }); }); ({ const Value t283755[] = {Value(function(w21855, "", 1, {}, 2))}; invoke(t283754, NM(16), SITE(187981), t283755, uint32_t(1)); }); }); ({ const Value t283757[] = {TX(2)}; invoke(t283756, NM(17), SITE(187982), t283757, uint32_t(1)); }); }), TX(18346)}) : TX(2)), TX(4920)}) : TX(2))); })});
}
// wall 179365
Value w21905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_113847 = get(self, NM(78), SITE(188357)); Value o_113848 = get(s2_113847, NM(510), SITE(188358)); Value raced3_113849 = ({ const Value t284136 = ({ Arr* t284130 = array(1); spread(t284130, ({ const Value t284131[] = {({ const Value t284134 = ({ const Value t284132 = global(NM(51), SITE(188359)); ({ const Value t284133[] = {get(s2_113847, NM(2107), SITE(188360))}; invoke(t284132, NM(1329), SITE(188361), t284133, uint32_t(1)); }); }); ({ const Value t284135[] = {Value(function(w21906, "", 1, {}, 2))}; invoke(t284134, NM(500), SITE(188362), t284135, uint32_t(1)); }); })}; construct(global(NM(482), SITE(188363)), t284131, uint32_t(1)); })); Value{t284130}; }); ({ const Value t284137[] = {Value(function(w21908, "", 2, {}, 2))}; invoke(t284136, NM(68), SITE(188364), t284137, uint32_t(1)); }); }); bool won_113850 = less(lengthOf(get(o_113848, NM(2015), SITE(188365)), SITE(188366)), Value(0.0), 1);
(void)({ const Value t284138 = get(self, NM(76), SITE(188367)); ({ const Value t284139[] = {made(SHAPE(2964), {glue({get(s2_113847, NM(136), SITE(188368)), TX(231), get(o_113848, NM(421), SITE(188369)), TX(231), raced3_113849, TX(231), get(o_113848, NM(2015), SITE(188370))}), raced3_113849, (won_113850 ? lengthOf(get(s2_113847, NM(2113), SITE(188371)), SITE(188372)) : Value(0.0)), glue({TX(18601), (truthy(lengthOf(raced3_113849, SITE(188374))) ? glue({TX(18602), lengthOf(raced3_113849, SITE(188373)), TX(18603)}) : TX(18604)), TX(18605), (won_113850 ? TX(18606) : TX(2))})})}; invoke(t284138, NM(476), SITE(188375), t284139, uint32_t(1)); }); });
return TX(18607);
}
// paced 179898
Value w22003(const Call& c) { (void)c;     Value g_114000 = c[0]; Value k_114001 = c[1]; 
return (equal(k_114001, Value(1.0)) ? g_114000 : ({ const Value t284691 = global(NM(174), SITE(188911)); ({ const Value t284692[] = {made(SHAPE(12), {Value((std::floor(((num(lengthOf(g_114000, SITE(188912))) - 1.0) / num(k_114001))) + 1.0))}), Value(function(w22004, "", 2, {g_114000, k_114001}, 2))}; invoke(t284691, NM(130), SITE(188913), t284692, uint32_t(2)); }); }));
}
// function 179969
Value w22009(const Call& c) { Globals& G = *now_; (void)c;     Value e_114013 = c[0]; Value a2_114014 = c[1]; Value b_114015 = c[2]; 
if (equal(get(G.S36_6008, NM(1060), SITE(188941)), TX(2870))) {
(void)({ const Value t284723 = G.tour_6259; ({ const Value t284724[] = {e_114013, a2_114014, b_114015}; invoke(t284723, NM(2111), SITE(188942), t284724, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_6008, NM(1060), SITE(188943)), TX(2284))) {
(void)({ const Value t284725 = G.stage_6001; ({ const Value t284726[] = {e_114013, a2_114014, b_114015}; invoke(t284725, NM(2111), SITE(188944), t284726, uint32_t(3)); }); });
} else {
(void)({ const Value t284727 = G.strip4_6000; ({ const Value t284728[] = {e_114013, a2_114014, b_114015}; invoke(t284727, NM(2111), SITE(188945), t284728, uint32_t(3)); }); });
}
}
(void)({ const Value t284729 = G.stand7_5991; ({ const Value t284730[] = {e_114013, made(SHAPE(1401), {a2_114014, b_114015})}; invoke(t284729, NM(131), SITE(188946), t284730, uint32_t(2)); }); });
Value r_114016 = get(G.S36_6008, NM(361), SITE(188947));
{ const Value t284731 = e_114013; int t284732 = -1; if (t284732 < 0 && equal(t284731, Value(1.0))) t284732 = 0; if (t284732 < 0 && equal(t284731, Value(2.0))) t284732 = 1; if (t284732 < 0 && equal(t284731, Value(3.0))) t284732 = 2; if (t284732 < 0 && equal(t284731, Value(4.0))) t284732 = 3; if (t284732 < 0 && equal(t284731, Value(5.0))) t284732 = 4; if (t284732 < 0 && equal(t284731, Value(6.0))) t284732 = 5; if (t284732 < 0 && equal(t284731, Value(7.0))) t284732 = 6; if (t284732 < 0 && equal(t284731, Value(9.0))) t284732 = 7; if (t284732 < 0 && equal(t284731, Value(10.0))) t284732 = 8; if (t284732 < 0 && equal(t284731, Value(11.0))) t284732 = 9; if (t284732 < 0 && equal(t284731, Value(12.0))) t284732 = 10; if (t284732 < 0 && equal(t284731, Value(13.0))) t284732 = 11; if (t284732 < 0 && equal(t284731, Value(14.0))) t284732 = 12; if (t284732 < 0 && equal(t284731, Value(15.0))) t284732 = 13; if (t284732 < 0 && equal(t284731, Value(16.0))) t284732 = 14; if (t284732 < 0 && equal(t284731, Value(17.0))) t284732 = 15; if (t284732 < 0 && equal(t284731, Value(18.0))) t284732 = 16; if (t284732 < 0 && equal(t284731, Value(19.0))) t284732 = 17; if (t284732 < 0 && equal(t284731, Value(21.0))) t284732 = 18; if (t284732 < 0 && equal(t284731, Value(22.0))) t284732 = 19; if (t284732 < 0 && equal(t284731, Value(23.0))) t284732 = 20; if (t284732 < 0 && equal(t284731, Value(24.0))) t284732 = 21; if (t284732 < 0 && equal(t284731, Value(25.0))) t284732 = 22; if (t284732 < 0 && equal(t284731, Value(26.0))) t284732 = 23; if (t284732 < 0 && equal(t284731, Value(28.0))) t284732 = 24; if (t284732 < 0 && equal(t284731, Value(29.0))) t284732 = 25; if (t284732 < 0 && equal(t284731, Value(30.0))) t284732 = 26; if (t284732 < 0 && equal(t284731, Value(31.0))) t284732 = 27; if (t284732 < 0 && equal(t284731, Value(20.0))) t284732 = 28; switch (t284732) {
case 0: {
if (((less(get(get(G.host3_5989, NM(979), SITE(188948)), NM(38), SITE(188949)), Value(0.0), 0) || less(a2_114014, Value(3.0), 1)) || !less(get(get(G.host3_5989, NM(979), SITE(188950)), NM(2390), SITE(188951)), Value(0.0), 1))) {
{
(void)({ const Value t284733[] = {Value(10.0)}; call(G.buzz_6046, undefined, t284733, uint32_t(1)); });
break;
}
}
(void)({ const Value t284734 = get(r_114016, NM(2100), SITE(188952)); ({ const Value t284735[] = {listed({a2_114014, b_114015})}; invoke(t284734, NM(2), SITE(188953), t284735, uint32_t(1)); }); });
if (truthy(({ const bool t284740 = less(lengthOf(get(r_114016, NM(2100), SITE(188954)), SITE(188955)), Value(2.0), 1); !t284740 ? Value(t284740) : ({ const Value t284738 = ({ const Value t284736 = get(r_114016, NM(2100), SITE(188956)); ({ const Value t284737[] = {Value((-3.0))}; invoke(t284736, NM(231), SITE(188957), t284737, uint32_t(1)); }); }); ({ const Value t284739[] = {Value(function(w22010, "", 1, {}, 2))}; invoke(t284738, NM(330), SITE(188958), t284739, uint32_t(1)); }); }); }))) {
(void)({ const Value t284741 = G.pa_5990; ({ const Value t284742[] = {Value(0.0), TX(3413)}; invoke(t284741, NM(1007), SITE(188959), t284742, uint32_t(2)); }); });
}
if (truthy(({ const Value t284743 = get(get(G.S36_6008, NM(2395), SITE(188960)), NM(241), SITE(188961)); truthy(t284743) ? t284743 : get(get(G.S36_6008, NM(2395), SITE(188962)), NM(1089), SITE(188963)); }))) {
(void)({ const Value t284744[] = {element(listed({glue({TX(18677), Value(double(i32(num(b_114015)) | i32(0.0)))}), glue({TX(18678), Value(double(i32(num(b_114015)) | i32(0.0)))}), glue({TX(18679), Value(double(i32(num(b_114015)) | i32(0.0)))}), glue({TX(18680), Value(double(i32(num(b_114015)) | i32(0.0)))})}), a2_114014), (equal(a2_114014, Value(3.0)) ? TX(2869) : (equal(a2_114014, Value(2.0)) ? TX(2) : TX(5046))), Value(900.0)}; call(G.say4_7485, undefined, t284744, uint32_t(3)); });
}
(void)({ const Value t284745[] = {Value((equal(a2_114014, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6046, undefined, t284745, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_6008, NM(1847), SITE(188964)))) {
({ const Value t284746 = get(G.S36_6008, NM(1847), SITE(188965)); const Value t284748 = get(t284746, NM(4014), SITE(188966)); const double t284749 = (num(t284748) + 1.0); set(t284746, NM(4014), Value(t284749), SITE(188967)); t284749; });
}
(void)({ const Value t284750 = get(r_114016, NM(1791), SITE(188968)); ({ const Value t284751[] = {TX(18681)}; invoke(t284750, NM(2), SITE(188969), t284751, uint32_t(1)); }); });
(void)({ const Value t284752 = G.pa_5990; ({ const Value t284753[] = {Value(1.0), TX(14411)}; invoke(t284752, NM(1007), SITE(188970), t284753, uint32_t(2)); }); });
(void)({ const Value t284754[] = {TX(18682), TX(2837), Value(1400.0)}; call(G.say4_7485, undefined, t284754, uint32_t(3)); });
(void)({ const Value t284755[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6046, undefined, t284755, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t284756 = get(r_114016, NM(1791), SITE(188971)); ({ const Value t284757[] = {TX(18683)}; invoke(t284756, NM(2), SITE(188972), t284757, uint32_t(1)); }); });
(void)({ const Value t284758 = G.pa_5990; ({ const Value t284759[] = {Value(0.0), TX(4602)}; invoke(t284758, NM(1007), SITE(188973), t284759, uint32_t(2)); }); });
(void)({ const Value t284760[] = {TX(18684), TX(2837), Value(1400.0)}; call(G.say4_7485, undefined, t284760, uint32_t(3)); });
(void)({ const Value t284761[] = {Value(80.0)}; call(G.buzz_6046, undefined, t284761, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t284763 = add(({ const Value t284762 = get(r_114016, NM(1762), SITE(188974)); truthy(t284762) ? t284762 : Value(0.0); }), Value(1.0)); set(r_114016, NM(1762), t284763, SITE(188975)); t284763; });
if (equal(get(r_114016, NM(1762), SITE(188976)), Value(3.0))) {
(void)({ const Value t284764 = G.pa_5990; ({ const Value t284765[] = {Value(0.0), TX(3109)}; invoke(t284764, NM(1007), SITE(188977), t284765, uint32_t(2)); }); });
}
(void)({ const Value t284766[] = {TX(18685), TX(5046), Value(700.0)}; call(G.say4_7485, undefined, t284766, uint32_t(3)); });
break;
}
case 4: {
{
Value w_114018 = ({ const Value t284767 = element(listed({TX(2), TX(18686), TX(18687), TX(18688), TX(2), TX(18689)}), b_114015); truthy(t284767) ? t284767 : TX(18690); });
(void)({ const Value t284768 = get(r_114016, NM(1791), SITE(188978)); ({ const Value t284769[] = {glue({TX(18691), w_114018, TX(2790), Value(double(i32(num(a2_114014)) | i32(0.0))), TX(2758)})}; invoke(t284768, NM(2), SITE(188979), t284769, uint32_t(1)); }); });
(void)({ const Value t284770[] = {glue({TX(18691), w_114018}), TX(2837), Value(4000.0)}; call(G.say4_7485, undefined, t284770, uint32_t(3)); });
(void)({ const Value t284771[] = {Value(24.0), Value(1.0)}; call(G.crowd3_6049, undefined, t284771, uint32_t(2)); });
(void)({ const Value t284772 = G.pa_5990; ({ const Value t284773[] = {Value(2.0), Value(0.5), (equal(b_114015, Value(2.0)) ? TX(1247) : (equal(b_114015, Value(3.0)) ? TX(4589) : TX(254)))}; invoke(t284772, NM(1007), SITE(188980), t284773, uint32_t(3)); }); });
(void)({ const Value t284774[] = {Value(400.0)}; call(G.buzz_6046, undefined, t284774, uint32_t(1)); });
(void)({ const double t284775 = 1.0; set(G.strip4_6000, NM(2290), Value(t284775), SITE(188981)); t284775; });
if (equal(get(G.S36_6008, NM(1060), SITE(188982)), TX(39))) {
(void)({ const Value t284776[] = {Value(function(w22011, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1073), SITE(188983)), undefined, t284776, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_114019 = ({ const Value t284777 = element(listed({TX(2), TX(18692), TX(18693), TX(18694)}), b_114015); truthy(t284777) ? t284777 : TX(18695); });
(void)({ const Value t284778 = get(r_114016, NM(1791), SITE(188984)); ({ const Value t284779[] = {w_114019}; invoke(t284778, NM(2), SITE(188985), t284779, uint32_t(1)); }); });
(void)({ const Value t284780[] = {w_114019, TX(2837), Value(4000.0)}; call(G.say4_7485, undefined, t284780, uint32_t(3)); });
(void)({ const Value t284781[] = {Value(24.0), Value(0.7)}; call(G.crowd3_6049, undefined, t284781, uint32_t(2)); });
(void)({ const Value t284782 = G.pa_5990; ({ const Value t284783[] = {Value(2.0), Value(0.4), (equal(b_114015, Value(2.0)) ? TX(13952) : (equal(b_114015, Value(3.0)) ? TX(2812) : TX(60)))}; invoke(t284782, NM(1007), SITE(188986), t284783, uint32_t(3)); }); });
(void)({ const Value t284784[] = {Value(300.0)}; call(G.buzz_6046, undefined, t284784, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t284785 = G.pa_5990; ({ const Value t284786[] = {Value(2.0), (truthy(get(G.S36_6008, NM(2410), SITE(188987))) ? TX(14157) : TX(18696))}; invoke(t284785, NM(1007), SITE(188988), t284786, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t284787[] = {TX(16115), TX(2869), Value(700.0)}; call(G.say4_7485, undefined, t284787, uint32_t(3)); });
(void)({ const Value t284788[] = {Value(23.0), Value(0.55)}; call(G.crowd3_6049, undefined, t284788, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t284789[] = {TX(18697), TX(2837), Value(2500.0)}; call(G.say4_7485, undefined, t284789, uint32_t(3)); });
(void)({ const Value t284790[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6049, undefined, t284790, uint32_t(2)); });
(void)({ const Value t284791 = G.pa_5990; ({ const Value t284792[] = {Value(2.0), TX(3260)}; invoke(t284791, NM(1007), SITE(188989), t284792, uint32_t(2)); }); });
(void)({ const Value t284793[] = {Value(200.0)}; call(G.buzz_6046, undefined, t284793, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t284795 = get(r_114016, NM(2407), SITE(188990)); double t284796 = std::floor((num(a2_114014) / 1000.0)); ({ const Value t284794 = listed({b_114015, Value(Jmod(num(a2_114014), 1000.0))}); put(t284795, Value(t284796), t284794); t284794; }); });
{
double k_114020 = std::floor((num(a2_114014) / 1000.0)); Value o_114021 = ({ Value t284798; t284798 = ({ const Value t284801 = ({ const Value t284800 = ({ const Value t284799[] = {get(G.S36_6008, NM(140), SITE(188991))}; call(G.best_6038, undefined, t284799, uint32_t(1)); }); if (t284800.none()) goto L284797; get(t284800, NM(2407), SITE(188992)); }); if (t284801.none()) goto L284797; element(t284801, k_114020); }); L284797: t284798; });
if (truthy(({ const bool t284802 = (k_114020 == 1.0); !t284802 ? Value(t284802) : o_114021; }))) {
(void)({ const Value t284803 = G.pa_5990; ({ const Value t284804[] = {Value(0.0), Value(0.1), (less(b_114015, element(o_114021, 0.0), 0) ? TX(18698) : (less(b_114015, add(element(o_114021, 0.0), Value(0.12)), 1) ? TX(18699) : TX(5073)))}; invoke(t284803, NM(1007), SITE(188993), t284804, uint32_t(3)); }); });
}
}
if (({ Value t284806 = element(({ Value t284805 = G.SPLITS_26; element(t284805, std::floor((num(a2_114014) / 1000.0))); }), 1.0); less(t284806, Value((num(get(get(get(G.S36_6008, NM(970), SITE(188994)), NM(1468), SITE(188995)), NM(1763), SITE(188996))) - 1.0)), 0); })) {
(void)({ const Value t284807[] = {glue({element(({ Value t284808 = G.SPLITS_26; element(t284808, std::floor((num(a2_114014) / 1000.0))); }), 0.0), TX(18700), ({ const Value t284809[] = {b_114015}; call(G.f2_6047, undefined, t284809, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_7485, undefined, t284807, uint32_t(3)); });
}
if ((less(a2_114014, Value(1000.0), 0) && !truthy(get(get(G.host3_5989, NM(979), SITE(188997)), NM(1818), SITE(188998))))) {
{
Value rt_114022 = get(get(G.host3_5989, NM(979), SITE(188999)), NM(1505), SITE(189000));
(void)({ const Value t284810 = G.pa_5990; ({ const Value t284811[] = {Value(1.0), (less(rt_114022, Value(0.12), 0) ? TX(18701) : (less(rt_114022, Value(0.6), 1) ? TX(3313) : TX(14170)))}; invoke(t284810, NM(1007), SITE(189001), t284811, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t284812 = a2_114014; set(r_114016, NM(2128), t284812, SITE(189002)); t284812; });
(void)({ const Value t284813 = b_114015; set(r_114016, NM(1936), t284813, SITE(189003)); t284813; });
(void)({ const Value t284814[] = {glue({({ const Value t284815[] = {a2_114014}; call(G.f2_6047, undefined, t284815, uint32_t(1)); }), TX(14083), ({ const Value t284816 = G.U_21; ({ const Value t284817[] = {b_114015, Value(1.0)}; invoke(t284816, NM(187), SITE(189004), t284817, uint32_t(2)); }); }), TX(231), get(G.U_21, NM(145), SITE(189005)), (truthy(get(get(G.S36_6008, NM(2395), SITE(189006)), NM(1089), SITE(189007))) ? TX(18702) : TX(2))}), TX(2869), Value(1800.0)}; call(G.say4_7485, undefined, t284814, uint32_t(3)); });
(void)f6389(a2_114014, b_114015);
break;
}
case 11: {
(void)({ const Value t284818[] = {TX(18703), TX(2869), Value(1400.0)}; call(G.say4_7485, undefined, t284818, uint32_t(3)); });
(void)({ const Value t284819 = G.pa_5990; ({ const Value t284820[] = {Value(0.0), TX(3118)}; invoke(t284819, NM(1007), SITE(189008), t284820, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t284821 = get(r_114016, NM(1791), SITE(189009)); ({ const Value t284822[] = {glue({TX(18704), ({ const Value t284823 = G.U_21; ({ const Value t284824[] = {a2_114014}; invoke(t284823, NM(187), SITE(189010), t284824, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(189011))})}; invoke(t284821, NM(2), SITE(189012), t284822, uint32_t(1)); }); });
(void)({ const Value t284825[] = {TX(18705), TX(2837), Value(2500.0)}; call(G.say4_7485, undefined, t284825, uint32_t(3)); });
(void)({ const Value t284826 = G.pa_5990; ({ const Value t284827[] = {Value(2.0), TX(14162)}; invoke(t284826, NM(1007), SITE(189013), t284827, uint32_t(2)); }); });
(void)({ const Value t284828[] = {Value(200.0)}; call(G.buzz_6046, undefined, t284828, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t284829 = a2_114014; set(r_114016, NM(2058), t284829, SITE(189014)); t284829; });
(void)({ Value t284831 = G.strip4_6000; ({ const double t284830 = Jmin(1.6, (num(a2_114014) / 60.0)); set(t284831, NM(2290), Value(t284830), SITE(189015)); t284830; }); });
(void)({ const Value t284832[] = {Value(500.0)}; call(G.buzz_6046, undefined, t284832, uint32_t(1)); });
(void)({ const Value t284833[] = {glue({TX(3440), ({ const Value t284834 = G.U_21; ({ const Value t284835[] = {a2_114014}; invoke(t284834, NM(187), SITE(189016), t284835, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(189017))}), TX(2837), Value(4000.0)}; call(G.say4_7485, undefined, t284833, uint32_t(3)); });
(void)({ const Value t284836[] = {Value(24.0), Value(1.0)}; call(G.crowd3_6049, undefined, t284836, uint32_t(2)); });
if (less(a2_114014, Value(25.0), 1)) {
(void)({ const Value t284837 = G.pa_5990; ({ const Value t284838[] = {Value(2.0), Value(0.7), TX(8635)}; invoke(t284837, NM(1007), SITE(189018), t284838, uint32_t(3)); }); });
} else {
(void)({ const Value t284839 = G.pa_5990; ({ const Value t284840[] = {Value(1.0), Value(0.4), TX(7002)}; invoke(t284839, NM(1007), SITE(189019), t284840, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t284841 = b_114015; set(r_114016, NM(12), t284841, SITE(189020)); t284841; });
if (!looseEqual(get(r_114016, NM(2128), SITE(189021)), null)) {
{
if (less(b_114015, Value(8.0), 0)) {
(void)({ const Value t284842 = G.pa_5990; ({ const Value t284843[] = {Value(1.0), TX(772)}; invoke(t284842, NM(1007), SITE(189022), t284843, uint32_t(2)); }); });
} else {
(void)({ const Value t284844 = G.pa_5990; ({ const Value t284845[] = {Value(0.0), TX(3425)}; invoke(t284844, NM(1007), SITE(189023), t284845, uint32_t(2)); }); });
}
(void)({ const Value t284846[] = {Value(23.0), Value(0.3)}; call(G.crowd3_6049, undefined, t284846, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t284847 = G.pa_5990; ({ const Value t284848[] = {Value(0.0), TX(14159)}; invoke(t284847, NM(1007), SITE(189024), t284848, uint32_t(2)); }); });
(void)({ const Value t284849[] = {glue({TX(18706), Value(double(i32(num(a2_114014)) | i32(0.0)))}), TX(2837), Value(2000.0)}; call(G.say4_7485, undefined, t284849, uint32_t(3)); });
(void)({ const Value t284850[] = {Value(150.0)}; call(G.buzz_6046, undefined, t284850, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t284851[] = {({ const Value t284853 = ({ Value t284852 = listed({TX(18707), (equal(get(G.S36_6008, NM(140), SITE(189025)), Value(0.0)) ? TX(18708) : TX(18709)), TX(18710), TX(18711)}); element(t284852, double(i32(num(a2_114014)) | i32(0.0))); }); truthy(t284853) ? t284853 : TX(18707); }), TX(5046), Value((less(a2_114014, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_7485, undefined, t284851, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t284854 = G.pa_5990; ({ const Value t284855[] = {Value(0.0), TX(4594)}; invoke(t284854, NM(1007), SITE(189026), t284855, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t284856[] = {Value(30.0)}; call(G.buzz_6046, undefined, t284856, uint32_t(1)); });
if (equal(get(G.S36_6008, NM(1060), SITE(189027)), TX(39))) {
(void)({ const Value t284857 = G.pa_5990; ({ const Value t284858[] = {Value(0.0), Value(0.6), (truthy(({ Value t284860; t284860 = ({ const Value t284861 = get(G.S36_6008, NM(2408), SITE(189028)); if (t284861.none()) goto L284859; get(t284861, NM(1750), SITE(189029)); }); L284859: t284860; })) ? TX(18712) : TX(2833))}; invoke(t284857, NM(1007), SITE(189030), t284858, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_5989, NM(979), SITE(189031)), NM(2445), SITE(189032)), Value(0.02), 0) && equal(get(G.S36_6008, NM(1060), SITE(189033)), TX(2870)))) {
{
(void)({ const Value t284862[] = {G.DRY4_6305, TX(2837), Value(3500.0)}; call(G.say4_7485, undefined, t284862, uint32_t(3)); });
(void)({ const Value t284863[] = {Value(60.0)}; call(G.buzz_6046, undefined, t284863, uint32_t(1)); });
break;
}
}
{
Value g_114023 = get(get(G.host3_5989, NM(979), SITE(189034)), NM(38), SITE(189035)); Value how_114024 = ({ const Value t284865 = ({ const Value t284864[] = {g_114023}; call(G.stuckIn_6304, undefined, t284864, uint32_t(1)); }); truthy(t284865) ? t284865 : TX(18713); });
(void)({ const Value t284866[] = {(less(g_114023, Value(0.0), 0) ? glue({TX(18714), how_114024}) : (less(g_114023, Value(1.0), 1) ? glue({TX(18715), g_114023, ({ const Value t284867 = element(listed({TX(2), TX(762), TX(15944), TX(15945)}), g_114023); truthy(t284867) ? t284867 : TX(923); }), TX(2845), how_114024}) : glue({TX(18716), how_114024}))), TX(2837), Value(3200.0)}; call(G.say4_7485, undefined, t284866, uint32_t(3)); });
(void)({ const Value t284868[] = {Value(60.0)}; call(G.buzz_6046, undefined, t284868, uint32_t(1)); });
}
(void)({ const double t284871 = 1.0; set(({ const Value t284870 = G.S36_6008; Value t284869 = get(t284870, NM(2408), SITE(189036)); if (!truthy(t284869)) { t284869 = Value(object()); set(t284870, NM(2408), t284869, SITE(189037)); } t284869; }), NM(1750), Value(t284871), SITE(189038)); t284871; });
if (equal(get(G.S36_6008, NM(1060), SITE(189039)), TX(39))) {
(void)({ const Value t284872 = G.pa_5990; ({ const Value t284873[] = {Value(1.0), TX(7725)}; invoke(t284872, NM(1007), SITE(189040), t284873, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t284874 = get(r_114016, NM(1791), SITE(189041)); ({ const Value t284875[] = {TX(5041)}; invoke(t284874, NM(2), SITE(189042), t284875, uint32_t(1)); }); });
(void)({ const Value t284876[] = {(equal(get(G.S36_6008, NM(1060), SITE(189043)), TX(2870)) ? G.DRY4_6305 : TX(5041)), TX(2837), Value(3500.0)}; call(G.say4_7485, undefined, t284876, uint32_t(3)); });
if (equal(get(G.S36_6008, NM(1060), SITE(189044)), TX(39))) {
(void)({ const Value t284877 = G.pa_5990; ({ const Value t284878[] = {Value(1.0), TX(14164)}; invoke(t284877, NM(1007), SITE(189045), t284878, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t284879 = get(r_114016, NM(1791), SITE(189046)); ({ const Value t284880[] = {glue({TX(18717), ({ const Value t284881 = G.U_21; ({ const Value t284882[] = {a2_114014}; invoke(t284881, NM(187), SITE(189047), t284882, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(189048))})}; invoke(t284879, NM(2), SITE(189049), t284880, uint32_t(1)); }); });
(void)({ const Value t284883[] = {(truthy(get(get(G.S36_6008, NM(2395), SITE(189050)), NM(1089), SITE(189051))) ? TX(18718) : TX(18719)), TX(2837), Value(3500.0)}; call(G.say4_7485, undefined, t284883, uint32_t(3)); });
(void)({ const Value t284884[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6046, undefined, t284884, uint32_t(1)); });
(void)({ const double t284885 = 0.8; set(G.strip4_6000, NM(2290), Value(t284885), SITE(189052)); t284885; });
(void)({ const Value t284886[] = {Value(24.0), Value(0.8)}; call(G.crowd3_6049, undefined, t284886, uint32_t(2)); });
(void)({ const Value t284887 = G.pa_5990; ({ const Value t284888[] = {Value(2.0), Value(0.4), TX(14163)}; invoke(t284887, NM(1007), SITE(189053), t284888, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t284889 = get(r_114016, NM(1791), SITE(189054)); ({ const Value t284890[] = {TX(18720)}; invoke(t284889, NM(2), SITE(189055), t284890, uint32_t(1)); }); });
(void)({ const Value t284891[] = {TX(18721), TX(2837), Value(3500.0)}; call(G.say4_7485, undefined, t284891, uint32_t(3)); });
(void)({ const Value t284892[] = {Value(250.0)}; call(G.buzz_6046, undefined, t284892, uint32_t(1)); });
(void)({ const Value t284893[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6049, undefined, t284893, uint32_t(2)); });
(void)({ const Value t284894 = G.pa_5990; ({ const Value t284895[] = {Value(2.0), Value(0.5), TX(2810)}; invoke(t284894, NM(1007), SITE(189056), t284895, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t284896 = get(r_114016, NM(1791), SITE(189057)); ({ const Value t284897[] = {TX(18722)}; invoke(t284896, NM(2), SITE(189058), t284897, uint32_t(1)); }); });
(void)({ const Value t284898[] = {TX(18723), TX(2837), Value(3000.0)}; call(G.say4_7485, undefined, t284898, uint32_t(3)); });
(void)({ const Value t284899[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6049, undefined, t284899, uint32_t(2)); });
(void)({ const Value t284900 = G.pa_5990; ({ const Value t284901[] = {Value(1.0), Value(0.4), TX(13954)}; invoke(t284900, NM(1007), SITE(189059), t284901, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_6008, NM(1060), SITE(189060)), TX(39)) || (equal(get(G.S36_6008, NM(1060), SITE(189061)), TX(2870)) && less(get(get(G.host3_5989, NM(979), SITE(189062)), NM(2455), SITE(189063)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t284902[] = {glue({TX(18724), ({ const Value t284903 = G.U_21; ({ const Value t284904[] = {TX(5069), get(get(G.host3_5989, NM(979), SITE(189064)), NM(2445), SITE(189065)), Value(1.0)}; invoke(t284903, NM(78), SITE(189066), t284904, uint32_t(3)); }); })}), TX(5046), Value(3000.0)}; call(G.say4_7485, undefined, t284902, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t284905[] = {(less(b_114015, Value(1.0), 1) ? TX(5077) : (truthy(({ const Value t284906 = G.BIKE_6095; ({ const Value t284907[] = {get(G.S36_6008, NM(140), SITE(189067))}; invoke(t284906, NM(305), SITE(189068), t284907, uint32_t(1)); }); })) ? TX(18725) : (less(b_114015, Value(0.0), 1) ? TX(18726) : TX(18727)))), TX(5046), Value(1500.0)}; call(G.say4_7485, undefined, t284905, uint32_t(3)); });
(void)({ const Value t284908[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6046, undefined, t284908, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t284909[] = {TX(18728), TX(5046), Value(1800.0)}; call(G.say4_7485, undefined, t284909, uint32_t(3)); });
(void)({ const Value t284910[] = {Value(60.0)}; call(G.buzz_6046, undefined, t284910, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t284911[] = {TX(18729), TX(2869), Value(1200.0)}; call(G.say4_7485, undefined, t284911, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t284912 = get(r_114016, NM(1791), SITE(189069)); ({ const Value t284913[] = {TX(18730)}; invoke(t284912, NM(2), SITE(189070), t284913, uint32_t(1)); }); });
(void)({ const Value t284914[] = {TX(18731), TX(2837), Value(1800.0)}; call(G.say4_7485, undefined, t284914, uint32_t(3)); });
(void)({ const double t284915 = 0.4; set(G.strip4_6000, NM(2290), Value(t284915), SITE(189071)); t284915; });
(void)({ const Value t284916 = G.pa_5990; ({ const Value t284917[] = {Value(1.0), TX(14161)}; invoke(t284916, NM(1007), SITE(189072), t284917, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// starts 180543
Value w22048(const Call& c) { Globals& G = *now_; (void)c;      
Value t_114088 = get(G.host3_5989, NM(979), SITE(189395)); double v_114089 = std::fabs(num(({ const Value t285221 = get(t_114088, NM(1904), SITE(189396)); truthy(t285221) ? t285221 : Value(0.0); })));
return Value(((equal(get(t_114088, NM(38), SITE(189397)), Value(1.0)) && !((num(get(t_114088, NM(2621), SITE(189398))) - v_114089) > 8.0)) && ((v_114089 < 3.0) || (equal(get(G.S36_6008, NM(1060), SITE(189399)), TX(39)) && (equal(get(t_114088, NM(1820), SITE(189400)), Value(0.0)) || (equal(get(t_114088, NM(1820), SITE(189401)), Value(1.0)) && less(get(t_114088, NM(72), SITE(189402)), Value(0.0), 0)))))));
}
// function 180712
Value w22073(const Call& c) { (void)c;      
return undefined;
}
// tell 181923
Value w22334(const Call& c) { (void)c;     Value g_114365 = c[0]; 
return f6429(g_114365, undefined, undefined);
}
// inMenu 181999
Value w22340(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286663 = ({ const Value t286662 = ({ const bool t286661 = (!!truthy(G.hello_6207) || !truthy(get(G.S36_6008, NM(2405), SITE(190753)))); t286661 ? Value(t286661) : call(G.away2_6258, undefined, nullptr, uint32_t(0)); }); truthy(t286662) ? t286662 : Value(!!truthy(G.sheet9_6210)); }); truthy(t286663) ? t286663 : call(G.open9_6270, undefined, nullptr, uint32_t(0)); });
}
// function 182088
Value w22388(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6281, undefined, nullptr, uint32_t(0))) ? ({ const Value t286759[] = {Value((-1.0))}; call(G.next2_6171, undefined, t286759, uint32_t(1)); }) : ({ const bool t286760 = !equal(get(G.S36_6008, NM(1060), SITE(190818)), TX(39)); !t286760 ? Value(t286760) : call(G.cycBox_6191, undefined, nullptr, uint32_t(0)); }));
}
// function 182131
Value w22398(const Call& c) { (void)c;     Value q2_114395 = c[0]; 
return element(q2_114395, 0.0);
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f67, "trains.js:11 r"}, {(const void*)w67, "trains.js:11 r"},
{(const void*)f94, "leafwork.js:18 h4"},
{(const void*)f120, "mould.js:32 note2"},
{(const void*)w127, "mould.js:36 bezierCurveTo"},
{(const void*)w201, "waterface.js:43 function"},
{(const void*)f227, "germanchurches.js:49 by3"},
{(const void*)w343, "road.js:123 function"},
{(const void*)w376, "road.js:159 function"},
{(const void*)f444, "road.js:190 laneEnds"}, {(const void*)w444, "road.js:190 laneEnds"},
{(const void*)f449, "road.js:193 lanes2"}, {(const void*)w449, "road.js:193 lanes2"},
{(const void*)w476, "road.js:220 function"},
{(const void*)f486, "roadlean.js:21 ride2"},
{(const void*)f591, "figure.js:156 caps"},
{(const void*)f719, "fauna.js:150 leg3"}, {(const void*)w719, "fauna.js:150 leg3"},
{(const void*)f808, "nature.js:19 tameLeaves"},
{(const void*)f918, "roadstop.js:192 filler"},
{(const void*)w919, "roadstop.js:193 function"},
{(const void*)w1062, "stationlocal.js:100 n"},
{(const void*)g1064, "stationlocal.js:103 function"}, {(const void*)w1064, "stationlocal.js:103 function"},
{(const void*)g1109, "stationlocal.js:127 function"}, {(const void*)w1109, "stationlocal.js:127 function"},
{(const void*)w1118, "stationlocal.js:133 function"},
{(const void*)w1281, "stationwild.js:56 function"},
{(const void*)w1359, "stationrest.js:58 function"},
{(const void*)g1374, "stationrest.js:63 function"}, {(const void*)w1374, "stationrest.js:63 function"},
{(const void*)f1408, "stationmoonrest.js:13 O2"},
{(const void*)w1533, "stationmoon.js:33 function"},
{(const void*)w1720, "carart.js:1301 function"},
{(const void*)w1725, "carart.js:1352 function"},
{(const void*)f1809, "skylight.js:26 mean"},
{(const void*)f1870, "shopwrecks.js:35 cyl2"},
{(const void*)w1872, "shopwrecks.js:41 function"},
{(const void*)f1878, "shopwrecks.js:94 plane"}, {(const void*)w1878, "shopwrecks.js:94 plane"},
{(const void*)f1882, "roadcut.js:12 Y02"},
{(const void*)w1902, "roadcut.js:37 function"},
{(const void*)f1912, "groundwork.js:8 groundwork"},
{(const void*)f1952, "roadpaint.js:45 dirt"},
{(const void*)f2028, "roadpaint.js:106 lights"},
{(const void*)f2074, "roadview.js:170 h4"},
{(const void*)f2145, "roadview.js:427 at_z"},
{(const void*)w2173, "roadview.js:469 function"},
{(const void*)f2205, "roadview.js:524 footLow"},
{(const void*)w2254, "roadview.js:612 function"},
{(const void*)w2255, "roadview.js:616 function"},
{(const void*)f2287, "roadview.js:692 mountain"},
{(const void*)w2315, "roadview.js:745 function"},
{(const void*)w2388, "roadview.js:215 function"},
{(const void*)w2535, "tow.js:9 function"},
{(const void*)f2554, "nevadaview.js:103 footAt2"},
{(const void*)w2573, "nevadaview.js:131 function"},
{(const void*)w2623, "nevadaland.js:69 function"},
{(const void*)f2868, "asiaview.js:125 put7"},
{(const void*)f2937, "asiaplaces.js:58 h4"},
{(const void*)w2940, "asiaplaces.js:59 function"},
{(const void*)f2958, "asiaplaces.js:104 r"}, {(const void*)w2958, "asiaplaces.js:104 r"},
{(const void*)f2965, "asiaplaces.js:122 rr2"}, {(const void*)w2965, "asiaplaces.js:122 rr2"},
{(const void*)f2997, "africaplaces.js:69 capehouse"},
{(const void*)f3127, "floridaplaces.js:133 fronts12"}, {(const void*)w3127, "floridaplaces.js:133 fronts12"},
{(const void*)f3133, "floridacity.js:27 park2"},
{(const void*)f3154, "moonlock.js:54 since2"},
{(const void*)w3161, "moonlock.js:62 function"},
{(const void*)f3208, "mooncity.js:56 falls"},
{(const void*)f3307, "mooncity.js:175 r"},
{(const void*)w3405, "moonsky.js:80 function"},
{(const void*)f3620, "japantokyo.js:142 r"},
{(const void*)f3721, "japansights.js:42 plaza"}, {(const void*)w3721, "japansights.js:42 plaza"},
{(const void*)w3786, "japancars.js:29 function"},
{(const void*)w3838, "gorge.js:13 function"},
{(const void*)w3843, "gorge.js:16 tri2"},
{(const void*)w3863, "gorge.js:62 function"},
{(const void*)f3895, "bridges.js:37 brookAt"},
{(const void*)w3921, "earth.js:47 function"},
{(const void*)f4004, "earth.js:128 tri2"},
{(const void*)w4155, "sites.js:329 function"},
{(const void*)f4204, "canyon.js:12 a2"},
{(const void*)f4208, "canyon.js:23 edge5"},
{(const void*)w4209, "canyon.js:24 function"},
{(const void*)f4255, "form3.js:22 topAt2"},
{(const void*)f4277, "form3.js:74 rest2"},
{(const void*)w4291, "form3.js:102 function"},
{(const void*)f4435, "houses.js:41 at15"}, {(const void*)w4435, "houses.js:41 at15"},
{(const void*)f4513, "meet.js:39 under14"},
{(const void*)f4524, "meet.js:67 handmade"},
{(const void*)f4547, "meet.js:92 lights2"}, {(const void*)w4547, "meet.js:92 lights2"},
{(const void*)w4664, "skin.js:15 function"},
{(const void*)w4687, "skin.js:26 function"},
{(const void*)w4692, "skin.js:30 function"},
{(const void*)f4717, "solid.js:16 outline2"},
{(const void*)f4746, "solid.js:42 up6"},
{(const void*)f4780, "solid.js:67 pipe6"},
{(const void*)w4858, "solid.js:131 function"},
{(const void*)w4901, "traffic.js:28 function"},
{(const void*)f4933, "traffic.js:351 freight"},
{(const void*)f4945, "traffic.js:439 stripes2"},
{(const void*)f4947, "traffic.js:443 ustail"},
{(const void*)f5061, "scene.js:210 leg2"},
{(const void*)f5090, "carbook.js:18 row7"},
{(const void*)f5178, "builder.js:81 week2"}, {(const void*)w5178, "builder.js:81 week2"},
{(const void*)w5299, "story.js:574 function"},
{(const void*)f5338, "career.js:223 pace4"},
{(const void*)f5344, "career.js:266 R4"},
{(const void*)w5401, "career.js:425 function"},
{(const void*)f5412, "career.js:470 sponsorTick"},
{(const void*)w5446, "career.js:716 function"},
{(const void*)w5458, "career.js:728 function"},
{(const void*)w5513, "career.js:886 work"},
{(const void*)w5556, "career.js:931 function"},
{(const void*)f5582, "shopyard.js:6 yard2"},
{(const void*)f5601, "shoprudy.js:30 hang2"},
{(const void*)w5852, "shophome.js:56 function"},
{(const void*)w5897, "shophome.js:110 function"},
{(const void*)w6044, "shopshed.js:263 function"},
{(const void*)w6086, "shopshed.js:301 function"},
{(const void*)f6153, "shopacts.js:63 engineOut"}, {(const void*)w6153, "shopacts.js:63 engineOut"},
{(const void*)w6238, "shopdeal.js:26 function"},
{(const void*)w6309, "shopbig.js:52 at"},
{(const void*)f6369, "main.js:58 applyCar"}, {(const void*)w6369, "main.js:58 applyCar"},
{(const void*)f6371, "main.js:68 loadCar"},
{(const void*)w6380, "main.js:97 function"},
{(const void*)w6401, "main.js:213 function"},
{(const void*)f6442, "main.js:627 wander"},
{(const void*)w6637, "draw.js:309 push"},
{(const void*)w6663, "draw.js:359 function"},
{(const void*)w6740, "dials2.js:175 max"},
{(const void*)w6779, "dials2.js:276 function"},
{(const void*)w6816, "dials2.js:364 function"},
{(const void*)w6837, "dials2.js:411 function"},
{(const void*)w6871, "dials.js:32 snail"},
{(const void*)w6915, "dials.js:112 ticks"},
{(const void*)w6927, "dials.js:129 toward"},
{(const void*)w6937, "dials.js:141 rect"},
{(const void*)w7035, "dials.js:360 live"},
{(const void*)w7088, "dials.js:422 live"},
{(const void*)w7244, "clocks.js:211 function"},
{(const void*)w7321, "report.js:17 function"},
{(const void*)w7332, "report.js:23 fault"},
{(const void*)w7396, "roadshape.js:39 wantOf"},
{(const void*)w7416, "motion.js:72 both"},
{(const void*)w7447, "peoples.js:13 pumpsOf"},
{(const void*)w7892, "alpsview.js:77 gondola"},
{(const void*)w7922, "alpsview.js:131 chamois"},
{(const void*)w8022, "germanysights.js:110 sailboats"},
{(const void*)w8086, "germanyland.js:48 shed"},
{(const void*)w8105, "germanyland.js:68 has"},
{(const void*)w8130, "germanyland.js:169 move"},
{(const void*)w8212, "germanylittles.js:87 fleamarket"},
{(const void*)w8302, "loads.js:22 function"},
{(const void*)w8317, "loads.js:52 n1"},
{(const void*)w8327, "roadfine.js:56 limb"},
{(const void*)w8408, "roadfast.js:23 good"},
{(const void*)w8428, "roadfast.js:62 function"},
{(const void*)w8432, "roadfast.js:69 end"},
{(const void*)w8475, "roadclose.js:76 thin"},
{(const void*)w8678, "figure.js:5 lim"},
{(const void*)w8693, "figure.js:21 wave"},
{(const void*)w8852, "wildkin.js:137 macaqueWalk"},
{(const void*)w8859, "roadbeasts.js:31 dome"},
{(const void*)w8869, "nature.js:6 out2"},
{(const void*)w8876, "roadside.js:15 signOff"},
{(const void*)w8936, "roadyard.js:60 step"},
{(const void*)w9150, "stationrest.js:29 function"},
{(const void*)g9192, "stationplays.js:90 function"}, {(const void*)w9192, "stationplays.js:90 function"},
{(const void*)w9298, "stationlife.js:72 me"},
{(const void*)g9315, "stationlife.js:100 until"}, {(const void*)w9315, "stationlife.js:100 until"},
{(const void*)g9330, "stationlife.js:106 into"}, {(const void*)w9330, "stationlife.js:106 into"},
{(const void*)w9453, "stationlife.js:254 courier"},
{(const void*)w9531, "africabeasts.js:5 P9"},
{(const void*)w9558, "roadherd.js:47 function"},
{(const void*)w9612, "paint.js:93 keeps"},
{(const void*)w9616, "paint.js:97 wear4"},
{(const void*)w9672, "carart.js:1330 function"},
{(const void*)w9730, "shopthings.js:1 bottles"},
{(const void*)w9895, "cloudpaint.js:19 wo"},
{(const void*)w9902, "cloudpaint.js:77 bank2"},
{(const void*)w9966, "clouds.js:116 begin"},
{(const void*)w10015, "weather.js:177 pools"},
{(const void*)w10045, "wild.js:30 paint"},
{(const void*)w10066, "wild.js:74 dwarf"},
{(const void*)w10155, "weatherview.js:98 flood"},
{(const void*)w10195, "shopthings.js:28 p"},
{(const void*)w10239, "shopthings.js:103 pegboard"},
{(const void*)w10307, "shopwrecks.js:67 function"},
{(const void*)w10432, "stills.js:20 clear"},
{(const void*)w10494, "roadview.js:156 set3"},
{(const void*)f10676, "alpsland.js:70 r"}, {(const void*)w10676, "alpsland.js:70 r"},
{(const void*)w10742, "alpslittles.js:47 flagthrower"},
{(const void*)w10778, "alps.js:35 species"},
{(const void*)f11029, "nevadaland.js:148 r"}, {(const void*)w11029, "nevadaland.js:148 r"},
{(const void*)w11057, "nevadaregions.js:40 species"},
{(const void*)f11146, "nevadasights.js:62 tint4"},
{(const void*)w11181, "nevadasights.js:104 sheepwagon"},
{(const void*)w11219, "nevadasights.js:146 function"},
{(const void*)w11242, "nevadalittles.js:10 byWater"},
{(const void*)w11389, "nevadalittles.js:189 roadcrew"},
{(const void*)w11456, "nevada.js:4 day9"},
{(const void*)w11782, "stalls.js:24 function"},
{(const void*)w12034, "asiaview.js:427 function"},
{(const void*)w12100, "asiaplaces.js:187 function"},
{(const void*)w12149, "asiaplaces.js:245 function"},
{(const void*)w12213, "africaplaces.js:150 ksar"},
{(const void*)w12333, "africa.js:120 species"},
{(const void*)w12355, "asiabazaar.js:9 function"},
{(const void*)w12370, "asiabazaar.js:23 function"},
{(const void*)w12379, "asiabazaar.js:30 flowers"},
{(const void*)w12408, "asiabazaar.js:63 P03"},
{(const void*)w12436, "asia.js:18 clouds"},
{(const void*)w12635, "floridaview.js:272 vulturemeal"},
{(const void*)w12749, "floridaplaces.js:194 function"},
{(const void*)w12793, "floridaplaces.js:233 padrow"},
{(const void*)w12807, "floridaplaces.js:240 function"},
{(const void*)w12922, "florida.js:71 function"},
{(const void*)w12937, "florida.js:94 function"},
{(const void*)w12957, "moonlock.js:20 lockAt"},
{(const void*)w13005, "moonstamp.js:19 glow"},
{(const void*)f13020, "moonstamp.js:56 r"},
{(const void*)w13182, "mooncity.js:123 look"},
{(const void*)w13304, "moonstation.js:6 kindOf6"},
{(const void*)w13353, "dreamview.js:63 add6"},
{(const void*)w13452, "japankit.js:20 function"},
{(const void*)w13495, "japankit.js:101 higan"},
{(const void*)w13647, "japanplaces.js:64 squidboats"},
{(const void*)w13669, "japanplaces.js:83 gassho"},
{(const void*)w13748, "japanlittles.js:83 walkers"},
{(const void*)w13749, "japanlittles.js:84 salarymen"},
{(const void*)w13964, "stamps.js:75 function"},
{(const void*)w14004, "earth.js:50 R_"},
{(const void*)f14018, "roofs.js:13 tone3"},
{(const void*)w14262, "sites.js:189 up"},
{(const void*)w14291, "sites.js:251 up"},
{(const void*)w14308, "mend.js:8 seamOn"},
{(const void*)w14494, "moon.js:127 function"},
{(const void*)w14649, "moon.js:240 function"},
{(const void*)w14654, "form3.js:7 area4"},
{(const void*)w14709, "meet.js:1 barrier"},
{(const void*)w14840, "scene.js:78 rises"},
{(const void*)w14970, "scene.js:228 function"},
{(const void*)w15015, "scene.js:275 function"},
{(const void*)w15082, "scene.js:353 function"},
{(const void*)w15127, "scene.js:428 row"},
{(const void*)w15165, "sky.js:50 move"},
{(const void*)w15234, "traffic.js:10 bx2"},
{(const void*)w15288, "traffic.js:136 lid"},
{(const void*)w15351, "traffic.js:260 back"},
{(const void*)w15406, "traffic.js:345 TR"},
{(const void*)w15521, "traffic.js:542 clad2"},
{(const void*)w15555, "traffic.js:612 lid"},
{(const void*)w15598, "traffic.js:661 nose"},
{(const void*)w15635, "eight.js:19 round11"},
{(const void*)w15659, "eight.js:297 rear"},
{(const void*)w15712, "young.js:13 function"},
{(const void*)w15715, "young.js:16 secOf"},
{(const void*)w15832, "street.js:102 draw"},
{(const void*)w15847, "street.js:257 draw"},
{(const void*)w15902, "icons.js:30 mirror8"},
{(const void*)w15912, "icons.js:157 bonnet"},
{(const void*)w16071, "groupc.js:5 function"},
{(const void*)w16128, "hoods.js:54 draw"},
{(const void*)w16271, "mirror.js:10 constructor"},
{(const void*)w16283, "mirror.js:23 clear"},
{(const void*)f16341, "moonview.js:23 face5"},
{(const void*)w16391, "yard.js:22 past"},
{(const void*)w16395, "yard.js:31 list"},
{(const void*)f16451, "others.js:60 P15"}, {(const void*)w16451, "others.js:60 P15"},
{(const void*)w16472, "rear.js:6 slim3"},
{(const void*)w16490, "hall.js:9 function"},
{(const void*)w16574, "view.js:116 put7"},
{(const void*)w16602, "room.js:10 function"},
{(const void*)w16609, "room.js:23 at"},
{(const void*)w16731, "cars2.js:40 function"},
{(const void*)w16772, "cab.js:56 lowest"},
{(const void*)w16833, "scene.js:87 function"},
{(const void*)w16887, "scene.js:252 stroll"},
{(const void*)f16963, "scene.js:542 gone2"},
{(const void*)w17078, "ride.js:27 there"},
{(const void*)w17421, "surroundlife.js:55 function"},
{(const void*)w17570, "surroundlife.js:206 dry5"},
{(const void*)w17575, "surroundlife.js:208 function"},
{(const void*)w17666, "surround.js:102 function"},
{(const void*)w17698, "surround.js:136 function"},
{(const void*)w17730, "surround.js:163 function"},
{(const void*)w17749, "surround.js:181 sense"},
{(const void*)w17805, "surround.js:259 signs"},
{(const void*)w17832, "station.js:37 play"},
{(const void*)w18067, "announcer.js:117 function"},
{(const void*)w18133, "stage.js:144 function"},
{(const void*)w18146, "stage.js:168 paint"},
{(const void*)w18295, "roadaid.js:10 constructor"},
{(const void*)w18350, "tour.js:67 load"},
{(const void*)w18357, "tour.js:77 out"},
{(const void*)w18396, "tour.js:186 car"},
{(const void*)f18415, "tour.js:205 draw4"},
{(const void*)w18475, "hello.js:19 arrow"},
{(const void*)w18492, "hello.js:35 function"},
{(const void*)w18566, "rumble.js:8 app"},
{(const void*)w18773, "story.js:353 only"},
{(const void*)w18817, "story.js:427 none"},
{(const void*)w18895, "career.js:81 kindOf7"},
{(const void*)w18938, "career.js:213 newPrice"},
{(const void*)w18939, "career.js:213 forNew"},
{(const void*)w19155, "career.js:556 function"},
{(const void*)w19189, "career.js:590 repay"},
{(const void*)w19241, "career.js:647 weekSum"},
{(const void*)w19251, "career.js:665 roadSky"},
{(const void*)w19271, "career.js:735 gain"},
{(const void*)w19419, "career.js:1036 function"},
{(const void*)w19555, "shoprudy.js:66 function"},
{(const void*)w19576, "shoprudy.js:73 function"},
{(const void*)w19618, "shopmarta.js:36 function"},
{(const void*)w19734, "shopollie.js:82 posts2"},
{(const void*)w19815, "shopollie.js:179 at"},
{(const void*)w19856, "shopollie.js:192 function"},
{(const void*)w19966, "shophome.js:34 piston"},
{(const void*)w20107, "shopshed.js:55 plan"},
{(const void*)w20142, "shopshed.js:94 function"},
{(const void*)w20164, "shopshed.js:112 shed"},
{(const void*)w20185, "shopshed.js:160 dropped"},
{(const void*)w20246, "shoplife.js:16 long2"},
{(const void*)w20266, "shoplife.js:23 function"},
{(const void*)w20346, "shoplife.js:48 function"},
{(const void*)w20392, "shopvoice.js:53 choose"},
{(const void*)w20408, "shopsound.js:18 function"},
{(const void*)w20449, "shop.js:10 VOICE3"},
{(const void*)w20466, "shop.js:33 view"},
{(const void*)w20500, "shop.js:63 answer"},
{(const void*)w20529, "shop.js:92 function"},
{(const void*)w20534, "shop.js:98 function"},
{(const void*)w20563, "shopview.js:18 engineOf"},
{(const void*)w20602, "shopdeal.js:6 S24"},
{(const void*)w20751, "firstplaces.js:61 cam"},
{(const void*)w20840, "firstevening.js:48 function"},
{(const void*)w20859, "firstevening.js:88 goal"},
{(const void*)w20914, "firstevening.js:178 function"},
{(const void*)f21026, "lastweek.js:65 lit7"},
{(const void*)w21100, "weekcard.js:94 back"},
{(const void*)w21175, "weekcard.js:143 function"},
{(const void*)w21181, "weekcard.js:146 function"},
{(const void*)w21262, "weekcard.js:200 function"},
{(const void*)w21332, "storyart.js:63 over"},
{(const void*)w21517, "storyart.js:171 live"},
{(const void*)w21520, "storyart.js:173 function"},
{(const void*)w21597, "storyart.js:202 gate94"},
{(const void*)w21622, "storyart.js:209 live"},
{(const void*)w21763, "careerview.js:71 scene"},
{(const void*)w21843, "careerview.js:173 home"},
{(const void*)w21905, "careerview.js:246 wall"},
{(const void*)w22003, "main.js:111 paced"},
{(const void*)w22009, "main.js:126 function"},
{(const void*)w22048, "main.js:251 starts"},
{(const void*)w22073, "main.js:271 function"},
{(const void*)w22334, "main.js:483 tell"},
{(const void*)w22340, "main.js:494 inMenu"},
{(const void*)w22388, "main.js:507 function"},
{(const void*)w22398, "main.js:512 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
