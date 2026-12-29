#include "game.hpp"
// streets 7392
Value f23(Value w_6597, Value a2_6598, Value b_6599) { Globals& G = *now_; 
Value out8_6600 = Value(array());
if (truthy(get(w_6597, NM(71), SITE(145)))) {
return out8_6600;
}
if (!truthy(get(get(w_6597, NM(63), SITE(146)), NM(72), SITE(147)))) {
{
for (Walk t189(({ const Value t190 = w_6597; ({ const Value t191[] = {a2_6598, b_6599, TX(40)}; invoke(t190, NM(73), SITE(148), t191, uint32_t(3)); }); })); t189.next();) { Value t_6601 = t189.now();
if (!truthy(get(t_6601, NM(74), SITE(149)))) {
{
const Value t192 = listOf(f22(w_6597, t_6601)); Value p_6602 = element(t192, 0.0); Value q2_6603 = element(t192, 1.0);
if ((less(q2_6603, a2_6598, 1) && less(p_6602, b_6599, 0))) {
(void)({ const Value t193 = out8_6600; ({ const Value t194[] = {made(SHAPE(2), {p_6602, q2_6603, get(get(({ const Value t195 = w_6597; ({ const Value t196[] = {Value((num(add(p_6602, q2_6603)) / 2.0))}; invoke(t195, NM(66), SITE(150), t196, uint32_t(1)); }); }), NM(69), SITE(151)), NM(70), SITE(152)), listed({Value(false), Value(false)})})}; invoke(t193, NM(5), SITE(153), t194, uint32_t(1)); }); });
}
}
}
}
return out8_6600;
}
}
{ Value X_6604 = a2_6598; double n3_6605 = 0.0;
for (; (less(X_6604, b_6599, 0) && (n3_6605 < 20.0)); (n3_6605 = (n3_6605 + 1.0))) {
{
Value c2_6606 = ({ const Value t198 = w_6597; ({ const Value t199[] = {X_6604}; invoke(t198, NM(66), SITE(154), t199, uint32_t(1)); }); }); Value m3_6607 = (truthy(({ const Value t202 = get(get(c2_6606, NM(69), SITE(157)), NM(79), SITE(158)); !truthy(t202) ? t202 : get(get(c2_6606, NM(69), SITE(159)), NM(70), SITE(160)); })) ? ({ const Value t200[] = {w_6597, Value((num(({ Value t201 = get(c2_6606, NM(78), SITE(155)); add(t201, get(c2_6606, NM(65), SITE(156))); })) / 2.0))}; call(G.lookOf_211, undefined, t200, uint32_t(2)); }) : null);
if (truthy(m3_6607)) {
{
Value G15_6608 = ({ const Value t203[] = {get(m3_6607, NM(70), SITE(161))}; call(G.lotOf_210, undefined, t203, uint32_t(1)); }); Value p_6609 = (truthy(get(m3_6607, NM(80), SITE(164))) ? Value((num(G15_6608) * Jround((num(get(m3_6607, NM(75), SITE(162))) / num(G15_6608))))) : get(m3_6607, NM(75), SITE(163))); Value q2_6610 = (truthy(get(m3_6607, NM(81), SITE(167))) ? Value((num(G15_6608) * Jround((num(get(m3_6607, NM(76), SITE(165))) / num(G15_6608))))) : get(m3_6607, NM(76), SITE(166)));
if ((less(q2_6610, a2_6598, 1) && less(p_6609, b_6599, 0))) {
(void)({ const Value t204 = out8_6600; ({ const Value t205[] = {made(SHAPE(2), {p_6609, q2_6610, get(m3_6607, NM(70), SITE(168)), listed({get(m3_6607, NM(80), SITE(169)), get(m3_6607, NM(81), SITE(170))})})}; invoke(t204, NM(5), SITE(171), t205, uint32_t(1)); }); });
}
}
}
(void)(X_6604 = add(get(c2_6606, NM(65), SITE(172)), Value(0.5)));
}
} }
return out8_6600;
}
// disc 7574
Value f41(Value x_6753, Value y_6754, double rx_6755, double ry_6756, Value col_6757, Value L2_6736) { 
return ({ const Value t418 = L2_6736; ({ const Value t419[] = {listed({Value(1.0), listed({x_6753, y_6754, Value(rx_6755), Value(ry_6756)}), Value(0.0), col_6757})}; invoke(t418, NM(5), SITE(365), t419, uint32_t(1)); }); });
}
// there2 8118
Value f78(Value x_7004, Value y_7005, Box* y02_6994, Value leafy_6990) { 
return ({ const bool t810 = less(y_7005, y02_6994->v, 1); !t810 ? Value(t810) : ({ const Value t808 = leafy_6990; ({ const Value t809[] = {Value(function(w79, "", 1, {x_7004, y_7005}, 2))}; invoke(t808, NM(8), SITE(603), t809, uint32_t(1)); }); }); });
}
// f0 9956
Value f160(double X_7837, Value PY_7828, Value land_7826) { 
return ({ const Value t2182[] = {({ const Value t2183 = land_7826; ({ const Value t2184[] = {Value(X_7837), Value(112.0)}; invoke(t2183, NM(6), SITE(1472), t2184, uint32_t(2)); }); }), Value(112.0)}; call(PY_7828, undefined, t2182, uint32_t(2)); });
}
// Y 11155
double f200(Value b_8134, Value y_8099, Value m3_8100) { 
return (num(y_8099) - (num(b_8134) * num(m3_8100)));
}
// function 17072
Value w282(const Call& c) { (void)c;     Value o_8862 = c[0]; 
return get(o_8862, NM(415), SITE(2843));
}
// bone2 17859
Value f428(Value p_9479, double t_9480, Value col_9481, Value c2_9458, bool big3_9471, Value ink_9461, double w_9462) { Globals& G = *now_; 
(void)({ const Value t5468 = TX(72); set(c2_9458, NM(139), t5468, SITE(3534)); t5468; });
(void)({ const Value t5469[] = {c2_9458, p_9479}; call(G.line2_574, undefined, t5469, uint32_t(2)); });
if (big3_9471) {
{
(void)({ const Value t5470 = ink_9461; set(c2_9458, NM(140), t5470, SITE(3535)); t5470; });
(void)({ const double t5471 = (t_9480 + (1.5 * w_9462)); set(c2_9458, NM(144), Value(t5471), SITE(3536)); t5471; });
(void)({ const Value t5472 = c2_9458; invoke(t5472, NM(145), SITE(3537), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5473 = col_9481; set(c2_9458, NM(140), t5473, SITE(3538)); t5473; });
(void)({ const Value t5475 = ({ const Value t5474[] = {Value(t_9480), Value(w_9462)}; call(G.max_562, undefined, t5474, uint32_t(2)); }); set(c2_9458, NM(144), t5475, SITE(3539)); t5475; });
(void)({ const Value t5476 = c2_9458; invoke(t5476, NM(145), SITE(3540), nullptr, uint32_t(0)); });
return undefined;
}
// peak 21887
Value f471(Value sd_9821, Value n3_9822, Value i_9823, Value R3_9824, Value dx_9825) { Globals& G = *now_; 
double X_9827 = (Jround((({ Value t6320 = ({ Value t6319 = add(i_9823, Value(0.22)); add(t6319, Value((0.56 * num(f472(0.0, sd_9821, n3_9822, i_9823))))); }); (num(t6320) * num(get(R3_9824, NM(275), SITE(4292)))); }) / num(dx_9825))) * num(dx_9825)); Value kind3_9828 = ((!truthy(get(R3_9824, NM(40), SITE(4295))) && less(f472(6.0, sd_9821, n3_9822, i_9823), Value(0.07), 0)) ? TX(308) : ((!truthy(get(R3_9824, NM(40), SITE(4294))) && less(f472(6.0, sd_9821, n3_9822, i_9823), Value(0.17), 0)) ? TX(309) : (truthy(({ const Value t6321 = get(R3_9824, NM(40), SITE(4293)); !truthy(t6321) ? t6321 : Value(less(f472(6.0, sd_9821, n3_9822, i_9823), Value(0.5), 0)); })) ? TX(158) : TX(26))));
return made(SHAPE(77), {Value(X_9827), ({ Value t6323 = ({ const Value t6322[] = {get(R3_9824, NM(429), SITE(4296)), get(R3_9824, NM(407), SITE(4297)), Value(Jpow(num(f472(1.0, sd_9821, n3_9822, i_9823)), 1.15))}; call(G.mix_26, undefined, t6322, uint32_t(3)); }); add(t6323, Value((equal(kind3_9828, TX(309)) ? 260.0 : 0.0))); }), Value(({ double t6326 = ({ Value t6325 = get(R3_9824, NM(275), SITE(4298)); (num(t6325) * num(({ const Value t6324[] = {Value(0.62), Value(1.02), f472(2.0, sd_9821, n3_9822, i_9823)}; call(G.mix_26, undefined, t6324, uint32_t(3)); }))); }); (t6326 * (equal(kind3_9828, TX(309)) ? 0.8 : 1.0)); })), Value(({ double t6329 = ({ Value t6328 = get(R3_9824, NM(275), SITE(4299)); (num(t6328) * num(({ const Value t6327[] = {Value(0.62), Value(1.02), f472(3.0, sd_9821, n3_9822, i_9823)}; call(G.mix_26, undefined, t6327, uint32_t(3)); }))); }); (t6329 * (equal(kind3_9828, TX(309)) ? 0.72 : 1.0)); })), (equal(kind3_9828, TX(309)) ? Value(0.72) : (truthy(get(R3_9824, NM(40), SITE(4300))) ? Value(1.5) : ({ const Value t6330[] = {Value(0.82), Value(1.05), f472(4.0, sd_9821, n3_9822, i_9823)}; call(G.mix_26, undefined, t6330, uint32_t(3)); }))), kind3_9828, i_9823, f472(5.0, sd_9821, n3_9822, i_9823)});
}
// thing 22838
Value f514(Value K_10189, Value name_10190, Value R3_10191, bool far6_10192, Value L2_10193) { 
const Value t7287 = K_10189; needObject(t7287); Value c2_10194 = get(t7287, NM(110), SITE(4980)); Value w_10195 = get(t7287, NM(30), SITE(4981)); Value t_10196 = get(t7287, NM(104), SITE(4982)); Value tint4_10197 = get(t7287, NM(263), SITE(4983)); Value line8_10198 = get(t7287, NM(204), SITE(4984)); Value bone2_10199 = get(t7287, NM(627), SITE(4985)); Value area5_10200 = get(t7287, NM(211), SITE(4986)); Value disc_10201 = get(t7287, NM(215), SITE(4987)); Value S37_10202 = get(t7287, NM(575), SITE(4988)); Value o_10203 = get(t7287, NM(94), SITE(4989)); Value time_10204 = get(t7287, NM(105), SITE(4990)); const Value t7288 = listOf(R3_10191); Value x_10205 = element(t7288, 0.0); Value y_10206 = element(t7288, 1.0); Value it_10207 = ({ const Value t7289[] = {({ const Value t7290 = get(o_10203, NM(131), SITE(4991)); truthy(t7290) ? t7290 : TX(329); })}; call(tint4_10197, undefined, t7289, uint32_t(1)); });

Value T4_10211 = element(({ Obj* t7291 = object(90); t7291->put(NM(649), Value(function(w519, "carton", 0, {x_10205, y_10206, it_10207, tint4_10197, area5_10200, S37_10202, c2_10194, w_10195, line8_10198}, 2))); t7291->put(NM(650), Value(function(w520, "pouch", 0, {area5_10200, x_10205, y_10206, it_10207, S37_10202, tint4_10197, c2_10194, w_10195, line8_10198}, 2))); t7291->put(NM(651), Value(function(w521, "foil", 0, {area5_10200, x_10205, y_10206, tint4_10197, it_10207, S37_10202, c2_10194, w_10195, line8_10198}, 2))); t7291->put(NM(652), Value(function(w522, "cup", 0, {x_10205, y_10206, tint4_10197, o_10203, area5_10200}, 2))); t7291->put(NM(653), Value(function(w523, "can", 0, {x_10205, y_10206, it_10207, area5_10200}, 2))); t7291->put(NM(654), Value(function(w524, "bottle", 0, {x_10205, y_10206, tint4_10197, o_10203, t_10196, c2_10194, w_10195, time_10204, S37_10202, area5_10200}, 2))); t7291->put(NM(655), Value(function(w525, "beer", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(656), Value(function(w526, "cone", 0, {area5_10200, x_10205, y_10206, tint4_10197, disc_10201, o_10203}, 2))); t7291->put(NM(657), Value(function(w527, "bread", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(658), Value(function(w528, "pretzel", 0, {tint4_10197, c2_10194, x_10205, y_10206}, 2))); t7291->put(NM(659), Value(function(w529, "banana", 0, {tint4_10197, c2_10194, x_10205, y_10206}, 2))); t7291->put(NM(660), Value(function(w530, "melon", 0, {area5_10200, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(661), Value(function(w531, "bowl", 0, {area5_10200, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(662), Value(function(w532, "corn", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(663), Value(function(w533, "cig", 0, {x_10205, y_10206, tint4_10197, c2_10194, time_10204, disc_10201, line8_10198, w_10195}, 2))); t7291->put(NM(664), Value(function(w534, "phone", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(665), Value(function(w535, "camera", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(666), Value(function(w536, "binoc", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(127), Value(function(w537, "bag", 0, {x_10205, y_10206, tint4_10197, o_10203, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(667), Value(function(w538, "case", 0, {x_10205, y_10206, tint4_10197, o_10203, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(668), Value(function(w539, "gascan", 0, {x_10205, y_10206, tint4_10197, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(669), Value(function(w540, "bucket", 0, {area5_10200, x_10205, y_10206, tint4_10197, o_10203, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(670), Value(function(w541, "ext", 0, {x_10205, y_10206, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(671), Value(function(w542, "broom", 0, {x_10205, y_10206, tint4_10197, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(672), Value(function(w543, "rake", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(673), Value(function(w544, "squeegee", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(674), Value(function(w545, "rag", 0, {area5_10200, x_10205, y_10206, tint4_10197, o_10203}, 2))); t7291->put(NM(675), Value(function(w546, "hose", 0, {x_10205, y_10206, tint4_10197, c2_10194, w_10195, time_10204, line8_10198}, 2))); t7291->put(NM(676), Value(function(w547, "nozzle", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(130), Value(function(w548, "umbrella", 0, {x_10205, y_10206, S37_10202, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(41), Value(function(w549, "map", 0, {area5_10200, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(677), Value(function(w550, "paper", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(678), Value(function(w551, "book", 0, {x_10205, y_10206, it_10207, area5_10200}, 2))); t7291->put(NM(679), Value(function(w552, "pistol", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(680), Value(function(w553, "loot", 0, {disc_10201, x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(681), Value(function(w554, "cash", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(682), Value(function(w555, "sticks", 0, {L2_10193, x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(683), Value(function(w556, "skis", 0, {S37_10202, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(684), Value(function(w557, "stick", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(685), Value(function(w558, "cane", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(686), Value(function(w559, "ball", 0, {disc_10201, x_10205, y_10206, tint4_10197, o_10203}, 2))); t7291->put(NM(687), Value(function(w560, "bigball", 0, {disc_10201, x_10205, y_10206, it_10207}, 2))); t7291->put(NM(688), Value(function(w561, "club", 0, {K_10189, x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(689), Value(function(w562, "balloon", 0, {time_10204, x_10205, y_10206, c2_10194, it_10207, tint4_10197, line8_10198, w_10195}, 2))); t7291->put(NM(690), Value(function(w563, "flowers", 0, {x_10205, y_10206, tint4_10197, disc_10201, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(691), Value(function(w564, "fish", 0, {c2_10194, x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(692), Value(function(w565, "rod", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(693), Value(function(w566, "handfan", 0, {area5_10200, x_10205, y_10206, it_10207}, 2))); t7291->put(NM(694), Value(function(w567, "hammer", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(695), Value(function(w568, "wrench", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(696), Value(function(w569, "ratchet", 0, {x_10205, y_10206, tint4_10197, disc_10201, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(697), Value(function(w570, "grinder", 0, {bone2_10199, x_10205, y_10206, tint4_10197, disc_10201, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(698), Value(function(w571, "torch", 0, {x_10205, y_10206, tint4_10197, c2_10194, area5_10200, line8_10198, w_10195}, 2))); t7291->put(NM(699), Value(function(w572, "jack", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(700), Value(function(w573, "knife", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(701), Value(function(w574, "cuffs", 0, {disc_10201, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(702), Value(function(w575, "ticket", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(703), Value(function(w576, "mic", 0, {x_10205, y_10206, tint4_10197, disc_10201, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(125), Value(function(w577, "hat", 0, {area5_10200, x_10205, y_10206, tint4_10197, o_10203}, 2))); t7291->put(NM(704), Value(function(w578, "tray", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(705), Value(function(w579, "basket", 0, {area5_10200, x_10205, y_10206, tint4_10197, disc_10201}, 2))); t7291->put(NM(706), Value(function(w580, "guitar", 0, {S37_10202, L2_10193, tint4_10197, disc_10201, o_10203, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(707), Value(function(w581, "accordion", 0, {S37_10202, L2_10193, tint4_10197, area5_10200}, 2))); t7291->put(NM(708), Value(function(w582, "fiddle", 0, {S37_10202, L2_10193, tint4_10197, disc_10201, x_10205, y_10206, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(709), Value(function(w583, "trumpet", 0, {S37_10202, tint4_10197, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(710), Value(function(w584, "flute", 0, {S37_10202, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(711), Value(function(w585, "harp", 0, {S37_10202, tint4_10197, area5_10200}, 2))); t7291->put(NM(712), Value(function(w586, "gun", 0, {x_10205, y_10206, tint4_10197, it_10207, line8_10198, c2_10194, w_10195, area5_10200}, 2))); t7291->put(NM(713), Value(function(w587, "spraygun", 0, {x_10205, y_10206, tint4_10197, area5_10200, it_10207, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(714), Value(function(w588, "stinger", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(550), Value(function(w589, "bar", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(715), Value(function(w590, "probe", 0, {x_10205, y_10206, tint4_10197, disc_10201, it_10207, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(716), Value(function(w591, "pad", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(717), Value(function(w592, "plug", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(718), Value(function(w593, "pan", 0, {tint4_10197, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(719), Value(function(w594, "gongs", 0, {tint4_10197, disc_10201, line8_10198, c2_10194, w_10195, area5_10200}, 2))); t7291->put(NM(720), Value(function(w595, "pipe", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(711), Value(function(w596, "harp", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(721), Value(function(w597, "drum", 0, {area5_10200, tint4_10197}, 2))); t7291->put(NM(212), Value(function(w598, "box", 0, {S37_10202, y_10206, tint4_10197, o_10203, area5_10200}, 2))); t7291->put(NM(722), Value(function(w599, "crate", 0, {S37_10202, y_10206, tint4_10197, disc_10201, o_10203, area5_10200}, 2))); t7291->put(NM(723), Value(function(w600, "baby", 0, {bone2_10199, x_10205, y_10206, tint4_10197, o_10203, disc_10201}, 2))); t7291->put(NM(724), Value(function(w601, "case2", 0, {S37_10202, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(725), Value(function(w602, "sack", 0, {c2_10194, S37_10202, tint4_10197, w_10195, line8_10198}, 2))); t7291->put(NM(683), Value(function(w603, "skis", 0, {x_10205, y_10206, it_10207, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(726), Value(function(w604, "surf", 0, {c2_10194, x_10205, y_10206, it_10207, line8_10198, w_10195}, 2))); t7291->put(NM(727), Value(function(w605, "tyre", 0, {disc_10201, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(728), Value(function(w606, "headload", 0, {area5_10200, S37_10202, tint4_10197, disc_10201}, 2))); t7291->put(NM(729), Value(function(w607, "jerry", 0, {S37_10202, tint4_10197, area5_10200}, 2))); t7291->put(NM(730), Value(function(w608, "balls", 0, {time_10204, disc_10201, S37_10202, tint4_10197}, 2))); Value{t7291}; }), name_10190);
(void)({ Value t7293; t7293 = ({ const Value t7294 = T4_10211; if (t7294.none()) goto L7292; call(t7294, undefined, nullptr, uint32_t(0)); }); L7292: t7293; });
return undefined;
}
// case 22939
Value w538(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ double t7422 = (num(x_10205) - 0.2); double t7423 = (num(y_10206) - 0.42); f515(Value(t7422), Value(t7423), 0.42, 0.34, ({ const Value t7420[] = {({ const Value t7421 = get(o_10203, NM(131), SITE(5029)); truthy(t7421) ? t7421 : TX(352); })}; call(tint4_10197, undefined, t7420, uint32_t(1)); }), undefined, area5_10200); });
(void)f516(listed({listed({Value((num(x_10205) - 0.06)), Value((num(y_10206) - 0.08))}), listed({x_10205, y_10206}), listed({add(x_10205, Value(0.06)), Value((num(y_10206) - 0.08))})}), 0.02, undefined, line8_10198, c2_10194, w_10195);
return undefined;
}
// on 25147
Value w664(const Call& c) { (void)c;   Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_10836 = c[0]; 
(void)(c2_10818->v = x2_10836);
return undefined;
}
// hands 25283
Value f673(double f3_10924, Box* c2_10849, Value paws_10877, Value K_10856, Value hand5_10868) { Globals& G = *now_; 
(void)({ const Value t10353 = c2_10849->v; invoke(t10353, NM(141), SITE(6630), nullptr, uint32_t(0)); });
(void)({ Value t10354 = c2_10849->v; Value t10355 = element(element(paws_10877, f3_10924), 0.0); f609(t10354, t10355, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10356 = c2_10849->v; Value t10357 = element(element(paws_10877, f3_10924), 1.0); f609(t10356, t10357, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10358 = K_10856; ({ const Value t10359[] = {(truthy(f3_10924) ? ({ const Value t10360[] = {hand5_10868, TX(445), Value(0.34)}; call(G.blend2_742, undefined, t10360, uint32_t(3)); }) : hand5_10868)}; invoke(t10358, NM(143), SITE(6631), t10359, uint32_t(1)); }); });
return undefined;
}
// neck 25306
Value f674(Box* c2_10849, double walks_10855, double bob_10874, Value eat_10865, Box* N8_10878, Value B12_10869) { Globals& G = *now_; 
(void)({ const Value t10361 = c2_10849->v; invoke(t10361, NM(141), SITE(6632), nullptr, uint32_t(0)); });
if (truthy(walks_10855)) {
(void)({ Value t10364 = c2_10849->v; Value t10365 = listed({listed({Value(0.12), Value((0.37 + bob_10874))}), listed({Value(0.215), add(({ const Value t10362[] = {Value(0.42), Value(0.34), eat_10865}; call(G.mix_26, undefined, t10362, uint32_t(3)); }), Value(bob_10874))}), listed({add(element(N8_10878->v, 0.0), Value(0.012)), Value(({ Value t10363 = add(element(N8_10878->v, 1.0), Value(0.06)); (num(t10363) - (0.05 * num(eat_10865))); }))})}); f609(t10364, t10365, listed({Value(0.05), Value((0.072 * num(B12_10869))), Value(0.058)})); });
} else {
(void)({ Value t10366 = c2_10849->v; Value t10367 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_10878->v, 0.0), Value(0.004)), add(element(N8_10878->v, 1.0), Value(0.07))})}); f609(t10366, t10367, listed({Value(0.07), Value((0.08 * num(B12_10869))), Value(0.064)})); });
}
return undefined;
}
// shopFront 27495
Value f779(Value K_11687, Value i_11688, Value me_11689, Value live3_11690) { Globals& G = *now_; 
const Value t12432 = K_11687; needObject(t12432); Value c2_11691 = get(t12432, NM(110), SITE(7951)); Value world_11692 = get(t12432, NM(101), SITE(7952)); Value css11_11693 = get(t12432, NM(198), SITE(7953)); Value mixc14_11694 = get(t12432, NM(199), SITE(7954)); Value L2_11695 = get(t12432, NM(154), SITE(7955)); Value PX_11696 = get(t12432, NM(268), SITE(7956)); Value dz_11697 = get(t12432, NM(257), SITE(7957)); Value line8_11698 = get(t12432, NM(204), SITE(7958)); Value ink_11699 = ({ const Value t12433[] = {({ const Value t12434[] = {line8_11698, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_11694, undefined, t12434, uint32_t(3)); }), Value(0.9)}; call(css11_11693, undefined, t12433, uint32_t(2)); }); Value out8_11700 = Value(array());
(void)({ PX_11696; undefined; });
Value box10_11701 = f764(K_11687, i_11688, ink_11699);
Value look7_11702 = ({ const Value t12435 = get(get(world_11692, NM(63), SITE(7959)), NM(501), SITE(7960)); truthy(t12435) ? t12435 : Value(object()); }); Value own8_11703 = ({ const Value t12437 = ({ Value t12436 = G.LOOK3_933; element(t12436, get(i_11688, NM(70), SITE(7961))); }); truthy(t12437) ? t12437 : get(G.LOOK3_933, NM(501), SITE(7962)); }); Value P14_11704 = Value(function(w780, "P14", 1, {mixc14_11694, L2_11695}, 2)); Value T4_11705 = made(SHAPE(93), {P14_11704, ink_11699, Value(function(w781, "glow", 0, {css11_11693, L2_11695}, 2)), get(L2_11695, NM(189), SITE(7963)), Value(function(w782, "r", 1, {i_11688}, 2)), ({ Value t12442 = ({ const Value t12438 = get(look7_11702, NM(856), SITE(7964)); truthy(t12438) ? t12438 : G.ACCENT_920; }); element(t12442, ({ Value t12441 = ({ const Value t12439 = get(i_11688, NM(86), SITE(7965)); truthy(t12439) ? t12439 : Value(0.0); }); Jmod(num(t12441), num(lengthOf(({ const Value t12440 = get(look7_11702, NM(856), SITE(7966)); truthy(t12440) ? t12440 : G.ACCENT_920; }), SITE(7967)))); })); })});
(void)({ const Value t12443 = live3_11690; set(T4_11705, NM(768), t12443, SITE(7968)); t12443; });
(void)({ const Value t12444 = Value(function(w783, "", 1, {world_11692, i_11688, K_11687, T4_11705, live3_11690, box10_11701}, 2)); set(T4_11705, NM(398), t12444, SITE(7969)); t12444; });
{
Value B12_11712 = ({ const Value t12445[] = {get(G.AT_915, NM(337), SITE(7970))}; call(box10_11701, undefined, t12445, uint32_t(1)); });
if (truthy(({ const Value t12446 = B12_11712; ({ const Value t12447[] = {Value((-14.0)), Value(24.0)}; invoke(t12446, NM(855), SITE(7971), t12447, uint32_t(2)); }); }))) {
(void)({ const Value t12448 = out8_11700; ({ const Value t12449[] = {listed({get(G.AT_915, NM(337), SITE(7972)), Value(function(w784, "", 0, {look7_11702, own8_11703, K_11687, i_11688, B12_11712, T4_11705}, 2))})}; invoke(t12448, NM(5), SITE(7973), t12449, uint32_t(1)); }); });
}
}
{
Value B12_11713 = ({ const Value t12450[] = {get(G.AT_915, NM(857), SITE(7974))}; call(box10_11701, undefined, t12450, uint32_t(1)); });
if (truthy(({ const Value t12451 = B12_11713; ({ const Value t12452[] = {Value((-19.0)), Value(19.0)}; invoke(t12451, NM(855), SITE(7975), t12452, uint32_t(2)); }); }))) {
(void)({ const Value t12453 = out8_11700; ({ const Value t12454[] = {listed({get(G.AT_915, NM(857), SITE(7976)), Value(function(w785, "", 0, {K_11687, i_11688, B12_11713, T4_11705, look7_11702, me_11689}, 2))})}; invoke(t12453, NM(5), SITE(7977), t12454, uint32_t(1)); }); });
}
}
{
double z_11714 = 26.3; Value B12_11715 = ({ const Value t12455[] = {Value(z_11714)}; call(box10_11701, undefined, t12455, uint32_t(1)); }); double x_11716 = (-58.0);
if (truthy(({ const Value t12456 = B12_11715; ({ const Value t12457[] = {Value((x_11716 - 3.0)), Value((x_11716 + 3.0))}; invoke(t12456, NM(855), SITE(7978), t12457, uint32_t(2)); }); }))) {
(void)({ const Value t12458 = out8_11700; ({ const Value t12459[] = {listed({Value(z_11714), Value(function(w786, "", 0, {look7_11702, K_11687, i_11688, B12_11715, T4_11705, Value(x_11716)}, 2))})}; invoke(t12458, NM(5), SITE(7979), t12459, uint32_t(1)); }); });
}
}
{
Value B12_11717 = ({ const Value t12460[] = {get(G.AT_915, NM(217), SITE(7980))}; call(box10_11701, undefined, t12460, uint32_t(1)); });
if (truthy(({ const Value t12461 = B12_11717; ({ const Value t12462[] = {Value((-20.0)), Value(20.0)}; invoke(t12461, NM(855), SITE(7981), t12462, uint32_t(2)); }); }))) {
(void)({ const Value t12463 = out8_11700; ({ const Value t12464[] = {listed({get(G.AT_915, NM(217), SITE(7982)), Value(function(w787, "", 0, {look7_11702, own8_11703, K_11687, i_11688, B12_11717, T4_11705, box10_11701}, 2))})}; invoke(t12463, NM(5), SITE(7983), t12464, uint32_t(1)); }); });
}
}
return out8_11700;
}
// show3 28168
Value f807(double z_11846, double x02_11847, Value x12_11848, Value draw4_11849, Value box10_11835, Value out8_11836, Value c2_11827) { 
Value B12_11850 = ({ const Value t12813[] = {Value(z_11846)}; call(box10_11835, undefined, t12813, uint32_t(1)); });
if (truthy(({ const Value t12814 = B12_11850; ({ const Value t12815[] = {Value(x02_11847), x12_11848}; invoke(t12814, NM(855), SITE(8244), t12815, uint32_t(2)); }); }))) {
(void)({ const Value t12816 = out8_11836; ({ const Value t12817[] = {listed({Value(z_11846), Value(function(w808, "", 0, {c2_11827, draw4_11849, B12_11850}, 2))})}; invoke(t12816, NM(5), SITE(8245), t12817, uint32_t(1)); }); });
}
return undefined;
}
// hop 28456
static Sleeper g848(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12018 = c[0]; Value a2_12019 = c[1]; Value x_12020 = c[2]; Value t13202 = c[3]; if (t13202.undef()) t13202 = Value(0.0); Value up6_12021 = t13202; Value t13203 = c[4]; if (t13203.undef()) t13203 = Value(0.3); Value h4_12022 = t13203; 
Value x02_12023 = get(a2_12019, NM(0), SITE(8474)); Value u0_12024 = ({ const Value t13204 = get(a2_12019, NM(616), SITE(8475)); truthy(t13204) ? t13204 : Value(0.0); }); double T4_12025 = ((0.3 + (0.28 * std::sqrt(num(h4_12022)))) + (0.09 * std::fabs((num(x_12020) - num(x02_12023)))));
if ((std::fabs((num(x_12020) - num(x02_12023))) > 0.05)) {
(void)({ const double t13205 = (less(x_12020, x02_12023, 0) ? (-1.0) : 1.0); set(a2_12019, NM(96), Value(t13205), SITE(8476)); t13205; });
}
(void)({ const Value t13206 = a2_12019; invoke(t13206, NM(502), SITE(8477), nullptr, uint32_t(0)); });
(void)({ const double t13207 = 0.0; set(a2_12019, NM(738), Value(t13207), SITE(8478)); t13207; });
double t_12026 = 0.0;
while ((t_12026 < T4_12025)) {
{
(void)(t_12026 = Jmin(T4_12025, num(({ double t13208 = t_12026; add(Value(t13208), (co_await Rest{undefined})); }))));
double u_12027 = (t_12026 / T4_12025); double v_12028 = ({ double t13210 = ({ double t13209 = (num(up6_12021) - num(u0_12024)); (t13209 + ((4.0 * num(h4_12022)) * (1.0 - (2.0 * u_12027)))); }); (t13210 / Jmax(0.5, (std::fabs((num(x_12020) - num(x02_12023))) + 0.3))); });
(void)({ const Value t13211 = add(x02_12023, Value(((num(x_12020) - num(x02_12023)) * u_12027))); set(a2_12019, NM(0), t13211, SITE(8479)); t13211; });
(void)({ const double t13213 = Jmax(0.0, num(({ Value t13212 = add(u0_12024, Value(((num(up6_12021) - num(u0_12024)) * u_12027))); add(t13212, Value((((4.0 * num(h4_12022)) * u_12027) * (1.0 - u_12027)))); }))); set(a2_12019, NM(616), Value(t13213), SITE(8480)); t13213; });
(void)({ const double t13214 = Jmax(0.01, u_12027); set(a2_12019, NM(470), Value(t13214), SITE(8481)); t13214; });
(void)({ const double t13215 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_12028) * 0.6))) * num(get(a2_12019, NM(96), SITE(8482)))); set(a2_12019, NM(152), Value(t13215), SITE(8483)); t13215; });
}
}
(void)({ const Value t13216 = up6_12021; set(a2_12019, NM(616), t13216, SITE(8484)); t13216; });
(void)({ const Value t13217 = ({ 0.0; undefined; }); set(a2_12019, NM(470), t13217, SITE(8485)); t13217; });
(void)({ const double t13218 = 0.0; set(a2_12019, NM(152), Value(t13218), SITE(8486)); t13218; });
co_return undefined;
}
Value w848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28957
Value w908(const Call& c) { (void)c;   const Value c2_12155 = c.fn->held_()[0];   
return ({ const Value t14125 = c2_12155; ({ const Value t14126[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t14125, NM(276), SITE(8963), t14126, uint32_t(1)); }); });
}
// function 29208
Value w947(const Call& c) { (void)c;     Value a2_12246 = c[0]; 
return ({ const Value t14637 = a2_12246; ({ const Value t14638[] = {Value(1.0)}; invoke(t14637, NM(904), SITE(9319), t14638, uint32_t(1)); }); });
}
// function 29409
Value w983(const Call& c) { (void)c;     Value c2_12319 = c[0]; 
return Value(({ const double t15081 = 0.0; set(c2_12319, NM(738), Value(t15081), SITE(9634)); t15081; }));
}
// function 29978
static Sleeper g1077(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12511 = c.fn->held_()[0]; const Value o_12512 = c.fn->held_()[1]; const Value x_12515 = c.fn->held_()[2]; Box* i_12514 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16437 = S37_12511; ({ const Value t16438[] = {Value(0.4)}; invoke(t16437, NM(835), SITE(10507), t16438, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16439 = o_12512; ({ const Value t16440[] = {add(x_12515, Value((truthy(double(i32(num(i_12514->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_12511, NM(88), SITE(10508)), made(SHAPE(185), {Value(true)})}; invoke(t16439, NM(898), SITE(10509), t16440, uint32_t(3)); }); })});
co_return undefined;
}
Value w1077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30788
Value w1160(const Call& c) { (void)c;   const Value g_12709 = c.fn->held_()[0];   
return Value(({ Value t18157 = get(g_12709, NM(93), SITE(11724)); equal(t18157, ({ 0.0; undefined; })); }));
}
// function 30823
static Sleeper g1163(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12713 = c[0]; 
Value a2_12714 = ({ const Value t18167 = S37_12713; ({ const Value t18168[] = {({ Obj* t18169 = object(5); copyInto(t18169, ({ const Value t18170 = S37_12713; ({ const Value t18171[] = {TX(662)}; invoke(t18170, NM(889), SITE(11733), t18171, uint32_t(1)); }); })); t18169->put(NM(123), Value(1.0)); t18169->put(NM(248), Value(1.0)); t18169->put(NM(121), Value(1.0)); t18169->put(NM(642), Value(1.0)); Value{t18169}; }), TX(35)}; invoke(t18167, NM(900), SITE(11734), t18168, uint32_t(2)); }); }); Value g_12715 = ({ const Value t18172 = S37_12713; ({ const Value t18173[] = {TX(986), a2_12714, made(SHAPE(143), {Value(0.55)})}; invoke(t18172, NM(901), SITE(11735), t18173, uint32_t(3)); }); });
(void)({ const Value t18174 = TX(684); set(a2_12714, NM(10), t18174, SITE(11736)); t18174; });
(void)(co_await Each{({ const Value t18175 = a2_12714; ({ const Value t18176[] = {get(S37_12713, NM(0), SITE(11737)), get(S37_12713, NM(88), SITE(11738)), made(SHAPE(175), {Value(0.9)})}; invoke(t18175, NM(898), SITE(11739), t18176, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18177 = a2_12714; ({ const Value t18178[] = {TX(664), Value(4.0), made(SHAPE(98), {TX(684)})}; invoke(t18177, NM(902), SITE(11740), t18178, uint32_t(3)); }); })});
(void)({ const Value t18179 = S37_12713; ({ const Value t18180[] = {TX(926), Value((-10.0)), a2_12714}; invoke(t18179, NM(882), SITE(11741), t18180, uint32_t(3)); }); });
Value b_12716 = ({ const Value t18181 = S37_12713; ({ const Value t18182[] = {TX(674), TX(32)}; invoke(t18181, NM(900), SITE(11742), t18182, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18183 = b_12716; ({ const Value t18184[] = {add(get(S37_12713, NM(0), SITE(11743)), Value(2.4)), get(S37_12713, NM(88), SITE(11744))}; invoke(t18183, NM(898), SITE(11745), t18184, uint32_t(2)); }); })});
(void)({ const Value t18185 = S37_12713; ({ const Value t18186[] = {TX(976), Value((-12.0)), b_12716}; invoke(t18185, NM(882), SITE(11746), t18186, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18187 = S37_12713; ({ const Value t18188[] = {({ const Value t18189 = b_12716; ({ const Value t18190[] = {TX(916), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t18189, NM(902), SITE(11747), t18190, uint32_t(3)); }); }), ({ const Value t18191 = a2_12714; ({ const Value t18192[] = {TX(949), Value(2.0)}; invoke(t18191, NM(902), SITE(11748), t18192, uint32_t(2)); }); })}; invoke(t18187, NM(240), SITE(11749), t18188, uint32_t(2)); }); })});
(void)({ const bool t18193 = true; set(g_12715, NM(903), Value(t18193), SITE(11750)); t18193; });
(void)(co_await Each{({ const Value t18194 = g_12715; ({ const Value t18195[] = {add(get(S37_12713, NM(0), SITE(11751)), Value(1.5)), Value((num(get(S37_12713, NM(88), SITE(11752))) - 0.1)), made(SHAPE(175), {Value(1.6)})}; invoke(t18194, NM(898), SITE(11753), t18195, uint32_t(3)); }); })});
(void)({ const Value t18196 = S37_12713; ({ const Value t18197[] = {({ const Value t18198 = b_12716; ({ const Value t18199[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18198, NM(904), SITE(11754), t18199, uint32_t(2)); }); })}; invoke(t18196, NM(291), SITE(11755), t18197, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18200 = a2_12714; ({ const Value t18201[] = {TX(721), Value(2.4)}; invoke(t18200, NM(902), SITE(11756), t18201, uint32_t(2)); }); })});
(void)({ const Value t18202 = S37_12713; ({ const Value t18203[] = {TX(722), Value((-12.0)), a2_12714}; invoke(t18202, NM(882), SITE(11757), t18203, uint32_t(3)); }); });
(void)({ const bool t18204 = false; set(g_12715, NM(903), Value(t18204), SITE(11758)); t18204; });
if (({ Value t18205 = get(get(S37_12713, NM(909), SITE(11759)), NM(839), SITE(11760)); !equal(t18205, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18206 = S37_12713; ({ const Value t18207[] = {({ const Value t18208 = Value(function(w1164, "", 0, {S37_12713}, 0)); call(t18208, undefined, nullptr, uint32_t(0)); })}; invoke(t18206, NM(291), SITE(11761), t18207, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18209 = a2_12714; ({ const Value t18210[] = {Value(14.0), made(SHAPE(234), {Value(false)})}; invoke(t18209, NM(337), SITE(11762), t18210, uint32_t(2)); }); })});
(void)({ const Value t18211 = TX(684); set(a2_12714, NM(10), t18211, SITE(11763)); t18211; });
}
}
(void)(co_await Each{({ const Value t18212 = a2_12714; ({ const Value t18213[] = {Value(1.0), made(SHAPE(175), {Value(1.0)})}; invoke(t18212, NM(904), SITE(11764), t18213, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18214 = S37_12713; ({ const Value t18215[] = {Value(12.0)}; invoke(t18214, NM(835), SITE(11765), t18215, uint32_t(1)); }); })});
co_return undefined;
}
Value w1163(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1163(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31291
Value w1217(const Call& c) { (void)c;   const Value a2_12847 = c.fn->held_()[0];  Value q2_12851 = c[0]; 
return Value((({ Value t19040 = get(q2_12851, NM(0), SITE(12295)); less(t19040, get(a2_12847, NM(0), SITE(12296)), 1); }) && !truthy(get(q2_12851, NM(838), SITE(12297)))));
}
// function 33638
Value w1351(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13300 = c.fn->held_()[0];  Value a2_13303 = c[0]; Value i_13304 = c[1]; 
return ({ const Value t21893 = a2_13303; ({ const Value t21894[] = {Value(({ Value t21895 = get(S37_13300, NM(0), SITE(14122)); (num(t21895) - (truthy(i_13304) ? ((-0.4) - (num(i_13304) * 0.8)) : 1.6)); })), get(S37_13300, NM(88), SITE(14123)), G.slow2_996}; invoke(t21893, NM(898), SITE(14124), t21894, uint32_t(3)); }); });
}
// function 33649
Value w1358(const Call& c) { (void)c;   const Value S37_13310 = c.fn->held_()[0];  Value a2_13317 = c[0]; Value i_13318 = c[1]; 
return listed({a2_13317, ({ Value t21946 = ({ Value t21945 = add(get(S37_13310, NM(0), SITE(14151)), Value(0.4)); add(t21945, ({ const Value t21943 = S37_13310; ({ const Value t21944[] = {Value(0.0), Value(2.4)}; invoke(t21943, NM(97), SITE(14152), t21944, uint32_t(2)); }); })); }); add(t21946, Value((num(i_13318) * 0.1))); })});
}
// function 33762
static Sleeper g1374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13348 = c[0]; 
Value l_13349 = ({ const Value t22184[] = {S37_13348, listed({TX(16), TX(661), TX(876), TX(662)}), Value(4.0)}; call(G.group4_997, undefined, t22184, uint32_t(3)); });
(void)({ const Value t22185 = l_13349; ({ const Value t22186[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t22185, NM(12), SITE(14317), t22186, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22187 = S37_13348; ({ Arr* t22188 = array(1); spread(t22188, ({ const Value t22189 = l_13349; ({ const Value t22190[] = {Value(function(w1376, "", 2, {S37_13348}, 2))}; invoke(t22189, NM(41), SITE(14318), t22190, uint32_t(1)); }); })); const Value t22188r = invoke(t22187, NM(240), SITE(14319), t22188->a, uint32_t(t22188->n)); keep(t22188); t22188r; }); })});
(void)({ const Value t22191 = l_13349; ({ const Value t22192[] = {Value(function(w1377, "", 1, {}, 2))}; invoke(t22191, NM(12), SITE(14320), t22192, uint32_t(1)); }); });
for (Walk t22193(listed({TX(250), TX(1025), TX(780), TX(805), TX(720), TX(1025), TX(898)})); t22193.next();) { Value p_13354 = t22193.now();
(void)(co_await Each{({ const Value t22194 = S37_13348; ({ Arr* t22195 = array(1); spread(t22195, ({ const Value t22196 = l_13349; ({ const Value t22197[] = {Value(function(w1378, "", 2, {S37_13348, p_13354}, 2))}; invoke(t22196, NM(41), SITE(14321), t22197, uint32_t(1)); }); })); const Value t22195r = invoke(t22194, NM(240), SITE(14322), t22195->a, uint32_t(t22195->n)); keep(t22195); t22195r; }); })});
}
(void)(co_await Each{({ const Value t22198 = S37_13348; ({ Arr* t22199 = array(1); spread(t22199, ({ const Value t22200 = l_13349; ({ const Value t22201[] = {Value(function(w1380, "", 2, {}, 2))}; invoke(t22200, NM(41), SITE(14323), t22201, uint32_t(1)); }); })); const Value t22199r = invoke(t22198, NM(240), SITE(14324), t22199->a, uint32_t(t22199->n)); keep(t22199); t22199r; }); })});
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33909
static Sleeper g1400(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13416 = c[0]; 
Value l_13417 = ({ const Value t22533[] = {S37_13416, listed({TX(662), TX(876), TX(934), TX(902)}), Value(4.0), TX(35), Value(1.1)}; call(G.group4_997, undefined, t22533, uint32_t(5)); }); Value w_13418 = ({ const Value t22534 = S37_13416; ({ const Value t22535[] = {TX(669), TX(32)}; invoke(t22534, NM(900), SITE(14553), t22535, uint32_t(2)); }); }); Value s2_13419 = ({ const Value t22536 = S37_13416; ({ const Value t22537[] = {TX(1119), add(get(S37_13416, NM(0), SITE(14554)), Value(3.0)), get(S37_13416, NM(88), SITE(14555))}; invoke(t22536, NM(907), SITE(14556), t22537, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22538 = S37_13416; ({ Arr* t22539 = array(2); t22539->push(({ const Value t22540 = w_13418; ({ const Value t22541[] = {add(get(S37_13416, NM(0), SITE(14557)), Value(2.6)), get(S37_13416, NM(88), SITE(14558))}; invoke(t22540, NM(898), SITE(14559), t22541, uint32_t(2)); }); })); spread(t22539, ({ const Value t22542 = l_13417; ({ const Value t22543[] = {Value(function(w1401, "", 2, {S37_13416}, 2))}; invoke(t22542, NM(41), SITE(14560), t22543, uint32_t(1)); }); })); const Value t22539r = invoke(t22538, NM(240), SITE(14561), t22539->a, uint32_t(t22539->n)); keep(t22539); t22539r; }); })});
(void)({ const double t22544 = (-1.0); set(w_13418, NM(96), Value(t22544), SITE(14562)); t22544; });
(void)({ const Value t22545 = S37_13416; ({ const Value t22546[] = {TX(1129), Value((-20.0)), s2_13419}; invoke(t22545, NM(882), SITE(14563), t22546, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22547 = w_13418; ({ const Value t22548[] = {TX(780), Value(2.4)}; invoke(t22547, NM(902), SITE(14564), t22548, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22549 = S37_13416; ({ Arr* t22550 = array(2); t22550->push(({ const Value t22551 = w_13418; ({ const Value t22552[] = {TX(459), Value(3.0)}; invoke(t22551, NM(902), SITE(14565), t22552, uint32_t(2)); }); })); spread(t22550, ({ const Value t22553 = l_13417; ({ const Value t22554[] = {Value(function(w1402, "", 1, {}, 2))}; invoke(t22553, NM(41), SITE(14566), t22554, uint32_t(1)); }); })); const Value t22550r = invoke(t22549, NM(240), SITE(14567), t22550->a, uint32_t(t22550->n)); keep(t22550); t22550r; }); })});
(void)(co_await Each{({ const Value t22555 = S37_13416; ({ Arr* t22556 = array(2); t22556->push(({ const Value t22557 = w_13418; ({ const Value t22558[] = {TX(910), Value(7.0), made(SHAPE(98), {TX(683)})}; invoke(t22557, NM(902), SITE(14568), t22558, uint32_t(3)); }); })); spread(t22556, ({ const Value t22559 = l_13417; ({ const Value t22560[] = {Value(function(w1403, "", 1, {S37_13416}, 2))}; invoke(t22559, NM(41), SITE(14569), t22560, uint32_t(1)); }); })); const Value t22556r = invoke(t22555, NM(240), SITE(14570), t22556->a, uint32_t(t22556->n)); keep(t22556); t22556r; }); })});
(void)({ const bool t22561 = true; set(s2_13419, NM(908), Value(t22561), SITE(14571)); t22561; });
(void)(co_await Each{({ const Value t22562 = w_13418; ({ const Value t22563[] = {TX(806), Value(1.6)}; invoke(t22562, NM(902), SITE(14572), t22563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22564 = S37_13416; ({ Arr* t22565 = array(1); spread(t22565, ({ const Value t22566 = l_13417; ({ const Value t22567[] = {Value(function(w1404, "", 1, {S37_13416}, 2))}; invoke(t22566, NM(41), SITE(14573), t22567, uint32_t(1)); }); })); const Value t22565r = invoke(t22564, NM(240), SITE(14574), t22565->a, uint32_t(t22565->n)); keep(t22565); t22565r; }); })});
(void)(co_await Each{({ const Value t22568 = S37_13416; ({ Arr* t22569 = array(2); t22569->push(({ const Value t22570 = w_13418; invoke(t22570, NM(426), SITE(14575), nullptr, uint32_t(0)); })); spread(t22569, ({ const Value t22571 = l_13417; ({ const Value t22572[] = {Value(function(w1405, "", 1, {}, 2))}; invoke(t22571, NM(41), SITE(14576), t22572, uint32_t(1)); }); })); const Value t22569r = invoke(t22568, NM(240), SITE(14577), t22569->a, uint32_t(t22569->n)); keep(t22569); t22569r; }); })});
co_return undefined;
}
Value w1400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36757
Value w1468(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13681 = c.fn->held_()[0]; const Value C4_13690 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2]; const Value o_13686 = c.fn->held_()[3];   
(void)({ const Value t23494 = c2_13681; invoke(t23494, NM(54), SITE(15389), nullptr, uint32_t(0)); });
(void)({ const Value t23495 = c2_13681; invoke(t23495, NM(141), SITE(15390), nullptr, uint32_t(0)); });
(void)({ const Value t23496 = get(C4_13690, NM(248), SITE(15391)); set(c2_13681, NM(140), t23496, SITE(15392)); t23496; });
double L2_13792 = ({ Value t23497 = get(q2_13687, NM(981), SITE(15393)); (num(t23497) - num(element(get(q2_13687, NM(584), SITE(15394)), 1.0))); }); Value e_13793 = ({ const bool t23498 = less(get(o_13686, NM(738), SITE(15395)), Value(0.5), 1); !t23498 ? Value(t23498) : get(q2_13687, NM(320), SITE(15396)); }); const Value t23499 = listOf((truthy(e_13793) ? listed({Value(0.32), Value(((-num(element(get(q2_13687, NM(584), SITE(15397)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_13687, NM(320), SITE(15398))) ? 0.14 : 0.16)), Value((truthy(get(q2_13687, NM(320), SITE(15399))) ? (L2_13792 * 0.88) : (L2_13792 * 0.96)))}))); Value hx7_13794 = element(t23499, 0.0); Value hy2_13795 = element(t23499, 1.0);
(void)({ const Value t23500 = get(C4_13690, NM(248), SITE(15400)); set(c2_13681, NM(49), t23500, SITE(15401)); t23500; });
(void)({ const Value t23501 = c2_13681; ({ const Value t23502[] = {add(hx7_13794, Value(0.04)), hy2_13795, Value((truthy(get(q2_13687, NM(320), SITE(15402))) ? 0.07 : 0.1)), Value((truthy(get(q2_13687, NM(320), SITE(15403))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU20_1055)}; invoke(t23501, NM(142), SITE(15404), t23502, uint32_t(7)); }); });
(void)({ const Value t23503 = c2_13681; invoke(t23503, NM(143), SITE(15405), nullptr, uint32_t(0)); });
(void)({ const Value t23504 = c2_13681; invoke(t23504, NM(141), SITE(15406), nullptr, uint32_t(0)); });
if (truthy(get(q2_13687, NM(320), SITE(15407)))) {
{
(void)({ const Value t23505 = c2_13681; ({ const Value t23506[] = {add(hx7_13794, Value(0.08)), add(hy2_13795, Value(0.03))}; invoke(t23505, NM(148), SITE(15408), t23506, uint32_t(2)); }); });
(void)({ const Value t23507 = c2_13681; ({ const Value t23508[] = {add(hx7_13794, Value(0.2)), Value((num(hy2_13795) - 0.06))}; invoke(t23507, NM(147), SITE(15409), t23508, uint32_t(2)); }); });
(void)({ const Value t23509 = c2_13681; ({ const Value t23510[] = {add(hx7_13794, Value(0.08)), Value((num(hy2_13795) - 0.04))}; invoke(t23509, NM(147), SITE(15410), t23510, uint32_t(2)); }); });
(void)({ const Value t23511 = get(C4_13690, NM(766), SITE(15411)); set(c2_13681, NM(49), t23511, SITE(15412)); t23511; });
}
} else {
{
(void)({ const Value t23512 = c2_13681; ({ const Value t23513[] = {add(hx7_13794, Value(0.1)), add(hy2_13795, Value(0.03))}; invoke(t23512, NM(148), SITE(15413), t23513, uint32_t(2)); }); });
(void)({ const Value t23514 = c2_13681; ({ const Value t23515[] = {add(hx7_13794, Value(0.27)), Value((num(hy2_13795) - 0.01))}; invoke(t23514, NM(147), SITE(15414), t23515, uint32_t(2)); }); });
(void)({ const Value t23516 = c2_13681; ({ const Value t23517[] = {add(hx7_13794, Value(0.1)), Value((num(hy2_13795) - 0.05))}; invoke(t23516, NM(147), SITE(15415), t23517, uint32_t(2)); }); });
(void)({ const Value t23518 = get(C4_13690, NM(988), SITE(15416)); set(c2_13681, NM(49), t23518, SITE(15417)); t23518; });
}
}
(void)({ const Value t23519 = c2_13681; invoke(t23519, NM(143), SITE(15418), nullptr, uint32_t(0)); });
(void)({ const Value t23520 = c2_13681; invoke(t23520, NM(61), SITE(15419), nullptr, uint32_t(0)); });
return undefined;
}
// curve6 41393
Value f1529(Value pts3_14408, Value loop2_14409, Value go4_14358, Value p_14348) { 
Value n3_14410 = lengthOf(pts3_14408, SITE(16259));
if (!truthy(n3_14410)) {
return undefined;
}
Value m3_14412 = (truthy(loop2_14409) ? n3_14410 : Value((num(n3_14410) - 1.0)));

Value s2_14414 = element(pts3_14408, 0.0);
if (truthy(({ const Value t24785 = loop2_14409; !truthy(t24785) ? t24785 : get(s2_14414, NM(108), SITE(16260)); }))) {
{
Value e_14422 = f1530((num(n3_14410) - 1.0), loop2_14409, pts3_14408, n3_14410); double f3_14423 = ({ double t24788 = ({ Value t24786 = get(s2_14414, NM(33), SITE(16261)); (num(t24786) - num(get(e_14422, NM(33), SITE(16262)))); }); std::atan2(t24788, ({ Value t24787 = get(s2_14414, NM(0), SITE(16263)); (num(t24787) - num(get(e_14422, NM(0), SITE(16264)))); })); }); double g_14424 = (({ double t24791 = ({ Value t24789 = get(f1530(1.0, loop2_14409, pts3_14408, n3_14410), NM(33), SITE(16265)); (num(t24789) - num(get(s2_14414, NM(33), SITE(16266)))); }); std::atan2(t24791, ({ Value t24790 = get(f1530(1.0, loop2_14409, pts3_14408, n3_14410), NM(0), SITE(16267)); (num(t24790) - num(get(s2_14414, NM(0), SITE(16268)))); })); }) - f3_14423);
(void)({ Arr* t24792 = array(1); spread(t24792, ({ Value t24801 = f1530(1.0, loop2_14409, pts3_14408, n3_14410); f1531(s2_14414, t24801, ({ double t24799 = (num(get(s2_14414, NM(108), SITE(16269))) * std::fabs(std::tan((std::atan2(std::sin(g_14424), std::cos(g_14424)) / 2.0)))); double t24800 = (0.5 * ({ double t24795 = ({ Value t24793 = get(f1530(1.0, loop2_14409, pts3_14408, n3_14410), NM(0), SITE(16270)); (num(t24793) - num(get(s2_14414, NM(0), SITE(16271)))); }); Jhypot(t24795, ({ Value t24794 = get(f1530(1.0, loop2_14409, pts3_14408, n3_14410), NM(33), SITE(16272)); (num(t24794) - num(get(s2_14414, NM(33), SITE(16273)))); })); })); Jmin(Jmin(t24799, t24800), (0.5 * ({ double t24798 = ({ Value t24796 = get(e_14422, NM(0), SITE(16274)); (num(t24796) - num(get(s2_14414, NM(0), SITE(16275)))); }); Jhypot(t24798, ({ Value t24797 = get(e_14422, NM(33), SITE(16276)); (num(t24797) - num(get(s2_14414, NM(33), SITE(16277)))); })); }))); })); })); const Value t24792r = call(go4_14358, undefined, t24792->a, uint32_t(t24792->n)); keep(t24792); t24792r; });
}
} else {
(void)({ const Value t24802[] = {get(s2_14414, NM(0), SITE(16278)), get(s2_14414, NM(33), SITE(16279))}; call(go4_14358, undefined, t24802, uint32_t(2)); });
}
double i_14415 = 0.0;
if (truthy(({ const Value t24806 = ({ const Value t24803 = loop2_14409; !truthy(t24803) ? t24803 : Value(!truthy(get(s2_14414, NM(110), SITE(16280)))); }); !truthy(t24806) ? t24806 : Value(!truthy(({ const Value t24804 = pts3_14408; ({ const Value t24805[] = {Value(function(w1532, "", 1, {}, 2))}; invoke(t24804, NM(8), SITE(16281), t24805, uint32_t(1)); }); }))); }))) {
{
(void)f1522(p_14348, ({ Arr* t24807 = array(2); spread(t24807, pts3_14408); t24807->push(s2_14414); Value{t24807}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t24808 = loop2_14409; !truthy(t24808) ? t24808 : Value(!truthy(get(s2_14414, NM(110), SITE(16282)))); }))) {
{
while (!truthy(get(element(pts3_14408, i_14415), NM(110), SITE(16283)))) {
(i_14415 = (i_14415 + 1.0));
}
(void)({ const Value t24809 = p_14348; ({ const Value t24810[] = {get(element(pts3_14408, i_14415), NM(0), SITE(16284)), get(element(pts3_14408, i_14415), NM(33), SITE(16285))}; invoke(t24809, NM(148), SITE(16286), t24810, uint32_t(2)); }); });
}
}
{ Value e_14426 = add(Value(i_14415), m3_14412);
for (; less(Value(i_14415), e_14426, 0); ) {
{
Value a2_14427 = f1530(i_14415, loop2_14409, pts3_14408, n3_14410); Value b_14428 = f1530((i_14415 + 1.0), loop2_14409, pts3_14408, n3_14410); Value nxt_14429 = (truthy(({ const Value t24812 = loop2_14409; truthy(t24812) ? t24812 : Value(less(Value((i_14415 + 2.0)), n3_14410, 0)); })) ? f1530((i_14415 + 2.0), loop2_14409, pts3_14408, n3_14410) : null);
if (truthy(get(b_14428, NM(76), SITE(16287)))) {
{
(void)f1523(p_14348, a2_14427, b_14428);
(i_14415 = (i_14415 + 1.0));
continue;
}
}
if (truthy(({ const Value t24813 = get(a2_14427, NM(110), SITE(16288)); !truthy(t24813) ? t24813 : get(b_14428, NM(110), SITE(16289)); }))) {
{
if (truthy(({ const Value t24814 = get(b_14428, NM(108), SITE(16290)); !truthy(t24814) ? t24814 : nxt_14429; }))) {
{
double f3_14431 = ({ double t24817 = ({ Value t24815 = get(b_14428, NM(33), SITE(16291)); (num(t24815) - num(get(a2_14427, NM(33), SITE(16292)))); }); std::atan2(t24817, ({ Value t24816 = get(b_14428, NM(0), SITE(16293)); (num(t24816) - num(get(a2_14427, NM(0), SITE(16294)))); })); });
double g_14432 = (({ double t24820 = ({ Value t24818 = get(nxt_14429, NM(33), SITE(16295)); (num(t24818) - num(get(b_14428, NM(33), SITE(16296)))); }); std::atan2(t24820, ({ Value t24819 = get(nxt_14429, NM(0), SITE(16297)); (num(t24819) - num(get(b_14428, NM(0), SITE(16298)))); })); }) - f3_14431);
(void)(g_14432 = ({ double t24821 = std::sin(g_14432); std::atan2(t24821, std::cos(g_14432)); }));
double m4_14433 = ({ double t24829 = ({ Value t24822 = get(b_14428, NM(108), SITE(16299)); (num(t24822) * std::fabs(std::tan((g_14432 / 2.0)))); }); double t24830 = (0.5 * ({ double t24825 = ({ Value t24823 = get(b_14428, NM(0), SITE(16300)); (num(t24823) - num(get(a2_14427, NM(0), SITE(16301)))); }); Jhypot(t24825, ({ Value t24824 = get(b_14428, NM(33), SITE(16302)); (num(t24824) - num(get(a2_14427, NM(33), SITE(16303)))); })); })); Jmin(Jmin(t24829, t24830), (0.5 * ({ double t24828 = ({ Value t24826 = get(nxt_14429, NM(0), SITE(16304)); (num(t24826) - num(get(b_14428, NM(0), SITE(16305)))); }); Jhypot(t24828, ({ Value t24827 = get(nxt_14429, NM(33), SITE(16306)); (num(t24827) - num(get(b_14428, NM(33), SITE(16307)))); })); }))); }); const Value t24831 = listOf(f1531(b_14428, a2_14427, m4_14433)); Value x_14434 = element(t24831, 0.0); Value y_14435 = element(t24831, 1.0); const Value t24832 = listOf(f1531(b_14428, nxt_14429, m4_14433)); Value u_14436 = element(t24832, 0.0); Value v_14437 = element(t24832, 1.0);
(void)({ const Value t24833 = p_14348; ({ const Value t24834[] = {x_14434, y_14435}; invoke(t24833, NM(147), SITE(16308), t24834, uint32_t(2)); }); });
(void)({ Value t24835 = made(SHAPE(73), {x_14434, y_14435}); f1523(p_14348, t24835, made(SHAPE(293), {u_14436, v_14437, Value(std::tan((g_14432 / 4.0)))})); });
}
} else {
(void)({ const Value t24836 = p_14348; ({ const Value t24837[] = {get(b_14428, NM(0), SITE(16309)), get(b_14428, NM(33), SITE(16310))}; invoke(t24836, NM(147), SITE(16311), t24837, uint32_t(2)); }); });
}
(i_14415 = (i_14415 + 1.0));
continue;
}
}
Value run10_14430 = listed({a2_14427});
do {
(void)({ const Value t24838 = run10_14430; ({ const Value t24839[] = {f1530((i_14415 = (i_14415 + 1.0)), loop2_14409, pts3_14408, n3_14410)}; invoke(t24838, NM(5), SITE(16312), t24839, uint32_t(1)); }); });
} while ((less(Value(i_14415), e_14426, 0) && !truthy(get(f1530(i_14415, loop2_14409, pts3_14408, n3_14410), NM(110), SITE(16313)))));
(void)f1522(p_14348, run10_14430, undefined);
}
} }
return undefined;
}
// go4 41500
Value f1543(Value P14_14524, Value Q_14525, double d2_14526) { 
double l_14527 = ({ const double t24987 = ({ double t24986 = ({ Value t24984 = element(Q_14525, 0.0); (num(t24984) - num(element(P14_14524, 0.0))); }); Jhypot(t24986, ({ Value t24985 = element(Q_14525, 1.0); (num(t24985) - num(element(P14_14524, 1.0))); })); }); truthy(t24987) ? t24987 : 1.0; }); double m3_14528 = (Jmin(d2_14526, (l_14527 * 0.4)) / l_14527);
return listed({({ Value t24989 = element(P14_14524, 0.0); add(t24989, Value((({ Value t24988 = element(Q_14525, 0.0); (num(t24988) - num(element(P14_14524, 0.0))); }) * m3_14528))); }), ({ Value t24991 = element(P14_14524, 1.0); add(t24991, Value((({ Value t24990 = element(Q_14525, 1.0); (num(t24990) - num(element(P14_14524, 1.0))); }) * m3_14528))); })});
}
// spokes 41578
Value f1557(Value st4_14592) { Globals& G = *now_; 
if (truthy(({ const Value t25097 = st4_14592; ({ const Value t25098[] = {TX(1278)}; invoke(t25097, NM(331), SITE(16441), t25098, uint32_t(1)); }); }))) {
return f1560(st4_14592);
}
const Value t25101 = listOf(({ const Value t25099 = st4_14592; ({ const Value t25100[] = {TX(190)}; invoke(t25099, NM(45), SITE(16442), t25100, uint32_t(1)); }); })); Value kind3_14593 = element(t25101, 0.0); Value v_14594 = tail(t25101, 1); Value a2_14595 = ({ const Value t25102 = v_14594; ({ const Value t25103[] = {global(NM(1024), SITE(16443))}; invoke(t25102, NM(41), SITE(16444), t25103, uint32_t(1)); }); }); Value p_14596 = construct(global(NM(348), SITE(16445)), nullptr, uint32_t(0)); Value q2_14597 = construct(global(NM(348), SITE(16446)), nullptr, uint32_t(0));
if (equal(kind3_14593, TX(1389))) {
{
const Value t25104 = listOf(a2_14595); Value n3_14610 = element(t25104, 0.0); Value w0_14611 = element(t25104, 1.0); Value w1_14612 = element(t25104, 2.0); Value t25105 = element(t25104, 3.0); if (t25105.undef()) t25105 = Value(0.0); Value twin_14613 = t25105;
{ double i_14614 = 0.0;
for (; less(Value(i_14614), n3_14610, 0); (i_14614 = (i_14614 + 1.0))) {
{
double t_14615 = (({ double t25107 = i_14614; (t25107 * G.TAU21_1139); }) / num(n3_14610));
for (Walk t25108((truthy(twin_14613) ? listed({Value((-num(twin_14613))), twin_14613}) : listed({Value(0.0)}))); t25108.next();) { Value o_14616 = t25108.now();
{
(void)({ double t25109 = ((num(o_14616) * 0.4) - num(w0_14611)); f1558(p_14596, t_14615, 0.2, Value(t25109), Value(0.95), Value((num(o_14616) - num(w1_14612)))); });
(void)({ Value t25110 = add(Value((num(o_14616) * 0.4)), w0_14611); f1558(p_14596, t_14615, 0.2, t25110, Value(0.95), add(o_14616, w1_14612)); });
}
}
(void)f1558(q2_14597, t_14615, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_14593, TX(1390))) {
{
const Value t25111 = listOf(a2_14595); Value n3_14617 = element(t25111, 0.0); Value t25112 = element(t25111, 1.0); if (t25112.undef()) t25112 = Value(0.0); Value lean5_14618 = t25112;
{ double i_14619 = 0.0;
for (; less(Value(i_14619), n3_14617, 0); (i_14619 = (i_14619 + 1.0))) {
{
double t_14620 = (({ double t25114 = i_14619; (t25114 * G.TAU21_1139); }) / num(n3_14617));
(void)f1558(p_14596, t_14620, 0.22, Value(0.0), Value(0.95), lean5_14618);
if (((Jmod(i_14619, 2.0) == 0.0) || less(n3_14617, Value(9.0), 0))) {
(void)f1558(q2_14597, t_14620, 0.2, Value(0.0), Value(0.95), lean5_14618);
}
}
} }
}
}
if (equal(kind3_14593, TX(1391))) {
{
const Value t25115 = listOf(a2_14595); Value n3_14621 = element(t25115, 0.0); Value t25116 = element(t25115, 1.0); if (t25116.undef()) t25116 = Value(0.98); Value R3_14622 = t25116;
if (less(R3_14622, Value(0.98), 0)) {
{
(void)({ const Value t25117 = p_14596; ({ const Value t25118[] = {R3_14622, Value(0.0)}; invoke(t25117, NM(148), SITE(16447), t25118, uint32_t(2)); }); });
(void)({ const Value t25119 = p_14596; ({ const Value t25120[] = {Value(0.0), Value(0.0), R3_14622, Value(0.0), Value(G.TAU21_1139)}; invoke(t25119, NM(158), SITE(16448), t25120, uint32_t(5)); }); });
}
}
{ double i_14623 = 0.0;
for (; less(Value(i_14623), n3_14621, 0); (i_14623 = (i_14623 + 1.0))) {
{
double t_14624 = (({ double t25122 = i_14623; (t25122 * G.TAU21_1139); }) / num(n3_14621));
(void)({ double t25123 = (truthy(Jmod(i_14623, 2.0)) ? 0.13 : (-0.13)); f1558(p_14596, t_14624, 0.13, Value(t25123), R3_14622, Value((truthy(Jmod(i_14623, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_14623, 4.0) == 0.0)) {
(void)f1558(q2_14597, t_14624, 0.1, Value(0.0), R3_14622, Value(0.0));
}
}
} }
return ({ const Value t25124 = global(NM(2), SITE(16449)); ({ const Value t25125[] = {listed({p_14596, q2_14597}), made(SHAPE(297), {R3_14622})}; invoke(t25124, NM(406), SITE(16450), t25125, uint32_t(2)); }); });
}
}
if (equal(kind3_14593, TX(1392))) {
{
const Value t25126 = listOf(a2_14595); Value n3_14625 = element(t25126, 0.0); Value r_14626 = element(t25126, 1.0); Value h4_14627 = element(t25126, 2.0); Value ring5_14628 = element(t25126, 3.0);
if (truthy(ring5_14628)) {
{
(void)({ const Value t25127 = p_14596; ({ const Value t25128[] = {ring5_14628, Value(0.0)}; invoke(t25127, NM(148), SITE(16451), t25128, uint32_t(2)); }); });
(void)({ const Value t25129 = p_14596; ({ const Value t25130[] = {Value(0.0), Value(0.0), ring5_14628, Value(0.0), Value(G.TAU21_1139)}; invoke(t25129, NM(158), SITE(16452), t25130, uint32_t(5)); }); });
}
}
{ double i_14629 = 0.0;
for (; less(Value(i_14629), n3_14625, 0); (i_14629 = (i_14629 + 1.0))) {
{
double t_14630 = (({ double t25132 = i_14629; (t25132 * G.TAU21_1139); }) / num(n3_14625));
(void)({ const Value t25133 = p_14596; ({ const Value t25134[] = {add(Value((num(r_14626) * std::cos(t_14630))), h4_14627), Value((num(r_14626) * std::sin(t_14630)))}; invoke(t25133, NM(148), SITE(16453), t25134, uint32_t(2)); }); });
(void)({ const Value t25135 = p_14596; ({ const Value t25136[] = {Value((num(r_14626) * std::cos(t_14630))), Value((num(r_14626) * std::sin(t_14630))), h4_14627, Value(0.0), Value(G.TAU21_1139)}; invoke(t25135, NM(158), SITE(16454), t25136, uint32_t(5)); }); });
if ((Jmod(i_14629, 2.0) == 0.0)) {
(void)({ double t25137 = (num(r_14626) - num(h4_14627)); f1558(q2_14597, t_14630, t25137, Value(0.0), add(r_14626, h4_14627), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_14593, TX(1393))) {
{
(void)f1535(p_14596, q2_14597, ({ const Value t25138 = st4_14592; ({ const Value t25139[] = {Value(4.0)}; invoke(t25138, NM(197), SITE(16455), t25139, uint32_t(1)); }); }), undefined);
Value plate5_14631 = construct(global(NM(348), SITE(16456)), nullptr, uint32_t(0)); Value hole3_14632 = construct(global(NM(348), SITE(16457)), nullptr, uint32_t(0));
(void)({ const Value t25140 = plate5_14631; ({ const Value t25141[] = {Value(1.0), Value(0.0)}; invoke(t25140, NM(148), SITE(16458), t25141, uint32_t(2)); }); });
(void)({ const Value t25142 = plate5_14631; ({ const Value t25143[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t25142, NM(158), SITE(16459), t25143, uint32_t(5)); }); });
(void)({ const Value t25144 = plate5_14631; invoke(t25144, NM(146), SITE(16460), nullptr, uint32_t(0)); });
(void)f1535(plate5_14631, hole3_14632, element(({ const Value t25147 = ({ const Value t25145 = st4_14592; ({ const Value t25146[] = {Value(4.0)}; invoke(t25145, NM(197), SITE(16461), t25146, uint32_t(1)); }); }); ({ const Value t25148[] = {TX(477)}; invoke(t25147, NM(45), SITE(16462), t25148, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_14596, q2_14597, Value(1.0), plate5_14631});
}
}
if (equal(kind3_14593, TX(198))) {
return f1544(({ const Value t25149 = st4_14592; ({ const Value t25150[] = {Value(5.0)}; invoke(t25149, NM(197), SITE(16463), t25150, uint32_t(1)); }); }));
}
if (equal(kind3_14593, TX(1394))) {
{
const Value t25151 = listOf(a2_14595); Value n3_14633 = element(t25151, 0.0); Value lean5_14634 = element(t25151, 1.0); Value wide4_14635 = element(t25151, 2.0); Value X_14636 = construct(global(NM(348), SITE(16464)), nullptr, uint32_t(0));
{ double i_14637 = 0.0;
for (; less(Value(i_14637), n3_14633, 0); (i_14637 = (i_14637 + 1.0))) {
for (Walk t25153(listed({Value((-num(lean5_14634))), lean5_14634})); t25153.next();) { Value g_14638 = t25153.now();
{
double t_14639 = (({ double t25154 = i_14637; (t25154 * G.TAU21_1139); }) / num(n3_14633));
(void)({ const Value t25155 = X_14636; ({ const Value t25156[] = {Value((0.26 * std::cos(t_14639))), Value((0.26 * std::sin(t_14639)))}; invoke(t25155, NM(148), SITE(16465), t25156, uint32_t(2)); }); });
(void)({ const Value t25157 = X_14636; ({ const Value t25158[] = {Value((0.9 * std::cos(num(add(Value(t_14639), g_14638))))), Value((0.9 * std::sin(num(add(Value(t_14639), g_14638)))))}; invoke(t25157, NM(147), SITE(16466), t25158, uint32_t(2)); }); });
if ((Jmod(i_14637, 2.0) == 0.0)) {
{
(void)({ const Value t25159 = q2_14597; ({ const Value t25160[] = {Value((0.2 * std::cos(t_14639))), Value((0.2 * std::sin(t_14639)))}; invoke(t25159, NM(148), SITE(16467), t25160, uint32_t(2)); }); });
(void)({ const Value t25161 = q2_14597; ({ const Value t25162[] = {Value((0.92 * std::cos(num(add(Value(t_14639), g_14638))))), Value((0.92 * std::sin(num(add(Value(t_14639), g_14638)))))}; invoke(t25161, NM(147), SITE(16468), t25162, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_14636, q2_14597, Value(1.0), null, wide4_14635});
}
}
if (equal(kind3_14593, TX(1395))) {
{
(void)({ const Value t25163 = p_14596; ({ const Value t25164[] = {Value(0.55), Value(0.0)}; invoke(t25163, NM(148), SITE(16469), t25164, uint32_t(2)); }); });
(void)({ const Value t25165 = p_14596; ({ const Value t25166[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU21_1139)}; invoke(t25165, NM(158), SITE(16470), t25166, uint32_t(5)); }); });
(void)f1558(p_14596, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1558(p_14596, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1558(q2_14597, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_14593, TX(1396))) {
{
{ double i_14640 = 0.0;
for (; (i_14640 < 3.0); (i_14640 = (i_14640 + 1.0))) {
(void)f1558(p_14596, (({ double t25168 = i_14640; (t25168 * G.TAU21_1139); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1558(q2_14597, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t25169 = p_14596; ({ const Value t25170[] = {Value(0.17), Value(0.0)}; invoke(t25169, NM(148), SITE(16471), t25170, uint32_t(2)); }); });
(void)({ const Value t25171 = p_14596; ({ const Value t25172[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU21_1139)}; invoke(t25171, NM(158), SITE(16472), t25172, uint32_t(5)); }); });
return listed({p_14596, q2_14597, Value((equal(kind3_14593, TX(1392)) ? (truthy(element(a2_14595, 3.0)) ? 2.0 : (less(element(a2_14595, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// pane9 42150
Value f1610(Value q2_14909, Value P14_14766, Value lv_14762, double W8_14774, Value ctx_14749, Value d_14756, Value o_14754, Value tone3_14767, Value base9_14777, double fin2_14764, Value p_14757, Value a2_14755, Value rgb8_14787, Value edge5_14782, Value grey_14788, Value ink_14768, double u_14775) { Globals& G = *now_; 
if (!truthy(P14_14766)) {
return ({ Value t25927 = G.GLASS2_1142; double t25928 = (truthy(lv_14762) ? (W8_14774 * 0.75) : (W8_14774 * 0.8)); f1590(q2_14909, t25927, Value(t25928), Value((truthy(lv_14762) ? 0.8 : 0.75)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (!truthy(q2_14909)) {
return undefined;
}
Value g_14910 = ({ const Value t25929 = ctx_14749; ({ const Value t25930[] = {Value(0.0), get(d_14756, NM(407), SITE(17110)), Value(0.0), Value((num(get(d_14756, NM(407), SITE(17111))) * 0.5))}; invoke(t25929, NM(233), SITE(17112), t25930, uint32_t(4)); }); });
for (Walk t25931((truthy(get(o_14754, NM(1015), SITE(17113))) ? listed({listed({Value(0.0), TX(1490)}), listed({Value(0.22), TX(1491)}), listed({Value(0.42), TX(1492)}), listed({Value(0.5), TX(1493)}), listed({Value(0.62), TX(1494)}), listed({Value(1.0), TX(1495)})}) : listed({listed({Value(0.0), TX(1496)}), listed({Value(0.4), TX(1497)}), listed({Value(1.0), TX(1498)})}))); t25931.next();) { const Value t25932 = listOf(t25931.now()); Value t_14911 = element(t25932, 0.0); Value h4_14912 = element(t25932, 1.0);
(void)({ const Value t25933 = g_14910; ({ const Value t25934[] = {t_14911, ({ const Value t25935[] = {h4_14912}; call(tone3_14767, undefined, t25935, uint32_t(1)); })}; invoke(t25933, NM(234), SITE(17114), t25934, uint32_t(2)); }); });
}
(void)({ const Value t25936 = base9_14777; set(ctx_14749, NM(163), t25936, SITE(17115)); t25936; });
(void)({ const Value t25937 = g_14910; set(ctx_14749, NM(49), t25937, SITE(17116)); t25937; });
(void)({ const Value t25938 = ctx_14749; ({ const Value t25939[] = {q2_14909}; invoke(t25938, NM(143), SITE(17117), t25939, uint32_t(1)); }); });
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t25940 = ctx_14749; invoke(t25940, NM(54), SITE(17118), nullptr, uint32_t(0)); });
(void)({ const Value t25941 = ctx_14749; ({ const Value t25942[] = {q2_14909}; invoke(t25941, NM(262), SITE(17119), t25942, uint32_t(1)); }); });
(void)({ const Value t25943 = ctx_14749; invoke(t25943, NM(54), SITE(17120), nullptr, uint32_t(0)); });
(void)({ const Value t25944 = ctx_14749; ({ const Value t25945[] = {Value(0.0), Value((-0.8))}; invoke(t25944, NM(165), SITE(17121), t25945, uint32_t(2)); }); });
(void)({ const Value t25946 = TX(1499); set(ctx_14749, NM(140), t25946, SITE(17122)); t25946; });
(void)({ const double t25947 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t25947), SITE(17123)); t25947; });
(void)({ const double t25948 = 4.2; set(ctx_14749, NM(144), Value(t25948), SITE(17124)); t25948; });
(void)({ const Value t25949 = ctx_14749; ({ const Value t25950[] = {q2_14909}; invoke(t25949, NM(145), SITE(17125), t25950, uint32_t(1)); }); });
(void)({ const Value t25951 = ctx_14749; invoke(t25951, NM(61), SITE(17126), nullptr, uint32_t(0)); });
if (truthy(get(p_14757, NM(410), SITE(17127)))) {
{
(void)({ const Value t25952 = TX(1500); set(ctx_14749, NM(49), t25952, SITE(17128)); t25952; });
(void)({ const Value t25953 = ctx_14749; ({ const Value t25954[] = {get(p_14757, NM(410), SITE(17129))}; invoke(t25953, NM(143), SITE(17130), t25954, uint32_t(1)); }); });
(void)f1589(Value(0.6), Value((0.22 * fin2_14764)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25956 = ({ const Value t25955[] = {TX(1501)}; call(tone3_14767, undefined, t25955, uint32_t(1)); }); set(ctx_14749, NM(140), t25956, SITE(17131)); t25956; });
(void)({ const Value t25957 = ctx_14749; ({ const Value t25958[] = {get(p_14757, NM(410), SITE(17132))}; invoke(t25957, NM(145), SITE(17133), t25958, uint32_t(1)); }); });
}
}
Value H6_14913 = get(d_14756, NM(407), SITE(17134)); double m3_14914 = (num(get(a2_14755, NM(1095), SITE(17135))) * 50.0);
(void)({ const Value t25959 = (truthy(P14_14766) ? glue({TX(75), rgb8_14787, TX(25), Value((truthy(get(o_14754, NM(1015), SITE(17136))) ? 0.09 : 0.035)), TX(76)}) : TX(1502)); set(ctx_14749, NM(49), t25959, SITE(17137)); t25959; });
(void)({ const double t25960 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t25960), SITE(17138)); t25960; });
(void)({ const Value t25961 = ctx_14749; invoke(t25961, NM(141), SITE(17139), nullptr, uint32_t(0)); });
for (Walk t25962(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t25962.next();) { const Value t25963 = listOf(t25962.now()); Value e_14915 = element(t25963, 0.0); Value w_14916 = element(t25963, 1.0);
{
(void)({ const Value t25964 = ctx_14749; ({ const Value t25965[] = {add(Value(m3_14914), e_14915), Value((num(H6_14913) * 0.4))}; invoke(t25964, NM(148), SITE(17140), t25965, uint32_t(2)); }); });
(void)({ const Value t25966 = ctx_14749; ({ const Value t25967[] = {({ Value t25968 = add(Value(m3_14914), e_14915); add(t25968, Value((num(H6_14913) * 0.42))); }), H6_14913}; invoke(t25966, NM(147), SITE(17141), t25967, uint32_t(2)); }); });
(void)({ const Value t25969 = ctx_14749; ({ const Value t25970[] = {add(({ Value t25971 = add(Value(m3_14914), e_14915); add(t25971, Value((num(H6_14913) * 0.42))); }), w_14916), H6_14913}; invoke(t25969, NM(147), SITE(17142), t25970, uint32_t(2)); }); });
(void)({ const Value t25972 = ctx_14749; ({ const Value t25973[] = {add(add(Value(m3_14914), e_14915), w_14916), Value((num(H6_14913) * 0.4))}; invoke(t25972, NM(147), SITE(17143), t25973, uint32_t(2)); }); });
(void)({ const Value t25974 = ctx_14749; invoke(t25974, NM(146), SITE(17144), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25975 = ctx_14749; invoke(t25975, NM(143), SITE(17145), nullptr, uint32_t(0)); });
(void)({ const Value t25976 = ctx_14749; invoke(t25976, NM(61), SITE(17146), nullptr, uint32_t(0)); });
}
}
(void)({ double t25977 = (truthy(lv_14762) ? (W8_14774 * 0.75) : (W8_14774 * 0.8)); f1589(Value(t25977), Value((truthy(lv_14762) ? 0.8 : 0.75)), u_14775, ctx_14749, base9_14777); });
(void)({ const Value t25978 = (truthy(get(o_14754, NM(1015), SITE(17147))) ? TX(1503) : edge5_14782); set(ctx_14749, NM(140), t25978, SITE(17148)); t25978; });
(void)({ const Value t25979 = ctx_14749; ({ const Value t25980[] = {q2_14909}; invoke(t25979, NM(145), SITE(17149), t25980, uint32_t(1)); }); });
return undefined;
}
// function 50059
Value w1816(const Call& c) { (void)c;   const Value z_16853 = c.fn->held_()[0]; const Value w_16854 = c.fn->held_()[1]; const Value noise3_16826 = c.fn->held_()[2]; const Value sd_16830 = c.fn->held_()[3];  Value X_16857 = c[0]; 
return ({ Value t30057 = add(z_16853, w_16854); add(t30057, Value((0.16 * num(({ const Value t30056[] = {sd_16830, Value((1750.0 + double(i32(num(z_16853)) | i32(0.0)))), Value((num(X_16857) / 19.0))}; call(noise3_16826, undefined, t30056, uint32_t(3)); }))))); });
}
// function 50064
Value w1818(const Call& c) { (void)c;   const Value z_16858 = c.fn->held_()[0];  Value X_16860 = c[0]; 
return add(z_16858, Value(0.16));
}
// done2 50204
Value f1861(Box* l_17033, Value z0_17029, Value Q_16889, Value c2_16877, Value PX_16878, Value X02_16891, Value dX_16893, Value PY_16879, Value P14_16894, double a2_17031, Value z1_17030, double b_17032) { 
if (less(lengthOf(l_17033->v, SITE(19665)), Value(1.0), 1)) {
{
(void)({ const Value t30265 = l_17033->v; ({ const Value t30266[] = {Value(function(w1862, "", 2, {z0_17029, Q_16889, c2_16877, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, Value(a2_17031)}, 2))}; invoke(t30265, NM(12), SITE(19666), t30266, uint32_t(1)); }); });
for (Walk t30267(({ const Value t30268 = l_17033->v; invoke(t30268, NM(187), SITE(19667), nullptr, uint32_t(0)); })); t30267.next();) { Value i_17038 = t30267.now();
{
Value z_17039 = ({ const Value t30269[] = {element(Q_16889, i_17038)}; call(z1_17030, undefined, t30269, uint32_t(1)); });
(void)({ const Value t30270 = c2_16877; ({ const Value t30271[] = {({ const Value t30272[] = {add(X02_16891, Value((num(i_17038) * num(dX_16893)))), z_17039}; call(PX_16878, undefined, t30272, uint32_t(2)); }), ({ const Value t30273[] = {add(element(P14_16894, i_17038), Value(b_17032)), z_17039}; call(PY_16879, undefined, t30273, uint32_t(2)); })}; invoke(t30270, NM(147), SITE(19668), t30271, uint32_t(2)); }); });
}
}
(void)({ const Value t30274 = c2_16877; invoke(t30274, NM(146), SITE(19669), nullptr, uint32_t(0)); });
}
}
(void)(l_17033->v = Value(array()));
return undefined;
}
// function 50810
Value w1899(const Call& c) { (void)c;   const Value M1_17294 = c.fn->held_()[0]; const double grey_17289 = num(c.fn->held_()[1]); const Value land_17296 = c.fn->held_()[2]; const Value dusty2_17291 = c.fn->held_()[3]; const double share__17290 = num(c.fn->held_()[4]);  Value o_17423 = c[0]; 
return f1897(o_17423, M1_17294, grey_17289, land_17296, dusty2_17291, share__17290);
}
// function 50849
Value w1904(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_17236 = c.fn->held_()[0];  Value r_17457 = c[0]; Value t31111 = c[1]; if (t31111.undef()) t31111 = Value(0.0); Value from3_17458 = t31111; Value t31112 = c[2]; if (t31112.undef()) t31112 = Value((-4.0)); Value to_17459 = t31112; Value t31113 = c[3]; if (t31113.undef()) t31113 = Value(0.8); Value soft9_17460 = t31113; 
return ({ const Value t31114[] = {get(L2_17236, NM(328), SITE(19983)), r_17457, from3_17458, to_17459, soft9_17460}; call(G.lampAt_1503, undefined, t31114, uint32_t(5)); });
}
// function 54700
Value w2076(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_19149 = c.fn->held_()[2]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17716 = c.fn->held_()[4]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_19148 = c.fn->held_()[11]; const double m3_19152 = num(c.fn->held_()[12]);  Value X_19160 = c[0]; Value i_19161 = c[1]; 
const Value t36142 = listOf(f2074(X_19160, PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_19162 = element(t36142, 0.0); Value y_19163 = element(t36142, 1.0);
(void)({ const Value t36143 = c2_17714->v; const Value t36144 = element(t36143, (truthy(i_19161) ? TX(89) : TX(90))); ({ const Value t36145[] = {x_19162, Value((num(y_19163) - f2075(X_19160, g_19148, m3_19152)))}; call(t36144, t36143, t36145, uint32_t(2)); }); });
return undefined;
}
// function 54849
Value w2097(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19271 = c[0]; Value i_19272 = c[1]; 
return ({ const Value t36450 = c2_17714->v; const Value t36451 = element(t36450, (truthy(i_19272) ? TX(89) : TX(90))); ({ Arr* t36452 = array(1); spread(t36452, p_19271); const Value t36452r = call(t36451, t36450, t36452->a, uint32_t(t36452->n)); keep(t36452); t36452r; }); });
}
// function 55876
Value w2279(const Call& c) { (void)c;   const Value q2_20306 = c.fn->held_()[0]; const double own8_20261 = num(c.fn->held_()[1]); const double past_20262 = num(c.fn->held_()[2]); const double per_20255 = num(c.fn->held_()[3]);  Value o_20307 = c[0]; 
return Value(((equal(o_20307, q2_20306) || !truthy(({ Value t38470; t38470 = ({ const Value t38471 = get(o_20307, NM(104), SITE(24657)); if (t38471.none()) goto L38469; get(t38471, NM(81), SITE(24658)); }); L38469: t38470; }))) || !(({ Value t38472 = get(o_20307, NM(64), SITE(24659)); less(t38472, get(q2_20306, NM(64), SITE(24660)), 0); }) ? f2276(o_20307, q2_20306, own8_20261, past_20262, per_20255) : f2276(q2_20306, o_20307, own8_20261, past_20262, per_20255))));
}
// function 57541
Value w2315(const Call& c) { (void)c;   const double w_20484 = num(c.fn->held_()[0]);  Value __20497 = c[0]; Value q2_20498 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_20498) * 0.43)))}), listed({Value((w_20484 - 0.6)), Value((1.2 + (num(q2_20498) * 0.43)))})});
}
// r 59107
Value f2332(double e_20618, Value sd_20601, Value n3_20588, Box* i_20608) { Globals& G = *now_; 
return ({ const Value t39160[] = {sd_20601, Value(((1700.0 + (num(n3_20588) * 20.0)) + e_20618)), i_20608->v}; call(G.hash_29, undefined, t39160, uint32_t(3)); });
}
// function 59276
Value w2351(const Call& c) { (void)c;   const Value c2_20734 = c.fn->held_()[0];  Value p_20763 = c[0]; Value e_20764 = c[1]; 
return ({ const Value t39417 = c2_20734; const Value t39418 = element(t39417, (truthy(e_20764) ? TX(89) : TX(90))); ({ const Value t39419[] = {element(p_20763, 0.0), element(p_20763, 1.0)}; call(t39418, t39417, t39419, uint32_t(2)); }); });
}
// function 60735
Value w2388(const Call& c) { (void)c;   const Value on13_21035 = c.fn->held_()[0]; const Value i0_21024 = c.fn->held_()[1]; const Value dx_21027 = c.fn->held_()[2];  Value i_21036 = c[0]; 
return Value(less(({ const Value t40007[] = {Value((num(add(i0_21024, i_21036)) * num(dx_21027)))}; call(on13_21035, undefined, t40007, uint32_t(1)); }), Value(0.6), 1));
}
// dumps 60840
Value f2401(Value K_21160, Value n3_21161, Value z_21162, Value i0_21163, Value N8_21164, Value x02_21165, Value dx_21166) { Globals& G = *now_; 
const Value t40207 = K_21160; needObject(t40207); Value c2_21167 = get(t40207, NM(110), SITE(25739)); Value css11_21168 = get(t40207, NM(198), SITE(25740)); Value L2_21169 = get(t40207, NM(154), SITE(25741)); Value mixc14_21170 = get(t40207, NM(199), SITE(25742)); Value sd_21171 = get(get(K_21160, NM(101), SITE(25743)), NM(86), SITE(25744)); double G15_21172 = (num(z_21162) * 1.3); double m3_21173 = ({ Value t40208 = get(K_21160, NM(166), SITE(25745)); (num(t40208) / num(add(z_21162, get(K_21160, NM(257), SITE(25746))))); }); Value on13_21174 = ({ const Value t40209[] = {K_21160, TX(1889)}; call(G.share_1794, undefined, t40209, uint32_t(2)); });
{ Box* g_21175 = box(Value((std::floor(((num(i0_21163) * num(dx_21166)) / G15_21172)) - 1.0)));
for (bool t40210 = false;; t40210 = true) { if (t40210) { g_21175 = box(g_21175->v); (g_21175->v = Value((num(g_21175->v) + 1.0)));
 } if (!({ Value t40211 = g_21175->v; less(t40211, Value(std::ceil(((num(add(i0_21163, N8_21164)) * num(dx_21166)) / G15_21172))), 2); })) break;
{
double X_21177 = (num(({ Value t40212 = add(g_21175->v, Value(0.3)); add(t40212, Value((0.4 * num(f2402(1.0, sd_21171, g_21175, n3_21161))))); })) * G15_21172);
if ((less(f2402(0.0, sd_21171, g_21175, n3_21161), Value(0.62), 1) || less(({ const Value t40213[] = {Value(X_21177)}; call(on13_21174, undefined, t40213, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_21178 = (num(z_21162) * (0.24 + (0.2 * num(f2402(2.0, sd_21171, g_21175, n3_21161))))); Value x_21179 = ({ const Value t40214 = K_21160; ({ const Value t40215[] = {Value(X_21177), z_21162}; invoke(t40214, NM(268), SITE(25747), t40215, uint32_t(2)); }); }); Value y_21180 = ({ const Value t40216 = K_21160; ({ const Value t40217[] = {({ const Value t40218 = get(K_21160, NM(63), SITE(25748)); ({ const Value t40219[] = {Value(X_21177), z_21162}; invoke(t40218, NM(6), SITE(25749), t40219, uint32_t(2)); }); }), z_21162}; invoke(t40216, NM(269), SITE(25750), t40217, uint32_t(2)); }); }); double h4_21181 = ({ double t40220 = (less(z_21162, Value(1000.0), 1) ? 66.0 : 34.0); (t40220 * (0.7 + (0.6 * num(f2402(3.0, sd_21171, g_21175, n3_21161))))); }); double k_21182 = 3.0; Value q2_21183 = ({ Value t40221 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t40221, double(i32((num(f2402(4.0, sd_21171, g_21175, n3_21161)) * 4.0)) | i32(0.0))); });
if ((({ Value t40222 = add(x_21179, Value((w_21178 * m3_21173))); less(t40222, get(get(K_21160, NM(212), SITE(25751)), NM(0), SITE(25752)), 0); }) || ({ double t40223 = (num(x_21179) - (w_21178 * m3_21173)); less(Value(t40223), get(K_21160, NM(272), SITE(25753)), 1); }))) {
continue;
}
{ Box* e_21185 = box(Value(0.0));
for (bool t40224 = false;; t40224 = true) { if (t40224) { e_21185 = box(e_21185->v); (e_21185->v = Value((num(e_21185->v) + 1.0)));
 } if (!less(e_21185->v, Value(k_21182), 0)) break;
{
double a2_21186 = (w_21178 * (1.0 - (0.16 * num(e_21185->v)))); double b0_21187 = ((h4_21181 * num(e_21185->v)) / k_21182); double b1_21188 = ((h4_21181 * num(add(e_21185->v, Value(1.0)))) / k_21182); double s2_21189 = ((b1_21188 - b0_21187) * 1.35);
(void)({ const Value t40225 = c2_21167; invoke(t40225, NM(141), SITE(25754), nullptr, uint32_t(0)); });
for (Walk t40226(listed({listed({Value(((-a2_21186) - (truthy(e_21185->v) ? 0.0 : 60.0))), Value((truthy(e_21185->v) ? b0_21187 : (-60.0)))}), listed({Value((-a2_21186)), Value(b0_21187)}), listed({Value(((-a2_21186) + s2_21189)), Value(b1_21188)}), listed({Value((a2_21186 - s2_21189)), Value(b1_21188)}), listed({Value(a2_21186), Value(b0_21187)}), listed({Value((a2_21186 + (truthy(e_21185->v) ? 0.0 : 60.0))), Value((truthy(e_21185->v) ? b0_21187 : (-60.0)))})})); t40226.next();) { const Value t40227 = listOf(t40226.now()); Value u_21191 = element(t40227, 0.0); Value v_21192 = element(t40227, 1.0);
(void)({ const Value t40228 = c2_21167; ({ const Value t40229[] = {add(x_21179, Value((num(u_21191) * m3_21173))), Value((num(y_21180) - (num(v_21192) * m3_21173)))}; invoke(t40228, NM(147), SITE(25755), t40229, uint32_t(2)); }); });
}
(void)({ const Value t40230 = c2_21167; invoke(t40230, NM(146), SITE(25756), nullptr, uint32_t(0)); });
Value col_21190 = ({ const Value t40231 = K_21160; ({ const Value t40232[] = {z_21162, ({ const Value t40233 = K_21160; ({ const Value t40234[] = {({ const Value t40235 = L2_21169; ({ const Value t40236[] = {({ const Value t40237 = q2_21183; ({ const Value t40238[] = {Value(function(w2403, "", 1, {Value(reinterpret_cast<uint64_t>(e_21185), 0)}, 2))}; invoke(t40237, NM(41), SITE(25757), t40238, uint32_t(1)); }); })}; invoke(t40235, NM(237), SITE(25758), t40236, uint32_t(1)); }); }), Value(0.7)}; invoke(t40233, NM(253), SITE(25759), t40234, uint32_t(2)); }); })}; invoke(t40231, NM(256), SITE(25760), t40232, uint32_t(2)); }); });
(void)({ const Value t40240 = ({ const Value t40239[] = {col_21190}; call(css11_21168, undefined, t40239, uint32_t(1)); }); set(c2_21167, NM(49), t40240, SITE(25761)); t40240; });
(void)({ const Value t40241 = c2_21167; invoke(t40241, NM(143), SITE(25762), nullptr, uint32_t(0)); });
(void)({ const Value t40242 = c2_21167; invoke(t40242, NM(141), SITE(25763), nullptr, uint32_t(0)); });
(void)({ const Value t40243 = c2_21167; ({ const Value t40244[] = {add(x_21179, Value((((-a2_21186) + s2_21189) * m3_21173))), Value((num(y_21180) - (b1_21188 * m3_21173)))}; invoke(t40243, NM(148), SITE(25764), t40244, uint32_t(2)); }); });
(void)({ const Value t40245 = c2_21167; ({ const Value t40246[] = {add(x_21179, Value(((a2_21186 - s2_21189) * m3_21173))), Value((num(y_21180) - (b1_21188 * m3_21173)))}; invoke(t40245, NM(147), SITE(25765), t40246, uint32_t(2)); }); });
(void)({ const Value t40249 = ({ const Value t40247[] = {({ const Value t40248[] = {col_21190, get(L2_21169, NM(63), SITE(25766)), Value(0.4)}; call(mixc14_21170, undefined, t40248, uint32_t(3)); }), Value(0.7)}; call(css11_21168, undefined, t40247, uint32_t(2)); }); set(c2_21167, NM(140), t40249, SITE(25767)); t40249; });
(void)({ const double t40250 = 0.8; set(c2_21167, NM(144), Value(t40250), SITE(25768)); t40250; });
(void)({ const Value t40251 = c2_21167; invoke(t40251, NM(145), SITE(25769), nullptr, uint32_t(0)); });
if (((h4_21181 * m3_21173) > 24.0)) {
{
(void)({ const Value t40252 = c2_21167; invoke(t40252, NM(141), SITE(25770), nullptr, uint32_t(0)); });
{ double j_21194 = 0.0;
for (; (j_21194 < 9.0); (j_21194 = (j_21194 + 1.0))) {
{
double u_21195 = (((-a2_21186) + s2_21189) + (((num(({ double t40255 = j_21194; add(Value(t40255), ({ const Value t40254[] = {sd_21171, g_21175->v, Value(j_21194)}; call(G.hash_29, undefined, t40254, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_21186 - s2_21189)));
(void)({ const Value t40256 = c2_21167; ({ const Value t40257[] = {add(x_21179, Value((u_21195 * m3_21173))), Value((num(y_21180) - (b1_21188 * m3_21173)))}; invoke(t40256, NM(148), SITE(25771), t40257, uint32_t(2)); }); });
(void)({ const Value t40258 = c2_21167; ({ const Value t40259[] = {add(x_21179, Value(((u_21195 + 4.0) * m3_21173))), Value((num(y_21180) - ((b0_21187 + 2.0) * m3_21173)))}; invoke(t40258, NM(147), SITE(25772), t40259, uint32_t(2)); }); });
}
} }
(void)({ const Value t40262 = ({ const Value t40260[] = {({ const Value t40261[] = {col_21190, get(L2_21169, NM(63), SITE(25773)), Value(0.45)}; call(mixc14_21170, undefined, t40261, uint32_t(3)); }), Value(0.3)}; call(css11_21168, undefined, t40260, uint32_t(2)); }); set(c2_21167, NM(140), t40262, SITE(25774)); t40262; });
(void)({ const Value t40263 = c2_21167; invoke(t40263, NM(145), SITE(25775), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// ride3 65066
Value f2475(Value K_21633, Value q2_21634, double dx_21635, Value d_21636, double v_21637, Value T4_21638, double e_21639) { if (missing(e_21639)) e_21639 = 0.0; 
Value X_21640 = add(get(q2_21634, NM(64), SITE(26352)), Value(dx_21635)); const Value t41257 = listOf(({ const Value t41255 = T4_21638; ({ const Value t41256[] = {X_21640}; invoke(t41255, NM(6), SITE(26353), t41256, uint32_t(1)); }); })); Value x_21641 = element(t41257, 0.0); Value y_21642 = element(t41257, 1.0); Value P14_21643 = ({ Value t41259 = ({ Obj* t41258 = object(3); copyInto(t41258, T4_21638); t41258->put(NM(0), x_21641); t41258->put(NM(33), y_21642); Value{t41258}; }); f92(K_21633, t41259, made(SHAPE(177), {d_21636})); });
(void)({ const Value t41260 = K_21633; ({ const Value t41261[] = {TX(1926), X_21640, get(q2_21634, NM(88), SITE(26354)), made(SHAPE(424), {d_21636, Value(((num(get(K_21633, NM(105), SITE(26355))) * ((v_21637 > 3.0) ? 8.0 : 3.4)) + e_21639)), ({ Value t41262 = listed({TX(1927), TX(969), TX(1928)}); element(t41262, Jmod(double(i32(num(add(get(q2_21634, NM(92), SITE(26356)), Value(e_21639)))) & i32(3.0)), 3.0)); }), TX(1929)})}; invoke(t41260, NM(926), SITE(26357), t41261, uint32_t(4)); }); });
(void)({ const Value t41263 = P14_21643; ({ const Value t41264[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_21638, NM(200), SITE(26358))))))}; invoke(t41263, NM(213), SITE(26359), t41264, uint32_t(3)); }); });
(void)({ const Value t41265 = P14_21643; ({ const Value t41266[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_21639) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_21638, NM(200), SITE(26360))))))}; invoke(t41265, NM(213), SITE(26361), t41266, uint32_t(3)); }); });
(void)({ const Value t41267 = P14_21643; ({ const Value t41268[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_21639) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_21638, NM(200), SITE(26362))))))}; invoke(t41267, NM(213), SITE(26363), t41268, uint32_t(3)); }); });
(void)({ const Value t41269 = P14_21643; ({ const Value t41270[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t41269, NM(215), SITE(26364), t41270, uint32_t(5)); }); });
(void)({ const Value t41271 = P14_21643; ({ const Value t41272[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_21639) & i32(1.0)))}; invoke(t41271, NM(211), SITE(26365), t41272, uint32_t(2)); }); });
return undefined;
}
// function 65771
Value w2482(const Call& c) { (void)c;     Value a2_21690 = c[0]; Value b_21691 = c[1]; 
return Value(({ Value t41482 = lengthOf(b_21691, SITE(26463)); (num(t41482) - num(lengthOf(a2_21690, SITE(26464)))); }));
}
// on13 65901
double f2492(double X_21764, Value K_21747, Value zr_21748) { 
Value w_21765 = get(K_21747, NM(101), SITE(26590)); Value c2_21766 = ({ const Value t41629 = w_21765; ({ const Value t41630[] = {Value(X_21764)}; invoke(t41629, NM(66), SITE(26591), t41630, uint32_t(1)); }); }); Value R3_21767 = ({ Value t41631 = get(K_21747, NM(351), SITE(26592)); element(t41631, get(c2_21766, NM(68), SITE(26593))); });
if (!truthy(get(R3_21767, NM(1518), SITE(26594)))) {
return 0.0;
}
if (less(get(R3_21767, NM(1518), SITE(26595)), zr_21748, 2)) {
return 1.0;
}
if (!truthy(get(R3_21767, NM(393), SITE(26596)))) {
return 0.0;
}
Value CITY2_21768 = listed({TX(15), TX(1906), TX(1890)}); double d_21769 = (truthy(({ const Value t41636 = CITY2_21768; ({ const Value t41637[] = {get(({ const Value t41638 = w_21765; ({ const Value t41639[] = {add(get(c2_21766, NM(65), SITE(26603)), Value(1.0))}; invoke(t41638, NM(66), SITE(26604), t41639, uint32_t(1)); }); }), NM(68), SITE(26605))}; invoke(t41636, NM(249), SITE(26606), t41637, uint32_t(1)); }); })) ? (num(get(c2_21766, NM(65), SITE(26597))) - X_21764) : (truthy(({ const Value t41632 = CITY2_21768; ({ const Value t41633[] = {get(({ const Value t41634 = w_21765; ({ const Value t41635[] = {Value((num(get(c2_21766, NM(78), SITE(26599))) - 1.0))}; invoke(t41634, NM(66), SITE(26600), t41635, uint32_t(1)); }); }), NM(68), SITE(26601))}; invoke(t41632, NM(249), SITE(26602), t41633, uint32_t(1)); }); })) ? (X_21764 - num(get(c2_21766, NM(78), SITE(26598)))) : 1000000000.0));
return (less(Value(d_21769), element(made(SHAPE(427), {Value(5200.0), Value(1700.0)}), zr_21748), 0) ? 1.0 : 0.0);
}
// either3 74023
Value f2764(Value k_23991, Value A3_23988, Value B12_23989) { 
return ({ const Value t46224 = element(A3_23988, k_23991); truthy(t46224) ? t46224 : element(B12_23989, k_23991); });
}
// function 74154
Value w2776(const Call& c) { (void)c;   const Value X_24095 = c.fn->held_()[0];  Value q2_24104 = c[0]; 
return Value(((equal(get(q2_24104, NM(9), SITE(29491)), TX(40)) && less(X_24095, get(q2_24104, NM(64), SITE(29492)), 1)) && less(X_24095, get(q2_24104, NM(65), SITE(29493)), 0)));
}
// r 78343
Value f2818(double e_24516, Value world_24496, Value n3_24487, Box* i_24507) { Globals& G = *now_; 
return ({ const Value t47355[] = {get(world_24496, NM(86), SITE(29972)), Value(((1730.0 + e_24516) + (num(n3_24487) * 7.0))), i_24507->v}; call(G.hash_29, undefined, t47355, uint32_t(3)); });
}
// kiosk 85383
Value w2945(const Call& c) { (void)c;   const Value U2_25575 = c.fn->held_()[0]; const double X_25577 = num(c.fn->held_()[1]); const double z_25578 = num(c.fn->held_()[2]); const Value kiosk_25581 = c.fn->held_()[3];  Value k_25613 = c[0]; 
return ({ const Value t49879 = U2_25575; ({ const Value t49880[] = {TX(2094), Value(X_25577), Value(z_25578), Value(3.0), Value(3.0), k_25613, kiosk_25581}; invoke(t49879, NM(916), SITE(31404), t49880, uint32_t(7)); }); });
}
// heap4 86285
Value f3052(Value K_26235, Value Q_26236, Value U2_26237, Value X_26238, Value i_26239) { Globals& G = *now_; 
if (truthy(get(K_26235, NM(1574), SITE(32317)))) {
return ({ const Value t51333[] = {K_26235, Q_26236, TX(1587), G.heap4_5894, X_26238, Value(55.0), i_26239, Value(22.0), Value(7.0)}; call(G.still4_2609, undefined, t51333, uint32_t(9)); });
}
double z_26240 = 55.0; const Value t51335 = listOf(({ const Value t51334[] = {K_26235, Q_26236, U2_26237, X_26238, Value(z_26240)}; call(G.spot3_2610, undefined, t51334, uint32_t(5)); })); Value P14_26241 = element(t51335, 0.0); Value m3_26242 = element(t51335, 1.0); Value t_26243 = element(t51335, 2.0); const Value t51336 = K_26235; needObject(t51336); Value time_26244 = get(t51336, NM(105), SITE(32318)); double u_26245 = Jmod(num(({ double t51338 = (num(time_26244) * 0.09); add(Value(t51338), ({ const Value t51337[] = {i_26239, Value(4.0)}; call(G.hash_29, undefined, t51337, uint32_t(2)); })); })), 1.0); Value reach6_26246 = ((u_26245 < 0.5) ? ({ const Value t51339[] = {Value(u_26245), Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t51339, uint32_t(3)); }) : Value((1.0 - num(({ const Value t51340[] = {Value(u_26245), Value(0.55), Value(0.92)}; call(G.ease_28, undefined, t51340, uint32_t(3)); }))))); bool full_26247 = ((u_26245 > 0.3) && (u_26245 < 0.88));
(void)({ const Value t51341 = P14_26241; ({ const Value t51342[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t51343[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_26243, undefined, t51343, uint32_t(1)); })}; invoke(t51341, NM(211), SITE(32319), t51342, uint32_t(2)); }); });
{ double e2_26251 = 0.0;
for (; (e2_26251 < 14.0); (e2_26251 = (e2_26251 + 1.0))) {
(void)({ const Value t51345 = P14_26241; ({ const Value t51346[] = {Value((1.8 + (6.4 * num(({ const Value t51347[] = {i_26239, Value(e2_26251)}; call(G.hash_29, undefined, t51347, uint32_t(2)); }))))), Value((0.2 + ({ double t51350 = (1.6 * num(({ const Value t51348[] = {i_26239, Value(e2_26251), Value(2.0)}; call(G.hash_29, undefined, t51348, uint32_t(3)); }))); (t51350 * (1.0 - (std::fabs((num(({ const Value t51349[] = {i_26239, Value(e2_26251)}; call(G.hash_29, undefined, t51349, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t51351[] = {i_26239, Value(e2_26251), Value(3.0)}; call(G.hash_29, undefined, t51351, uint32_t(3)); }))))), ({ const Value t51352[] = {(truthy(Jmod(e2_26251, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_26243, undefined, t51352, uint32_t(1)); }), Value(true)}; invoke(t51345, NM(215), SITE(32320), t51346, uint32_t(5)); }); });
} }
(void)({ const Value t51353 = P14_26241; ({ const Value t51354[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t51355[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_26243, undefined, t51355, uint32_t(1)); }), Value(true)}; invoke(t51353, NM(212), SITE(32321), t51354, uint32_t(6)); }); });
(void)({ const Value t51356 = P14_26241; ({ const Value t51357[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t51358[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_26243, undefined, t51358, uint32_t(1)); }), Value(true)}; invoke(t51356, NM(212), SITE(32322), t51357, uint32_t(6)); }); });
(void)({ const Value t51359 = P14_26241; ({ const Value t51360[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t51361[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_26243, undefined, t51361, uint32_t(1)); }), Value(true)}; invoke(t51359, NM(212), SITE(32323), t51360, uint32_t(6)); }); });
(void)({ const Value t51362 = P14_26241; ({ const Value t51363[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t51364 = K_26235; ({ const Value t51365[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t51364, NM(198), SITE(32324), t51365, uint32_t(2)); }); }), Value(true)}; invoke(t51362, NM(212), SITE(32325), t51363, uint32_t(6)); }); });
Value a2_26248 = ({ const Value t51366[] = {Value(1.15), Value(0.5), reach6_26246}; call(G.mix_26, undefined, t51366, uint32_t(3)); }); Value e_26249 = listed({Value(((-1.8) + (std::cos(num(a2_26248)) * 3.0))), Value((1.5 + (std::sin(num(a2_26248)) * 3.0)))}); Value q2_26250 = listed({({ Value t51368 = element(e_26249, 0.0); add(t51368, ({ const Value t51367[] = {Value(0.5), Value(2.0), reach6_26246}; call(G.mix_26, undefined, t51367, uint32_t(3)); })); }), Value(({ Value t51370 = element(e_26249, 1.0); (num(t51370) - num(({ const Value t51369[] = {Value(1.2), Value(2.2), reach6_26246}; call(G.mix_26, undefined, t51369, uint32_t(3)); }))); }))});
(void)({ const Value t51371 = P14_26241; ({ const Value t51372[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_26249, q2_26250})}), ({ const Value t51373[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_26243, undefined, t51373, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_26242))))}; invoke(t51371, NM(213), SITE(32326), t51372, uint32_t(3)); }); });
(void)({ const Value t51374 = P14_26241; ({ const Value t51375[] = {listed({listed({Value((num(element(q2_26250, 0.0)) - 0.5)), add(element(q2_26250, 1.0), Value(0.1))}), listed({Value((num(element(q2_26250, 0.0)) - 0.35)), Value((num(element(q2_26250, 1.0)) - 0.75))}), listed({add(element(q2_26250, 0.0), Value(0.5)), Value((num(element(q2_26250, 1.0)) - 0.8))}), listed({add(element(q2_26250, 0.0), Value(0.6)), element(q2_26250, 1.0)})}), ({ const Value t51376[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_26243, undefined, t51376, uint32_t(1)); })}; invoke(t51374, NM(211), SITE(32327), t51375, uint32_t(2)); }); });
if (full_26247) {
(void)({ const Value t51377 = P14_26241; ({ const Value t51378[] = {add(element(q2_26250, 0.0), Value(0.05)), add(element(q2_26250, 1.0), Value(0.05)), Value(0.4), ({ const Value t51379[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_26243, undefined, t51379, uint32_t(1)); }), Value(true)}; invoke(t51377, NM(215), SITE(32328), t51378, uint32_t(5)); }); });
}
(void)({ const Value t51380[] = {K_26235, P14_26241, Value(2.6), Value(0.8), Value(1.6), m3_26242, add(i_26239, Value(7.0)), Value(4.0)}; call(G.dusty_2611, undefined, t51380, uint32_t(8)); });
if (less(({ const Value t51381[] = {i_26239, Value(6.0)}; call(G.hash_29, undefined, t51381, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t51385 = (num(X_26238) - 6.2); f2979(K_26235, Value(t51385), Value((z_26240 - 0.1)), ({ Obj* t51382 = object(4); copyInto(t51382, ({ const Value t51383 = get(G.LOOKS2_2607, NM(1598), SITE(32329)); ({ const Value t51384[] = {Value(((num(i_26239) * 17.0) + 3.0))}; invoke(t51383, NM(70), SITE(32330), t51384, uint32_t(1)); }); })); t51382->put(NM(95), element(listed({TX(459), TX(752), TX(2125)}), Jmod(std::fabs(num(i_26239)), 3.0))); t51382->put(NM(96), Value(1.0)); t51382->put(NM(1), Value(double(i32(num(i_26239)) & i32(31.0)))); Value{t51382}; }), MISSING); });
}
return undefined;
}
Value w3052(const Call& c) { (void)c;  return Value(f3052(c[0], c[1], c[2], c[3], c[4])); }
// litAt 86405
Value f3062(double u_26338, Value mixc14_26320, Value day17_26327) { 
return ({ const Value t51707[] = {({ const Value t51708[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_26338)}; call(mixc14_26320, undefined, t51708, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_26327))))}; call(mixc14_26320, undefined, t51707, uint32_t(3)); });
}
// t 86723
Value f3088(Value q2_26535, Value K_26517) { 
return ({ const Value t52203 = K_26517; ({ const Value t52204[] = {({ const Value t52205 = K_26517; ({ const Value t52206[] = {({ const Value t52207 = get(K_26517, NM(154), SITE(32804)); ({ const Value t52208[] = {q2_26535}; invoke(t52207, NM(237), SITE(32805), t52208, uint32_t(1)); }); }), get(get(K_26517, NM(154), SITE(32806)), NM(63), SITE(32807)), Value(0.14)}; invoke(t52205, NM(199), SITE(32808), t52206, uint32_t(3)); }); })}; invoke(t52203, NM(198), SITE(32809), t52204, uint32_t(1)); }); });
}
// frontRow 87132
Value f3142(Value K0_26839, Value Q_26840, Value X_26841, double W8_26842) { 
double z_26843 = 60.0; double m3_26844 = ({ Value t52843 = get(K0_26839, NM(166), SITE(33263)); (num(t52843) / num(add(Value(z_26843), get(K0_26839, NM(257), SITE(33264))))); }); Value x_26845 = ({ const Value t52844 = K0_26839; ({ const Value t52845[] = {X_26841, Value(z_26843)}; invoke(t52844, NM(268), SITE(33265), t52845, uint32_t(2)); }); }); double r_26846 = (((W8_26842 / 2.0) + 9.0) * m3_26844);
(void)f2992(({ Obj* t52846 = object(4); copyInto(t52846, K0_26839); t52846->put(NM(1586), Value(true)); t52846->put(NM(212), ({ Obj* t52847 = object(3); copyInto(t52847, get(K0_26839, NM(212), SITE(33266))); t52847->put(NM(0), Value((num(x_26845) - r_26846))); t52847->put(NM(30), Value((2.0 * r_26846))); Value{t52847}; })); t52846->put(NM(272), add(x_26845, Value(r_26846))); Value{t52846}; }), Q_26840);
return undefined;
}
// strip4 88097
Value f3194(Value a2_27327, Value b_27328, double d0_27329, double d1_27330, Value col_27331, Value c2_27324, Value p_27325) { 
(void)({ const Value t53841 = c2_27324; invoke(t53841, NM(141), SITE(33853), nullptr, uint32_t(0)); });
(void)({ const Value t53842 = c2_27324; ({ Arr* t53843 = array(1); spread(t53843, ({ const Value t53844[] = {a2_27327, Value(0.02), Value(d0_27329)}; call(p_27325, undefined, t53844, uint32_t(3)); })); const Value t53843r = invoke(t53842, NM(148), SITE(33854), t53843->a, uint32_t(t53843->n)); keep(t53843); t53843r; }); });
(void)({ const Value t53845 = c2_27324; ({ Arr* t53846 = array(1); spread(t53846, ({ const Value t53847[] = {b_27328, Value(0.02), Value(d0_27329)}; call(p_27325, undefined, t53847, uint32_t(3)); })); const Value t53846r = invoke(t53845, NM(147), SITE(33855), t53846->a, uint32_t(t53846->n)); keep(t53846); t53846r; }); });
(void)({ const Value t53848 = c2_27324; ({ Arr* t53849 = array(1); spread(t53849, ({ const Value t53850[] = {b_27328, Value(0.02), Value(d1_27330)}; call(p_27325, undefined, t53850, uint32_t(3)); })); const Value t53849r = invoke(t53848, NM(147), SITE(33856), t53849->a, uint32_t(t53849->n)); keep(t53849); t53849r; }); });
(void)({ const Value t53851 = c2_27324; ({ Arr* t53852 = array(1); spread(t53852, ({ const Value t53853[] = {a2_27327, Value(0.02), Value(d1_27330)}; call(p_27325, undefined, t53853, uint32_t(3)); })); const Value t53852r = invoke(t53851, NM(147), SITE(33857), t53852->a, uint32_t(t53852->n)); keep(t53852); t53852r; }); });
(void)({ const Value t53854 = c2_27324; invoke(t53854, NM(146), SITE(33858), nullptr, uint32_t(0)); });
(void)({ const Value t53855 = col_27331; set(c2_27324, NM(49), t53855, SITE(33859)); t53855; });
(void)({ const Value t53856 = c2_27324; invoke(t53856, NM(143), SITE(33860), nullptr, uint32_t(0)); });
return undefined;
}
// function 90149
Value w3281(const Call& c) { (void)c;   const Value u_27949 = c.fn->held_()[0];  Value __27950 = c[0]; Value e_27951 = c[1]; 
double a2_27952 = ((M_PI * num(e_27951)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_27952) * 9.0) * num(u_27949)))), Value(((std::sin(a2_27952) * 9.2) * num(u_27949)))});
}
// rubble 90185
Value f3283(Value s2_27961, double flat__27962) { Globals& G = *now_; 
Value l_27963 = Value(array());
{ double i_27964 = 0.0;
for (; (i_27964 <= 7.0); (i_27964 = (i_27964 + 1.0))) {
{
double a2_27965 = (M_PI * (1.0 - (i_27964 / 7.0))); double r_27966 = (0.74 + (0.36 * num(({ const Value t55238[] = {s2_27961, Value(i_27964), Value(3.0)}; call(G.hash_29, undefined, t55238, uint32_t(3)); }))));
(void)({ const Value t55239 = l_27963; ({ const Value t55240[] = {listed({Value(((std::cos(a2_27965) * r_27966) * (0.8 + (0.4 * num(({ const Value t55241[] = {s2_27961, Value(20.0)}; call(G.hash_29, undefined, t55241, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_27965), 0.7) * r_27966) * flat__27962)))})}; invoke(t55239, NM(5), SITE(34723), t55240, uint32_t(1)); }); });
}
} }
return l_27963;
}
// function 92138
Value w3402(const Call& c) { (void)c;     Value e_28885 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_28885) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_28885) * 0.7))), Value(1.6)})});
}
// rails2 92219
Value f3411(Value K_28929, Value ahead2_28930) { Globals& G = *now_; if (missing(ahead2_28930)) ahead2_28930 = Value(false); 
const Value t57478 = K_28929; needObject(t57478); Value c2_28931 = get(t57478, NM(110), SITE(35890)); Value L2_28932 = get(t57478, NM(154), SITE(35891)); Value css11_28933 = get(t57478, NM(198), SITE(35892)); Value world_28934 = get(t57478, NM(101), SITE(35893)); Value PX_28935 = get(t57478, NM(268), SITE(35894)); Value PY_28936 = get(t57478, NM(269), SITE(35895)); Value f3_28937 = get(t57478, NM(166), SITE(35896)); Value dz_28938 = get(t57478, NM(257), SITE(35897)); Value time_28939 = get(t57478, NM(105), SITE(35898)); double z_28940 = G.FZ_2854; double m3_28941 = (num(f3_28937) / num(add(Value(z_28940), dz_28938))); double G15_28942 = 9.0; Value H6_28943 = get(G.METRO_238, NM(407), SITE(35899)); double a2_28944 = (std::floor(((num(get(K_28929, NM(99), SITE(35900))) - 14.0) / G15_28942)) - 1.0); double b_28945 = std::ceil((num(add(get(K_28929, NM(100), SITE(35901)), Value(14.0))) / G15_28942)); Value brick2_28947 = ({ const Value t57479[] = {K_28929}; call(G.near6_2075, undefined, t57479, uint32_t(1)); }); Value ink_28948 = ({ const Value t57480[] = {get(K_28929, NM(204), SITE(35902)), Value(0.5)}; call(css11_28933, undefined, t57480, uint32_t(2)); });
(void)({ const double t57481 = 0.8; set(c2_28931, NM(144), Value(t57481), SITE(35903)); t57481; });
{ double i_28953 = a2_28944;
for (; (i_28953 <= b_28945); (i_28953 = (i_28953 + 1.0))) {
{
double X_28954 = (i_28953 * G15_28942);
if (!f3412(Value((X_28954 + (G15_28942 / 2.0))), K_28929)) {
continue;
}
double s2_28955 = std::fabs(i_28953); Value P14_28956 = ({ const Value t57483[] = {K_28929, ({ const Value t57484[] = {Value(X_28954), Value(z_28940)}; call(PX_28935, undefined, t57484, uint32_t(2)); }), add(({ const Value t57485[] = {({ const Value t57486 = world_28934; ({ const Value t57487[] = {Value((X_28954 + (G15_28942 / 2.0)))}; invoke(t57486, NM(344), SITE(35904), t57487, uint32_t(1)); }); }), Value(z_28940)}; call(PY_28936, undefined, t57485, uint32_t(2)); }), Value(1.0)), Value(m3_28941), ink_28948}; call(G.pen6_2792, undefined, t57483, uint32_t(5)); }); Value wall4_28957 = ({ const Value t57488[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_28947, undefined, t57488, uint32_t(1)); });
if (!truthy(({ const Value t57489 = K_28929; ({ const Value t57490[] = {Value((X_28954 + (G15_28942 / 2.0))), Value(13.0)}; invoke(t57489, NM(277), SITE(35905), t57490, uint32_t(2)); }); }))) {
{
(void)({ const Value t57491 = P14_28956; ({ const Value t57492[] = {Value(0.0), Value((num(H6_28943) - 1.4)), Value(G15_28942), Value(2.4), ({ const Value t57493[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_28947, undefined, t57493, uint32_t(1)); })}; invoke(t57491, NM(212), SITE(35906), t57492, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t57494 = P14_28956; ({ const Value t57495[] = {Value(0.0), Value(0.0), Value(G15_28942), H6_28943, wall4_28957}; invoke(t57494, NM(212), SITE(35907), t57495, uint32_t(5)); }); });
(void)({ const Value t57496 = P14_28956; ({ const Value t57497[] = {({ const Value t57498 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t57499[] = {Value(function(w3414, "", 1, {Value(G15_28942)}, 2))}; invoke(t57498, NM(41), SITE(35908), t57499, uint32_t(1)); }); }), ({ const Value t57500[] = {K_28929, Value(0.1)}; call(G.shade7_2809, undefined, t57500, uint32_t(2)); }), Value(0.6)}; invoke(t57496, NM(213), SITE(35909), t57497, uint32_t(3)); }); });
Value u_28959 = f3413(1.0, s2_28955); Value arch4_28960 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G15_28942 / 2.0)), Value(4.7)}), listed({Value((G15_28942 - 1.2)), Value(4.6), Value((G15_28942 - 1.1)), Value(2.9)}), listed({Value((G15_28942 - 1.1)), Value(0.0)})});
(void)({ const Value t57501 = P14_28956; ({ const Value t57502[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G15_28942 / 2.0)), Value(5.1)}), listed({Value((G15_28942 - 0.9)), Value(5.0), Value((G15_28942 - 0.75)), Value(2.9)}), listed({Value((G15_28942 - 0.75)), Value(0.0)})}), ({ const Value t57503[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_28947, undefined, t57503, uint32_t(1)); })}; invoke(t57501, NM(461), SITE(35910), t57502, uint32_t(2)); }); });
(void)({ const Value t57504 = P14_28956; ({ const Value t57505[] = {arch4_28960, ({ const Value t57506[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_28947, undefined, t57506, uint32_t(1)); })}; invoke(t57504, NM(461), SITE(35911), t57505, uint32_t(2)); }); });
if (less(u_28959, Value(0.8), 0)) {
{
(void)({ const Value t57507 = P14_28956; ({ const Value t57508[] = {Value(1.2), Value(0.0), Value((G15_28942 - 2.4)), Value(2.7), ({ const Value t57509[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_28947, undefined, t57509, uint32_t(1)); })}; invoke(t57507, NM(212), SITE(35912), t57508, uint32_t(5)); }); });
(void)({ const Value t57510 = P14_28956; ({ const Value t57511[] = {Value(1.5), Value(0.8), Value(((G15_28942 - 3.0) * 0.55)), Value(1.5), ({ const Value t57512[] = {({ const Value t57513 = K_28929; ({ const Value t57514[] = {({ const Value t57515 = L2_28932; ({ const Value t57516[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t57515, NM(237), SITE(35913), t57516, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t57517[] = {K_28929}; call(G.eve3_2801, undefined, t57517, uint32_t(1)); }))) + 0.1))}; invoke(t57513, NM(199), SITE(35914), t57514, uint32_t(3)); }); })}; call(css11_28933, undefined, t57512, uint32_t(1)); })}; invoke(t57510, NM(212), SITE(35915), t57511, uint32_t(5)); }); });
(void)({ const Value t57518 = P14_28956; ({ const Value t57519[] = {Value((1.6 + ((G15_28942 - 3.0) * 0.6))), Value(0.0), Value(((G15_28942 - 3.0) * 0.34)), Value(2.1), ({ const Value t57520[] = {({ const Value t57521 = K_28929; ({ const Value t57522[] = {({ const Value t57523 = L2_28932; ({ const Value t57524[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t57523, NM(237), SITE(35916), t57524, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t57525[] = {K_28929}; call(G.eve3_2801, undefined, t57525, uint32_t(1)); }))) + 0.1))}; invoke(t57521, NM(199), SITE(35917), t57522, uint32_t(3)); }); })}; call(css11_28933, undefined, t57520, uint32_t(1)); })}; invoke(t57518, NM(212), SITE(35918), t57519, uint32_t(5)); }); });
(void)({ const Value t57526[] = {K_28929, P14_28956, Value((1.5 + ((G15_28942 - 3.0) * 0.58))), Value(2.3), Value(((G15_28942 - 3.0) * 0.4)), Value(0.8), ({ const Value t57527[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3413(2.0, s2_28955)}; call(G.pickOf2_2856, undefined, t57527, uint32_t(2)); }), ({ const Value t57528[] = {listed({TX(2203), TX(2204), TX(2204), TX(2242), TX(2204), TX(2204)}), Value(s2_28955)}; call(G.turnOf_2853, undefined, t57528, uint32_t(2)); })}; call(G.noren_2815, undefined, t57526, uint32_t(8)); });
(void)({ const Value t57529[] = {K_28929, P14_28956, Value(1.4), Value(2.75), Value((G15_28942 - 2.8)), Value(0.85), ({ const Value t57530[] = {listed({TX(2222), TX(2223), TX(2224), TX(2242), TX(2243), TX(2199)}), Value(s2_28955)}; call(G.turnOf_2853, undefined, t57530, uint32_t(2)); }), ({ const Value t57531[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3413(5.0, s2_28955)}; call(G.pickOf2_2856, undefined, t57531, uint32_t(2)); }), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2807, undefined, t57529, uint32_t(9)); });
{ double e_28963 = 0.0;
for (; (e_28963 < 4.0); (e_28963 = (e_28963 + 1.0))) {
(void)({ const Value t57533[] = {K_28929, P14_28956, Value((1.7 + (e_28963 * 1.85))), Value((2.4 - (0.1 * double(i32(e_28963) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_28963) & i32(1.0))) ? TX(26) : TX(2225)), ((e_28963 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_28963 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2814, undefined, t57533, uint32_t(9)); });
} }
if ((less(({ const Value t57534[] = {K_28929}; call(G.hourOf_2790, undefined, t57534, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t57535[] = {K_28929}; call(G.hourOf_2790, undefined, t57535, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_28964 = 0.0;
for (; (e_28964 < 3.0); (e_28964 = (e_28964 + 1.0))) {
if (less(f3413((10.0 + e_28964), s2_28955), Value(0.7), 0)) {
{
(void)({ const Value t57537 = P14_28956; ({ const Value t57538[] = {Value(((2.0 + (e_28964 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t57539[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_28947, undefined, t57539, uint32_t(1)); })}; invoke(t57537, NM(212), SITE(35919), t57538, uint32_t(5)); }); });
(void)({ const Value t57540 = K_28929; ({ const Value t57541[] = {Value(((X_28954 + 2.0) + (e_28964 * 2.0))), Value((z_28940 - 1.0)), ({ Obj* t57542 = object(3); copyInto(t57542, ({ const Value t57543 = K_28929; ({ const Value t57544[] = {Value(((s2_28955 * 7.0) + e_28964))}; invoke(t57543, NM(330), SITE(35920), t57544, uint32_t(1)); }); })); t57542->put(NM(95), (less(f3413((14.0 + e_28964), s2_28955), Value(0.5), 0) ? TX(856) : TX(51))); t57542->put(NM(96), Value((truthy(double(i32(e_28964) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t57542}; })}; invoke(t57540, NM(107), SITE(35921), t57541, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t57545[] = {K_28929}; call(G.eve3_2801, undefined, t57545, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t57546[] = {K_28929, P14_28956, Value(1.2), Value(0.0), Value((G15_28942 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2806, undefined, t57546, uint32_t(8)); });
}
}
} else {
if (less(u_28959, Value(0.9), 0)) {
{
{ double e_28965 = 0.0;
for (; (e_28965 < 3.0); (e_28965 = (e_28965 + 1.0))) {
if (truthy(get(K_28929, NM(1454), SITE(35922)))) { (void)({ const Value t57548 = P14_28956; ({ const Value t57549[] = {listed({listed({listed({Value((2.0 + (e_28965 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_28965 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_28965 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_28965 * 1.8))), Value(0.0)})})}), ({ const Value t57550[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_28947, undefined, t57550, uint32_t(1)); }), Value(1.2)}; invoke(t57548, NM(213), SITE(35923), t57549, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t57551 = P14_28956; ({ const Value t57552[] = {Value(1.3), Value(0.0), Value((G15_28942 - 2.6)), Value(2.6), ({ const Value t57553[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_28947, undefined, t57553, uint32_t(1)); })}; invoke(t57551, NM(212), SITE(35924), t57552, uint32_t(5)); }); });
(void)f3357(K_28929, P14_28956, Value(2.0), Value(s2_28955), MISSING);
(void)f3357(K_28929, P14_28956, Value(3.1), Value((s2_28955 + 1.0)), MISSING);
}
}
}
(void)({ const Value t57554 = P14_28956; ({ const Value t57555[] = {Value((-0.05)), Value((num(H6_28943) - 0.5)), Value((G15_28942 + 0.1)), Value(0.5), ({ const Value t57556[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_28947, undefined, t57556, uint32_t(1)); })}; invoke(t57554, NM(212), SITE(35925), t57555, uint32_t(5)); }); });
}
} }
Value run9_28949 = (truthy(ahead2_28930) ? Value(array()) : ({ Arr* t57557 = array(1); spread(t57557, ({ const Value t57558[] = {({ const Value t57561 = ({ const Value t57559 = listed({Value((num(get(K_28929, NM(99), SITE(35926))) - 60.0)), get(K_28929, NM(64), SITE(35927)), add(get(K_28929, NM(100), SITE(35928)), Value(60.0))}); ({ const Value t57560[] = {Value(function(w3415, "", 1, {K_28929}, 2))}; invoke(t57559, NM(41), SITE(35929), t57560, uint32_t(1)); }); }); ({ const Value t57562[] = {Value(function(w3416, "", 1, {}, 2))}; invoke(t57561, NM(4), SITE(35930), t57562, uint32_t(1)); }); })}; construct(global(NM(433), SITE(35931)), t57558, uint32_t(1)); })); Value{t57557}; }));
for (Walk t57563(run9_28949); t57563.next();) { Value t_28968 = t57563.now();
for (Walk t57564(listed({Value(0.0), Value(1.0)})); t57564.next();) { Value k_28969 = t57564.now();
{
Value A3_28970 = get(t_28968, NM(75), SITE(35932)); Value T4_28971 = f54(A3_28970, get(t_28968, NM(76), SITE(35933)), k_28969, time_28939);
if (!truthy(T4_28971)) {
continue;
}
const Value t57565 = T4_28971; needObject(t57565); Value dir_28972 = get(t57565, NM(96), SITE(35934)); Value X_28973 = get(t57565, NM(0), SITE(35935)); Value q2_28974 = get(t57565, NM(156), SITE(35936));
{ double e_28975 = 0.0;
for (; ({ double t57567 = e_28975; less(Value(t57567), get(G.METRO_238, NM(155), SITE(35937)), 0); }); (e_28975 = (e_28975 + 1.0))) {
{
Value Xc_28976 = add(X_28973, Value(({ double t57568 = (e_28975 + 0.5); (t57568 * num(get(G.METRO_238, NM(154), SITE(35938)))); }))); Value x_28977 = ({ const Value t57569[] = {Xc_28976, Value(((z_28940 + 1.0) + (num(k_28969) * 4.0)))}; call(PX_28935, undefined, t57569, uint32_t(2)); }); double mm_28978 = (num(f3_28937) / num(add(Value(((z_28940 + 1.0) + (num(k_28969) * 4.0))), dz_28938)));
if ((((less(x_28977, Value((num(get(get(K_28929, NM(212), SITE(35939)), NM(0), SITE(35940))) - (12.0 * mm_28978))), 0) || less(x_28977, add(get(K_28929, NM(272), SITE(35941)), Value((12.0 * mm_28978))), 1)) || less(Xc_28976, A3_28970, 0)) || less(Xc_28976, get(t_28968, NM(76), SITE(35942)), 1))) {
continue;
}
(void)({ Value t57575 = ({ const Value t57570[] = {add(add(({ const Value t57571 = world_28934; ({ const Value t57572[] = {Xc_28976}; invoke(t57571, NM(344), SITE(35943), t57572, uint32_t(1)); }); }), H6_28943), Value(0.5)), Value(((z_28940 + 1.0) + (num(k_28969) * 4.0)))}; call(PY_28936, undefined, t57570, uint32_t(2)); }); double t57576 = ((less(dir_28972, Value(0.0), 1) ? ({ double t57574 = e_28975; (t57574 == (num(get(G.METRO_238, NM(155), SITE(35945))) - 1.0)); }) : (e_28975 == 0.0)) ? 1.0 : ((less(dir_28972, Value(0.0), 1) ? (e_28975 == 0.0) : ({ double t57573 = e_28975; (t57573 == (num(get(G.METRO_238, NM(155), SITE(35944))) - 1.0)); })) ? (-1.0) : 0.0)); f3417(K_28929, x_28977, t57575, mm_28978, q2_28974, dir_28972, t57576, e_28975, undefined); });
}
} }
}
}
}
(void)({ const Value t57577 = c2_28931; invoke(t57577, NM(141), SITE(35946), nullptr, uint32_t(0)); });
bool p_28950 = false;
Value l_28951 = Value(array());
{ double X_28979 = (num(get(K_28929, NM(99), SITE(35947))) - 20.0);
for (; ({ double t57579 = X_28979; less(Value(t57579), add(get(K_28929, NM(100), SITE(35948)), Value(20.0)), 2); }); (void)(X_28979 = (X_28979 + 6.0))) {
(void)({ const Value t57580 = l_28951; ({ const Value t57581[] = {Value(X_28979)}; invoke(t57580, NM(5), SITE(35949), t57581, uint32_t(1)); }); });
} }
for (Walk t57582(listed({Value(1.2), Value(0.0)})); t57582.next();) { Value h4_28980 = t57582.now();
{
(void)(p_28950 = false);
(void)({ const Value t57583 = c2_28931; invoke(t57583, NM(141), SITE(35950), nullptr, uint32_t(0)); });
for (Walk t57584(l_28951); t57584.next();) { Value X_28981 = t57584.now();
{
if (!f3412(X_28981, K_28929)) {
{
(void)(p_28950 = false);
continue;
}
}
(void)({ const Value t57585 = c2_28931; const Value t57586 = element(t57585, (p_28950 ? TX(89) : TX(90))); ({ const Value t57587[] = {({ const Value t57588[] = {X_28981, Value(z_28940)}; call(PX_28935, undefined, t57588, uint32_t(2)); }), ({ const Value t57589[] = {add(add(({ const Value t57590 = world_28934; ({ const Value t57591[] = {X_28981}; invoke(t57590, NM(344), SITE(35951), t57591, uint32_t(1)); }); }), H6_28943), h4_28980), Value(z_28940)}; call(PY_28936, undefined, t57589, uint32_t(2)); })}; call(t57586, t57585, t57587, uint32_t(2)); }); });
(void)(p_28950 = true);
}
}
(void)({ const Value t57595 = ({ const Value t57593 = ({ const Value t57592[] = {K_28929}; call(G.near6_2075, undefined, t57592, uint32_t(1)); }); ({ const Value t57594[] = {(truthy(h4_28980) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t57593, undefined, t57594, uint32_t(1)); }); }); set(c2_28931, NM(140), t57595, SITE(35952)); t57595; });
(void)({ const double t57596 = (truthy(h4_28980) ? 1.4 : Jmax(2.0, (0.9 * m3_28941))); set(c2_28931, NM(144), Value(t57596), SITE(35953)); t57596; });
(void)({ const Value t57597 = c2_28931; invoke(t57597, NM(145), SITE(35954), nullptr, uint32_t(0)); });
}
}
{ double X_28982 = (std::ceil(((num(get(K_28929, NM(99), SITE(35955))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t57599 = X_28982; less(Value(t57599), add(get(K_28929, NM(100), SITE(35956)), Value(20.0)), 0); }); (void)(X_28982 = (X_28982 + 2.2))) {
if (f3412(Value(X_28982), K_28929)) {
{
(void)({ const Value t57600 = c2_28931; ({ const Value t57601[] = {({ const Value t57602[] = {Value(X_28982), Value(z_28940)}; call(PX_28935, undefined, t57602, uint32_t(2)); }), ({ const Value t57603[] = {add(({ const Value t57604 = world_28934; ({ const Value t57605[] = {Value(X_28982)}; invoke(t57604, NM(344), SITE(35957), t57605, uint32_t(1)); }); }), H6_28943), Value(z_28940)}; call(PY_28936, undefined, t57603, uint32_t(2)); })}; invoke(t57600, NM(148), SITE(35958), t57601, uint32_t(2)); }); });
(void)({ const Value t57606 = c2_28931; ({ const Value t57607[] = {({ const Value t57608[] = {Value(X_28982), Value(z_28940)}; call(PX_28935, undefined, t57608, uint32_t(2)); }), ({ const Value t57609[] = {add(add(({ const Value t57610 = world_28934; ({ const Value t57611[] = {Value(X_28982)}; invoke(t57610, NM(344), SITE(35959), t57611, uint32_t(1)); }); }), H6_28943), Value(1.2)), Value(z_28940)}; call(PY_28936, undefined, t57609, uint32_t(2)); })}; invoke(t57606, NM(147), SITE(35960), t57607, uint32_t(2)); }); });
}
}
} }
(void)({ const double t57612 = 0.8; set(c2_28931, NM(144), Value(t57612), SITE(35961)); t57612; });
(void)({ const Value t57616 = ({ const Value t57614 = ({ const Value t57613[] = {K_28929}; call(G.near6_2075, undefined, t57613, uint32_t(1)); }); ({ const Value t57615[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t57614, undefined, t57615, uint32_t(1)); }); }); set(c2_28931, NM(140), t57616, SITE(35962)); t57616; });
(void)({ const Value t57617 = c2_28931; invoke(t57617, NM(145), SITE(35963), nullptr, uint32_t(0)); });
if (truthy(ahead2_28930)) {
return undefined;
}
{ double X_28983 = (std::ceil(((num(get(K_28929, NM(99), SITE(35964))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t57619 = X_28983; less(Value(t57619), add(get(K_28929, NM(100), SITE(35965)), Value(30.0)), 0); }); (void)(X_28983 = (X_28983 + 36.0))) {
if (f3412(Value(X_28983), K_28929)) {
{
Value P14_28984 = ({ const Value t57620[] = {K_28929, ({ const Value t57621[] = {Value(X_28983), Value(z_28940)}; call(PX_28935, undefined, t57621, uint32_t(2)); }), ({ const Value t57622[] = {add(({ const Value t57623 = world_28934; ({ const Value t57624[] = {Value(X_28983)}; invoke(t57623, NM(344), SITE(35966), t57624, uint32_t(1)); }); }), H6_28943), Value(z_28940)}; call(PY_28936, undefined, t57622, uint32_t(2)); }), Value(m3_28941), ink_28948}; call(G.pen6_2792, undefined, t57620, uint32_t(5)); });
(void)({ const Value t57625 = P14_28984; ({ const Value t57626[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t57628 = ({ const Value t57627[] = {K_28929}; call(G.near6_2075, undefined, t57627, uint32_t(1)); }); ({ const Value t57629[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t57628, undefined, t57629, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_28941)))}; invoke(t57625, NM(213), SITE(35967), t57626, uint32_t(3)); }); });
if (f3412(Value((X_28983 + 36.0)), K_28929)) {
(void)({ const Value t57630 = P14_28984; ({ const Value t57631[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t57632[] = {get(K_28929, NM(204), SITE(35968)), Value(0.5)}; call(css11_28933, undefined, t57632, uint32_t(2)); }), Value(0.7)}; invoke(t57630, NM(213), SITE(35969), t57631, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// ok2 92364
Value f3422(double X_29039, Value K_29024) { Globals& G = *now_; 
Value q2_29040 = ({ const Value t57803[] = {K_29024, Value(X_29039)}; call(G.lookAt2_2858, undefined, t57803, uint32_t(2)); });
return ({ const Value t57809 = ({ const Value t57806 = q2_29040; !truthy(t57806) ? t57806 : ({ const Value t57804 = listed({TX(2193), TX(1890), TX(2192)}); ({ const Value t57805[] = {get(q2_29040, NM(70), SITE(36046))}; invoke(t57804, NM(249), SITE(36047), t57805, uint32_t(1)); }); }); }); !truthy(t57809) ? t57809 : ({ const Value t57807 = K_29024; ({ const Value t57808[] = {Value(X_29039), Value(14.0)}; invoke(t57807, NM(277), SITE(36048), t57808, uint32_t(2)); }); }); });
}
// function 93168
Value w3491(const Call& c) { (void)c;   const double a2_29523 = num(c.fn->held_()[0]); const double w_29518 = num(c.fn->held_()[1]);  Value __29527 = c[0]; Value k_29528 = c[1]; 
return listed({listed({Value((a2_29523 + 0.2)), Value((0.4 + (num(k_29528) * 0.4)))}), listed({Value(((a2_29523 + w_29518) - 0.2)), Value((0.4 + (num(k_29528) * 0.4)))})});
}
// function 93491
Value w3512(const Call& c) { (void)c;   const Value a2_29762 = c.fn->held_()[0];  Value __29763 = c[0]; Value e_29764 = c[1]; 
return listed({listed({Value(({ double t59919 = (num(a2_29762) - 15.0); (t59919 + (num(e_29764) * 5.0)); })), Value(0.7)}), listed({Value(({ double t59920 = (num(a2_29762) - 15.0); (t59920 + (num(e_29764) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_29764) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// steephouse 94398
Value f3526(Value K_29819, Value P14_29820, Value x_29821, Value k_29822, Value s2_29823) { Globals& G = *now_; 
Value f3_29824 = ({ const Value t60047[] = {K_29819}; call(G.near6_2075, undefined, t60047, uint32_t(1)); }); bool end_29825 = less(({ const Value t60048[] = {s2_29823, Value(3.0)}; call(G.hash_29, undefined, t60048, uint32_t(2)); }), Value(0.5), 0); bool white2_29826 = less(get(K_29819, NM(307), SITE(37146)), Value(0.45), 1); Value thatch_29827 = ({ const Value t60049[] = {(white2_29826 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_2921)}; call(f3_29824, undefined, t60049, uint32_t(1)); }); Value wood4_29828 = ({ const Value t60050[] = {element(G.WOOD4_2895, 1.0)}; call(f3_29824, undefined, t60050, uint32_t(1)); }); double w_29829 = ((end_29825 ? 10.0 : 18.0) * num(k_29822)); double h4_29830 = (3.0 * num(k_29822)); double R3_29831 = (10.5 * num(k_29822));
(void)({ const Value t60051 = P14_29820; ({ const Value t60052[] = {Value((num(x_29821) - (w_29829 / 2.0))), Value(0.0), Value(w_29829), Value(h4_29830), ({ const Value t60053[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_29824, undefined, t60053, uint32_t(1)); })}; invoke(t60051, NM(212), SITE(37147), t60052, uint32_t(5)); }); });
(void)({ const Value t60054[] = {K_29819, P14_29820, Value((num(x_29821) - (w_29829 * 0.42))), Value((0.5 * num(k_29822))), Value((w_29829 * 0.36)), Value((1.9 * num(k_29822))), wood4_29828, s2_29823}; call(G.lattice2_2899, undefined, t60054, uint32_t(8)); });
(void)({ const Value t60055[] = {K_29819, P14_29820, add(x_29821, Value((w_29829 * 0.04))), Value((0.5 * num(k_29822))), Value((w_29829 * 0.36)), Value((1.9 * num(k_29822))), Value(5.0), add(s2_29823, Value(1.0)), wood4_29828}; call(G.shoji_2898, undefined, t60055, uint32_t(9)); });
if (end_29825) {
{
double e_29832 = ((w_29829 / 2.0) + (1.1 * num(k_29822)));
(void)({ const Value t60056 = P14_29820; ({ const Value t60057[] = {listed({listed({Value((num(x_29821) - e_29832)), Value((h4_29830 - (0.5 * num(k_29822))))}), listed({x_29821, Value(((h4_29830 + R3_29831) + (0.6 * num(k_29822))))}), listed({add(x_29821, Value(e_29832)), Value((h4_29830 - (0.5 * num(k_29822))))})}), thatch_29827}; invoke(t60056, NM(211), SITE(37148), t60057, uint32_t(2)); }); });
(void)({ const Value t60058 = P14_29820; ({ const Value t60059[] = {listed({listed({Value(({ double t60060 = (num(x_29821) - e_29832); (t60060 + (1.5 * num(k_29822))); })), Value((h4_29830 - (0.2 * num(k_29822))))}), listed({x_29821, Value(((h4_29830 + R3_29831) - (1.8 * num(k_29822))))}), listed({Value(({ Value t60061 = add(x_29821, Value(e_29832)); (num(t60061) - (1.5 * num(k_29822))); })), Value((h4_29830 - (0.2 * num(k_29822))))})}), ({ const Value t60062[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_29824, undefined, t60062, uint32_t(1)); })}; invoke(t60058, NM(211), SITE(37149), t60059, uint32_t(2)); }); });
for (Walk t60063(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t60063.next();) { const Value t60064 = listOf(t60063.now()); Value y_29833 = element(t60064, 0.0); Value n3_29834 = element(t60064, 1.0);
{ double q2_29835 = 0.0;
for (; less(Value(q2_29835), n3_29834, 0); (q2_29835 = (q2_29835 + 1.0))) {
(void)({ const Value t60066[] = {K_29819, P14_29820, ({ Value t60068 = add(x_29821, Value(((({ double t60067 = q2_29835; (t60067 - (num(n3_29834) / 2.0)); }) * 1.9) * num(k_29822)))); add(t60068, Value((0.15 * num(k_29822)))); }), Value((h4_29830 + (num(y_29833) * num(k_29822)))), Value((1.6 * num(k_29822))), Value((1.5 * num(k_29822))), Value(3.0), ({ Value t60069 = add(s2_29823, y_29833); add(t60069, Value(q2_29835)); }), wood4_29828}; call(G.shoji_2898, undefined, t60066, uint32_t(9)); });
} }
}
}
} else {
{
double e_29836 = ((w_29829 / 2.0) + (0.9 * num(k_29822)));
(void)({ const Value t60070 = P14_29820; ({ const Value t60071[] = {listed({listed({Value((num(x_29821) - e_29836)), Value((h4_29830 - (0.5 * num(k_29822))))}), listed({Value(({ double t60072 = (num(x_29821) - e_29836); (t60072 + (0.7 * num(k_29822))); })), Value((h4_29830 + R3_29831))}), listed({Value(({ Value t60073 = add(x_29821, Value(e_29836)); (num(t60073) - (0.7 * num(k_29822))); })), Value((h4_29830 + R3_29831))}), listed({add(x_29821, Value(e_29836)), Value((h4_29830 - (0.5 * num(k_29822))))})}), thatch_29827}; invoke(t60070, NM(211), SITE(37150), t60071, uint32_t(2)); }); });
if (!white2_29826) {
(void)({ const Value t60074 = P14_29820; ({ const Value t60075[] = {({ const Value t60076 = global(NM(136), SITE(37151)); ({ const Value t60077[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3527, "", 2, {x_29821, Value(e_29836), Value(h4_29830), Value(R3_29831)}, 2))}; invoke(t60076, NM(80), SITE(37152), t60077, uint32_t(2)); }); }), ({ const Value t60078[] = {K_29819, Value(0.1)}; call(G.shade7_2809, undefined, t60078, uint32_t(2)); }), Value(0.8)}; invoke(t60074, NM(213), SITE(37153), t60075, uint32_t(3)); }); });
}
(void)({ const Value t60079 = P14_29820; ({ const Value t60080[] = {Value(({ double t60081 = (num(x_29821) - e_29836); (t60081 + (0.5 * num(k_29822))); })), Value(((h4_29830 + R3_29831) - (0.2 * num(k_29822)))), Value(((2.0 * e_29836) - num(k_29822))), Value((0.7 * num(k_29822))), ({ const Value t60082[] = {(white2_29826 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_29824, undefined, t60082, uint32_t(1)); })}; invoke(t60079, NM(212), SITE(37154), t60080, uint32_t(5)); }); });
}
}
if (less(({ const Value t60083[] = {K_29819}; call(G.eve3_2801, undefined, t60083, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60084[] = {K_29819, ({ const Value t60085 = P14_29820; ({ const Value t60086[] = {x_29821}; invoke(t60085, NM(90), SITE(37155), t60086, uint32_t(1)); }); }), ({ const Value t60087 = P14_29820; ({ const Value t60088[] = {Value(1.6)}; invoke(t60087, NM(207), SITE(37156), t60088, uint32_t(1)); }); }), Value(({ double t60089 = (6.0 * num(k_29822)); (t60089 * num(get(P14_29820, NM(200), SITE(37157)))); })), G.WARM21_2782, Value((0.4 * num(({ const Value t60090[] = {K_29819}; call(G.eve3_2801, undefined, t60090, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t60084, uint32_t(6)); });
}
return undefined;
}
// one7 94755
Value f3542(double X2_29979, double s3_29980, bool still11_29971, Value u_29972, Value look7_29967, bool dress7_29958, Value t_29953, Value K_29952, double z_29975, Value d_29957, double dir_29970) { Globals& G = *now_; 
Value w_29981 = (still11_29971 ? ({ 0.0; undefined; }) : ({ Value t60422 = ({ const Value t60420[] = {u_29972}; call(G.step3_2950, undefined, t60420, uint32_t(1)); }); add(t60422, Value((num(({ const Value t60421[] = {Value(s3_29980), Value(79.0)}; call(G.hash_29, undefined, t60421, uint32_t(2)); })) * 3.0))); })); bool town2_29982 = ((equal(look7_29967, TX(2276)) || equal(look7_29967, TX(145))) || equal(look7_29967, TX(2192)));
if (((town2_29982 && dress7_29958) && ({ Value t60424 = ({ const Value t60423[] = {Value(s3_29980), Value(80.0)}; call(G.hash_29, undefined, t60423, uint32_t(2)); }); less(t60424, Value(((equal(look7_29967, TX(145)) && less(t_29953, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t60429 = ({ const Value t60425[] = {Value(s3_29980), Value(997.0)}; call(G.mod2_2855, undefined, t60425, uint32_t(2)); }); f3539(K_29952, Value(X2_29979), Value(z_29975), t60429, made(SHAPE(560), {Value((equal(look7_29967, TX(145)) || less(({ const Value t60426 = G.WHEN_2794; ({ const Value t60427[] = {d_29957}; invoke(t60426, NM(1640), SITE(37353), t60427, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_29970), w_29981, Value(0.94), Value((less(({ const Value t60428[] = {Value(s3_29980), Value(81.0)}; call(G.hash_29, undefined, t60428, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_29983 = (((equal(look7_29967, TX(308)) || equal(look7_29967, TX(2191))) || equal(look7_29967, TX(1895))) && less(({ const Value t60430[] = {Value(s3_29980), Value(82.0)}; call(G.hash_29, undefined, t60430, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t60431 = K_29952; ({ const Value t60432[] = {Value(X2_29979), Value(z_29975), ({ Obj* t60433 = object(7); copyInto(t60433, ({ const Value t60434 = K_29952; ({ const Value t60435[] = {({ const Value t60436[] = {Value(s3_29980), Value(9973.0)}; call(G.mod2_2855, undefined, t60436, uint32_t(2)); })}; invoke(t60434, NM(330), SITE(37354), t60435, uint32_t(1)); }); })); t60433->put(NM(96), Value(dir_29970)); t60433->put(NM(93), w_29981); t60433->put(NM(95), (still11_29971 ? (less(({ const Value t60437[] = {Value(s3_29980), Value(83.0)}; call(G.hash_29, undefined, t60437, uint32_t(2)); }), Value(0.6), 0) ? TX(49) : TX(51)) : ({ 0.0; undefined; }))); t60433->put(NM(117), Value((0.95 + (0.08 * num(({ const Value t60438[] = {Value(s3_29980), Value(84.0)}; call(G.hash_29, undefined, t60438, uint32_t(2)); })))))); t60433->put(NM(10), (less(({ const Value t60439[] = {Value(s3_29980), Value(85.0)}; call(G.hash_29, undefined, t60439, uint32_t(2)); }), Value(0.3), 0) ? TX(62) : ({ 0.0; undefined; }))); copyInto(t60433, (suit2_29983 ? made(SHAPE(158), {((less(d_29957, Value(150.0), 1) && less(d_29957, Value(272.0), 0)) ? TX(2342) : TX(2343)), TX(2344), ({ 0.0; undefined; })}) : Value(object()))); Value{t60433}; })}; invoke(t60431, NM(107), SITE(37355), t60432, uint32_t(3)); }); });
return undefined;
}
// over16 95937
Value f3547(Value K_30026, Value n3_30027, Value z_30028, Value i0_30029, Value N8_30030, Value x02_30031, Value dx_30032, Value SP_30033, Value Y_30034) { Globals& G = *now_; 
Value A3_30035 = ({ Value t60579 = get(K_30026, NM(351), SITE(37447)); element(t60579, get(K_30026, NM(352), SITE(37448))); }); Value B12_30036 = ({ Value t60580 = get(K_30026, NM(351), SITE(37449)); element(t60580, get(K_30026, NM(354), SITE(37450))); });
(void)({ const Value t60581[] = {Value(function(w3549, "", 0, {z_30028, K_30026, n3_30027, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034, A3_30035, B12_30036}, 2))}; call(G.plain_321, undefined, t60581, uint32_t(1)); });
(void)f3445(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
if (truthy(({ const Value t60582 = f3548(TX(1976), A3_30035, B12_30036); !truthy(t60582) ? t60582 : Value(((equal(z_30028, Value(3600.0)) || equal(z_30028, Value(1800.0))) || equal(z_30028, Value(480.0)))); }))) {
(void)f3320(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
}
return undefined;
}
Value w3547(const Call& c) { (void)c;  return Value(f3547(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// moveTo 97061
Value w3555(const Call& c) { (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_30080 = c[0]; Value y_30081 = c[1]; 
(void)(cur_30047->v = null);
(void)f3552(self, x_30080, y_30081, undefined, cur_30047, subs_30046, M7_30045);
(void)({ const Value t60643 = get(own8_30044, NM(148), SITE(37481)); ({ const Value t60644[] = {self, x_30080, y_30081}; invoke(t60643, NM(280), SITE(37482), t60644, uint32_t(3)); }); });
return undefined;
}
// bezierCurveTo 97084
Value w3560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_30093 = c[0]; Value b_30094 = c[1]; Value d_30095 = c[2]; Value e_30096 = c[3]; Value x_30097 = c[4]; Value y_30098 = c[5]; 
Value o_30099 = ({ Value t60669; t60669 = ({ const Value t60670 = cur_30047->v; if (t60670.none()) goto L60668; element(t60670, (num(lengthOf(cur_30047->v, SITE(37495))) - 1.0)); }); L60668: t60669; });
if (truthy(o_30099)) {
{
Value m3_30100 = f3551(self, a2_30093, b_30094, M7_30045); Value q2_30101 = f3551(self, d_30095, e_30096, M7_30045); Value z_30102 = f3551(self, x_30097, y_30098, M7_30045);
if (({ Value t60671 = lengthOf(cur_30047->v, SITE(37496)); less(t60671, Value(G.MOST9_3030), 0); })) {
for (Walk t60672(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t60672.next();) { Value t_30103 = t60672.now();
(void)({ const Value t60673 = cur_30047->v; ({ const Value t60674[] = {({ const Value t60675 = listed({Value(0.0), Value(1.0)}); ({ const Value t60676[] = {Value(function(w3561, "", 1, {t_30103, o_30099, m3_30100, q2_30101, z_30102}, 2))}; invoke(t60675, NM(41), SITE(37497), t60676, uint32_t(1)); }); })}; invoke(t60673, NM(5), SITE(37498), t60674, uint32_t(1)); }); });
}
} else {
(void)({ const double t60677 = 1.0; set(cur_30047->v, NM(1562), Value(t60677), SITE(37499)); t60677; });
}
(void)({ const double t60678 = 1.0; set(cur_30047->v, NM(40), Value(t60678), SITE(37500)); t60678; });
}
} else {
(void)f3552(self, x_30097, y_30098, Value(1.0), cur_30047, subs_30046, M7_30045);
}
(void)({ const Value t60679 = get(own8_30044, NM(340), SITE(37501)); ({ const Value t60680[] = {self, a2_30093, b_30094, d_30095, e_30096, x_30097, y_30098}; invoke(t60679, NM(280), SITE(37502), t60680, uint32_t(7)); }); });
return undefined;
}
// bend3 98628
double f3668(Value z_30924, double turn4_30917) { Globals& G = *now_; 
return (less(z_30924, Value(60.0), 1) ? (((turn4_30917 * 9.0) * std::sin((std::log(num(z_30924)) * 3.4))) * num(({ const Value t61817[] = {z_30924, Value(60.0), Value(140.0)}; call(G.ease_28, undefined, t61817, uint32_t(3)); }))) : 0.0);
}
// h4 98711
Value f3685(double e_31024, double n3_30991) { Globals& G = *now_; 
return ({ const Value t61931[] = {Value(411.0), Value(n3_30991), Value(e_31024)}; call(G.hash_29, undefined, t61931, uint32_t(3)); });
}
// crane2 99724
Value f3701(Value K_31110, Value X_31111, double d_31112) { Globals& G = *now_; 
Value c2_31113 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_31114 = ({ const Value t62086[] = {c2_31113, Value(0.84)}; call(G.dim5_3127, undefined, t62086, uint32_t(2)); });
for (Walk t62087(listed({Value(0.0), Value(16.0)})); t62087.next();) { Value e_31115 = t62087.now();
{
(void)({ const Value t62088 = K_31110; ({ const Value t62089[] = {add(X_31111, e_31115), add(add(X_31111, e_31115), Value(1.2)), Value(d_31112), Value((d_31112 + 1.2)), Value(0.0), Value(30.0), c2_31113}; invoke(t62088, NM(212), SITE(38210), t62089, uint32_t(7)); }); });
(void)({ const Value t62090 = K_31110; ({ const Value t62091[] = {add(X_31111, e_31115), add(add(X_31111, e_31115), Value(1.2)), Value((d_31112 + 16.0)), Value((d_31112 + 17.2)), Value(0.0), Value(30.0), c22_31114}; invoke(t62090, NM(212), SITE(38211), t62091, uint32_t(7)); }); });
(void)({ const Value t62092 = K_31110; ({ const Value t62093[] = {Value((num(add(X_31111, e_31115)) - 0.4)), add(add(X_31111, e_31115), Value(1.6)), Value((d_31112 - 0.6)), Value((d_31112 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3128, NM(189), SITE(38212))}; invoke(t62092, NM(212), SITE(38213), t62093, uint32_t(7)); }); });
}
}
(void)({ const Value t62094 = K_31110; ({ const Value t62095[] = {X_31111, add(X_31111, Value(17.2)), Value(10.0), Value(11.4), Value(d_31112), c2_31113}; invoke(t62094, NM(317), SITE(38214), t62095, uint32_t(6)); }); });
(void)({ const Value t62096 = K_31110; ({ const Value t62097[] = {X_31111, add(X_31111, Value(17.2)), Value(28.6), Value(30.4), Value(d_31112), c2_31113}; invoke(t62096, NM(317), SITE(38215), t62097, uint32_t(6)); }); });
(void)({ const Value t62098 = K_31110; ({ const Value t62099[] = {add(X_31111, Value(1.2)), Value(11.4), Value((d_31112 + 0.1)), add(X_31111, Value(16.0)), Value(28.0), Value((d_31112 + 0.1)), Value(0.5), c22_31114}; invoke(t62098, NM(550), SITE(38216), t62099, uint32_t(8)); }); });
(void)({ const Value t62100 = K_31110; ({ const Value t62101[] = {add(X_31111, Value(6.6)), add(X_31111, Value(8.0)), Value((d_31112 - 6.0)), Value((d_31112 + 34.0)), Value(30.4), Value(32.0), c2_31113}; invoke(t62100, NM(212), SITE(38217), t62101, uint32_t(7)); }); });
(void)({ const Value t62102 = K_31110; ({ const Value t62103[] = {add(X_31111, Value(9.2)), add(X_31111, Value(10.6)), Value((d_31112 - 6.0)), Value((d_31112 + 34.0)), Value(30.4), Value(32.0), c2_31113}; invoke(t62102, NM(212), SITE(38218), t62103, uint32_t(7)); }); });
(void)({ const Value t62104 = K_31110; ({ const Value t62105[] = {add(X_31111, Value(7.0)), Value(32.0), Value(d_31112), add(X_31111, Value(8.4)), Value(42.0), Value((d_31112 + 8.0)), Value(0.5), c22_31114}; invoke(t62104, NM(550), SITE(38219), t62105, uint32_t(8)); }); });
(void)({ const Value t62106 = K_31110; ({ const Value t62107[] = {add(X_31111, Value(6.8)), add(X_31111, Value(10.4)), Value((d_31112 + 2.0)), Value((d_31112 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3128, NM(307), SITE(38220))}; invoke(t62106, NM(212), SITE(38221), t62107, uint32_t(7)); }); });
(void)({ const Value t62108 = K_31110; ({ const Value t62109[] = {add(X_31111, Value(7.2)), add(X_31111, Value(10.0)), Value(27.6), Value(28.8), Value((d_31112 + 1.96)), get(G.C2_3128, NM(236), SITE(38222))}; invoke(t62108, NM(317), SITE(38223), t62109, uint32_t(6)); }); });
(void)({ const Value t62110 = K_31110; ({ const Value t62111[] = {add(X_31111, Value(8.0)), add(X_31111, Value(8.4)), Value(41.6), Value(42.0), Value((d_31112 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t62110, NM(317), SITE(38224), t62111, uint32_t(7)); }); });
{ double i_31116 = 0.0;
for (; (i_31116 < 3.0); (i_31116 = (i_31116 + 1.0))) {
(void)({ const Value t62113 = K_31110; ({ const Value t62114[] = {add(X_31111, Value(2.4)), Value((d_31112 + 3.0)), Value((i_31116 * 2.6)), ({ const Value t62115 = K_31110; ({ const Value t62116[] = {G.BOXES2_3130}; invoke(t62115, NM(899), SITE(38225), t62116, uint32_t(1)); }); })}; invoke(t62113, NM(1668), SITE(38226), t62114, uint32_t(4)); }); });
} }
return undefined;
}
// ground2 100090
Value f3746(Value sc_31385, Value L2_31386, Value i_31387, Value at14_31388, Value out8_31389) { Globals& G = *now_; 
Value T4_31390 = ({ const Value t62477[] = {sc_31385, L2_31386, at14_31388, out8_31389}; call(G.tools_3172, undefined, t62477, uint32_t(4)); }); const Value t62478 = T4_31390; needObject(t62478); Value a2_31391 = get(t62478, NM(75), SITE(38369)); Value flat9_31392 = get(t62478, NM(618), SITE(38370)); Value box10_31393 = get(t62478, NM(212), SITE(38371)); Value S03_31394 = get(out8_31389, NM(64), SITE(38372)); Value S110_31395 = ({ Value t62479 = get(out8_31389, NM(64), SITE(38373)); add(t62479, get(out8_31389, NM(11), SITE(38374))); }); bool fuel2_31396 = equal(get(i_31387, NM(9), SITE(38375)), TX(17));
Value C4_31401 = get(({ const Value t62480 = sc_31385; ({ const Value t62481[] = {get(i_31387, NM(64), SITE(38376)), Value(36.0), ({ const Value t62482 = sc_31385; ({ const Value t62483[] = {get(i_31387, NM(64), SITE(38377)), Value(36.0)}; invoke(t62482, NM(272), SITE(38378), t62483, uint32_t(2)); }); }), Value(1.0)}; invoke(t62480, NM(1670), SITE(38379), t62481, uint32_t(4)); }); }), NM(110), SITE(38380));
Value was_31402 = null;
{ double s2_31419 = Jmax(num(S03_31394), ({ Value t62485 = get(i_31387, NM(64), SITE(38381)); (num(t62485) - num(get(G.STOP_553, NM(80), SITE(38382)))); }));
for (; ({ double t62487 = s2_31419; (t62487 <= Jmin(num(S110_31395), num(({ Value t62486 = get(i_31387, NM(64), SITE(38383)); add(t62486, get(G.STOP_553, NM(80), SITE(38384))); })))); }); (void)(s2_31419 = (s2_31419 + 5.0))) {
{
Value v_31420 = f3750(s2_31419, i_31387, sc_31385, out8_31389); bool on13_31421 = (({ Value t62488 = element(v_31420, 1.0); (num(t62488) - num(element(v_31420, 0.0))); }) > 0.5);
if (truthy(({ const Value t62490 = was_31402; !truthy(t62490) ? t62490 : ({ const bool t62489 = on13_31421; t62489 ? Value(t62489) : get(was_31402, NM(81), SITE(38385)); }); }))) {
{
const Value t62491 = listOf(get(was_31402, NM(150), SITE(38386))); Value x02_31422 = element(t62491, 0.0); Value y02_31423 = element(t62491, 1.0); const Value t62492 = listOf(v_31420); Value x12_31424 = element(t62492, 0.0); Value y12_31425 = element(t62492, 1.0); Value g_31426 = ({ const Value t62493 = sc_31385; ({ const Value t62494[] = {listed({Value((num(element(C4_31401, 0.0)) * 0.95)), Value((num(element(C4_31401, 1.0)) * 0.95)), Value((num(element(C4_31401, 2.0)) * 0.95))})}; invoke(t62493, NM(253), SITE(38387), t62494, uint32_t(1)); }); }); double h4_31427 = 0.13;
(void)({ const Value t62495 = L2_31386; ({ const Value t62496[] = {({ const Value t62497[] = {get(was_31402, NM(64), SITE(38388)), x02_31422, Value(h4_31427)}; call(a2_31391, undefined, t62497, uint32_t(3)); }), ({ const Value t62498[] = {get(was_31402, NM(64), SITE(38389)), y02_31423, Value(h4_31427)}; call(a2_31391, undefined, t62498, uint32_t(3)); }), ({ const Value t62499[] = {Value(s2_31419), y12_31425, Value(h4_31427)}; call(a2_31391, undefined, t62499, uint32_t(3)); }), ({ const Value t62500[] = {Value(s2_31419), x12_31424, Value(h4_31427)}; call(a2_31391, undefined, t62500, uint32_t(3)); }), g_31426, Value(0.0), listed({Value((({ Value t62501 = get(was_31402, NM(64), SITE(38390)); (num(t62501) - num(get(i_31387, NM(64), SITE(38391)))); }) + 500.0)), add(Value(30.0), x02_31422)}), listed({Value((({ Value t62502 = get(was_31402, NM(64), SITE(38392)); (num(t62502) - num(get(i_31387, NM(64), SITE(38393)))); }) + 500.0)), add(Value(30.0), y02_31423)}), listed({Value((({ double t62503 = s2_31419; (t62503 - num(get(i_31387, NM(64), SITE(38394)))); }) + 500.0)), add(Value(30.0), y12_31425)}), listed({Value((({ double t62504 = s2_31419; (t62504 - num(get(i_31387, NM(64), SITE(38395)))); }) + 500.0)), add(Value(30.0), x12_31424)})}; invoke(t62495, NM(1605), SITE(38396), t62496, uint32_t(10)); }); });
for (Walk t62505(listed({listed({x02_31422, x12_31424, Value(1.0)}), listed({y02_31423, y12_31425, Value((-1.0))})})); t62505.next();) { const Value t62506 = listOf(t62505.now()); Value p_31428 = element(t62506, 0.0); Value q2_31429 = element(t62506, 1.0); Value e_31430 = element(t62506, 2.0);
{
(void)({ const Value t62507 = L2_31386; ({ const Value t62508[] = {({ const Value t62509[] = {get(was_31402, NM(64), SITE(38397)), p_31428, Value(0.0)}; call(a2_31391, undefined, t62509, uint32_t(3)); }), ({ const Value t62510[] = {Value(s2_31419), q2_31429, Value(0.0)}; call(a2_31391, undefined, t62510, uint32_t(3)); }), ({ const Value t62511[] = {Value(s2_31419), q2_31429, Value((h4_31427 + 0.01))}; call(a2_31391, undefined, t62511, uint32_t(3)); }), ({ const Value t62512[] = {get(was_31402, NM(64), SITE(38398)), p_31428, Value((h4_31427 + 0.01))}; call(a2_31391, undefined, t62512, uint32_t(3)); }), listed({Value((num(element(G.KERB3_3158, 0.0)) * 0.8)), Value((num(element(G.KERB3_3158, 1.0)) * 0.8)), Value((num(element(G.KERB3_3158, 2.0)) * 0.8))}), Value(3.0)}; invoke(t62507, NM(1605), SITE(38399), t62508, uint32_t(6)); }); });
(void)({ const Value t62513 = L2_31386; ({ const Value t62514[] = {({ const Value t62515[] = {get(was_31402, NM(64), SITE(38400)), p_31428, Value((h4_31427 + 0.012))}; call(a2_31391, undefined, t62515, uint32_t(3)); }), ({ const Value t62516[] = {get(was_31402, NM(64), SITE(38401)), add(p_31428, Value((num(e_31430) * 0.16))), Value((h4_31427 + 0.012))}; call(a2_31391, undefined, t62516, uint32_t(3)); }), ({ const Value t62517[] = {Value(s2_31419), add(q2_31429, Value((num(e_31430) * 0.16))), Value((h4_31427 + 0.012))}; call(a2_31391, undefined, t62517, uint32_t(3)); }), ({ const Value t62518[] = {Value(s2_31419), q2_31429, Value((h4_31427 + 0.012))}; call(a2_31391, undefined, t62518, uint32_t(3)); }), G.KERB3_3158, Value(3.0)}; invoke(t62513, NM(1605), SITE(38402), t62514, uint32_t(6)); }); });
}
}
}
}
(void)(was_31402 = made(SHAPE(582), {Value(s2_31419), v_31420, Value(on13_31421)}));
}
} }
(void)({ double t62521 = (({ Value t62519 = get(i_31387, NM(64), SITE(38403)); (num(t62519) - num(get(G.STOP_553, NM(80), SITE(38404)))); }) - 28.0); Value t62522 = add(({ Value t62520 = get(i_31387, NM(64), SITE(38405)); add(t62520, get(G.STOP_553, NM(80), SITE(38406))); }), Value(28.0)); f3749(t62521, t62522, Value(function(w3751, "", 1, {i_31387, sc_31385, out8_31389}, 2)), 0.08, undefined, S03_31394, S110_31395, flat9_31392); });
for (Walk t62523(listed({Value((-1.0)), Value(1.0)})); t62523.next();) { Value e_31433 = t62523.now();
{ double q2_31434 = 104.0;
for (; ({ double t62525 = q2_31434; less(Value(t62525), add(get(G.STOP_553, NM(80), SITE(38407)), Value(20.0)), 0); }); (void)(q2_31434 = (q2_31434 + 6.0))) {
{
Value s2_31435 = ({ Value t62526 = get(i_31387, NM(64), SITE(38408)); add(t62526, Value((num(e_31433) * q2_31434))); });
if (((f3748(s2_31435, S03_31394, S110_31395) && ({ double t62529 = (({ Value t62528 = ({ const Value t62527[] = {Value(q2_31434)}; call(G.slip_554, undefined, t62527, uint32_t(1)); }); (num(t62528) * num(get(G.YARD_862, NM(748), SITE(38409)))); }) - 1.75); less(Value(t62529), add(f3747(s2_31435, sc_31385, out8_31389), Value(1.0)), 0); })) && ({ double t62533 = ({ Value t62532 = ({ const Value t62530[] = {i_31387, s2_31435}; call(G.tar4_3168, undefined, t62530, uint32_t(2)); }); Jmin(num(t62532), num(({ const Value t62531[] = {i_31387, add(s2_31435, Value(3.0))}; call(G.tar4_3168, undefined, t62531, uint32_t(2)); }))); }); less(Value(t62533), add(f3747(s2_31435, sc_31385, out8_31389), Value(0.25)), 1); }))) {
(void)({ const Value t62534[] = {s2_31435, add(s2_31435, Value(3.0)), Value((num(f3747(s2_31435, sc_31385, out8_31389)) - 0.1)), add(f3747(s2_31435, sc_31385, out8_31389), Value(0.22)), G.WHITE25_3157}; call(flat9_31392, undefined, t62534, uint32_t(5)); });
}
}
} }
}
for (Walk t62535((fuel2_31396 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t62535.next();) { Value o_31436 = t62535.now();
{ double q2_31437 = (-58.0);
for (; (q2_31437 < 58.0); (void)(q2_31437 = (q2_31437 + 4.5))) {
{
Value s2_31438 = ({ Value t62537 = get(i_31387, NM(64), SITE(38410)); add(t62537, Value(q2_31437)); });
if (f3748(s2_31438, S03_31394, S110_31395)) {
(void)({ const Value t62538[] = {s2_31438, add(s2_31438, Value(2.4)), Value((num(({ const Value t62539[] = {Value(q2_31437), o_31436}; call(G.lat_867, undefined, t62539, uint32_t(2)); })) - 0.06)), add(({ const Value t62540[] = {Value(q2_31437), o_31436}; call(G.lat_867, undefined, t62540, uint32_t(2)); }), Value(0.06)), G.WHITE25_3157, Value(0.03), Value(3.0), Value((num(({ const Value t62541[] = {Value((q2_31437 + 2.4)), o_31436}; call(G.lat_867, undefined, t62541, uint32_t(2)); })) - 0.06)), add(({ const Value t62542[] = {Value((q2_31437 + 2.4)), o_31436}; call(G.lat_867, undefined, t62542, uint32_t(2)); }), Value(0.06))}; call(flat9_31392, undefined, t62538, uint32_t(9)); });
}
}
} }
}
for (Walk t62543((fuel2_31396 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t62543.next();) { Value o_31439 = t62543.now();
for (Walk t62544(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t62544.next();) { Value q2_31440 = t62544.now();
{
Value s2_31441 = add(get(i_31387, NM(64), SITE(38411)), q2_31440); Value z_31442 = ({ const Value t62545[] = {q2_31440, o_31439}; call(G.lat_867, undefined, t62545, uint32_t(2)); });
if (!f3748(s2_31441, S03_31394, S110_31395)) {
continue;
}
(void)({ const Value t62546[] = {Value((num(s2_31441) - 1.9)), add(s2_31441, Value(0.4)), Value((num(z_31442) - 0.1)), add(z_31442, Value(0.1)), G.WHITE25_3157}; call(flat9_31392, undefined, t62546, uint32_t(5)); });
(void)({ const Value t62547 = L2_31386; ({ const Value t62548[] = {({ const Value t62549[] = {add(s2_31441, Value(0.4)), Value((num(z_31442) - 0.48)), Value(0.03)}; call(a2_31391, undefined, t62549, uint32_t(3)); }), ({ const Value t62550[] = {add(s2_31441, Value(0.4)), add(z_31442, Value(0.48)), Value(0.03)}; call(a2_31391, undefined, t62550, uint32_t(3)); }), ({ const Value t62551[] = {add(s2_31441, Value(2.0)), ({ const Value t62552[] = {add(q2_31440, Value(2.0)), o_31439}; call(G.lat_867, undefined, t62552, uint32_t(2)); }), Value(0.03)}; call(a2_31391, undefined, t62551, uint32_t(3)); }), ({ const Value t62553[] = {add(s2_31441, Value(2.0)), ({ const Value t62554[] = {add(q2_31440, Value(2.0)), o_31439}; call(G.lat_867, undefined, t62554, uint32_t(2)); }), Value(0.03)}; call(a2_31391, undefined, t62553, uint32_t(3)); }), G.WHITE25_3157, Value(3.0)}; invoke(t62547, NM(1605), SITE(38412), t62548, uint32_t(6)); }); });
}
}
}
if (fuel2_31396) {
{
for (Walk t62555(G.BAYS_3164); t62555.next();) { const Value t62556 = listOf(t62555.now()); Value b0_31443 = element(t62556, 0.0); Value b1_31444 = element(t62556, 1.0);
{ Value q2_31445 = b0_31443;
for (; ({ Value t62559 = q2_31445; less(t62559, add(b1_31444, Value(0.1)), 2); }); (void)(q2_31445 = ({ Value t62557 = q2_31445; add(t62557, Value(G.BAY3_3161)); }))) {
if (f3748(({ Value t62560 = get(i_31387, NM(64), SITE(38413)); add(t62560, q2_31445); }), S03_31394, S110_31395)) {
(void)({ const Value t62561[] = {Value((num(({ Value t62562 = get(i_31387, NM(64), SITE(38414)); add(t62562, q2_31445); })) - 0.05)), add(({ Value t62563 = get(i_31387, NM(64), SITE(38415)); add(t62563, q2_31445); }), Value(0.05)), Value(19.1), Value(24.0), G.WHITE25_3157}; call(flat9_31392, undefined, t62561, uint32_t(5)); });
}
} }
}
{ double q2_31446 = (-70.0);
for (; (q2_31446 < 70.0); (void)(q2_31446 = (q2_31446 + 5.0))) {
if (f3748(({ Value t62565 = get(i_31387, NM(64), SITE(38416)); add(t62565, Value(q2_31446)); }), S03_31394, S110_31395)) {
{
Value t_31447 = listed({({ const Value t62566[] = {i_31387, ({ Value t62567 = get(i_31387, NM(64), SITE(38417)); add(t62567, Value(q2_31446)); })}; call(G.tar4_3168, undefined, t62566, uint32_t(2)); }), ({ const Value t62568[] = {i_31387, add(({ Value t62569 = get(i_31387, NM(64), SITE(38418)); add(t62569, Value(q2_31446)); }), Value(5.0))}; call(G.tar4_3168, undefined, t62568, uint32_t(2)); })});
if (less(({ const Value t62570 = global(NM(39), SITE(38419)); ({ Arr* t62571 = array(1); spread(t62571, t_31447); const Value t62571r = invoke(t62570, NM(259), SITE(38420), t62571->a, uint32_t(t62571->n)); keep(t62571); t62571r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t62572[] = {({ Value t62573 = get(i_31387, NM(64), SITE(38421)); add(t62573, Value(q2_31446)); }), add(({ Value t62574 = get(i_31387, NM(64), SITE(38422)); add(t62574, Value(q2_31446)); }), Value(5.0)), element(t_31447, 0.0), add(element(t_31447, 0.0), Value(1.9)), G.WALK2_3159, Value(0.14), Value(5.0), element(t_31447, 1.0), add(element(t_31447, 1.0), Value(1.9))}; call(flat9_31392, undefined, t62572, uint32_t(9)); });
(void)({ const Value t62575 = L2_31386; ({ const Value t62576[] = {({ const Value t62577[] = {({ Value t62578 = get(i_31387, NM(64), SITE(38423)); add(t62578, Value(q2_31446)); }), element(t_31447, 0.0), Value(0.0)}; call(a2_31391, undefined, t62577, uint32_t(3)); }), ({ const Value t62579[] = {add(({ Value t62580 = get(i_31387, NM(64), SITE(38424)); add(t62580, Value(q2_31446)); }), Value(5.0)), element(t_31447, 1.0), Value(0.0)}; call(a2_31391, undefined, t62579, uint32_t(3)); }), ({ const Value t62581[] = {add(({ Value t62582 = get(i_31387, NM(64), SITE(38425)); add(t62582, Value(q2_31446)); }), Value(5.0)), element(t_31447, 1.0), Value(0.14)}; call(a2_31391, undefined, t62581, uint32_t(3)); }), ({ const Value t62583[] = {({ Value t62584 = get(i_31387, NM(64), SITE(38426)); add(t62584, Value(q2_31446)); }), element(t_31447, 0.0), Value(0.14)}; call(a2_31391, undefined, t62583, uint32_t(3)); }), G.KERB3_3158, Value(3.0)}; invoke(t62575, NM(1605), SITE(38427), t62576, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t62585((fuel2_31396 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t62585.next();) { Value q2_31448 = t62585.now();
{
Value s2_31449 = add(get(i_31387, NM(64), SITE(38428)), q2_31448); Value o_31450 = ({ Value t62588 = ({ const Value t62586[] = {i_31387, s2_31449}; call(G.tar4_3168, undefined, t62586, uint32_t(2)); }); add(t62588, Value(((fuel2_31396 && less(({ const Value t62587[] = {q2_31448}; call(G.abs9_3162, undefined, t62587, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3748(s2_31449, S03_31394, S110_31395)) {
continue;
}
Value p_31451 = ({ const Value t62589 = sc_31385; ({ const Value t62590[] = {s2_31449, out8_31389}; invoke(t62589, NM(156), SITE(38429), t62590, uint32_t(2)); }); });
(void)({ const Value t62591 = sc_31385; ({ const Value t62592[] = {L2_31386, p_31451, at14_31388, o_31450, Value(0.16), Value(7.6), Value(0.16), G.POLE3_3160}; invoke(t62591, NM(861), SITE(38430), t62592, uint32_t(8)); }); });
(void)({ const Value t62593 = sc_31385; ({ const Value t62594[] = {L2_31386, p_31451, at14_31388, Value((num(o_31450) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3160, Value(7.5)}; invoke(t62593, NM(861), SITE(38431), t62594, uint32_t(9)); }); });
(void)({ const Value t62595 = sc_31385; ({ const Value t62596[] = {L2_31386, p_31451, at14_31388, Value((num(o_31450) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t62595, NM(861), SITE(38432), t62596, uint32_t(9)); }); });
(void)({ const Value t62597 = get(out8_31389, NM(226), SITE(38433)); ({ const Value t62598[] = {made(SHAPE(583), {({ const Value t62599[] = {s2_31449, Value((num(o_31450) - 1.7)), Value(7.36)}; call(a2_31391, undefined, t62599, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t62600[] = {q2_31448}; call(G.abs9_3162, undefined, t62600, uint32_t(1)); })), ({ const Value t62601[] = {s2_31449, Value((num(o_31450) - 3.0)), Value(0.05)}; call(a2_31391, undefined, t62601, uint32_t(3)); })})}; invoke(t62597, NM(5), SITE(38434), t62598, uint32_t(1)); }); });
}
}
return undefined;
}
// skin3 102342
Value f3836(Value p_31965, Value b_31966, Value n3_31967, Value c2_31968, Value U2_31765, Box* over21_31793, Value f3_31753, Value s2_31775, Value V3_31757, Box* at14_31781) { Globals& G = *now_; 
Value l_31969 = ({ const Value t63863[] = {p_31965}; call(G.pieces2_3230, undefined, t63863, uint32_t(1)); }); Value gone2_31970 = Value(array());
for (Walk t63864(f3835(b_31966, over21_31793, f3_31753, s2_31775)); t63864.next();) { Value q2_31972 = t63864.now();
{
const Value t63866 = listOf(({ const Value t63865[] = {l_31969, q2_31972}; call(G.without2_3229, undefined, t63865, uint32_t(2)); })); Value a2_31973 = element(t63866, 0.0); Value g_31974 = element(t63866, 1.0);
(void)(l_31969 = a2_31973);
(void)({ const Value t63867 = gone2_31970; ({ Arr* t63868 = array(1); spread(t63868, g_31974); const Value t63868r = invoke(t63867, NM(5), SITE(39571), t63868->a, uint32_t(t63868->n)); keep(t63868); t63868r; }); });
}
}
Value z_31971 = Value(function(w3837, "z", 1, {b_31966}, 2));
for (Walk t63869(l_31969); t63869.next();) { Value q2_31976 = t63869.now();
(void)({ Value t63872 = ({ const Value t63870 = q2_31976; ({ const Value t63871[] = {z_31971}; invoke(t63870, NM(41), SITE(39572), t63871, uint32_t(1)); }); }); f3834(t63872, G.SKIN7_3234, c2_31968, n3_31967, U2_31765, undefined, V3_31757, at14_31781); });
}
for (Walk t63873(gone2_31970); t63873.next();) { Value q2_31977 = t63873.now();
(void)({ Value t63876 = ({ const Value t63874 = q2_31977; ({ const Value t63875[] = {z_31971}; invoke(t63874, NM(41), SITE(39573), t63875, uint32_t(1)); }); }); f3834(t63876, G.PLAIN4_3237, c2_31968, n3_31967, undefined, undefined, V3_31757, at14_31781); });
}
return undefined;
}
// uv 102386
Value f3853(Value a2_32023, Value y_32024, Value b_32025, Box* B12_31787, Value s2_31775, Value U2_31765, Value sx_32018, Value c0_31759, Value c1_31760, Value card3_31754, double W8_31763, double T4_31764) { 
double t_32026 = ({ double t63894 = (num(b_32025) - num(B12_31787->v)); Jmod(t63894, (2.0 * num(get(s2_31775, NM(30), SITE(39595))))); });
if (({ double t63895 = t_32026; less(Value(t63895), get(s2_31775, NM(30), SITE(39596)), 1); })) {
(void)(t_32026 = ({ double t63896 = (2.0 * num(get(s2_31775, NM(30), SITE(39597)))); (t63896 - t_32026); }));
}
return f3801(((less(sx_32018, Value(0.0), 1) ? less(get(s2_31775, NM(304), SITE(39600)), c0_31759, 0) : less(get(s2_31775, NM(610), SITE(39601)), c1_31760, 2)) ? Value(({ Value t63897 = get(s2_31775, NM(610), SITE(39598)); (num(t63897) - t_32026); })) : ({ Value t63898 = get(s2_31775, NM(304), SITE(39599)); add(t63898, Value(t_32026)); })), y_32024, card3_31754, W8_31763, T4_31764);
}
Value w3853(const Call& c) { (void)c; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_31775 = c.fn->held_()[1]; const Value U2_31765 = c.fn->held_()[2]; const Value sx_32018 = c.fn->held_()[3]; const Value c0_31759 = c.fn->held_()[4]; const Value c1_31760 = c.fn->held_()[5]; const Value card3_31754 = c.fn->held_()[6]; const double W8_31763 = num(c.fn->held_()[7]); const double T4_31764 = num(c.fn->held_()[8]); return Value(f3853(c[0], c[1], c[2], B12_31787, s2_31775, U2_31765, sx_32018, c0_31759, c1_31760, card3_31754, W8_31763, T4_31764)); }
// at14 103747
Value f3986(double X_32852, Value o_32853, double h4_32854, Value d_32855, Value mid6_32846, double ca_32844, double sa_32845) { 
double n3_32856 = std::exp((-Jpow(((num(o_32853) - num(mid6_32846)) / 1.7), 4.0))); double Q_32857 = (X_32852 + (num(d_32855) * n3_32856));
return listed({Value(((ca_32844 * num(o_32853)) + (sa_32845 * Q_32857))), Value(h4_32854), Value(((sa_32845 * num(o_32853)) - (ca_32844 * Q_32857)))});
}
// function 104117
Value w4036(const Call& c) { (void)c;   const Value near13_33163 = c.fn->held_()[0]; const Value hh_33162 = c.fn->held_()[1]; const double H6_33146 = num(c.fn->held_()[2]); const Value a0_33158 = c.fn->held_()[3]; const Value b0_33159 = c.fn->held_()[4];  Value p_33182 = c[0]; 
return Value((f4031(p_33182, hh_33162, H6_33146, a0_33158, b0_33159) - 0.3));
}
// function 106932
Value w4199(const Call& c) { (void)c;     Value t_34116 = c[0]; 
return Value((-num(t_34116)));
}
// function 106939
Value w4201(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_33818 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1];  Value a2_34119 = c[0]; 
return Value(less(({ const Value t67333[] = {get(E2_33818, NM(424), SITE(41777)), Value((num(get(a2_34119, NM(0), SITE(41778))) / num(len_33829)))}; call(G.line4_3406, undefined, t67333, uint32_t(2)); }), Value(0.8), 0));
}
// sheetOf2 107021
Value f4224(Value q2_34203, Value sx_34204, double i_34205, double j_34206, double M7_34046, Value kind3_34063, Value skin3_34062, Value own8_33824, Value E2_33818, double zH_33848, Box* trim_33820, Value bay4_34043, Value Hd_33846, Value uH_33853, Value put5_33867, Value V3_33866, Value len_33829, double kS_33831, double S37_33823, double sideY_33832, double TT_33825, double tw_33833, double kE_33835, double th_33834) { 
if ((j_34206 >= M7_34046)) {
return f4217(q2_34203, element(kind3_34063, i_34205), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
}
const Value t67458 = listOf(f4089(q2_34203, Value(function(w4225, "", 1, {skin3_34062}, 2)))); Value a2_34207 = element(t67458, 0.0); Value r_34208 = element(t67458, 1.0);
(void)f4217(a2_34207, Value(1.0), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
if (!truthy(r_34208)) {
return undefined;
}
(void)({ const Value t67459 = ({ Value t67461 = r_34208; f4089(t67461, Value(function(w4226, "", 1, {skin3_34062}, 2))); }); const Value t67460 = listOf(t67459); a2_34207 = element(t67460, 0.0); r_34208 = element(t67460, 1.0); t67459; });
(void)f4217(a2_34207, Value(2.0), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
if (!truthy(r_34208)) {
return undefined;
}
if (truthy(({ const Value t67464 = ({ const Value t67463 = ({ const Value t67462 = own8_33824; !truthy(t67462) ? t67462 : get(get(E2_33818, NM(1260), SITE(41828)), NM(1751), SITE(41829)); }); !truthy(t67463) ? t67463 : Value((j_34206 >= (M7_34046 - num(get(get(E2_33818, NM(1260), SITE(41830)), NM(1751), SITE(41831)))))); }); !truthy(t67464) ? t67464 : Value(less(element(get(element(r_34208, 0.0), NM(584), SITE(41832)), 2.0), Value(zH_33848), 1)); }))) {
return f4217(r_34208, Value(0.0), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
}
(void)({ const Value t67465 = ({ Value t67467 = r_34208; f4089(t67467, Value(function(w4227, "", 1, {skin3_34062}, 2))); }); const Value t67466 = listOf(t67465); a2_34207 = element(t67466, 0.0); r_34208 = element(t67466, 1.0); t67465; });
(void)({ Value t67468 = a2_34207; f4217(t67468, element(kind3_34063, i_34205), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834); });
(void)f4217(r_34208, Value(3.0), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
return undefined;
}
// function 107531
Value w4319(const Call& c) { (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value P14_34702 = c.fn->held_()[1];   
return ({ Value t67957; t67957 = ({ const Value t67958 = q2_34686; const Value t67959 = get(t67958, NM(625), SITE(42051)); if (t67959.none()) goto L67956; ({ const Value t67960[] = {P14_34702}; call(t67959, t67958, t67960, uint32_t(1)); }); }); L67956: t67957; });
}
// function 125484
Value w4401(const Call& c) { (void)c;     Value h4_35114 = c[0]; 
return Value(equal(get(h4_35114, NM(9), SITE(42574)), TX(144)));
}
// function 130301
Value w4417(const Call& c) { (void)c;     const Value t69152 = listOf(c[0]); Value x_35208 = element(t69152, 0.0); Value y_35209 = element(t69152, 1.0); Value n3_35210 = c[1]; 
return ({ Value t69158 = add(({ Value t69155 = (truthy(n3_35210) ? TX(1878) : TX(1625)); add(t69155, ({ const Value t69153 = x_35208; ({ const Value t69154[] = {Value(2.0)}; invoke(t69153, NM(157), SITE(42611), t69154, uint32_t(1)); }); })); }), TX(25)); add(t69158, ({ const Value t69156 = y_35209; ({ const Value t69157[] = {Value(2.0)}; invoke(t69156, NM(157), SITE(42612), t69157, uint32_t(1)); }); })); });
}
// function 144350
Value w4688(const Call& c) { Globals& G = *now_; (void)c;     Value c2_36497 = c[0]; 
return Value(equal(get(({ Value t71999 = G.CARS4_4344; element(t71999, get(c2_36497, NM(92), SITE(44817))); }), NM(9), SITE(44818)), TX(1216)));
}
// drop3 144407
double f4705(Value f3_36553, Value v_36554, Value start3_36530) { 
return (looseEqual(v_36554, null) ? 0.0 : Jmax(0.0, (num(element(start3_36530, f3_36553)) - num(v_36554))));
}
// othersRun 145854
Value f4778(Value s2_36794, Value e_36795, Value mine5_36796) { Globals& G = *now_; 
Value l_36797 = get(e_36795, NM(2004), SITE(45865)); Value next3_36798 = Value(array());
{ double k_36799 = 0.0;
for (; ({ double t73130 = k_36799; less(Value(t73130), lengthOf(l_36797, SITE(45866)), 0); }); (void)(k_36799 = (k_36799 + 2.0))) {
{
Value x_36800 = element(l_36797, k_36799); Value y_36801 = element(l_36797, (k_36799 + 1.0));
if ((equal(x_36800, TX(2726)) || equal(y_36801, TX(2726)))) {
{
(void)({ const Value t73131 = next3_36798; ({ const Value t73132[] = {mine5_36796}; invoke(t73131, NM(5), SITE(45867), t73132, uint32_t(1)); }); });
continue;
}
}
Value w_36802 = (truthy(y_36801) ? f4780(s2_36794, e_36795, x_36800, y_36801) : x_36800);
if (equal(get(e_36795, NM(9), SITE(45868)), TX(518))) {
(void)({ const Value t73133[] = {s2_36794, e_36795, w_36802, Value(10.0)}; call(G.gain_4524, undefined, t73133, uint32_t(4)); });
}
(void)({ const Value t73134 = next3_36798; ({ const Value t73135[] = {w_36802}; invoke(t73134, NM(5), SITE(45869), t73135, uint32_t(1)); }); });
}
} }
return next3_36798;
}
// callAfter 145913
Value f4787(Value a2_36836, Value b_36837) { 

if (({ Value t73247 = f4788(b_36837); less(t73247, f4788(a2_36836), 1); })) {
return TX(3106);
}
if (truthy(({ const bool t73249 = (less(get(b_36837, NM(864), SITE(46013)), Value(0.0), 0) && less(get(a2_36836, NM(864), SITE(46014)), Value(0.0), 3)); t73249 ? Value(t73249) : ({ const Value t73248 = get(get(b_36837, NM(1852), SITE(46015)), NM(1857), SITE(46016)); !truthy(t73248) ? t73248 : Value(!truthy(get(get(a2_36836, NM(1852), SITE(46017)), NM(1857), SITE(46018)))); }); }))) {
return TX(3107);
}
if (truthy(({ const Value t73252 = ({ const Value t73251 = ({ const Value t73250 = get(a2_36836, NM(1934), SITE(46019)); !truthy(t73250) ? t73250 : Value(equal(get(get(a2_36836, NM(1934), SITE(46020)), NM(1717), SITE(46021)), TX(501))); }); !truthy(t73251) ? t73251 : f4789(b_36837); }); !truthy(t73252) ? t73252 : Value(less(get(get(b_36837, NM(1934), SITE(46022)), NM(1940), SITE(46023)), Value(1.0), 1)); }))) {
return TX(3108);
}

if ((({ Value t73253 = f4790(b_36837); less(t73253, f4790(a2_36836), 1); }) && !equal(({ Value t73255; t73255 = ({ const Value t73256 = get(b_36837, NM(1934), SITE(46024)); if (t73256.none()) goto L73254; get(t73256, NM(9), SITE(46025)); }); L73254: t73255; }), TX(3012)))) {
return TX(3109);
}
return null;
}
// function 146593
Value w4851(const Call& c) { (void)c;     Value x_37073 = c[0]; 
return Value(!truthy(get(x_37073, NM(833), SITE(47237))));
}
// function 147569
Value w4913(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p5_37321 = c[0]; 
return f4878(p5_37321, get(s2_37276, NM(2067), SITE(47608)), undefined);
}
// function 147603
Value w4926(const Call& c) { (void)c;     Value p2_37340 = c[0]; 
(void)({ const Value t75030 = p2_37340; ({ const Value t75031[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3562)}; invoke(t75030, NM(108), SITE(47633), t75031, uint32_t(5)); }); });
(void)({ const Value t75032 = p2_37340; ({ const Value t75033[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3591)}; invoke(t75032, NM(108), SITE(47634), t75033, uint32_t(5)); }); });
(void)({ const Value t75034 = p2_37340; ({ const Value t75035[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3592)}; invoke(t75034, NM(108), SITE(47635), t75035, uint32_t(5)); }); });
(void)({ const Value t75036 = p2_37340; ({ const Value t75037[] = {TX(3593), Value(0.46), Value(1.45), Value(0.12), TX(3594)}; invoke(t75036, NM(104), SITE(47636), t75037, uint32_t(5)); }); });
(void)({ const Value t75038 = p2_37340; ({ const Value t75039[] = {TX(3595), Value(0.46), Value(1.32), Value(0.055), TX(3594), TX(34), Value(500.0)}; invoke(t75038, NM(104), SITE(47637), t75039, uint32_t(7)); }); });
(void)({ const Value t75040 = p2_37340; ({ const Value t75041[] = {Value(0.83), Value(1.0), Value(0.028), TX(3596)}; invoke(t75040, NM(94), SITE(47638), t75041, uint32_t(4)); }); });
return undefined;
}
// function 149380
Value w5077(const Call& c) { (void)c;     Value p3_37854 = c[0]; 
(void)({ const Value t76178 = p3_37854; ({ const Value t76179[] = {TX(3824), TX(3825)}; invoke(t76178, NM(766), SITE(48317), t76179, uint32_t(2)); }); });
(void)({ const Value t76180 = p3_37854; ({ const Value t76181[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(3826)}; invoke(t76180, NM(599), SITE(48318), t76181, uint32_t(5)); }); });
return undefined;
}
// function 149855
Value w5119(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value R3_37960 = c.fn->held_()[1];  Value p2_38035 = c[0]; 
(void)({ const Value t76664 = p2_38035; ({ const Value t76665[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t76664, NM(289), SITE(48580), t76665, uint32_t(3)); }); });
for (Walk t76666(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t76666.next();) { const Value t76667 = listOf(t76666.now()); Value a2_38036 = element(t76667, 0.0); Value b_38037 = element(t76667, 1.0);
{
(void)({ const Value t76668 = p2_38035; ({ const Value t76669[] = {a2_38036, b_38037, Value(0.56), Value(0.44), ({ const Value t76670[] = {TX(3870)}; call(dim10_37963, undefined, t76670, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t76668, NM(108), SITE(48581), t76669, uint32_t(7)); }); });
{ double n3_38038 = 0.0;
for (; (n3_38038 < 16.0); (n3_38038 = (n3_38038 + 1.0))) {
{
Value u_38039 = ({ Value t76672 = add(a2_38036, Value(0.04)); add(t76672, Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_38040 = ({ Value t76673 = add(b_38037, Value(0.04)); add(t76673, Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t76674 = p2_38035; ({ const Value t76675[] = {listed({listed({u_38039, v_38040}), listed({add(u_38039, Value(0.08)), add(v_38040, Value((0.02 * (num(call(R3_37960, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t76676[] = {TX(3871)}; call(dim10_37963, undefined, t76676, uint32_t(1)); }), Value(0.006)}; invoke(t76674, NM(168), SITE(48582), t76675, uint32_t(3)); }); });
}
} }
for (Walk t76677(listed({Value(0.17), Value(0.39)})); t76677.next();) { Value e_38041 = t76677.now();
(void)({ const Value t76678 = p2_38035; ({ const Value t76679[] = {listed({listed({add(a2_38036, e_38041), b_38037}), listed({add(a2_38036, e_38041), add(b_38037, Value(0.44))})}), ({ const Value t76680[] = {TX(3813)}; call(dim10_37963, undefined, t76680, uint32_t(1)); }), Value(0.009)}; invoke(t76678, NM(168), SITE(48583), t76679, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 151788
Value w5256(const Call& c) { (void)c;   const Value u_38391 = c.fn->held_()[0]; const Value t_38390 = c.fn->held_()[1];  Value p2_38397 = c[0]; 
return f5222(p2_38397, Value(0.42), Value(0.96), u_38391, 0.84, 0.75, t_38390);
}
// silence 151981
Value f5291(Value c2_38521, Value d_38522) { 
const Value t78163 = c2_38521; needObject(t78163); Value P14_38523 = get(t78163, NM(614), SITE(49376)); Value G15_38524 = get(t78163, NM(404), SITE(49377)); bool v_38525 = equal(get(d_38522, NM(117), SITE(49378)), TX(4125)); Value X_38526 = ({ Value t78164 = get(G15_38524, NM(512), SITE(49379)); add(t78164, Value((equal(get(d_38522, NM(117), SITE(49380)), TX(2500)) ? 0.95 : 0.45))); }); bool hall3_38527 = equal(get(c2_38521, NM(398), SITE(49381)), TX(2732)); double len_38528 = 7.5; bool mute_38529 = (v_38525 || equal(get(d_38522, NM(117), SITE(49382)), TX(2500)));
return made(SHAPE(863), {Value(len_38528), Value((mute_38529 ? 0.0 : (len_38528 - 0.1))), (mute_38529 ? null : listed({Value(0.62)})), (equal(get(d_38522, NM(117), SITE(49386)), TX(4139)) ? listed({Value((num(add(add(Value((num(get(G15_38524, NM(514), SITE(49383))) - 1.1)), X_38526), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall3_38527 ? listed({Value((num(add(add(get(G15_38524, NM(514), SITE(49384)), X_38526), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G15_38524, NM(514), SITE(49385)), X_38526), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5292, "at", 1, {X_38526, Value(v_38525), d_38522, G15_38524}, 2))});
}
// fx 152031
Value w5309(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38566 = c.fn->held_()[0]; const Value t_38574 = c.fn->held_()[1]; const double len_38569 = num(c.fn->held_()[2]); const double dx_38575 = num(c.fn->held_()[3]);  Value x__38578 = c[0]; Value V3_38579 = c[1]; 
return ({ const Value t78231[] = {x__38578, V3_38579, G15_38566, t_38574, Value((0.6 * (1.0 - (0.5 * num(({ const Value t78232[] = {t_38574, Value(6.0), Value(len_38569)}; call(G.S19_4773, undefined, t78232, uint32_t(3)); })))))), Value(dx_38575)}; call(G.fumes2_4806, undefined, t78231, uint32_t(6)); });
}
// function 152044
Value w5316(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_38595 = truthy(c.fn->held_()[0]); const Value t_38594 = c.fn->held_()[1];  Value p2_38604 = c[0]; 
return ({ const Value t78258[] = {p2_38604, made(SHAPE(870), {Value(run9_38595), t_38594, Value(1.0)})}; call(G.hung_1411, undefined, t78258, uint32_t(2)); });
}
// function 152097
Value w5336(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38662 = c[0]; 
return ({ const Value t78376[] = {p2_38662, Value(1.0)}; call(G.shadesOn_4780, undefined, t78376, uint32_t(2)); });
}
// function 152126
Value w5350(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38696 = c[0]; 
return ({ const Value t78426[] = {p2_38696, Value(0.44)}; call(G.sack_1418, undefined, t78426, uint32_t(2)); });
}
// paint3 152342
Value f5397(Value c2_38850) { 
Value old3_38851 = ({ const Value t78746 = get(c2_38850, NM(80), SITE(49796)); !t78746.none() ? t78746 : Value(0.0); }); Value wild3_38852 = ({ const bool t78749 = equal(Value(kindOf(get(c2_38850, NM(1002), SITE(49797)))), TX(88)); !t78749 ? Value(t78749) : ({ const Value t78747 = get(c2_38850, NM(1002), SITE(49798)); ({ const Value t78748[] = {TX(4207)}; invoke(t78747, NM(331), SITE(49799), t78748, uint32_t(1)); }); }); });
return ((equal(get(c2_38850, NM(889), SITE(49800)), TX(2730)) && !truthy(wild3_38852)) ? f5398(c2_38850, old3_38851) : f5406(c2_38850, old3_38851, wild3_38852));
}
// patch3 152791
Value f5494(Value c2_39246) { Globals& G = *now_; 
if (truthy(({ const Value t79433 = ({ const Value t79430 = G.NOSTEEL_4841; ({ const Value t79431[] = {({ const Value t79432[] = {get(get(c2_39246, NM(404), SITE(50182)), NM(92), SITE(50183))}; call(G.bodyOf_160, undefined, t79432, uint32_t(1)); })}; invoke(t79430, NM(10), SITE(50184), t79431, uint32_t(1)); }); }); truthy(t79433) ? t79433 : get(get(c2_39246, NM(404), SITE(50185)), NM(1114), SITE(50186)); }))) {
return f5491(c2_39246);
}
const Value t79434 = c2_39246; needObject(t79434); Value G15_39247 = get(t79434, NM(404), SITE(50187)); Value wx_39248 = add(get(G15_39247, NM(110), SITE(50188)), Value(0.1)); Value wy_39249 = add(get(G15_39247, NM(508), SITE(50189)), Value(0.07)); double mx_39250 = (num(wx_39248) - 0.62);
return made(SHAPE(805), {TX(447), listed({wx_39248, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_39246, NM(889), SITE(50190)), TX(447)})}), listed({listed({Value(0.5), TX(2123), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2123), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4271), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5495, "at", 1, {wx_39248, c2_39246, Value(mx_39250), wy_39249}, 0))});
}
Value w5494(const Call& c) { (void)c;  return Value(f5494(c[0])); }
// newRun 160668
Value f5664() { Globals& G = *now_; 
(void)f5663(undefined);
(void)({ Value t80823 = G.S36_5175; ({ const Value t80822 = ({ Value t80820; t80820 = ({ const Value t80821 = G.place7_5176; if (t80821.none()) goto L80819; get(t80821, NM(342), SITE(51367)); }); L80819: t80820; }); set(t80823, NM(2233), t80822, SITE(51368)); t80822; }); });
(void)({ const bool t80824 = false; set(G.S36_5175, NM(1685), Value(t80824), SITE(51369)); t80824; });
(void)({ Value t80827 = G.S36_5175; ({ const Value t80826 = made(SHAPE(1001), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t80825[] = {get(G.S36_5175, NM(92), SITE(51370))}; call(G.bestKey_5179, undefined, t80825, uint32_t(1)); })}); set(t80827, NM(311), t80826, SITE(51371)); t80826; }); });
(void)f5669(false);
(void)({ const Value t80828[] = {TX(26)}; call(G.say3_6436, undefined, t80828, uint32_t(1)); });
(void)f5665();
(void)({ Value t80830 = G.S36_5175; ({ const Value t80829 = Value(object()); set(t80830, NM(2234), t80829, SITE(51372)); t80829; }); });
Value k_39944 = ({ const Value t80831[] = {get(G.S36_5175, NM(92), SITE(51373))}; call(G.track2_5178, undefined, t80831, uint32_t(1)); });
(void)({ const Value t80832 = G.stand6_5158; ({ const Value t80833[] = {made(SHAPE(1002), {get(G.S36_5175, NM(92), SITE(51374)), get(k_39944, NM(1704), SITE(51375)), ({ Value t80834 = get(k_39944, NM(1704), SITE(51376)); add(t80834, get(k_39944, NM(2236), SITE(51377))); })})}; invoke(t80832, NM(2141), SITE(51378), t80833, uint32_t(1)); }); });
(void)({ const Value t80835 = G.stand6_5158; ({ const Value t80836[] = {TX(4387)}; invoke(t80835, NM(81), SITE(51379), t80836, uint32_t(1)); }); });
return undefined;
}
// event 128
Value w5758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40193 = c[0]; Value d_40194 = c[1]; 
if (!truthy(get(self, NM(81), SITE(53017)))) {
return undefined;
}
Value at14_40195 = undefined;
{ try {
(void)(at14_40195 = ({ Value t82326; t82326 = ({ const Value t82327 = self; const Value t82328 = get(t82327, NM(499), SITE(53018)); if (t82328.none()) goto L82325; call(t82328, t82327, nullptr, uint32_t(0)); }); L82325: t82326; }));
}
 catch (Thrown& t82324) { (void)t82324; 
} }
(void)({ const Value t82329 = self; ({ const Value t82330[] = {made(SHAPE(1019), {k_40193, at14_40195, d_40194})}; invoke(t82329, NM(5), SITE(53019), t82330, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(586), SITE(53020)), SITE(53021)), Value(30.0), 1) || equal(k_40193, TX(4672))) || equal(k_40193, TX(2594)))) {
(void)({ const bool t82331 = true; set(self, NM(2355), Value(t82331), SITE(53022)); t82331; });
}
return undefined;
}
// function 1955
Value w5962(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value X_41169 = c.fn->held_()[0]; const Value h4_41166 = c.fn->held_()[1]; const double foot7_41167 = num(c.fn->held_()[2]); const Value w_41165 = c.fn->held_()[3]; const double H6_41168 = num(c.fn->held_()[4]); const Value hi_41170 = c.fn->held_()[5];  Value b_41174 = c[0]; 
double step4_41175 = (less(get(get(self, NM(910), SITE(55017)), NM(1783), SITE(55018)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(910), SITE(55015)), NM(1783), SITE(55016)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(910), SITE(55013)), NM(1783), SITE(55014)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_41176 = step4_41175;
for (; ({ double t84571 = r_41176; less(Value(t84571), get(self, NM(2451), SITE(55019)), 0); }); (void)(r_41176 = (r_41176 + step4_41175))) {
{
(void)({ const Value t84572 = TX(1475); set(b_41174, NM(49), t84572, SITE(55020)); t84572; });
(void)({ const Value t84573 = b_41174; ({ const Value t84574[] = {({ const Value t84575[] = {Value(r_41176)}; call(X_41169, undefined, t84575, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_41166) - foot7_41167))}; invoke(t84573, NM(243), SITE(55021), t84574, uint32_t(4)); }); });
bool edge5_41177 = ({ Value t84577 = ({ const Value t84576[] = {Value(r_41176)}; call(X_41169, undefined, t84576, uint32_t(1)); }); less(t84577, Value((num(w_41165) - 14.0)), 1); });
(void)({ const Value t84578[] = {b_41174, add(({ const Value t84579 = Value((r_41176 / 1000.0)); invoke(t84579, NM(966), SITE(55022), nullptr, uint32_t(0)); }), TX(4777)), (edge5_41177 ? Value((num(w_41165) - 1.0)) : ({ const Value t84580[] = {Value(r_41176)}; call(X_41169, undefined, t84580, uint32_t(1)); })), Value((num(h4_41166) - 3.0)), Value(11.0), get(G.C_113, NM(218), SITE(55023)), (edge5_41177 ? TX(32) : TX(34))}; call(G.label_133, undefined, t84578, uint32_t(7)); });
}
} }
(void)({ const Value t84581 = TX(4778); set(b_41174, NM(49), t84581, SITE(55024)); t84581; });
(void)({ const Value t84582 = b_41174; ({ const Value t84583[] = {({ const Value t84584[] = {get(get(self, NM(910), SITE(55025)), NM(1783), SITE(55026))}; call(X_41169, undefined, t84584, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_41166) - foot7_41167))}; invoke(t84582, NM(243), SITE(55027), t84583, uint32_t(4)); }); });
(void)({ const Value t84585 = listed({TX(4697), TX(4699)}); ({ const Value t84586[] = {Value(function(w5963, "", 2, {Value(H6_41168), b_41174, w_41165, X_41169, hi_41170, self}, 2))}; invoke(t84585, NM(12), SITE(55028), t84586, uint32_t(1)); }); });
return undefined;
}
// back 2099
Value w5988(const Call& c) { (void)c;   const Value DIN3_41254 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value figured_41270 = c.fn->held_()[2]; const Value LEAN0_41261 = c.fn->held_()[3];  Value p_41327 = c[0]; Value S37_41328 = c[1]; Value D9_41329 = c[2]; 
Value x_41330 = get(p_41327, NM(0), SITE(55147));
(void)({ const Value t84738 = p_41327; ({ const Value t84739[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(4822), TX(212), Value(1.4)}; invoke(t84738, NM(250), SITE(55148), t84739, uint32_t(5)); }); });
(void)({ const Value t84740 = p_41327; ({ const Value t84741[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t84742 = p_41327; ({ const Value t84743[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(4823), TX(4824), TX(4825), TX(4826)}; invoke(t84742, NM(1043), SITE(55149), t84743, uint32_t(8)); }); })}; invoke(t84740, NM(212), SITE(55150), t84741, uint32_t(6)); }); });
(void)({ const Value t84744 = x_41330; invoke(t84744, NM(54), SITE(55151), nullptr, uint32_t(0)); });
(void)({ const Value t84745 = x_41330; invoke(t84745, NM(262), SITE(55152), nullptr, uint32_t(0)); });
{ double i_41331 = 0.0;
for (; (i_41331 < 90.0); (i_41331 = (i_41331 + 1.0))) {
(void)({ const Value t84747 = p_41327; ({ const Value t84748[] = {(truthy(Jmod(i_41331, 3.0)) ? TX(2386) : TX(1469)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_41331 * 2.05))), Value(143.0), Value(((-90.0) + (i_41331 * 2.05)))}; invoke(t84747, NM(204), SITE(55153), t84748, uint32_t(6)); }); });
} }
(void)({ const Value t84749 = x_41330; invoke(t84749, NM(61), SITE(55154), nullptr, uint32_t(0)); });
for (Walk t84750(listed({Value((-69.0)), Value(69.0)})); t84750.next();) { Value m3_41332 = t84750.now();
{
(void)({ const Value t84751 = p_41327; ({ const Value t84752[] = {m3_41332, Value(27.0), Value(68.0), TX(4827)}; invoke(t84751, NM(215), SITE(55155), t84752, uint32_t(4)); }); });
(void)({ const Value t84753 = p_41327; ({ const Value t84754[] = {m3_41332, Value(27.0), Value(66.8), Value(2.6), ({ const Value t84755 = p_41327; ({ const Value t84756[] = {m3_41332, Value(27.0), Value(67.0)}; invoke(t84755, NM(1028), SITE(55156), t84756, uint32_t(3)); }); })}; invoke(t84753, NM(313), SITE(55157), t84754, uint32_t(5)); }); });
(void)({ const Value t84757 = p_41327; ({ const Value t84758[] = {m3_41332, Value(27.0), Value(63.5), TX(1673), TX(4295)}; invoke(t84757, NM(661), SITE(55158), t84758, uint32_t(5)); }); });
}
}
(void)({ const Value t84759 = p_41327; ({ const Value t84760[] = {S37_41328, Value(61.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4828), TX(4828), TX(4829)}), TX(4830)})}; invoke(t84759, NM(2465), SITE(55159), t84760, uint32_t(3)); }); });
(void)({ const Value t84761 = p_41327; ({ const Value t84762[] = {S37_41328, get(S37_41328, NM(1079), SITE(55160)), get(S37_41328, NM(260), SITE(55161)), Value(61.6), Value(2.4), TX(4830)}; invoke(t84761, NM(881), SITE(55162), t84762, uint32_t(6)); }); });
(void)({ const Value t84763 = p_41327; ({ const Value t84764[] = {S37_41328, Value(42.0), Value(12.5), TX(4828), made(SHAPE(1068), {DIN3_41254, TX(4831)})}; invoke(t84763, NM(2466), SITE(55163), t84764, uint32_t(5)); }); });
(void)({ const Value t84765 = p_41327; ({ const Value t84766[] = {TX(4832), Value((-69.0)), Value(46.0), Value(8.0), TX(4833)}; invoke(t84765, NM(570), SITE(55164), t84766, uint32_t(5)); }); });
(void)({ const Value t84767 = p_41327; ({ const Value t84768[] = {add(TX(4834), get(S37_41328, NM(2467), SITE(55165))), Value((-69.0)), Value(12.0), Value(7.0), TX(4833)}; invoke(t84767, NM(570), SITE(55166), t84768, uint32_t(5)); }); });
(void)f5986(p_41327, 69.0, 27.0, 65.0, f5980(D9_41329), undefined, figured_41270, LEAN0_41261, U2_41253);
(void)({ const Value t84769 = p_41327; ({ const Value t84770[] = {get(U2_41253, NM(97), SITE(55167)), Value(69.0), Value(46.0), Value(8.0), TX(4833)}; invoke(t84769, NM(570), SITE(55168), t84770, uint32_t(5)); }); });
for (Walk t84771(({ const Value t84773 = listed({TX(4791), TX(3581), TX(4792)}); invoke(t84773, NM(3), SITE(55169), nullptr, uint32_t(0)); })); t84771.next();) { const Value t84772 = listOf(t84771.now()); Value i_41333 = element(t84772, 0.0); Value n3_41334 = element(t84772, 1.0);
{
double X_41335 = ((num(i_41333) - 1.0) * 60.0);
(void)({ const Value t84774 = p_41327; ({ const Value t84775[] = {Value(X_41335), Value((-65.0)), Value(22.0), TX(4827)}; invoke(t84774, NM(215), SITE(55170), t84775, uint32_t(4)); }); });
(void)({ const Value t84776 = p_41327; ({ const Value t84777[] = {Value(X_41335), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1069), {Value(4.0), n3_41334, TX(4835), Value(1.4), TX(4828), Value(7.4), Value(0.5), (truthy(i_41333) ? TX(4830) : null)})}; invoke(t84776, NM(1114), SITE(55171), t84777, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2259
Value w6001(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_41246 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value oilP2_41245 = c.fn->held_()[3]; const Value volt2_41250 = c.fn->held_()[4]; const Value ITAL_41258 = c.fn->held_()[5];  Value p_41392 = c[0]; Value S37_41393 = c[1]; Value D9_41394 = c[2]; Value v_41395 = c[3]; 
Value t_41396 = get(v_41395, NM(104), SITE(55295));
(void)({ const Value t84996 = listed({({ const Value t84991[] = {t_41396}; call(oilT2_41246, undefined, t84991, uint32_t(1)); }), ({ const Value t84992[] = {t_41396}; call(water5_41247, undefined, t84992, uint32_t(1)); }), ({ const Value t84993[] = {t_41396, D9_41394}; call(fuel2_41248, undefined, t84993, uint32_t(2)); }), ({ const Value t84994[] = {t_41396}; call(oilP2_41245, undefined, t84994, uint32_t(1)); }), ({ const Value t84995[] = {t_41396}; call(volt2_41250, undefined, t84995, uint32_t(1)); })}); ({ const Value t84997[] = {Value(function(w6002, "", 2, {p_41392, self}, 2))}; invoke(t84996, NM(12), SITE(55296), t84997, uint32_t(1)); }); });
(void)({ const Value t84998 = p_41392; ({ const Value t84999[] = {get(v_41395, NM(57), SITE(55297)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t85000 = v_41395; ({ const Value t85001[] = {TX(4899), TX(4912)}; invoke(t85000, NM(205), SITE(55298), t85001, uint32_t(2)); }); }), ({ Obj* t85002 = object(2); copyInto(t85002, ITAL_41258); t85002->put(NM(2435), Value(17.0)); Value{t85002}; })}; invoke(t84998, NM(2464), SITE(55299), t84999, uint32_t(6)); }); });
(void)({ const Value t85003 = p_41392; ({ const Value t85004[] = {get(v_41395, NM(879), SITE(55300)), Value((-28.0)), Value(54.0), Value(14.5), TX(4899), ({ Obj* t85005 = object(2); copyInto(t85005, ITAL_41258); t85005->put(NM(2435), Value(36.0)); Value{t85005}; })}; invoke(t85003, NM(2464), SITE(55301), t85004, uint32_t(6)); }); });
(void)({ const Value t85006 = p_41392; ({ const Value t85007[] = {get(v_41395, NM(2473), SITE(55302)), Value((-28.0)), Value(66.6), Value(6.8), TX(4900), made(SHAPE(1073), {Value(1.0), Value(36.0)})}; invoke(t85006, NM(60), SITE(55303), t85007, uint32_t(6)); }); });
(void)({ const Value t85008 = p_41392; ({ const Value t85009[] = {Value((-40.0)), Value(0.0), ({ const Value t85010 = p_41392; ({ const Value t85011[] = {S37_41393, get(v_41395, NM(28), SITE(55304))}; invoke(t85010, NM(1369), SITE(55305), t85011, uint32_t(2)); }); }), TX(4913), Value(82.0), Value(5.4), TX(4899), Value(18.0)}; invoke(t85008, NM(527), SITE(55306), t85009, uint32_t(8)); }); });
(void)({ const Value t85012 = p_41392; ({ const Value t85013[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(4914)}; invoke(t85012, NM(215), SITE(55307), t85013, uint32_t(4)); }); });
(void)({ const Value t85014 = p_41392; ({ const Value t85015[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(4915)}; invoke(t85014, NM(313), SITE(55308), t85015, uint32_t(5)); }); });
return undefined;
}
// function 2729
Value w6031(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41601 = c.fn->held_()[0]; const Value N8_41606 = c.fn->held_()[1];  Value f3_41610 = c[0]; Value i_41611 = c[1]; 
return ({ const Value t85698 = p_41601; ({ const Value t85699[] = {element(element(get(self, NM(1135), SITE(55700)), i_41611), 0.0), element(element(get(self, NM(1135), SITE(55701)), i_41611), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_41610, N8_41606}; invoke(t85698, NM(2470), SITE(55702), t85699, uint32_t(7)); }); });
}
// function 2945
Value w6051(const Call& c) { (void)c;   const Value p_41729 = c.fn->held_()[0];  const Value t85993 = listOf(c[0]); Value c2_41740 = element(t85993, 0.0); Value on13_41741 = element(t85993, 1.0); Value i_41742 = c[1]; 
return ({ const Value t85994 = p_41729; ({ const Value t85995[] = {Value((38.0 + (num(i_41742) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_41741) ? c2_41740 : TX(5007))}; invoke(t85994, NM(212), SITE(55878), t85995, uint32_t(6)); }); });
}
// back 3874
Value w6133(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42330 = c[0]; Value S37_42331 = c[1]; Value D9_42332 = c[2]; 
Value W8_42333 = TX(5367); Value st4_42334 = made(SHAPE(1042), {Value(0.8), Value(0.14), Value(0.6)}); Value dim10_42335 = TX(5368);
(void)({ const Value t87418 = p_42330; ({ const Value t87419[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5369), TX(4818), Value(1.4)}; invoke(t87418, NM(250), SITE(56687), t87419, uint32_t(5)); }); });
(void)({ const Value t87420 = p_42330; ({ const Value t87421[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t87422 = p_42330; ({ const Value t87423[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5370), TX(5371), TX(5372)}; invoke(t87422, NM(1043), SITE(56688), t87423, uint32_t(7)); }); }), TX(5373), Value(1.0)}; invoke(t87420, NM(250), SITE(56689), t87421, uint32_t(5)); }); });
for (Walk t87424(listed({Value((-56.0)), Value(56.0)})); t87424.next();) { Value X_42336 = t87424.now();
(void)({ const Value t87425 = p_42330; ({ const Value t87426[] = {X_42336, Value((-6.0)), Value(61.0), TX(365)}; invoke(t87425, NM(215), SITE(56690), t87426, uint32_t(4)); }); });
}
for (Walk t87427(get(self, NM(1135), SITE(56691))); t87427.next();) { const Value t87428 = listOf(t87427.now()); Value X_42337 = element(t87428, 0.0); Value y_42338 = element(t87428, 1.0);
(void)({ const Value t87429 = p_42330; ({ const Value t87430[] = {X_42337, y_42338, Value(27.0), TX(365)}; invoke(t87429, NM(215), SITE(56692), t87430, uint32_t(4)); }); });
}
(void)({ const Value t87431 = p_42330; ({ const Value t87432[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5374), TX(5375), Value(0.8)}; invoke(t87431, NM(212), SITE(56693), t87432, uint32_t(8)); }); });
for (Walk t87433(listed({Value((-1.0)), Value(1.0)})); t87433.next();) { Value s2_42339 = t87433.now();
{
(void)({ const Value t87434 = p_42330; ({ const Value t87435[] = {Value(((num(s2_42339) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5376), TX(5377), Value(0.8)}; invoke(t87434, NM(212), SITE(56694), t87435, uint32_t(8)); }); });
(void)({ const Value t87436 = p_42330; ({ const Value t87437[] = {listed({Value((num(s2_42339) * 22.0)), Value((-66.0)), Value((num(s2_42339) * 14.0)), Value((-72.0)), Value((num(s2_42339) * 14.0)), Value((-69.0)), Value((num(s2_42339) * 7.0)), Value((-69.0)), Value((num(s2_42339) * 7.0)), Value((-63.0)), Value((num(s2_42339) * 14.0)), Value((-63.0)), Value((num(s2_42339) * 14.0)), Value((-60.0))}), Value(0.0), TX(5373)}; invoke(t87436, NM(250), SITE(56695), t87437, uint32_t(3)); }); });
}
}
(void)({ const Value t87438[] = {p_42330, Value((-56.0)), Value((-6.0)), Value(57.0), Value(f5980(D9_42332)), made(SHAPE(1090), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t87439 = object(2); copyInto(t87439, st4_42334); t87439->put(NM(30), Value(0.7)); Value{t87439}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_41270, undefined, t87438, uint32_t(6)); });
(void)({ const Value t87440 = p_42330; ({ const Value t87441[] = {get(U2_41253, NM(97), SITE(56696)), Value((-56.0)), Value((-24.0)), Value(6.6), W8_42333}; invoke(t87440, NM(570), SITE(56697), t87441, uint32_t(5)); }); });
(void)({ const Value t87442 = p_42330; ({ const Value t87443[] = {S37_42331, Value(57.0), made(SHAPE(1070), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_42333, W8_42333, W8_42333})})}; invoke(t87442, NM(2465), SITE(56698), t87443, uint32_t(3)); }); });
{ Value r_42340 = get(S37_42331, NM(1079), SITE(56699));
for (; ({ Value t87445 = r_42340; less(t87445, get(S37_42331, NM(260), SITE(56700)), 2); }); (void)(r_42340 = add(r_42340, Value(100.0)))) {
{
Value a2_42341 = ({ const Value t87446 = p_42330; ({ const Value t87447[] = {S37_42331, r_42340}; invoke(t87446, NM(1369), SITE(56701), t87447, uint32_t(2)); }); }); double c2_42342 = std::cos(num(a2_42341)); double s2_42343 = std::sin(num(a2_42341));
(void)({ const Value t87448 = p_42330; ({ const Value t87449[] = {TX(5378), Value(2.0), Value((56.0 + (c2_42342 * 57.0))), Value(((-6.0) + (s2_42343 * 57.0))), Value((56.0 + (c2_42342 * 49.0))), Value(((-6.0) + (s2_42343 * 49.0)))}; invoke(t87448, NM(204), SITE(56702), t87449, uint32_t(6)); }); });
}
} }
(void)({ const Value t87450 = p_42330; ({ const Value t87451[] = {S37_42331, Value(40.0), Value(9.0), W8_42333, made(SHAPE(1081), {st4_42334})}; invoke(t87450, NM(2466), SITE(56703), t87451, uint32_t(5)); }); });
(void)({ const Value t87452 = p_42330; ({ const Value t87453[] = {add(TX(4883), get(S37_42331, NM(2467), SITE(56704))), Value(56.0), Value((-24.0)), Value(6.4), W8_42333, made(SHAPE(1071), {Value(48.0)})}; invoke(t87452, NM(570), SITE(56705), t87453, uint32_t(6)); }); });
for (Walk t87454(listed({Value((-56.0)), Value(56.0)})); t87454.next();) { Value X_42344 = t87454.now();
(void)({ const Value t87455 = p_42330; ({ const Value t87456[] = {Value((num(X_42344) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5379), TX(4839), Value(0.9)}; invoke(t87455, NM(212), SITE(56706), t87456, uint32_t(8)); }); });
}
(void)({ const Value t87457 = get(self, NM(1135), SITE(56707)); ({ const Value t87458[] = {Value(function(w6134, "", 2, {clk2_41242, p_42330, W8_42333, dim10_42335}, 2))}; invoke(t87457, NM(12), SITE(56708), t87458, uint32_t(1)); }); });
return undefined;
}
// live 4128
Value w6156(const Call& c) { (void)c;   const Value clamp51_41244 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value W0_41265 = c.fn->held_()[2]; const Value SOFT7_41259 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value U2_41253 = c.fn->held_()[5];  Value p_42508 = c[0]; Value S37_42509 = c[1]; Value D9_42510 = c[2]; Value v_42511 = c[3]; 
Value t_42512 = get(v_42511, NM(104), SITE(56921)); Value f3_42513 = ({ const Value t87818[] = {({ const Value t87819[] = {t_42512, D9_42510}; call(fuel2_41248, undefined, t87819, uint32_t(2)); })}; call(clamp51_41244, undefined, t87818, uint32_t(1)); }); Value R3_42514 = TX(4975);
(void)({ const Value t87820 = p_42508; ({ const Value t87821[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_42513)))), Value(5.8), Value((68.0 * num(f3_42513))), TX(5417)}; invoke(t87820, NM(235), SITE(56922), t87821, uint32_t(5)); }); });
(void)({ const Value t87822 = p_42508; ({ const Value t87823[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_42513)))), Value(5.8), Value(1.6), TX(5418)}; invoke(t87822, NM(235), SITE(56923), t87823, uint32_t(5)); }); });
(void)({ const Value t87824 = p_42508; ({ const Value t87825[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5419), ({ const Value t87826 = get(v_42511, NM(81), SITE(56924)); !truthy(t87826) ? t87826 : Value(!truthy(get(t_42512, NM(2211), SITE(56925)))); }), TX(5410)}; invoke(t87824, NM(225), SITE(56926), t87825, uint32_t(6)); }); });
(void)f5979(p_42508, get(v_42511, NM(879), SITE(56927)), Value((-64.0)), Value(33.0), 14.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87827 = p_42508; ({ const Value t87828[] = {get(v_42511, NM(57), SITE(56928)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t87829 = v_42511; ({ const Value t87830[] = {W0_41265, TX(5420)}; invoke(t87829, NM(205), SITE(56929), t87830, uint32_t(2)); }); }), ({ Obj* t87831 = object(2); copyInto(t87831, SOFT7_41259); t87831->put(NM(2435), Value(18.0)); Value{t87831}; })}; invoke(t87827, NM(2464), SITE(56930), t87828, uint32_t(6)); }); });
for (Walk t87832(listed({listed({Value((-64.0)), ({ const Value t87834[] = {Value(((-132.0) + (264.0 * num(f5984(v_42511, f5981(D9_42510), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87834, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t87835 = p_42508; ({ const Value t87836[] = {S37_42509, get(v_42511, NM(28), SITE(56931))}; invoke(t87835, NM(1369), SITE(56932), t87836, uint32_t(2)); }); }), Value(46.0)})})); t87832.next();) { const Value t87833 = listOf(t87832.now()); Value x_42515 = element(t87833, 0.0); Value w_42516 = element(t87833, 1.0); Value L2_42517 = element(t87833, 2.0);
{
(void)({ const Value t87837 = p_42508; ({ const Value t87838[] = {x_42515, Value(8.0), w_42516, TX(4837), L2_42517, Value(4.4), R3_42514, Value(12.0)}; invoke(t87837, NM(527), SITE(56933), t87838, uint32_t(8)); }); });
(void)({ const Value t87839 = p_42508; ({ const Value t87840[] = {x_42515, Value(8.0), Value(7.4), TX(5077)}; invoke(t87839, NM(215), SITE(56934), t87840, uint32_t(4)); }); });
(void)({ const Value t87841 = p_42508; ({ const Value t87842[] = {x_42515, Value(8.0), Value(7.4), Value(1.0), TX(5420)}; invoke(t87841, NM(313), SITE(56935), t87842, uint32_t(5)); }); });
}
}
return undefined;
}
// back 6497
Value w6317(const Call& c) { Globals& G = *now_; (void)c;     Value p_43433 = c[0]; Value S37_43434 = c[1]; Value D9_43435 = c[2]; 
(void)({ const Value t90336 = p_43433; ({ const Value t90337[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(5825)}; invoke(t90336, NM(313), SITE(58530), t90337, uint32_t(5)); }); });
(void)({ const Value t90338 = p_43433; ({ const Value t90339[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(5826)}; invoke(t90338, NM(313), SITE(58531), t90339, uint32_t(5)); }); });
(void)({ const Value t90340 = p_43433; ({ const Value t90341[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(5827)}; invoke(t90340, NM(313), SITE(58532), t90341, uint32_t(5)); }); });
{ double i_43436 = 0.0;
for (; (i_43436 < 40.0); (i_43436 = (i_43436 + 1.0))) {
{
double a2_43437 = (({ double t90343 = i_43436; (t90343 * G.TAU3_168); }) / 40.0);
(void)({ const Value t90344 = p_43433; ({ const Value t90345[] = {TX(5828), Value(1.0), Value((std::cos(a2_43437) * 89.0)), Value((std::sin(a2_43437) * 89.0)), Value((std::cos(a2_43437) * 99.0)), Value((std::sin(a2_43437) * 99.0))}; invoke(t90344, NM(204), SITE(58533), t90345, uint32_t(6)); }); });
}
} }
for (Walk t90346(listed({Value((-1.0)), Value(1.0)})); t90346.next();) { Value m3_43438 = t90346.now();
(void)({ const Value t90347 = p_43433; ({ const Value t90348[] = {listed({Value((num(m3_43438) * 70.0)), Value((-9.0)), Value((num(m3_43438) * 90.0)), Value((-7.0)), Value((num(m3_43438) * 90.0)), Value(7.0), Value((num(m3_43438) * 70.0)), Value(9.0)}), Value(0.0), TX(5829)}; invoke(t90347, NM(250), SITE(58534), t90348, uint32_t(3)); }); });
}
(void)({ const Value t90349 = p_43433; ({ const Value t90350[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t90351 = p_43433; ({ const Value t90352[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t90351, NM(1667), SITE(58535), t90352, uint32_t(3)); }); })}; invoke(t90349, NM(215), SITE(58536), t90350, uint32_t(4)); }); });
(void)({ const Value t90353 = p_43433; ({ const Value t90354[] = {Value(0.0), Value(0.0), Value(82.5), TX(1692)}; invoke(t90353, NM(215), SITE(58537), t90354, uint32_t(4)); }); });
(void)({ const Value t90355 = p_43433; ({ const Value t90356[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t90357 = p_43433; ({ const Value t90358[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t90357, NM(1028), SITE(58538), t90358, uint32_t(3)); }); })}; invoke(t90355, NM(215), SITE(58539), t90356, uint32_t(4)); }); });
(void)({ const Value t90359 = p_43433; ({ const Value t90360[] = {Value(0.0), Value(4.0), Value(52.0), TX(4844)}; invoke(t90359, NM(215), SITE(58540), t90360, uint32_t(4)); }); });
(void)({ const Value t90361 = p_43433; ({ const Value t90362[] = {S37_43434, Value(51.0), made(SHAPE(1107), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5314), TX(5314), Value(0.0)}), TX(5830)})}; invoke(t90361, NM(2465), SITE(58541), t90362, uint32_t(3)); }); });
(void)({ const Value t90363 = p_43433; ({ const Value t90364[] = {S37_43434, get(S37_43434, NM(1079), SITE(58542)), get(S37_43434, NM(260), SITE(58543)), Value(50.6), Value(2.0), TX(5830)}; invoke(t90363, NM(881), SITE(58544), t90364, uint32_t(6)); }); });
(void)({ const Value t90365 = p_43433; ({ const Value t90366[] = {S37_43434, Value(35.0), Value(11.5), TX(5314), made(SHAPE(1068), {G.SANS_191, TX(5831)})}; invoke(t90365, NM(2466), SITE(58545), t90366, uint32_t(5)); }); });
{ double i_43439 = 0.0;
for (; (i_43439 < 5.0); (i_43439 = (i_43439 + 1.0))) {
{
Value a2_43440 = ({ const Value t90368[] = {Value(((-76.0) + (i_43439 * 38.0)))}; call(G.clk_170, undefined, t90368, uint32_t(1)); });
(void)({ const Value t90369 = p_43433; ({ const Value t90370[] = {Value((std::cos(num(a2_43440)) * 68.0)), Value((4.0 + (std::sin(num(a2_43440)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1135), {Value(4.0), TX(5034), Value(1.0)})}; invoke(t90369, NM(1114), SITE(58546), t90370, uint32_t(6)); }); });
}
} }
(void)({ const Value t90371 = p_43433; ({ const Value t90372[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(4818), TX(5628)}; invoke(t90371, NM(212), SITE(58547), t90372, uint32_t(7)); }); });
(void)({ const Value t90373 = p_43433; ({ const Value t90374[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(4818), TX(5628)}; invoke(t90373, NM(212), SITE(58548), t90374, uint32_t(7)); }); });
return undefined;
}
// P 6652
Value w6335(const Call& c) { Globals& G = *now_; (void)c;     Value m3_43500 = c[0]; Value f3_43501 = c[1]; 
return listed({Value((num(m3_43500) * num(({ const Value t90584[] = {Value(92.0), Value(26.0), f3_43501}; call(G.mix2_171, undefined, t90584, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_43501))))});
}
// pos 6659
Value w6337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43511 = c[0]; Value r_43512 = c[1]; 
Value f3_43513 = ({ const Value t90597[] = {Value((num(r_43512) / num(get(S37_43511, NM(260), SITE(58691)))))}; call(G.clamp3_169, undefined, t90597, uint32_t(1)); }); const Value t90600 = listOf(({ const Value t90598 = self; ({ const Value t90599[] = {Value((-1.0)), f3_43513}; invoke(t90598, NM(614), SITE(58692), t90599, uint32_t(2)); }); })); Value x_43514 = element(t90600, 0.0); Value y_43515 = element(t90600, 1.0);
return listed({add(add(x_43514, Value((num(({ const Value t90601[] = {Value(20.0), Value(9.0), f3_43513}; call(G.mix2_171, undefined, t90601, uint32_t(3)); })) / 2.0))), Value(3.0)), y_43515, Value(1.0), Value(0.0)});
}
// pos 6852
Value w6363(const Call& c) { (void)c; Value self = c.self;    Value S37_43603 = c[0]; Value r_43604 = c[1]; Value now3_43605 = c[2]; 
const Value t90873 = listOf(({ const Value t90871 = self; ({ const Value t90872[] = {S37_43603, r_43604, now3_43605}; invoke(t90871, NM(207), SITE(58880), t90872, uint32_t(3)); }); })); Value a2_43606 = element(t90873, 0.0); Value y_43607 = element(t90873, 1.0);
return ((std::fabs(num(a2_43606)) > 1.3) ? null : listed({Value(6.0), y_43607, Value(1.0), Value(0.0)}));
}
// lineTo 8854
Value w6464(const Call& c) { Globals& G = *now_; (void)c;     Value x_44073 = c[0]; Value y_44074 = c[1]; 
(void)({ const Value t91889[] = {x_44073, y_44074}; call(G.see_300, undefined, t91889, uint32_t(2)); });
(void)f131(x_44073, y_44074);
return undefined;
}
// draw 10244
Value w6584(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44728 = c[0]; Value r_44729 = c[1]; Value s2_44730 = c[2]; 
(void)({ const Value t93367 = P14_44728; ({ const Value t93368[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED_363}; invoke(t93367, NM(212), SITE(60755), t93368, uint32_t(5)); }); });
(void)({ const Value t93369 = P14_44728; ({ const Value t93370[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t93371 = P14_44728; ({ const Value t93372[] = {G.SLATE2_368}; invoke(t93371, NM(217), SITE(60756), t93372, uint32_t(1)); }); })}; invoke(t93369, NM(211), SITE(60757), t93370, uint32_t(2)); }); });
{ double e_44731 = 0.0;
for (; (e_44731 < 3.0); (e_44731 = (e_44731 + 1.0))) {
{
double a2_44732 = (13.0 + (e_44731 * 11.0));
(void)({ const Value t93374 = P14_44728; ({ const Value t93375[] = {listed({listed({Value(a2_44732), Value((-2.0))}), listed({Value(a2_44732), Value(13.0)}), listed({Value((a2_44732 + 4.6)), Value(21.5)}), listed({Value((a2_44732 + 9.2)), Value(13.0)}), listed({Value((a2_44732 + 9.2)), Value((-2.0))})}), G.RED_363}; invoke(t93374, NM(211), SITE(60758), t93375, uint32_t(2)); }); });
(void)({ const Value t93376 = P14_44728; ({ const Value t93377[] = {listed({listed({listed({Value(a2_44732), Value(13.0)}), listed({Value((a2_44732 + 4.6)), Value(21.5)}), listed({Value((a2_44732 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_44728, NM(200), SITE(60759))))))}; invoke(t93376, NM(213), SITE(60760), t93377, uint32_t(3)); }); });
(void)({ const Value t93378[] = {P14_44728, listed({listed({Value((a2_44732 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK_378}; call(G.gothic_377, undefined, t93378, uint32_t(3)); });
(void)({ const Value t93379[] = {P14_44728, Value((a2_44732 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_44730, Value(e_44731)), Value(0.3)}; call(G.win_372, undefined, t93379, uint32_t(9)); });
}
} }
(void)({ const Value t93380 = P14_44728; ({ const Value t93381[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED_363}; invoke(t93380, NM(212), SITE(60761), t93381, uint32_t(5)); }); });
for (Walk t93382(listed({Value(12.0), Value(24.0), Value(35.0)})); t93382.next();) { Value b_44733 = t93382.now();
(void)({ const Value t93383 = P14_44728; ({ const Value t93384[] = {listed({listed({listed({Value(0.0), b_44733}), listed({Value(10.0), b_44733})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_44728, NM(200), SITE(60762))))))}; invoke(t93383, NM(213), SITE(60763), t93384, uint32_t(3)); }); });
}
(void)({ const Value t93385[] = {P14_44728, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK_378}; call(G.gothic_377, undefined, t93385, uint32_t(3)); });
(void)({ const Value t93386[] = {P14_44728, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_374, undefined, t93386, uint32_t(4)); });
(void)({ const Value t93387 = P14_44728; ({ const Value t93388[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t93389 = P14_44728; ({ const Value t93390[] = {G.COPPER_367}; invoke(t93389, NM(217), SITE(60764), t93390, uint32_t(1)); }); })}; invoke(t93387, NM(211), SITE(60765), t93388, uint32_t(2)); }); });
for (Walk t93391(listed({Value((-0.4)), Value(8.2)})); t93391.next();) { Value a2_44734 = t93391.now();
{
(void)({ const Value t93392 = P14_44728; ({ const Value t93393[] = {a2_44734, Value(33.0), Value(2.2), Value(5.0), G.RED_363}; invoke(t93392, NM(212), SITE(60766), t93393, uint32_t(5)); }); });
(void)({ const Value t93394[] = {P14_44728, a2_44734, Value(38.0), Value(2.2), Value(6.4), G.COPPER_367, Value(0.2)}; call(G.tri_371, undefined, t93394, uint32_t(7)); });
}
}
(void)({ const Value t93395[] = {P14_44728, Value(5.0), Value(63.0)}; call(G.cross_373, undefined, t93395, uint32_t(3)); });
return undefined;
}
// age2 10414
Value f6597(Value k2_44802, Value used_44789) { 
return ({ const Value t93608 = used_44789; ({ const Value t93609[] = {k2_44802}; invoke(t93608, NM(1012), SITE(60866), t93609, uint32_t(1)); }); });
}
// poly2 10771
Value f6640(Value l_44997, Value q2_44998, Value line8_44999, Value c2_44972, Value K_44968) { if (missing(line8_44999)) line8_44999 = Value(true); 
(void)({ const Value t94117 = c2_44972; invoke(t94117, NM(141), SITE(61206), nullptr, uint32_t(0)); });
(void)({ const Value t94118 = l_44997; ({ const Value t94119[] = {Value(function(w6641, "", 2, {c2_44972}, 2))}; invoke(t94118, NM(12), SITE(61207), t94119, uint32_t(1)); }); });
(void)({ const Value t94120 = c2_44972; invoke(t94120, NM(146), SITE(61208), nullptr, uint32_t(0)); });
(void)({ const Value t94121 = q2_44998; set(c2_44972, NM(49), t94121, SITE(61209)); t94121; });
(void)({ const Value t94122 = c2_44972; invoke(t94122, NM(143), SITE(61210), nullptr, uint32_t(0)); });
if (truthy(line8_44999)) {
{
(void)({ const Value t94125 = ({ const Value t94123 = K_44968; ({ const Value t94124[] = {get(K_44968, NM(204), SITE(61211)), Value(0.5)}; invoke(t94123, NM(198), SITE(61212), t94124, uint32_t(2)); }); }); set(c2_44972, NM(140), t94125, SITE(61213)); t94125; });
(void)({ const double t94126 = 0.8; set(c2_44972, NM(144), Value(t94126), SITE(61214)); t94126; });
(void)({ const Value t94127 = c2_44972; invoke(t94127, NM(145), SITE(61215), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// css_ 11894
Value w6718(const Call& c) { Globals& G = *now_; (void)c;     Value K_45552 = c[0]; Value a2_45553 = c[1]; 
return ({ const Value t95503 = K_45552; ({ const Value t95504[] = {({ const Value t95505[] = {K_45552, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_45553) * num(({ const Value t95506 = get(K_45552, NM(154), SITE(62164)); ({ const Value t95507[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t95506, NM(81), SITE(62165), t95507, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t95505, uint32_t(3)); })}; invoke(t95503, NM(198), SITE(62166), t95504, uint32_t(1)); }); });
}
// logistics 14089
Value w6834(const Call& c) { Globals& G = *now_; (void)c;     Value K_46549 = c[0]; Value i_46550 = c[1]; Value T4_46551 = c[2]; 
Value P14_46552 = f92(K_46549, T4_46551, made(SHAPE(1161), {Value(1.0)})); double W8_46553 = 96.0; Value q2_46554 = ({ Value t98756 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t98756, double(i32((num(({ const Value t98754 = T4_46551; ({ const Value t98755[] = {Value(1.0)}; invoke(t98754, NM(108), SITE(64359), t98755, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t98757 = P14_46552; ({ const Value t98758[] = {Value((-W8_46553)), Value((-0.4)), Value((W8_46553 * 2.0)), Value(12.6), q2_46554}; invoke(t98757, NM(212), SITE(64360), t98758, uint32_t(5)); }); });
(void)({ const Value t98759 = P14_46552; ({ const Value t98760[] = {Value((-W8_46553)), Value(10.4), Value((W8_46553 * 2.0)), Value(1.8), ({ Value t98763 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t98763, double(i32((num(({ const Value t98761 = T4_46551; ({ const Value t98762[] = {Value(2.0)}; invoke(t98761, NM(108), SITE(64361), t98762, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t98759, NM(212), SITE(64362), t98760, uint32_t(6)); }); });
(void)({ const Value t98764 = P14_46552; ({ const Value t98765[] = {({ const Value t98766 = global(NM(136), SITE(64363)); ({ const Value t98767[] = {made(SHAPE(10), {Value(23.0)}), Value(function(w6835, "", 2, {Value(W8_46553)}, 2))}; invoke(t98766, NM(80), SITE(64364), t98767, uint32_t(2)); }); }), ({ const Value t98768 = K_46549; ({ const Value t98769[] = {G.BLACK2_276, Value(0.12)}; invoke(t98768, NM(198), SITE(64365), t98769, uint32_t(2)); }); }), Value(0.6)}; invoke(t98764, NM(213), SITE(64366), t98765, uint32_t(3)); }); });
(void)({ const Value t98770 = P14_46552; ({ const Value t98771[] = {Value((W8_46553 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t98770, NM(212), SITE(64367), t98771, uint32_t(5)); }); });
(void)({ const Value t98772 = P14_46552; ({ const Value t98773[] = {Value((W8_46553 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_46550, NM(86), SITE(64368))}; invoke(t98772, NM(222), SITE(64369), t98773, uint32_t(9)); }); });
{ double e_46558 = 0.0;
for (; (e_46558 < 17.0); (e_46558 = (e_46558 + 1.0))) {
{
double a2_46559 = (((-W8_46553) + 5.0) + (e_46558 * 9.6)); Value open10_46560 = ({ const Value t98775 = T4_46551; ({ const Value t98776[] = {Value(3.0), Value(e_46558)}; invoke(t98775, NM(108), SITE(64370), t98776, uint32_t(2)); }); });
(void)({ const Value t98777 = P14_46552; ({ const Value t98778[] = {Value(a2_46559), Value(0.9), Value(3.4), Value(3.4), (less(open10_46560, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t98777, NM(212), SITE(64371), t98778, uint32_t(5)); }); });
if (less(({ const Value t98779 = T4_46551; ({ const Value t98780[] = {Value(4.0), Value(e_46558)}; invoke(t98779, NM(108), SITE(64372), t98780, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t98781 = P14_46552; ({ const Value t98782[] = {Value((a2_46559 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t98785 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t98785, double(i32((num(({ const Value t98783 = T4_46551; ({ const Value t98784[] = {Value(5.0), Value(e_46558)}; invoke(t98783, NM(108), SITE(64373), t98784, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t98781, NM(212), SITE(64374), t98782, uint32_t(5)); }); });
(void)({ const Value t98786 = P14_46552; ({ const Value t98787[] = {listed({listed({listed({Value((a2_46559 + 0.4)), Value(0.1)}), listed({Value((a2_46559 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_46559 + 3.0)), Value(0.1)}), listed({Value((a2_46559 + 3.0)), Value(1.0)})})}), get(P14_46552, NM(205), SITE(64375)), Value(1.0)}; invoke(t98786, NM(213), SITE(64376), t98787, uint32_t(3)); }); });
}
}
(void)({ const Value t98788 = P14_46552; ({ const Value t98789[] = {Value((a2_46559 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t98788, NM(225), SITE(64377), t98789, uint32_t(5)); }); });
}
} }
Value x_46555 = ({ const Value t98790[] = {K_46549, Value(70.0), Value(3.0), Value((num(({ const Value t98791 = T4_46551; ({ const Value t98792[] = {Value(6.0)}; invoke(t98791, NM(108), SITE(64378), t98792, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t98790, uint32_t(4)); });
(void)({ const Value t98793 = P14_46552; ({ const Value t98794[] = {Value((num(get(x_46555, NM(0), SITE(64379))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t98793, NM(212), SITE(64380), t98794, uint32_t(5)); }); });
(void)({ const Value t98795 = P14_46552; ({ const Value t98796[] = {(less(get(x_46555, NM(96), SITE(64383)), Value(0.0), 1) ? add(get(x_46555, NM(0), SITE(64381)), Value(6.3)) : Value((num(get(x_46555, NM(0), SITE(64382))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t98795, NM(212), SITE(64384), t98796, uint32_t(5)); }); });
return undefined;
}
// W8 14558
double f6878(double b_46879, double w_46866) { 
return (w_46866 * (1.12 - (0.1 * b_46879)));
}
// function 15668
Value w6966(const Call& c) { (void)c;   const Value a2_47204 = c.fn->held_()[0]; const Value w_47205 = c.fn->held_()[1]; const Value b_47208 = c.fn->held_()[2]; const Value h4_47209 = c.fn->held_()[3];  Value __47210 = c[0]; Value e_47211 = c[1]; 
return listed({add(a2_47204, Value(((num(w_47205) * num(add(e_47211, Value(0.5)))) / 9.0))), add(b_47208, Value(({ double t100247 = (num(h4_47209) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_47211, Value(0.5)))) / 9.0))))); (t100247 * (truthy(double(i32(num(e_47211)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// function 16445
Value w7031(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47647 = c.fn->held_()[0];  Value doy_47648 = c[0]; 
double on13_47649 = ({ Value t101545 = ({ const Value t101543[] = {doy_47648, Value(208.0), Value(224.0)}; call(G.ease_28, undefined, t101543, uint32_t(3)); }); (num(t101545) * (1.0 - num(({ const Value t101544[] = {doy_47648, Value(248.0), Value(266.0)}; call(G.ease_28, undefined, t101544, uint32_t(3)); })))); }); Value late_47650 = ({ const Value t101546[] = {doy_47648, Value(250.0), Value(280.0)}; call(G.ease_28, undefined, t101546, uint32_t(3)); }); Value a2_47651 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_47647); Value b_47652 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_47647); Value g_47653 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t101547 = a2_47651; ({ const Value t101548[] = {Value(function(w7032, "", 2, {g_47653, late_47650, b_47652, Value(on13_47649)}, 2))}; invoke(t101547, NM(41), SITE(66108), t101548, uint32_t(1)); }); });
}
// dress 19154
Value w7148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47995 = c[0]; Value k0_47996 = c[1]; Value e_47997 = c[2]; Value q2_47998 = c[3]; 
Value D9_47999 = ({ const Value t102308 = get(q2_47998, NM(1425), SITE(66739)); truthy(t102308) ? t102308 : Value(object()); });
(void)({ const Value t102310 = ({ const Value t102309 = element(G.VOICE_640, k0_47996); truthy(t102309) ? t102309 : Value(0.0); }); set(o_47995, NM(882), t102310, SITE(66740)); t102310; });
(void)({ const double t102311 = 760.0; set(o_47995, NM(312), Value(t102311), SITE(66741)); t102311; });
(void)({ const Value t102317 = ({ const Value t102312[] = {Value((num(({ const Value t102316 = ({ Value t102314; t102314 = ({ const Value t102315 = element(G.CAN_632, k0_47996); if (t102315.none()) goto L102313; element(t102315, 0.0); }); L102313: t102314; }); truthy(t102316) ? t102316 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp_25, undefined, t102312, uint32_t(3)); }); set(o_47995, NM(2566), t102317, SITE(66742)); t102317; });
(void)({ const double t102318 = 2.8; set(o_47995, NM(574), Value(t102318), SITE(66743)); t102318; });
(void)({ const double t102319 = 0.95; set(o_47995, NM(275), Value(t102319), SITE(66744)); t102319; });
(void)({ const double t102320 = 6.0; set(o_47995, NM(91), Value(t102320), SITE(66745)); t102320; });
(void)({ const Value t102324 = ({ Value t102323 = element(e_47997, 2.0); element(t102323, std::floor(({ Value t102322 = ({ const Value t102321 = self; invoke(t102321, NM(1250), SITE(66746), nullptr, uint32_t(0)); }); (num(t102322) * num(lengthOf(element(e_47997, 2.0), SITE(66747)))); }))); }); set(o_47995, NM(237), t102324, SITE(66748)); t102324; });
(void)({ const bool t102325 = true; set(o_47995, NM(1438), Value(t102325), SITE(66749)); t102325; });
if (({ Value t102328 = ({ const Value t102326 = self; invoke(t102326, NM(1250), SITE(66750), nullptr, uint32_t(0)); }); less(t102328, ({ const Value t102327 = get(D9_47999, NM(551), SITE(66751)); truthy(t102327) ? t102327 : Value(0.0); }), 0); })) {
(void)({ const Value t102332 = ({ Value t102331 = get(q2_47998, NM(2567), SITE(66752)); element(t102331, std::floor(({ Value t102330 = ({ const Value t102329 = self; invoke(t102329, NM(1250), SITE(66753), nullptr, uint32_t(0)); }); (num(t102330) * num(lengthOf(get(q2_47998, NM(2567), SITE(66754)), SITE(66755)))); }))); }); set(o_47995, NM(551), t102332, SITE(66756)); t102332; });
}
if (({ Value t102335 = ({ const Value t102333 = self; invoke(t102333, NM(1250), SITE(66757), nullptr, uint32_t(0)); }); less(t102335, ({ const Value t102334 = get(D9_47999, NM(553), SITE(66758)); truthy(t102334) ? t102334 : Value(0.0); }), 0); })) {
(void)({ const double t102337 = (1.0 + std::floor((num(({ const Value t102336 = self; invoke(t102336, NM(1250), SITE(66759), nullptr, uint32_t(0)); })) * 3.0))); set(o_47995, NM(553), Value(t102337), SITE(66760)); t102337; });
}
if ((({ Value t102340 = ({ const Value t102338 = self; invoke(t102338, NM(1250), SITE(66761), nullptr, uint32_t(0)); }); less(t102340, ({ const Value t102339 = get(D9_47999, NM(555), SITE(66762)); truthy(t102339) ? t102339 : Value(0.0); }), 0); }) && !truthy(({ const Value t102341 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t102342[] = {k0_47996}; invoke(t102341, NM(249), SITE(66763), t102342, uint32_t(1)); }); })))) {
(void)({ const bool t102343 = true; set(o_47995, NM(555), Value(t102343), SITE(66764)); t102343; });
}
if ((((({ Value t102346 = ({ const Value t102344 = self; invoke(t102344, NM(1250), SITE(66765), nullptr, uint32_t(0)); }); less(t102346, ({ const Value t102345 = get(D9_47999, NM(2568), SITE(66766)); truthy(t102345) ? t102345 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_47996)), TX(1736))) && !equal(k0_47996, Value(12.0))) && !equal(k0_47996, Value(1.0)))) {
(void)({ const bool t102347 = true; set(o_47995, NM(554), Value(t102347), SITE(66767)); t102347; });
}
return undefined;
}
// solve 19688
Value w7207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_48309 = c[0]; Value dt_48310 = c[1]; Value st4_48311 = c[2]; Value s2_48312 = c[3]; Value v_48313 = c[4]; 
Value T4_48314 = get(self, NM(809), SITE(67651)); Value l_48315 = get(T4_48314, NM(168), SITE(67652)); bool me_48316 = equal(M7_48309, T4_48314); Value dir_48317 = get(M7_48309, NM(96), SITE(67653)); Value sm_48318 = get(M7_48309, NM(64), SITE(67654)); double vm_48319 = Jmax(0.0, num(get(M7_48309, NM(150), SITE(67655)))); Value all6_48320 = (me_48316 ? l_48315 : ({ Arr* t103158 = array(2); spread(t103158, l_48315); t103158->push(T4_48314); Value{t103158}; }));
Value E2_48321 = null; double tm_48322 = 99.0;
Value foes_48323 = Value(array());
for (Walk t103159(all6_48320); t103159.next();) { Value o_48333 = t103159.now();
{
if (truthy(({ const Value t103163 = ({ const bool t103160 = (equal(o_48333, M7_48309) || equal(get(o_48333, NM(96), SITE(67656)), dir_48317)); t103160 ? Value(t103160) : get(o_48333, NM(502), SITE(67657)); }); truthy(t103163) ? t103163 : ({ const bool t103162 = equal(o_48333, T4_48314); !t103162 ? Value(t103162) : ({ const Value t103161 = get(st4_48311, NM(833), SITE(67658)); truthy(t103161) ? t103161 : Value((less(get(T4_48314, NM(904), SITE(67659)), Value((-0.9)), 0) && less(v_48313, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t103164 = self; ({ const Value t103165[] = {o_48333}; invoke(t103164, NM(498), SITE(67660), t103165, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_48333, NM(150), SITE(67661)), Value(1.0), 1))) {
continue;
}
double d_48334 = ({ double t103167 = ((num(get(o_48333, NM(64), SITE(67662))) - num(sm_48318)) * num(dir_48317)); (t103167 - (num(({ Value t103166 = get(o_48333, NM(11), SITE(67663)); add(t103166, get(M7_48309, NM(11), SITE(67664))); })) / 2.0)); });
if ((d_48334 < ((-num(({ Value t103168 = get(o_48333, NM(11), SITE(67665)); add(t103168, get(M7_48309, NM(11), SITE(67666))); }))) - 1.0))) {
continue;
}
double t_48335 = (d_48334 / Jmax(2.0, (vm_48319 + Jmax(0.0, num(get(o_48333, NM(150), SITE(67667)))))));
(void)({ const Value t103169 = foes_48323; ({ const Value t103170[] = {listed({o_48333, Value(t_48335)})}; invoke(t103169, NM(5), SITE(67668), t103170, uint32_t(1)); }); });
if ((t_48335 < tm_48322)) {
{
(void)(tm_48322 = t_48335);
(void)(E2_48321 = o_48333);
}
}
}
}
if ((!truthy(E2_48321) || (tm_48322 > 3.6))) {
return undefined;
}

Value by2_48325 = null; Value soon2_48326 = null; Value ahead2_48327 = null;
double ma_48328 = Jmax(0.0, tm_48322);
for (Walk t103171(all6_48320); t103171.next();) { Value o_48337 = t103171.now();
{
if (truthy(({ const Value t103176 = ({ const Value t103173 = ({ const bool t103172 = (equal(o_48337, M7_48309) || !equal(get(o_48337, NM(96), SITE(67669)), dir_48317)); t103172 ? Value(t103172) : get(o_48337, NM(502), SITE(67670)); }); truthy(t103173) ? t103173 : Value(((equal(o_48337, T4_48314) && less(get(T4_48314, NM(904), SITE(67671)), Value((-0.9)), 0)) && less(v_48313, Value(2.0), 0))); }); truthy(t103176) ? t103176 : Value(less(({ const Value t103174 = self; ({ const Value t103175[] = {o_48337}; invoke(t103174, NM(498), SITE(67672), t103175, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_48338 = ((num(get(o_48337, NM(64), SITE(67673))) - num(sm_48318)) * num(dir_48317)); double rel_48339 = (Jmax(0.0, num(get(o_48337, NM(150), SITE(67674)))) - vm_48319);
if ((std::fabs(d_48338) < (f7208(o_48337, M7_48309) + 1.2))) {
(void)(by2_48325 = o_48337);
} else {
if (((d_48338 > 0.0) && (!truthy(ahead2_48327) || (d_48338 < ((num(get(ahead2_48327, NM(64), SITE(67675))) - num(sm_48318)) * num(dir_48317)))))) {
(void)(ahead2_48327 = o_48337);
}
}
if (((std::fabs((d_48338 + (rel_48339 * ma_48328))) < (f7208(o_48337, M7_48309) + 2.4)) || ((d_48338 > 0.0) && ((d_48338 + (rel_48339 * ma_48328)) < f7208(o_48337, M7_48309))))) {
(void)(soon2_48326 = o_48337);
}
}
}
if (!equal(E2_48321, T4_48314)) {
{
Value f3_48340 = (me_48316 ? ({ const Value t103177 = T4_48314; ({ const Value t103178[] = {E2_48321, Value(tm_48322)}; invoke(t103177, NM(2589), SITE(67676), t103178, uint32_t(2)); }); }) : Value((tm_48322 < 2.4)));
(void)({ Value t103182 = E2_48321; ({ const double t103181 = ({ Value t103180 = ({ const Value t103179 = get(E2_48321, NM(190), SITE(67677)); truthy(t103179) ? t103179 : Value(0.0); }); Jmax(num(t103180), (truthy(f3_48340) ? 0.12 : 0.0)); }); set(t103182, NM(190), Value(t103181), SITE(67678)); t103181; }); });
if (truthy(({ const bool t103183 = me_48316; !t103183 ? Value(t103183) : f3_48340; }))) {
(void)({ const bool t103184 = true; set(E2_48321, NM(1386), Value(t103184), SITE(67679)); t103184; });
}
}
}
bool clear2_48329 = (!truthy(by2_48325) && !truthy(soon2_48326)); Value B12_48330 = ({ const Value t103185 = by2_48325; truthy(t103185) ? t103185 : soon2_48326; }); double tail3_48331 = (truthy(B12_48330) ? ({ double t103187 = ({ double t103186 = (f7208(B12_48330, M7_48309) + 1.6); (t103186 + ((num(get(B12_48330, NM(64), SITE(67680))) - num(sm_48318)) * num(dir_48317))); }); (t103187 / Jmax(0.5, (vm_48319 - Jmax(0.0, num(get(B12_48330, NM(150), SITE(67681))))))); }) : 0.0);
if (clear2_48329) {
{
if (((tm_48322 < 3.4) || (me_48316 && less(get(T4_48314, NM(1441), SITE(67682)), Value(0.3), 0)))) {
{
if ((tm_48322 < 2.6)) {
(void)({ const Value t103188 = self; ({ const Value t103189[] = {M7_48309, Value(tm_48322)}; invoke(t103188, NM(513), SITE(67683), t103189, uint32_t(2)); }); });
}
}
}
if ((tm_48322 < 1.3)) {
(void)({ const Value t103190 = self; ({ const Value t103191[] = {E2_48321, Value(tm_48322)}; invoke(t103190, NM(320), SITE(67684), t103191, uint32_t(2)); }); });
}
(void)({ const Value t103192 = self; ({ const Value t103193[] = {M7_48309, E2_48321, Value(tm_48322), st4_48311}; invoke(t103192, NM(764), SITE(67685), t103193, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t103194 = self; ({ const Value t103195[] = {M7_48309, E2_48321, Value(tm_48322), st4_48311}; invoke(t103194, NM(764), SITE(67686), t103195, uint32_t(4)); }); });
if (truthy(({ const Value t103196 = B12_48330; !truthy(t103196) ? t103196 : Value(((tail3_48331 + 0.55) < tm_48322)); }))) {
return undefined;
}
if ((tm_48322 > 1.75)) {
return undefined;
}
Value q2_48332 = get(self, NM(2268), SITE(67687));
if (((!truthy(q2_48332) || !equal(get(q2_48332, NM(1283), SITE(67688)), M7_48309)) || ({ Value t103197 = get(q2_48332, NM(405), SITE(67689)); !equal(t103197, E2_48321); }))) {
{
if (((me_48316 || equal(E2_48321, T4_48314)) || equal(B12_48330, T4_48314))) {
({ const Value t103198 = get(self, NM(2180), SITE(67690)); const Value t103200 = get(t103198, NM(2268), SITE(67691)); const double t103201 = (num(t103200) + 1.0); set(t103198, NM(2268), Value(t103201), SITE(67692)); t103201; });
}
(void)(q2_48332 = ({ const Value t103204 = made(SHAPE(1250), {M7_48309, E2_48321, B12_48330, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t103202 = self; invoke(t103202, NM(1250), SITE(67693), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t103203 = self; invoke(t103203, NM(1250), SITE(67694), nullptr, uint32_t(0)); })))))}); set(self, NM(2268), t103204, SITE(67695)); t103204; }));
}
} else {
(void)({ Value t103206 = q2_48332; ({ const double t103205 = Jmax(num(get(q2_48332, NM(104), SITE(67696))), 0.6); set(t103206, NM(104), Value(t103205), SITE(67697)); t103205; }); });
}
(void)({ const Value t103207 = self; ({ const Value t103208[] = {M7_48309, Value(G.LEFT_652), Value(0.3), Value(true)}; invoke(t103207, NM(1935), SITE(67698), t103208, uint32_t(4)); }); });
(void)({ const Value t103209 = self; ({ const Value t103210[] = {B12_48330, Value(G.OUT_653), get(q2_48332, NM(76), SITE(67699)), Value(true)}; invoke(t103209, NM(1935), SITE(67700), t103210, uint32_t(4)); }); });
for (Walk t103211(foes_48323); t103211.next();) { const Value t103212 = listOf(t103211.now()); Value o_48341 = element(t103212, 0.0); Value t_48342 = element(t103212, 1.0);
if (less(t_48342, Value(1.75), 0)) {
(void)({ const Value t103213 = self; ({ const Value t103214[] = {o_48341, Value(G.OUT_653), get(q2_48332, NM(599), SITE(67701)), Value(true)}; invoke(t103213, NM(1935), SITE(67702), t103214, uint32_t(4)); }); });
}
}
if ((!equal(B12_48330, T4_48314) && less(get(B12_48330, NM(150), SITE(67703)), Value((vm_48319 - 4.0)), 1))) {
(void)({ const double t103216 = Jmax(num(({ const Value t103215 = get(B12_48330, NM(1846), SITE(67704)); truthy(t103215) ? t103215 : Value(0.0); })), 0.2); set(B12_48330, NM(1846), Value(t103216), SITE(67705)); t103216; });
}
if (!equal(E2_48321, T4_48314)) {
(void)({ Value t103219 = E2_48321; ({ const double t103218 = Jmax(num(({ const Value t103217 = get(E2_48321, NM(1846), SITE(67706)); truthy(t103217) ? t103217 : Value(0.0); })), 0.4); set(t103219, NM(1846), Value(t103218), SITE(67707)); t103218; }); });
}
return undefined;
}
// fresh 19867
Value w7220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103334 = 0.0; set(get(self, NM(168), SITE(67856)), NM(7), Value(t103334), SITE(67857)); t103334; });
(void)({ Value t103337 = get(self, NM(2595), SITE(67859)); ({ const double t103336 = ({ const double t103335 = 0.0; put(get(self, NM(2595), SITE(67858)), Value(1.0), Value(t103335)); t103335; }); put(t103337, Value(0.0), Value(t103336)); t103336; }); });
return undefined;
}
// usual 21019
Value w7315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48957 = c[0]; 
Value R3_48958 = ({ Value t104875 = get(get(get(self, NM(30), SITE(69413)), NM(63), SITE(69414)), NM(371), SITE(69415)); element(t104875, get(p_48957, NM(355), SITE(69416))); }); Value v_48959 = (truthy(get(p_48957, NM(79), SITE(69426))) ? get(get(get(self, NM(809), SITE(69417)), NM(879), SITE(69418)), NM(79), SITE(69419)) : (truthy(({ const Value t104878 = get(R3_48958, NM(460), SITE(69424)); !truthy(t104878) ? t104878 : Value(!equal(get(p_48957, NM(391), SITE(69425)), TX(167))); })) ? get(R3_48958, NM(460), SITE(69420)) : ({ const Value t104877 = ({ Value t104876 = get(get(self, NM(809), SITE(69421)), NM(879), SITE(69422)); element(t104876, get(p_48957, NM(391), SITE(69423))); }); truthy(t104877) ? t104877 : Value(25.0); })));
return Value(({ double t104883 = (num(v_48959) * (truthy(get(p_48957, NM(448), SITE(69428))) ? Jmin(1.0, (((num(get(p_48957, NM(448), SITE(69427))) / 3.6) * 1.04) / num(v_48959))) : 1.0)); (t104883 * (1.0 - num(({ const Value t104882 = ({ Value t104880; t104880 = ({ const Value t104881 = get(get(self, NM(30), SITE(69429)), NM(389), SITE(69430)); if (t104881.none()) goto L104879; get(t104881, NM(460), SITE(69431)); }); L104879: t104880; }); truthy(t104882) ? t104882 : Value(0.0); })))); }));
}
// bend 22262
Value w7384(const Call& c) { Globals& G = *now_; (void)c;     Value t_49385 = c[0]; 
return made(SHAPE(1287), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t106262[] = {Value((num(t_49385) * 2.0))}; call(G.sin2_708, undefined, t106262, uint32_t(1)); })))))});
}
// skate 22401
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value t_49482 = c[0]; 
return made(SHAPE(1316), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t106432[] = {Value((num(t_49482) * 2.0))}; call(G.sin2_708, undefined, t106432, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// monkeyWalk 25895
Value w7531(const Call& c) { (void)c;      
return Value(0.4);
}
// ridge 25962
Value w7542(const Call& c) { (void)c;     Value s2_49759 = c[0]; Value high4_49760 = c[1]; 
Value n3_49761 = ({ const Value t106886 = ({ const Value t106885 = ({ const Value t106883 = s2_49759; ({ const Value t106884[] = {regex(TX(6231), "g")}; invoke(t106883, NM(1026), SITE(71322), t106884, uint32_t(1)); }); }); truthy(t106885) ? t106885 : Value(array()); }); ({ const Value t106887[] = {global(NM(1024), SITE(71323))}; invoke(t106886, NM(41), SITE(71324), t106887, uint32_t(1)); }); });
double y_49762 = 0.0;
{ double i_49763 = 0.0;
for (; ({ double t106889 = (i_49763 + 1.0); less(Value(t106889), lengthOf(n3_49761, SITE(71325)), 0); }); (void)(i_49763 = (i_49763 + 2.0))) {
if ((({ Value t106890 = element(n3_49761, i_49763); less(t106890, Value(((-0.5) * num(high4_49760))), 1); }) && ({ Value t106891 = element(n3_49761, i_49763); less(t106891, Value((0.12 * num(high4_49760))), 0); }))) {
(void)(y_49762 = ({ double t106892 = y_49762; Jmax(t106892, num(element(n3_49761, (i_49763 + 1.0)))); }));
}
} }
return Value(y_49762);
}
// function 26982
Value w7656(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2646), SITE(72087))));
}
// function 29807
static Sleeper g7777(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_50603 = c.fn->held_()[0]; const Value S37_50601 = c.fn->held_()[1]; const Value p_50605 = c.fn->held_()[2]; const Value o_50604 = c.fn->held_()[3];  
while (truthy(({ const Value t109606 = ({ const bool t109605 = less(get(car3_50603, NM(0), SITE(73585)), Value(85.0), 0); !t109605 ? Value(t109605) : ({ const Value t109603 = get(get(get(S37_50601, NM(852), SITE(73586)), NM(1382), SITE(73587)), NM(168), SITE(73588)); ({ const Value t109604[] = {get(car3_50603, NM(201), SITE(73589))}; invoke(t109603, NM(249), SITE(73590), t109604, uint32_t(1)); }); }); }); !truthy(t109606) ? t109606 : Value(!truthy(get(p_50605, NM(908), SITE(73591)))); }))) {
{
(void)({ const Value t109609 = ({ Value t109608 = get(car3_50603, NM(0), SITE(73592)); add(t109608, ({ const Value t109607 = get(o_50604, NM(202), SITE(73593)); truthy(t109607) ? t109607 : Value(0.0); })); }); set(p_50605, NM(0), t109609, SITE(73594)); t109609; });
(void)({ const double t109610 = (num(get(car3_50603, NM(88), SITE(73595))) - 0.1); set(p_50605, NM(88), Value(t109610), SITE(73596)); t109610; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t109611 = true; set(p_50605, NM(908), Value(t109611), SITE(73597)); t109611; });
co_return undefined;
}
Value w7777(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7777(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33028
static Sleeper g7833(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50768 = c[0]; 
Value l_50769 = listed({({ const Value t110719 = S37_50768; ({ const Value t110720[] = {TX(674), TX(35)}; invoke(t110719, NM(900), SITE(74405), t110720, uint32_t(2)); }); }), ({ const Value t110721 = S37_50768; ({ const Value t110722[] = {TX(674), TX(35)}; invoke(t110721, NM(900), SITE(74406), t110722, uint32_t(2)); }); })});
(void)({ const Value t110723 = element(l_50769, 1.0); const Value t110725 = get(t110723, NM(0), SITE(74407)); const double t110726 = (num(t110725) - 1.2); set(t110723, NM(0), Value(t110726), SITE(74408)); t110726; });
(void)(co_await Each{({ const Value t110727 = S37_50768; ({ Arr* t110728 = array(1); spread(t110728, ({ const Value t110729 = l_50769; ({ const Value t110730[] = {Value(function(w7834, "", 2, {S37_50768}, 2))}; invoke(t110729, NM(41), SITE(74409), t110730, uint32_t(1)); }); })); const Value t110728r = invoke(t110727, NM(240), SITE(74410), t110728->a, uint32_t(t110728->n)); keep(t110728); t110728r; }); })});
for (Walk t110731(listed({TX(720), TX(1044), ({ const Value t110732 = S37_50768; ({ const Value t110733[] = {TX(1030), TX(1025)}; invoke(t110732, NM(899), SITE(74411), t110733, uint32_t(2)); }); }), TX(720)})); t110731.next();) { Value p_50772 = t110731.now();
(void)(co_await Each{({ const Value t110734 = S37_50768; ({ Arr* t110735 = array(1); spread(t110735, ({ const Value t110736 = l_50769; ({ const Value t110737[] = {Value(function(w7835, "", 1, {p_50772}, 2))}; invoke(t110736, NM(41), SITE(74412), t110737, uint32_t(1)); }); })); const Value t110735r = invoke(t110734, NM(240), SITE(74413), t110735->a, uint32_t(t110735->n)); keep(t110735); t110735r; }); })});
}
(void)(co_await Each{({ const Value t110738 = S37_50768; ({ Arr* t110739 = array(1); spread(t110739, ({ const Value t110740 = l_50769; ({ const Value t110741[] = {Value(function(w7836, "", 1, {}, 2))}; invoke(t110740, NM(41), SITE(74414), t110741, uint32_t(1)); }); })); const Value t110739r = invoke(t110738, NM(240), SITE(74415), t110739->a, uint32_t(t110739->n)); keep(t110739); t110739r; }); })});
co_return undefined;
}
Value w7833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fits 35050
Value w8007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_51293 = c[0]; 
Value N8_51294 = get(self, NM(919), SITE(76252)); Value P14_51295 = get(self, NM(909), SITE(76253));
return ({ const Value t113037 = ({ const Value t113034 = ({ const Value t113030 = ({ const Value t113029 = ({ const Value t113028 = ({ const Value t113026 = ({ const Value t113023 = ({ const Value t113020 = ({ const Value t113017 = ({ const Value t113015 = ({ const bool t113012 = !truthy(get(p_51293, NM(880), SITE(76254))); t113012 ? Value(t113012) : ({ const Value t113010 = get(p_51293, NM(880), SITE(76255)); ({ const Value t113011[] = {get(N8_51294, NM(63), SITE(76256))}; invoke(t113010, NM(249), SITE(76257), t113011, uint32_t(1)); }); }); }); !truthy(t113015) ? t113015 : Value(((!truthy(get(p_51293, NM(929), SITE(76258))) || !truthy(({ const Value t113013 = get(p_51293, NM(929), SITE(76259)); ({ const Value t113014[] = {get(N8_51294, NM(63), SITE(76260))}; invoke(t113013, NM(249), SITE(76261), t113014, uint32_t(1)); }); }))) || equal(get(N8_51294, NM(63), SITE(76262)), TX(43)))); }); !truthy(t113017) ? t113017 : Value((!truthy(get(p_51293, NM(6), SITE(76263))) || ({ Value t113016 = get(p_51293, NM(6), SITE(76264)); equal(t113016, get(P14_51295, NM(9), SITE(76265))); }))); }); !truthy(t113020) ? t113020 : Value((({ Value t113018 = get(p_51293, NM(84), SITE(76266)); equal(t113018, ({ 0.0; undefined; })); }) || ({ Value t113019 = get(N8_51294, NM(84), SITE(76267)); less(t113019, get(p_51293, NM(84), SITE(76268)), 3); }))); }); !truthy(t113023) ? t113023 : Value((({ Value t113021 = get(p_51293, NM(886), SITE(76269)); equal(t113021, ({ 0.0; undefined; })); }) || ({ Value t113022 = get(N8_51294, NM(84), SITE(76270)); less(t113022, get(p_51293, NM(886), SITE(76271)), 2); }))); }); !truthy(t113026) ? t113026 : Value((({ Value t113024 = get(p_51293, NM(189), SITE(76272)); equal(t113024, ({ 0.0; undefined; })); }) || ({ bool t113025 = less(get(N8_51294, NM(189), SITE(76273)), Value(0.5), 1); equal(Value(t113025), get(p_51293, NM(189), SITE(76274))); }))); }); !truthy(t113028) ? t113028 : ({ const bool t113027 = (less(get(N8_51294, NM(83), SITE(76275)), Value(0.12), 0) && !truthy(get(N8_51294, NM(209), SITE(76276)))); t113027 ? Value(t113027) : get(p_51293, NM(468), SITE(76277)); }); }); !truthy(t113029) ? t113029 : Value((!equal(get(p_51293, NM(468), SITE(76278)), TX(817)) || less(get(N8_51294, NM(83), SITE(76279)), Value(0.12), 3))); }); !truthy(t113030) ? t113030 : Value(!(less(get(N8_51294, NM(1162), SITE(76280)), Value(0.3), 1) && !equal(get(p_51293, NM(108), SITE(76281)), Value(0.0)))); }); !truthy(t113034) ? t113034 : ({ const bool t113033 = !truthy(get(p_51293, NM(887), SITE(76282))); t113033 ? Value(t113033) : ({ const Value t113031 = p_51293; ({ const Value t113032[] = {N8_51294, P14_51295}; invoke(t113031, NM(887), SITE(76283), t113032, uint32_t(2)); }); }); }); }); !truthy(t113037) ? t113037 : ({ const bool t113036 = !equal(get(N8_51294, NM(63), SITE(76284)), TX(43)); t113036 ? Value(t113036) : ({ const Value t113035[] = {p_51293, N8_51294}; call(G.moonFits_995, undefined, t113035, uint32_t(2)); }); }); });
}
// function 35057
Value w8018(const Call& c) { (void)c;   const Value late_51304 = c.fn->held_()[0];  Value q2_51319 = c[0]; 
return Value(!truthy(({ const Value t113103 = late_51304; ({ const Value t113104[] = {q2_51319}; invoke(t113103, NM(10), SITE(76341), t113104, uint32_t(1)); }); })));
}
// function 35091
Value w8024(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_51329 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_51347 = c.fn->held_()[1]; const Value w_51330 = c.fn->held_()[2];  Value S37_51349 = c[0]; 
return ({ const Value t113167 = ({ const Value t113164 = ({ const Value t113162 = get(S37_51349, NM(805), SITE(76405)); !truthy(t113162) ? t113162 : get(get(S37_51349, NM(805), SITE(76406)), NM(30), SITE(76407)); }); !truthy(t113164) ? t113164 : Value(({ Value t113163 = get(get(S37_51349, NM(805), SITE(76408)), NM(881), SITE(76409)); equal(t113163, zn_51329->v); })); }); !truthy(t113167) ? t113167 : Value(({ Value t113166 = ({ const Value t113165[] = {Value((num(get(get(S37_51349, NM(805), SITE(76410)), NM(0), SITE(76411))) - num(x_51347)))}; call(G.abs7_1023, undefined, t113165, uint32_t(1)); }); less(t113166, Value((num(add(get(get(S37_51349, NM(805), SITE(76412)), NM(30), SITE(76413)), w_51330)) / 2.0)), 0); })); });
}
// covered 35411
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value K_51590 = c[0]; Value a2_51591 = c[1]; Value x_51592 = c[2]; Value y_51593 = c[3]; Value m3_51594 = c[4]; Value t_51595 = c[5]; Value line8_51596 = c[6]; 
Value P14_51597 = ({ const Value t113629[] = {K_51590, a2_51591, x_51592, y_51593, m3_51594, line8_51596}; call(G.pen2_1045, undefined, t113629, uint32_t(6)); }); double u_51598 = (truthy(get(a2_51591, NM(190), SITE(76752))) ? 0.75 : 0.22);
(void)({ const Value t113630 = P14_51597; ({ const Value t113631[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6323), ({ const Value t113632 = Value((u_51598 * 0.3)); ({ const Value t113633[] = {Value(3.0)}; invoke(t113632, NM(157), SITE(76753), t113633, uint32_t(1)); }); }), TX(76)})}; invoke(t113630, NM(216), SITE(76754), t113631, uint32_t(5)); }); });
(void)({ const Value t113634 = P14_51597; ({ const Value t113635[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t113636[] = {TX(6324)}; call(t_51595, undefined, t113636, uint32_t(1)); })}; invoke(t113634, NM(250), SITE(76755), t113635, uint32_t(2)); }); });
(void)({ const Value t113637 = P14_51597; ({ const Value t113638[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t113639[] = {TX(6325)}; call(t_51595, undefined, t113639, uint32_t(1)); }), Value(0.02)}; invoke(t113637, NM(204), SITE(76756), t113638, uint32_t(3)); }); });
(void)({ const Value t113640 = P14_51597; ({ const Value t113641[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t113642[] = {TX(6325)}; call(t_51595, undefined, t113642, uint32_t(1)); }), Value(0.02)}; invoke(t113640, NM(204), SITE(76757), t113641, uint32_t(3)); }); });
(void)({ const Value t113643 = P14_51597; ({ const Value t113644[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6326), ({ const Value t113645 = Value(u_51598); ({ const Value t113646[] = {Value(2.0)}; invoke(t113645, NM(157), SITE(76758), t113646, uint32_t(1)); }); }), TX(76)}), Value(0.035)}; invoke(t113643, NM(204), SITE(76759), t113644, uint32_t(3)); }); });
return undefined;
}
// ease4 37982
Value w8208(const Call& c) { (void)c;     Value v_52395 = c[0]; 
(void)(v_52395 = (less(v_52395, Value(0.0), 0) ? Value(0.0) : (less(v_52395, Value(1.0), 1) ? Value(1.0) : v_52395)));
return Value(({ double t115306 = ({ Value t115305 = v_52395; (num(t115305) * num(v_52395)); }); (t115306 * (3.0 - (2.0 * num(v_52395)))); }));
}
// PEAK 41772
Value w8274(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t115889 = G.peak2_1159; if (t115889.none()) { t115889 = ({ const Value t115890[] = {TX(6452)}; call(G.make3_1151, undefined, t115890, uint32_t(1)); }); G.peak2_1159 = t115889; } t115889; });
}
// function 43374
Value w8394(const Call& c) { (void)c;     Value i_52813 = c[0]; 
return Value(equal(get(i_52813, NM(9), SITE(78406)), TX(46)));
}
// function 43489
Value w8429(const Call& c) { (void)c;   const Value a2_52956 = c.fn->held_()[0]; const double m3_52958 = num(c.fn->held_()[1]); const Value b_52957 = c.fn->held_()[2];  Value i_52959 = c[0]; 
return Value((less(a2_52956, add(get(i_52959, NM(64), SITE(78601)), Value(m3_52958)), 0) && less(b_52957, Value((num(get(i_52959, NM(64), SITE(78602))) - m3_52958)), 1)));
}
// function 44245
Value w8512(const Call& c) { Globals& G = *now_; (void)c;   const Value l_53560 = c.fn->held_()[0]; const Value ph_53558 = c.fn->held_()[1]; const double d_53562 = num(c.fn->held_()[2]);  Value x_53566 = c[0]; Value y_53567 = c[1]; 
double a2_53568 = 0.0;
Value m3_53569 = ({ const Value t117399[] = {({ double t117400 = (num(x_53566) * 0.8); add(Value(t117400), element(element(l_53560, 0.0), 5.0)); }), Value(({ double t117401 = (num(y_53567) * 0.8); (t117401 + (num(ph_53558) * 0.012)); }))}; call(G.fb_1219, undefined, t117399, uint32_t(2)); }); Value m22_53570 = ({ const Value t117402[] = {Value((num(x_53566) * 1.9)), ({ double t117403 = (num(y_53567) * 1.9); add(Value(t117403), element(element(l_53560, 0.0), 5.0)); })}; call(G.fb_1219, undefined, t117402, uint32_t(2)); });
for (Walk t117404(l_53560); t117404.next();) { const Value t117405 = listOf(t117404.now()); Value hx7_53571 = element(t117405, 0.0); Value hy2_53572 = element(t117405, 1.0); Value L2_53573 = element(t117405, 2.0); Value drop3_53574 = element(t117405, 3.0); Value w_53575 = element(t117405, 4.0); Value s2_53576 = element(t117405, 5.0); Value k_53577 = element(t117405, 6.0);
{
double t_53578 = (((num(x_53566) - num(hx7_53571)) * d_53562) / num(L2_53573));
if (((t_53578 < (-0.16)) || (t_53578 > 1.05))) {
continue;
}
double p_53579 = Jmax(0.0, t_53578); double yc_53580 = ({ double t117406 = (num(hy2_53572) - ((num(drop3_53574) * (1.0 - std::exp(((-1.7) * p_53579)))) / 0.82)); (t117406 + ((t_53578 < 0.1) ? (((((0.5 * (0.1 - t_53578)) * (0.1 - t_53578)) * 8.0) * num(w_53575)) * 6.0) : 0.0)); }); double W__53581 = (num(w_53575) * ((1.0 - (0.1 * p_53579)) + ((0.9 * p_53579) * p_53579))); double v_53582 = (({ double t117407 = (num(y_53567) - yc_53580); (t117407 + (0.03 * num(m3_53569))); }) / W__53581);
if (((v_53582 < (-2.6)) || (v_53582 > 3.4))) {
continue;
}
Value th_53583 = ({ const Value t117408[] = {add(Value((t_53578 * 0.13)), s2_53576), Value((({ double t117409 = ((v_53582 * 0.17) + (0.05 * num(m22_53570))); (t117409 + (num(s2_53576) * 0.713)); }) + 0.31))}; call(G.fb_1219, undefined, t117408, uint32_t(2)); }); double tuft3_53584 = std::exp((-Jpow(((t_53578 - 0.02) / 0.11), 2.0))); Value up6_53585 = ((v_53582 > 0.0) ? ({ const Value t117410[] = {Value(0.85), Value(0.3), Value(tuft3_53584)}; call(G.mix_26, undefined, t117410, uint32_t(3)); }) : Value(1.5)); double e_53586 = ({ double t117414 = ({ double t117412 = std::exp((((-v_53582) * v_53582) * num(up6_53585))); (t117412 * num(({ const Value t117411[] = {Value(t_53578), Value((-0.16)), Value(0.03)}; call(G.ease_28, undefined, t117411, uint32_t(3)); }))); }); (t117414 * (1.0 - num(({ const Value t117413[] = {Value((t_53578 + (0.2 * num(m3_53569)))), Value(0.42), Value(1.02)}; call(G.ease_28, undefined, t117413, uint32_t(3)); })))); });
(void)(a2_53568 = ({ double t117418 = a2_53568; (t117418 + ({ double t117417 = (num(k_53577) * e_53586); (t117417 * num(({ const Value t117415[] = {Value(({ double t117416 = (0.4 + (1.25 * num(th_53583))); (t117416 + ((1.1 * tuft3_53584) * num(add(Value(0.7), m22_53570)))); }))}; call(G.clamp_25, undefined, t117415, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1221 = Value((1.0 - std::exp(((-1.6) * a2_53568)))));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.2 * (1.0 - num(G.A_1221)))));
return undefined;
}
// function 44391
Value w8536(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53798 = c.fn->held_()[0]; const Value s1_53799 = c.fn->held_()[1]; const double sa_53796 = num(c.fn->held_()[2]); const double ca_53795 = num(c.fn->held_()[3]); const Value k_53797 = c.fn->held_()[4]; const Value s2_53791 = c.fn->held_()[5]; const Value ph_53792 = c.fn->held_()[6]; const double feather2_53800 = num(c.fn->held_()[7]);  Value U2_53801 = c[0]; Value Z6_53802 = c[1]; Value lod_53803 = c[2]; 
Value m3_53804 = ({ const Value t117648[] = {add(Value((num(U2_53801) * 0.1)), s0_53798), add(Value((num(Z6_53802) * 0.1)), s1_53799)}; call(G.fb_1219, undefined, t117648, uint32_t(2)); }); Value m22_53805 = ({ const Value t117649[] = {add(Value((num(U2_53801) * 0.5)), s1_53799), add(Value((num(Z6_53802) * 0.3)), s0_53798)}; call(G.fb_1219, undefined, t117649, uint32_t(2)); }); double y_53806 = ({ double t117650 = (num(U2_53801) * sa_53796); (t117650 + (num(Z6_53802) * ca_53795)); }); double x_53807 = (({ double t117652 = ({ double t117651 = (num(U2_53801) * ca_53795); (t117651 - (num(Z6_53802) * sa_53796)); }); (t117652 + (0.07 * num(m3_53804))); }) * num(k_53797));
double q2_53808 = 0.0;
{ double j_53809 = (-1.0);
for (; (j_53809 < 2.0); (j_53809 = (j_53809 + 1.0))) {
{
double i_53810 = (std::floor(x_53807) + j_53809); Value on13_53811 = ({ const Value t117654[] = {s2_53791, Value(31.0), Value(i_53810)}; call(G.hash_29, undefined, t117654, uint32_t(3)); });
if (less(on13_53811, Value(0.1), 0)) {
continue;
}
double e_53812 = (((x_53807 - i_53810) - 0.5) - (0.3 * (num(({ const Value t117655[] = {s2_53791, Value(33.0), Value(i_53810)}; call(G.hash_29, undefined, t117655, uint32_t(3)); })) - 0.5))); double wd_53813 = (0.13 + (0.15 * num(({ const Value t117656[] = {s2_53791, Value(32.0), Value(i_53810)}; call(G.hash_29, undefined, t117656, uint32_t(3)); })))); Value sh3_53814 = ({ Value t117659 = ({ const Value t117657[] = {Value((((y_53806 * 0.15) + (num(on13_53811) * 7.7)) + (0.12 * e_53812))), Value(({ double t117658 = (num(on13_53811) * 3.3); (t117658 + (num(ph_53792) * 0.003)); }))}; call(G.fb_1219, undefined, t117657, uint32_t(2)); }); add(t117659, Value((0.35 * num(m22_53805)))); }); Value bar3_53815 = ({ const Value t117660[] = {Value((((y_53806 + ((feather2_53800 * e_53812) * 0.7)) * 0.95) + (num(on13_53811) * 5.0))), add(Value((x_53807 * 0.1)), s1_53799)}; call(G.fb_1219, undefined, t117660, uint32_t(2)); }); Value th_53816 = ({ const Value t117661[] = {add(Value(((y_53806 + ((feather2_53800 * e_53812) * 1.2)) * 2.3)), on13_53811), add(Value((e_53812 * 0.3)), s0_53798)}; call(G.fb_1219, undefined, t117661, uint32_t(2)); }); double v_53817 = ((e_53812 + (0.1 * num(m22_53805))) / wd_53813);
(void)(q2_53808 = ({ double t117667 = q2_53808; (t117667 + ({ double t117666 = (std::exp((((-v_53817) * v_53817) * 1.1)) * num(({ const Value t117662[] = {sh3_53814, Value((-0.55)), Value(0.12)}; call(G.ease_28, undefined, t117662, uint32_t(3)); }))); (t117666 * num(({ const Value t117663[] = {Value(({ double t117665 = (0.62 + (num(({ const Value t117664[] = {Value(0.15), Value(0.85), lod_53803}; call(G.mix_26, undefined, t117664, uint32_t(3)); })) * num(bar3_53815))); (t117665 + ((0.6 * num(th_53816)) * num(lod_53803))); }))}; call(G.clamp_25, undefined, t117663, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1221 = Value((1.0 - std::exp(((-1.5) * q2_53808)))));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.2 * (1.0 - num(G.A_1221)))));
return undefined;
}
// openOf 44547
Value w8542(const Call& c) { (void)c;     Value a2_53837 = c[0]; 
if (!truthy(a2_53837)) {
return Value(0.0);
}
Value heaps2_53838 = ({ Value t117704 = ({ Value t117703 = ({ Value t117702 = ({ Value t117701 = ({ Value t117700 = ({ double t117699 = (0.55 * num(get(a2_53837, NM(1158), SITE(78754)))); add(Value(t117699), get(a2_53837, NM(1159), SITE(78755))); }); add(t117700, Value((0.8 * num(get(a2_53837, NM(1996), SITE(78756)))))); }); add(t117701, Value((0.6 * num(get(a2_53837, NM(1156), SITE(78757)))))); }); add(t117702, Value((0.4 * num(get(a2_53837, NM(2693), SITE(78758)))))); }); add(t117703, Value((0.3 * num(get(a2_53837, NM(2694), SITE(78759)))))); }); add(t117704, Value((0.25 * num(get(a2_53837, NM(2695), SITE(78760)))))); }); Value shut3_53839 = ({ Value t117710 = ({ Value t117709 = ({ Value t117708 = ({ Value t117707 = ({ Value t117706 = ({ Value t117705 = get(a2_53837, NM(103), SITE(78761)); add(t117705, get(a2_53837, NM(2061), SITE(78762))); }); add(t117706, get(a2_53837, NM(1126), SITE(78763))); }); add(t117707, Value((0.8 * num(get(a2_53837, NM(542), SITE(78764)))))); }); add(t117708, Value((0.7 * num(get(a2_53837, NM(1127), SITE(78765)))))); }); add(t117709, Value((0.5 * num(get(a2_53837, NM(1164), SITE(78766)))))); }); add(t117710, get(a2_53837, NM(2696), SITE(78767))); });
return Value((num(heaps2_53838) / num(add(add(heaps2_53838, Value((1.2 * num(shut3_53839)))), Value(0.12)))));
}
// blend_ 44996
Value w8558(const Call& c) { (void)c;   const Value world_53879 = c.fn->held_()[0]; const Value s2_53880 = c.fn->held_()[1];  Value k_53888 = c[0]; 
return ({ const Value t117834 = world_53879; ({ const Value t117835[] = {s2_53880, Value(function(w8559, "", 1, {k_53888}, 2))}; invoke(t117834, NM(274), SITE(78889), t117835, uint32_t(2)); }); });
}
// jacket 48689
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value p_55785 = c[0]; 
(void)({ const Value t122734 = p_55785; ({ const Value t122735[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1336}; invoke(t122734, NM(94), SITE(82944), t122735, uint32_t(4)); }); });
(void)({ const Value t122736 = p_55785; ({ const Value t122737[] = {TX(6585), ({ const Value t122738 = p_55785; ({ const Value t122739[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(6586)}), listed({Value(0.5), TX(6587)}), listed({Value(1.0), TX(6588)})}; invoke(t122738, NM(201), SITE(82945), t122739, uint32_t(7)); }); })}; invoke(t122736, NM(766), SITE(82946), t122737, uint32_t(2)); }); });
(void)({ const Value t122740 = p_55785; ({ const Value t122741[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(6589), Value(0.012)}; invoke(t122740, NM(168), SITE(82947), t122741, uint32_t(3)); }); });
(void)({ const Value t122742 = p_55785; ({ const Value t122743[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2406)}; invoke(t122742, NM(108), SITE(82948), t122743, uint32_t(5)); }); });
(void)({ const Value t122744 = p_55785; ({ const Value t122745[] = {TX(6590), Value((-0.1)), Value(0.508), Value(0.034), TX(3569)}; invoke(t122744, NM(104), SITE(82949), t122745, uint32_t(5)); }); });
(void)({ const Value t122746 = p_55785; ({ const Value t122747[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(6591), Value(0.01)}; invoke(t122746, NM(168), SITE(82950), t122747, uint32_t(3)); }); });
(void)({ const Value t122748 = p_55785; ({ const Value t122749[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(6591), Value(0.01)}; invoke(t122748, NM(168), SITE(82951), t122749, uint32_t(3)); }); });
return undefined;
}
// function 49106
Value w8903(const Call& c) { Globals& G = *now_; (void)c;     Value p3_55982 = c[0]; 
(void)({ const Value t123217 = p3_55982; ({ const Value t123218[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(3975), Value(0.03)}; invoke(t123217, NM(168), SITE(83222), t123218, uint32_t(3)); }); });
(void)({ const Value t123219 = p3_55982; ({ const Value t123220[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1701), G.INK4_1400, Value(0.008)}; invoke(t123219, NM(584), SITE(83223), t123220, uint32_t(4)); }); });
(void)({ const Value t123221 = p3_55982; ({ const Value t123222[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(6716), Value(0.0)}; invoke(t123221, NM(584), SITE(83224), t123222, uint32_t(3)); }); });
return undefined;
}
// function 50509
Value w8965(const Call& c) { (void)c;     Value r_56313 = c[0]; 
return element(r_56313, 0.0);
}
// constructor 50981
Value w8987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123938 = Value(array()); set(self, NM(179), t123938, SITE(83642)); t123938; });
(void)({ const Value t123939 = null; set(self, NM(154), t123939, SITE(83643)); t123939; });
(void)({ const double t123940 = 0.0; set(self, NM(97), Value(t123940), SITE(83644)); t123940; });
(void)({ const Value t123943 = ({ const Value t123941[] = {Value((({ double t123942 = G.TX_1498; (t123942 * G.TY_1499); }) * 4.0))}; construct(global(NM(490), SITE(83645)), t123941, uint32_t(1)); }); set(self, NM(1302), t123943, SITE(83646)); t123943; });
return self;
}
// scree 56102
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value K_56948 = c[0]; Value P14_56949 = c[1]; Value w_56950 = c[2]; Value h4_56951 = c[3]; Value s2_56952 = c[4]; Value t125098 = c[5]; if (t125098.undef()) t125098 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_56953 = t125098; 
Value l_56954 = listed({listed({Value((((-num(w_56950)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_56950)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_56950))), Value((-8.0))})});
{ double e_56955 = 0.0;
for (; (e_56955 <= 16.0); (e_56955 = (e_56955 + 1.0))) {
{
double u_56956 = (e_56955 / 16.0);
(void)({ const Value t125100 = l_56954; ({ const Value t125101[] = {listed({Value(({ double t125102 = (-num(w_56950)); (t125102 + ((2.0 * num(w_56950)) * u_56956)); })), Value(({ double t125104 = (num(h4_56951) * Jpow(std::sin((M_PI * u_56956)), 0.7)); (t125104 * (0.7 + (0.5 * num(({ const Value t125103[] = {s2_56952, Value((70.0 + e_56955))}; call(G.hash_29, undefined, t125103, uint32_t(2)); }))))); }))})}; invoke(t125100, NM(5), SITE(84398), t125101, uint32_t(1)); }); });
}
} }
(void)({ const Value t125105 = l_56954; ({ const Value t125106[] = {listed({w_56950, Value((-8.0))}), listed({add(w_56950, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_56950) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t125105, NM(5), SITE(84399), t125106, uint32_t(3)); }); });
(void)({ const Value t125107 = P14_56949; ({ const Value t125108[] = {l_56954, ({ const Value t125109 = K_56948; ({ const Value t125110[] = {col_56953, Value(0.7)}; invoke(t125109, NM(253), SITE(84400), t125110, uint32_t(2)); }); }), Value(false)}; invoke(t125107, NM(211), SITE(84401), t125108, uint32_t(3)); }); });
return undefined;
}
// paddle 56822
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value K_57388 = c[0]; Value i_57389 = c[1]; Value T4_57390 = c[2]; 
for (Walk t126447(listed({Value(0.0), Value(1.0)})); t126447.next();) { Value e_57391 = t126447.now();
{
(void)({ const Value t126448 = get(K_57388, NM(110), SITE(85223)); invoke(t126448, NM(54), SITE(85224), nullptr, uint32_t(0)); });
(void)({ const Value t126449 = G.sights2_460; ({ const Value t126450[] = {K_57388, i_57389, ({ Obj* t126451 = object(2); copyInto(t126451, T4_57390); t126451->put(NM(108), Value(function(w9138, "r", 1, {T4_57390, e_57391}, 2))); Value{t126451}; })}; invoke(t126449, NM(2796), SITE(85225), t126450, uint32_t(3)); }); });
(void)({ const Value t126452 = get(K_57388, NM(110), SITE(85226)); invoke(t126452, NM(61), SITE(85227), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56879
Value w9158(const Call& c) { (void)c;   const Value K_57450 = c.fn->held_()[0]; const Value X_57453 = c.fn->held_()[1]; const Value i_57451 = c.fn->held_()[2]; const double dir_57452 = num(c.fn->held_()[3]);  const Value t126533 = listOf(c[0]); Value z_57456 = element(t126533, 0.0); Value h4_57457 = element(t126533, 1.0); 
return listed({z_57456, add(({ const Value t126534 = get(K_57450, NM(63), SITE(85303)); ({ const Value t126535[] = {f9157(z_57456, i_57451, dir_57452), z_57456}; invoke(t126534, NM(6), SITE(85304), t126535, uint32_t(2)); }); }), h4_57457)});
}
// cowfight 58105
Value w9296(const Call& c) { Globals& G = *now_; (void)c;     Value K_58053 = c[0]; Value q2_58054 = c[1]; Value T4_58055 = c[2]; 
if (!truthy(({ const Value t127859[] = {K_58053}; call(G.out4_1694, undefined, t127859, uint32_t(1)); }))) {
return undefined;
}
Value P14_58056 = f92(K_58053, T4_58055, undefined); double u_58057 = (0.5 * std::sin((num(get(K_58053, NM(105), SITE(86121))) * 0.5)));
(void)({ const Value t127860 = K_58053; ({ const Value t127861[] = {TX(440), Value(((num(get(q2_58054, NM(64), SITE(86122))) - 1.2) + u_58057)), get(q2_58054, NM(88), SITE(86123)), made(SHAPE(393), {Value(1.0), Value((num(get(K_58053, NM(105), SITE(86124))) * 0.8)), TX(6888), get(K_58053, NM(105), SITE(86125))})}; invoke(t127860, NM(926), SITE(86126), t127861, uint32_t(4)); }); });
(void)({ const Value t127862 = K_58053; ({ const Value t127863[] = {TX(440), add(add(get(q2_58054, NM(64), SITE(86127)), Value(1.9)), Value(u_58057)), get(q2_58054, NM(88), SITE(86128)), made(SHAPE(393), {Value((-1.0)), Value((num(get(K_58053, NM(105), SITE(86129))) * 0.8)), TX(6889), get(K_58053, NM(105), SITE(86130))})}; invoke(t127862, NM(926), SITE(86131), t127863, uint32_t(4)); }); });
(void)({ const Value t127864 = P14_58056; ({ const Value t127865[] = {({ Arr* t127866 = array(3); t127866->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t127866->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t127866, ({ const Value t127867 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t127868[] = {Value(function(w9297, "", 1, {}, 2))}; invoke(t127867, NM(41), SITE(86132), t127868, uint32_t(1)); }); })); Value{t127866}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t127864, NM(213), SITE(86133), t127865, uint32_t(3)); }); });
{ double e_58059 = 0.0;
for (; (e_58059 < 10.0); (e_58059 = (e_58059 + 1.0))) {
(void)({ const Value t127870[] = {K_58053, q2_58054, Value(((e_58059 < 5.0) ? ((-10.4) + (e_58059 * 1.1)) : (1.0 + (e_58059 * 1.05)))), made(SHAPE(1500), {Value(((e_58059 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_58059, 4.0) == 0.0) ? 2.0 : 0.0)), TX(6890)}), Value(e_58059)}; call(G.one3_1697, undefined, t127870, uint32_t(5)); });
} }
return undefined;
}
// icerink 58245
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value K_58135 = c[0]; Value q2_58136 = c[1]; Value T4_58137 = c[2]; 
if (!truthy(({ const Value t128026[] = {K_58135}; call(G.snowy3_1696, undefined, t128026, uint32_t(1)); }))) {
return undefined;
}
Value P14_58138 = f92(K_58135, T4_58137, undefined); const Value t128027 = K_58135; needObject(t128027); Value c2_58139 = get(t128027, NM(110), SITE(86227)); Value css11_58140 = get(t128027, NM(198), SITE(86228));
(void)({ const Value t128028 = P14_58138; ({ const Value t128029[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t128030[] = {({ const Value t128031 = K_58135; ({ const Value t128032[] = {get(get(K_58135, NM(154), SITE(86229)), NM(246), SITE(86230)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_58135, NM(154), SITE(86231)), NM(231), SITE(86232))))))}; invoke(t128031, NM(199), SITE(86233), t128032, uint32_t(3)); }); })}; call(css11_58140, undefined, t128030, uint32_t(1)); })}; invoke(t128028, NM(212), SITE(86234), t128029, uint32_t(5)); }); });
(void)({ const Value t128033 = P14_58138; ({ const Value t128034[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t128033, NM(213), SITE(86235), t128034, uint32_t(3)); }); });
{ double e_58141 = 0.0;
for (; (e_58141 < 6.0); (e_58141 = (e_58141 + 1.0))) {
{
Value g_58142 = ({ const Value t128036[] = {K_58135, Value(9.4), add(Value(2.2), ({ const Value t128037 = T4_58137; ({ const Value t128038[] = {Value(e_58141)}; invoke(t128037, NM(108), SITE(86236), t128038, uint32_t(1)); }); })), Value((num(({ const Value t128039 = T4_58137; ({ const Value t128040[] = {Value((e_58141 + 9.0))}; invoke(t128039, NM(108), SITE(86237), t128040, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t128036, uint32_t(4)); });
(void)({ const Value t128041 = K_58135; ({ const Value t128042[] = {({ Value t128043 = get(q2_58136, NM(64), SITE(86238)); add(t128043, get(g_58142, NM(0), SITE(86239))); }), get(q2_58136, NM(88), SITE(86240)), ({ Obj* t128044 = object(6); copyInto(t128044, ({ const Value t128045 = K_58135; ({ const Value t128046[] = {({ Value t128047 = get(q2_58136, NM(92), SITE(86241)); add(t128047, Value(e_58141)); })}; invoke(t128045, NM(330), SITE(86242), t128046, uint32_t(1)); }); })); t128044->put(NM(93), Value((std::sin(({ double t128048 = (num(get(K_58135, NM(105), SITE(86243))) * 2.0); (t128048 + e_58141); })) * 0.8))); t128044->put(NM(96), get(g_58142, NM(96), SITE(86244))); t128044->put(NM(125), Value(3.0)); t128044->put(NM(126), ({ Value t128049 = listed({TX(6116), TX(6878), TX(6156)}); element(t128049, Jmod(e_58141, 3.0)); })); t128044->put(NM(117), Value(((Jmod(e_58141, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t128044}; })}; invoke(t128041, NM(107), SITE(86245), t128042, uint32_t(3)); }); });
}
} }
{ double e_58143 = 0.0;
for (; (e_58143 <= 22.0); (e_58143 = (e_58143 + 1.0))) {
(void)({ const Value t128051 = P14_58138; ({ const Value t128052[] = {Value(((-11.0) + e_58143)), Value((3.6 - (0.4 * Jpow(std::sin((((e_58143 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_58143, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t128051, NM(225), SITE(86246), t128052, uint32_t(6)); }); });
} }
(void)({ c2_58139; undefined; });
return undefined;
}
// function 58745
Value w9352(const Call& c) { (void)c;   const Value h4_58274 = c.fn->held_()[0];  Value i_58275 = c[0]; 
return ({ const Value t128381[] = {({ const Value t128382 = h4_58274; ({ const Value t128383[] = {i_58275, add(i_58275, Value(2.0))}; invoke(t128382, NM(197), SITE(86439), t128383, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(86438)), undefined, t128381, uint32_t(2)); });
}
// function 59823
Value w9433(const Call& c) { (void)c;   const Value c2_58742 = c.fn->held_()[0]; const Value P14_58745 = c.fn->held_()[1];  Value p_58751 = c[0]; Value e_58752 = c[1]; 
return ({ const Value t129755 = c2_58742; const Value t129756 = element(t129755, (truthy(e_58752) ? TX(89) : TX(90))); ({ const Value t129757[] = {({ const Value t129758 = P14_58745; ({ const Value t129759[] = {element(p_58751, 0.0)}; invoke(t129758, NM(90), SITE(87225), t129759, uint32_t(1)); }); }), ({ const Value t129760 = P14_58745; ({ const Value t129761[] = {element(p_58751, 1.0)}; invoke(t129760, NM(207), SITE(87226), t129761, uint32_t(1)); }); })}; call(t129756, t129755, t129757, uint32_t(2)); }); });
}
// thick 59967
Value f9453(Value l_58866, Value col_58867, double t_58868, Value c2_58856, Value P14_58852, Value w_58859) { 
(void)({ const Value t130134 = ({ const Value t130133 = TX(72); set(c2_58856, NM(138), t130133, SITE(87508)); t130133; }); set(c2_58856, NM(139), t130134, SITE(87509)); t130134; });
(void)({ const Value t130135 = P14_58852; ({ const Value t130136[] = {listed({l_58866}), get(P14_58852, NM(205), SITE(87510)), Value(((t_58868 * num(w_58859)) + 1.2))}; invoke(t130135, NM(213), SITE(87511), t130136, uint32_t(3)); }); });
(void)({ const Value t130137 = P14_58852; ({ const Value t130138[] = {listed({l_58866}), col_58867, Value((t_58868 * num(w_58859)))}; invoke(t130137, NM(213), SITE(87512), t130138, uint32_t(3)); }); });
return undefined;
}
// function 60324
Value w9499(const Call& c) { (void)c;   const Value k_59130 = c.fn->held_()[0];  Value q2_59135 = c[0]; 
return Value(equal(q2_59135, k_59130));
}
// ponderosa 60649
Value w9543(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131154[] = {Value(6.0), G.jeffrey_1800}; call(G.set4_1795, undefined, t131154, uint32_t(2)); });
}
// typeOf 61170
Value w9573(const Call& c) { (void)c;     Value K_59429 = c[0]; Value t_59430 = c[1]; 
return get(({ const Value t131332 = get(K_59429, NM(101), SITE(88249)); ({ const Value t131333[] = {Value((num(({ Value t131334 = get(t_59430, NM(64), SITE(88250)); add(t131334, get(t_59430, NM(65), SITE(88251))); })) / 2.0))}; invoke(t131332, NM(66), SITE(88252), t131333, uint32_t(1)); }); }), NM(68), SITE(88253));
}
// cells2 61179
Value w9575(const Call& c) { Globals& G = *now_; (void)c;     Value K_59433 = c[0]; Value type_59434 = c[1]; Value z_59435 = c[2]; Value G15_59436 = c[3]; Value key7_59437 = c[4]; Value f3_59438 = c[5]; 
double m3_59439 = ({ Value t131336 = get(K_59433, NM(166), SITE(88255)); (num(t131336) / num(add(z_59435, get(K_59433, NM(257), SITE(88256))))); }); Value sd_59440 = get(get(K_59433, NM(101), SITE(88257)), NM(86), SITE(88258)); Value xl_59441 = ({ const Value t131337 = K_59433; ({ const Value t131338[] = {get(K_59433, NM(64), SITE(88259)), z_59435}; invoke(t131337, NM(268), SITE(88260), t131338, uint32_t(2)); }); }); double a2_59442 = (std::floor((({ Value t131339 = get(K_59433, NM(64), SITE(88261)); (num(t131339) - ((num(xl_59441) - num(get(get(K_59433, NM(212), SITE(88262)), NM(0), SITE(88263)))) / m3_59439)); }) / num(G15_59436))) - 1.0); double b_59443 = std::ceil((num(({ Value t131340 = get(K_59433, NM(64), SITE(88264)); add(t131340, Value(((num(get(K_59433, NM(272), SITE(88265))) - num(xl_59441)) / m3_59439))); })) / num(G15_59436))); Value ink_59444 = ({ const Value t131341 = K_59433; ({ const Value t131342[] = {get(K_59433, NM(204), SITE(88266)), Value(0.75)}; invoke(t131341, NM(198), SITE(88267), t131342, uint32_t(2)); }); });
{ Box* i_59445 = box(Value(a2_59442));
for (bool t131343 = false;; t131343 = true) { if (t131343) { i_59445 = box(i_59445->v); (i_59445->v = Value((num(i_59445->v) + 1.0)));
 } if (!less(i_59445->v, Value(b_59443), 2)) break;
{
double X_59446 = (num(i_59445->v) * num(G15_59436)); Value t_59447 = ({ const Value t131344[] = {K_59433, Value(X_59446), add(Value(X_59446), G15_59436)}; call(G.homeAt_212, undefined, t131344, uint32_t(3)); });
if (truthy(({ const bool t131350 = ((!truthy(t_59447) || !equal(({ const Value t131345[] = {K_59433, t_59447}; call(G.typeOf_1824, undefined, t131345, uint32_t(2)); }), type_59434)) || !truthy(({ const Value t131346 = K_59433; ({ const Value t131347[] = {Value((X_59446 + (num(G15_59436) / 2.0))), Value(((num(G15_59436) / 2.0) + 18.0))}; invoke(t131346, NM(277), SITE(88268), t131347, uint32_t(2)); }); }))); t131350 ? Value(t131350) : ({ const Value t131348 = get(K_59433, NM(183), SITE(88269)); ({ const Value t131349[] = {Value(function(w9576, "", 1, {Value(X_59446), G15_59436}, 2))}; invoke(t131348, NM(8), SITE(88270), t131349, uint32_t(1)); }); }); }))) {
continue;
}
Value r_59448 = Value(function(w9577, "r", 1, {sd_59440, key7_59437, Value(reinterpret_cast<uint64_t>(i_59445), 0)}, 2)); Value x_59449 = ({ const Value t131351 = K_59433; ({ const Value t131352[] = {Value(X_59446), z_59435}; invoke(t131351, NM(268), SITE(88271), t131352, uint32_t(2)); }); }); Value y_59450 = add(({ const Value t131353 = K_59433; ({ const Value t131354[] = {({ const Value t131355 = get(K_59433, NM(101), SITE(88272)); ({ const Value t131356[] = {Value((X_59446 + (num(G15_59436) / 2.0)))}; invoke(t131355, NM(344), SITE(88273), t131356, uint32_t(1)); }); }), z_59435}; invoke(t131353, NM(269), SITE(88274), t131354, uint32_t(2)); }); }), Value(2.0));
Value on13_59451 = ({ const Value t131357[] = {K_59433, i_59445->v}; call(G.flick_1734, undefined, t131357, uint32_t(2)); });
(void)({ const Value t131358 = K_59433; ({ const Value t131359[] = {glue({type_59434, on13_59451, TX(103), i_59445->v}), x_59449, y_59450, Value(m3_59439), listed({Value((-4.0)), Value(26.0), add(G15_59436, Value(5.0)), Value(2.5)}), Value(function(w9578, "", 2, {f3_59438, r_59448, Value(reinterpret_cast<uint64_t>(i_59445), 0), Value(X_59446), on13_59451}, 2)), Value(function(w9579, "", 1, {x_59449, y_59450, Value(m3_59439), ink_59444, r_59448}, 2))}; invoke(t131358, NM(619), SITE(88275), t131359, uint32_t(7)); }); });
}
} }
return undefined;
}
// kindOf3 61197
Value w9581(const Call& c) { Globals& G = *now_; (void)c;     Value K_59458 = c[0]; Value i_59459 = c[1]; 
return (equal(i_59459, element(({ const Value t131373[] = {get(K_59458, NM(101), SITE(88285)), ({ const Value t131374[] = {K_59458, Value((num(i_59459) * 24.0))}; call(G.townAt_263, undefined, t131374, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_262, undefined, t131373, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t131372 = G.ROW__1831; element(t131372, Jmod((Jmod(num(add(i_59459, Value(double(i32((num(({ const Value t131371[] = {get(get(K_59458, NM(101), SITE(88283)), NM(86), SITE(88284)), Value(1859.0), Value(std::floor((num(i_59459) / 13.0)))}; call(G.hash_29, undefined, t131371, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// species 61562
Value w9602(const Call& c) { (void)c;     Value r_59496 = c[0]; 
return (less(r_59496, Value(0.4), 0) ? listed({TX(7238), Value(7.0), Value(13.0)}) : (less(r_59496, Value(0.7), 0) ? listed({TX(7239), Value(4.0), Value(7.0)}) : (less(r_59496, Value(0.9), 0) ? listed({TX(7237), Value(5.0), Value(9.0)}) : listed({TX(7058), Value(0.8), Value(1.5)}))));
}
// species 61701
Value w9606(const Call& c) { (void)c;     Value r_59502 = c[0]; 
return (less(r_59502, Value(0.74), 0) ? listed({TX(7241), Value(17.0), Value(34.0)}) : (less(r_59502, Value(0.86), 0) ? listed({TX(92), Value(12.0), Value(24.0)}) : listed({TX(97), Value(0.8), Value(3.6)})));
}
// edge3 61908
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59519 = c[0]; Value X_59520 = c[1]; 
Value q2_59521 = ({ Value t131455 = ({ const Value t131453[] = {sd_59519, Value(1961.0), Value((num(X_59520) / 760.0))}; call(G.noise_30, undefined, t131453, uint32_t(3)); }); add(t131455, Value((0.35 * num(({ const Value t131454[] = {sd_59519, Value(1962.0), Value((num(X_59520) / 190.0))}; call(G.noise_30, undefined, t131454, uint32_t(3)); }))))); });
return Value((less(q2_59521, Value((-0.34)), 1) ? 56.0 : ({ double t131458 = (56.0 + (290.0 * num(({ const Value t131456[] = {Value(((-0.34) - num(q2_59521))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t131456, uint32_t(3)); })))); (t131458 + (14.0 * num(({ const Value t131457[] = {sd_59519, Value(1963.0), Value((num(X_59520) / 60.0))}; call(G.noise_30, undefined, t131457, uint32_t(3)); })))); })));
}
// trackcamp 62520
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value K_59758 = c[0]; Value i_59759 = c[1]; Value T4_59760 = c[2]; 
Value P14_59761 = ({ const Value t131875[] = {K_59758, T4_59760}; call(G.kit3_1879, undefined, t131875, uint32_t(2)); });
(void)({ const Value t131876 = P14_59761; ({ const Value t131877[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t131876, NM(224), SITE(88565), t131877, uint32_t(5)); }); });
(void)({ const Value t131878 = P14_59761; ({ const Value t131879[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t131878, NM(212), SITE(88566), t131879, uint32_t(5)); }); });
(void)({ const Value t131880 = P14_59761; ({ const Value t131881[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_59759, NM(86), SITE(88567)), made(SHAPE(423), {Value(1.0)})}; invoke(t131880, NM(222), SITE(88568), t131881, uint32_t(10)); }); });
(void)({ const Value t131882 = P14_59761; ({ const Value t131883[] = {TX(7265), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t131882, NM(60), SITE(88569), t131883, uint32_t(5)); }); });
{ double e_59762 = 0.0;
for (; (e_59762 < 3.0); (e_59762 = (e_59762 + 1.0))) {
{
Value a2_59763 = ({ Value t131885 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t131885, e_59762); });
(void)({ const Value t131886 = P14_59761; ({ const Value t131887[] = {a2_59763, Value(0.7), Value(11.0), Value(2.7), ({ Value t131888 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t131888, e_59762); })}; invoke(t131886, NM(212), SITE(88570), t131887, uint32_t(5)); }); });
for (Walk t131889(listed({Value(2.0), Value(3.4)})); t131889.next();) { Value b_59764 = t131889.now();
(void)({ const Value t131890 = P14_59761; ({ const Value t131891[] = {add(a2_59763, b_59764), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131890, NM(215), SITE(88571), t131891, uint32_t(4)); }); });
}
(void)({ const Value t131892 = P14_59761; ({ const Value t131893[] = {listed({listed({a2_59763, Value(3.4)}), listed({Value((num(a2_59763) - 4.6)), Value(2.5)}), listed({Value((num(a2_59763) - 4.6)), Value(2.3)}), listed({a2_59763, Value(3.0)})}), ({ Value t131894 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t131894, e_59762); })}; invoke(t131892, NM(211), SITE(88572), t131893, uint32_t(2)); }); });
(void)({ const Value t131895 = P14_59761; ({ const Value t131896[] = {listed({listed({listed({Value((num(a2_59763) - 4.5)), Value(0.0)}), listed({Value((num(a2_59763) - 4.5)), Value(2.4)})}), listed({listed({add(a2_59763, Value(0.8)), Value(0.0)}), listed({add(a2_59763, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_59763, Value(0.5)), Value(0.02)}), listed({add(a2_59763, Value(1.1)), Value(0.02)})})}), get(P14_59761, NM(205), SITE(88573)), Value(1.2)}; invoke(t131895, NM(213), SITE(88574), t131896, uint32_t(3)); }); });
(void)({ const Value t131897 = P14_59761; ({ const Value t131898[] = {Value((num(a2_59763) - 1.6)), Value(2.6), Value(2.0)}; invoke(t131897, NM(225), SITE(88575), t131898, uint32_t(3)); }); });
}
} }
(void)({ const Value t131899[] = {K_59758, i_59759, Value((num(get(i_59759, NM(88), SITE(88576))) - 1.0)), listed({listed({Value((-12.0)), TX(1274), element(G.PAINT_1889, 4.0)}), listed({Value(37.0), TX(306), TX(7266), Value((-1.0)), Value(7.0)})})}; call(G.cars2_1886, undefined, t131899, uint32_t(4)); });
(void)({ const Value t131900[] = {K_59758, i_59759, Value((num(get(i_59759, NM(88), SITE(88577))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(3), {TX(615), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(3), {TX(615), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(204), {TX(613), Value(1.0)})}), listed({Value(5.0), made(SHAPE(3), {TX(856), Value((-1.0))})})})}; call(G.people3_1885, undefined, t131900, uint32_t(4)); });
if (truthy(({ const Value t131901[] = {K_59758}; call(G.day6_1880, undefined, t131901, uint32_t(1)); }))) {
{
(void)({ Value t131907 = get(K_59758, NM(110), SITE(88581)); ({ const Value t131906 = ({ const Value t131902 = K_59758; ({ const Value t131903[] = {({ const Value t131904 = get(K_59758, NM(154), SITE(88578)); ({ const Value t131905[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t131904, NM(237), SITE(88579), t131905, uint32_t(1)); }); })}; invoke(t131902, NM(198), SITE(88580), t131903, uint32_t(1)); }); }); set(t131907, NM(49), t131906, SITE(88582)); t131906; }); });
(void)({ const Value t131908 = P14_59761; ({ const Value t131909[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t131908, NM(211), SITE(88583), t131909, uint32_t(2)); }); });
}
}
return undefined;
}
// function 62672
Value w9680(const Call& c) { (void)c;     Value a2_59860 = c[0]; Value b_59861 = c[1]; 
return Value(({ Value t132183 = element(b_59861, 1.0); (num(t132183) - num(element(a2_59860, 1.0))); }));
}
// needle 62817
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value K_59952 = c[0]; Value i_59953 = c[1]; Value T4_59954 = c[2]; 
double g_59955 = Jmin(1.0, ((158.0 / num(get(T4_59954, NM(200), SITE(88887)))) / 260.0)); Value P14_59956 = ({ const Value t132423[] = {K_59952, T4_59954, made(SHAPE(765), {Value(g_59955)})}; call(G.kit3_1879, undefined, t132423, uint32_t(3)); }); Value q2_59957 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t132424 = P14_59956; ({ const Value t132425[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_59957}; invoke(t132424, NM(211), SITE(88888), t132425, uint32_t(2)); }); });
(void)({ const Value t132426 = P14_59956; ({ const Value t132427[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t132426, NM(218), SITE(88889), t132427, uint32_t(2)); }); });
(void)({ const Value t132428 = P14_59956; ({ const Value t132429[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t132428, NM(213), SITE(88890), t132429, uint32_t(3)); }); });
(void)({ const Value t132430 = P14_59956; ({ const Value t132431[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t132430, NM(211), SITE(88891), t132431, uint32_t(2)); }); });
(void)({ const Value t132432 = P14_59956; ({ const Value t132433[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_59953, NM(86), SITE(88892)), made(SHAPE(420), {Value(1.0), Value(0.95)})}; invoke(t132432, NM(222), SITE(88893), t132433, uint32_t(10)); }); });
(void)({ const Value t132434 = P14_59956; ({ const Value t132435[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_59957}; invoke(t132434, NM(211), SITE(88894), t132435, uint32_t(2)); }); });
if (less(get(get(K_59952, NM(154), SITE(88895)), NM(189), SITE(88896)), Value(0.02), 1)) {
{
Value C4_59958 = ({ const Value t132436[] = {K_59952, Value(3.0), Value(18.0)}; call(G.hue_1814, undefined, t132436, uint32_t(3)); });
(void)({ const Value t132437 = P14_59956; ({ const Value t132438[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t132439 = K_59952; ({ const Value t132440[] = {C4_59958, Value((0.9 * num(get(get(K_59952, NM(154), SITE(88897)), NM(189), SITE(88898)))))}; invoke(t132439, NM(198), SITE(88899), t132440, uint32_t(2)); }); }), Value(2.0)}; invoke(t132437, NM(213), SITE(88900), t132438, uint32_t(3)); }); });
(void)({ const Value t132441 = P14_59956; ({ const Value t132442[] = {Value(0.0), Value(218.0), Value(46.0), C4_59958, Value(0.24)}; invoke(t132441, NM(227), SITE(88901), t132442, uint32_t(5)); }); });
}
}
(void)({ const Value t132443 = P14_59956; ({ const Value t132444[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t132443, NM(225), SITE(88902), t132444, uint32_t(5)); }); });
return undefined;
}
// stripmall 62895
Value w9697(const Call& c) { Globals& G = *now_; (void)c;     Value K_59997 = c[0]; Value i_59998 = c[1]; Value T4_59999 = c[2]; 
Value P14_60000 = ({ const Value t132558[] = {K_59997, T4_59999}; call(G.kit3_1879, undefined, t132558, uint32_t(2)); }); Value Q_60001 = ({ const Value t132559[] = {K_59997, get(T4_59999, NM(90), SITE(88964)), get(T4_59999, NM(33), SITE(88965)), get(T4_59999, NM(200), SITE(88966)), get(T4_59999, NM(204), SITE(88967))}; call(G.pen4_1730, undefined, t132559, uint32_t(5)); }); Value W8_60002 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_60003 = listed({TX(7274), TX(7275), TX(7276), TX(1941), TX(7277), TX(7278), TX(6549), TX(7279), TX(7280), TX(7281)});
(void)({ const Value t132560 = P14_60000; ({ const Value t132561[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W8_60002}; invoke(t132560, NM(212), SITE(88968), t132561, uint32_t(5)); }); });
(void)({ const Value t132562 = P14_60000; ({ const Value t132563[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t132562, NM(211), SITE(88969), t132563, uint32_t(2)); }); });
(void)({ const Value t132564 = P14_60000; ({ const Value t132565[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W8_60002}; invoke(t132564, NM(211), SITE(88970), t132565, uint32_t(2)); }); });
{ double e_60004 = 0.0;
for (; (e_60004 < 6.0); (e_60004 = (e_60004 + 1.0))) {
{
double a2_60005 = ((-23.4) + (e_60004 * 8.0)); Value w_60006 = element(n3_60003, Jmod(num(({ Value t132567 = get(i_59998, NM(86), SITE(88971)); add(t132567, Value((e_60004 * 3.0))); })), 10.0));
(void)({ const Value t132568 = P14_60000; ({ const Value t132569[] = {Value(a2_60005), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t132570 = get(i_59998, NM(86), SITE(88972)); add(t132570, Value(e_60004)); }), made(SHAPE(428), {Value(0.85)})}; invoke(t132568, NM(222), SITE(88973), t132569, uint32_t(10)); }); });
(void)({ const Value t132571 = P14_60000; ({ const Value t132572[] = {Value((a2_60005 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t132571, NM(212), SITE(88974), t132572, uint32_t(5)); }); });
(void)({ const Value t132573[] = {K_59997, Q_60001, w_60006, Value((a2_60005 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_60006, SITE(88975)))))), ({ Value t132575 = listed({get(G.NEON2_1727, NM(1079), SITE(88976)), get(G.NEON2_1727, NM(1516), SITE(88977)), get(G.NEON2_1727, NM(876), SITE(88978)), get(G.NEON2_1727, NM(786), SITE(88979)), get(G.NEON2_1727, NM(25), SITE(88980)), get(G.NEON2_1727, NM(307), SITE(88981))}); element(t132575, Jmod(num(({ double t132574 = e_60004; add(Value(t132574), get(i_59998, NM(86), SITE(88982))); })), 6.0)); })}; call(G.neonText_1733, undefined, t132573, uint32_t(7)); });
}
} }
(void)({ const Value t132576[] = {P14_60000, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1613, undefined, t132576, uint32_t(5)); });
(void)({ const Value t132577[] = {P14_60000, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1613, undefined, t132577, uint32_t(5)); });
(void)({ const Value t132578[] = {K_59997, i_59998, Value((num(get(i_59998, NM(88), SITE(88983))) - 1.0)), listed({listed({Value((-20.0)), TX(2040), ({ Value t132579 = G.PAINT_1889; element(t132579, Jmod(num(get(i_59998, NM(86), SITE(88984))), 7.0)); })}), listed({Value((-13.0)), TX(1943), ({ Value t132580 = G.PAINT_1889; element(t132580, Jmod(num(add(get(i_59998, NM(86), SITE(88985)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1274), ({ Value t132581 = G.PAINT_1889; element(t132581, Jmod(num(add(get(i_59998, NM(86), SITE(88986)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2041), ({ Value t132582 = G.PAINT_1889; element(t132582, Jmod(num(add(get(i_59998, NM(86), SITE(88987)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(936), TX(7282)})})}; call(G.cars2_1886, undefined, t132578, uint32_t(4)); });
(void)({ const Value t132583[] = {K_59997, i_59998, Value((num(get(i_59998, NM(88), SITE(88988))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(204), {TX(613), Value(1.0)})}), listed({Value(10.0), made(SHAPE(181), {Value((-1.0)), TX(315)})})})}; call(G.people3_1885, undefined, t132583, uint32_t(4)); });
return undefined;
}
// function 65520
Value w9974(const Call& c) { (void)c;     Value __61644 = c[0]; Value e_61645 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_61645) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_61645) * 4.0))), Value(1.9)})});
}
// mulecorral 65625
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K_61715 = c[0]; Value i_61716 = c[1]; Value T4_61717 = c[2]; 
Value P14_61718 = ({ const Value t137164[] = {K_61715, ({ const Value t137165[] = {K_61715, i_61716, T4_61717}; call(G.atRoad_1923, undefined, t137165, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137164, uint32_t(2)); });
(void)({ const Value t137166 = P14_61718; ({ const Value t137167[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t137166, NM(212), SITE(91814), t137167, uint32_t(5)); }); });
(void)({ const Value t137168 = P14_61718; ({ const Value t137169[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t137170 = P14_61718; ({ const Value t137171[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t137170, NM(217), SITE(91815), t137171, uint32_t(1)); }); })}; invoke(t137168, NM(211), SITE(91816), t137169, uint32_t(2)); }); });
(void)({ const Value t137172 = P14_61718; ({ const Value t137173[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t137172, NM(212), SITE(91817), t137173, uint32_t(5)); }); });
Value l_61719 = Value(array());
for (Walk t137174(listed({Value(0.5), Value(1.0), Value(1.45)})); t137174.next();) { Value b_61720 = t137174.now();
(void)({ const Value t137175 = l_61719; ({ const Value t137176[] = {listed({listed({Value((-10.0)), b_61720}), listed({Value(16.0), b_61720})})}; invoke(t137175, NM(5), SITE(91818), t137176, uint32_t(1)); }); });
}
{ double e_61721 = 0.0;
for (; (e_61721 < 11.0); (e_61721 = (e_61721 + 1.0))) {
(void)({ const Value t137178 = l_61719; ({ const Value t137179[] = {listed({listed({Value(((-10.0) + (e_61721 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_61721 * 2.6))), Value(1.6)})})}; invoke(t137178, NM(5), SITE(91819), t137179, uint32_t(1)); }); });
} }
{ double e_61722 = 0.0;
for (; (e_61722 < 7.0); (e_61722 = (e_61722 + 1.0))) {
{
Value h4_61723 = ({ const Value t137181[] = {get(i_61716, NM(86), SITE(91820)), Value(e_61722)}; call(G.hash_29, undefined, t137181, uint32_t(2)); });
(void)({ const Value t137182 = K_61715; ({ const Value t137183[] = {TX(761), add(Value(({ double t137184 = (num(get(i_61716, NM(64), SITE(91821))) - 7.0); (t137184 + (e_61722 * 3.1)); })), h4_61723), Value((num(get(i_61716, NM(88), SITE(91822))) - 0.1)), made(SHAPE(1612), {Value((less(h4_61723, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t137185[] = {Value(std::sin(({ double t137186 = (num(get(K_61715, NM(105), SITE(91823))) * 0.15); (t137186 + (e_61722 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t137185, uint32_t(3)); }), ({ Value t137187 = get(K_61715, NM(105), SITE(91824)); add(t137187, Value(e_61722)); }), ({ Value t137188 = listed({TX(7305), TX(7422), TX(6030), TX(6965)}); element(t137188, double(i32((num(h4_61723) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t137182, NM(926), SITE(91825), t137183, uint32_t(4)); }); });
}
} }
(void)({ const Value t137189 = P14_61718; ({ const Value t137190[] = {l_61719, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_61718, NM(200), SITE(91826))))))}; invoke(t137189, NM(213), SITE(91827), t137190, uint32_t(3)); }); });
{ double e_61724 = 0.0;
for (; (e_61724 < 4.0); (e_61724 = (e_61724 + 1.0))) {
(void)({ const Value t137192 = P14_61718; ({ const Value t137193[] = {listed({listed({Value(((-9.0) + (e_61724 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_61724 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_61724 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_61724 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_61724 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t137192, NM(211), SITE(91828), t137193, uint32_t(2)); }); });
} }
(void)({ const Value t137194 = P14_61718; ({ const Value t137195[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t137194, NM(212), SITE(91829), t137195, uint32_t(5)); }); });
(void)({ const Value t137196[] = {K_61715, i_61716, Value((num(get(i_61716, NM(88), SITE(91830))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1503), {Value(1.0), Value(2.0), TX(7423), TX(615)})}), listed({Value(8.0), made(SHAPE(1500), {Value((-1.0)), Value(2.0), TX(7322)})}), listed({Value(12.0), made(SHAPE(1547), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_1924, undefined, t137196, uint32_t(4)); });
(void)({ const Value t137197 = P14_61718; ({ const Value t137198[] = {Value(22.0), Value(0.0), Value(5.0), TX(96), Value(3.0)}; invoke(t137197, NM(229), SITE(91831), t137198, uint32_t(5)); }); });
return undefined;
}
// rapids 65644
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K_61725 = c[0]; Value i_61726 = c[1]; Value T4_61727 = c[2]; 
Value c2_61728 = get(K_61725, NM(110), SITE(91832)); Value R3_61729 = ({ const Value t137201 = get(({ Value t137199 = get(K_61725, NM(351), SITE(91833)); element(t137199, get(K_61725, NM(352), SITE(91834))); }), NM(400), SITE(91835)); truthy(t137201) ? t137201 : get(({ Value t137200 = get(K_61725, NM(351), SITE(91836)); element(t137200, get(K_61725, NM(354), SITE(91837))); }), NM(400), SITE(91838)); });
if (!truthy(R3_61729)) {
return undefined;
}
Value day_2_61730 = get(get(K_61725, NM(154), SITE(91839)), NM(231), SITE(91840)); Value foam_61731 = ({ const Value t137202 = K_61725; ({ const Value t137203[] = {get(get(K_61725, NM(154), SITE(91841)), NM(63), SITE(91842)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_61730))))}; invoke(t137202, NM(199), SITE(91843), t137203, uint32_t(3)); }); });
for (Walk t137204(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t137204.next();) { const Value t137205 = listOf(t137204.now()); Value z_61732 = element(t137205, 0.0); Value n3_61733 = element(t137205, 1.0); Value w_61734 = element(t137205, 2.0);
{
double m3_61735 = ({ Value t137206 = get(K_61725, NM(166), SITE(91844)); (num(t137206) / num(add(z_61732, get(K_61725, NM(257), SITE(91845))))); }); Value y_61736 = ({ const Value t137207 = K_61725; ({ const Value t137208[] = {get(R3_61729, NM(401), SITE(91846)), z_61732}; invoke(t137207, NM(269), SITE(91847), t137208, uint32_t(2)); }); });
(void)({ const Value t137209 = c2_61728; invoke(t137209, NM(141), SITE(91848), nullptr, uint32_t(0)); });
{ Box* e_61737 = box(Value(0.0));
for (bool t137210 = false;; t137210 = true) { if (t137210) { e_61737 = box(e_61737->v); (e_61737->v = Value((num(e_61737->v) + 1.0)));
 } if (!less(e_61737->v, n3_61733, 0)) break;
{
double a2_61739 = ((num(f9987(1.0, i_61726, e_61737, z_61732)) - 0.5) * 92.0); double b_61740 = Jmax(0.0, (1.0 - (std::fabs(a2_61739) / 50.0))); double u_61741 = (0.6 + (0.4 * std::sin(({ double t137212 = ({ Value t137211 = get(K_61725, NM(105), SITE(91849)); (num(t137211) * num(add(Value(2.2), f9987(2.0, i_61726, e_61737, z_61732)))); }); (t137212 + (num(f9987(3.0, i_61726, e_61737, z_61732)) * 9.0)); })))); double H6_61742 = ((((0.5 + (1.1 * num(f9987(4.0, i_61726, e_61737, z_61732)))) * num(w_61734)) * u_61741) * b_61740); double W8_61743 = ((2.0 + (4.0 * num(f9987(5.0, i_61726, e_61737, z_61732)))) * b_61740); Value x_61744 = ({ const Value t137213 = K_61725; ({ const Value t137214[] = {add(get(i_61726, NM(64), SITE(91850)), Value(a2_61739)), z_61732}; invoke(t137213, NM(268), SITE(91851), t137214, uint32_t(2)); }); });
(void)({ const Value t137215 = c2_61728; ({ const Value t137216[] = {Value((num(x_61744) - (W8_61743 * m3_61735))), add(y_61736, Value(0.8))}; invoke(t137215, NM(148), SITE(91852), t137216, uint32_t(2)); }); });
(void)({ const Value t137217 = c2_61728; ({ const Value t137218[] = {Value((num(x_61744) - ((W8_61743 * 0.3) * m3_61735))), Value((num(y_61736) - ((H6_61742 * m3_61735) * 0.5))), x_61744, Value((num(y_61736) - (H6_61742 * m3_61735)))}; invoke(t137217, NM(329), SITE(91853), t137218, uint32_t(4)); }); });
(void)({ const Value t137219 = c2_61728; ({ const Value t137220[] = {add(x_61744, Value(((W8_61743 * 0.24) * m3_61735))), Value((num(y_61736) - ((H6_61742 * m3_61735) * 0.4))), add(x_61744, Value((W8_61743 * m3_61735))), add(y_61736, Value(0.8))}; invoke(t137219, NM(329), SITE(91854), t137220, uint32_t(4)); }); });
}
} }
(void)({ const Value t137223 = ({ const Value t137221 = K_61725; ({ const Value t137222[] = {foam_61731, Value(0.8)}; invoke(t137221, NM(198), SITE(91855), t137222, uint32_t(2)); }); }); set(c2_61728, NM(49), t137223, SITE(91856)); t137223; });
(void)({ const Value t137224 = c2_61728; invoke(t137224, NM(143), SITE(91857), nullptr, uint32_t(0)); });
if (less(z_61732, Value(100.0), 1)) {
{ Box* e_61746 = box(Value(0.0));
for (bool t137225 = false;; t137225 = true) { if (t137225) { e_61746 = box(e_61746->v); (e_61746->v = Value((num(e_61746->v) + 1.0)));
 } if (!less(e_61746->v, Value(5.0), 0)) break;
{
Value x_61748 = ({ const Value t137226 = K_61725; ({ const Value t137227[] = {({ Value t137228 = get(i_61726, NM(64), SITE(91858)); add(t137228, Value(((num(f9988(1.0, i_61726, e_61746, z_61732)) - 0.5) * 80.0))); }), z_61732}; invoke(t137226, NM(268), SITE(91859), t137227, uint32_t(2)); }); }); double r_61749 = ((0.8 + (1.6 * num(f9988(2.0, i_61726, e_61746, z_61732)))) * m3_61735);
(void)({ const Value t137229 = c2_61728; invoke(t137229, NM(141), SITE(91860), nullptr, uint32_t(0)); });
(void)({ const Value t137230 = c2_61728; ({ const Value t137231[] = {Value((num(x_61748) - (r_61749 * 1.4))), add(y_61736, Value(1.0))}; invoke(t137230, NM(148), SITE(91861), t137231, uint32_t(2)); }); });
(void)({ const Value t137232 = c2_61728; ({ const Value t137233[] = {Value((num(x_61748) - r_61749)), Value((num(y_61736) - (r_61749 * 0.7)))}; invoke(t137232, NM(147), SITE(91862), t137233, uint32_t(2)); }); });
(void)({ const Value t137234 = c2_61728; ({ const Value t137235[] = {add(x_61748, Value((r_61749 * 0.2))), Value((num(y_61736) - r_61749))}; invoke(t137234, NM(147), SITE(91863), t137235, uint32_t(2)); }); });
(void)({ const Value t137236 = c2_61728; ({ const Value t137237[] = {add(x_61748, Value((r_61749 * 1.2))), Value((num(y_61736) - (r_61749 * 0.5)))}; invoke(t137236, NM(147), SITE(91864), t137237, uint32_t(2)); }); });
(void)({ const Value t137238 = c2_61728; ({ const Value t137239[] = {add(x_61748, Value((r_61749 * 1.5))), add(y_61736, Value(1.0))}; invoke(t137238, NM(147), SITE(91865), t137239, uint32_t(2)); }); });
(void)({ const Value t137240 = c2_61728; invoke(t137240, NM(146), SITE(91866), nullptr, uint32_t(0)); });
(void)({ const Value t137247 = ({ const Value t137241 = K_61725; ({ const Value t137242[] = {({ const Value t137243 = K_61725; ({ const Value t137244[] = {z_61732, ({ const Value t137245 = get(K_61725, NM(154), SITE(91867)); ({ const Value t137246[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t137245, NM(237), SITE(91868), t137246, uint32_t(1)); }); })}; invoke(t137243, NM(256), SITE(91869), t137244, uint32_t(2)); }); })}; invoke(t137241, NM(198), SITE(91870), t137242, uint32_t(1)); }); }); set(c2_61728, NM(49), t137247, SITE(91871)); t137247; });
(void)({ const Value t137248 = c2_61728; invoke(t137248, NM(143), SITE(91872), nullptr, uint32_t(0)); });
}
} }
}
{ double e_61751 = 0.0;
for (; (e_61751 < 4.0); (e_61751 = (e_61751 + 1.0))) {
{
Value u_61752 = ({ Value t137250 = get(K_61725, NM(105), SITE(91873)); f47(t137250, 0.5, e_61751, Value(4.0), undefined); }); Value h4_61753 = ({ const Value t137251[] = {get(i_61726, NM(86), SITE(91874)), Value(e_61751), z_61732}; call(G.hash_29, undefined, t137251, uint32_t(3)); });
(void)({ Value t137256 = ({ const Value t137252 = K_61725; ({ const Value t137253[] = {({ Value t137255 = ({ Value t137254 = get(i_61726, NM(64), SITE(91875)); add(t137254, Value(((num(h4_61753) - 0.5) * 60.0))); }); add(t137255, Value((num(u_61752) * 4.0))); }), z_61732}; invoke(t137252, NM(268), SITE(91876), t137253, uint32_t(2)); }); }); double t137257 = (num(y_61736) - ((1.0 + (num(u_61752) * 1.6)) * m3_61735)); double t137258 = ((0.6 + (1.2 * num(u_61752))) * m3_61735); double t137259 = (0.22 * (1.0 - num(u_61752))); f55(c2_61728, t137256, Value(t137257), t137258, foam_61731, Value(t137259), Value(e_61751)); });
}
} }
}
}
return undefined;
}
// day9 65973
Value w9999(const Call& c) { (void)c;     Value e_61795 = c[0]; 
return Value(less(get(e_61795, NM(189), SITE(91967)), Value(0.6), 0));
}
// P25 66782
Value w10087(const Call& c) { (void)c;     Value t_62124 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_62124 : ({ const Value t137764[] = {t_62124}; construct(global(NM(348), SITE(92081)), t137764, uint32_t(1)); }));
}
// domes 67807
Value w10240(const Call& c) { Globals& G = *now_; (void)c;     Value K_62878 = c[0]; Value i_62879 = c[1]; Value T4_62880 = c[2]; 
Value P14_62881 = ({ const Value t139740[] = {K_62878, i_62879, T4_62880}; call(G.at5_2018, undefined, t139740, uint32_t(3)); }); double n3_62882 = (3.0 + double(i32((num(({ const Value t139741 = T4_62880; ({ const Value t139742[] = {Value(1.0)}; invoke(t139741, NM(108), SITE(93345), t139742, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_62883 = 1.5;
{ double e_62884 = 0.0;
for (; (e_62884 < n3_62882); (e_62884 = (e_62884 + 1.0))) {
{
double x_62885 = ({ double t139746 = ((e_62884 - (n3_62882 / 2.0)) * 34.0); (t139746 + (10.0 * num(({ const Value t139744 = T4_62880; ({ const Value t139745[] = {Value((e_62884 + 4.0))}; invoke(t139744, NM(108), SITE(93346), t139745, uint32_t(1)); }); })))); }); double R3_62886 = ((6.0 + (5.0 * num(({ const Value t139747 = T4_62880; ({ const Value t139748[] = {Value((e_62884 + 9.0))}; invoke(t139747, NM(108), SITE(93347), t139748, uint32_t(1)); }); })))) * k_62883); Value l_62887 = Value(array());
{ double q2_62888 = 0.0;
for (; (q2_62888 <= 10.0); (q2_62888 = (q2_62888 + 1.0))) {
{
double a2_62889 = (M_PI * (1.0 - (q2_62888 / 10.0)));
(void)({ const Value t139750 = l_62887; ({ const Value t139751[] = {listed({Value((x_62885 + (std::cos(a2_62889) * R3_62886))), Value(((R3_62886 * 0.7) + (std::sin(a2_62889) * R3_62886)))})}; invoke(t139750, NM(5), SITE(93348), t139751, uint32_t(1)); }); });
}
} }
(void)({ const Value t139752 = P14_62881; ({ const Value t139753[] = {Value((x_62885 - (R3_62886 * 0.96))), Value((-4.0)), Value((R3_62886 * 1.92)), Value(((R3_62886 * 0.7) + 4.0)), ({ const Value t139754 = T4_62880; ({ const Value t139755[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t139754, NM(206), SITE(93349), t139755, uint32_t(1)); }); }), Value(false)}; invoke(t139752, NM(212), SITE(93350), t139753, uint32_t(6)); }); });
(void)({ const Value t139756 = P14_62881; ({ const Value t139757[] = {l_62887, ({ const Value t139758 = T4_62880; ({ const Value t139759[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t139758, NM(206), SITE(93351), t139759, uint32_t(1)); }); }), Value(false)}; invoke(t139756, NM(211), SITE(93352), t139757, uint32_t(3)); }); });
(void)({ const Value t139760 = P14_62881; ({ const Value t139761[] = {({ Arr* t139762 = array(4); t139762->push(listed({Value((x_62885 + (R3_62886 * 0.3))), Value((-4.0))})); t139762->push(listed({Value((x_62885 + (R3_62886 * 0.3))), Value((R3_62886 * 0.7))})); spread(t139762, ({ const Value t139763 = l_62887; ({ const Value t139764[] = {Value(function(w10241, "", 1, {Value(x_62885), Value(R3_62886)}, 2))}; invoke(t139763, NM(4), SITE(93353), t139764, uint32_t(1)); }); })); t139762->push(listed({Value((x_62885 + (R3_62886 * 0.96))), Value((-4.0))})); Value{t139762}; }), ({ const Value t139765[] = {K_62878}; call(G.SKIRT_2015, undefined, t139765, uint32_t(1)); }), Value(false)}; invoke(t139760, NM(211), SITE(93354), t139761, uint32_t(3)); }); });
(void)({ const Value t139766 = P14_62881; ({ const Value t139767[] = {listed({listed({listed({Value(x_62885), Value((R3_62886 * 0.75))}), listed({Value(x_62885), Value((R3_62886 * 1.7))})})}), ({ const Value t139768[] = {K_62878}; call(G.SKIRT_2015, undefined, t139768, uint32_t(1)); }), Value(0.8)}; invoke(t139766, NM(213), SITE(93355), t139767, uint32_t(3)); }); });
(void)({ const Value t139769[] = {K_62878, ({ const Value t139770 = get(K_62878, NM(154), SITE(93356)); ({ const Value t139771[] = {({ const Value t139772 = T4_62880; ({ const Value t139773[] = {Value((e_62884 + 30.0))}; invoke(t139772, NM(108), SITE(93357), t139773, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t139770, NM(81), SITE(93358), t139771, uint32_t(4)); }); }), Value(function(w10242, "", 0, {P14_62881, Value(x_62885), Value(R3_62886), K_62878}, 2))}; call(G.show_1983, undefined, t139769, uint32_t(3)); });
}
} }
return undefined;
}
// seller 68912
Value w10327(const Call& c) { (void)c;     Value S37_63334 = c[0]; Value t141126 = c[1]; if (t141126.undef()) t141126 = Value(0.0); Value x_63335 = t141126; Value t141127 = c[2]; if (t141127.undef()) t141127 = Value(0.0); Value e_63336 = t141127; 
return ({ const Value t141128 = S37_63334; ({ const Value t141129[] = {Value(function(w10328, "", 0, {S37_63334, x_63335, e_63336}, 2))}; invoke(t141128, NM(1015), SITE(94284), t141129, uint32_t(1)); }); });
}
// function 69196
Value w10374(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63474 = c.fn->held_()[0]; const Value P14_63475 = c.fn->held_()[1]; const Value mat5_63476 = c.fn->held_()[2];   
{ double e_63477 = 0.0;
for (; (e_63477 < 7.0); (e_63477 = (e_63477 + 1.0))) {
{
double x_63478 = ((-1.5) + (e_63477 * 0.5)); Value q2_63479 = ({ Value t141596 = G.SPICE_2053; element(t141596, Jmod(double(i32(num(({ double t141595 = e_63477; add(Value(t141595), get(S37_63474, NM(92), SITE(94554))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t141597 = P14_63475; ({ const Value t141598[] = {listed({listed({Value((x_63478 - 0.22)), Value(0.62)}), listed({Value(x_63478), Value(1.12)}), listed({Value((x_63478 + 0.22)), Value(0.62)})}), ({ const Value t141599[] = {q2_63479}; call(mat5_63476, undefined, t141599, uint32_t(1)); })}; invoke(t141597, NM(211), SITE(94555), t141598, uint32_t(2)); }); });
(void)({ const Value t141600 = P14_63475; ({ const Value t141601[] = {listed({listed({Value((x_63478 - 0.24)), Value(0.6)}), listed({Value((x_63478 - 0.24)), Value(0.72)}), listed({Value((x_63478 + 0.24)), Value(0.72)}), listed({Value((x_63478 + 0.24)), Value(0.6)})}), ({ const Value t141602[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_63476, undefined, t141602, uint32_t(1)); }), Value(false)}; invoke(t141600, NM(211), SITE(94556), t141601, uint32_t(3)); }); });
}
} }
{ double e_63480 = 0.0;
for (; (e_63480 < 4.0); (e_63480 = (e_63480 + 1.0))) {
(void)({ double t141606 = ((-1.4) + (e_63480 * 0.9)); f2591(S37_63474, t141606, ({ Value t141605 = G.SPICE_2053; element(t141605, Jmod(double(i32(num(({ double t141604 = (e_63480 * 2.0); add(Value(t141604), get(S37_63474, NM(92), SITE(94557))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// washing 71474
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value K_64646 = c[0]; Value q2_64647 = c[1]; Value T4_64648 = c[2]; 
Value P14_64649 = ({ const Value t144827[] = {K_64646, get(T4_64648, NM(0), SITE(96601)), get(T4_64648, NM(33), SITE(96602)), get(T4_64648, NM(200), SITE(96603)), get(T4_64648, NM(205), SITE(96604))}; call(G.pen5_2078, undefined, t144827, uint32_t(5)); });
(void)({ const double t144828 = 0.9; set(get(K_64646, NM(110), SITE(96605)), NM(144), Value(t144828), SITE(96606)); t144828; });
(void)({ const Value t144829[] = {K_64646, P14_64649, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t144830 = T4_64648; ({ const Value t144831[] = {Value(1.0)}; invoke(t144830, NM(108), SITE(96607), t144831, uint32_t(1)); }); }))))), Value(1.9), get(q2_64647, NM(92), SITE(96608)), get(T4_64648, NM(143), SITE(96609))}; call(G.washing_2123, undefined, t144829, uint32_t(7)); });
if (less(({ const Value t144832 = T4_64648; ({ const Value t144833[] = {Value(2.0)}; invoke(t144832, NM(108), SITE(96610), t144833, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t144834 = K_64646; ({ const Value t144835[] = {Value((num(get(q2_64647, NM(64), SITE(96611))) - 3.8)), get(q2_64647, NM(88), SITE(96612)), ({ Obj* t144836 = object(3); copyInto(t144836, ({ const Value t144837 = K_64646; ({ const Value t144838[] = {get(q2_64647, NM(92), SITE(96613))}; invoke(t144837, NM(330), SITE(96614), t144838, uint32_t(1)); }); })); t144836->put(NM(95), TX(615)); t144836->put(NM(96), Value(1.0)); Value{t144836}; })}; invoke(t144834, NM(107), SITE(96615), t144835, uint32_t(3)); }); });
}
return undefined;
}
// splitgate 72965
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_65147 = c[0]; Value i_65148 = c[1]; Value T4_65149 = c[2]; 
Value P14_65150 = ({ const Value t146255[] = {K_65147, T4_65149, Value(1.0), Value(1.0)}; call(G.P0_2148, undefined, t146255, uint32_t(4)); }); const Value t146256 = T4_65149; needObject(t146256); Value r_65151 = get(t146256, NM(108), SITE(97525)); Value st4_65152 = ({ const Value t146257 = T4_65149; ({ const Value t146258[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t146257, NM(206), SITE(97526), t146258, uint32_t(1)); }); }); Value rim4_65153 = ({ const Value t146259 = T4_65149; ({ const Value t146260[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t146259, NM(206), SITE(97527), t146260, uint32_t(1)); }); }); Value black_65154 = ({ const Value t146261 = T4_65149; ({ const Value t146262[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t146261, NM(206), SITE(97528), t146262, uint32_t(1)); }); }); double n3_65155 = (3.0 + (2.0 * double(i32((num(({ const Value t146263[] = {Value(1.0)}; call(r_65151, undefined, t146263, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t146264 = P14_65150; ({ const Value t146265[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_65152}; invoke(t146264, NM(212), SITE(97529), t146265, uint32_t(5)); }); });
(void)({ const Value t146266 = P14_65150; ({ const Value t146267[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_65153}; invoke(t146266, NM(212), SITE(97530), t146267, uint32_t(5)); }); });
{ double e_65156 = 0.0;
for (; (e_65156 < 8.0); (e_65156 = (e_65156 + 1.0))) {
(void)({ const Value t146269 = P14_65150; ({ const Value t146270[] = {Value(((-23.0) + (e_65156 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_65152}; invoke(t146269, NM(212), SITE(97531), t146270, uint32_t(5)); }); });
} }
for (Walk t146271(listed({listed({Value((-13.0)), Value(n3_65155), Value(0.9)}), listed({Value(13.4), Value((n3_65155 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t146271.next();) { const Value t146272 = listOf(t146271.now()); Value a2_65157 = element(t146272, 0.0); Value k_65158 = element(t146272, 1.0); Value h4_65159 = element(t146272, 2.0);
{
(void)({ const Value t146273 = P14_65150; ({ const Value t146274[] = {Value((num(a2_65157) - (1.8 * num(h4_65159)))), Value(2.3), Value((3.6 * num(h4_65159))), Value((2.4 * num(h4_65159))), ({ const Value t146275 = T4_65149; ({ const Value t146276[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t146275, NM(206), SITE(97532), t146276, uint32_t(1)); }); })}; invoke(t146273, NM(212), SITE(97533), t146274, uint32_t(5)); }); });
double y_65160 = (2.3 + (2.4 * num(h4_65159))); double w_65161 = (3.6 * num(h4_65159));
{ double e_65162 = 0.0;
for (; less(Value(e_65162), k_65158, 0); (e_65162 = (e_65162 + 1.0))) {
{
(void)({ const Value t146278 = P14_65150; ({ const Value t146279[] = {listed({listed({Value((num(a2_65157) - w_65161)), Value(y_65160)}), listed({Value((num(a2_65157) - (w_65161 * 0.7))), Value((y_65160 + 0.5)), Value((num(a2_65157) - (w_65161 * 0.4))), Value(({ double t146280 = y_65160; (t146280 + (1.15 * num(h4_65159))); }))}), listed({add(a2_65157, Value((w_65161 * 0.4))), Value(({ double t146281 = y_65160; (t146281 + (1.15 * num(h4_65159))); }))}), listed({add(a2_65157, Value((w_65161 * 0.7))), Value((y_65160 + 0.5)), add(a2_65157, Value(w_65161)), Value(y_65160)})}), black_65154}; invoke(t146278, NM(461), SITE(97534), t146279, uint32_t(2)); }); });
(void)(y_65160 = ({ double t146282 = y_65160; (t146282 + (1.7 * num(h4_65159))); }));
(void)(w_65161 = (w_65161 * 0.84));
(void)({ const Value t146283 = P14_65150; ({ const Value t146284[] = {Value((num(a2_65157) - (w_65161 * 0.3))), Value(({ double t146285 = y_65160; (t146285 - (0.6 * num(h4_65159))); })), Value((w_65161 * 0.6)), Value((0.65 * num(h4_65159))), ({ const Value t146286 = T4_65149; ({ const Value t146287[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t146286, NM(206), SITE(97535), t146287, uint32_t(1)); }); }), Value(false)}; invoke(t146283, NM(212), SITE(97536), t146284, uint32_t(6)); }); });
}
} }
(void)({ const Value t146288 = P14_65150; ({ const Value t146289[] = {listed({listed({listed({a2_65157, Value((y_65160 - 0.4))}), listed({a2_65157, Value((y_65160 + 0.8))})})}), ({ const Value t146290 = T4_65149; ({ const Value t146291[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t146290, NM(206), SITE(97537), t146291, uint32_t(1)); }); }), Value(1.4)}; invoke(t146288, NM(213), SITE(97538), t146289, uint32_t(3)); }); });
}
}
for (Walk t146292(listed({Value((-1.0)), Value(1.0)})); t146292.next();) { Value d_65163 = t146292.now();
{
Value g_65164 = ({ const Value t146293 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t146294[] = {Value(function(w10613, "", 1, {d_65163}, 2))}; invoke(t146293, NM(41), SITE(97539), t146294, uint32_t(1)); }); });
(void)({ const Value t146295 = P14_65150; ({ const Value t146296[] = {g_65164, st4_65152}; invoke(t146295, NM(211), SITE(97540), t146296, uint32_t(2)); }); });
(void)({ const Value t146297 = P14_65150; ({ const Value t146298[] = {listed({listed({listed({Value((num(d_65163) * 1.1)), Value(7.9)}), listed({Value((num(d_65163) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_65163) * 1.1)), Value(6.4)}), listed({Value((num(d_65163) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_65163) * 1.1)), Value(4.7)}), listed({Value((num(d_65163) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_65163) * 1.1)), Value(2.8)}), listed({Value((num(d_65163) * 4.7)), Value(2.8)})})}), rim4_65153, Value(Jmax(1.0, (0.16 * num(get(T4_65149, NM(200), SITE(97541))))))}; invoke(t146297, NM(213), SITE(97542), t146298, uint32_t(3)); }); });
(void)({ const Value t146299 = P14_65150; ({ const Value t146300[] = {listed({listed({listed({Value((num(d_65163) * 7.6)), Value(0.0)}), listed({Value((num(d_65163) * 7.6)), Value(5.0)})})}), ({ const Value t146301 = T4_65149; ({ const Value t146302[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t146301, NM(206), SITE(97543), t146302, uint32_t(1)); }); }), Value(1.1)}; invoke(t146299, NM(213), SITE(97544), t146300, uint32_t(3)); }); });
(void)({ const Value t146303 = P14_65150; ({ const Value t146304[] = {listed({listed({Value(((num(d_65163) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_65163) * 7.6)), Value(5.7)}), listed({Value(((num(d_65163) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t146305 = T4_65149; ({ const Value t146306[] = {(less(d_65163, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t146305, NM(206), SITE(97545), t146306, uint32_t(1)); }); })}; invoke(t146303, NM(211), SITE(97546), t146304, uint32_t(2)); }); });
}
}
(void)({ const Value t146307 = P14_65150; ({ const Value t146308[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t146309 = T4_65149; ({ const Value t146310[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t146309, NM(206), SITE(97547), t146310, uint32_t(1)); }); })}; invoke(t146307, NM(211), SITE(97548), t146308, uint32_t(2)); }); });
if (less(get(T4_65149, NM(200), SITE(97549)), Value(3.0), 1)) {
{
(void)({ const Value t146311 = K_65147; ({ const Value t146312[] = {Value((num(get(i_65148, NM(64), SITE(97550))) - 1.0)), Value((num(get(i_65148, NM(88), SITE(97551))) - 1.5)), ({ Obj* t146313 = object(4); copyInto(t146313, ({ const Value t146314 = K_65147; ({ const Value t146315[] = {get(i_65148, NM(86), SITE(97552))}; invoke(t146314, NM(330), SITE(97553), t146315, uint32_t(1)); }); })); t146313->put(NM(112), TX(7608)); t146313->put(NM(113), TX(7609)); t146313->put(NM(96), Value(1.0)); Value{t146313}; })}; invoke(t146311, NM(107), SITE(97554), t146312, uint32_t(3)); }); });
(void)({ const Value t146316 = K_65147; ({ const Value t146317[] = {add(get(i_65148, NM(64), SITE(97555)), Value(7.0)), Value((num(get(i_65148, NM(88), SITE(97556))) - 1.5)), ({ Obj* t146318 = object(3); copyInto(t146318, ({ const Value t146319 = K_65147; ({ const Value t146320[] = {add(get(i_65148, NM(86), SITE(97557)), Value(1.0))}; invoke(t146319, NM(330), SITE(97558), t146320, uint32_t(1)); }); })); t146318->put(NM(96), Value((-1.0))); t146318->put(NM(10), TX(614)); Value{t146318}; })}; invoke(t146316, NM(107), SITE(97559), t146317, uint32_t(3)); }); });
}
}
if (less(get(get(K_65147, NM(154), SITE(97560)), NM(189), SITE(97561)), Value(0.01), 1)) {
(void)({ const Value t146321[] = {K_65147, P14_65150, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM12_2145, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t146321, uint32_t(6)); });
}
return undefined;
}
// ringlight 74338
Value w10711(const Call& c) { Globals& G = *now_; (void)c;     Value K_65921 = c[0]; Value i_65922 = c[1]; Value T4_65923 = c[2]; 
Value P14_65924 = ({ const Value t148349[] = {K_65921, T4_65923}; call(G.P02_2186, undefined, t148349, uint32_t(2)); }); Value red_65925 = ({ const Value t148350 = T4_65923; ({ const Value t148351[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t148350, NM(206), SITE(98762), t148351, uint32_t(1)); }); }); Value w_65926 = ({ const Value t148352 = T4_65923; ({ const Value t148353[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148352, NM(206), SITE(98763), t148353, uint32_t(1)); }); }); const Value t148354 = K_65921; needObject(t148354); Value L2_65927 = get(t148354, NM(154), SITE(98764)); Value c2_65928 = get(t148354, NM(110), SITE(98765));
{ double e_65931 = 0.0;
for (; (e_65931 < 5.0); (e_65931 = (e_65931 + 1.0))) {
{
double a2_65932 = (e_65931 * 4.0); double b_65933 = (a2_65932 + 4.0);
(void)({ const Value t148356 = P14_65924; ({ const Value t148357[] = {listed({listed({Value((-f10712(a2_65932))), Value(a2_65932)}), listed({Value((-f10712(b_65933))), Value(b_65933)}), listed({Value(f10712(b_65933)), Value(b_65933)}), listed({Value(f10712(a2_65932)), Value(a2_65932)})}), (truthy(double(i32(e_65931) & i32(1.0))) ? w_65926 : red_65925)}; invoke(t148356, NM(211), SITE(98766), t148357, uint32_t(2)); }); });
}
} }
(void)({ const Value t148358 = P14_65924; ({ const Value t148359[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t148360 = T4_65923; ({ const Value t148361[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t148360, NM(206), SITE(98767), t148361, uint32_t(1)); }); })}; invoke(t148358, NM(212), SITE(98768), t148359, uint32_t(5)); }); });
(void)({ const Value t148362 = P14_65924; ({ const Value t148363[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t148364 = K_65921; ({ const Value t148365[] = {({ const Value t148366 = K_65921; ({ const Value t148367[] = {({ const Value t148368 = L2_65927; ({ const Value t148369[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t148368, NM(237), SITE(98769), t148369, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_65927, NM(189), SITE(98770))}; invoke(t148366, NM(199), SITE(98771), t148367, uint32_t(3)); }); })}; invoke(t148364, NM(198), SITE(98772), t148365, uint32_t(1)); }); })}; invoke(t148362, NM(212), SITE(98773), t148363, uint32_t(5)); }); });
(void)({ const Value t148370 = P14_65924; ({ const Value t148371[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_65925}; invoke(t148370, NM(211), SITE(98774), t148371, uint32_t(2)); }); });
(void)({ const Value t148372 = P14_65924; ({ const Value t148373[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_65926}; invoke(t148372, NM(212), SITE(98775), t148373, uint32_t(5)); }); });
(void)({ const Value t148374 = P14_65924; ({ const Value t148375[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_65925}; invoke(t148374, NM(211), SITE(98776), t148375, uint32_t(2)); }); });
(void)({ const Value t148376 = P14_65924; ({ const Value t148377[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t148378[] = {K_65921, Value(0.3)}; call(G.pane3_2077, undefined, t148378, uint32_t(2)); })}; invoke(t148376, NM(212), SITE(98777), t148377, uint32_t(5)); }); });
(void)({ const Value t148379 = P14_65924; ({ const Value t148380[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t148381[] = {K_65921, Value(0.6)}; call(G.pane3_2077, undefined, t148381, uint32_t(2)); })}; invoke(t148379, NM(212), SITE(98778), t148380, uint32_t(5)); }); });
if (less(get(L2_65927, NM(189), SITE(98779)), Value(0.05), 1)) {
{
Value a2_65934 = ({ double t148382 = (num(get(K_65921, NM(105), SITE(98780))) * 0.8); add(Value(t148382), get(i_65922, NM(86), SITE(98781))); }); double k_65935 = std::cos(num(a2_65934)); Value x_65936 = ({ const Value t148383 = P14_65924; ({ const Value t148384[] = {Value(0.0)}; invoke(t148383, NM(90), SITE(98782), t148384, uint32_t(1)); }); }); Value y_65937 = ({ const Value t148385 = P14_65924; ({ const Value t148386[] = {Value(21.4)}; invoke(t148385, NM(207), SITE(98783), t148386, uint32_t(1)); }); });
(void)({ const Value t148387[] = {K_65921, x_65936, y_65937, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_65934))), 6.0))) * num(get(T4_65923, NM(200), SITE(98784))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_65927, NM(189), SITE(98785))}; call(G.glow2_2079, undefined, t148387, uint32_t(6)); });
Value g_65938 = ({ const Value t148388 = c2_65928; ({ const Value t148389[] = {x_65936, y_65937, add(x_65936, Value((k_65935 * 240.0))), y_65937}; invoke(t148388, NM(233), SITE(98786), t148389, uint32_t(4)); }); });
(void)({ const Value t148390 = g_65938; ({ const Value t148391[] = {Value(0.0), ({ const Value t148392 = K_65921; ({ const Value t148393[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L2_65927, NM(189), SITE(98787)))))}; invoke(t148392, NM(198), SITE(98788), t148393, uint32_t(2)); }); })}; invoke(t148390, NM(234), SITE(98789), t148391, uint32_t(2)); }); });
(void)({ const Value t148394 = g_65938; ({ const Value t148395[] = {Value(1.0), ({ const Value t148396 = K_65921; ({ const Value t148397[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t148396, NM(198), SITE(98790), t148397, uint32_t(2)); }); })}; invoke(t148394, NM(234), SITE(98791), t148395, uint32_t(2)); }); });
(void)({ const Value t148398 = g_65938; set(c2_65928, NM(49), t148398, SITE(98792)); t148398; });
(void)({ const Value t148399 = c2_65928; invoke(t148399, NM(141), SITE(98793), nullptr, uint32_t(0)); });
(void)({ const Value t148400 = c2_65928; ({ const Value t148401[] = {x_65936, Value((num(y_65937) - 1.0))}; invoke(t148400, NM(148), SITE(98794), t148401, uint32_t(2)); }); });
(void)({ const Value t148402 = c2_65928; ({ const Value t148403[] = {add(x_65936, Value((k_65935 * 240.0))), Value((num(y_65937) - 11.0))}; invoke(t148402, NM(147), SITE(98795), t148403, uint32_t(2)); }); });
(void)({ const Value t148404 = c2_65928; ({ const Value t148405[] = {add(x_65936, Value((k_65935 * 240.0))), add(y_65937, Value(9.0))}; invoke(t148404, NM(147), SITE(98796), t148405, uint32_t(2)); }); });
(void)({ const Value t148406 = c2_65928; ({ const Value t148407[] = {x_65936, add(y_65937, Value(1.0))}; invoke(t148406, NM(147), SITE(98797), t148407, uint32_t(2)); }); });
(void)({ const Value t148408 = c2_65928; invoke(t148408, NM(143), SITE(98798), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// granaries 74701
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value K_66200 = c[0]; Value i_66201 = c[1]; Value T4_66202 = c[2]; 
const Value t149223 = T4_66202; needObject(t149223); Value r_66203 = get(t149223, NM(108), SITE(99240)); Value P14_66204 = ({ const Value t149224[] = {K_66200, T4_66202, ({ const Value t149225[] = {T4_66202}; call(G.flip_2189, undefined, t149225, uint32_t(1)); })}; call(G.P02_2186, undefined, t149224, uint32_t(3)); }); Value hat3_66205 = ({ const Value t149226 = T4_66202; ({ const Value t149227[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t149226, NM(206), SITE(99241), t149227, uint32_t(1)); }); });
{ Box* e_66206 = box(Value(0.0));
for (bool t149228 = false;; t149228 = true) { if (t149228) { e_66206 = box(e_66206->v); (e_66206->v = Value((num(e_66206->v) + 1.0)));
 } if (!less(e_66206->v, Value(4.0), 0)) break;
{
Value Q_66207 = ({ const Value t149229[] = {K_66200, ({ const Value t149230 = P14_66204; ({ const Value t149231[] = {Value(((-26.0) + (num(e_66206->v) * 17.0)))}; invoke(t149230, NM(90), SITE(99242), t149231, uint32_t(1)); }); }), ({ const Value t149232 = P14_66204; ({ const Value t149233[] = {Value(0.0)}; invoke(t149232, NM(207), SITE(99243), t149233, uint32_t(1)); }); }), get(T4_66202, NM(200), SITE(99244)), get(T4_66202, NM(204), SITE(99245))}; call(G.pen5_2078, undefined, t149229, uint32_t(5)); });
(void)({ Value t149238 = get(T4_66202, NM(206), SITE(99246)); Value t149239 = Value(function(w10748, "", 1, {r_66203, Value(reinterpret_cast<uint64_t>(e_66206), 0)}, 2)); double t149240 = (7.0 + (2.0 * num(({ const Value t149234[] = {e_66206->v}; call(r_66203, undefined, t149234, uint32_t(1)); })))); Value t149241 = add(Value(3.0), ({ const Value t149235[] = {add(e_66206->v, Value(5.0))}; call(r_66203, undefined, t149235, uint32_t(1)); })); f2766(K_66200, Q_66207, t149238, t149239, Value(t149240), t149241, ({ Value t149237 = G.MUD_2203; element(t149237, double(i32((num(({ const Value t149236[] = {add(e_66206->v, Value(10.0))}; call(r_66203, undefined, t149236, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_66209 = 0.0;
for (; (e_66209 < 8.0); (e_66209 = (e_66209 + 1.0))) {
{
double a2_66210 = ({ double t149244 = ((-30.0) + (e_66209 * 8.4)); (t149244 + (2.0 * num(({ const Value t149243[] = {Value((e_66209 + 20.0))}; call(r_66203, undefined, t149243, uint32_t(1)); })))); }); double h4_66211 = (2.6 + (1.4 * num(({ const Value t149245[] = {Value((e_66209 + 30.0))}; call(r_66203, undefined, t149245, uint32_t(1)); })))); double w_66212 = (1.3 + (0.3 * num(({ const Value t149246[] = {Value((e_66209 + 40.0))}; call(r_66203, undefined, t149246, uint32_t(1)); }))));
(void)({ const Value t149247 = P14_66204; ({ const Value t149248[] = {listed({listed({listed({Value((a2_66210 - (w_66212 * 0.7))), Value(0.0)}), listed({Value((a2_66210 - (w_66212 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_66210 + (w_66212 * 0.7))), Value(0.0)}), listed({Value((a2_66210 + (w_66212 * 0.7))), Value(0.5)})})}), ({ const Value t149249 = T4_66202; ({ const Value t149250[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t149249, NM(206), SITE(99247), t149250, uint32_t(1)); }); }), Value(1.6)}; invoke(t149247, NM(213), SITE(99248), t149248, uint32_t(3)); }); });
(void)({ const Value t149251 = P14_66204; ({ const Value t149252[] = {listed({listed({Value((a2_66210 - w_66212)), Value(0.4)}), listed({Value((a2_66210 - (w_66212 * 1.15))), Value((h4_66211 * 0.7)), Value((a2_66210 - (w_66212 * 0.8))), Value(h4_66211)}), listed({Value((a2_66210 + (w_66212 * 0.8))), Value(h4_66211)}), listed({Value((a2_66210 + (w_66212 * 1.15))), Value((h4_66211 * 0.7)), Value((a2_66210 + w_66212)), Value(0.4)})}), ({ const Value t149253 = T4_66202; ({ const Value t149254[] = {({ Value t149256 = G.MUD_2203; element(t149256, double(i32((num(({ const Value t149255[] = {Value((e_66209 + 50.0))}; call(r_66203, undefined, t149255, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t149253, NM(206), SITE(99249), t149254, uint32_t(1)); }); })}; invoke(t149251, NM(461), SITE(99250), t149252, uint32_t(2)); }); });
(void)({ const Value t149257 = P14_66204; ({ const Value t149258[] = {listed({listed({Value((a2_66210 - (w_66212 * 1.3))), Value((h4_66211 - 0.3))}), listed({Value(a2_66210), Value((h4_66211 + 2.1))}), listed({Value((a2_66210 + (w_66212 * 1.3))), Value((h4_66211 - 0.3))})}), hat3_66205}; invoke(t149257, NM(211), SITE(99251), t149258, uint32_t(2)); }); });
(void)({ const Value t149259 = P14_66204; ({ const Value t149260[] = {Value((a2_66210 - 0.25)), Value((h4_66211 * 0.6)), Value(0.5), Value(0.5), ({ const Value t149261[] = {K_66200, Value(0.5)}; call(G.shade6_2188, undefined, t149261, uint32_t(2)); })}; invoke(t149259, NM(212), SITE(99252), t149260, uint32_t(5)); }); });
}
} }
(void)({ Value t149263 = ({ Value t149262 = get(i_66201, NM(64), SITE(99253)); add(t149262, Value((num(get(P14_66204, NM(96), SITE(99254))) * 36.0))); }); Value t149264 = add(get(i_66201, NM(88), SITE(99255)), Value(1.0)); double t149265 = double(i32(num(get(i_66201, NM(86), SITE(99256)))) & i32(7.0)); f2526(K_66200, TX(63), t149263, t149264, Value(8.0), Value(t149265), get(T4_66202, NM(206), SITE(99257)), undefined, undefined); });
(void)({ const Value t149266[] = {K_66200, ({ const Value t149267[] = {K_66200, get(i_66201, NM(86), SITE(99258))}; call(G.day10_1981, undefined, t149267, uint32_t(2)); }), Value(function(w10749, "", 0, {K_66200, i_66201}, 2))}; call(G.show_1983, undefined, t149266, uint32_t(3)); });
return undefined;
}
// q2 78677
Value f11049(double v_67483, double x_67479, double y_67480) { 
double b_67484 = (M_PI * (1.0 - (v_67483 / 6.0)));
return listed({Value((x_67479 + (std::cos(b_67484) * 5.4))), Value(((y_67480 + 6.6) + (std::sin(b_67484) * 4.0)))});
}
// pelicanposts 79656
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value K_68175 = c[0]; Value q2_68176 = c[1]; Value T4_68177 = c[2]; 
Value P14_68178 = ({ const Value t154520[] = {K_68175, get(T4_68177, NM(0), SITE(102400)), ({ const Value t154521 = K_68175; ({ const Value t154522[] = {Value(0.0), get(q2_68176, NM(88), SITE(102401))}; invoke(t154521, NM(269), SITE(102402), t154522, uint32_t(2)); }); }), get(T4_68177, NM(200), SITE(102403)), get(T4_68177, NM(205), SITE(102404))}; call(G.pen5_2078, undefined, t154520, uint32_t(5)); });
{ double j_68179 = 0.0;
for (; (j_68179 < 4.0); (j_68179 = (j_68179 + 1.0))) {
{
double a2_68180 = ((-3.6) + (j_68179 * 2.4)); double h4_68181 = (1.6 + (0.5 * num(({ const Value t154524 = T4_68177; ({ const Value t154525[] = {Value(j_68179)}; invoke(t154524, NM(108), SITE(102405), t154525, uint32_t(1)); }); }))));
(void)({ const Value t154526 = P14_68178; ({ const Value t154527[] = {Value((a2_68180 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_68181 + 0.6)), ({ const Value t154528 = T4_68177; ({ const Value t154529[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t154528, NM(143), SITE(102406), t154529, uint32_t(1)); }); })}; invoke(t154526, NM(212), SITE(102407), t154527, uint32_t(5)); }); });
if (less(({ const Value t154530 = T4_68177; ({ const Value t154531[] = {Value((10.0 + j_68179))}; invoke(t154530, NM(108), SITE(102408), t154531, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t154532 = K_68175; ({ const Value t154533[] = {TX(792), add(get(q2_68176, NM(64), SITE(102409)), Value(a2_68180)), get(q2_68176, NM(88), SITE(102410)), made(SHAPE(1715), {({ const Value t154534 = P14_68178; ({ const Value t154535[] = {Value(h4_68181)}; invoke(t154534, NM(207), SITE(102411), t154535, uint32_t(1)); }); }), Value((less(({ const Value t154536 = T4_68177; ({ const Value t154537[] = {Value((20.0 + j_68179))}; invoke(t154536, NM(108), SITE(102412), t154537, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7821)})}; invoke(t154532, NM(926), SITE(102413), t154533, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t154538 = P14_68178; ({ const Value t154539[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t154540 = T4_68177; ({ const Value t154541[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t154540, NM(143), SITE(102414), t154541, uint32_t(1)); }); }), Value(1.2)}; invoke(t154538, NM(213), SITE(102415), t154539, uint32_t(3)); }); });
return undefined;
}
// r 81340
Value f11251(double n3_68878, Value T4_68865, Box* e_68869) { 
return ({ const Value t156544 = T4_68865; ({ const Value t156545[] = {Value(((num(e_68869->v) * 17.0) + n3_68878))}; invoke(t156544, NM(108), SITE(103597), t156545, uint32_t(1)); }); });
}
// firetower 81622
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_69068 = c[0]; Value i_69069 = c[1]; Value T4_69070 = c[2]; 
Value P14_69071 = ({ const Value t157159[] = {K_69068, T4_69070}; call(G.P04_2379, undefined, t157159, uint32_t(2)); }); const Value t157160 = T4_69070; needObject(t157160); Value mat5_69072 = get(t157160, NM(206), SITE(103926)); Value st4_69073 = ({ const Value t157161[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_69072, undefined, t157161, uint32_t(1)); }); double H6_69074 = 30.0;
(void)({ const Value t157162 = P14_69071; ({ const Value t157163[] = {({ Arr* t157164 = array(5); t157164->push(listed({listed({Value((-num(f11274(0.0, H6_69074)))), Value(0.0)}), listed({Value((-num(f11274(H6_69074, H6_69074)))), Value(H6_69074)})})); t157164->push(listed({listed({f11274(0.0, H6_69074), Value(0.0)}), listed({f11274(H6_69074, H6_69074), Value(H6_69074)})})); spread(t157164, ({ const Value t157165 = global(NM(136), SITE(103927)); ({ const Value t157166[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11275, "", 2, {Value(H6_69074)}, 2))}; invoke(t157165, NM(80), SITE(103928), t157166, uint32_t(2)); }); })); spread(t157164, ({ const Value t157167 = global(NM(136), SITE(103929)); ({ const Value t157168[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11276, "", 2, {Value(H6_69074)}, 2))}; invoke(t157167, NM(80), SITE(103930), t157168, uint32_t(2)); }); })); spread(t157164, ({ const Value t157169 = global(NM(136), SITE(103931)); ({ const Value t157170[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w11277, "", 2, {Value(H6_69074)}, 2))}; invoke(t157169, NM(80), SITE(103932), t157170, uint32_t(2)); }); })); Value{t157164}; }), st4_69073, Value(1.2)}; invoke(t157162, NM(213), SITE(103933), t157163, uint32_t(3)); }); });
(void)({ const Value t157171 = P14_69071; ({ const Value t157172[] = {listed({({ const Value t157173 = global(NM(136), SITE(103934)); ({ const Value t157174[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11278, "", 2, {}, 2))}; invoke(t157173, NM(80), SITE(103935), t157174, uint32_t(2)); }); })}), ({ const Value t157175[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_69072, undefined, t157175, uint32_t(1)); }), Value(1.3)}; invoke(t157171, NM(213), SITE(103936), t157172, uint32_t(3)); }); });
(void)({ const Value t157176 = P14_69071; ({ const Value t157177[] = {Value((-2.4)), Value(H6_69074), Value(4.8), Value(0.3), st4_69073}; invoke(t157176, NM(212), SITE(103937), t157177, uint32_t(5)); }); });
(void)({ const Value t157178 = P14_69071; ({ const Value t157179[] = {Value((-2.1)), Value((H6_69074 + 0.3)), Value(4.2), Value(2.6), ({ const Value t157180[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_69072, undefined, t157180, uint32_t(1)); })}; invoke(t157178, NM(212), SITE(103938), t157179, uint32_t(5)); }); });
(void)({ const Value t157181 = P14_69071; ({ const Value t157182[] = {Value((-1.8)), Value((H6_69074 + 1.2)), Value(3.6), Value(1.1), ({ const Value t157183[] = {K_69068, Value(0.3)}; call(G.pane3_2077, undefined, t157183, uint32_t(2)); })}; invoke(t157181, NM(212), SITE(103939), t157182, uint32_t(5)); }); });
(void)({ const Value t157184 = P14_69071; ({ const Value t157185[] = {listed({listed({Value((-2.8)), Value((H6_69074 + 2.8))}), listed({Value(0.0), Value((H6_69074 + 4.8))}), listed({Value(2.8), Value((H6_69074 + 2.8))})}), ({ const Value t157186[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_69072, undefined, t157186, uint32_t(1)); })}; invoke(t157184, NM(211), SITE(103940), t157185, uint32_t(2)); }); });
(void)({ const Value t157187[] = {K_69068, P14_69071, listed({listed({Value(0.0), Value((H6_69074 + 5.0))})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157187, uint32_t(4)); });
return undefined;
}
// function 83017
Value w11421(const Call& c) { Globals& G = *now_; (void)c;     Value e_69855 = c[0]; 
return ({ const Value t159430 = ({ const Value t159429[] = {e_69855}; call(G.day15_2454, undefined, t159429, uint32_t(1)); }); !truthy(t159430) ? t159430 : Value(less(get(get(e_69855, NM(102), SITE(105170)), NM(84), SITE(105171)), Value(14.0), 1)); });
}
// chapter 84060
Value w11492(const Call& c) { (void)c;     Value w_70010 = c[0]; Value s2_70011 = c[1]; 
Value c2_70012 = ({ const Value t159640 = w_70010; ({ const Value t159641[] = {s2_70011}; invoke(t159640, NM(66), SITE(105379), t159641, uint32_t(1)); }); });
return c2_70012;
}
// drum 84386
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70209 = c[0]; Value w_70210 = c[1]; Value h4_70211 = c[2]; Value sd_70212 = c[3]; 
Value st4_70214 = ({ Value t159965 = G.METAL2_2527; element(t159965, Jmod(num(sd_70212), 3.0)); });
(void)({ const Value t159966 = B12_70209; ({ const Value t159967[] = {listed({listed({Value(((-num(w_70210)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_70210)) / 2.0)), Value((num(h4_70211) - 6.0))}), listed({Value(((-num(w_70210)) * 0.4)), h4_70211, Value(0.0), h4_70211}), listed({Value((num(w_70210) * 0.4)), h4_70211, Value((num(w_70210) / 2.0)), Value((num(h4_70211) - 6.0))}), listed({Value((num(w_70210) / 2.0)), Value(0.0)})}), st4_70214}; invoke(t159966, NM(211), SITE(105573), t159967, uint32_t(2)); }); });
(void)({ const Value t159968 = B12_70209; ({ const Value t159969[] = {Value((((-num(w_70210)) / 2.0) + 0.8)), Value(((num(w_70210) / 2.0) - 0.8)), Value(6.0), Value((num(h4_70211) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_70212, Value(0.66), (less(f11536(4.0, sd_70212), Value(0.3), 0) ? G.TEAL_2522 : G.WARM17_2519)}; invoke(t159968, NM(1585), SITE(105574), t159969, uint32_t(11)); }); });
(void)({ const Value t159970 = B12_70209; ({ const Value t159971[] = {Value(((-num(w_70210)) / 2.0)), Value(0.0), w_70210, Value((num(h4_70211) - 3.0)), Value(0.42)}; invoke(t159970, NM(40), SITE(105575), t159971, uint32_t(5)); }); });
{ double y_70216 = (18.0 + (14.0 * num(f11536(1.0, sd_70212))));
for (; ({ double t159974 = y_70216; (t159974 < (num(h4_70211) - 10.0)); }); (void)(y_70216 = ({ double t159972 = y_70216; (t159972 + (22.0 + (22.0 * num(f11536(double(i32(y_70216) | i32(0.0)), sd_70212))))); }))) {
{
double W8_70217 = (num(w_70210) * (1.24 + (0.3 * num(f11536(double(i32((y_70216 + 3.0)) | i32(0.0)), sd_70212)))));
(void)({ const Value t159975 = B12_70209; ({ const Value t159976[] = {listed({listed({Value(((-W8_70217) / 2.0)), Value(y_70216)}), listed({Value(((-W8_70217) * 0.4)), Value((y_70216 + 3.2))}), listed({Value((W8_70217 * 0.4)), Value((y_70216 + 3.2))}), listed({Value((W8_70217 / 2.0)), Value(y_70216)}), listed({Value((W8_70217 * 0.44)), Value((y_70216 - 1.6))}), listed({Value(((-W8_70217) * 0.44)), Value((y_70216 - 1.6))})}), element(G.STONE3_2526, 2.0)}; invoke(t159975, NM(211), SITE(105576), t159976, uint32_t(2)); }); });
(void)({ const Value t159977 = B12_70209; ({ const Value t159978[] = {Value(((-W8_70217) * 0.42)), Value((y_70216 + 0.7)), Value((W8_70217 * 0.84)), Value(1.3), ({ const Value t159979 = B12_70209; ({ const Value t159980[] = {G.WARM17_2519, Value(0.95), Value(0.3)}; invoke(t159979, NM(81), SITE(105577), t159980, uint32_t(3)); }); }), Value(0.0)}; invoke(t159977, NM(212), SITE(105578), t159978, uint32_t(6)); }); });
if (less(f11536(double(i32(y_70216) | i32(0.0)), sd_70212), Value(0.6), 0)) {
(void)({ const Value t159981 = B12_70209; ({ const Value t159982[] = {Value(((-W8_70217) * 0.4)), Value((y_70216 + 3.1)), Value((W8_70217 * 0.8)), Value(1.7), add(sd_70212, Value(double(i32(y_70216) | i32(0.0))))}; invoke(t159981, NM(25), SITE(105579), t159982, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t159983 = B12_70209; ({ const Value t159984[] = {listed({listed({Value(0.0), h4_70211}), listed({Value(0.0), add(h4_70211, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t159983, NM(204), SITE(105580), t159984, uint32_t(3)); }); });
return undefined;
}
// css3 84630
Value w11564(const Call& c) { (void)c;     Value q2_70399 = c[0]; 
return glue({TX(2366), Value(double(i32(num(element(q2_70399, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70399, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70399, 2.0))) | i32(0.0))), TX(76)});
}
// lamp5 85025
Value w11613(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70641 = c[0]; Value x_70642 = c[1]; Value y_70643 = c[2]; Value t160909 = c[3]; if (t160909.undef()) t160909 = Value(2.2); Value r_70644 = t160909; Value t160910 = c[4]; if (t160910.undef()) t160910 = Value(0.5); Value a2_70645 = t160910; 
if (less(get(get(get(E2_70641, NM(968), SITE(105945)), NM(154), SITE(105946)), NM(189), SITE(105947)), Value(0.03), 1)) {
(void)({ const Value t160911[] = {get(E2_70641, NM(968), SITE(105948)), ({ const Value t160912 = get(E2_70641, NM(614), SITE(105949)); ({ const Value t160913[] = {x_70642}; invoke(t160912, NM(90), SITE(105950), t160913, uint32_t(1)); }); }), ({ const Value t160914 = get(E2_70641, NM(614), SITE(105951)); ({ const Value t160915[] = {y_70643}; invoke(t160914, NM(207), SITE(105952), t160915, uint32_t(1)); }); }), Value((num(r_70644) * num(get(E2_70641, NM(200), SITE(105953))))), G.WARM17_2519, Value((num(a2_70645) * num(get(get(get(E2_70641, NM(968), SITE(105954)), NM(154), SITE(105955)), NM(189), SITE(105956)))))}; call(G.glow2_2079, undefined, t160911, uint32_t(6)); });
}
return undefined;
}
// slide 85087
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70689 = c[0]; 
(void)({ const Value t161020 = E2_70689; ({ const Value t161021[] = {TX(633), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t161020, NM(427), SITE(106026), t161021, uint32_t(5)); }); });
if (truthy(({ const bool t161022 = less(get(E2_70689, NM(903), SITE(106027)), Value(0.3), 1); !t161022 ? Value(t161022) : get(E2_70689, NM(231), SITE(106028)); }))) {
{
double u_70690 = Jmod(num(({ double t161025 = (num(get(E2_70689, NM(104), SITE(106029))) / 6.0); add(Value(t161025), ({ const Value t161023 = E2_70689; ({ const Value t161024[] = {Value(4.0)}; invoke(t161023, NM(108), SITE(106030), t161024, uint32_t(1)); }); })); })), 1.0);
if ((u_70690 < 0.45)) {
{
double q2_70691 = Jpow(num(({ const Value t161026[] = {Value(u_70690), Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t161026, uint32_t(3)); })), 1.3);
(void)({ const Value t161027[] = {E2_70689, Value(1.0), ({ const Value t161028[] = {Value((-1.0)), Value(3.1), Value(q2_70691)}; call(G.mix_26, undefined, t161028, uint32_t(3)); }), made(SHAPE(1750), {TX(856), Value(1.0), ({ const Value t161029[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_70691 * 1.12)))}; call(G.mix_26, undefined, t161029, uint32_t(3)); })})}; call(G.kid2_2565, undefined, t161027, uint32_t(4)); });
}
} else {
if ((u_70690 < 0.7)) {
(void)({ const Value t161030[] = {E2_70689, Value(1.0), Value(3.6), made(SHAPE(3), {TX(781), Value((-1.0))})}; call(G.kid2_2565, undefined, t161030, uint32_t(4)); });
}
}
(void)({ const Value t161031[] = {E2_70689, Value(2.0), Value((-1.6)), made(SHAPE(1750), {TX(780), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_70690 - 0.5)))))})}; call(G.kid2_2565, undefined, t161031, uint32_t(4)); });
}
}
return undefined;
}
// half5 85495
double f11675(Value z_70868, Value d_70866) { 
return std::sqrt(Jmax(0.0, ({ double t161420 = ({ Value t161419 = get(d_70866, NM(69), SITE(106327)); (num(t161419) * num(get(d_70866, NM(69), SITE(106328)))); }); (t161420 - Jpow((num(z_70868) - num(get(d_70866, NM(1601), SITE(106329)))), 2.0)); })));
}
// up2 85516
Value w11682(const Call& c) { (void)c;     Value K_70880 = c[0]; Value z_70881 = c[1]; 
return Value((std::ceil(((({ double t161435 = ({ double t161434 = ({ Value t161433 = get(K_70880, NM(587), SITE(106340)); (num(t161433) - num(get(get(K_70880, NM(212), SITE(106341)), NM(33), SITE(106342)))); }); (t161434 * num(add(z_70881, get(K_70880, NM(257), SITE(106343))))); }); (t161435 / num(get(K_70880, NM(166), SITE(106344)))); }) + 12.0) / 24.0)) * 24.0));
}
// tone 87608
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value p_71034 = c[0]; 
return (less(p_71034, Value(0.5), 0) ? listed({({ const Value t161699[] = {element(G.RED12_2648, 0.0), element(G.AMBER_2523, 0.0), Value((num(p_71034) * 2.0))}; call(G.mix_26, undefined, t161699, uint32_t(3)); }), ({ const Value t161700[] = {element(G.RED12_2648, 1.0), element(G.AMBER_2523, 1.0), Value((num(p_71034) * 2.0))}; call(G.mix_26, undefined, t161700, uint32_t(3)); }), ({ const Value t161701[] = {element(G.RED12_2648, 2.0), element(G.AMBER_2523, 2.0), Value((num(p_71034) * 2.0))}; call(G.mix_26, undefined, t161701, uint32_t(3)); })}) : listed({({ const Value t161702[] = {element(G.AMBER_2523, 0.0), Value(255.0), Value(((num(p_71034) * 2.0) - 1.0))}; call(G.mix_26, undefined, t161702, uint32_t(3)); }), ({ const Value t161703[] = {element(G.AMBER_2523, 1.0), Value(240.0), Value(((num(p_71034) * 2.0) - 1.0))}; call(G.mix_26, undefined, t161703, uint32_t(3)); }), ({ const Value t161704[] = {element(G.AMBER_2523, 2.0), Value(214.0), Value(((num(p_71034) * 2.0) - 1.0))}; call(G.mix_26, undefined, t161704, uint32_t(3)); })}));
}
// x 88473
double f11803(double q2_71351, double d_71342) { 
return (q2_71351 * d_71342);
}
// function 89002
Value w11832(const Call& c) { (void)c;   const double y_71569 = num(c.fn->held_()[0]);  Value __71572 = c[0]; Value e_71573 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_71573) * 2.0))), Value((y_71569 + (truthy(double(i32(num(e_71573)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_71573) * 2.0))), Value((y_71569 + (truthy(double(i32(num(e_71573)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// function 89788
Value w11887(const Call& c) { Globals& G = *now_; (void)c;   const double a0_71842 = num(c.fn->held_()[0]); const double cx_71839 = num(c.fn->held_()[1]); const double cy_71840 = num(c.fn->held_()[2]); const double R3_71841 = num(c.fn->held_()[3]);  Value __71844 = c[0]; Value e_71845 = c[1]; 
double a2_71846 = (a0_71842 + ((num(e_71845) * G.TAU51_2724) / 6.0));
return listed({listed({Value(cx_71839), Value(cy_71840)}), listed({Value((cx_71839 + (std::cos(a2_71846) * R3_71841))), Value((cy_71840 + (std::sin(a2_71846) * R3_71841)))})});
}
// suitrack 90082
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value K_72064 = c[0]; Value q2_72065 = c[1]; Value T4_72066 = c[2]; 
Value P14_72067 = ({ const Value t164557[] = {K_72064, T4_72066}; call(G.small7_2737, undefined, t164557, uint32_t(2)); }); Value f3_72068 = get(T4_72066, NM(143), SITE(108211));
(void)({ const Value t164558 = P14_72067; ({ const Value t164559[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t164560[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_72068, undefined, t164560, uint32_t(1)); })}; invoke(t164558, NM(212), SITE(108212), t164559, uint32_t(5)); }); });
(void)({ const Value t164561 = P14_72067; ({ const Value t164562[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t164563[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_72068, undefined, t164563, uint32_t(1)); })}; invoke(t164561, NM(212), SITE(108213), t164562, uint32_t(5)); }); });
(void)({ const Value t164564 = P14_72067; ({ const Value t164565[] = {TX(8059), Value(0.0), Value(2.58), Value(0.3), ({ const Value t164566 = K_72064; ({ const Value t164567[] = {G.WHITE22_2726, Value(0.9)}; invoke(t164566, NM(198), SITE(108214), t164567, uint32_t(2)); }); })}; invoke(t164564, NM(60), SITE(108215), t164565, uint32_t(5)); }); });
for (Walk t164568(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t164568.next();) { Value x_72069 = t164568.now();
(void)({ Value t164574 = ({ const Value t164569 = P14_72067; ({ const Value t164570[] = {x_72069}; invoke(t164569, NM(90), SITE(108216), t164570, uint32_t(1)); }); }); Value t164575 = ({ const Value t164571 = P14_72067; ({ const Value t164572[] = {Value(0.25)}; invoke(t164571, NM(207), SITE(108217), t164572, uint32_t(1)); }); }); double t164576 = (num(get(T4_72066, NM(200), SITE(108218))) * 0.95); f3232(K_72064, t164574, t164575, t164576, made(SHAPE(1803), {Value(1.0), Value(({ double t164573 = (num(get(q2_72065, NM(92), SITE(108219))) * 5.0); (t164573 + (num(x_72069) * 10.0)); })), TX(50), Value(true)})); });
}
return undefined;
}
// wood 90519
Value w11954(const Call& c) { Globals& G = *now_; (void)c;     Value d_72183 = c[0]; 
return ({ const Value t164737[] = {d_72183, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2793, undefined, t164737, uint32_t(5)); });
}
// nose 93585
Value f12107(double x02_73056, double k_73057, Value P14_73031, double H6_73035, double N8_73051, Value w_73052) { 
return ({ const Value t166253 = P14_73031; ({ const Value t166254[] = {listed({listed({Value(x02_73056), Value((H6_73035 + 4.4))}), listed({Value((x02_73056 + ((k_73057 * N8_73051) * 0.5))), Value((H6_73035 + 4.3)), Value((x02_73056 + ((k_73057 * N8_73051) * 0.8))), Value((H6_73035 + 2.4))}), listed({Value((x02_73056 + (k_73057 * N8_73051))), Value((H6_73035 + 1.6)), Value((x02_73056 + ((k_73057 * N8_73051) * 0.97))), Value((H6_73035 + 0.9))}), listed({Value(x02_73056), Value((H6_73035 + 0.9))})}), w_73052}; invoke(t166253, NM(461), SITE(108974), t166254, uint32_t(2)); }); });
}
// schoolkids 94889
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value K_73918 = c[0]; Value q2_73919 = c[1]; Value T4_73920 = c[2]; 
bool small9_73921 = less(({ const Value t168721 = T4_73920; ({ const Value t168722[] = {Value(5.0)}; invoke(t168721, NM(108), SITE(110276), t168722, uint32_t(1)); }); }), Value(0.45), 0); double n3_73922 = (2.0 + double(i32((num(({ const Value t168723 = T4_73920; ({ const Value t168724[] = {Value(3.0)}; invoke(t168723, NM(108), SITE(110277), t168724, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t168725[] = {K_73918, q2_73919, T4_73920, Value(n3_73922), Value(60.0), Value((small9_73921 ? 0.95 : 1.25)), Value(function(w12234, "", 4, {K_73918, q2_73919, Value(small9_73921)}, 2))}; call(G.walkers3_2949, undefined, t168725, uint32_t(7)); });
return undefined;
}
// mikoshi 95058
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value K_74047 = c[0]; Value q2_74048 = c[1]; Value T4_74049 = c[2]; 
double dir_74050 = (less(({ const Value t169107 = T4_74049; ({ const Value t169108[] = {Value(1.0)}; invoke(t169107, NM(108), SITE(110494), t169108, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t169112 = listOf(({ const Value t169109[] = {get(K_74047, NM(105), SITE(110495)), Value(0.55), Value(60.0), Value((num(({ const Value t169110 = T4_74049; ({ const Value t169111[] = {Value(2.0)}; invoke(t169110, NM(108), SITE(110496), t169111, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_2852, undefined, t169109, uint32_t(5)); })); Value u_74051 = element(t169112, 0.0); Value a2_74052 = element(t169112, 1.0); Value g_74053 = get(get(K_74047, NM(110), SITE(110497)), NM(163), SITE(110498)); double bob_74054 = (0.07 * std::sin((num(get(K_74047, NM(105), SITE(110499))) * 6.2))); Value X_74055 = ({ Value t169113 = get(q2_74048, NM(64), SITE(110500)); add(t169113, Value((dir_74050 * num(u_74051)))); }); Value x_74056 = ({ const Value t169114 = K_74047; ({ const Value t169115[] = {X_74055, get(q2_74048, NM(88), SITE(110501))}; invoke(t169114, NM(268), SITE(110502), t169115, uint32_t(2)); }); }); Value y_74057 = ({ const Value t169116 = K_74047; ({ const Value t169117[] = {({ const Value t169118 = get(K_74047, NM(101), SITE(110503)); ({ const Value t169119[] = {X_74055}; invoke(t169118, NM(344), SITE(110504), t169119, uint32_t(1)); }); }), get(q2_74048, NM(88), SITE(110505))}; invoke(t169116, NM(269), SITE(110506), t169117, uint32_t(2)); }); }); Value P14_74058 = ({ const Value t169120[] = {K_74047, x_74056, Value((num(y_74057) - (bob_74054 * num(get(T4_74049, NM(200), SITE(110507)))))), get(T4_74049, NM(200), SITE(110508)), get(T4_74049, NM(205), SITE(110509)), Value(dir_74050)}; call(G.pen6_2792, undefined, t169120, uint32_t(6)); }); Value f3_74059 = ({ const Value t169121[] = {K_74047}; call(G.near6_2075, undefined, t169121, uint32_t(1)); }); Value gold_74060 = ({ const Value t169122[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_74059, undefined, t169122, uint32_t(1)); });
if (less(a2_74052, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t169124 = get(K_74047, NM(110), SITE(110510)); ({ const double t169123 = (num(g_74053) * num(a2_74052)); set(t169124, NM(163), Value(t169123), SITE(110511)); t169123; }); });
(void)({ const double t169125 = 0.9; set(get(K_74047, NM(110), SITE(110512)), NM(144), Value(t169125), SITE(110513)); t169125; });
Value coat3_74061 = ({ Value t169127 = listed({listed({TX(8162), TX(330)}), listed({TX(8163), TX(330)}), listed({TX(8164), TX(330)})}); element(t169127, ({ const Value t169126[] = {get(q2_74048, NM(92), SITE(110514)), Value(3.0)}; call(G.mod2_2855, undefined, t169126, uint32_t(2)); })); });
{ double j_74062 = 0.0;
for (; (j_74062 < 12.0); (j_74062 = (j_74062 + 1.0))) {
{
double e_74063 = ((-3.6) + (j_74062 * 0.62));
(void)({ const Value t169129 = K_74047; ({ const Value t169130[] = {add(X_74055, Value(e_74063)), add(get(q2_74048, NM(88), SITE(110515)), Value(0.5)), ({ Obj* t169131 = object(6); copyInto(t169131, ({ const Value t169132 = K_74047; ({ const Value t169133[] = {({ Value t169134 = get(q2_74048, NM(92), SITE(110516)); add(t169134, Value(j_74062)); })}; invoke(t169132, NM(330), SITE(110517), t169133, uint32_t(1)); }); })); t169131->put(NM(112), element(coat3_74061, 0.0)); t169131->put(NM(113), element(coat3_74061, 1.0)); t169131->put(NM(96), Value(dir_74050)); t169131->put(NM(93), Value(({ double t169135 = (num(get(K_74047, NM(105), SITE(110518))) * 3.1); (t169135 + (j_74062 * 0.9)); }))); t169131->put(NM(114), TX(70)); Value{t169131}; })}; invoke(t169129, NM(107), SITE(110519), t169130, uint32_t(3)); }); });
}
} }
(void)({ const Value t169136 = P14_74058; ({ const Value t169137[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t169138[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_74059, undefined, t169138, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_74058, NM(200), SITE(110520))))))}; invoke(t169136, NM(213), SITE(110521), t169137, uint32_t(3)); }); });
(void)({ const Value t169139 = P14_74058; ({ const Value t169140[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t169141[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_74059, undefined, t169141, uint32_t(1)); })}; invoke(t169139, NM(212), SITE(110522), t169140, uint32_t(5)); }); });
(void)({ const Value t169142 = P14_74058; ({ const Value t169143[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_74060}; invoke(t169142, NM(212), SITE(110523), t169143, uint32_t(5)); }); });
(void)({ const Value t169144 = P14_74058; ({ const Value t169145[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t169146[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_74059, undefined, t169146, uint32_t(1)); }), Value(1.2)}; invoke(t169144, NM(213), SITE(110524), t169145, uint32_t(3)); }); });
(void)({ const Value t169147 = P14_74058; ({ const Value t169148[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t169149[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_74059, undefined, t169149, uint32_t(1)); })}; invoke(t169147, NM(461), SITE(110525), t169148, uint32_t(2)); }); });
(void)({ const Value t169150 = P14_74058; ({ const Value t169151[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_74060}; invoke(t169150, NM(461), SITE(110526), t169151, uint32_t(2)); }); });
(void)({ const Value t169152 = P14_74058; ({ const Value t169153[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t169154[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_74059, undefined, t169154, uint32_t(1)); }), Value(1.4)}; invoke(t169152, NM(213), SITE(110527), t169153, uint32_t(3)); }); });
{ double j_74064 = 0.0;
for (; (j_74064 < 12.0); (j_74064 = (j_74064 + 1.0))) {
{
double e_74065 = ((-3.4) + (j_74064 * 0.62));
(void)({ const Value t169156 = K_74047; ({ const Value t169157[] = {add(X_74055, Value(e_74065)), Value((num(get(q2_74048, NM(88), SITE(110528))) - 0.3)), ({ Obj* t169158 = object(6); copyInto(t169158, ({ const Value t169159 = K_74047; ({ const Value t169160[] = {({ Value t169161 = add(get(q2_74048, NM(92), SITE(110529)), Value(30.0)); add(t169161, Value(j_74064)); })}; invoke(t169159, NM(330), SITE(110530), t169160, uint32_t(1)); }); })); t169158->put(NM(112), element(coat3_74061, 0.0)); t169158->put(NM(113), element(coat3_74061, 1.0)); t169158->put(NM(96), Value(dir_74050)); t169158->put(NM(93), Value(({ double t169162 = (num(get(K_74047, NM(105), SITE(110531))) * 3.1); (t169162 + (j_74064 * 1.1)); }))); t169158->put(NM(114), TX(70)); Value{t169158}; })}; invoke(t169156, NM(107), SITE(110532), t169157, uint32_t(3)); }); });
}
} }
(void)({ const Value t169163 = K_74047; ({ const Value t169164[] = {add(X_74055, Value((dir_74050 * 5.0))), get(q2_74048, NM(88), SITE(110533)), ({ Obj* t169165 = object(6); copyInto(t169165, ({ const Value t169166 = K_74047; ({ const Value t169167[] = {add(get(q2_74048, NM(92), SITE(110534)), Value(60.0))}; invoke(t169166, NM(330), SITE(110535), t169167, uint32_t(1)); }); })); t169165->put(NM(112), element(coat3_74061, 0.0)); t169165->put(NM(113), element(coat3_74061, 1.0)); t169165->put(NM(96), Value((-dir_74050))); t169165->put(NM(95), TX(949)); t169165->put(NM(105), Value((num(get(K_74047, NM(105), SITE(110536))) * 0.7))); Value{t169165}; })}; invoke(t169163, NM(107), SITE(110537), t169164, uint32_t(3)); }); });
for (Walk t169168(listed({Value((-3.9)), Value(3.9)})); t169168.next();) { Value a3_74066 = t169168.now();
{
(void)({ const Value t169169 = P14_74058; ({ const Value t169170[] = {listed({listed({listed({a3_74066, Value(1.5)}), listed({a3_74066, Value(2.7)})})}), ({ const Value t169171[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74059, undefined, t169171, uint32_t(1)); }), Value(1.2)}; invoke(t169169, NM(213), SITE(110538), t169170, uint32_t(3)); }); });
(void)({ const Value t169172[] = {K_74047, P14_74058, a3_74066, Value(2.0), Value(0.42), Value(0.66), TX(2232)}; call(G.chochin_2814, undefined, t169172, uint32_t(7)); });
}
}
if (less(({ const Value t169173[] = {K_74047}; call(G.eve3_2801, undefined, t169173, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t169174[] = {K_74047, ({ const Value t169175 = P14_74058; ({ const Value t169176[] = {Value(0.0)}; invoke(t169175, NM(90), SITE(110539), t169176, uint32_t(1)); }); }), ({ const Value t169177 = P14_74058; ({ const Value t169178[] = {Value(1.9)}; invoke(t169177, NM(207), SITE(110540), t169178, uint32_t(1)); }); }), Value((6.0 * num(get(P14_74058, NM(200), SITE(110541))))), G.WARM21_2782, Value((0.7 * num(({ const Value t169179[] = {K_74047}; call(G.eve3_2801, undefined, t169179, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t169174, uint32_t(6)); });
}
(void)({ const Value t169180[] = {K_74047, P14_74058, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2232)}; call(G.chochin_2814, undefined, t169180, uint32_t(7)); });
(void)({ const Value t169181 = P14_74058; ({ const Value t169182[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t169183[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74059, undefined, t169183, uint32_t(1)); }), Value(1.2)}; invoke(t169181, NM(213), SITE(110542), t169182, uint32_t(3)); }); });
(void)({ const Value t169184 = g_74053; set(get(K_74047, NM(110), SITE(110543)), NM(163), t169184, SITE(110544)); t169184; });
return undefined;
}
// B8 95955
Value w12346(const Call& c) { (void)c;     Value w_74651 = c[0]; Value d_74652 = c[1]; Value h4_74653 = c[2]; Value m3_74654 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_74651, d_74652, h4_74653}), m3_74654});
}
// function 97410
Value w12447(const Call& c) { (void)c;      
return undefined;
}
// function 98035
Value w12485(const Call& c) { (void)c;   const double k_75159 = num(c.fn->held_()[0]);  Value v_75160 = c[0]; 
return Value((num(v_75160) * k_75159));
}
// place8 98137
Value f12498(double X_75263, Value h4_75254, Value l_75253, double end_75259, Value T4_75248, Value o_75258, Value E2_75249) { Globals& G = *now_; 
double k_75264 = std::floor((X_75263 / 100.0)); Value H6_75265 = ({ const Value t171857 = h4_75254; ({ const Value t171858[] = {Value(k_75264)}; invoke(t171857, NM(159), SITE(112237), t171858, uint32_t(1)); }); });
if ((!truthy(H6_75265) || (std::fabs((X_75263 - num(get(l_75253, NM(64), SITE(112238))))) > end_75259))) {
return null;
}
double u_75266 = ((X_75263 - (k_75264 * 100.0)) / G.PACE2_3078); double i_75267 = Jmin((num(lengthOf(H6_75265, SITE(112239))) - 2.0), std::floor(u_75266)); Value p_75268 = ({ const Value t171859 = T4_75248; ({ const Value t171860[] = {Value(X_75263), Value(object())}; invoke(t171859, NM(6), SITE(112240), t171860, uint32_t(2)); }); }); Value b_75269 = ({ const Value t171861[] = {({ Obj* t171862 = object(2); copyInto(t171862, p_75268); copyInto(t171862, ({ const Value t171863 = T4_75248; ({ const Value t171864[] = {Value(X_75263), Value(object())}; invoke(t171863, NM(961), SITE(112241), t171864, uint32_t(2)); }); })); Value{t171862}; }), o_75258}; call(G.bow2_3027, undefined, t171861, uint32_t(2)); });
return listed({Value(({ Value t171866 = ({ Value t171865 = get(p_75268, NM(0), SITE(112242)); add(t171865, Value((std::cos(num(get(p_75268, NM(75), SITE(112243)))) * num(b_75269)))); }); (num(t171866) - num(element(E2_75249, 0.0))); })), Value(({ Value t171868 = add(({ const Value t171867[] = {element(H6_75265, i_75267), element(H6_75265, (i_75267 + 1.0)), Value((u_75266 - i_75267))}; call(G.mix_26, undefined, t171867, uint32_t(3)); }), Value(0.16)); (num(t171868) - num(element(E2_75249, 1.0))); })), Value(({ Value t171870 = ({ Value t171869 = get(p_75268, NM(88), SITE(112244)); add(t171869, Value((std::sin(num(get(p_75268, NM(75), SITE(112245)))) * num(b_75269)))); }); (num(t171870) - num(element(E2_75249, 2.0))); }))});
}
// up 99597
Value w12594(const Call& c) { (void)c;     Value X_75867 = c[0]; 
return (less(X_75867, Value(200.0), 0) ? TX(8240) : TX(2367));
}
// at14 100494
Value f12654(Value d_76132, double f3_76133, Value cut3_76128, Value sc_76083, Value s2_76115, Value out8_76084, Box* p_76127, Value side7_76113, Value D9_76085) { Globals& G = *now_; 
if (((!equal(cut3_76128, null) && less(d_76132, Value(0.9), 1)) && less(d_76132, add(({ const Value t173746[] = {cut3_76128}; call(G.wing_3095, undefined, t173746, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
(void)({ Value t173747 = p_76127->v; if (!truthy(t173747)) { t173747 = ({ const Value t173748 = sc_76083; ({ const Value t173749[] = {s2_76115, out8_76084}; invoke(t173748, NM(156), SITE(113351), t173749, uint32_t(2)); }); }); p_76127->v = t173747; } t173747; });
if ((less(side7_76113, Value(0.0), 1) && less(get(p_76127->v, NM(1647), SITE(113352)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_76134 = add(s2_76115, Value(f3_76133)); Value h4_76135 = f12651(p_76127->v, side7_76113, d_76132, sc_76083, D9_76085);
if ((less(side7_76113, Value(0.0), 0) && !equal(({ const Value t173750 = sc_76083; ({ const Value t173751[] = {X_76134, add(add(Value(30.0), get(p_76127->v, NM(1646), SITE(113353))), d_76132), h4_76135}; invoke(t173750, NM(1450), SITE(113354), t173751, uint32_t(3)); }); }), null))) {
return null;
}
Value o_76136 = ({ const Value t173752[] = {p_76127->v, Value((num(side7_76113) * num(add((less(side7_76113, Value(0.0), 0) ? get(p_76127->v, NM(1646), SITE(113355)) : get(p_76127->v, NM(1647), SITE(113356))), d_76132))))}; call(G.bow2_3027, undefined, t173752, uint32_t(2)); });
return listed({({ Value t173754 = ({ Value t173753 = get(p_76127->v, NM(0), SITE(113357)); add(t173753, Value((num(get(p_76127->v, NM(110), SITE(113358))) * num(o_76136)))); }); add(t173754, Value((num(get(p_76127->v, NM(97), SITE(113359))) * f3_76133))); }), Value(((num(h4_76135) - num(get(out8_76084, NM(33), SITE(113360)))) - 0.03)), Value(({ Value t173756 = ({ Value t173755 = get(p_76127->v, NM(88), SITE(113361)); add(t173755, Value((num(get(p_76127->v, NM(97), SITE(113362))) * num(o_76136)))); }); (num(t173756) - (num(get(p_76127->v, NM(110), SITE(113363))) * f3_76133)); })), d_76132});
}
// top2 100859
Value f12744(Value o_76525, Value P14_76516) { Globals& G = *now_; 
{ double i_76526 = 0.0;
for (; (i_76526 < 5.0); (i_76526 = (i_76526 + 1.0))) {
if (((less(o_76525, Value((num(element(element(P14_76516, i_76526), 0.0)) - 0.01)), 3) && less(o_76525, add(element(element(P14_76516, (i_76526 + 1.0)), 0.0), Value(0.01)), 2)) && ({ Value t174416 = element(element(P14_76516, (i_76526 + 1.0)), 0.0); less(t174416, element(element(P14_76516, i_76526), 0.0), 1); }))) {
return ({ const Value t174417[] = {element(element(P14_76516, i_76526), 1.0), element(element(P14_76516, (i_76526 + 1.0)), 1.0), Value(({ double t174419 = (num(o_76525) - num(element(element(P14_76516, i_76526), 0.0))); (t174419 / ({ Value t174418 = element(element(P14_76516, (i_76526 + 1.0)), 0.0); (num(t174418) - num(element(element(P14_76516, i_76526), 0.0))); })); }))}; call(G.mix_26, undefined, t174417, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// at14 101285
Value f12870(Value p_77188, Value o2_77189, Value y_77190, Value pt_77177) { 
return ({ const Value t175172[] = {p_77188, o2_77189, Value((num(y_77190) - num(get(p_77188, NM(186), SITE(114226)))))}; call(pt_77177, undefined, t175172, uint32_t(3)); });
}
Value w12870(const Call& c) { (void)c; const Value pt_77177 = c.fn->held_()[0]; return Value(f12870(c[0], c[1], c[2], pt_77177)); }
// function 101288
Value w12874(const Call& c) { (void)c;   const Value o_77183 = c.fn->held_()[0];  Value f3_77195 = c[0]; 
return Value((num(({ const Value t175175[] = {f3_77195}; call(o_77183, undefined, t175175, uint32_t(1)); })) - 3.4));
}
// stale 101354
Value w12882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_77249 = c[0]; 
return Value((std::fabs(({ Value t175244 = ({ const Value t175240 = get(i_77249, NM(97), SITE(114295)); !t175240.none() ? t175240 : Value(0.0); }); (num(t175244) - num(({ const Value t175243 = ({ const Value t175241 = self; ({ const Value t175242[] = {get(i_77249, NM(90), SITE(114296))}; invoke(t175241, NM(2961), SITE(114297), t175242, uint32_t(1)); }); }); !t175243.none() ? t175243 : Value(0.0); }))); })) > 0.05));
}
// X 101521
double f12900(Value x_77329, double w_77309, double q2_77307) { 
return ((num(x_77329) - (w_77309 / 2.0)) / q2_77307);
}
// P14 101668
Value f12925(Value f3_77461, Value o_77462, Value u_77463, Value out8_77448) { 
return listed({({ Value t175653 = get(f3_77461, NM(0), SITE(114741)); add(t175653, Value((num(get(f3_77461, NM(110), SITE(114742))) * num(o_77462)))); }), add(Value(({ Value t175654 = get(f3_77461, NM(186), SITE(114743)); (num(t175654) - num(get(out8_77448, NM(33), SITE(114744)))); })), u_77463), ({ Value t175655 = get(f3_77461, NM(88), SITE(114745)); add(t175655, Value((num(get(f3_77461, NM(97), SITE(114746))) * num(o_77462)))); })});
}
// leafy 104616
Value w13095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_78097 = c[0]; Value z_78098 = c[1]; Value side7_78099 = c[2]; 
if (((equal(get(get(get(self, NM(30), SITE(115592)), NM(63), SITE(115593)), NM(1), SITE(115594)), TX(643)) || equal(get(get(get(self, NM(30), SITE(115595)), NM(63), SITE(115596)), NM(1), SITE(115597)), TX(19))) && less(({ const Value t176870 = get(self, NM(30), SITE(115598)); ({ const Value t176871[] = {X_78097, Value(function(w13096, "", 1, {}, 2))}; invoke(t176870, NM(274), SITE(115599), t176871, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3587(self, X_78097, z_78098, side7_78099);
}
const Value t176874 = listOf(({ const Value t176872 = get(self, NM(30), SITE(115600)); ({ const Value t176873[] = {X_78097}; invoke(t176872, NM(379), SITE(115601), t176873, uint32_t(1)); }); })); Value a2_78100 = element(t176874, 0.0); Value b_78101 = element(t176874, 1.0); Value t_78102 = element(t176874, 2.0); Value A3_78103 = get(element(get(get(self, NM(63), SITE(115602)), NM(351), SITE(115603)), a2_78100), NM(636), SITE(115604)); Value B12_78104 = get(element(get(get(self, NM(63), SITE(115605)), NM(351), SITE(115606)), b_78101), NM(636), SITE(115607)); Value F6_78105 = (less(t_78102, Value(0.5), 0) ? ({ const Value t176875 = A3_78103; truthy(t176875) ? t176875 : B12_78104; }) : ({ const Value t176876 = B12_78104; truthy(t176876) ? t176876 : A3_78103; }));
return (truthy(F6_78105) ? ({ const Value t176877 = self; ({ const Value t176878[] = {element(F6_78105, 2.0)}; invoke(t176877, NM(919), SITE(115608), t176878, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 104804
Value w13142(const Call& c) { (void)c;     Value v_78301 = c[0]; 
return Value((num(v_78301) * 0.8));
}
// function 105050
Value w13201(const Call& c) { (void)c;   const double k_78548 = num(c.fn->held_()[0]);  Value v_78549 = c[0]; 
return Value((num(v_78549) * k_78548));
}
// ring5 105698
Value w13309(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_79319 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_79317 = c.fn->held_()[1];  Value map_79325 = c[0]; Value a3_79326 = c[1]; Value b_79327 = c[2]; Value make6_79328 = c[3]; Value first3_79329 = c[4]; 
if (!truthy(first3_79329)) {
{
for (Walk t179184(map_79325); t179184.next();) { const Value t179185 = listOf(t179184.now()); Value k_79330 = element(t179185, 0.0); Value q2_79331 = element(t179185, 1.0);
if ((less(k_79330, Value((num(a3_79326) - 1.0)), 0) || less(k_79330, add(b_79327, Value(1.0)), 1))) {
{
(void)({ const Value t179186 = self; ({ const Value t179187[] = {q2_79331}; invoke(t179186, NM(450), SITE(117957), t179187, uint32_t(1)); }); });
(void)({ const Value t179188 = map_79325; ({ const Value t179189[] = {k_79330}; invoke(t179188, NM(476), SITE(117958), t179189, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_79332 = a3_79326;
for (; (less(k_79332, b_79327, 2) && less(n3_79319->v, most_79317, 0)); (k_79332 = Value((num(k_79332) + 1.0)))) {
{
Value q2_79333 = ({ const Value t179191 = map_79325; ({ const Value t179192[] = {k_79332}; invoke(t179191, NM(159), SITE(117959), t179192, uint32_t(1)); }); });
if ((!truthy(q2_79333) || ((std::fabs(({ Value t179193 = get(q2_79333, NM(307), SITE(117960)); (num(t179193) - num(get(self, NM(307), SITE(117961)))); })) > 0.2) && less(n3_79319->v, Value(1.0), 0)))) {
{
Value e2_79334 = ({ const Value t179194[] = {k_79332}; call(make6_79328, undefined, t179194, uint32_t(1)); });
(void)({ const Value t179195 = get(self, NM(307), SITE(117962)); set(e2_79334, NM(307), t179195, SITE(117963)); t179195; });
(void)({ const Value t179196 = k_79332; set(e2_79334, NM(117), t179196, SITE(117964)); t179196; });
if (truthy(q2_79333)) {
(void)({ const Value t179197 = self; ({ const Value t179198[] = {q2_79333}; invoke(t179197, NM(450), SITE(117965), t179198, uint32_t(1)); }); });
}
(void)({ const Value t179199 = map_79325; ({ const Value t179200[] = {k_79332, e2_79334}; invoke(t179199, NM(162), SITE(117966), t179200, uint32_t(2)); }); });
(n3_79319->v = Value((num(n3_79319->v) + 1.0)));
}
}
}
} }
return undefined;
}
// paint 105825
Value w13323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79370 = c[0]; 
Value m3_79371 = ({ const Value t179369 = self; ({ const Value t179370[] = {q2_79370}; invoke(t179369, NM(3014), SITE(118148), t179370, uint32_t(1)); }); });
Value r_79372 = undefined;
do {
(void)(r_79372 = ({ const Value t179371 = m3_79371; invoke(t179371, NM(474), SITE(118149), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_79372, NM(838), SITE(118150))));
return get(r_79372, NM(475), SITE(118151));
}
// show 106003
Value w13333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79432 = c[0]; 
(void)({ const Value t179569 = self; ({ const Value t179570[] = {q2_79432}; invoke(t179569, NM(1429), SITE(118412), t179570, uint32_t(1)); }); });
(void)({ const Value t179573 = ({ const Value t179571 = get(self, NM(1302), SITE(118413)); ({ const Value t179572[] = {get(q2_79432, NM(3017), SITE(118414))}; invoke(t179571, NM(159), SITE(118415), t179572, uint32_t(1)); }); }); set(q2_79432, NM(167), t179573, SITE(118416)); t179573; });
(void)({ const double t179574 = 0.0; set(self, NM(2555), Value(t179574), SITE(118417)); t179574; });
if (truthy(get(self, NM(3034), SITE(118418)))) {
{
(void)({ const bool t179575 = false; set(self, NM(3034), Value(t179575), SITE(118419)); t179575; });
(void)({ const bool t179576 = true; set(self, NM(3023), Value(t179576), SITE(118420)); t179576; });
}
}
if (!truthy(element(get(self, NM(117), SITE(118421)), 0.0))) {
{
(void)({ const Value t179577 = q2_79432; put(get(self, NM(117), SITE(118422)), Value(0.0), t179577); t179577; });
(void)({ const double t179578 = 1.0; set(self, NM(104), Value(t179578), SITE(118423)); t179578; });
}
} else {
{
(void)({ const Value t179579 = q2_79432; put(get(self, NM(117), SITE(118424)), Value(1.0), t179579); t179579; });
(void)({ const double t179580 = 0.0; set(self, NM(104), Value(t179580), SITE(118425)); t179580; });
}
}
(void)({ const double t179581 = 0.0; set(self, NM(1117), Value(t179581), SITE(118426)); t179581; });
return undefined;
}
// lid 108209
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79913 = c[0]; 
(void)({ const Value t180878[] = {P14_79913, ({ const Value t180879[] = {G.PICK_3463}; call(G.shell2_3418, undefined, t180879, uint32_t(1)); }), Value(function(w13467, "", 0, {P14_79913}, 2))}; call(G.inside9_3420, undefined, t180878, uint32_t(3)); });
(void)({ const Value t180880 = P14_79913; ({ const Value t180881[] = {({ const Value t180882[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3413, undefined, t180882, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1345)})})}; invoke(t180880, NM(201), SITE(119095), t180881, uint32_t(4)); }); });
return undefined;
}
// LOG 109590
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80137 = c[0]; Value x_80138 = c[1]; Value y_80139 = c[2]; Value r_80140 = c[3]; Value i_80141 = c[4]; 
Value c2_80142 = ({ Value t182478 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t182478, Jmod(num(i_80141), 3.0)); });
(void)({ const Value t182479 = P14_80137; ({ const Value t182480[] = {({ const Value t182481[] = {x_80138, y_80139, r_80140}; call(G.ov_3414, undefined, t182481, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t182479, NM(166), SITE(119526), t182480, uint32_t(2)); }); });
(void)({ const Value t182482 = P14_80137; ({ const Value t182483[] = {({ const Value t182484[] = {x_80138, y_80139, Value((num(r_80140) * 0.86))}; call(G.ov_3414, undefined, t182484, uint32_t(3)); }), c2_80142}; invoke(t182482, NM(166), SITE(119527), t182483, uint32_t(2)); }); });
for (Walk t182485(listed({Value(0.64), Value(0.42), Value(0.22)})); t182485.next();) { Value q2_80143 = t182485.now();
(void)({ const Value t182486 = P14_80137; ({ const Value t182487[] = {({ const Value t182488[] = {add(x_80138, Value((num(r_80140) * 0.06))), Value((num(y_80139) - (num(r_80140) * 0.05))), Value((num(r_80140) * num(q2_80143)))}; call(G.ov_3414, undefined, t182488, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t182486, NM(168), SITE(119528), t182487, uint32_t(4)); }); });
}
(void)({ const Value t182489 = P14_80137; ({ const Value t182490[] = {glue({TX(1625), ({ const Value t182491[] = {x_80138}; call(G.N4_3410, undefined, t182491, uint32_t(1)); }), TX(25), ({ const Value t182492[] = {y_80139}; call(G.N4_3410, undefined, t182492, uint32_t(1)); }), TX(2426), ({ const Value t182493[] = {add(x_80138, Value(({ double t182494 = (num(r_80140) * 0.7); (t182494 * std::cos((num(i_80141) * 2.1))); })))}; call(G.N4_3410, undefined, t182493, uint32_t(1)); }), TX(25), ({ const Value t182495[] = {add(y_80139, Value(({ double t182496 = (num(r_80140) * 0.7); (t182496 * std::sin((num(i_80141) * 2.1))); })))}; call(G.N4_3410, undefined, t182495, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t182489, NM(168), SITE(119529), t182490, uint32_t(4)); }); });
(void)({ const Value t182497 = P14_80137; ({ const Value t182498[] = {({ const Value t182499[] = {x_80138, y_80139, r_80140}; call(G.ov_3414, undefined, t182499, uint32_t(3)); }), Value((num(y_80139) - num(r_80140))), add(y_80139, r_80140), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)})})}; invoke(t182497, NM(201), SITE(119530), t182498, uint32_t(4)); }); });
return undefined;
}
// pts2 112348
Value w13783(const Call& c) { (void)c;     Value t_80668 = c[0]; 
return ({ const Value t185523 = ({ const Value t185521 = ({ const Value t185520 = t_80668; invoke(t185520, NM(1037), SITE(120495), nullptr, uint32_t(0)); }); ({ const Value t185522[] = {regex(TX(1378), "")}; invoke(t185521, NM(45), SITE(120496), t185522, uint32_t(1)); }); }); ({ const Value t185524[] = {Value(function(w13784, "", 1, {}, 2))}; invoke(t185523, NM(41), SITE(120497), t185524, uint32_t(1)); }); });
}
// function 113050
Value w13817(const Call& c) { (void)c;   const Value x_80830 = c.fn->held_()[0]; const Value z_80832 = c.fn->held_()[1]; const Value y_80831 = c.fn->held_()[2];  Value t_80837 = c[0]; 
Value h4_80838 = ({ const Value t187035 = t_80837; ({ const Value t187036[] = {TX(1386)}; invoke(t187035, NM(1040), SITE(121016), t187036, uint32_t(1)); }); }); const Value t187043 = listOf(({ const Value t187041 = ({ const Value t187039 = ({ const Value t187037 = t_80837; ({ const Value t187038[] = {TX(1386), TX(26)}; invoke(t187037, NM(1515), SITE(121017), t187038, uint32_t(2)); }); }); ({ const Value t187040[] = {TX(25)}; invoke(t187039, NM(45), SITE(121018), t187040, uint32_t(1)); }); }); ({ const Value t187042[] = {global(NM(1024), SITE(121019))}; invoke(t187041, NM(41), SITE(121020), t187042, uint32_t(1)); }); })); Value a2_80839 = element(t187043, 0.0); Value b_80840 = element(t187043, 1.0);
return glue({add(x_80830, Value((num(a2_80839) * num(z_80832)))), TX(25), add(y_80831, Value((num(b_80840) * num(z_80832)))), (truthy(h4_80838) ? TX(1386) : TX(26))});
}
// front 114340
Value w13853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81173 = c[0]; 
Value B12_81174 = ({ const Value t189599[] = {G.S42_3559, TX(9466)}; call(G.hull4_3544, undefined, t189599, uint32_t(2)); });
(void)({ const Value t189600 = P14_81173; ({ const Value t189601[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t189600, NM(518), SITE(121915), t189601, uint32_t(3)); }); });
(void)({ const Value t189602 = P14_81173; ({ const Value t189603[] = {({ const Value t189604[] = {TX(9467)}; call(G.m_3543, undefined, t189604, uint32_t(1)); }), TX(1414)}; invoke(t189602, NM(166), SITE(121916), t189603, uint32_t(2)); }); });
(void)({ const Value t189605 = P14_81173; ({ const Value t189606[] = {B12_81174}; invoke(t189605, NM(166), SITE(121917), t189606, uint32_t(1)); }); });
(void)({ const Value t189607[] = {P14_81173, B12_81174, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3547, undefined, t189607, uint32_t(6)); });
(void)({ const Value t189608 = P14_81173; ({ const Value t189609[] = {({ const Value t189610[] = {TX(9468)}; call(G.s_3542, undefined, t189610, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189608, NM(1753), SITE(121918), t189609, uint32_t(4)); }); });
(void)({ const Value t189611 = P14_81173; ({ const Value t189612[] = {({ const Value t189613[] = {TX(9469)}; call(G.m_3543, undefined, t189613, uint32_t(1)); }), TX(1414)}; invoke(t189611, NM(166), SITE(121919), t189612, uint32_t(2)); }); });
(void)({ const Value t189614 = P14_81173; ({ const Value t189615[] = {({ const Value t189616[] = {TX(9470)}; call(G.m_3543, undefined, t189616, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t189614, NM(201), SITE(121920), t189615, uint32_t(4)); }); });
(void)({ const Value t189617 = P14_81173; ({ const Value t189618[] = {({ const Value t189619[] = {TX(9471)}; call(G.s_3542, undefined, t189619, uint32_t(1)); }), TX(1414), Value(0.65)}; invoke(t189617, NM(166), SITE(121921), t189618, uint32_t(3)); }); });
(void)({ const Value t189620 = P14_81173; ({ const Value t189621[] = {({ const Value t189622[] = {TX(9472)}; call(G.s_3542, undefined, t189622, uint32_t(1)); }), Value(0.7), TX(1414), Value(1.0)}; invoke(t189620, NM(168), SITE(121922), t189621, uint32_t(4)); }); });
(void)({ const Value t189623 = P14_81173; ({ const Value t189624[] = {({ const Value t189625[] = {TX(9473)}; call(G.s_3542, undefined, t189625, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189623, NM(168), SITE(121923), t189624, uint32_t(4)); }); });
(void)({ const Value t189626 = P14_81173; ({ const Value t189627[] = {({ const Value t189628[] = {TX(9474)}; call(G.s_3542, undefined, t189628, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t189626, NM(1753), SITE(121924), t189627, uint32_t(4)); }); });
Value R3_81175 = ({ const Value t189629[] = {TX(9475)}; call(G.s_3542, undefined, t189629, uint32_t(1)); });
(void)({ const Value t189630 = P14_81173; ({ const Value t189631[] = {({ const Value t189632[] = {TX(9476)}; call(G.s_3542, undefined, t189632, uint32_t(1)); }), Value(1.4), TX(1406), Value(1.0)}; invoke(t189630, NM(1753), SITE(121925), t189631, uint32_t(4)); }); });
(void)({ const Value t189633 = P14_81173; ({ const Value t189634[] = {R3_81175}; invoke(t189633, NM(76), SITE(121926), t189634, uint32_t(1)); }); });
(void)({ const Value t189635 = P14_81173; ({ const Value t189636[] = {R3_81175, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t189635, NM(1754), SITE(121927), t189636, uint32_t(4)); }); });
(void)({ const Value t189637 = P14_81173; ({ const Value t189638[] = {R3_81175, Value(0.35), TX(2429), Value(0.6)}; invoke(t189637, NM(1753), SITE(121928), t189638, uint32_t(4)); }); });
Value K_81176 = ({ const Value t189639[] = {TX(9477)}; call(G.m_3543, undefined, t189639, uint32_t(1)); });
(void)({ const Value t189640 = P14_81173; ({ const Value t189641[] = {K_81176, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.35), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t189640, NM(201), SITE(121929), t189641, uint32_t(4)); }); });
(void)({ const Value t189642 = P14_81173; ({ const Value t189643[] = {({ const Value t189644[] = {TX(9478)}; call(G.s_3542, undefined, t189644, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.04)}), listed({Value(0.6), TX(1406), Value(0.34)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t189642, NM(1754), SITE(121930), t189643, uint32_t(4)); }); });
(void)({ const Value t189645 = P14_81173; ({ const Value t189646[] = {({ const Value t189647[] = {TX(9479)}; call(G.s_3542, undefined, t189647, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.4)}; invoke(t189645, NM(1753), SITE(121931), t189646, uint32_t(4)); }); });
(void)({ const Value t189648 = P14_81173; ({ const Value t189649[] = {({ const Value t189650[] = {TX(9480)}; call(G.s_3542, undefined, t189650, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t189648, NM(168), SITE(121932), t189649, uint32_t(4)); }); });
(void)({ const Value t189651 = P14_81173; ({ const Value t189652[] = {TX(9481), Value(0.45), TX(2429), Value(0.75)}; invoke(t189651, NM(1753), SITE(121933), t189652, uint32_t(4)); }); });
(void)({ const Value t189653 = P14_81173; ({ const Value t189654[] = {({ const Value t189655[] = {TX(9482)}; call(G.s_3542, undefined, t189655, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t189653, NM(1753), SITE(121934), t189654, uint32_t(4)); }); });
(void)({ const Value t189656 = P14_81173; ({ const Value t189657[] = {({ const Value t189658[] = {TX(9483)}; call(G.s_3542, undefined, t189658, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t189656, NM(1754), SITE(121935), t189657, uint32_t(4)); }); });
(void)({ const Value t189659 = P14_81173; ({ const Value t189660[] = {({ const Value t189661[] = {TX(9484)}; call(G.m_3543, undefined, t189661, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.02)})})}; invoke(t189659, NM(201), SITE(121936), t189660, uint32_t(4)); }); });
Value A3_81177 = ({ const Value t189662[] = {TX(9485)}; call(G.s_3542, undefined, t189662, uint32_t(1)); });
(void)({ const Value t189663 = P14_81173; ({ const Value t189664[] = {A3_81177, TX(1414)}; invoke(t189663, NM(76), SITE(121937), t189664, uint32_t(2)); }); });
(void)({ const Value t189665 = P14_81173; ({ const Value t189666[] = {A3_81177, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t189665, NM(1754), SITE(121938), t189666, uint32_t(4)); }); });
(void)({ const Value t189667 = P14_81173; ({ const Value t189668[] = {A3_81177, Value(0.4), TX(2429), Value(0.7)}; invoke(t189667, NM(1753), SITE(121939), t189668, uint32_t(4)); }); });
Value L2_81178 = ({ const Value t189669[] = {TX(9486)}; call(G.s_3542, undefined, t189669, uint32_t(1)); });
(void)({ const Value t189670 = P14_81173; ({ const Value t189671[] = {L2_81178, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t189670, NM(76), SITE(121940), t189671, uint32_t(2)); }); });
(void)({ const Value t189672 = P14_81173; ({ const Value t189673[] = {L2_81178, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t189672, NM(1754), SITE(121941), t189673, uint32_t(4)); }); });
(void)({ const Value t189674 = P14_81173; ({ const Value t189675[] = {({ const Value t189676[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3545, undefined, t189676, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t189674, NM(76), SITE(121942), t189675, uint32_t(2)); }); });
(void)({ const Value t189677 = P14_81173; ({ const Value t189678[] = {TX(173), ({ const Value t189679[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3545, undefined, t189679, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t189677, NM(225), SITE(121943), t189678, uint32_t(3)); }); });
(void)({ const Value t189680 = P14_81173; ({ const Value t189681[] = {({ const Value t189682[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3545, undefined, t189682, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t189680, NM(1753), SITE(121944), t189681, uint32_t(4)); }); });
{ double q2_81184 = 0.0;
for (; (q2_81184 < 3.0); (q2_81184 = (q2_81184 + 1.0))) {
(void)({ const Value t189684 = P14_81173; ({ const Value t189685[] = {({ const Value t189686[] = {Value((80.6 + (q2_81184 * 0.5))), Value((75.4 - (q2_81184 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_3546, undefined, t189686, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t189684, NM(76), SITE(121945), t189685, uint32_t(2)); }); });
} }
(void)({ const Value t189687 = P14_81173; ({ const Value t189688[] = {TX(1838), ({ const Value t189689[] = {TX(9487)}; call(G.s_3542, undefined, t189689, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t189687, NM(225), SITE(121946), t189688, uint32_t(3)); }); });
(void)({ const Value t189690 = P14_81173; ({ const Value t189691[] = {TX(8301), ({ const Value t189692[] = {TX(9488)}; call(G.s_3542, undefined, t189692, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t189690, NM(225), SITE(121947), t189691, uint32_t(3)); }); });
(void)({ const Value t189693 = P14_81173; ({ const Value t189694[] = {L2_81178, Value(0.5), TX(2429), Value(0.9)}; invoke(t189693, NM(1753), SITE(121948), t189694, uint32_t(4)); }); });
Value M7_81179 = ({ const Value t189695[] = {TX(9489)}; call(G.m_3543, undefined, t189695, uint32_t(1)); });
(void)({ const Value t189696 = P14_81173; ({ const Value t189697[] = {M7_81179, TX(1414)}; invoke(t189696, NM(166), SITE(121949), t189697, uint32_t(2)); }); });
(void)({ const Value t189698 = P14_81173; ({ const Value t189699[] = {M7_81179, Value(0.5), TX(2429), Value(0.8)}; invoke(t189698, NM(168), SITE(121950), t189699, uint32_t(4)); }); });
Value N8_81180 = ({ const Value t189700[] = {TX(9490)}; call(G.m_3543, undefined, t189700, uint32_t(1)); });
(void)({ const Value t189701 = P14_81173; ({ const Value t189702[] = {N8_81180, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t189701, NM(166), SITE(121951), t189702, uint32_t(2)); }); });
{ double y_81185 = 26.2; double q2_81186 = 0.0;
for (; (y_81185 < 47.4); (void)(y_81185 = (y_81185 + 1.2)), (q2_81186 = (q2_81186 + 1.0))) {
{ double x_81187 = (Jmod(q2_81186, 2.0) * 1.1);
for (; (x_81187 < 60.0); (void)(x_81187 = (x_81187 + 2.2))) {
if ((x_81187 < 0.1)) {
(void)({ const Value t189705 = P14_81173; ({ const Value t189706[] = {glue({TX(9491), Value(y_81185), TX(2446), Value((y_81185 + 0.5)), TX(9492), Value(y_81185), TX(2446), Value((y_81185 - 0.5)), TX(2427)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t189705, NM(166), SITE(121952), t189706, uint32_t(3)); }); });
} else {
if (({ double t189707 = x_81187; (t189707 < ((y_81185 < 32.0) ? (42.0 + ((y_81185 - 25.4) * 1.6)) : (52.6 + ((y_81185 - 32.0) * 0.52)))); })) {
(void)({ const Value t189708 = P14_81173; ({ const Value t189709[] = {glue({TX(1625), Value((x_81187 - 0.9)), TX(25), Value(y_81185), TX(2426), Value(x_81187), TX(25), Value((y_81185 + 0.5)), TX(2426), Value((x_81187 + 0.9)), TX(25), Value(y_81185), TX(2426), Value(x_81187), TX(25), Value((y_81185 - 0.5)), TX(2427)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t189708, NM(76), SITE(121953), t189709, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t189710 = P14_81173; ({ const Value t189711[] = {({ const Value t189712[] = {TX(9493)}; call(G.s_3542, undefined, t189712, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t189710, NM(168), SITE(121954), t189711, uint32_t(4)); }); });
Value T4_81181 = ({ const Value t189713[] = {TX(9494)}; call(G.s_3542, undefined, t189713, uint32_t(1)); });
(void)({ const Value t189714 = P14_81173; ({ const Value t189715[] = {T4_81181, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t189714, NM(76), SITE(121955), t189715, uint32_t(2)); }); });
(void)({ const Value t189716 = P14_81173; ({ const Value t189717[] = {T4_81181, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t189716, NM(1754), SITE(121956), t189717, uint32_t(4)); }); });
(void)({ const Value t189718 = P14_81173; ({ const Value t189719[] = {({ const Value t189720[] = {TX(9495)}; call(G.s_3542, undefined, t189720, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t189718, NM(1753), SITE(121957), t189719, uint32_t(4)); }); });
{ double y_81188 = 27.0; double q2_81189 = 0.0;
for (; (y_81188 < 46.6); (void)(y_81188 = (y_81188 + 1.2)), (q2_81189 = (q2_81189 + 1.0))) {
{ double x_81190 = (58.0 + (Jmod(q2_81189, 2.0) * 1.1));
for (; (x_81190 < 74.0); (void)(x_81190 = (x_81190 + 2.2))) {
if ((({ double t189723 = x_81190; (t189723 > (57.6 + ((y_81188 - 27.0) * 0.42))); }) && ({ double t189724 = x_81190; (t189724 < (66.6 + ((y_81188 - 26.0) * 0.44))); }))) {
(void)({ const Value t189725 = P14_81173; ({ const Value t189726[] = {glue({TX(1625), Value((x_81190 - 0.9)), TX(25), Value(y_81188), TX(2426), Value(x_81190), TX(25), Value((y_81188 + 0.5)), TX(2426), Value((x_81190 + 0.9)), TX(25), Value(y_81188), TX(2426), Value(x_81190), TX(25), Value((y_81188 - 0.5)), TX(2427)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t189725, NM(76), SITE(121958), t189726, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t189727 = P14_81173; ({ const Value t189728[] = {({ const Value t189729[] = {TX(9496)}; call(G.s_3542, undefined, t189729, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t189727, NM(76), SITE(121959), t189728, uint32_t(2)); }); });
(void)({ const Value t189730[] = {P14_81173, ({ const Value t189731[] = {TX(9497)}; call(G.m_3543, undefined, t189731, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1345), Value(0.3)}; call(G.band3_3548, undefined, t189730, uint32_t(6)); });
(void)({ const Value t189732 = P14_81173; ({ const Value t189733[] = {({ const Value t189734[] = {TX(9498)}; call(G.s_3542, undefined, t189734, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.45)}; invoke(t189732, NM(168), SITE(121960), t189733, uint32_t(4)); }); });
(void)({ const Value t189735 = P14_81173; ({ const Value t189736[] = {({ const Value t189737[] = {TX(9499)}; call(G.s_3542, undefined, t189737, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.7), TX(1406), Value(0.06)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t189735, NM(1754), SITE(121961), t189736, uint32_t(4)); }); });
Value Y_81182 = ({ const Value t189738[] = {TX(9500)}; call(G.m_3543, undefined, t189738, uint32_t(1)); });
(void)({ const Value t189739 = P14_81173; ({ const Value t189740[] = {Y_81182}; invoke(t189739, NM(166), SITE(121962), t189740, uint32_t(1)); }); });
(void)({ const Value t189741 = P14_81173; ({ const Value t189742[] = {Y_81182, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.2), TX(1406), Value(0.3)}), listed({Value(0.36), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t189741, NM(201), SITE(121963), t189742, uint32_t(4)); }); });
(void)({ const Value t189743 = P14_81173; ({ const Value t189744[] = {({ const Value t189745[] = {TX(9501)}; call(G.s_3542, undefined, t189745, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t189743, NM(168), SITE(121964), t189744, uint32_t(4)); }); });
Value W8_81183 = ({ const Value t189746[] = {TX(9502)}; call(G.s_3542, undefined, t189746, uint32_t(1)); });
(void)({ const Value t189747 = P14_81173; ({ const Value t189748[] = {W8_81183, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t189747, NM(76), SITE(121965), t189748, uint32_t(2)); }); });
(void)({ const Value t189749 = P14_81173; ({ const Value t189750[] = {W8_81183, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t189749, NM(1754), SITE(121966), t189750, uint32_t(4)); }); });
(void)({ const Value t189751 = P14_81173; ({ const Value t189752[] = {({ const Value t189753[] = {TX(9503)}; call(G.s_3542, undefined, t189753, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t189751, NM(1753), SITE(121967), t189752, uint32_t(4)); }); });
return undefined;
}
// front 117071
Value w13988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81882 = c[0]; 
Value D9_81883 = ({ const Value t195051[] = {G.F9_3629}; call(G.sym_3618, undefined, t195051, uint32_t(1)); });
(void)({ const Value t195052 = P14_81882; ({ const Value t195053[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t195052, NM(518), SITE(123730), t195053, uint32_t(3)); }); });
(void)({ const Value t195054 = P14_81882; ({ const Value t195055[] = {D9_81883}; invoke(t195054, NM(166), SITE(123731), t195055, uint32_t(1)); }); });
(void)({ const Value t195056[] = {P14_81882, D9_81883, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3622, undefined, t195056, uint32_t(5)); });
(void)({ const Value t195057[] = {P14_81882, TX(10456), TX(10457), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t195057, uint32_t(6)); });
(void)({ const Value t195058 = P14_81882; ({ const Value t195059[] = {({ const Value t195060[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3621, undefined, t195060, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t195058, NM(166), SITE(123732), t195059, uint32_t(3)); }); });
(void)({ const Value t195061 = P14_81882; ({ const Value t195062[] = {TX(10458), Value(0.9), TX(1414), Value(1.0)}; invoke(t195061, NM(168), SITE(123733), t195062, uint32_t(4)); }); });
(void)({ const Value t195063 = P14_81882; ({ const Value t195064[] = {TX(10459), Value(0.9), TX(1414), Value(1.0)}; invoke(t195063, NM(168), SITE(123734), t195064, uint32_t(4)); }); });
Value N8_81884 = TX(10460);
(void)({ const Value t195065 = P14_81882; ({ const Value t195066[] = {N8_81884, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1345), Value(0.75)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.18)})})}; invoke(t195065, NM(201), SITE(123735), t195066, uint32_t(4)); }); });
(void)({ const Value t195067 = P14_81882; ({ const Value t195068[] = {TX(10461), Value(0.5), TX(2429), Value(0.8)}; invoke(t195067, NM(1753), SITE(123736), t195068, uint32_t(4)); }); });
(void)({ const Value t195069 = P14_81882; ({ const Value t195070[] = {TX(10462), Value(2.4), TX(1406), Value(0.13)}; invoke(t195069, NM(1753), SITE(123737), t195070, uint32_t(4)); }); });
(void)({ const Value t195071 = P14_81882; ({ const Value t195072[] = {({ const Value t195073[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3620, undefined, t195073, uint32_t(3)); }), TX(2429)}; invoke(t195071, NM(76), SITE(123738), t195072, uint32_t(2)); }); });
Value L2_81885 = TX(10463);
(void)({ const Value t195074 = P14_81882; ({ const Value t195075[] = {L2_81885, TX(1414)}; invoke(t195074, NM(76), SITE(123739), t195075, uint32_t(2)); }); });
(void)({ const Value t195076 = P14_81882; ({ const Value t195077[] = {TX(10464), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t195076, NM(76), SITE(123740), t195077, uint32_t(2)); }); });
(void)({ const Value t195078 = P14_81882; ({ const Value t195079[] = {TX(8301), TX(10465), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t195078, NM(225), SITE(123741), t195079, uint32_t(3)); }); });
(void)({ const Value t195080 = P14_81882; ({ const Value t195081[] = {({ const Value t195082[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3620, undefined, t195082, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t195080, NM(76), SITE(123742), t195081, uint32_t(2)); }); });
(void)({ const Value t195083 = P14_81882; ({ const Value t195084[] = {TX(173), ({ const Value t195085[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3620, undefined, t195085, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t195083, NM(225), SITE(123743), t195084, uint32_t(3)); }); });
(void)({ const Value t195086 = P14_81882; ({ const Value t195087[] = {TX(1838), TX(10466), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t195086, NM(225), SITE(123744), t195087, uint32_t(3)); }); });
(void)({ const Value t195088 = P14_81882; ({ const Value t195089[] = {({ const Value t195090[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3620, undefined, t195090, uint32_t(3)); }), TX(1578), Value(0.9)}; invoke(t195088, NM(76), SITE(123745), t195089, uint32_t(3)); }); });
for (Walk t195091(listed({Value(69.0), Value(71.0), Value(73.0)})); t195091.next();) { Value x_81888 = t195091.now();
(void)({ const Value t195092 = P14_81882; ({ const Value t195093[] = {glue({TX(1625), x_81888, TX(10467), add(x_81888, Value(1.6)), TX(10468)}), Value(0.35), TX(2448), Value(0.5)}; invoke(t195092, NM(1753), SITE(123746), t195093, uint32_t(4)); }); });
}
(void)({ const Value t195094 = P14_81882; ({ const Value t195095[] = {L2_81885, Value(0.5), TX(2429), Value(0.8)}; invoke(t195094, NM(1753), SITE(123747), t195095, uint32_t(4)); }); });
Value G15_81886 = TX(10469);
(void)({ const Value t195096 = P14_81882; ({ const Value t195097[] = {G15_81886, TX(1414)}; invoke(t195096, NM(166), SITE(123748), t195097, uint32_t(2)); }); });
{ double i_81889 = (-7.0);
for (; (i_81889 < 8.0); (i_81889 = (i_81889 + 1.0))) {
{
double x_81890 = (i_81889 * 4.0);
(void)({ const Value t195099 = P14_81882; ({ const Value t195100[] = {glue({TX(1625), Value((x_81890 - 3.0)), TX(25), Value((63.6 - (std::fabs(i_81889) * 0.1))), TX(2426), Value((x_81890 + 3.0)), TX(25), Value((54.4 + (std::fabs(i_81889) * 0.55)))}), Value(0.4), TX(2448), Value(0.55)}; invoke(t195099, NM(168), SITE(123749), t195100, uint32_t(4)); }); });
(void)({ const Value t195101 = P14_81882; ({ const Value t195102[] = {glue({TX(1625), Value((x_81890 + 3.0)), TX(25), Value((63.6 - (std::fabs(i_81889) * 0.1))), TX(2426), Value((x_81890 - 3.0)), TX(25), Value((54.4 + (std::fabs(i_81889) * 0.55)))}), Value(0.4), TX(2448), Value(0.55)}; invoke(t195101, NM(168), SITE(123750), t195102, uint32_t(4)); }); });
}
} }
(void)({ const Value t195103 = P14_81882; ({ const Value t195104[] = {G15_81886, Value(0.6), TX(2429), Value(0.8)}; invoke(t195103, NM(168), SITE(123751), t195104, uint32_t(4)); }); });
(void)({ const Value t195105 = P14_81882; ({ const Value t195106[] = {TX(10470), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t195105, NM(1754), SITE(123752), t195106, uint32_t(4)); }); });
(void)({ const Value t195107 = P14_81882; ({ const Value t195108[] = {TX(10471), Value(0.4), TX(2429), Value(0.5)}; invoke(t195107, NM(168), SITE(123753), t195108, uint32_t(4)); }); });
Value M7_81887 = TX(10472);
(void)({ const Value t195109 = P14_81882; ({ const Value t195110[] = {M7_81887, TX(1414)}; invoke(t195109, NM(166), SITE(123754), t195110, uint32_t(2)); }); });
(void)({ const Value t195111[] = {P14_81882, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3627, undefined, t195111, uint32_t(5)); });
(void)({ const Value t195112 = P14_81882; ({ const Value t195113[] = {({ const Value t195114[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3620, undefined, t195114, uint32_t(3)); }), TX(2434)}; invoke(t195112, NM(76), SITE(123755), t195113, uint32_t(2)); }); });
(void)({ const Value t195115 = P14_81882; ({ const Value t195116[] = {TX(8301), ({ const Value t195117[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3620, undefined, t195117, uint32_t(3)); })}; invoke(t195115, NM(225), SITE(123756), t195116, uint32_t(2)); }); });
(void)({ const Value t195118 = P14_81882; ({ const Value t195119[] = {M7_81887, Value(0.5), TX(2429), Value(0.7)}; invoke(t195118, NM(168), SITE(123757), t195119, uint32_t(4)); }); });
(void)({ const Value t195120 = P14_81882; ({ const Value t195121[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t195120, NM(547), SITE(123758), t195121, uint32_t(4)); }); });
(void)({ const Value t195122 = P14_81882; ({ const Value t195123[] = {TX(10473), Value(0.45), TX(2429), Value(0.6)}; invoke(t195122, NM(1753), SITE(123759), t195123, uint32_t(4)); }); });
(void)({ const Value t195124 = P14_81882; ({ const Value t195125[] = {TX(10474), TX(1414)}; invoke(t195124, NM(166), SITE(123760), t195125, uint32_t(2)); }); });
(void)({ const Value t195126 = P14_81882; ({ const Value t195127[] = {TX(10475), Value(0.4), TX(2429), Value(0.4)}; invoke(t195126, NM(1753), SITE(123761), t195127, uint32_t(4)); }); });
(void)({ const Value t195128 = P14_81882; ({ const Value t195129[] = {TX(10476), Value(0.4), TX(2429), Value(0.6)}; invoke(t195128, NM(1753), SITE(123762), t195129, uint32_t(4)); }); });
return undefined;
}
// horn 120300
Value w14126(const Call& c) { (void)c;     Value P14_82672 = c[0]; Value x_82673 = c[1]; Value y02_82674 = c[2]; Value y12_82675 = c[3]; Value t200585 = c[4]; if (t200585.undef()) t200585 = Value(2.6); Value w_82676 = t200585; 
double m3_82677 = (num(add(y02_82674, y12_82675)) / 2.0); Value d_82678 = glue({TX(1625), x_82673, TX(25), y12_82675, TX(2442), add(x_82673, Value((num(w_82676) * 0.7))), TX(25), y12_82675, TX(190), add(x_82673, w_82676), TX(25), Value((m3_82677 + 4.0)), TX(190), add(x_82673, w_82676), TX(25), Value(m3_82677), TX(2442), add(x_82673, w_82676), TX(25), Value((m3_82677 - 5.0)), TX(190), add(x_82673, Value((num(w_82676) * 0.7))), TX(25), y02_82674, TX(190), x_82673, TX(25), y02_82674, TX(2442), Value((num(x_82673) - (num(w_82676) * 0.7))), TX(25), y02_82674, TX(190), Value((num(x_82673) - num(w_82676))), TX(25), Value((m3_82677 - 5.0)), TX(190), Value((num(x_82673) - num(w_82676))), TX(25), Value(m3_82677), TX(2442), Value((num(x_82673) - num(w_82676))), TX(25), Value((m3_82677 + 4.0)), TX(190), Value((num(x_82673) - (num(w_82676) * 0.7))), TX(25), y12_82675, TX(190), x_82673, TX(25), y12_82675, TX(2427)});
(void)({ const Value t200586 = P14_82672; ({ const Value t200587[] = {d_82678, TX(1413)}; invoke(t200586, NM(76), SITE(125915), t200587, uint32_t(2)); }); });
(void)({ const Value t200588 = P14_82672; ({ const Value t200589[] = {d_82678, Value(0.4), TX(2429), Value(0.75)}; invoke(t200588, NM(1753), SITE(125916), t200589, uint32_t(4)); }); });
(void)({ const Value t200590 = P14_82672; ({ const Value t200591[] = {glue({TX(1625), Value((num(x_82673) - (num(w_82676) * 0.3))), TX(25), add(y02_82674, Value(2.0)), TX(2426), Value((num(x_82673) - (num(w_82676) * 0.3))), TX(25), Value((num(y12_82675) - 2.0))}), Value(0.7), TX(1557), Value(0.75)}; invoke(t200590, NM(1753), SITE(125917), t200591, uint32_t(4)); }); });
(void)({ const Value t200592 = P14_82672; ({ const Value t200593[] = {glue({TX(1625), add(x_82673, Value((num(w_82676) * 0.5))), TX(25), add(y02_82674, Value(3.0)), TX(2426), add(x_82673, Value((num(w_82676) * 0.5))), TX(25), Value((num(y12_82675) - 3.0))}), Value(0.6), TX(2448), Value(0.7)}; invoke(t200592, NM(1753), SITE(125918), t200593, uint32_t(4)); }); });
return undefined;
}
// dash 120882
Value w14148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82843 = c[0]; 
Value T4_82844 = TX(11825);
(void)({ const Value t201613 = P14_82843; ({ const Value t201614[] = {T4_82844, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t201613, NM(166), SITE(126317), t201614, uint32_t(2)); }); });
(void)({ const Value t201615 = P14_82843; ({ const Value t201616[] = {TX(11826), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t201615, NM(201), SITE(126318), t201616, uint32_t(4)); }); });
(void)({ const Value t201617 = P14_82843; ({ const Value t201618[] = {TX(11827), Value(0.35), TX(1414), Value(0.8)}; invoke(t201617, NM(168), SITE(126319), t201618, uint32_t(4)); }); });
(void)({ const Value t201619 = P14_82843; ({ const Value t201620[] = {TX(11828), TX(2466)}; invoke(t201619, NM(166), SITE(126320), t201620, uint32_t(2)); }); });
for (Walk t201621(listed({Value((-1.0)), Value(1.0)})); t201621.next();) { Value s2_82847 = t201621.now();
(void)({ const Value t201622 = P14_82843; ({ const Value t201623[] = {glue({TX(1625), Value((num(s2_82847) * 2.2)), TX(11829), Value((num(s2_82847) * 5.4)), TX(11830), Value((num(s2_82847) * 2.2)), TX(11831)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t201622, NM(166), SITE(126321), t201623, uint32_t(2)); }); });
}
for (Walk t201624(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t201624.next();) { const Value t201625 = listOf(t201624.now()); Value x_82848 = element(t201625, 0.0); Value y_82849 = element(t201625, 1.0); Value c2_82850 = element(t201625, 2.0);
{
(void)({ const Value t201626 = P14_82843; ({ const Value t201627[] = {({ const Value t201628[] = {x_82848, y_82849, Value(1.9)}; call(G.ell_3620, undefined, t201628, uint32_t(3)); }), TX(1414)}; invoke(t201626, NM(166), SITE(126322), t201627, uint32_t(2)); }); });
(void)({ const Value t201629 = P14_82843; ({ const Value t201630[] = {({ const Value t201631[] = {x_82848, y_82849, Value(1.6)}; call(G.ell_3620, undefined, t201631, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.9)}; invoke(t201629, NM(168), SITE(126323), t201630, uint32_t(4)); }); });
(void)({ const Value t201632 = P14_82843; ({ const Value t201633[] = {({ const Value t201634[] = {x_82848, y_82849, Value(1.0)}; call(G.ell_3620, undefined, t201634, uint32_t(3)); }), c2_82850}; invoke(t201632, NM(166), SITE(126324), t201633, uint32_t(2)); }); });
}
}
Value A3_82845 = TX(11832);
(void)({ const Value t201635 = P14_82843; ({ const Value t201636[] = {A3_82845, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t201635, NM(201), SITE(126325), t201636, uint32_t(4)); }); });
{
Value c2_82851 = get(P14_82843, NM(110), SITE(126326));
(void)({ const Value t201637 = c2_82851; invoke(t201637, NM(54), SITE(126327), nullptr, uint32_t(0)); });
(void)({ const Value t201638 = c2_82851; ({ const Value t201639[] = {({ const Value t201640[] = {A3_82845}; construct(global(NM(348), SITE(126328)), t201640, uint32_t(1)); })}; invoke(t201638, NM(262), SITE(126329), t201639, uint32_t(1)); }); });
{ double y_82852 = (-36.6); double i_82853 = 0.0;
for (; (y_82852 < (-21.0)); (void)(y_82852 = (y_82852 + 0.8)), (i_82853 = (i_82853 + 1.0))) {
(void)({ const Value t201642 = P14_82843; ({ const Value t201643[] = {glue({TX(11833), Value(y_82852), TX(11834), Value(y_82852)}), Value(0.22), (truthy(Jmod(i_82853, 2.0)) ? TX(1557) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t201642, NM(168), SITE(126330), t201643, uint32_t(4)); }); });
} }
{ double x_82854 = 18.6;
for (; (x_82854 < 53.0); (void)(x_82854 = (x_82854 + 0.8))) {
(void)({ const Value t201645 = P14_82843; ({ const Value t201646[] = {glue({TX(1625), Value(x_82854), TX(11835), Value(x_82854), TX(11836)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t201645, NM(168), SITE(126331), t201646, uint32_t(4)); }); });
} }
(void)({ const Value t201647 = c2_82851; invoke(t201647, NM(61), SITE(126332), nullptr, uint32_t(0)); });
}
(void)({ const Value t201648 = P14_82843; ({ const Value t201649[] = {A3_82845, Value(0.4), TX(1414), Value(0.8)}; invoke(t201648, NM(168), SITE(126333), t201649, uint32_t(4)); }); });
(void)({ const Value t201650 = P14_82843; ({ const Value t201651[] = {({ const Value t201652[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3620, undefined, t201652, uint32_t(3)); }), TX(1414)}; invoke(t201650, NM(166), SITE(126334), t201651, uint32_t(2)); }); });
(void)({ const Value t201653 = P14_82843; ({ const Value t201654[] = {({ const Value t201655[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3620, undefined, t201655, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t201653, NM(168), SITE(126335), t201654, uint32_t(4)); }); });
(void)({ const Value t201656 = P14_82843; ({ const Value t201657[] = {({ const Value t201658[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3620, undefined, t201658, uint32_t(3)); }), TX(2466)}; invoke(t201656, NM(166), SITE(126336), t201657, uint32_t(2)); }); });
(void)({ const Value t201659 = P14_82843; ({ const Value t201660[] = {TX(11837), Value(0.9), TX(2466), Value(1.0)}; invoke(t201659, NM(168), SITE(126337), t201660, uint32_t(4)); }); });
(void)({ const Value t201661 = P14_82843; ({ const Value t201662[] = {TX(11838), Value(0.25), TX(1557), Value(0.8)}; invoke(t201661, NM(168), SITE(126338), t201662, uint32_t(4)); }); });
for (Walk t201663(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t201663.next();) { Value x_82855 = t201663.now();
{
(void)({ const Value t201664 = P14_82843; ({ const Value t201665[] = {({ const Value t201666[] = {x_82855, Value((-32.2)), Value(1.05)}; call(G.ell_3620, undefined, t201666, uint32_t(3)); }), TX(2466)}; invoke(t201664, NM(166), SITE(126339), t201665, uint32_t(2)); }); });
(void)({ const Value t201667 = P14_82843; ({ const Value t201668[] = {({ const Value t201669[] = {x_82855, Value((-32.2)), Value(1.05)}; call(G.ell_3620, undefined, t201669, uint32_t(3)); }), Value(0.25), TX(2429), Value(0.8)}; invoke(t201667, NM(168), SITE(126340), t201668, uint32_t(4)); }); });
(void)({ const Value t201670 = P14_82843; ({ const Value t201671[] = {glue({TX(1625), Value((num(x_82855) - 0.5)), TX(11839), add(x_82855, Value(0.5)), TX(11839), add(x_82855, Value(0.9)), TX(11840), Value((num(x_82855) - 0.9)), TX(11841)}), TX(1414)}; invoke(t201670, NM(166), SITE(126341), t201671, uint32_t(2)); }); });
(void)({ const Value t201672 = P14_82843; ({ const Value t201673[] = {glue({TX(1625), Value((num(x_82855) - 0.3)), TX(11842), Value((num(x_82855) - 0.5)), TX(11843)}), Value(0.2), TX(2448), Value(0.8)}; invoke(t201672, NM(168), SITE(126342), t201673, uint32_t(4)); }); });
}
}
(void)({ const Value t201674 = P14_82843; ({ const Value t201675[] = {({ const Value t201676[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3620, undefined, t201676, uint32_t(3)); }), TX(1414)}; invoke(t201674, NM(166), SITE(126343), t201675, uint32_t(2)); }); });
(void)({ const Value t201677 = P14_82843; ({ const Value t201678[] = {({ const Value t201679[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3620, undefined, t201679, uint32_t(3)); }), Value(0.25), TX(2466), Value(0.9)}; invoke(t201677, NM(168), SITE(126344), t201678, uint32_t(4)); }); });
(void)({ const Value t201680 = P14_82843; ({ const Value t201681[] = {({ const Value t201682[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3620, undefined, t201682, uint32_t(3)); }), TX(1414)}; invoke(t201680, NM(166), SITE(126345), t201681, uint32_t(2)); }); });
(void)({ const Value t201683 = P14_82843; ({ const Value t201684[] = {({ const Value t201685[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3620, undefined, t201685, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.9)}; invoke(t201683, NM(168), SITE(126346), t201684, uint32_t(4)); }); });
(void)({ const Value t201686 = P14_82843; ({ const Value t201687[] = {({ const Value t201688[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3620, undefined, t201688, uint32_t(3)); }), TX(2466)}; invoke(t201686, NM(166), SITE(126347), t201687, uint32_t(2)); }); });
(void)({ const Value t201689 = P14_82843; ({ const Value t201690[] = {({ const Value t201691[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3620, undefined, t201691, uint32_t(3)); }), Value(0.25), TX(2429), Value(0.8)}; invoke(t201689, NM(168), SITE(126348), t201690, uint32_t(4)); }); });
(void)({ const Value t201692 = P14_82843; ({ const Value t201693[] = {TX(11844), Value(0.35), TX(1414), Value(0.9)}; invoke(t201692, NM(168), SITE(126349), t201693, uint32_t(4)); }); });
(void)({ const Value t201694 = P14_82843; ({ const Value t201695[] = {TX(11845), TX(1414)}; invoke(t201694, NM(166), SITE(126350), t201695, uint32_t(2)); }); });
(void)({ const Value t201696 = P14_82843; ({ const Value t201697[] = {({ const Value t201698[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3621, undefined, t201698, uint32_t(5)); }), TX(2466)}; invoke(t201696, NM(166), SITE(126351), t201697, uint32_t(2)); }); });
(void)({ const Value t201699 = P14_82843; ({ const Value t201700[] = {({ const Value t201701[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3621, undefined, t201701, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.8)}; invoke(t201699, NM(168), SITE(126352), t201700, uint32_t(4)); }); });
(void)({ const Value t201702 = P14_82843; ({ const Value t201703[] = {({ const Value t201704[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_3621, undefined, t201704, uint32_t(5)); }), TX(1414)}; invoke(t201702, NM(166), SITE(126353), t201703, uint32_t(2)); }); });
(void)({ const Value t201705 = P14_82843; ({ const Value t201706[] = {({ const Value t201707[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_3621, undefined, t201707, uint32_t(5)); }), TX(1413)}; invoke(t201705, NM(166), SITE(126354), t201706, uint32_t(2)); }); });
(void)({ const Value t201708 = P14_82843; ({ const Value t201709[] = {({ const Value t201710[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3620, undefined, t201710, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t201708, NM(166), SITE(126355), t201709, uint32_t(2)); }); });
Value G15_82846 = TX(11846);
(void)({ const Value t201711 = P14_82843; ({ const Value t201712[] = {G15_82846, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t201711, NM(201), SITE(126356), t201712, uint32_t(4)); }); });
(void)({ const Value t201713 = P14_82843; ({ const Value t201714[] = {G15_82846, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t201713, NM(168), SITE(126357), t201714, uint32_t(4)); }); });
(void)({ const Value t201715 = P14_82843; ({ const Value t201716[] = {TX(11847), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t201715, NM(166), SITE(126358), t201716, uint32_t(2)); }); });
(void)({ const Value t201717 = P14_82843; ({ const Value t201718[] = {TX(11847), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t201717, NM(201), SITE(126359), t201718, uint32_t(4)); }); });
(void)({ const Value t201719 = P14_82843; ({ const Value t201720[] = {({ const Value t201721[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3621, undefined, t201721, uint32_t(5)); }), TX(1413)}; invoke(t201719, NM(166), SITE(126360), t201720, uint32_t(2)); }); });
(void)({ const Value t201722 = P14_82843; ({ const Value t201723[] = {({ const Value t201724[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3621, undefined, t201724, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.8)}; invoke(t201722, NM(168), SITE(126361), t201723, uint32_t(4)); }); });
(void)({ const Value t201725 = P14_82843; ({ const Value t201726[] = {({ const Value t201727[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3621, undefined, t201727, uint32_t(5)); }), TX(1414)}; invoke(t201725, NM(166), SITE(126362), t201726, uint32_t(2)); }); });
(void)({ const Value t201728 = P14_82843; ({ const Value t201729[] = {({ const Value t201730[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3621, undefined, t201730, uint32_t(5)); }), Value(0.4), TX(2466), Value(0.9)}; invoke(t201728, NM(168), SITE(126363), t201729, uint32_t(4)); }); });
(void)({ const Value t201731 = P14_82843; ({ const Value t201732[] = {({ const Value t201733[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_3621, undefined, t201733, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t201731, NM(166), SITE(126364), t201732, uint32_t(2)); }); });
for (Walk t201734(listed({Value(28.6), Value(42.2)})); t201734.next();) { Value x_82856 = t201734.now();
(void)({ const Value t201735 = P14_82843; ({ const Value t201736[] = {({ const Value t201737[] = {x_82856, Value((-48.8)), Value(1.3)}; call(G.ell_3620, undefined, t201737, uint32_t(3)); }), TX(2466)}; invoke(t201735, NM(166), SITE(126365), t201736, uint32_t(2)); }); });
}
(void)({ const Value t201738[] = {P14_82843, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3626, undefined, t201738, uint32_t(5)); });
return undefined;
}
// bonnet 121560
Value w14165(const Call& c) { (void)c;     Value P14_83023 = c[0]; 
(void)({ const Value t202833 = P14_83023; ({ const Value t202834[] = {TX(11513), TX(1414)}; invoke(t202833, NM(166), SITE(126799), t202834, uint32_t(2)); }); });
Value N8_83024 = TX(12062);
(void)({ const Value t202835 = P14_83023; ({ const Value t202836[] = {N8_83024, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.5), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t202835, NM(201), SITE(126800), t202836, uint32_t(4)); }); });
(void)({ const Value t202837 = P14_83023; ({ const Value t202838[] = {TX(12063), Value(0.4), TX(2429), Value(0.55)}; invoke(t202837, NM(168), SITE(126801), t202838, uint32_t(4)); }); });
(void)({ const Value t202839 = P14_83023; ({ const Value t202840[] = {TX(12064), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1414), Value(0.9)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t202839, NM(201), SITE(126802), t202840, uint32_t(4)); }); });
(void)({ const Value t202841 = P14_83023; ({ const Value t202842[] = {TX(12065), TX(1414)}; invoke(t202841, NM(166), SITE(126803), t202842, uint32_t(2)); }); });
(void)({ const Value t202843 = P14_83023; ({ const Value t202844[] = {TX(12066), Value(1.6), TX(1414), Value(1.0)}; invoke(t202843, NM(168), SITE(126804), t202844, uint32_t(4)); }); });
(void)({ const Value t202845 = P14_83023; ({ const Value t202846[] = {TX(12067), Value(0.4), TX(2448), Value(0.6)}; invoke(t202845, NM(168), SITE(126805), t202846, uint32_t(4)); }); });
return undefined;
}
// draw 121629
Value w14169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83055 = c[0]; 
(void)({ const Value t202948 = P14_83055; ({ const Value t202949[] = {({ const Value t202950[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3620, undefined, t202950, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t202948, NM(168), SITE(126843), t202949, uint32_t(4)); }); });
(void)({ const Value t202951 = P14_83055; ({ const Value t202952[] = {({ const Value t202953[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3620, undefined, t202953, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t202951, NM(168), SITE(126844), t202952, uint32_t(4)); }); });
(void)({ const Value t202954 = P14_83055; ({ const Value t202955[] = {({ const Value t202956[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3620, undefined, t202956, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t202954, NM(168), SITE(126845), t202955, uint32_t(4)); }); });
{ double i_83056 = 0.0;
for (; (i_83056 < 52.0); (i_83056 = (i_83056 + 1.0))) {
{
double a2_83057 = (i_83056 * 0.1208);
(void)({ const Value t202958 = P14_83055; ({ const Value t202959[] = {glue({TX(1625), ({ const Value t202960 = Value((14.9 * std::cos(a2_83057))); ({ const Value t202961[] = {Value(2.0)}; invoke(t202960, NM(157), SITE(126846), t202961, uint32_t(1)); }); }), TX(25), ({ const Value t202962 = Value((14.9 * std::sin(a2_83057))); ({ const Value t202963[] = {Value(2.0)}; invoke(t202962, NM(157), SITE(126847), t202963, uint32_t(1)); }); }), TX(2426), ({ const Value t202964 = Value((15.5 * std::cos(a2_83057))); ({ const Value t202965[] = {Value(2.0)}; invoke(t202964, NM(157), SITE(126848), t202965, uint32_t(1)); }); }), TX(25), ({ const Value t202966 = Value((15.5 * std::sin(a2_83057))); ({ const Value t202967[] = {Value(2.0)}; invoke(t202966, NM(157), SITE(126849), t202967, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t202958, NM(168), SITE(126850), t202959, uint32_t(4)); }); });
}
} }
for (Walk t202968(listed({Value(4.0), Value(176.0), Value(270.0)})); t202968.next();) { Value a2_83058 = t202968.now();
{
double c2_83059 = std::cos(((num(a2_83058) * M_PI) / 180.0)); double s2_83060 = std::sin(((num(a2_83058) * M_PI) / 180.0)); Value S37_83062 = glue({TX(1625), f14170(4.0, 3.4, c2_83059, s2_83060), TX(2426), f14170(10.0, 2.3, c2_83059, s2_83060), TX(2426), f14170(15.0, 2.8, c2_83059, s2_83060), TX(2426), f14170(15.0, (-2.8), c2_83059, s2_83060), TX(2426), f14170(10.0, (-2.3), c2_83059, s2_83060), TX(2426), f14170(4.0, (-3.4), c2_83059, s2_83060), TX(2427)});
(void)({ const Value t202969 = P14_83055; ({ const Value t202970[] = {S37_83062, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t202969, NM(166), SITE(126851), t202970, uint32_t(2)); }); });
(void)({ const Value t202971 = P14_83055; ({ const Value t202972[] = {S37_83062, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t202971, NM(168), SITE(126852), t202972, uint32_t(4)); }); });
(void)({ const Value t202973 = P14_83055; ({ const Value t202974[] = {glue({TX(1625), f14170(8.0, 1.0, c2_83059, s2_83060), TX(2426), f14170(13.4, 1.3, c2_83059, s2_83060), TX(2426), f14170(13.4, (-1.3), c2_83059, s2_83060), TX(2426), f14170(8.0, (-1.0), c2_83059, s2_83060), TX(2427)}), TX(1414)}; invoke(t202973, NM(166), SITE(126853), t202974, uint32_t(2)); }); });
}
}
(void)({ const Value t202975 = P14_83055; ({ const Value t202976[] = {({ const Value t202977[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3620, undefined, t202977, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t202975, NM(166), SITE(126854), t202976, uint32_t(2)); }); });
(void)({ const Value t202978 = P14_83055; ({ const Value t202979[] = {({ const Value t202980[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3620, undefined, t202980, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t202978, NM(201), SITE(126855), t202979, uint32_t(4)); }); });
(void)({ const Value t202981 = P14_83055; ({ const Value t202982[] = {({ const Value t202983[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3620, undefined, t202983, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.9)}; invoke(t202981, NM(168), SITE(126856), t202982, uint32_t(4)); }); });
(void)({ const Value t202984 = P14_83055; ({ const Value t202985[] = {({ const Value t202986[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3621, undefined, t202986, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t202984, NM(166), SITE(126857), t202985, uint32_t(2)); }); });
(void)({ const Value t202987 = P14_83055; ({ const Value t202988[] = {({ const Value t202989[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3621, undefined, t202989, uint32_t(5)); }), Value(0.2), TX(2466), Value(0.7)}; invoke(t202987, NM(168), SITE(126858), t202988, uint32_t(4)); }); });
return undefined;
}
// front 123043
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83355 = c[0]; 
(void)({ const Value t205706 = P14_83355; ({ const Value t205707[] = {({ const Value t205708[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_3572, undefined, t205708, uint32_t(4)); }), TX(1414)}; invoke(t205706, NM(166), SITE(127794), t205707, uint32_t(2)); }); });
(void)({ const Value t205709 = P14_83355; ({ const Value t205710[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t205709, NM(518), SITE(127795), t205710, uint32_t(3)); }); });
(void)({ const Value t205711[] = {P14_83355, ({ const Value t205712[] = {G.E54f_3710}; call(G.half2_3567, undefined, t205712, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3574, undefined, t205711, uint32_t(6)); });
Value T4_83356 = ({ const Value t205713[] = {TX(12598)}; call(G.half2_3567, undefined, t205713, uint32_t(1)); });
(void)({ const Value t205714 = P14_83355; ({ const Value t205715[] = {T4_83356, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t205714, NM(166), SITE(127796), t205715, uint32_t(2)); }); });
(void)({ const Value t205716 = P14_83355; ({ const Value t205717[] = {T4_83356, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t205716, NM(201), SITE(127797), t205717, uint32_t(4)); }); });
(void)({ const Value t205718[] = {P14_83355, ({ const Value t205719[] = {TX(12599)}; call(G.half2_3567, undefined, t205719, uint32_t(1)); }), ({ const Value t205720[] = {TX(12600)}; call(G.half2_3567, undefined, t205720, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3576, undefined, t205718, uint32_t(5)); });
(void)({ const Value t205721 = P14_83355; ({ const Value t205722[] = {({ const Value t205723[] = {TX(12601)}; call(G.shut_3569, undefined, t205723, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t205721, NM(76), SITE(127798), t205722, uint32_t(3)); }); });
(void)({ const Value t205724 = P14_83355; ({ const Value t205725[] = {({ const Value t205726[] = {TX(12602)}; call(G.shut_3569, undefined, t205726, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t205724, NM(76), SITE(127799), t205725, uint32_t(3)); }); });
(void)({ const Value t205727 = P14_83355; ({ const Value t205728[] = {({ const Value t205729[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_3572, undefined, t205729, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t205727, NM(166), SITE(127800), t205728, uint32_t(3)); }); });
(void)({ const Value t205730 = P14_83355; ({ const Value t205731[] = {({ const Value t205732[] = {TX(12603)}; call(G.run4_3570, undefined, t205732, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t205730, NM(168), SITE(127801), t205731, uint32_t(4)); }); });
(void)({ const Value t205733 = P14_83355; ({ const Value t205734[] = {({ const Value t205735[] = {TX(12604)}; call(G.run4_3570, undefined, t205735, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t205733, NM(168), SITE(127802), t205734, uint32_t(4)); }); });
(void)({ const Value t205736 = P14_83355; ({ const Value t205737[] = {({ const Value t205738[] = {TX(12605)}; call(G.half2_3567, undefined, t205738, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.36), TX(1345), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t205736, NM(201), SITE(127803), t205737, uint32_t(4)); }); });
(void)({ const Value t205739 = P14_83355; ({ const Value t205740[] = {({ const Value t205741[] = {TX(12606)}; call(G.shut_3569, undefined, t205741, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t205739, NM(1754), SITE(127804), t205740, uint32_t(4)); }); });
(void)({ const Value t205742 = P14_83355; ({ const Value t205743[] = {({ const Value t205744[] = {TX(12607)}; call(G.arch2_3568, undefined, t205744, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t205742, NM(168), SITE(127805), t205743, uint32_t(4)); }); });
(void)({ const Value t205745 = P14_83355; ({ const Value t205746[] = {({ const Value t205747[] = {TX(12608)}; call(G.run4_3570, undefined, t205747, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t205745, NM(1753), SITE(127806), t205746, uint32_t(4)); }); });
Value lid6_83357 = ({ const Value t205748[] = {TX(12609)}; call(G.shut_3569, undefined, t205748, uint32_t(1)); });
if (truthy(({ const Value t205749[] = {P14_83355}; call(G.LIT4_3582, undefined, t205749, uint32_t(1)); }))) {
{
(void)({ const Value t205750 = P14_83355; ({ const Value t205751[] = {({ const Value t205752[] = {TX(12610)}; call(G.shut_3569, undefined, t205752, uint32_t(1)); }), TX(1414)}; invoke(t205750, NM(76), SITE(127807), t205751, uint32_t(2)); }); });
(void)({ const Value t205753 = P14_83355; ({ const Value t205754[] = {({ const Value t205755[] = {TX(12611)}; call(G.shut_3569, undefined, t205755, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1345)})})}; invoke(t205753, NM(1754), SITE(127808), t205754, uint32_t(4)); }); });
for (Walk t205756(listed({Value(49.6), Value(63.0)})); t205756.next();) { Value x_83360 = t205756.now();
{
(void)({ const Value t205757 = P14_83355; ({ const Value t205758[] = {({ const Value t205759[] = {x_83360, Value(62.6), Value(5.8)}; call(G.ov2_3571, undefined, t205759, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t205757, NM(76), SITE(127809), t205758, uint32_t(2)); }); });
(void)({ const Value t205760 = P14_83355; ({ const Value t205761[] = {TX(173), ({ const Value t205762[] = {x_83360, Value(62.6), Value(4.9)}; call(G.ov2_3571, undefined, t205762, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t205760, NM(225), SITE(127810), t205761, uint32_t(3)); }); });
}
}
(void)({ const Value t205763 = P14_83355; ({ const Value t205764[] = {({ const Value t205765[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_3572, undefined, t205765, uint32_t(5)); }), Value(0.5), TX(2448), Value(0.6)}; invoke(t205763, NM(1753), SITE(127811), t205764, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t205766 = P14_83355; ({ const Value t205767[] = {lid6_83357, Value(0.45), TX(2429), Value(0.8)}; invoke(t205766, NM(1753), SITE(127812), t205767, uint32_t(4)); }); });
(void)({ const Value t205768 = P14_83355; ({ const Value t205769[] = {lid6_83357, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t205768, NM(1754), SITE(127813), t205769, uint32_t(4)); }); });
(void)({ Value t205771; t205771 = ({ const Value t205772 = get(get(P14_83355, NM(94), SITE(127814)), NM(456), SITE(127815)); if (t205772.none()) goto L205770; ({ const Value t205773[] = {made(SHAPE(1928), {TX(173), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t205772, NM(5), SITE(127816), t205773, uint32_t(1)); }); }); L205770: t205771; });
}
}
(void)({ const Value t205774 = P14_83355; ({ const Value t205775[] = {({ const Value t205776[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3571, undefined, t205776, uint32_t(4)); }), TX(1414)}; invoke(t205774, NM(76), SITE(127817), t205775, uint32_t(2)); }); });
Value L2_83358 = ({ const Value t205777[] = {TX(12612)}; call(G.shut_3569, undefined, t205777, uint32_t(1)); });
(void)({ const Value t205778 = P14_83355; ({ const Value t205779[] = {L2_83358, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t205778, NM(76), SITE(127818), t205779, uint32_t(2)); }); });
(void)({ const Value t205780 = P14_83355; ({ const Value t205781[] = {TX(8301), ({ const Value t205782[] = {TX(12613)}; call(G.shut_3569, undefined, t205782, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t205780, NM(225), SITE(127819), t205781, uint32_t(3)); }); });
(void)({ const Value t205783 = P14_83355; ({ const Value t205784[] = {TX(1838), ({ const Value t205785[] = {TX(12614)}; call(G.shut_3569, undefined, t205785, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t205783, NM(225), SITE(127820), t205784, uint32_t(3)); }); });
{ double x_83361 = 45.0;
for (; (x_83361 < 74.0); (void)(x_83361 = (x_83361 + 3.0))) {
(void)({ const Value t205787 = P14_83355; ({ const Value t205788[] = {glue({TX(1625), Value(x_83361), TX(12615)}), Value(0.22), TX(2448), Value(0.55)}; invoke(t205787, NM(1753), SITE(127821), t205788, uint32_t(4)); }); });
} }
(void)({ const Value t205789 = P14_83355; ({ const Value t205790[] = {L2_83358, Value(0.4), TX(2429), Value(0.85)}; invoke(t205789, NM(1753), SITE(127822), t205790, uint32_t(4)); }); });
(void)({ const Value t205791 = P14_83355; ({ const Value t205792[] = {({ const Value t205793[] = {TX(12616)}; call(G.half2_3567, undefined, t205793, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t205791, NM(201), SITE(127823), t205792, uint32_t(4)); }); });
(void)({ const Value t205794 = P14_83355; ({ const Value t205795[] = {({ const Value t205796[] = {TX(12617)}; call(G.arch2_3568, undefined, t205796, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.55)}; invoke(t205794, NM(168), SITE(127824), t205795, uint32_t(4)); }); });
(void)({ const Value t205797 = P14_83355; ({ const Value t205798[] = {({ const Value t205799[] = {TX(12618)}; call(G.half2_3567, undefined, t205799, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1406), Value(0.55)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t205797, NM(201), SITE(127825), t205798, uint32_t(4)); }); });
(void)({ const Value t205800 = P14_83355; ({ const Value t205801[] = {({ const Value t205802[] = {TX(12619)}; call(G.half2_3567, undefined, t205802, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t205800, NM(166), SITE(127826), t205801, uint32_t(2)); }); });
for (Walk t205803(listed({Value(26.6), Value(31.0)})); t205803.next();) { Value y_83362 = t205803.now();
(void)({ const Value t205804 = P14_83355; ({ const Value t205805[] = {glue({TX(11170), y_83362, TX(12620)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t205804, NM(168), SITE(127827), t205805, uint32_t(4)); }); });
}
(void)({ const Value t205806 = P14_83355; ({ const Value t205807[] = {({ const Value t205808[] = {TX(12619)}; call(G.half2_3567, undefined, t205808, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t205806, NM(168), SITE(127828), t205807, uint32_t(4)); }); });
(void)({ const Value t205809 = P14_83355; ({ const Value t205810[] = {({ const Value t205811[] = {TX(12621)}; call(G.shut_3569, undefined, t205811, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t205809, NM(76), SITE(127829), t205810, uint32_t(2)); }); });
(void)({ const Value t205812 = P14_83355; ({ const Value t205813[] = {({ const Value t205814[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3572, undefined, t205814, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t205812, NM(76), SITE(127830), t205813, uint32_t(2)); }); });
{ double x_83363 = 46.0;
for (; (x_83363 < 58.0); (void)(x_83363 = (x_83363 + 2.6))) {
(void)({ const Value t205816 = P14_83355; ({ const Value t205817[] = {glue({TX(1625), Value(x_83363), TX(12622)}), Value(0.22), TX(2448), Value(0.6)}; invoke(t205816, NM(1753), SITE(127831), t205817, uint32_t(4)); }); });
} }
(void)({ const Value t205818 = P14_83355; ({ const Value t205819[] = {({ const Value t205820[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3572, undefined, t205820, uint32_t(5)); }), Value(0.5), TX(2448), Value(0.7)}; invoke(t205818, NM(1753), SITE(127832), t205819, uint32_t(4)); }); });
Value lip_83359 = ({ const Value t205821[] = {TX(12623)}; call(G.half2_3567, undefined, t205821, uint32_t(1)); });
(void)({ const Value t205822 = P14_83355; ({ const Value t205823[] = {lip_83359, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t205822, NM(166), SITE(127833), t205823, uint32_t(2)); }); });
(void)({ const Value t205824 = P14_83355; ({ const Value t205825[] = {lip_83359, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t205824, NM(201), SITE(127834), t205825, uint32_t(4)); }); });
(void)({ const Value t205826 = P14_83355; ({ const Value t205827[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t205826, NM(547), SITE(127835), t205827, uint32_t(4)); }); });
(void)({ const Value t205828 = P14_83355; ({ const Value t205829[] = {({ const Value t205830[] = {TX(12624)}; call(G.run4_3570, undefined, t205830, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t205828, NM(1753), SITE(127836), t205829, uint32_t(4)); }); });
return undefined;
}
// raise 123821
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83596 = c[0]; Value d_83597 = c[1]; Value y02_83598 = c[2]; Value y12_83599 = c[3]; Value t207128 = c[4]; if (t207128.undef()) t207128 = Value(0.1); Value a2_83600 = t207128; 
if (truthy(get(get(P14_83596, NM(94), SITE(128310)), NM(361), SITE(128311)))) {
{
if (equal(({ Value t207130; t207130 = ({ const Value t207131 = G.lane2_3741; if (t207131.none()) goto L207129; get(t207131, NM(766), SITE(128312)); }); L207129: t207130; }), d_83597)) {
(void)({ const Value t207132[] = {P14_83596, get(G.lane2_3741, NM(304), SITE(128313)), get(G.lane2_3741, NM(610), SITE(128314)), get(G.lane2_3741, NM(611), SITE(128315)), get(G.lane2_3741, NM(612), SITE(128316)), Value((0.4 + (num(a2_83600) * 14.0))), Value(17.0), made(SHAPE(1959), {get(G.lane2_3741, NM(1748), SITE(128317))})}; call(G.swell_3729, undefined, t207132, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t207133 = P14_83596; ({ const Value t207134[] = {d_83597, y02_83598, y12_83599, (truthy(({ const Value t207135[] = {P14_83596}; call(G.pale_3733, undefined, t207135, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1557), Value((num(a2_83600) * 2.4))}), listed({Value(1.0), TX(1557), a2_83600})}) : listed({listed({Value(0.0), TX(1557), a2_83600}), listed({Value(1.0), TX(1557), Value((num(a2_83600) * 0.5))})}))}; invoke(t207133, NM(201), SITE(128318), t207134, uint32_t(4)); }); });
return undefined;
}
// blown 124535
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84161 = c[0]; const Value t208349 = c[1]; needObject(t208349); Value top2_84162 = get(t208349, NM(38), SITE(128593)); Value tail3_84163 = c[2]; 
(void)({ top2_84162; undefined; });
double y_84164 = 38.0;
(void)f14371((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(12866), s2_84161, y_84164);
(void)f14371((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(139), s2_84161, y_84164);
for (Walk t208350(listed({Value((-1.0)), Value(1.0)})); t208350.next();) { Value d_84179 = t208350.now();
{
double C4_84180 = std::cos((M_PI / 4.0));
(void)({ const Value t208351 = s2_84161; ({ const Value t208352[] = {listed({f14373((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_84179, C4_84180, y_84164), f14373((-9.0), 9.0, (-12.0), 7.0, 0.28, d_84179, C4_84180, y_84164)}), TX(2447)}; invoke(t208351, NM(3054), SITE(128594), t208352, uint32_t(2)); }); });
(void)({ const Value t208353 = s2_84161; ({ const Value t208354[] = {listed({f14373((-7.0), 7.0, 7.0, 14.0, (-0.31), d_84179, C4_84180, y_84164), f14373((-7.0), 7.0, 7.0, 14.0, 0.26, d_84179, C4_84180, y_84164)}), TX(2466)}; invoke(t208353, NM(3054), SITE(128595), t208354, uint32_t(2)); }); });
{ double q3_84191 = 0.0;
for (; (q3_84191 < 4.0); (q3_84191 = (q3_84191 + 1.0))) {
{
double u_84192 = ((-0.24) + (q3_84191 * 0.13));
(void)({ const Value t208356 = s2_84161; ({ const Value t208357[] = {listed({listed({Value((num(d_84179) * 30.0)), Value((y_84164 + 30.0)), Value(f14370(Value(u_84192)))}), listed({Value((num(d_84179) * 40.0)), Value((y_84164 + 24.0)), Value(f14370(Value((u_84192 + 0.03))))}), listed({Value((num(d_84179) * 48.0)), Value((y_84164 + 28.0)), Value(f14370(Value((u_84192 + 0.08))))}), listed({Value((num(d_84179) * 53.0)), Value((y_84164 + 46.0)), Value(f14370(Value((u_84192 + 0.13))))})}), Value(2.5), TX(2466), made(SHAPE(1975), {TX(1406)})}; invoke(t208356, NM(692), SITE(128596), t208357, uint32_t(4)); }); });
}
} }
}
}
(void)f14371((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(139), s2_84161, y_84164);
(void)f14371((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2466), s2_84161, y_84164);
{ double e_84193 = 0.0;
for (; (e_84193 < 8.0); (e_84193 = (e_84193 + 1.0))) {
for (Walk t208359(listed({Value((-1.0)), Value(1.0)})); t208359.next();) { Value d_84194 = t208359.now();
(void)({ double t208360 = ((num(d_84194) * 15.6) - 0.7); double t208361 = ((num(d_84194) * 15.6) + 0.7); double t208362 = ((-0.27) + (e_84193 * 0.062)); f14371(t208360, t208361, 52.0, 68.0, t208362, ((-0.25) + (e_84193 * 0.062)), TX(12866), s2_84161, y_84164); });
}
} }
(void)f14371((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(12866), s2_84161, y_84164);
(void)({ const Value t208363 = s2_84161; ({ const Value t208364[] = {({ const Value t208365 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t208366[] = {Value(function(w14374, "", 1, {Value(y_84164)}, 2))}; invoke(t208365, NM(41), SITE(128597), t208366, uint32_t(1)); }); }), TX(22)}; invoke(t208363, NM(3054), SITE(128598), t208364, uint32_t(2)); }); });
for (Walk t208367(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t208367.next();) { Value x_84196 = t208367.now();
(void)({ const Value t208368 = s2_84161; ({ const Value t208369[] = {listed({listed({x_84196, Value((y_84164 + 85.0)), Value(f14370(Value(0.19)))}), listed({x_84196, Value((y_84164 + 85.0)), Value(f14370(Value(0.215)))})}), Value(3.6), TX(1406), made(SHAPE(916), {Value(10.0)})}; invoke(t208368, NM(692), SITE(128599), t208369, uint32_t(4)); }); });
}
for (Walk t208370(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t208370.next();) { const Value t208371 = listOf(t208370.now()); Value h4_84197 = element(t208371, 0.0); Value r_84198 = element(t208371, 1.0);
(void)({ const Value t208372 = s2_84161; ({ const Value t208373[] = {listed({listed({Value(0.0), add(Value(y_84164), h4_84197), Value(f14370(Value(0.3)))}), listed({Value(0.0), add(Value(y_84164), h4_84197), Value(f14370(Value(0.42)))})}), r_84198, TX(2466), made(SHAPE(916), {Value(14.0)})}; invoke(t208372, NM(692), SITE(128600), t208373, uint32_t(4)); }); });
}
for (Walk t208374(listed({Value((-1.0)), Value(1.0)})); t208374.next();) { Value d_84199 = t208374.now();
(void)({ const Value t208375 = s2_84161; ({ const Value t208376[] = {Value(((num(d_84199) * 6.8) - 0.6)), Value(((num(d_84199) * 6.8) + 0.6)), Value((y_84164 + 17.0)), Value((y_84164 + 60.0)), Value(f14370(Value(0.41))), Value(f14370(Value(0.345))), TX(1414)}; invoke(t208375, NM(212), SITE(128601), t208376, uint32_t(7)); }); });
}
(void)({ const Value t208377 = s2_84161; ({ const Value t208378[] = {listed({listed({Value((-14.0)), Value((y_84164 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_84164 + 22.0)), Value(f14370(Value((-0.36))))})}), Value(9.0), TX(139), made(SHAPE(916), {Value(10.0)})}; invoke(t208377, NM(692), SITE(128602), t208378, uint32_t(4)); }); });
Value a2_84167 = listed({Value(2.0), Value(118.0)}); Value b_84168 = listed({Value((-50.0)), Value(152.0)}); Value N8_84169 = ({ const Value t208379[] = {listed({Value(0.0), Value(({ Value t208380 = element(a2_84167, 0.0); (num(t208380) - num(element(b_84168, 0.0))); })), Value(({ Value t208381 = element(b_84168, 1.0); (num(t208381) - num(element(a2_84167, 1.0))); }))})}; call(G.unit_3754, undefined, t208379, uint32_t(1)); });
(void)({ const Value t208382 = s2_84161; ({ const Value t208383[] = {listed({listed({f14375((-50.0), a2_84167, 0.0, N8_84169), f14375(50.0, a2_84167, 0.0, N8_84169), f14375(50.0, a2_84167, 3.4, N8_84169), f14375((-50.0), a2_84167, 3.4, N8_84169)}), listed({f14375((-47.0), b_84168, 0.0, N8_84169), f14375(47.0, b_84168, 0.0, N8_84169), f14375(47.0, b_84168, 3.4, N8_84169), f14375((-47.0), b_84168, 3.4, N8_84169)})}), TX(1436)}; invoke(t208382, NM(3054), SITE(128603), t208383, uint32_t(2)); }); });
return undefined;
}
// hex8 124622
Value w14378(const Call& c) { (void)c;     Value s2_84206 = c[0]; 
Value q2_84207 = ({ const Value t208394 = regex(TX(12868), "i"); ({ const Value t208395[] = {({ const Value t208396 = s2_84206; truthy(t208396) ? t208396 : TX(26); })}; invoke(t208394, NM(3056), SITE(128605), t208395, uint32_t(1)); }); });
return (truthy(q2_84207) ? ({ const Value t208397 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t208398[] = {Value(function(w14379, "", 1, {q2_84207}, 2))}; invoke(t208397, NM(41), SITE(128606), t208398, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// constructor 125238
Value w14445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84385 = c[0]; 
(void)({ const Value t209035 = gl_84385; set(self, NM(286), t209035, SITE(129305)); t209035; });
(void)({ const Value t209036 = construct(global(NM(375), SITE(129306)), nullptr, uint32_t(0)); set(self, NM(529), t209036, SITE(129307)); t209036; });
(void)({ const Value t209037 = Value(array()); set(self, NM(450), t209037, SITE(129308)); t209037; });
(void)({ const Value t209042 = ({ const Value t209040 = ({ const Value t209038 = global(NM(31), SITE(129309)); ({ const Value t209039[] = {TX(310)}; invoke(t209038, NM(604), SITE(129310), t209039, uint32_t(1)); }); }); ({ const Value t209041[] = {TX(311)}; invoke(t209040, NM(605), SITE(129311), t209041, uint32_t(1)); }); }); set(self, NM(110), t209042, SITE(129312)); t209042; });
(void)({ const Value t209044 = ({ const Value t209043[] = {Value(30.0)}; construct(global(NM(490), SITE(129313)), t209043, uint32_t(1)); }); set(self, NM(766), t209044, SITE(129314)); t209044; });
(void)({ const double t209045 = 0.0; set(self, NM(97), Value(t209045), SITE(129315)); t209045; });
return self;
}
// v 127601
Value w14665(const Call& c) { (void)c;     Value t_85833 = c[0]; 
return ({ const Value t212936 = get(t_85833, NM(2471), SITE(132753)); !t212936.none() ? t212936 : Value(20.0); });
}
// on 127892
Value w14700(const Call& c) { Globals& G = *now_; (void)c;     Value p_86000 = c[0]; Value v_86001 = c[1]; Value t_86002 = c[2]; 
Value I2_86003 = TX(12974); double n3_86005 = 38.0;
{ double i_86007 = 0.0;
for (; (i_86007 < n3_86005); (i_86007 = (i_86007 + 1.0))) {
(void)({ const Value t213166[] = {p_86000, Value(0.0), Value(4.2), Value((({ double t213168 = (i_86007 / n3_86005); (t213168 >= ({ Value t213167 = get(v_86001, NM(1079), SITE(132938)); (num(t213167) / num(get(v_86001, NM(260), SITE(132939)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f14701((i_86007 / n3_86005)), Value(0.012)), Value((num(f14701(((i_86007 + 1.0) / n3_86005))) - 0.012)), (({ double t213170 = (i_86007 / n3_86005); (t213170 < ({ Value t213169 = get(v_86001, NM(28), SITE(132940)); (num(t213169) / num(get(v_86001, NM(260), SITE(132941)))); })); }) ? I2_86003 : TX(12975))}; call(G.wedge_3890, undefined, t213166, uint32_t(8)); });
} }
{ double i_86008 = 0.0;
for (; ({ double t213172 = i_86008; (t213172 <= (num(get(v_86001, NM(260), SITE(132942))) / 1000.0)); }); (void)(i_86008 = (i_86008 + 2.0))) {
{
Value g_86009 = f14701(({ double t213173 = (i_86008 * 1000.0); (t213173 / num(get(v_86001, NM(260), SITE(132943)))); }));
(void)({ const Value t213174 = p_86000; ({ const Value t213175[] = {Value(i_86008), Value((std::cos(num(g_86009)) * 5.9)), Value((3.8 + (std::sin(num(g_86009)) * 5.7))), Value(1.1), I2_86003}; invoke(t213174, NM(2415), SITE(132944), t213175, uint32_t(5)); }); });
}
} }
(void)({ const Value t213176 = p_86000; ({ const Value t213177[] = {get(v_86001, NM(879), SITE(132945)), Value(0.0), Value(1.4), Value(2.4), I2_86003, Value(0.0), made(SHAPE(1134), {Value(0.06)})}; invoke(t213176, NM(2472), SITE(132946), t213177, uint32_t(7)); }); });
(void)({ const Value t213178 = p_86000; ({ const Value t213179[] = {get(G.U_107, NM(97), SITE(132947)), Value(0.0), Value(3.6), Value(1.05), I2_86003}; invoke(t213178, NM(3092), SITE(132948), t213179, uint32_t(5)); }); });
(void)({ const Value t213180 = p_86000; ({ const Value t213181[] = {TX(12941), Value((-8.8)), Value((-4.6)), Value(1.5), I2_86003}; invoke(t213180, NM(1481), SITE(132949), t213181, uint32_t(5)); }); });
(void)({ const Value t213182 = p_86000; ({ const Value t213183[] = {Value(Jround(num(get(v_86001, NM(1450), SITE(132950))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_86003, Value(0.0)}; invoke(t213182, NM(2472), SITE(132951), t213183, uint32_t(6)); }); });
(void)({ const Value t213184 = p_86000; ({ const Value t213185[] = {TX(12942), Value(6.0), Value((-4.6)), Value(1.5), I2_86003}; invoke(t213184, NM(1481), SITE(132952), t213185, uint32_t(5)); }); });
(void)({ const Value t213186 = p_86000; ({ const Value t213187[] = {Value(Jround(num(get(v_86001, NM(2212), SITE(132953))))), Value(8.6), Value((-4.6)), Value(1.3), I2_86003, Value(0.0)}; invoke(t213186, NM(2472), SITE(132954), t213187, uint32_t(6)); }); });
return undefined;
}
// reach4 128100
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value i_86061 = c[0]; 
Value l_86062 = ({ const Value t213287 = ({ const Value t213286[] = {i_86061}; call(G.norm2_3894, undefined, t213286, uint32_t(1)); }); ({ const Value t213288[] = {Value(function(w14718, "", 1, {}, 2))}; invoke(t213287, NM(4), SITE(133033), t213288, uint32_t(1)); }); });
return (truthy(lengthOf(l_86062, SITE(133040))) ? listed({({ const Value t213289 = global(NM(39), SITE(133034)); ({ Arr* t213290 = array(1); spread(t213290, ({ const Value t213291 = l_86062; ({ const Value t213292[] = {Value(function(w14720, "", 1, {}, 2))}; invoke(t213291, NM(41), SITE(133035), t213292, uint32_t(1)); }); })); const Value t213290r = invoke(t213289, NM(259), SITE(133036), t213290->a, uint32_t(t213290->n)); keep(t213290); t213290r; }); }), ({ const Value t213293 = global(NM(39), SITE(133037)); ({ Arr* t213294 = array(1); spread(t213294, ({ const Value t213295 = l_86062; ({ const Value t213296[] = {Value(function(w14721, "", 1, {}, 2))}; invoke(t213295, NM(41), SITE(133038), t213296, uint32_t(1)); }); })); const Value t213294r = invoke(t213293, NM(260), SITE(133039), t213294->a, uint32_t(t213294->n)); keep(t213294); t213294r; }); })}) : null);
}
// function 128427
Value w14756(const Call& c) { (void)c;     const Value t213825 = listOf(c[0]); Value v_86308 = element(t213825, 0.0); Value i_86309 = c[1]; Value a2_86310 = c[2]; 
return Value(equal(({ const Value t213826 = a2_86310; ({ const Value t213827[] = {Value(function(w14757, "", 1, {v_86308}, 2))}; invoke(t213826, NM(480), SITE(133542), t213827, uint32_t(1)); }); }), i_86309));
}
// door 129073
Value w14833(const Call& c) { (void)c;     Value D9_86692 = c[0]; 
(void)({ const Value t214812 = D9_86692; ({ const Value t214813[] = {TX(13063), Value(0.5), TX(1414), Value(0.7)}; invoke(t214812, NM(168), SITE(134207), t214813, uint32_t(4)); }); });
(void)({ const Value t214814 = D9_86692; ({ const Value t214815[] = {TX(13064), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t214814, NM(166), SITE(134208), t214815, uint32_t(2)); }); });
(void)({ const Value t214816 = D9_86692; ({ const Value t214817[] = {TX(13064), Value(0.4), TX(1414), Value(0.7)}; invoke(t214816, NM(313), SITE(134209), t214817, uint32_t(4)); }); });
(void)({ const Value t214818 = D9_86692; ({ const Value t214819[] = {({ const Value t214820 = D9_86692; ({ const Value t214821[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t214820, NM(212), SITE(134210), t214821, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t214818, NM(166), SITE(134211), t214819, uint32_t(2)); }); });
(void)({ const Value t214822 = D9_86692; ({ const Value t214823[] = {TX(13065), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t214822, NM(201), SITE(134212), t214823, uint32_t(3)); }); });
(void)({ const Value t214824 = D9_86692; ({ const Value t214825[] = {TX(13066), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t214824, NM(166), SITE(134213), t214825, uint32_t(4)); }); });
(void)({ const Value t214826 = D9_86692; ({ const Value t214827[] = {TX(13067), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t214826, NM(168), SITE(134214), t214827, uint32_t(5)); }); });
(void)({ const Value t214828 = D9_86692; ({ const Value t214829[] = {({ const Value t214830 = D9_86692; ({ const Value t214831[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t214830, NM(40), SITE(134215), t214831, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214828, NM(166), SITE(134216), t214829, uint32_t(2)); }); });
(void)({ const Value t214832 = D9_86692; ({ const Value t214833[] = {({ const Value t214834 = D9_86692; ({ const Value t214835[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t214834, NM(40), SITE(134217), t214835, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.35)}; invoke(t214832, NM(313), SITE(134218), t214833, uint32_t(4)); }); });
return undefined;
}
// function 130182
Value w14900(const Call& c) { (void)c;   Box* u_86910 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t216205 = listOf(c[0]); Value a2_86911 = element(t216205, 0.0); Value b_86912 = element(t216205, 1.0); 
return listed({add(u_86910->v, a2_86911), add(Value(((-28.0) - ((num(u_86910->v) - 46.0) * 0.12))), b_86912)});
}
// function 130715
Value w14956(const Call& c) { (void)c;   const Value x_87123 = c.fn->held_()[0];  Value a2_87149 = c[0]; Value b_87150 = c[1]; Value r_87151 = c[2]; Value s2_87152 = c[3]; 
if (less(r_87151, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t216930 = x_87123; ({ const Value t216931[] = {add(a2_87149, Value((num(r_87151) * std::cos((-2.9))))), add(b_87150, Value((num(s2_87152) * std::sin((-2.9)))))}; invoke(t216930, NM(148), SITE(135499), t216931, uint32_t(2)); }); });
(void)({ const Value t216932 = x_87123; ({ const Value t216933[] = {a2_87149, b_87150, r_87151, s2_87152, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t216932, NM(142), SITE(135500), t216933, uint32_t(7)); }); });
return undefined;
}
// draw 131015
Value w14976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87197 = c[0]; Value px3_87198 = c[1]; Value py2_87199 = c[2]; Value k_87200 = c[3]; Value span6_87201 = c[4]; Value t217005 = c[5]; if (t217005.undef()) t217005 = null; Value from3_87202 = t217005; 
if ((((!G.DOM10_3967 || !truthy(lengthOf(get(self, NM(168), SITE(135554)), SITE(135555)))) || less(get(self, NM(1256), SITE(135556)), Value(0.05), 0)) || less(k_87200, Value(9.0), 0))) {
return undefined;
}
double calm2_87203 = (1.0 - num(({ const Value t217006[] = {get(self, NM(245), SITE(135557)), Value(3.0), Value(9.0)}; call(G.ease8_3969, undefined, t217006, uint32_t(3)); })));
if ((calm2_87203 <= 0.02)) {
return undefined;
}
Value M7_87204 = ({ const Value t217007 = x_87197; invoke(t217007, NM(1310), SITE(135558), nullptr, uint32_t(0)); }); Value D9_87205 = get(M7_87204, NM(75), SITE(135559)); Value cv_87206 = get(x_87197, NM(1476), SITE(135560));
if ((!less(D9_87205, Value(0.0), 1) || (std::fabs(num(get(M7_87204, NM(76), SITE(135561)))) > 0.01))) {
return undefined;
}
double L2_87207 = (num(add(span6_87201, Value(0.75))) * num(k_87200)); double T4_87208 = (1.5 * num(k_87200)); double X02_87209 = Jmax(0.0, std::floor(num(({ double t217008 = ((num(px3_87198) - L2_87207) * num(D9_87205)); add(Value(t217008), get(M7_87204, NM(599), SITE(135562))); })))); double Y02_87210 = Jmax(0.0, std::floor(num(({ double t217009 = ((num(py2_87199) - T4_87208) * num(D9_87205)); add(Value(t217009), get(M7_87204, NM(166), SITE(135563))); })))); double W8_87211 = (({ Value t217011 = get(cv_87206, NM(51), SITE(135564)); Jmin(num(t217011), std::ceil(num(({ double t217010 = (num(add(px3_87198, Value(L2_87207))) * num(D9_87205)); add(Value(t217010), get(M7_87204, NM(599), SITE(135565))); })))); }) - X02_87209); double H6_87212 = (({ Value t217013 = get(cv_87206, NM(344), SITE(135566)); Jmin(num(t217013), std::ceil(num(({ double t217012 = (num(py2_87199) * num(D9_87205)); add(Value(t217012), get(M7_87204, NM(166), SITE(135567))); })))); }) - Y02_87210);
if (((W8_87211 < 8.0) || (H6_87212 < 8.0))) {
return undefined;
}
if (equal(get(x_87197, NM(286), SITE(135568)), Value(true))) {
return ({ const Value t217014 = self; ({ const Value t217015[] = {x_87197, from3_87202, made(SHAPE(2051), {px3_87198, py2_87199, k_87200, span6_87201, D9_87205, Value(X02_87209), Value(Y02_87210), Value(W8_87211), Value(H6_87212), Value(calm2_87203), get(M7_87204, NM(599), SITE(135569)), get(M7_87204, NM(166), SITE(135570))})}; invoke(t217014, NM(2310), SITE(135571), t217015, uint32_t(3)); }); });
}
if (truthy(get(x_87197, NM(768), SITE(135572)))) {
return undefined;
}
double ox_87213 = X02_87209; double oy_87214 = Y02_87210; Value src_87215 = from3_87202;
if (!truthy(src_87215)) {
{
(void)(ox_87213 = (oy_87214 = 0.0));
(void)(src_87215 = (G.shot_3973 = ({ const Value t217016[] = {G.shot_3973, Value(W8_87211), Value(H6_87212)}; call(G.paper_3975, undefined, t217016, uint32_t(3)); })));
Value g_87216 = ({ const Value t217017 = G.shot_3973; ({ const Value t217018[] = {TX(311)}; invoke(t217017, NM(605), SITE(135573), t217018, uint32_t(1)); }); });
(void)({ const Value t217019 = TX(2379); set(g_87216, NM(281), t217019, SITE(135574)); t217019; });
(void)({ const Value t217020 = g_87216; ({ const Value t217021[] = {cv_87206, Value(X02_87209), Value(Y02_87210), Value(W8_87211), Value(H6_87212), Value(0.0), Value(0.0), Value(W8_87211), Value(H6_87212)}; invoke(t217020, NM(164), SITE(135575), t217021, uint32_t(9)); }); });
}
}
for (Walk t217022(get(self, NM(168), SITE(135576))); t217022.next();) { Value q2_87217 = t217022.now();
{
double u_87218 = ({ Value t217023 = get(q2_87217, NM(1117), SITE(135577)); (num(t217023) / num(get(q2_87217, NM(852), SITE(135578)))); }); double a2_87219 = (({ double t217024 = (std::sin((M_PI * Jmin(1.0, (((u_87218 * 1.6) > 1.0) ? (0.5 + ((u_87218 - 0.625) / 0.75)) : (u_87218 * 0.8))))) * num(get(q2_87217, NM(1378), SITE(135579)))); (t217024 * num(get(self, NM(1256), SITE(135580)))); }) * calm2_87203); double up6_87220 = ({ Value t217025 = get(q2_87217, NM(1117), SITE(135581)); (num(t217025) * num(get(q2_87217, NM(360), SITE(135582)))); }); double tall_87221 = (Jmin(num(get(q2_87217, NM(981), SITE(135583))), (0.12 + (up6_87220 * 1.25))) * num(k_87200));
if (((a2_87219 < 0.03) || (tall_87221 < 5.0))) {
continue;
}
double lean5_87222 = ((-(0.05 + (0.09 * num(get(self, NM(245), SITE(135584)))))) * num(k_87200)); Value base9_87223 = add(px3_87198, Value(((num(get(q2_87217, NM(6), SITE(135585))) * num(span6_87201)) * num(k_87200))));
double w_87224 = std::ceil((((num(get(q2_87217, NM(271), SITE(135586))) * 3.4) * num(k_87200)) * num(D9_87205))); double h4_87225 = std::ceil((tall_87221 * num(D9_87205))); double x02_87226 = Jround(((num(({ double t217026 = (num(base9_87223) * num(D9_87205)); add(Value(t217026), get(M7_87204, NM(599), SITE(135587))); })) - X02_87209) - (w_87224 / 2.0))); double y02_87227 = Jround(((num(({ double t217027 = (num(py2_87199) * num(D9_87205)); add(Value(t217027), get(M7_87204, NM(166), SITE(135588))); })) - Y02_87210) - h4_87225)); double sl_87228 = Jmax(1.0, Jround(num(D9_87205)));
(void)(G.cell_3974 = ({ const Value t217028[] = {G.cell_3974, Value(w_87224), Value(h4_87225)}; call(G.paper_3975, undefined, t217028, uint32_t(3)); }));
Value c2_87229 = ({ const Value t217029 = G.cell_3974; ({ const Value t217030[] = {TX(311)}; invoke(t217029, NM(605), SITE(135589), t217030, uint32_t(1)); }); });
(void)({ const Value t217031 = TX(99); set(c2_87229, NM(281), t217031, SITE(135590)); t217031; });
(void)({ const Value t217032 = c2_87229; ({ const Value t217033[] = {Value(0.0), Value(0.0), Value(w_87224), Value(h4_87225)}; invoke(t217032, NM(1723), SITE(135591), t217033, uint32_t(4)); }); });
{ double j_87231 = 0.0;
for (; (j_87231 < h4_87225); (void)(j_87231 = (j_87231 + sl_87228))) {
{
double m3_87232 = (((h4_87225 - j_87231) / num(D9_87205)) / num(k_87200)); double f3_87233 = (1.0 - (j_87231 / h4_87225)); double amp_87234 = ((((num(D9_87205) * num(k_87200)) * 0.034) * a2_87219) * (1.0 - (0.45 * f3_87233))); double dx_87235 = (amp_87234 * num(({ Value t217037 = ({ const Value t217035[] = {Value(((m3_87232 * 6.0) - (up6_87220 * 6.0))), get(q2_87217, NM(64), SITE(135592))}; call(G.noise2_3971, undefined, t217035, uint32_t(2)); }); add(t217037, Value((0.3 * num(({ const Value t217036[] = {Value(((m3_87232 * 13.0) - (up6_87220 * 12.0))), add(get(q2_87217, NM(64), SITE(135593)), Value(3.0))}; call(G.noise2_3971, undefined, t217036, uint32_t(2)); }))))); }))); double dy_87236 = ((amp_87234 * 0.4) * num(({ const Value t217038[] = {Value(((m3_87232 * 7.0) - (up6_87220 * 8.0))), add(get(q2_87217, NM(64), SITE(135594)), Value(5.0))}; call(G.noise2_3971, undefined, t217038, uint32_t(2)); }))); Value sx_87237 = ({ const Value t217039[] = {Value((x02_87226 + dx_87235)), Value(0.0), Value((W8_87211 - 1.0))}; call(G.clamp17_3968, undefined, t217039, uint32_t(3)); }); Value sy_87238 = ({ const Value t217040[] = {Value(((y02_87227 + j_87231) + dy_87236)), Value(0.0), Value((H6_87212 - sl_87228))}; call(G.clamp17_3968, undefined, t217040, uint32_t(3)); }); double sw_87239 = Jmin(w_87224, (W8_87211 - num(sx_87237)));
if ((sw_87239 > 1.0)) {
(void)({ const Value t217041 = c2_87229; ({ const Value t217042[] = {src_87215, add(Value(ox_87213), sx_87237), add(Value(oy_87214), sy_87238), Value(sw_87239), Value(sl_87228), Value(0.0), Value(j_87231), Value(sw_87239), Value(sl_87228)}; invoke(t217041, NM(164), SITE(135595), t217042, uint32_t(9)); }); });
}
}
} }
{
double b_87240 = (((0.02 * num(k_87200)) * num(D9_87205)) * a2_87219);
(void)({ const double t217043 = 0.5; set(c2_87229, NM(163), Value(t217043), SITE(135596)); t217043; });
(void)({ const Value t217044 = c2_87229; ({ const Value t217045[] = {G.cell_3974, Value(0.0), Value(0.0), Value(w_87224), Value(h4_87225), Value(b_87240), Value(((-b_87240) * 0.6)), Value(w_87224), Value(h4_87225)}; invoke(t217044, NM(164), SITE(135597), t217045, uint32_t(9)); }); });
(void)({ const double t217046 = 0.33; set(c2_87229, NM(163), Value(t217046), SITE(135598)); t217046; });
(void)({ const Value t217047 = c2_87229; ({ const Value t217048[] = {G.cell_3974, Value(0.0), Value(0.0), Value(w_87224), Value(h4_87225), Value((-b_87240)), Value((b_87240 * 0.6)), Value(w_87224), Value(h4_87225)}; invoke(t217047, NM(164), SITE(135599), t217048, uint32_t(9)); }); });
(void)({ const double t217049 = 1.0; set(c2_87229, NM(163), Value(t217049), SITE(135600)); t217049; });
}
(void)({ const Value t217050 = TX(1850); set(c2_87229, NM(281), t217050, SITE(135601)); t217050; });
Value G15_87230 = ({ const Value t217051 = c2_87229; ({ const Value t217052[] = {Value(0.0), Value(0.0), Value(w_87224), Value(0.0)}; invoke(t217051, NM(233), SITE(135602), t217052, uint32_t(4)); }); });
(void)({ const Value t217053 = G15_87230; ({ const Value t217054[] = {Value(0.0), TX(1433)}; invoke(t217053, NM(234), SITE(135603), t217054, uint32_t(2)); }); });
(void)({ const Value t217055 = G15_87230; ({ const Value t217056[] = {Value(0.3), TX(13282)}; invoke(t217055, NM(234), SITE(135604), t217056, uint32_t(2)); }); });
(void)({ const Value t217057 = G15_87230; ({ const Value t217058[] = {Value(0.7), TX(13282)}; invoke(t217057, NM(234), SITE(135605), t217058, uint32_t(2)); }); });
(void)({ const Value t217059 = G15_87230; ({ const Value t217060[] = {Value(1.0), TX(1433)}; invoke(t217059, NM(234), SITE(135606), t217060, uint32_t(2)); }); });
(void)({ const Value t217061 = G15_87230; set(c2_87229, NM(49), t217061, SITE(135607)); t217061; });
(void)({ const Value t217062 = c2_87229; ({ const Value t217063[] = {Value(0.0), Value(0.0), Value(w_87224), Value(h4_87225)}; invoke(t217062, NM(243), SITE(135608), t217063, uint32_t(4)); }); });
(void)(G15_87230 = ({ const Value t217064 = c2_87229; ({ const Value t217065[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_87225)}; invoke(t217064, NM(233), SITE(135609), t217065, uint32_t(4)); }); }));
(void)({ const Value t217066 = G15_87230; ({ const Value t217067[] = {Value(0.0), TX(1433)}; invoke(t217066, NM(234), SITE(135610), t217067, uint32_t(2)); }); });
(void)({ const Value t217068 = G15_87230; ({ const Value t217069[] = {Value(0.35), TX(2564)}; invoke(t217068, NM(234), SITE(135611), t217069, uint32_t(2)); }); });
(void)({ const Value t217070 = G15_87230; ({ const Value t217071[] = {Value(0.9), TX(2381)}; invoke(t217070, NM(234), SITE(135612), t217071, uint32_t(2)); }); });
(void)({ const Value t217072 = G15_87230; ({ const Value t217073[] = {Value(1.0), TX(1433)}; invoke(t217072, NM(234), SITE(135613), t217073, uint32_t(2)); }); });
(void)({ const Value t217074 = G15_87230; set(c2_87229, NM(49), t217074, SITE(135614)); t217074; });
(void)({ const Value t217075 = c2_87229; ({ const Value t217076[] = {Value(0.0), Value(0.0), Value(w_87224), Value(h4_87225)}; invoke(t217075, NM(243), SITE(135615), t217076, uint32_t(4)); }); });
(void)({ const Value t217077 = x_87197; ({ const Value t217078[] = {G.cell_3974, Value(0.0), Value(0.0), Value(w_87224), Value(h4_87225), Value((((X02_87209 + x02_87226) - num(get(M7_87204, NM(599), SITE(135616)))) / num(D9_87205))), Value((((Y02_87210 + y02_87227) - num(get(M7_87204, NM(166), SITE(135617)))) / num(D9_87205))), Value((w_87224 / num(D9_87205))), Value((h4_87225 / num(D9_87205)))}; invoke(t217077, NM(164), SITE(135618), t217078, uint32_t(9)); }); });
}
}
return undefined;
}
// thumb 131330
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value o_87355 = c[0]; Value u_87356 = c[1]; 
(void)({ const Value t217242[] = {o_87355, Value(G.STAND2_4002), Value((-1.0)), Value((-3.0)), TX(752), TX(2095)}; call(G.pose2_4018, undefined, t217242, uint32_t(6)); });
Value s2_87357 = ({ const Value t217243[] = {Value((num(u_87356) * 4.0))}; call(G.ease9_3985, undefined, t217243, uint32_t(1)); });
(void)({ const Value t217245 = ({ const Value t217244[] = {Value(0.05), Value(0.5), s2_87357}; call(G.mix13_3984, undefined, t217244, uint32_t(3)); }); put(o_87355, Value(11.0), t217245); t217245; });
(void)({ const Value t217247 = ({ const Value t217246[] = {Value((-0.62)), Value(0.04), s2_87357}; call(G.mix13_3984, undefined, t217246, uint32_t(3)); }); put(o_87355, Value(12.0), t217247); t217247; });
return undefined;
}
// r 131949
double f15046(Box* q2_87503) { 
(void)(q2_87503->v = Value((std::sin(((num(q2_87503->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_87503->v = Value(({ Value t217637 = q2_87503->v; (num(t217637) - std::floor(num(q2_87503->v))); }))));
}
// function 132370
Value w15084(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_87713 = truthy(c.fn->held_()[0]);   
if (lid6_87713) {
(void)({ const double t218459 = 1.0; set(self, NM(3240), Value(t218459), SITE(136522)); t218459; });
}
(void)({ const double t218460 = Jmax(num(get(self, NM(891), SITE(136523))), 1.0); set(self, NM(891), Value(t218460), SITE(136524)); t218460; });
return undefined;
}
// function 134636
Value w15238(const Call& c) { (void)c;   const Value h4_88921 = c.fn->held_()[0];  Value n3_88923 = c[0]; 
return ({ const Value t221951[] = {({ const Value t221952 = h4_88921; ({ const Value t221953[] = {n3_88923, add(n3_88923, Value(2.0))}; invoke(t221952, NM(197), SITE(139767), t221953, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(139766)), undefined, t221951, uint32_t(2)); });
}
// paint 134818
Value w15259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89001 = c[0]; Value rival_89002 = c[1]; Value dt_89003 = c[2]; 
if (truthy(({ const bool t222130 = !truthy(get(self, NM(1453), SITE(139956))); !t222130 ? Value(t222130) : ({ const Value t222125 = get(get(self, NM(64), SITE(139957)), NM(460), SITE(139958)); ({ const Value t222126[] = {({ const Value t222127 = G.TICK_13; invoke(t222127, NM(6), SITE(139959), nullptr, uint32_t(0)); }), ({ const Value t222129 = get(t_89001, NM(1385), SITE(139960)); !t222129.none() ? t222129 : Value((num(({ const Value t222128 = get(t_89001, NM(1777), SITE(139961)); truthy(t222128) ? t222128 : Value(0.0); })) / 3.6)); })}; invoke(t222125, NM(376), SITE(139962), t222126, uint32_t(2)); }); }); }))) {
(void)({ const Value t222131 = get(self, NM(64), SITE(139963)); invoke(t222131, NM(2435), SITE(139964), nullptr, uint32_t(0)); });
}
Value x_89004 = ({ const Value t222132 = get(self, NM(64), SITE(139965)); invoke(t222132, NM(1169), SITE(139966), nullptr, uint32_t(0)); });
if ((!truthy(x_89004) || !truthy(get(self, NM(1415), SITE(139967))))) {
return undefined;
}
const Value t222133 = get(self, NM(64), SITE(139968)); needObject(t222133); Value w_89005 = get(t222133, NM(30), SITE(139969)); Value h4_89006 = get(t222133, NM(167), SITE(139970)); Value FIN_89007 = get(get(self, NM(1415), SITE(139971)), NM(1704), SITE(139972)); Value end_89008 = add(FIN_89007, get(get(self, NM(1415), SITE(139973)), NM(2236), SITE(139974))); Value pos_89009 = ({ const Value t222134 = get(t_89001, NM(1716), SITE(139975)); truthy(t222134) ? t222134 : Value(0.0); }); Value f3_89010 = ({ const Value t222135 = self; invoke(t222135, NM(238), SITE(139976), nullptr, uint32_t(0)); }); Value wide4_89011 = get(f3_89010, NM(271), SITE(139977)); Value menus_89012 = ({ const Value t222140 = ({ const Value t222136 = get(get(global(NM(31), SITE(139978)), NM(32), SITE(139979)), NM(43), SITE(139980)); ({ const Value t222137[] = {TX(4458)}; invoke(t222136, NM(2240), SITE(139981), t222137, uint32_t(1)); }); }); truthy(t222140) ? t222140 : Value(!truthy(({ const Value t222138 = get(get(global(NM(31), SITE(139982)), NM(32), SITE(139983)), NM(43), SITE(139984)); ({ const Value t222139[] = {TX(4457)}; invoke(t222138, NM(2240), SITE(139985), t222139, uint32_t(1)); }); }))); }); bool over21_89013 = (!truthy(wide4_89011) && less(get(f3_89010, NM(38), SITE(139986)), Value(0.0), 1)); double mapH_89014 = (truthy(wide4_89011) ? 48.0 : (less(get(G.HUD_143, NM(1562), SITE(139987)), Value(1.0), 1) ? 0.0 : (over21_89013 ? 50.0 : Jmin(58.0, (num(h4_89006) * 0.34))))); Value menu_89015 = ({ const Value t222141 = wide4_89011; !truthy(t222141) ? t222141 : menus_89012; }); Value veil4_89016 = ({ const Value t222145 = (({ Value t222144 = get(self, NM(815), SITE(139990)); equal(t222144, ({ 0.0; undefined; })); }) ? Value(num(menus_89012)) : ({ Value t222143 = get(self, NM(815), SITE(139988)); add(t222143, Value(({ double t222142 = (num(menus_89012) - num(get(self, NM(815), SITE(139989)))); (t222142 * Jmin(1.0, (num(dt_89003) * 6.0))); }))); })); set(self, NM(815), t222145, SITE(139991)); t222145; }); double crown3_89017 = (over21_89013 ? ({ Value t222147 = get(f3_89010, NM(38), SITE(139992)); (num(t222147) - ({ double t222146 = (1.0 - num(veil4_89016)); (t222146 * num(get(f3_89010, NM(1363), SITE(139993)))); })); }) : 0.0); Value map_89018 = Value(function(w15260, "map", 0, {menu_89015, x_89004, wide4_89011, w_89005, f3_89010, rival_89002, Value(crown3_89017), Value(over21_89013), Value(mapH_89014), end_89008, FIN_89007, t_89001, h4_89006, self}, 2));
(void)({ Value t222150 = (!truthy(wide4_89011) ? null : (less(get(G.HUD_143, NM(1562), SITE(139998)), Value(2.0), 1) ? made(SHAPE(2107), {Value((num(w_89005) * 0.25)), Value((num(w_89005) * 0.5)), Value((num(h4_89006) - 12.0))}) : ({ const Value t222148 = self; ({ const Value t222149[] = {get(f3_89010, NM(168), SITE(139994)), Value((num(w_89005) - num(get(f3_89010, NM(108), SITE(139995))))), Value((num(h4_89006) - num(get(f3_89010, NM(947), SITE(139996)))))}; invoke(t222148, NM(204), SITE(139997), t222149, uint32_t(3)); }); }))); f17(t222150, get(get(self, NM(64), SITE(139999)), NM(298), SITE(140000))); });
if ((!truthy(wide4_89011) && !over21_89013)) {
(void)call(map_89018, undefined, nullptr, uint32_t(0));
}
Value top2_89019 = (truthy(wide4_89011) ? Value(4.0) : (over21_89013 ? add(get(f3_89010, NM(38), SITE(140001)), Value((truthy(mapH_89014) ? 68.0 : 16.0))) : Value((mapH_89014 + 10.0)))); double high4_89020 = (over21_89013 ? 0.0 : (num(top2_89019) - 4.0)); double H6_89021 = (num(h4_89006) - num(top2_89019)); Value tall_89022 = ({ const Value t222151 = wide4_89011; truthy(t222151) ? t222151 : Value((H6_89021 > 230.0)); }); Value sky2_89023 = (truthy(wide4_89011) ? get(f3_89010, NM(38), SITE(140002)) : (over21_89013 ? Value(((crown3_89017 + mapH_89014) + 8.0)) : top2_89019)); double k0_89024 = ({ Value t222154 = (truthy(wide4_89011) ? ({ const Value t222152[] = {Value((num(w_89005) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_4080, undefined, t222152, uint32_t(3)); }) : Value((truthy(tall_89022) ? 17.0 : (less(w_89005, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t222154), (((H6_89021 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t222153 = G.ART_1167; element(t222153, get(self, NM(9), SITE(140003))); }), NM(344), SITE(140004)))))); }); Value sc_89025 = get(self, NM(2141), SITE(140005)); bool on13_89026 = less(get(sc_89025, NM(401), SITE(140006)), Value(0.0), 1);
(void)({ const Value t222155 = sc_89025; ({ const Value t222156[] = {t_89001, dt_89003, pos_89009}; invoke(t222155, NM(376), SITE(140007), t222156, uint32_t(3)); }); });
Value cam_89027 = ({ const Value t222157 = sc_89025; invoke(t222157, NM(1387), SITE(140008), nullptr, uint32_t(0)); }); Value mo_89028 = get(self, NM(1322), SITE(140009)); Value a2_89029 = ({ Value t222158 = G.ART_1167; element(t222158, get(self, NM(9), SITE(140010))); }); Value at14_89030 = (on13_89026 ? get(cam_89027, NM(6), SITE(140011)) : Value(0.36)); bool quiet3_89031 = ((std::fabs((num(get(cam_89027, NM(1323), SITE(140012))) - 1.0)) < 0.02) && less(get(t_89001, NM(1717), SITE(140013)), Value(4.0), 0));
(void)({ const Value t222159 = mo_89028; ({ const Value t222160[] = {t_89001, dt_89003, made(SHAPE(2108), {at14_89030, Value(Jmin(0.3, ((num(lengthOf(a2_89029, SITE(140014))) * k0_89024) / num(w_89005)))), Value(0.08), get(element(get(a2_89029, NM(557), SITE(140015)), 0.0), NM(108), SITE(140016)), Value(0.1)})}; invoke(t222159, NM(376), SITE(140017), t222160, uint32_t(3)); }); });
Value hold4_89032 = ({ const Value t222161 = mo_89028; ({ const Value t222162[] = {(truthy(({ const Value t222164 = ({ const Value t222163 = rival_89002; !truthy(t222163) ? t222163 : Value(less(get(t_89001, NM(1717), SITE(140019)), Value(2.0), 3)); }); !truthy(t222164) ? t222164 : Value(quiet3_89031); })) ? Value((num(get(rival_89002, NM(1716), SITE(140018))) - num(pos_89009))) : null), Value(k0_89024), w_89005, at14_89030, lengthOf(a2_89029, SITE(140020)), dt_89003}; invoke(t222161, NM(27), SITE(140021), t222162, uint32_t(6)); }); }); double k_89033 = ({ double t222166 = ({ double t222165 = (k0_89024 * num(get(cam_89027, NM(1323), SITE(140022)))); Jmin(t222165, Jmax(k0_89024, ((H6_89021 * 0.86) / Jmax(1.0, num(get(cam_89027, NM(981), SITE(140023))))))); }); (t222166 * (truthy(get(mo_89028, NM(81), SITE(140025))) ? (Jmin(1.0, num(get(mo_89028, NM(312), SITE(140024)))) * num(hold4_89032)) : 1.0)); }); double eye3_89034 = ({ double t222170 = (on13_89026 ? ({ Value t222167 = get(cam_89027, NM(3228), SITE(140026)); (num(t222167) - ((num(get(cam_89027, NM(6), SITE(140027))) * num(w_89005)) / k_89033)); }) : (num(pos_89009) - ((num(w_89005) * 0.36) / k_89033))); (t222170 - num((truthy(get(mo_89028, NM(81), SITE(140029))) ? ({ const Value t222168 = mo_89028; ({ const Value t222169[] = {w_89005, Value(k_89033)}; invoke(t222168, NM(1324), SITE(140028), t222169, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_89035 = Value(function(w15261, "X", 1, {Value(eye3_89034), Value(k_89033)}, 2)); Value near13_89036 = (truthy(wide4_89011) ? Value((num(h4_89006) * num(get(f3_89010, NM(429), SITE(140030))))) : add(top2_89019, Value((H6_89021 * (less(get(G.HUD_143, NM(1562), SITE(140031)), Value(2.0), 1) ? 0.56 : 0.9))))); Value lane3_89037 = listed({Value((num(near13_89036) - (truthy(tall_89022) ? Jmin((H6_89021 * 0.46), (4.7 * k0_89024)) : (H6_89021 * 0.46)))), near13_89036});
bool help_89038 = ((less(get(self, NM(2219), SITE(140032)), Value(0.0), 1) && less(get(t_89001, NM(1717), SITE(140033)), Value(2.0), 2)) && less(pos_89009, Value(30.0), 0));
if (help_89038) {
(void)({ const Value t222171 = get(self, NM(1719), SITE(140034)); ({ const Value t222172[] = {dt_89003, pos_89009, ({ const Value t222173 = get(t_89001, NM(1717), SITE(140035)); truthy(t222173) ? t222173 : Value(0.0); })}; invoke(t222171, NM(376), SITE(140036), t222172, uint32_t(3)); }); });
}
{
double to_89047 = ((less(get(t_89001, NM(1717), SITE(140037)), Value(2.0), 0) && less(pos_89009, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_89048 = ({ const Value t222174 = get(self, NM(812), SITE(140038)); !t222174.none() ? t222174 : Value(to_89047); });
(void)({ const Value t222176 = add(o_89048, ({ const Value t222175[] = {Value((to_89047 - num(o_89048))), Value(((-num(dt_89003)) * 1.1)), Value((num(dt_89003) * 0.6))}; call(G.clamp21_4080, undefined, t222175, uint32_t(3)); })); set(self, NM(812), t222176, SITE(140039)); t222176; });
}
Value ve_89039 = (truthy(({ Value t222178; t222178 = ({ const Value t222179 = get(self, NM(3331), SITE(140041)); if (t222179.none()) goto L222177; get(t222179, NM(102), SITE(140042)); }); L222177: t222178; })) ? get(self, NM(3331), SITE(140040)) : null); Value cheer_89040 = ({ const Value t222180 = self; ({ const Value t222181[] = {t_89001, dt_89003}; invoke(t222180, NM(1944), SITE(140043), t222181, uint32_t(2)); }); });
if (truthy(ve_89039)) {
(void)({ const Value t222182 = cheer_89040; set(ve_89039, NM(2182), t222182, SITE(140044)); t222182; });
}
Value flat9_89041 = Value(function(w15262, "flat9", 0, {x_89004, dt_89003, mo_89028, Value(k_89033), Value(high4_89020), w_89005, h4_89006, lane3_89037, ve_89039, t_89001, top2_89019, Value(eye3_89034), Value(on13_89026), cam_89027, Value(k0_89024), FIN_89007, X_89035, end_89008, sky2_89023, wide4_89011, f3_89010, Value(H6_89021), rival_89002, pos_89009, sc_89025, Value(help_89038), a2_89029, self}, 2));
Value ride4_89042 = ({ const Value t222183 = self; ({ const Value t222184[] = {ve_89039, FIN_89007, end_89008}; invoke(t222183, NM(377), SITE(140045), t222184, uint32_t(3)); }); });
if (!truthy(ride4_89042)) {
(void)call(flat9_89041, undefined, nullptr, uint32_t(0));
} else {
{
Value R3_89075 = get(self, NM(69), SITE(140046)); Value g_89076 = ({ const Value t222189 = ({ Value t222186; t222186 = ({ const Value t222187 = self; const Value t222188 = get(t222187, NM(3339), SITE(140047)); if (t222188.none()) goto L222185; call(t222188, t222187, nullptr, uint32_t(0)); }); L222185: t222186; }); truthy(t222189) ? t222189 : Value(object()); }); Value c2_89077 = get(sc_89025, NM(1725), SITE(140048)); Value v_89078 = ({ const Value t222191 = get(t_89001, NM(1385), SITE(140049)); !t222191.none() ? t222191 : Value((num(({ const Value t222190 = get(t_89001, NM(1777), SITE(140050)); truthy(t222190) ? t222190 : Value(0.0); })) / 3.6)); }); Value coat3_89079 = ({ const Value t222196 = rival_89002; !truthy(t222196) ? t222196 : ({ const Value t222193 = rival_89002; Value t222192 = get(t222193, NM(1002), SITE(140051)); if (!truthy(t222192)) { t222192 = ({ const Value t222194[] = {get(rival_89002, NM(9), SITE(140053)), ({ const Value t222195[] = {get(rival_89002, NM(18), SITE(140054))}; call(G.idOf_1127, undefined, t222195, uint32_t(1)); })}; call(G.other_1128, undefined, t222194, uint32_t(2)); }); set(t222193, NM(1002), t222192, SITE(140052)); } t222192; }); });
(void)({ const Value t222197 = get(ve_89039, NM(105), SITE(140055)); set(R3_89075, NM(105), t222197, SITE(140056)); t222197; });
Value hurt_89080 = ({ const Value t222198 = self; ({ const Value t222199[] = {t_89001, rival_89002, dt_89003, get(R3_89075, NM(64), SITE(140057))}; invoke(t222198, NM(445), SITE(140058), t222199, uint32_t(4)); }); }); Value W8_89081 = (truthy(({ const Value t222204 = ({ const Value t222200 = get(sc_89025, NM(2039), SITE(140060)); !truthy(t222200) ? t222200 : get(sc_89025, NM(401), SITE(140061)); }); truthy(t222204) ? t222204 : ({ Value t222202; t222202 = ({ const Value t222203 = get(self, NM(1422), SITE(140062)); if (t222203.none()) goto L222201; get(t222203, NM(74), SITE(140063)); }); L222201: t222202; }); })) ? get(self, NM(1422), SITE(140059)) : null);
(void)({ const Value t222206 = (truthy(W8_89081) ? ({ const Value t222205 = get(W8_89081, NM(459), SITE(140064)); truthy(t222205) ? t222205 : Value(less(pos_89009, Value(0.0), 0)); }) : Value((less(get(t_89001, NM(1717), SITE(140065)), Value(4.0), 3) || !!truthy(get(sc_89025, NM(903), SITE(140066)))))); set(R3_89075, NM(904), t222206, SITE(140067)); t222206; });
if (truthy(({ const Value t222207 = rival_89002; !truthy(t222207) ? t222207 : Value(less(dt_89003, Value(0.0), 1)); }))) {
{
Value o_89088 = ({ const Value t222209 = self; Value t222208 = get(t222209, NM(3338), SITE(140068)); if (!truthy(t222208)) { t222208 = made(SHAPE(2109), {get(rival_89002, NM(1716), SITE(140070)), Value(0.0)}); set(t222209, NM(3338), t222208, SITE(140069)); } t222208; });
if ((std::fabs(({ Value t222210 = get(rival_89002, NM(1716), SITE(140071)); (num(t222210) - num(get(o_89088, NM(584), SITE(140072)))); })) > 30.0)) {
(void)({ const double t222211 = 0.0; set(o_89088, NM(150), Value(t222211), SITE(140073)); t222211; });
} else {
(void)({ const Value t222212 = o_89088; const Value t222214 = get(t222212, NM(150), SITE(140074)); const Value t222215 = add(t222214, Value(({ double t222218 = ({ double t222217 = (({ Value t222216 = get(rival_89002, NM(1716), SITE(140075)); (num(t222216) - num(get(o_89088, NM(584), SITE(140076)))); }) / num(dt_89003)); (t222217 - num(get(o_89088, NM(150), SITE(140077)))); }); (t222218 * Jmin(1.0, (num(dt_89003) * 8.0))); }))); set(t222212, NM(150), t222215, SITE(140078)); t222215; });
}
(void)({ const double t222221 = ((({ Value t222220 = get(o_89088, NM(150), SITE(140079)); less(t222220, Value((num(({ const Value t222219 = get(o_89088, NM(30), SITE(140080)); !t222219.none() ? t222219 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_89002, NM(1716), SITE(140081)), FIN_89007, 1)) ? 1.0 : 0.0); set(self, NM(3340), Value(t222221), SITE(140082)); t222221; });
(void)({ const Value t222222 = get(o_89088, NM(150), SITE(140083)); set(o_89088, NM(30), t222222, SITE(140084)); t222222; });
(void)({ const Value t222223 = get(rival_89002, NM(1716), SITE(140085)); set(o_89088, NM(584), t222223, SITE(140086)); t222223; });
}
}
Value dead2_89082 = ({ const Value t222224 = W8_89081; !truthy(t222224) ? t222224 : Value(less(get(get(W8_89081, NM(584), SITE(140087)), NM(1776), SITE(140088)), Value(0.12), 1)); }); Value st4_89083 = made(SHAPE(2110), {({ double t222226 = ({ Value t222225 = add(get(R3_89075, NM(64), SITE(140089)), pos_89009); (num(t222225) - (num(lengthOf(a2_89029, SITE(140090))) / 2.0)); }); add(Value(t222226), (truthy(W8_89081) ? get(get(W8_89081, NM(584), SITE(140091)), NM(345), SITE(140092)) : Value(0.0))); }), v_89078, get(ve_89039, NM(105), SITE(140093)), get(get(self, NM(3332), SITE(140094)), NM(82), SITE(140095)), get(self, NM(9), SITE(140096)), lengthOf(a2_89029, SITE(140097)), Value((({ Value t222227 = get(t_89001, NM(1378), SITE(140098)); equal(t222227, ({ 0.0; undefined; })); }) || less(get(t_89001, NM(1378), SITE(140099)), Value(0.0), 1))), mo_89028, ({ const Value t222228 = get(sc_89025, NM(226), SITE(140100)); !truthy(t222228) ? t222228 : made(SHAPE(2111), {(truthy(dead2_89082) ? Value(0.0) : get(get(sc_89025, NM(226), SITE(140101)), NM(429), SITE(140102))), (truthy(dead2_89082) ? Value(0.0) : get(get(sc_89025, NM(226), SITE(140103)), NM(407), SITE(140104))), get(get(sc_89025, NM(226), SITE(140105)), NM(515), SITE(140106))}); }), made(SHAPE(2112), {({ const Value t222229 = get(t_89001, NM(1717), SITE(140107)); truthy(t222229) ? t222229 : Value(0.0); }), ({ const Value t222230 = get(t_89001, NM(229), SITE(140108)); truthy(t222230) ? t222230 : Value(0.0); }), ({ const Value t222231 = get(t_89001, NM(1715), SITE(140109)); truthy(t222231) ? t222231 : Value(0.0); }), get(self, NM(1699), SITE(140110)), cheer_89040, pos_89009, (help_89038 ? get(self, NM(1719), SITE(140111)) : null), (truthy(({ const Value t222232 = c2_89077; !truthy(t222232) ? t222232 : Value(!truthy(get(c2_89077, NM(2692), SITE(140112)))); })) ? c2_89077 : null), ({ const Value t222237 = rival_89002; !truthy(t222237) ? t222237 : made(SHAPE(2113), {get(rival_89002, NM(1422), SITE(140113)), get(rival_89002, NM(9), SITE(140114)), coat3_89079, get(rival_89002, NM(1716), SITE(140115)), ({ const Value t222236 = ({ Value t222234; t222234 = ({ const Value t222235 = get(self, NM(3338), SITE(140116)); if (t222235.none()) goto L222233; get(t222235, NM(150), SITE(140117)); }); L222233: t222234; }); truthy(t222236) ? t222236 : Value(0.0); }), get(self, NM(3340), SITE(140118))}); })})});
double B12_89084 = (H6_89021 + 4.0); double was_89085 = (less(w_89005, Value(B12_89084), 1) ? (B12_89084 * 0.86) : (num(w_89005) * 0.76)); double lens0_89086 = Jmin((was_89085 * 1.25), (num(w_89005) * 0.76)); Value far6_89087 = made(SHAPE(2114), {Value(lens0_89086), Value((1.0 - (((((less(w_89005, Value(B12_89084), 1) ? 0.64 : 0.6) * B12_89084) * lens0_89086) / was_89085) / num(h4_89006))))});
(void)({ const Value t222238 = x_89004; invoke(t222238, NM(54), SITE(140119), nullptr, uint32_t(0)); });
(void)({ const Value t222239 = x_89004; invoke(t222239, NM(141), SITE(140120), nullptr, uint32_t(0)); });
(void)({ const Value t222240 = x_89004; ({ const Value t222241[] = {Value(0.0), Value(high4_89020), w_89005, Value((num(h4_89006) - high4_89020))}; invoke(t222240, NM(235), SITE(140121), t222241, uint32_t(4)); }); });
(void)({ const Value t222242 = x_89004; invoke(t222242, NM(262), SITE(140122), nullptr, uint32_t(0)); });
(void)({ const Value t222243 = ride4_89042; ({ const Value t222244[] = {x_89004, made(SHAPE(1833), {Value(0.0), Value(high4_89020), w_89005, Value((num(h4_89006) - high4_89020))}), st4_89083, ({ Obj* t222245 = object(14); copyInto(t222245, (over21_89013 ? far6_89087 : Value(object()))); t222245->put(NM(450), ({ const bool t222246 = ((over21_89013 && less(get(G.HUD_143, NM(1562), SITE(140123)), Value(2.0), 1)) && !truthy(menus_89012)); !t222246 ? Value(t222246) : get(f3_89010, NM(1899), SITE(140124)); })); t222245->put(NM(1422), (on13_89026 ? get(self, NM(1422), SITE(140125)) : null)); t222245->put(NM(3149), hurt_89080); t222245->put(NM(1326), ({ const Value t222247 = get(g_89076, NM(1326), SITE(140126)); truthy(t222247) ? t222247 : Value(0.0); })); t222245->put(NM(104), t_89001); t222245->put(NM(2106), get(self, NM(910), SITE(140127))); t222245->put(NM(183), Value(({ Value t222250 = ({ const Value t222248[] = {({ const Value t222249 = get(self, NM(812), SITE(140128)); truthy(t222249) ? t222249 : Value(0.0); })}; call(G.ease11_4082, undefined, t222248, uint32_t(1)); }); (num(t222250) * (truthy(wide4_89011) ? 0.4 : 1.0)); }))); t222245->put(NM(271), wide4_89011); t222245->put(NM(2191), Value(1.0)); t222245->put(NM(402), Value(function(w15265, "floor", 0, {f3_89010}, 2))); t222245->put(NM(1899), get(f3_89010, NM(1899), SITE(140129))); t222245->put(NM(190), Value((truthy(({ const Value t222252 = ({ const Value t222251 = get(sc_89025, NM(226), SITE(140130)); !truthy(t222251) ? t222251 : Value(!truthy(dead2_89082)); }); !truthy(t222252) ? t222252 : Value((less(get(get(sc_89025, NM(226), SITE(140131)), NM(429), SITE(140132)), Value(0.3), 1) || less(get(get(sc_89025, NM(226), SITE(140133)), NM(407), SITE(140134)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t222245->put(NM(2112), get(self, NM(2112), SITE(140135))); Value{t222245}; }), flat9_89041}; invoke(t222243, NM(279), SITE(140136), t222244, uint32_t(5)); }); });
if (less(get(self, NM(2112), SITE(140137)), Value(0.01), 1)) {
(void)({ const Value t222253 = self; const Value t222255 = get(t222253, NM(2112), SITE(140138)); const double t222256 = (num(t222255) * (1.0 - (num(dt_89003) * 3.0))); set(t222253, NM(2112), Value(t222256), SITE(140139)); t222256; });
}
if (truthy(({ const Value t222260 = ({ const Value t222259 = ({ const Value t222258 = ({ const Value t222257 = get(ride4_89042, NM(2300), SITE(140140)); !truthy(t222257) ? t222257 : Value(less(get(G.HUD_143, NM(1562), SITE(140141)), Value(2.0), 0)); }); !truthy(t222258) ? t222258 : rival_89002; }); !truthy(t222259) ? t222259 : Value((std::fabs((num(get(rival_89002, NM(1716), SITE(140142))) - num(pos_89009))) > 25.0)); }); !truthy(t222260) ? t222260 : Value(less(get(t_89001, NM(1717), SITE(140143)), Value(4.0), 0)); }))) {
{
(void)({ const Value t222262 = ({ const Value t222261[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t222261, uint32_t(2)); }); set(x_89004, NM(48), t222262, SITE(140144)); t222262; });
Value s2_89089 = glue({get(rival_89002, NM(18), SITE(140145)), TX(190), ({ const Value t222263 = Value(std::fabs((num(get(rival_89002, NM(1716), SITE(140146))) - num(pos_89009)))); ({ const Value t222264[] = {Value(0.0)}; invoke(t222263, NM(157), SITE(140147), t222264, uint32_t(1)); }); }), TX(13347), (less(get(rival_89002, NM(1716), SITE(140148)), pos_89009, 0) ? TX(4562) : TX(4495))});
(void)({ const Value t222265 = ve_89039; ({ const Value t222266[] = {x_89004, s2_89089, add(get(f3_89010, NM(3341), SITE(140149)), Value(8.0)), add(sky2_89023, Value((truthy(wide4_89011) ? 18.0 : 20.0))), get(G.C_113, NM(60), SITE(140150))}; invoke(t222265, NM(60), SITE(140151), t222266, uint32_t(5)); }); });
}
}
(void)({ const Value t222267 = x_89004; invoke(t222267, NM(61), SITE(140152), nullptr, uint32_t(0)); });
}
}
bool cab3_89043 = (!!truthy(({ Value t222269; t222269 = ({ const Value t222270 = ride4_89042; if (t222270.none()) goto L222268; get(t222270, NM(2300), SITE(140153)); }); L222268: t222269; })) && equal(({ Value t222272; t222272 = get(({ const Value t222273 = self; const Value t222274 = get(t222273, NM(3339), SITE(140154)); if (t222274.none()) goto L222271; call(t222274, t222273, nullptr, uint32_t(0)); }), NM(1326), SITE(140155)); L222271: t222272; }), Value(2.0)));
if (truthy(wide4_89011)) {
{
Value q2_89090 = ({ const Value t222275 = x_89004; ({ const Value t222276[] = {Value(0.0), Value((num(h4_89006) * 0.56)), Value(0.0), h4_89006}; invoke(t222275, NM(233), SITE(140156), t222276, uint32_t(4)); }); });
(void)({ const Value t222277 = q2_89090; ({ const Value t222278[] = {Value(0.0), TX(13348)}; invoke(t222277, NM(234), SITE(140157), t222278, uint32_t(2)); }); });
(void)({ const Value t222279 = q2_89090; ({ const Value t222280[] = {Value(0.24), glue({TX(1851), (cab3_89043 ? Value(0.0) : ({ Value t222281 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t222281, get(G.HUD_143, NM(1562), SITE(140158))); })), TX(76)})}; invoke(t222279, NM(234), SITE(140159), t222280, uint32_t(2)); }); });
(void)({ const Value t222282 = q2_89090; ({ const Value t222283[] = {Value(1.0), glue({TX(1851), (less(get(G.HUD_143, NM(1562), SITE(140161)), Value(2.0), 1) ? Value(0.0) : (cab3_89043 ? Value(0.3) : ({ Value t222284 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t222284, get(G.HUD_143, NM(1562), SITE(140160))); }))), TX(76)})}; invoke(t222282, NM(234), SITE(140162), t222283, uint32_t(2)); }); });
(void)({ const Value t222285 = q2_89090; set(x_89004, NM(49), t222285, SITE(140163)); t222285; });
(void)({ const Value t222286 = x_89004; ({ const Value t222287[] = {Value(0.0), Value((num(h4_89006) * 0.56)), w_89005, Value((num(h4_89006) * 0.44))}; invoke(t222286, NM(243), SITE(140164), t222287, uint32_t(4)); }); });
Value u_89091 = ({ const Value t222288 = x_89004; ({ const Value t222289[] = {Value(0.0), Value(0.0), Value(0.0), sky2_89023}; invoke(t222288, NM(233), SITE(140165), t222289, uint32_t(4)); }); });
(void)({ const Value t222290 = u_89091; ({ const Value t222291[] = {Value(0.0), TX(13349)}; invoke(t222290, NM(234), SITE(140166), t222291, uint32_t(2)); }); });
(void)({ const Value t222292 = u_89091; ({ const Value t222293[] = {Value(1.0), TX(13348)}; invoke(t222292, NM(234), SITE(140167), t222293, uint32_t(2)); }); });
(void)({ const Value t222294 = u_89091; set(x_89004, NM(49), t222294, SITE(140168)); t222294; });
(void)({ const Value t222295 = x_89004; ({ const Value t222296[] = {Value(0.0), Value(0.0), w_89005, sky2_89023}; invoke(t222295, NM(243), SITE(140169), t222296, uint32_t(4)); }); });
(void)call(map_89018, undefined, nullptr, uint32_t(0));
}
}
if (over21_89013) {
{
Value q2_89092 = ({ const Value t222297 = x_89004; ({ const Value t222298[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t222299 = add(get(f3_89010, NM(38), SITE(140170)), Value(34.0)); (num(t222299) * (0.35 + (0.3 * num(veil4_89016)))); }))}; invoke(t222297, NM(233), SITE(140171), t222298, uint32_t(4)); }); });
(void)({ const Value t222300 = q2_89092; ({ const Value t222301[] = {Value(0.0), glue({TX(1851), Value((0.5 * Jmax(0.3, num(veil4_89016)))), TX(76)})}; invoke(t222300, NM(234), SITE(140172), t222301, uint32_t(2)); }); });
(void)({ const Value t222302 = q2_89092; ({ const Value t222303[] = {Value(1.0), TX(13348)}; invoke(t222302, NM(234), SITE(140173), t222303, uint32_t(2)); }); });
(void)({ const Value t222304 = q2_89092; set(x_89004, NM(49), t222304, SITE(140174)); t222304; });
(void)({ const Value t222305 = x_89004; ({ const Value t222306[] = {Value(0.0), Value(0.0), w_89005, add(get(f3_89010, NM(38), SITE(140175)), Value(34.0))}; invoke(t222305, NM(243), SITE(140176), t222306, uint32_t(4)); }); });
(void)call(map_89018, undefined, nullptr, uint32_t(0));
}
}
if ((less(get(t_89001, NM(1717), SITE(140177)), Value(2.0), 2) && less(pos_89009, Value(40.0), 0))) {
(void)({ const Value t222307 = self; ({ const Value t222308[] = {x_89004, add((truthy(wide4_89011) ? get(f3_89010, NM(3341), SITE(140178)) : (truthy(get(f3_89010, NM(1656), SITE(140180))) ? get(f3_89010, NM(168), SITE(140179)) : Value(6.0))), Value(4.0)), Value((num(w_89005) - num((truthy(({ const Value t222310 = wide4_89011; !truthy(t222310) ? t222310 : Value(!truthy(get(f3_89010, NM(1899), SITE(140184)))); })) ? get(f3_89010, NM(3342), SITE(140181)) : (truthy(({ const Value t222309 = wide4_89011; truthy(t222309) ? t222309 : get(f3_89010, NM(1656), SITE(140183)); })) ? add(get(f3_89010, NM(108), SITE(140182)), Value(4.0)) : Value(12.0)))))), add(sky2_89023, Value((truthy(tall_89022) ? 8.0 : 2.0))), Value(Jmin((H6_89021 - 6.0), (truthy(wide4_89011) ? 152.0 : (truthy(tall_89022) ? 178.0 : 124.0)))), t_89001, rival_89002, pos_89009, w_89005, h4_89006}; invoke(t222307, NM(229), SITE(140185), t222308, uint32_t(10)); }); });
}
return undefined;
}
// frame 135065
Value w15268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_89099 = get(self, NM(64), SITE(140411));
if ((({ Value t222554 = get(self, NM(2259), SITE(140412)); equal(t222554, get(q2_89099, NM(30), SITE(140413))); }) && ({ Value t222555 = get(self, NM(3185), SITE(140414)); equal(t222555, get(q2_89099, NM(167), SITE(140415))); }))) {
return get(self, NM(3344), SITE(140416));
}
(void)({ const Value t222556 = get(q2_89099, NM(30), SITE(140417)); set(self, NM(2259), t222556, SITE(140418)); t222556; });
(void)({ const Value t222557 = get(q2_89099, NM(167), SITE(140419)); set(self, NM(3185), t222557, SITE(140420)); t222557; });
Value r_89100 = ({ const Value t222558 = get(q2_89099, NM(298), SITE(140421)); invoke(t222558, NM(36), SITE(140422), nullptr, uint32_t(0)); }); bool full_89101 = ({ Value t222559 = get(r_89100, NM(51), SITE(140423)); less(t222559, Value((num(global(NM(34), SITE(140424))) - 2.0)), 3); }); bool wide4_89102 = (full_89101 && less(global(NM(35), SITE(140425)), Value(520.0), 2)); Value hands_89104 = ({ const Value t222565 = ({ const Value t222560 = get(get(global(NM(31), SITE(140426)), NM(32), SITE(140427)), NM(43), SITE(140428)); ({ const Value t222561[] = {TX(4392)}; invoke(t222560, NM(2240), SITE(140429), t222561, uint32_t(1)); }); }); truthy(t222565) ? t222565 : ({ const bool t222564 = !wide4_89102; !t222564 ? Value(t222564) : ({ const Value t222562 = get(get(global(NM(31), SITE(140430)), NM(32), SITE(140431)), NM(43), SITE(140432)); ({ const Value t222563[] = {TX(1725)}; invoke(t222562, NM(2240), SITE(140433), t222563, uint32_t(1)); }); }); }); });
Value L2_89105 = (wide4_89102 ? f15269(TX(4571)) : null); Value R3_89106 = (wide4_89102 ? f15269(TX(13360)) : null); Value both_89107 = (truthy(({ const Value t222568 = L2_89105; !truthy(t222568) ? t222568 : Value(!truthy(hands_89104)); })) ? listed({Value(({ Value t222566 = get(L2_89105, NM(272), SITE(140434)); Jmin(num(t222566), num(get(R3_89106, NM(272), SITE(140435)))); })), Value(({ Value t222567 = get(L2_89105, NM(37), SITE(140436)); Jmax(num(t222567), num(get(R3_89106, NM(37), SITE(140437)))); }))}) : listed({Value(6.0), Value((num(global(NM(34), SITE(140438))) - 6.0))}));
return ({ const Value t222586 = made(SHAPE(2118), {Value(wide4_89102), hands_89104, Value(full_89101), ({ Value t222569 = element(both_89107, 0.0); add(t222569, Value(((wide4_89102 && !truthy(hands_89104)) ? 8.0 : 0.0))); }), Value(({ double t222571 = ({ Value t222570 = global(NM(34), SITE(140439)); (num(t222570) - num(element(both_89107, 1.0))); }); (t222571 + ((wide4_89102 && !truthy(hands_89104)) ? 8.0 : 0.0)); })), (wide4_89102 ? add(get(f15269(TX(13361)), NM(37), SITE(140440)), Value(2.0)) : Value((full_89101 ? 14.0 : 6.0))), Value((wide4_89102 ? (({ Value t222572 = global(NM(34), SITE(140441)); (num(t222572) - num(get(f15269(TX(13361)), NM(272), SITE(140442)))); }) + 2.0) : (full_89101 ? 14.0 : 6.0))), (wide4_89102 ? get(f15269(TX(13362)), NM(1793), SITE(140443)) : Value(((full_89101 && less(global(NM(34), SITE(140446)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t222573 = get(f15269(TX(13362)), NM(1793), SITE(140444)); (num(t222573) - num(get(r_89100, NM(38), SITE(140445)))); })) : 0.0))), ({ const Value t222577 = ({ Value t222575; t222575 = ({ const Value t222576 = f15269(TX(13362)); if (t222576.none()) goto L222574; get(t222576, NM(344), SITE(140447)); }); L222574: t222575; }); truthy(t222577) ? t222577 : Value(0.0); }), ({ const Value t222582 = ({ const bool t222581 = wide4_89102; !t222581 ? Value(t222581) : ({ Value t222579; t222579 = ({ const Value t222580 = f15269(TX(13363)); if (t222580.none()) goto L222578; get(t222580, NM(272), SITE(140448)); }); L222578: t222579; }); }); truthy(t222582) ? t222582 : global(NM(34), SITE(140449)); }), Value((truthy(hands_89104) ? 0.63 : 0.6)), Value((wide4_89102 ? ({ double t222584 = ({ Value t222583 = global(NM(35), SITE(140450)); (num(t222583) - num(get(f15269(TX(13361)), NM(1793), SITE(140451)))); }); (t222584 + (truthy(hands_89104) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_89102 ? ({ Value t222585 = global(NM(35), SITE(140452)); (num(t222585) - num((truthy(hands_89104) ? add(get(f15269(TX(13361)), NM(1793), SITE(140453)), Value(5.0)) : Value((num(get(f15269(TX(13364)), NM(38), SITE(140454))) - 5.0))))); }) : 0.0))}); set(self, NM(3344), t222586, SITE(140455)); t222586; });
}
// doused 136205
Value w15404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_89440 = get(self, NM(919), SITE(141650));
if (truthy(({ const Value t223802 = get(n3_89440, NM(2298), SITE(141651)); truthy(t223802) ? t223802 : Value((!truthy(get(n3_89440, NM(1187), SITE(141652))) && !truthy(get(get(n3_89440, NM(2234), SITE(141653)), NM(1187), SITE(141654))))); }))) {
return undefined;
}
(void)({ const bool t223803 = true; set(n3_89440, NM(2298), Value(t223803), SITE(141655)); t223803; });
(void)({ const bool t223804 = false; set(n3_89440, NM(1187), Value(t223804), SITE(141656)); t223804; });
(void)({ const Value t223805 = null; set(n3_89440, NM(3420), t223805, SITE(141657)); t223805; });
if ((less(get(self, NM(2035), SITE(141658)), Value(0.0), 1) && !truthy(get(n3_89440, NM(1950), SITE(141659))))) {
{
(void)({ const double t223806 = Jmin(num(get(self, NM(2035), SITE(141660))), 0.5); set(self, NM(2035), Value(t223806), SITE(141661)); t223806; });
(void)({ const double t223807 = Jmin(num(get(self, NM(1426), SITE(141662))), 3.0); set(self, NM(1426), Value(t223807), SITE(141663)); t223807; });
return ({ const Value t223808 = self; ({ const Value t223809[] = {Value(0.8), Value(3.0), listed({TX(13526), TX(13521)}), made(SHAPE(2135), {Value(0.15), Value(0.8)})}; invoke(t223808, NM(3404), SITE(141664), t223809, uint32_t(4)); }); });
}
}
double w_89441 = (truthy(({ const Value t223814 = ({ const Value t223810 = get(self, NM(1341), SITE(141665)); ({ const Value t223811[] = {Value(function(w15405, "", 1, {self}, 2))}; invoke(t223810, NM(8), SITE(141666), t223811, uint32_t(1)); }); }); truthy(t223814) ? t223814 : ({ const Value t223812 = get(self, NM(424), SITE(141667)); ({ const Value t223813[] = {Value(function(w15406, "", 1, {}, 2))}; invoke(t223812, NM(8), SITE(141668), t223813, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t223815 = self; ({ const Value t223816[] = {Value(0.2)}; invoke(t223815, NM(3152), SITE(141669), t223816, uint32_t(1)); }); });
(void)({ const Value t223819 = ({ const Value t223817 = get(self, NM(424), SITE(141670)); ({ const Value t223818[] = {Value(function(w15407, "", 1, {}, 2))}; invoke(t223817, NM(4), SITE(141671), t223818, uint32_t(1)); }); }); set(self, NM(424), t223819, SITE(141672)); t223819; });
(void)({ const Value t223820 = self; ({ const Value t223821[] = {Value(3.0), listed({TX(964), TX(964), TX(13534)}), made(SHAPE(2135), {Value(0.6), Value(w_89441)})}; invoke(t223820, NM(2613), SITE(141673), t223821, uint32_t(3)); }); });
(void)({ const Value t223822 = self; ({ const Value t223823[] = {Value((num(get(self, NM(1022), SITE(141674))) * 0.5)), Value(2.0), listed({TX(1210), TX(13520)}), made(SHAPE(2132), {Value((w_89441 + 2.0))})}; invoke(t223822, NM(3404), SITE(141675), t223823, uint32_t(4)); }); });
return undefined;
}
// walking 136271
Value w15410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_89454 = get(get(self, NM(3012), SITE(141744)), NM(3395), SITE(141745)); Value W8_89455 = get(self, NM(1022), SITE(141746));
if (less(get(self, NM(2035), SITE(141747)), Value(0.0), 1)) {
return ({ const Value t223898 = self; invoke(t223898, NM(3414), SITE(141748), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t223899 = get(get(self, NM(919), SITE(141749)), NM(836), SITE(141750)); !truthy(t223899) ? t223899 : get(get(self, NM(919), SITE(141751)), NM(1950), SITE(141752)); }))) {
return (truthy(({ const Value t223906 = ({ const Value t223902 = get(self, NM(424), SITE(141754)); ({ const Value t223903[] = {Value(function(w15411, "", 1, {}, 2))}; invoke(t223902, NM(8), SITE(141755), t223903, uint32_t(1)); }); }); truthy(t223906) ? t223906 : ({ const Value t223904 = get(self, NM(1341), SITE(141756)); ({ const Value t223905[] = {Value(function(w15412, "", 1, {}, 2))}; invoke(t223904, NM(8), SITE(141757), t223905, uint32_t(1)); }); }); })) ? null : ({ const Value t223900 = self; ({ const Value t223901[] = {Value(0.7), Value(2.0), TX(964), made(SHAPE(2135), {Value(0.35), Value(0.5)})}; invoke(t223900, NM(3404), SITE(141753), t223901, uint32_t(4)); }); }));
}
if (truthy(({ const Value t223907 = get(get(self, NM(919), SITE(141758)), NM(1187), SITE(141759)); truthy(t223907) ? t223907 : get(get(self, NM(919), SITE(141760)), NM(933), SITE(141761)); }))) {
return ({ const Value t223908 = self; invoke(t223908, NM(3414), SITE(141762), nullptr, uint32_t(0)); });
}
(void)({ const Value t223909 = self; ({ const Value t223910[] = {Value(0.8), Value(1.0), TX(721), made(SHAPE(2135), {Value(0.4), Value(0.6)})}; invoke(t223909, NM(3404), SITE(141763), t223910, uint32_t(4)); }); });
(void)({ const Value t223911 = self; ({ const Value t223912[] = {Value(0.7), Value(1.0), ((less(e_89454, Value(1.0), 1) && less(W8_89455, Value(0.4), 1)) ? listed({TX(13531), TX(964)}) : TX(964)), made(SHAPE(2135), {Value(0.4), Value(4.0)})}; invoke(t223911, NM(3404), SITE(141764), t223912, uint32_t(4)); }); });
(void)({ const Value t223913 = self; ({ const Value t223914[] = {Value((num(W8_89455) * 0.5)), Value(1.0), listed({TX(1210), TX(13520), TX(934)}), made(SHAPE(2132), {Value((7.0 + (2.0 * num(({ const Value t223915 = self; invoke(t223915, NM(1250), SITE(141765), nullptr, uint32_t(0)); })))))})}; invoke(t223913, NM(3404), SITE(141766), t223914, uint32_t(4)); }); });
return undefined;
}
// function 136893
Value w15517(const Call& c) { (void)c;     Value e_89750 = c[0]; 
return Value((({ double t225155 = ({ double t225152 = ({ Value t225149 = ({ const Value t225145 = e_89750; ({ const Value t225146[] = {TX(1781), TX(198), TX(13547)}; invoke(t225145, NM(6), SITE(142860), t225146, uint32_t(3)); }); }); (num(t225149) * (truthy(({ const Value t225147 = e_89750; ({ const Value t225148[] = {TX(143)}; invoke(t225147, NM(6), SITE(142861), t225148, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t225152 * num(({ const Value t225150 = e_89750; ({ const Value t225151[] = {Value(6.0), Value(14.0)}; invoke(t225150, NM(357), SITE(142862), t225151, uint32_t(2)); }); }))); }); (t225155 * num(({ const Value t225153 = e_89750; ({ const Value t225154[] = {Value(55.0), Value(230.0)}; invoke(t225153, NM(374), SITE(142863), t225154, uint32_t(2)); }); }))); }) * 0.5));
}
// function 136898
Value w15522(const Call& c) { (void)c;     Value e_89755 = c[0]; 
return Value((({ double t225194 = ({ double t225191 = ({ bool t225189 = (less(get(e_89755, NM(167), SITE(142881)), Value(900.0), 1) && less(get(e_89755, NM(167), SITE(142882)), Value(1950.0), 0)); (double(t225189) * num(({ const Value t225187 = e_89755; ({ const Value t225188[] = {TX(1835)}; invoke(t225187, NM(6), SITE(142883), t225188, uint32_t(1)); }); }))); }); (t225191 * num(({ Value t225190 = get(e_89755, NM(3472), SITE(142884)); add(t225190, get(e_89755, NM(3473), SITE(142885))); }))); }); (t225194 * num(add(Value(0.3), ({ const Value t225192 = e_89755; ({ const Value t225193[] = {Value(250.0), Value(125.0)}; invoke(t225192, NM(374), SITE(142886), t225193, uint32_t(2)); }); })))); }) * 0.8));
}
// function 136940
Value w15560(const Call& c) { Globals& G = *now_; (void)c;     Value e_89793 = c[0]; 
return Value(({ double t225470 = ({ Value t225467 = ({ const Value t225464[] = {e_89793, TX(13569), TX(1887), TX(13570)}; call(G.at11_4146, undefined, t225464, uint32_t(4)); }); (num(t225467) * num(({ const Value t225465 = e_89793; ({ const Value t225466[] = {Value((-2.0)), Value(3.0)}; invoke(t225465, NM(357), SITE(143014), t225466, uint32_t(2)); }); }))); }); (t225470 * num((equal(get(e_89793, NM(355), SITE(143016)), TX(13570)) ? Value(0.7) : ({ const Value t225468 = e_89793; ({ const Value t225469[] = {Value(275.0), Value(105.0)}; invoke(t225468, NM(374), SITE(143015), t225469, uint32_t(2)); }); })))); }));
}
// function 137031
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value e_89878 = c[0]; 
return Value((({ double t226101 = ({ Value t226097 = ({ const Value t226094[] = {e_89878, TX(2022), TX(7508), TX(13570), TX(13604), TX(13571), TX(1887)}; call(G.at11_4146, undefined, t226094, uint32_t(7)); }); (num(t226097) * num(add(({ const Value t226095 = e_89878; ({ const Value t226096[] = {Value(1600.0)}; invoke(t226095, NM(183), SITE(143296), t226096, uint32_t(1)); }); }), Value(0.4)))); }); (t226101 * num(({ Value t226100 = ({ const Value t226098[] = {e_89878, Value(6.0), Value(9.0)}; call(G.hours_4147, undefined, t226098, uint32_t(3)); }); add(t226100, Value((0.8 * num(({ const Value t226099[] = {e_89878, Value(15.5), Value(18.4)}; call(G.hours_4147, undefined, t226099, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 137108
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value e_89944 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t226359[] = {e_89944}; call(G.warm13_4161, undefined, t226359, uint32_t(1)); })))));
}
// function 137164
Value w15718(const Call& c) { (void)c;     Value e_89959 = c[0]; 
return Value(({ double t226417 = ({ Value t226414 = ({ const Value t226408 = e_89959; ({ const Value t226409[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t226408, NM(6), SITE(143448), t226409, uint32_t(4)); }); }); (num(t226414) * ({ double t226413 = ({ double t226411 = ({ double t226410 = (num(get(e_89959, NM(3473), SITE(143449))) * 2.6); (t226410 + (num(get(e_89959, NM(3472), SITE(143450))) * 2.2)); }); (t226411 + (0.25 * num(get(e_89959, NM(231), SITE(143451))))); }); (t226413 + ({ double t226412 = (truthy(get(e_89959, NM(1309), SITE(143452))) ? 0.9 : 0.0); (t226412 * num(get(e_89959, NM(231), SITE(143453)))); })); })); }); (t226417 * num(({ const Value t226415 = e_89959; ({ const Value t226416[] = {Value(60.0), Value(200.0)}; invoke(t226415, NM(374), SITE(143454), t226416, uint32_t(2)); }); }))); }));
}
// function 137177
Value w15731(const Call& c) { (void)c;     Value e_89972 = c[0]; 
return Value((({ Value t226515 = ({ const Value t226511 = e_89972; ({ const Value t226512[] = {TX(143)}; invoke(t226511, NM(6), SITE(143496), t226512, uint32_t(1)); }); }); (num(t226515) * num(({ const Value t226513 = e_89972; ({ const Value t226514[] = {Value((-5.0)), Value(0.0)}; invoke(t226513, NM(357), SITE(143497), t226514, uint32_t(2)); }); }))); }) * 1.3));
}
// function 137222
Value w15773(const Call& c) { (void)c;     Value e_90014 = c[0]; 
return Value((({ Value t226826 = ({ const Value t226822 = e_90014; ({ const Value t226823[] = {TX(7512), TX(1781)}; invoke(t226822, NM(6), SITE(143667), t226823, uint32_t(2)); }); }); (num(t226826) * num(({ const Value t226824 = e_90014; ({ const Value t226825[] = {Value((-1.0)), Value(4.0)}; invoke(t226824, NM(357), SITE(143668), t226825, uint32_t(2)); }); }))); }) * 1.4));
}
// function 137266
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value e_90055 = c[0]; 
return Value((({ Value t227090 = ({ const Value t227081 = e_90055; ({ const Value t227082[] = {TX(175), TX(1835)}; invoke(t227081, NM(6), SITE(143819), t227082, uint32_t(2)); }); }); (num(t227090) * ({ double t227089 = ({ Value t227085 = ({ const Value t227083[] = {get(e_90055, NM(82), SITE(143820)), Value(5.7), Value(5.95)}; call(G.up4_4166, undefined, t227083, uint32_t(3)); }); (num(t227085) * (1.0 - num(({ const Value t227084[] = {get(e_90055, NM(82), SITE(143821)), Value(6.4), Value(6.7)}; call(G.up4_4166, undefined, t227084, uint32_t(3)); })))); }); (t227089 + ({ Value t227088 = ({ const Value t227086[] = {get(e_90055, NM(82), SITE(143822)), Value(17.2), Value(17.5)}; call(G.up4_4166, undefined, t227086, uint32_t(3)); }); (num(t227088) * (1.0 - num(({ const Value t227087[] = {get(e_90055, NM(82), SITE(143823)), Value(18.6), Value(18.9)}; call(G.up4_4166, undefined, t227087, uint32_t(3)); })))); })); })); }) * 2.5));
}
// takes_ 137723
Value w15917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90316 = c[0]; 
return ({ const Value t228217 = get(self, NM(94), SITE(144749)); ({ const Value t228218[] = {k_90316}; invoke(t228217, NM(3496), SITE(144750), t228218, uint32_t(1)); }); });
}
// function 137911
Value w15935(const Call& c) { (void)c;   const Value i_90401 = c.fn->held_()[0]; const Value T4_90402 = c.fn->held_()[1];  Value q3_90416 = c[0]; 
return Value(((equal(get(q3_90416, NM(149), SITE(145140)), TX(13644)) && ({ double t228605 = std::fabs(({ Value t228604 = get(q3_90416, NM(64), SITE(145141)); (num(t228604) - num(get(i_90401, NM(64), SITE(145142)))); })); (t228605 < (num(get(T4_90402, NM(151), SITE(145143))) / 2.0)); })) && ({ Value t228606 = get(q3_90416, NM(88), SITE(145144)); less(t228606, Value((num(get(i_90401, NM(88), SITE(145145))) - 60.0)), 1); })));
}
// warm 138025
Value w15947(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L2_90436 = c[0]; 
return ({ const Value t228664 = self; ({ const Value t228665[] = {L2_90436}; invoke(t228664, NM(488), SITE(145198), t228665, uint32_t(1)); }); });
}
// function 138392
Value w15984(const Call& c) { (void)c;   const Value H6_90581 = c.fn->held_()[0];  Value k2_90597 = c[0]; 
return element(element(H6_90581, k2_90597), 1.0);
}
// function 138840
Value w16030(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90788 = c[0]; 
return Value(({ Value t230003 = get(element(get(self, NM(3517), SITE(146501)), q2_90788), NM(63), SITE(146502)); equal(t230003, get(self, NM(63), SITE(146503))); }));
}
// function 139673
Value w16150(const Call& c) { (void)c;     Value q2_91192 = c[0]; 
return q2_91192;
}
// part 141124
Value w16260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_91887 = c[0]; Value finish2_91888 = c[1]; 
Value S37_91889 = get(get(self, NM(968), SITE(149217)), NM(1702), SITE(149218)); Value key7_91890 = n3_91887;
Value M7_91891 = get(self, NM(1362), SITE(149219));
if (((!truthy(M7_91891) || !equal(get(M7_91891, NM(1702), SITE(149220)), S37_91889)) || !equal(get(M7_91891, NM(1704), SITE(149221)), finish2_91888))) {
{
(void)(M7_91891 = ({ const Value t233151 = construct(global(NM(375), SITE(149222)), nullptr, uint32_t(0)); set(self, NM(1362), t233151, SITE(149223)); t233151; }));
(void)({ const Value t233152 = S37_91889; set(M7_91891, NM(1702), t233152, SITE(149224)); t233152; });
(void)({ const Value t233153 = finish2_91888; set(M7_91891, NM(1704), t233153, SITE(149225)); t233153; });
}
}
Value q2_91892 = ({ const Value t233154 = M7_91891; ({ const Value t233155[] = {key7_91890}; invoke(t233154, NM(159), SITE(149226), t233155, uint32_t(1)); }); });
if (!truthy(q2_91892)) {
{
Value k_91893 = f3703(S37_91889, n3_91887, Value((-1.0)), finish2_91888);
(void)({ const Value t233156 = get(k_91893, NM(166), SITE(149227)); ({ const Value t233157[] = {Value(function(w16261, "", 2, {}, 2))}; invoke(t233156, NM(12), SITE(149228), t233157, uint32_t(1)); }); });
(void)(q2_91892 = made(SHAPE(2251), {({ const Value t233158 = get(k_91893, NM(166), SITE(149229)); ({ const Value t233159[] = {Value(function(w16262, "", 2, {}, 2))}; invoke(t233158, NM(21), SITE(149230), t233159, uint32_t(1)); }); }), ({ const Value t233160 = get(k_91893, NM(107), SITE(149231)); ({ const Value t233161[] = {Value(function(w16263, "", 2, {}, 2))}; invoke(t233160, NM(21), SITE(149232), t233161, uint32_t(1)); }); }), get(k_91893, NM(226), SITE(149233))}));
(void)({ const Value t233162 = M7_91891; ({ const Value t233163[] = {key7_91890, q2_91892}; invoke(t233162, NM(162), SITE(149234), t233163, uint32_t(2)); }); });
if (less(get(M7_91891, NM(160), SITE(149235)), Value(60.0), 1)) {
(void)({ const Value t233164 = M7_91891; ({ const Value t233165[] = {get(({ const Value t233167 = ({ const Value t233166 = M7_91891; invoke(t233166, NM(421), SITE(149236), nullptr, uint32_t(0)); }); invoke(t233167, NM(474), SITE(149237), nullptr, uint32_t(0)); }), NM(475), SITE(149238))}; invoke(t233164, NM(476), SITE(149239), t233165, uint32_t(1)); }); });
}
}
}
return q2_91892;
}
// warm 142045
Value w16351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3333), SITE(150428)))) {
(void)({ const Value t234294 = ({ const Value t234292 = global(NM(2773), SITE(150429)); ({ const Value t234293[] = {G.ride_exports_3788}; invoke(t234292, NM(2774), SITE(150430), t234293, uint32_t(1)); }); }); ({ const Value t234295[] = {Value(function(w16352, "", 1, {self}, 2)), Value(function(w16353, "", 0, {}, 2))}; invoke(t234294, NM(1200), SITE(150431), t234295, uint32_t(2)); }); });
}
return undefined;
}
// function 142561
Value w16415(const Call& c) { (void)c;   const Value x_92478 = c.fn->held_()[0];  Value s2_92599 = c[0]; Value q2_92600 = c[1]; 
return add(add(s2_92599, f16413(q2_92600, x_92478)), Value(11.0));
}
// clutch2 142892
Value w16442(const Call& c) { (void)c;     Value v_92692 = c[0]; 
return Value((less(v_92692, Value(0.2), 0) ? (num(v_92692) * 2.25) : (less(v_92692, Value(0.85), 0) ? (0.45 + (((num(v_92692) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_92692) - 0.85) / 0.75)))));
}
// movesText 144061
Value w16536(const Call& c) { Globals& G = *now_; (void)c;     Value l_92902 = c[0]; 
return ({ const Value t236072 = ({ const Value t236070 = ({ const Value t236069[] = {l_92902}; call(G.added_4401, undefined, t236069, uint32_t(1)); }); ({ const Value t236071[] = {Value(function(w16537, "", 1, {}, 2))}; invoke(t236070, NM(41), SITE(152288), t236071, uint32_t(1)); }); }); ({ const Value t236073[] = {TX(2701)}; invoke(t236072, NM(42), SITE(152289), t236073, uint32_t(1)); }); });
}
// isRival 144217
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value id_92979 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4387, id_92979)));
}
// text 144677
Value w16646(const Call& c) { (void)c;      
return TX(13926);
}
// ok 144692
Value w16687(const Call& c) { (void)c;     Value s2_93116 = c[0]; 
return ({ const bool t236473 = (!truthy(get(get(s2_93116, NM(1852), SITE(152595)), NM(1980), SITE(152596))) && !truthy(get(get(s2_93116, NM(1852), SITE(152597)), NM(957), SITE(152598)))); !t236473 ? Value(t236473) : lengthOf(get(s2_93116, NM(1375), SITE(152599)), SITE(152600)); });
}
// function 146580
Value w16849(const Call& c) { (void)c;     Value x_93506 = c[0]; 
return get(x_93506, NM(1961), SITE(153660));
}
// go 146638
Value w16861(const Call& c) { (void)c;     Value label2_93524 = c[0]; Value to_93525 = c[1]; Value t237877 = c[2]; if (t237877.undef()) t237877 = Value(object()); Value x_93526 = t237877; 
return ({ Obj* t237878 = object(4); t237878->put(NM(1880), label2_93524); t237878->put(NM(484), to_93525); t237878->put(NM(456), TX(26)); copyInto(t237878, x_93526); Value{t237878}; });
}
// wait 147100
Value w17040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_93894 = c[0]; 
return Value(({ Value t239450 = get(get(run9_93894, NM(835), SITE(155490)), NM(2003), SITE(155491)); (num(t239450) - num(get(get(run9_93894, NM(835), SITE(155492)), NM(1961), SITE(155493)))); }));
}
// rng2 147451
Value w17070(const Call& c) { (void)c;     Box* s2_93965 = box(c[0]); 
return Value(function(w17071, "", 0, {Value(reinterpret_cast<uint64_t>(s2_93965), 0)}, 2));
}
// function 147722
Value w17078(const Call& c) { (void)c;     Value c2_93974 = c[0]; 
return ({ const Value t239637 = c2_93974; ({ const Value t239638[] = {TX(3530), Value(function(w17079, "", 1, {c2_93974}, 2))}; invoke(t239637, NM(2107), SITE(155752), t239638, uint32_t(2)); }); });
}
// function 148712
Value w17247(const Call& c) { Globals& G = *now_; (void)c;   const double R3_94351 = num(c.fn->held_()[0]);  Value p2_94353 = c[0]; 
(void)({ const Value t240582 = p2_94353; ({ const Value t240583[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1618)}; invoke(t240582, NM(108), SITE(156611), t240583, uint32_t(5)); }); });
{ double e_94354 = 0.0;
for (; (e_94354 < 9.0); (e_94354 = (e_94354 + 1.0))) {
(void)({ const Value t240585 = p2_94353; ({ const Value t240586[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_94354 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_94354 * 0.024)))})}), TX(3756), Value(0.009)}; invoke(t240585, NM(168), SITE(156612), t240586, uint32_t(3)); }); });
} }
(void)({ const Value t240587 = p2_94353; ({ const Value t240588[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_94351)}), listed({Value((-0.07)), Value(R3_94351)})}), TX(14726)}; invoke(t240587, NM(584), SITE(156613), t240588, uint32_t(2)); }); });
for (Walk t240589(listed({Value((-0.048)), Value(0.048)})); t240589.next();) { Value q2_94355 = t240589.now();
{
(void)({ const Value t240590 = p2_94353; ({ const Value t240591[] = {listed({listed({Value((num(q2_94355) * 0.75)), Value(0.15)}), listed({q2_94355, Value(0.47)})}), TX(1643), Value(0.013)}; invoke(t240590, NM(223), SITE(156614), t240591, uint32_t(3)); }); });
(void)({ const Value t240592 = p2_94353; ({ const Value t240593[] = {Value((num(q2_94355) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1611), Value(1.0), Value(0.012)}; invoke(t240592, NM(108), SITE(156615), t240593, uint32_t(7)); }); });
}
}
(void)({ const Value t240594 = p2_94353; ({ const Value t240595[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4647, Value(0.0)}; invoke(t240594, NM(108), SITE(156616), t240595, uint32_t(6)); }); });
return undefined;
}
// lift4 149076
Value w17267(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_94421 = c[0]; Value G15_94422 = c[1]; Value up6_94423 = c[2]; Value near13_94424 = c[3]; Value P14_94425 = c[4]; Value s2_94426 = c[5]; 
if (!truthy(get(P14_94425, NM(626), SITE(156719)))) {
return undefined;
}
double deck4_94427 = ({ double t240792 = G.DECK3_4643; Jmax(t240792, num(({ const Value t240791 = ({ Value t240789; t240789 = ({ const Value t240790 = get(s2_94426, NM(910), SITE(156720)); if (t240790.none()) goto L240788; get(t240790, NM(1126), SITE(156721)); }); L240788: t240789; }); !t240791.none() ? t240791 : up6_94423; }))); }); Value c2_94428 = get(P14_94425, NM(110), SITE(156722)); Value R3_94429 = get(P14_94425, NM(311), SITE(156723));
(void)({ const Value t240793[] = {Value(function(w17268, "", 1, {c2_94428, near13_94424, R3_94429, Value(deck4_94427)}, 2))}; call(floor9_94421, undefined, t240793, uint32_t(1)); });
return undefined;
}
// function 149216
Value w17296(const Call& c) { (void)c;   const Value c2_94490 = c.fn->held_()[0];  Value p_94492 = c[0]; 
(void)({ const Value t240964 = p_94492; ({ const Value t240965[] = {Value(0.02), Value(0.0), Value(function(w17297, "", 1, {}, 2))}; invoke(t240964, NM(410), SITE(156861), t240965, uint32_t(3)); }); });
{ double n3_94494 = 0.0;
for (; (n3_94494 < 3.0); (n3_94494 = (n3_94494 + 1.0))) {
{
Value f3_94495 = ({ Value t240967 = get(c2_94490, NM(104), SITE(156862)); f47(t240967, 0.3, n3_94494, Value(3.0), undefined); });
(void)({ const Value t240968 = p_94492; ({ const Value t240969[] = {Value((0.02 + (0.02 * std::sin(({ double t240970 = (num(get(c2_94490, NM(104), SITE(156863))) * 1.6); (t240970 + (n3_94494 * 2.0)); }))))), Value((0.11 + (num(f3_94495) * 0.3))), Value((0.025 + (num(f3_94495) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_94495) * M_PI))))}; invoke(t240968, NM(288), SITE(156864), t240969, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 149243
Value w17304(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94511 = c.fn->held_()[0];  Value p2_94513 = c[0]; 
return ({ const Value t240997[] = {p2_94513, get(c2_94511, NM(104), SITE(156888)), made(SHAPE(821), {get(get(c2_94511, NM(64), SITE(156889)), NM(2081), SITE(156890)), get(get(c2_94511, NM(64), SITE(156891)), NM(2081), SITE(156892))})}; call(G.cat2_4662, undefined, t240997, uint32_t(3)); });
}
// function 150149
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94814 = c[0]; 
const Value t241760 = c2_94814; needObject(t241760); Value P14_94815 = get(t241760, NM(614), SITE(157526)); Value V3_94816 = get(t241760, NM(2101), SITE(157527)); Value s2_94817 = get(c2_94814, NM(64), SITE(157528));
if (equal(get(s2_94817, NM(1329), SITE(157529)), TX(3805))) {
{ Box* n3_94818 = box(Value(0.0));
for (bool t241761 = false;; t241761 = true) { if (t241761) { n3_94818 = box(n3_94818->v); (n3_94818->v = Value((num(n3_94818->v) + 1.0)));
 } if (!less(n3_94818->v, Value(5.0), 0)) break;
{
const Value t241763 = listOf(({ Value t241762 = get(c2_94814, NM(104), SITE(157530)); f48(t241762, Value(0.09), n3_94818->v, Value(7.0)); })); Value u_94819 = element(t241763, 0.0); Value r_94820 = element(t241763, 1.0); Value a2_94821 = ({ Value t241768 = ({ const Value t241764[] = {get(P14_94815, NM(37), SITE(157531)), get(P14_94815, NM(272), SITE(157532)), Value(({ double t241766 = (num(({ const Value t241765[] = {Value(1.0)}; call(r_94820, undefined, t241765, uint32_t(1)); })) * 0.8); (t241766 + (num(u_94819) * 0.2)); }))}; call(G.mix23_4701, undefined, t241764, uint32_t(3)); }); add(t241768, Value((0.2 * std::sin(num(({ Value t241767 = get(c2_94814, NM(104), SITE(157533)); add(t241767, n3_94818->v); })))))); }); double y_94822 = (3.4 * (1.0 - num(u_94819)));
(void)({ const Value t241769 = get(c2_94814, NM(584), SITE(157534)); ({ const Value t241770[] = {({ const Value t241771 = c2_94814; ({ const Value t241772[] = {a2_94821}; invoke(t241771, NM(90), SITE(157535), t241772, uint32_t(1)); }); }), Value(({ Value t241773 = get(V3_94816, NM(33), SITE(157536)); (num(t241773) - (y_94822 * num(get(V3_94816, NM(117), SITE(157537))))); })), Value(function(w17463, "", 1, {r_94820, c2_94814, Value(reinterpret_cast<uint64_t>(n3_94818), 0)}, 2))}; invoke(t241769, NM(6), SITE(157538), t241770, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 150841
Value w17534(const Call& c) { (void)c;   const double u_94997 = num(c.fn->held_()[0]);  Value p_95000 = c[0]; 
return ({ const Value t242331 = p_95000; ({ const Value t242332[] = {Value(0.0), Value(0.0), Value(function(w17535, "", 1, {Value(u_94997)}, 2))}; invoke(t242331, NM(410), SITE(157893), t242332, uint32_t(3)); }); });
}
// state 151491
Value w17652(const Call& c) { (void)c;      
return made(SHAPE(1479), {Value(0.0)});
}
// function 151575
Value w17663(const Call& c) { (void)c;     Value p2_95333 = c[0]; 
(void)({ const Value t243335 = p2_95333; ({ const Value t243336[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t243335, NM(288), SITE(158568), t243336, uint32_t(5)); }); });
(void)({ const Value t243337 = p2_95333; ({ const Value t243338[] = {Value(0.0), Value(0.0), Value(0.15), TX(3845), Value(0.0)}; invoke(t243337, NM(94), SITE(158569), t243338, uint32_t(5)); }); });
return undefined;
}
// on7 152288
Value w17738(const Call& c) { (void)c;     Value t_95530 = c[0]; Value a2_95531 = c[1]; Value b_95532 = c[2]; 
return Value((less(t_95530, a2_95531, 3) && less(t_95530, b_95532, 0)));
}
// function 153277
Value w17807(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95706 = c.fn->held_()[0]; const bool sit2_95710 = truthy(c.fn->held_()[1]); const Value u_95708 = c.fn->held_()[2];  Value p2_95712 = c[0]; 
(void)({ const Value t244041 = p2_95712; ({ const Value t244042[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t244041, NM(289), SITE(159007), t244042, uint32_t(3)); }); });
(void)({ const Value t244043[] = {p2_95712, made(SHAPE(2465), {t_95706, (sit2_95710 ? TX(856) : TX(52)), Value(((less(u_95708, Value(0.0), 1) && less(u_95708, Value(1.0), 0)) ? (num(t_95706) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_95706), 3.0) < 1.5))})}; call(G.dog_1385, undefined, t244043, uint32_t(2)); });
return undefined;
}
// play 155620
Value w18214(const Call& c) { (void)c;   const Value d_96813 = c.fn->held_()[0];  Value c2_96816 = c[0]; 
return f5592(c2_96816, d_96813);
}
// step 156794
Value w18377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97398 = c[0]; 
(void)({ const Value t249011 = self; const Value t249013 = get(t249011, NM(809), SITE(163169)); const Value t249014 = add(t249013, dt_97398); set(t249011, NM(809), t249014, SITE(163170)); t249014; });
Value id_97399 = get(self, NM(81), SITE(163171)); Value was_97400 = get(self, NM(104), SITE(163172));
if (truthy(id_97399)) {
{
Value t_97404 = add(get(self, NM(104), SITE(163173)), dt_97398);
if (equal(id_97399, TX(2807))) {
{
(void)({ const Value t249015 = self; invoke(t249015, NM(1817), SITE(163174), nullptr, uint32_t(0)); });
Value live3_97406 = ({ const Value t249017 = get(self, NM(1842), SITE(163175)); !truthy(t249017) ? t249017 : ({ const Value t249016 = get(get(self, NM(3339), SITE(163176)), NM(912), SITE(163177)); invoke(t249016, NM(2004), SITE(163178), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(311), SITE(163179)))) {
(void)({ const Value t249018 = self; const Value t249020 = get(t249018, NM(2033), SITE(163180)); const Value t249021 = add(t249020, dt_97398); set(t249018, NM(2033), t249021, SITE(163181)); t249021; });
} else {
if (truthy((truthy(live3_97406) ? ({ const Value t249022 = get(get(self, NM(3339), SITE(163182)), NM(912), SITE(163183)); invoke(t249022, NM(1432), SITE(163184), nullptr, uint32_t(0)); }) : Value(({ Value t249023 = t_97404; less(t249023, Value((G.START3_4995 + 0.45)), 1); }))))) {
{
(void)({ const bool t249024 = true; set(self, NM(311), Value(t249024), SITE(163185)); t249024; });
(void)({ const double t249025 = 0.0; set(self, NM(2033), Value(t249025), SITE(163186)); t249025; });
(void)({ const double t249027 = ({ Value t249026 = t_97404; Jmax(num(t249026), G.START3_4995); }); set(self, NM(3808), Value(t249027), SITE(163187)); t249027; });
(void)({ const Value t249029 = (t_97404 = Value(({ Value t249028 = t_97404; Jmax(num(t249028), G.START3_4995); }))); set(self, NM(104), t249029, SITE(163188)); t249029; });
}
} else {
if (truthy(({ const Value t249032 = ({ const Value t249031 = live3_97406; !truthy(t249031) ? t249031 : Value(({ Value t249030 = t_97404; less(t249030, Value((G.START3_4995 + 0.42)), 1); })); }); !truthy(t249032) ? t249032 : Value(less(get(self, NM(1426), SITE(163189)), Value(3.0), 0)); }))) {
{
(void)({ const Value t249033 = self; const Value t249035 = get(t249033, NM(1426), SITE(163190)); const Value t249036 = add(t249035, dt_97398); set(t249033, NM(1426), t249036, SITE(163191)); t249036; });
(void)(t_97404 = Value((G.START3_4995 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t249037 = t_97404; set(self, NM(104), t249037, SITE(163192)); t249037; });
Value snd_97405 = get(get(self, NM(3339), SITE(163193)), NM(882), SITE(163194));
while ((({ Value t249038 = get(self, NM(3430), SITE(163195)); less(t249038, lengthOf(element(G.CUES_5037, id_97399), SITE(163196)), 0); }) && ({ Value t249041 = element(({ Value t249039 = element(G.CUES_5037, id_97399); element(t249039, get(self, NM(3430), SITE(163197))); }), 0.0); less(t249041, ({ Value t249040 = t_97404; add(t249040, Value(G.AHEAD2_4886)); }), 2); }))) {
{
const Value t249047 = listOf(({ Value t249046 = element(G.CUES_5037, id_97399); element(t249046, ({ const Value t249042 = self; const double t249044 = num(get(t249042, NM(3430), SITE(163198))); const double t249045 = (t249044 + 1.0); set(t249042, NM(3430), Value(t249045), SITE(163199)); t249044; })); })); Value at14_97407 = element(t249047, 0.0); Value k_97408 = element(t249047, 1.0); Value dB_97409 = element(t249047, 2.0); Value side7_97410 = element(t249047, 3.0); Value behind6_97411 = element(t249047, 4.0);
if (truthy(snd_97405)) {
{
(void)({ const Value t249048 = (truthy(behind6_97411) ? TX(2693) : TX(3831)); set(snd_97405, NM(398), t249048, SITE(163200)); t249048; });
(void)({ const Value t249049 = snd_97405; ({ const Value t249050[] = {k_97408, dB_97409, side7_97410, Value(function(w18378, "", 0, {at14_97407, self}, 2)), null, made(SHAPE(2547), {behind6_97411})}; invoke(t249049, NM(869), SITE(163201), t249050, uint32_t(6)); }); });
}
}
}
}
if (({ bool t249052 = less(was_97400, element(G.END_5033, id_97399), 0); !(t249052 == ({ Value t249051 = t_97404; less(t249051, element(G.END_5033, id_97399), 0); })); })) {
(void)({ const Value t249053 = self; invoke(t249053, NM(1880), SITE(163202), nullptr, uint32_t(0)); });
}
}
}
for (Walk t249054(listed({TX(2807), TX(2806), TX(2809)})); t249054.next();) { Value k_97412 = t249054.now();
{
Value a2_97413 = ({ const Value t249055 = element(get(self, NM(3400), SITE(163203)), k_97412); truthy(t249055) ? t249055 : Value(0.0); }); double to_97414 = (equal(k_97412, id_97399) ? 1.0 : 0.0);
(void)({ Value t249058 = get(self, NM(3400), SITE(163204)); ({ const Value t249057 = ((std::fabs((to_97414 - num(a2_97413))) < 0.004) ? Value(to_97414) : add(a2_97413, Value(({ double t249056 = (to_97414 - num(a2_97413)); (t249056 * (1.0 - std::exp(((-num(dt_97398)) * 7.0)))); })))); put(t249058, k_97412, t249057); t249057; }); });
}
}
Value c2_97401 = get(self, NM(1326), SITE(163205)); Value g_97402 = ({ const Value t249059 = self; invoke(t249059, NM(1441), SITE(163206), nullptr, uint32_t(0)); }); double q2_97403 = (1.0 - std::exp(((-num(dt_97398)) * 3.4)));
for (Keys t249060(g_97402); t249060.next();) { Value k_97415 = t249060.now();
(void)({ const Value t249064 = ((std::fabs(({ Value t249063 = element(g_97402, k_97415); (num(t249063) - num(element(c2_97401, k_97415))); })) < 0.0008) ? element(g_97402, k_97415) : ({ Value t249062 = element(c2_97401, k_97415); add(t249062, Value((({ Value t249061 = element(g_97402, k_97415); (num(t249061) - num(element(c2_97401, k_97415))); }) * q2_97403))); })); put(c2_97401, k_97415, t249064); t249064; });
}
(void)({ Value t249067 = get(self, NM(1106), SITE(163209)); ({ const double t249066 = Jmin(1.0, num(({ Value t249065 = get(get(self, NM(1106), SITE(163207)), NM(562), SITE(163208)); add(t249065, Value((num(dt_97398) / 0.45))); }))); set(t249067, NM(562), Value(t249066), SITE(163210)); t249066; }); });
(void)({ const Value t249068 = self; invoke(t249068, NM(3814), SITE(163211), nullptr, uint32_t(0)); });
return undefined;
}
// function 159196
Value w18707(const Call& c) { (void)c;     Value p2_98745 = c[0]; 
(void)({ const Value t252321 = p2_98745; ({ const Value t252322[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(786), {Value(1.0), Value(1.0)})}; invoke(t252321, NM(910), SITE(165345), t252322, uint32_t(5)); }); });
(void)({ const Value t252323 = p2_98745; ({ const Value t252324[] = {TX(15869), Value(0.0), Value(0.36), Value(0.1), TX(1618)}; invoke(t252323, NM(104), SITE(165346), t252324, uint32_t(5)); }); });
return undefined;
}
// seen 159923
Value w18839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99033 = c[0]; Value was_99034 = c[1]; Value next3_99035 = c[2]; Value show3_99036 = c[3]; 
Value l_99037 = f5629(a2_99033, was_99034, next3_99035, show3_99036);
for (Walk t253315(l_99037); t253315.next();) { Value f3_99038 = t253315.now();
(void)f5635(get(get(self, NM(3339), SITE(165955)), NM(1497), SITE(165956)), next3_99035, f3_99038);
}
if (truthy(lengthOf(l_99037, SITE(165957)))) {
(void)({ const Value t253316 = l_99037; set(self, NM(474), t253316, SITE(165958)); t253316; });
}
return l_99037;
}
// folded 160174
Value w18885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_99127 = c[0]; Value title_99128 = c[1]; Value right_99129 = c[2]; Value note2_99130 = c[3]; Value inside11_99131 = c[4]; Value bare6_99132 = c[5]; 
Value on13_99133 = element(get(self, NM(1776), SITE(166473)), id_99127);
return glue({(truthy(bare6_99132) ? TX(26) : TX(16056)), TX(16057), id_99127, TX(16058), Value(!!truthy(on13_99133)), TX(16059), ({ const Value t253739[] = {title_99128}; call(G.h3_5140, undefined, t253739, uint32_t(1)); }), TX(15491), ({ const Value t253740[] = {right_99129}; call(G.h3_5140, undefined, t253740, uint32_t(1)); }), TX(16060), (truthy(on13_99133) ? TX(4437) : TX(4436)), TX(16061), (truthy(note2_99130) ? glue({TX(16011), ({ const Value t253741[] = {note2_99130}; call(G.h3_5140, undefined, t253741, uint32_t(1)); }), TX(16012)}) : TX(26)), TX(4477), (truthy(on13_99133) ? glue({TX(16062), call(inside11_99131, undefined, nullptr, uint32_t(0)), TX(4426)}) : TX(26)), (truthy(bare6_99132) ? TX(26) : TX(4426))});
}
// function 160222
Value w18911(const Call& c) { (void)c;     Value c2_99187 = c[0]; 
return Value((equal(({ Value t253946; t253946 = ({ const Value t253947 = get(c2_99187, NM(902), SITE(166666)); if (t253947.none()) goto L253945; element(t253947, 0.0); }); L253945: t253946; }), TX(2544)) && !truthy(get(c2_99187, NM(833), SITE(166667)))));
}
// function 160239
Value w18924(const Call& c) { (void)c;     Value c2_99212 = c[0]; 
return get(c2_99212, NM(1889), SITE(166756));
}
// function 160251
Value w18929(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99217 = c[0]; 
return ({ const Value t254059 = self; ({ const Value t254060[] = {c2_99217}; invoke(t254059, NM(1363), SITE(166767), t254060, uint32_t(1)); }); });
}
// weak 161324
Value w19072(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t254995 = get(({ Value t254993 = G.cars5_5153; element(t254993, get(G.S36_5175, NM(92), SITE(167674))); }), NM(1779), SITE(167675)); (num(t254995) / num(get(get(({ Value t254994 = G.cars5_5153; element(t254994, get(G.S36_5175, NM(92), SITE(167676))); }), NM(1150), SITE(167677)), NM(2417), SITE(167678)))); }) < 0.04) || (equal(get(G.S36_5175, NM(1000), SITE(167679)), TX(15)) && !!truthy(({ Value t254997; t254997 = get(({ const Value t254998 = G.place7_5176; if (t254998.none()) goto L254996; get(t254998, NM(342), SITE(167680)); }), NM(1788), SITE(167681)); L254996: t254997; })))));
}
// function 161695
Value w19166(const Call& c) { Globals& G = *now_; (void)c;     Value k_99535 = c[0]; 
return ({ const Value t255436[] = {add(TX(16531), k_99535), (equal(k_99535, TX(1101)) ? TX(16532) : TX(16533)), listed({listed({Value(0.0), TX(16443)}), listed({Value((truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(16491)})}), Value((truthy(({ const Value t255437[] = {k_99535}; call(G.lively_74, undefined, t255437, uint32_t(1)); })) ? (truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_99535, TX(1101)) ? TX(16534) : TX(16535))}; call(G.ask_5314, undefined, t255436, uint32_t(5)); });
}
// race 161757
Value w19199(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255616[] = {made(SHAPE(2633), {Value(2.0), TX(4388), Value(1.0), Value(0.0)})}; call(G.put4_5335, undefined, t255616, uint32_t(1)); });
(void)({ const double t255617 = 0.0; set(G.strip3_5167, NM(1699), Value(t255617), SITE(168288)); t255617; });
(void)f5656();
(void)f5648(undefined);
return undefined;
}
// tel 162225
Value w19271(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5156, NM(919), SITE(168635));
}
// function 162414
Value w19347(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t256222 = !equal(get(G.S36_5175, NM(1000), SITE(168793)), TX(15)); !t256222 ? Value(t256222) : call(G.togDemo_5295, undefined, nullptr, uint32_t(0)); });
}
// go3 163145
Value w19384(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5398 = false);
if ((!truthy(G.m2_5396) || ({ Value t256417 = G.open9_5397; less(t256417, Value(G.MOST16_5401), 1); }))) {
return undefined;
}
Value more7_99751 = Value(false);
{ try {
(void)(more7_99751 = ({ const Value t256419 = G.m2_5396; ({ const Value t256420[] = {Value(12.0), Value(4.0)}; invoke(t256419, NM(376), SITE(169007), t256420, uint32_t(2)); }); }));
}
 catch (Thrown& t256418) { (void)t256418; Value e_99752 = t256418.v;
(void)({ const Value t256421[] = {listed({listed({TX(12873), ({ Value t256425 = add(get(e_99752, NM(2347), SITE(169009)), TX(190)); add(t256425, ({ const Value t256423 = ({ const Value t256422 = get(e_99752, NM(1470), SITE(169010)); truthy(t256422) ? t256422 : TX(26); }); ({ const Value t256424[] = {Value(0.0), Value(500.0)}; invoke(t256423, NM(197), SITE(169011), t256424, uint32_t(2)); }); })); })})})}; call(global(NM(2335), SITE(169008)), undefined, t256421, uint32_t(1)); });
} }
(void)call(G.send_5403, undefined, nullptr, uint32_t(0));
if (truthy(more7_99751)) {
(void)call(G.wake5_5405, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// onmessage 163164
Value w19386(const Call& c) { Globals& G = *now_; (void)c;     Value e_99753 = c[0]; 
if (truthy(get(get(e_99753, NM(607), SITE(169013)), NM(2005), SITE(169014)))) {
{
(void)(G.open9_5397 = Value(({ Value t256427 = G.open9_5397; (num(t256427) - num(get(get(e_99753, NM(607), SITE(169015)), NM(2005), SITE(169016)))); })));
(void)call(G.wake5_5405, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5406 = ({ const Value t256428 = G.row6_5406; ({ const Value t256429[] = {Value(function(w19387, "", 0, {e_99753}, 2))}; invoke(t256428, NM(1200), SITE(169017), t256429, uint32_t(1)); }); }));
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f23, "built.js:22 streets"},
{(const void*)f41, "townfolk.js:62 disc"},
{(const void*)f78, "leafwork.js:18 there2"},
{(const void*)f160, "germanyview.js:106 f0"},
{(const void*)f200, "alpsview.js:14 Y"},
{(const void*)w282, "road.js:105 function"},
{(const void*)f428, "roadfine.js:65 bone2"},
{(const void*)f471, "massif.js:7 peak"},
{(const void*)f514, "figure.js:186 thing"},
{(const void*)w538, "figure.js:193 case"},
{(const void*)w664, "wildkin.js:16 on"},
{(const void*)f673, "wildkin.js:48 hands"},
{(const void*)f674, "wildkin.js:53 neck"},
{(const void*)f779, "roadstop.js:48 shopFront"},
{(const void*)f807, "restplace.js:36 show3"},
{(const void*)g848, "stationlocal.js:13 hop"}, {(const void*)w848, "stationlocal.js:13 hop"},
{(const void*)w908, "stationlocal.js:80 function"},
{(const void*)w947, "stationlocal.js:109 function"},
{(const void*)w983, "stationlocal.js:125 function"},
{(const void*)g1077, "stationwild.js:21 function"}, {(const void*)w1077, "stationwild.js:21 function"},
{(const void*)w1160, "stationwild.js:57 function"},
{(const void*)g1163, "stationwild.js:58 function"}, {(const void*)w1163, "stationwild.js:58 function"},
{(const void*)w1217, "stationrest.js:51 function"},
{(const void*)w1351, "stationmoon.js:16 function"},
{(const void*)w1358, "stationmoon.js:17 function"},
{(const void*)g1374, "stationmoon.js:25 function"}, {(const void*)w1374, "stationmoon.js:25 function"},
{(const void*)g1400, "stationmoon.js:33 function"}, {(const void*)w1400, "stationmoon.js:33 function"},
{(const void*)w1468, "africabeasts.js:108 function"},
{(const void*)f1529, "carart.js:1191 curve6"},
{(const void*)f1543, "carart.js:1223 go4"},
{(const void*)f1557, "carart.js:1240 spokes"},
{(const void*)f1610, "carart.js:1373 pane9"},
{(const void*)w1816, "roadpaint.js:48 function"},
{(const void*)w1818, "roadpaint.js:48 function"},
{(const void*)f1861, "roadpaint.js:82 done2"},
{(const void*)w1899, "light.js:121 function"},
{(const void*)w1904, "light.js:134 function"},
{(const void*)w2076, "roadview.js:574 function"},
{(const void*)w2097, "roadview.js:597 function"},
{(const void*)w2279, "roadview.js:770 function"},
{(const void*)w2315, "alpsland.js:73 function"},
{(const void*)f2332, "nevadaview.js:94 r"},
{(const void*)w2351, "nevadaview.js:126 function"},
{(const void*)w2388, "nevadaland.js:50 function"},
{(const void*)f2401, "nevadaland.js:66 dumps"},
{(const void*)f2475, "nevadalittles.js:192 ride3"},
{(const void*)w2482, "nevadacity.js:132 function"},
{(const void*)f2492, "nevadacity.js:153 on13"},
{(const void*)f2764, "africaplaces.js:58 either3"},
{(const void*)w2776, "africaplaces.js:93 function"},
{(const void*)f2818, "floridaview.js:107 r"},
{(const void*)w2945, "moontown.js:142 kiosk"},
{(const void*)f3052, "mooncity.js:138 heap4"}, {(const void*)w3052, "mooncity.js:138 heap4"},
{(const void*)f3062, "mooncity.js:147 litAt"},
{(const void*)f3088, "mooncity.js:185 t"},
{(const void*)f3142, "mooncity.js:251 frontRow"},
{(const void*)f3194, "moonlockview.js:93 strip4"},
{(const void*)w3281, "dreamview.js:179 function"},
{(const void*)f3283, "dreamview.js:188 rubble"},
{(const void*)w3402, "japantokyo.js:174 function"},
{(const void*)f3411, "japantokyo.js:188 rails2"},
{(const void*)f3422, "japantokyo.js:203 ok2"},
{(const void*)w3491, "japansights.js:56 function"},
{(const void*)w3512, "japansights.js:90 function"},
{(const void*)f3526, "japanplaces.js:90 steephouse"},
{(const void*)f3542, "japanlittles.js:46 one7"},
{(const void*)f3547, "japanview.js:9 over16"}, {(const void*)w3547, "japanview.js:9 over16"},
{(const void*)w3555, "mould.js:14 moveTo"},
{(const void*)w3560, "mould.js:16 bezierCurveTo"},
{(const void*)f3668, "bridges.js:37 bend3"},
{(const void*)f3685, "fans.js:10 h4"},
{(const void*)f3701, "sites.js:144 crane2"},
{(const void*)f3746, "stop.js:14 ground2"},
{(const void*)f3836, "form3.js:106 skin3"},
{(const void*)f3853, "form3.js:115 uv"}, {(const void*)w3853, "form3.js:115 uv"},
{(const void*)f3986, "meet.js:70 at14"},
{(const void*)w4036, "tokyo.js:36 function"},
{(const void*)w4199, "solid.js:60 function"},
{(const void*)w4201, "solid.js:62 function"},
{(const void*)f4224, "solid.js:71 sheetOf2"},
{(const void*)w4319, "traffic.js:57 function"},
{(const void*)w4401, "moonview.js:38 function"},
{(const void*)w4417, "sides.js:10 function"},
{(const void*)w4688, "career.js:333 function"},
{(const void*)f4705, "career.js:355 drop3"},
{(const void*)f4778, "career.js:688 othersRun"},
{(const void*)f4787, "career.js:708 callAfter"},
{(const void*)w4851, "career.js:860 function"},
{(const void*)w4913, "shoprudy.js:31 function"},
{(const void*)w4926, "shoprudy.js:37 function"},
{(const void*)w5077, "shopollie.js:132 function"},
{(const void*)w5119, "shopdrive.js:39 function"},
{(const void*)w5256, "shopshed.js:145 function"},
{(const void*)f5291, "shopshed.js:206 silence"},
{(const void*)w5309, "shopshed.js:226 fx"},
{(const void*)w5316, "shopshed.js:233 function"},
{(const void*)w5336, "shopshed.js:254 function"},
{(const void*)w5350, "shopshed.js:263 function"},
{(const void*)f5397, "shoppaint.js:25 paint3"},
{(const void*)f5494, "shopacts.js:128 patch3"}, {(const void*)w5494, "shopacts.js:128 patch3"},
{(const void*)f5664, "main.js:102 newRun"},
{(const void*)w5758, "report.js:24 event"},
{(const void*)w5962, "draw.js:228 function"},
{(const void*)w5988, "dials2.js:17 back"},
{(const void*)w6001, "dials2.js:50 live"},
{(const void*)w6031, "dials2.js:138 function"},
{(const void*)w6051, "dials2.js:187 function"},
{(const void*)w6133, "dials2.js:386 back"},
{(const void*)w6156, "dials2.js:442 live"},
{(const void*)w6317, "dials.js:345 back"},
{(const void*)w6335, "dials.js:366 P"},
{(const void*)w6337, "dials.js:366 pos"},
{(const void*)w6363, "dials.js:391 pos"},
{(const void*)w6464, "form.js:38 lineTo"},
{(const void*)w6584, "germanchurches.js:26 draw"},
{(const void*)f6597, "germanchurches.js:62 age2"},
{(const void*)f6640, "germanydom.js:66 poly2"},
{(const void*)w6718, "alpsview.js:103 css_"},
{(const void*)w6834, "germanysights.js:133 logistics"},
{(const void*)f6878, "germanyland.js:37 W8"},
{(const void*)w6966, "germanylittles.js:10 function"},
{(const void*)w7031, "europe.js:14 function"},
{(const void*)w7148, "roadfast.js:26 dress"},
{(const void*)w7207, "roadclose.js:58 solve"},
{(const void*)w7220, "roadknown.js:7 fresh"},
{(const void*)w7315, "traffic.js:18 usual"},
{(const void*)w7384, "figure.js:32 bend"},
{(const void*)w7468, "figure.js:117 skate"},
{(const void*)w7531, "wildkin.js:139 monkeyWalk"},
{(const void*)w7542, "roadbeasts.js:34 ridge"},
{(const void*)w7656, "stationroom.js:52 function"},
{(const void*)g7777, "stationwild.js:7 function"}, {(const void*)w7777, "stationwild.js:7 function"},
{(const void*)g7833, "stationplays.js:92 function"}, {(const void*)w7833, "stationplays.js:92 function"},
{(const void*)w8007, "stationlife.js:172 fits"},
{(const void*)w8018, "stationlife.js:175 function"},
{(const void*)w8024, "stationlife.js:184 function"},
{(const void*)w8082, "stationlife.js:250 covered"},
{(const void*)w8208, "carforms.js:381 ease4"},
{(const void*)w8274, "carart.js:1283 PEAK"},
{(const void*)w8394, "roadage.js:53 function"},
{(const void*)w8429, "roadage.js:90 function"},
{(const void*)w8512, "cloudpaint.js:144 function"},
{(const void*)w8536, "cloudpaint.js:180 function"},
{(const void*)w8542, "skylight.js:6 openOf"},
{(const void*)w8558, "clouds.js:119 blend_"},
{(const void*)w8831, "shopthings.js:116 jacket"},
{(const void*)w8903, "shopwrecks.js:88 function"},
{(const void*)w8965, "light.js:29 function"},
{(const void*)w8987, "light.js:180 constructor"},
{(const void*)w9086, "alpssights.js:25 scree"},
{(const void*)w9137, "alpssights.js:105 paddle"},
{(const void*)w9158, "alpsvillage.js:18 function"},
{(const void*)w9296, "alpslittles.js:49 cowfight"},
{(const void*)w9312, "alpslittles.js:75 icerink"},
{(const void*)w9352, "tow.js:17 function"},
{(const void*)w9433, "nevadaview.js:227 function"},
{(const void*)f9453, "nevadaview.js:254 thick"},
{(const void*)w9499, "nevadaview.js:311 function"},
{(const void*)w9543, "nevadaland.js:31 ponderosa"},
{(const void*)w9573, "nevadaland.js:140 typeOf"},
{(const void*)w9575, "nevadaland.js:144 cells2"},
{(const void*)w9581, "nevadaland.js:149 kindOf3"},
{(const void*)w9602, "nevadaregions.js:31 species"},
{(const void*)w9606, "nevadaregions.js:45 species"},
{(const void*)w9616, "nevadacanyon.js:12 edge3"},
{(const void*)w9665, "nevadasights.js:33 trackcamp"},
{(const void*)w9680, "nevadasights.js:49 function"},
{(const void*)w9692, "nevadasights.js:64 needle"},
{(const void*)w9697, "nevadasights.js:73 stripmall"},
{(const void*)w9974, "nevadacity.js:79 function"},
{(const void*)w9985, "nevadacity.js:105 mulecorral"},
{(const void*)w9986, "nevadacity.js:109 rapids"},
{(const void*)w9999, "nevada.js:4 day9"},
{(const void*)w10087, "africahouses.js:39 P25"},
{(const void*)w10240, "africaview.js:44 domes"},
{(const void*)w10327, "africamarket.js:5 seller"},
{(const void*)w10374, "africamarket.js:40 function"},
{(const void*)w10537, "asiaview.js:344 washing"},
{(const void*)w10612, "asiaplaces.js:176 splitgate"},
{(const void*)w10711, "africaplaces.js:124 ringlight"},
{(const void*)w10747, "africaplaces.js:162 granaries"},
{(const void*)f11049, "floridaview.js:155 q2"},
{(const void*)w11137, "floridaview.js:255 pelicanposts"},
{(const void*)f11251, "floridaplaces.js:179 r"},
{(const void*)w11273, "floridaplaces.js:206 firetower"},
{(const void*)w11421, "florida.js:46 function"},
{(const void*)w11492, "moonplace.js:25 chapter"},
{(const void*)w11535, "moonstamp.js:58 drum"},
{(const void*)w11564, "moontown.js:13 css3"},
{(const void*)w11613, "moontown.js:72 lamp5"},
{(const void*)w11623, "moontown.js:85 slide"},
{(const void*)f11675, "mooncity.js:16 half5"},
{(const void*)w11682, "mooncity.js:27 up2"},
{(const void*)w11741, "moonlockview.js:10 tone"},
{(const void*)f11803, "moonsights.js:25 x"},
{(const void*)w11832, "moonstation.js:64 function"},
{(const void*)w11887, "dreamview.js:116 function"},
{(const void*)w11915, "dreamview.js:159 suitrack"},
{(const void*)w11954, "japankit.js:16 wood"},
{(const void*)f12107, "japanplaces.js:14 nose"},
{(const void*)w12233, "japanlittles.js:61 schoolkids"},
{(const void*)w12249, "japanlittles.js:78 mikoshi"},
{(const void*)w12346, "japanview.js:23 B8"},
{(const void*)w12447, "stamps.js:49 function"},
{(const void*)w12485, "rails.js:28 function"},
{(const void*)f12498, "rails.js:62 place8"},
{(const void*)w12594, "sites.js:125 up"},
{(const void*)f12654, "close.js:27 at14"},
{(const void*)f12744, "moon.js:84 top2"},
{(const void*)f12870, "moon.js:155 at14"}, {(const void*)w12870, "moon.js:155 at14"},
{(const void*)w12874, "moon.js:155 function"},
{(const void*)w12882, "moon.js:167 stale"},
{(const void*)f12900, "moon.js:195 X"},
{(const void*)f12925, "moon.js:226 P14"},
{(const void*)w13095, "scene.js:71 leafy"},
{(const void*)w13142, "scene.js:95 function"},
{(const void*)w13201, "scene.js:147 function"},
{(const void*)w13309, "scene.js:279 ring5"},
{(const void*)w13323, "sky.js:11 paint"},
{(const void*)w13333, "sky.js:42 show"},
{(const void*)w13466, "traffic.js:172 lid"},
{(const void*)w13572, "traffic.js:348 LOG"},
{(const void*)w13783, "eight.js:4 pts2"},
{(const void*)w13817, "eight.js:276 function"},
{(const void*)w13853, "v12.js:42 front"},
{(const void*)w13988, "street.js:73 front"},
{(const void*)w14126, "cars3.js:27 horn"},
{(const void*)w14148, "cars3.js:199 dash"},
{(const void*)w14165, "cars3.js:377 bonnet"},
{(const void*)w14169, "cars3.js:395 draw"},
{(const void*)w14217, "cars2.js:411 front"},
{(const void*)w14251, "hoods.js:13 raise"},
{(const void*)w14369, "out.js:59 blown"},
{(const void*)w14378, "fleet.js:6 hex8"},
{(const void*)w14445, "herd.js:8 constructor"},
{(const void*)w14665, "clocks.js:16 v"},
{(const void*)w14700, "clocks.js:116 on"},
{(const void*)w14717, "clocks.js:211 reach4"},
{(const void*)w14756, "clocks.js:286 function"},
{(const void*)w14833, "young.js:63 door"},
{(const void*)w14900, "cars2.js:40 function"},
{(const void*)w14956, "glass.js:21 function"},
{(const void*)w14976, "heat.js:17 draw"},
{(const void*)w15004, "scene.js:136 thumb"},
{(const void*)f15046, "scene.js:257 r"},
{(const void*)w15084, "scene.js:394 function"},
{(const void*)w15238, "ride.js:63 function"},
{(const void*)w15259, "strip.js:36 paint"},
{(const void*)w15268, "strip.js:74 frame"},
{(const void*)w15404, "crowd.js:137 doused"},
{(const void*)w15410, "crowd.js:153 walking"},
{(const void*)w15517, "surroundlife.js:37 function"},
{(const void*)w15522, "surroundlife.js:42 function"},
{(const void*)w15560, "surroundlife.js:83 function"},
{(const void*)w15645, "surroundlife.js:172 function"},
{(const void*)w15708, "surroundlife.js:211 function"},
{(const void*)w15718, "surround.js:39 function"},
{(const void*)w15731, "surround.js:52 function"},
{(const void*)w15773, "surround.js:96 function"},
{(const void*)w15814, "surround.js:139 function"},
{(const void*)w15917, "surround.js:257 takes_"},
{(const void*)w15935, "surround.js:293 function"},
{(const void*)w15947, "station.js:37 warm"},
{(const void*)w15984, "station.js:127 function"},
{(const void*)w16030, "station.js:206 function"},
{(const void*)w16150, "stage.js:35 function"},
{(const void*)w16260, "venue.js:90 part"},
{(const void*)w16351, "tour.js:54 warm"},
{(const void*)w16415, "tour.js:194 function"},
{(const void*)w16442, "pad.js:22 clutch2"},
{(const void*)w16536, "career.js:181 movesText"},
{(const void*)w16572, "career.js:257 isRival"},
{(const void*)w16646, "career.js:453 text"},
{(const void*)w16687, "career.js:465 ok"},
{(const void*)w16849, "career.js:851 function"},
{(const void*)w16861, "career.js:881 go"},
{(const void*)w17040, "careerrun.js:81 wait"},
{(const void*)w17070, "shoprudy.js:6 rng2"},
{(const void*)w17078, "shoprudy.js:62 function"},
{(const void*)w17247, "shopollie.js:33 function"},
{(const void*)w17267, "shopollie.js:84 lift4"},
{(const void*)w17296, "shopollie.js:107 function"},
{(const void*)w17304, "shopollie.js:109 function"},
{(const void*)w17462, "shopdrive.js:66 function"},
{(const void*)w17534, "shophome.js:94 function"},
{(const void*)w17652, "shopshed.js:66 state"},
{(const void*)w17663, "shopshed.js:82 function"},
{(const void*)w17738, "shoppaint.js:5 on7"},
{(const void*)w17807, "shoplife.js:25 function"},
{(const void*)w18214, "shopbig.js:62 play"},
{(const void*)w18377, "firstevening.js:65 step"},
{(const void*)w18707, "weekcard.js:139 function"},
{(const void*)w18839, "careerview.js:99 seen"},
{(const void*)w18885, "careerview.js:158 folded"},
{(const void*)w18911, "careerview.js:183 function"},
{(const void*)w18924, "careerview.js:191 function"},
{(const void*)w18929, "careerview.js:193 function"},
{(const void*)w19072, "main.js:241 weak"},
{(const void*)w19166, "main.js:317 function"},
{(const void*)w19199, "main.js:348 race"},
{(const void*)w19271, "main.js:415 tel"},
{(const void*)w19347, "main.js:444 function"},
{(const void*)w19384, "makerwork.js:4 go3"},
{(const void*)w19386, "makerwork.js:5 onmessage"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
