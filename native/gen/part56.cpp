#include "game.hpp"
// icon 7871
Value f57(Value c2_7040, Value name_7041, Value x_7042, double y_7043, Value col_7044, Value back4_7045) { Globals& G = *now_; 
(void)({ const Value t496 = c2_7040; invoke(t496, NM(54), SITE(416), nullptr, uint32_t(0)); });
(void)({ const Value t497 = c2_7040; ({ const Value t498[] = {x_7042, Value(y_7043)}; invoke(t497, NM(165), SITE(417), t498, uint32_t(2)); }); });
if (equal(name_7041, TX(77))) {
{
(void)({ const Value t499 = col_7044; set(c2_7040, NM(49), t499, SITE(418)); t499; });
(void)({ const Value t500 = TX(34); set(c2_7040, NM(52), t500, SITE(419)); t500; });
(void)({ const Value t501 = c2_7040; ({ const Value t502[] = {TX(78), Value(0.0), Value((-1.0))}; invoke(t501, NM(53), SITE(420), t502, uint32_t(3)); }); });
(void)({ const Value t503 = c2_7040; invoke(t503, NM(61), SITE(421), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_7046 = element(G.ICON_250, name_7041);
(void)({ const Value t505 = ({ const Value t504 = col_7044; set(c2_7040, NM(140), t504, SITE(422)); t504; }); set(c2_7040, NM(49), t505, SITE(423)); t505; });
(void)({ const double t506 = 1.2; set(c2_7040, NM(144), Value(t506), SITE(424)); t506; });
(void)({ const Value t508 = ({ const Value t507 = TX(72); set(c2_7040, NM(139), t507, SITE(425)); t507; }); set(c2_7040, NM(138), t508, SITE(426)); t508; });
if (truthy(get(I2_7046, NM(166), SITE(427)))) {
{
(void)({ const Value t510 = ({ const Value t509[] = {get(I2_7046, NM(166), SITE(428))}; call(G.say_248, undefined, t509, uint32_t(1)); }); ({ const Value t511[] = {c2_7040}; call(t510, undefined, t511, uint32_t(1)); }); });
(void)({ const Value t512 = c2_7040; invoke(t512, NM(143), SITE(429), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7046, NM(94), SITE(430)))) {
for (Walk t513(get(I2_7046, NM(94), SITE(431))); t513.next();) { const Value t514 = listOf(t513.now()); Value a2_7047 = element(t514, 0.0); Value b_7048 = element(t514, 1.0); Value r_7049 = element(t514, 2.0);
{
(void)({ const Value t515 = c2_7040; invoke(t515, NM(141), SITE(432), nullptr, uint32_t(0)); });
(void)({ const Value t516 = c2_7040; ({ const Value t517[] = {a2_7047, b_7048, r_7049, Value(0.0), Value(7.0)}; invoke(t516, NM(158), SITE(433), t517, uint32_t(5)); }); });
(void)({ const Value t518 = c2_7040; invoke(t518, NM(143), SITE(434), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7046, NM(108), SITE(435)))) {
for (Walk t519(get(I2_7046, NM(108), SITE(436))); t519.next();) { const Value t520 = listOf(t519.now()); Value a2_7050 = element(t520, 0.0); Value b_7051 = element(t520, 1.0); Value r_7052 = element(t520, 2.0);
{
(void)({ const Value t521 = c2_7040; invoke(t521, NM(141), SITE(437), nullptr, uint32_t(0)); });
(void)({ const Value t522 = c2_7040; ({ const Value t523[] = {a2_7050, b_7051, r_7052, Value(0.0), Value(7.0)}; invoke(t522, NM(158), SITE(438), t523, uint32_t(5)); }); });
(void)({ const Value t524 = c2_7040; invoke(t524, NM(145), SITE(439), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7046, NM(167), SITE(440)))) {
{
(void)({ const Value t525 = back4_7045; set(c2_7040, NM(49), t525, SITE(441)); t525; });
(void)({ const Value t527 = ({ const Value t526[] = {get(I2_7046, NM(167), SITE(442))}; call(G.say_248, undefined, t526, uint32_t(1)); }); ({ const Value t528[] = {c2_7040}; call(t527, undefined, t528, uint32_t(1)); }); });
(void)({ const Value t529 = c2_7040; invoke(t529, NM(143), SITE(443), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7046, NM(168), SITE(444)))) {
{
(void)({ const Value t531 = ({ const Value t530[] = {get(I2_7046, NM(168), SITE(445))}; call(G.say_248, undefined, t530, uint32_t(1)); }); ({ const Value t532[] = {c2_7040}; call(t531, undefined, t532, uint32_t(1)); }); });
(void)({ const Value t533 = c2_7040; invoke(t533, NM(145), SITE(446), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t534 = c2_7040; invoke(t534, NM(61), SITE(447), nullptr, uint32_t(0)); });
return undefined;
}
// shine 8489
Value w118(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7368 = c.fn->held_()[0]; const Value c2_7365 = c.fn->held_()[1]; const Value X_7376 = c.fn->held_()[2]; const Value Y_7377 = c.fn->held_()[3]; const double m3_7370 = num(c.fn->held_()[4]); const Value css11_7366 = c.fn->held_()[5]; const Value x_7372 = c.fn->held_()[6]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7371 = c.fn->held_()[8]; const double y_7373 = num(c.fn->held_()[9]);  Value a2_7527 = c[0]; Value b_7528 = c[1]; Value R3_7529 = c[2]; Value t1130 = c[3]; if (t1130.undef()) t1130 = G.WARM3_276; Value q2_7530 = t1130; Value t1131 = c[4]; if (t1131.undef()) t1131 = Value(0.3); Value al_7531 = t1131; Value t1132 = c[5]; if (t1132.undef()) t1132 = Value(0.4); Value p_7532 = t1132; 
double v_7533 = (num(({ const Value t1133 = L3_7368; ({ const Value t1134[] = {p_7532, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1133, NM(81), SITE(753), t1134, uint32_t(4)); }); })) * num(al_7531));
if ((v_7533 < 0.01)) {
return undefined;
}
Value g_7534 = ({ const Value t1135 = c2_7365; ({ const Value t1136[] = {f93(a2_7527, x_7372, ox_7382, m3_7370, dir_7371), Value(f94(b_7528, y_7373, m3_7370)), Value(0.0), f93(a2_7527, x_7372, ox_7382, m3_7370, dir_7371), Value(f94(b_7528, y_7373, m3_7370)), Value((num(R3_7529) * m3_7370))}; invoke(t1135, NM(244), SITE(754), t1136, uint32_t(6)); }); });
(void)({ const Value t1137 = g_7534; ({ const Value t1138[] = {Value(0.0), ({ const Value t1139[] = {q2_7530, Value(v_7533)}; call(css11_7366, undefined, t1139, uint32_t(2)); })}; invoke(t1137, NM(234), SITE(755), t1138, uint32_t(2)); }); });
(void)({ const Value t1140 = g_7534; ({ const Value t1141[] = {Value(1.0), ({ const Value t1142[] = {q2_7530, Value(0.0)}; call(css11_7366, undefined, t1142, uint32_t(2)); })}; invoke(t1140, NM(234), SITE(756), t1141, uint32_t(2)); }); });
(void)({ const Value t1143 = g_7534; set(c2_7365, NM(49), t1143, SITE(757)); t1143; });
double lo_7535 = (less(b_7528, Value(0.0), 3) ? Jmin(1.0, (num(add(b_7528, Value(0.4))) / num(R3_7529))) : 1.0);
if ((lo_7535 > 0.98)) {
{
(void)({ const Value t1144 = c2_7365; ({ const Value t1145[] = {Value(({ Value t1146 = f93(a2_7527, x_7372, ox_7382, m3_7370, dir_7371); (num(t1146) - (num(R3_7529) * m3_7370)); })), Value(({ double t1147 = f94(b_7528, y_7373, m3_7370); (t1147 - (num(R3_7529) * m3_7370)); })), Value(((2.0 * num(R3_7529)) * m3_7370)), Value(((2.0 * num(R3_7529)) * m3_7370))}; invoke(t1144, NM(243), SITE(758), t1145, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1148 = c2_7365; ({ const Value t1149[] = {Value(({ Value t1150 = f93(a2_7527, x_7372, ox_7382, m3_7370, dir_7371); (num(t1150) - (num(R3_7529) * m3_7370)); })), Value(({ double t1151 = f94(b_7528, y_7373, m3_7370); (t1151 - (num(R3_7529) * m3_7370)); })), Value(((2.0 * num(R3_7529)) * m3_7370)), Value((num(R3_7529) * m3_7370))}; invoke(t1148, NM(243), SITE(759), t1149, uint32_t(4)); }); });
(void)({ const Value t1152 = c2_7365; invoke(t1152, NM(54), SITE(760), nullptr, uint32_t(0)); });
(void)({ const Value t1153 = c2_7365; ({ const Value t1154[] = {Value(0.0), Value(f94(b_7528, y_7373, m3_7370))}; invoke(t1153, NM(165), SITE(761), t1154, uint32_t(2)); }); });
(void)({ const Value t1155 = c2_7365; ({ const Value t1156[] = {Value(1.0), Value(lo_7535)}; invoke(t1155, NM(137), SITE(762), t1156, uint32_t(2)); }); });
(void)({ const Value t1157 = c2_7365; ({ const Value t1158[] = {Value(0.0), Value((-f94(b_7528, y_7373, m3_7370)))}; invoke(t1157, NM(165), SITE(763), t1158, uint32_t(2)); }); });
(void)({ const Value t1159 = c2_7365; ({ const Value t1160[] = {Value(({ Value t1161 = f93(a2_7527, x_7372, ox_7382, m3_7370, dir_7371); (num(t1161) - (num(R3_7529) * m3_7370)); })), Value(f94(b_7528, y_7373, m3_7370)), Value(((2.0 * num(R3_7529)) * m3_7370)), Value((num(R3_7529) * m3_7370))}; invoke(t1159, NM(243), SITE(764), t1160, uint32_t(4)); }); });
(void)({ const Value t1162 = c2_7365; invoke(t1162, NM(61), SITE(765), nullptr, uint32_t(0)); });
return undefined;
}
// function 9960
Value w161(const Call& c) { (void)c;     Value R3_8031 = c[0]; 
return Value((truthy(get(R3_8031, NM(17), SITE(1473))) ? 1.0 : 0.0));
}
// X 11275
Value f205(double a2_8375, Value x_8352, Value m3_8354) { 
return add(x_8352, Value((a2_8375 * num(m3_8354))));
}
// function 17250
Value w312(const Call& c) { Globals& G = *now_; (void)c;   const Value r_8921 = c.fn->held_()[0]; const Value R3_8920 = c.fn->held_()[1];  Value q2_9177 = c[0]; Value i_9178 = c[1]; 
if (truthy(({ const Value t4658 = i_9178; !truthy(t4658) ? t4658 : ({ const Value t4656 = r_8921; ({ const Value t4657[] = {Value((num(get(R3_8920, NM(446), SITE(2921))) * 0.5))}; invoke(t4656, NM(409), SITE(2922), t4657, uint32_t(1)); }); }); }))) {
(void)({ const Value t4659 = global(NM(2), SITE(2923)); ({ const Value t4660[] = {q2_9177, G.GRAVEL_549}; invoke(t4659, NM(406), SITE(2924), t4660, uint32_t(2)); }); });
}
return undefined;
}
// function 17264
Value w315(const Call& c) { (void)c;   const Value out9_8926 = c.fn->held_()[0]; const Value L3_8923 = c.fn->held_()[1]; const Value zones_8974 = c.fn->held_()[2];  Value q2_9187 = c[0]; Value i_9188 = c[1]; 
if ((equal(get(q2_9187, NM(18), SITE(2927)), TX(187)) || equal(get(q2_9187, NM(18), SITE(2928)), TX(5)))) {
(void)({ Value t4668 = get(q2_9187, NM(0), SITE(2929)); f314(t4668, ({ const Value t4667 = ({ Value t4664; t4664 = ({ const Value t4666 = ({ Value t4665 = get(out9_8926, NM(443), SITE(2930)); element(t4665, add(i_9188, Value(1.0))); }); if (t4666.none()) goto L4663; get(t4666, NM(0), SITE(2931)); }); L4663: t4664; }); !t4667.none() ? t4667 : L3_8923; }), 80.0, zones_8974); });
}
return undefined;
}
// owner 16941
Value f363(Value j_9323, Value key7_9324, Box* owners_8878, Box* seed2_8851, Box* REG_8854, Box* journeys9_8861, Box* JOURNEYS_8855) { 
return ({ Value t4856 = add(j_9323, key7_9324); f326(owners_8878->v, t4856, Value(function(w364, "", 0, {j_9323, key7_9324, Value(reinterpret_cast<uint64_t>(seed2_8851), 0), Value(reinterpret_cast<uint64_t>(REG_8854), 0), Value(reinterpret_cast<uint64_t>(journeys9_8861), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0)}, 2)), 900.0); });
}
// across2 17327
Value f374(Value s2_9346, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887, Box* land_8853, Box* REG_8854) { Globals& G = *now_; 
Value c2_9347 = f368(s2_9346, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); double x_9348 = (num(s2_9346) - num(get(c2_9347, NM(78), SITE(3118)))); Value l_9349 = get(c2_9347, NM(447), SITE(3119)); Value a2_9350 = ((x_9348 < 120.0) ? f373(f339(c2_9347, journeys9_8861, JOURNEYS_8855, seed2_8851), land_8853, REG_8854, seed2_8851) : null); Value b_9351 = (((num(get(c2_9347, NM(65), SITE(3120))) - num(s2_9346)) < 120.0) ? f373(f338(c2_9347, journeys9_8861, JOURNEYS_8855, seed2_8851), land_8853, REG_8854, seed2_8851) : null);
if (truthy(({ const Value t4883 = a2_9350; !truthy(t4883) ? t4883 : Value(!equal(a2_9350, get(element(l_9349, 0.0), NM(1), SITE(3121)))); }))) {
{
Value h4_9355 = ({ const Value t4884[] = {a2_9350, get(element(l_9349, 0.0), NM(1), SITE(3122))}; call(G.taper_57, undefined, t4884, uint32_t(2)); });
if (less(Value(x_9348), h4_9355, 0)) {
return ({ const Value t4885[] = {element(G.SHAPES_36, a2_9350), ({ Value t4886 = G.SHAPES_36; element(t4886, get(element(l_9349, 0.0), NM(1), SITE(3123))); }), Value((0.5 + (0.5 * num(({ const Value t4887[] = {Value((x_9348 / num(h4_9355)))}; call(G.S_27, undefined, t4887, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4885, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t4890 = b_9351; !truthy(t4890) ? t4890 : Value(!equal(b_9351, get(({ const Value t4888 = l_9349; ({ const Value t4889[] = {Value((-1.0))}; invoke(t4888, NM(6), SITE(3124), t4889, uint32_t(1)); }); }), NM(1), SITE(3125)))); }))) {
{
Value h4_9356 = ({ const Value t4891[] = {b_9351, get(({ const Value t4892 = l_9349; ({ const Value t4893[] = {Value((-1.0))}; invoke(t4892, NM(6), SITE(3126), t4893, uint32_t(1)); }); }), NM(1), SITE(3127))}; call(G.taper_57, undefined, t4891, uint32_t(2)); }); double d_9357 = (num(get(c2_9347, NM(65), SITE(3128))) - num(s2_9346));
if (less(Value(d_9357), h4_9356, 0)) {
return ({ const Value t4894[] = {({ Value t4897 = G.SHAPES_36; element(t4897, get(({ const Value t4895 = l_9349; ({ const Value t4896[] = {Value((-1.0))}; invoke(t4895, NM(6), SITE(3129), t4896, uint32_t(1)); }); }), NM(1), SITE(3130))); }), element(G.SHAPES_36, b_9351), Value((0.5 - (0.5 * num(({ const Value t4898[] = {Value((d_9357 / num(h4_9356)))}; call(G.S_27, undefined, t4898, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4894, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_9349, SITE(3131)), Value(1.0))) {
return ({ Value t4899 = G.SHAPES_36; element(t4899, get(element(l_9349, 0.0), NM(1), SITE(3132))); });
}
double i_9352 = (num(lengthOf(l_9349, SITE(3133))) - 1.0);
while (((i_9352 > 0.0) && less(get(element(l_9349, i_9352), NM(0), SITE(3134)), Value(x_9348), 1))) {
(i_9352 = (i_9352 - 1.0));
}
Value now4_9353 = element(l_9349, i_9352); Value q2_9354 = element(l_9349, (i_9352 + 1.0));
if (truthy(i_9352)) {
{
Value h4_9358 = ({ const Value t4900[] = {get(element(l_9349, (i_9352 - 1.0)), NM(1), SITE(3135)), get(now4_9353, NM(1), SITE(3136))}; call(G.taper_57, undefined, t4900, uint32_t(2)); });
if (less(Value((x_9348 - num(get(now4_9353, NM(0), SITE(3137))))), h4_9358, 0)) {
return ({ const Value t4901[] = {({ Value t4902 = G.SHAPES_36; element(t4902, get(element(l_9349, (i_9352 - 1.0)), NM(1), SITE(3138))); }), ({ Value t4903 = G.SHAPES_36; element(t4903, get(now4_9353, NM(1), SITE(3139))); }), Value((0.5 + (0.5 * num(({ const Value t4904[] = {Value(((x_9348 - num(get(now4_9353, NM(0), SITE(3140)))) / num(h4_9358)))}; call(G.S_27, undefined, t4904, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4901, uint32_t(3)); });
}
}
}
if (truthy(q2_9354)) {
{
Value h4_9359 = ({ const Value t4905[] = {get(now4_9353, NM(1), SITE(3141)), get(q2_9354, NM(1), SITE(3142))}; call(G.taper_57, undefined, t4905, uint32_t(2)); });
if (less(Value((num(get(q2_9354, NM(0), SITE(3143))) - x_9348)), h4_9359, 0)) {
return ({ const Value t4906[] = {({ Value t4907 = G.SHAPES_36; element(t4907, get(now4_9353, NM(1), SITE(3144))); }), ({ Value t4908 = G.SHAPES_36; element(t4908, get(q2_9354, NM(1), SITE(3145))); }), Value((0.5 - (0.5 * num(({ const Value t4909[] = {Value(((num(get(q2_9354, NM(0), SITE(3146))) - x_9348) / num(h4_9359)))}; call(G.S_27, undefined, t4909, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4906, uint32_t(3)); });
}
}
}
return ({ Value t4910 = G.SHAPES_36; element(t4910, get(now4_9353, NM(1), SITE(3147))); });
}
Value w374(const Call& c) { (void)c; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f374(c[0], find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887, land_8853, REG_8854)); }
// crest 17574
Value f417(Value c2_9552, Value q2_9553, double d_9554, Value x_9555, Value y_9556, Value style_9557, double a2_9558) { Globals& G = *now_; 
if (((!truthy(q2_9553) || !equal(Value(kindOf(q2_9553)), TX(200))) || (a2_9558 < 0.02))) {
return undefined;
}
(void)({ const Value t5088 = c2_9552; invoke(t5088, NM(54), SITE(3285), nullptr, uint32_t(0)); });
(void)({ const Value t5089 = c2_9552; ({ const Value t5090[] = {q2_9553}; invoke(t5089, NM(262), SITE(3286), t5090, uint32_t(1)); }); });
(void)({ const Value t5091 = c2_9552; ({ const Value t5092[] = {Value(((-num(x_9555)) * d_9554)), Value(((-num(y_9556)) * d_9554))}; invoke(t5091, NM(165), SITE(3287), t5092, uint32_t(2)); }); });
(void)({ const double t5093 = a2_9558; set(c2_9552, NM(163), Value(t5093), SITE(3288)); t5093; });
(void)({ const Value t5094 = style_9557; set(c2_9552, NM(49), t5094, SITE(3289)); t5094; });
(void)({ const Value t5095 = c2_9552; ({ const Value t5096[] = {({ const Value t5097[] = {q2_9553}; call(G.hole_559, undefined, t5097, uint32_t(1)); }), TX(201)}; invoke(t5095, NM(143), SITE(3290), t5096, uint32_t(2)); }); });
(void)({ const Value t5098 = c2_9552; invoke(t5098, NM(61), SITE(3291), nullptr, uint32_t(0)); });
return undefined;
}
// drawVehicle 18151
Value f442(Value c2_9751, Value o_9752, Value X_9753, Value Y_9754, double m3_9755, Value H6_9756) { Globals& G = *now_; 
Value tone3_9757 = get(o_9752, NM(189), SITE(3589)); Value list4_9758 = ({ Value t5560 = get(o_9752, NM(117), SITE(3590)); Value t5561 = get(o_9752, NM(530), SITE(3591)); Value t5562 = get(o_9752, NM(64), SITE(3592)); f435(t5560, t5561, t5562, get(o_9752, NM(96), SITE(3593)), H6_9756); }); Value roll4_9759 = ({ const Value t5563 = get(o_9752, NM(521), SITE(3594)); truthy(t5563) ? t5563 : Value(0.0); }); bool big3_9760 = (m3_9755 > 7.0);
(void)({ const Value t5564 = c2_9751; invoke(t5564, NM(54), SITE(3595), nullptr, uint32_t(0)); });
(void)({ const Value t5566 = ({ const Value t5565 = TX(72); set(c2_9751, NM(139), t5565, SITE(3596)); t5565; }); set(c2_9751, NM(138), t5566, SITE(3597)); t5566; });
{ double n3_9761 = (num(lengthOf(list4_9758, SITE(3598))) - 1.0);
for (; (n3_9761 >= 0.0); (n3_9761 = (n3_9761 - 1.0))) {
{
if ((({ Value t5568 = get(o_9752, NM(267), SITE(3599)); !equal(t5568, ({ 0.0; undefined; })); }) && ({ Value t5569 = get(o_9752, NM(267), SITE(3600)); !equal(t5569, Value(n3_9761)); }))) {
continue;
}
const Value t5570 = element(list4_9758, n3_9761); needObject(t5570); Value q2_9762 = get(t5570, NM(529), SITE(3601)); Value x02_9763 = get(t5570, NM(90), SITE(3602)); Value h4_9764 = get(t5570, NM(167), SITE(3603)); Value a2_9765 = get(t5570, NM(75), SITE(3604)); double w_9766 = (num(({ const Value t5571 = get(o_9752, NM(30), SITE(3605)); truthy(t5571) ? t5571 : Value(1.1); })) / m3_9755); Value pin_9767 = (truthy(n3_9761) ? get(get(element(list4_9758, 0.0), NM(529), SITE(3606)), NM(415), SITE(3607)) : null);
(void)({ const Value t5572 = c2_9751; invoke(t5572, NM(54), SITE(3608), nullptr, uint32_t(0)); });
(void)({ const Value t5573 = c2_9751; ({ const Value t5574[] = {({ const Value t5575[] = {x02_9763}; call(X_9753, undefined, t5575, uint32_t(1)); }), ({ const Value t5576[] = {h4_9764}; call(Y_9754, undefined, t5576, uint32_t(1)); })}; invoke(t5573, NM(165), SITE(3609), t5574, uint32_t(2)); }); });
(void)({ const Value t5577 = c2_9751; ({ const Value t5578[] = {Value((-num(a2_9765)))}; invoke(t5577, NM(531), SITE(3610), t5578, uint32_t(1)); }); });
(void)({ const Value t5579 = c2_9751; ({ const Value t5580[] = {Value((num(get(o_9752, NM(96), SITE(3611))) * m3_9755)), Value((-m3_9755))}; invoke(t5579, NM(137), SITE(3612), t5580, uint32_t(2)); }); });
(void)({ const Value t5581 = get(o_9752, NM(204), SITE(3613)); set(c2_9751, NM(140), t5581, SITE(3614)); t5581; });
(void)({ const double t5582 = w_9766; set(c2_9751, NM(144), Value(t5582), SITE(3615)); t5582; });
Value al_9768 = get(c2_9751, NM(163), SITE(3616));
Value night_2_9770 = ({ const Value t5583 = get(o_9752, NM(256), SITE(3617)); truthy(t5583) ? t5583 : Value(function(w444, "", 1, {}, 2)); }); Value low9_9771 = ({ const Value t5585 = get(o_9752, NM(173), SITE(3618)); truthy(t5585) ? t5585 : ({ const Value t5584[] = {TX(243)}; call(night_2_9770, undefined, t5584, uint32_t(1)); }); }); Value rub2_9772 = ({ const Value t5586[] = {TX(244)}; call(night_2_9770, undefined, t5586, uint32_t(1)); }); Value side7_9773 = ({ const Value t5587 = c2_9751; ({ const Value t5588[] = {Value(0.0), ({ const Value t5589 = get(q2_9762, NM(407), SITE(3619)); truthy(t5589) ? t5589 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t5587, NM(233), SITE(3620), t5588, uint32_t(4)); }); });
(void)({ const Value t5590 = side7_9773; ({ const Value t5591[] = {Value(0.0), get(o_9752, NM(204), SITE(3621))}; invoke(t5590, NM(234), SITE(3622), t5591, uint32_t(2)); }); });
(void)({ const Value t5592 = side7_9773; ({ const Value t5593[] = {Value(0.45), get(o_9752, NM(204), SITE(3623))}; invoke(t5592, NM(234), SITE(3624), t5593, uint32_t(2)); }); });
(void)({ const Value t5594 = side7_9773; ({ const Value t5595[] = {Value(0.85), low9_9771}; invoke(t5594, NM(234), SITE(3625), t5595, uint32_t(2)); }); });
(void)({ const Value t5596 = side7_9773; ({ const Value t5597[] = {Value(1.0), low9_9771}; invoke(t5596, NM(234), SITE(3626), t5597, uint32_t(2)); }); });
(void)({ pin_9767; undefined; });
(void)({ const Value t5598 = low9_9771; set(c2_9751, NM(140), t5598, SITE(3627)); t5598; });
(void)f443(get(q2_9762, NM(532), SITE(3628)), tone3_9757, 0.7, 0.7, c2_9751, al_9768, w_9766);
Value metal_9774 = ({ const Value t5599 = get(o_9752, NM(533), SITE(3629)); truthy(t5599) ? t5599 : get(o_9752, NM(204), SITE(3630)); });
if ((m3_9755 > 4.0)) {
{
(void)f418(c2_9751, q2_9762, night_2_9770, get(o_9752, NM(117), SITE(3631)));
(void)({ const Value t5600 = low9_9771; set(c2_9751, NM(140), t5600, SITE(3632)); t5600; });
}
}
if (truthy(get(q2_9762, NM(511), SITE(3633)))) {
{
for (Walk t5601(get(q2_9762, NM(511), SITE(3634))); t5601.next();) { const Value t5602 = listOf(t5601.now()); Value p_9782 = element(t5602, 0.0); Value col_9783 = element(t5602, 1.0); Value back4_9784 = element(t5602, 2.0);
if (truthy(back4_9784)) {
{
(void)({ const Value t5604 = ({ const Value t5603[] = {col_9783}; call(night_2_9770, undefined, t5603, uint32_t(1)); }); set(c2_9751, NM(49), t5604, SITE(3635)); t5604; });
(void)({ const Value t5605 = c2_9751; ({ const Value t5606[] = {p_9782}; invoke(t5605, NM(143), SITE(3636), t5606, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t5607(get(q2_9762, NM(30), SITE(3637))); t5607.next();) { const Value t5608 = listOf(t5607.now()); Value x_9785 = element(t5608, 0.0); Value r_9786 = element(t5608, 1.0);
{
(void)f419(c2_9751, o_9752, q2_9762, x_9785, r_9786, Value(m3_9755), Value(w_9766), night_2_9770, metal_9774, roll4_9759);
(void)({ const Value t5609 = rub2_9772; set(c2_9751, NM(140), t5609, SITE(3638)); t5609; });
(void)({ const double t5610 = (num(al_9768) * 0.7); set(c2_9751, NM(163), Value(t5610), SITE(3639)); t5610; });
(void)({ const double t5611 = (w_9766 * 0.7); set(c2_9751, NM(144), Value(t5611), SITE(3640)); t5611; });
if ((!truthy(get(q2_9762, NM(320), SITE(3641))) && big3_9760)) {
{
(void)({ const Value t5612 = c2_9751; invoke(t5612, NM(141), SITE(3642), nullptr, uint32_t(0)); });
(void)({ const Value t5613 = c2_9751; ({ const Value t5614[] = {x_9785, r_9786, r_9786, Value(0.0), Value(G.TAU12_588)}; invoke(t5613, NM(158), SITE(3643), t5614, uint32_t(5)); }); });
(void)({ const Value t5615 = c2_9751; invoke(t5615, NM(145), SITE(3644), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5616 = al_9768; set(c2_9751, NM(163), t5616, SITE(3645)); t5616; });
}
}
if (((m3_9755 > 5.0) && !truthy(n3_9761))) {
(void)f424(c2_9751, o_9752, q2_9762, m3_9755, night_2_9770, Value(true));
}
if (truthy(({ const Value t5617 = get(q2_9762, NM(534), SITE(3646)); !truthy(t5617) ? t5617 : Value((m3_9755 > 4.0)); }))) {
(void)({ const Value t5618 = get(q2_9762, NM(534), SITE(3647)); ({ const Value t5619[] = {Value(function(w445, "", 2, {c2_9751, o_9752, Value(m3_9755), Value(w_9766), night_2_9770}, 2))}; invoke(t5618, NM(12), SITE(3648), t5619, uint32_t(1)); }); });
}
if (truthy(({ const Value t5622 = get(q2_9762, NM(103), SITE(3649)); truthy(t5622) ? t5622 : ({ const bool t5621 = !truthy(n3_9761); !t5621 ? Value(t5621) : ({ Value t5620 = G.POSTS_587; element(t5620, get(o_9752, NM(117), SITE(3650))); }); }); }))) {
(void)({ Value t5625 = ({ const Value t5624 = get(q2_9762, NM(103), SITE(3651)); truthy(t5624) ? t5624 : ({ Value t5623 = G.POSTS_587; element(t5623, get(o_9752, NM(117), SITE(3652))); }); }); f432(c2_9751, t5625, night_2_9770, get(o_9752, NM(143), SITE(3653)), Value(w_9766)); });
}
(void)({ const Value t5626 = side7_9773; set(c2_9751, NM(140), t5626, SITE(3654)); t5626; });
(void)({ Value t5628 = get(q2_9762, NM(76), SITE(3655)); f443(t5628, (truthy(n3_9761) ? ({ const Value t5627 = get(o_9752, NM(535), SITE(3656)); truthy(t5627) ? t5627 : get(o_9752, NM(143), SITE(3657)); }) : get(o_9752, NM(143), SITE(3658))), MISSING, MISSING, c2_9751, al_9768, w_9766); });
if (truthy(get(q2_9762, NM(511), SITE(3659)))) {
{
for (Walk t5629(get(q2_9762, NM(511), SITE(3660))); t5629.next();) { const Value t5630 = listOf(t5629.now()); Value p_9789 = element(t5630, 0.0); Value col_9790 = element(t5630, 1.0); Value back4_9791 = element(t5630, 2.0);
if (!truthy(back4_9791)) {
{
(void)({ const Value t5632 = ({ const Value t5631[] = {col_9790}; call(night_2_9770, undefined, t5631, uint32_t(1)); }); set(c2_9751, NM(49), t5632, SITE(3661)); t5632; });
(void)({ const Value t5633 = c2_9751; ({ const Value t5634[] = {p_9789}; invoke(t5633, NM(143), SITE(3662), t5634, uint32_t(1)); }); });
if ((m3_9755 > 6.0)) {
{
(void)({ const Value t5635 = low9_9771; set(c2_9751, NM(140), t5635, SITE(3663)); t5635; });
(void)({ const double t5636 = (num(al_9768) * 0.6); set(c2_9751, NM(163), Value(t5636), SITE(3664)); t5636; });
(void)({ const double t5637 = (w_9766 * 0.7); set(c2_9751, NM(144), Value(t5637), SITE(3665)); t5637; });
(void)({ const Value t5638 = c2_9751; ({ const Value t5639[] = {p_9789}; invoke(t5638, NM(145), SITE(3666), t5639, uint32_t(1)); }); });
(void)({ const Value t5640 = al_9768; set(c2_9751, NM(163), t5640, SITE(3667)); t5640; });
}
}
}
}
}
}
}
if (truthy(({ const Value t5642 = ({ const Value t5641 = get(o_9752, NM(295), SITE(3668)); !truthy(t5641) ? t5641 : get(q2_9762, NM(76), SITE(3669)); }); !truthy(t5642) ? t5642 : Value((m3_9755 > 4.0)); }))) {
{
Value T4_9792 = ({ const Value t5643 = get(q2_9762, NM(407), SITE(3670)); truthy(t5643) ? t5643 : Value(1.5); }); bool box10_9793 = less(T4_9792, Value(2.6), 1); Value g_9794 = ({ const Value t5644 = c2_9751; ({ const Value t5645[] = {Value(0.0), T4_9792, Value(0.0), Value(0.25)}; invoke(t5644, NM(233), SITE(3671), t5645, uint32_t(4)); }); });
for (Walk t5646((box10_9793 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t5646.next();) { const Value t5647 = listOf(t5646.now()); Value t_9795 = element(t5647, 0.0); Value a3_9796 = element(t5647, 1.0);
(void)({ const Value t5648 = g_9794; ({ const Value t5649[] = {t_9795, glue({TX(75), get(o_9752, NM(295), SITE(3672)), TX(25), a3_9796, TX(76)})}; invoke(t5648, NM(234), SITE(3673), t5649, uint32_t(2)); }); });
}
for (Walk t5650((box10_9793 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t5650.next();) { const Value t5651 = listOf(t5650.now()); Value t_9797 = element(t5651, 0.0); Value a3_9798 = element(t5651, 1.0);
(void)({ const Value t5652 = g_9794; ({ const Value t5653[] = {t_9797, glue({TX(245), a3_9798, TX(76)})}; invoke(t5652, NM(234), SITE(3674), t5653, uint32_t(2)); }); });
}
(void)({ const Value t5654 = g_9794; set(c2_9751, NM(49), t5654, SITE(3675)); t5654; });
(void)({ const Value t5655 = c2_9751; ({ const Value t5656[] = {get(q2_9762, NM(76), SITE(3676))}; invoke(t5655, NM(143), SITE(3677), t5656, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5658 = ({ const Value t5657 = get(o_9752, NM(536), SITE(3678)); !truthy(t5657) ? t5657 : get(q2_9762, NM(76), SITE(3679)); }); !truthy(t5658) ? t5658 : Value((m3_9755 > 4.0)); }))) {
for (Walk t5659((truthy(n3_9761) ? ({ const Value t5660 = get(o_9752, NM(537), SITE(3680)); truthy(t5660) ? t5660 : get(o_9752, NM(536), SITE(3681)); }) : get(o_9752, NM(536), SITE(3682)))); t5659.next();) { Value l_9799 = t5659.now();
(void)({ Value t5662 = get(q2_9762, NM(76), SITE(3683)); double t5663 = ({ Value t5661 = get(l_9799, NM(0), SITE(3684)); (num(t5661) * num((truthy(get(l_9799, NM(295), SITE(3686))) ? Value(1.0) : get(o_9752, NM(96), SITE(3685))))); }); Value t5664 = get(l_9799, NM(33), SITE(3687)); Value t5665 = get(l_9799, NM(110), SITE(3688)); f417(c2_9751, t5662, (w_9766 * 1.5), Value(t5663), t5664, t5665, (num(al_9768) * num(get(l_9799, NM(117), SITE(3689))))); });
}
}
(void)({ const Value t5666 = side7_9773; set(c2_9751, NM(140), t5666, SITE(3690)); t5666; });
if (truthy(({ const Value t5667 = get(o_9752, NM(536), SITE(3691)); !truthy(t5667) ? t5667 : Value((m3_9755 > 4.0)); }))) {
(void)f443(get(q2_9762, NM(76), SITE(3692)), null, 0.8, MISSING, c2_9751, al_9768, w_9766);
}
if (truthy(({ const Value t5668 = get(o_9752, NM(538), SITE(3693)); !truthy(t5668) ? t5668 : Value(!truthy(n3_9761)); }))) {
(void)f448(c2_9751, o_9752, q2_9762, al_9768, w_9766);
}
if (truthy(({ const Value t5669 = get(q2_9762, NM(539), SITE(3694)); !truthy(t5669) ? t5669 : Value(!truthy(get(q2_9762, NM(248), SITE(3695)))); }))) {
(void)f443(get(q2_9762, NM(539), SITE(3696)), tone3_9757, 0.8, MISSING, c2_9751, al_9768, w_9766);
}
if (truthy(get(q2_9762, NM(540), SITE(3697)))) {
{
(void)({ const Value t5670 = c2_9751; invoke(t5670, NM(54), SITE(3698), nullptr, uint32_t(0)); });
(void)({ const Value t5671 = c2_9751; ({ const Value t5672[] = {get(q2_9762, NM(76), SITE(3699))}; invoke(t5671, NM(262), SITE(3700), t5672, uint32_t(1)); }); });
(void)({ const Value t5674 = ({ const Value t5673 = get(o_9752, NM(535), SITE(3701)); truthy(t5673) ? t5673 : metal_9774; }); set(c2_9751, NM(49), t5674, SITE(3702)); t5674; });
(void)({ const double t5675 = (num(al_9768) * 0.8); set(c2_9751, NM(163), Value(t5675), SITE(3703)); t5675; });
(void)({ const Value t5676 = c2_9751; ({ const Value t5677[] = {get(q2_9762, NM(540), SITE(3704))}; invoke(t5676, NM(143), SITE(3705), t5677, uint32_t(1)); }); });
if (truthy(get(q2_9762, NM(541), SITE(3706)))) {
{
(void)({ const Value t5678 = metal_9774; set(c2_9751, NM(49), t5678, SITE(3707)); t5678; });
(void)({ const double t5679 = (num(al_9768) * 0.4); set(c2_9751, NM(163), Value(t5679), SITE(3708)); t5679; });
(void)({ const Value t5680 = c2_9751; ({ const Value t5681[] = {get(q2_9762, NM(541), SITE(3709))}; invoke(t5680, NM(143), SITE(3710), t5681, uint32_t(1)); }); });
}
}
(void)({ const Value t5682 = c2_9751; invoke(t5682, NM(61), SITE(3711), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9762, NM(542), SITE(3712)))) {
{
(void)({ const Value t5683 = c2_9751; invoke(t5683, NM(54), SITE(3713), nullptr, uint32_t(0)); });
if (truthy(get(q2_9762, NM(76), SITE(3714)))) {
(void)({ const Value t5684 = c2_9751; ({ const Value t5685[] = {get(q2_9762, NM(76), SITE(3715))}; invoke(t5684, NM(262), SITE(3716), t5685, uint32_t(1)); }); });
}
(void)({ const Value t5687 = ({ const Value t5686 = get(o_9752, NM(542), SITE(3717)); truthy(t5686) ? t5686 : metal_9774; }); set(c2_9751, NM(49), t5687, SITE(3718)); t5687; });
(void)({ const double t5688 = (num(al_9768) * (truthy(get(o_9752, NM(542), SITE(3719))) ? 1.0 : 0.35)); set(c2_9751, NM(163), Value(t5688), SITE(3720)); t5688; });
(void)({ const Value t5689 = c2_9751; ({ const Value t5690[] = {get(q2_9762, NM(542), SITE(3721))}; invoke(t5689, NM(143), SITE(3722), t5690, uint32_t(1)); }); });
(void)({ const Value t5691 = c2_9751; invoke(t5691, NM(61), SITE(3723), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5696 = ({ const Value t5693 = get(q2_9762, NM(543), SITE(3724)); !truthy(t5693) ? t5693 : Value(!({ Value t5692 = get(o_9752, NM(117), SITE(3725)); isIn(t5692, G.RIDER_585); })); }); !truthy(t5696) ? t5696 : Value(!truthy(({ const Value t5694 = G.FOLK_608; ({ const Value t5695[] = {get(o_9752, NM(117), SITE(3726))}; invoke(t5694, NM(10), SITE(3727), t5695, uint32_t(1)); }); }))); }))) {
(void)({ Value t5698 = get(q2_9762, NM(543), SITE(3728)); f443(t5698, ({ const Value t5697 = get(o_9752, NM(535), SITE(3729)); truthy(t5697) ? t5697 : tone3_9757; }), 0.9, MISSING, c2_9751, al_9768, w_9766); });
}
if (truthy(({ const Value t5699 = get(q2_9762, NM(539), SITE(3730)); !truthy(t5699) ? t5699 : get(q2_9762, NM(248), SITE(3731)); }))) {
(void)f443(get(q2_9762, NM(539), SITE(3732)), tone3_9757, 0.6, MISSING, c2_9751, al_9768, w_9766);
}
if (truthy(({ const Value t5700 = get(q2_9762, NM(201), SITE(3733)); !truthy(t5700) ? t5700 : Value((m3_9755 > 4.0)); }))) {
{
(void)({ const Value t5702 = ({ const Value t5701 = get(o_9752, NM(236), SITE(3734)); truthy(t5701) ? t5701 : TX(246); }); set(c2_9751, NM(49), t5702, SITE(3735)); t5702; });
(void)({ const Value t5703 = c2_9751; ({ const Value t5704[] = {get(q2_9762, NM(201), SITE(3736))}; invoke(t5703, NM(143), SITE(3737), t5704, uint32_t(1)); }); });
if (truthy(({ const bool t5705 = !truthy(n3_9761); !t5705 ? Value(t5705) : get(q2_9762, NM(76), SITE(3738)); }))) {
(void)f424(c2_9751, o_9752, q2_9762, m3_9755, night_2_9770, undefined);
}
if (truthy(get(o_9752, NM(295), SITE(3739)))) {
{
Value T4_9800 = ({ const Value t5706 = get(q2_9762, NM(407), SITE(3740)); truthy(t5706) ? t5706 : Value(1.5); }); Value g_9801 = ({ const Value t5707 = c2_9751; ({ const Value t5708[] = {Value(0.0), T4_9800, Value(0.0), Value((num(T4_9800) * 0.45))}; invoke(t5707, NM(233), SITE(3741), t5708, uint32_t(4)); }); });
(void)({ const Value t5709 = g_9801; ({ const Value t5710[] = {Value(0.0), glue({TX(75), get(o_9752, NM(295), SITE(3742)), TX(247)})}; invoke(t5709, NM(234), SITE(3743), t5710, uint32_t(2)); }); });
(void)({ const Value t5711 = g_9801; ({ const Value t5712[] = {Value(1.0), glue({TX(75), get(o_9752, NM(295), SITE(3744)), TX(248)})}; invoke(t5711, NM(234), SITE(3745), t5712, uint32_t(2)); }); });
(void)({ const Value t5713 = g_9801; set(c2_9751, NM(49), t5713, SITE(3746)); t5713; });
(void)({ const Value t5714 = c2_9751; ({ const Value t5715[] = {get(q2_9762, NM(201), SITE(3747))}; invoke(t5714, NM(143), SITE(3748), t5715, uint32_t(1)); }); });
}
}
}
}
if ((m3_9755 > 8.0)) {
{
(void)f421(c2_9751, q2_9762, night_2_9770, o_9752);
if (!truthy(n3_9761)) {
(void)({ Value t5716 = get(o_9752, NM(117), SITE(3749)); Value t5717 = get(o_9752, NM(143), SITE(3750)); f422(c2_9751, t5716, night_2_9770, t5717, w_9766, equal(q2_9762, G.CAB_592)); });
}
}
}
if ((!truthy(n3_9761) && ({ Value t5718 = get(o_9752, NM(117), SITE(3751)); isIn(t5718, G.RIDER_585); }))) {
(void)f427(c2_9751, o_9752, night_2_9770, low9_9771, w_9766, m3_9755);
}
if (truthy(({ const Value t5719 = get(q2_9762, NM(168), SITE(3752)); !truthy(t5719) ? t5719 : Value((m3_9755 > 5.0)); }))) {
(void)f443(get(q2_9762, NM(168), SITE(3753)), null, 0.7, 0.5, c2_9751, al_9768, w_9766);
}
if (truthy(({ const Value t5724 = ({ const Value t5722 = ({ const bool t5720 = !truthy(n3_9761); !t5720 ? Value(t5720) : get(o_9752, NM(544), SITE(3754)); }); !truthy(t5722) ? t5722 : ({ const Value t5721 = get(q2_9762, NM(545), SITE(3755)); truthy(t5721) ? t5721 : get(q2_9762, NM(217), SITE(3756)); }); }); !truthy(t5724) ? t5724 : ({ Value t5723 = G.LOADS_607; element(t5723, get(o_9752, NM(544), SITE(3757))); }); }))) {
{
(void)({ const Value t5725 = c2_9751; invoke(t5725, NM(141), SITE(3758), nullptr, uint32_t(0)); });
Value R3_9802 = ({ const Value t5726 = get(q2_9762, NM(545), SITE(3759)); truthy(t5726) ? t5726 : get(q2_9762, NM(217), SITE(3760)); }); Value solid3_9803 = ({ const Value t5727 = G.LOADS_607; const Value t5728 = element(t5727, get(o_9752, NM(544), SITE(3761))); ({ const Value t5729[] = {c2_9751, element(R3_9802, 0.0), element(R3_9802, 1.0), ({ const Value t5730 = element(R3_9802, 2.0); !t5730.none() ? t5730 : get(q2_9762, NM(407), SITE(3762)); })}; call(t5728, t5727, t5729, uint32_t(4)); }); });
if (truthy(solid3_9803)) {
{
(void)({ const Value t5731 = (equal(get(o_9752, NM(544), SITE(3763)), TX(250)) ? TX(249) : tone3_9757); set(c2_9751, NM(49), t5731, SITE(3764)); t5731; });
(void)({ const Value t5732 = c2_9751; invoke(t5732, NM(143), SITE(3765), nullptr, uint32_t(0)); });
}
}
(void)({ const double t5733 = (w_9766 * 0.85); set(c2_9751, NM(144), Value(t5733), SITE(3766)); t5733; });
(void)({ const Value t5734 = get(o_9752, NM(204), SITE(3767)); set(c2_9751, NM(140), t5734, SITE(3768)); t5734; });
(void)({ const double t5735 = (num(al_9768) * 0.9); set(c2_9751, NM(163), Value(t5735), SITE(3769)); t5735; });
(void)({ const Value t5736 = c2_9751; invoke(t5736, NM(145), SITE(3770), nullptr, uint32_t(0)); });
(void)({ const Value t5737 = al_9768; set(c2_9751, NM(163), t5737, SITE(3771)); t5737; });
}
}
double px3_9775 = (1.0 / m3_9755);
if (truthy(({ const Value t5741 = ({ const Value t5740 = ({ const Value t5738 = get(o_9752, NM(214), SITE(3772)); !truthy(t5738) ? t5738 : Value((m3_9755 > 5.0)); }); !truthy(t5740) ? t5740 : Value((({ Value t5739 = get(q2_9762, NM(512), SITE(3773)); (num(t5739) - num(get(q2_9762, NM(513), SITE(3774)))); }) > 6.4)); }); !truthy(t5741) ? t5741 : Value(!truthy(get(q2_9762, NM(320), SITE(3775)))); }))) {
{ Value e_9809 = add(get(q2_9762, NM(513), SITE(3776)), Value(1.1)); double k_9810 = Jround(((({ Value t5743 = get(q2_9762, NM(512), SITE(3777)); (num(t5743) - num(get(q2_9762, NM(513), SITE(3778)))); }) - 2.2) / 2.9)); double j_9811 = 0.0;
for (; (j_9811 <= k_9810); (j_9811 = (j_9811 + 1.0))) {
(void)f446(add(e_9809, Value((({ double t5745 = j_9811; (t5745 * (({ Value t5744 = get(q2_9762, NM(512), SITE(3779)); (num(t5744) - num(get(q2_9762, NM(513), SITE(3780)))); }) - 2.2)); }) / k_9810))), Value(1.02), TX(251), 1.8, 1.4, c2_9751, px3_9775);
} }
}
if (truthy(({ const Value t5747 = get(q2_9762, NM(514), SITE(3781)); !truthy(t5747) ? t5747 : Value(({ double t5746 = n3_9761; (t5746 == (num(lengthOf(list4_9758, SITE(3782))) - 1.0)); })); }))) {
{
if (truthy(get(o_9752, NM(515), SITE(3783)))) {
(void)({ Value t5748 = element(get(q2_9762, NM(514), SITE(3784)), 0.0); f441(c2_9751, t5748, element(get(q2_9762, NM(514), SITE(3785)), 1.0), Jmax(0.3, (8.5 / m3_9755)), TX(252)); });
}
if (truthy(({ const Value t5752 = ({ const Value t5749 = get(o_9752, NM(515), SITE(3786)); truthy(t5749) ? t5749 : get(o_9752, NM(214), SITE(3787)); }); truthy(t5752) ? t5752 : Value(!truthy(({ const bool t5751 = (m3_9755 > 8.0); !t5751 ? Value(t5751) : ({ const Value t5750[] = {q2_9762}; call(G.glazed_579, undefined, t5750, uint32_t(1)); }); }))); }))) {
(void)({ Value t5753 = add(element(get(q2_9762, NM(514), SITE(3788)), 0.0), Value(px3_9775)); Value t5754 = element(get(q2_9762, NM(514), SITE(3789)), 1.0); Value t5755 = (truthy(get(o_9752, NM(515), SITE(3791))) ? TX(253) : (truthy(get(o_9752, NM(214), SITE(3790))) ? TX(254) : TX(255))); double t5756 = (truthy(get(o_9752, NM(515), SITE(3792))) ? 2.8 : 2.0); f446(t5753, t5754, t5755, t5756, Jmax((truthy(get(o_9752, NM(515), SITE(3793))) ? 3.4 : 2.0), (0.16 * m3_9755)), c2_9751, px3_9775); });
}
if (truthy(get(o_9752, NM(546), SITE(3794)))) {
{
Value y_9812 = ({ Value t5759 = element(get(q2_9762, NM(514), SITE(3795)), 1.0); add(t5759, Value((truthy(({ const Value t5758 = get(q2_9762, NM(76), SITE(3796)); !truthy(t5758) ? t5758 : ({ const Value t5757[] = {q2_9762}; call(G.glazed_579, undefined, t5757, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f441(c2_9751, element(get(q2_9762, NM(514), SITE(3797)), 0.0), y_9812, Jmax(0.22, (6.0 / m3_9755)), TX(256));
(void)f446(add(element(get(q2_9762, NM(514), SITE(3798)), 0.0), Value(px3_9775)), y_9812, TX(257), 3.0, 2.8, c2_9751, px3_9775);
}
}
if (truthy(get(o_9752, NM(547), SITE(3799)))) {
(void)({ Value t5760 = add(element(get(q2_9762, NM(514), SITE(3800)), 0.0), Value((px3_9775 * 0.6))); double t5761 = Jmax(0.45, (num(element(get(q2_9762, NM(514), SITE(3801)), 1.0)) - 0.28)); f446(t5760, Value(t5761), get(o_9752, NM(547), SITE(3802)), 1.6, 2.4, c2_9751, px3_9775); });
}
}
}
if (truthy(({ const bool t5762 = !truthy(n3_9761); !t5762 ? Value(t5762) : get(q2_9762, NM(225), SITE(3803)); }))) {
{
if (truthy(get(o_9752, NM(548), SITE(3804)))) {
(void)({ Value t5763 = element(get(q2_9762, NM(225), SITE(3805)), 0.0); f441(c2_9751, t5763, element(get(q2_9762, NM(225), SITE(3806)), 1.0), Jmax(0.55, (13.0 / m3_9755)), TX(258)); });
}
if (truthy(({ const Value t5764 = get(o_9752, NM(214), SITE(3807)); truthy(t5764) ? t5764 : get(o_9752, NM(548), SITE(3808)); }))) {
(void)({ Value t5765 = element(get(q2_9762, NM(225), SITE(3809)), 0.0); Value t5766 = element(get(q2_9762, NM(225), SITE(3810)), 1.0); Value t5767 = (truthy(get(o_9752, NM(548), SITE(3811))) ? TX(259) : TX(260)); double t5768 = (truthy(get(o_9752, NM(548), SITE(3812))) ? 4.0 : 2.6); f446(t5765, t5766, t5767, t5768, (truthy(get(o_9752, NM(548), SITE(3813))) ? 4.0 : 2.8), c2_9751, px3_9775); });
}
if (truthy(get(o_9752, NM(546), SITE(3814)))) {
{
(void)({ double t5769 = (num(element(get(q2_9762, NM(225), SITE(3815)), 0.0)) - 0.12); f441(c2_9751, Value(t5769), Value((num(element(get(q2_9762, NM(225), SITE(3816)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_9755)), TX(256)); });
(void)({ double t5770 = (num(element(get(q2_9762, NM(225), SITE(3817)), 0.0)) - 0.12); f446(Value(t5770), Value((num(element(get(q2_9762, NM(225), SITE(3818)), 1.0)) - 0.14)), TX(257), 3.0, 2.8, c2_9751, px3_9775); });
}
}
if (truthy(get(q2_9762, NM(549), SITE(3819)))) {
(void)({ Value t5771 = element(get(q2_9762, NM(549), SITE(3820)), 0.0); Value t5772 = element(get(q2_9762, NM(549), SITE(3821)), 1.0); f446(t5771, t5772, ((Jmod((num(get(o_9752, NM(105), SITE(3822))) * 2.0), 1.0) < 0.4) ? TX(261) : TX(262)), 3.2, 2.6, c2_9751, px3_9775); });
}
}
}
(void)({ const Value t5773 = c2_9751; invoke(t5773, NM(61), SITE(3823), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5774 = c2_9751; invoke(t5774, NM(61), SITE(3824), nullptr, uint32_t(0)); });
return undefined;
}
// carried 18322
Value w447(const Call& c) { Globals& G = *now_; (void)c;     Value c2_9813 = c[0]; Value o_9814 = c[1]; const Value t5787 = listOf(c[2]); Value k_9815 = element(t5787, 0.0); Value x_9816 = element(t5787, 1.0); Value y_9817 = element(t5787, 2.0); Value i_9818 = c[3]; Value m3_9819 = c[4]; Value w_9820 = c[5]; Value T4_9821 = c[6]; 
Value q2_9822 = element(G.CARS_601, k_9815); Value col_9823 = ({ Value t5790 = G.LOTS_609; element(t5790, double(i32(({ Value t5789 = ({ const Value t5788[] = {add(Value((double(i32(num(get(o_9814, NM(1), SITE(3833)))) | i32(0.0)) * 9.0)), i_9818), Value(63.0)}; call(G.hashOf_591, undefined, t5788, uint32_t(2)); }); (num(t5789) * num(lengthOf(G.LOTS_609, SITE(3834)))); })) | i32(0.0))); });
(void)({ const Value t5791 = c2_9813; invoke(t5791, NM(54), SITE(3835), nullptr, uint32_t(0)); });
(void)({ const Value t5792 = c2_9813; ({ const Value t5793[] = {x_9816, y_9817}; invoke(t5792, NM(165), SITE(3836), t5793, uint32_t(2)); }); });
Value p_9824 = made(SHAPE(72), {k_9815, i_9818, Value(0.0)});
(void)f418(c2_9813, q2_9822, T4_9821, k_9815);
for (Walk t5794(get(q2_9822, NM(30), SITE(3837))); t5794.next();) { const Value t5795 = listOf(t5794.now()); Value a2_9825 = element(t5795, 0.0); Value r_9826 = element(t5795, 1.0);
(void)f419(c2_9813, p_9824, q2_9822, a2_9825, r_9826, m3_9819, w_9820, T4_9821, TX(263), Value(0.0));
}
(void)({ const Value t5797 = ({ const Value t5796[] = {col_9823}; call(T4_9821, undefined, t5796, uint32_t(1)); }); set(c2_9813, NM(49), t5797, SITE(3838)); t5797; });
(void)({ const Value t5798 = c2_9813; ({ const Value t5799[] = {get(q2_9822, NM(76), SITE(3839))}; invoke(t5798, NM(143), SITE(3840), t5799, uint32_t(1)); }); });
(void)({ const Value t5801 = ({ const Value t5800[] = {TX(243)}; call(T4_9821, undefined, t5800, uint32_t(1)); }); set(c2_9813, NM(140), t5801, SITE(3841)); t5801; });
(void)({ const double t5802 = (num(w_9820) * 0.7); set(c2_9813, NM(144), Value(t5802), SITE(3842)); t5802; });
(void)({ const Value t5803 = c2_9813; ({ const Value t5804[] = {get(q2_9822, NM(76), SITE(3843))}; invoke(t5803, NM(145), SITE(3844), t5804, uint32_t(1)); }); });
if (truthy(get(q2_9822, NM(201), SITE(3845)))) {
{
(void)({ const Value t5806 = ({ const Value t5805[] = {TX(264)}; call(T4_9821, undefined, t5805, uint32_t(1)); }); set(c2_9813, NM(49), t5806, SITE(3846)); t5806; });
(void)({ const Value t5807 = c2_9813; ({ const Value t5808[] = {get(q2_9822, NM(201), SITE(3847))}; invoke(t5807, NM(143), SITE(3848), t5808, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9822, NM(103), SITE(3849)))) {
(void)f432(c2_9813, get(q2_9822, NM(103), SITE(3850)), T4_9821, TX(265), w_9820);
}
if (less(m3_9819, Value(8.0), 1)) {
(void)f421(c2_9813, q2_9822, T4_9821, p_9824);
}
(void)({ const Value t5809 = c2_9813; invoke(t5809, NM(61), SITE(3851), nullptr, uint32_t(0)); });
return undefined;
}
// r 21890
Value f472(double k_10023, Value sd_10015, Value n3_10016, Value i_10017) { Globals& G = *now_; 
return ({ const Value t6333[] = {sd_10015, Value(((1200.0 + (num(n3_10016) * 16.0)) + k_10023)), i_10017}; call(G.hash_29, undefined, t6333, uint32_t(3)); });
}
// bone2 22535
Value f497(Value p_10320, Value T4_10321, Value col_10322, Box* few_10265, Value got_10266, Value c2_10239, bool big3_10252, Value line8_10249, double w_10246) { Globals& G = *now_; 
if (truthy(few_10265->v)) {
return ({ ({ const Value t7020 = got_10266; ({ const Value t7021[] = {listed({p_10320, T4_10321, col_10322, Value(true)})}; invoke(t7020, NM(5), SITE(4790), t7021, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7022 = c2_10239; invoke(t7022, NM(141), SITE(4791), nullptr, uint32_t(0)); });
(void)({ const Value t7023 = p_10320; ({ const Value t7024[] = {Value(function(w498, "", 2, {c2_10239}, 2))}; invoke(t7023, NM(12), SITE(4792), t7024, uint32_t(1)); }); });
if (big3_10252) {
{
(void)({ const Value t7025 = line8_10249; set(c2_10239, NM(140), t7025, SITE(4793)); t7025; });
(void)({ const Value t7026 = add(T4_10321, Value((1.3 * w_10246))); set(c2_10239, NM(144), t7026, SITE(4794)); t7026; });
(void)({ const Value t7027 = c2_10239; invoke(t7027, NM(145), SITE(4795), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7028 = col_10322; set(c2_10239, NM(140), t7028, SITE(4796)); t7028; });
(void)({ const Value t7030 = ({ const Value t7029[] = {T4_10321, Value((1.1 * w_10246))}; call(G.max2_712, undefined, t7029, uint32_t(2)); }); set(c2_10239, NM(144), t7030, SITE(4797)); t7030; });
(void)({ const Value t7031 = c2_10239; invoke(t7031, NM(145), SITE(4798), nullptr, uint32_t(0)); });
return undefined;
}
Value w497(const Call& c) { (void)c; Box* few_10265 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10266 = c.fn->held_()[1]; const Value c2_10239 = c.fn->held_()[2]; const bool big3_10252 = truthy(c.fn->held_()[3]); const Value line8_10249 = c.fn->held_()[4]; const double w_10246 = num(c.fn->held_()[5]); return Value(f497(c[0], c[1], c[2], few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246)); }
// foil 22889
Value w521(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value it_10402 = c.fn->held_()[4]; const Value S37_10397 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7]; const Value line8_10393 = c.fn->held_()[8];   
(void)({ const Value t7354[] = {listed({listed({Value((num(x_10400) - 0.06)), Value((num(y_10401) - 0.05))}), listed({add(x_10400, Value(0.1)), Value((num(y_10401) - 0.06))}), listed({add(x_10400, Value(0.09)), add(y_10401, Value(0.07))}), listed({Value((num(x_10400) - 0.05)), add(y_10401, Value(0.08))})}), ({ const Value t7355[] = {TX(332)}; call(tint4_10392, undefined, t7355, uint32_t(1)); })}; call(area5_10395, undefined, t7354, uint32_t(2)); });
(void)({ double t7356 = (num(x_10400) - 0.035); f515(Value(t7356), Value((num(y_10401) - 0.02)), 0.1, 0.055, it_10402, Value(false), area5_10395); });
(void)({ Value t7357 = add(x_10400, Value(0.03)); f518(t7357, add(y_10401, Value(0.07)), S37_10397, tint4_10392, c2_10389, w_10390, line8_10393); });
return undefined;
}
// ext 22971
Value w541(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value area5_10395 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ double t7458 = (num(x_10400) - 0.07); f515(Value(t7458), Value((num(y_10401) - 0.4)), 0.14, 0.36, TX(356), undefined, area5_10395); });
(void)({ double t7459 = (num(x_10400) - 0.03); f515(Value(t7459), Value((num(y_10401) - 0.04)), 0.06, 0.06, TX(357), Value(false), area5_10395); });
(void)f516(listed({listed({x_10400, y_10401}), listed({add(x_10400, Value(0.1)), add(y_10401, Value(0.08))}), listed({add(x_10400, Value(0.22)), add(y_10401, Value(0.04))})}), 0.03, TX(357), line8_10393, c2_10389, w_10390);
return undefined;
}
// hands2 25303
Value f673(double f3_11119, Box* c2_11044, Value paws_11072, Value K_11051, Value hand7_11063) { Globals& G = *now_; 
(void)({ const Value t10381 = c2_11044->v; invoke(t10381, NM(141), SITE(6650), nullptr, uint32_t(0)); });
(void)({ Value t10382 = c2_11044->v; Value t10383 = element(element(paws_11072, f3_11119), 0.0); f609(t10382, t10383, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10384 = c2_11044->v; Value t10385 = element(element(paws_11072, f3_11119), 1.0); f609(t10384, t10385, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10386 = K_11051; ({ const Value t10387[] = {(truthy(f3_11119) ? ({ const Value t10388[] = {hand7_11063, TX(446), Value(0.34)}; call(G.blend2_743, undefined, t10388, uint32_t(3)); }) : hand7_11063)}; invoke(t10386, NM(143), SITE(6651), t10387, uint32_t(1)); }); });
return undefined;
}
// function 25633
Value w685(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_11157 = c.fn->held_()[0]; Box* A3_11171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11152 = c.fn->held_()[2]; Box* c2_11147 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base9_11155 = c.fn->held_()[4]; const Value close3_11158 = c.fn->held_()[5];   
if (truthy(fine_11157)) {
{
(void)({ Value t10744 = c2_11147->v; ({ const double t10743 = ({ Value t10742 = A3_11171->v; (num(t10742) * num(get(K_11152, NM(172), SITE(6847)))); }); set(t10744, NM(163), Value(t10743), SITE(6848)); t10743; }); });
(void)({ Value t10746 = c2_11147->v; ({ const Value t10745 = get(K_11152, NM(204), SITE(6849)); set(t10746, NM(140), t10745, SITE(6850)); t10745; }); });
(void)({ Value t10748 = c2_11147->v; ({ const double t10747 = (num(get(K_11152, NM(812), SITE(6851))) * 2.0); set(t10748, NM(144), Value(t10747), SITE(6852)); t10747; }); });
(void)({ const Value t10749 = c2_11147->v; ({ const Value t10750[] = {get(G.IG_805, NM(76), SITE(6853))}; invoke(t10749, NM(145), SITE(6854), t10750, uint32_t(1)); }); });
(void)({ Value t10752 = c2_11147->v; ({ const Value t10751 = A3_11171->v; set(t10752, NM(163), t10751, SITE(6855)); t10751; }); });
(void)({ Value t10755 = c2_11147->v; ({ const Value t10754 = ({ const Value t10753[] = {base9_11155, TX(583), Value(0.5)}; call(G.blend2_743, undefined, t10753, uint32_t(3)); }); set(t10755, NM(49), t10754, SITE(6856)); t10754; }); });
(void)({ const Value t10756 = c2_11147->v; ({ const Value t10757[] = {get(G.IG_805, NM(792), SITE(6857))}; invoke(t10756, NM(143), SITE(6858), t10757, uint32_t(1)); }); });
}
}
(void)({ const Value t10758 = base9_11155; set(c2_11147->v, NM(49), t10758, SITE(6859)); t10758; });
(void)({ const Value t10759 = c2_11147->v; ({ const Value t10760[] = {get(G.IG_805, NM(76), SITE(6860))}; invoke(t10759, NM(143), SITE(6861), t10760, uint32_t(1)); }); });
if (truthy(fine_11157)) {
{
(void)({ Value t10763 = c2_11147->v; ({ const Value t10762 = ({ const Value t10761[] = {base9_11155, TX(592), Value(0.5)}; call(G.blend2_743, undefined, t10761, uint32_t(3)); }); set(t10763, NM(49), t10762, SITE(6862)); t10762; }); });
(void)({ const Value t10764 = c2_11147->v; ({ const Value t10765[] = {get(G.IG_805, NM(819), SITE(6863))}; invoke(t10764, NM(143), SITE(6864), t10765, uint32_t(1)); }); });
(void)({ Value t10768 = c2_11147->v; ({ const Value t10767 = ({ const Value t10766[] = {base9_11155, TX(592), Value(0.24)}; call(G.blend2_743, undefined, t10766, uint32_t(3)); }); set(t10768, NM(49), t10767, SITE(6865)); t10767; }); });
(void)({ const Value t10769 = c2_11147->v; ({ const Value t10770[] = {get(G.IG_805, NM(820), SITE(6866))}; invoke(t10769, NM(143), SITE(6867), t10770, uint32_t(1)); }); });
Value g_11199 = ({ const Value t10771 = c2_11147->v; ({ const Value t10772[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t10771, NM(233), SITE(6868), t10772, uint32_t(4)); }); });
(void)({ const Value t10773 = g_11199; ({ const Value t10774[] = {Value(0.0), TX(593)}; invoke(t10773, NM(234), SITE(6869), t10774, uint32_t(2)); }); });
(void)({ const Value t10775 = g_11199; ({ const Value t10776[] = {Value(0.35), TX(490)}; invoke(t10775, NM(234), SITE(6870), t10776, uint32_t(2)); }); });
(void)({ const Value t10777 = g_11199; ({ const Value t10778[] = {Value(1.0), TX(594)}; invoke(t10777, NM(234), SITE(6871), t10778, uint32_t(2)); }); });
(void)({ const Value t10779 = g_11199; set(c2_11147->v, NM(49), t10779, SITE(6872)); t10779; });
(void)({ const Value t10780 = c2_11147->v; ({ const Value t10781[] = {get(G.IG_805, NM(76), SITE(6873))}; invoke(t10780, NM(143), SITE(6874), t10781, uint32_t(1)); }); });
}
}
if (truthy(close3_11158)) {
{
(void)({ const Value t10782 = c2_11147->v; invoke(t10782, NM(141), SITE(6875), nullptr, uint32_t(0)); });
{ double i_11200 = 0.0;
for (; (i_11200 < 46.0); (i_11200 = (i_11200 + 1.0))) {
{
double X_11201 = (0.16 - (0.5 * num(({ const Value t10784[] = {Value(i_11200), Value(3.0)}; call(G.hash_29, undefined, t10784, uint32_t(2)); })))); Value Y_11202 = ({ const Value t10785[] = {Value(0.07), Value((num(({ const Value t10786[] = {G.TOP2_801, Value(X_11201)}; call(G.at2_803, undefined, t10786, uint32_t(2)); })) - 0.035)), ({ const Value t10787[] = {Value(i_11200), Value(4.0)}; call(G.hash_29, undefined, t10787, uint32_t(2)); })}; call(G.mix_26, undefined, t10785, uint32_t(3)); });
(void)({ const Value t10788 = c2_11147->v; ({ const Value t10789[] = {Value(X_11201), Y_11202}; invoke(t10788, NM(148), SITE(6876), t10789, uint32_t(2)); }); });
(void)({ const Value t10790 = c2_11147->v; ({ const Value t10791[] = {Value((X_11201 - 0.008)), Value((num(Y_11202) - 0.002))}; invoke(t10790, NM(147), SITE(6877), t10791, uint32_t(2)); }); });
}
} }
(void)({ const Value t10792 = K_11152; ({ const Value t10793[] = {TX(595), Value(0.008)}; invoke(t10792, NM(279), SITE(6878), t10793, uint32_t(2)); }); });
}
}
return undefined;
}
// function 27151
Value w740(const Call& c) { (void)c;   const Value c2_11565 = c.fn->held_()[0]; const Value G15_11578 = c.fn->held_()[1]; const double light4_11646 = num(c.fn->held_()[2]); const Value css11_11566 = c.fn->held_()[3]; const Value I2_11581 = c.fn->held_()[4]; const Value T4_11559 = c.fn->held_()[5]; const Value n3_11571 = c.fn->held_()[6];  Value l_11647 = c[0]; Value k_11648 = c[1]; 
if (!truthy(lengthOf(l_11647, SITE(7767)))) {
return undefined;
}
(void)({ const Value t12155 = c2_11565; invoke(t12155, NM(141), SITE(7768), nullptr, uint32_t(0)); });
for (Walk t12156(l_11647); t12156.next();) { Value e_11649 = t12156.now();
(void)({ const Value t12157 = c2_11565; ({ Arr* t12158 = array(1); spread(t12158, e_11649); const Value t12158r = invoke(t12157, NM(235), SITE(7769), t12158->a, uint32_t(t12158->n)); keep(t12158); t12158r; }); });
}
(void)({ const Value t12161 = f729(({ const Value t12159 = element(G15_11578, k_11648); ({ const Value t12160[] = {Value(function(w741, "", 1, {Value(light4_11646)}, 2))}; invoke(t12159, NM(41), SITE(7770), t12160, uint32_t(1)); }); }), undefined, css11_11566, I2_11581, T4_11559, n3_11571); set(c2_11565, NM(49), t12161, SITE(7771)); t12161; });
(void)({ const Value t12162 = c2_11565; invoke(t12162, NM(143), SITE(7772), nullptr, uint32_t(0)); });
(void)({ const double t12163 = 0.0; set(l_11647, NM(7), Value(t12163), SITE(7773)); t12163; });
return undefined;
}
// shopFront 27515
Value f779(Value K_11882, Value i_11883, Value me_11884, Value live3_11885) { Globals& G = *now_; 
const Value t12460 = K_11882; needObject(t12460); Value c2_11886 = get(t12460, NM(110), SITE(7972)); Value world_11887 = get(t12460, NM(101), SITE(7973)); Value css11_11888 = get(t12460, NM(198), SITE(7974)); Value mixc14_11889 = get(t12460, NM(199), SITE(7975)); Value L3_11890 = get(t12460, NM(154), SITE(7976)); Value PX_11891 = get(t12460, NM(268), SITE(7977)); Value dz_11892 = get(t12460, NM(257), SITE(7978)); Value line8_11893 = get(t12460, NM(204), SITE(7979)); Value ink_11894 = ({ const Value t12461[] = {({ const Value t12462[] = {line8_11893, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_11889, undefined, t12462, uint32_t(3)); }), Value(0.9)}; call(css11_11888, undefined, t12461, uint32_t(2)); }); Value out9_11895 = Value(array());
(void)({ PX_11891; undefined; });
Value box10_11896 = f764(K_11882, i_11883, ink_11894);
Value look7_11897 = ({ const Value t12463 = get(get(world_11887, NM(63), SITE(7980)), NM(501), SITE(7981)); truthy(t12463) ? t12463 : Value(object()); }); Value own8_11898 = ({ const Value t12465 = ({ Value t12464 = G.LOOK3_934; element(t12464, get(i_11883, NM(70), SITE(7982))); }); truthy(t12465) ? t12465 : get(G.LOOK3_934, NM(501), SITE(7983)); }); Value P14_11899 = Value(function(w780, "P14", 1, {mixc14_11889, L3_11890}, 2)); Value T4_11900 = made(SHAPE(93), {P14_11899, ink_11894, Value(function(w781, "glow", 0, {css11_11888, L3_11890}, 2)), get(L3_11890, NM(189), SITE(7984)), Value(function(w782, "r", 1, {i_11883}, 2)), ({ Value t12470 = ({ const Value t12466 = get(look7_11897, NM(858), SITE(7985)); truthy(t12466) ? t12466 : G.ACCENT_921; }); element(t12470, ({ Value t12469 = ({ const Value t12467 = get(i_11883, NM(86), SITE(7986)); truthy(t12467) ? t12467 : Value(0.0); }); Jmod(num(t12469), num(lengthOf(({ const Value t12468 = get(look7_11897, NM(858), SITE(7987)); truthy(t12468) ? t12468 : G.ACCENT_921; }), SITE(7988)))); })); })});
(void)({ const Value t12471 = live3_11885; set(T4_11900, NM(770), t12471, SITE(7989)); t12471; });
(void)({ const Value t12472 = Value(function(w783, "", 1, {world_11887, i_11883, K_11882, T4_11900, live3_11885, box10_11896}, 2)); set(T4_11900, NM(398), t12472, SITE(7990)); t12472; });
{
Value B12_11907 = ({ const Value t12473[] = {get(G.AT_916, NM(337), SITE(7991))}; call(box10_11896, undefined, t12473, uint32_t(1)); });
if (truthy(({ const Value t12474 = B12_11907; ({ const Value t12475[] = {Value((-14.0)), Value(24.0)}; invoke(t12474, NM(857), SITE(7992), t12475, uint32_t(2)); }); }))) {
(void)({ const Value t12476 = out9_11895; ({ const Value t12477[] = {listed({get(G.AT_916, NM(337), SITE(7993)), Value(function(w784, "", 0, {look7_11897, own8_11898, K_11882, i_11883, B12_11907, T4_11900}, 2))})}; invoke(t12476, NM(5), SITE(7994), t12477, uint32_t(1)); }); });
}
}
{
Value B12_11908 = ({ const Value t12478[] = {get(G.AT_916, NM(859), SITE(7995))}; call(box10_11896, undefined, t12478, uint32_t(1)); });
if (truthy(({ const Value t12479 = B12_11908; ({ const Value t12480[] = {Value((-19.0)), Value(19.0)}; invoke(t12479, NM(857), SITE(7996), t12480, uint32_t(2)); }); }))) {
(void)({ const Value t12481 = out9_11895; ({ const Value t12482[] = {listed({get(G.AT_916, NM(859), SITE(7997)), Value(function(w785, "", 0, {K_11882, i_11883, B12_11908, T4_11900, look7_11897, me_11884}, 2))})}; invoke(t12481, NM(5), SITE(7998), t12482, uint32_t(1)); }); });
}
}
{
double z_11909 = 26.3; Value B12_11910 = ({ const Value t12483[] = {Value(z_11909)}; call(box10_11896, undefined, t12483, uint32_t(1)); }); double x_11911 = (-58.0);
if (truthy(({ const Value t12484 = B12_11910; ({ const Value t12485[] = {Value((x_11911 - 3.0)), Value((x_11911 + 3.0))}; invoke(t12484, NM(857), SITE(7999), t12485, uint32_t(2)); }); }))) {
(void)({ const Value t12486 = out9_11895; ({ const Value t12487[] = {listed({Value(z_11909), Value(function(w786, "", 0, {look7_11897, K_11882, i_11883, B12_11910, T4_11900, Value(x_11911)}, 2))})}; invoke(t12486, NM(5), SITE(8000), t12487, uint32_t(1)); }); });
}
}
{
Value B12_11912 = ({ const Value t12488[] = {get(G.AT_916, NM(217), SITE(8001))}; call(box10_11896, undefined, t12488, uint32_t(1)); });
if (truthy(({ const Value t12489 = B12_11912; ({ const Value t12490[] = {Value((-20.0)), Value(20.0)}; invoke(t12489, NM(857), SITE(8002), t12490, uint32_t(2)); }); }))) {
(void)({ const Value t12491 = out9_11895; ({ const Value t12492[] = {listed({get(G.AT_916, NM(217), SITE(8003)), Value(function(w787, "", 0, {look7_11897, own8_11898, K_11882, i_11883, B12_11912, T4_11900, box10_11896}, 2))})}; invoke(t12491, NM(5), SITE(8004), t12492, uint32_t(1)); }); });
}
}
return out9_11895;
}
// function 29549
Value w1003(const Call& c) { (void)c;     Value a2_12554 = c[0]; 
return ({ const Value t15374 = a2_12554; ({ const Value t15375[] = {Value(1.0)}; invoke(t15374, NM(906), SITE(9841), t15375, uint32_t(1)); }); });
}
// function 29568
static Sleeper g1005(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12559 = c[0]; 
Value c2_12560 = listed({({ const Value t15411 = S37_12559; ({ const Value t15412[] = {TX(919), Value((num(get(S37_12559, NM(0), SITE(9868))) - 0.4)), get(S37_12559, NM(88), SITE(9869))}; invoke(t15411, NM(909), SITE(9870), t15412, uint32_t(3)); }); }), ({ const Value t15413 = S37_12559; ({ const Value t15414[] = {TX(919), add(get(S37_12559, NM(0), SITE(9871)), Value(0.5)), get(S37_12559, NM(88), SITE(9872)), made(SHAPE(183), {TX(396)})}; invoke(t15413, NM(909), SITE(9873), t15414, uint32_t(4)); }); }), ({ const Value t15415 = S37_12559; ({ const Value t15416[] = {TX(1037), get(S37_12559, NM(0), SITE(9874)), add(get(S37_12559, NM(88), SITE(9875)), Value(0.1)), made(SHAPE(183), {({ const Value t15417 = S37_12559; ({ const Value t15418[] = {TX(829), TX(826), TX(828)}; invoke(t15417, NM(901), SITE(9876), t15418, uint32_t(3)); }); })})}; invoke(t15415, NM(909), SITE(9877), t15416, uint32_t(4)); }); })}); Value a2_12561 = ({ const Value t15419 = S37_12559; ({ const Value t15420[] = {TX(877), TX(35)}; invoke(t15419, NM(902), SITE(9878), t15420, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15421 = a2_12561; ({ const Value t15422[] = {Value((num(get(S37_12559, NM(0), SITE(9879))) - 1.0)), get(S37_12559, NM(88), SITE(9880))}; invoke(t15421, NM(900), SITE(9881), t15422, uint32_t(2)); }); })});
(void)({ const double t15423 = 1.0; set(a2_12561, NM(96), Value(t15423), SITE(9882)); t15423; });
(void)({ const Value t15424 = TX(857); set(a2_12561, NM(438), t15424, SITE(9883)); t15424; });
Value st4_12562 = ({ const Value t15425 = S37_12559; ({ const Value t15426[] = {TX(1035), Value((num(get(S37_12559, NM(0), SITE(9884))) - 1.0)), add(get(S37_12559, NM(88), SITE(9885)), Value(0.02)), made(SHAPE(183), {TX(372)})}; invoke(t15425, NM(909), SITE(9886), t15426, uint32_t(4)); }); });
{ double i_12563 = 0.0;
for (; (i_12563 < 3.0); (i_12563 = (i_12563 + 1.0))) {
{
Value b_12564 = ({ const Value t15428 = S37_12559; ({ const Value t15429[] = {TX(675), TX(32)}; invoke(t15428, NM(902), SITE(9887), t15429, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15430 = S37_12559; ({ const Value t15431[] = {({ const Value t15432 = b_12564; ({ const Value t15433[] = {add(get(S37_12559, NM(0), SITE(9888)), Value(1.2)), get(S37_12559, NM(88), SITE(9889))}; invoke(t15432, NM(900), SITE(9890), t15433, uint32_t(2)); }); }), ({ const Value t15434 = a2_12561; ({ const Value t15435[] = {({ const Value t15436 = S37_12559; ({ const Value t15437[] = {TX(857), TX(1001), TX(1002)}; invoke(t15436, NM(901), SITE(9891), t15437, uint32_t(3)); }); }), Value(7.0)}; invoke(t15434, NM(904), SITE(9892), t15435, uint32_t(2)); }); })}; invoke(t15430, NM(240), SITE(9893), t15431, uint32_t(2)); }); })});
(void)({ const double t15438 = (-1.0); set(b_12564, NM(96), Value(t15438), SITE(9894)); t15438; });
(void)(co_await Each{({ const Value t15439 = b_12564; ({ const Value t15440[] = {TX(460), Value(1.5)}; invoke(t15439, NM(904), SITE(9895), t15440, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15441 = b_12564; ({ const Value t15442[] = {TX(173), Value(1.5)}; invoke(t15441, NM(904), SITE(9896), t15442, uint32_t(2)); }); })});
(void)({ const Value t15443 = S37_12559; ({ const Value t15444[] = {TX(942), Value((-24.0)), b_12564}; invoke(t15443, NM(884), SITE(9897), t15444, uint32_t(3)); }); });
(void)({ const Value t15445 = TX(831); set(b_12564, NM(10), t15445, SITE(9898)); t15445; });
(void)({ const Value t15446 = TX(1038); set(b_12564, NM(131), t15446, SITE(9899)); t15446; });
(void)(co_await Each{({ const Value t15447 = b_12564; ({ const Value t15448[] = {TX(666), ({ const Value t15449 = S37_12559; ({ const Value t15450[] = {Value(4.0), Value(8.0)}; invoke(t15449, NM(97), SITE(9900), t15450, uint32_t(2)); }); })}; invoke(t15447, NM(904), SITE(9901), t15448, uint32_t(2)); }); })});
(void)({ const Value t15451 = S37_12559; ({ const Value t15452[] = {({ const Value t15453 = b_12564; ({ const Value t15454[] = {Value(1.0)}; invoke(t15453, NM(906), SITE(9902), t15454, uint32_t(1)); }); })}; invoke(t15451, NM(291), SITE(9903), t15452, uint32_t(1)); }); });
}
} }
(void)({ const double t15455 = 0.0; set(a2_12561, NM(438), Value(t15455), SITE(9904)); t15455; });
(void)(co_await Each{({ const Value t15456 = a2_12561; ({ const Value t15457[] = {TX(721), Value(3.0)}; invoke(t15456, NM(904), SITE(9905), t15457, uint32_t(2)); }); })});
(void)({ const Value t15458 = c2_12560; ({ const Value t15459[] = {Value(function(w1006, "", 1, {}, 2))}; invoke(t15458, NM(12), SITE(9906), t15459, uint32_t(1)); }); });
(void)({ const bool t15460 = true; set(st4_12562, NM(910), Value(t15460), SITE(9907)); t15460; });
(void)(co_await Each{({ const Value t15461 = a2_12561; ({ const Value t15462[] = {Value((-1.0))}; invoke(t15461, NM(906), SITE(9908), t15462, uint32_t(1)); }); })});
co_return undefined;
}
Value w1005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29754
Value w1040(const Call& c) { (void)c;     Value a2_12631 = c[0]; 
return ({ const Value t15887 = a2_12631; ({ const Value t15888[] = {Value(1.0)}; invoke(t15887, NM(906), SITE(10172), t15888, uint32_t(1)); }); });
}
// function 29868
Value w1052(const Call& c) { (void)c;   const Value S37_12660 = c.fn->held_()[0]; const Value v_12663 = c.fn->held_()[1];  Value r_12664 = c[0]; Value i_12665 = c[1]; 
return ({ const Value t16068 = Value(function(w1053, "", 0, {S37_12660, i_12665, r_12664, v_12663}, 0)); call(t16068, undefined, nullptr, uint32_t(0)); });
}
// function 30798
static Sleeper g1159(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12902 = c[0]; 
Value D9_12903 = ({ const Value t18105[] = {S37_12902}; call(G.door_971, undefined, t18105, uint32_t(1)); }); Value g_12904 = ({ const Value t18106 = S37_12902; ({ const Value t18107[] = {TX(987), null, made(SHAPE(193), {Value((num(element(get(S37_12902, NM(296), SITE(11689)), 0.0)) - 3.0)), get(G.Z_987, NM(93), SITE(11690)), Value(1.15), Value(3.0)})}; invoke(t18106, NM(903), SITE(11691), t18107, uint32_t(3)); }); });
(void)({ const double t18108 = 1.0; set(g_12904, NM(96), Value(t18108), SITE(11692)); t18108; });
(void)({ const Value t18109 = S37_12902; ({ const Value t18110[] = {({ const Value t18111 = g_12904; ({ const Value t18112[] = {Value((num(D9_12903) - 2.2)), get(G.Z_987, NM(93), SITE(11693)), made(SHAPE(175), {Value(0.8)})}; invoke(t18111, NM(900), SITE(11694), t18112, uint32_t(3)); }); })}; invoke(t18109, NM(291), SITE(11695), t18110, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18113 = S37_12902; ({ const Value t18114[] = {Value(6.0)}; invoke(t18113, NM(837), SITE(11696), t18114, uint32_t(1)); }); })});
Value a2_12905 = ({ const Value t18115 = S37_12902; ({ const Value t18116[] = {TX(675), TX(678)}; invoke(t18115, NM(902), SITE(11697), t18116, uint32_t(2)); }); });
(void)({ const Value t18117 = TX(614); set(a2_12905, NM(10), t18117, SITE(11698)); t18117; });
(void)(co_await Each{({ const Value t18118 = a2_12905; ({ const Value t18119[] = {D9_12903, get(G.Z_987, NM(93), SITE(11699))}; invoke(t18118, NM(900), SITE(11700), t18119, uint32_t(2)); }); })});
(void)({ const double t18120 = (-1.0); set(a2_12905, NM(96), Value(t18120), SITE(11701)); t18120; });
(void)(co_await Each{({ const Value t18121 = a2_12905; ({ const Value t18122[] = {TX(665), Value(4.0), made(SHAPE(98), {TX(614)})}; invoke(t18121, NM(904), SITE(11702), t18122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18123 = S37_12902; ({ const Value t18124[] = {Value(function(w1160, "", 0, {g_12904}, 2)), Value(40.0)}; invoke(t18123, NM(917), SITE(11703), t18124, uint32_t(2)); }); })});
(void)({ const Value t18125 = S37_12902; ({ const Value t18126[] = {TX(987), Value((-8.0)), g_12904}; invoke(t18125, NM(884), SITE(11704), t18126, uint32_t(3)); }); });
(void)({ const Value t18127 = ({ 0.0; undefined; }); set(a2_12905, NM(10), t18127, SITE(11705)); t18127; });
(void)({ const Value t18128 = S37_12902; ({ const Value t18129[] = {TX(977), Value((-8.0)), a2_12905}; invoke(t18128, NM(884), SITE(11706), t18129, uint32_t(3)); }); });
(void)({ const Value t18130 = TX(941); set(a2_12905, NM(95), t18130, SITE(11707)); t18130; });
(void)(co_await Each{({ const Value t18131 = S37_12902; ({ const Value t18132[] = {Value(0.8)}; invoke(t18131, NM(837), SITE(11708), t18132, uint32_t(1)); }); })});
if (truthy(get(get(S37_12902, NM(854), SITE(11709)), NM(398), SITE(11710)))) {
(void)({ const Value t18133 = S37_12902; ({ const Value t18134[] = {({ const Value t18135 = Value(function(w1161, "", 0, {a2_12905, D9_12903}, 0)); call(t18135, undefined, nullptr, uint32_t(0)); })}; invoke(t18133, NM(291), SITE(11711), t18134, uint32_t(1)); }); });
} else {
(void)({ const bool t18136 = true; set(a2_12905, NM(933), Value(t18136), SITE(11712)); t18136; });
}
(void)({ const Value t18137 = S37_12902; ({ const Value t18138[] = {TX(1127), Value((-12.0)), a2_12905}; invoke(t18137, NM(884), SITE(11713), t18138, uint32_t(3)); }); });
Value l_12906 = listed({({ const Value t18139 = S37_12902; ({ const Value t18140[] = {TX(675), TX(32)}; invoke(t18139, NM(902), SITE(11714), t18140, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18141 = element(l_12906, 0.0); ({ const Value t18142[] = {add(D9_12903, Value(4.0)), get(G.Z_987, NM(93), SITE(11715))}; invoke(t18141, NM(900), SITE(11716), t18142, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18143 = element(l_12906, 0.0); ({ const Value t18144[] = {TX(611), Value(4.0), made(SHAPE(204), {TX(49), Value((-1.0))})}; invoke(t18143, NM(904), SITE(11717), t18144, uint32_t(3)); }); })});
Value w_12907 = ({ const Value t18145 = S37_12902; ({ const Value t18146[] = {({ Obj* t18147 = object(6); copyInto(t18147, ({ const Value t18148 = S37_12902; ({ const Value t18149[] = {TX(663)}; invoke(t18148, NM(891), SITE(11718), t18149, uint32_t(1)); }); })); t18147->put(NM(112), TX(1143)); t18147->put(NM(113), TX(1144)); t18147->put(NM(125), Value(2.0)); t18147->put(NM(126), TX(1144)); t18147->put(NM(121), Value(1.0)); Value{t18147}; }), TX(35)}; invoke(t18145, NM(902), SITE(11719), t18146, uint32_t(2)); }); });
(void)({ const Value t18150 = TX(816); set(w_12907, NM(10), t18150, SITE(11720)); t18150; });
(void)(co_await Each{({ const Value t18151 = w_12907; ({ const Value t18152[] = {Value((num(get(g_12904, NM(0), SITE(11721))) - 2.4)), get(G.Z_987, NM(93), SITE(11722))}; invoke(t18151, NM(900), SITE(11723), t18152, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18153 = w_12907; ({ const Value t18154[] = {TX(780), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t18153, NM(904), SITE(11724), t18154, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18155 = w_12907; ({ const Value t18156[] = {TX(918), Value(4.0), made(SHAPE(177), {Value(1.0)})}; invoke(t18155, NM(904), SITE(11725), t18156, uint32_t(3)); }); })});
(void)({ const Value t18157 = S37_12902; ({ const Value t18158[] = {TX(1136), Value((-12.0)), g_12904}; invoke(t18157, NM(884), SITE(11726), t18158, uint32_t(3)); }); });
(void)({ const double t18159 = (-1.0); set(g_12904, NM(96), Value(t18159), SITE(11727)); t18159; });
(void)(co_await Each{({ const Value t18160 = S37_12902; ({ const Value t18161[] = {({ const Value t18162 = w_12907; ({ const Value t18163[] = {Value((num(element(get(S37_12902, NM(296), SITE(11728)), 0.0)) - 4.0)), get(G.Z_987, NM(93), SITE(11729)), made(SHAPE(175), {Value(0.9)})}; invoke(t18162, NM(900), SITE(11730), t18163, uint32_t(3)); }); }), ({ const Value t18164 = Value(function(w1162, "", 0, {S37_12902, g_12904}, 0)); call(t18164, undefined, nullptr, uint32_t(0)); })}; invoke(t18160, NM(240), SITE(11731), t18161, uint32_t(2)); }); })});
(void)({ const bool t18166 = ({ const bool t18165 = true; set(w_12907, NM(910), Value(t18165), SITE(11732)); t18165; }); set(g_12904, NM(910), Value(t18166), SITE(11733)); t18166; });
(void)({ const bool t18167 = false; set(a2_12905, NM(933), Value(t18167), SITE(11734)); t18167; });
(void)({ const double t18168 = 0.0; set(a2_12905, NM(438), Value(t18168), SITE(11735)); t18168; });
(void)(co_await Each{({ const Value t18169 = a2_12905; ({ const Value t18170[] = {add(D9_12903, Value(0.6)), get(G.Z_987, NM(93), SITE(11736))}; invoke(t18169, NM(900), SITE(11737), t18170, uint32_t(2)); }); })});
(void)({ const Value t18171 = S37_12902; ({ const Value t18172[] = {TX(956), Value((-14.0)), a2_12905}; invoke(t18171, NM(884), SITE(11738), t18172, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18173 = S37_12902; ({ const Value t18174[] = {({ const Value t18175 = a2_12905; ({ const Value t18176[] = {TX(965), Value(3.0)}; invoke(t18175, NM(904), SITE(11739), t18176, uint32_t(2)); }); }), ({ const Value t18177 = element(l_12906, 0.0); ({ const Value t18178[] = {TX(807), Value(2.0)}; invoke(t18177, NM(904), SITE(11740), t18178, uint32_t(2)); }); })}; invoke(t18173, NM(240), SITE(11741), t18174, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18179 = S37_12902; ({ const Value t18180[] = {({ const Value t18181 = a2_12905; ({ const Value t18182[] = {Value(1.0)}; invoke(t18181, NM(906), SITE(11742), t18182, uint32_t(1)); }); }), ({ const Value t18183 = element(l_12906, 0.0); ({ const Value t18184[] = {Value(1.0)}; invoke(t18183, NM(906), SITE(11743), t18184, uint32_t(1)); }); })}; invoke(t18179, NM(240), SITE(11744), t18180, uint32_t(2)); }); })});
co_return undefined;
}
Value w1159(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1159(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31034
Value w1187(const Call& c) { (void)c;     Value q2_12960 = c[0]; Value i_12961 = c[1]; 
return Value(({ const double t18626 = (truthy(i_12961) ? (-1.0) : 1.0); set(q2_12960, NM(96), Value(t18626), SITE(12062)); t18626; }));
}
// wash4 42016
Value f1600(Value q2_15039, double al_15040, Value ctx_14944, Value topL_14975, Value footL_14976, Value P14_14961, Value o_14949, Value rgb8_14982, Value lum2_14965, Value base9_14972) { if (missing(al_15040)) al_15040 = 1.0; 
Value g_15041 = ({ const Value t25743 = ctx_14944; ({ const Value t25744[] = {Value(0.0), topL_14975, Value(0.0), footL_14976}; invoke(t25743, NM(233), SITE(16950), t25744, uint32_t(4)); }); }); double z_15042 = (truthy(get(P14_14961, NM(1089), SITE(16951))) ? 0.55 : 1.0);
for (Walk t25745(({ Arr* t25747 = array(8); spread(t25747, (truthy(get(o_14949, NM(1016), SITE(16952))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t25747->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t25747->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t25747->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t25747->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t25747->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t25747->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t25747->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t25747}; })); t25745.next();) { const Value t25746 = listOf(t25745.now()); Value t_15043 = element(t25746, 0.0); Value w_15044 = element(t25746, 1.0); Value v_15045 = element(t25746, 2.0);
(void)({ const Value t25748 = g_15041; ({ const Value t25749[] = {t_15043, (truthy(w_15044) ? glue({TX(75), rgb8_14982, TX(25), Value(({ double t25750 = (num(v_15045) * z_15042); (t25750 * (less(lum2_14965, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(76)}) : glue({TX(245), v_15045, TX(76)}))}; invoke(t25748, NM(234), SITE(16953), t25749, uint32_t(2)); }); });
}
(void)({ const double t25751 = (num(base9_14972) * al_15040); set(ctx_14944, NM(163), Value(t25751), SITE(16954)); t25751; });
(void)({ const Value t25752 = g_15041; set(ctx_14944, NM(49), t25752, SITE(16955)); t25752; });
(void)({ const Value t25753 = ctx_14944; ({ const Value t25754[] = {q2_15039}; invoke(t25753, NM(143), SITE(16956), t25754, uint32_t(1)); }); });
return undefined;
}
// recipe 44839
Value f1670(Value o_15886, Value q2_15887, Value out9_15888) { Globals& G = *now_; if (missing(out9_15888)) out9_15888 = Value(object()); 
const Value t27866 = q2_15887; needObject(t27866); Value land_15889 = get(t27866, NM(63), SITE(18177)); Value seed2_15890 = get(t27866, NM(86), SITE(18178)); Value s2_15891 = get(t27866, NM(64), SITE(18179)); Value t_15892 = get(t27866, NM(104), SITE(18180)); Value t27867 = get(t27866, NM(231), SITE(18181)); if (t27867.undef()) t27867 = Value(200.0); Value day17_15893 = t27867; Value t27868 = get(t27866, NM(373), SITE(18182)); if (t27868.undef()) t27868 = Value(0.87); Value lat2_15894 = t27868; Value t27869 = get(t27866, NM(298), SITE(18183)); if (t27869.undef()) t27869 = Value(30.0); Value el2_15895 = t27869; Value c2_15896 = ({ const Value t27870[] = {({ const Value t27871 = get(o_15886, NM(171), SITE(18184)); !t27871.none() ? t27871 : Value(0.0); })}; call(G.clamp_25, undefined, t27870, uint32_t(1)); }); Value R3_15897 = ({ const Value t27872 = get(q2_15887, NM(355), SITE(18185)); truthy(t27872) ? t27872 : Value(object()); }); Value sere_15899 = f1671(TX(1577), R3_15897); double h4_15900 = Jmod((Jmod(num(t_15892), 24.0) + 24.0), 24.0); double doy_15901 = ({ double t27875 = ({ double t27874 = ({ Value t27873 = add(day17_15893, Value((num(t_15892) / 24.0))); Jmod(num(t27873), G.YEAR_1258); }); (t27874 + G.YEAR_1258); }); Jmod(t27875, G.YEAR_1258); }); bool south_15902 = less(lat2_15894, Value(0.0), 0); Value T4_15903 = add(Value((num(day17_15893) * 24.0)), t_15892); Value temp_15904 = ({ const Value t27876 = get(o_15886, NM(84), SITE(18186)); !t27876.none() ? t27876 : Value(15.0); }); Value rain2_15905 = ({ const Value t27877[] = {({ const Value t27879 = ({ const Value t27878 = get(o_15886, NM(67), SITE(18187)); !t27878.none() ? t27878 : get(o_15886, NM(83), SITE(18188)); }); !t27879.none() ? t27879 : Value(0.0); })}; call(G.clamp_25, undefined, t27877, uint32_t(1)); }); Value fit3_15906 = ({ const Value t27880 = element(G.FIT_1262, land_15889); truthy(t27880) ? t27880 : get(G.FIT_1262, NM(516), SITE(18189)); });
double summer3_15907 = (0.5 - (0.5 * std::cos(({ double t27881 = ((doy_15901 - (south_15902 ? 202.0 : 20.0)) / G.YEAR_1258); (t27881 * G.TAU24_1256); })))); Value warm14_15908 = ({ const Value t27882[] = {temp_15904, Value(5.0), Value(21.0)}; call(G.ease_28, undefined, t27882, uint32_t(3)); }); double grow3_15909 = ({ double t27884 = (num(({ const Value t27883[] = {Value(h4_15900)}; call(G.day__1264, undefined, t27883, uint32_t(1)); })) * num(warm14_15908)); (t27884 * (1.0 - (0.2 * num(sere_15899)))); }); double late_15910 = ({ double t27889 = ({ Value t27887 = ({ const Value t27885[] = {Value(h4_15900), Value(11.8), Value(15.0)}; call(G.ease_28, undefined, t27885, uint32_t(3)); }); (num(t27887) * (1.0 - num(({ const Value t27886[] = {Value(h4_15900), Value(20.5), Value(23.6)}; call(G.ease_28, undefined, t27886, uint32_t(3)); })))); }); (t27889 * num(({ const Value t27888[] = {temp_15904, Value(12.0), Value(24.0)}; call(G.ease_28, undefined, t27888, uint32_t(3)); }))); }); Value sea_15911 = f1671(TX(192), R3_15897); double low__15912 = (equal(land_15889, TX(19)) ? 0.7 : (equal(land_15889, TX(11)) ? (0.7 - (0.45 * num(sere_15899))) : 0.0)); Value crag2_15913 = ({ const Value t27890[] = {Value(low__15912), Value(0.7), f1671(TX(1578), R3_15897)}; call(G.mix_26, undefined, t27890, uint32_t(3)); }); Value hills5_15914 = ({ const Value t27891[] = {crag2_15913, Value(1.0), f1671(TX(168), R3_15897)}; call(G.mix_26, undefined, t27891, uint32_t(3)); }); Value wind_15915 = ({ const Value t27892[] = {Value((num(({ const Value t27893 = get(o_15886, NM(293), SITE(18190)); !t27893.none() ? t27893 : Value(3.0); })) / 12.0))}; call(G.clamp_25, undefined, t27892, uint32_t(1)); }); double frost_15916 = (1.0 - num(({ const Value t27894[] = {temp_15904, Value((-3.0)), Value(8.0)}; call(G.ease_28, undefined, t27894, uint32_t(3)); })));
Value own8_15917 = made(SHAPE(310), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_15909))), Value(((0.22 + (1.5 * grow3_15909)) + (0.5 * num(sea_15911)))), Value((0.2 + (1.2 * grow3_15909))), Value((0.05 + ((1.3 * grow3_15909) * (0.4 + (0.6 * summer3_15907))))), Value((0.15 + ((0.8 * num(warm14_15908)) * (0.4 + (0.6 * summer3_15907))))), Value(((1.9 * late_15910) * (((equal(land_15889, TX(10)) || equal(land_15889, TX(41))) || equal(land_15889, TX(60))) ? (0.25 + (0.75 * summer3_15907)) : (summer3_15907 * summer3_15907)))), Value((1.1 - (0.3 * grow3_15909))), Value(1.0), Value((((1.1 - (0.4 * grow3_15909)) + (0.5 * num(sea_15911))) + (0.3 * frost_15916))), Value((({ double t27895 = (1.05 + (0.4 * num(sea_15911))); (t27895 + (0.3 * num(wind_15915))); }) - (0.25 * grow3_15909))), Value(({ double t27901 = (0.55 + (0.7 * ({ double t27900 = ({ Value t27898 = ({ const Value t27896[] = {Value(h4_15900), Value(4.0), Value(5.5)}; call(G.ease_28, undefined, t27896, uint32_t(3)); }); (num(t27898) * (1.0 - num(({ const Value t27897[] = {Value(h4_15900), Value(8.0), Value(10.0)}; call(G.ease_28, undefined, t27897, uint32_t(3)); })))); }); Jmax(t27900, num(({ const Value t27899[] = {Value(h4_15900), Value(16.0), Value(18.5)}; call(G.ease_28, undefined, t27899, uint32_t(3)); }))); }))); (t27901 + (0.3 * num(sea_15911))); })), Value(((0.3 + (0.75 * grow3_15909)) + (0.25 * num(wind_15915)))), Value((0.1 + ((((0.9 * late_15910) + (0.3 * num(wind_15915))) * (0.35 + (0.65 * summer3_15907))) * num(warm14_15908)))), Value((0.7 + (0.6 * frost_15916))), Value(({ double t27902 = (0.25 + (0.9 * num(hills5_15914))); (t27902 * (0.55 + (0.8 * num(wind_15915)))); })), Value((0.4 + (0.4 * num(wind_15915)))), Value((((({ double t27905 = (1.5 * num(({ const Value t27903[] = {Value(h4_15900), Value(4.5), Value(7.0)}; call(G.ease_28, undefined, t27903, uint32_t(3)); }))); (t27905 * (1.0 - num(({ const Value t27904[] = {Value(h4_15900), Value(11.0), Value(14.5)}; call(G.ease_28, undefined, t27904, uint32_t(3)); })))); }) * summer3_15907) * num(warm14_15908)) + 0.12)), Value((((0.1 + ({ double t27908 = (1.25 * num(({ const Value t27906[] = {Value(h4_15900), Value(15.5), Value(18.5)}; call(G.ease_28, undefined, t27906, uint32_t(3)); }))); (t27908 * (1.0 - num(({ const Value t27907[] = {Value(h4_15900), Value(21.5), Value(23.5)}; call(G.ease_28, undefined, t27907, uint32_t(3)); })))); })) * summer3_15907) * num(warm14_15908)))});
(void)({ const Value t27909 = own8_15917; const Value t27911 = get(t27909, NM(1153), SITE(18191)); const double t27912 = (num(t27911) * (1.0 - (0.6 * num(sere_15899)))); set(t27909, NM(1153), Value(t27912), SITE(18192)); t27912; });
(void)({ const Value t27913 = own8_15917; const Value t27915 = get(t27913, NM(1149), SITE(18193)); const double t27916 = (num(t27915) * (1.0 - (0.5 * num(sere_15899)))); set(t27913, NM(1149), Value(t27916), SITE(18194)); t27916; });
if (equal(land_15889, TX(41))) {
{
(void)({ const Value t27917 = own8_15917; const Value t27919 = get(t27917, NM(1153), SITE(18195)); const double t27920 = (num(t27919) * (1.0 + (3.0 * num(sea_15911)))); set(t27917, NM(1153), Value(t27920), SITE(18196)); t27920; });
(void)({ const Value t27921 = own8_15917; const Value t27923 = get(t27921, NM(1149), SITE(18197)); const double t27924 = (num(t27923) * (1.0 + (1.5 * num(sea_15911)))); set(t27921, NM(1149), Value(t27924), SITE(18198)); t27924; });
(void)({ const Value t27925 = own8_15917; const Value t27927 = get(t27925, NM(1146), SITE(18199)); const double t27928 = (num(t27927) * (1.0 - (0.9 * num(sea_15911)))); set(t27925, NM(1146), Value(t27928), SITE(18200)); t27928; });
(void)({ const Value t27929 = own8_15917; const Value t27931 = get(t27929, NM(1144), SITE(18201)); const double t27932 = (num(t27931) * (1.0 - (0.85 * num(sea_15911)))); set(t27929, NM(1144), Value(t27932), SITE(18202)); t27932; });
}
}
Value w_15918 = ({ const Value t27934 = out9_15888; Value t27933 = get(t27934, NM(30), SITE(18203)); if (!truthy(t27933)) { t27933 = Value(object()); set(t27934, NM(30), t27933, SITE(18204)); } t27933; });
double sum5_15919 = 0.0;
{ double i_15932 = 0.0;
for (; ({ double t27936 = i_15932; less(Value(t27936), lengthOf(G.NAMES3_1260, SITE(18205)), 0); }); (i_15932 = (i_15932 + 1.0))) {
{
Value k_15933 = ({ Value t27937 = G.NAMES3_1260; element(t27937, i_15932); }); double n3_15934 = ({ double t27942 = (0.68 * num(({ const Value t27938[] = {seed2_15890, Value((3000.0 + i_15932)), Value(({ double t27939 = (num(s2_15891) / G.WAY_1266); (t27939 + (num(T4_15903) * G.HOURS_1267)); }))}; call(G.noise_30, undefined, t27938, uint32_t(3)); }))); (t27942 + (0.42 * num(({ const Value t27940[] = {seed2_15890, Value((3040.0 + i_15932)), Value(({ double t27941 = (num(s2_15891) / (G.WAY_1266 * 0.43)); (t27941 - ((num(T4_15903) * G.HOURS_1267) * 1.3)); }))}; call(G.noise_30, undefined, t27940, uint32_t(3)); })))); }); double v_15935 = ({ double t27947 = (({ double t27946 = ({ Value t27944 = ({ const Value t27943 = element(fit3_15906, k_15933); !t27943.none() ? t27943 : Value(1.0); }); (num(t27944) * num(element(own8_15917, k_15933))); }); (t27946 * num(add(Value(0.004), ({ const Value t27945[] = {c2_15896, get(element(G.SKIES_1259, k_15933), NM(110), SITE(18206))}; call(G.bell2_1263, undefined, t27945, uint32_t(2)); })))); }) * std::exp((1.75 * n3_15934))); Jpow(t27947, G.SHARP2_1265); });
(void)({ const double t27948 = v_15935; put(w_15918, k_15933, Value(t27948)); t27948; });
(void)(sum5_15919 = (sum5_15919 + v_15935));
}
} }
Value a2_15920 = ({ const Value t27950 = out9_15888; Value t27949 = get(t27950, NM(75), SITE(18207)); if (!truthy(t27949)) { t27949 = Value(object()); set(t27950, NM(75), t27949, SITE(18208)); } t27949; });
for (Walk t27951(G.OF_1261); t27951.next();) { Value k_15936 = t27951.now();
(void)({ const double t27952 = 0.0; put(a2_15920, k_15936, Value(t27952)); t27952; });
}
Value top2_15921 = TX(1579); double most_15922 = 0.0;
for (Walk t27953(G.NAMES3_1260); t27953.next();) { Value k_15937 = t27953.now();
{
double v_15938 = ({ const Value t27954 = w_15918; const Value t27955 = k_15937; const Value t27956 = element(t27954, t27955); const double t27957 = (num(t27956) / sum5_15919); put(t27954, t27955, Value(t27957)); t27957; });
if ((v_15938 > most_15922)) {
{
(void)(most_15922 = v_15938);
(void)(top2_15921 = k_15937);
}
}
Value e_15939 = element(G.SKIES_1259, k_15937);
for (Keys t27958(e_15939); t27958.next();) { Value m3_15940 = t27958.now();
if (!equal(m3_15940, TX(1580))) {
(void)({ const Value t27959 = a2_15920; const Value t27960 = m3_15940; const Value t27961 = element(t27959, t27960); const Value t27962 = add(t27961, Value((v_15938 * num(element(e_15939, m3_15940))))); put(t27959, t27960, t27962); t27962; });
}
}
}
}
Value wet6_15923 = ({ const Value t27963[] = {rain2_15905, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t27963, uint32_t(3)); }); double dry6_15924 = (1.0 - num(wet6_15923));
for (Walk t27964(G.OF_1261); t27964.next();) { Value k_15941 = t27964.now();
(void)({ const Value t27965 = a2_15920; const Value t27966 = k_15941; const Value t27967 = element(t27965, t27966); const double t27968 = (num(t27967) * num((((equal(k_15941, TX(1582)) || equal(k_15941, TX(1583))) || equal(k_15941, TX(1584))) ? Value(1.0) : ((equal(k_15941, TX(1581)) || equal(k_15941, TX(1575))) ? ({ const Value t27969[] = {Value(1.0), Value(0.35), wet6_15923}; call(G.mix_26, undefined, t27969, uint32_t(3)); }) : Value((dry6_15924 * num(({ const Value t27970[] = {Value(1.0), Value(0.6), wet6_15923}; call(G.mix_26, undefined, t27970, uint32_t(3)); })))))))); put(t27965, t27966, Value(t27968)); t27968; });
}
(void)({ const double t27972 = ({ Value t27971 = get(a2_15920, NM(103), SITE(18209)); Jmax(num(t27971), (0.9 * num(wet6_15923))); }); set(a2_15920, NM(103), Value(t27972), SITE(18210)); t27972; });
(void)({ const double t27975 = ({ double t27974 = ({ Value t27973 = get(a2_15920, NM(1127), SITE(18211)); (num(t27973) * (1.0 - (0.3 * num(wet6_15923)))); }); Jmax(t27974, (0.55 * num(wet6_15923))); }); set(a2_15920, NM(1127), Value(t27975), SITE(18212)); t27975; });
(void)({ const double t27979 = ({ Value t27978 = get(a2_15920, NM(1128), SITE(18213)); Jmax(num(t27978), ({ double t27977 = (0.7 * num(wet6_15923)); (t27977 * (1.0 - num(({ const Value t27976[] = {rain2_15905, Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t27976, uint32_t(3)); })))); })); }); set(a2_15920, NM(1128), Value(t27979), SITE(18214)); t27979; });
if (less(get(o_15886, NM(1146), SITE(18215)), Value(0.02), 1)) {
(void)({ const double t27984 = ({ Value t27983 = get(a2_15920, NM(1157), SITE(18216)); Jmax(num(t27983), ({ double t27982 = (0.8 * num(({ const Value t27980[] = {get(o_15886, NM(1146), SITE(18217))}; call(G.clamp_25, undefined, t27980, uint32_t(1)); }))); (t27982 * (1.0 - num(({ const Value t27981[] = {c2_15896, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t27981, uint32_t(3)); })))); })); }); set(a2_15920, NM(1157), Value(t27984), SITE(18218)); t27984; });
}
(void)({ const double t27998 = ({ double t27997 = ({ Value t27992 = get(a2_15920, NM(1158), SITE(18219)); double t27993 = (0.95 * num(({ const Value t27985[] = {rain2_15905, Value(0.08), Value(0.45)}; call(G.ease_28, undefined, t27985, uint32_t(3)); }))); double t27994 = (0.8 * num(({ const Value t27986[] = {({ const Value t27987 = get(o_15886, NM(1146), SITE(18220)); !t27987.none() ? t27987 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t27986, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t27992), t27993), t27994), ({ double t27991 = (0.7 * num(({ const Value t27988[] = {({ const Value t27989 = get(o_15886, NM(293), SITE(18221)); !t27989.none() ? t27989 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_28, undefined, t27988, uint32_t(3)); }))); (t27991 * num(({ const Value t27990[] = {c2_15896, Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t27990, uint32_t(3)); }))); })); }); (t27997 * (1.0 - num(({ const Value t27995[] = {({ const Value t27996 = get(o_15886, NM(175), SITE(18222)); !t27996.none() ? t27996 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t27995, uint32_t(3)); })))); }); set(a2_15920, NM(1158), Value(t27998), SITE(18223)); t27998; });
Value heap5_15925 = ({ const Value t27999[] = {Value(0.35), Value(1.0), Value(({ double t28001 = (0.6 * num(sea_15911)); Jmax(Jmax(grow3_15909, t28001), (0.55 * num(({ const Value t28000[] = {c2_15896, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t28000, uint32_t(3)); })))); }))}; call(G.mix_26, undefined, t27999, uint32_t(3)); });
(void)({ const Value t28002 = a2_15920; const Value t28004 = get(t28002, NM(1159), SITE(18224)); const double t28005 = (num(t28004) * num(heap5_15925)); set(t28002, NM(1159), Value(t28005), SITE(18225)); t28005; });
(void)({ const Value t28006 = a2_15920; const Value t28008 = get(t28006, NM(1160), SITE(18226)); const double t28009 = (num(t28008) * num(heap5_15925)); set(t28006, NM(1160), Value(t28009), SITE(18227)); t28009; });
(void)({ const Value t28010 = a2_15920; const Value t28012 = get(t28010, NM(1161), SITE(18228)); const double t28013 = (num(t28012) * ({ Value t28015 = ({ const Value t28014[] = {el2_15895, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t28014, uint32_t(3)); }); (num(t28015) * ((equal(land_15889, TX(41)) || equal(land_15889, TX(60))) ? 0.4 : 1.0)); })); set(t28010, NM(1161), Value(t28013), SITE(18229)); t28013; });
double calm2_15926 = (1.0 - num(({ const Value t28016[] = {({ const Value t28018 = ({ const Value t28017 = get(o_15886, NM(739), SITE(18230)); !t28017.none() ? t28017 : get(o_15886, NM(293), SITE(18231)); }); !t28018.none() ? t28018 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t28016, uint32_t(3)); }))); double dawn_15927 = ({ Value t28021 = ({ const Value t28019[] = {Value(h4_15900), Value(2.5), Value(5.5)}; call(G.ease_28, undefined, t28019, uint32_t(3)); }); (num(t28021) * (1.0 - num(({ const Value t28020[] = {Value(h4_15900), Value((8.4 + (2.0 * frost_15916))), Value((10.4 + (2.2 * frost_15916)))}; call(G.ease_28, undefined, t28020, uint32_t(3)); })))); }); double eve6_15928 = ({ double t28024 = (num(({ const Value t28022[] = {Value(h4_15900), Value(20.0), Value(22.5)}; call(G.ease_28, undefined, t28022, uint32_t(3)); })) * 0.4); (t28024 + ((h4_15900 < 3.0) ? (0.4 * (1.0 - num(({ const Value t28023[] = {Value(h4_15900), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t28023, uint32_t(3)); })))) : 0.0)); }); Value chance_15929 = ({ const Value t28025[] = {({ Value t28029 = ({ const Value t28026[] = {seed2_15890, Value(3090.0), Value(({ double t28027 = (num(s2_15891) / 26000.0); (t28027 + (num(T4_15903) * 0.11)); }))}; call(G.noise_30, undefined, t28026, uint32_t(3)); }); add(t28029, Value((0.25 * (1.0 - num(({ const Value t28028[] = {temp_15904, Value(4.0), Value(16.0)}; call(G.ease_28, undefined, t28028, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_28, undefined, t28025, uint32_t(3)); }); Value damp_15930 = ({ const Value t28030[] = {Value((equal(land_15889, TX(11)) ? 0.45 : 1.0)), Value(0.06), sere_15899}; call(G.mix_26, undefined, t28030, uint32_t(3)); });
(void)({ const Value t28052 = ({ const Value t28031[] = {Value(({ double t28051 = ({ double t28047 = ({ double t28034 = (((num(({ const Value t28032[] = {Value((dawn_15927 + eve6_15928))}; call(G.clamp_25, undefined, t28032, uint32_t(1)); })) * calm2_15926) * num(chance_15929)) * num(damp_15930)); (t28034 * (1.0 - num(({ const Value t28033[] = {c2_15896, Value(0.4), Value(0.9)}; call(G.ease_28, undefined, t28033, uint32_t(3)); })))); }); double t28048 = (({ double t28041 = (({ double t28038 = (0.8 * num(({ const Value t28035[] = {({ const Value t28036 = get(o_15886, NM(468), SITE(18232)); !t28036.none() ? t28036 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28035, uint32_t(3)); }))); (t28038 * (1.0 - num(({ const Value t28037[] = {rain2_15905, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t28037, uint32_t(3)); })))); }) * calm2_15926); (t28041 * num(({ const Value t28039[] = {({ const Value t28040[] = {seed2_15890, Value(3091.0), Value((num(s2_15891) / 15000.0))}; call(G.noise_30, undefined, t28040, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_28, undefined, t28039, uint32_t(3)); }))); }) * num(damp_15930)); Jmax(Jmax(t28047, t28048), ({ double t28046 = (0.75 * num(({ const Value t28042[] = {({ const Value t28043 = get(o_15886, NM(1162), SITE(18233)); !t28043.none() ? t28043 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_28, undefined, t28042, uint32_t(3)); }))); (t28046 * (1.0 - num(({ const Value t28044[] = {({ const Value t28045 = get(o_15886, NM(1162), SITE(18234)); !t28045.none() ? t28045 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t28044, uint32_t(3)); })))); })); }); (t28051 * (1.0 - num(({ const Value t28049[] = {({ const Value t28050 = get(o_15886, NM(1163), SITE(18235)); !t28050.none() ? t28050 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t28049, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t28031, uint32_t(1)); }); set(out9_15888, NM(1129), t28052, SITE(18236)); t28052; });
(void)({ const Value t28064 = ({ const Value t28053[] = {Value(({ double t28063 = ({ double t28059 = ({ double t28057 = ({ double t28055 = ((equal(land_15889, TX(19)) ? 1.0 : (0.5 * num(({ const Value t28054[] = {Value((num(hills5_15914) * 4.0))}; call(G.clamp_25, undefined, t28054, uint32_t(1)); })))) * calm2_15926); (t28055 * (1.0 - num(wet6_15923))); }); (t28057 * (1.0 - num(({ const Value t28056[] = {c2_15896, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t28056, uint32_t(3)); })))); }); (t28059 * num(({ const Value t28058[] = {Value(dawn_15927), Value((1.0 - (0.45 * grow3_15909))), Value(frost_15916)}; call(G.mix_26, undefined, t28058, uint32_t(3)); }))); }); (t28063 * num(({ const Value t28060[] = {add(({ const Value t28061[] = {seed2_15890, Value(3092.0), Value(({ double t28062 = (num(s2_15891) / 40000.0); (t28062 + (num(T4_15903) * 0.05)); }))}; call(G.noise_30, undefined, t28061, uint32_t(3)); }), Value((0.5 * frost_15916))), Value((-0.05)), Value(0.45)}; call(G.ease_28, undefined, t28060, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t28053, uint32_t(1)); }); set(out9_15888, NM(278), t28064, SITE(18237)); t28064; });
{
double ln_15942 = (std::fabs(num(lat2_15894)) / G.RAD4_1257); double week2_15943 = (south_15902 ? std::fabs((Jmod(((doy_15901 - 355.0) + 547.0), G.YEAR_1258) - 182.0)) : std::fabs((doy_15901 - 178.0)));
(void)({ Value t28078 = get(out9_15888, NM(75), SITE(18238)); ({ const double t28077 = ({ double t28076 = ({ double t28073 = ({ double t28071 = ({ double t28069 = ({ Value t28067 = ({ const Value t28065[] = {Value(ln_15942), Value(44.0), Value(49.0)}; call(G.ease_28, undefined, t28065, uint32_t(3)); }); (num(t28067) * (1.0 - num(({ const Value t28066[] = {Value(week2_15943), Value(28.0), Value(46.0)}; call(G.ease_28, undefined, t28066, uint32_t(3)); })))); }); (t28069 * num(({ const Value t28068[] = {Value((-num(el2_15895))), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t28068, uint32_t(3)); }))); }); (t28071 * (1.0 - num(({ const Value t28070[] = {Value((-num(el2_15895))), Value(14.0), Value(17.0)}; call(G.ease_28, undefined, t28070, uint32_t(3)); })))); }); (t28073 * (1.0 - num(({ const Value t28072[] = {c2_15896, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t28072, uint32_t(3)); })))); }); (t28076 * num(({ const Value t28074[] = {({ const Value t28075[] = {seed2_15890, Value(3093.0), Value(((std::floor(((num(T4_15903) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_30, undefined, t28075, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_28, undefined, t28074, uint32_t(3)); }))); }); set(t28078, NM(1164), Value(t28077), SITE(18239)); t28077; }); });
}
(void)({ const double t28084 = ({ Value t28083 = ({ const Value t28079[] = {get(a2_15920, NM(1165), SITE(18240)), Value(0.35), Value(0.7)}; call(G.ease_28, undefined, t28079, uint32_t(3)); }); (num(t28083) * num(({ const Value t28080[] = {({ const Value t28081[] = {seed2_15890, Value(3094.0), Value(({ double t28082 = (num(s2_15891) / 30000.0); (t28082 + (num(T4_15903) * 0.3)); }))}; call(G.noise_30, undefined, t28081, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_28, undefined, t28080, uint32_t(3)); }))); }); set(out9_15888, NM(1166), Value(t28084), SITE(18241)); t28084; });
(void)({ const Value t28085 = top2_15921; set(out9_15888, NM(38), t28085, SITE(18242)); t28085; });
(void)({ const double t28086 = most_15922; set(out9_15888, NM(943), Value(t28086), SITE(18243)); t28086; });
(void)({ const Value t28087 = c2_15896; set(out9_15888, NM(828), t28087, SITE(18244)); t28087; });
return out9_15888;
}
// ink 50147
Value f1822(Value k_17117, Value mixc14_17080, Value WHITE30_17082, Value L3_17081, Value white2_17098) { Globals& G = *now_; 
return (equal(k_17117, TX(21)) ? ({ const Value t30189[] = {f1821(G.YELLOW_1447, mixc14_17080, L3_17081), WHITE30_17082, Value((0.12 * num(get(L3_17081, NM(231), SITE(19619)))))}; call(mixc14_17080, undefined, t30189, uint32_t(3)); }) : (equal(k_17117, TX(1736)) ? f1821(G.ORANGE_1448, mixc14_17080, L3_17081) : white2_17098));
}
// function 50216
Value w1832(const Call& c) { (void)c;   const Value M7_17088 = c.fn->held_()[0]; const Value f3_17173 = c.fn->held_()[1];  Value q2_17174 = c[0]; Value i_17175 = c[1]; 
return ({ const bool t30266 = less(i_17175, M7_17088, 2); !t30266 ? Value(t30266) : ({ const Value t30265[] = {q2_17174}; call(f3_17173, undefined, t30265, uint32_t(1)); }); });
}
// in2 50250
double f1855(Value q2_17221) { Globals& G = *now_; 
return (num(({ const Value t30287[] = {q2_17221}; call(G.base_39, undefined, t30287, uint32_t(1)); })) - 2.0);
}
// function 50275
Value w1866(const Call& c) { (void)c;     Value q2_17242 = c[0]; 
return Value((f1855(q2_17242) - 0.5));
}
// little 54187
Value f2034(Value q2_19083, Box* rests_17915, Box* f3_17932, Box* dz_17924, Box* PX_17947, Box* PY_17948, Value world_17913, Box* land_17929, Box* line8_18004, Box* airy2_18006, Box* tone3_18008, Box* L3_17968, Box* c2_17911, Box* SOFT7_17971, Box* herd_18115, Box* time_17926, Box* here3_17939, Box* dust2_18116, Box* veh_18157, Box* turn5_17928, Box* white2_17962, Box* blinkOn_18117, Box* folk3_18111, Box* looks_18110, Box* RG_17925, Box* v_17921, Box* s2_17934, Box* frost_17998, Box* LEAFS2_17993, Box* stroll2_18112, Value st4_17914, Box* keep4_18019, Box* big3_18012, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value box10_17912, Box* right_17946, Box* vel_17920, Box* k_17931, Box* H0_17941, Box* yh_17944, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* lives_18107, Box* animal_18113, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015, Box* WX_17969, Box* note2_18013, Box* gone__17927, Box* snowy7_17997, Box* carX_17942, Box* mo_17918, Box* need3_17976, Box* facing_17955, Box* w_17916) { 
(void)(rests_17915->v = ({ const Value t35401 = get(q2_19083, NM(1369), SITE(22704)); truthy(t35401) ? t35401 : Value(0.0); }));
{ Finally fin_35402([&] {
(void)(rests_17915->v = Value(0.0));
});
{
(void)f2035(q2_19083, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, line8_18004, airy2_18006, tone3_18008, L3_17968, c2_17911, SOFT7_17971, herd_18115, time_17926, here3_17939, dust2_18116, veh_18157, turn5_17928, white2_17962, blinkOn_18117, folk3_18111, looks_18110, RG_17925, v_17921, s2_17934, frost_17998, LEAFS2_17993, stroll2_18112, st4_17914, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, lives_18107, animal_18113, headlamp_18159, near13_18051, clearOf_18058, kit__18015, WX_17969, note2_18013, rests_17915, gone__17927, snowy7_17997, carX_17942, mo_17918, need3_17976, facing_17955, w_17916);
}
}
return undefined;
}
// lift6 54931
Value f2094(Value X_19471, Value world_17913) { 
return ({ const Value t36487 = world_17913; ({ const Value t36488[] = {X_19471}; invoke(t36487, NM(344), SITE(23334), t36488, uint32_t(1)); }); });
}
// lum2 55128
Value f2109(Value X_19569, Box* L3_17968, Value hot4_19558) { Globals& G = *now_; 
return ({ const Value t36831[] = {Value(({ double t36833 = (0.55 + (0.45 * (1.0 - num(get(L3_17968->v, NM(300), SITE(23551)))))); (t36833 + (0.45 * num(({ const Value t36832[] = {X_19569}; call(hot4_19558, undefined, t36832, uint32_t(1)); })))); }))}; call(G.clamp_25, undefined, t36831, uint32_t(1)); });
}
// function 54682
Value w2247(const Call& c) { (void)c;     Value a2_20338 = c[0]; Value b_20339 = c[1]; 
return add(a2_20338, b_20339);
}
// function 55848
Value w2269(const Call& c) { (void)c;   const double y_20406 = num(c.fn->held_()[0]); const double up6_20415 = num(c.fn->held_()[1]); const Value a2_20437 = c.fn->held_()[2];  Value b_20438 = c[0]; 
return add(Value((y_20406 + (up6_20415 * num(a2_20437)))), b_20438);
}
// function 55973
Value w2285(const Call& c) { (void)c;   const Value q2_20543 = c.fn->held_()[0]; const Value st4_20463 = c.fn->held_()[1]; const double past_20497 = num(c.fn->held_()[2]); const double own8_20496 = num(c.fn->held_()[3]); const double per_20490 = num(c.fn->held_()[4]);  Value o_20544 = c[0]; 
return Value((((equal(o_20544, q2_20543) || !truthy(get(get(o_20544, NM(104), SITE(24692)), NM(81), SITE(24693)))) || (({ Value t38542 = get(st4_20463, NM(64), SITE(24694)); (num(t38542) - num(get(o_20544, NM(64), SITE(24695)))); }) > past_20497)) || !(({ Value t38543 = get(o_20544, NM(64), SITE(24696)); less(t38543, get(q2_20543, NM(64), SITE(24697)), 0); }) ? f2281(o_20544, q2_20543, own8_20496, past_20497, per_20490) : f2281(q2_20543, o_20544, own8_20496, past_20497, per_20490))));
}
// gab 57495
Value f2306(double a2_20661, double w2_20662, double H6_20663, double R3_20664, Value wall4_20665, Value roof4_20666, Value wood4_20667, Value walls2_20647, Value dim11_20642, Value css11_20636, Value mixc14_20637, Value K_20630, Value o_20634, Value L3_20638, Value c2_20635, Value X_20644, Value Yb_20645, Value x_20631, Value m3_20633, Value y_20632) { 
(void)({ const Value t38845 = walls2_20647; ({ const Value t38846[] = {listed({Value(a2_20661), Value(w2_20662), Value(H6_20663), Value(R3_20664)})}; invoke(t38845, NM(5), SITE(24883), t38846, uint32_t(1)); }); });
(void)({ Value t38847 = listed({listed({Value(a2_20661), Value(0.0)}), listed({Value(a2_20661), Value(H6_20663)}), listed({Value((a2_20661 + (w2_20662 / 2.0))), Value((H6_20663 + R3_20664))}), listed({Value((a2_20661 + w2_20662)), Value(H6_20663)}), listed({Value((a2_20661 + w2_20662)), Value(0.0)})}); f2305(t38847, f2301(wall4_20665, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638), c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
if (truthy(wood4_20667)) {
(void)({ Value t38848 = listed({listed({Value(a2_20661), Value((H6_20663 * 0.45))}), listed({Value(a2_20661), Value(H6_20663)}), listed({Value((a2_20661 + (w2_20662 / 2.0))), Value((H6_20663 + R3_20664))}), listed({Value((a2_20661 + w2_20662)), Value(H6_20663)}), listed({Value((a2_20661 + w2_20662)), Value((H6_20663 * 0.45))})}); f2305(t38848, f2301(wood4_20667, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638), c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
}
(void)({ Value t38849 = listed({listed({Value((a2_20661 - 0.9)), Value((H6_20663 - 0.6))}), listed({Value((a2_20661 + (w2_20662 / 2.0))), Value(((H6_20663 + R3_20664) + 0.5))}), listed({Value(((a2_20661 + w2_20662) + 0.9)), Value((H6_20663 - 0.6))}), listed({Value((a2_20661 + (w2_20662 / 2.0))), Value(((H6_20663 + R3_20664) - 0.5))})}); f2305(t38849, f2302(roof4_20666, K_20630, dim11_20642, css11_20636, mixc14_20637, o_20634, L3_20638), c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
return undefined;
}
// function 61360
Value w2446(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_21600 = c.fn->held_()[0]; const Value d_21601 = c.fn->held_()[1]; const Value i_21604 = c.fn->held_()[2];  Value K3_21632 = c[0]; Value P15_21633 = c[1]; 
{ double e_21634 = 0.0;
for (; (e_21634 < 5.0); (e_21634 = (e_21634 + 1.0))) {
{
double a2_21635 = (3.0 + (e_21634 * 4.0)); double h4_21636 = ({ double t40857 = (2.6 + (1.1 * std::sin(({ double t40856 = (num(get(K3_21632, NM(105), SITE(26095))) * 0.9); (t40856 + (e_21634 * 1.3)); })))); (t40857 * (0.6 + (0.4 * Jmod(e_21634, 2.0)))); }); double g_21637 = 5.0; Value w_21638 = Value(array());
{ double q2_21639 = 0.0;
for (; (q2_21639 <= g_21637); (q2_21639 = (q2_21639 + 1.0))) {
{
double u_21640 = (((q2_21639 / g_21637) * 2.0) - 1.0);
(void)({ const Value t40859 = w_21638; ({ const Value t40860[] = {listed({Value((a2_21635 + (u_21640 * 0.7))), Value((0.9 + (h4_21636 * (1.0 - (u_21640 * u_21640)))))})}; invoke(t40859, NM(5), SITE(26096), t40860, uint32_t(1)); }); });
}
} }
(void)({ const Value t40861 = P15_21633; ({ const Value t40862[] = {listed({w_21638, ({ const Value t40863 = w_21638; ({ const Value t40864[] = {Value(function(w2447, "", 1, {Value(a2_21635)}, 2))}; invoke(t40863, NM(41), SITE(26097), t40864, uint32_t(1)); }); })}), ({ const Value t40865 = K3_21632; ({ const Value t40866[] = {({ const Value t40867 = K3_21632; ({ const Value t40868[] = {get(L3_21600, NM(63), SITE(26098)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_21600, NM(231), SITE(26099))))))}; invoke(t40867, NM(199), SITE(26100), t40868, uint32_t(3)); }); }), Value(0.34)}; invoke(t40865, NM(198), SITE(26101), t40866, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_21633, NM(200), SITE(26102))))))}; invoke(t40861, NM(213), SITE(26103), t40862, uint32_t(3)); }); });
if (less(d_21601, Value(0.02), 1)) {
(void)({ const Value t40869 = P15_21633; ({ const Value t40870[] = {Value(a2_21635), Value(1.2), Value(3.4), ({ const Value t40871[] = {K3_21632, Value(double(i32(num(add(i_21604, Value(e_21634)))) & i32(15.0))), Value(12.0)}; call(G.hue_1815, undefined, t40871, uint32_t(3)); }), Value(0.3)}; invoke(t40869, NM(227), SITE(26104), t40870, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 61403
Value w2454(const Call& c) { (void)c;   const double a2_21664 = num(c.fn->held_()[0]); const double e_21668 = num(c.fn->held_()[1]); const double b_21665 = num(c.fn->held_()[2]); const double h4_21667 = num(c.fn->held_()[3]); const double W8_21666 = num(c.fn->held_()[4]);  Value __21669 = c[0]; Value k_21670 = c[1]; 
return listed({listed({Value(((a2_21664 - 0.4) + ((e_21668 * num(add(k_21670, Value(1.0)))) / 5.0))), Value((b_21665 + ((h4_21667 * num(add(k_21670, Value(1.0)))) / 5.0)))}), listed({Value((((a2_21664 + W8_21666) + 0.4) - ((e_21668 * num(add(k_21670, Value(1.0)))) / 5.0))), Value((b_21665 + ((h4_21667 * num(add(k_21670, Value(1.0)))) / 5.0)))})});
}
// water2 68442
Value f2564(Value K_22383) { Globals& G = *now_; 
const Value t42542 = K_22383; needObject(t42542); Value c2_22384 = get(t42542, NM(110), SITE(27135)); Value css11_22385 = get(t42542, NM(198), SITE(27136)); Value mixc14_22386 = get(t42542, NM(199), SITE(27137)); Value L3_22387 = get(t42542, NM(154), SITE(27138)); Value PX_22388 = get(t42542, NM(268), SITE(27139)); Value PY_22389 = get(t42542, NM(269), SITE(27140)); Value f3_22390 = get(t42542, NM(166), SITE(27141)); Value dz_22391 = get(t42542, NM(257), SITE(27142)); Value box10_22392 = get(t42542, NM(212), SITE(27143)); Value right_22393 = get(t42542, NM(272), SITE(27144)); Value world_22394 = get(t42542, NM(101), SITE(27145)); Value tone3_22395 = get(t42542, NM(256), SITE(27146)); Value sd_22396 = get(world_22394, NM(86), SITE(27147)); Value top2_22398 = Value(array()); double step4_22399 = 12.0;
bool any2_22400 = false;
{ double x_22413 = (num(get(box10_22392, NM(0), SITE(27148))) - 6.0);
for (; ({ double t42544 = x_22413; less(Value(t42544), add(add(right_22393, Value(6.0)), Value(step4_22399)), 2); }); (void)(x_22413 = (x_22413 + step4_22399))) {
{
Value zf_22414 = Value(330.0); Value X_22415 = Value(0.0);
{ double e_22416 = 0.0;
for (; (e_22416 < 3.0); (e_22416 = (e_22416 + 1.0))) {
{
(void)(X_22415 = ({ Value t42549 = get(K_22383, NM(64), SITE(27149)); add(t42549, Value((({ double t42548 = ({ double t42547 = x_22413; (t42547 - num(({ const Value t42546[] = {get(K_22383, NM(64), SITE(27150)), Value(30.0)}; call(PX_22388, undefined, t42546, uint32_t(2)); }))); }); (t42548 * num(add(zf_22414, dz_22391))); }) / num(f3_22390)))); }));
(void)(zf_22414 = element(f2565(X_22415, sd_22396, world_22394), 1.0));
}
} }
if (less(zf_22414, Value(100.0), 1)) {
(void)(any2_22400 = true);
}
(void)({ const Value t42550 = top2_22398; ({ const Value t42551[] = {listed({Value(x_22413), ({ const Value t42552[] = {Value(G.RIVER2_2028), zf_22414}; call(PY_22389, undefined, t42552, uint32_t(2)); }), X_22415, zf_22414})}; invoke(t42550, NM(5), SITE(27151), t42551, uint32_t(1)); }); });
}
} }
if (!any2_22400) {
return undefined;
}
Value y12_22401 = ({ const Value t42553[] = {Value(G.RIVER2_2028), Value(74.0)}; call(PY_22389, undefined, t42553, uint32_t(2)); }); double y02_22402 = num(({ const Value t42554 = global(NM(39), SITE(27152)); ({ Arr* t42555 = array(1); spread(t42555, ({ const Value t42556 = top2_22398; ({ const Value t42557[] = {Value(function(w2567, "", 1, {}, 2))}; invoke(t42556, NM(41), SITE(27153), t42557, uint32_t(1)); }); })); const Value t42555r = invoke(t42554, NM(259), SITE(27154), t42555->a, uint32_t(t42555->n)); keep(t42555); t42555r; }); })); Value g_22403 = ({ const Value t42558 = c2_22384; ({ const Value t42559[] = {Value(0.0), Value(y02_22402), Value(0.0), Value(Jmax(num(y12_22401), (y02_22402 + 4.0)))}; invoke(t42558, NM(233), SITE(27155), t42559, uint32_t(4)); }); }); Value trees3_22404 = ({ const Value t42560[] = {({ const Value t42561[] = {Value(480.0), ({ const Value t42562 = L3_22387; ({ const Value t42563[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t42562, NM(237), SITE(27156), t42563, uint32_t(1)); }); })}; call(tone3_22395, undefined, t42561, uint32_t(2)); }), get(L3_22387, NM(63), SITE(27157)), Value(0.3)}; call(mixc14_22386, undefined, t42560, uint32_t(3)); }); Value sky2_22405 = ({ const Value t42564[] = {get(L3_22387, NM(38), SITE(27158)), get(L3_22387, NM(246), SITE(27159)), Value(0.6)}; call(mixc14_22386, undefined, t42564, uint32_t(3)); }); Value mud_22406 = ({ const Value t42565[] = {sky2_22405, ({ const Value t42566 = L3_22387; ({ const Value t42567[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t42566, NM(237), SITE(27160), t42567, uint32_t(1)); }); }), Value(0.42)}; call(mixc14_22386, undefined, t42565, uint32_t(3)); });
(void)({ const Value t42568 = g_22403; ({ const Value t42569[] = {Value(0.0), ({ const Value t42570[] = {({ const Value t42571[] = {trees3_22404, mud_22406, Value(0.2)}; call(mixc14_22386, undefined, t42571, uint32_t(3)); })}; call(css11_22385, undefined, t42570, uint32_t(1)); })}; invoke(t42568, NM(234), SITE(27161), t42569, uint32_t(2)); }); });
(void)({ const Value t42572 = g_22403; ({ const Value t42573[] = {Value(0.22), ({ const Value t42574[] = {({ const Value t42575[] = {trees3_22404, mud_22406, Value(0.75)}; call(mixc14_22386, undefined, t42575, uint32_t(3)); })}; call(css11_22385, undefined, t42574, uint32_t(1)); })}; invoke(t42572, NM(234), SITE(27162), t42573, uint32_t(2)); }); });
(void)({ const Value t42576 = g_22403; ({ const Value t42577[] = {Value(0.7), ({ const Value t42578[] = {mud_22406}; call(css11_22385, undefined, t42578, uint32_t(1)); })}; invoke(t42576, NM(234), SITE(27163), t42577, uint32_t(2)); }); });
(void)({ const Value t42579 = g_22403; ({ const Value t42580[] = {Value(1.0), ({ const Value t42581[] = {({ const Value t42582[] = {mud_22406, get(L3_22387, NM(63), SITE(27164)), Value(0.3)}; call(mixc14_22386, undefined, t42582, uint32_t(3)); })}; call(css11_22385, undefined, t42581, uint32_t(1)); })}; invoke(t42579, NM(234), SITE(27165), t42580, uint32_t(2)); }); });

(void)f2568(c2_22384, top2_22398, y12_22401);
(void)({ const Value t42583 = g_22403; set(c2_22384, NM(49), t42583, SITE(27166)); t42583; });
(void)({ const Value t42584 = c2_22384; invoke(t42584, NM(143), SITE(27167), nullptr, uint32_t(0)); });
(void)f144(K_22383, 0.7);
(void)({ const Value t42585 = c2_22384; invoke(t42585, NM(54), SITE(27168), nullptr, uint32_t(0)); });
(void)f2568(c2_22384, top2_22398, y12_22401);
(void)({ const Value t42586 = c2_22384; invoke(t42586, NM(262), SITE(27169), nullptr, uint32_t(0)); });
(void)({ const Value t42587 = c2_22384; invoke(t42587, NM(141), SITE(27170), nullptr, uint32_t(0)); });
(void)({ const Value t42588 = top2_22398; ({ const Value t42589[] = {Value(function(w2569, "", 2, {c2_22384}, 2))}; invoke(t42588, NM(12), SITE(27171), t42589, uint32_t(1)); }); });
(void)({ const Value t42594 = ({ const Value t42590[] = {({ const Value t42591[] = {Value(330.0), ({ const Value t42592 = L3_22387; ({ const Value t42593[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t42592, NM(237), SITE(27172), t42593, uint32_t(1)); }); })}; call(tone3_22395, undefined, t42591, uint32_t(2)); }), Value(0.8)}; call(css11_22385, undefined, t42590, uint32_t(2)); }); set(c2_22384, NM(140), t42594, SITE(27173)); t42594; });
(void)({ const double t42595 = 2.4; set(c2_22384, NM(144), Value(t42595), SITE(27174)); t42595; });
(void)({ const Value t42596 = c2_22384; invoke(t42596, NM(145), SITE(27175), nullptr, uint32_t(0)); });
{ double j_22423 = std::floor(((num(get(K_22383, NM(64), SITE(27176))) - 300.0) / 420.0));
for (; ({ double t42598 = j_22423; (t42598 <= (num(add(get(K_22383, NM(64), SITE(27177)), Value(500.0))) / 420.0)); }); (j_22423 = (j_22423 + 1.0))) {
{
if (less(({ const Value t42599[] = {sd_22396, Value(1840.0), Value(j_22423)}; call(G.hash_29, undefined, t42599, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_22424 = (num(({ double t42601 = j_22423; add(Value(t42601), ({ const Value t42600[] = {sd_22396, Value(1841.0), Value(j_22423)}; call(G.hash_29, undefined, t42600, uint32_t(3)); })); })) * 420.0); const Value t42602 = listOf(f2565(Value(X_22424), sd_22396, world_22394)); Value a2_22425 = element(t42602, 0.0); Value b_22426 = element(t42602, 1.0);
if (less(b_22426, Value(200.0), 0)) {
continue;
}
Value z_22427 = ({ const Value t42603[] = {a2_22425, b_22426, Value((0.35 + (0.4 * num(({ const Value t42604[] = {sd_22396, Value(1842.0), Value(j_22423)}; call(G.hash_29, undefined, t42604, uint32_t(3)); })))))}; call(G.mix_26, undefined, t42603, uint32_t(3)); }); double m3_22428 = (num(f3_22390) / num(add(z_22427, dz_22391))); double w_22429 = ((18.0 + (26.0 * num(({ const Value t42605[] = {sd_22396, Value(1843.0), Value(j_22423)}; call(G.hash_29, undefined, t42605, uint32_t(3)); })))) * m3_22428); Value x_22430 = ({ const Value t42606[] = {Value(X_22424), z_22427}; call(PX_22388, undefined, t42606, uint32_t(2)); }); Value y_22431 = ({ const Value t42607[] = {Value(G.RIVER2_2028), z_22427}; call(PY_22389, undefined, t42607, uint32_t(2)); });
(void)({ const Value t42608 = c2_22384; invoke(t42608, NM(141), SITE(27178), nullptr, uint32_t(0)); });
(void)({ const Value t42609 = c2_22384; ({ const Value t42610[] = {x_22430, y_22431, Value(w_22429), Value(Jmax(1.3, (0.9 * m3_22428))), Value(0.0), Value(0.0), Value(G.TAU36_1986)}; invoke(t42609, NM(142), SITE(27179), t42610, uint32_t(7)); }); });
(void)({ const Value t42615 = ({ const Value t42611[] = {({ const Value t42612[] = {z_22427, ({ const Value t42613 = L3_22387; ({ const Value t42614[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t42613, NM(237), SITE(27180), t42614, uint32_t(1)); }); })}; call(tone3_22395, undefined, t42612, uint32_t(2)); }), Value(0.95)}; call(css11_22385, undefined, t42611, uint32_t(2)); }); set(c2_22384, NM(49), t42615, SITE(27181)); t42615; });
(void)({ const Value t42616 = c2_22384; invoke(t42616, NM(143), SITE(27182), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42617[] = {K_22383, made(SHAPE(434), {Value(G.RIVER2_2028), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5617, undefined, t42617, uint32_t(2)); });
(void)({ const Value t42618 = c2_22384; invoke(t42618, NM(61), SITE(27183), nullptr, uint32_t(0)); });
return undefined;
}
// function 69890
Value w2634(const Call& c) { (void)c;   const Value c2_22900 = c.fn->held_()[0];   
return ({ const Value t43624 = c2_22900; invoke(t43624, NM(143), SITE(27825), nullptr, uint32_t(0)); });
}
// tower3 69933
Value f2636(Value K_22962, Value x_22963, Value y_22964, double w_22965, Value h4_22966, Value o_22967) { Globals& G = *now_; 
const Value t43626 = K_22962; needObject(t43626); Value c2_22968 = get(t43626, NM(110), SITE(27827)); Value L3_22969 = get(t43626, NM(154), SITE(27828)); Value css11_22970 = get(t43626, NM(198), SITE(27829)); Value mixc14_22971 = get(t43626, NM(199), SITE(27830)); double air_22973 = ({ double t43630 = (num(({ const Value t43627 = K_22962; ({ const Value t43628[] = {get(o_22967, NM(88), SITE(27831))}; invoke(t43627, NM(264), SITE(27832), t43628, uint32_t(1)); }); })) * 0.82); (t43630 + (0.1 * num(({ const Value t43629[] = {get(o_22967, NM(88), SITE(27833)), Value(1500.0), Value(8000.0)}; call(G.ease_28, undefined, t43629, uint32_t(3)); })))); }); double n3_22975 = (less(h4_22966, Value(26.0), 1) ? 26.0 : 16.0); Value l_22976 = Value(array()); Value sh3_22977 = ({ const Value t43631[] = {Value(2.2), Value(5.0), f2637(1.0, MISSING, o_22967)}; call(G.mix_26, undefined, t43631, uint32_t(3)); }); double lean5_22978 = ((num(f2637(2.0, MISSING, o_22967)) - 0.5) * 0.3); double step4_22979 = (less(f2637(3.0, MISSING, o_22967), Value(0.5), 0) ? (0.3 + (0.3 * num(f2637(4.0, MISSING, o_22967)))) : 0.0);
{ double i_22988 = 0.0;
for (; (i_22988 <= n3_22975); (i_22988 = (i_22988 + 1.0))) {
{
double a2_22989 = ((-1.0) + ((2.0 * i_22988) / n3_22975));
double v_22990 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_22989), num(sh3_22977)))), 0.62);
if (truthy(({ const double t43633 = step4_22979; !truthy(t43633) ? Value(t43633) : Value(((a2_22989 * (less(f2637(5.0, MISSING, o_22967), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_22990 = (v_22990 * (1.0 - step4_22979)));
}
(void)({ const Value t43634 = l_22976; ({ const Value t43635[] = {listed({add(x_22963, Value((((a2_22989 + ((lean5_22978 * v_22990) * 0.5)) * w_22965) / 2.0))), Value(({ double t43637 = (num(y_22964) - ({ double t43636 = (num(h4_22966) * v_22990); (t43636 * (1.0 + (0.07 * (num(f2637(10.0, i_22988, o_22967)) - 0.5)))); })); (t43637 - (truthy(double(i32(i_22988) & i32(1.0))) ? Jmin(1.8, (num(h4_22966) * 0.03)) : 0.0)); }))})}; invoke(t43634, NM(5), SITE(27834), t43635, uint32_t(1)); }); });
}
} }

(void)f2639(c2_22968, l_22976);
Value leaf4_22981 = f2638(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc14_22971, L3_22969, air_22973);
(void)({ const Value t43639 = ({ const Value t43638[] = {leaf4_22981}; call(css11_22970, undefined, t43638, uint32_t(1)); }); set(c2_22968, NM(49), t43639, SITE(27835)); t43639; });
(void)({ const Value t43640 = c2_22968; invoke(t43640, NM(143), SITE(27836), nullptr, uint32_t(0)); });
if (less(h4_22966, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t43641 = c2_22968; invoke(t43641, NM(54), SITE(27837), nullptr, uint32_t(0)); });
(void)f2639(c2_22968, l_22976);
(void)({ const Value t43642 = c2_22968; invoke(t43642, NM(262), SITE(27838), nullptr, uint32_t(0)); });
(void)({ const Value t43643 = c2_22968; invoke(t43643, NM(141), SITE(27839), nullptr, uint32_t(0)); });
Value m3_22982 = ({ const Value t43644[] = {Value(Jround((w_22965 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp_25, undefined, t43644, uint32_t(3)); });
{ double i_22993 = 0.0;
for (; less(Value(i_22993), m3_22982, 0); (i_22993 = (i_22993 + 1.0))) {
{
double a2_22994 = ((-0.86) + ((1.72 * ({ double t43646 = (i_22993 + 0.5); (t43646 + (0.5 * (num(f2637(20.0, i_22993, o_22967)) - 0.5))); })) / num(m3_22982))); double top2_22995 = ((0.8 - ((0.34 * a2_22994) * a2_22994)) - (0.22 * num(f2637(21.0, i_22993, o_22967)))); double bot_22996 = (0.1 + (0.3 * num(f2637(22.0, i_22993, o_22967)))); double b_22997 = (w_22965 * (0.045 + (0.05 * num(f2637(23.0, i_22993, o_22967))))); Value X_22998 = add(x_22963, Value((((a2_22994 + (lean5_22978 * 0.3)) * w_22965) / 2.0)));
if (less(f2637(24.0, i_22993, o_22967), Value(0.2), 0)) {
continue;
}
(void)({ const Value t43647 = c2_22968; ({ const Value t43648[] = {Value((num(X_22998) - (b_22997 * 0.7))), Value((num(y_22964) - (num(h4_22966) * top2_22995)))}; invoke(t43647, NM(148), SITE(27840), t43648, uint32_t(2)); }); });
(void)({ const Value t43649 = c2_22968; ({ const Value t43650[] = {add(X_22998, Value((b_22997 * 0.4))), Value((num(y_22964) - (num(h4_22966) * (top2_22995 + 0.06))))}; invoke(t43649, NM(147), SITE(27841), t43650, uint32_t(2)); }); });
(void)({ const Value t43651 = c2_22968; ({ const Value t43652[] = {add(X_22998, Value(b_22997)), Value((num(y_22964) - (num(h4_22966) * num(({ const Value t43653[] = {Value(top2_22995), Value(bot_22996), Value(0.35)}; call(G.mix_26, undefined, t43653, uint32_t(3)); })))))}; invoke(t43651, NM(147), SITE(27842), t43652, uint32_t(2)); }); });
(void)({ const Value t43654 = c2_22968; ({ const Value t43655[] = {add(X_22998, Value((b_22997 * 0.7))), Value((num(y_22964) - (num(h4_22966) * num(({ const Value t43656[] = {Value(top2_22995), Value(bot_22996), Value(0.6)}; call(G.mix_26, undefined, t43656, uint32_t(3)); })))))}; invoke(t43654, NM(147), SITE(27843), t43655, uint32_t(2)); }); });
(void)({ const Value t43657 = c2_22968; ({ const Value t43658[] = {add(X_22998, Value((b_22997 * 0.9))), Value((num(y_22964) - (num(h4_22966) * bot_22996)))}; invoke(t43657, NM(147), SITE(27844), t43658, uint32_t(2)); }); });
(void)({ const Value t43659 = c2_22968; ({ const Value t43660[] = {Value((num(X_22998) - (b_22997 * 0.5))), Value((num(y_22964) - (num(h4_22966) * (bot_22996 - 0.03))))}; invoke(t43659, NM(147), SITE(27845), t43660, uint32_t(2)); }); });
(void)({ const Value t43661 = c2_22968; ({ const Value t43662[] = {Value((num(X_22998) - (b_22997 * 1.1))), Value((num(y_22964) - (num(h4_22966) * num(({ const Value t43663[] = {Value(top2_22995), Value(bot_22996), Value(0.7)}; call(G.mix_26, undefined, t43663, uint32_t(3)); })))))}; invoke(t43661, NM(147), SITE(27846), t43662, uint32_t(2)); }); });
(void)({ const Value t43664 = c2_22968; ({ const Value t43665[] = {Value((num(X_22998) - (b_22997 * 0.5))), Value((num(y_22964) - (num(h4_22966) * num(({ const Value t43666[] = {Value(top2_22995), Value(bot_22996), Value(0.3)}; call(G.mix_26, undefined, t43666, uint32_t(3)); })))))}; invoke(t43664, NM(147), SITE(27847), t43665, uint32_t(2)); }); });
(void)({ const Value t43667 = c2_22968; invoke(t43667, NM(146), SITE(27848), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43669 = ({ const Value t43668[] = {f2638(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc14_22971, L3_22969, air_22973), Value(0.92)}; call(css11_22970, undefined, t43668, uint32_t(2)); }); set(c2_22968, NM(49), t43669, SITE(27849)); t43669; });
(void)({ const Value t43670 = c2_22968; invoke(t43670, NM(143), SITE(27850), nullptr, uint32_t(0)); });
if (less(h4_22966, Value(16.0), 1)) {
{
(void)({ const Value t43672 = ({ const Value t43671[] = {f2638(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc14_22971, L3_22969, air_22973), Value(0.5)}; call(css11_22970, undefined, t43671, uint32_t(2)); }); set(c2_22968, NM(140), t43672, SITE(27851)); t43672; });
(void)({ const double t43673 = 0.7; set(c2_22968, NM(144), Value(t43673), SITE(27852)); t43673; });
(void)({ const Value t43674 = c2_22968; invoke(t43674, NM(145), SITE(27853), nullptr, uint32_t(0)); });
}
}
if (less(h4_22966, Value(16.0), 1)) {
{
(void)({ const Value t43675 = c2_22968; invoke(t43675, NM(141), SITE(27854), nullptr, uint32_t(0)); });
{ double i_22999 = 0.0;
for (; ({ double t43677 = i_22999; (t43677 < (num(m3_22982) * 3.0)); }); (i_22999 = (i_22999 + 1.0))) {
{
Value X_23000 = add(x_22963, Value(((((-0.9) + (1.8 * num(f2637(30.0, i_22999, o_22967)))) * w_22965) / 2.0))); double y02_23001 = (num(y_22964) - (num(h4_22966) * (0.2 + (0.55 * num(f2637(31.0, i_22999, o_22967))))));
(void)({ const Value t43678 = c2_22968; ({ const Value t43679[] = {X_23000, Value(y02_23001)}; invoke(t43678, NM(148), SITE(27855), t43679, uint32_t(2)); }); });
(void)({ const Value t43680 = c2_22968; ({ const Value t43681[] = {add(X_23000, Value(((num(f2637(32.0, i_22999, o_22967)) - 0.5) * 2.0))), Value((y02_23001 + (num(h4_22966) * (0.08 + (0.16 * num(f2637(33.0, i_22999, o_22967)))))))}; invoke(t43680, NM(147), SITE(27856), t43681, uint32_t(2)); }); });
}
} }
(void)({ const Value t43683 = ({ const Value t43682[] = {f2638(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc14_22971, L3_22969, air_22973), Value(0.45)}; call(css11_22970, undefined, t43682, uint32_t(2)); }); set(c2_22968, NM(140), t43683, SITE(27857)); t43683; });
(void)({ const double t43684 = 0.8; set(c2_22968, NM(144), Value(t43684), SITE(27858)); t43684; });
(void)({ const Value t43685 = c2_22968; invoke(t43685, NM(145), SITE(27859), nullptr, uint32_t(0)); });
}
}
Value d_22983 = get(o_22967, NM(230), SITE(27860)); double hard_22984 = ({ double t43686 = (0.2 + (0.5 * num(get(L3_22969, NM(230), SITE(27861))))); (t43686 * (0.35 + (0.65 * num(get(L3_22969, NM(231), SITE(27862)))))); });
(void)({ const Value t43687 = c2_22968; invoke(t43687, NM(141), SITE(27863), nullptr, uint32_t(0)); });
(void)({ const Value t43688 = c2_22968; ({ const Value t43689[] = {Value((num(x_22963) - ((num(d_22983) * w_22965) * 0.02))), Value((num(y_22964) - (num(h4_22966) * 1.1)))}; invoke(t43688, NM(148), SITE(27864), t43689, uint32_t(2)); }); });
(void)({ const Value t43690 = c2_22968; ({ const Value t43691[] = {Value((num(x_22963) - ((num(d_22983) * w_22965) * 0.1))), Value((num(y_22964) - (num(h4_22966) * 0.6)))}; invoke(t43690, NM(147), SITE(27865), t43691, uint32_t(2)); }); });
(void)({ const Value t43692 = c2_22968; ({ const Value t43693[] = {Value((num(x_22963) - ((num(d_22983) * w_22965) * 0.04))), Value((num(y_22964) - (num(h4_22966) * 0.3)))}; invoke(t43692, NM(147), SITE(27866), t43693, uint32_t(2)); }); });
(void)({ const Value t43694 = c2_22968; ({ const Value t43695[] = {Value((num(x_22963) - ((num(d_22983) * w_22965) * 0.12))), add(y_22964, Value(2.0))}; invoke(t43694, NM(147), SITE(27867), t43695, uint32_t(2)); }); });
(void)({ const Value t43696 = c2_22968; ({ const Value t43697[] = {Value((num(x_22963) - (num(d_22983) * w_22965))), add(y_22964, Value(2.0))}; invoke(t43696, NM(147), SITE(27868), t43697, uint32_t(2)); }); });
(void)({ const Value t43698 = c2_22968; ({ const Value t43699[] = {Value((num(x_22963) - (num(d_22983) * w_22965))), Value((num(y_22964) - (num(h4_22966) * 1.1)))}; invoke(t43698, NM(147), SITE(27869), t43699, uint32_t(2)); }); });
(void)({ const Value t43700 = c2_22968; invoke(t43700, NM(146), SITE(27870), nullptr, uint32_t(0)); });
(void)({ const Value t43703 = ({ const Value t43701[] = {({ const Value t43702[] = {f2638(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc14_22971, L3_22969, air_22973), get(L3_22969, NM(63), SITE(27871)), Value(0.2)}; call(mixc14_22971, undefined, t43702, uint32_t(3)); }), Value(hard_22984)}; call(css11_22970, undefined, t43701, uint32_t(2)); }); set(c2_22968, NM(49), t43703, SITE(27872)); t43703; });
(void)({ const Value t43704 = c2_22968; invoke(t43704, NM(143), SITE(27873), nullptr, uint32_t(0)); });
(void)({ const Value t43705 = c2_22968; invoke(t43705, NM(141), SITE(27874), nullptr, uint32_t(0)); });
{ double i_23002 = 0.0;
for (; (i_23002 <= 12.0); (i_23002 = (i_23002 + 1.0))) {
(void)({ const Value t43707 = c2_22968; ({ const Value t43708[] = {Value(({ double t43709 = (num(x_22963) - (w_22965 * 0.6)); (t43709 + (((w_22965 * 1.2) * i_23002) / 12.0)); })), Value((num(y_22964) - (num(h4_22966) * (0.09 + (0.07 * num(f2637(40.0, i_23002, o_22967)))))))}; invoke(t43707, NM(147), SITE(27875), t43708, uint32_t(2)); }); });
} }
(void)({ const Value t43710 = c2_22968; ({ const Value t43711[] = {add(x_22963, Value(w_22965)), add(y_22964, Value(3.0))}; invoke(t43710, NM(147), SITE(27876), t43711, uint32_t(2)); }); });
(void)({ const Value t43712 = c2_22968; ({ const Value t43713[] = {Value((num(x_22963) - w_22965)), add(y_22964, Value(3.0))}; invoke(t43712, NM(147), SITE(27877), t43713, uint32_t(2)); }); });
(void)({ const Value t43714 = c2_22968; invoke(t43714, NM(146), SITE(27878), nullptr, uint32_t(0)); });
(void)({ const Value t43716 = ({ const Value t43715[] = {f2638((truthy(get(o_22967, NM(439), SITE(27879))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc14_22971, L3_22969, air_22973)}; call(css11_22970, undefined, t43715, uint32_t(1)); }); set(c2_22968, NM(49), t43716, SITE(27880)); t43716; });
(void)({ const Value t43717 = c2_22968; invoke(t43717, NM(143), SITE(27881), nullptr, uint32_t(0)); });
(void)({ const Value t43718 = c2_22968; invoke(t43718, NM(61), SITE(27882), nullptr, uint32_t(0)); });
(void)({ const Value t43719 = c2_22968; invoke(t43719, NM(141), SITE(27883), nullptr, uint32_t(0)); });
(void)({ const Value t43720 = l_22976; ({ const Value t43721[] = {Value(function(w2641, "", 2, {c2_22968}, 2))}; invoke(t43720, NM(12), SITE(27884), t43721, uint32_t(1)); }); });
(void)({ const Value t43724 = ({ const Value t43722[] = {({ const Value t43723[] = {get(K_22962, NM(204), SITE(27885)), get(L3_22969, NM(246), SITE(27886)), Value(air_22973)}; call(mixc14_22971, undefined, t43723, uint32_t(3)); }), Value(0.6)}; call(css11_22970, undefined, t43722, uint32_t(2)); }); set(c2_22968, NM(140), t43724, SITE(27887)); t43724; });
(void)({ const double t43725 = 0.9; set(c2_22968, NM(144), Value(t43725), SITE(27888)); t43725; });
(void)({ const Value t43726 = c2_22968; invoke(t43726, NM(145), SITE(27889), nullptr, uint32_t(0)); });
return undefined;
}
// capehouse 74143
Value f2774(Value K_24251, Value P14_24252, Value mat5_24253, Value r_24254, double w_24255, double kind3_24256) { Globals& G = *now_; 
Value white2_24257 = ({ const Value t46363[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_24253, undefined, t46363, uint32_t(1)); }); Value th_24258 = ({ const Value t46364[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_24253, undefined, t46364, uint32_t(1)); }); Value sh3_24259 = ({ const Value t46365[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_24253, undefined, t46365, uint32_t(1)); }); bool big3_24260 = less(get(P14_24252, NM(200), SITE(29390)), Value(3.0), 1);
(void)({ const Value t46366 = P14_24252; ({ const Value t46367[] = {Value(((-w_24255) / 2.0)), Value(0.0), Value(w_24255), Value(3.2), white2_24257}; invoke(t46366, NM(212), SITE(29391), t46367, uint32_t(5)); }); });
(void)({ const Value t46368 = P14_24252; ({ const Value t46369[] = {listed({listed({Value((((-w_24255) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_24255) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_24255 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_24255 / 2.0) + 0.4)), Value(3.0)})}), th_24258}; invoke(t46368, NM(211), SITE(29392), t46369, uint32_t(2)); }); });
Value G15_24261 = ((kind3_24256 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_24256 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t46370(listed({Value((-1.0)), Value(1.0)})); t46370.next();) { Value d_24263 = t46370.now();
(void)({ const Value t46371 = P14_24252; ({ const Value t46372[] = {listed({listed({Value(((num(d_24263) * w_24255) / 2.0)), Value(0.0)}), listed({Value(((num(d_24263) * w_24255) / 2.0)), Value(3.2)}), listed({Value((num(d_24263) * ((w_24255 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_24263) * ((w_24255 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_24263) * ((w_24255 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_24263) * ((w_24255 / 2.0) - 1.2))), Value(3.0)})}), white2_24257}; invoke(t46371, NM(211), SITE(29393), t46372, uint32_t(2)); }); });
}
(void)({ const Value t46373 = P14_24252; ({ const Value t46374[] = {G15_24261, white2_24257}; invoke(t46373, NM(211), SITE(29394), t46374, uint32_t(2)); }); });
(void)({ const Value t46375 = P14_24252; ({ const Value t46376[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t46377[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_24253, undefined, t46377, uint32_t(1)); })}; invoke(t46375, NM(212), SITE(29395), t46376, uint32_t(5)); }); });
(void)({ const Value t46378 = P14_24252; ({ const Value t46379[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t46380[] = {K_24251, ({ const Value t46381[] = {Value(40.0)}; call(r_24254, undefined, t46381, uint32_t(1)); })}; call(G.pane3_2078, undefined, t46380, uint32_t(2)); })}; invoke(t46378, NM(212), SITE(29396), t46379, uint32_t(5)); }); });
double nw_24262 = std::floor((((w_24255 / 2.0) - 3.4) / 2.4));
for (Walk t46382(listed({Value((-1.0)), Value(1.0)})); t46382.next();) { Value d_24264 = t46382.now();
{ double e_24265 = 0.0;
for (; (e_24265 < nw_24262); (e_24265 = (e_24265 + 1.0))) {
{
double x_24266 = (num(d_24264) * (4.0 + (e_24265 * 2.4)));
(void)({ const Value t46384 = P14_24252; ({ const Value t46385[] = {Value((x_24266 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t46386[] = {K_24251, ({ const Value t46387[] = {Value(({ double t46388 = (41.0 + e_24265); (t46388 + (less(d_24264, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_24254, undefined, t46387, uint32_t(1)); })}; call(G.pane3_2078, undefined, t46386, uint32_t(2)); })}; invoke(t46384, NM(212), SITE(29397), t46385, uint32_t(5)); }); });
if (big3_24260) {
{
(void)({ const Value t46389 = P14_24252; ({ const Value t46390[] = {Value((x_24266 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_24259}; invoke(t46389, NM(212), SITE(29398), t46390, uint32_t(5)); }); });
(void)({ const Value t46391 = P14_24252; ({ const Value t46392[] = {Value((x_24266 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_24259}; invoke(t46391, NM(212), SITE(29399), t46392, uint32_t(5)); }); });
(void)({ const Value t46393 = P14_24252; ({ const Value t46394[] = {listed({listed({listed({Value(x_24266), Value(1.0)}), listed({Value(x_24266), Value(2.5)})}), listed({listed({Value((x_24266 - 0.5)), Value(1.75)}), listed({Value((x_24266 + 0.5)), Value(1.75)})})}), white2_24257, Value(0.7)}; invoke(t46393, NM(213), SITE(29400), t46394, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t46395 = P14_24252; ({ const Value t46396[] = {Value((((-w_24255) / 2.0) - 0.8)), Value(0.0), Value((w_24255 + 1.6)), Value(0.3), ({ const Value t46397[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_24253, undefined, t46397, uint32_t(1)); })}; invoke(t46395, NM(212), SITE(29401), t46396, uint32_t(5)); }); });
return undefined;
}
// thicket 78252
Value f2811(Value K_24546, Value n3_24547, Value z_24548, Value i0_24549, Value N8_24550, Value x02_24551, Value dx_24552, Value SP_24553, Value Y_24554) { Globals& G = *now_; 
const Value t47100 = K_24546; needObject(t47100); Value c2_24555 = get(t47100, NM(110), SITE(29734)); Value css11_24556 = get(t47100, NM(198), SITE(29735)); Value L3_24557 = get(t47100, NM(154), SITE(29736)); Value PY_24558 = get(t47100, NM(269), SITE(29737)); Value land_24559 = get(t47100, NM(63), SITE(29738)); Value world_24560 = get(t47100, NM(101), SITE(29739)); Value f3_24561 = get(t47100, NM(166), SITE(29740)); Value dz_24562 = get(t47100, NM(257), SITE(29741)); double m3_24563 = (num(f3_24561) / num(add(z_24548, dz_24562))); Value q2_24564 = element(get(land_24559, NM(586), SITE(29742)), n3_24547); Value base9_24565 = ({ const Value t47101[] = {Value(0.0), z_24548}; call(PY_24558, undefined, t47101, uint32_t(2)); }); Value col_24566 = ({ const Value t47102 = K_24546; ({ const Value t47103[] = {z_24548, ({ const Value t47104 = L3_24557; ({ const Value t47105[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t47104, NM(237), SITE(29743), t47105, uint32_t(1)); }); })}; invoke(t47102, NM(256), SITE(29744), t47103, uint32_t(2)); }); }); Value foot_2_24567 = ({ const Value t47106 = K_24546; ({ const Value t47107[] = {z_24548, ({ const Value t47108 = K_24546; ({ const Value t47109[] = {({ const Value t47110 = L3_24557; ({ const Value t47111[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t47110, NM(237), SITE(29745), t47111, uint32_t(1)); }); }), G.BLACK14_2307, Value(0.2)}; invoke(t47108, NM(199), SITE(29746), t47109, uint32_t(3)); }); })}; invoke(t47106, NM(256), SITE(29747), t47107, uint32_t(2)); }); });
Box* l_24568 = box(Value(array()));

{ double i_24571 = 0.0;
for (; less(Value(i_24571), N8_24550, 0); (i_24571 = (i_24571 + 1.0))) {
{
Value h4_24572 = ({ Value t47115 = get(q2_24564, NM(167), SITE(29748)); element(t47115, ({ const Value t47113 = land_24559; ({ const Value t47114[] = {n3_24547, f3_24561, add(i0_24549, Value(i_24571))}; invoke(t47113, NM(1364), SITE(29749), t47114, uint32_t(3)); }); })); }); double X_24573 = (num(add(i0_24549, Value(i_24571))) * num(dx_24552));
if ((less(h4_24572, Value(0.2), 1) && less(({ Value t47118 = ({ const Value t47116[] = {K_24546, Value(X_24573), TX(2028)}; call(G.share3_2341, undefined, t47116, uint32_t(3)); }); add(t47118, ({ const Value t47117[] = {K_24546, Value(X_24573), TX(2029)}; call(G.share3_2341, undefined, t47117, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t47119 = l_24568->v; ({ const Value t47120[] = {listed({add(x02_24551, Value((i_24571 * num(SP_24553)))), ({ const Value t47121[] = {add(h4_24572, Value(({ Value t47125 = element(G.WALL2_2342, z_24548); (num(t47125) * ({ double t47124 = (0.55 + (0.5 * num(({ const Value t47122[] = {get(world_24560, NM(86), SITE(29750)), add(Value(1640.0), n3_24547), Value((num(add(i0_24549, Value(i_24571))) / 5.0))}; call(G.noise_30, undefined, t47122, uint32_t(3)); })))); (t47124 + (0.22 * num(({ const Value t47123[] = {get(world_24560, NM(86), SITE(29751)), Value(1641.0), add(i0_24549, Value(i_24571)), n3_24547}; call(G.hash_29, undefined, t47123, uint32_t(4)); })))); })); }))), z_24548}; call(PY_24558, undefined, t47121, uint32_t(2)); })})}; invoke(t47119, NM(5), SITE(29752), t47120, uint32_t(1)); }); });
} else {
(void)f2812(l_24568, c2_24555, base9_24565, css11_24556, col_24566, K_24546, L3_24557, z_24548, foot_2_24567, m3_24563);
}
}
} }
(void)f2812(l_24568, c2_24555, base9_24565, css11_24556, col_24566, K_24546, L3_24557, z_24548, foot_2_24567, m3_24563);
return undefined;
}
// want 87093
bool f3124(Value p_26978, Value pass2_26939, Value K_26937, double Zc_26948, Value G15_26947) { 
return (equal(pass2_26939, TX(653)) ? (!f3119(p_26978, K_26937, Zc_26948, G15_26947) && less(element(p_26978, 1.0), Value(36.0), 1)) : (equal(pass2_26939, TX(655)) ? (f3119(p_26978, K_26937, Zc_26948, G15_26947) && less(element(p_26978, 1.0), Value(36.0), 1)) : less(element(p_26978, 1.0), Value(36.0), 2)));
}
// put2 87342
Value f3165(Value E2_27161, Value key7_27162, Value x_27163, Value y_27164, double w_27165, double h4_27166, double a2_27167, Value draw4_27168) { 
if ((((((a2_27167 < 0.01) || ({ Value t53098 = add(x_27163, Value((w_27165 / 2.0))); less(t53098, get(get(E2_27161, NM(212), SITE(33399)), NM(0), SITE(33400)), 0); })) || ({ double t53099 = (num(x_27163) - (w_27165 / 2.0)); less(Value(t53099), get(E2_27161, NM(272), SITE(33401)), 1); })) || ({ double t53101 = (num(y_27164) - (h4_27166 / 2.0)); less(Value(t53101), ({ Value t53100 = get(get(E2_27161, NM(212), SITE(33402)), NM(33), SITE(33403)); add(t53100, get(get(E2_27161, NM(212), SITE(33404)), NM(167), SITE(33405))); }), 1); })) || ({ Value t53102 = add(y_27164, Value((h4_27166 / 2.0))); less(t53102, get(get(E2_27161, NM(212), SITE(33406)), NM(33), SITE(33407)), 0); }))) {
return undefined;
}
Value q2_27169 = f3164(E2_27161, key7_27162, w_27165, h4_27166, draw4_27168);
if (!truthy(q2_27169)) {
return undefined;
}
const Value t53103 = E2_27161; needObject(t53103); Value c2_27170 = get(t53103, NM(110), SITE(33408)); Value o_27171 = get(c2_27170, NM(163), SITE(33409));
(void)({ const double t53104 = (num(o_27171) * a2_27167); set(c2_27170, NM(163), Value(t53104), SITE(33410)); t53104; });
(void)({ const Value t53105 = c2_27170; ({ const Value t53106[] = {q2_27169, Value((num(x_27163) - (w_27165 / 2.0))), Value((num(y_27164) - (h4_27166 / 2.0))), Value(w_27165), Value(h4_27166)}; invoke(t53105, NM(164), SITE(33411), t53106, uint32_t(5)); }); });
(void)({ const Value t53107 = o_27171; set(c2_27170, NM(163), t53107, SITE(33412)); t53107; });
return undefined;
}
// heaven3 87523
Value f3173(Value E2_27264) { Globals& G = *now_; 
const Value t53278 = E2_27264; needObject(t53278); Value w_27265 = get(t53278, NM(101), SITE(33498)); Value s2_27266 = get(t53278, NM(64), SITE(33499)); Value c2_27267 = get(t53278, NM(110), SITE(33500)); Value L3_27268 = get(t53278, NM(154), SITE(33501)); Value box10_27269 = get(t53278, NM(212), SITE(33502)); Value right_27270 = get(t53278, NM(272), SITE(33503)); Value yh_27271 = get(t53278, NM(587), SITE(33504)); Value turn5_27272 = get(t53278, NM(341), SITE(33505)); Value f3_27273 = get(t53278, NM(166), SITE(33506)); Value time_27274 = get(t53278, NM(105), SITE(33507)); double view10_27275 = (num(({ const Value t53279 = w_27265; ({ const Value t53280[] = {s2_27266}; invoke(t53279, NM(390), SITE(33508), t53280, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_27276 = (num(f3_27273) / 444.0); double near13_27277 = M_PI;
if (less(get(L3_27268, NM(300), SITE(33509)), Value(0.02), 1)) {
{
Value el2_27283 = f3171(get(w_27265, NM(86), SITE(33510))); double px3_27284 = (truthy(get(get(E2_27264, NM(103), SITE(33513)), NM(40), SITE(33514))) ? Jmin((M_PI * 0.99), (((num(right_27270) - num(get(box10_27269, NM(0), SITE(33511)))) / 2.0) / num(f3_27273))) : std::atan((((num(right_27270) - num(get(box10_27269, NM(0), SITE(33512)))) / 2.0) / num(f3_27273)))); double top2_27285 = std::atan(((num(yh_27271) - num(get(box10_27269, NM(33), SITE(33515)))) / num(f3_27273)));
if (truthy(el2_27283)) {
{
double X02_27286 = ({ double t53281 = Jmod((Jmod(((view10_27275 - px3_27284) / G.TAU47_2622), 1.0) + 1.0), 1.0); (t53281 * G.NW_2636); }); double W8_27287 = ({ double t53282 = ((2.0 * px3_27284) / G.TAU47_2622); (t53282 * G.NW_2636); }); double y02_27288 = Jmax(0.0, ((0.5 - (top2_27285 / 2.2)) * G.NH_2637)); double y12_27289 = (0.5 * G.NH_2637); double one8_27290 = Jmin(W8_27287, (G.NW_2636 - X02_27286)); double cut3_27291 = ((one8_27290 / W8_27287) * (num(right_27270) - num(get(box10_27269, NM(0), SITE(33516)))));
(void)({ const double t53283 = (0.8 * num(get(L3_27268, NM(300), SITE(33517)))); set(c2_27267, NM(163), Value(t53283), SITE(33518)); t53283; });
(void)({ const Value t53284 = TX(290); set(c2_27267, NM(281), t53284, SITE(33519)); t53284; });
(void)({ const bool t53285 = true; set(c2_27267, NM(1137), Value(t53285), SITE(33520)); t53285; });
(void)({ const Value t53286 = c2_27267; ({ const Value t53287[] = {el2_27283, Value(X02_27286), Value(y02_27288), Value(one8_27290), Value((y12_27289 - y02_27288)), get(box10_27269, NM(0), SITE(33521)), get(box10_27269, NM(33), SITE(33522)), Value(cut3_27291), Value((num(yh_27271) - num(get(box10_27269, NM(33), SITE(33523)))))}; invoke(t53286, NM(164), SITE(33524), t53287, uint32_t(9)); }); });
if ((one8_27290 < (W8_27287 - 0.01))) {
(void)({ const Value t53288 = c2_27267; ({ const Value t53289[] = {el2_27283, Value(0.0), Value(y02_27288), Value((W8_27287 - one8_27290)), Value((y12_27289 - y02_27288)), add(get(box10_27269, NM(0), SITE(33525)), Value(cut3_27291)), get(box10_27269, NM(33), SITE(33526)), Value(((num(right_27270) - num(get(box10_27269, NM(0), SITE(33527)))) - cut3_27291)), Value((num(yh_27271) - num(get(box10_27269, NM(33), SITE(33528)))))}; invoke(t53288, NM(164), SITE(33529), t53289, uint32_t(9)); }); });
}
(void)({ const double t53290 = 1.0; set(c2_27267, NM(163), Value(t53290), SITE(33530)); t53290; });
(void)({ const Value t53291 = TX(99); set(c2_27267, NM(281), t53291, SITE(33531)); t53291; });
}
}
}
}
{
double sway_27292 = ({ double t53294 = ({ double t53292 = ((num(get(get(E2_27264, NM(103), SITE(33532)), NM(104), SITE(33533))) / 24.0) / 27.3); (t53292 * G.TAU47_2622); }); (t53294 + (6.0 * num(({ const Value t53293[] = {get(w_27265, NM(86), SITE(33534)), Value(1.0)}; call(G.hash_29, undefined, t53293, uint32_t(2)); })))); }); double az_27293 = (f3174((near13_27277 + (0.06 * std::sin(sway_27292))), MISSING, view10_27275) - 0.1); double el2_27294 = (0.245 + (0.035 * std::cos(sway_27292))); Value p_27295 = ({ const Value t53295[] = {Value(az_27293), Value(el2_27294)}; call(turn5_27272, undefined, t53295, uint32_t(2)); }); double r_27296 = (19.0 * big3_27276);
if (truthy(p_27295)) {
{
Value sun_27297 = get(get(E2_27264, NM(295), SITE(33535)), NM(230), SITE(33536)); Value li_27298 = f3166(made(SHAPE(496), {made(SHAPE(497), {({ Obj* t53296 = object(2); copyInto(t53296, sun_27297); t53296->put(NM(301), Value((view10_27275 + (1.35 * std::atan((1.5 * ({ double t53299 = (num(get(sun_27297, NM(301), SITE(33537))) - view10_27275); (t53299 - ({ double t53298 = G.TAU47_2622; (t53298 * Jround(({ double t53297 = (num(get(sun_27297, NM(301), SITE(33538))) - view10_27275); (t53297 / G.TAU47_2622); }))); })); }))))))); Value{t53296}; })})}), az_27293, el2_27294, undefined);
(void)({ const double t53300 = Jmax(0.2, num(element(li_27298, 1.0))); put(li_27298, Value(1.0), Value(t53300)); t53300; });
(void)({ Value t53303 = glue({TX(2146), Value(Jround((r_27296 * 4.0))), TX(478), ({ const Value t53301 = element(li_27298, 0.0); ({ const Value t53302[] = {Value(2.0)}; invoke(t53301, NM(157), SITE(33539), t53302, uint32_t(1)); }); }), TX(478), element(li_27298, 1.0)}); Value t53304 = element(p_27295, 0.0); Value t53305 = element(p_27295, 1.0); f3165(E2_27264, t53303, t53304, t53305, (56.0 * big3_27276), (56.0 * big3_27276), 1.0, Value(function(w3175, "", 1, {Value(r_27296), li_27298}, 2))); });
}
}
}
Value C5_27279 = f3163(w_27265, s2_27266);
if (truthy(C5_27279)) {
{
double az_27301 = f3174((near13_27277 + ({ double t53306 = (less(f3176(2.0, C5_27279), Value(0.5), 0) ? (-1.0) : 1.0); (t53306 * (0.5 + (0.4 * num(f3176(3.0, C5_27279))))); })), MISSING, view10_27275); double el2_27302 = (0.2 + (0.14 * num(f3176(4.0, C5_27279)))); Value p_27303 = ({ const Value t53307[] = {Value(az_27301), Value(el2_27302)}; call(turn5_27272, undefined, t53307, uint32_t(2)); }); Value q2_27304 = ({ const Value t53308[] = {get(get(get(E2_27264, NM(295), SITE(33540)), NM(230), SITE(33541)), NM(301), SITE(33542)), get(get(get(E2_27264, NM(295), SITE(33543)), NM(230), SITE(33544)), NM(298), SITE(33545))}; call(turn5_27272, undefined, t53308, uint32_t(2)); }); const Value t53309 = listOf(f3166(E2_27264, az_27301, el2_27302, undefined)); Value a2_27305 = element(t53309, 0.0);
if (truthy(p_27303)) {
{
Value away3_27307 = (truthy(q2_27304) ? Value(({ double t53312 = ({ Value t53310 = element(p_27303, 1.0); (num(t53310) - num(element(q2_27304, 1.0))); }); std::atan2(t53312, ({ Value t53311 = element(p_27303, 0.0); (num(t53311) - num(element(q2_27304, 0.0))); })); })) : add(a2_27305, Value(M_PI)));
(void)({ const Value t53313 = c2_27267; invoke(t53313, NM(54), SITE(33546), nullptr, uint32_t(0)); });
(void)({ const Value t53314 = c2_27267; ({ const Value t53315[] = {element(p_27303, 0.0), element(p_27303, 1.0)}; invoke(t53314, NM(165), SITE(33547), t53315, uint32_t(2)); }); });
(void)({ const Value t53316 = c2_27267; ({ const Value t53317[] = {away3_27307}; invoke(t53316, NM(531), SITE(33548), t53317, uint32_t(1)); }); });
double W8_27308 = ((110.0 + (70.0 * num(f3176(5.0, C5_27279)))) * big3_27276);
(void)({ const Value t53319 = ({ const Value t53318[] = {Value(0.7), Value(1.0), get(L3_27268, NM(300), SITE(33549))}; call(G.mix_26, undefined, t53318, uint32_t(3)); }); set(c2_27267, NM(163), t53319, SITE(33550)); t53319; });
if (less(f3176(6.0, C5_27279), Value(0.5), 0)) {
(void)({ const Value t53320 = c2_27267; ({ const Value t53321[] = {Value(1.0), Value((-1.0))}; invoke(t53320, NM(137), SITE(33551), t53321, uint32_t(2)); }); });
}
(void)f3169(c2_27267, W8_27308);
(void)({ const Value t53322 = c2_27267; invoke(t53322, NM(61), SITE(33552), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3177(E2_27264, view10_27275, turn5_27272, big3_27276);
return undefined;
}
Value w3173(const Call& c) { (void)c;  return Value(f3173(c[0])); }
// edgeOf2 88303
Value f3209(Value K_27642, Value q2_27643, Value S37_27644, double k_27645) { Globals& G = *now_; 
Value X_27646 = element(get(q2_27643, NM(1565), SITE(33978)), k_27645); Value o_27647 = element(get(S37_27644, NM(94), SITE(33979)), k_27645); double m3_27648 = ({ Value t54137 = get(K_27642, NM(166), SITE(33980)); (num(t54137) / num(({ Value t54136 = G.Z0_2643; add(t54136, get(K_27642, NM(257), SITE(33981))); }))); }); const Value t54139 = ({ const Value t54138[] = {K_27642, X_27646}; call(G.quadOf_2671, undefined, t54138, uint32_t(2)); }); needObject(t54139); Value p_27649 = get(t54139, NM(584), SITE(33982)); Value P14_27650 = ({ Arr* t54140 = array(4); t54140->push(K_27642); spread(t54140, ({ const Value t54141[] = {G.Z0_2643, Value(0.0)}; call(p_27649, undefined, t54141, uint32_t(2)); })); t54140->push(Value(m3_27648)); t54140->push(({ const Value t54142 = K_27642; ({ const Value t54143[] = {G.BLACK17_2648, Value(0.7)}; invoke(t54142, NM(198), SITE(33983), t54143, uint32_t(2)); }); })); const Value t54140r = call(G.pen5_2079, undefined, t54140->a, uint32_t(t54140->n)); keep(t54140); t54140r; }); double up6_27651 = (G.HALF3_2646 * num(o_27647));
(void)({ const double t54144 = 0.9; set(get(K_27642, NM(110), SITE(33984)), NM(144), Value(t54144), SITE(33985)); t54144; });
if (((G.HALF3_2646 - up6_27651) > 0.03)) {
(void)f3195(K_27642, P14_27650, 0.0, (G.HALF3_2646 - up6_27651), 1.0);
}
if (({ double t54145 = (G.HALF3_2646 + up6_27651); (t54145 < G.H3_2645); })) {
(void)({ double t54147 = (G.HALF3_2646 + up6_27651); f3195(K_27642, P14_27650, t54147, ({ double t54146 = G.H3_2645; Jmin(t54146, (G.GATE_2477 + up6_27651)); }), (-1.0)); });
}
return undefined;
}
// folk 88309
Value f3210(Value q2_27652, double i_27653) { 
(void)({ const Value t54149 = q2_27652; Value t54148 = get(t54149, NM(107), SITE(33986)); if (!truthy(t54148)) { t54148 = Value(array()); set(t54149, NM(107), t54148, SITE(33987)); } t54148; });
return ({ const Value t54151 = get(q2_27652, NM(107), SITE(33988)); const Value t54152 = Value(i_27653); Value t54150 = element(t54151, t54152); if (!truthy(t54150)) { t54150 = ({ const Value t54153 = Value(function(w3211, "", 0, {q2_27652, Value(i_27653)}, 2)); call(t54153, undefined, nullptr, uint32_t(0)); }); put(t54151, t54152, t54150); } t54150; });
}
// function 91318
Value w3314(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_28430 = c.fn->held_()[0];  Value e_28431 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_28430, Value(((num(e_28431) * G.TAU52_2781) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_28430, Value(((num(e_28431) * G.TAU52_2781) / 3.0))))))))})});
}
// greenboard 92348
Value f3423(Value K_29195, Value P14_29196, double a2_29197, double b_29198, double w_29199, double h4_29200, double X_29201, Value two6_29202) { Globals& G = *now_; if (missing(two6_29202)) two6_29202 = Value(false); 
Value f3_29203 = ({ const Value t57636[] = {K_29195}; call(G.near6_2076, undefined, t57636, uint32_t(1)); }); Value q2_29204 = ({ const Value t57637[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_29203, undefined, t57637, uint32_t(1)); }); double k_29205 = std::fabs(Jround((X_29201 / 119.0))); Value ink_29206 = ({ const Value t57638 = K_29195; ({ const Value t57639[] = {({ const Value t57640 = K_29195; ({ const Value t57641[] = {({ const Value t57642 = get(K_29195, NM(154), SITE(35930)); ({ const Value t57643[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t57642, NM(237), SITE(35931), t57643, uint32_t(1)); }); }), G.WHITE23_2782, Value((0.5 * num(({ const Value t57644[] = {K_29195}; call(G.eve3_2802, undefined, t57644, uint32_t(1)); }))))}; invoke(t57640, NM(199), SITE(35932), t57641, uint32_t(3)); }); }), Value(0.97)}; invoke(t57638, NM(198), SITE(35933), t57639, uint32_t(2)); }); });
(void)({ const Value t57645 = P14_29196; ({ const Value t57646[] = {Value(a2_29197), Value(b_29198), Value(w_29199), Value(h4_29200), q2_29204}; invoke(t57645, NM(212), SITE(35934), t57646, uint32_t(5)); }); });
(void)({ const Value t57647 = P14_29196; ({ const Value t57648[] = {listed({listed({listed({Value((a2_29197 + 0.12)), Value((b_29198 + 0.12))}), listed({Value(((a2_29197 + w_29199) - 0.12)), Value((b_29198 + 0.12))}), listed({Value(((a2_29197 + w_29199) - 0.12)), Value(((b_29198 + h4_29200) - 0.12))}), listed({Value((a2_29197 + 0.12)), Value(((b_29198 + h4_29200) - 0.12))}), listed({Value((a2_29197 + 0.12)), Value((b_29198 + 0.12))})})}), ink_29206, Value(Jmax(0.8, (0.05 * num(get(P14_29196, NM(200), SITE(35935))))))}; invoke(t57647, NM(213), SITE(35936), t57648, uint32_t(3)); }); });
Value n3_29207 = element(G.EXITS_2889, Jmod(k_29205, 12.0));
(void)({ const Value t57649 = P14_29196; ({ const Value t57650[] = {n3_29207, Value((a2_29197 + (w_29199 * 0.56))), Value((b_29198 + (h4_29200 * (truthy(two6_29202) ? 0.56 : 0.42)))), Value(Jmin((h4_29200 * 0.4), ((w_29199 * 0.62) / num(lengthOf(n3_29207, SITE(35937)))))), ink_29206}; invoke(t57649, NM(60), SITE(35938), t57650, uint32_t(5)); }); });
if (truthy(two6_29202)) {
(void)({ const Value t57651 = P14_29196; ({ const Value t57652[] = {element(G.EXITS_2889, Jmod((k_29205 + 5.0), 12.0)), Value((a2_29197 + (w_29199 * 0.56))), Value((b_29198 + (h4_29200 * 0.14))), Value(Jmin((h4_29200 * 0.3), ((w_29199 * 0.5) / 3.0))), ink_29206}; invoke(t57651, NM(60), SITE(35939), t57652, uint32_t(5)); }); });
}
(void)({ const Value t57653 = P14_29196; ({ const Value t57654[] = {Value((a2_29197 + 0.3)), Value((b_29198 + (h4_29200 * 0.62))), Value((w_29199 * 0.16)), Value((h4_29200 * 0.24)), ({ const Value t57655 = K_29195; ({ const Value t57656[] = {({ const Value t57657 = get(K_29195, NM(154), SITE(35940)); ({ const Value t57658[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t57657, NM(237), SITE(35941), t57658, uint32_t(1)); }); })}; invoke(t57655, NM(198), SITE(35942), t57656, uint32_t(1)); }); })}; invoke(t57653, NM(212), SITE(35943), t57654, uint32_t(5)); }); });
(void)({ const Value t57659 = P14_29196; ({ const Value t57660[] = {Value(toStr(Value((Jmod(k_29205, 28.0) + 1.0)))), Value(((a2_29197 + 0.3) + (w_29199 * 0.08))), Value((b_29198 + (h4_29200 * 0.66))), Value((h4_29200 * 0.18)), ({ const Value t57661 = K_29195; ({ const Value t57662[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t57661, NM(198), SITE(35944), t57662, uint32_t(1)); }); })}; invoke(t57659, NM(60), SITE(35945), t57660, uint32_t(5)); }); });
(void)({ const Value t57663 = P14_29196; ({ const Value t57664[] = {listed({listed({Value((a2_29197 + (w_29199 * 0.1))), Value((b_29198 + (h4_29200 * 0.14)))}), listed({Value((a2_29197 + (w_29199 * 0.1))), Value((b_29198 + (h4_29200 * 0.34)))}), listed({Value((a2_29197 + (w_29199 * 0.06))), Value((b_29198 + (h4_29200 * 0.34)))}), listed({Value((a2_29197 + (w_29199 * 0.12))), Value((b_29198 + (h4_29200 * 0.5)))}), listed({Value((a2_29197 + (w_29199 * 0.18))), Value((b_29198 + (h4_29200 * 0.34)))}), listed({Value((a2_29197 + (w_29199 * 0.14))), Value((b_29198 + (h4_29200 * 0.34)))}), listed({Value((a2_29197 + (w_29199 * 0.14))), Value((b_29198 + (h4_29200 * 0.14)))})}), ink_29206, Value(false)}; invoke(t57663, NM(211), SITE(35946), t57664, uint32_t(3)); }); });
return undefined;
}
// function 94719
Value w3546(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30163 = c.fn->held_()[0];  Value X_30170 = c[0]; 
return ({ const Value t60450[] = {K_30163, X_30170}; call(G.deckAt2_2939, undefined, t60450, uint32_t(2)); });
}
// function 97286
Value w3583(const Call& c) { (void)c; Value self = c.self;  const Value only2_30321 = c.fn->held_()[0]; const Value was_30433 = c.fn->held_()[1]; const Value own__30434 = c.fn->held_()[2];   
return ({ const Value t60914 = (truthy(({ const Value t60913 = only2_30321; !truthy(t60913) ? t60913 : Value(!equal(self, only2_30321)); })) ? was_30433 : own__30434); ({ const Value t60915[] = {self, argumentsOf(c)}; invoke(t60914, NM(1642), SITE(37584), t60915, uint32_t(2)); }); });
}
// F6 98540
Value f3648(Value e_30940, Value C5_30913, Value sc_30905, Value m3_30909, Value dir_30910, Value out9_30907) { 
Value p_30941 = ({ const Value t61681 = C5_30913; ({ const Value t61682[] = {e_30940}; invoke(t61681, NM(159), SITE(37947), t61682, uint32_t(1)); }); });
if (!truthy(p_30941)) {
{
(void)(p_30941 = ({ const Value t61683 = sc_30905; ({ const Value t61684[] = {add(m3_30909, Value((num(dir_30910) * num(e_30940)))), out9_30907}; invoke(t61683, NM(156), SITE(37948), t61684, uint32_t(2)); }); }));
(void)({ const Value t61685 = C5_30913; ({ const Value t61686[] = {e_30940, p_30941}; invoke(t61685, NM(162), SITE(37949), t61686, uint32_t(2)); }); });
}
}
return p_30941;
}
// marks3 98687
Value f3665(Value w_31060, double a2_31061, Value b_31062) { Globals& G = *now_; 
Value l_31063 = Value(array());
for (Walk t61808((truthy(get(w_31060, NM(71), SITE(37993))) ? G.NONE4_3105 : ({ const Value t61809 = w_31060; ({ const Value t61810[] = {Value((a2_31061 - 90.0)), add(b_31062, Value(90.0)), TX(44)}; invoke(t61809, NM(73), SITE(37992), t61810, uint32_t(3)); }); }))); t61808.next();) { Value q2_31064 = t61808.now();
{
for (Walk t61811(listed({listed({get(q2_31064, NM(64), SITE(37994)), Value(1.0)}), listed({get(q2_31064, NM(65), SITE(37995)), Value((-1.0))})})); t61811.next();) { const Value t61812 = listOf(t61811.now()); Value m3_31065 = element(t61812, 0.0); Value dir_31066 = element(t61812, 1.0);
for (Walk t61813(listed({Value((-0.01)), Value(0.01), Value(1.99), Value(2.01), Value(7.0), Value(15.0), Value(25.0)})); t61813.next();) { Value e_31067 = t61813.now();
(void)({ const Value t61814 = l_31063; ({ const Value t61815[] = {add(m3_31065, Value((num(dir_31066) * num(e_31067))))}; invoke(t61814, NM(5), SITE(37996), t61815, uint32_t(1)); }); });
}
}
if ((({ Value t61816 = get(q2_31064, NM(65), SITE(37997)); (num(t61816) - num(get(q2_31064, NM(64), SITE(37998)))); }) < 160.0)) {
{ Value X_31068 = add(get(q2_31064, NM(64), SITE(37999)), Value(10.0));
for (; ({ Value t61818 = X_31068; less(t61818, Value((num(get(q2_31064, NM(65), SITE(38000))) - 5.0)), 0); }); (void)(X_31068 = add(X_31068, Value(5.0)))) {
(void)({ const Value t61819 = l_31063; ({ const Value t61820[] = {X_31068}; invoke(t61819, NM(5), SITE(38001), t61820, uint32_t(1)); }); });
} }
}
}
}
return l_31063;
}
// function 103237
Value w3809(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_32104 = c.fn->held_()[0]; const Value L3_32107 = c.fn->held_()[1]; const Value roofs_32109 = c.fn->held_()[2];  Value r_32117 = c[0]; Value i_32118 = c[1]; 
Value up6_32119 = ({ const Value t63569[] = {get(r_32117, NM(584), SITE(38909)), ({ Value t63570 = get(r_32117, NM(611), SITE(38910)); add(t63570, Value((0.16 * num(get(r_32117, NM(167), SITE(38911)))))); })}; call(G.span5_3234, undefined, t63569, uint32_t(2)); });
if (truthy(({ const Value t63584 = ({ const Value t63580 = ({ const Value t63579 = ({ const Value t63578 = ({ const Value t63577 = ({ const Value t63576 = ({ const Value t63575 = ({ const bool t63572 = (({ Value t63571 = get(r_32117, NM(38), SITE(38912)); less(t63571, Value((0.3 * num(get(r_32117, NM(429), SITE(38913))))), 0); }) && less(get(r_32117, NM(30), SITE(38914)), Value(5.0), 1)); !t63572 ? Value(t63572) : up6_32119; }); !truthy(t63575) ? t63575 : Value(({ double t63574 = ({ Value t63573 = element(up6_32119, 1.0); (num(t63573) - num(element(up6_32119, 0.0))); }); (t63574 > (0.985 * num(get(r_32117, NM(30), SITE(38915))))); })); }); truthy(t63576) ? t63576 : get(r_32117, NM(832), SITE(38916)); }); truthy(t63577) ? t63577 : get(r_32117, NM(1256), SITE(38917)); }); truthy(t63578) ? t63578 : Value(less(get(r_32117, NM(30), SITE(38918)), Value(1.8), 0)); }); truthy(t63579) ? t63579 : Value(less(get(r_32117, NM(167), SITE(38919)), Value(0.7), 0)); }); truthy(t63580) ? t63580 : Value(less(get(r_32117, NM(611), SITE(38920)), Value(1.3), 0)); }); truthy(t63584) ? t63584 : Value(({ Value t63583 = get(r_32117, NM(143), SITE(38921)); less(t63583, Value(((({ Value t63581 = get(r_32117, NM(167), SITE(38922)); less(t63581, get(r_32117, NM(30), SITE(38923)), 1); }) && ({ Value t63582 = get(r_32117, NM(38), SITE(38924)); less(t63582, Value((0.2 * num(get(r_32117, NM(429), SITE(38925))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_32120 = ({ Value t63585 = get(r_32117, NM(38), SITE(38926)); less(t63585, Value((num(get(r_32117, NM(429), SITE(38927))) * 0.985)), 0); }); bool flat10_32121 = (equal(lengthOf(get(r_32117, NM(584), SITE(38928)), SITE(38929)), Value(4.0)) && less(get(r_32117, NM(143), SITE(38930)), Value(0.97), 1)); Value told5_32122 = ({ Value t63587; t63587 = ({ const Value t63588 = get(notes_32104, NM(1643), SITE(38931)); if (t63588.none()) goto L63586; ({ const Value t63589[] = {Value(function(w3810, "", 1, {r_32117}, 2))}; invoke(t63588, NM(8), SITE(38932), t63589, uint32_t(1)); }); }); L63586: t63587; });
Value best2_32123 = null; double d_32124 = 0.95;
if (((((lean5_32120 && ({ Value t63590 = get(r_32117, NM(167), SITE(38933)); less(t63590, Value((0.5 * num(get(r_32117, NM(30), SITE(38934))))), 1); })) && less(get(r_32117, NM(143), SITE(38935)), Value(0.7), 1)) && !truthy(({ const Value t63591[] = {r_32117}; call(G.taper2_3244, undefined, t63591, uint32_t(1)); }))) || ((({ Value t63592 = get(r_32117, NM(167), SITE(38936)); less(t63592, Value((1.6 * num(get(r_32117, NM(30), SITE(38937))))), 1); }) && ({ Value t63593 = get(r_32117, NM(38), SITE(38938)); less(t63593, Value((0.3 * num(get(r_32117, NM(429), SITE(38939))))), 1); })) && less(get(r_32117, NM(30), SITE(38940)), Value(6.0), 1)))) {
return undefined;
}
{ double e_32127 = Jmax(0.0, (num(i_32118) - 60.0));
for (; ({ double t63596 = e_32127; (t63596 < ({ Value t63595 = lengthOf(L3_32107, SITE(38941)); Jmin(num(t63595), num(add(i_32118, Value(7.0)))); })); }); (e_32127 = (e_32127 + 1.0))) {
{
Value q2_32128 = element(L3_32107, e_32127);
if (((equal(Value(e_32127), i_32118) || !f3808(q2_32128)) || less(get(q2_32128, NM(167), SITE(38942)), Value(1.5), 0))) {
continue;
}
Value g_32129 = ({ const Value t63597[] = {Value(({ Value t63598 = get(q2_32128, NM(612), SITE(38943)); (num(t63598) - num(get(r_32117, NM(611), SITE(38944)))); }))}; call(G.abs10_3232, undefined, t63597, uint32_t(1)); });
if (((((lean5_32120 && ({ Value t63599 = get(r_32117, NM(38), SITE(38945)); less(t63599, Value((0.3 * num(get(r_32117, NM(429), SITE(38946))))), 0); })) && less(lengthOf(get(r_32117, NM(584), SITE(38947)), SITE(38948)), Value(6.0), 0)) && less(get(r_32117, NM(30), SITE(38949)), Value(3.5), 1)) && less(({ const Value t63600[] = {get(q2_32128, NM(110), SITE(38950)), get(r_32117, NM(110), SITE(38951))}; call(G.far4_3238, undefined, t63600, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t63601 = get(r_32117, NM(774), SITE(38952)); equal(t63601, ({ 0.0; undefined; })); })) {
(void)({ const Value t63603 = ({ const Value t63602[] = {r_32117}; call(G.curled_3242, undefined, t63602, uint32_t(1)); }); set(r_32117, NM(774), t63603, SITE(38953)); t63603; });
}
if (truthy(({ const Value t63614 = ({ const Value t63610 = ({ const Value t63609 = ({ const Value t63607 = ({ const Value t63606 = ({ const Value t63605 = ({ const Value t63604 = get(r_32117, NM(774), SITE(38954)); !truthy(t63604) ? t63604 : Value(lean5_32120); }); !truthy(t63605) ? t63605 : Value(less(get(q2_32128, NM(30), SITE(38955)), Value(4.5), 1)); }); !truthy(t63606) ? t63606 : Value(less(get(q2_32128, NM(611), SITE(38956)), Value(1.35), 0)); }); !truthy(t63607) ? t63607 : Value(less(get(q2_32128, NM(143), SITE(38957)), Value(0.9), 1)); }); !truthy(t63609) ? t63609 : Value(less(({ const Value t63608[] = {get(q2_32128, NM(110), SITE(38958)), get(r_32117, NM(110), SITE(38959))}; call(G.far4_3238, undefined, t63608, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t63610) ? t63610 : Value(less(g_32129, Value(d_32124), 2)); }); !truthy(t63614) ? t63614 : Value(({ Value t63613 = ({ const Value t63611[] = {get(q2_32128, NM(304), SITE(38960)), get(q2_32128, NM(610), SITE(38961)), get(r_32117, NM(304), SITE(38962)), get(r_32117, NM(610), SITE(38963))}; call(G.cross3_3241, undefined, t63611, uint32_t(4)); }); less(t63613, Value((0.85 * ({ Value t63612 = get(q2_32128, NM(30), SITE(38964)); Jmax(num(t63612), num(get(r_32117, NM(30), SITE(38965)))); }))), 1); })); }))) {
{
(void)({ const double t63615 = 1.0; set(r_32117, NM(1689), Value(t63615), SITE(38966)); t63615; });
(void)(best2_32123 = null);
break;
}
}
if (((less(g_32129, Value(d_32124), 1) || ({ Value t63618 = ({ const Value t63616[] = {get(q2_32128, NM(304), SITE(38967)), get(q2_32128, NM(610), SITE(38968)), get(r_32117, NM(304), SITE(38969)), get(r_32117, NM(610), SITE(38970))}; call(G.cross3_3241, undefined, t63616, uint32_t(4)); }); less(t63618, Value((0.72 * ({ Value t63617 = get(q2_32128, NM(30), SITE(38971)); Jmax(num(t63617), num(get(r_32117, NM(30), SITE(38972)))); }))), 0); })) || ({ Value t63619 = get(q2_32128, NM(612), SITE(38973)); less(t63619, Value((num(get(r_32117, NM(612), SITE(38974))) - 0.4)), 1); }))) {
continue;
}
if ((flat10_32121 && ((less(({ const Value t63620[] = {get(q2_32128, NM(110), SITE(38975)), get(r_32117, NM(110), SITE(38976))}; call(G.far4_3238, undefined, t63620, uint32_t(2)); }), Value(26.0), 0) || less(get(r_32117, NM(167), SITE(38977)), Value(1.1), 0)) || ({ Value t63621 = get(r_32117, NM(167), SITE(38978)); less(t63621, Value((num(get(q2_32128, NM(30), SITE(38979))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_32120 && !flat10_32121)) {
continue;
}
if (truthy(({ const Value t63623 = told5_32122; !truthy(t63623) ? t63623 : Value((flat10_32121 || less(({ const Value t63622[] = {get(q2_32128, NM(110), SITE(38980)), get(r_32117, NM(110), SITE(38981))}; call(G.far4_3238, undefined, t63622, uint32_t(2)); }), Value(34.0), 0))); }))) {
{
(void)({ const double t63624 = 1.0; set(r_32117, NM(1684), Value(t63624), SITE(38982)); t63624; });
(void)(best2_32123 = null);
break;
}
}
(void)(d_32124 = (num(g_32129) - (less(Value(e_32127), i_32118, 0) ? 0.05 : 0.0)));
(void)(best2_32123 = q2_32128);
}
} }
if (truthy(({ const Value t63627 = best2_32123; !truthy(t63627) ? t63627 : Value(!truthy(({ const Value t63625 = roofs_32109; ({ const Value t63626[] = {best2_32123}; invoke(t63625, NM(10), SITE(38983), t63626, uint32_t(1)); }); }))); }))) {
{
Value n3_32130 = lengthOf(({ const Value t63628 = L3_32107; ({ const Value t63629[] = {Value(function(w3811, "", 1, {r_32117}, 2))}; invoke(t63628, NM(4), SITE(38984), t63629, uint32_t(1)); }); }), SITE(38985));
if ((flat10_32121 && less(n3_32130, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t63630 = roofs_32109; ({ const Value t63631[] = {best2_32123, r_32117}; invoke(t63630, NM(162), SITE(38986), t63631, uint32_t(2)); }); });
(void)({ const Value t63632 = best2_32123; set(r_32117, NM(1683), t63632, SITE(38987)); t63632; });
}
}
return undefined;
}
// atCut 103700
Value f3843(Value a2_32284, Value b_32285, Value cut3_32271, Value c0_32272, Value c1_32273) { Globals& G = *now_; 
return ({ const Value t64160 = cut3_32271; !truthy(t64160) ? t64160 : Value((((!truthy(element(cut3_32271, 2.0)) && less(({ const Value t64156[] = {Value((num(element(a2_32284, 0.0)) - num(c0_32272)))}; call(G.abs10_3232, undefined, t64156, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t64157[] = {Value((num(element(b_32285, 0.0)) - num(c0_32272)))}; call(G.abs10_3232, undefined, t64157, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_32271, 3.0)) && less(({ const Value t64158[] = {Value((num(element(a2_32284, 0.0)) - num(c1_32273)))}; call(G.abs10_3232, undefined, t64158, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t64159[] = {Value((num(element(b_32285, 0.0)) - num(c1_32273)))}; call(G.abs10_3232, undefined, t64159, uint32_t(1)); }), Value(0.001), 0)))); });
}
// nor 103791
Value f3874(Value x_32458, double y_32459, double b_32460, Box* ex_32295, Box* eb_32296) { 
Value v_32461 = listed({Value(({ double t64329 = (num(element(ex_32295->v, 0.0)) * num(x_32458)); (t64329 + (num(element(eb_32296->v, 0.0)) * b_32460)); })), Value(y_32459), Value(({ double t64330 = (num(element(ex_32295->v, 1.0)) * num(x_32458)); (t64330 + (num(element(eb_32296->v, 1.0)) * b_32460)); }))}); double g_32462 = num(({ const Value t64333 = ({ const Value t64331 = global(NM(39), SITE(39679)); ({ Arr* t64332 = array(1); spread(t64332, v_32461); const Value t64332r = invoke(t64331, NM(1696), SITE(39680), t64332->a, uint32_t(t64332->n)); keep(t64332); t64332r; }); }); truthy(t64333) ? t64333 : Value(1.0); }));
return ({ const Value t64334 = v_32461; ({ const Value t64335[] = {Value(function(w3875, "", 1, {Value(g_32462)}, 2))}; invoke(t64334, NM(41), SITE(39681), t64335, uint32_t(1)); }); });
}
// function 103843
Value w3890(const Call& c) { (void)c;     Value q2_32521 = c[0]; 
return get(q2_32521, NM(304), SITE(39721));
}
// function 103874
Value w3900(const Call& c) { (void)c;   Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_32562 = c[0]; Value y_32563 = c[1]; Value b2_32564 = c[2]; 
return listed({Value((num(b2_32564) - num(B12_32300->v))), Value((num(y_32563) * 1.3))});
}
// land 104224
Value f3947(Value x_32853, Value b_32854, Value swim2_32799, Value i_32795, double lat2_32817, Value sc_32794, Value out9_32796, Value sg_32802, double cs2_32811, double sn_32812) { 
if (!equal(swim2_32799, ({ 0.0; undefined; }))) {
return swim2_32799;
}
Value s2_32855 = ({ Value t64864 = get(i_32795, NM(90), SITE(40139)); add(t64864, Value(f3945(x_32853, b_32854, sg_32802, cs2_32811, sn_32812))); }); double o_32856 = (lat2_32817 + f3946(x_32853, b_32854, sn_32812, sg_32802, cs2_32811)); Value Q_32857 = ({ const Value t64865 = sc_32794; ({ const Value t64866[] = {s2_32855, out9_32796}; invoke(t64865, NM(156), SITE(40140), t64866, uint32_t(2)); }); });
return (({ double t64869 = (o_32856 * num(sg_32802)); less(Value(t64869), add((less(sg_32802, Value(0.0), 0) ? get(Q_32857, NM(1647), SITE(40143)) : get(Q_32857, NM(1648), SITE(40144))), Value(1.0)), 0); }) ? get(Q_32857, NM(186), SITE(40141)) : ({ const Value t64867 = sc_32794; ({ const Value t64868[] = {Q_32857, sg_32802, Value(std::fabs(o_32856)), s2_32855}; invoke(t64867, NM(1148), SITE(40142), t64868, uint32_t(4)); }); }));
}
// at14 104242
Value f3948(Value x_32864, Value b_32865, Value X_32819, Value ex_32825, Value eb_32826, Value Z6_32820) { 
return listed({({ Value t64870 = add(X_32819, Value((num(element(ex_32825, 0.0)) * num(x_32864)))); add(t64870, Value((num(element(eb_32826, 0.0)) * num(b_32865)))); }), ({ Value t64871 = add(Z6_32820, Value((num(element(ex_32825, 1.0)) * num(x_32864)))); add(t64871, Value((num(element(eb_32826, 1.0)) * num(b_32865)))); })});
}
// slope2 104243
Value f3949(double dx_32866, double dz_32867, Value swim2_32799, Value i_32795, double lat2_32817, Value sc_32794, Value out9_32796, Value sg_32802, double cs2_32811, double sn_32812) { Globals& G = *now_; 
return ({ const Value t64872[] = {Value((({ Value t64873 = f3947(Value(dx_32866), Value(dz_32867), swim2_32799, i_32795, lat2_32817, sc_32794, out9_32796, sg_32802, cs2_32811, sn_32812); (num(t64873) - num(f3947(Value((-dx_32866)), Value((-dz_32867)), swim2_32799, i_32795, lat2_32817, sc_32794, out9_32796, sg_32802, cs2_32811, sn_32812))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t64872, uint32_t(3)); });
}
// foot7 105488
Value f4035(Value g_33365, Value S37_33331, Value low9_33361, double a2_33318, Value b_33319, Value sc_33313, Value s2_33357, Value S03_33317, Value cache2_33320, Value out9_33315) { Globals& G = *now_; 
if (truthy(({ const bool t66081 = less(element(g_33365, 1.0), Value(13.0), 0); t66081 ? Value(t66081) : get(S37_33331, NM(217), SITE(40884)); }))) {
return Value(0.0);
}
Value k_33366 = ({ double t66082 = (num(element(g_33365, 0.0)) * 100.0); add(Value(t66082), element(g_33365, 1.0)); });
Value v_33367 = ({ const Value t66083 = low9_33361; ({ const Value t66084[] = {k_33366}; invoke(t66083, NM(159), SITE(40885), t66084, uint32_t(1)); }); });
if (({ Value t66085 = v_33367; equal(t66085, ({ 0.0; undefined; })); })) {
{
Value X_33368 = ({ const Value t66086[] = {element(g_33365, 0.0), Value(a2_33318), Value((num(b_33319) - 0.01))}; call(G.clamp_25, undefined, t66086, uint32_t(3)); }); Value p_33369 = f4047(X_33368, cache2_33320, sc_33313, S03_33317, out9_33315);
(void)({ const Value t66087 = low9_33361; ({ const Value t66088[] = {k_33366, (v_33367 = Value(({ Value t66091 = ({ const Value t66089 = sc_33313; ({ const Value t66090[] = {p_33369, s2_33357, Value(std::fabs(num(f4034(element(g_33365, 1.0), s2_33357)))), add(S03_33317, X_33368)}; invoke(t66089, NM(1148), SITE(40886), t66090, uint32_t(4)); }); }); (num(t66091) - num(get(p_33369, NM(186), SITE(40887)))); })))}; invoke(t66087, NM(162), SITE(40888), t66088, uint32_t(2)); }); });
}
}
return v_33367;
}
// function 105814
Value w4080(const Call& c) { Globals& G = *now_; (void)c;   const double o0_33692 = num(c.fn->held_()[0]); const Value i_33699 = c.fn->held_()[1]; const Value A3_33686 = c.fn->held_()[2]; const Value m3_33688 = c.fn->held_()[3]; const Value e_33691 = c.fn->held_()[4];  const Value t66479 = listOf(c[0]); Value u_33702 = element(t66479, 0.0); Value v_33703 = element(t66479, 1.0); 
return ({ Value t66483 = ({ Value t66481 = ({ Value t66480 = get(G.TOWER3_3157, NM(90), SITE(41163)); add(t66480, get(G.TOWER3_3157, NM(81), SITE(41164))); }); add(t66481, Value((num(u_33702) * num(get(G.TOWER3_3157, NM(108), SITE(41165)))))); }); double t66484 = ((o0_33692 + 0.09) + (0.02 * num(i_33699))); f4077(t66483, t66484, ({ Value t66482 = get(G.TOWER3_3157, NM(33), SITE(41166)); add(t66482, Value((num(v_33703) * num(get(G.TOWER3_3157, NM(108), SITE(41167)))))); }), A3_33686, m3_33688, e_33691); });
}
// function 108506
Value w4206(const Call& c) { (void)c;   const Value q2_34419 = c.fn->held_()[0];  Value x_34445 = c[0]; 
return Value((Jround((num(x_34445) - num(element(get(q2_34419, NM(0), SITE(41836)), 0.0)))) * 4.0));
}
// soft9 108814
double f4261(Value t_34711) { Globals& G = *now_; 
return ({ (t_34711 = ({ const Value t68411[] = {t_34711}; call(G.clamp_25, undefined, t68411, uint32_t(1)); })); (({ double t68413 = ({ Value t68412 = t_34711; (num(t68412) * num(t_34711)); }); (t68413 * (3.0 - (2.0 * num(t_34711)))); })); });
}
// function 109438
Value w4390(const Call& c) { (void)c;   const Value r_35425 = c.fn->held_()[0];  Value q2_35432 = c[0]; 
return ({ Arr* t68946 = array(2); spread(t68946, q2_35432); t68946->push(add(r_35425, Value(1.0))); Value{t68946}; });
}
// pane8 136480
Value w4544(const Call& c) { Globals& G = *now_; (void)c;     Value x_36343 = c[0]; Value w_36344 = c[1]; const Value t71072 = c[2]; needObject(t71072); Value k_36345 = get(t71072, NM(117), SITE(43640)); Value cx_36346 = get(t71072, NM(1040), SITE(43641)); Value cy_36347 = get(t71072, NM(1039), SITE(43642)); Value dark4_36348 = get(t71072, NM(189), SITE(43643)); Value side7_36349 = get(t71072, NM(91), SITE(43644)); 
Value u_36350 = get(w_36344, NM(104), SITE(43645)); Value h4_36351 = get(w_36344, NM(1289), SITE(43646));
if ((less(h4_36351, Value(0.28), 0) || !equal(get(w_36344, NM(9), SITE(43647)), TX(2602)))) {
return undefined;
}
Value s2_36352 = get(w_36344, NM(86), SITE(43648)); Value g_36353 = ({ const Value t71073[] = {Value(((num(u_36350) - 0.02) / 0.16))}; call(G.ease10_4104, undefined, t71073, uint32_t(1)); }); Value stars2_36354 = ({ Arr* t71074 = array(3); t71074->push(listed({Value(({ double t71075 = (num(side7_36349) * 26.0); (t71075 + (num(element(s2_36352, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_36352, 1.0)) * 5.0))), Value(1.0)})); spread(t71074, (less(h4_36351, Value(0.5), 1) ? listed({listed({Value(({ double t71076 = ((-num(side7_36349)) * 20.0); (t71076 + (num(element(s2_36352, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_36352, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t71074, (less(h4_36351, Value(0.8), 1) ? listed({listed({Value((num(element(s2_36352, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t71074}; }); Value pale2_36355 = ({ const Value t71077[] = {Value(225.0), Value(120.0), dark4_36348}; call(G.mix14_4103, undefined, t71077, uint32_t(3)); });
if (less(g_36353, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t71078 = TX(72); set(x_36343, NM(139), t71078, SITE(43649)); t71078; });
(void)({ const Value t71079 = stars2_36354; ({ const Value t71080[] = {Value(function(w4546, "", 2, {h4_36351, g_36353, s2_36352, pale2_36355, x_36343, k_36345, cx_36346, cy_36347}, 2))}; invoke(t71079, NM(12), SITE(43650), t71080, uint32_t(1)); }); });
if ((less(h4_36351, Value(0.45), 1) && less(u_36350, Value(1.6), 0))) {
{
(void)({ const Value t71081 = glue({TX(75), pale2_36355, TX(25), add(pale2_36355, Value(8.0)), TX(25), add(pale2_36355, Value(12.0)), TX(2603)}); set(x_36343, NM(49), t71081, SITE(43651)); t71081; });
{ double i_36384 = 0.0;
for (; (i_36384 < 34.0); (i_36384 = (i_36384 + 1.0))) {
{
double t_36385 = ({ double t71084 = (num(u_36350) - 0.05); (t71084 - (0.05 * num(({ const Value t71083[] = {Value((i_36384 + 60.0))}; call(G.rand_4108, undefined, t71083, uint32_t(1)); })))); }); const Value t71086 = listOf(element(stars2_36354, ({ double t71085 = i_36384; Jmod(t71085, num(lengthOf(stars2_36354, SITE(43652)))); }))); Value a2_36386 = element(t71086, 0.0); Value b_36387 = element(t71086, 1.0);
if ((t_36385 < 0.0)) {
continue;
}
Value X_36388 = ({ Value t71089 = add(a2_36386, Value(((num(({ const Value t71087[] = {Value(i_36384)}; call(G.rand_4108, undefined, t71087, uint32_t(1)); })) - 0.5) * 26.0))); add(t71089, Value((((num(({ const Value t71088[] = {Value((i_36384 + 9.0))}; call(G.rand_4108, undefined, t71088, uint32_t(1)); })) - 0.5) * 90.0) * t_36385))); }); double Y_36389 = (num(({ Value t71092 = add(b_36387, Value(((num(({ const Value t71090[] = {Value((i_36384 + 5.0))}; call(G.rand_4108, undefined, t71090, uint32_t(1)); })) - 0.3) * 14.0))); add(t71092, Value(((20.0 + (60.0 * num(({ const Value t71091[] = {Value((i_36384 + 12.0))}; call(G.rand_4108, undefined, t71091, uint32_t(1)); })))) * t_36385))); })) - ((320.0 * t_36385) * t_36385)); double r_36390 = ((0.22 + (0.5 * num(({ const Value t71093[] = {Value((i_36384 + 20.0))}; call(G.rand_4108, undefined, t71093, uint32_t(1)); })))) * (1.0 + (1.6 * t_36385))); double q2_36391 = ({ double t71095 = i_36384; (t71095 + (t_36385 * (8.0 + (20.0 * num(({ const Value t71094[] = {Value((i_36384 + 30.0))}; call(G.rand_4108, undefined, t71094, uint32_t(1)); })))))); });
if ((Y_36389 < (-60.0))) {
continue;
}
const Value t71096 = listOf(f4545(X_36388, Value(Y_36389), cx_36346, k_36345, cy_36347)); Value c2_36392 = element(t71096, 0.0); Value d_36393 = element(t71096, 1.0);
(void)({ const Value t71097 = x_36343; invoke(t71097, NM(141), SITE(43653), nullptr, uint32_t(0)); });
{ double n3_36394 = 0.0;
for (; (n3_36394 < 3.0); (n3_36394 = (n3_36394 + 1.0))) {
(void)({ const Value t71099 = x_36343; const Value t71100 = element(t71099, (truthy(n3_36394) ? TX(89) : TX(90))); ({ const Value t71101[] = {add(c2_36392, Value(((std::cos((q2_36391 + (n3_36394 * 2.1))) * r_36390) * num(k_36345)))), add(d_36393, Value(({ double t71102 = ((std::sin((q2_36391 + (n3_36394 * 2.1))) * r_36390) * num(k_36345)); (t71102 * (truthy(n3_36394) ? 1.0 : 0.6)); })))}; call(t71100, t71099, t71101, uint32_t(2)); }); });
} }
(void)({ const Value t71103 = x_36343; invoke(t71103, NM(146), SITE(43654), nullptr, uint32_t(0)); });
(void)({ const Value t71104 = x_36343; invoke(t71104, NM(143), SITE(43655), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// longer 137871
Value w4581(const Call& c) { Globals& G = *now_; (void)c;     Value g_36540 = c[0]; Value name_36541 = c[1]; Value metres_36542 = c[2]; Value t71459 = c[3]; if (t71459.undef()) t71459 = Value(object()); const Value t71460 = t71459; needObject(t71460); Value t71461 = get(t71460, NM(92), SITE(43870)); if (t71461.undef()) t71461 = Value((-1.0)); Value i_36543 = t71461; Value t71462 = get(t71460, NM(468), SITE(43871)); if (t71462.undef()) t71462 = Value(false); Value wet6_36544 = t71462; 
Value G15_36545 = ({ const Value t71463 = element(G.GROUNDS_4162, name_36541); truthy(t71463) ? t71463 : get(G.GROUNDS_4162, NM(1151), SITE(43872)); });
if ((!truthy(g_36540) || ((!truthy(get(G15_36545, NM(1805), SITE(43873))) && equal(get(G15_36545, NM(623), SITE(43874)), Value(1.0))) && !truthy(wet6_36544)))) {
return Value(1.0);
}
Value m3_36546 = ({ const Value t71464 = G.kept14_4171; ({ const Value t71465[] = {g_36540}; invoke(t71464, NM(159), SITE(43875), t71465, uint32_t(1)); }); });
if (!truthy(m3_36546)) {
(void)({ const Value t71466 = G.kept14_4171; ({ const Value t71467[] = {g_36540, (m3_36546 = Value(object()))}; invoke(t71466, NM(162), SITE(43876), t71467, uint32_t(2)); }); });
}
Value id_36547 = add(add(name_36541, metres_36542), wet6_36544);
if (truthy(element(m3_36546, id_36547))) {
return element(m3_36546, id_36547);
}
Value s2_36548 = ({ const Value t71468[] = {g_36540, G15_36545, made(SHAPE(667), {i_36543, (truthy(wet6_36544) ? Value(function(w4582, "", 1, {}, 2)) : null)})}; call(G.slowed_6398, undefined, t71468, uint32_t(3)); }); Value z_36549 = ({ const Value t71470 = m3_36546; Value t71469 = get(t71470, NM(88), SITE(43877)); if (!truthy(t71469)) { t71469 = ({ const Value t71471[] = {g_36540, get(G.GROUNDS_4162, NM(1151), SITE(43879)), made(SHAPE(668), {Value(true)})}; call(G.slowed_6398, undefined, t71471, uint32_t(3)); }); set(t71470, NM(88), t71469, SITE(43878)); } t71469; }); Value t0_36550 = ({ const Value t71473 = ({ const Value t71472[] = {g_36540, Value(0.3)}; call(G.at10_4170, undefined, t71472, uint32_t(2)); }); !t71473.none() ? t71473 : Value(0.0); }); Value a2_36551 = ({ const Value t71474[] = {z_36549, metres_36542}; call(G.at10_4170, undefined, t71474, uint32_t(2)); }); Value b_36552 = ({ const Value t71475[] = {s2_36548, metres_36542}; call(G.at10_4170, undefined, t71475, uint32_t(2)); });
return Value(({ Value t71479 = m3_36546; ({ const double t71478 = (truthy(({ const Value t71477 = a2_36551; !truthy(t71477) ? t71477 : b_36552; })) ? Jmax(1.0, ({ double t71476 = (num(b_36552) - num(t0_36550)); (t71476 / (num(a2_36551) - num(t0_36550))); })) : 1.0); put(t71479, id_36547, Value(t71478)); t71478; }); }));
}
// voice 137968
Value f4590(Value car3_36593, Value opt_36594, Value launch_36595, Value pos_36596, Value finish2_36597) { Globals& G = *now_; 
double n3_36598 = ((num(lengthOf(pos_36596, SITE(43895))) - 1.0) * 2.0); Value rpm_36599 = Value(array()); Value gas_36600 = Value(array()); double K_36601 = (30.0 / M_PI); Value start3_36602 = ({ Value t71559 = get(car3_36593, NM(1810), SITE(43896)); add(t71559, Value((num(launch_36595) * ({ Value t71558 = get(car3_36593, NM(1811), SITE(43897)); (num(t71558) - num(get(car3_36593, NM(1810), SITE(43898)))); })))); });
double g_36603 = 0.0; double swap3_36604 = 0.0; double from3_36605 = 0.0;

{ double k_36608 = 0.0;
for (; (k_36608 <= n3_36598); (k_36608 = (k_36608 + 1.0))) {
{
double v_36609 = Jmax(0.0, f4591(k_36608, pos_36596)); Value gone2_36610 = ({ const Value t71561[] = {pos_36596, Value((k_36608 / 2.0))}; call(G.at11_4172, undefined, t71561, uint32_t(2)); }); bool past_36611 = less(gone2_36610, finish2_36597, 3);
double r_36612 = ((v_36609 * num(({ Value t71562 = get(car3_36593, NM(1812), SITE(43899)); element(t71562, g_36603); }))) * K_36601);
if ((((!past_36611 && ({ double t71563 = g_36603; (t71563 < (num(lengthOf(get(car3_36593, NM(1812), SITE(43900)), SITE(43901))) - 1.0)); })) && ({ double t71565 = r_36612; less(Value(t71565), ({ const Value t71564 = element(opt_36594, g_36603); truthy(t71564) ? t71564 : Value((num(get(car3_36593, NM(1811), SITE(43902))) * 0.97)); }), 1); })) && !truthy(swap3_36604))) {
{
(void)(from3_36605 = r_36612);
(g_36603 = (g_36603 + 1.0));
(void)(swap3_36604 = Jmax(2.0, Jround((num(add(get(car3_36593, NM(208), SITE(43903)), Value(0.1))) * 20.0))));
(void)(r_36612 = ((v_36609 * num(({ Value t71566 = get(car3_36593, NM(1812), SITE(43904)); element(t71566, g_36603); }))) * K_36601));
}
}
if (((past_36611 && (g_36603 > 0.0)) && ({ double t71567 = r_36612; (t71567 < (num(get(car3_36593, NM(1811), SITE(43905))) * 0.35)); }))) {
{
(g_36603 = (g_36603 - 1.0));
(void)(r_36612 = ((v_36609 * num(({ Value t71568 = get(car3_36593, NM(1812), SITE(43906)); element(t71568, g_36603); }))) * K_36601));
}
}
if (truthy(swap3_36604)) {
{
double left_36613 = ({ double t71569 = swap3_36604; (t71569 / Jmax(2.0, Jround((num(add(get(car3_36593, NM(208), SITE(43907)), Value(0.1))) * 20.0)))); });
(void)(r_36612 = ({ double t71571 = r_36612; (t71571 + ((({ double t71570 = from3_36605; (t71570 - r_36612); }) * left_36613) * 0.8)); }));
(swap3_36604 = (swap3_36604 - 1.0));
(void)({ const Value t71572 = gas_36600; ({ const Value t71573[] = {Value(0.05)}; invoke(t71572, NM(5), SITE(43908), t71573, uint32_t(1)); }); });
}
} else {
(void)({ const Value t71574 = gas_36600; ({ const Value t71575[] = {Value((past_36611 ? 0.0 : 1.0))}; invoke(t71574, NM(5), SITE(43909), t71575, uint32_t(1)); }); });
}
if (((g_36603 == 0.0) && !past_36611)) {
(void)(r_36612 = ({ double t71576 = r_36612; Jmax(t71576, (num(start3_36602) * Jmax(0.8, (1.0 - (k_36608 * 0.01))))); }));
}
(void)({ const Value t71577 = rpm_36599; ({ const Value t71578[] = {Value(({ Value t71579 = get(car3_36593, NM(1810), SITE(43910)); Jmax(num(t71579), r_36612); }))}; invoke(t71577, NM(5), SITE(43911), t71578, uint32_t(1)); }); });
}
} }
return made(SHAPE(669), {rpm_36599, gas_36600});
}
// speed 137971
double f4591(double k_36607, Value pos_36596) { Globals& G = *now_; 
return (({ double t71583 = ({ Value t71582 = ({ const Value t71580[] = {pos_36596, Value(((k_36607 / 2.0) + 1.2))}; call(G.at11_4172, undefined, t71580, uint32_t(2)); }); (num(t71582) - num(({ const Value t71581[] = {pos_36596, Value(((k_36607 / 2.0) - 1.2))}; call(G.at11_4172, undefined, t71581, uint32_t(2)); }))); }); (t71583 / (Jmin(((k_36607 / 2.0) + 1.2), (num(lengthOf(pos_36596, SITE(43912))) - 1.0)) - Jmax(((k_36607 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// worthOf 145998
Value f4683(Value e_37014, Box* round53_36767) { Globals& G = *now_; 
return ({ const Value t72358[] = {Value((({ double t72362 = ({ double t72361 = ({ double t72360 = G.SHARE4_4369; (t72360 * num(get(get(get(({ Value t72359 = G.KITS_164; element(t72359, get(e_37014, NM(117), SITE(44747))); }), NM(80), SITE(44748)), NM(1398), SITE(44749)), NM(457), SITE(44750)))); }); (t72361 * (truthy(get(e_37014, NM(1704), SITE(44751))) ? 0.6 : 1.0)); }); (t72362 * num(get(e_37014, NM(1866), SITE(44752)))); }) / 100.0))}; call(round53_36767->v, undefined, t72358, uint32_t(1)); });
}
// driveOffers 148362
Value f4858(Value s2_37582) { Globals& G = *now_; 
if ((less(get(s2_37582, NM(18), SITE(46187)), Value(30.0), 0) || !truthy(({ const Value t73994[] = {s2_37582, Value((0.22 + (num(get(s2_37582, NM(18), SITE(46188))) / 300.0)))}; call(G.hit_4408, undefined, t73994, uint32_t(2)); })))) {
return Value(array());
}
Value sat_37583 = ({ const Value t73995[] = {get(s2_37582, NM(1849), SITE(46189))}; call(G.SATURDAY_4447, undefined, t73995, uint32_t(1)); }); Value o_37584 = Value(array());
if (truthy(({ const Value t73996 = sat_37583; ({ const Value t73997[] = {TX(3057)}; invoke(t73996, NM(249), SITE(46190), t73997, uint32_t(1)); }); }))) {
(void)({ const Value t73998 = o_37584; ({ Arr* t73999 = array(3); spread(t73999, (less(get(s2_37582, NM(18), SITE(46191)), Value(45.0), 3) ? listed({made(SHAPE(763), {({ const Value t74000[] = {s2_37582, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4406, undefined, t74000, uint32_t(2)); }), TX(3058), TX(3059)})}) : Value(array()))); spread(t73999, (less(get(s2_37582, NM(18), SITE(46192)), Value(38.0), 3) ? listed({made(SHAPE(763), {Value(1.0), TX(2436), TX(3060)})}) : Value(array()))); t73999->push(made(SHAPE(763), {Value(7.0), TX(3061), TX(3062)})); const Value t73999r = invoke(t73998, NM(5), SITE(46193), t73999->a, uint32_t(t73999->n)); keep(t73999); t73999r; }); });
}
if (truthy(({ const Value t74003 = ({ const Value t74001 = sat_37583; ({ const Value t74002[] = {TX(519)}; invoke(t74001, NM(249), SITE(46194), t74002, uint32_t(1)); }); }); !truthy(t74003) ? t74003 : Value(less(get(s2_37582, NM(18), SITE(46195)), Value(40.0), 3)); }))) {
(void)({ const Value t74004 = o_37584; ({ const Value t74005[] = {made(SHAPE(763), {Value(1.0), TX(2436), TX(3063)}), made(SHAPE(763), {Value(13.0), TX(2438), TX(3063)})}; invoke(t74004, NM(5), SITE(46196), t74005, uint32_t(2)); }); });
}
Value d_37585 = ({ const Value t74006[] = {s2_37582, (truthy(lengthOf(o_37584, SITE(46197))) ? o_37584 : listed({null}))}; call(G.pick4_4406, undefined, t74006, uint32_t(2)); });
if ((!truthy(d_37585) || ({ Value t74009 = get(({ Value t74007 = get(s2_37582, NM(1900), SITE(46198)); element(t74007, get(d_37585, NM(1732), SITE(46199))); }), NM(906), SITE(46200)); less(t74009, ({ const Value t74008[] = {s2_37582}; call(G.stamp2_4502, undefined, t74008, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t74010 = object(3); copyInto(t74010, d_37585); t74010->put(NM(14), Value(0.4)); t74010->put(NM(1978), ({ const Value t74011[] = {Value(Jmin(2500.0, (num(get(({ Value t74012 = G.CARS4_4412; element(t74012, get(d_37585, NM(92), SITE(46201))); }), NM(1965), SITE(46202))) * 0.03)))}; call(G.round52_4402, undefined, t74011, uint32_t(1)); })); Value{t74010}; })});
}
// p 149702
Value f4922(Value s2_37805) { 
return ({ const Value t74830 = ({ Value t74828; t74828 = ({ const Value t74829 = get(s2_37805, NM(1898), SITE(47005)); if (t74829.none()) goto L74827; get(t74829, NM(2073), SITE(47006)); }); L74827: t74828; }); truthy(t74830) ? t74830 : Value(0.0); });
}
// settleIn 149742
Value f4925(Value s2_37815, Value res_37816) { Globals& G = *now_; 
Value e_37817 = get(s2_37815, NM(1985), SITE(47072));
(void)({ const Value t74865[] = {({ const Value t74866 = e_37817; !truthy(t74866) ? t74866 : Value(equal(get(e_37817, NM(1731), SITE(47073)), TX(502))); }), TX(3223)}; call(G.need2_4567, undefined, t74865, uint32_t(2)); });
(void)({ const Value t74867 = Value(array()); set(s2_37815, NM(1997), t74867, SITE(47074)); t74867; });
Value car3_37818 = ({ const Value t74868[] = {s2_37815}; call(G.carOf_4586, undefined, t74868, uint32_t(1)); }); Value start3_37819 = f4914(s2_37815, car3_37818); Value notes_37820 = Value(array()); Value me_37821 = made(SHAPE(743), {Value(({ const double t74869 = num(get(res_37816, NM(1450), SITE(47075))); truthy(t74869) ? t74869 : 0.0; })), (looseEqual(get(res_37816, NM(2002), SITE(47077)), null) ? null : Value(num(get(res_37816, NM(2002), SITE(47076))))), get(e_37817, NM(2004), SITE(47078))});
(void)({ const double t74870 = 0.0; set(e_37817, NM(1253), Value(t74870), SITE(47079)); t74870; });
(void)({ const Value t74871 = get(e_37817, NM(1862), SITE(47080)); ({ const Value t74872[] = {({ Obj* t74873 = object(3); copyInto(t74873, me_37821); t74873->put(NM(1808), ({ const Value t74874 = get(res_37816, NM(1808), SITE(47081)); !t74874.none() ? t74874 : null; })); t74873->put(NM(1001), get(e_37817, NM(1001), SITE(47082))); Value{t74873}; })}; invoke(t74871, NM(5), SITE(47083), t74872, uint32_t(1)); }); });
({ const Value t74875 = get(s2_37815, NM(1862), SITE(47084)); const Value t74877 = get(t74875, NM(1433), SITE(47085)); const double t74878 = (num(t74877) + 1.0); set(t74875, NM(1433), Value(t74878), SITE(47086)); t74878; });
({ const Value t74879 = car3_37818; const Value t74881 = get(t74879, NM(1433), SITE(47087)); const double t74882 = (num(t74881) + 1.0); set(t74879, NM(1433), Value(t74882), SITE(47088)); t74882; });
(void)({ const Value t74883[] = {car3_37818, Value(0.005)}; call(G.learn_4521, undefined, t74883, uint32_t(2)); });
if (truthy(get(car3_37818, NM(1882), SITE(47089)))) {
({ const Value t74884 = car3_37818; const Value t74886 = get(t74884, NM(1882), SITE(47090)); const double t74887 = (num(t74886) + 1.0); set(t74884, NM(1882), Value(t74887), SITE(47091)); t74887; });
}
bool race_37822 = equal(get(e_37817, NM(1001), SITE(47092)), TX(2928));
if (race_37822) {
(void)({ const bool t74888 = (!equal(get(e_37817, NM(1868), SITE(47093)), Value(false)) && equal(get(res_37816, NM(212), SITE(47094)), Value(2.0))); set(e_37817, NM(1868), Value(t74888), SITE(47095)); t74888; });
}
Value hurt_37823 = f4926(s2_37815, e_37817, car3_37818, res_37816, start3_37819, notes_37820);
if (!looseEqual(get(me_37821, NM(2002), SITE(47096)), null)) {
{
(void)({ const Value t74889 = get(car3_37818, NM(1862), SITE(47097)); ({ const Value t74890[] = {({ Obj* t74891 = object(7); t74891->put(NM(768), get(e_37817, NM(1321), SITE(47098))); t74891->put(NM(2002), ({ const Value t74892[] = {get(me_37821, NM(2002), SITE(47099))}; call(G.r3_4399, undefined, t74892, uint32_t(1)); })); t74891->put(NM(1450), ({ const Value t74893[] = {get(me_37821, NM(1450), SITE(47100))}; call(G.r3_4399, undefined, t74893, uint32_t(1)); })); t74891->put(NM(30), ({ const Value t74894[] = {s2_37815}; call(G.stamp2_4502, undefined, t74894, uint32_t(1)); })); t74891->put(NM(97), Value((truthy(get(hurt_37823, NM(886), SITE(47101))) ? 1.0 : 0.0))); t74891->put(NM(64), get(start3_37819, NM(179), SITE(47102))); copyInto(t74891, (truthy(({ const Value t74896[] = {e_37817}; call(G.groundOf_4492, undefined, t74896, uint32_t(1)); })) ? made(SHAPE(788), {({ const Value t74895[] = {e_37817}; call(G.groundOf_4492, undefined, t74895, uint32_t(1)); })}) : Value(object()))); Value{t74891}; })}; invoke(t74889, NM(5), SITE(47103), t74890, uint32_t(1)); }); });
if (less(lengthOf(get(car3_37818, NM(1862), SITE(47104)), SITE(47105)), Value(14.0), 1)) {
(void)({ const Value t74897 = get(car3_37818, NM(1862), SITE(47106)); invoke(t74897, NM(208), SITE(47107), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t74900 = (((!truthy(get(e_37817, NM(2052), SITE(47108))) && equal(get(e_37817, NM(1321), SITE(47109)), Value(2.0))) && !truthy(get(e_37817, NM(892), SITE(47110)))) && !truthy(({ const Value t74898[] = {e_37817}; call(G.groundOf_4492, undefined, t74898, uint32_t(1)); }))); !t74900 ? Value(t74900) : ({ const Value t74899[] = {e_37817}; call(G.atHome_4495, undefined, t74899, uint32_t(1)); }); }))) {
(void)({ Value t74905 = get(s2_37815, NM(303), SITE(47114)); Value t74906 = get(car3_37818, NM(92), SITE(47115)); ({ const double t74904 = ({ Value t74903 = ({ const Value t74902 = ({ Value t74901 = get(s2_37815, NM(303), SITE(47111)); element(t74901, get(car3_37818, NM(92), SITE(47112))); }); !t74902.none() ? t74902 : Value(99.0); }); Jmin(num(t74903), num(get(me_37821, NM(2002), SITE(47113)))); }); put(t74905, t74906, Value(t74904)); t74904; }); });
}
if (equal(get(e_37817, NM(1321), SITE(47116)), Value(2.0))) {
{
Value at14_37827 = (truthy(({ const Value t74909[] = {e_37817}; call(G.atHome_4495, undefined, t74909, uint32_t(1)); })) ? get(get(s2_37815, NM(1862), SITE(47117)), NM(1957), SITE(47118)) : (!truthy(get(e_37817, NM(342), SITE(47122))) ? ({ const Value t74908 = get(s2_37815, NM(1862), SITE(47121)); Value t74907 = get(t74908, NM(312), SITE(47119)); if (!truthy(t74907)) { t74907 = Value(object()); set(t74908, NM(312), t74907, SITE(47120)); } t74907; }) : null)); Value b_37828 = ({ Value t74911; t74911 = ({ const Value t74912 = at14_37827; if (t74912.none()) goto L74910; element(t74912, get(car3_37818, NM(92), SITE(47123))); }); L74910: t74911; });
if (truthy(({ const Value t74913 = at14_37827; !truthy(t74913) ? t74913 : Value((!truthy(b_37828) || less(get(me_37821, NM(2002), SITE(47124)), b_37828, 0))); }))) {
(void)({ Value t74916 = get(car3_37818, NM(92), SITE(47126)); ({ const Value t74915 = ({ const Value t74914[] = {get(me_37821, NM(2002), SITE(47125))}; call(G.r3_4399, undefined, t74914, uint32_t(1)); }); put(at14_37827, t74916, t74915); t74915; }); });
}
(void)f4863(s2_37815, TX(3069), made(SHAPE(789), {get(car3_37818, NM(92), SITE(47127)), get(me_37821, NM(2002), SITE(47128))}));
}
}
}
}
if (truthy(({ const bool t74917 = less(get(e_37817, NM(1321), SITE(47129)), Value(0.0), 1); t74917 ? Value(t74917) : get(e_37817, NM(1306), SITE(47130)); }))) {
{
for (Walk t74918(get(car3_37818, NM(1861), SITE(47131))); t74918.next();) { Value x_37829 = t74918.now();
if (truthy(({ const Value t74928 = ({ const Value t74926 = ({ const bool t74924 = !truthy(get(x_37829, NM(1844), SITE(47132))); !t74924 ? Value(t74924) : ({ const bool t74923 = less(({ const Value t74919 = get(x_37829, NM(201), SITE(47133)); !t74919.none() ? t74919 : Value(1.0); }), Value(0.6), 3); t74923 ? Value(t74923) : ({ const bool t74922 = less(({ const Value t74920 = get(car3_37818, NM(1923), SITE(47134)); truthy(t74920) ? t74920 : Value(0.0); }), Value(20.0), 3); !t74922 ? Value(t74922) : ({ const Value t74921[] = {car3_37818, x_37829}; call(G.plain10_4530, undefined, t74921, uint32_t(2)); }); }); }); }); !truthy(t74926) ? t74926 : Value(equal(get(({ Value t74925 = G.FAULTS_4428; element(t74925, get(x_37829, NM(166), SITE(47135))); }), NM(1686), SITE(47136)), TX(2186))); }); !truthy(t74928) ? t74928 : ({ const Value t74927[] = {s2_37815, Value(0.5)}; call(G.hit_4408, undefined, t74927, uint32_t(2)); }); }))) {
{
(void)({ const bool t74929 = true; set(x_37829, NM(1844), Value(t74929), SITE(47137)); t74929; });
(void)({ const Value t74930 = notes_37820; ({ const Value t74931[] = {get(({ Value t74932 = G.FAULTS_4428; element(t74932, get(x_37829, NM(166), SITE(47138))); }), NM(110), SITE(47139))}; invoke(t74930, NM(5), SITE(47140), t74931, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(e_37817, NM(892), SITE(47141)))) {
(void)f4812(s2_37815, car3_37818, 1.0);
}
if (equal(get(e_37817, NM(9), SITE(47142)), TX(3118))) {
(void)({ Value t74935 = get(s2_37815, NM(1875), SITE(47143)); ({ const Value t74934 = ({ const Value t74933[] = {s2_37815}; call(G.stamp2_4502, undefined, t74933, uint32_t(1)); }); set(t74935, NM(1107), t74934, SITE(47144)); t74934; }); });
}
Value dead2_37824 = get(hurt_37823, NM(2077), SITE(47145));
(void)({ const Value t74936 = notes_37820; set(e_37817, NM(2031), t74936, SITE(47146)); t74936; });
if (equal(get(e_37817, NM(1001), SITE(47147)), TX(3224))) {
{
({ const Value t74937 = e_37817; const Value t74939 = get(t74937, NM(2040), SITE(47148)); const double t74940 = (num(t74939) - 1.0); set(t74937, NM(2040), Value(t74940), SITE(47149)); t74940; });
(void)({ const Value t74941 = TX(3202); set(e_37817, NM(1731), t74941, SITE(47150)); t74941; });
(void)({ const Value t74945 = (looseEqual(get(me_37821, NM(2002), SITE(47156)), null) ? TX(3225) : glue({({ const Value t74942[] = {get(me_37821, NM(2002), SITE(47151)), Value(3.0)}; call(G.sec5_4403, undefined, t74942, uint32_t(2)); }), (truthy(get(res_37816, NM(1808), SITE(47152))) ? TX(26) : TX(26)), TX(3226), (less(get(me_37821, NM(1450), SITE(47155)), Value(0.0), 0) ? add(TX(3227), ({ const Value t74943[] = {Value((-num(get(me_37821, NM(1450), SITE(47153))))), Value(3.0)}; call(G.sec5_4403, undefined, t74943, uint32_t(2)); })) : ({ const Value t74944[] = {get(me_37821, NM(1450), SITE(47154)), Value(3.0)}; call(G.sec5_4403, undefined, t74944, uint32_t(2)); })), TX(2700)})); set(e_37817, NM(2078), t74945, SITE(47157)); t74945; });
if (truthy(({ const Value t74946 = get(e_37817, NM(2003), SITE(47158)); !truthy(t74946) ? t74946 : Value(!looseEqual(get(me_37821, NM(2002), SITE(47159)), null)); }))) {
(void)({ const Value t74950 = ({ const Value t74947[] = {e_37817, ({ const Value t74948[] = {car3_37818, get(e_37817, NM(1321), SITE(47160)), ({ const Value t74949[] = {e_37817}; call(G.groundOf_4492, undefined, t74949, uint32_t(1)); })}; call(G.expected_4499, undefined, t74948, uint32_t(3)); })}; call(G.clampDial_4602, undefined, t74947, uint32_t(2)); }); set(e_37817, NM(2004), t74950, SITE(47161)); t74950; });
}
if (truthy(dead2_37824)) {
{
(void)({ const Value t74951 = get(e_37817, NM(1989), SITE(47162)); ({ const Value t74952[] = {dead2_37824}; invoke(t74951, NM(5), SITE(47163), t74952, uint32_t(1)); }); });
(void)({ const Value t74953 = TX(3228); set(e_37817, NM(1731), t74953, SITE(47164)); t74953; });
(void)({ const bool t74954 = false; set(e_37817, NM(2079), Value(t74954), SITE(47165)); t74954; });
(void)({ const bool t74955 = true; set(e_37817, NM(1880), Value(t74955), SITE(47166)); t74955; });
}
} else {
if ((equal(get(e_37817, NM(9), SITE(47167)), TX(3118)) && less(get(e_37817, NM(2040), SITE(47168)), Value(0.0), 2))) {
(void)f4935(s2_37815);
}
}
return undefined;
}
}
if (equal(get(e_37817, NM(9), SITE(47169)), TX(3116))) {
{
(void)f4934(s2_37815, e_37817, car3_37818, me_37821, dead2_37824);
return undefined;
}
}
Value o_37825 = ({ const Value t74956[] = {me_37821, get(e_37817, NM(1933), SITE(47170)), made(SHAPE(790), {get(e_37817, NM(2003), SITE(47171)), get(e_37817, NM(908), SITE(47172)), get(e_37817, NM(59), SITE(47173))})}; call(G.decide_6427, undefined, t74956, uint32_t(3)); });
if (truthy(({ const Value t74958 = ({ const Value t74957 = get(e_37817, NM(735), SITE(47174)); !truthy(t74957) ? t74957 : Value(equal(get(e_37817, NM(2049), SITE(47175)), TX(3208))); }); !truthy(t74958) ? t74958 : get(o_37825, NM(239), SITE(47176)); }))) {
{
(void)({ const bool t74959 = true; set(e_37817, NM(2080), Value(t74959), SITE(47177)); t74959; });
}
}
({ const Value t74960 = get(s2_37815, NM(1862), SITE(47178)); const Value t74962 = get(t74960, NM(944), SITE(47179)); const double t74963 = (num(t74962) + 1.0); set(t74960, NM(944), Value(t74963), SITE(47180)); t74963; });
if (less(get(me_37821, NM(1450), SITE(47181)), Value(0.0), 0)) {
({ const Value t74964 = get(s2_37815, NM(1862), SITE(47182)); const Value t74966 = get(t74964, NM(1990), SITE(47183)); const double t74967 = (num(t74966) + 1.0); set(t74964, NM(1990), Value(t74967), SITE(47184)); t74967; });
}
if ((!truthy(get(o_37825, NM(239), SITE(47185))) && (equal(get(o_37825, NM(2005), SITE(47186)), TX(2942)) || equal(get(o_37825, NM(2005), SITE(47187)), TX(2941))))) {
({ const Value t74968 = get(s2_37815, NM(1862), SITE(47188)); const Value t74970 = get(t74968, NM(1991), SITE(47189)); const double t74971 = (num(t74970) + 1.0); set(t74968, NM(1991), Value(t74971), SITE(47190)); t74971; });
}
(void)f4863(s2_37815, ((less(get(me_37821, NM(1450), SITE(47191)), Value(0.0), 0) || (!truthy(get(o_37825, NM(239), SITE(47192))) && equal(get(o_37825, NM(2005), SITE(47193)), TX(2942)))) ? TX(3070) : TX(3065)), undefined);
if (equal(get(e_37817, NM(9), SITE(47194)), TX(519))) {
{
(void)({ Value t74973 = get(s2_37815, NM(1875), SITE(47196)); ({ const Value t74972 = get(e_37817, NM(2008), SITE(47195)); set(t74973, NM(2070), t74972, SITE(47197)); t74972; }); });
(void)({ Value t74981 = get(s2_37815, NM(1875), SITE(47204)); ({ const double t74980 = ({ Value t74979 = ({ const Value t74974 = get(get(s2_37815, NM(1875), SITE(47198)), NM(2071), SITE(47199)); !t74974.none() ? t74974 : Value(0.0); }); Jmax(num(t74979), num(({ const Value t74977 = ({ const Value t74975 = global(NM(2), SITE(47200)); ({ const Value t74976[] = {G.CLASSES_4438}; invoke(t74975, NM(421), SITE(47201), t74976, uint32_t(1)); }); }); ({ const Value t74978[] = {get(e_37817, NM(2008), SITE(47202))}; invoke(t74977, NM(334), SITE(47203), t74978, uint32_t(1)); }); }))); }); set(t74981, NM(2071), Value(t74980), SITE(47205)); t74980; }); });
}
}
if (truthy(({ const Value t74982[] = {get(e_37817, NM(2049), SITE(47206))}; call(G.isRival_4506, undefined, t74982, uint32_t(1)); }))) {
(void)({ Value t74983 = get(e_37817, NM(2049), SITE(47207)); f4931(s2_37815, t74983, get(o_37825, NM(239), SITE(47208)), car3_37818, e_37817); });
}
(void)({ const Value t74984 = o_37825; set(e_37817, NM(1183), t74984, SITE(47209)); t74984; });
(void)({ const Value t74985 = get(e_37817, NM(40), SITE(47210)); set(e_37817, NM(2081), t74985, SITE(47211)); t74985; });
(void)({ const Value t74986 = f4932(s2_37815, e_37817, me_37821, o_37825); set(e_37817, NM(2078), t74986, SITE(47212)); t74986; });
(void)({ const Value t74992 = (truthy(({ const Value t74991 = ({ const Value t74990[] = {get(e_37817, NM(2049), SITE(47218))}; call(G.isRival_4506, undefined, t74990, uint32_t(1)); }); !truthy(t74991) ? t74991 : Value(!truthy(get(e_37817, NM(2057), SITE(47219)))); })) ? ({ const Value t74987 = G.TALE_4633; ({ const Value t74988[] = {s2_37815, get(e_37817, NM(2049), SITE(47213)), (truthy(get(o_37825, NM(239), SITE(47214))) ? TX(2085) : TX(3229)), ({ Value t74989 = get(s2_37815, NM(1900), SITE(47215)); element(t74989, get(e_37817, NM(2049), SITE(47216))); })}; invoke(t74987, NM(193), SITE(47217), t74988, uint32_t(4)); }); }) : TX(26)); set(e_37817, NM(2063), t74992, SITE(47220)); t74992; });
if (truthy(get(o_37825, NM(239), SITE(47221)))) {
{
({ const Value t74993 = get(s2_37815, NM(1862), SITE(47222)); const Value t74995 = get(t74993, NM(1958), SITE(47223)); const double t74996 = (num(t74995) + 1.0); set(t74993, NM(1958), Value(t74996), SITE(47224)); t74996; });
({ const Value t74997 = e_37817; const Value t74999 = get(t74997, NM(1958), SITE(47225)); const double t75000 = (num(t74999) + 1.0); set(t74997, NM(1958), Value(t75000), SITE(47226)); t75000; });
(void)({ const Value t75001 = get(e_37817, NM(801), SITE(47227)); ({ const Value t75002[] = {get(e_37817, NM(2049), SITE(47228))}; invoke(t75001, NM(5), SITE(47229), t75002, uint32_t(1)); }); });
(void)f4863(s2_37815, TX(3067), undefined);
if (truthy(({ const Value t75003[] = {get(e_37817, NM(2049), SITE(47230))}; call(G.isRival_4506, undefined, t75003, uint32_t(1)); }))) {
(void)f4863(s2_37815, TX(3068), made(SHAPE(791), {get(e_37817, NM(2049), SITE(47231))}));
}
(void)({ const Value t75004[] = {s2_37815, Value((less(get(s2_37815, NM(18), SITE(47232)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4472, undefined, t75004, uint32_t(2)); });
if (equal(get(e_37817, NM(9), SITE(47233)), TX(519))) {
(void)({ const Value t75005[] = {s2_37815, e_37817, TX(2781), Value(10.0)}; call(G.gain_4599, undefined, t75005, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t75006 = get(o_37825, NM(2005), SITE(47234)); set(e_37817, NM(1686), t75006, SITE(47235)); t75006; });
if (equal(get(e_37817, NM(9), SITE(47236)), TX(519))) {
(void)({ const Value t75007[] = {s2_37815, e_37817, get(e_37817, NM(2049), SITE(47237)), Value(10.0)}; call(G.gain_4599, undefined, t75007, uint32_t(4)); });
}
}
}
if (truthy(dead2_37824)) {
{
(void)({ const Value t75008 = get(e_37817, NM(1989), SITE(47238)); ({ const Value t75009[] = {dead2_37824}; invoke(t75008, NM(5), SITE(47239), t75009, uint32_t(1)); }); });
(void)({ const bool t75010 = true; set(e_37817, NM(1880), Value(t75010), SITE(47240)); t75010; });
}
}
bool last3_37826 = ({ Value t75011 = get(e_37817, NM(40), SITE(47241)); less(t75011, get(e_37817, NM(944), SITE(47242)), 3); });
if (truthy(({ const Value t75013 = ({ const Value t75012 = get(o_37825, NM(239), SITE(47243)); !truthy(t75012) ? t75012 : Value(!last3_37826); }); !truthy(t75013) ? t75013 : Value(!truthy(dead2_37824)); }))) {
{
(void)({ const Value t75014 = TX(3219); set(e_37817, NM(1731), t75014, SITE(47244)); t75014; });
return undefined;
}
}
if (truthy(({ const Value t75015 = get(o_37825, NM(239), SITE(47245)); !truthy(t75015) ? t75015 : Value(last3_37826); }))) {
{
(void)({ const bool t75016 = true; set(e_37817, NM(2072), Value(t75016), SITE(47246)); t75016; });
(void)({ const Value t75017 = TX(3230); set(e_37817, NM(1731), t75017, SITE(47247)); t75017; });
}
} else {
if (truthy(get(o_37825, NM(239), SITE(47248)))) {
{
(void)({ const Value t75018 = TX(3230); set(e_37817, NM(1731), t75018, SITE(47249)); t75018; });
(void)({ const Value t75019 = get(e_37817, NM(1989), SITE(47250)); ({ const Value t75020[] = {TX(3231)}; invoke(t75019, NM(5), SITE(47251), t75020, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t75021 = TX(3228); set(e_37817, NM(1731), t75021, SITE(47252)); t75021; });
(void)({ const bool t75023 = ((((!!truthy(get(e_37817, NM(2041), SITE(47253))) && equal(get(e_37817, NM(40), SITE(47254)), Value(1.0))) && !truthy(get(e_37817, NM(2069), SITE(47255)))) && !truthy(dead2_37824)) && ({ Value t75022 = get(s2_37815, NM(866), SITE(47256)); less(t75022, get(e_37817, NM(2041), SITE(47257)), 3); })); set(e_37817, NM(2079), Value(t75023), SITE(47258)); t75023; });
if (last3_37826) {
(void)({ const bool t75024 = true; set(e_37817, NM(2082), Value(t75024), SITE(47259)); t75024; });
}
}
}
}
if ((equal(get(e_37817, NM(1731), SITE(47260)), TX(3230)) || !truthy(get(e_37817, NM(2079), SITE(47261))))) {
(void)({ const bool t75025 = false; set(e_37817, NM(2079), Value(t75025), SITE(47262)); t75025; });
}
return undefined;
}
// crash 149899
Value f4928(Value s2_37852, Value e_37853, Value car3_37854, double kmh_37855, Value notes_37856, Value out9_37857) { Globals& G = *now_; 
Value c2_37858 = ({ Value t75104 = G.CARS4_4412; element(t75104, get(car3_37854, NM(92), SITE(47348))); }); Value part_37859 = ({ const Value t75105[] = {Value(Jpow((kmh_37855 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp29_4397, undefined, t75105, uint32_t(3)); }); double v0_37860 = (truthy(c2_37858) ? f4795(car3_37854) : 0.0); Value body0_37861 = get(car3_37854, NM(32), SITE(47349)); Value cost_37862 = (truthy(c2_37858) ? ({ const Value t75106[] = {({ Value t75108 = ({ const Value t75107[] = {get(car3_37854, NM(92), SITE(47350)), Value((90.0 * num(part_37859)))}; call(G.bodyBill_4485, undefined, t75107, uint32_t(2)); }); add(t75108, Value(((num(part_37859) * num(get(c2_37858, NM(1965), SITE(47351)))) * 0.15))); })}; call(G.round52_4402, undefined, t75106, uint32_t(1)); }) : Value(0.0)); bool tot_37863 = (truthy(c2_37858) ? less(cost_37862, Value((v0_37860 * 0.75)), 1) : less(part_37859, Value(0.5), 1));
(void)({ const Value t75109[] = {s2_37852, Value((tot_37863 ? (-3.0) : (-1.0)))}; call(G.known2_4472, undefined, t75109, uint32_t(2)); });
(void)f4863(s2_37852, TX(1795), undefined);
(void)({ const bool t75110 = true; set(out9_37857, NM(1423), Value(t75110), SITE(47352)); t75110; });
(void)({ const double t75112 = Jmax((tot_37863 ? 5.0 : 30.0), ({ Value t75111 = get(car3_37854, NM(32), SITE(47353)); (num(t75111) - (90.0 * num(part_37859))); })); set(car3_37854, NM(32), Value(t75112), SITE(47354)); t75112; });
if ((less(part_37859, Value(0.25), 1) || tot_37863)) {
(void)({ const Value t75114 = out9_37857; Value t75113 = get(t75114, NM(2077), SITE(47355)); if (!truthy(t75113)) { t75113 = (tot_37863 ? TX(3245) : TX(3246)); set(t75114, NM(2077), t75113, SITE(47356)); } t75113; });
}
(void)({ const Value t75115 = get(e_37853, NM(1989), SITE(47357)); ({ const Value t75116[] = {(tot_37863 ? TX(3247) : TX(3248))}; invoke(t75115, NM(5), SITE(47358), t75116, uint32_t(1)); }); });
if (truthy(({ const Value t75117 = get(e_37853, NM(892), SITE(47359)); !truthy(t75117) ? t75117 : Value(!truthy(get(e_37853, NM(14), SITE(47360)))); }))) {
{
(void)({ const Value t75118 = notes_37856; ({ const Value t75119[] = {TX(3249)}; invoke(t75118, NM(5), SITE(47361), t75119, uint32_t(1)); }); });
(void)({ const Value t75120[] = {s2_37852, Value((-12.0))}; call(G.known2_4472, undefined, t75120, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_37854, NM(1901), SITE(47362)))) {
{
Value bill_37864 = ({ const Value t75121[] = {Value(Jmin(num(get(car3_37854, NM(1978), SITE(47363))), num(cost_37862)))}; call(G.round52_4402, undefined, t75121, uint32_t(1)); });
(void)f4791(s2_37852, Value((-num(bill_37864))), TX(3013));
(void)({ const Value t75122 = notes_37856; ({ const Value t75123[] = {glue({({ const Value t75124[] = {bill_37864}; call(G.money_4401, undefined, t75124, uint32_t(1)); }), TX(3250)})}; invoke(t75122, NM(5), SITE(47364), t75123, uint32_t(1)); }); });
(void)({ const Value t75125[] = {s2_37852, glue({TX(3251), (truthy(get(e_37853, NM(14), SITE(47367))) ? glue({get(({ Value t75126 = G.RIVALS_4455; element(t75126, get(e_37853, NM(938), SITE(47365))); }), NM(97), SITE(47366)), TX(3252)}) : TX(3253)), TX(190), ({ const Value t75127[] = {get(car3_37854, NM(92), SITE(47368))}; call(G.carName_4418, undefined, t75127, uint32_t(1)); }), TX(3254), Value(Jround(kmh_37855)), TX(3255), ({ const Value t75128[] = {bill_37864}; call(G.money_4401, undefined, t75128, uint32_t(1)); }), TX(2700)}), TX(2653)}; call(G.note_4468, undefined, t75125, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t75129 = get(e_37853, NM(828), SITE(47369)); !truthy(t75129) ? t75129 : Value(!truthy(get(e_37853, NM(2084), SITE(47370)))); }))) {
{
({ const Value t75130 = s2_37852; const Value t75132 = get(t75130, NM(1979), SITE(47371)); const double t75133 = (num(t75132) + 1.0); set(t75130, NM(1979), Value(t75133), SITE(47372)); t75133; });
(void)({ const double t75134 = 0.0; set(s2_37852, NM(1773), Value(t75134), SITE(47373)); t75134; });
(void)({ const double t75135 = Jmin(5.0, num(add(get(s2_37852, NM(1978), SITE(47374)), Value(1.0)))); set(s2_37852, NM(1978), Value(t75135), SITE(47375)); t75135; });
if (less(get(s2_37852, NM(1979), SITE(47376)), Value(3.0), 3)) {
{
(void)({ const Value t75137 = add(({ const Value t75136[] = {s2_37852}; call(G.stamp2_4502, undefined, t75136, uint32_t(1)); }), Value(12.0)); set(s2_37852, NM(1980), t75137, SITE(47377)); t75137; });
}
}
if (tot_37863) {
{
double v_37865 = (truthy(get(car3_37854, NM(2037), SITE(47380))) ? 0.0 : Jmax(0.0, ({ Value t75138 = get(e_37853, NM(2053), SITE(47378)); (num(t75138) - num(get(e_37853, NM(74), SITE(47379)))); })));
(void)f4791(s2_37852, Value(v_37865), TX(3204));
(void)({ const Value t75141 = ({ const Value t75139 = get(s2_37852, NM(1376), SITE(47381)); ({ const Value t75140[] = {Value(function(w4929, "", 1, {car3_37854}, 2))}; invoke(t75139, NM(4), SITE(47382), t75140, uint32_t(1)); }); }); set(s2_37852, NM(1376), t75141, SITE(47383)); t75141; });
(void)({ const bool t75143 = ({ const bool t75142 = true; set(e_37853, NM(1423), Value(t75142), SITE(47384)); t75142; }); set(e_37853, NM(910), Value(t75143), SITE(47385)); t75143; });
(void)({ const Value t75144 = notes_37856; ({ const Value t75145[] = {(truthy(get(car3_37854, NM(2037), SITE(47387))) ? add(TX(3256), (equal(get(car3_37854, NM(2037), SITE(47386)), TX(2438)) ? TX(3257) : TX(3258))) : glue({TX(3256), ({ const Value t75146[] = {Value(v_37865)}; call(G.money_4401, undefined, t75146, uint32_t(1)); }), TX(3259)}))}; invoke(t75144, NM(5), SITE(47388), t75145, uint32_t(1)); }); });
(void)({ const Value t75147[] = {s2_37852, glue({TX(3260), ({ const Value t75148[] = {get(car3_37854, NM(92), SITE(47389)), ({ const Value t75149[] = {e_37853, car3_37854}; call(G.foreign_4424, undefined, t75149, uint32_t(2)); })}; call(G.the_4422, undefined, t75148, uint32_t(2)); }), TX(3254), Value(Jround(kmh_37855)), TX(3261), ({ const Value t75150[] = {Value(v_37865)}; call(G.money_4401, undefined, t75150, uint32_t(1)); }), TX(3262)}), TX(2653)}; call(G.note_4468, undefined, t75147, uint32_t(3)); });
}
} else {
{
double v_37867 = Jmax(0.0, (num(cost_37862) - num(get(e_37853, NM(74), SITE(47390)))));
(void)f4791(s2_37852, Value((-Jmin(num(cost_37862), num(get(e_37853, NM(74), SITE(47391)))))), TX(3013));
(void)({ const Value t75151 = body0_37861; set(car3_37854, NM(32), t75151, SITE(47392)); t75151; });
(void)({ const Value t75153 = add(({ const Value t75152[] = {s2_37852}; call(G.stamp2_4502, undefined, t75152, uint32_t(1)); }), Value(1.0)); set(car3_37854, NM(906), t75153, SITE(47393)); t75153; });
(void)({ const Value t75156 = glue({({ const Value t75154[] = {get(car3_37854, NM(92), SITE(47394)), ({ const Value t75155[] = {e_37853, car3_37854}; call(G.foreign_4424, undefined, t75155, uint32_t(2)); })}; call(G.The_4423, undefined, t75154, uint32_t(2)); }), TX(3263)}); set(car3_37854, NM(1826), t75156, SITE(47395)); t75156; });
(void)({ const Value t75157 = notes_37856; ({ const Value t75158[] = {glue({TX(3264), ({ const Value t75159[] = {Value(v_37867)}; call(G.money_4401, undefined, t75159, uint32_t(1)); }), TX(3265), ({ const Value t75160[] = {Value(Jmin(num(cost_37862), num(get(e_37853, NM(74), SITE(47396)))))}; call(G.money_4401, undefined, t75160, uint32_t(1)); }), TX(2700)})}; invoke(t75157, NM(5), SITE(47397), t75158, uint32_t(1)); }); });
(void)({ const Value t75161[] = {s2_37852, glue({TX(3266), Value(Jround(kmh_37855)), TX(3267), ({ const Value t75162[] = {Value(v_37867)}; call(G.money_4401, undefined, t75162, uint32_t(1)); }), TX(3268)}), TX(2653)}; call(G.note_4468, undefined, t75161, uint32_t(3)); });
}
}
}
} else {
{
(void)({ const Value t75163 = notes_37856; ({ const Value t75164[] = {(truthy(get(e_37853, NM(828), SITE(47398))) ? TX(3269) : TX(3270))}; invoke(t75163, NM(5), SITE(47399), t75164, uint32_t(1)); }); });
(void)({ const Value t75165[] = {s2_37852, (tot_37863 ? glue({TX(3260), ({ const Value t75166[] = {get(car3_37854, NM(92), SITE(47400)), ({ const Value t75167[] = {e_37853, car3_37854}; call(G.foreign_4424, undefined, t75167, uint32_t(2)); })}; call(G.the_4422, undefined, t75166, uint32_t(2)); }), TX(3254), Value(Jround(kmh_37855)), TX(3271), (truthy(get(e_37853, NM(828), SITE(47401))) ? TX(3272) : TX(3273))}) : glue({TX(3266), Value(Jround(kmh_37855)), TX(3274), ({ const Value t75168[] = {get(car3_37854, NM(92), SITE(47402)), ({ const Value t75169[] = {e_37853, car3_37854}; call(G.foreign_4424, undefined, t75169, uint32_t(2)); })}; call(G.the_4422, undefined, t75168, uint32_t(2)); }), TX(2661), (truthy(get(e_37853, NM(828), SITE(47403))) ? TX(3275) : TX(3276))})), TX(2653)}; call(G.note_4468, undefined, t75165, uint32_t(3)); });
if (tot_37863) {
{
Value v_37868 = (truthy(get(car3_37854, NM(2037), SITE(47406))) ? Value(0.0) : ({ const Value t75170[] = {Value((num(get(({ Value t75171 = G.CARS4_4412; element(t75171, get(car3_37854, NM(92), SITE(47404))); }), NM(1961), SITE(47405))) * 0.12))}; call(G.round52_4402, undefined, t75170, uint32_t(1)); }));
(void)f4791(s2_37852, v_37868, TX(3277));
(void)({ const Value t75174 = ({ const Value t75172 = get(s2_37852, NM(1376), SITE(47407)); ({ const Value t75173[] = {Value(function(w4930, "", 1, {car3_37854}, 2))}; invoke(t75172, NM(4), SITE(47408), t75173, uint32_t(1)); }); }); set(s2_37852, NM(1376), t75174, SITE(47409)); t75174; });
(void)({ const bool t75176 = ({ const bool t75175 = true; set(e_37853, NM(1423), Value(t75175), SITE(47410)); t75175; }); set(e_37853, NM(910), Value(t75176), SITE(47411)); t75176; });
(void)({ const Value t75177 = notes_37856; ({ const Value t75178[] = {(truthy(get(car3_37854, NM(2037), SITE(47413))) ? (equal(get(car3_37854, NM(2037), SITE(47412)), TX(2438)) ? TX(3278) : TX(3279)) : glue({TX(3280), ({ const Value t75179[] = {v_37868}; call(G.money_4401, undefined, t75179, uint32_t(1)); }), TX(2700)}))}; invoke(t75177, NM(5), SITE(47414), t75178, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 150079
Value w4937(const Call& c) { (void)c;     Value x_37909 = c[0]; 
return Value(!looseEqual(get(x_37909, NM(2002), SITE(47733)), null));
}
// page 151041
Value f5015(Value p_38092, Value m3_38093, Value o_38094) { Globals& G = *now_; if (missing(o_38094)) o_38094 = Value(object()); 
const Value t76150 = listOf(element(G.PAGES_4646, m3_38093)); Value i_38095 = element(t76150, 0.0); Value coat3_38096 = element(t76150, 1.0); Value words2_38097 = element(t76150, 2.0); Value A3_38098 = element(G.ART_1168, i_38095); double S37_38099 = ({ double t76151 = (0.33 / num(lengthOf(A3_38098, SITE(48389)))); Jmin(t76151, (0.17 / num(get(A3_38098, NM(344), SITE(48390))))); }); double W8_38100 = 0.374; double H6_38101 = 0.285; double x02_38102 = 0.023; double y02_38103 = 0.3;
(void)({ const Value t76152 = p_38092; ({ const Value t76153[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3537)}; invoke(t76152, NM(108), SITE(48391), t76153, uint32_t(5)); }); });
{ double n4_38107 = 0.0;
for (; (n4_38107 < 9.0); (n4_38107 = (n4_38107 + 1.0))) {
(void)({ const Value t76155 = p_38092; ({ const Value t76156[] = {Value((0.05 + (n4_38107 * 0.04))), Value(0.607), Value(0.006), TX(1619), Value(0.0)}; invoke(t76155, NM(94), SITE(48392), t76156, uint32_t(5)); }); });
} }
(void)({ const Value t76157 = p_38092; ({ const Value t76158[] = {Value(0.21), Value(0.632), Value(0.009), TX(1680)}; invoke(t76157, NM(94), SITE(48393), t76158, uint32_t(4)); }); });
(void)({ const Value t76159 = p_38092; ({ const Value t76160[] = {Value(x02_38102), Value(y02_38103), Value(W8_38100), Value(H6_38101), Value(function(w5016, "", 1, {A3_38098, Value(x02_38102), Value(W8_38100), Value(S37_38099), Value(y02_38103), Value(H6_38101), i_38095, coat3_38096, m3_38093}, 2))}; invoke(t76159, NM(262), SITE(48394), t76160, uint32_t(5)); }); });
(void)({ const Value t76161 = p_38092; ({ const Value t76162[] = {Value(x02_38102), Value(y02_38103), Value(W8_38100), Value(H6_38101), Value(0.0), TX(3538), Value(0.0), Value(0.003)}; invoke(t76161, NM(108), SITE(48395), t76162, uint32_t(8)); }); });
(void)({ const Value t76163 = p_38092; ({ const Value t76164[] = {add(TX(3539), ({ const Value t76165 = element(G.MONTHS_4645, m3_38093); invoke(t76165, NM(1543), SITE(48396), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3540)}; invoke(t76163, NM(104), SITE(48397), t76164, uint32_t(5)); }); });
(void)({ const Value t76166 = p_38092; ({ const Value t76167[] = {words2_38097, Value(0.21), Value(0.222), Value(0.0235), TX(3541), TX(34), Value(500.0)}; invoke(t76166, NM(104), SITE(48398), t76167, uint32_t(7)); }); });
Value n3_38104 = element(G.DAYS_4647, m3_38093); double first3_38105 = Jmod(num(add(({ const Value t76170 = ({ const Value t76168[] = {({ const Value t76169 = get(o_38094, NM(374), SITE(48399)); truthy(t76169) ? t76169 : Value(2026.0); }), m3_38093, Value(1.0)}; construct(global(NM(491), SITE(48400)), t76168, uint32_t(3)); }); invoke(t76170, NM(2109), SITE(48401), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_38106 = ({ const Value t76171 = get(o_38094, NM(231), SITE(48402)); truthy(t76171) ? t76171 : Value(12.0); });
{ double d_38161 = 1.0;
for (; less(Value(d_38161), n3_38104, 2); (d_38161 = (d_38161 + 1.0))) {
{
double q2_38162 = ((d_38161 + first3_38105) - 1.0); double a2_38163 = (0.057 + (Jmod(q2_38162, 7.0) * 0.051)); double b_38164 = (0.178 - (double(i32((q2_38162 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t76173 = p_38092; ({ const Value t76174[] = {Value(toStr(Value(d_38161))), Value(a2_38163), Value(b_38164), Value(0.022), ((Jmod(q2_38162, 7.0) == 6.0) ? TX(3542) : TX(3543)), TX(34), Value(600.0)}; invoke(t76173, NM(104), SITE(48403), t76174, uint32_t(7)); }); });
if (less(Value(d_38161), t_38106, 0)) {
(void)({ const Value t76175 = p_38092; ({ const Value t76176[] = {listed({listed({Value((a2_38163 - 0.012)), Value((b_38164 - 0.001))}), listed({Value((a2_38163 + 0.012)), Value((b_38164 + 0.016))})}), TX(3544), Value(0.0025)}; invoke(t76175, NM(168), SITE(48404), t76176, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// car3 151047
Value f5019(Value more7_38121, Value p2_38108, Value i_38095, double at14_38110, double g_38111, double S37_38099, Value coat3_38096, Value A3_38098) { if (missing(more7_38121)) more7_38121 = Value(object()); 
return ({ const Value t76320 = p2_38108; ({ const Value t76321[] = {i_38095, Value(at14_38110), Value(g_38111), Value(S37_38099), ({ Obj* t76322 = object(3); t76322->put(NM(1003), coat3_38096); t76322->put(NM(1069), Value((((({ Value t76323 = get(p2_38108, NM(117), SITE(48487)); (num(t76323) * num(lengthOf(A3_38098, SITE(48488)))); }) * S37_38099) > 90.0) ? 2.0 : 1.0))); copyInto(t76322, more7_38121); Value{t76322}; })}; invoke(t76320, NM(912), SITE(48489), t76321, uint32_t(5)); }); });
}
// function 151100
Value w5022(const Call& c) { (void)c;     Value p3_38141 = c[0]; 
(void)({ const Value t76326 = p3_38141; ({ const Value t76327[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1614)}; invoke(t76326, NM(108), SITE(48492), t76327, uint32_t(5)); }); });
(void)({ const Value t76328 = p3_38141; ({ const Value t76329[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1680)}; invoke(t76328, NM(108), SITE(48493), t76329, uint32_t(5)); }); });
return undefined;
}
// function 151207
Value w5027(const Call& c) { (void)c;   const Value d_38171 = c.fn->held_()[0];  Value q2_38181 = c[0]; 
return Value((num(q2_38181) * (0.2 + (0.8 * num(d_38171)))));
}
// oil2 152347
Value f5132(Value c2_38555, Value ACTS3_38556) { Globals& G = *now_; 
Value a2_38557 = ({ const Value t77161 = ACTS3_38556; ({ const Value t77162[] = {({ Obj* t77163 = object(2); copyInto(t77163, c2_38555); t77163->put(NM(891), TX(2781)); Value{t77163}; })}; invoke(t77161, NM(2138), SITE(49024), t77162, uint32_t(1)); }); }); const Value t77164 = c2_38555; needObject(t77164); Value G15_38558 = get(t77164, NM(404), SITE(49025)); Value up6_38559 = ({ const Value t77165[] = {G15_38558}; call(G.heightFor_4702, undefined, t77165, uint32_t(1)); }); double cut3_38560 = 2.5; Value ex_38561 = ({ const Value t77166[] = {get(G15_38558, NM(1865), SITE(49026)), Value((num(get(G15_38558, NM(110), SITE(49027))) - 1.3)), add(get(G15_38558, NM(110), SITE(49028)), Value(1.3))}; call(G.clamp34_4695, undefined, t77166, uint32_t(3)); }); double d_38562 = (less(ex_38561, get(G15_38558, NM(110), SITE(49029)), 1) ? (-1.0) : 1.0); Value x_38563 = add(ex_38561, Value((d_38562 * 1.06))); Value y02_38564 = add(up6_38559, Value(Jmax(0.1, (num(get(G15_38558, NM(508), SITE(49030))) - 0.04))));
return ({ Obj* t77167 = object(4); copyInto(t77167, a2_38557); t77167->put(NM(296), Value(function(w5133, "view", 1, {Value(cut3_38560), ex_38561, Value(d_38562), a2_38557}, 2))); t77167->put(NM(213), ({ const Value t77168 = get(a2_38557, NM(213), SITE(49031)); ({ const Value t77169[] = {Value(function(w5134, "", 1, {c2_38555}, 2))}; invoke(t77168, NM(41), SITE(49032), t77169, uint32_t(1)); }); })); t77167->put(NM(6), Value(function(w5135, "at", 1, {Value(cut3_38560), a2_38557, c2_38555, x_38563, Value(d_38562), ex_38561, y02_38564, up6_38559}, 0))); Value{t77167}; });
}
// function 152359
Value w5137(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38568 = c.fn->held_()[0];  Value p2_38574 = c[0]; 
return ({ const Value t77192[] = {p2_38574, made(SHAPE(838), {Value(less(t_38568, Value(1.0), 1))})}; call(G.pan_1393, undefined, t77192, uint32_t(2)); });
}
// function 155037
Value w5354(const Call& c) { (void)c;     Value p3_39275 = c[0]; 
return ({ const Value t79267 = p3_39275; ({ const Value t79268[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4208), Value(0.005)}; invoke(t79267, NM(168), SITE(50129), t79268, uint32_t(3)); }); });
}
// at 155549
Value w5364(const Call& c) { Globals& G = *now_; (void)c;   const Value z_39322 = c.fn->held_()[0]; const Value r_39321 = c.fn->held_()[1]; const Value y_39323 = c.fn->held_()[2]; const Value X_39320 = c.fn->held_()[3];  Value t_39325 = c[0]; 
Value u_39326 = ({ const Value t79391[] = {t_39325, Value(2.8), Value(3.9)}; call(G.S19_4850, undefined, t79391, uint32_t(3)); }); Value M7_39327 = listed({({ const Value t79392 = z_39322; ({ const Value t79393[] = {t_39325}; invoke(t79392, NM(6), SITE(50182), t79393, uint32_t(1)); }); }), ({ const Value t79394 = r_39321; ({ const Value t79395[] = {t_39325}; invoke(t79394, NM(6), SITE(50183), t79395, uint32_t(1)); }); }), ({ const Value t79396 = y_39323; ({ const Value t79397[] = {t_39325}; invoke(t79396, NM(6), SITE(50184), t79397, uint32_t(1)); }); })});
if (truthy(({ const Value t79398[] = {t_39325, Value(2.7), Value(3.9)}; call(G.on6_4851, undefined, t79398, uint32_t(3)); }))) {
(void)({ Value t79401 = element(M7_39327, 1.0); Value t79402 = ({ const Value t79399[] = {add(X_39320, Value(0.5)), add(X_39320, Value(0.72)), u_39326}; call(G.mix25_4845, undefined, t79399, uint32_t(3)); }); Value t79403 = ({ const Value t79400[] = {Value(0.62), Value(0.9), u_39326}; call(G.mix25_4845, undefined, t79400, uint32_t(3)); }); f5118(t79401, t79402, t79403, made(SHAPE(836), {Value(1.0)})); });
}
if ((less(t_39325, Value(3.9), 1) && less(t_39325, Value(12.9), 0))) {
(void)({ Value t79404 = element(M7_39327, 1.0); Value t79405 = add(X_39320, Value(0.74)); f5118(t79404, t79405, Value(0.95), made(SHAPE(836), {Value(1.0)})); });
}
if (less(t_39325, Value(13.0), 1)) {
{
(void)({ const Value t79406 = TX(1102); set(element(M7_39327, 1.0), NM(95), t79406, SITE(50185)); t79406; });
(void)({ const double t79407 = 0.0; set(element(M7_39327, 1.0), NM(104), Value(t79407), SITE(50186)); t79407; });
(void)({ const Value t79408 = TX(979); set(element(M7_39327, 2.0), NM(95), t79408, SITE(50187)); t79408; });
}
}
return made(SHAPE(866), {Value(1.0), M7_39327, listed({Value(function(w5365, "", 1, {X_39320}, 2))}), listed({Value(function(w5367, "", 1, {t_39325, X_39320, u_39326}, 2))})});
}
// function 155614
Value w5389(const Call& c) { (void)c;   const Value X_39362 = c.fn->held_()[0];  Value p_39369 = c[0]; 
return ({ const Value t79589 = p_39369; ({ const Value t79590[] = {X_39362, Value(0.19), Value(function(w5390, "", 1, {}, 2))}; invoke(t79589, NM(410), SITE(50260), t79590, uint32_t(3)); }); });
}
// x 155646
double f5396(double t_39388, double run9_39380, double t1_39379) { Globals& G = *now_; 
return ((-run9_39380) * ({ double t79634 = (1.0 - (num(({ const Value t79632[] = {Value(t_39388), Value(0.0), Value(t1_39379)}; call(G.S19_4850, undefined, t79632, uint32_t(3)); })) * 0.25)); (t79634 - (0.75 * num(({ const Value t79633[] = {Value((t_39388 / t1_39379))}; call(G.clamp38_4846, undefined, t79633, uint32_t(1)); })))); }));
}
// at 155856
Value w5445(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39542 = c.fn->held_()[0]; const Value X_39546 = c.fn->held_()[1]; const Value P14_39541 = c.fn->held_()[2]; const Value d_39540 = c.fn->held_()[3]; const double dies_39544 = num(c.fn->held_()[4]); const Value pitch_39547 = c.fn->held_()[5]; const double len_39545 = num(c.fn->held_()[6]);  Value t_39550 = c[0]; 
double dx_39551 = f5443(t_39550); Value m3_39552 = ({ Value t79858 = listed({listed({Value(0.0), get(G15_39542, NM(110), SITE(50466)), TX(51), made(SHAPE(883), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G15_39542, NM(110), SITE(50467))) - 0.1)), TX(51), made(SHAPE(470), {Value(1.0)})}), listed({Value(6.4), X_39546, TX(979), made(SHAPE(177), {Value((-1.0))})}), listed({Value(9.4), X_39546, TX(783), made(SHAPE(177), {Value((-1.0))})})}); f5117(t_39550, TX(2781), t79858, Value(object())); }); Value h4_39553 = ({ Value t79859 = listed({listed({Value(0.0), add(get(P14_39541, NM(272), SITE(50468)), Value(0.5)), TX(51)}), listed({Value(5.0), add(get(P14_39541, NM(272), SITE(50469)), Value(0.5)), TX(51)}), listed({Value(8.0), add(X_39546, Value(0.8)), TX(910), made(SHAPE(98), {TX(4266)})})}); f5117(t_39550, TX(4195), t79859, made(SHAPE(177), {Value((-1.0))})); });
if (equal(get(h4_39553, NM(95), SITE(50470)), TX(910))) {
{
(void)eraseName(h4_39553, NM(10));
}
}
return made(SHAPE(884), {({ Obj* t79860 = object(8); t79860->put(NM(202), Value(dx_39551)); t79860->put(NM(1085), Value(less(t_39550, Value(4.5), 0))); t79860->put(NM(521), Value((dx_39551 / num(get(get(G15_39542, NM(336), SITE(50471)), NM(108), SITE(50472)))))); t79860->put(NM(450), Value((dx_39551 / num(get(get(G15_39542, NM(336), SITE(50473)), NM(108), SITE(50474)))))); t79860->put(NM(438), Value(0.0)); copyInto(t79860, ({ const Value t79861[] = {d_39540}; call(G.low7_4872, undefined, t79861, uint32_t(1)); })); t79860->put(NM(26), Value(true)); t79860->put(NM(2161), Value((less(t_39550, Value(dies_39544), 0) ? (0.014 * std::sin((num(t_39550) * 60.0))) : 0.0))); Value{t79860}; }), ({ const Value t79862 = listed({(truthy(get(m3_39552, NM(910), SITE(50475))) ? null : m3_39552), h4_39553}); ({ const Value t79863[] = {global(NM(481), SITE(50476))}; invoke(t79862, NM(4), SITE(50477), t79863, uint32_t(1)); }); }), listed({({ const Value t79864[] = {d_39540, G15_39542, pitch_39547, Value(dx_39551), Value(0.0), made(SHAPE(890), {Value((0.9 * (1.0 - num(({ const Value t79865[] = {t_39550, Value(4.0), Value(10.0)}; call(G.S19_4850, undefined, t79865, uint32_t(3)); })))))})}; call(G.ghost_4875, undefined, t79864, uint32_t(6)); })}), Value(function(w5446, "fx", 2, {G15_39542, t_39550, Value(len_39545), Value(dx_39551)}, 2)), listed({Value(function(w5447, "", 1, {h4_39553}, 2))})});
}
// function 156197
Value w5542(const Call& c) { (void)c;   const double dy_39841 = num(c.fn->held_()[0]); const Value run9_39846 = c.fn->held_()[1]; const Value G15_39831 = c.fn->held_()[2]; const Value drip2_39840 = c.fn->held_()[3]; const Value deep4_39848 = c.fn->held_()[4]; const Value lit6_39849 = c.fn->held_()[5];  Value p_39865 = c[0]; 
for (Walk t80424(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t80424.next();) { const Value t80425 = listOf(t80424.now()); Value dx_39866 = element(t80425, 0.0); Value l_39867 = element(t80425, 1.0); Value w_39868 = element(t80425, 2.0);
{
double y_39869 = (dy_39841 - ({ double t80426 = (num(l_39867) * num(run9_39846)); (t80426 * (truthy(get(G15_39831, NM(1115), SITE(50886))) ? 0.36 : 1.0)); }));
(void)({ const Value t80427 = p_39865; ({ const Value t80428[] = {listed({listed({add(drip2_39840, dx_39866), Value(dy_39841)}), listed({add(drip2_39840, dx_39866), Value(y_39869)})}), deep4_39848, w_39868}; invoke(t80427, NM(168), SITE(50887), t80428, uint32_t(3)); }); });
(void)({ const Value t80429 = p_39865; ({ const Value t80430[] = {add(drip2_39840, dx_39866), Value(y_39869), Value((num(w_39868) * 0.95)), deep4_39848, Value(0.0)}; invoke(t80429, NM(94), SITE(50888), t80430, uint32_t(5)); }); });
(void)({ const Value t80431 = p_39865; ({ const Value t80432[] = {Value(({ Value t80433 = add(drip2_39840, dx_39866); (num(t80433) - (num(w_39868) * 0.3)); })), Value((y_39869 + (num(w_39868) * 0.2))), Value((num(w_39868) * 0.3)), lit6_39849, Value(0.0)}; invoke(t80431, NM(94), SITE(50889), t80432, uint32_t(5)); }); });
}
}
return undefined;
}
// function 156628
Value w5633(const Call& c) { (void)c;   const Value wx_40224 = c.fn->held_()[0]; const Value wy_40225 = c.fn->held_()[1]; const Value t_40227 = c.fn->held_()[2]; const Value wux_40230 = c.fn->held_()[3]; const Value arc2_40228 = c.fn->held_()[4]; const Value gx_40233 = c.fn->held_()[5];  Value p_40235 = c[0]; 
(void)({ const Value t81087 = p_40235; ({ const Value t81088[] = {Value((num(wx_40224) - 0.03)), Value((num(wy_40225) - 0.055)), Value(0.27), Value(0.1), (less(t_40227, Value(3.0), 0) ? TX(4383) : TX(4384)), Value(0.6), Value(0.01)}; invoke(t81087, NM(108), SITE(51244), t81088, uint32_t(7)); }); });
if (less(t_40227, Value(0.5), 1)) {
(void)({ const Value t81089 = p_40235; ({ const Value t81090[] = {listed({listed({Value((num(wx_40224) - 0.03)), add(wy_40225, Value(0.045))}), listed({wux_40230, add(wy_40225, Value(0.045))})}), (truthy(arc2_40228) ? TX(4385) : TX(4386)), Value(0.012)}; invoke(t81089, NM(168), SITE(51245), t81090, uint32_t(3)); }); });
}
if (less(t_40227, Value(3.4), 1)) {
(void)({ const Value t81091 = p_40235; ({ const Value t81092[] = {listed({listed({Value((num(wx_40224) - 0.03)), add(wy_40225, Value(0.045))}), listed({gx_40233, add(wy_40225, Value(0.045))})}), TX(1644), Value(0.014)}; invoke(t81091, NM(168), SITE(51246), t81092, uint32_t(3)); }); });
}
return undefined;
}
// at 159220
Value w5704(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_40580 = c.fn->held_()[0]; const Value go4_40592 = c.fn->held_()[1]; const Value z_40585 = c.fn->held_()[2]; const Value a2_40581 = c.fn->held_()[3]; const Value t1_40588 = c.fn->held_()[4]; const Value kick_40587 = c.fn->held_()[5]; const Value t2_40589 = c.fn->held_()[6]; const bool back4_40590 = truthy(c.fn->held_()[7]); const bool dealer2_40582 = truthy(c.fn->held_()[8]); const Value len0_40591 = c.fn->held_()[9]; const Value d_40578 = c.fn->held_()[10]; const Value f3_40584 = c.fn->held_()[11]; const bool girls_40595 = truthy(c.fn->held_()[12]); const Value foot7_40594 = c.fn->held_()[13]; const Value b_40583 = c.fn->held_()[14]; const Value P14_40579 = c.fn->held_()[15];  Value t_40597 = c[0]; 
Value g_40598 = ({ const Value t81736[] = {G15_40580, Value((num(t_40597) - num(go4_40592)))}; call(G.away_5010, undefined, t81736, uint32_t(2)); }); Value m3_40599 = ({ const Value t81737 = z_40585; ({ const Value t81738[] = {t_40597}; invoke(t81737, NM(6), SITE(51728), t81738, uint32_t(1)); }); }); Value y_40600 = made(SHAPE(901), {TX(2781), add(a2_40581, Value(1.0)), Value((-1.0)), (less(t_40597, Value((num(t1_40588) - 1.0)), 0) ? ((less(t_40597, kick_40587, 1) && less(t_40597, add(kick_40587, Value(1.6)), 0)) ? TX(673) : TX(932)) : TX(51)), t_40597}); Value it_40601 = Value(array());
if (truthy(({ const Value t81740 = ({ const Value t81739 = m3_40599; !truthy(t81739) ? t81739 : Value(less(t_40597, Value((num(t1_40588) - 0.6)), 1)); }); !truthy(t81740) ? t81740 : Value(less(t_40597, add(t2_40589, Value(1.6)), 0)); }))) {
{
(void)({ const Value t81741 = it_40601; ({ const Value t81742[] = {f5696(m3_40599, y_40600, t_40597, t1_40588, TX(2915)), f5696(y_40600, m3_40599, t_40597, t2_40589, TX(4431))}; invoke(t81741, NM(5), SITE(51729), t81742, uint32_t(2)); }); });
if (truthy(({ const Value t81743[] = {t_40597, add(t1_40588, Value(1.6)), Value((num(t2_40589) - 0.6))}; call(G.on10_4995, undefined, t81743, uint32_t(3)); }))) {
{
(void)({ const Value t81744 = TX(2915); set(y_40600, NM(10), t81744, SITE(51730)); t81744; });
(void)({ const Value t81745 = made(SHAPE(79), {listed({Value((0.3 + (0.03 * std::sin((num(t_40597) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_40600, NM(614), t81745, SITE(51731)); t81745; });
}
}
}
}
if (less(t_40597, go4_40592, 1)) {
{
(void)({ const Value t81746 = ((back4_40590 && less(t_40597, add(go4_40592, Value(2.0)), 0)) ? TX(51) : ((less(t_40597, add(go4_40592, Value(1.4)), 1) && !dealer2_40582) ? (back4_40590 ? TX(917) : TX(979)) : TX(950))); set(y_40600, NM(95), t81746, SITE(51732)); t81746; });
if ((back4_40590 && less(t_40597, add(go4_40592, Value(2.0)), 0))) {
(void)({ const Value t81747 = made(SHAPE(912), {listed({Value(0.34), Value(0.3)})}); set(y_40600, NM(614), t81747, SITE(51733)); t81747; });
}
}
}
if (truthy(({ const Value t81748 = m3_40599; !truthy(t81748) ? t81748 : Value(less(t_40597, len0_40591, 1)); }))) {
(void)({ const double t81749 = 1.0; set(m3_40599, NM(88), Value(t81749), SITE(51734)); t81749; });
}
Value girl_40602 = ((equal(get(d_40578, NM(891), SITE(51736)), TX(712)) && less(t_40597, add(len0_40591, Value(1.0)), 0)) ? made(SHAPE(991), {TX(712), add(get(G15_40580, NM(512), SITE(51735)), Value(0.02)), Value((-1.0)), TX(4220), t_40597, Value(1.0)}) : null);
return made(SHAPE(983), {made(SHAPE(992), {g_40598, Value((num(g_40598) / num(get(f3_40584, NM(108), SITE(51737))))), Value((num(g_40598) / num(get(f3_40584, NM(108), SITE(51738))))), Value(0.0), Value(((less(t_40597, go4_40592, 1) || (girls_40595 && less(t_40597, add(kick_40587, Value(2.2)), 1))) && !truthy(foot7_40594))), Value((less(t_40597, add(kick_40587, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_40597) - num(kick_40587))) * 0.06))) : ((girls_40595 && less(t_40597, add(kick_40587, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_40597) * 90.0))) : 0.0))), Value(((less(t_40597, get(z_40585, NM(104), SITE(51739)), 1) && !truthy(foot7_40594)) ? 1.0 : 0.0))}), ({ Arr* t81750 = array(4); spread(t81750, (truthy(({ const Value t81752 = foot7_40594; !truthy(t81752) ? t81752 : Value(less(t_40597, get(z_40585, NM(104), SITE(51740)), 1)); })) ? listed({({ const Value t81751[] = {b_40583, G15_40580, t_40597, g_40598}; call(G.leads_5011, undefined, t81751, uint32_t(4)); })}) : Value(array()))); spread(t81750, (truthy(girl_40602) ? listed({girl_40602}) : Value(array()))); t81750->push(y_40600); spread(t81750, (truthy(m3_40599) ? listed({m3_40599}) : Value(array()))); Value{t81750}; }), (dealer2_40582 ? listed({Value(function(w5705, "", 1, {P14_40579}, 2))}) : Value(array())), listed({Value(function(w5707, "", 1, {G15_40580, d_40578}, 2))}), ({ Arr* t81753 = array(3); t81753->push(Value(function(w5708, "", 1, {g_40598, G15_40580, d_40578, t_40597}, 2))); spread(t81753, ({ const Value t81754 = it_40601; ({ const Value t81755[] = {global(NM(481), SITE(51741))}; invoke(t81754, NM(4), SITE(51742), t81755, uint32_t(1)); }); })); spread(t81753, (truthy(({ const bool t81757 = back4_40590; !t81757 ? Value(t81757) : ({ const Value t81756[] = {t_40597, go4_40592, add(go4_40592, Value(2.0))}; call(G.on10_4995, undefined, t81756, uint32_t(3)); }); })) ? listed({Value(function(w5710, "", 1, {y_40600}, 2))}) : Value(array()))); Value{t81753}; })});
}
// function 159249
Value w5712(const Call& c) { (void)c;   const Value n3_40611 = c.fn->held_()[0];  Value l2_40617 = c[0]; 
return Value(!truthy(({ const Value t81815 = get(n3_40611, NM(1699), SITE(51780)); ({ const Value t81816[] = {Value(function(w5713, "", 1, {l2_40617}, 2))}; invoke(t81815, NM(8), SITE(51781), t81816, uint32_t(1)); }); })));
}
// fx 159338
Value w5742(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40688 = c.fn->held_()[0]; const Value shots_40684 = c.fn->held_()[1];  Value x_40713 = c[0]; Value V3_40714 = c[1]; 
return ({ const Value t81921[] = {x_40713, V3_40714, t_40688, shots_40684}; call(G.flash3_5027, undefined, t81921, uint32_t(4)); });
}
// back 164916
Value w5794(const Call& c) { Globals& G = *now_; (void)c;   const double held6_40962 = num(c.fn->held_()[0]);  Value p_40963 = c[0]; Value w_40964 = c[1]; Value h4_40965 = c[2]; 
(void)({ const Value t82445[] = {p_40963, w_40964, h4_40965, ({ Obj* t82446 = object(4); copyInto(t82446, G.NIGHTFIELD_5264); t82446->put(NM(2246), Value(1.0)); t82446->put(NM(2247), Value(0.8)); t82446->put(NM(2248), Value(0.22)); Value{t82446}; })}; call(G.strip3_5259, undefined, t82445, uint32_t(4)); });
if (truthy(held6_40962)) {
{
(void)({ const Value t82447[] = {p_40963, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5237, undefined, t82447, uint32_t(4)); });
(void)({ const Value t82448[] = {p_40963, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5237, undefined, t82448, uint32_t(4)); });
(void)({ const Value t82449 = p_40963; ({ const Value t82450[] = {TX(4567), ({ const Value t82451 = p_40963; ({ const Value t82452[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4568)}), listed({Value(0.45), TX(4569)}), listed({Value(1.0), TX(1608)})}; invoke(t82451, NM(201), SITE(52281), t82452, uint32_t(7)); }); })}; invoke(t82449, NM(768), SITE(52282), t82450, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t82453[] = {p_40963, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1016), {Value(1.0)})}; call(G.rail2_5237, undefined, t82453, uint32_t(5)); });
(void)({ const Value t82454[] = {p_40963, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1016), {Value(1.0)})}; call(G.rail2_5237, undefined, t82454, uint32_t(5)); });
(void)({ const Value t82455 = p_40963; ({ const Value t82456[] = {Value(1.7), Value(0.62), Value(function(w5795, "", 1, {}, 2)), Value((-0.55))}; invoke(t82455, NM(410), SITE(52283), t82456, uint32_t(4)); }); });
(void)({ const Value t82457 = p_40963; ({ const Value t82458[] = {Value(4.1), Value(0.62), Value(function(w5796, "", 1, {}, 2)), Value(0.5)}; invoke(t82457, NM(410), SITE(52284), t82458, uint32_t(4)); }); });
}
}
(void)({ const Value t82459[] = {p_40963, w_40964, Value(0.08), TX(4570), TX(4571), Value(80.0)}; call(G.grass2_5232, undefined, t82459, uint32_t(6)); });
return undefined;
}
// people8 169392
Value f5879(Value t_41224, double dt_41225) { Globals& G = *now_; 
Value sc_41226 = (equal(get(G.S36_5332, NM(1001), SITE(53840)), TX(15)) ? get(G.strip4_5324, NM(1939), SITE(53839)) : null); Value out9_41227 = ({ const Value t83822 = ({ Value t83820; t83820 = ({ const Value t83821 = sc_41226; if (t83821.none()) goto L83819; get(t83821, NM(2356), SITE(53841)); }); L83819: t83820; }); truthy(t83822) ? t83822 : Value(0.0); }); Value jet_41228 = ({ const Value t83826 = ({ Value t83824; t83824 = ({ const Value t83825 = sc_41226; if (t83825.none()) goto L83823; get(t83825, NM(2187), SITE(53842)); }); L83823: t83824; }); truthy(t83826) ? t83826 : Value(0.0); });
if (!equal(jet_41228, G.wasJet_5552)) {
(void)({ const Value t83827 = G.host3_5313; ({ const Value t83828[] = {TX(2631), made(SHAPE(1029), {Value(77.0), (G.wasJet_5552 = jet_41228)})}; invoke(t83827, NM(2269), SITE(53843), t83828, uint32_t(2)); }); });
}
if ((!equal(out9_41227, G.wasOut_5551) && (((std::fabs((num(out9_41227) - num(G.wasOut_5551))) > 0.02) || equal(out9_41227, Value(1.0))) || equal(out9_41227, Value(0.0))))) {
{
(void)({ const Value t83829 = G.host3_5313; ({ const Value t83830[] = {TX(2631), made(SHAPE(1029), {Value(74.0), out9_41227})}; invoke(t83829, NM(2269), SITE(53844), t83830, uint32_t(2)); }); });
if (equal(out9_41227, Value(1.0))) {
(void)({ const Value t83831 = G.stand7_5315; ({ const Value t83832[] = {TX(4847)}; invoke(t83831, NM(81), SITE(53845), t83832, uint32_t(1)); }); });
}
(void)(G.wasOut_5551 = out9_41227);
}
}
Value m3_41229 = (equal(get(G.S36_5332, NM(1001), SITE(53848)), TX(15)) ? get(get(G.strip4_5324, NM(1939), SITE(53846)), NM(1639), SITE(53847)) : null);
if (!equal(m3_41229, G.man3_5549)) {
{
(void)(G.man3_5549 = m3_41229);
(void)(G.gone_5550 = false);
if (truthy(m3_41229)) {
(void)({ const Value t83833 = G.stand7_5315; ({ const Value t83834[] = {TX(2642)}; invoke(t83833, NM(81), SITE(53849), t83834, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t83842 = ({ const Value t83838 = ({ const Value t83836 = ({ const Value t83835 = G.man3_5549; !truthy(t83835) ? t83835 : Value(!G.gone_5550); }); !truthy(t83836) ? t83836 : get(G.man3_5549, NM(529), SITE(53850)); }); !truthy(t83838) ? t83838 : Value(({ Value t83837 = get(G.man3_5549, NM(117), SITE(53851)); less(t83837, Value((num(lengthOf(get(G.man3_5549, NM(529), SITE(53852)), SITE(53853))) - 2.0)), 3); })); }); !truthy(t83842) ? t83842 : Value(equal(({ Value t83840; t83840 = ({ const Value t83841 = get(G.man3_5549, NM(584), SITE(53854)); if (t83841.none()) goto L83839; get(t83841, NM(900), SITE(53855)); }); L83839: t83840; }), TX(52))); }))) {
{
(void)(G.gone_5550 = true);
(void)({ const Value t83843 = G.stand7_5315; ({ const Value t83844[] = {TX(52)}; invoke(t83843, NM(81), SITE(53856), t83844, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t83846 = ({ const bool t83845 = equal(get(G.S36_5332, NM(1001), SITE(53857)), TX(2686)); !t83845 ? Value(t83845) : get(G.S36_5332, NM(2291), SITE(53858)); }); !truthy(t83846) ? t83846 : Value(!truthy(call(G.away2_5509, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5510, NM(101), SITE(53859)))) {
(void)({ const Value t83847 = G.tour_5510; invoke(t83847, NM(350), SITE(53860), nullptr, uint32_t(0)); });
}
Value w_41230 = get(G.tour_5510, NM(101), SITE(53861)); double o_41231 = ({ Value t83849 = G.station4_5316; ({ const double t83848 = (double(i32(num(get(G.station4_5316, NM(97), SITE(53862)))) | i32(0.0)) + 1.0); set(t83849, NM(97), Value(t83848), SITE(53863)); t83848; }); });
if (((Jmod(o_41231, 15.0) == 1.0) || !truthy(get(G.station4_5316, NM(470), SITE(53864))))) {
(void)({ Value t83853 = G.station4_5316; ({ const Value t83852 = ({ const Value t83850 = w_41230; ({ const Value t83851[] = {get(G.tour_5510, NM(1730), SITE(53865)), get(G.tour_5510, NM(82), SITE(53866))}; invoke(t83850, NM(6), SITE(53867), t83851, uint32_t(2)); }); }); set(t83853, NM(470), t83852, SITE(53868)); t83852; }); });
}
Value a2_41232 = get(G.station4_5316, NM(470), SITE(53869));
{
double f3_41233 = (truthy(({ Value t83855; t83855 = ({ const Value t83856 = get(G.tour_5510, NM(1454), SITE(53871)); if (t83856.none()) goto L83854; get(t83856, NM(2358), SITE(53872)); }); L83854: t83855; })) ? (truthy(get(G.tour_5510, NM(2357), SITE(53870))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_41233), get(G.station4_5316, NM(336), SITE(53873))) || (Jmod(o_41231, 90.0) == 2.0))) {
{
(void)({ const double t83857 = f3_41233; set(G.station4_5316, NM(336), Value(t83857), SITE(53874)); t83857; });
(void)({ const Value t83858 = G.host3_5313; ({ const Value t83859[] = {TX(2631), made(SHAPE(1029), {Value(83.0), Value(f3_41233)})}; invoke(t83858, NM(2269), SITE(53875), t83859, uint32_t(2)); }); });
}
}
}
(void)({ Value t83864 = G.station4_5316; ({ const bool t83863 = equal(({ Value t83861; t83861 = ({ const Value t83862 = get(get(G.tour_5510, NM(420), SITE(53876)), NM(501), SITE(53877)); if (t83862.none()) goto L83860; get(t83862, NM(9), SITE(53878)); }); L83860: t83861; }), TX(18)); set(t83864, NM(2359), Value(t83863), SITE(53879)); t83863; }); });
(void)({ const Value t83865 = G.station4_5316; ({ const Value t83866[] = {({ Obj* t83867 = object(18); copyInto(t83867, get(G.tour_5510, NM(420), SITE(53880))); t83867->put(NM(183), (equal(({ Value t83874; t83874 = ({ const Value t83875 = get(get(G.tour_5510, NM(420), SITE(53887)), NM(501), SITE(53888)); if (t83875.none()) goto L83873; get(t83875, NM(9), SITE(53889)); }); L83873: t83874; }), TX(18)) ? Value(({ Value t83872 = ({ const Value t83868 = get(get(G.tour_5510, NM(420), SITE(53881)), NM(183), SITE(53882)); truthy(t83868) ? t83868 : Value(0.0); }); (num(t83872) * (truthy(({ Value t83870; t83870 = ({ const Value t83871 = get(G.tour_5510, NM(906), SITE(53883)); if (t83871.none()) goto L83869; get(t83871, NM(941), SITE(53884)); }); L83869: t83870; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5510, NM(420), SITE(53885)), NM(183), SITE(53886)))); t83867->put(NM(63), ({ Value t83877; t83877 = ({ const Value t83878 = get(w_41230, NM(63), SITE(53890)); if (t83878.none()) goto L83876; get(t83878, NM(1), SITE(53891)); }); L83876: t83877; })); t83867->put(NM(1798), get(t_41224, NM(1798), SITE(53892))); t83867->put(NM(83), (truthy(get(a2_41232, NM(209), SITE(53894))) ? Value(0.0) : get(a2_41232, NM(83), SITE(53893)))); t83867->put(NM(84), get(a2_41232, NM(84), SITE(53895))); t83867->put(NM(432), Value(!!truthy(get(a2_41232, NM(432), SITE(53896))))); t83867->put(NM(189), Value((truthy(get(G.tour_5510, NM(189), SITE(53897))) ? 1.0 : 0.0))); t83867->put(NM(439), ({ const Value t83879 = regex(TX(4848), ""); ({ const Value t83880[] = {get(a2_41232, NM(355), SITE(53898))}; invoke(t83879, NM(196), SITE(53899), t83880, uint32_t(1)); }); })); t83867->put(NM(1383), get(G.tour_5510, NM(1383), SITE(53900))); t83867->put(NM(101), w_41230); t83867->put(NM(1730), get(G.tour_5510, NM(1730), SITE(53901))); t83867->put(NM(82), get(G.tour_5510, NM(82), SITE(53902))); t83867->put(NM(231), get(w_41230, NM(327), SITE(53903))); t83867->put(NM(470), a2_41232); t83867->put(NM(105), get(G.tour_5510, NM(105), SITE(53904))); t83867->put(NM(766), get(G.tour_5510, NM(2360), SITE(53905))); t83867->put(NM(2361), get(G.tour_5510, NM(183), SITE(53906))); Value{t83867}; })}; invoke(t83865, NM(1939), SITE(53907), t83866, uint32_t(1)); }); });
(void)(G.nearN_5402 = Jmod((G.nearN_5402 + 1.0), 6.0));
if (!truthy(G.nearN_5402)) {
for (Walk t83881(({ const Value t83882 = get(G.tour_5510, NM(183), SITE(53908)); truthy(t83882) ? t83882 : Value(array()); })); t83881.next();) { Value n3_41234 = t83881.now();
(void)({ const Value t83883 = G.host3_5313; ({ const Value t83884[] = {TX(669), n3_41234}; invoke(t83883, NM(2269), SITE(53909), t83884, uint32_t(2)); }); });
}
}
for (Walk t83885(({ const Value t83890 = ({ Value t83887; t83887 = ({ const Value t83888 = get(G.tour_5510, NM(1320), SITE(53910)); if (t83888.none()) goto L83886; ({ const Value t83889[] = {Value(0.0)}; invoke(t83888, NM(292), SITE(53911), t83889, uint32_t(1)); }); }); L83886: t83887; }); truthy(t83890) ? t83890 : Value(array()); })); t83885.next();) { Value n3_41235 = t83885.now();
{
if ((!G.airless_5344 && ((equal(get(n3_41235, NM(149), SITE(53912)), TX(300)) || equal(get(n3_41235, NM(149), SITE(53913)), TX(168))) || equal(get(n3_41235, NM(149), SITE(53914)), TX(1743))))) {
(void)({ const Value t83891 = G.host3_5313; ({ const Value t83892[] = {get(n3_41235, NM(149), SITE(53915)), n3_41235}; invoke(t83891, NM(2269), SITE(53916), t83892, uint32_t(2)); }); });
}
if ((!equal(get(n3_41235, NM(149), SITE(53917)), TX(300)) && !equal(get(n3_41235, NM(149), SITE(53918)), TX(168)))) {
(void)({ const Value t83893 = G.station4_5316; ({ const Value t83894[] = {n3_41235}; invoke(t83893, NM(1283), SITE(53919), t83894, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5510, NM(854), SITE(53920)))) {
(void)({ const Value t83895 = G.station4_5316; ({ const Value t83896[] = {get(G.tour_5510, NM(854), SITE(53921)), get(G.tour_5510, NM(70), SITE(53922))}; invoke(t83895, NM(854), SITE(53923), t83896, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5316, NM(336), SITE(53924)))) {
{
(void)({ const double t83897 = 0.0; set(G.station4_5316, NM(336), Value(t83897), SITE(53925)); t83897; });
(void)({ const Value t83898 = G.host3_5313; ({ const Value t83899[] = {TX(2631), made(SHAPE(1029), {Value(83.0), Value(0.0)})}; invoke(t83898, NM(2269), SITE(53926), t83899, uint32_t(2)); }); });
}
}
(void)({ const Value t83900 = G.station4_5316; ({ const Value t83901[] = {made(SHAPE(769), {Value(true)})}; invoke(t83900, NM(1939), SITE(53927), t83901, uint32_t(1)); }); });
}
}
{
bool road6_41236 = equal(get(G.S36_5332, NM(1001), SITE(53928)), TX(2686)); double off3_41237 = (road6_41236 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t83906 = ({ const Value t83905 = ({ Value t83903; t83903 = ({ const Value t83904 = get(G.tour_5510, NM(864), SITE(53929)); if (t83904.none()) goto L83902; get(t83904, NM(835), SITE(53930)); }); L83902: t83903; }); truthy(t83905) ? t83905 : Value(0.0); }); (num(t83906) / num(get(G.STOP_554, NM(835), SITE(53931)))); }))))) / 20.0) : 0.0); bool foot7_41238 = ((road6_41236 && !!truthy(get(G.tour_5510, NM(906), SITE(53932)))) || ((equal(get(G.S36_5332, NM(1001), SITE(53933)), TX(15)) && !!truthy(({ Value t83908; t83908 = ({ const Value t83909 = get(G.strip4_5324, NM(1939), SITE(53934)); if (t83909.none()) goto L83907; get(t83909, NM(1639), SITE(53935)); }); L83907: t83908; }))) && !truthy(get(get(G.strip4_5324, NM(1939), SITE(53936)), NM(853), SITE(53937)))));
if ((!(off3_41237 == G.aside5_5342) || !(foot7_41238 == G.afoot_5343))) {
{
(void)(G.aside5_5342 = off3_41237);
(void)(G.afoot_5343 = foot7_41238);
(void)f5820();
}
}
}
{
Value a2_41239 = (equal(get(G.S36_5332, NM(1001), SITE(53939)), TX(2686)) ? ({ const Value t83910 = get(G.station4_5316, NM(320), SITE(53938)); !t83910.none() ? t83910 : Value(1.0); }) : Value(1.0)); bool q2_41240 = ({ bool t83911 = G.airless_5344; !(t83911 == (equal(get(G.S36_5332, NM(1001), SITE(53940)), TX(2686)) && !!truthy(get(G.station4_5316, NM(899), SITE(53941))))); });
if ((q2_41240 || (!equal(a2_41239, G.thin_5345) && ((std::fabs((num(a2_41239) - num(G.thin_5345))) > 0.07) || equal(a2_41239, Value(1.0)))))) {
{
if (q2_41240) {
(void)(G.airless_5344 = !G.airless_5344);
}
(void)(G.thin_5345 = ({ const Value t83912 = a2_41239; truthy(t83912) ? t83912 : Value(1.0); }));
(void)f5820();
}
}
}
if (((equal(get(G.S36_5332, NM(1001), SITE(53942)), TX(15)) && equal(get(t_41224, NM(1731), SITE(53943)), Value(2.0))) && less(({ const Value t83917 = ({ Value t83914; t83914 = ({ const Value t83916 = ({ const Value t83915 = get(G.strip4_5324, NM(1939), SITE(53944)); if (t83915.none()) goto L83913; get(t83915, NM(2362), SITE(53945)); }); if (t83916.none()) goto L83913; get(t83916, NM(1071), SITE(53946)); }); L83913: t83914; }); truthy(t83917) ? t83917 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t83918 = G.stand7_5315; ({ const Value t83919[] = {TX(4849)}; invoke(t83918, NM(81), SITE(53947), t83919, uint32_t(1)); }); });
}
if (truthy(({ const Value t83920 = call(G.racing_5353, undefined, nullptr, uint32_t(0)); !truthy(t83920) ? t83920 : get(G.venue_5511, NM(102), SITE(53948)); }))) {
(void)({ const Value t83921 = G.pa_5314; ({ const Value t83922[] = {get(G.venue_5511, NM(1), SITE(53949))}; invoke(t83921, NM(6), SITE(53950), t83922, uint32_t(1)); }); });
}
(void)({ const Value t83923 = G.pa_5314; ({ const Value t83924[] = {({ const Value t83925 = call(G.racing_5353, undefined, nullptr, uint32_t(0)); !truthy(t83925) ? t83925 : Value(!truthy(call(G.away2_5509, undefined, nullptr, uint32_t(0)))); }), G.welcome_5355}; invoke(t83923, NM(2363), SITE(53951), t83924, uint32_t(2)); }); });
if (truthy(({ const Value t83929 = ({ const Value t83928 = ({ const Value t83927 = ({ const Value t83926 = get(G.pa_5314, NM(526), SITE(53952)); !truthy(t83926) ? t83926 : get(G.pa_5314, NM(1826), SITE(53953)); }); !truthy(t83927) ? t83927 : call(G.racing_5353, undefined, nullptr, uint32_t(0)); }); !truthy(t83928) ? t83928 : Value(!truthy(call(G.away2_5509, undefined, nullptr, uint32_t(0)))); }); !truthy(t83929) ? t83929 : Value(less(get(G.S36_5332, NM(1433), SITE(53954)), Value(0.0), 1)); }))) {
{
(void)({ const bool t83930 = false; set(G.pa_5314, NM(526), Value(t83930), SITE(53955)); t83930; });
(void)call(G.welcome_5355, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t83931 = G.stand7_5315; ({ const Value t83932[] = {made(SHAPE(1046), {(truthy(({ const Value t83934 = ({ const Value t83933 = call(G.away2_5509, undefined, nullptr, uint32_t(0)); truthy(t83933) ? t83933 : Value(!truthy(get(G.S36_5332, NM(2291), SITE(53956)))); }); truthy(t83934) ? t83934 : Value(!truthy(call(G.racing_5353, undefined, nullptr, uint32_t(0)))); })) ? TX(2433) : TX(15))})}; invoke(t83931, NM(1939), SITE(53957), t83932, uint32_t(1)); }); });
(void)({ const Value t83935 = G.stand7_5315; ({ const Value t83936[] = {t_41224, Value(dt_41225), (truthy(({ const Value t83938 = get(G.S36_5332, NM(2297), SITE(53960)); !truthy(t83938) ? t83938 : Value(equal(get(t_41224, NM(1731), SITE(53961)), Value(2.0))); })) ? Value(({ Value t83937 = get(t_41224, NM(1730), SITE(53958)); (num(t83937) - num(get(f5830(t_41224), NM(1730), SITE(53959)))); })) : null)}; invoke(t83935, NM(2364), SITE(53962), t83936, uint32_t(3)); }); });
return undefined;
}
// function 95
Value w5919(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t84288 = self; invoke(t84288, NM(204), SITE(54312), nullptr, uint32_t(0)); });
(void)({ const Value t84289 = self; ({ const Value t84290[] = {Value(true)}; invoke(t84289, NM(2269), SITE(54313), t84290, uint32_t(1)); }); });
return undefined;
}
// function 223
Value w5931(const Call& c) { (void)c;     Value a2_41326 = c[0]; Value b_41327 = c[1]; 
return Value(({ Value t84459 = element(b_41327, 1.0); (num(t84459) - num(element(a2_41326, 1.0))); }));
}
// marksOf 490
Value w5978(const Call& c) { Globals& G = *now_; (void)c;     Value land_41454 = c[0]; 
return ({ const Value t84732 = land_41454; Value t84731 = get(t84732, NM(2448), SITE(54711)); if (!truthy(t84731)) { t84731 = ({ Obj* t84733 = object(2); copyInto(t84733, ({ Value t84736 = G.MARKS_48; element(t84736, ({ const Value t84735 = ({ Value t84734 = G.MARK_49; element(t84734, get(land_41454, NM(1), SITE(54713))); }); truthy(t84735) ? t84735 : TX(1813); })); })); copyInto(t84733, get(land_41454, NM(994), SITE(54714))); Value{t84733}; }); set(t84732, NM(2448), t84731, SITE(54712)); } t84731; });
}
// open 884
Value w6007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_41634 = c[0]; Value X_41635 = c[1]; 
for (Walk t85164(get(K_41634, NM(183), SITE(55049))); t85164.next();) { Value i_41636 = t85164.now();
if ((equal(get(i_41636, NM(9), SITE(55056)), TX(17)) ? (std::fabs((num(X_41635) - num(get(i_41636, NM(64), SITE(55050))))) < 170.0) : ((((({ Value t85165 = get(i_41636, NM(65), SITE(55051)); !equal(t85165, ({ 0.0; undefined; })); }) && !equal(get(i_41636, NM(9), SITE(55052)), TX(169))) && !equal(get(i_41636, NM(9), SITE(55053)), TX(165))) && less(X_41635, Value((num(get(i_41636, NM(64), SITE(55054))) - 14.0)), 1)) && less(X_41635, add(get(i_41636, NM(65), SITE(55055)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// thing2 1004
Value f6018(double X_41763, double z_41764, double W8_41765, double H6_41766, Value col_41767, bool round13_41768, Value k_41769, Value f3_41714, Value dz_41715, double sm_41730, Value PX_41716, Value PY_41717, Value world_41718, Value q2_41728, Value box10_41724, Value right_41725, Value open11_41731, Value c2_41713, Value css11_41721) { Globals& G = *now_; if (missing(k_41769)) k_41769 = Value(1.0); 
double m3_41770 = (num(f3_41714) / num(add(Value(z_41764), dz_41715))); double sx_41771 = (sm_41730 * m3_41770); double w_41772 = (W8_41765 * m3_41770); Value x_41773 = ({ const Value t85417[] = {Value(X_41763), Value(z_41764)}; call(PX_41716, undefined, t85417, uint32_t(2)); }); Value y_41774 = ({ const Value t85418[] = {({ const Value t85419 = world_41718; ({ const Value t85420[] = {Value(X_41763)}; invoke(t85419, NM(344), SITE(55270), t85420, uint32_t(1)); }); }), Value(z_41764)}; call(PY_41717, undefined, t85418, uint32_t(2)); }); double a2_41775 = (((w_41772 / (w_41772 + sx_41771)) * num(q2_41728)) * num(k_41769));
if (((({ Value t85421 = add(add(x_41773, Value(w_41772)), Value(sx_41771)); less(t85421, get(box10_41724, NM(0), SITE(55271)), 0); }) || less(Value(((num(x_41773) - w_41772) - sx_41771)), right_41725, 1)) || !truthy(({ const Value t85422[] = {Value(X_41763)}; call(open11_41731, undefined, t85422, uint32_t(1)); })))) {
return undefined;
}
double h4_41776 = (H6_41766 * m3_41770); double x02_41777 = (num(x_41773) - ((w_41772 + sx_41771) / 2.0)); Value x12_41778 = add(x_41773, Value(((w_41772 + sx_41771) / 2.0))); Value g_41779 = ({ const Value t85423 = c2_41713; ({ const Value t85424[] = {Value(x02_41777), Value(0.0), x12_41778, Value(0.0)}; invoke(t85423, NM(233), SITE(55272), t85424, uint32_t(4)); }); }); Value e_41780 = ({ const Value t85425[] = {Value((sx_41771 / (w_41772 + sx_41771))), Value(0.08), Value(0.5)}; call(G.clamp_25, undefined, t85425, uint32_t(3)); });
(void)({ const Value t85426 = g_41779; ({ const Value t85427[] = {Value(0.0), ({ const Value t85428[] = {col_41767, Value(0.0)}; call(css11_41721, undefined, t85428, uint32_t(2)); })}; invoke(t85426, NM(234), SITE(55273), t85427, uint32_t(2)); }); });
(void)({ const Value t85429 = g_41779; ({ const Value t85430[] = {e_41780, ({ const Value t85431[] = {col_41767, Value(a2_41775)}; call(css11_41721, undefined, t85431, uint32_t(2)); })}; invoke(t85429, NM(234), SITE(55274), t85430, uint32_t(2)); }); });
(void)({ const Value t85432 = g_41779; ({ const Value t85433[] = {Value((1.0 - num(e_41780))), ({ const Value t85434[] = {col_41767, Value(a2_41775)}; call(css11_41721, undefined, t85434, uint32_t(2)); })}; invoke(t85432, NM(234), SITE(55275), t85433, uint32_t(2)); }); });
(void)({ const Value t85435 = g_41779; ({ const Value t85436[] = {Value(1.0), ({ const Value t85437[] = {col_41767, Value(0.0)}; call(css11_41721, undefined, t85437, uint32_t(2)); })}; invoke(t85435, NM(234), SITE(55276), t85436, uint32_t(2)); }); });
(void)({ const Value t85438 = g_41779; set(c2_41713, NM(49), t85438, SITE(55277)); t85438; });
if (round13_41768) {
{
(void)({ const Value t85439 = c2_41713; invoke(t85439, NM(141), SITE(55278), nullptr, uint32_t(0)); });
(void)({ const Value t85440 = c2_41713; ({ const Value t85441[] = {x_41773, y_41774, Value(((w_41772 + sx_41771) / 2.0)), Value(h4_41776), Value(0.0), Value(M_PI), Value(G.TAU_63)}; invoke(t85440, NM(142), SITE(55279), t85441, uint32_t(7)); }); });
(void)({ const Value t85442 = c2_41713; invoke(t85442, NM(143), SITE(55280), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t85443 = c2_41713; ({ const Value t85444[] = {Value(x02_41777), Value((num(y_41774) - h4_41776)), Value((num(x12_41778) - x02_41777)), Value((h4_41776 + 4.0))}; invoke(t85443, NM(243), SITE(55281), t85444, uint32_t(4)); }); });
}
return undefined;
}
// v 1142
Value w6024(const Call& c) { (void)c; Value self = c.self;    Value kmh_41870 = c[0]; Value t85549 = c[1]; if (t85549.undef()) t85549 = Value(0.0); Value d_41871 = t85549; 
return ({ const Value t85550 = Value((num(kmh_41870) * num(get(self, NM(117), SITE(55389))))); ({ const Value t85551[] = {d_41871}; invoke(t85550, NM(157), SITE(55390), t85551, uint32_t(1)); }); });
}
// tankOf 1200
Value w6035(const Call& c) { (void)c;     Value v_41905 = c[0]; 
double max13_41906 = (less(get(v_41905, NM(2475), SITE(55415)), Value(7000.0), 1) ? 300.0 : (less(get(v_41905, NM(500), SITE(55414)), Value(25.0), 1) ? 180.0 : (less(get(v_41905, NM(2475), SITE(55413)), Value(140.0), 0) ? 6.0 : (less(get(v_41905, NM(2475), SITE(55412)), Value(420.0), 0) ? 17.0 : (less(get(v_41905, NM(2475), SITE(55411)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1074), {({ const Value t85592 = get(v_41905, NM(2021), SITE(55416)); truthy(t85592) ? t85592 : Value(max13_41906); }), Value(Jmin(num(({ const Value t85593 = get(v_41905, NM(2021), SITE(55417)); truthy(t85593) ? t85593 : Value(max13_41906); })), Jround((max13_41906 * 0.25))))});
}
// pos 1802
double f6107(Value q2_42192, Value lowest_42180, Value top2_42177, Value cw_42153) { Globals& G = *now_; 
return (num(({ const Value t86341[] = {Value(({ double t86342 = (num(q2_42192) - num(lowest_42180)); (t86342 / (num(top2_42177) - num(lowest_42180))); }))}; call(G.clamp2_118, undefined, t86341, uint32_t(1)); })) * num(cw_42153));
}
// function 1854
Value w6113(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_42206 = num(c.fn->held_()[0]); const double lh_42205 = num(c.fn->held_()[1]); const Value w_42203 = c.fn->held_()[2]; const double R3_42207 = num(c.fn->held_()[3]); const double W8_42208 = num(c.fn->held_()[4]); const Value h4_42204 = c.fn->held_()[5];  Value b_42211 = c[0]; 
(void)({ const Value t86383 = get(self, NM(380), SITE(56192)); ({ const Value t86384[] = {Value(function(w6114, "", 2, {b_42211, Value(L3_42206), Value(lh_42205), w_42203, Value(R3_42207)}, 2))}; invoke(t86383, NM(12), SITE(56193), t86384, uint32_t(1)); }); });
(void)({ const Value t86385 = TX(4979); set(b_42211, NM(49), t86385, SITE(56194)); t86385; });
{ double s2_42214 = 1.0;
for (; (s2_42214 < 11.0); (s2_42214 = (s2_42214 + 1.0))) {
(void)({ const Value t86387 = b_42211; ({ const Value t86388[] = {Value((W8_42208 - ((W8_42208 * s2_42214) / 11.7))), Value(0.0), Value(1.0), h4_42204}; invoke(t86387, NM(243), SITE(56195), t86388, uint32_t(4)); }); });
} }
return undefined;
}
// X 2030
double f6142(double v_42339, double vmax_42332, Value w_42326) { 
return ((v_42339 / vmax_42332) * num(w_42326));
}
// kmOf 2078
double f6148(Value D9_42391) { 
return (less(({ const Value t86693 = get(get(D9_42391, NM(912), SITE(56437)), NM(2260), SITE(56438)); truthy(t86693) ? t86693 : Value(0.0); }), Value(125.0), 1) ? f6147(D9_42391) : 120.0);
}
// live 2260
Value w6168(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_42352 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value fuel2_42354 = c.fn->held_()[2]; const Value oilP2_42351 = c.fn->held_()[3]; const Value volt2_42356 = c.fn->held_()[4]; const Value ITAL_42364 = c.fn->held_()[5];  Value p_42498 = c[0]; Value S37_42499 = c[1]; Value D9_42500 = c[2]; Value v_42501 = c[3]; 
Value t_42502 = get(v_42501, NM(104), SITE(56609));
(void)({ const Value t86985 = listed({({ const Value t86980[] = {t_42502}; call(oilT2_42352, undefined, t86980, uint32_t(1)); }), ({ const Value t86981[] = {t_42502}; call(water5_42353, undefined, t86981, uint32_t(1)); }), ({ const Value t86982[] = {t_42502, D9_42500}; call(fuel2_42354, undefined, t86982, uint32_t(2)); }), ({ const Value t86983[] = {t_42502}; call(oilP2_42351, undefined, t86983, uint32_t(1)); }), ({ const Value t86984[] = {t_42502}; call(volt2_42356, undefined, t86984, uint32_t(1)); })}); ({ const Value t86986[] = {Value(function(w6169, "", 2, {p_42498, self}, 2))}; invoke(t86985, NM(12), SITE(56610), t86986, uint32_t(1)); }); });
(void)({ const Value t86987 = p_42498; ({ const Value t86988[] = {get(v_42501, NM(57), SITE(56611)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t86989 = v_42501; ({ const Value t86990[] = {TX(5109), TX(5122)}; invoke(t86989, NM(205), SITE(56612), t86990, uint32_t(2)); }); }), ({ Obj* t86991 = object(2); copyInto(t86991, ITAL_42364); t86991->put(NM(2493), Value(17.0)); Value{t86991}; })}; invoke(t86987, NM(2521), SITE(56613), t86988, uint32_t(6)); }); });
(void)({ const Value t86992 = p_42498; ({ const Value t86993[] = {get(v_42501, NM(881), SITE(56614)), Value((-28.0)), Value(54.0), Value(14.5), TX(5109), ({ Obj* t86994 = object(2); copyInto(t86994, ITAL_42364); t86994->put(NM(2493), Value(36.0)); Value{t86994}; })}; invoke(t86992, NM(2521), SITE(56615), t86993, uint32_t(6)); }); });
(void)({ const Value t86995 = p_42498; ({ const Value t86996[] = {get(v_42501, NM(2530), SITE(56616)), Value((-28.0)), Value(66.6), Value(6.8), TX(5110), made(SHAPE(1111), {Value(1.0), Value(36.0)})}; invoke(t86995, NM(60), SITE(56617), t86996, uint32_t(6)); }); });
(void)({ const Value t86997 = p_42498; ({ const Value t86998[] = {Value((-40.0)), Value(0.0), ({ const Value t86999 = p_42498; ({ const Value t87000[] = {S37_42499, get(v_42501, NM(28), SITE(56618))}; invoke(t86999, NM(1370), SITE(56619), t87000, uint32_t(2)); }); }), TX(5123), Value(82.0), Value(5.4), TX(5109), Value(18.0)}; invoke(t86997, NM(527), SITE(56620), t86998, uint32_t(8)); }); });
(void)({ const Value t87001 = p_42498; ({ const Value t87002[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5124)}; invoke(t87001, NM(215), SITE(56621), t87002, uint32_t(4)); }); });
(void)({ const Value t87003 = p_42498; ({ const Value t87004[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5125)}; invoke(t87003, NM(313), SITE(56622), t87004, uint32_t(5)); }); });
return undefined;
}
// function 3558
Value w6269(const Call& c) { (void)c;   const Value p_43221 = c.fn->held_()[0];  const Value t88951 = listOf(c[0]); Value c2_43234 = element(t88951, 0.0); Value on13_43235 = element(t88951, 1.0); Value i_43236 = c[1]; 
Value X_43237 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_43236); Value y_43238 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_43236);
(void)({ const Value t88952 = p_43221; ({ const Value t88953[] = {X_43237, y_43238, Value(4.0), (truthy(on13_43235) ? c2_43234 : TX(5526))}; invoke(t88952, NM(215), SITE(57746), t88953, uint32_t(4)); }); });
(void)({ const Value t88954 = p_43221; ({ const Value t88955[] = {X_43237, y_43238, Value(4.0), Value(0.7), TX(5436)}; invoke(t88954, NM(313), SITE(57747), t88955, uint32_t(5)); }); });
return undefined;
}
// function 3690
Value w6281(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43317 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_43322 = c.fn->held_()[3]; const Value H6_43323 = c.fn->held_()[4];  Value f3_43324 = c[0]; Value i_43325 = c[1]; 
const Value t89155 = listOf(element(get(self, NM(1136), SITE(57855)), i_43325)); Value x_43326 = element(t89155, 0.0); Value y_43327 = element(t89155, 1.0); double r_43328 = (less(i_43325, Value(3.0), 1) ? 13.4 : (truthy(i_43325) ? 9.2 : 12.6));
(void)({ const Value t89156 = p_43317; ({ const Value t89157[] = {x_43326, y_43327, ({ const Value t89158[] = {Value(((-52.0) + (104.0 * num(({ const Value t89159[] = {f3_43324, Value((-0.03)), Value(1.05)}; call(clamp52_42350, undefined, t89159, uint32_t(3)); })))))}; call(clk2_42348, undefined, t89158, uint32_t(1)); }), TX(5076), Value(r_43328), Value(1.9), N8_43322, Value(3.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t89156, NM(527), SITE(57856), t89157, uint32_t(9)); }); });
(void)({ const Value t89160 = p_43317; ({ const Value t89161[] = {x_43326, y_43327, Value(2.6), H6_43323}; invoke(t89160, NM(215), SITE(57857), t89161, uint32_t(4)); }); });
return undefined;
}
// function 4073
Value w6320(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43589 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_43594 = c.fn->held_()[3]; const Value hub2_43595 = c.fn->held_()[4];  Value f3_43596 = c[0]; Value i_43597 = c[1]; 
const Value t89732 = listOf(element(get(self, NM(1136), SITE(58194)), i_43597)); Value X_43598 = element(t89732, 0.0); Value y_43599 = element(t89732, 1.0); Value d_43600 = element(t89732, 2.0);
(void)({ const Value t89733 = p_43589; ({ const Value t89734[] = {X_43598, y_43599, ({ const Value t89735[] = {Value((num(d_43600) * (90.0 - (96.0 * num(({ const Value t89736[] = {f3_43596, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t89736, uint32_t(3)); }))))))}; call(clk2_42348, undefined, t89735, uint32_t(1)); }), TX(5076), Value(26.0), Value(2.2), N8_43594, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t89733, NM(527), SITE(58195), t89734, uint32_t(9)); }); });
(void)({ const Value t89737 = p_43589; ({ const Value t89738[] = {X_43598, y_43599, Value(7.0), hub2_43595}; invoke(t89737, NM(215), SITE(58196), t89738, uint32_t(4)); }); });
return undefined;
}
// Y 4814
double f6340(double i_43695, double T4_43683, Value q2_43690, double ih_43682, Value jit_43673, Value py2_43660, Box* h4_43661) { 
return ({ double t89953 = (T4_43683 + (num(element(q2_43690, ((i_43695 * 2.0) + 1.0))) * ih_43682)); (t89953 + (truthy(jit_43673) ? ({ double t89952 = (std::cos(num(add(Value((i_43695 * 5.1)), py2_43660))) * num(jit_43673)); (t89952 * num(h4_43661->v)); }) : 0.0)); });
}
// back 5346
Value w6393(const Call& c) { Globals& G = *now_; (void)c;     Value p_44051 = c[0]; Value S37_44052 = c[1]; 
(void)({ const Value t90622 = p_44051; ({ const Value t90623[] = {Value(0.0), Value(0.0), Value(100.0), TX(5686)}; invoke(t90622, NM(215), SITE(58781), t90623, uint32_t(4)); }); });
(void)({ const Value t90624 = p_44051; ({ const Value t90625[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t90626 = p_44051; ({ const Value t90627[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5054), TX(5155), TX(5466)}; invoke(t90626, NM(1044), SITE(58782), t90627, uint32_t(7)); }); })}; invoke(t90624, NM(215), SITE(58783), t90625, uint32_t(4)); }); });
{ double i_44053 = 0.0;
for (; (i_44053 < 4.0); (i_44053 = (i_44053 + 1.0))) {
(void)({ const Value t90629 = p_44051; ({ const Value t90630[] = {Value(0.0), Value((i_44053 * 0.4)), Value((96.0 - (i_44053 * 2.7))), Value(1.0), glue({TX(1513), Value((0.04 + (i_44053 * 0.02))), TX(76)})}; invoke(t90629, NM(313), SITE(58784), t90630, uint32_t(5)); }); });
} }
(void)({ const Value t90631 = p_44051; ({ const Value t90632[] = {Value(0.0), Value(1.0), Value(87.5), TX(5037)}; invoke(t90631, NM(215), SITE(58785), t90632, uint32_t(4)); }); });
(void)({ const Value t90633 = p_44051; ({ const Value t90634[] = {Value(0.0), Value(1.0), Value(85.5), TX(5687), TX(5688)}; invoke(t90633, NM(663), SITE(58786), t90634, uint32_t(5)); }); });
(void)({ const Value t90635 = p_44051; ({ const Value t90636[] = {S37_44052, get(S37_44052, NM(1080), SITE(58787)), get(S37_44052, NM(260), SITE(58788)), Value(81.5), Value(8.0), TX(5689)}; invoke(t90635, NM(883), SITE(58789), t90636, uint32_t(6)); }); });
(void)({ const Value t90637 = p_44051; ({ const Value t90638[] = {S37_44052, Value(84.0), made(SHAPE(1108), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5690), TX(5690), TX(5691)})})}; invoke(t90637, NM(2522), SITE(58790), t90638, uint32_t(3)); }); });
(void)({ const Value t90639 = p_44051; ({ const Value t90640[] = {S37_44052, Value(61.0), Value(12.5), TX(5690), made(SHAPE(1106), {({ Obj* t90641 = object(2); copyInto(t90641, G.WIDE2_194); t90641->put(NM(104), Value(0.17)); Value{t90641}; }), TX(5692)})}; invoke(t90639, NM(2523), SITE(58791), t90640, uint32_t(5)); }); });
(void)({ const Value t90642 = p_44051; ({ const Value t90643[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5690), ({ const Value t90644[] = {Value(188.0)}; call(G.clk_171, undefined, t90644, uint32_t(1)); }), ({ const Value t90645[] = {Value(442.0)}; call(G.clk_171, undefined, t90645, uint32_t(1)); })}; invoke(t90642, NM(313), SITE(58792), t90643, uint32_t(7)); }); });
(void)({ const Value t90646 = p_44051; ({ const Value t90647[] = {TX(5042), Value(26.0), Value((-13.0)), Value(8.0), TX(5690), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t90646, NM(570), SITE(58793), t90647, uint32_t(6)); }); });
(void)({ const Value t90648 = p_44051; ({ const Value t90649[] = {add(TX(5044), get(S37_44052, NM(2524), SITE(58794))), Value(26.0), Value((-3.0)), Value(7.0), TX(5690), made(SHAPE(1147), {TX(5486), Value(700.0), Value(26.0)})}; invoke(t90648, NM(570), SITE(58795), t90649, uint32_t(6)); }); });
(void)({ const Value t90650 = p_44051; ({ const Value t90651[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5693), TX(5690), Value(1.6)}; invoke(t90650, NM(250), SITE(58796), t90651, uint32_t(5)); }); });
(void)({ const Value t90652 = p_44051; ({ const Value t90653[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5690), TX(5694)}; invoke(t90652, NM(212), SITE(58797), t90653, uint32_t(7)); }); });
return undefined;
}
// save 8954
Value w6648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t93928 = G.stack_300; ({ const Value t93929[] = {G.kx_298, G.ky_299}; invoke(t93928, NM(5), SITE(61062), t93929, uint32_t(2)); }); });
(void)({ const Value t93930 = get(G.P_288, NM(54), SITE(61063)); ({ const Value t93931[] = {self}; invoke(t93930, NM(280), SITE(61064), t93931, uint32_t(1)); }); });
return undefined;
}
// sight 9178
Value w6665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_45298 = c[0]; 
double k_45299 = (-Jround(num(get(i_45298, NM(64), SITE(61180)))));
Value b_45300 = ({ const Value t94043 = get(self, NM(1591), SITE(61181)); ({ const Value t94044[] = {Value((k_45299 + 0.5))}; invoke(t94043, NM(159), SITE(61182), t94044, uint32_t(1)); }); });
if (({ Value t94045 = b_45300; equal(t94045, ({ 0.0; undefined; })); })) {
{
(void)(b_45300 = ({ const Value t94046 = self; ({ const Value t94047[] = {made(SHAPE(1188), {get(i_45298, NM(64), SITE(61183)), TX(165), ({ Obj* t94048 = object(2); copyInto(t94048, ({ Value t94049 = G.KIND2_326; element(t94049, (equal(get(get(get(self, NM(30), SITE(61184)), NM(63), SITE(61185)), NM(1), SITE(61186)), TX(19)) ? TX(6203) : TX(6204))); })); t94048->put(NM(322), Value(1.0)); Value{t94048}; }), Value(330.0), Value((equal(get(get(get(self, NM(30), SITE(61187)), NM(63), SITE(61188)), NM(1), SITE(61189)), TX(19)) ? 172.0 : 136.0)), Value(620.0), Value(k_45299), TX(26)}), Value(0.85)}; invoke(t94046, NM(401), SITE(61190), t94047, uint32_t(2)); }); }));
(void)({ const Value t94050 = get(self, NM(1591), SITE(61191)); ({ const Value t94051[] = {Value((k_45299 + 0.5)), b_45300}; invoke(t94050, NM(162), SITE(61192), t94051, uint32_t(2)); }); });
}
}
return b_45300;
}
// wet 9251
Value w6673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45355 = c[0]; Value z_45356 = c[1]; 
if (((({ Value t94170 = get(self, NM(75), SITE(61298)); equal(t94170, ({ 0.0; undefined; })); }) || less(X_45355, get(self, NM(75), SITE(61299)), 0)) || less(X_45355, get(self, NM(76), SITE(61300)), 1))) {
(void)({ const Value t94171 = self; ({ const Value t94172[] = {X_45355, X_45355}; invoke(t94171, NM(73), SITE(61301), t94172, uint32_t(2)); }); });
}
for (Walk t94173(get(self, NM(168), SITE(61302))); t94173.next();) { Value b_45357 = t94173.now();
{
Value S37_45358 = ({ const Value t94174 = self; ({ const Value t94175[] = {b_45357, X_45355}; invoke(t94174, NM(323), SITE(61303), t94175, uint32_t(2)); }); });
if (truthy(({ const Value t94177 = ({ const Value t94176 = S37_45358; !truthy(t94176) ? t94176 : Value(less(z_45356, Value((num(get(b_45357, NM(183), SITE(61304))) * 0.93)), 1)); }); !truthy(t94177) ? t94177 : Value(less(z_45356, Value((num(element(S37_45358, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// X 9518
Value f6684(Value a2_45383, Value x_45375, Value m3_45377, Value dir_45379) { 
return add(x_45375, Value(((num(a2_45383) * num(m3_45377)) * num(dir_45379))));
}
Value w6684(const Call& c) { (void)c; const Value x_45375 = c.fn->held_()[0]; const Value m3_45377 = c.fn->held_()[1]; const Value dir_45379 = c.fn->held_()[2]; return Value(f6684(c[0], x_45375, m3_45377, dir_45379)); }
// zu 10786
Value f6809(Value u_46108, double z0_46081, Value B12_46080) { Globals& G = *now_; 
return ({ const Value t96120[] = {Value(z0_46081), B12_46080, u_46108}; call(G.mix_26, undefined, t96120, uint32_t(3)); });
}
// anglers 12780
Value w6931(const Call& c) { Globals& G = *now_; (void)c;     Value K_47022 = c[0]; Value q2_47023 = c[1]; Value T4_47024 = c[2]; 
const Value t98841 = K_47022; needObject(t98841); Value c2_47025 = get(t98841, NM(110), SITE(64531)); Value css11_47026 = get(t98841, NM(198), SITE(64532)); Value L3_47027 = get(t98841, NM(154), SITE(64533)); const Value t98842 = T4_47024; needObject(t98842); Value m3_47028 = get(t98842, NM(200), SITE(64534));
{
const Value t98845 = listOf(({ const Value t98843 = T4_47024; ({ const Value t98844[] = {add(get(q2_47023, NM(64), SITE(64535)), Value(6.0))}; invoke(t98843, NM(6), SITE(64536), t98844, uint32_t(1)); }); })); Value x_47029 = element(t98845, 0.0); Value y_47030 = element(t98845, 1.0);
(void)({ const Value t98846 = c2_47025; invoke(t98846, NM(141), SITE(64537), nullptr, uint32_t(0)); });
(void)({ const Value t98847 = c2_47025; ({ const Value t98848[] = {x_47029, add(y_47030, Value((0.25 * num(m3_47028)))), Value((9.0 * num(m3_47028))), Value((1.15 * num(m3_47028))), Value(0.0), Value(0.0), Value(G.TAU10_421)}; invoke(t98847, NM(142), SITE(64538), t98848, uint32_t(7)); }); });
(void)({ const Value t98854 = ({ const Value t98849[] = {({ const Value t98850 = K_47022; ({ const Value t98851[] = {get(L3_47027, NM(246), SITE(64539)), ({ const Value t98852 = L3_47027; ({ const Value t98853[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t98852, NM(237), SITE(64540), t98853, uint32_t(1)); }); }), Value(0.5)}; invoke(t98850, NM(199), SITE(64541), t98851, uint32_t(3)); }); })}; call(css11_47026, undefined, t98849, uint32_t(1)); }); set(c2_47025, NM(49), t98854, SITE(64542)); t98854; });
(void)({ const Value t98855 = c2_47025; invoke(t98855, NM(143), SITE(64543), nullptr, uint32_t(0)); });
(void)({ const Value t98859 = ({ const Value t98856[] = {({ const Value t98857 = K_47022; ({ const Value t98858[] = {get(L3_47027, NM(246), SITE(64544)), G.WHITE5_422, Value(0.3)}; invoke(t98857, NM(199), SITE(64545), t98858, uint32_t(3)); }); }), Value(0.5)}; call(css11_47026, undefined, t98856, uint32_t(2)); }); set(c2_47025, NM(140), t98859, SITE(64546)); t98859; });
(void)({ const double t98860 = 0.8; set(c2_47025, NM(144), Value(t98860), SITE(64547)); t98860; });
(void)({ const Value t98861 = c2_47025; invoke(t98861, NM(145), SITE(64548), nullptr, uint32_t(0)); });
}
for (Walk t98862(listed({Value(0.0), Value(5.0)})); t98862.next();) { Value e_47031 = t98862.now();
{
const Value t98865 = listOf(({ const Value t98863 = T4_47024; ({ const Value t98864[] = {add(get(q2_47023, NM(64), SITE(64549)), e_47031)}; invoke(t98863, NM(6), SITE(64550), t98864, uint32_t(1)); }); })); Value x_47032 = element(t98865, 0.0); Value y_47033 = element(t98865, 1.0);
(void)({ const Value t98866 = K_47022; ({ const Value t98867[] = {add(get(q2_47023, NM(64), SITE(64551)), e_47031), get(q2_47023, NM(88), SITE(64552)), ({ Obj* t98868 = object(5); copyInto(t98868, ({ const Value t98869 = K_47022; ({ const Value t98870[] = {add(get(q2_47023, NM(92), SITE(64553)), e_47031)}; invoke(t98869, NM(330), SITE(64554), t98870, uint32_t(1)); }); })); t98868->put(NM(95), TX(857)); t98868->put(NM(517), TX(1035)); t98868->put(NM(125), Value(2.0)); t98868->put(NM(126), TX(6315)); Value{t98868}; })}; invoke(t98866, NM(107), SITE(64555), t98867, uint32_t(3)); }); });
(void)({ const Value t98871 = get(T4_47024, NM(205), SITE(64556)); set(c2_47025, NM(140), t98871, SITE(64557)); t98871; });
(void)({ const double t98872 = 0.8; set(c2_47025, NM(144), Value(t98872), SITE(64558)); t98872; });
(void)({ const Value t98873 = c2_47025; invoke(t98873, NM(141), SITE(64559), nullptr, uint32_t(0)); });
(void)({ const Value t98874 = c2_47025; ({ const Value t98875[] = {add(x_47032, Value((0.4 * num(m3_47028)))), Value((num(y_47033) - (0.8 * num(m3_47028))))}; invoke(t98874, NM(148), SITE(64560), t98875, uint32_t(2)); }); });
(void)({ const Value t98876 = c2_47025; ({ const Value t98877[] = {add(x_47032, Value((2.0 * num(m3_47028)))), Value((num(y_47033) - (2.2 * num(m3_47028)))), add(x_47032, Value((3.4 * num(m3_47028)))), Value((num(y_47033) - (2.0 * num(m3_47028))))}; invoke(t98876, NM(329), SITE(64561), t98877, uint32_t(4)); }); });
(void)({ const Value t98878 = c2_47025; ({ const Value t98879[] = {add(x_47032, Value((3.5 * num(m3_47028)))), y_47033}; invoke(t98878, NM(147), SITE(64562), t98879, uint32_t(2)); }); });
(void)({ const Value t98880 = c2_47025; invoke(t98880, NM(145), SITE(64563), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 14278
Value w7016(const Call& c) { Globals& G = *now_; (void)c;     Value K_47761 = c[0]; Value i_47762 = c[1]; Value T4_47763 = c[2]; 
Value P14_47764 = f92(K_47761, T4_47763, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t101136 = T4_47763; ({ const Value t101137[] = {Value(1.0)}; invoke(t101136, NM(108), SITE(65918), t101137, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_47765 = (less(({ const Value t101138 = T4_47763; ({ const Value t101139[] = {Value(2.0)}; invoke(t101138, NM(108), SITE(65919), t101139, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_278 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t101140(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t101142 = T4_47763; ({ const Value t101143[] = {Value(3.0)}; invoke(t101142, NM(108), SITE(65920), t101143, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t101144 = T4_47763; ({ const Value t101145[] = {Value(4.0)}; invoke(t101144, NM(108), SITE(65921), t101145, uint32_t(1)); }); }))))), Value(5.6)})})); t101140.next();) { const Value t101141 = listOf(t101140.now()); Value a2_47766 = element(t101141, 0.0); Value h4_47767 = element(t101141, 1.0); Value w_47768 = element(t101141, 2.0);
{
(void)({ const Value t101146 = P14_47764; ({ const Value t101147[] = {Value((num(a2_47766) - (num(w_47768) / 2.0))), Value(0.0), w_47768, h4_47767, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_47768) * 0.62))}; invoke(t101146, NM(223), SITE(65922), t101147, uint32_t(6)); }); });
(void)({ const Value t101148 = P14_47764; ({ const Value t101149[] = {Value((num(a2_47766) - (num(w_47768) * 0.33))), Value((num(h4_47767) - 3.0)), Value((num(w_47768) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t101148, NM(212), SITE(65923), t101149, uint32_t(6)); }); });
(void)({ const Value t101150 = P14_47764; ({ const Value t101151[] = {a2_47766, add(h4_47767, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t101150, NM(225), SITE(65924), t101151, uint32_t(6)); }); });
}
}
(void)({ const Value t101152 = P14_47764; ({ const Value t101153[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t101154 = T4_47763; ({ const Value t101155[] = {Value(4.0)}; invoke(t101154, NM(108), SITE(65925), t101155, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t101152, NM(228), SITE(65926), t101153, uint32_t(7)); }); });
for (Walk t101156(listed({Value(30.0), Value(38.0)})); t101156.next();) { Value a2_47769 = t101156.now();
{
(void)({ const Value t101157 = P14_47764; ({ const Value t101158[] = {a2_47769, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t101157, NM(223), SITE(65927), t101158, uint32_t(5)); }); });
(void)({ const Value t101159 = P14_47764; ({ const Value t101160[] = {add(a2_47769, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t101159, NM(216), SITE(65928), t101160, uint32_t(5)); }); });
}
}
{ double e_47770 = 0.0;
for (; (e_47770 < 6.0); (e_47770 = (e_47770 + 1.0))) {
{
double a2_47771 = ((-62.0) + (e_47770 * 11.4));
(void)({ const Value t101162 = P14_47764; ({ const Value t101163[] = {listed({listed({Value(a2_47771), Value(9.6)}), listed({Value(a2_47771), Value(15.0)}), listed({Value((a2_47771 + 11.4)), Value(9.6)})}), ({ const Value t101164 = P14_47764; ({ const Value t101165[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t101164, NM(217), SITE(65929), t101165, uint32_t(1)); }); })}; invoke(t101162, NM(211), SITE(65930), t101163, uint32_t(2)); }); });
(void)({ const Value t101166 = P14_47764; ({ const Value t101167[] = {Value((a2_47771 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t101166, NM(212), SITE(65931), t101167, uint32_t(6)); }); });
}
} }
(void)({ const Value t101168 = P14_47764; ({ const Value t101169[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_47765}; invoke(t101168, NM(212), SITE(65932), t101169, uint32_t(5)); }); });
(void)({ const Value t101170 = P14_47764; ({ const Value t101171[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_47762, NM(86), SITE(65933)), made(SHAPE(1196), {Value(0.95)})}; invoke(t101170, NM(222), SITE(65934), t101171, uint32_t(10)); }); });
(void)({ const Value t101172 = P14_47764; ({ const Value t101173[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t101172, NM(212), SITE(65935), t101173, uint32_t(5)); }); });
(void)({ const Value t101174 = P14_47764; ({ const Value t101175[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_47765}; invoke(t101174, NM(212), SITE(65936), t101175, uint32_t(5)); }); });
(void)({ const Value t101176 = P14_47764; ({ const Value t101177[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t101176, NM(212), SITE(65937), t101177, uint32_t(5)); }); });
(void)({ const Value t101178 = P14_47764; ({ const Value t101179[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_47762, NM(86), SITE(65938)), Value(2.0))}; invoke(t101178, NM(222), SITE(65939), t101179, uint32_t(9)); }); });
(void)({ const Value t101180 = P14_47764; ({ const Value t101181[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_47763, NM(200), SITE(65940))))))}; invoke(t101180, NM(213), SITE(65941), t101181, uint32_t(3)); }); });
(void)({ const Value t101182 = P14_47764; ({ const Value t101183[] = {({ const Value t101184 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t101185[] = {Value(function(w7017, "", 1, {}, 2))}; invoke(t101184, NM(41), SITE(65942), t101185, uint32_t(1)); }); }), get(P14_47764, NM(205), SITE(65943)), Value(0.6)}; invoke(t101182, NM(213), SITE(65944), t101183, uint32_t(3)); }); });
for (Walk t101186(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t101186.next();) { Value a2_47773 = t101186.now();
(void)({ const Value t101187 = P14_47764; ({ const Value t101188[] = {a2_47773, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t101187, NM(225), SITE(65945), t101188, uint32_t(5)); }); });
}
return undefined;
}
// function 14713
Value w7067(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_48096 = c.fn->held_()[0];  Value K_48097 = c[0]; Value n3_48098 = c[1]; Value z_48099 = c[2]; Value i0_48100 = c[3]; Value N8_48101 = c[4]; Value x02_48102 = c[5]; Value dx_48103 = c[6]; Value SP_48104 = c[7]; Value Y_48105 = c[8]; 
(void)({ const Value t101886[] = {K_48097, n3_48098, z_48099, i0_48100, N8_48101, x02_48102, dx_48103, SP_48104, Y_48105}; call(first3_48096, undefined, t101886, uint32_t(9)); });
Value sd_48106 = get(get(K_48097, NM(101), SITE(66361)), NM(86), SITE(66362));
if (truthy(({ const Value t101888 = ({ const Value t101887[] = {K_48097, TX(6321)}; call(G.has2_486, undefined, t101887, uint32_t(2)); }); !truthy(t101888) ? t101888 : Value((((equal(z_48099, Value(53.0)) || equal(z_48099, Value(68.0))) || equal(z_48099, Value(95.0))) || equal(z_48099, Value(150.0)))); }))) {
for (Walk t101889((equal(z_48099, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_48099, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_48099, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t101889.next();) { const Value t101890 = listOf(t101889.now()); Value zz_48107 = element(t101890, 0.0); Value e_48108 = element(t101890, 1.0);
(void)f126(K_48097, made(SHAPE(1240), {zz_48107, e_48108, Value(96.0), Value((less(zz_48107, Value(60.0), 0) ? 0.34 : 0.82)), zz_48107, Value(function(w7068, "has", 1, {}, 2)), ({ const Value t101891[] = {((equal(zz_48107, Value(84.0)) || equal(zz_48107, Value(61.0))) ? TX(6319) : TX(6322))}; call(G.fruit_475, undefined, t101891, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t101893 = ({ const Value t101892[] = {K_48097, TX(6323)}; call(G.has2_486, undefined, t101892, uint32_t(2)); }); !truthy(t101893) ? t101893 : Value(((equal(z_48099, Value(68.0)) || equal(z_48099, Value(95.0))) || equal(z_48099, Value(150.0)))); }))) {
for (Walk t101894((equal(z_48099, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_48099, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t101894.next();) { Value zz_48110 = t101894.now();
(void)f126(K_48097, made(SHAPE(1241), {zz_48110, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_48110, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w7069, "has", 1, {}, 2)), G.hops_476}));
}
}
for (Walk t101895(listed({listed({TX(6324), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6324), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6324), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(154), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(154), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(144), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(144), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t101895.next();) { const Value t101896 = listOf(t101895.now()); Value k_48112 = element(t101896, 0.0); Value zr_48113 = element(t101896, 1.0); Value zz_48114 = element(t101896, 2.0); Value G15_48115 = element(t101896, 3.0); Value sh3_48116 = element(t101896, 4.0);
if (truthy(({ const bool t101900 = equal(z_48099, zr_48113); !t101900 ? Value(t101900) : ({ const Value t101899 = element(({ Value t101897 = get(K_48097, NM(351), SITE(66363)); element(t101897, get(K_48097, NM(352), SITE(66364))); }), k_48112); truthy(t101899) ? t101899 : element(({ Value t101898 = get(K_48097, NM(351), SITE(66365)); element(t101898, get(K_48097, NM(354), SITE(66366))); }), k_48112); }); }))) {
(void)f126(K_48097, made(SHAPE(1197), {zz_48114, G15_48115, G15_48115, Value(0.0), sh3_48116, Value(function(w7070, "sure", 1, {K_48097, zz_48114, G15_48115}, 2)), add(Value(60.0), zz_48114), Value(60.0), Value(true), Value(function(w7071, "has", 1, {k_48112}, 2)), ({ const Value t101901[] = {k_48112}; call(G.behind_483, undefined, t101901, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t101903 = ({ const Value t101902[] = {K_48097, TX(154)}; call(G.has2_486, undefined, t101902, uint32_t(2)); }); !truthy(t101903) ? t101903 : Value(equal(z_48099, Value(53.0))); }))) {
(void)f126(K_48097, made(SHAPE(1242), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w7072, "has", 1, {}, 2)), G.quay_485}));
}
if (truthy(({ const Value t101905 = ({ const Value t101904[] = {K_48097, TX(2098)}; call(G.has2_486, undefined, t101904, uint32_t(2)); }); !truthy(t101905) ? t101905 : Value(equal(z_48099, Value(53.0))); }))) {
(void)f126(K_48097, made(SHAPE(1242), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w7073, "has", 1, {}, 2)), G.avenue_477}));
}
if (truthy(({ const Value t101908 = ({ const Value t101907 = ({ const Value t101906[] = {K_48097, TX(6325)}; call(G.has2_486, undefined, t101906, uint32_t(2)); }); !truthy(t101907) ? t101907 : Value(less(z_48099, Value(2000.0), 0)); }); !truthy(t101908) ? t101908 : Value(less(z_48099, Value(100.0), 1)); }))) {
{
Value on13_48121 = Value(function(w7074, "on13", 1, {sd_48106, K_48097}, 2)); Value col_48122 = element(made(SHAPE(419), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_48099);
if (truthy(({ const Value t101909 = col_48122; !truthy(t101909) ? t101909 : Value(f125(K_48097, z_48099, i0_48100, N8_48101, x02_48102, dx_48103, SP_48104, Y_48105, col_48122, on13_48121, 0.96)); }))) {
{
double m3_48125 = ({ Value t101910 = get(K_48097, NM(166), SITE(66367)); (num(t101910) / num(add(z_48099, get(K_48097, NM(257), SITE(66368))))); }); Value seams2_48126 = element(made(SHAPE(419), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_48099);
for (Walk t101911(seams2_48126); t101911.next();) { const Value t101912 = listOf(t101911.now()); Value b_48127 = element(t101912, 0.0); Value q2_48128 = element(t101912, 1.0); Value h4_48129 = element(t101912, 2.0);
{
const Value t101913 = K_48097; needObject(t101913); Value c2_48130 = get(t101913, NM(110), SITE(66369)); Value l_48131 = Value(array());
{ double i_48133 = 0.0;
for (; less(Value(i_48133), N8_48101, 0); (i_48133 = (i_48133 + 1.0))) {
if (((!truthy(i_48133) || ({ double t101915 = i_48133; (t101915 == (num(N8_48101) - 1.0)); })) || !truthy(double(i32(num(add(i0_48100, Value(i_48133)))) & i32(1.0))))) {
(void)({ const Value t101916 = l_48131; ({ const Value t101917[] = {listed({add(x02_48102, Value((i_48133 * num(SP_48104)))), ({ Value t101920 = element(Y_48105, i_48133); add(t101920, Value((num(add(b_48127, Value((2.2 * num(({ const Value t101918[] = {sd_48106, add(Value(1690.0), b_48127), Value(({ double t101919 = (num(add(i0_48100, Value(i_48133))) * num(dx_48103)); (t101919 / (num(z_48099) * 0.2)); }))}; call(G.noise_30, undefined, t101918, uint32_t(3)); })))))) * m3_48125))); })})}; invoke(t101916, NM(5), SITE(66370), t101917, uint32_t(1)); }); });
}
} }
Value g_48132 = ({ const Value t101921 = c2_48130; ({ const Value t101922[] = {x02_48102, Value(0.0), add(x02_48102, Value(((num(N8_48101) - 1.0) * num(SP_48104)))), Value(0.0)}; invoke(t101921, NM(233), SITE(66371), t101922, uint32_t(4)); }); });
{ double e_48134 = 0.0;
for (; (e_48134 <= 8.0); (e_48134 = (e_48134 + 1.0))) {
(void)({ const Value t101924 = g_48132; ({ const Value t101925[] = {Value((e_48134 / 8.0)), ({ const Value t101926 = K_48097; ({ const Value t101927[] = {({ const Value t101928 = K_48097; ({ const Value t101929[] = {z_48099, ({ const Value t101930 = K_48097; ({ const Value t101931[] = {({ const Value t101932 = get(K_48097, NM(154), SITE(66372)); ({ const Value t101933[] = {q2_48128}; invoke(t101932, NM(237), SITE(66373), t101933, uint32_t(1)); }); }), Value(0.6)}; invoke(t101930, NM(253), SITE(66374), t101931, uint32_t(2)); }); })}; invoke(t101928, NM(256), SITE(66375), t101929, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t101934[] = {Value(f7074(Value((num(add(i0_48100, Value(({ double t101935 = (e_48134 / 8.0); (t101935 * (num(N8_48101) - 1.0)); })))) * num(dx_48103))), sd_48106, K_48097))}; call(G.clamp_25, undefined, t101934, uint32_t(1)); }))))}; invoke(t101926, NM(198), SITE(66376), t101927, uint32_t(2)); }); })}; invoke(t101924, NM(234), SITE(66377), t101925, uint32_t(2)); }); });
} }
(void)({ const Value t101936 = c2_48130; invoke(t101936, NM(141), SITE(66378), nullptr, uint32_t(0)); });
(void)({ const Value t101937 = l_48131; ({ const Value t101938[] = {Value(function(w7076, "", 2, {c2_48130}, 2))}; invoke(t101937, NM(12), SITE(66379), t101938, uint32_t(1)); }); });
for (Walk t101939(({ const Value t101942 = ({ const Value t101941 = l_48131; invoke(t101941, NM(197), SITE(66380), nullptr, uint32_t(0)); }); invoke(t101942, NM(187), SITE(66381), nullptr, uint32_t(0)); })); t101939.next();) { const Value t101940 = listOf(t101939.now()); Value x_48138 = element(t101940, 0.0); Value y_48139 = element(t101940, 1.0);
(void)({ const Value t101943 = c2_48130; ({ const Value t101944[] = {x_48138, add(y_48139, Value((num(h4_48129) * m3_48125)))}; invoke(t101943, NM(147), SITE(66382), t101944, uint32_t(2)); }); });
}
(void)({ const Value t101945 = c2_48130; invoke(t101945, NM(146), SITE(66383), nullptr, uint32_t(0)); });
(void)({ const Value t101946 = g_48132; set(c2_48130, NM(49), t101946, SITE(66384)); t101946; });
(void)({ const Value t101947 = c2_48130; invoke(t101947, NM(143), SITE(66385), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t101948(G.CLIFFS_472); t101948.next();) { Value k_48140 = t101948.now();
if (truthy(({ const Value t101950 = ({ const Value t101949[] = {K_48097, k_48140}; call(G.has2_486, undefined, t101949, uint32_t(2)); }); !truthy(t101950) ? t101950 : element(get(element(G.CLIFFS_472, k_48140), NM(109), SITE(66386)), z_48099); }))) {
{
Value C5_48141 = element(G.CLIFFS_472, k_48140);
(void)f123(K_48097, n3_48098, z_48099, i0_48100, N8_48101, x02_48102, dx_48103, SP_48104, Y_48105, made(SHAPE(1243), {Value(function(w7077, "share", 2, {C5_48141, sd_48106, K_48097, k_48140}, 2)), element(get(C5_48141, NM(109), SITE(66387)), z_48099), get(C5_48141, NM(156), SITE(66388)), get(C5_48141, NM(261), SITE(66389)), element(get(C5_48141, NM(265), SITE(66390)), z_48099), get(C5_48141, NM(179), SITE(66391))}));
}
}
}
return undefined;
}
// function 18843
Value w7292(const Call& c) { (void)c;   const Value s2_49039 = c.fn->held_()[0];  Value a2_49045 = c[0]; Value b_49046 = c[1]; 
return Value(({ double t104155 = std::fabs((num(get(a2_49045, NM(64), SITE(67894))) - num(s2_49039))); (t104155 - std::fabs((num(get(b_49046, NM(64), SITE(67895))) - num(s2_49039)))); }));
}
// mine 19990
Value w7394(const Call& c) { Globals& G = *now_; (void)c;     Value T4_49523 = c[0]; Value t105430 = c[1]; if (t105430.undef()) t105430 = get(T4_49523, NM(447), SITE(69272)); Value q2_49524 = t105430; 
return made(SHAPE(75), {get(T4_49523, NM(64), SITE(69273)), Value((-num(({ const Value t105431[] = {q2_49524, get(T4_49523, NM(906), SITE(69274))}; call(G.oursAt_41, undefined, t105431, uint32_t(2)); })))), (truthy(get(T4_49523, NM(582), SITE(69277))) ? get(get(T4_49523, NM(582), SITE(69275)), NM(576), SITE(69276)) : Value(0.0)), Value(((num(get(T4_49523, NM(11), SITE(69278))) / 2.0) - 0.1)), Value((num(({ const Value t105432[] = {T4_49523}; call(G.halfOf_675, undefined, t105432, uint32_t(1)); })) - 0.02))});
}
// z 20181
Value w7413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49624 = c[0]; 
return ({ const Value t105658 = get(get(self, NM(811), SITE(69514)), NM(30), SITE(69515)); ({ const Value t105659[] = {get(o_49624, NM(64), SITE(69516)), get(o_49624, NM(6), SITE(69517)), get(o_49624, NM(96), SITE(69518))}; invoke(t105658, NM(88), SITE(69519), t105659, uint32_t(3)); }); });
}
// rail 20404
Value w7442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49779 = c[0]; Value far6_49780 = c[1]; 
Value w_49781 = get(get(self, NM(811), SITE(69780)), NM(30), SITE(69781));
{ double i_49782 = std::floor(({ double t105967 = (num(s2_49779) - 4.0); (t105967 / G.CELL4_681); })); double e_49783 = std::floor(({ Value t105968 = add(s2_49779, far6_49780); (num(t105968) / G.CELL4_681); }));
for (; (i_49782 <= e_49783); (i_49782 = (i_49782 + 1.0))) {
{
Value r_49784 = ({ const Value t105969 = get(self, NM(1672), SITE(69782)); ({ const Value t105970[] = {Value(i_49782)}; invoke(t105969, NM(159), SITE(69783), t105970, uint32_t(1)); }); });
if (({ Value t105971 = r_49784; equal(t105971, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1672), SITE(69784)), NM(160), SITE(69785)), Value(900.0), 1)) {
(void)({ const Value t105972 = get(self, NM(1672), SITE(69786)); invoke(t105972, NM(161), SITE(69787), nullptr, uint32_t(0)); });
}
(void)(r_49784 = Value((less(get(({ const Value t105973 = w_49781; ({ const Value t105974[] = {Value(({ double t105975 = i_49782; (t105975 * G.CELL4_681); }))}; invoke(t105973, NM(98), SITE(69788), t105974, uint32_t(1)); }); }), NM(485), SITE(69789)), Value(0.02), 1) || less(get(({ const Value t105976 = w_49781; ({ const Value t105977[] = {Value((({ double t105979 = ({ double t105978 = i_49782; (t105978 * G.CELL4_681); }); (t105979 + G.CELL4_681); }) - 1.0))}; invoke(t105976, NM(98), SITE(69790), t105977, uint32_t(1)); }); }), NM(485), SITE(69791)), Value(0.02), 1))));
(void)({ const Value t105980 = get(self, NM(1672), SITE(69792)); ({ const Value t105981[] = {Value(i_49782), r_49784}; invoke(t105980, NM(162), SITE(69793), t105981, uint32_t(2)); }); });
}
}
if (truthy(r_49784)) {
return Value(Jmax(0.0, (({ double t105982 = i_49782; (t105982 * G.CELL4_681); }) - num(s2_49779))));
}
}
} }
return null;
}
// aim 22346
Value w7592(const Call& c) { Globals& G = *now_; (void)c;     Value t_50545 = c[0]; 
return made(SHAPE(1340), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t108356[] = {Value((num(t_50545) * 3.0))}; call(G.sin2_709, undefined, t108356, uint32_t(1)); }))))});
}
// wipe 22359
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value t_50552 = c[0]; 
return made(SHAPE(601), {listed({Value((0.44 + (0.08 * num(({ const Value t108365[] = {Value((num(t_50552) * 4.0))}; call(G.sin2_709, undefined, t108365, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t108366[] = {Value((num(t_50552) * 2.6))}; call(G.sin2_709, undefined, t108366, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// macaque 25914
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50831 = c[0]; Value x_50832 = c[1]; Value y_50833 = c[2]; Value m3_50834 = c[3]; Value o_50835 = c[4]; 
return f670(c2_50831, x_50832, y_50833, m3_50834, o_50835, get(G.KINDS3_799, NM(2696), SITE(72593)), 0.0);
}
// tracks 26509
Value w7749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51046 = c[0]; 
Value R3_51047 = get(({ const Value t109218 = get(self, NM(30), SITE(72891)); ({ const Value t109219[] = {X_51046}; invoke(t109218, NM(66), SITE(72892), t109219, uint32_t(1)); }); }), NM(69), SITE(72893));
return Value(!!truthy(({ Value t109221; t109221 = ({ const Value t109222 = get(R3_51047, NM(1115), SITE(72894)); if (t109222.none()) goto L109220; ({ const Value t109223[] = {Value(function(w7750, "", 1, {self}, 2))}; invoke(t109222, NM(8), SITE(72895), t109223, uint32_t(1)); }); }); L109220: t109221; })));
}
// function 27362
Value w7830(const Call& c) { (void)c;   const Value s2_51284 = c.fn->held_()[0];  Value i_51285 = c[0]; 
return ({ const Value t109966[] = {({ const Value t109967 = s2_51284; ({ const Value t109968[] = {i_51285, add(i_51285, Value(2.0))}; invoke(t109967, NM(197), SITE(73494), t109968, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(73493)), undefined, t109966, uint32_t(2)); });
}
// group 28645
Value w7939(const Call& c) { (void)c;     Value S37_51692 = c[0]; Value who4_51693 = c[1]; Value n3_51694 = c[2]; Value t111564 = c[3]; if (t111564.undef()) t111564 = TX(35); Value from3_51695 = t111564; Value t111565 = c[4]; if (t111565.undef()) t111565 = Value(0.9); Value gap3_51696 = t111565; 
return ({ const Value t111566 = global(NM(136), SITE(74874)); ({ const Value t111567[] = {made(SHAPE(10), {n3_51694}), Value(function(w7940, "", 2, {S37_51692, who4_51693, from3_51695, gap3_51696}, 2))}; invoke(t111566, NM(80), SITE(74875), t111567, uint32_t(2)); }); });
}
// function 32618
static Sleeper g7973(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51779 = c[0]; 
Value a2_51780 = ({ const Value t111887 = S37_51779; ({ const Value t111888[] = {TX(898), TX(678)}; invoke(t111887, NM(902), SITE(75110), t111888, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111889 = a2_51780; ({ const Value t111890[] = {get(S37_51779, NM(0), SITE(75111)), get(S37_51779, NM(88), SITE(75112))}; invoke(t111889, NM(900), SITE(75113), t111890, uint32_t(2)); }); })});
Value b_51781 = ({ const Value t111891 = S37_51779; ({ const Value t111892[] = {TX(921), add(get(S37_51779, NM(0), SITE(75114)), Value(0.7)), Value((num(get(S37_51779, NM(88), SITE(75115))) - 0.05))}; invoke(t111891, NM(909), SITE(75116), t111892, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111893 = a2_51780; ({ const Value t111894[] = {TX(173), Value(3.0)}; invoke(t111893, NM(904), SITE(75117), t111894, uint32_t(2)); }); })});
(void)({ const double t111895 = 1.0; set(a2_51780, NM(127), Value(t111895), SITE(75118)); t111895; });
(void)({ const Value t111896 = TX(65); set(a2_51780, NM(128), t111896, SITE(75119)); t111896; });
(void)(co_await Each{({ const Value t111897 = a2_51780; ({ const Value t111898[] = {TX(50), Value(1.2)}; invoke(t111897, NM(904), SITE(75120), t111898, uint32_t(2)); }); })});
if (truthy(({ const Value t111899 = S37_51779; ({ const Value t111900[] = {Value(0.25)}; invoke(t111899, NM(584), SITE(75121), t111900, uint32_t(1)); }); }))) {
{
(void)({ const Value t111901 = S37_51779; ({ const Value t111902[] = {TX(958), Value((-14.0)), b_51781}; invoke(t111901, NM(884), SITE(75122), t111902, uint32_t(3)); }); });
(void)({ const double t111903 = 1.0; set(b_51781, NM(927), Value(t111903), SITE(75123)); t111903; });
(void)(co_await Each{({ const Value t111904 = a2_51780; ({ const Value t111905[] = {TX(917), Value(2.0)}; invoke(t111904, NM(904), SITE(75124), t111905, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111906 = a2_51780; ({ const Value t111907[] = {TX(779), Value(3.0)}; invoke(t111906, NM(904), SITE(75125), t111907, uint32_t(2)); }); })});
(void)({ const double t111908 = 0.0; set(b_51781, NM(927), Value(t111908), SITE(75126)); t111908; });
}
}
(void)(co_await Each{({ const Value t111909 = a2_51780; invoke(t111909, NM(906), SITE(75127), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7973(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7973(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34630
Value w8104(const Call& c) { Globals& G = *now_; (void)c;   Box* X_52210 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_52209 = c.fn->held_()[1]; const Value z_52206 = c.fn->held_()[2];  Value g_52215 = c[0]; 
return ({ const Value t114388[] = {g_52215, ({ Value t114389 = X_52210->v; add(t114389, get(P14_52209, NM(64), SITE(76962))); }), z_52206, Value(((num(({ const Value t114390[] = {g_52215}; call(G.width_874, undefined, t114390, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1040, undefined, t114388, uint32_t(5)); });
}
// function 34949
Value w8152(const Call& c) { (void)c;     Value t2_52348 = c[0]; 
return Value(!truthy(get(t2_52348, NM(1485), SITE(77415))));
}
// function 35046
Value w8171(const Call& c) { (void)c;     Value S37_52397 = c[0]; 
return Value(less(get(get(S37_52397, NM(871), SITE(77557)), NM(108), SITE(77558)), Value(1.0), 1));
}
// function 35083
Value w8188(const Call& c) { (void)c;   const Value like_52415 = c.fn->held_()[0];  Value a2_52431 = c[0]; Value b_52432 = c[1]; 
return Value(({ Value t115110 = ({ const Value t115108[] = {a2_52431}; call(like_52415, undefined, t115108, uint32_t(1)); }); (num(t115110) - num(({ const Value t115109[] = {b_52432}; call(like_52415, undefined, t115109, uint32_t(1)); }))); }));
}
// function 35234
Value w8217(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_52565 = c[0]; 
return ({ const Value t115382 = self; ({ const Value t115383[] = {a2_52565}; invoke(t115382, NM(833), SITE(77900), t115383, uint32_t(1)); }); });
}
// function 36231
Value w8329(const Call& c) { (void)c;     const Value t116884 = listOf(c[0]); Value x_53287 = element(t116884, 0.0); Value y_53288 = element(t116884, 1.0); Value a2_53289 = element(t116884, 2.0); Value b_53290 = element(t116884, 3.0); Value t116885 = element(t116884, 4.0); if (t116885.undef()) t116885 = Value(0.0); Value k_53291 = t116885; 
return glue({TX(1626), x_53287, TX(190), y_53288, TX(1508), add(Value((num(add(x_53287, a2_53289)) / 2.0)), k_53291), TX(190), Value((num(add(y_53288, b_53290)) / 2.0)), TX(190), a2_53289, TX(190), b_53290});
}
// function 37139
Value w8360(const Call& c) { (void)c;   const Value K_53445 = c.fn->held_()[0]; const Value p_53452 = c.fn->held_()[1]; const Value q2_53451 = c.fn->held_()[2];   
return ({ const Value t117210 = K_53445; ({ const Value t117211[] = {get(p_53452, NM(117), SITE(79217)), get(q2_53451, NM(90), SITE(79218)), get(q2_53451, NM(88), SITE(79219)), get(p_53452, NM(94), SITE(79220))}; invoke(t117210, NM(928), SITE(79221), t117211, uint32_t(4)); }); });
}
// function 37996
Value w8375(const Call& c) { (void)c;   const Value i_53495 = c.fn->held_()[0];  Value t_53496 = c[0]; 
Value m3_53497 = ({ const Value t117285 = t_53496; ({ const Value t117286[] = {regex(TX(6584), "")}; invoke(t117285, NM(1027), SITE(79271), t117286, uint32_t(1)); }); });
if (!truthy(m3_53497)) {
throw Thrown{({ const Value t117287[] = {add(add(add(TX(6585), i_53495), TX(2664)), t_53496)}; call(global(NM(1470), SITE(79272)), undefined, t117287, uint32_t(1)); })};
}
const Value t117295 = listOf(({ const Value t117293 = ({ const Value t117291 = ({ const Value t117289 = ({ const Value t117288 = element(m3_53497, 2.0); invoke(t117288, NM(1038), SITE(79273), nullptr, uint32_t(0)); }); ({ const Value t117290[] = {regex(TX(1379), "")}; invoke(t117289, NM(45), SITE(79274), t117290, uint32_t(1)); }); }); ({ const Value t117292[] = {global(NM(481), SITE(79275))}; invoke(t117291, NM(4), SITE(79276), t117292, uint32_t(1)); }); }); ({ const Value t117294[] = {global(NM(1025), SITE(79277))}; invoke(t117293, NM(41), SITE(79278), t117294, uint32_t(1)); }); })); Value t117296 = element(t117295, 0.0); if (t117296.undef()) t117296 = Value(0.0); Value k_53498 = t117296; Value t117297 = element(t117295, 1.0); if (t117297.undef()) t117297 = Value(10.0); Value reach6_53499 = t117297; Value t117298 = element(t117295, 2.0); if (t117298.undef()) t117298 = Value(1.0); Value soft9_53500 = t117298; Value t117299 = element(t117295, 3.0); if (t117299.undef()) t117299 = Value(0.15); Value a2_53501 = t117299; Value t117300 = element(t117295, 4.0); if (t117300.undef()) t117300 = Value(0.15); Value b_53502 = t117300;
return made(SHAPE(1444), {element(m3_53497, 1.0), k_53498, reach6_53499, (truthy(({ const Value t117301 = regex(TX(1343), ""); ({ const Value t117302[] = {element(m3_53497, 1.0)}; invoke(t117301, NM(196), SITE(79279), t117302, uint32_t(1)); }); })) ? reach6_53499 : soft9_53500), a2_53501, b_53502, element(m3_53497, 3.0)});
}
// draw 38549
Value w8389(const Call& c) { (void)c;     Value x_53575 = c[0]; Value w_53576 = c[1]; Value h4_53577 = c[2]; Value r_53578 = c[3]; 
double W8_53579 = 160.0; double H6_53580 = Jround(((160.0 * num(h4_53577)) / num(w_53576))); Value o_53581 = ({ const Value t117416 = x_53575; ({ const Value t117417[] = {Value(W8_53579), Value(H6_53580)}; invoke(t117416, NM(606), SITE(79327), t117417, uint32_t(2)); }); }); Value q2_53582 = ({ const Value t117418 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t117419[] = {Value(function(w8390, "", 0, {r_53578}, 2))}; invoke(t117418, NM(41), SITE(79328), t117419, uint32_t(1)); }); });
{ double j_53584 = 0.0;
for (; (j_53584 < H6_53580); (j_53584 = (j_53584 + 1.0))) {
{ double i_53585 = 0.0;
for (; (i_53585 < W8_53579); (i_53585 = (i_53585 + 1.0))) {
{
double u_53586 = (i_53585 / 26.0); double v_53587 = (j_53584 / 26.0);
for (Walk t117422(q2_53582); t117422.next();) { const Value t117423 = listOf(t117422.now()); Value a2_53591 = element(t117423, 0.0); Value b_53592 = element(t117423, 1.0); Value c3_53593 = element(t117423, 2.0); Value d_53594 = element(t117423, 3.0);
{
double U2_53595 = ({ double t117424 = u_53586; (t117424 + (0.8 * std::sin(num(add(Value(((v_53587 * num(c3_53593)) * 1.4)), a2_53591))))); });
(void)(v_53587 = ({ double t117425 = v_53587; (t117425 + (0.8 * std::sin(num(add(Value(((u_53586 * num(d_53594)) * 1.4)), b_53592))))); }));
(void)(u_53586 = U2_53595);
}
}
double t_53588 = ({ double t117426 = (u_53586 * 0.55); (t117426 + (v_53587 * 0.4)); }); double k_53589 = (({ double t117427 = (j_53584 * W8_53579); (t117427 + i_53585); }) * 4.0); double dark4_53590 = (0.62 + (0.2 * std::sin(v_53587)));
(void)({ const double t117428 = ((255.0 * dark4_53590) * (0.36 + (0.34 * std::cos((6.283 * t_53588))))); put(get(o_53581, NM(607), SITE(79329)), Value(k_53589), Value(t117428)); t117428; });
(void)({ const double t117429 = ((255.0 * dark4_53590) * (0.36 + (0.34 * std::cos((6.283 * (t_53588 + 0.33)))))); put(get(o_53581, NM(607), SITE(79330)), Value((k_53589 + 1.0)), Value(t117429)); t117429; });
(void)({ const double t117430 = ((255.0 * dark4_53590) * (0.45 + (0.36 * std::cos((6.283 * (t_53588 + 0.62)))))); put(get(o_53581, NM(607), SITE(79331)), Value((k_53589 + 2.0)), Value(t117430)); t117430; });
(void)({ const double t117431 = 255.0; put(get(o_53581, NM(607), SITE(79332)), Value((k_53589 + 3.0)), Value(t117431)); t117431; });
}
} }
} }
Value c2_53583 = ({ const Value t117432 = global(NM(31), SITE(79333)); ({ const Value t117433[] = {TX(310)}; invoke(t117432, NM(604), SITE(79334), t117433, uint32_t(1)); }); });
(void)({ const double t117434 = W8_53579; set(c2_53583, NM(51), Value(t117434), SITE(79335)); t117434; });
(void)({ const double t117435 = H6_53580; set(c2_53583, NM(344), Value(t117435), SITE(79336)); t117435; });
(void)({ const Value t117438 = ({ const Value t117436 = c2_53583; ({ const Value t117437[] = {TX(311)}; invoke(t117436, NM(605), SITE(79337), t117437, uint32_t(1)); }); }); ({ const Value t117439[] = {o_53581, Value(0.0), Value(0.0)}; invoke(t117438, NM(608), SITE(79338), t117439, uint32_t(3)); }); });
(void)({ const Value t117440 = TX(1482); set(x_53575, NM(1090), t117440, SITE(79339)); t117440; });
(void)({ const Value t117441 = x_53575; ({ const Value t117442[] = {c2_53583, Value(0.0), Value(0.0), w_53576, h4_53577}; invoke(t117441, NM(164), SITE(79340), t117442, uint32_t(5)); }); });
return undefined;
}
// draw 38606
Value w8396(const Call& c) { (void)c;     Value x_53624 = c[0]; Value w_53625 = c[1]; Value h4_53626 = c[2]; Value r_53627 = c[3]; 
(void)({ const Value t117492 = TX(6616); set(x_53624, NM(49), t117492, SITE(79364)); t117492; });
(void)({ const Value t117493 = x_53624; ({ const Value t117494[] = {Value(0.0), Value(0.0), w_53625, h4_53626}; invoke(t117493, NM(243), SITE(79365), t117494, uint32_t(4)); }); });
for (Walk t117495(listed({TX(6617), TX(6618), TX(6619)})); t117495.next();) { Value c2_53628 = t117495.now();
{ double i_53629 = 0.0;
for (; (i_53629 < 13.0); (i_53629 = (i_53629 + 1.0))) {
{
double X_53630 = (num(call(r_53627, undefined, nullptr, uint32_t(0))) * num(w_53625)); double Y_53631 = (num(call(r_53627, undefined, nullptr, uint32_t(0))) * num(h4_53626));
(void)({ const Value t117497 = c2_53628; set(x_53624, NM(49), t117497, SITE(79366)); t117497; });
(void)({ const Value t117498 = x_53624; invoke(t117498, NM(141), SITE(79367), nullptr, uint32_t(0)); });
{ double k_53632 = 0.0;
for (; (k_53632 <= 9.0); (k_53632 = (k_53632 + 1.0))) {
{
double a2_53633 = (k_53632 * 0.698); double R3_53634 = (num(h4_53626) * (0.1 + (0.16 * num(call(r_53627, undefined, nullptr, uint32_t(0))))));
if (truthy(k_53632)) { (void)({ const Value t117500 = x_53624; ({ const Value t117501[] = {Value((X_53630 + ((std::cos((a2_53633 - 0.35)) * R3_53634) * 2.6))), Value((Y_53631 + ((std::sin((a2_53633 - 0.35)) * R3_53634) * 1.1))), Value((X_53630 + ((std::cos(a2_53633) * R3_53634) * 1.8))), Value((Y_53631 + ((std::sin(a2_53633) * R3_53634) * 0.8)))}; invoke(t117500, NM(329), SITE(79368), t117501, uint32_t(4)); }); });
 } else { (void)({ const Value t117502 = x_53624; ({ const Value t117503[] = {Value((X_53630 + (R3_53634 * 1.8))), Value(Y_53631)}; invoke(t117502, NM(148), SITE(79369), t117503, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t117504 = x_53624; invoke(t117504, NM(143), SITE(79370), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 41951
Value w8469(const Call& c) { (void)c;     Value q2_53874 = c[0]; 
return ({ const Value t118047[] = {q2_53874, Value(16.0)}; call(global(NM(1088), SITE(79660)), undefined, t118047, uint32_t(2)); });
}
// hoist 43275
Value w8516(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1362;
}
// look 43406
Value w8567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53927 = c[0]; Value t118147 = c[1]; if (t118147.undef()) t118147 = Value(1.0); Value side7_53928 = t118147; 
Value n3_53929 = ({ const Value t118148[] = {Value((num(s2_53927) / G.STEP5_1183))}; call(G.floor4_1186, undefined, t118148, uint32_t(1)); }); double k_53930 = ({ double t118149 = (num(n3_53929) * 2.0); (t118149 + (less(side7_53928, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t118150 = self; ({ const Value t118151[] = {get(self, NM(154), SITE(79728)), Value(k_53930), Value(function(w8568, "", 0, {n3_53929, side7_53928, self}, 2)), Value(1500.0)}; invoke(t118150, NM(619), SITE(79729), t118151, uint32_t(4)); }); });
}
// earth 43698
Value w8625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_54254 = c[0]; Value S03_54255 = c[1]; Value k_54256 = c[2]; Value throwN_54257 = c[3]; Value area5_54258 = c[4]; Value line8_54259 = c[5]; Value near13_54260 = c[6]; Value far6_54261 = c[7]; 
Value dirt2_54262 = Value(function(w8626, "dirt2", 1, {self}, 2));
(void)({ const Value t118769[] = {Value(1.1), Value(0.0), Value(function(w8627, "", 1, {S03_54255, dirt2_54262, area5_54258, j_54254, self}, 2))}; call(throwN_54257, undefined, t118769, uint32_t(3)); });
(void)({ const Value t118770[] = {Value(0.32), Value(1.0), Value(function(w8628, "", 1, {S03_54255, dirt2_54262, j_54254, line8_54259, self}, 2))}; call(throwN_54257, undefined, t118770, uint32_t(3)); });
(void)({ const Value t118771[] = {Value(1.6), Value(2.0), Value(function(w8629, "", 2, {S03_54255, near13_54260, far6_54261, dirt2_54262, area5_54258, j_54254, self}, 2))}; call(throwN_54257, undefined, t118771, uint32_t(3)); });
(void)({ const Value t118772[] = {Value(0.7), Value(3.0), Value(function(w8630, "", 1, {S03_54255, j_54254, dirt2_54262, area5_54258, self}, 2))}; call(throwN_54257, undefined, t118772, uint32_t(3)); });
return undefined;
}
// dirt2 43699
Value w8626(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_54263 = c[0]; 
return Value(equal(get(({ const Value t118773 = self; ({ const Value t118774[] = {X_54263}; invoke(t118773, NM(70), SITE(79977), t118774, uint32_t(1)); }); }), NM(9), SITE(79978)), TX(5)));
}
// function 43748
Value w8638(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_54315 = c.fn->held_()[0]; const Value k_54316 = c.fn->held_()[1];   
Value out9_54317 = Value(array()); double S03_54318 = (num(j_54315) * G.CELL7_1182);
Value from3_54319 = null;
{ double s2_54320 = S03_54318;
for (; ({ double t118899 = s2_54320; (t118899 <= ((S03_54318 + G.CELL7_1182) + 0.01)); }); (void)(s2_54320 = (s2_54320 + 0.5))) {
{
bool gone2_54321 = (({ double t118900 = s2_54320; (t118900 < (S03_54318 + G.CELL7_1182)); }) && ({ Value t118905 = ({ const Value t118901[] = {Value(s2_54320), k_54316}; call(G.worn2_1200, undefined, t118901, uint32_t(2)); }); less(t118905, Value((1.0 - num(({ const Value t118902[] = {get(({ const Value t118903 = self; ({ const Value t118904[] = {Value(s2_54320)}; invoke(t118903, NM(70), SITE(80011), t118904, uint32_t(1)); }); }), NM(237), SITE(80012))}; call(G.lost_1201, undefined, t118902, uint32_t(1)); })))), 1); }));
if ((gone2_54321 && equal(from3_54319, null))) {
(void)(from3_54319 = Value(s2_54320));
}
if ((!gone2_54321 && !equal(from3_54319, null))) {
{
(void)({ const Value t118906 = out9_54317; ({ const Value t118907[] = {listed({from3_54319, Value(s2_54320)})}; invoke(t118906, NM(5), SITE(80013), t118907, uint32_t(1)); }); });
(void)(from3_54319 = null);
}
}
}
} }
return out9_54317;
}
// function 43765
Value w8640(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_54325 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_54326 = ({ const Value t118924 = ({ const Value t118922 = ({ const Value t118920 = ({ const Value t118918 = self; ({ const Value t118919[] = {j_54325->v}; invoke(t118918, NM(994), SITE(80019), t118919, uint32_t(1)); }); }); ({ const Value t118921[] = {Value(function(w8641, "", 1, {}, 2))}; invoke(t118920, NM(4), SITE(80020), t118921, uint32_t(1)); }); }); ({ const Value t118923[] = {Value(function(w8642, "", 1, {}, 2))}; invoke(t118922, NM(41), SITE(80021), t118923, uint32_t(1)); }); }); ({ const Value t118925[] = {Value(function(w8643, "", 2, {}, 2))}; invoke(t118924, NM(21), SITE(80022), t118925, uint32_t(1)); }); }); Value keep4_54327 = Value(array());
for (Walk t118926(l_54326); t118926.next();) { Value s3_54332 = t118926.now();
if ((!truthy(lengthOf(keep4_54327, SITE(80023))) || ((num(s3_54332) - num(({ const Value t118927 = keep4_54327; ({ const Value t118928[] = {Value((-1.0))}; invoke(t118927, NM(6), SITE(80024), t118928, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t118929 = keep4_54327; ({ const Value t118930[] = {s3_54332}; invoke(t118929, NM(5), SITE(80025), t118930, uint32_t(1)); }); });
}
}
return keep4_54327;
}
// med 44081
Value w8664(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54472 = c[0]; Value seed2_54473 = c[1]; Value r_54474 = c[2]; 
Value l_54475 = Value(array()); double foot7_54476 = 0.07; double n3_54477 = (2.0 + double(i32((num(call(r_54474, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_54478 = double(i32((num(call(r_54474, undefined, nullptr, uint32_t(0))) * n3_54477)) | i32(0.0));
(void)({ const Value t119108[] = {l_54475, r_54474, Value((num(W8_54472) * 0.08)), Value((num(W8_54472) * 0.92)), Value(foot7_54476), ({ const Value t119109[] = {Value(0.12), Value(0.2)}; call(r_54474, undefined, t119109, uint32_t(2)); }), Value((std::ceil((num(W8_54472) * 6.0)) + 3.0))}; call(G.bank2_1230, undefined, t119108, uint32_t(7)); });
{ double i_54479 = 0.0;
for (; (i_54479 < n3_54477); (i_54479 = (i_54479 + 1.0))) {
{
double at14_54480 = (num(W8_54472) * (0.17 + ((0.66 * num(({ double t119112 = i_54479; add(Value(t119112), ({ const Value t119111[] = {Value(0.15), Value(0.85)}; call(r_54474, undefined, t119111, uint32_t(2)); })); }))) / n3_54477))); Value t_54481 = ((i_54479 == top2_54478) ? ({ const Value t119113[] = {Value(0.54), Value(0.69)}; call(r_54474, undefined, t119113, uint32_t(2)); }) : ({ const Value t119114[] = {Value(0.25), Value(0.5)}; call(r_54474, undefined, t119114, uint32_t(2)); })); double wa_54482 = ({ double t119116 = ((num(W8_54472) * num(({ const Value t119115[] = {Value(0.13), Value(0.24)}; call(r_54474, undefined, t119115, uint32_t(2)); }))) * std::sqrt((2.6 / n3_54477))); double t119117 = (num(W8_54472) * 0.28); Jmin(Jmin(t119116, t119117), (num(t_54481) * 2.2)); });
(void)({ Value t119122 = ({ const Value t119118[] = {W8_54472, Value(at14_54480), Value(wa_54482)}; call(G.within_1229, undefined, t119118, uint32_t(3)); }); Value t119123 = ({ const Value t119119[] = {Value(1.4), Value(2.3)}; call(r_54474, undefined, t119119, uint32_t(2)); }); Value t119124 = ({ const Value t119120[] = {Value((-0.25)), Value(0.04)}; call(r_54474, undefined, t119120, uint32_t(2)); }); f1655(l_54475, r_54474, t119122, Value(foot7_54476), t_54481, wa_54482, t119123, t119124, ({ const Value t119121[] = {Value((-0.05)), Value(0.08)}; call(r_54474, undefined, t119121, uint32_t(2)); })); });
}
} }
return listed({l_54475, made(SHAPE(1475), {Value(3.0), Value(6.0), Value(foot7_54476), Value(1.15)}), made(SHAPE(1474), {Value(foot7_54476), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// when 46158
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55302 = c[0]; 
return Value(({ Value t120996 = ({ const Value t120995[] = {get(q2_55302, NM(103), SITE(81373)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t120995, uint32_t(3)); }); (num(t120996) * (1.0 - (0.7 * num(get(q2_55302, NM(83), SITE(81374)))))); }));
}
// herd 46865
Value w8835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55565 = c[0]; 
Value q2_55566 = ({ const Value t122059 = get(self, NM(529), SITE(82169)); truthy(t122059) ? t122059 : ({ const Value t122057 = self; ({ const Value t122058[] = {o_55565}; invoke(t122057, NM(499), SITE(82170), t122058, uint32_t(1)); }); }); });
return made(SHAPE(1507), {({ const Value t122060[] = {Value(({ Value t122064 = ({ const Value t122061[] = {get(q2_55566, NM(103), SITE(82171)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t122061, uint32_t(3)); }); Jmax(num(t122064), (0.9 * num(({ const Value t122062[] = {({ Value t122063 = get(q2_55566, NM(83), SITE(82172)); add(t122063, get(q2_55566, NM(209), SITE(82173))); }), Value(0.35), Value(0.75)}; call(G.ease_28, undefined, t122062, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t122060, uint32_t(1)); }), Value((less(get(o_55565, NM(245), SITE(82174)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// function 47412
Value w8888(const Call& c) { (void)c;     Value a2_55945 = c[0]; Value b_55946 = c[1]; 
return add(a2_55945, b_55946);
}
// vice 48531
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value p_56825 = c[0]; 
(void)({ const Value t124447 = p_56825; ({ const Value t124448[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5442)}; invoke(t124447, NM(108), SITE(84104), t124448, uint32_t(5)); }); });
(void)({ const Value t124449 = p_56825; ({ const Value t124450[] = {TX(6736), TX(1613)}; invoke(t124449, NM(768), SITE(84105), t124450, uint32_t(2)); }); });
(void)({ const Value t124451 = p_56825; ({ const Value t124452[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1613)}; invoke(t124451, NM(108), SITE(84106), t124452, uint32_t(5)); }); });
(void)({ const Value t124453 = p_56825; ({ const Value t124454[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1337, Value(0.02)}; invoke(t124453, NM(223), SITE(84107), t124454, uint32_t(3)); }); });
(void)({ const Value t124455 = p_56825; ({ const Value t124456[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1337, Value(0.012)}; invoke(t124455, NM(168), SITE(84108), t124456, uint32_t(3)); }); });
(void)({ const Value t124457 = p_56825; ({ const Value t124458[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1337}; invoke(t124457, NM(108), SITE(84109), t124458, uint32_t(5)); }); });
(void)({ const Value t124459 = p_56825; ({ const Value t124460[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1337}; invoke(t124459, NM(108), SITE(84110), t124460, uint32_t(5)); }); });
return undefined;
}
// bottles 48540
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value p_56826 = c[0]; 
(void)({ const Value t124461 = p_56826; ({ const Value t124462[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t124461, NM(289), SITE(84111), t124462, uint32_t(3)); }); });
for (Walk t124463(listed({listed({Value((-0.13)), Value(1.3), TX(1613)}), listed({Value(0.12), Value(1.12), TX(3679)})})); t124463.next();) { const Value t124464 = listOf(t124463.now()); Value a2_56827 = element(t124464, 0.0); Value h4_56828 = element(t124464, 1.0); Value c2_56829 = element(t124464, 2.0);
{
(void)({ const Value t124465 = p_56826; ({ const Value t124466[] = {Value((num(a2_56827) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_56828) - 0.25)), ({ const Value t124467 = p_56826; ({ const Value t124468[] = {Value((num(a2_56827) - 0.1)), Value(0.0), add(a2_56827, Value(0.1)), Value(0.0), listed({Value(0.0), TX(6737)}), listed({Value(0.35), c2_56829}), listed({Value(1.0), TX(6738)})}; invoke(t124467, NM(201), SITE(84112), t124468, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t124465, NM(108), SITE(84113), t124466, uint32_t(7)); }); });
(void)({ const Value t124469 = p_56826; ({ const Value t124470[] = {Value((num(a2_56827) - 0.03)), Value((num(h4_56828) - 0.15)), Value(0.06), Value(0.1), TX(3694)}; invoke(t124469, NM(108), SITE(84114), t124470, uint32_t(5)); }); });
(void)({ const Value t124471 = p_56826; ({ const Value t124472[] = {add(a2_56827, Value(0.05)), Value((num(h4_56828) - 0.08)), Value(0.035), TX(327)}; invoke(t124471, NM(94), SITE(84115), t124472, uint32_t(4)); }); });
}
}
(void)({ const Value t124473 = p_56826; ({ const Value t124474[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5442), Value(0.04)}; invoke(t124473, NM(223), SITE(84116), t124474, uint32_t(3)); }); });
(void)({ const Value t124475 = p_56826; ({ const Value t124476[] = {Value(0.24), Value(0.1), Value(0.1), TX(204)}; invoke(t124475, NM(94), SITE(84117), t124476, uint32_t(4)); }); });
(void)({ const Value t124477 = p_56826; ({ const Value t124478[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1614), Value(0.02)}; invoke(t124477, NM(168), SITE(84118), t124478, uint32_t(3)); }); });
(void)({ const Value t124479 = p_56826; ({ const Value t124480[] = {TX(6739), Value(0.0), G.RED4_1343, Value(0.018)}; invoke(t124479, NM(768), SITE(84119), t124480, uint32_t(4)); }); });
(void)({ const Value t124481 = p_56826; ({ const Value t124482[] = {TX(6740), Value(0.0), TX(3831), Value(0.018)}; invoke(t124481, NM(768), SITE(84120), t124482, uint32_t(4)); }); });
return undefined;
}
// near23 57364
Value w9379(const Call& c) { (void)c;     Value K_58832 = c[0]; Value z_58833 = c[1]; 
const Value t129206 = K_58832; needObject(t129206); Value css11_58834 = get(t129206, NM(198), SITE(86990)); Value mixc14_58835 = get(t129206, NM(199), SITE(86991)); Value L3_58836 = get(t129206, NM(154), SITE(86992)); double dark4_58837 = (0.5 * (1.0 - num(get(L3_58836, NM(231), SITE(86993))))); Value mat5_58838 = Value(function(w9380, "mat5", 1, {css11_58834, mixc14_58835, K_58832, z_58833, L3_58836, Value(dark4_58837)}, 2));
(void)({ const Value t129207 = Value(function(w9381, "", 1, {K_58832, mat5_58838, css11_58834, mixc14_58835, z_58833, L3_58836, Value(dark4_58837)}, 2)); set(mat5_58838, NM(230), t129207, SITE(86994)); t129207; });
return mat5_58838;
}
// saguaro 58959
Value w9550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59525 = c[0]; 
Value m3_59526 = listed({({ const Value t130609[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1740, undefined, t130609, uint32_t(4)); })}); double n3_59527 = (1.0 + double(i32((num(({ const Value t130610[] = {s2_59525, Value(1.0)}; call(G.hash_29, undefined, t130610, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_59528 = 0.0;
for (; (i_59528 < n3_59527); (i_59528 = (i_59528 + 1.0))) {
{
double d_59529 = (truthy(double(i32(i_59528) & i32(1.0))) ? 1.0 : (-1.0)); double y_59530 = (0.3 + (0.26 * num(({ const Value t130612[] = {s2_59525, Value(i_59528), Value(2.0)}; call(G.hash_29, undefined, t130612, uint32_t(3)); })))); double r_59531 = (0.1 + (0.05 * num(({ const Value t130613[] = {s2_59525, Value(i_59528), Value(3.0)}; call(G.hash_29, undefined, t130613, uint32_t(3)); })))); double top2_59532 = Jmin(0.94, ((y_59530 + 0.22) + (0.3 * num(({ const Value t130614[] = {s2_59525, Value(i_59528), Value(4.0)}; call(G.hash_29, undefined, t130614, uint32_t(3)); }))))); double w_59533 = 0.031;
(void)({ const Value t130615 = m3_59526; ({ const Value t130616[] = {listed({listed({Value(0.0), Value((y_59530 - w_59533))}), listed({Value(((d_59529 * r_59531) * 0.7)), Value((y_59530 - w_59533))}), listed({Value((d_59529 * (r_59531 + w_59533))), Value((y_59530 + 0.06))}), listed({Value((d_59529 * (r_59531 + w_59533))), Value((top2_59532 - w_59533))}), listed({Value((d_59529 * (r_59531 + (w_59533 * 0.6)))), Value(top2_59532)}), listed({Value((d_59529 * (r_59531 - (w_59533 * 0.6)))), Value(top2_59532)}), listed({Value((d_59529 * (r_59531 - w_59533))), Value((top2_59532 - w_59533))}), listed({Value((d_59529 * (r_59531 - w_59533))), Value((y_59530 + 0.07))}), listed({Value(((d_59529 * r_59531) * 0.5)), Value((y_59530 + w_59533))}), listed({Value(0.0), Value((y_59530 + w_59533))})})}; invoke(t130615, NM(5), SITE(87898), t130616, uint32_t(1)); }); });
}
} }
return ({ const Value t130617[] = {m3_59526}; call(G.many_1737, undefined, t130617, uint32_t(1)); });
}
// d 60063
Value f9626(Value q2_60014, Value K_60001, Value L3_60007) { 
return ({ const Value t132192 = K_60001; ({ const Value t132193[] = {({ const Value t132194 = K_60001; ({ const Value t132195[] = {({ const Value t132196 = L3_60007; ({ const Value t132197[] = {({ const Value t132198 = K_60001; ({ const Value t132199[] = {q2_60014}; invoke(t132198, NM(1453), SITE(88856), t132199, uint32_t(1)); }); })}; invoke(t132196, NM(237), SITE(88857), t132197, uint32_t(1)); }); }), get(L3_60007, NM(63), SITE(88858)), Value((0.2 * num(get(L3_60007, NM(189), SITE(88859)))))}; invoke(t132194, NM(199), SITE(88860), t132195, uint32_t(3)); }); })}; invoke(t132192, NM(198), SITE(88861), t132193, uint32_t(1)); }); });
}
// shop 60576
Value w9680(const Call& c) { Globals& G = *now_; (void)c;     Value K_60294 = c[0]; Value i_60295 = c[1]; Value B12_60296 = c[2]; Value T4_60297 = c[3]; 
Value P14_60298 = ({ const Value t132938[] = {K_60294, ({ const Value t132939 = B12_60296; ({ const Value t132940[] = {Value(0.0)}; invoke(t132939, NM(90), SITE(89370), t132940, uint32_t(1)); }); }), ({ const Value t132941 = B12_60296; ({ const Value t132942[] = {Value(0.0)}; invoke(t132941, NM(207), SITE(89371), t132942, uint32_t(1)); }); }), get(B12_60296, NM(200), SITE(89372)), get(T4_60297, NM(205), SITE(89373))}; call(G.pen4_1731, undefined, t132938, uint32_t(5)); }); Value acc_60301 = ({ const Value t132943 = K_60294; ({ const Value t132944[] = {({ const Value t132945 = T4_60297; ({ const Value t132946[] = {get(T4_60297, NM(848), SITE(89374))}; invoke(t132945, NM(614), SITE(89375), t132946, uint32_t(1)); }); })}; invoke(t132943, NM(198), SITE(89376), t132944, uint32_t(1)); }); }); const Value t132947 = K_60294; needObject(t132947); Value c2_60302 = get(t132947, NM(110), SITE(89377)); Value L3_60303 = get(t132947, NM(154), SITE(89378));
(void)({ const double t132948 = 1.0; set(c2_60302, NM(144), Value(t132948), SITE(89379)); t132948; });
(void)({ const Value t132949 = P14_60298; ({ const Value t132950[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f9682(listed({Value(214.0), Value(194.0), Value(160.0)}), K_60294, T4_60297)}; invoke(t132949, NM(212), SITE(89380), t132950, uint32_t(5)); }); });
(void)({ const Value t132951 = P14_60298; ({ const Value t132952[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f9682(listed({Value(164.0), Value(82.0), Value(60.0)}), K_60294, T4_60297)}; invoke(t132951, NM(212), SITE(89381), t132952, uint32_t(5)); }); });
(void)({ const Value t132953 = P14_60298; ({ const Value t132954[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f9682(listed({Value(70.0), Value(44.0), Value(38.0)}), K_60294, T4_60297)}; invoke(t132953, NM(212), SITE(89382), t132954, uint32_t(5)); }); });
(void)({ const Value t132955[] = {K_60294, P14_60298, ({ const Value t132956 = get(i_60295, NM(18), SITE(89383)); truthy(t132956) ? t132956 : TX(4800); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t132957 = get(i_60295, NM(18), SITE(89384)); truthy(t132957) ? t132957 : TX(4800); }), SITE(89385)))))), get(G.NEON2_1728, NM(878), SITE(89386)), ({ const Value t132958[] = {K_60294, get(i_60295, NM(86), SITE(89387))}; call(G.flick_1735, undefined, t132958, uint32_t(2)); })}; call(G.neonText_1734, undefined, t132955, uint32_t(8)); });
(void)({ const Value t132959 = T4_60297; ({ const Value t132960[] = {B12_60296}; invoke(t132959, NM(398), SITE(89388), t132960, uint32_t(1)); }); });
(void)({ const Value t132961 = P14_60298; ({ const Value t132962[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f9682(listed({Value(132.0), Value(98.0), Value(76.0)}), K_60294, T4_60297)}; invoke(t132961, NM(211), SITE(89389), t132962, uint32_t(2)); }); });
(void)({ const Value t132963 = P14_60298; ({ const Value t132964[] = {({ const Value t132965 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t132966[] = {Value(function(w9683, "", 1, {}, 2))}; invoke(t132965, NM(41), SITE(89390), t132966, uint32_t(1)); }); }), f9682(listed({Value(140.0), Value(108.0), Value(84.0)}), K_60294, T4_60297), Value(Jmax(1.5, (0.14 * num(get(B12_60296, NM(200), SITE(89391))))))}; invoke(t132963, NM(213), SITE(89392), t132964, uint32_t(3)); }); });
(void)({ const Value t132967 = P14_60298; ({ const Value t132968[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f9682(listed({Value(140.0), Value(112.0), Value(86.0)}), K_60294, T4_60297)}; invoke(t132967, NM(212), SITE(89393), t132968, uint32_t(5)); }); });
(void)({ const Value t132969 = P14_60298; ({ const Value t132970[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f9682(listed({Value(222.0), Value(226.0), Value(226.0)}), K_60294, T4_60297)}; invoke(t132969, NM(212), SITE(89394), t132970, uint32_t(5)); }); });
(void)({ const Value t132971 = P14_60298; ({ const Value t132972[] = {TX(6454), Value(7.15), Value(0.8), Value(0.56), ({ const Value t132973 = K_60294; ({ const Value t132974[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t132973, NM(198), SITE(89395), t132974, uint32_t(2)); }); })}; invoke(t132971, NM(60), SITE(89396), t132972, uint32_t(5)); }); });
(void)({ const Value t132975 = P14_60298; ({ const Value t132976[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f9682(listed({Value(176.0), Value(56.0), Value(46.0)}), K_60294, T4_60297)}; invoke(t132975, NM(212), SITE(89397), t132976, uint32_t(5)); }); });
(void)({ const Value t132977 = P14_60298; ({ const Value t132978[] = {TX(7234), Value(10.35), Value(1.2), Value(0.38), ({ const Value t132979 = K_60294; ({ const Value t132980[] = {G.WHITE9_1724, Value(0.9)}; invoke(t132979, NM(198), SITE(89398), t132980, uint32_t(2)); }); })}; invoke(t132977, NM(60), SITE(89399), t132978, uint32_t(5)); }); });
Value Q_60304 = ({ Obj* t132981 = object(2); copyInto(t132981, P14_60298); t132981->put(NM(207), Value(function(w9684, "Y", 1, {P14_60298}, 2))); Value{t132981}; });
if (less(f9681(3.0, i_60295), Value(0.75), 0)) {
(void)({ const Value t132982[] = {K_60294, ({ Obj* t132983 = object(3); copyInto(t132983, Q_60304); t132983->put(NM(213), get(P14_60298, NM(213), SITE(89400))); t132983->put(NM(211), get(P14_60298, NM(211), SITE(89401))); Value{t132983}; }), Value((-6.9)), Value(double(i32(num(get(i_60295, NM(86), SITE(89402)))) & i32(63.0)))}; call(G.sleeper_1772, undefined, t132982, uint32_t(4)); });
}
(void)({ const Value t132984[] = {K_60294, P14_60298, Value(1.9), get(i_60295, NM(86), SITE(89403))}; call(G.lyingDog_1773, undefined, t132984, uint32_t(4)); });
(void)({ const Value t132985 = P14_60298; ({ const Value t132986[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f9682(listed({Value(101.0), Value(119.0), Value(80.0)}), K_60294, T4_60297), Value(Jmax(2.4, (0.3 * num(get(B12_60296, NM(200), SITE(89404))))))}; invoke(t132985, NM(213), SITE(89405), t132986, uint32_t(3)); }); });
if (less(get(L3_60303, NM(189), SITE(89406)), Value(0.01), 1)) {
{
(void)({ const Value t132989 = ({ const Value t132987 = K_60294; ({ const Value t132988[] = {G.WARM8_1725, Value((0.12 * num(get(L3_60303, NM(189), SITE(89407)))))}; invoke(t132987, NM(198), SITE(89408), t132988, uint32_t(2)); }); }); set(c2_60302, NM(49), t132989, SITE(89409)); t132989; });
(void)({ const Value t132990 = c2_60302; ({ const Value t132991[] = {({ const Value t132992 = P14_60298; ({ const Value t132993[] = {Value((-8.0))}; invoke(t132992, NM(90), SITE(89410), t132993, uint32_t(1)); }); }), ({ const Value t132994 = P14_60298; ({ const Value t132995[] = {Value(2.7)}; invoke(t132994, NM(207), SITE(89411), t132995, uint32_t(1)); }); }), Value((17.0 * num(get(B12_60296, NM(200), SITE(89412))))), Value((2.7 * num(get(B12_60296, NM(200), SITE(89413)))))}; invoke(t132990, NM(243), SITE(89414), t132991, uint32_t(4)); }); });
}
}
return undefined;
}
// roof 60600
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value K_60309 = c[0]; Value i_60310 = c[1]; Value B12_60311 = c[2]; Value T4_60312 = c[3]; Value box10_60313 = c[4]; 
Value P14_60314 = ({ const Value t133003[] = {K_60309, ({ const Value t133004 = B12_60311; ({ const Value t133005[] = {Value(0.0)}; invoke(t133004, NM(90), SITE(89419), t133005, uint32_t(1)); }); }), ({ const Value t133006 = B12_60311; ({ const Value t133007[] = {Value(0.0)}; invoke(t133006, NM(207), SITE(89420), t133007, uint32_t(1)); }); }), get(B12_60311, NM(200), SITE(89421)), get(T4_60312, NM(205), SITE(89422))}; call(G.pen4_1731, undefined, t133003, uint32_t(5)); }); Value F6_60315 = ({ const Value t133008[] = {Value(22.0)}; call(box10_60313, undefined, t133008, uint32_t(1)); }); double y_60316 = 4.5; const Value t133009 = K_60309; needObject(t133009); Value c2_60318 = get(t133009, NM(110), SITE(89423)); Value L3_60319 = get(t133009, NM(154), SITE(89424)); Value acc_60320 = ({ const Value t133010 = K_60309; ({ const Value t133011[] = {({ const Value t133012 = T4_60312; ({ const Value t133013[] = {get(T4_60312, NM(848), SITE(89425))}; invoke(t133012, NM(614), SITE(89426), t133013, uint32_t(1)); }); })}; invoke(t133010, NM(198), SITE(89427), t133011, uint32_t(1)); }); });
for (Walk t133014(listed({Value((-11.5)), Value(11.5)})); t133014.next();) { Value a2_60322 = t133014.now();
(void)({ const Value t133015 = P14_60314; ({ const Value t133016[] = {Value((num(a2_60322) - 0.17)), Value(0.0), Value(0.34), Value(y_60316), f9686(listed({Value(170.0), Value(164.0), Value(150.0)}), K_60309, T4_60312)}; invoke(t133015, NM(212), SITE(89428), t133016, uint32_t(5)); }); });
}
(void)({ const Value t133017 = c2_60318; invoke(t133017, NM(141), SITE(89429), nullptr, uint32_t(0)); });
(void)({ const Value t133018 = c2_60318; ({ const Value t133019[] = {({ const Value t133020 = B12_60311; ({ const Value t133021[] = {Value((-13.0))}; invoke(t133020, NM(90), SITE(89430), t133021, uint32_t(1)); }); }), ({ const Value t133022 = B12_60311; ({ const Value t133023[] = {Value(y_60316)}; invoke(t133022, NM(207), SITE(89431), t133023, uint32_t(1)); }); })}; invoke(t133018, NM(148), SITE(89432), t133019, uint32_t(2)); }); });
(void)({ const Value t133024 = c2_60318; ({ const Value t133025[] = {({ const Value t133026 = B12_60311; ({ const Value t133027[] = {Value(13.0)}; invoke(t133026, NM(90), SITE(89433), t133027, uint32_t(1)); }); }), ({ const Value t133028 = B12_60311; ({ const Value t133029[] = {Value(y_60316)}; invoke(t133028, NM(207), SITE(89434), t133029, uint32_t(1)); }); })}; invoke(t133024, NM(147), SITE(89435), t133025, uint32_t(2)); }); });
(void)({ const Value t133030 = c2_60318; ({ const Value t133031[] = {({ const Value t133032 = F6_60315; ({ const Value t133033[] = {Value(13.0)}; invoke(t133032, NM(90), SITE(89436), t133033, uint32_t(1)); }); }), ({ const Value t133034 = F6_60315; ({ const Value t133035[] = {Value(y_60316)}; invoke(t133034, NM(207), SITE(89437), t133035, uint32_t(1)); }); })}; invoke(t133030, NM(147), SITE(89438), t133031, uint32_t(2)); }); });
(void)({ const Value t133036 = c2_60318; ({ const Value t133037[] = {({ const Value t133038 = F6_60315; ({ const Value t133039[] = {Value((-13.0))}; invoke(t133038, NM(90), SITE(89439), t133039, uint32_t(1)); }); }), ({ const Value t133040 = F6_60315; ({ const Value t133041[] = {Value(y_60316)}; invoke(t133040, NM(207), SITE(89440), t133041, uint32_t(1)); }); })}; invoke(t133036, NM(147), SITE(89441), t133037, uint32_t(2)); }); });
(void)({ const Value t133042 = c2_60318; invoke(t133042, NM(146), SITE(89442), nullptr, uint32_t(0)); });
(void)({ const Value t133049 = ({ const Value t133043 = K_60309; ({ const Value t133044[] = {({ const Value t133045 = K_60309; ({ const Value t133046[] = {({ const Value t133047 = T4_60312; ({ const Value t133048[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t133047, NM(614), SITE(89443), t133048, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_60319, NM(189), SITE(89444)))))}; invoke(t133045, NM(199), SITE(89445), t133046, uint32_t(3)); }); })}; invoke(t133043, NM(198), SITE(89446), t133044, uint32_t(1)); }); }); set(c2_60318, NM(49), t133049, SITE(89447)); t133049; });
(void)({ const Value t133050 = c2_60318; invoke(t133050, NM(143), SITE(89448), nullptr, uint32_t(0)); });
(void)({ const Value t133051 = P14_60314; ({ const Value t133052[] = {listed({listed({Value((-13.6)), Value((y_60316 - 0.1))}), listed({Value((-13.1)), Value((y_60316 + 0.85))}), listed({Value(13.1), Value((y_60316 + 0.85))}), listed({Value(13.6), Value((y_60316 - 0.1))})}), f9686(listed({Value(222.0), Value(212.0), Value(188.0)}), K_60309, T4_60312)}; invoke(t133051, NM(211), SITE(89449), t133052, uint32_t(2)); }); });
(void)({ const Value t133053 = P14_60314; ({ const Value t133054[] = {Value((-13.5)), Value((y_60316 - 0.1)), Value(27.0), Value(0.3), acc_60320, Value(false)}; invoke(t133053, NM(212), SITE(89450), t133054, uint32_t(6)); }); });
(void)({ const Value t133055[] = {K_60309, P14_60314, listed({listed({listed({Value((-13.4)), Value((y_60316 + 0.32))}), listed({Value(13.4), Value((y_60316 + 0.32))})})}), ({ Value t133057 = G.NEON2_1728; element(t133057, ({ Value t133056 = listed({TX(22), TX(2050), TX(1968)}); element(t133056, Jmod(num(get(i_60310, NM(86), SITE(89451))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1733, undefined, t133055, uint32_t(5)); });
(void)({ const Value t133058[] = {K_60309, P14_60314, ({ Value t133059 = listed({TX(7235), TX(4800), TX(7236), TX(7237)}); element(t133059, Jmod(num(get(i_60310, NM(86), SITE(89452))), 4.0)); }), Value(0.0), Value((y_60316 + 1.05)), Value(1.15), ({ Value t133061 = G.NEON2_1728; element(t133061, ({ Value t133060 = listed({TX(1968), TX(22), TX(2050)}); element(t133060, Jmod(num(get(i_60310, NM(86), SITE(89453))), 3.0)); })); }), ({ const Value t133062[] = {K_60309, get(i_60310, NM(86), SITE(89454))}; call(G.flick_1735, undefined, t133062, uint32_t(2)); })}; call(G.neonText_1734, undefined, t133058, uint32_t(8)); });
if (less(get(L3_60319, NM(189), SITE(89455)), Value(0.01), 1)) {
{
(void)({ const Value t133065 = ({ const Value t133063 = K_60309; ({ const Value t133064[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_60319, NM(189), SITE(89456))))))}; invoke(t133063, NM(198), SITE(89457), t133064, uint32_t(2)); }); }); set(c2_60318, NM(49), t133065, SITE(89458)); t133065; });
{ double e_60323 = (-10.0);
for (; (e_60323 <= 10.0); (void)(e_60323 = (e_60323 + 4.0))) {
(void)({ const Value t133067 = c2_60318; ({ const Value t133068[] = {({ const Value t133069 = B12_60311; ({ const Value t133070[] = {Value(e_60323)}; invoke(t133069, NM(90), SITE(89459), t133070, uint32_t(1)); }); }), ({ const Value t133071 = B12_60311; ({ const Value t133072[] = {Value((y_60316 - 0.2))}; invoke(t133071, NM(207), SITE(89460), t133072, uint32_t(1)); }); }), Value((1.4 * num(get(B12_60311, NM(200), SITE(89461))))), Value(1.6)}; invoke(t133067, NM(243), SITE(89462), t133068, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// only2 61488
Value w9770(const Call& c) { (void)c;     Value l_60638 = c[0]; Value k_60639 = restArgs(c, 1); 
return ({ const Value t133497 = l_60638; ({ const Value t133498[] = {Value(function(w9771, "", 1, {k_60639}, 2))}; invoke(t133497, NM(4), SITE(89695), t133498, uint32_t(1)); }); });
}
// function 63080
Value w9880(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61188 = c.fn->held_()[0]; const Value T4_61190 = c.fn->held_()[1]; const Value i_61189 = c.fn->held_()[2];   
Value P14_61191 = ({ const Value t134780[] = {K_61188, T4_61190}; call(G.kit3_1880, undefined, t134780, uint32_t(2)); });
(void)({ const Value t134781 = P14_61191; ({ const Value t134782[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t134781, NM(211), SITE(90429), t134782, uint32_t(2)); }); });
(void)({ const Value t134783 = P14_61191; ({ const Value t134784[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t134785 = P14_61191; ({ const Value t134786[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t134785, NM(217), SITE(90430), t134786, uint32_t(1)); }); })}; invoke(t134783, NM(211), SITE(90431), t134784, uint32_t(2)); }); });
(void)({ const Value t134787 = P14_61191; ({ const Value t134788[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t134789 = K_61188; ({ const Value t134790[] = {({ const Value t134791 = K_61188; ({ const Value t134792[] = {({ const Value t134793 = get(K_61188, NM(154), SITE(90432)); ({ const Value t134794[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t134793, NM(237), SITE(90433), t134794, uint32_t(1)); }); }), G.WARM3_276, Value((0.6 * num(({ const Value t134795 = get(K_61188, NM(154), SITE(90434)); ({ const Value t134796[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t134795, NM(81), SITE(90435), t134796, uint32_t(4)); }); }))))}; invoke(t134791, NM(199), SITE(90436), t134792, uint32_t(3)); }); })}; invoke(t134789, NM(198), SITE(90437), t134790, uint32_t(1)); }); })}; invoke(t134787, NM(211), SITE(90438), t134788, uint32_t(2)); }); });
(void)({ const Value t134797 = P14_61191; ({ const Value t134798[] = {({ const Value t134799 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t134800[] = {Value(function(w9881, "", 1, {}, 2))}; invoke(t134799, NM(41), SITE(90439), t134800, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t134797, NM(213), SITE(90440), t134798, uint32_t(3)); }); });
(void)({ const Value t134801 = P14_61191; ({ const Value t134802[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t134801, NM(211), SITE(90441), t134802, uint32_t(2)); }); });
(void)({ const Value t134803 = P14_61191; ({ const Value t134804[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t134803, NM(213), SITE(90442), t134804, uint32_t(3)); }); });
(void)({ const Value t134805 = P14_61191; ({ const Value t134806[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_61189, NM(86), SITE(90443))}; invoke(t134805, NM(222), SITE(90444), t134806, uint32_t(9)); }); });
for (Walk t134807(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t134807.next();) { Value a2_61193 = t134807.now();
(void)({ const Value t134808[] = {P14_61191, a2_61193, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_61193)) & i32(15.0)))}; call(G.palm_1614, undefined, t134808, uint32_t(5)); });
}
return undefined;
}
// function 63091
Value w9882(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61189 = c.fn->held_()[0];  Value __61194 = c[0]; Value e_61195 = c[1]; 
return listed({Value(((-30.0) + (num(e_61195) * 12.0))), ({ Value t134809 = listed({TX(2041), TX(1944), TX(2043)}); element(t134809, Jmod(num(e_61195), 3.0)); }), ({ Value t134810 = G.PAINT_1890; element(t134810, Jmod(num(add(e_61195, get(i_61189, NM(86), SITE(90445)))), 7.0)); }), Value((truthy(double(i32(num(e_61195)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// sheepwagon 63305
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value K_61307 = c[0]; Value i_61308 = c[1]; Value T4_61309 = c[2]; 
Value P14_61310 = ({ const Value t135163[] = {K_61307, T4_61309}; call(G.kit3_1880, undefined, t135163, uint32_t(2)); });
(void)({ const Value t135164 = P14_61310; ({ const Value t135165[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t135164, NM(212), SITE(90676), t135165, uint32_t(5)); }); });
(void)({ const Value t135166 = P14_61310; ({ const Value t135167[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t135166, NM(211), SITE(90677), t135167, uint32_t(2)); }); });
(void)({ const Value t135168 = P14_61310; ({ const Value t135169[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t135168, NM(213), SITE(90678), t135169, uint32_t(3)); }); });
(void)({ const Value t135170 = P14_61310; ({ const Value t135171[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_61308, NM(86), SITE(90679)), made(SHAPE(423), {Value(1.0)})}; invoke(t135170, NM(222), SITE(90680), t135171, uint32_t(10)); }); });
for (Walk t135172(listed({Value((-1.6)), Value(1.6)})); t135172.next();) { Value a2_61311 = t135172.now();
{
(void)({ const Value t135173 = P14_61310; ({ const Value t135174[] = {a2_61311, Value(0.6), Value(0.6), null}; invoke(t135173, NM(215), SITE(90681), t135174, uint32_t(4)); }); });
(void)({ const Value t135175 = P14_61310; ({ const Value t135176[] = {({ const Value t135177 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t135178[] = {Value(function(w9900, "", 1, {a2_61311}, 2))}; invoke(t135177, NM(41), SITE(90682), t135178, uint32_t(1)); }); }), get(P14_61310, NM(205), SITE(90683)), Value(0.9)}; invoke(t135175, NM(213), SITE(90684), t135176, uint32_t(3)); }); });
}
}
(void)({ const Value t135179 = P14_61310; ({ const Value t135180[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_61310, NM(205), SITE(90685))}; invoke(t135179, NM(212), SITE(90686), t135180, uint32_t(5)); }); });
if (less(get(get(K_61307, NM(102), SITE(90687)), NM(84), SITE(90688)), Value(14.0), 0)) {
(void)({ const Value t135181 = P14_61310; ({ const Value t135182[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t135181, NM(228), SITE(90689), t135182, uint32_t(7)); }); });
}
(void)({ const Value t135183 = K_61307; ({ const Value t135184[] = {({ Obj* t135185 = object(4); copyInto(t135185, i_61308); t135185->put(NM(64), add(get(i_61308, NM(64), SITE(90690)), Value(22.0))); t135185->put(NM(92), get(i_61308, NM(86), SITE(90691))); t135185->put(NM(108), get(T4_61309, NM(108), SITE(90692))); Value{t135185}; }), TX(1226), made(SHAPE(1212), {Value(14.0), Value(22.0)})}; invoke(t135183, NM(1430), SITE(90693), t135184, uint32_t(3)); }); });
if (truthy(({ const Value t135186[] = {K_61307}; call(G.day6_1881, undefined, t135186, uint32_t(1)); }))) {
{
(void)({ const Value t135187 = K_61307; ({ const Value t135188[] = {Value((num(get(i_61308, NM(64), SITE(90694))) - 5.0)), get(i_61308, NM(88), SITE(90695)), ({ Obj* t135189 = object(4); copyInto(t135189, ({ const Value t135190 = K_61307; ({ const Value t135191[] = {get(i_61308, NM(86), SITE(90696))}; invoke(t135190, NM(330), SITE(90697), t135191, uint32_t(1)); }); })); t135189->put(NM(10), TX(925)); t135189->put(NM(125), Value(2.0)); t135189->put(NM(96), Value(1.0)); Value{t135189}; })}; invoke(t135187, NM(107), SITE(90698), t135188, uint32_t(3)); }); });
(void)({ const Value t135192 = K_61307; ({ const Value t135193[] = {TX(503), Value((num(get(i_61308, NM(64), SITE(90699))) - 3.6)), get(i_61308, NM(88), SITE(90700)), made(SHAPE(1593), {Value(1.0), TX(7503), Value((num(get(K_61307, NM(105), SITE(90701))) * 5.0))})}; invoke(t135192, NM(928), SITE(90702), t135193, uint32_t(4)); }); });
}
}
return undefined;
}
// haybarn 63778
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value K_61604 = c[0]; Value i_61605 = c[1]; Value T4_61606 = c[2]; 
Value P14_61607 = ({ const Value t135996[] = {K_61604, T4_61606, made(SHAPE(177), {Value((less(({ const Value t135997 = T4_61606; ({ const Value t135998[] = {Value(1.0)}; invoke(t135997, NM(108), SITE(91146), t135998, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135996, uint32_t(3)); }); double h4_61608 = (truthy(Jmod(num(get(i_61605, NM(86), SITE(91147))), 3.0)) ? 7.0 : 5.0);

(void)f9943((-15.0), 0.0, 24.0, h4_61608, P14_61607);
(void)({ const Value t135999 = P14_61607; ({ const Value t136000[] = {({ const Value t136003 = ({ const Value t136001 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t136002[] = {Value(0.0), Value(4.0)}; invoke(t136001, NM(197), SITE(91148), t136002, uint32_t(2)); }); }); ({ const Value t136004[] = {Value(function(w9944, "", 1, {}, 2))}; invoke(t136003, NM(41), SITE(91149), t136004, uint32_t(1)); }); }), get(P14_61607, NM(205), SITE(91150)), Value(1.6)}; invoke(t135999, NM(213), SITE(91151), t136000, uint32_t(3)); }); });
(void)({ const Value t136005 = P14_61607; ({ const Value t136006[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t136007 = P14_61607; ({ const Value t136008[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t136007, NM(217), SITE(91152), t136008, uint32_t(1)); }); })}; invoke(t136005, NM(211), SITE(91153), t136006, uint32_t(2)); }); });
(void)f9943(16.0, 0.0, 14.4, 4.8, P14_61607);
(void)({ const Value t136009 = P14_61607; ({ const Value t136010[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t136009, NM(211), SITE(91154), t136010, uint32_t(2)); }); });
{ double e_61618 = 0.0;
for (; (e_61618 < 5.0); (e_61618 = (e_61618 + 1.0))) {
(void)({ const Value t136012 = P14_61607; ({ const Value t136013[] = {Value(((-26.0) + (e_61618 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t136012, NM(215), SITE(91155), t136013, uint32_t(4)); }); });
} }
(void)({ const Value t136014 = K_61604; ({ const Value t136015[] = {made(SHAPE(430), {TX(1275), add(get(i_61605, NM(64), SITE(91156)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t136016 = G.PAINT_1890; element(t136016, Jmod(num(get(i_61605, NM(86), SITE(91157))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_61605, NM(88), SITE(91158))) - 1.0)), Value(function(w9945, "", 1, {K_61604, i_61605}, 2))}; invoke(t136014, NM(1455), SITE(91159), t136015, uint32_t(3)); }); });
(void)({ const Value t136017[] = {K_61604, i_61605, Value((num(get(i_61605, NM(88), SITE(91160))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1596), {TX(616), Value(2.0), Value(1.0)})})})}; call(G.people3_1886, undefined, t136017, uint32_t(4)); });
return undefined;
}
// parade 64406
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K_62026 = c[0]; Value q2_62027 = c[1]; Value T4_62028 = c[2]; 
if (less(get(get(K_62026, NM(102), SITE(91809)), NM(83), SITE(91810)), Value(0.3), 1)) {
return undefined;
}
Value g_62029 = ({ const Value t136976[] = {K_62026, Value(60.0), Value(0.9), Value((num(({ const Value t136977 = T4_62028; ({ const Value t136978[] = {Value(1.0)}; invoke(t136977, NM(108), SITE(91811), t136978, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t136976, uint32_t(4)); }); Value P14_62030 = f92(K_62026, T4_62028, undefined);
{ double e_62032 = 0.0;
for (; (e_62032 < 8.0); (e_62032 = (e_62032 + 1.0))) {
{
double X2_62033 = ({ Value t136981 = get(g_62029, NM(0), SITE(91812)); (num(t136981) - (({ Value t136980 = get(g_62029, NM(96), SITE(91813)); (num(t136980) * e_62032); }) * 1.7)); });
(void)({ const Value t136982 = K_62026; ({ const Value t136983[] = {add(get(q2_62027, NM(64), SITE(91814)), Value(X2_62033)), get(q2_62027, NM(88), SITE(91815)), ({ Obj* t136984 = object(7); copyInto(t136984, ({ const Value t136985 = K_62026; ({ const Value t136986[] = {({ Value t136987 = get(q2_62027, NM(92), SITE(91816)); add(t136987, Value(e_62032)); })}; invoke(t136985, NM(330), SITE(91817), t136986, uint32_t(1)); }); })); t136984->put(NM(96), get(g_62029, NM(96), SITE(91818))); t136984->put(NM(93), Value(({ double t136988 = (num(get(K_62026, NM(105), SITE(91819))) * 5.0); (t136988 + (double(i32(e_62032) & i32(1.0)) * 0.2)); }))); t136984->put(NM(112), ({ Value t136989 = listed({TX(7540), TX(7541)}); element(t136989, double(i32(e_62032) & i32(1.0))); })); t136984->put(NM(113), TX(2082)); t136984->put(NM(125), Value(1.0)); t136984->put(NM(126), TX(7542)); Value{t136984}; })}; invoke(t136982, NM(107), SITE(91820), t136983, uint32_t(3)); }); });
if ((Jmod(e_62032, 3.0) == 0.0)) {
{
(void)({ const Value t136990 = P14_62030; ({ const Value t136991[] = {listed({listed({listed({Value((X2_62033 + 0.3)), Value(0.9)}), listed({Value((X2_62033 + 0.3)), Value(3.2)})})}), get(P14_62030, NM(205), SITE(91821)), Value(1.0)}; invoke(t136990, NM(213), SITE(91822), t136991, uint32_t(3)); }); });
(void)({ const Value t136992 = P14_62030; ({ const Value t136993[] = {listed({listed({Value((X2_62033 + 0.3)), Value(3.2)}), listed({Value((X2_62033 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t136994 = (num(get(K_62026, NM(105), SITE(91823))) * 4.0); (t136994 + e_62032); })))))}), listed({Value((X2_62033 + 1.5)), Value(2.3)}), listed({Value((X2_62033 + 0.3)), Value(2.4)})}), ({ Value t136995 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t136995, double(i32((e_62032 / 3.0)) | i32(0.0))); })}; invoke(t136992, NM(211), SITE(91824), t136993, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_62032, 3.0) == 1.0)) {
(void)({ const Value t136996 = P14_62030; ({ const Value t136997[] = {Value(({ double t136998 = (X2_62033 + (0.1 * num(get(g_62029, NM(96), SITE(91825))))); (t136998 - (0.3 * double(less(get(g_62029, NM(96), SITE(91826)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t136996, NM(212), SITE(91827), t136997, uint32_t(5)); }); });
}
}
}
} }
Value X_62031 = ({ Value t136999 = get(g_62029, NM(0), SITE(91828)); add(t136999, Value((num(get(g_62029, NM(96), SITE(91829))) * 3.4))); });
{
double w_62034 = std::sin((num(get(K_62026, NM(105), SITE(91830))) * 3.0)); double a2_62035 = (0.3 * w_62034);
(void)({ const Value t137000 = P14_62030; ({ const Value t137001[] = {listed({listed({Value((num(X_62031) - 0.12)), Value(1.75)}), listed({Value(((num(X_62031) - 0.12) - a2_62035)), Value(0.0)}), listed({Value((num(add(X_62031, Value(0.02))) - a2_62035)), Value(0.0)}), listed({add(X_62031, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t137000, NM(211), SITE(91831), t137001, uint32_t(2)); }); });
(void)({ const Value t137002 = P14_62030; ({ const Value t137003[] = {listed({listed({Value((num(X_62031) - 0.1)), Value(1.75)}), listed({Value(((num(X_62031) - 0.02) + a2_62035)), Value(0.0)}), listed({add(add(X_62031, Value(0.12)), Value(a2_62035)), Value(0.0)}), listed({add(X_62031, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t137002, NM(211), SITE(91832), t137003, uint32_t(2)); }); });
(void)({ const Value t137004[] = {K_62026, get(q2_62027, NM(88), SITE(91833)), ({ const Value t137005 = P14_62030; ({ const Value t137006[] = {X_62031}; invoke(t137005, NM(90), SITE(91834), t137006, uint32_t(1)); }); }), ({ const Value t137007 = P14_62030; ({ const Value t137008[] = {Value(1.02)}; invoke(t137007, NM(207), SITE(91835), t137008, uint32_t(1)); }); }), add(get(q2_62027, NM(92), SITE(91836)), Value(21.0)), made(SHAPE(1618), {({ const Value t137009 = get(g_62029, NM(96), SITE(91837)); truthy(t137009) ? t137009 : Value(1.0); }), TX(950), TX(7543), TX(7544), made(SHAPE(1619), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_62026, NM(105), SITE(91838))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_1907, undefined, t137004, uint32_t(6)); });
(void)({ const Value t137010 = P14_62030; ({ const Value t137011[] = {Value((num(X_62031) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t137010, NM(212), SITE(91839), t137011, uint32_t(5)); }); });
(void)({ const Value t137012 = P14_62030; ({ const Value t137013[] = {Value((num(X_62031) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t137012, NM(212), SITE(91840), t137013, uint32_t(5)); }); });
}
return undefined;
}
// function 66549
Value w10204(const Call& c) { (void)c;     const Value t139576 = listOf(c[0]); Value a2_63084 = element(t139576, 0.0); Value b_63085 = element(t139576, 1.0); 
return listed({a2_63084, Value((num(b_63085) - 0.008))});
}
// giraffes 67049
Value w10288(const Call& c) { Globals& G = *now_; (void)c;     Value K_63398 = c[0]; Value q2_63399 = c[1]; Value T4_63400 = c[2]; 
Value n3_63401 = ({ const Value t139996[] = {T4_63400, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2000, undefined, t139996, uint32_t(4)); });
if (less(({ const Value t139997 = T4_63400; ({ const Value t139998[] = {Value(3.0)}; invoke(t139997, NM(108), SITE(93519), t139998, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2534(K_63398, q2_63399, T4_63400, TX(1335), n3_63401, 6.5, 1.3, 120.0, made(SHAPE(1657), {Value(function(w10289, "each", 1, {}, 2))}));
} else {
(void)({ double t139999 = (7.0 * num(n3_63401)); f2532(K_63398, q2_63399, T4_63400, TX(1335), n3_63401, t139999, made(SHAPE(1662), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// vulturetree 67086
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value K_63437 = c[0]; Value q2_63438 = c[1]; Value T4_63439 = c[2]; 
Value P14_63440 = ({ const Value t140050[] = {K_63437, q2_63438, T4_63439}; call(G.straight2_1999, undefined, t140050, uint32_t(3)); }); Value wood4_63441 = ({ const Value t140051 = T4_63439; ({ const Value t140052[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t140051, NM(143), SITE(93550), t140052, uint32_t(1)); }); }); double h4_63442 = 5.4;
(void)({ const Value t140053 = P14_63440; ({ const Value t140054[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_63442)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_63441, Value(Jmax(1.8, (0.16 * num(get(P14_63440, NM(200), SITE(93551))))))}; invoke(t140053, NM(213), SITE(93552), t140054, uint32_t(3)); }); });
(void)({ const Value t140055 = listed({listed({Value((-0.6)), Value(h4_63442)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t140056[] = {Value(function(w10301, "", 2, {T4_63439, K_63437, q2_63438, P14_63440}, 2))}; invoke(t140055, NM(12), SITE(93553), t140056, uint32_t(1)); }); });
if ((std::fabs(({ Value t140057 = get(q2_63438, NM(64), SITE(93554)); (num(t140057) - num(get(K_63437, NM(64), SITE(93555)))); })) < 90.0)) {
{
double u_63446 = Jmod(num(({ double t140060 = (num(get(K_63437, NM(105), SITE(93556))) * 0.06); add(Value(t140060), ({ const Value t140058 = T4_63439; ({ const Value t140059[] = {Value(2.0)}; invoke(t140058, NM(108), SITE(93557), t140059, uint32_t(1)); }); })); })), 1.0); double a2_63447 = (u_63446 * G.TAU36_1986);
(void)({ const Value t140061 = get(K_63437, NM(110), SITE(93558)); invoke(t140061, NM(141), SITE(93559), nullptr, uint32_t(0)); });
(void)({ const Value t140062 = K_63437; ({ const Value t140063[] = {get(K_63437, NM(110), SITE(93560)), ({ const Value t140064 = P14_63440; ({ const Value t140065[] = {Value((9.0 * std::cos(a2_63447)))}; invoke(t140064, NM(90), SITE(93561), t140065, uint32_t(1)); }); }), ({ const Value t140066 = P14_63440; ({ const Value t140067[] = {Value((11.0 + (1.5 * std::sin(a2_63447))))}; invoke(t140066, NM(207), SITE(93562), t140067, uint32_t(1)); }); }), Value((1.1 * num(get(P14_63440, NM(200), SITE(93563))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_63447))), Value(2.0)}; invoke(t140062, NM(1463), SITE(93564), t140063, uint32_t(8)); }); });
(void)({ Value t140071 = get(K_63437, NM(110), SITE(93566)); ({ const Value t140070 = ({ const Value t140068 = K_63437; ({ const Value t140069[] = {G.BLACK9_1989, Value(0.85)}; invoke(t140068, NM(198), SITE(93565), t140069, uint32_t(2)); }); }); set(t140071, NM(140), t140070, SITE(93567)); t140070; }); });
(void)({ Value t140073 = get(K_63437, NM(110), SITE(93569)); ({ const double t140072 = Jmax(1.6, (0.16 * num(get(P14_63440, NM(200), SITE(93568))))); set(t140073, NM(144), Value(t140072), SITE(93570)); t140072; }); });
(void)({ const Value t140074 = get(K_63437, NM(110), SITE(93571)); invoke(t140074, NM(145), SITE(93572), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fruits 69363
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64651 = c[0]; 
const Value t143751 = S37_64651; needObject(t143751); Value P14_64652 = get(t143751, NM(614), SITE(95958)); Value mat5_64653 = get(t143751, NM(206), SITE(95959)); Value r_64654 = get(t143751, NM(108), SITE(95960));
if (less(({ const Value t143752[] = {Value(1.0)}; call(r_64654, undefined, t143752, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t143753[] = {S37_64651, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t143756[] = {Value(2.0)}; call(r_64654, undefined, t143756, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t143754 = S37_64651; ({ const Value t143755[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143754, NM(901), SITE(95961), t143755, uint32_t(2)); }); }))}; call(G.tarp_5926, undefined, t143753, uint32_t(5)); });
} else {
(void)({ const Value t143757[] = {S37_64651, Value(0.0), ({ const Value t143758 = S37_64651; ({ const Value t143759[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143758, NM(901), SITE(95962), t143759, uint32_t(2)); }); })}; call(G.sunshade_5927, undefined, t143757, uint32_t(3)); });
}
(void)({ const Value t143760[] = {S37_64651, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2047, undefined, t143760, uint32_t(4)); });
(void)({ const Value t143761 = S37_64651; ({ const Value t143762[] = {Value(function(w10557, "", 0, {S37_64651, r_64654, P14_64652, mat5_64653}, 2))}; invoke(t143761, NM(1016), SITE(95963), t143762, uint32_t(1)); }); });
(void)({ const Value t143763[] = {S37_64651, Value(0.4)}; call(G.seller_2056, undefined, t143763, uint32_t(2)); });
(void)({ const Value t143764[] = {S37_64651, listed({Value(2.2)})}; call(G.buyers_2057, undefined, t143764, uint32_t(2)); });
return undefined;
}
// stool 71237
Value w10682(const Call& c) { (void)c;     Value P14_65524 = c[0]; Value a2_65525 = c[1]; Value q2_65526 = c[2]; 
(void)({ const Value t146117 = P14_65524; ({ const Value t146118[] = {listed({listed({Value((num(a2_65525) - 0.16)), Value(0.0)}), listed({Value((num(a2_65525) - 0.12)), Value(0.34)}), listed({add(a2_65525, Value(0.12)), Value(0.34)}), listed({add(a2_65525, Value(0.16)), Value(0.0)})}), q2_65526, Value(false)}; invoke(t146117, NM(211), SITE(97411), t146118, uint32_t(3)); }); });
(void)({ const Value t146119 = P14_65524; ({ const Value t146120[] = {Value((num(a2_65525) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_65526, Value(false)}; invoke(t146119, NM(212), SITE(97412), t146120, uint32_t(6)); }); });
return undefined;
}
// mat5 72054
Value f10740(Value q2_65992, Value K_65980, Value T4_65983) { 
return ({ const Value t147501 = K_65980; ({ const Value t147502[] = {({ const Value t147503 = T4_65983; ({ const Value t147504[] = {q2_65992}; invoke(t147503, NM(614), SITE(98418), t147504, uint32_t(1)); }); })}; invoke(t147501, NM(198), SITE(98419), t147502, uint32_t(1)); }); });
}
// function 73503
Value w10825(const Call& c) { (void)c;     const Value t149356 = listOf(c[0]); Value x_66630 = element(t149356, 0.0); Value b_66631 = element(t149356, 1.0); 
return listed({x_66630, Value(Jmax((-0.2), num(b_66631)))});
}
// rift 73973
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value X_66965 = c[0]; Value z_66966 = c[1]; Value base9_66967 = c[2]; Value k_66968 = c[3]; Value sd_66969 = c[4]; 
Value n3_66970 = ({ const Value t150186[] = {sd_66969, k_66968, X_66965, z_66966}; call(G.roll_2194, undefined, t150186, uint32_t(4)); }); double h4_66971 = ({ double t150191 = (num(base9_66967) - ({ double t150188 = G.LAKE_2198; (t150188 * num(({ const Value t150187[] = {z_66966, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t150187, uint32_t(3)); }))); })); (t150191 + (less(z_66966, Value(700.0), 0) ? ({ double t150190 = (2.6 * num(n3_66970)); (t150190 * num(({ const Value t150189[] = {z_66966, Value(45.0), Value(160.0)}; call(G.ease_28, undefined, t150189, uint32_t(3)); }))); }) : (3.0 * num(n3_66970)))); });
if (less(z_66966, Value(3400.0), 0)) {
return Value(h4_66971);
}
Value w_66972 = ({ const Value t150192[] = {sd_66969, add(k_66968, Value(300.0)), Value((num(X_66965) / ((num(z_66966) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t150192, uint32_t(3)); }); Value cut3_66973 = ({ const Value t150193[] = {sd_66969, add(k_66968, Value(320.0)), Value((num(X_66965) / ((num(z_66966) * 0.06) + 260.0)))}; call(G.noise_30, undefined, t150193, uint32_t(3)); }); Value step4_66974 = ({ const Value t150194[] = {({ const Value t150195[] = {sd_66969, add(k_66968, Value(330.0)), Value((num(X_66965) / 5200.0))}; call(G.noise_30, undefined, t150195, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_28, undefined, t150194, uint32_t(3)); }); double wall4_66975 = (less(z_66966, Value(6500.0), 0) ? 0.0 : (less(z_66966, Value(12000.0), 0) ? (num(step4_66974) * ({ double t150198 = (470.0 + (60.0 * num(({ const Value t150196[] = {cut3_66973, Value((-0.1)), Value(0.2)}; call(G.ease_28, undefined, t150196, uint32_t(3)); })))); (t150198 - (210.0 * num(({ const Value t150197[] = {Value((-num(cut3_66973))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t150197, uint32_t(3)); })))); })) : ({ double t150201 = (1120.0 - (160.0 * num(({ const Value t150199[] = {Value((-num(cut3_66973))), Value(0.25), Value(0.5)}; call(G.ease_28, undefined, t150199, uint32_t(3)); })))); (t150201 + (70.0 * num(({ const Value t150200[] = {cut3_66973, Value(0.1), Value(0.2)}; call(G.ease_28, undefined, t150200, uint32_t(3)); })))); }))); double cone5_66976 = ((less(z_66966, Value(6000.0), 1) && less(z_66966, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_66965) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t150203 = (h4_66971 + Jmax((wall4_66975 * ({ double t150202 = (0.92 + (0.16 * num(w_66972))); (t150202 + (0.06 * num(n3_66970))); })), cone5_66976)); (t150203 + (less(z_66966, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_66970))) : 0.0)); }));
}
// hotsprings 74566
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value K_67157 = c[0]; Value i_67158 = c[1]; Value T4_67159 = c[2]; 
Value P14_67160 = ({ const Value t150668[] = {K_67157, T4_67159, Value(1.0), Value(2.0)}; call(G.P02_2187, undefined, t150668, uint32_t(4)); }); const Value t150669 = K_67157; needObject(t150669); Value c2_67161 = get(t150669, NM(110), SITE(100264)); Value L3_67162 = get(t150669, NM(154), SITE(100265)); Value time_67163 = get(t150669, NM(105), SITE(100266)); const Value t150670 = T4_67159; needObject(t150670); Value r_67164 = get(t150670, NM(108), SITE(100267));
(void)({ const Value t150671 = P14_67160; ({ const Value t150672[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t150673 = T4_67159; ({ const Value t150674[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t150673, NM(206), SITE(100268), t150674, uint32_t(1)); }); })}; invoke(t150671, NM(211), SITE(100269), t150672, uint32_t(2)); }); });
{ double e_67165 = 0.0;
for (; (e_67165 < 5.0); (e_67165 = (e_67165 + 1.0))) {
(void)({ const Value t150676 = P14_67160; ({ const Value t150677[] = {listed({listed({Value(((-26.0) + (e_67165 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_67165 * 12.0))), Value(1.0), Value(((-18.0) + (e_67165 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_67165 * 12.0))), Value(0.3), Value(((-26.0) + (e_67165 * 12.0))), Value(0.5)})}), ({ const Value t150678 = K_67157; ({ const Value t150679[] = {({ const Value t150680 = K_67157; ({ const Value t150681[] = {get(L3_67162, NM(246), SITE(100270)), ({ const Value t150682 = L3_67162; ({ const Value t150683[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t150682, NM(237), SITE(100271), t150683, uint32_t(1)); }); }), Value(0.6)}; invoke(t150680, NM(199), SITE(100272), t150681, uint32_t(3)); }); })}; invoke(t150678, NM(198), SITE(100273), t150679, uint32_t(1)); }); })}; invoke(t150676, NM(461), SITE(100274), t150677, uint32_t(2)); }); });
} }
{ double j_67166 = 0.0;
for (; (j_67166 < 3.0); (j_67166 = (j_67166 + 1.0))) {
{
double x_67167 = ({ double t150686 = ((-20.0) + (j_67166 * 19.0)); (t150686 + (5.0 * num(({ const Value t150685[] = {Value(j_67166)}; call(r_67164, undefined, t150685, uint32_t(1)); })))); }); double p_67168 = (0.55 + (0.45 * std::sin(({ double t150687 = (num(time_67163) * (0.5 + (0.1 * j_67166))); (t150687 + (j_67166 * 2.0)); })))); double h4_67169 = ((2.4 + (3.4 * num(({ const Value t150688[] = {Value((j_67166 + 5.0))}; call(r_67164, undefined, t150688, uint32_t(1)); })))) * (0.5 + p_67168));
{ double e_67170 = 0.0;
for (; (e_67170 < 7.0); (e_67170 = (e_67170 + 1.0))) {
(void)({ const Value t150690 = P14_67160; ({ const Value t150691[] = {listed({listed({listed({Value(x_67167), Value(1.0)}), listed({Value((x_67167 + ((e_67170 - 3.0) * 0.22))), Value((h4_67169 * (1.0 - (std::fabs((e_67170 - 3.0)) * 0.13))))}), listed({Value((x_67167 + ((e_67170 - 3.0) * 0.42))), Value((h4_67169 * 0.5))})})}), ({ const Value t150692 = K_67157; ({ const Value t150693[] = {G.WHITE14_2182, Value(((0.5 * num(get(L3_67162, NM(231), SITE(100275)))) + 0.16))}; invoke(t150692, NM(198), SITE(100276), t150693, uint32_t(2)); }); }), Value(1.1)}; invoke(t150690, NM(213), SITE(100277), t150691, uint32_t(3)); }); });
} }
{ double e_67171 = 0.0;
for (; (e_67171 < 8.0); (e_67171 = (e_67171 + 1.0))) {
{
Value u_67172 = ({ double t150695 = e_67171; f47(time_67163, 0.11, t150695, Value(8.0), Value((j_67166 * 0.2))); });
(void)({ Value t150705 = ({ const Value t150696 = P14_67160; ({ const Value t150697[] = {Value((x_67167 + ((11.0 * num(u_67172)) * num(u_67172))))}; invoke(t150696, NM(90), SITE(100278), t150697, uint32_t(1)); }); }); Value t150706 = ({ const Value t150698 = P14_67160; ({ const Value t150699[] = {Value(((h4_67169 * 0.7) + (13.0 * num(u_67172))))}; invoke(t150698, NM(207), SITE(100279), t150699, uint32_t(1)); }); }); double t150707 = ({ double t150700 = (1.0 + (4.6 * num(u_67172))); (t150700 * num(get(T4_67159, NM(200), SITE(100280)))); }); Value t150708 = ({ const Value t150701 = K_67157; ({ const Value t150702[] = {get(L3_67162, NM(246), SITE(100281)), G.WHITE14_2182, Value((0.3 + (0.4 * num(get(L3_67162, NM(231), SITE(100282))))))}; invoke(t150701, NM(199), SITE(100283), t150702, uint32_t(3)); }); }); double t150709 = ({ double t150704 = (0.6 * (1.0 - num(u_67172))); (t150704 * num(({ const Value t150703[] = {u_67172, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t150703, uint32_t(3)); }))); }); f55(c2_67161, t150705, t150706, t150707, t150708, Value(t150709), Value(e_67171)); });
}
} }
}
} }
if ((less(({ const Value t150710[] = {K_67157, get(i_67158, NM(86), SITE(100284))}; call(G.day10_1982, undefined, t150710, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_67159, NM(200), SITE(100285)), Value(2.0), 1))) {
{
(void)({ const Value t150711 = K_67157; ({ const Value t150712[] = {Value((num(get(i_67158, NM(64), SITE(100286))) - 29.0)), Value((num(get(i_67158, NM(88), SITE(100287))) - 1.5)), ({ Obj* t150713 = object(3); copyInto(t150713, ({ const Value t150714 = K_67157; ({ const Value t150715[] = {get(i_67158, NM(86), SITE(100288))}; invoke(t150714, NM(330), SITE(100289), t150715, uint32_t(1)); }); })); t150713->put(NM(10), TX(615)); t150713->put(NM(96), Value(1.0)); Value{t150713}; })}; invoke(t150711, NM(107), SITE(100290), t150712, uint32_t(3)); }); });
(void)({ const Value t150716 = K_67157; ({ const Value t150717[] = {Value((num(get(i_67158, NM(64), SITE(100291))) - 30.6)), Value((num(get(i_67158, NM(88), SITE(100292))) - 1.5)), ({ Obj* t150718 = object(2); copyInto(t150718, ({ const Value t150719 = K_67157; ({ const Value t150720[] = {add(get(i_67158, NM(86), SITE(100293)), Value(3.0))}; invoke(t150719, NM(330), SITE(100294), t150720, uint32_t(1)); }); })); t150718->put(NM(96), Value(1.0)); Value{t150718}; })}; invoke(t150716, NM(107), SITE(100295), t150717, uint32_t(3)); }); });
}
}
return undefined;
}
// minttea 75202
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value K_67626 = c[0]; Value q2_67627 = c[1]; Value T4_67628 = c[2]; 
Value P14_67629 = ({ const Value t152152[] = {K_67626, get(T4_67628, NM(0), SITE(101156)), get(T4_67628, NM(33), SITE(101157)), get(T4_67628, NM(200), SITE(101158)), get(T4_67628, NM(205), SITE(101159))}; call(G.pen5_2079, undefined, t152152, uint32_t(5)); }); Value f3_67630 = get(T4_67628, NM(143), SITE(101160));
(void)({ const Value t152153 = T4_67628; ({ const Value t152154[] = {get(T4_67628, NM(0), SITE(101161)), get(T4_67628, NM(33), SITE(101162)), Value(2.2)}; invoke(t152153, NM(289), SITE(101163), t152154, uint32_t(3)); }); });
(void)({ const Value t152155 = P14_67629; ({ const Value t152156[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t152157[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_67630, undefined, t152157, uint32_t(1)); })}; invoke(t152155, NM(211), SITE(101164), t152156, uint32_t(2)); }); });
(void)({ const Value t152158 = P14_67629; ({ const Value t152159[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t152160[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_67630, undefined, t152160, uint32_t(1)); }), Value(1.3)}; invoke(t152158, NM(213), SITE(101165), t152159, uint32_t(3)); }); });
(void)({ const Value t152161 = P14_67629; ({ const Value t152162[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t152163[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_67630, undefined, t152163, uint32_t(1)); })}; invoke(t152161, NM(212), SITE(101166), t152162, uint32_t(5)); }); });
(void)({ const Value t152164 = P14_67629; ({ const Value t152165[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_67628, NM(205), SITE(101167)), Value(0.8)}; invoke(t152164, NM(213), SITE(101168), t152165, uint32_t(3)); }); });
(void)({ const Value t152166 = P14_67629; ({ const Value t152167[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t152168[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_67630, undefined, t152168, uint32_t(1)); })}; invoke(t152166, NM(211), SITE(101169), t152167, uint32_t(2)); }); });
(void)({ const Value t152169 = P14_67629; ({ const Value t152170[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t152171[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_67630, undefined, t152171, uint32_t(1)); })}; invoke(t152169, NM(215), SITE(101170), t152170, uint32_t(4)); }); });
for (Walk t152172(listed({Value(0.18), Value(0.3)})); t152172.next();) { Value a2_67631 = t152172.now();
(void)({ const Value t152173 = P14_67629; ({ const Value t152174[] = {a2_67631, Value(0.56), Value(0.08), Value(0.16), ({ const Value t152175[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_67630, undefined, t152175, uint32_t(1)); }), Value(false)}; invoke(t152173, NM(212), SITE(101171), t152174, uint32_t(6)); }); });
}
(void)({ const Value t152176 = K_67626; ({ const Value t152177[] = {Value((num(get(q2_67627, NM(64), SITE(101172))) - 1.2)), get(q2_67627, NM(88), SITE(101173)), ({ Obj* t152178 = object(3); copyInto(t152178, ({ const Value t152179 = K_67626; ({ const Value t152180[] = {get(q2_67627, NM(92), SITE(101174))}; invoke(t152179, NM(330), SITE(101175), t152180, uint32_t(1)); }); })); t152178->put(NM(95), TX(857)); t152178->put(NM(96), Value(1.0)); Value{t152178}; })}; invoke(t152176, NM(107), SITE(101176), t152177, uint32_t(3)); }); });
(void)({ const Value t152181 = K_67626; ({ const Value t152182[] = {add(get(q2_67627, NM(64), SITE(101177)), Value(1.3)), get(q2_67627, NM(88), SITE(101178)), ({ Obj* t152183 = object(4); copyInto(t152183, ({ const Value t152184 = K_67626; ({ const Value t152185[] = {add(get(q2_67627, NM(92), SITE(101179)), Value(1.0))}; invoke(t152184, NM(330), SITE(101180), t152185, uint32_t(1)); }); })); t152183->put(NM(95), TX(857)); t152183->put(NM(96), Value((-1.0))); t152183->put(NM(10), TX(614)); Value{t152183}; })}; invoke(t152181, NM(107), SITE(101181), t152182, uint32_t(3)); }); });
(void)({ Value t152186 = add(get(q2_67627, NM(64), SITE(101182)), Value(3.3)); Value t152187 = get(q2_67627, NM(88), SITE(101183)); f2803(K_67626, t152186, t152187, add(get(q2_67627, NM(92), SITE(101184)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// softly 77164
Value w11130(const Call& c) { (void)c;     Value z_68205 = c[0]; Value f3_68206 = c[1]; 
if (less(z_68205, Value(100.0), 0)) {
return ({ const Value t153426[] = {Value(0.0)}; call(f3_68206, undefined, t153426, uint32_t(1)); });
}
double r_68207 = Jmin((num(z_68205) * 0.42), 520.0);
return Value((num(({ Value t153437 = ({ Value t153435 = ({ Value t153433 = ({ Value t153431 = ({ Value t153429 = ({ const Value t153427[] = {Value((-r_68207))}; call(f3_68206, undefined, t153427, uint32_t(1)); }); add(t153429, ({ const Value t153428[] = {Value(((-r_68207) * 0.6))}; call(f3_68206, undefined, t153428, uint32_t(1)); })); }); add(t153431, ({ const Value t153430[] = {Value(((-r_68207) * 0.2))}; call(f3_68206, undefined, t153430, uint32_t(1)); })); }); add(t153433, ({ const Value t153432[] = {Value((r_68207 * 0.2))}; call(f3_68206, undefined, t153432, uint32_t(1)); })); }); add(t153435, ({ const Value t153434[] = {Value((r_68207 * 0.6))}; call(f3_68206, undefined, t153434, uint32_t(1)); })); }); add(t153437, ({ const Value t153436[] = {Value(r_68207)}; call(f3_68206, undefined, t153436, uint32_t(1)); })); })) / 6.0));
}
// species 77452
Value w11145(const Call& c) { (void)c;     Value r_68248 = c[0]; 
return (less(r_68248, Value(0.56), 0) ? listed({TX(7879), Value(6.0), Value(13.0)}) : (less(r_68248, Value(0.7), 0) ? listed({TX(7878), Value(5.0), Value(9.0)}) : (less(r_68248, Value(0.84), 0) ? listed({TX(7881), Value(1.2), Value(2.8)}) : listed({TX(1027), Value(2.4), Value(4.0)}))));
}
// function 79624
Value w11294(const Call& c) { (void)c;   const Value K_69209 = c.fn->held_()[0]; const Value q2_69210 = c.fn->held_()[1];  Value X_69213 = c[0]; 
return ({ const Value t156273 = get(K_69209, NM(63), SITE(103524)); ({ const Value t156274[] = {X_69213, get(q2_69210, NM(88), SITE(103525))}; invoke(t156273, NM(6), SITE(103526), t156274, uint32_t(2)); }); });
}
// parrothead 79662
Value w11299(const Call& c) { Globals& G = *now_; (void)c;     Value K_69246 = c[0]; Value q2_69247 = c[1]; Value T4_69248 = c[2]; 
Value P14_69249 = ({ const Value t156354[] = {K_69246, T4_69248}; call(G.small5_2317, undefined, t156354, uint32_t(2)); }); Value s2_69250 = get(q2_69247, NM(92), SITE(103584)); const Value t156355 = listOf(listed({Value(0.0), Value(0.0)})); Value x_69251 = element(t156355, 0.0); Value y_69252 = element(t156355, 1.0);
(void)({ x_69251; undefined; });
(void)({ y_69252; undefined; });
(void)({ const Value t156356[] = {K_69246, P14_69249, Value(1.4), Value(2.4), ({ const Value t156357 = T4_69248; ({ const Value t156358[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t156357, NM(143), SITE(103585), t156358, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2353, undefined, t156356, uint32_t(6)); });
(void)({ const Value t156359 = K_69246; ({ const Value t156360[] = {get(q2_69247, NM(64), SITE(103586)), get(q2_69247, NM(88), SITE(103587)), ({ Obj* t156361 = object(6); copyInto(t156361, ({ const Value t156362 = K_69246; ({ const Value t156363[] = {s2_69250}; invoke(t156362, NM(330), SITE(103588), t156363, uint32_t(1)); }); })); t156361->put(NM(95), TX(857)); t156361->put(NM(10), TX(614)); t156361->put(NM(112), TX(8018)); t156361->put(NM(125), Value(2.0)); t156361->put(NM(126), TX(7842)); Value{t156361}; })}; invoke(t156359, NM(107), SITE(103589), t156360, uint32_t(3)); }); });
(void)({ const Value t156364 = P14_69249; ({ const Value t156365[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t156366 = T4_69248; ({ const Value t156367[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t156366, NM(143), SITE(103590), t156367, uint32_t(1)); }); })}; invoke(t156364, NM(212), SITE(103591), t156365, uint32_t(5)); }); });
double a2_69253 = (-0.3); double h4_69254 = 1.2;
(void)({ const Value t156368 = P14_69249; ({ const Value t156369[] = {listed({listed({Value((a2_69253 - 0.1)), Value(h4_69254)}), listed({Value((a2_69253 - 0.34)), Value((h4_69254 - 0.34))}), listed({Value(a2_69253), Value((h4_69254 + 0.06))}), listed({Value((a2_69253 + 0.06)), Value((h4_69254 + 0.26))}), listed({Value((a2_69253 + 0.16)), Value((h4_69254 + 0.16))}), listed({Value((a2_69253 + 0.08)), Value((h4_69254 - 0.02))})}), ({ const Value t156370 = T4_69248; ({ const Value t156371[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t156370, NM(143), SITE(103592), t156371, uint32_t(1)); }); })}; invoke(t156368, NM(211), SITE(103593), t156369, uint32_t(2)); }); });
(void)({ const Value t156372 = P14_69249; ({ const Value t156373[] = {listed({listed({Value((a2_69253 - 0.14)), Value((h4_69254 - 0.02))}), listed({Value((a2_69253 - 0.4)), Value((h4_69254 - 0.4))}), listed({Value((a2_69253 - 0.02)), Value(h4_69254)})}), ({ const Value t156374 = T4_69248; ({ const Value t156375[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t156374, NM(143), SITE(103594), t156375, uint32_t(1)); }); }), Value(false)}; invoke(t156372, NM(211), SITE(103595), t156373, uint32_t(3)); }); });
return undefined;
}
// cattle 79923
Value w11334(const Call& c) { (void)c;     Value K_69458 = c[0]; Value q2_69459 = c[1]; Value T4_69460 = c[2]; 
double n3_69461 = (3.0 + double(i32((num(({ const Value t156976 = T4_69460; ({ const Value t156977[] = {Value(1.0)}; invoke(t156976, NM(108), SITE(104021), t156977, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_69462 = 0.0;
for (; (j_69462 < n3_69461); (j_69462 = (j_69462 + 1.0))) {
{
Value X_69463 = ({ Value t156982 = ({ Value t156979 = get(q2_69459, NM(64), SITE(104022)); add(t156979, Value(((j_69462 - (n3_69461 / 2.0)) * 6.0))); }); add(t156982, Value((3.0 * num(({ const Value t156980 = T4_69460; ({ const Value t156981[] = {Value((30.0 + j_69462))}; invoke(t156980, NM(108), SITE(104023), t156981, uint32_t(1)); }); }))))); }); Value z_69464 = ({ Value t156985 = get(q2_69459, NM(88), SITE(104024)); add(t156985, Value((8.0 * num(({ const Value t156983 = T4_69460; ({ const Value t156984[] = {Value((20.0 + j_69462))}; invoke(t156983, NM(108), SITE(104025), t156984, uint32_t(1)); }); }))))); });
(void)({ const Value t156986 = K_69458; ({ const Value t156987[] = {TX(441), X_69463, z_69464, made(SHAPE(1767), {Value((less(({ const Value t156988 = T4_69460; ({ const Value t156989[] = {Value((4.0 + j_69462))}; invoke(t156988, NM(108), SITE(104026), t156989, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t156990 = (num(get(K_69458, NM(105), SITE(104027))) * 0.16); (t156990 + (j_69462 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t156992 = listed({TX(944), TX(1024), TX(8051), TX(8052)}); element(t156992, double(i32(num(({ Value t156991 = get(q2_69459, NM(92), SITE(104028)); add(t156991, Value(j_69462)); }))) & i32(3.0))); }), ({ Value t156993 = get(K_69458, NM(105), SITE(104029)); add(t156993, Value(j_69462)); })})}; invoke(t156986, NM(928), SITE(104030), t156987, uint32_t(4)); }); });
if (less(({ const Value t156994 = T4_69460; ({ const Value t156995[] = {Value((40.0 + j_69462))}; invoke(t156994, NM(108), SITE(104031), t156995, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156996 = K_69458; ({ const Value t156997[] = {TX(7783), add(X_69463, Value(1.6)), Value((num(z_69464) - 0.5)), made(SHAPE(1569), {Value(1.0), TX(8049)})}; invoke(t156996, NM(928), SITE(104032), t156997, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 82057
Value w11484(const Call& c) { (void)c;   const Value x_70457 = c.fn->held_()[0];  Value __70458 = c[0]; Value e_70459 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_70459)) & i32(1.0))) ? add(Value((-12.0)), x_70457) : Value((num(x_70457) - 4.0))), Value((11.0 + (num(e_70459) * 9.0)))}), listed({Value((truthy(double(i32(num(e_70459)) & i32(1.0))) ? (num(x_70457) - 4.0) : (num(x_70457) - 12.0))), Value((20.0 + (num(e_70459) * 9.0)))})});
}
// faded2 82222
Value w11504(const Call& c) { (void)c;     Value K_70572 = c[0]; Value a2_70573 = c[1]; Value f3_70574 = c[2]; 
Value g_70575 = get(get(K_70572, NM(110), SITE(105921)), NM(163), SITE(105922));
(void)({ Value t160441 = get(K_70572, NM(110), SITE(105923)); ({ const double t160440 = (num(g_70575) * num(a2_70573)); set(t160441, NM(163), Value(t160440), SITE(105924)); t160440; }); });
(void)call(f3_70574, undefined, nullptr, uint32_t(0));
(void)({ const Value t160442 = g_70575; set(get(K_70572, NM(110), SITE(105925)), NM(163), t160442, SITE(105926)); t160442; });
return undefined;
}
// function 82355
Value w11521(const Call& c) { Globals& G = *now_; (void)c;   const double cx_70689 = num(c.fn->held_()[0]); const double h4_70687 = num(c.fn->held_()[1]); const double r_70686 = num(c.fn->held_()[2]); const double d_70678 = num(c.fn->held_()[3]);  Value __70694 = c[0]; Value e_70695 = c[1]; 
double a2_70696 = ({ double t160728 = (num(e_70695) / 9.0); (t160728 * G.TAU42_2371); });
return listed({listed({Value(f11519(cx_70689, d_70678)), Value((h4_70687 + 0.3))}), listed({Value(f11519((cx_70689 + (std::cos(a2_70696) * r_70686)), d_70678)), Value((h4_70687 + ((std::sin(a2_70696) * r_70686) * 0.4)))})});
}
// yachtrow 82810
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value K_70910 = c[0]; Value i_70911 = c[1]; Value T4_70912 = c[2]; 
Value mat5_70913 = ({ const Value t161318[] = {K_70910}; call(G.near6_2076, undefined, t161318, uint32_t(1)); }); Value z_70914 = get(i_70911, NM(88), SITE(106425)); double m3_70915 = ({ Value t161319 = get(K_70910, NM(166), SITE(106426)); (num(t161319) / num(add(z_70914, get(K_70910, NM(257), SITE(106427))))); }); const Value t161320 = K_70910; needObject(t161320); Value L3_70916 = get(t161320, NM(154), SITE(106428)); Value night11_70917 = ({ const Value t161321 = L3_70916; ({ const Value t161322[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t161321, NM(81), SITE(106429), t161322, uint32_t(4)); }); });
{ Box* e_70918 = box(Value(3.0));
for (bool t161323 = false;; t161323 = true) { if (t161323) { e_70918 = box(e_70918->v); (e_70918->v = Value((num(e_70918->v) - 1.0)));
 } if (!less(e_70918->v, Value(0.0), 3)) break;
{
double len_70920 = (30.0 + (26.0 * num(f11569(1.0, i_70911, e_70918)))); double a2_70921 = ((-96.0) + (num(e_70918->v) * 58.0)); double h4_70922 = (len_70920 / 34.0); Value P14_70923 = ({ const Value t161324[] = {K_70910, ({ const Value t161325 = K_70910; ({ const Value t161326[] = {add(get(i_70911, NM(64), SITE(106430)), Value(a2_70921)), z_70914}; invoke(t161325, NM(268), SITE(106431), t161326, uint32_t(2)); }); }), ({ const Value t161327 = K_70910; ({ const Value t161328[] = {Value((0.08 * std::sin(num(({ double t161329 = (num(get(K_70910, NM(105), SITE(106432))) * 0.7); add(Value(t161329), e_70918->v); }))))), z_70914}; invoke(t161327, NM(269), SITE(106433), t161328, uint32_t(2)); }); }), Value(m3_70915), get(T4_70912, NM(204), SITE(106434)), Value((truthy(double(i32(num(e_70918->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2079, undefined, t161324, uint32_t(6)); }); Value hull6_70924 = ({ const Value t161330[] = {(less(f11569(2.0, i_70911, e_70918), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f11569(2.0, i_70911, e_70918), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_70913, undefined, t161330, uint32_t(1)); }); Value white2_70925 = ({ const Value t161331[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_70913, undefined, t161331, uint32_t(1)); }); Value win3_70926 = ({ const Value t161332 = K_70910; ({ const Value t161333[] = {({ const Value t161334 = K_70910; ({ const Value t161335[] = {({ const Value t161336 = L3_70916; ({ const Value t161337[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t161336, NM(237), SITE(106435), t161337, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_70917)))}; invoke(t161334, NM(199), SITE(106436), t161335, uint32_t(3)); }); })}; invoke(t161332, NM(198), SITE(106437), t161333, uint32_t(1)); }); });
(void)({ const double t161338 = 0.9; set(get(K_70910, NM(110), SITE(106438)), NM(144), Value(t161338), SITE(106439)); t161338; });
if ((({ Value t161341 = ({ const Value t161339 = P14_70923; ({ const Value t161340[] = {Value((-60.0))}; invoke(t161339, NM(90), SITE(106440), t161340, uint32_t(1)); }); }); less(t161341, add(get(K_70910, NM(272), SITE(106441)), Value(300.0)), 1); }) || ({ Value t161344 = ({ const Value t161342 = P14_70923; ({ const Value t161343[] = {Value(60.0)}; invoke(t161342, NM(90), SITE(106442), t161343, uint32_t(1)); }); }); less(t161344, Value((num(get(get(K_70910, NM(212), SITE(106443)), NM(0), SITE(106444))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t161345 = P14_70923; ({ const Value t161346[] = {listed({listed({Value(((-len_70920) / 2.0)), Value((-0.4))}), listed({Value((((-len_70920) / 2.0) - 0.4)), Value((2.4 * h4_70922))}), listed({Value((len_70920 * 0.28)), Value((2.8 * h4_70922))}), listed({Value((len_70920 / 2.0)), Value((4.0 * h4_70922))}), listed({Value((len_70920 * 0.4)), Value(0.4)}), listed({Value((len_70920 * 0.36)), Value((-0.4))})}), hull6_70924}; invoke(t161345, NM(211), SITE(106445), t161346, uint32_t(2)); }); });
(void)({ const Value t161347 = P14_70923; ({ const Value t161348[] = {listed({listed({listed({Value(((-len_70920) / 2.0)), Value(0.5)}), listed({Value((len_70920 * 0.39)), Value(0.7)})})}), ({ const Value t161349[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_70913, undefined, t161349, uint32_t(1)); }), Value(1.0)}; invoke(t161347, NM(213), SITE(106446), t161348, uint32_t(3)); }); });
(void)({ const Value t161350 = P14_70923; ({ const Value t161351[] = {listed({listed({listed({Value(((-len_70920) * 0.4)), Value((1.6 * h4_70922))}), listed({Value((len_70920 * 0.26)), Value((1.9 * h4_70922))})})}), win3_70926, Value(Jmax(1.2, (0.5 * m3_70915)))}; invoke(t161350, NM(213), SITE(106447), t161351, uint32_t(3)); }); });
(void)({ const Value t161352 = P14_70923; ({ const Value t161353[] = {listed({listed({Value(((-len_70920) * 0.42)), Value((2.5 * h4_70922))}), listed({Value(((-len_70920) * 0.4)), Value((4.7 * h4_70922))}), listed({Value((len_70920 * 0.16)), Value((4.7 * h4_70922))}), listed({Value((len_70920 * 0.27)), Value((2.8 * h4_70922))})}), white2_70925}; invoke(t161352, NM(211), SITE(106448), t161353, uint32_t(2)); }); });
(void)({ const Value t161354 = P14_70923; ({ const Value t161355[] = {listed({listed({Value(((-len_70920) * 0.36)), Value((3.0 * h4_70922))}), listed({Value(((-len_70920) * 0.36)), Value((4.2 * h4_70922))}), listed({Value((len_70920 * 0.14)), Value((4.2 * h4_70922))}), listed({Value((len_70920 * 0.22)), Value((3.1 * h4_70922))})}), win3_70926}; invoke(t161354, NM(211), SITE(106449), t161355, uint32_t(2)); }); });
(void)({ const Value t161356 = P14_70923; ({ const Value t161357[] = {listed({listed({Value(((-len_70920) * 0.3)), Value((4.7 * h4_70922))}), listed({Value(((-len_70920) * 0.28)), Value((6.7 * h4_70922))}), listed({Value((len_70920 * 0.04)), Value((6.7 * h4_70922))}), listed({Value((len_70920 * 0.13)), Value((4.7 * h4_70922))})}), white2_70925}; invoke(t161356, NM(211), SITE(106450), t161357, uint32_t(2)); }); });
(void)({ const Value t161358 = P14_70923; ({ const Value t161359[] = {listed({listed({Value(((-len_70920) * 0.22)), Value((5.1 * h4_70922))}), listed({Value(((-len_70920) * 0.22)), Value((6.2 * h4_70922))}), listed({Value((len_70920 * 0.02)), Value((6.2 * h4_70922))}), listed({Value((len_70920 * 0.09)), Value((5.1 * h4_70922))})}), win3_70926}; invoke(t161358, NM(211), SITE(106451), t161359, uint32_t(2)); }); });
if ((len_70920 > 42.0)) {
{
(void)({ const Value t161360 = P14_70923; ({ const Value t161361[] = {listed({listed({Value(((-len_70920) * 0.2)), Value((6.7 * h4_70922))}), listed({Value(((-len_70920) * 0.18)), Value((8.2 * h4_70922))}), listed({Value(((-len_70920) * 0.02)), Value((8.2 * h4_70922))}), listed({Value((len_70920 * 0.02)), Value((6.7 * h4_70922))})}), white2_70925}; invoke(t161360, NM(211), SITE(106452), t161361, uint32_t(2)); }); });
}
}
(void)({ const Value t161362 = P14_70923; ({ const Value t161363[] = {listed({listed({listed({Value(((-len_70920) * 0.1)), Value((6.7 * h4_70922))}), listed({Value(((-len_70920) * 0.13)), Value((11.0 * h4_70922))})}), listed({listed({Value(((-len_70920) * 0.16)), Value((9.4 * h4_70922))}), listed({Value(((-len_70920) * 0.08)), Value((9.4 * h4_70922))})})}), white2_70925, Value(1.4)}; invoke(t161362, NM(213), SITE(106453), t161363, uint32_t(3)); }); });
(void)({ const Value t161364 = P14_70923; ({ const Value t161365[] = {Value(((-len_70920) * 0.13)), Value((11.0 * h4_70922)), Value(0.2), ({ const Value t161366 = K_70910; ({ const Value t161367[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_70916, NM(189), SITE(106454))}; invoke(t161366, NM(198), SITE(106455), t161367, uint32_t(2)); }); }), Value(false)}; invoke(t161364, NM(215), SITE(106456), t161365, uint32_t(5)); }); });
if (less(night11_70917, Value(0.02), 1)) {
{
(void)({ const Value t161368 = P14_70923; ({ const Value t161369[] = {Value(((-len_70920) * 0.45)), Value((-0.5)), Value((len_70920 * 0.8)), Value(0.5), ({ const Value t161370 = K_70910; ({ const Value t161371[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_70917)))}; invoke(t161370, NM(198), SITE(106457), t161371, uint32_t(2)); }); }), Value(false)}; invoke(t161368, NM(212), SITE(106458), t161369, uint32_t(6)); }); });
(void)({ const Value t161372[] = {K_70910, ({ const Value t161373 = P14_70923; ({ const Value t161374[] = {Value(0.0)}; invoke(t161373, NM(90), SITE(106459), t161374, uint32_t(1)); }); }), ({ const Value t161375 = P14_70923; ({ const Value t161376[] = {Value((-0.4))}; invoke(t161375, NM(207), SITE(106460), t161376, uint32_t(1)); }); }), Value(((len_70920 * 0.4) * m3_70915)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_70917)))}; call(G.glow2_2080, undefined, t161372, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// beach3 82919
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value X_70965 = c[0]; Value z_70966 = c[1]; Value base9_70967 = c[2]; Value k_70968 = c[3]; Value sd_70969 = c[4]; 
Value shore5_70970 = add(({ const Value t161465[] = {sd_70969, X_70965}; call(G.SHORE_2084, undefined, t161465, uint32_t(2)); }), Value(6.0)); Value n3_70971 = ({ const Value t161466[] = {sd_70969, k_70968, X_70965, Value(((num(z_70966) * 0.42) + 230.0)), Value(((num(z_70966) * 0.15) + 70.0)), Value(((num(z_70966) * 0.05) + 22.0))}; call(G.N32_2460, undefined, t161466, uint32_t(6)); });
if (less(z_70966, shore5_70970, 0)) {
return ({ Value t161471 = ({ const Value t161467[] = {Value((num(base9_70967) - 0.6)), ({ const Value t161468[] = {Value(Jmax(2.3, (num(base9_70967) - 3.2))), Value(0.9), ({ const Value t161469[] = {z_70966, Value(58.0), shore5_70970}; call(G.ease_28, undefined, t161469, uint32_t(3)); })}; call(G.mix_26, undefined, t161468, uint32_t(3)); }), ({ const Value t161470[] = {z_70966, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t161470, uint32_t(3)); })}; call(G.mix_26, undefined, t161467, uint32_t(3)); }); add(t161471, Value((0.25 * num(n3_70971)))); });
}
return Value(((less(z_70966, Value(1500.0), 1) && less(({ const Value t161472[] = {sd_70969, k_70968, X_70965, z_70966, Value(0.3)}; call(G.key_2461, undefined, t161472, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_70966))) : (-8.0)));
}
// reach3 83914
Value w11658(const Call& c) { (void)c;     Value v_71110 = c[0]; Value t161623 = c[1]; if (t161623.undef()) t161623 = Value(0.0); Value a2_71111 = t161623; 
Value u_71112 = add(v_71110, Value((Jmax(0.0, num(a2_71111)) * 0.8)));
return Value(({ double t161624 = ((num(u_71112) * 1.42) + 7.0); Jmax(t161624, Jmin(13.0, ((num(u_71112) * 3.0) + 6.0))); }));
}
// charOf 84739
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value w_71540 = c[0]; Value t_71541 = c[1]; 
return ({ const Value t162379 = t_71541; Value t162378 = get(t162379, NM(2919), SITE(107056)); if (!truthy(t162378)) { t162378 = element(({ Value t162387 = ({ const Value t162382 = ({ const Value t162380 = G.CHARS_2542; ({ const Value t162381[] = {Value(function(w11736, "", 2, {w_71540}, 2))}; invoke(t162380, NM(41), SITE(107058), t162381, uint32_t(1)); }); }); ({ const Value t162383[] = {Value(function(w11737, "", 2, {}, 2))}; invoke(t162382, NM(21), SITE(107059), t162383, uint32_t(1)); }); }); element(t162387, Jmod(num(get(({ const Value t162384 = w_71540; ({ const Value t162385[] = {Value((num(({ Value t162386 = get(t_71541, NM(64), SITE(107060)); add(t162386, get(t_71541, NM(65), SITE(107061))); })) / 2.0))}; invoke(t162384, NM(66), SITE(107062), t162385, uint32_t(1)); }); }), NM(1), SITE(107063))), 6.0)); }), 1.0); set(t162379, NM(2919), t162378, SITE(107057)); } t162378; });
}
// function 84742
Value w11741(const Call& c) { (void)c;   const Value k_71552 = c.fn->held_()[0];  Value v_71553 = c[0]; 
return Value(((num(v_71553) * num(k_71552)) + 14.0));
}
// win2 84743
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71554 = c[0]; Value x_71555 = c[1]; Value y_71556 = c[2]; Value w_71557 = c[3]; Value h4_71558 = c[4]; Value t162396 = c[5]; if (t162396.undef()) t162396 = G.WARM17_2520; Value tint4_71559 = t162396; Value t162397 = c[6]; if (t162397.undef()) t162397 = Value(1.0); Value on13_71560 = t162397; Value t162398 = c[7]; if (t162398.undef()) t162398 = Value(1.0); Value bars5_71561 = t162398; 
(void)({ const Value t162399 = B12_71554; ({ const Value t162400[] = {Value((num(x_71555) - 0.08)), Value((num(y_71556) - 0.08)), add(w_71557, Value(0.16)), add(h4_71558, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t162399, NM(212), SITE(107071), t162400, uint32_t(6)); }); });
(void)({ const Value t162401 = B12_71554; ({ const Value t162402[] = {x_71555, y_71556, w_71557, h4_71558, (truthy(on13_71560) ? ({ const Value t162403 = B12_71554; ({ const Value t162404[] = {tint4_71559, Value(0.95), Value(0.34)}; invoke(t162403, NM(81), SITE(107072), t162404, uint32_t(3)); }); }) : ({ const Value t162405[] = {B12_71554, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2546, undefined, t162405, uint32_t(3)); })), Value(0.4)}; invoke(t162401, NM(212), SITE(107073), t162402, uint32_t(6)); }); });
if (truthy(bars5_71561)) {
{
(void)({ const Value t162406 = B12_71554; ({ const Value t162407[] = {listed({listed({add(x_71555, Value((num(w_71557) / 2.0))), y_71556}), listed({add(x_71555, Value((num(w_71557) / 2.0))), add(y_71556, h4_71558)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t162406, NM(204), SITE(107074), t162407, uint32_t(3)); }); });
(void)({ const Value t162408 = B12_71554; ({ const Value t162409[] = {listed({listed({x_71555, add(y_71556, Value((num(h4_71558) * 0.6)))}), listed({add(x_71555, w_71557), add(y_71556, Value((num(h4_71558) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t162408, NM(204), SITE(107075), t162409, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t162410 = get(B12_71554, NM(97), SITE(107076)); !truthy(t162410) ? t162410 : on13_71560; }))) {
(void)({ const Value t162411 = B12_71554; ({ const Value t162412[] = {add(x_71555, Value((num(w_71557) / 2.0))), add(y_71556, Value((num(h4_71558) / 2.0))), Value((num(w_71557) * 1.3)), tint4_71559, Value(0.18)}; invoke(t162411, NM(288), SITE(107077), t162412, uint32_t(5)); }); });
}
return undefined;
}
// css32 85997
Value w11862(const Call& c) { (void)c;     Value q2_72043 = c[0]; 
return glue({TX(2389), Value(double(i32(num(element(q2_72043, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_72043, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_72043, 2.0))) | i32(0.0))), TX(76)});
}
// function 88499
Value w11972(const Call& c) { (void)c;   const Value x_72431 = c.fn->held_()[0]; const double w_72432 = num(c.fn->held_()[1]);  Value __72434 = c[0]; Value e_72435 = c[1]; 
return listed({listed({Value((num(x_72431) - w_72432)), Value((0.6 + (num(e_72435) * 0.6)))}), listed({add(x_72431, Value(w_72432)), Value((0.6 + (num(e_72435) * 0.6)))})});
}
// iceworks 88562
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value K_72469 = c[0]; Value i_72470 = c[1]; Value T4_72471 = c[2]; 
Value P14_72472 = ({ const Value t164465[] = {K_72469, i_72470, T4_72471}; call(G.begin2_2737, undefined, t164465, uint32_t(3)); }); Value mat5_72473 = ({ const Value t164466[] = {K_72469, T4_72471}; call(G.matOf_2754, undefined, t164466, uint32_t(2)); }); const Value t164467 = K_72469; needObject(t164467); Value L3_72474 = get(t164467, NM(154), SITE(108267)); Value c2_72475 = get(t164467, NM(110), SITE(108268)); Value time_72476 = get(t164467, NM(105), SITE(108269));
{ double e_72477 = 0.0;
for (; (e_72477 < 4.0); (e_72477 = (e_72477 + 1.0))) {
{
double x_72478 = ((-26.0) + (e_72477 * 9.0)); double R3_72479 = 3.8;
(void)({ const Value t164469 = P14_72472; ({ const Value t164470[] = {Value(x_72478), Value(5.2), Value(R3_72479), ({ const Value t164471[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_72473, undefined, t164471, uint32_t(1)); }), Value(true)}; invoke(t164469, NM(215), SITE(108270), t164470, uint32_t(5)); }); });
(void)({ const Value t164472 = P14_72472; ({ const Value t164473[] = {listed({listed({listed({Value((x_72478 - 3.0)), Value(0.0)}), listed({Value((x_72478 - 2.0)), Value(2.4)})}), listed({listed({Value((x_72478 + 3.0)), Value(0.0)}), listed({Value((x_72478 + 2.0)), Value(2.4)})}), listed({listed({Value((x_72478 - R3_72479)), Value(5.2)}), listed({Value((x_72478 + R3_72479)), Value(5.2)})})}), null, Value(1.0)}; invoke(t164472, NM(213), SITE(108271), t164473, uint32_t(3)); }); });
}
} }
(void)({ const Value t164474 = P14_72472; ({ const Value t164475[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t164476[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_72473, undefined, t164476, uint32_t(1)); })}; invoke(t164474, NM(212), SITE(108272), t164475, uint32_t(5)); }); });
(void)({ const Value t164477 = P14_72472; ({ const Value t164478[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t164479 = K_72469; ({ const Value t164480[] = {({ const Value t164481 = K_72469; ({ const Value t164482[] = {({ const Value t164483 = mat5_72473; ({ const Value t164484[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t164483, NM(1611), SITE(108273), t164484, uint32_t(1)); }); }), G.WARM17_2520, Value((0.8 * num(get(L3_72474, NM(189), SITE(108274)))))}; invoke(t164481, NM(199), SITE(108275), t164482, uint32_t(3)); }); })}; invoke(t164479, NM(198), SITE(108276), t164480, uint32_t(1)); }); })}; invoke(t164477, NM(212), SITE(108277), t164478, uint32_t(5)); }); });
(void)({ const Value t164485 = P14_72472; ({ const Value t164486[] = {f3271(P14_72472, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t164485, NM(213), SITE(108278), t164486, uint32_t(3)); }); });
(void)({ const Value t164487 = P14_72472; ({ const Value t164488[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t164489[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_72473, undefined, t164489, uint32_t(1)); }), Value(1.8)}; invoke(t164487, NM(213), SITE(108279), t164488, uint32_t(3)); }); });
(void)({ const Value t164490 = P14_72472; ({ const Value t164491[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t164492[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_72473, undefined, t164492, uint32_t(1)); })}; invoke(t164490, NM(461), SITE(108280), t164491, uint32_t(2)); }); });
{ double e_72480 = 0.0;
for (; (e_72480 < 6.0); (e_72480 = (e_72480 + 1.0))) {
{
double u_72481 = Jmod(({ double t164494 = (num(time_72476) * 0.12); (t164494 + (e_72480 / 6.0)); }), 1.0);
(void)({ const Value t164495 = P14_72472; ({ const Value t164496[] = {({ const Value t164497[] = {Value((-40.0)), Value(12.0), Value(u_72481)}; call(G.mix_26, undefined, t164497, uint32_t(3)); }), ({ const Value t164498[] = {Value(3.4), Value(8.8), Value(u_72481)}; call(G.mix_26, undefined, t164498, uint32_t(3)); }), Value(0.5), ({ const Value t164499[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_72473, undefined, t164499, uint32_t(1)); }), Value(false)}; invoke(t164495, NM(215), SITE(108281), t164496, uint32_t(5)); }); });
}
} }
(void)({ const Value t164500[] = {K_72469, P14_72472, Value(32.0), Value(25.6)}; call(G.blinker_2755, undefined, t164500, uint32_t(4)); });
if (less(get(L3_72474, NM(189), SITE(108282)), Value(0.02), 1)) {
for (Walk t164501(listed({Value((-10.0)), Value(20.0)})); t164501.next();) { Value x_72482 = t164501.now();
(void)({ const Value t164502[] = {K_72469, ({ const Value t164503 = P14_72472; ({ const Value t164504[] = {x_72482}; invoke(t164503, NM(90), SITE(108283), t164504, uint32_t(1)); }); }), ({ const Value t164505 = P14_72472; ({ const Value t164506[] = {Value(6.0)}; invoke(t164505, NM(207), SITE(108284), t164506, uint32_t(1)); }); }), Value((18.0 * num(get(P14_72472, NM(200), SITE(108285))))), G.COOL_2521, Value((0.3 * num(get(L3_72474, NM(189), SITE(108286)))))}; call(G.glow2_2080, undefined, t164502, uint32_t(6)); });
}
}
(void)({ const double t164507 = 1.0; set(c2_72475, NM(163), Value(t164507), SITE(108287)); t164507; });
return undefined;
}
// cablelayer 88737
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value K_72558 = c[0]; Value q2_72559 = c[1]; Value T4_72560 = c[2]; 
Value P14_72561 = ({ const Value t164800[] = {K_72558, T4_72560}; call(G.small7_2738, undefined, t164800, uint32_t(2)); }); Value f3_72562 = get(T4_72560, NM(143), SITE(108476));
(void)({ const Value t164801 = T4_72560; ({ const Value t164802[] = {get(T4_72560, NM(0), SITE(108477)), get(T4_72560, NM(33), SITE(108478)), Value(2.0)}; invoke(t164801, NM(289), SITE(108479), t164802, uint32_t(3)); }); });
(void)({ const Value t164803 = P14_72561; ({ const Value t164804[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t164803, NM(213), SITE(108480), t164804, uint32_t(3)); }); });
(void)({ const Value t164805 = P14_72561; ({ const Value t164806[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t164807[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_72562, undefined, t164807, uint32_t(1)); }), Value(true)}; invoke(t164805, NM(215), SITE(108481), t164806, uint32_t(5)); }); });
(void)({ const Value t164808 = P14_72561; ({ const Value t164809[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t164810[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_72562, undefined, t164810, uint32_t(1)); }), Value(true)}; invoke(t164808, NM(215), SITE(108482), t164809, uint32_t(5)); }); });
(void)({ const Value t164811 = P14_72561; ({ const Value t164812[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t164811, NM(213), SITE(108483), t164812, uint32_t(3)); }); });
(void)({ const Value t164813[] = {K_72558, Value(({ double t164815 = (num(get(q2_72559, NM(64), SITE(108484))) - 3.4); (t164815 - (0.8 * std::sin(num(({ double t164814 = (num(get(K_72558, NM(105), SITE(108485))) * 0.2); add(Value(t164814), get(q2_72559, NM(92), SITE(108486))); }))))); })), get(q2_72559, NM(88), SITE(108487)), made(SHAPE(1822), {Value((-1.0)), TX(616), ({ Value t164816 = G.HUE_2746; element(t164816, double(i32(num(get(q2_72559, NM(92), SITE(108488)))) & i32(3.0))); })})}; call(G.who_2747, undefined, t164813, uint32_t(4)); });
(void)({ const Value t164817[] = {K_72558, add(get(q2_72559, NM(64), SITE(108489)), Value(2.2)), get(q2_72559, NM(88), SITE(108490)), made(SHAPE(1823), {Value((-1.0)), element(G.HUE_2746, 2.0)})}; call(G.who_2747, undefined, t164817, uint32_t(4)); });
return undefined;
}
// room 89167
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value i_72757 = c[0]; 
return ({ Obj* t165498 = object(1); copyInto(t165498, ({ Value t165500 = G.ROOM10_2706; element(t165500, ({ const Value t165499[] = {i_72757}; call(G.kindOf5_2702, undefined, t165499, uint32_t(1)); })); })); Value{t165498}; });
}
// function 89414
Value w12037(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72841 = c.fn->held_()[0];  Value a2_72850 = c[0]; 
return ({ const Value t165648 = K_72841; ({ const Value t165649[] = {G.BLACK19_2728, a2_72850}; invoke(t165648, NM(198), SITE(108964), t165649, uint32_t(2)); }); });
}
// susuki 90631
Value w12130(const Call& c) { Globals& G = *now_; (void)c;     Value d_73334 = c[0]; 
return ({ const Value t166805[] = {d_73334, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2794, undefined, t166805, uint32_t(5)); });
}
// vending 94909
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value K_74993 = c[0]; Value q2_74994 = c[1]; Value T4_74995 = c[2]; 
Value P14_74996 = ({ const Value t170513[] = {K_74993, T4_74995}; call(G.at7_2947, undefined, t170513, uint32_t(2)); }); double n3_74997 = (1.0 + double(i32((num(({ const Value t170514 = T4_74995; ({ const Value t170515[] = {Value(1.0)}; invoke(t170514, NM(108), SITE(111473), t170515, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_74998 = ({ const Value t170516[] = {K_74993}; call(G.near6_2076, undefined, t170516, uint32_t(1)); }); const Value t170517 = K_74993; needObject(t170517); Value L3_74999 = get(t170517, NM(154), SITE(111474));
(void)({ const Value t170518 = T4_74995; ({ const Value t170519[] = {get(T4_74995, NM(0), SITE(111475)), get(T4_74995, NM(33), SITE(111476)), Value((n3_74997 * 0.7))}; invoke(t170518, NM(289), SITE(111477), t170519, uint32_t(3)); }); });
(void)({ const Value t170520 = P14_74996; ({ const Value t170521[] = {Value((((-n3_74997) * 0.55) - 0.1)), Value(0.0), Value(((n3_74997 * 1.1) + 0.2)), Value(0.08), ({ const Value t170522[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_74998, undefined, t170522, uint32_t(1)); })}; invoke(t170520, NM(212), SITE(111478), t170521, uint32_t(5)); }); });
{ double e_75000 = 0.0;
for (; (e_75000 < n3_74997); (e_75000 = (e_75000 + 1.0))) {
(void)({ double t170525 = (((-n3_74997) * 0.55) + (e_75000 * 1.1)); f3370(K_74993, P14_74996, Value(t170525), ({ Value t170524 = get(q2_74994, NM(92), SITE(111479)); add(t170524, Value(e_75000)); }), MISSING); });
} }
(void)({ const Value t170526 = P14_74996; ({ const Value t170527[] = {Value(((n3_74997 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t170528[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_74998, undefined, t170528, uint32_t(1)); })}; invoke(t170526, NM(212), SITE(111480), t170527, uint32_t(5)); }); });
(void)({ const Value t170529 = P14_74996; ({ const Value t170530[] = {Value(((n3_74997 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t170531[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_74998, undefined, t170531, uint32_t(1)); }), Value(false)}; invoke(t170529, NM(215), SITE(111481), t170530, uint32_t(5)); }); });
(void)({ const Value t170532 = P14_74996; ({ const Value t170533[] = {Value(((n3_74997 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t170534[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_74998, undefined, t170534, uint32_t(1)); }), Value(false)}; invoke(t170532, NM(215), SITE(111482), t170533, uint32_t(5)); }); });
if (less(({ const Value t170535[] = {K_74993}; call(G.eve3_2802, undefined, t170535, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t170536 = get(K_74993, NM(110), SITE(111483)); invoke(t170536, NM(54), SITE(111484), nullptr, uint32_t(0)); });
(void)({ const Value t170537 = get(K_74993, NM(110), SITE(111485)); ({ const Value t170538[] = {({ const Value t170539 = P14_74996; ({ const Value t170540[] = {Value(0.0)}; invoke(t170539, NM(90), SITE(111486), t170540, uint32_t(1)); }); }), ({ const Value t170541 = P14_74996; ({ const Value t170542[] = {Value((-0.05))}; invoke(t170541, NM(207), SITE(111487), t170542, uint32_t(1)); }); })}; invoke(t170537, NM(165), SITE(111488), t170538, uint32_t(2)); }); });
(void)({ const Value t170543 = get(K_74993, NM(110), SITE(111489)); ({ const Value t170544[] = {Value(1.0), Value(0.16)}; invoke(t170543, NM(137), SITE(111490), t170544, uint32_t(2)); }); });
(void)({ const Value t170545[] = {K_74993, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_74996, NM(200), SITE(111491))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t170546[] = {K_74993}; call(G.eve3_2802, undefined, t170546, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t170545, uint32_t(6)); });
(void)({ const Value t170547 = get(K_74993, NM(110), SITE(111492)); invoke(t170547, NM(61), SITE(111493), nullptr, uint32_t(0)); });
{ double e_75001 = 0.0;
for (; (e_75001 < 4.0); (e_75001 = (e_75001 + 1.0))) {
{
double a2_75002 = ({ double t170550 = ({ Value t170549 = get(K_74993, NM(105), SITE(111494)); (num(t170549) * (1.7 + (e_75001 * 0.3))); }); (t170550 + (e_75001 * 2.0)); });
(void)({ const Value t170551 = P14_74996; ({ const Value t170552[] = {Value((std::sin(a2_75002) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_75002 * 1.7) + e_75001))))), Value(0.03), ({ const Value t170553 = K_74993; ({ const Value t170554[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t170555[] = {K_74993}; call(G.eve3_2802, undefined, t170555, uint32_t(1)); }))))}; invoke(t170553, NM(198), SITE(111495), t170554, uint32_t(2)); }); }), Value(false)}; invoke(t170551, NM(215), SITE(111496), t170552, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t170556 = T4_74995; ({ const Value t170557[] = {Value(3.0)}; invoke(t170556, NM(108), SITE(111497), t170557, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t170558[] = {K_74993}; call(G.hourOf_2791, undefined, t170558, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t170559 = K_74993; ({ const Value t170560[] = {Value((num(get(q2_74994, NM(64), SITE(111498))) - 0.3)), Value((num(get(q2_74994, NM(88), SITE(111499))) - 0.3)), ({ Obj* t170561 = object(3); copyInto(t170561, ({ const Value t170562 = K_74993; ({ const Value t170563[] = {get(q2_74994, NM(92), SITE(111500))}; invoke(t170562, NM(330), SITE(111501), t170563, uint32_t(1)); }); })); t170561->put(NM(95), TX(648)); t170561->put(NM(96), Value(1.0)); Value{t170561}; })}; invoke(t170559, NM(107), SITE(111502), t170560, uint32_t(3)); }); });
}
return undefined;
}
// schoolkids 95030
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value K_75070 = c[0]; Value q2_75071 = c[1]; Value T4_75072 = c[2]; 
bool small10_75073 = less(({ const Value t170789 = T4_75072; ({ const Value t170790[] = {Value(5.0)}; invoke(t170789, NM(108), SITE(111636), t170790, uint32_t(1)); }); }), Value(0.45), 0); double n3_75074 = (2.0 + double(i32((num(({ const Value t170791 = T4_75072; ({ const Value t170792[] = {Value(3.0)}; invoke(t170791, NM(108), SITE(111637), t170792, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t170793[] = {K_75070, q2_75071, T4_75072, Value(n3_75074), Value(60.0), Value((small10_75073 ? 0.95 : 1.25)), Value(function(w12410, "", 4, {K_75070, q2_75071, Value(small10_75073)}, 2))}; call(G.walkers3_2951, undefined, t170793, uint32_t(7)); });
return undefined;
}
// drummers 95513
Value w12461(const Call& c) { Globals& G = *now_; (void)c;     Value K_75431 = c[0]; Value q2_75432 = c[1]; Value T4_75433 = c[2]; 
Value f3_75434 = ({ const Value t171938[] = {K_75431}; call(G.near6_2076, undefined, t171938, uint32_t(1)); }); Value P14_75435 = ({ const Value t171939[] = {K_75431, T4_75433}; call(G.at7_2947, undefined, t171939, uint32_t(2)); });
(void)({ const Value t171940 = T4_75433; ({ const Value t171941[] = {get(T4_75433, NM(0), SITE(112327)), get(T4_75433, NM(33), SITE(112328)), Value(4.0)}; invoke(t171940, NM(289), SITE(112329), t171941, uint32_t(3)); }); });
{ double e_75436 = 0.0;
for (; (e_75436 < 3.0); (e_75436 = (e_75436 + 1.0))) {
{
double a2_75437 = ((e_75436 - 1.0) * 2.6); bool big3_75438 = (e_75436 == 1.0); double r_75439 = (big3_75438 ? 0.75 : 0.5); double hit2_75440 = Jpow(Jmax(0.0, std::sin(({ double t171943 = (num(get(K_75431, NM(105), SITE(112330))) * 8.4); (t171943 + (e_75436 * 2.1)); }))), 6.0);
(void)({ const Value t171944 = P14_75435; ({ const Value t171945[] = {listed({listed({listed({Value((a2_75437 - 0.5)), Value(0.0)}), listed({Value(a2_75437), Value((r_75439 + 0.5))})}), listed({listed({Value((a2_75437 + 0.5)), Value(0.0)}), listed({Value(a2_75437), Value((r_75439 + 0.5))})})}), ({ const Value t171946[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_75434, undefined, t171946, uint32_t(1)); }), Value(1.6)}; invoke(t171944, NM(213), SITE(112331), t171945, uint32_t(3)); }); });
(void)({ const Value t171947 = P14_75435; ({ const Value t171948[] = {Value(a2_75437), Value((r_75439 + 0.6)), Value(r_75439), ({ const Value t171949[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_75434, undefined, t171949, uint32_t(1)); })}; invoke(t171947, NM(215), SITE(112332), t171948, uint32_t(4)); }); });
(void)({ const Value t171950 = P14_75435; ({ const Value t171951[] = {Value(a2_75437), Value((r_75439 + 0.6)), Value((r_75439 * 0.86)), ({ const Value t171952[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_75434, undefined, t171952, uint32_t(1)); }), Value(false)}; invoke(t171950, NM(215), SITE(112333), t171951, uint32_t(5)); }); });
(void)({ const Value t171953 = K_75431; ({ const Value t171954[] = {Value(((num(add(get(q2_75432, NM(64), SITE(112334)), Value(a2_75437))) - r_75439) - 0.5)), get(q2_75432, NM(88), SITE(112335)), ({ Obj* t171955 = object(5); copyInto(t171955, ({ const Value t171956 = K_75431; ({ const Value t171957[] = {({ Value t171958 = get(q2_75432, NM(92), SITE(112336)); add(t171958, Value(e_75436)); })}; invoke(t171956, NM(330), SITE(112337), t171957, uint32_t(1)); }); })); t171955->put(NM(112), TX(8368)); t171955->put(NM(113), TX(70)); t171955->put(NM(96), Value(1.0)); t171955->put(NM(95), TX(648)); Value{t171955}; })}; invoke(t171953, NM(107), SITE(112338), t171954, uint32_t(3)); }); });
(void)({ const Value t171959 = P14_75435; ({ const Value t171960[] = {listed({listed({listed({Value(((a2_75437 - r_75439) - 0.1)), Value(1.2)}), listed({Value((a2_75437 - 0.2)), Value(((r_75439 + 0.75) + (0.5 * (1.0 - hit2_75440))))})})}), ({ const Value t171961[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_75434, undefined, t171961, uint32_t(1)); }), Value(1.4)}; invoke(t171959, NM(213), SITE(112339), t171960, uint32_t(3)); }); });
}
} }
(void)({ const Value t171962[] = {K_75431, add(get(q2_75432, NM(64), SITE(112340)), Value(6.0)), get(q2_75432, NM(88), SITE(112341)), Value(5.0), get(q2_75432, NM(92), SITE(112342)), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; call(G.crowd_2910, undefined, t171962, uint32_t(7)); });
return undefined;
}
// function 97383
Value w12605(const Call& c) { (void)c;   const Value k2_76090 = c.fn->held_()[0]; const Value ox2_76088 = c.fn->held_()[1]; const Value m4_76087 = c.fn->held_()[2];  Value X_76099 = c[0]; 
return Value((((num(X_76099) / num(k2_76090)) - num(ox2_76088)) / num(m4_76087)));
}
// r 99160
Value w12712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76622 = restArgs(c, 0); 
return ({ Arr* t174138 = array(4); t174138->push(Value(({ double t174139 = (num(get(self, NM(97), SITE(113720))) * 2.0); (t174139 + (less(get(self, NM(64), SITE(113721)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t174138->push(Value(611.0)); spread(t174138, e_76622); t174138->push(Value(({ const Value t174140 = self; const double t174142 = num(get(t174140, NM(92), SITE(113722))); const double t174143 = (t174142 + 1.0); set(t174140, NM(92), Value(t174143), SITE(113723)); t174142; }))); const Value t174138r = call(G.hash_29, undefined, t174138->a, uint32_t(t174138->n)); keep(t174138); t174138r; });
}
// bulbs 99231
Value w12727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_76709 = c[0]; Value X12_76710 = c[1]; Value d_76711 = c[2]; Value y_76712 = c[3]; Value n3_76713 = c[4]; Value t174234 = c[5]; if (t174234.undef()) t174234 = Value(0.4); Value sag_76714 = t174234; Value t174235 = c[6]; if (t174235.undef()) t174235 = get(G.C2_3138, NM(225), SITE(113768)); Value c2_76715 = t174235; 
{ double i_76716 = 0.0;
for (; less(Value(i_76716), n3_76713, 0); (i_76716 = (i_76716 + 1.0))) {
{
double u_76717 = ((i_76716 + 0.5) / num(n3_76713)); Value X_76718 = add(X02_76709, Value(((num(X12_76710) - num(X02_76709)) * u_76717))); double Y_76719 = (num(y_76712) - (((num(sag_76714) * 4.0) * u_76717) * (1.0 - u_76717)));
{
double e_76720 = (truthy(get(get(self, NM(1716), SITE(113769)), NM(527), SITE(113770))) ? 0.045 : 0.07);
(void)({ const Value t174237 = self; ({ const Value t174238[] = {Value((num(X_76718) - e_76720)), add(X_76718, Value(e_76720)), Value((Y_76719 - (e_76720 * 1.3))), Value((Y_76719 + e_76720)), d_76711, c2_76715, Value(2.0)}; invoke(t174237, NM(317), SITE(113771), t174238, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1716), SITE(113772)), NM(527), SITE(113773)))) {
{
double u1_76721 = ((i_76716 + 1.5) / num(n3_76713)); double Z6_76722 = ((u1_76721 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_76722)) {
(void)({ const Value t174239 = self; ({ const Value t174240[] = {X_76718, Value((Y_76719 + e_76720)), d_76711, add(X02_76709, Value(((num(X12_76710) - num(X02_76709)) * u1_76721))), Value(((num(y_76712) - (((num(sag_76714) * 4.0) * u1_76721) * (1.0 - u1_76721))) + e_76720)), d_76711, Value(0.018), get(G.C2_3138, NM(189), SITE(113774))}; invoke(t174239, NM(550), SITE(113775), t174240, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t174241 = get(self, NM(226), SITE(113776)); ({ const Value t174242[] = {made(SHAPE(604), {Value((num(add(X02_76709, X12_76710)) / 2.0)), d_76711, Value((num(y_76712) - num(sag_76714))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t174241, NM(5), SITE(113777), t174242, uint32_t(1)); }); });
return undefined;
}
// function 99951
Value w12797(const Call& c) { Globals& G = *now_; (void)c;   const Value X_77266 = c.fn->held_()[0]; const Value S37_77255 = c.fn->held_()[1];  Value e_77267 = restArgs(c, 0); 
return ({ Arr* t175392 = array(4); t175392->push(Value(85.0)); t175392->push(Value(Jround((num(X_77266) * 10.0)))); t175392->push(S37_77255); spread(t175392, e_77267); const Value t175392r = call(G.hash_29, undefined, t175392->a, uint32_t(t175392->n)); keep(t175392); t175392r; });
}
// hall 100057
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_77378 = c[0]; Value a2_77379 = c[1]; Value b_77380 = c[2]; 
Value g_77381 = get(get(K_77378, NM(1716), SITE(114351)), NM(275), SITE(114352));
if (truthy(({ const Value t175546 = ({ const Value t175545 = g_77381; !truthy(t175545) ? t175545 : Value(less(a2_77379, element(g_77381, 1.0), 0)); }); !truthy(t175546) ? t175546 : Value(less(b_77380, element(g_77381, 0.0), 1)); }))) {
{
if (less(a2_77379, element(g_77381, 0.0), 0)) {
(void)({ const Value t175547 = G.FENCE_3149; ({ const Value t175548[] = {K_77378, a2_77379, element(g_77381, 0.0)}; invoke(t175547, NM(1564), SITE(114353), t175548, uint32_t(3)); }); });
}
if (less(b_77380, element(g_77381, 1.0), 1)) {
(void)({ const Value t175549 = G.FENCE_3149; ({ const Value t175550[] = {K_77378, element(g_77381, 1.0), b_77380}; invoke(t175549, NM(1564), SITE(114354), t175550, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t175551 = K_77378; ({ const Value t175552[] = {a2_77379, b_77380, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t175551, NM(317), SITE(114355), t175552, uint32_t(6)); }); });
(void)({ const Value t175553 = K_77378; ({ const Value t175554[] = {a2_77379, b_77380, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t175555[] = {get(G.C2_3138, NM(2978), SITE(114356)), Value(0.9)}; call(G.dim5_3137, undefined, t175555, uint32_t(2)); })}; invoke(t175553, NM(397), SITE(114357), t175554, uint32_t(7)); }); });
return undefined;
}
// build 100089
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K_77397 = c[0]; Value X_77398 = c[1]; Value near13_77399 = c[2]; Value s2_77400 = c[3]; 
if ((less(s2_77400, Value(0.0), 0) && equal(get(K_77397, NM(97), SITE(114374)), Value(1.0)))) {
{
Value c2_77401 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_77402 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D9_77403 = get(G.TOWER3_3157, NM(768), SITE(114375));
(void)({ const Value t175580 = K_77397; ({ const Value t175581[] = {add(X_77398, Value(9.0)), D9_77403}; invoke(t175580, NM(6), SITE(114376), t175581, uint32_t(2)); }); });
(void)({ const Value t175582 = K_77397; ({ const Value t175583[] = {add(X_77398, Value(3.0)), add(X_77398, Value(15.0)), D9_77403, add(D9_77403, Value(6.4)), Value(0.0), Value(6.4), c2_77401}; invoke(t175582, NM(212), SITE(114377), t175583, uint32_t(7)); }); });
(void)({ const Value t175584 = K_77397; ({ const Value t175585[] = {add(X_77398, Value(2.4)), add(X_77398, Value(15.6)), Value((num(D9_77403) - 0.6)), add(D9_77403, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t175586[] = {c2_77401, Value(0.96)}; call(G.dim5_3137, undefined, t175586, uint32_t(2)); })}; invoke(t175584, NM(212), SITE(114378), t175585, uint32_t(7)); }); });
(void)({ const Value t175587 = K_77397; ({ const Value t175588[] = {add(X_77398, Value(2.0)), add(X_77398, Value(16.0)), Value((num(D9_77403) - 1.1)), add(D9_77403, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t175589[] = {get(G.C2_3138, NM(189), SITE(114379)), Value(1.6)}; call(G.dim5_3137, undefined, t175589, uint32_t(2)); })}; invoke(t175587, NM(212), SITE(114380), t175588, uint32_t(7)); }); });
{ double q2_77404 = 0.0;
for (; (q2_77404 < 6.0); (q2_77404 = (q2_77404 + 1.0))) {
(void)({ const Value t175591 = K_77397; ({ const Value t175592[] = {({ Value t175593 = add(X_77398, Value(2.9)); add(t175593, Value((q2_77404 * 2.1))); }), ({ Value t175594 = add(X_77398, Value(4.7)); add(t175594, Value((q2_77404 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D9_77403) - 0.63)), ((q2_77404 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_77402), Value(((q2_77404 == 2.0) ? 2.0 : 3.0))}; invoke(t175591, NM(317), SITE(114381), t175592, uint32_t(7)); }); });
} }
{ double q2_77405 = 0.0;
for (; (q2_77405 < 3.0); (q2_77405 = (q2_77405 + 1.0))) {
(void)({ const Value t175596 = K_77397; ({ const Value t175597[] = {add(X_77398, Value(2.37)), Value(({ double t175598 = (num(D9_77403) - 0.3); (t175598 + (q2_77405 * 2.4)); })), ({ Value t175599 = add(D9_77403, Value(1.7)); add(t175599, Value((q2_77405 * 2.4))); }), Value(7.0), Value(8.6), g_77402}; invoke(t175596, NM(91), SITE(114382), t175597, uint32_t(6)); }); });
} }
for (Walk t175600(listed({Value(1.2), Value(3.8)})); t175600.next();) { Value y_77406 = t175600.now();
{ double q2_77407 = 0.0;
for (; (q2_77407 < 4.0); (q2_77407 = (q2_77407 + 1.0))) {
{
if (((q2_77407 == 0.0) && less(y_77406, Value(2.0), 1))) {
continue;
}
(void)({ const Value t175602 = K_77397; ({ const Value t175603[] = {({ Value t175604 = add(X_77398, Value(4.0)); add(t175604, Value((q2_77407 * 2.7))); }), ({ Value t175605 = add(X_77398, Value(5.5)); add(t175605, Value((q2_77407 * 2.7))); }), y_77406, add(y_77406, Value(1.3)), Value((num(D9_77403) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t175602, NM(317), SITE(114383), t175603, uint32_t(6)); }); });
(void)({ const Value t175606 = K_77397; ({ const Value t175607[] = {({ Value t175608 = add(X_77398, Value(3.9)); add(t175608, Value((q2_77407 * 2.7))); }), ({ Value t175609 = add(X_77398, Value(5.6)); add(t175609, Value((q2_77407 * 2.7))); }), Value((num(y_77406) - 0.1)), y_77406, Value((num(D9_77403) - 0.05)), ({ const Value t175610[] = {c2_77401, Value(1.08)}; call(G.dim5_3137, undefined, t175610, uint32_t(2)); })}; invoke(t175606, NM(317), SITE(114384), t175607, uint32_t(6)); }); });
}
} }
}
for (Walk t175611(listed({Value(0.0), Value(1.0)})); t175611.next();) { Value e_77408 = t175611.now();
{
Value R3_77410 = get(G.TOWER3_3157, NM(108), SITE(114385));
{ double i_77416 = 0.0;
for (; (i_77416 < 16.0); (i_77416 = (i_77416 + 1.0))) {
{
const Value t175613 = listOf(listed({f12826(i_77416), f12826((i_77416 + 1.0))})); Value p_77417 = element(t175613, 0.0); Value q2_77418 = element(t175613, 1.0); double w_77419 = 1.13;
(void)({ const Value t175614 = K_77397; ({ const Value t175615[] = {listed({f12825(0.0, 0.0, 0.0, e_77408, D9_77403), ({ double t175616 = ((num(element(p_77417, 0.0)) * num(R3_77410)) * w_77419); f12825(t175616, ((num(element(p_77417, 1.0)) * num(R3_77410)) * w_77419), 0.0, e_77408, D9_77403); }), ({ double t175617 = ((num(element(q2_77418, 0.0)) * num(R3_77410)) * w_77419); f12825(t175617, ((num(element(q2_77418, 1.0)) * num(R3_77410)) * w_77419), 0.0, e_77408, D9_77403); }), f12825(0.0, 0.0, 0.0, e_77408, D9_77403)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t175614, NM(625), SITE(114386), t175615, uint32_t(2)); }); });
(void)({ const Value t175618 = K_77397; ({ const Value t175619[] = {listed({f12825(0.0, 0.0, 0.03, e_77408, D9_77403), ({ double t175620 = (num(element(p_77417, 0.0)) * num(R3_77410)); f12825(t175620, (num(element(p_77417, 1.0)) * num(R3_77410)), 0.03, e_77408, D9_77403); }), ({ double t175621 = (num(element(q2_77418, 0.0)) * num(R3_77410)); f12825(t175621, (num(element(q2_77418, 1.0)) * num(R3_77410)), 0.03, e_77408, D9_77403); }), f12825(0.0, 0.0, 0.03, e_77408, D9_77403)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t175618, NM(625), SITE(114387), t175619, uint32_t(3)); }); });
}
} }
{ double i_77420 = 0.0;
for (; (i_77420 < 12.0); (i_77420 = (i_77420 + 1.0))) {
{
double u_77421 = std::sin(((i_77420 * M_PI) / 6.0)); double v_77422 = std::cos(((i_77420 * M_PI) / 6.0)); double w_77423 = (truthy(Jmod(i_77420, 3.0)) ? 0.028 : 0.055); double r0_77424 = (truthy(Jmod(i_77420, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t175623 = K_77397; ({ const Value t175624[] = {listed({({ double t175625 = (((u_77421 * r0_77424) - (v_77422 * w_77423)) * num(R3_77410)); f12825(t175625, (((v_77422 * r0_77424) + (u_77421 * w_77423)) * num(R3_77410)), 0.05, e_77408, D9_77403); }), ({ double t175626 = (((u_77421 * r0_77424) + (v_77422 * w_77423)) * num(R3_77410)); f12825(t175626, (((v_77422 * r0_77424) - (u_77421 * w_77423)) * num(R3_77410)), 0.05, e_77408, D9_77403); }), ({ double t175627 = (((u_77421 * 0.94) + (v_77422 * w_77423)) * num(R3_77410)); f12825(t175627, (((v_77422 * 0.94) - (u_77421 * w_77423)) * num(R3_77410)), 0.05, e_77408, D9_77403); }), ({ double t175628 = (((u_77421 * 0.94) - (v_77422 * w_77423)) * num(R3_77410)); f12825(t175628, (((v_77422 * 0.94) + (u_77421 * w_77423)) * num(R3_77410)), 0.05, e_77408, D9_77403); })}), get(G.C2_3138, NM(189), SITE(114388))}; invoke(t175623, NM(625), SITE(114389), t175624, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t175629 = K_77397; ({ const Value t175630[] = {add(X_77398, Value(9.0)), Value((num(D9_77403) - 0.5)), Value(7.8), made(SHAPE(1891), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t175629, NM(225), SITE(114390), t175630, uint32_t(4)); }); });
}
}
if ((less(s2_77400, Value(0.0), 0) && equal(get(K_77397, NM(97), SITE(114391)), Value(1.0)))) {
{
Value x_77425 = add(X_77398, Value(18.0));
(void)({ const Value t175631 = K_77397; ({ const Value t175632[] = {x_77425, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1889), {({ const Value t175634 = ({ const Value t175633[] = {Value(7.0)}; call(global(NM(136), SITE(114392)), undefined, t175633, uint32_t(1)); }); ({ const Value t175635[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t175634, NM(143), SITE(114393), t175635, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t175631, NM(1664), SITE(114394), t175632, uint32_t(5)); }); });
(void)({ const Value t175636 = K_77397; ({ const Value t175637[] = {Value((num(x_77425) - 0.3)), add(x_77425, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t175636, NM(212), SITE(114395), t175637, uint32_t(7)); }); });
(void)({ const Value t175638 = K_77397; ({ const Value t175639[] = {TX(8473), add(x_77425, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t175638, NM(1714), SITE(114396), t175639, uint32_t(6)); }); });
(void)({ const Value t175640 = K_77397; ({ const Value t175641[] = {TX(8474), add(x_77425, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t175640, NM(1714), SITE(114397), t175641, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_77397, NM(255), SITE(114398))) - 400.0)) < 0.5)) {
{
Value Q_77426 = add(get(K_77397, NM(255), SITE(114399)), Value(2.336));
if (((less(Q_77426, X_77398, 3) && less(Q_77426, add(X_77398, Value(34.0)), 0)) && less(near13_77399, Value(0.0), 3))) {
{
(void)({ const Value t175642 = K_77397; ({ const Value t175643[] = {Q_77426, Value(0.1)}; invoke(t175642, NM(6), SITE(114400), t175643, uint32_t(2)); }); });
for (Walk t175644(listed({Value((-0.19)), Value(0.19)})); t175644.next();) { Value e_77429 = t175644.now();
for (Walk t175645(listed({Value(0.36), Value(0.66)})); t175645.next();) { Value y_77430 = t175645.now();
{
(void)({ const Value t175646 = K_77397; ({ const Value t175647[] = {add(Q_77426, e_77429), y_77430, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t175646, NM(215), SITE(114401), t175647, uint32_t(5)); }); });
(void)({ const Value t175648 = K_77397; ({ const Value t175649[] = {Value((num(add(Q_77426, e_77429)) - 0.008)), add(add(Q_77426, e_77429), Value(0.008)), Value((num(y_77430) - 0.24)), Value((num(y_77430) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t175648, NM(317), SITE(114402), t175649, uint32_t(6)); }); });
}
}
}
Value g_77427 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_77428 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t175650(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t175650.next();) { const Value t175651 = listOf(t175650.now()); Value a2_77431 = element(t175651, 0.0); Value h4_77432 = element(t175651, 1.0);
{
(void)({ const Value t175652 = K_77397; ({ const Value t175653[] = {listed({listed({Value((num(add(Q_77426, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q_77426, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q_77426, Value(0.62)), a2_77431), Value(0.01)), h4_77432, Value((-0.07))}), listed({Value((num(add(add(Q_77426, Value(0.62)), a2_77431)) - 0.01)), h4_77432, Value((-0.07))})}), g_77427}; invoke(t175652, NM(625), SITE(114403), t175653, uint32_t(2)); }); });
(void)({ const Value t175654 = K_77397; ({ const Value t175655[] = {add(add(Q_77426, Value(0.62)), a2_77431), add(h4_77432, Value(0.03)), Value(0.042), Value((-0.075)), b_77428}; invoke(t175654, NM(215), SITE(114404), t175655, uint32_t(5)); }); });
(void)({ const Value t175656 = K_77397; ({ const Value t175657[] = {add(add(Q_77426, Value(0.62)), a2_77431), Value((num(h4_77432) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t175658[] = {g_77427, Value(0.8)}; call(G.dim5_3137, undefined, t175658, uint32_t(2)); })}; invoke(t175656, NM(215), SITE(114405), t175657, uint32_t(5)); }); });
}
}
for (Walk t175659(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t175659.next();) { const Value t175660 = listOf(t175659.now()); Value a2_77433 = element(t175660, 0.0); Value y_77434 = element(t175660, 1.0); Value w_77435 = element(t175660, 2.0);
(void)({ const Value t175661 = K_77397; ({ const Value t175662[] = {listed({listed({add(Q_77426, Value(0.62)), y_77434, Value((-0.072))}), listed({add(add(Q_77426, Value(0.62)), a2_77433), add(y_77434, w_77435), Value((-0.072))}), listed({({ Value t175663 = add(Q_77426, Value(0.62)); add(t175663, Value((num(a2_77433) * 0.7))); }), add(y_77434, Value((num(w_77435) * 0.3))), Value((-0.072))}), listed({add(Q_77426, Value(0.62)), Value((num(y_77434) - 0.03)), Value((-0.072))})}), g_77427}; invoke(t175661, NM(625), SITE(114406), t175662, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// build 100913
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K_77682 = c[0]; Value X_77683 = c[1]; Value near13_77684 = c[2]; Value s2_77685 = c[3]; 
Value n3_77686 = get(K_77682, NM(97), SITE(115043));
if ((less(s2_77685, Value(0.0), 0) && (equal(n3_77686, Value((-1.0))) || equal(n3_77686, Value(2.0))))) {
(void)({ const Value t176845 = get(G.SITES_3152, NM(17), SITE(115044)); ({ const Value t176846[] = {K_77682, X_77683, near13_77684, s2_77685}; invoke(t176845, NM(428), SITE(115045), t176846, uint32_t(4)); }); });
} else {
{
(void)({ const Value t176847[] = {K_77682, X_77683, Value((num(near13_77684) * 0.7)), s2_77685, made(SHAPE(1388), {Value((less(n3_77686, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6255, undefined, t176847, uint32_t(5)); });
if (((Jmod(num(n3_77686), 2.0) == 0.0) && less(X_77683, Value(700.0), 0))) {
(void)({ const Value t176848 = K_77682; ({ const Value t176849[] = {Value((num(X_77683) - 2.6)), Value(3.0)}; invoke(t176848, NM(2983), SITE(115046), t176849, uint32_t(2)); }); });
}
}
}
return undefined;
}
// build 102165
Value w12962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_78093 = c[0]; Value L3_78094 = c[1]; Value out9_78095 = c[2]; Value M7_78096 = c[3]; Value len_78097 = c[4]; Value step4_78098 = c[5]; Value fine_78099 = c[6]; 
Box* kit5_78111 = box();
Value S03_78100 = get(out9_78095, NM(64), SITE(115617)); Value S110_78101 = add(S03_78100, len_78097); Value cache2_78102 = construct(global(NM(375), SITE(115618)), nullptr, uint32_t(0)); Value F6_78103 = Value(function(w12963, "F6", 1, {cache2_78102, sc_78093, out9_78095}, 2)); Value sheets2_78104 = construct(global(NM(433), SITE(115619)), nullptr, uint32_t(0));
(void)({ const Value t177591 = out9_78095; set(self, NM(906), t177591, SITE(115620)); t177591; });
Value pt_78105 = Value(function(w12964, "pt", 3, {out9_78095}, 2)); Value W8_78106 = Value(function(w12965, "W8", 2, {S03_78100}, 2));
Value band5_78107 = Value(function(w12966, "band5", 7, {F6_78103, L3_78094, pt_78105, W8_78106, cache2_78102, sc_78093, out9_78095, S03_78100}, 2));
Value across2_78108 = Value(function(w12968, "across2", 7, {F6_78103, L3_78094, pt_78105, cache2_78102, sc_78093, out9_78095}, 2));
Value line8_78109 = Value(function(w12969, "line8", 3, {}, 2));
Value bore_78110 = Value(function(w12972, "bore", 2, {M7_78096, Value(reinterpret_cast<uint64_t>(kit5_78111), 0), self}, 2)); kit5_78111->v = made(SHAPE(1916), {sc_78093, L3_78094, out9_78095, M7_78096, F6_78103, pt_78105, band5_78107, across2_78108, line8_78109, fine_78099, step4_78098, S03_78100, S110_78101, W8_78106});
(void)({ const Value t177592 = Value(array()); set(self, NM(59), t177592, SITE(115621)); t177592; });
if (truthy(get(M7_78096, NM(104), SITE(115622)))) {
{
Value t_78165 = get(M7_78096, NM(104), SITE(115623));
double x_78166 = Jmax(num(get(t_78165, NM(64), SITE(115624))), num(S03_78100));
for (Walk t177593(({ const Value t177595 = ({ Arr* t177594 = array(1); spread(t177594, get(M7_78096, NM(1316), SITE(115625))); Value{t177594}; }); ({ const Value t177596[] = {Value(function(w12974, "", 2, {}, 2))}; invoke(t177595, NM(21), SITE(115626), t177596, uint32_t(1)); }); })); t177593.next();) { Value h4_78169 = t177593.now();
{
double a2_78170 = Jmax(num(get(h4_78169, NM(75), SITE(115627))), num(S03_78100)); double b_78171 = Jmin(num(get(h4_78169, NM(76), SITE(115628))), num(S110_78101));
if (({ Value t177597 = get(h4_78169, NM(75), SITE(115629)); less(t177597, Value(x_78166), 1); })) {
(void)({ const Value t177598[] = {Value(x_78166), Value(Jmin(num(get(h4_78169, NM(75), SITE(115630))), num(S110_78101)))}; call(bore_78110, undefined, t177598, uint32_t(2)); });
}
if ((b_78171 > a2_78170)) {
(void)({ const Value t177599 = self; ({ const Value t177600[] = {kit5_78111->v, t_78165, h4_78169, Value(a2_78170), Value(b_78171)}; invoke(t177599, NM(1564), SITE(115631), t177600, uint32_t(5)); }); });
}
(void)(x_78166 = ({ double t177601 = x_78166; Jmax(t177601, num(get(h4_78169, NM(76), SITE(115632)))); }));
}
}
if (({ double t177602 = x_78166; (t177602 < Jmin(num(get(t_78165, NM(65), SITE(115633))), num(S110_78101))); })) {
(void)({ const Value t177603[] = {Value(x_78166), Value(Jmin(num(get(t_78165, NM(65), SITE(115634))), num(S110_78101)))}; call(bore_78110, undefined, t177603, uint32_t(2)); });
}
}
}
for (Walk t177604(get(M7_78096, NM(2917), SITE(115635))); t177604.next();) { Value q2_78172 = t177604.now();
if ((less(get(q2_78172, NM(76), SITE(115636)), S03_78100, 1) && less(get(q2_78172, NM(75), SITE(115637)), S110_78101, 0))) {
(void)({ const Value t177605 = self; ({ const Value t177606[] = {kit5_78111->v, q2_78172}; invoke(t177605, NM(959), SITE(115638), t177606, uint32_t(2)); }); });
}
}
for (Walk t177607(get(M7_78096, NM(3009), SITE(115639))); t177607.next();) { Value d_78173 = t177607.now();
(void)({ const Value t177608 = self; ({ const Value t177609[] = {kit5_78111->v, d_78173}; invoke(t177608, NM(825), SITE(115640), t177609, uint32_t(2)); }); });
}
Value add10_78112 = Value(function(w12975, "add10", 3, {sheets2_78104, S03_78100, S110_78101, out9_78095, self}, 2));
for (Walk t177610(get(M7_78096, NM(1316), SITE(115641))); t177610.next();) { Value h4_78180 = t177610.now();
if ((less(get(h4_78180, NM(76), SITE(115642)), S03_78100, 1) && less(get(h4_78180, NM(75), SITE(115643)), S110_78101, 0))) {
(void)({ const Value t177611[] = {h4_78180, get(h4_78180, NM(75), SITE(115644)), get(h4_78180, NM(76), SITE(115645))}; call(add10_78112, undefined, t177611, uint32_t(3)); });
}
}
for (Walk t177612(get(M7_78096, NM(3009), SITE(115646))); t177612.next();) { Value d_78181 = t177612.now();
if ((less(({ Value t177613 = get(d_78181, NM(1040), SITE(115647)); add(t177613, get(d_78181, NM(69), SITE(115648))); }), S03_78100, 1) && less(Value(({ Value t177614 = get(d_78181, NM(1040), SITE(115649)); (num(t177614) - num(get(d_78181, NM(69), SITE(115650)))); })), S110_78101, 0))) {
(void)({ const Value t177615[] = {d_78181, Value(({ Value t177616 = get(d_78181, NM(1040), SITE(115651)); (num(t177616) - num(get(d_78181, NM(69), SITE(115652)))); })), ({ Value t177617 = get(d_78181, NM(1040), SITE(115653)); add(t177617, get(d_78181, NM(69), SITE(115654))); })}; call(add10_78112, undefined, t177615, uint32_t(3)); });
}
}
for (Walk t177618(get(M7_78096, NM(2917), SITE(115655))); t177618.next();) { Value q2_78182 = t177618.now();
if ((less(get(q2_78182, NM(76), SITE(115656)), S03_78100, 1) && less(get(q2_78182, NM(75), SITE(115657)), S110_78101, 0))) {
(void)({ const Value t177619[] = {q2_78182, get(q2_78182, NM(75), SITE(115658)), get(q2_78182, NM(76), SITE(115659))}; call(add10_78112, undefined, t177619, uint32_t(3)); });
}
}
(void)({ const Value t177621 = ({ Arr* t177620 = array(1); spread(t177620, sheets2_78104); Value{t177620}; }); set(out9_78095, NM(2384), t177621, SITE(115660)); t177621; });
if (truthy(lengthOf(get(self, NM(59), SITE(115661)), SITE(115662)))) {
(void)({ const Value t177622 = get(out9_78095, NM(419), SITE(115663)); ({ const Value t177623[] = {made(SHAPE(1917), {TX(8499), Value(true), Value(true), add(S03_78100, Value((num(len_78097) / 2.0))), ({ const Value t177624 = get(self, NM(286), SITE(115664)); ({ const Value t177625[] = {TX(2476), ({ const Value t177626[] = {get(self, NM(59), SITE(115665))}; construct(global(NM(490), SITE(115666)), t177626, uint32_t(1)); })}; invoke(t177624, NM(1702), SITE(115667), t177625, uint32_t(2)); }); })})}; invoke(t177622, NM(5), SITE(115668), t177623, uint32_t(1)); }); });
}
(void)({ const Value t177627 = null; set(self, NM(59), t177627, SITE(115669)); t177627; });
return undefined;
}
// function 102207
Value w12974(const Call& c) { (void)c;     Value p_78167 = c[0]; Value q2_78168 = c[1]; 
return Value(({ Value t177677 = get(p_78167, NM(75), SITE(115701)); (num(t177677) - num(get(q2_78168, NM(75), SITE(115702)))); }));
}
// function 102249
Value w12987(const Call& c) { Globals& G = *now_; (void)c;   const Value col_78207 = c.fn->held_()[0]; const Value sh3_78215 = c.fn->held_()[1]; const Value fine_78205 = c.fn->held_()[2];  Value f3_78220 = c[0]; 
return f12982(f3_78220, ({ const Value t177808[] = {col_78207, sh3_78215}; call(G.dim6_3212, undefined, t177808, uint32_t(2)); }), fine_78205);
}
// paint 102937
Value w13173(const Call& c) { Globals& G = *now_; (void)c;   Box* i_79107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_79108 = c[0]; 
return ({ const Value t179032[] = {i_79107->v, B12_79108}; call(G.bystander_2677, undefined, t179032, uint32_t(2)); });
}
// water 106602
Value w13384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79910 = c[0]; Value z_79911 = c[1]; Value h4_79912 = c[2]; 
Value w_79913 = get(self, NM(30), SITE(117789)); Value l_79914 = get(self, NM(63), SITE(117790)); const Value t180634 = listOf(({ const Value t180632 = w_79913; ({ const Value t180633[] = {X_79910}; invoke(t180632, NM(379), SITE(117791), t180633, uint32_t(1)); }); })); Value a2_79915 = element(t180634, 0.0); Value b_79916 = element(t180634, 1.0); Value t_79917 = element(t180634, 2.0); Value A3_79918 = element(get(l_79914, NM(351), SITE(117792)), a2_79915); Value B12_79919 = element(get(l_79914, NM(351), SITE(117793)), b_79916); Value rv_79920 = ({ const Value t180635 = get(A3_79918, NM(400), SITE(117794)); truthy(t180635) ? t180635 : get(B12_79919, NM(400), SITE(117795)); });
if (truthy(({ const Value t180636 = rv_79920; !truthy(t180636) ? t180636 : Value(less(h4_79912, get(rv_79920, NM(401), SITE(117796)), 0)); }))) {
return get(rv_79920, NM(401), SITE(117797));
}
if ((less(({ double t180637 = (truthy(get(A3_79918, NM(439), SITE(117798))) ? (1.0 - num(t_79917)) : 0.0); add(Value(t180637), (truthy(get(B12_79919, NM(439), SITE(117799))) ? t_79917 : Value(0.0))); }), Value(0.4), 1) && less(h4_79912, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t180643 = less(z_79911, Value(45.0), 1); !t180643 ? Value(t180643) : ({ Value t180639; t180639 = ({ const Value t180640 = get(l_79914, NM(309), SITE(117800)); const Value t180641 = get(t180640, NM(468), SITE(117801)); if (t180641.none()) goto L180638; ({ const Value t180642[] = {X_79910, z_79911}; call(t180641, t180640, t180642, uint32_t(2)); }); }); L180638: t180639; }); }))) {
return h4_79912;
}
return null;
}
// inTun 106655
Value f13398(Value s2_80020, Value tun_79995) { 
return ({ const Value t181095 = tun_79995; ({ const Value t181096[] = {Value(function(w13399, "", 1, {s2_80020}, 2))}; invoke(t181095, NM(332), SITE(118223), t181096, uint32_t(1)); }); });
}
// function 106843
Value w13441(const Call& c) { (void)c;   const Value tun_79995 = c.fn->held_()[0]; const Value bri_79996 = c.fn->held_()[1]; const Value town2_79997 = c.fn->held_()[2]; const Value stops2_79998 = c.fn->held_()[3];  Value X2_80172 = c[0]; Value r_80173 = c[1]; 
return Value((((!truthy(({ const Value t181231 = tun_79995; ({ const Value t181232[] = {Value(function(w13442, "", 1, {X2_80172, r_80173}, 2))}; invoke(t181231, NM(8), SITE(118385), t181232, uint32_t(1)); }); })) && !truthy(({ const Value t181233 = bri_79996; ({ const Value t181234[] = {Value(function(w13443, "", 1, {X2_80172, r_80173}, 2))}; invoke(t181233, NM(8), SITE(118386), t181234, uint32_t(1)); }); }))) && !truthy(({ const Value t181235 = town2_79997; ({ const Value t181236[] = {Value(function(w13444, "", 1, {X2_80172, r_80173}, 2))}; invoke(t181235, NM(8), SITE(118387), t181236, uint32_t(1)); }); }))) && !truthy(({ const Value t181237 = stops2_79998; ({ const Value t181238[] = {Value(function(w13445, "", 1, {X2_80172, r_80173}, 2))}; invoke(t181237, NM(8), SITE(118388), t181238, uint32_t(1)); }); }))));
}
// function 106879
Value w13456(const Call& c) { (void)c;     Value i_80203 = c[0]; 
return Value(equal(get(i_80203, NM(9), SITE(118420)), TX(189)));
}
// stand 107553
Value w13572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_80904 = c[0]; Value out9_80905 = c[1]; Value p_80906 = c[2]; Value o_80907 = c[3]; Value H6_80908 = c[4]; Value flip4_80909 = c[5]; 
Value far0_80910 = o_80907;
(void)(o_80907 = ({ const Value t182642[] = {p_80906, o_80907}; call(G.bow2_3029, undefined, t182642, uint32_t(2)); }));
Value c2_80911 = get(i_80904, NM(1698), SITE(119863)); Value y02_80912 = ({ double t182643 = (num(H6_80908) - num(get(out9_80905, NM(33), SITE(119864)))); add(Value(t182643), get(c2_80911, NM(611), SITE(119865))); }); Value y12_80913 = ({ double t182644 = (num(H6_80908) - num(get(out9_80905, NM(33), SITE(119866)))); add(Value(t182644), get(c2_80911, NM(612), SITE(119867))); }); Value a2_80914 = listed({({ Value t182647 = get(p_80906, NM(0), SITE(119868)); add(t182647, Value(({ Value t182646 = get(p_80906, NM(110), SITE(119869)); (num(t182646) * num(({ Value t182645 = o_80907; add(t182645, get(c2_80911, NM(304), SITE(119870))); }))); }))); }), ({ Value t182650 = get(p_80906, NM(88), SITE(119871)); add(t182650, Value(({ Value t182649 = get(p_80906, NM(97), SITE(119872)); (num(t182649) * num(({ Value t182648 = o_80907; add(t182648, get(c2_80911, NM(304), SITE(119873))); }))); }))); })}); Value b_80915 = listed({({ Value t182653 = get(p_80906, NM(0), SITE(119874)); add(t182653, Value(({ Value t182652 = get(p_80906, NM(110), SITE(119875)); (num(t182652) * num(({ Value t182651 = o_80907; add(t182651, get(c2_80911, NM(610), SITE(119876))); }))); }))); }), ({ Value t182656 = get(p_80906, NM(88), SITE(119877)); add(t182656, Value(({ Value t182655 = get(p_80906, NM(97), SITE(119878)); (num(t182655) * num(({ Value t182654 = o_80907; add(t182654, get(c2_80911, NM(610), SITE(119879))); }))); }))); })}); double u0_80916 = (truthy(flip4_80909) ? 1.0 : 0.0); double u1_80917 = (1.0 - u0_80916);
(void)({ const Value t182657 = self; ({ const Value t182658[] = {i_80904, out9_80905, p_80906, far0_80910, H6_80908, a2_80914, b_80915, y02_80912, Value(u0_80916), Value(u1_80917)}; invoke(t182657, NM(3075), SITE(119880), t182658, uint32_t(10)); }); });
(void)({ const Value t182662 = ({ const Value t182659 = get(self, NM(286), SITE(119881)); ({ const Value t182660[] = {TX(2406), ({ const Value t182661[] = {listed({element(a2_80914, 0.0), y02_80912, element(a2_80914, 1.0), Value(u0_80916), Value(1.0), element(b_80915, 0.0), y02_80912, element(b_80915, 1.0), Value(u1_80917), Value(1.0), element(b_80915, 0.0), y12_80913, element(b_80915, 1.0), Value(u1_80917), Value(0.0), element(a2_80914, 0.0), y02_80912, element(a2_80914, 1.0), Value(u0_80916), Value(1.0), element(b_80915, 0.0), y12_80913, element(b_80915, 1.0), Value(u1_80917), Value(0.0), element(a2_80914, 0.0), y12_80913, element(a2_80914, 1.0), Value(u0_80916), Value(0.0)})}; construct(global(NM(490), SITE(119882)), t182661, uint32_t(1)); })}; invoke(t182659, NM(1702), SITE(119883), t182660, uint32_t(2)); }); }); set(i_80904, NM(200), t182662, SITE(119884)); t182662; });
return undefined;
}
// back 109763
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81686 = c[0]; 
(void)({ const Value t184307[] = {P14_81686, TX(8568)}; call(G.line5_3474, undefined, t184307, uint32_t(2)); });
(void)({ const Value t184308 = P14_81686; ({ const Value t184309[] = {({ const Value t184310[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3453, undefined, t184310, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t184308, NM(166), SITE(121231), t184309, uint32_t(3)); }); });
(void)({ const Value t184311 = P14_81686; ({ const Value t184312[] = {({ const Value t184313[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3451, undefined, t184313, uint32_t(5)); }), TX(2489)}; invoke(t184311, NM(166), SITE(121232), t184312, uint32_t(2)); }); });
(void)({ const Value t184314[] = {P14_81686, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8569), Value(true), Value(2.4)}; call(G.lam_6332, undefined, t184314, uint32_t(5)); });
(void)({ const Value t184315 = P14_81686; ({ const Value t184316[] = {({ const Value t184317[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3453, undefined, t184317, uint32_t(5)); }), TX(2502), Value(0.75)}; invoke(t184315, NM(166), SITE(121233), t184316, uint32_t(3)); }); });
(void)({ const Value t184318 = P14_81686; ({ const Value t184319[] = {({ const Value t184320[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3451, undefined, t184320, uint32_t(5)); }), TX(8564)}; invoke(t184318, NM(76), SITE(121234), t184319, uint32_t(2)); }); });
(void)({ const Value t184321 = P14_81686; ({ const Value t184322[] = {TX(1412), ({ const Value t184323[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3451, undefined, t184323, uint32_t(5)); })}; invoke(t184321, NM(225), SITE(121235), t184322, uint32_t(2)); }); });
return undefined;
}
// sheets 111587
Value w13861(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81983 = c[0]; Value y_81984 = c[1]; Value t186299 = c[2]; if (t186299.undef()) t186299 = Value(88.0); Value x_81985 = t186299; Value t186300 = c[3]; if (t186300.undef()) t186300 = Value(46.0); Value w_81986 = t186300; 
Value d_81987 = ({ const Value t186301[] = {Value((num(x_81985) - (num(w_81986) / 2.0))), y_81984, add(x_81985, Value((num(w_81986) / 2.0))), add(y_81984, Value(17.0)), Value(1.0)}; call(G.bx_3451, undefined, t186301, uint32_t(5)); });
(void)({ const Value t186302 = P14_81983; ({ const Value t186303[] = {d_81987, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t186302, NM(76), SITE(121781), t186303, uint32_t(2)); }); });
(void)({ const Value t186304 = P14_81983; ({ const Value t186305[] = {({ const Value t186306[] = {Value(((num(x_81985) - (num(w_81986) / 2.0)) + 1.4)), add(y_81984, Value(1.4)), Value((num(add(x_81985, Value((num(w_81986) / 2.0)))) - 1.4)), add(y_81984, Value(15.6)), Value(1.0)}; call(G.bx_3451, undefined, t186306, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t186304, NM(1775), SITE(121782), t186305, uint32_t(4)); }); });
(void)({ const Value t186307 = P14_81983; ({ const Value t186308[] = {d_81987, y_81984, add(y_81984, Value(17.0)), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t186307, NM(1776), SITE(121783), t186308, uint32_t(4)); }); });
return undefined;
}
// nose 111797
Value w13884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82044 = c[0]; 
(void)f4431(P14_82044, 0.0);
(void)({ const Value t186531[] = {P14_82044, Value(100.0), Value(125.0)}; call(G.deck3_3535, undefined, t186531, uint32_t(3)); });
(void)({ const Value t186532 = P14_82044; ({ const Value t186533[] = {({ const Value t186534[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3451, undefined, t186534, uint32_t(4)); }), TX(2489)}; invoke(t186532, NM(76), SITE(121850), t186533, uint32_t(2)); }); });
return undefined;
}
// back 112498
Value w13928(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82168 = c[0]; 
(void)f4421(P14_82168, 123.0, 118.0, 402.0, made(SHAPE(2010), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t187121 = P14_82168; ({ const Value t187122[] = {({ const Value t187123[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3451, undefined, t187123, uint32_t(4)); }), TX(2502)}; invoke(t187121, NM(76), SITE(122039), t187122, uint32_t(2)); }); });
(void)f4438(P14_82168, Value(112.0), MISSING);
(void)({ const Value t187124[] = {P14_82168, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3540, undefined, t187124, uint32_t(4)); });
for (Walk t187125(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t187125.next();) { Value x_82169 = t187125.now();
(void)({ const Value t187126 = P14_82168; ({ const Value t187127[] = {({ const Value t187128[] = {Value((num(x_82169) - 4.0)), Value(406.0), add(x_82169, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3451, undefined, t187128, uint32_t(5)); }), TX(22)}; invoke(t187126, NM(166), SITE(122040), t187127, uint32_t(2)); }); });
}
(void)({ const Value t187129[] = {P14_82168, Value(122.0), Value(406.0)}; call(G.tops_3530, undefined, t187129, uint32_t(3)); });
return undefined;
}
// back 113610
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82394 = c[0]; 
(void)({ const Value t188612[] = {P14_82394, ({ const Value t188613[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3453, undefined, t188613, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_3494, undefined, t188612, uint32_t(5)); });
(void)({ const Value t188614[] = {P14_82394, ({ const Value t188615[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3453, undefined, t188615, uint32_t(7)); }), Value(function(w14005, "", 0, {P14_82394}, 2))}; call(G.inside9_3458, undefined, t188614, uint32_t(3)); });
(void)({ const Value t188616 = P14_82394; ({ const Value t188617[] = {({ const Value t188618[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3453, undefined, t188618, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t188616, NM(166), SITE(122546), t188617, uint32_t(2)); }); });
(void)({ const Value t188619[] = {P14_82394, TX(23), ({ const Value t188620[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3451, undefined, t188620, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188619, uint32_t(3)); });
(void)({ const Value t188621[] = {P14_82394, TX(1839), ({ const Value t188622[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3451, undefined, t188622, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188621, uint32_t(3)); });
(void)({ const Value t188623 = P14_82394; ({ const Value t188624[] = {TX(1412), ({ const Value t188625[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3451, undefined, t188625, uint32_t(5)); })}; invoke(t188623, NM(225), SITE(122547), t188624, uint32_t(2)); }); });
(void)({ const Value t188626[] = {P14_82394, Value(25.0), Value(48.0), TX(2503), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6335, undefined, t188626, uint32_t(7)); });
(void)({ const Value t188627 = P14_82394; ({ const Value t188628[] = {({ const Value t188629[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3453, undefined, t188629, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.7)}; invoke(t188627, NM(168), SITE(122548), t188628, uint32_t(4)); }); });
(void)({ const Value t188630 = P14_82394; ({ const Value t188631[] = {({ const Value t188632[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3451, undefined, t188632, uint32_t(5)); }), TX(2534)}; invoke(t188630, NM(166), SITE(122549), t188631, uint32_t(2)); }); });
(void)({ const Value t188633 = P14_82394; ({ const Value t188634[] = {({ const Value t188635[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3451, undefined, t188635, uint32_t(5)); }), TX(1579), Value(0.6)}; invoke(t188633, NM(76), SITE(122550), t188634, uint32_t(3)); }); });
(void)({ const Value t188636 = P14_82394; ({ const Value t188637[] = {TX(2514), ({ const Value t188638[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3451, undefined, t188638, uint32_t(5)); })}; invoke(t188636, NM(225), SITE(122551), t188637, uint32_t(2)); }); });
return undefined;
}
// function 113767
Value w14021(const Call& c) { (void)c;   const Value P14_82416 = c.fn->held_()[0];   
return f4387(P14_82416, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// dash 115963
Value w14137(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82929 = c[0]; 
Value R3_82930 = ({ const Value t192682[] = {TX(9568)}; call(G.m_3581, undefined, t192682, uint32_t(1)); });
(void)({ const Value t192683 = P14_82929; ({ const Value t192684[] = {({ const Value t192685[] = {TX(9569)}; call(G.s_3580, undefined, t192685, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t192683, NM(166), SITE(123909), t192684, uint32_t(3)); }); });
(void)({ const Value t192686 = P14_82929; ({ const Value t192687[] = {({ const Value t192688[] = {TX(9570)}; call(G.s_3580, undefined, t192688, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t192686, NM(168), SITE(123910), t192687, uint32_t(4)); }); });
(void)({ const Value t192689 = P14_82929; ({ const Value t192690[] = {R3_82930}; invoke(t192689, NM(166), SITE(123911), t192690, uint32_t(1)); }); });
(void)({ const Value t192691 = P14_82929; ({ const Value t192692[] = {R3_82930, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(0.85), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t192691, NM(201), SITE(123912), t192692, uint32_t(4)); }); });
for (Walk t192693(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t192693.next();) { const Value t192694 = listOf(t192693.now()); Value x_82932 = element(t192694, 0.0); Value y_82933 = element(t192694, 1.0);
(void)({ const Value t192695 = P14_82929; ({ const Value t192696[] = {({ const Value t192697[] = {x_82932, y_82933, Value(0.6)}; call(G.ring3_3583, undefined, t192697, uint32_t(3)); }), TX(2521)}; invoke(t192695, NM(166), SITE(123913), t192696, uint32_t(2)); }); });
}
Value I2_82931 = ({ const Value t192698[] = {TX(9571)}; call(G.m_3581, undefined, t192698, uint32_t(1)); });
(void)({ const Value t192699 = P14_82929; ({ const Value t192700[] = {I2_82931, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t192699, NM(166), SITE(123914), t192700, uint32_t(2)); }); });
(void)({ const Value t192701 = P14_82929; ({ const Value t192702[] = {I2_82931, Value(1.2), TX(1415), Value(0.8)}; invoke(t192701, NM(168), SITE(123915), t192702, uint32_t(4)); }); });
(void)({ const Value t192703 = P14_82929; ({ const Value t192704[] = {I2_82931, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t192703, NM(201), SITE(123916), t192704, uint32_t(4)); }); });
(void)({ const Value t192705 = P14_82929; ({ const Value t192706[] = {({ const Value t192707[] = {TX(9572)}; call(G.m_3581, undefined, t192707, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t192705, NM(166), SITE(123917), t192706, uint32_t(2)); }); });
(void)({ const Value t192708 = P14_82929; ({ const Value t192709[] = {({ const Value t192710[] = {TX(9572)}; call(G.m_3581, undefined, t192710, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t192708, NM(168), SITE(123918), t192709, uint32_t(4)); }); });
return undefined;
}
// rear 117534
Value w14216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83416 = c[0]; 
(void)({ const Value t195855 = P14_83416; ({ const Value t195856[] = {({ const Value t195857[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_3610, undefined, t195857, uint32_t(4)); }), TX(1415)}; invoke(t195855, NM(166), SITE(124981), t195856, uint32_t(2)); }); });
(void)({ const Value t195858 = P14_83416; ({ const Value t195859[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t195858, NM(518), SITE(124982), t195859, uint32_t(3)); }); });
(void)({ const Value t195860 = P14_83416; ({ const Value t195861[] = {({ const Value t195862[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_3610, undefined, t195862, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t195860, NM(201), SITE(124983), t195861, uint32_t(4)); }); });
(void)({ const Value t195863[] = {P14_83416, ({ const Value t195864[] = {G.E58r_3642}; call(G.half2_3605, undefined, t195864, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3612, undefined, t195863, uint32_t(6)); });
(void)({ const Value t195865 = P14_83416; ({ const Value t195866[] = {({ const Value t195867[] = {TX(10136)}; call(G.run4_3608, undefined, t195867, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.65)}; invoke(t195865, NM(1775), SITE(124984), t195866, uint32_t(4)); }); });
(void)({ const Value t195868 = P14_83416; ({ const Value t195869[] = {({ const Value t195870[] = {TX(10137)}; call(G.shut_3607, undefined, t195870, uint32_t(1)); }), TX(1415), Value(0.5)}; invoke(t195868, NM(76), SITE(124985), t195869, uint32_t(3)); }); });
(void)({ const Value t195871[] = {P14_83416, ({ const Value t195872[] = {TX(10138)}; call(G.half2_3605, undefined, t195872, uint32_t(1)); }), ({ const Value t195873[] = {TX(10139)}; call(G.half2_3605, undefined, t195873, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3614, undefined, t195871, uint32_t(5)); });
(void)({ const Value t195874 = P14_83416; ({ const Value t195875[] = {({ const Value t195876[] = {TX(10140)}; call(G.half2_3605, undefined, t195876, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t195874, NM(166), SITE(124986), t195875, uint32_t(2)); }); });
(void)({ const Value t195877 = P14_83416; ({ const Value t195878[] = {({ const Value t195879[] = {TX(10141)}; call(G.arch2_3606, undefined, t195879, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t195877, NM(168), SITE(124987), t195878, uint32_t(4)); }); });
(void)({ const Value t195880 = P14_83416; ({ const Value t195881[] = {({ const Value t195882[] = {TX(10142)}; call(G.shut_3607, undefined, t195882, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t195880, NM(76), SITE(124988), t195881, uint32_t(3)); }); });
(void)({ const Value t195883 = P14_83416; ({ const Value t195884[] = {({ const Value t195885[] = {TX(10143)}; call(G.shut_3607, undefined, t195885, uint32_t(1)); }), TX(1415)}; invoke(t195883, NM(166), SITE(124989), t195884, uint32_t(2)); }); });
(void)({ const Value t195886 = P14_83416; ({ const Value t195887[] = {({ const Value t195888[] = {TX(10144)}; call(G.shut_3607, undefined, t195888, uint32_t(1)); }), TX(1415)}; invoke(t195886, NM(76), SITE(124990), t195887, uint32_t(2)); }); });
(void)({ const Value t195889 = P14_83416; ({ const Value t195890[] = {({ const Value t195891[] = {TX(10145)}; call(G.half2_3605, undefined, t195891, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t195889, NM(201), SITE(124991), t195890, uint32_t(4)); }); });
for (Walk t195892(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t195892.next();) { Value y_83417 = t195892.now();
(void)({ const Value t195893 = P14_83416; ({ const Value t195894[] = {glue({TX(10146), y_83417, TX(10147)}), Value(0.4), TX(1415), Value(0.75)}; invoke(t195893, NM(168), SITE(124992), t195894, uint32_t(4)); }); });
}
(void)({ const Value t195895 = P14_83416; ({ const Value t195896[] = {({ const Value t195897[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3609, undefined, t195897, uint32_t(3)); }), TX(1415)}; invoke(t195895, NM(166), SITE(124993), t195896, uint32_t(2)); }); });
(void)({ const Value t195898 = P14_83416; ({ const Value t195899[] = {({ const Value t195900[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3609, undefined, t195900, uint32_t(3)); }), Value(0.35), TX(2503), Value(0.6)}; invoke(t195898, NM(168), SITE(124994), t195899, uint32_t(4)); }); });
(void)({ const Value t195901 = P14_83416; ({ const Value t195902[] = {TX(1839), ({ const Value t195903[] = {TX(10148)}; call(G.shut_3607, undefined, t195903, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t195901, NM(225), SITE(124995), t195902, uint32_t(3)); }); });
(void)({ const Value t195904 = P14_83416; ({ const Value t195905[] = {TX(23), ({ const Value t195906[] = {TX(10149)}; call(G.shut_3607, undefined, t195906, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t195904, NM(225), SITE(124996), t195905, uint32_t(3)); }); });
(void)({ const Value t195907 = P14_83416; ({ const Value t195908[] = {TX(2514), ({ const Value t195909[] = {TX(10150)}; call(G.shut_3607, undefined, t195909, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t195907, NM(225), SITE(124997), t195908, uint32_t(3)); }); });
(void)({ const Value t195910 = P14_83416; ({ const Value t195911[] = {({ const Value t195912[] = {TX(10151)}; call(G.shut_3607, undefined, t195912, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t195910, NM(76), SITE(124998), t195911, uint32_t(2)); }); });
for (Walk t195913(listed({Value(57.2), Value(62.6), Value(65.0)})); t195913.next();) { Value y_83418 = t195913.now();
(void)({ const Value t195914 = P14_83416; ({ const Value t195915[] = {glue({TX(10152), y_83418, TX(10153)}), Value(0.25), TX(1415), Value(0.4)}; invoke(t195914, NM(1775), SITE(124999), t195915, uint32_t(4)); }); });
}
(void)({ const Value t195916 = P14_83416; ({ const Value t195917[] = {({ const Value t195918[] = {TX(10154)}; call(G.shut_3607, undefined, t195918, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t195916, NM(1776), SITE(125000), t195917, uint32_t(4)); }); });
(void)({ const Value t195919 = P14_83416; ({ const Value t195920[] = {({ const Value t195921[] = {TX(10155)}; call(G.shut_3607, undefined, t195921, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t195919, NM(76), SITE(125001), t195920, uint32_t(2)); }); });
(void)({ const Value t195922 = P14_83416; ({ const Value t195923[] = {({ const Value t195924[] = {TX(10156)}; call(G.half2_3605, undefined, t195924, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t195922, NM(201), SITE(125002), t195923, uint32_t(4)); }); });
(void)({ const Value t195925 = P14_83416; ({ const Value t195926[] = {({ const Value t195927[] = {TX(10157)}; call(G.arch2_3606, undefined, t195927, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t195925, NM(168), SITE(125003), t195926, uint32_t(4)); }); });
(void)({ const Value t195928 = P14_83416; ({ const Value t195929[] = {({ const Value t195930[] = {TX(10158)}; call(G.arch2_3606, undefined, t195930, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t195928, NM(168), SITE(125004), t195929, uint32_t(4)); }); });
(void)({ const Value t195931 = P14_83416; ({ const Value t195932[] = {({ const Value t195933[] = {TX(10159)}; call(G.arch2_3606, undefined, t195933, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t195931, NM(168), SITE(125005), t195932, uint32_t(4)); }); });
(void)({ const Value t195934 = P14_83416; ({ const Value t195935[] = {({ const Value t195936[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_3610, undefined, t195936, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t195934, NM(76), SITE(125006), t195935, uint32_t(3)); }); });
(void)({ const Value t195937 = P14_83416; ({ const Value t195938[] = {({ const Value t195939[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_3610, undefined, t195939, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t195937, NM(76), SITE(125007), t195938, uint32_t(2)); }); });
(void)({ const Value t195940 = P14_83416; ({ const Value t195941[] = {({ const Value t195942[] = {TX(10160)}; call(G.half2_3605, undefined, t195942, uint32_t(1)); }), TX(1415), Value(0.45)}; invoke(t195940, NM(166), SITE(125008), t195941, uint32_t(3)); }); });
(void)({ const Value t195943 = P14_83416; ({ const Value t195944[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t195943, NM(547), SITE(125009), t195944, uint32_t(4)); }); });
(void)({ const Value t195945 = P14_83416; ({ const Value t195946[] = {({ const Value t195947[] = {TX(10161)}; call(G.arch2_3606, undefined, t195947, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.35)}; invoke(t195945, NM(168), SITE(125010), t195946, uint32_t(4)); }); });
(void)({ const Value t195948 = P14_83416; ({ const Value t195949[] = {({ const Value t195950[] = {TX(10162)}; call(G.shut_3607, undefined, t195950, uint32_t(1)); }), TX(1415)}; invoke(t195948, NM(166), SITE(125011), t195949, uint32_t(2)); }); });
(void)({ const Value t195951 = P14_83416; ({ const Value t195952[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t195951, NM(722), SITE(125012), t195952, uint32_t(5)); }); });
(void)({ const Value t195953 = P14_83416; ({ const Value t195954[] = {({ const Value t195955[] = {TX(10163)}; call(G.run4_3608, undefined, t195955, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t195953, NM(1775), SITE(125013), t195954, uint32_t(4)); }); });
return undefined;
}
// draw 126271
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85780 = c[0]; Value L3_85781 = c[1]; Value X_85782 = c[2]; 
const Value t211821 = listOf(({ const Value t211820[] = {P14_85780, L3_85781, X_85782, made(SHAPE(2025), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3770, undefined, t211820, uint32_t(4)); })); Value x_85783 = element(t211821, 0.0); Value y_85784 = element(t211821, 1.0);
(void)({ const Value t211822[] = {P14_85780, ({ const Value t211823[] = {Value((num(x_85783) * 0.66)), Value(0.0), Value((num(x_85783) * 0.34)), Value((num(y_85784) - 6.0)), Value(6.0)}; call(G.between4_3780, undefined, t211823, uint32_t(5)); }), Value(0.0), y_85784, Value(0.1)}; call(G.raise_3773, undefined, t211822, uint32_t(5)); });
(void)({ const Value t211824[] = {P14_85780, ({ const Value t211825[] = {Value((num(x_85783) * 0.66)), Value(0.0), Value((num(x_85783) * 0.34)), Value((num(y_85784) - 6.0)), Value(6.0)}; call(G.two5_3778, undefined, t211825, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3772, undefined, t211824, uint32_t(4)); });
Value q2_85785 = ({ const Value t211826[] = {Value((num(L3_85781) - 26.0))}; call(X_85782, undefined, t211826, uint32_t(1)); });
(void)({ const Value t211827[] = {P14_85780, Value((num(({ const Value t211828[] = {Value(4.0)}; call(X_85782, undefined, t211828, uint32_t(1)); })) * 0.86)), Value((num(q2_85785) * 0.76)), Value(0.0), add(L3_85781, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211827, uint32_t(8)); });
(void)({ const Value t211829[] = {P14_85780, Value((num(q2_85785) * 0.54)), Value((num(q2_85785) * 0.88)), Value((num(L3_85781) - 36.0)), Value((num(L3_85781) - 15.0))}; call(G.lid4_3776, undefined, t211829, uint32_t(5)); });
return undefined;
}
// constructor 127839
Value w14804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_86694 = c[0]; 
(void)({ const Value t213788 = gl_86694; set(self, NM(286), t213788, SITE(132259)); t213788; });
(void)({ const Value t213789 = null; set(self, NM(104), t213789, SITE(132260)); t213789; });
(void)({ const Value t213790 = TX(26); set(self, NM(179), t213790, SITE(132261)); t213790; });
(void)({ const double t213791 = 0.0; set(self, NM(97), Value(t213791), SITE(132262)); t213791; });
(void)({ const double t213792 = 0.0; set(self, NM(1810), Value(t213792), SITE(132263)); t213792; });
(void)({ const Value t213794 = ({ const Value t213793[] = {Value((30.0 * G.MOST12_3843))}; construct(global(NM(490), SITE(132264)), t213793, uint32_t(1)); }); set(self, NM(768), t213794, SITE(132265)); t213794; });
(void)({ const Value t213795 = null; set(self, NM(110), t213795, SITE(132266)); t213795; });
return self;
}
// place 128523
Value w14837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86968 = c[0]; Value K_86969 = c[1]; Value s2_86970 = c[2]; Value own8_86971 = c[3]; 
Value w_86972 = get(A3_86968, NM(30), SITE(133065)); Value t_86973 = get(A3_86968, NM(1416), SITE(133066)); Value l_86974 = get(self, NM(168), SITE(133067));
(void)({ const double t214662 = 0.0; set(l_86974, NM(7), Value(t214662), SITE(133068)); t214662; });
Value land_86975 = get(get(w_86972, NM(63), SITE(133069)), NM(1), SITE(133070)); Value H6_86976 = Value(function(w14838, "H6", 1, {w_86972}, 2));
for (Walk t214663(get(get(self, NM(811), SITE(133071)), NM(168), SITE(133072))); t214663.next();) { Value o_86980 = t214663.now();
{
double d_86981 = (num(get(o_86980, NM(64), SITE(133073))) - num(s2_86970));
if (((d_86981 < (-14.0)) || (d_86981 > 1500.0))) {
continue;
}
const Value t214675 = listOf((truthy(get(o_86980, NM(1378), SITE(133082))) ? ({ const Value t214665 = o_86980; Value t214664 = get(t214665, NM(3181), SITE(133074)); if (!truthy(t214664)) { t214664 = ({ const Value t214666 = Value(function(w14839, "", 1, {o_86980}, 2)); ({ const Value t214667[] = {({ const Value t214669 = o_86980; Value t214668 = get(t214669, NM(1003), SITE(133076)); if (!truthy(t214668)) { t214668 = ({ const Value t214670[] = {get(o_86980, NM(117), SITE(133078)), ({ const Value t214671 = get(o_86980, NM(1), SITE(133079)); truthy(t214671) ? t214671 : Value(0.0); })}; call(G.other_1129, undefined, t214670, uint32_t(2)); }); set(t214669, NM(1003), t214668, SITE(133077)); } t214668; })}; call(t214666, undefined, t214667, uint32_t(1)); }); }); set(t214665, NM(3181), t214664, SITE(133075)); } t214664; }) : ({ const Value t214673 = o_86980; Value t214672 = get(t214673, NM(3181), SITE(133080)); if (!truthy(t214672)) { t214672 = ({ const Value t214674[] = {o_86980, land_86975}; call(G.specOf_3800, undefined, t214674, uint32_t(2)); }); set(t214673, NM(3181), t214672, SITE(133081)); } t214672; }))); Value key7_86982 = element(t214675, 0.0); Value spec_86983 = element(t214675, 1.0);
Value parts3_86984 = ({ const Value t214676 = get(A3_86968, NM(1763), SITE(133083)); ({ const Value t214677[] = {key7_86982, spec_86983}; invoke(t214676, NM(912), SITE(133084), t214677, uint32_t(2)); }); });
if (!truthy(parts3_86984)) {
continue;
}
Value aside6_86985 = ({ double t214684 = (-(num(({ const Value t214678 = w_86972; ({ const Value t214679[] = {get(o_86980, NM(64), SITE(133085)), get(o_86980, NM(6), SITE(133086)), get(o_86980, NM(96), SITE(133087))}; invoke(t214678, NM(88), SITE(133088), t214679, uint32_t(3)); }); })) - 30.0)); add(Value(t214684), ({ const Value t214683 = ({ Value t214681; t214681 = get(({ const Value t214682 = get(o_86980, NM(1423), SITE(133089)); if (t214682.none()) goto L214680; get(t214682, NM(584), SITE(133090)); }), NM(91), SITE(133091)); L214680: t214681; }); truthy(t214683) ? t214683 : Value(0.0); })); }); Value bad_86986 = ({ Value t214686; t214686 = ({ const Value t214687 = get(o_86980, NM(1423), SITE(133092)); if (t214687.none()) goto L214685; get(t214687, NM(584), SITE(133093)); }); L214685: t214686; }); Value own__86987 = ({ const Value t214689 = o_86980; Value t214688 = get(t214689, NM(3183), SITE(133094)); if (!truthy(t214688)) { t214688 = Value(object()); set(t214689, NM(3183), t214688, SITE(133095)); } t214688; }); Value st4_86988 = ({ const Value t214690[] = {o_86980, Value(function(w14840, "", 0, {o_86980, H6_86976}, 2))}; call(G.sure_3880, undefined, t214690, uint32_t(2)); });
if (!truthy(st4_86988)) {
continue;
}
if (({ Value t214691 = get(own__86987, NM(105), SITE(133096)); !equal(t214691, get(self, NM(105), SITE(133097))); })) {
{
(void)({ const Value t214692 = get(self, NM(105), SITE(133098)); set(own__86987, NM(105), t214692, SITE(133099)); t214692; });
(void)({ Value t214703 = get(o_86980, NM(64), SITE(133100)); Value t214704 = get(o_86980, NM(96), SITE(133101)); double t214705 = (0.28 * num(get(element(parts3_86984, 0.0), NM(11), SITE(133102)))); Value t214706 = get(self, NM(2367), SITE(133103)); double t214707 = ({ double t214697 = ({ double t214696 = Jpow(num(({ const Value t214693 = get(o_86980, NM(150), SITE(133104)); truthy(t214693) ? t214693 : Value(0.0); })), 2.0); (t214696 * num(get(({ const Value t214694 = t_86973; ({ const Value t214695[] = {get(o_86980, NM(64), SITE(133105)), Value(object())}; invoke(t214694, NM(6), SITE(133106), t214695, uint32_t(2)); }); }), NM(117), SITE(133107)))); }); (t214697 * num(get(o_86980, NM(96), SITE(133108)))); }); Value t214708 = ({ const Value t214698 = get(o_86980, NM(75), SITE(133109)); truthy(t214698) ? t214698 : Value(0.0); }); Value t214709 = (truthy(get(o_86980, NM(1378), SITE(133114))) ? ({ const Value t214699 = G.BIKES2_3876; ({ const Value t214700[] = {get(o_86980, NM(117), SITE(133110))}; invoke(t214699, NM(10), SITE(133111), t214700, uint32_t(1)); }); }) : ({ const Value t214701 = G.TWO2_3877; ({ const Value t214702[] = {get(o_86980, NM(117), SITE(133112))}; invoke(t214701, NM(10), SITE(133113), t214702, uint32_t(1)); }); })); f464(own__86987, t214703, aside6_86985, t214704, t214705, t214706, t214707, t214708, t214709, element(parts3_86984, 1.0)); });
if (truthy(get(o_86980, NM(2659), SITE(133115)))) {
{
(void)({ const Value t214710 = own__86987; const Value t214712 = get(t214710, NM(521), SITE(133116)); const Value t214713 = add(t214712, Value(({ double t214714 = (0.09 * num(get(o_86980, NM(2659), SITE(133117)))); (t214714 * num(get(o_86980, NM(96), SITE(133118)))); }))); set(t214710, NM(521), t214713, SITE(133119)); t214713; });
(void)({ const double t214715 = 0.0; set(o_86980, NM(2659), Value(t214715), SITE(133120)); t214715; });
}
}
Value g_86990 = get(o_86980, NM(582), SITE(133121));
if (truthy(({ const Value t214717 = g_86990; !truthy(t214717) ? t214717 : Value(({ Value t214716 = get(g_86990, NM(6), SITE(133122)); equal(t214716, get(get(self, NM(811), SITE(133123)), NM(105), SITE(133124))); })); }))) {
{
(void)({ const Value t214718 = get(g_86990, NM(576), SITE(133125)); set(own__86987, NM(576), t214718, SITE(133126)); t214718; });
(void)({ const Value t214719 = get(g_86990, NM(577), SITE(133127)); set(own__86987, NM(577), t214719, SITE(133128)); t214719; });
(void)({ const Value t214720 = get(g_86990, NM(514), SITE(133129)); set(own__86987, NM(514), t214720, SITE(133130)); t214720; });
}
}
}
}
(void)({ const Value t214721 = parts3_86984; ({ const Value t214722[] = {Value(function(w14841, "", 2, {st4_86988, o_86980, t_86973, aside6_86985, own__86987, l_86974, s2_86970, bad_86986}, 2))}; invoke(t214721, NM(12), SITE(133131), t214722, uint32_t(1)); }); });
}
}
Value G15_86977 = (truthy(({ const bool t214724 = ({ Value t214723 = get(get(self, NM(811), SITE(133134)), NM(168), SITE(133135)); equal(t214723, ({ 0.0; undefined; })); }); t214724 ? Value(t214724) : get(w_86972, NM(71), SITE(133136)); })) ? null : get(get(K_86969, NM(63), SITE(133132)), NM(1383), SITE(133133))); Value here3_86978 = ({ const Value t214729 = G15_86977; !truthy(t214729) ? t214729 : ({ const Value t214727 = ({ const Value t214725 = w_86972; ({ const Value t214726[] = {Value((num(s2_86970) - 260.0)), add(s2_86970, Value(900.0))}; invoke(t214725, NM(73), SITE(133137), t214726, uint32_t(2)); }); }); ({ const Value t214728[] = {Value(function(w14842, "", 1, {}, 2))}; invoke(t214727, NM(4), SITE(133138), t214728, uint32_t(1)); }); }); });
if (truthy(here3_86978)) {
for (Walk t214730(here3_86978); t214730.next();) { Value i_86999 = t214730.now();
for (Walk t214731(({ Arr* t214732 = array(2); spread(t214732, f3802(w_86972, i_86999)); spread(t214732, (equal(get(G15_86977, NM(92), SITE(133140)), i_86999) ? get(G15_86977, NM(168), SITE(133139)) : Value(array()))); Value{t214732}; })); t214731.next();) { Value o_87000 = t214731.now();
{
double d_87001 = (num(get(o_87000, NM(64), SITE(133141))) - num(s2_86970));
if (((d_87001 < (-14.0)) || (d_87001 > 900.0))) {
continue;
}
const Value t214736 = listOf(({ const Value t214734 = o_87000; Value t214733 = get(t214734, NM(3181), SITE(133142)); if (!truthy(t214733)) { t214733 = ({ const Value t214735[] = {o_87000, land_86975}; call(G.specOf_3800, undefined, t214735, uint32_t(2)); }); set(t214734, NM(3181), t214733, SITE(133143)); } t214733; })); Value key7_87002 = element(t214736, 0.0); Value spec_87003 = element(t214736, 1.0); Value parts3_87004 = ({ const Value t214737 = get(A3_86968, NM(1763), SITE(133144)); ({ const Value t214738[] = {key7_87002, spec_87003}; invoke(t214737, NM(912), SITE(133145), t214738, uint32_t(2)); }); });
if (!truthy(parts3_87004)) {
continue;
}
bool still11_87005 = ((less(get(o_87000, NM(835), SITE(133146)), Value(20.0), 1) && equal(get(o_87000, NM(104), SITE(133147)), Value(99.0))) && !truthy(get(o_87000, NM(2706), SITE(133148)))); Value st4_87006 = ({ const Value t214739[] = {o_87000, Value(function(w14843, "", 0, {o_87000, H6_86976}, 2))}; call(G.sure_3880, undefined, t214739, uint32_t(2)); }); Value lie2_87007 = (still11_87005 ? Value(0.0) : ({ const Value t214740[] = {Value(({ Value t214741 = get(o_87000, NM(64), SITE(133149)); (num(t214741) - num(get(i_86999, NM(64), SITE(133150)))); })), get(o_87000, NM(835), SITE(133151))}; call(G.slope_872, undefined, t214740, uint32_t(2)); }));
if (truthy(st4_87006)) {
(void)({ const Value t214742 = parts3_87004; ({ const Value t214743[] = {Value(function(w14844, "", 2, {st4_87006, Value(still11_87005), o_87000, t_86973, i_86999, l_86974, s2_86970, H6_86976, lie2_87007, w_86972}, 2))}; invoke(t214742, NM(12), SITE(133152), t214743, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_86972, NM(71), SITE(133153)))) {
(void)({ const Value t214744 = self; ({ const Value t214745[] = {A3_86968, K_86969, s2_86970, H6_86976}; invoke(t214744, NM(1346), SITE(133154), t214745, uint32_t(4)); }); });
}
(void)({ const Value t214746 = l_86974; ({ const Value t214747[] = {Value(function(w14845, "", 2, {}, 2))}; invoke(t214746, NM(21), SITE(133155), t214747, uint32_t(1)); }); });
if (truthy(own8_86971)) {
{
Value W8_87016 = get(own8_86971, NM(1423), SITE(133156)); Value b_87017 = ({ Value t214749; t214749 = ({ const Value t214750 = W8_87016; if (t214750.none()) goto L214748; get(t214750, NM(584), SITE(133157)); }); L214748: t214749; }); Value gone2_87018 = (truthy(({ const Value t214759 = ({ const Value t214758 = ({ const Value t214757 = W8_87016; !truthy(t214757) ? t214757 : ({ Value t214755; t214755 = ({ const Value t214756 = get(W8_87016, NM(489), SITE(133162)); if (t214756.none()) goto L214754; get(t214756, NM(1932), SITE(133163)); }); L214754: t214755; }); }); !truthy(t214758) ? t214758 : get(get(W8_87016, NM(489), SITE(133164)), NM(1639), SITE(133165)); }); !truthy(t214759) ? t214759 : Value(equal(get(get(W8_87016, NM(110), SITE(133166)), NM(9), SITE(133167)), TX(1217))); })) ? ({ const Value t214751 = get(A3_86968, NM(1763), SITE(133158)); ({ const Value t214752[] = {add(get(own8_86971, NM(179), SITE(133159)), TX(1386)), ({ Obj* t214753 = object(2); copyInto(t214753, get(own8_86971, NM(2155), SITE(133160))); t214753->put(NM(519), Value(true)); Value{t214753}; })}; invoke(t214751, NM(912), SITE(133161), t214752, uint32_t(2)); }); }) : null); Value parts3_87019 = ({ const Value t214762 = gone2_87018; truthy(t214762) ? t214762 : ({ const Value t214760 = get(A3_86968, NM(1763), SITE(133168)); ({ const Value t214761[] = {get(own8_86971, NM(179), SITE(133169)), get(own8_86971, NM(2155), SITE(133170))}; invoke(t214760, NM(912), SITE(133171), t214761, uint32_t(2)); }); }); });
if (truthy(({ const Value t214764 = ({ const Value t214763 = W8_87016; !truthy(t214763) ? t214763 : Value(equal(get(get(W8_87016, NM(110), SITE(133172)), NM(9), SITE(133173)), TX(1217))); }); !truthy(t214764) ? t214764 : get(own8_86971, NM(2413), SITE(133174)); }))) {
(void)({ const Value t214765 = get(A3_86968, NM(1763), SITE(133175)); ({ const Value t214766[] = {add(get(own8_86971, NM(179), SITE(133176)), TX(1386)), ({ Obj* t214767 = object(2); copyInto(t214767, get(own8_86971, NM(2155), SITE(133177))); t214767->put(NM(519), Value(true)); Value{t214767}; })}; invoke(t214765, NM(912), SITE(133178), t214766, uint32_t(2)); }); });
}
Value at14_87020 = ({ const Value t214768 = t_86973; ({ const Value t214769[] = {s2_86970, Value(object())}; invoke(t214768, NM(6), SITE(133179), t214769, uint32_t(2)); }); }); double g_87021 = std::atan((({ Value t214770 = f14838(add(s2_86970, Value(1.5)), w_86972); (num(t214770) - num(f14838(Value((num(s2_86970) - 1.5)), w_86972))); }) / 3.0));
(void)({ const Value t214823 = ({ const Value t214822 = parts3_87019; !truthy(t214822) ? t214822 : made(SHAPE(2074), {null, element(parts3_87019, 0.0), Value(0.0), ({ Value t214772; t214772 = ({ const Value t214773 = W8_87016; if (t214773.none()) goto L214771; ({ const Value t214774[] = {element(parts3_87019, 0.0)}; invoke(t214773, NM(3184), SITE(133180), t214774, uint32_t(1)); }); }); L214771: t214772; }), ({ Value t214781 = get(at14_87020, NM(0), SITE(133181)); add(t214781, Value(({ double t214780 = std::cos(num(get(at14_87020, NM(75), SITE(133182)))); (t214780 * num(({ Value t214779 = get(self, NM(91), SITE(133183)); add(t214779, ({ const Value t214778 = ({ Value t214776; t214776 = ({ const Value t214777 = b_87017; if (t214777.none()) goto L214775; get(t214777, NM(91), SITE(133184)); }); L214775: t214776; }); truthy(t214778) ? t214778 : Value(0.0); })); }))); }))); }), ({ Value t214789 = ({ Value t214788 = ({ Value t214783 = get(at14_87020, NM(33), SITE(133185)); add(t214783, ({ const Value t214782 = get(own8_86971, NM(616), SITE(133186)); truthy(t214782) ? t214782 : Value(0.0); })); }); add(t214788, ({ const Value t214787 = ({ Value t214785; t214785 = ({ const Value t214786 = b_87017; if (t214786.none()) goto L214784; get(t214786, NM(616), SITE(133187)); }); L214784: t214785; }); truthy(t214787) ? t214787 : Value(0.0); })); }); add(t214789, get(self, NM(3179), SITE(133188))); }), ({ Value t214796 = get(at14_87020, NM(88), SITE(133189)); add(t214796, Value(({ double t214795 = std::sin(num(get(at14_87020, NM(75), SITE(133190)))); (t214795 * num(({ Value t214794 = get(self, NM(91), SITE(133191)); add(t214794, ({ const Value t214793 = ({ Value t214791; t214791 = ({ const Value t214792 = b_87017; if (t214792.none()) goto L214790; get(t214792, NM(91), SITE(133192)); }); L214790: t214791; }); truthy(t214793) ? t214793 : Value(0.0); })); }))); }))); }), ({ Value t214804 = ({ Value t214799 = ({ Value t214797 = get(at14_87020, NM(75), SITE(133193)); add(t214797, get(self, NM(341), SITE(133194))); }); add(t214799, ({ const Value t214798 = get(own8_86971, NM(1944), SITE(133195)); truthy(t214798) ? t214798 : Value(0.0); })); }); add(t214804, ({ const Value t214803 = ({ Value t214801; t214801 = ({ const Value t214802 = b_87017; if (t214802.none()) goto L214800; get(t214802, NM(576), SITE(133196)); }); L214800: t214801; }); truthy(t214803) ? t214803 : Value(0.0); })); }), ({ Value t214811 = ({ Value t214806 = add(Value(g_87021), get(self, NM(578), SITE(133197))); add(t214806, ({ const Value t214805 = get(own8_86971, NM(152), SITE(133198)); truthy(t214805) ? t214805 : Value(0.0); })); }); add(t214811, ({ const Value t214810 = ({ Value t214808; t214808 = ({ const Value t214809 = b_87017; if (t214809.none()) goto L214807; get(t214809, NM(152), SITE(133199)); }); L214807: t214808; }); truthy(t214810) ? t214810 : Value(0.0); })); }), ({ Value t214819 = ({ Value t214814 = ({ Value t214812 = get(self, NM(521), SITE(133200)); add(t214812, get(self, NM(3178), SITE(133201))); }); add(t214814, ({ const Value t214813 = get(own8_86971, NM(521), SITE(133202)); truthy(t214813) ? t214813 : Value(0.0); })); }); add(t214819, ({ const Value t214818 = ({ Value t214816; t214816 = ({ const Value t214817 = b_87017; if (t214817.none()) goto L214815; get(t214817, NM(521), SITE(133203)); }); L214815: t214816; }); truthy(t214818) ? t214818 : Value(0.0); })); }), ({ const Value t214820 = get(own8_86971, NM(515), SITE(133204)); truthy(t214820) ? t214820 : Value(0.0); }), ({ const Value t214821 = get(own8_86971, NM(190), SITE(133205)); truthy(t214821) ? t214821 : Value(0.0); })}); }); set(self, NM(827), t214823, SITE(133206)); t214823; });
}
} else {
(void)({ const Value t214824 = null; set(self, NM(827), t214824, SITE(133207)); t214824; });
}
(void)({ const Value t214825 = get(A3_86968, NM(1763), SITE(133208)); invoke(t214825, NM(2167), SITE(133209), nullptr, uint32_t(0)); });
return undefined;
}
// function 128848
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value o_87232 = c[0]; 
return ({ const Value t215305[] = {o_87232, Value(0.7)}; call(G.put4_3892, undefined, t215305, uint32_t(2)); });
}
// twice 129232
Value f14923(Value f4_87459, bool glowing_87412, Value g_87350) { 
if (!glowing_87412) {
{
(void)({ const Value t216242[] = {Value(0.0)}; call(f4_87459, undefined, t216242, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t216243[] = {Value(1.0)}; call(f4_87459, undefined, t216243, uint32_t(1)); });
(void)({ const Value t216244 = g_87350; ({ const Value t216245[] = {Value(false)}; invoke(t216244, NM(1727), SITE(134489), t216245, uint32_t(1)); }); });
(void)({ const Value t216246[] = {Value(2.0)}; call(f4_87459, undefined, t216246, uint32_t(1)); });
(void)({ const Value t216247 = g_87350; ({ const Value t216248[] = {Value(true)}; invoke(t216247, NM(1727), SITE(134490), t216248, uint32_t(1)); }); });
return undefined;
}
// function 129298
Value w14933(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_87345 = c.fn->held_()[0]; const Value K_87379 = c.fn->held_()[1]; const Value L3_87380 = c.fn->held_()[2];   
return f4069(self, st4_87345, K_87379, L3_87380);
}
// trip 130323
Value w15049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_88058 = ({ Value t217438 = get(self, NM(1181), SITE(135557)); (num(t217438) * num(get(G.U_107, NM(117), SITE(135558)))); });
return ((w_88058 < 1000.0) ? ({ const Value t217439 = Value(w_88058); ({ const Value t217440[] = {Value(1.0)}; invoke(t217439, NM(157), SITE(135559), t217440, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_88058)))));
}
// function 130555
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     const Value t217850 = listOf(c[0]); Value v_88239 = element(t217850, 0.0); 
return listed({v_88239, Value(toStr(Value((Jround((num(({ const Value t217851 = G.U_107; ({ const Value t217852[] = {TX(4913), v_88239}; invoke(t217851, NM(274), SITE(135929), t217852, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 131476
Value w15162(const Call& c) { (void)c;   const Value r_88670 = c.fn->held_()[0];  Value q2_88673 = c[0]; Value i_88674 = c[1]; 
return listed({({ Value t219172 = element(r_88670, 0.0); add(t219172, Value((3.2 * std::cos((num(i_88674) * 0.628))))); }), ({ Value t219173 = element(r_88670, 1.0); add(t219173, Value((3.2 * std::sin((num(i_88674) * 0.628))))); })});
}
// door 131940
Value w15195(const Call& c) { (void)c;     Value D9_88773 = c[0]; 
Value I2_88774 = TX(13433);
(void)({ const Value t219768 = D9_88773; ({ const Value t219769[] = {I2_88774, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219768, NM(166), SITE(137033), t219769, uint32_t(2)); }); });
{ double i_88775 = 0.0;
for (; (i_88775 < 8.0); (i_88775 = (i_88775 + 1.0))) {
(void)({ const Value t219771 = D9_88773; ({ const Value t219772[] = {listed({listed({Value(((-8.0) + (i_88775 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_88775 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t219771, NM(168), SITE(137034), t219772, uint32_t(4)); }); });
} }
(void)({ const Value t219773 = D9_88773; ({ const Value t219774[] = {TX(13434), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t219773, NM(168), SITE(137035), t219774, uint32_t(4)); }); });
(void)({ const Value t219775 = D9_88773; ({ const Value t219776[] = {TX(13435), TX(1415), Value(1.0), Value(1.0)}; invoke(t219775, NM(166), SITE(137036), t219776, uint32_t(4)); }); });
(void)({ const Value t219777 = D9_88773; ({ const Value t219778[] = {TX(13436), Value(0.8), TX(2521), Value(0.9), Value(2.0)}; invoke(t219777, NM(168), SITE(137037), t219778, uint32_t(5)); }); });
return undefined;
}
// function 132492
Value w15228(const Call& c) { (void)c;      
return undefined;
}
// seatOf 132537
Value w15239(const Call& c) { (void)c;     Value P14_88901 = c[0]; Value i_88902 = c[1]; 
Value h4_88903 = element(made(SHAPE(2108), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_88902);
if (!truthy(h4_88903)) {
return undefined;
}
const Value t220446 = listOf(h4_88903); Value w_88904 = element(t220446, 0.0); Value y_88905 = element(t220446, 1.0);
(void)({ const Value t220447 = P14_88901; ({ const Value t220448[] = {glue({TX(1626), Value((-num(w_88904))), TX(25), y_88905, TX(2497), Value(((-num(w_88904)) * 0.6)), TX(25), add(y_88905, Value(1.6)), TX(190), Value((num(w_88904) * 0.6)), TX(25), add(y_88905, Value(1.6)), TX(190), w_88904, TX(25), y_88905, TX(2481), add(w_88904, Value(3.0)), TX(13515), Value(((-num(w_88904)) - 3.0)), TX(13516)}), y_88905, Value((num(y_88905) - 14.0)), listed({listed({Value(0.0), TX(1415)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t220447, NM(201), SITE(137400), t220448, uint32_t(4)); }); });
return undefined;
}
// walk2 134051
Value w15349(const Call& c) { (void)c;     Value x_89406 = c[0]; Value o_89407 = c[1]; 
return ({ Obj* t221628 = object(3); t221628->put(NM(900), TX(52)); t221628->put(NM(0), x_89406); copyInto(t221628, o_89407); Value{t221628}; });
}
// ease11 136808
Value w15553(const Call& c) { (void)c;     Value x_90874 = c[0]; 
return Value(({ double t225983 = (num(x_90874) * num(x_90874)); (t225983 * (3.0 - (2.0 * num(x_90874)))); }));
}
// save 137328
Value w15620(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t226816[] = {G.G14_4139, G.D7_4148}; call(G.write_4142, undefined, t226816, uint32_t(2)); });
}
// function 138728
Value w15763(const Call& c) { (void)c;   const Value many4_91526 = c.fn->held_()[0];  Value v2_91534 = c[0]; 
return Value(equal(get(v2_91534, NM(194), SITE(144675)), many4_91526));
}
// load 138791
static Sleeper g15773(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t228558 = c[0]; if (t228558.undef()) t228558 = null; Value index_91558 = t228558; 
{ bool t228561 = false; Value t228560; try {
Value d_91559 = ({ const Value t228566 = index_91558; truthy(t228566) ? t228566 : (co_await Wait{({ const Value t228564 = ({ const Value t228562[] = {({ const Value t228563[] = {TX(13779), TX(13119)}; construct(global(NM(3130), SITE(144733)), t228563, uint32_t(2)); })}; call(global(NM(1190), SITE(144732)), undefined, t228562, uint32_t(1)); }); ({ const Value t228565[] = {Value(function(w15774, "", 1, {}, 2))}; invoke(t228564, NM(1201), SITE(144734), t228565, uint32_t(1)); }); })}); });
(void)({ const Value t228569 = ({ const Value t228567 = get(d_91559, NM(3448), SITE(144735)); ({ const Value t228568[] = {Value(function(w15775, "", 1, {}, 2))}; invoke(t228567, NM(41), SITE(144736), t228568, uint32_t(1)); }); }); set(self, NM(3448), t228569, SITE(144737)); t228569; });
(void)({ const Value t228570 = Value(object()); set(self, NM(1485), t228570, SITE(144738)); t228570; });
for (Walk t228571(get(self, NM(3448), SITE(144739))); t228571.next();) { Value c2_91570 = t228571.now();
(void)({ const Value t228575 = ({ const Value t228573 = get(self, NM(1485), SITE(144740)); const Value t228574 = get(c2_91570, NM(2042), SITE(144741)); Value t228572 = element(t228573, t228574); if (!truthy(t228572)) { t228572 = Value(array()); put(t228573, t228574, t228572); } t228572; }); ({ const Value t228576[] = {c2_91570}; invoke(t228575, NM(5), SITE(144742), t228576, uint32_t(1)); }); });
}
(void)({ const bool t228577 = true; set(self, NM(1826), Value(t228577), SITE(144743)); t228577; });
(void)({ const Value t228578 = add(get(self, NM(104), SITE(144744)), Value(6.0)); set(self, NM(3460), t228578, SITE(144745)); t228578; });
}
 catch (Thrown& t228559) { t228561 = true; t228560 = t228559.v; } if (t228561) { Value e_91571 = t228560;
(void)({ const Value t228579 = global(NM(2228), SITE(144746)); ({ const Value t228580[] = {TX(13780), e_91571}; invoke(t228579, NM(58), SITE(144747), t228580, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15773(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15773(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 139202
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value e_91791 = c[0]; 
return Value(({ double t229805 = ({ double t229803 = ({ Value t229800 = ({ const Value t229797 = e_91791; ({ const Value t229798[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t229797, NM(374), SITE(145560), t229798, uint32_t(3)); }); }); (num(t229800) * num(({ Value t229799 = get(e_91791, NM(300), SITE(145561)); add(t229799, Value((0.5 * num(get(e_91791, NM(3535), SITE(145562)))))); }))); }); (t229803 * num(({ const Value t229801 = e_91791; ({ const Value t229802[] = {TX(3220), TX(192), TX(175)}; invoke(t229801, NM(6), SITE(145563), t229802, uint32_t(3)); }); }))); }); (t229805 * num(({ const Value t229804[] = {get(e_91791, NM(84), SITE(145564)), Value(11.0), Value(16.0)}; call(G.up3_4198, undefined, t229804, uint32_t(3)); }))); }));
}
// function 139316
Value w16023(const Call& c) { (void)c;     Value e_91894 = c[0]; 
return ({ const Value t230434 = e_91894; ({ const Value t230435[] = {Value(285.0), Value(110.0)}; invoke(t230434, NM(374), SITE(145850), t230435, uint32_t(2)); }); });
}
// function 139473
Value w16125(const Call& c) { (void)c;     Value e_92001 = c[0]; 
return Value(({ Value t231090 = ({ Value t231085 = ({ const Value t231081 = e_92001; ({ const Value t231082[] = {TX(40), TX(175)}; invoke(t231081, NM(6), SITE(146195), t231082, uint32_t(2)); }); }); add(t231085, Value((0.4 * num(({ const Value t231083 = e_92001; ({ const Value t231084[] = {TX(1836), TX(3220), TX(192)}; invoke(t231083, NM(6), SITE(146196), t231084, uint32_t(3)); }); }))))); }); (num(t231090) * ({ double t231089 = (0.75 * num(({ const Value t231086 = e_92001; ({ const Value t231087[] = {Value((-7.0)), Value((-1.0))}; invoke(t231086, NM(357), SITE(146197), t231087, uint32_t(2)); }); }))); (t231089 * num(({ Value t231088 = add(Value(0.6), get(e_92001, NM(3534), SITE(146198))); add(t231088, Value((0.8 * num(get(e_92001, NM(3535), SITE(146199)))))); }))); })); }));
}
// function 139497
Value w16148(const Call& c) { (void)c;     Value e_92024 = c[0]; 
return Value((({ double t231255 = ({ Value t231252 = ({ const Value t231249 = e_92024; ({ const Value t231250[] = {TX(13804)}; invoke(t231249, NM(6), SITE(146284), t231250, uint32_t(1)); }); }); (num(t231252) * num(({ Value t231251 = get(e_92024, NM(3534), SITE(146285)); add(t231251, Value((0.3 * num(get(e_92024, NM(300), SITE(146286)))))); }))); }); (t231255 * num(({ const Value t231253 = e_92024; ({ const Value t231254[] = {Value(90.0), Value(170.0)}; invoke(t231253, NM(374), SITE(146287), t231254, uint32_t(2)); }); }))); }) * 0.6));
}
// function 139505
Value w16161(const Call& c) { Globals& G = *now_; (void)c;     Value e_92037 = c[0]; 
return Value(({ double t231374 = ({ Value t231371 = ({ Value t231369 = get(e_92037, NM(300), SITE(146347)); add(t231369, Value((0.6 * num(get(e_92037, NM(3535), SITE(146348)))))); }); (num(t231371) * num(({ const Value t231370[] = {get(e_92037, NM(84), SITE(146349)), Value(11.0), Value(17.0)}; call(G.up4_4220, undefined, t231370, uint32_t(3)); }))); }); (t231374 * num(({ const Value t231372 = e_92037; ({ const Value t231373[] = {TX(79), TX(1888), TX(1782), TX(175), TX(40), TX(7718)}; invoke(t231372, NM(6), SITE(146350), t231373, uint32_t(6)); }); }))); }));
}
// function 139887
Value w16228(const Call& c) { (void)c;   const Value v_92231 = c.fn->held_()[0];  Value r_92235 = c[0]; 
return Value(equal(get(r_92235, NM(150), SITE(147099)), v_92231));
}
// lim5 140147
Value w16256(const Call& c) { (void)c;     Value x_92376 = c[0]; Value t232684 = c[1]; if (t232684.undef()) t232684 = Value(0.0); Value a2_92377 = t232684; Value t232685 = c[2]; if (t232685.undef()) t232685 = Value(1.0); Value b_92378 = t232685; 
return (less(x_92376, a2_92377, 0) ? a2_92377 : (less(x_92376, b_92378, 1) ? b_92378 : x_92376));
}
// function 140608
Value w16306(const Call& c) { (void)c;   const Value H6_92536 = c.fn->held_()[0]; const double few_92540 = num(c.fn->held_()[1]);  Value k2_92555 = c[0]; 
return Value(equal(element(element(H6_92536, k2_92555), 0.0), Value(few_92540)));
}
// function 141196
Value w16367(const Call& c) { (void)c;   Box* r_92791 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_92826 = c[0]; Value n3_92827 = c[1]; 
double y_92828 = 0.0;
{ double i_92829 = 0.0;
for (; less(Value(i_92829), n3_92827, 0); (i_92829 = (i_92829 + 1.0))) {
(void)({ double t234283 = i_92829; ({ const double t234282 = (y_92828 = ({ double t234281 = y_92828; (t234281 + (0.32 * ({ double t234280 = f16362(r_92791); (t234280 - y_92828); }))); })); put(x_92826, Value(t234283), Value(t234282)); t234282; }); });
} }
return undefined;
}
// function 142003
Value w16495(const Call& c) { (void)c;     Value q2_93210 = c[0]; 
return q2_93210;
}
// q_ 143433
double f16605(Value v_93896) { 
return (Jround((num(v_93896) / 10.0)) * 10.0);
}
Value w16605(const Call& c) { (void)c;  return Value(f16605(c[0])); }
// function 144668
Value w16732(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94551 = c[0]; 
return ({ const Value t239224 = ({ const Value t239221 = m3_94551; invoke(t239221, NM(3396), SITE(153509), nullptr, uint32_t(0)); }); !truthy(t239224) ? t239224 : ({ const Value t239222 = m3_94551; ({ const Value t239223[] = {Value(!!truthy(get(get(self, NM(162), SITE(153510)), NM(1674), SITE(153511))))}; invoke(t239222, NM(488), SITE(153512), t239223, uint32_t(1)); }); }); });
}
// rest3 144671
Value w16734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_94552 = get(self, NM(1454), SITE(153513));
(void)({ const Value t239225 = null; set(self, NM(1454), t239225, SITE(153514)); t239225; });
(void)({ Value t239227; t239227 = ({ const Value t239228 = r_94552; if (t239228.none()) goto L239226; invoke(t239228, NM(65), SITE(153515), nullptr, uint32_t(0)); }); L239226: t239227; });
return undefined;
}
// function 145557
Value w16833(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_94938 = c.fn->held_()[0];  Value c2_94943 = c[0]; 
return ({ const Value t240516 = self; ({ const Value t240517[] = {p_94938, c2_94943}; invoke(t240516, NM(1611), SITE(154970), t240517, uint32_t(2)); }); });
}
// function 145624
Value w16846(const Call& c) { (void)c;     Value i_94974 = c[0]; 
return Value(less(i_94974, Value(0.0), 3));
}
// hit 145753
Value w16858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_95003 = c[0]; Value s2_95004 = c[1]; Value w_95005 = c[2]; Value t240738 = c[3]; if (t240738.undef()) t240738 = Value(0.0); Value after_95006 = t240738; 
(void)({ const Value t240739 = get(self, NM(2676), SITE(155186)); ({ const Value t240740[] = {made(SHAPE(2364), {({ Value t240741 = get(self, NM(811), SITE(155187)); add(t240741, Value((num(after_95006) / 1000.0))); }), ({ Value t240742 = get(self, NM(811), SITE(155188)); add(t240742, Value((num(add(after_95006, ms_95003)) / 1000.0))); }), s2_95004, w_95005})}; invoke(t240739, NM(5), SITE(155189), t240740, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2676), SITE(155190)), SITE(155191)), Value(12.0), 1)) {
(void)({ const Value t240743 = get(self, NM(2676), SITE(155192)); invoke(t240743, NM(208), SITE(155193), nullptr, uint32_t(0)); });
}
return undefined;
}
// log 146526
Value w16891(const Call& c) { (void)c;     Value x_95073 = c[0]; Value k_95074 = c[1]; 
return (equal(k_95074, TX(3793)) ? TX(14188) : TX(14189));
}
// none 146545
Value w16898(const Call& c) { (void)c;      
return TX(14219);
}
// ask 146803
Value w16973(const Call& c) { (void)c;      
return listed({TX(14547), listed({listed({TX(2438), TX(14548), TX(14549)}), listed({TX(2436), TX(14550), TX(14551)}), listed({TX(3058), TX(14552), TX(14553)}), listed({TX(2868), TX(14554), TX(14555)})})});
}
// tease 146837
Value w16986(const Call& c) { (void)c;      
return TX(14587);
}
// ask 146846
Value w16988(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(13527), TX(14596), TX(14597)}), listed({TX(8509), TX(14598), TX(14599)})})});
}
// log 147246
Value w17098(const Call& c) { (void)c;      
return TX(15046);
}
// function 147304
Value w17114(const Call& c) { (void)c;     Value x_95285 = c[0]; 
return Value(less(get(x_95285, NM(97), SITE(155611)), Value(40.0), 0));
}
// him 147772
Value w17179(const Call& c) { (void)c;     Value r_95387 = c[0]; 
return (equal(get(r_95387, NM(3735), SITE(155721)), TX(1337)) ? TX(15090) : TX(15091));
}
// builtHorn 148032
Value w17246(const Call& c) { Globals& G = *now_; (void)c;     Value i_95521 = c[0]; 
return made(SHAPE(684), {(truthy(({ Value t241402; t241402 = ({ const Value t241403 = element(G.BUILT_4513, i_95521); if (t241403.none()) goto L241401; get(t241403, NM(97), SITE(155892)); }); L241401: t241402; })) ? ({ const Value t241400 = ({ Value t241397; t241397 = ({ const Value t241399 = ({ const Value t241398[] = {get(element(G.BUILT_4513, i_95521), NM(97), SITE(155890))}; call(G.hornAt_4515, undefined, t241398, uint32_t(1)); }); if (t241399.none()) goto L241396; get(t241399, NM(18), SITE(155891)); }); L241396: t241397; }); truthy(t241400) ? t241400 : TX(15100); }) : (truthy(element(G.BUILT_4513, i_95521)) ? TX(196) : TX(15100))), ({ const Value t241407 = ({ Value t241405; t241405 = ({ const Value t241406 = element(G.BUILT_4513, i_95521); if (t241406.none()) goto L241404; get(t241406, NM(60), SITE(155893)); }); L241404: t241405; }); truthy(t241407) ? t241407 : TX(15101); })});
}
// plain10 148052
Value w17256(const Call& c) { (void)c;     Value car3_95533 = c[0]; Value x_95534 = c[1]; 
return Value(({ Value t241430 = ({ const Value t241428 = get(x_95534, NM(201), SITE(155906)); !t241428.none() ? t241428 : Value(1.0); }); less(t241430, Value((0.35 - ((0.3 * num(({ const Value t241429 = get(car3_95533, NM(1923), SITE(155907)); truthy(t241429) ? t241429 : Value(0.0); }))) / 100.0))), 3); }));
}
// text 148441
Value w17311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95609 = c[0]; 
Value c2_95610 = ({ const Value t241584 = get(s2_95609, NM(1376), SITE(156027)); ({ const Value t241585[] = {Value(function(w17312, "", 1, {s2_95609}, 2))}; invoke(t241584, NM(332), SITE(156028), t241585, uint32_t(1)); }); });
return glue({TX(15137), ({ const Value t241586[] = {get(c2_95610, NM(92), SITE(156029))}; call(G.ours2_4421, undefined, t241586, uint32_t(1)); }), TX(15138), ({ const Value t241587[] = {({ const Value t241588[] = {Value(f4795(c2_95610))}; call(G.round52_4402, undefined, t241588, uint32_t(1)); })}; call(G.money_4401, undefined, t241587, uint32_t(1)); }), TX(15139)});
}
// ok 148448
Value w17323(const Call& c) { (void)c;     Value s2_95615 = c[0]; 
return Value(less(get(s2_95615, NM(1849), SITE(156040)), Value(2.0), 1));
}
// horn 148843
Value w17410(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95768 = c[0]; Value id_95769 = c[1]; Value n3_95770 = c[2]; 
(void)({ const Value t242108[] = {s2_95768}; call(G.free2_4568, undefined, t242108, uint32_t(1)); });
Value c2_95771 = ({ const Value t242109[] = {s2_95768, id_95769}; call(G.own7_4503, undefined, t242109, uint32_t(2)); }); Value h4_95772 = ({ const Value t242110[] = {Value(num(n3_95770))}; call(G.hornAt_4515, undefined, t242110, uint32_t(1)); });
(void)({ const Value t242111[] = {({ const Value t242115 = ({ const Value t242112 = c2_95771; !truthy(t242112) ? t242112 : Value(!truthy(get(c2_95771, NM(1864), SITE(156427)))); }); !truthy(t242115) ? t242115 : Value(({ Value t242114 = get(c2_95771, NM(906), SITE(156428)); less(t242114, ({ const Value t242113[] = {s2_95768}; call(G.stamp2_4502, undefined, t242113, uint32_t(1)); }), 2); })); }), TX(2710)}; call(G.need2_4567, undefined, t242111, uint32_t(2)); });
(void)({ const Value t242116[] = {({ const Value t242120 = h4_95772; !truthy(t242120) ? t242120 : ({ const Value t242118 = ({ const Value t242117[] = {get(c2_95771, NM(92), SITE(156429))}; call(G.hornsFor_4517, undefined, t242117, uint32_t(1)); }); ({ const Value t242119[] = {h4_95772}; invoke(t242118, NM(249), SITE(156430), t242119, uint32_t(1)); }); }); }), TX(15233)}; call(G.need2_4567, undefined, t242116, uint32_t(2)); });
(void)({ const Value t242121[] = {Value(({ Value t242122 = get(c2_95771, NM(766), SITE(156431)); !equal(t242122, get(h4_95772, NM(97), SITE(156432))); })), TX(15234)}; call(G.need2_4567, undefined, t242121, uint32_t(2)); });
(void)({ const Value t242124 = s2_95768; Value t242123 = get(t242124, NM(2991), SITE(156433)); if (!truthy(t242123)) { t242123 = Value(array()); set(t242124, NM(2991), t242123, SITE(156434)); } t242123; });
Value k_95773 = ({ const Value t242125 = get(s2_95768, NM(2991), SITE(156435)); ({ const Value t242126[] = {get(h4_95772, NM(97), SITE(156436))}; invoke(t242125, NM(334), SITE(156437), t242126, uint32_t(1)); }); });
if (less(k_95773, Value(0.0), 0)) {
{
(void)({ const Value t242127[] = {s2_95768, get(h4_95772, NM(457), SITE(156438))}; call(G.cash_4570, undefined, t242127, uint32_t(2)); });
(void)f4791(s2_95768, Value((-num(get(h4_95772, NM(457), SITE(156439))))), TX(2822));
}
} else {
(void)({ const Value t242128 = get(s2_95768, NM(2991), SITE(156440)); ({ const Value t242129[] = {k_95773, Value(1.0)}; invoke(t242128, NM(292), SITE(156441), t242129, uint32_t(2)); }); });
}
if (truthy(({ const Value t242130[] = {c2_95771}; call(G.hornOf_4516, undefined, t242130, uint32_t(1)); }))) {
(void)({ const Value t242131 = get(s2_95768, NM(2991), SITE(156442)); ({ const Value t242132[] = {get(c2_95771, NM(766), SITE(156443))}; invoke(t242131, NM(5), SITE(156444), t242132, uint32_t(1)); }); });
}
(void)({ const Value t242133 = get(h4_95772, NM(97), SITE(156445)); set(c2_95771, NM(766), t242133, SITE(156446)); t242133; });
if (less(k_95773, Value(0.0), 0)) {
(void)({ const Value t242134[] = {s2_95768, (truthy(get(h4_95772, NM(2018), SITE(156455))) ? ({ const Value t242135[] = {s2_95768, TX(15235), listed({glue({get(h4_95772, NM(18), SITE(156447)), TX(15236), ({ const Value t242136[] = {get(c2_95771, NM(92), SITE(156448))}; call(G.the_4422, undefined, t242136, uint32_t(1)); }), TX(2661), ({ const Value t242137[] = {get(h4_95772, NM(457), SITE(156449))}; call(G.money_4401, undefined, t242137, uint32_t(1)); }), TX(15237)}), glue({TX(15238), ({ const Value t242138[] = {get(h4_95772, NM(18), SITE(156450))}; call(G.low6_4466, undefined, t242138, uint32_t(1)); }), TX(15239)})})}; call(G.say2_4410, undefined, t242135, uint32_t(3)); }) : ({ const Value t242139[] = {s2_95768, TX(309), listed({glue({TX(15240), ({ const Value t242140[] = {get(c2_95771, NM(92), SITE(156451))}; call(G.the_4422, undefined, t242140, uint32_t(1)); }), TX(2664), ({ const Value t242141[] = {get(h4_95772, NM(18), SITE(156452))}; call(G.low6_4466, undefined, t242141, uint32_t(1)); }), TX(15241)}), glue({get(h4_95772, NM(18), SITE(156453)), TX(2756), ({ const Value t242142[] = {get(h4_95772, NM(457), SITE(156454))}; call(G.money_4401, undefined, t242142, uint32_t(1)); }), TX(15242)})})}; call(G.say2_4410, undefined, t242139, uint32_t(3)); }))}; call(G.note_4468, undefined, t242134, uint32_t(2)); });
}
return undefined;
}
// gear 148873
Value w17413(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95782 = c[0]; Value k_95783 = c[1]; Value id_95784 = c[2]; 
(void)({ const Value t242168[] = {s2_95782}; call(G.free2_4568, undefined, t242168, uint32_t(1)); });
Value g_95785 = element(G.GEAR_4504, k_95783);
(void)({ const Value t242169[] = {s2_95782, get(g_95785, NM(457), SITE(156467))}; call(G.cash_4570, undefined, t242169, uint32_t(2)); });
if (equal(get(g_95785, NM(891), SITE(156468)), TX(2781))) {
{
(void)({ const Value t242170[] = {Value(!truthy(element(get(s2_95782, NM(57), SITE(156469)), k_95783))), TX(15243)}; call(G.need2_4567, undefined, t242170, uint32_t(2)); });
if (truthy(get(g_95785, NM(1908), SITE(156470)))) {
(void)({ const Value t242171[] = {s2_95782, get(g_95785, NM(1908), SITE(156471))}; call(G.evening_4569, undefined, t242171, uint32_t(2)); });
}
(void)({ const bool t242172 = true; put(get(s2_95782, NM(57), SITE(156472)), k_95783, Value(t242172)); t242172; });
}
} else {
{
Value c2_95786 = ({ const Value t242173[] = {s2_95782, id_95784}; call(G.own7_4503, undefined, t242173, uint32_t(2)); });
(void)({ const Value t242174[] = {({ const Value t242175 = c2_95786; !truthy(t242175) ? t242175 : Value(!truthy(element(get(c2_95786, NM(1998), SITE(156473)), k_95783))); }), TX(15244)}; call(G.need2_4567, undefined, t242174, uint32_t(2)); });
(void)({ const double t242176 = 1.0; put(get(c2_95786, NM(1998), SITE(156474)), k_95783, Value(t242176)); t242176; });
}
}
(void)f4791(s2_95782, Value((-num(get(g_95785, NM(457), SITE(156475))))), TX(15245));
if (equal(k_95783, TX(2933))) {
(void)({ const Value t242177[] = {s2_95782, TX(15246), TX(2685)}; call(G.note_4468, undefined, t242177, uint32_t(3)); });
}
return undefined;
}
// price 149369
Value w17467(const Call& c) { Globals& G = *now_; (void)c;     Value i_95930 = c[0]; 
return ({ const Value t242825[] = {Value((num(get(element(G.CARS4_4412, i_95930), NM(729), SITE(156976))) * 1.3))}; call(G.round52_4402, undefined, t242825, uint32_t(1)); });
}
// season 150545
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96172 = c[0]; 
Value o_96173 = get(s2_96172, NM(459), SITE(157857)); Value k_96174 = ({ const Value t243661 = ({ const Value t243659 = ({ const Value t243657 = global(NM(2), SITE(157858)); ({ const Value t243658[] = {get(o_96173, NM(1898), SITE(157859))}; invoke(t243657, NM(3), SITE(157860), t243658, uint32_t(1)); }); }); ({ const Value t243660[] = {Value(function(w17583, "", 1, {}, 2))}; invoke(t243659, NM(4), SITE(157861), t243660, uint32_t(1)); }); }); ({ const Value t243662[] = {Value(function(w17584, "", 2, {}, 2))}; invoke(t243661, NM(21), SITE(157862), t243662, uint32_t(1)); }); }); Value c2_96175 = element(get(s2_96172, NM(1376), SITE(157863)), 0.0);
return made(SHAPE(2430), {TX(14008), (truthy(lengthOf(get(o_96173, NM(1888), SITE(157864)), SITE(157865))) ? TX(15607) : TX(26)), (truthy(get(o_96173, NM(2098), SITE(157867))) ? TX(15608) : glue({TX(15609), get(o_96173, NM(374), SITE(157866))})), ({ Value t243667 = (truthy(get(o_96173, NM(2098), SITE(157868))) ? TX(15610) : TX(26)); add(t243667, ({ const Value t243665 = ({ const Value t243663 = get(o_96173, NM(213), SITE(157869)); ({ const Value t243664[] = {Value(function(w17585, "", 1, {o_96173}, 2))}; invoke(t243663, NM(4), SITE(157870), t243664, uint32_t(1)); }); }); ({ const Value t243666[] = {TX(190)}; invoke(t243665, NM(42), SITE(157871), t243666, uint32_t(1)); }); })); }), ({ Arr* t243668 = array(2); spread(t243668, ({ const Value t243669 = k_96174; ({ const Value t243670[] = {Value(function(w17586, "", 1, {}, 2))}; invoke(t243669, NM(41), SITE(157872), t243670, uint32_t(1)); }); })); t243668->push(listed({TX(15611), ({ const Value t243671[] = {({ const Value t243672[] = {({ const Value t243673 = k_96174; ({ const Value t243674[] = {Value(function(w17587, "", 1, {}, 2))}; invoke(t243673, NM(41), SITE(157873), t243674, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t243672, uint32_t(1)); })}; call(G.money_4401, undefined, t243671, uint32_t(1)); })})); Value{t243668}; }), listed({made(SHAPE(692), {TX(15612), TX(15613), listed({({ const Value t243675[] = {TX(15614), listed({TX(3918), TX(616)}), made(SHAPE(2431), {Value(G.WINTERPAY_4452), Value(true)})}; call(G.ch_4625, undefined, t243675, uint32_t(3)); }), ({ const Value t243676[] = {TX(15615), listed({TX(3918), TX(15616)}), made(SHAPE(697), {(truthy(({ const Value t243682 = get(s2_96172, NM(1376), SITE(157877)); ({ const Value t243683[] = {Value(function(w17588, "", 1, {}, 2))}; invoke(t243682, NM(8), SITE(157878), t243683, uint32_t(1)); }); })) ? ({ const Value t243677[] = {element(({ const Value t243680 = ({ const Value t243678 = get(s2_96172, NM(1376), SITE(157874)); ({ const Value t243679[] = {Value(function(w17589, "", 1, {}, 2))}; invoke(t243678, NM(4), SITE(157875), t243679, uint32_t(1)); }); }); ({ const Value t243681[] = {Value(function(w17590, "", 2, {}, 2))}; invoke(t243680, NM(21), SITE(157876), t243681, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4611, undefined, t243677, uint32_t(1)); }) : Value(0.0)), TX(15617), (truthy(({ const Value t243684 = get(s2_96172, NM(1376), SITE(157879)); ({ const Value t243685[] = {Value(function(w17591, "", 1, {}, 2))}; invoke(t243684, NM(8), SITE(157880), t243685, uint32_t(1)); }); })) ? TX(26) : TX(3472))})}; call(G.ch_4625, undefined, t243676, uint32_t(3)); }), ({ const Value t243686[] = {TX(15618), listed({TX(3918), TX(152)}), made(SHAPE(697), {Value(G.SOUTH3_4453), glue({TX(15619), Value(Jround((num(get(({ const Value t243687[] = {s2_96172}; call(G.southern_4612, undefined, t243687, uint32_t(1)); }), NM(584), SITE(157881))) * 100.0))), TX(15620), ({ const Value t243688[] = {get(({ const Value t243689[] = {s2_96172}; call(G.southern_4612, undefined, t243689, uint32_t(1)); }), NM(843), SITE(157882))}; call(G.money_4401, undefined, t243688, uint32_t(1)); }), TX(15621)}), (truthy(({ const Value t243690 = get(s2_96172, NM(1376), SITE(157883)); ({ const Value t243691[] = {Value(function(w17592, "", 1, {}, 2))}; invoke(t243690, NM(8), SITE(157884), t243691, uint32_t(1)); }); })) ? TX(26) : TX(3475))})}; call(G.ch_4625, undefined, t243686, uint32_t(3)); })})})})});
}
// function 150546
Value w17584(const Call& c) { (void)c;     Value x_96177 = c[0]; Value y_96178 = c[1]; 
return Value(({ Value t243692 = element(y_96178, 1.0); (num(t243692) - num(element(x_96177, 1.0))); }));
}
// function 150569
Value w17608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96192 = c.fn->held_()[0];  Value t_96217 = c[0]; Value n3_96218 = c[1]; 
return ({ const Value t243979[] = {glue({get(({ Value t243980 = G.TYRES2_4426; element(t243980, get(t_96217, NM(9), SITE(158164))); }), NM(18), SITE(158165)), TX(15690)}), listed({TX(2641), get(c2_96192, NM(1), SITE(158166)), n3_96218}), made(SHAPE(694), {glue({Value(Jround(num(get(t_96217, NM(37), SITE(158167))))), TX(15691)})})}; call(G.ch_4625, undefined, t243979, uint32_t(3)); });
}
// function 151588
Value w17764(const Call& c) { (void)c;     Value c2_96546 = c[0]; 
return ({ const Value t244934 = c2_96546; ({ const Value t244935[] = {TX(3649), Value(function(w17765, "", 1, {c2_96546}, 2))}; invoke(t244934, NM(2156), SITE(159353), t244935, uint32_t(2)); }); });
}
// function 151640
Value w17785(const Call& c) { (void)c;   const Value c2_96579 = c.fn->held_()[0];  Value p_96585 = c[0]; 
double f3_96586 = std::fabs(std::sin((num(get(c2_96579, NM(104), SITE(159466))) * 31.0)));
(void)({ const Value t245018 = p_96585; ({ const Value t245019[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_96586) + 0.003)), TX(3895), Value(0.0)}; invoke(t245018, NM(599), SITE(159467), t245019, uint32_t(6)); }); });
(void)({ const Value t245020 = p_96585; ({ const Value t245021[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_96586) + 0.003)), TX(3895), Value(0.0)}; invoke(t245020, NM(599), SITE(159468), t245021, uint32_t(6)); }); });
(void)({ const Value t245022 = p_96585; ({ const Value t245023[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(15870), Value(0.0)}; invoke(t245022, NM(108), SITE(159469), t245023, uint32_t(6)); }); });
return undefined;
}
// function 151799
Value w17807(const Call& c) { (void)c;     Value q2_96667 = c[0]; 
return Value((num(q2_96667) / 100.0));
}
// covered 152253
Value w17880(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4737;
}
// lies2 152301
Value w17907(const Call& c) { (void)c;     Value t_96844 = c[0]; Value who4_96845 = c[1]; Value x_96846 = c[2]; Value d_96847 = c[3]; Value t245635 = c[4]; if (t245635.undef()) t245635 = Value(object()); Value o_96848 = t245635; 
return ({ Obj* t245636 = object(7); t245636->put(NM(891), who4_96845); t245636->put(NM(0), x_96846); t245636->put(NM(96), d_96847); t245636->put(NM(95), TX(15903)); t245636->put(NM(104), t_96844); t245636->put(NM(1272), Value(1.0)); copyInto(t245636, o_96848); Value{t245636}; });
}
// function 153403
Value w18046(const Call& c) { (void)c;   const Value P14_97234 = c.fn->held_()[0]; const Value t_97237 = c.fn->held_()[1];  Value p_97238 = c[0]; 
return ({ const Value t246655 = p_97238; ({ const Value t246656[] = {add(get(P14_97234, NM(426), SITE(160756)), Value(0.36)), Value(1.5), Value(function(w18047, "", 1, {t_97237}, 2))}; invoke(t246655, NM(410), SITE(160757), t246656, uint32_t(3)); }); });
}
// act 153470
Value w18076(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6521;
}
// function 154985
Value w18283(const Call& c) { (void)c;      
return Value(1.0);
}
// at 155531
Value w18369(const Call& c) { (void)c;   const Value out9_97968 = c.fn->held_()[0]; const Value z_97966 = c.fn->held_()[1];  Value t_97973 = c[0]; 
return made(SHAPE(1007), {listed({({ const Value t248803 = out9_97968; ({ const Value t248804[] = {t_97973}; invoke(t248803, NM(6), SITE(162219), t248804, uint32_t(1)); }); }), ({ const Value t248805 = z_97966; ({ const Value t248806[] = {t_97973}; invoke(t248805, NM(6), SITE(162220), t248806, uint32_t(1)); }); })})});
}
// on8 156314
Value w18425(const Call& c) { (void)c;     Value t_98113 = c[0]; Value a2_98114 = c[1]; Value b_98115 = c[2]; 
return Value((less(t_98113, a2_98114, 3) && less(t_98113, b_98115, 0)));
}
// function 157090
Value w18472(const Call& c) { (void)c;   const double a2_98224 = num(c.fn->held_()[0]);  Value p_98236 = c[0]; 
return ({ const Value t249235 = p_98236; ({ const Value t249236[] = {Value((a2_98224 - 0.7)), Value(0.0), Value(function(w18473, "", 1, {}, 2))}; invoke(t249235, NM(410), SITE(162510), t249236, uint32_t(3)); }); });
}
// at 157154
Value w18497(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98292 = c.fn->held_()[0]; const double x_98291 = num(c.fn->held_()[1]); const Value P14_98290 = c.fn->held_()[2];  Value t_98294 = c[0]; 
return made(SHAPE(2500), {({ const Value t249367 = w_98292; ({ const Value t249368[] = {t_98294}; invoke(t249367, NM(6), SITE(162627), t249368, uint32_t(1)); }); }), made(SHAPE(2541), {({ const Value t249369[] = {Value((-0.07)), Value(0.1), ({ const Value t249370[] = {t_98294, Value((((x_98291 - num(get(P14_98290, NM(426), SITE(162628)))) / 1.15) + 1.6)), Value((((x_98291 - num(get(P14_98290, NM(426), SITE(162629)))) / 1.15) + 2.8))}; call(G.S23_4935, undefined, t249370, uint32_t(3)); })}; call(G.mix28_4932, undefined, t249369, uint32_t(3)); })})});
}
// function 157168
Value w18502(const Call& c) { (void)c;   const Value t0_98308 = c.fn->held_()[0];  Value q2_98309 = c[0]; 
return listed({Value((num(add(t0_98308, q2_98309)) - 0.02)), TX(617), Value(0.0), Value(0.2)});
}
// h 158373
Value w18697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t251108 = ({ const Value t251107 = ({ Value t251102; t251102 = ({ const Value t251103 = get(self, NM(64), SITE(164207)); if (t251103.none()) goto L251101; get(t251103, NM(167), SITE(164208)); }); L251101: t251102; }); truthy(t251107) ? t251107 : ({ Value t251105; t251105 = ({ const Value t251106 = get(self, NM(160), SITE(164209)); if (t251106.none()) goto L251104; element(t251106, 1.0); }); L251104: t251105; }); }); truthy(t251108) ? t251108 : Value(0.0); });
}
// function 158379
Value w18700(const Call& c) { (void)c;   const Value V3_98820 = c.fn->held_()[0];  Value q2_98823 = c[0]; 
return made(SHAPE(2486), {get(q2_98823, NM(1), SITE(164252)), ({ const Value t251146 = V3_98820; ({ const Value t251147[] = {get(q2_98823, NM(0), SITE(164253))}; invoke(t251146, NM(90), SITE(164254), t251147, uint32_t(1)); }); }), Value(({ Value t251150 = get(V3_98820, NM(67), SITE(164255)); (num(t251150) - ({ Value t251149 = ({ Value t251148 = get(q2_98823, NM(33), SITE(164256)); add(t251148, get(q2_98823, NM(167), SITE(164257))); }); (num(t251149) * num(get(V3_98820, NM(117), SITE(164258)))); })); })), Value(({ Value t251151 = get(q2_98823, NM(30), SITE(164259)); (num(t251151) * num(get(V3_98820, NM(117), SITE(164260)))); })), Value(({ Value t251152 = get(q2_98823, NM(167), SITE(164261)); (num(t251152) * num(get(V3_98820, NM(117), SITE(164262)))); }))});
}
// at 158831
Value w18787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_99098 = c[0]; 
return (truthy(({ const Value t252048 = ({ const Value t252047 = who4_99098; !truthy(t252047) ? t252047 : Value(!equal(who4_99098, TX(2781))); }); !truthy(t252048) ? t252048 : element(G.ROOM12_4979, who4_99098); })) ? who4_99098 : (truthy(({ const Value t252046 = get(G.ROOM12_4979, NM(426), SITE(165149)); !truthy(t252046) ? t252046 : Value((equal(who4_99098, TX(2781)) || equal(get(self, NM(398), SITE(165150)), TX(2786)))); })) ? TX(3221) : get(self, NM(398), SITE(165148))));
}
// line7 159665
Value w18924(const Call& c) { (void)c;     Value s2_99419 = c[0]; Value l_99420 = c[1]; 
return ({ const Value t252876 = listed({get(s2_99419, NM(86), SITE(165852)), get(l_99420, NM(33), SITE(165853)), get(l_99420, NM(30), SITE(165854)), ({ const Value t252874 = get(l_99420, NM(104), SITE(165855)); ({ const Value t252875[] = {Value(0.0), Value(24.0)}; invoke(t252874, NM(197), SITE(165856), t252875, uint32_t(2)); }); })}); ({ const Value t252877[] = {TX(478)}; invoke(t252876, NM(42), SITE(165857), t252877, uint32_t(1)); }); });
}
// kept15 159675
Value w18925(const Call& c) { Globals& G = *now_; (void)c;     Value store5_99421 = c[0]; Value s2_99422 = c[1]; Value l_99423 = c[2]; 
return ({ const Value t252882 = ({ Value t252881 = ({ const Value t252878 = store5_99421; ({ const Value t252879[] = {TX(4477), Value(object())}; invoke(t252878, NM(159), SITE(165858), t252879, uint32_t(2)); }); }); element(t252881, ({ const Value t252880[] = {s2_99422, l_99423}; call(G.line7_5041, undefined, t252880, uint32_t(2)); })); }); truthy(t252882) ? t252882 : Value(array()); });
}
// cam 159763
Value w18946(const Call& c) { (void)c;      
return made(SHAPE(191), {Value(0.0), Value(1.0)});
}
// lamps 159790
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99525 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM23_5053, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM23_5053, Value(0.55)})});
}
// box 159894
Value w18957(const Call& c) { (void)c;     Value v_99589 = c[0]; 
return listed({Value(((0.62 - (num(v_99589) / 2.0)) - 0.4)), Value(((0.62 + (num(v_99589) / 2.0)) + 0.4))});
}
// lamps 160143
Value w18994(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99757 = c[0]; 
Value l_99758 = ({ const Value t253553 = G.lot3_5085; ({ const Value t253554[] = {c2_99757}; invoke(t253553, NM(781), SITE(166180), t253554, uint32_t(1)); }); }); Value P14_99759 = ({ const Value t253555 = G.lot3_5085; ({ const Value t253556[] = {l_99758}; invoke(t253555, NM(862), SITE(166181), t253556, uint32_t(1)); }); }); Value X_99760 = ({ const Value t253557 = G.lot3_5085; ({ const Value t253558[] = {l_99758}; invoke(t253557, NM(359), SITE(166182), t253558, uint32_t(1)); }); }); Value G15_99761 = ({ const Value t253559 = G.lot3_5085; ({ const Value t253560[] = {c2_99757}; invoke(t253559, NM(190), SITE(166183), t253560, uint32_t(1)); }); });
return ({ Arr* t253561 = array(2); spread(t253561, ({ const Value t253562 = P14_99759; ({ const Value t253563[] = {Value(function(w18995, "", 2, {c2_99757}, 2))}; invoke(t253562, NM(452), SITE(166184), t253563, uint32_t(1)); }); })); t253561->push(listed({X_99760, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G15_99761)))})); Value{t253561}; });
}
// step 160624
Value w19054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99943 = c[0]; 
(void)({ const Value t254245 = self; const Value t254247 = get(t254245, NM(811), SITE(166704)); const Value t254248 = add(t254247, dt_99943); set(t254245, NM(811), t254248, SITE(166705)); t254248; });
Value id_99944 = get(self, NM(81), SITE(166706)); Value was_99945 = get(self, NM(104), SITE(166707));
if (truthy(id_99944)) {
{
Value t_99949 = add(get(self, NM(104), SITE(166708)), dt_99943);
if (equal(id_99944, TX(2916))) {
{
(void)({ const Value t254249 = self; invoke(t254249, NM(1840), SITE(166709), nullptr, uint32_t(0)); });
Value live3_99951 = ({ const Value t254251 = get(self, NM(1865), SITE(166710)); !truthy(t254251) ? t254251 : ({ const Value t254250 = get(get(self, NM(3402), SITE(166711)), NM(914), SITE(166712)); invoke(t254250, NM(2050), SITE(166713), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(311), SITE(166714)))) {
(void)({ const Value t254252 = self; const Value t254254 = get(t254252, NM(2081), SITE(166715)); const Value t254255 = add(t254254, dt_99943); set(t254252, NM(2081), t254255, SITE(166716)); t254255; });
} else {
if (truthy((truthy(live3_99951) ? ({ const Value t254256 = get(get(self, NM(3402), SITE(166717)), NM(914), SITE(166718)); invoke(t254256, NM(1433), SITE(166719), nullptr, uint32_t(0)); }) : Value(({ Value t254257 = t_99949; less(t254257, Value((G.START3_5072 + 0.45)), 1); }))))) {
{
(void)({ const bool t254258 = true; set(self, NM(311), Value(t254258), SITE(166720)); t254258; });
(void)({ const double t254259 = 0.0; set(self, NM(2081), Value(t254259), SITE(166721)); t254259; });
(void)({ const double t254261 = ({ Value t254260 = t_99949; Jmax(num(t254260), G.START3_5072); }); set(self, NM(3874), Value(t254261), SITE(166722)); t254261; });
(void)({ const Value t254263 = (t_99949 = Value(({ Value t254262 = t_99949; Jmax(num(t254262), G.START3_5072); }))); set(self, NM(104), t254263, SITE(166723)); t254263; });
}
} else {
if (truthy(({ const Value t254266 = ({ const Value t254265 = live3_99951; !truthy(t254265) ? t254265 : Value(({ Value t254264 = t_99949; less(t254264, Value((G.START3_5072 + 0.42)), 1); })); }); !truthy(t254266) ? t254266 : Value(less(get(self, NM(1427), SITE(166724)), Value(3.0), 0)); }))) {
{
(void)({ const Value t254267 = self; const Value t254269 = get(t254267, NM(1427), SITE(166725)); const Value t254270 = add(t254269, dt_99943); set(t254267, NM(1427), t254270, SITE(166726)); t254270; });
(void)(t_99949 = Value((G.START3_5072 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t254271 = t_99949; set(self, NM(104), t254271, SITE(166727)); t254271; });
Value snd_99950 = get(get(self, NM(3402), SITE(166728)), NM(884), SITE(166729));
while ((({ Value t254272 = get(self, NM(3493), SITE(166730)); less(t254272, lengthOf(element(G.CUES_5114, id_99944), SITE(166731)), 0); }) && ({ Value t254275 = element(({ Value t254273 = element(G.CUES_5114, id_99944); element(t254273, get(self, NM(3493), SITE(166732))); }), 0.0); less(t254275, ({ Value t254274 = t_99949; add(t254274, Value(G.AHEAD2_4963)); }), 2); }))) {
{
const Value t254281 = listOf(({ Value t254280 = element(G.CUES_5114, id_99944); element(t254280, ({ const Value t254276 = self; const double t254278 = num(get(t254276, NM(3493), SITE(166733))); const double t254279 = (t254278 + 1.0); set(t254276, NM(3493), Value(t254279), SITE(166734)); t254278; })); })); Value at14_99952 = element(t254281, 0.0); Value k_99953 = element(t254281, 1.0); Value dB_99954 = element(t254281, 2.0); Value side7_99955 = element(t254281, 3.0); Value behind6_99956 = element(t254281, 4.0);
if (truthy(snd_99950)) {
{
(void)({ const Value t254282 = (truthy(behind6_99956) ? TX(2748) : TX(3942)); set(snd_99950, NM(398), t254282, SITE(166735)); t254282; });
(void)({ const Value t254283 = snd_99950; ({ const Value t254284[] = {k_99953, dB_99954, side7_99955, Value(function(w19055, "", 0, {at14_99952, self}, 2)), null, made(SHAPE(2618), {behind6_99956})}; invoke(t254283, NM(871), SITE(166736), t254284, uint32_t(6)); }); });
}
}
}
}
if (({ bool t254286 = less(was_99945, element(G.END_5110, id_99944), 0); !(t254286 == ({ Value t254285 = t_99949; less(t254285, element(G.END_5110, id_99944), 0); })); })) {
(void)({ const Value t254287 = self; invoke(t254287, NM(1903), SITE(166737), nullptr, uint32_t(0)); });
}
}
}
for (Walk t254288(listed({TX(2916), TX(2915), TX(2918)})); t254288.next();) { Value k_99957 = t254288.now();
{
Value a2_99958 = ({ const Value t254289 = element(get(self, NM(3463), SITE(166738)), k_99957); truthy(t254289) ? t254289 : Value(0.0); }); double to_99959 = (equal(k_99957, id_99944) ? 1.0 : 0.0);
(void)({ Value t254292 = get(self, NM(3463), SITE(166739)); ({ const Value t254291 = ((std::fabs((to_99959 - num(a2_99958))) < 0.004) ? Value(to_99959) : add(a2_99958, Value(({ double t254290 = (to_99959 - num(a2_99958)); (t254290 * (1.0 - std::exp(((-num(dt_99943)) * 7.0)))); })))); put(t254292, k_99957, t254291); t254291; }); });
}
}
Value c2_99946 = get(self, NM(1327), SITE(166740)); Value g_99947 = ({ const Value t254293 = self; invoke(t254293, NM(1442), SITE(166741), nullptr, uint32_t(0)); }); double q2_99948 = (1.0 - std::exp(((-num(dt_99943)) * 3.4)));
for (Keys t254294(g_99947); t254294.next();) { Value k_99960 = t254294.now();
(void)({ const Value t254298 = ((std::fabs(({ Value t254297 = element(g_99947, k_99960); (num(t254297) - num(element(c2_99946, k_99960))); })) < 0.0008) ? element(g_99947, k_99960) : ({ Value t254296 = element(c2_99946, k_99960); add(t254296, Value((({ Value t254295 = element(g_99947, k_99960); (num(t254295) - num(element(c2_99946, k_99960))); }) * q2_99948))); })); put(c2_99946, k_99960, t254298); t254298; });
}
(void)({ Value t254301 = get(self, NM(1107), SITE(166744)); ({ const double t254300 = Jmin(1.0, num(({ Value t254299 = get(get(self, NM(1107), SITE(166742)), NM(562), SITE(166743)); add(t254299, Value((num(dt_99943) / 0.45))); }))); set(t254301, NM(562), Value(t254300), SITE(166745)); t254300; }); });
(void)({ const Value t254302 = self; invoke(t254302, NM(3880), SITE(166746), nullptr, uint32_t(0)); });
return undefined;
}
// function 161249
Value w19124(const Call& c) { Globals& G = *now_; (void)c;   const double w_100321 = num(c.fn->held_()[0]); const double h4_100322 = num(c.fn->held_()[1]); const double mouth2_100325 = num(c.fn->held_()[2]);  Value p2_100355 = c[0]; 
(void)({ const Value t255273 = p2_100355; ({ const Value t255274[] = {listed({listed({Value(((-w_100321) / 2.0)), Value((h4_100322 / 2.0))}), listed({Value((w_100321 / 2.0)), Value((h4_100322 / 2.0))}), listed({Value(((w_100321 / 2.0) - 0.012)), Value((((h4_100322 / 2.0) - 0.02) + (0.055 * mouth2_100325)))}), listed({Value((((-w_100321) / 2.0) + 0.012)), Value((((h4_100322 / 2.0) - 0.02) + (0.055 * mouth2_100325)))})}), ((mouth2_100325 > 0.4) ? TX(16794) : TX(16795)), Value(1.0), Value(0.0011)}; invoke(t255273, NM(584), SITE(167603), t255274, uint32_t(4)); }); });
(void)({ const Value t255275 = p2_100355; ({ const Value t255276[] = {listed({listed({Value((((-w_100321) / 2.0) + 0.01)), Value((((-h4_100322) / 2.0) + 0.02))}), listed({Value((((-w_100321) / 2.0) + 0.034)), Value((((-h4_100322) / 2.0) + 0.004))})}), TX(16796), Value(0.0012)}; invoke(t255275, NM(168), SITE(167604), t255276, uint32_t(3)); }); });
(void)({ const Value t255277 = p2_100355; ({ const Value t255278[] = {listed({listed({Value(((w_100321 / 2.0) - 0.03)), Value(((h4_100322 / 2.0) - 0.03))}), listed({Value(((w_100321 / 2.0) - 0.008)), Value(((h4_100322 / 2.0) - 0.05))})}), TX(16797), Value(0.0012)}; invoke(t255277, NM(168), SITE(167605), t255278, uint32_t(3)); }); });
(void)({ const Value t255279 = p2_100355; ({ const Value t255280[] = {listed({listed({Value((((-w_100321) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_100321 / 2.0) - 0.004)), Value((-0.016))})}), TX(16798), Value(0.003)}; invoke(t255279, NM(168), SITE(167606), t255280, uint32_t(3)); }); });
(void)({ const Value t255281 = p2_100355; ({ const Value t255282[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(16799), Value(0.0016)}; invoke(t255281, NM(599), SITE(167607), t255282, uint32_t(7)); }); });
(void)({ const Value t255283[] = {p2_100355, TX(3942), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(16800), Value(0.0021)}; call(G.hand3_5120, undefined, t255283, uint32_t(7)); });
return undefined;
}
// function 162417
Value w19286(const Call& c) { (void)c;     Value p2_101043 = c[0]; 
(void)({ const Value t256910 = p2_101043; ({ const Value t256911[] = {TX(16992), TX(6698)}; invoke(t256910, NM(768), SITE(168619), t256911, uint32_t(2)); }); });
(void)({ const Value t256912 = p2_101043; ({ const Value t256913[] = {TX(16993), TX(5094)}; invoke(t256912, NM(768), SITE(168620), t256913, uint32_t(2)); }); });
(void)({ const Value t256914 = p2_101043; ({ const Value t256915[] = {Value(0.0), Value(0.21), Value(0.165), TX(1680)}; invoke(t256914, NM(94), SITE(168621), t256915, uint32_t(4)); }); });
{ double i_101044 = 0.0;
for (; (i_101044 < 5.0); (i_101044 = (i_101044 + 1.0))) {
(void)({ const Value t256917 = p2_101043; ({ const Value t256918[] = {Value((std::cos((i_101044 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_101044 * 1.26)) * 0.09))), Value(0.026), TX(1480), Value(0.0)}; invoke(t256917, NM(94), SITE(168622), t256918, uint32_t(5)); }); });
} }
return undefined;
}
// table9 163947
Value w19513(const Call& c) { (void)c;     Value p_101709 = c[0]; Value a2_101710 = c[1]; Value w_101711 = c[2]; Value t258555 = c[3]; if (t258555.undef()) t258555 = Value(0.74); Value y_101712 = t258555; Value t258556 = c[4]; if (t258556.undef()) t258556 = TX(16960); Value c2_101713 = t258556; 
(void)({ const Value t258557 = p_101709; ({ const Value t258558[] = {a2_101710, Value((num(y_101712) - 0.05)), w_101711, Value(0.05), ({ const Value t258559 = p_101709; ({ const Value t258560[] = {Value(0.0), Value((num(y_101712) - 0.05)), Value(0.0), y_101712, listed({Value(0.0), TX(16825)}), listed({Value(1.0), TX(16823)})}; invoke(t258559, NM(201), SITE(169350), t258560, uint32_t(6)); }); })}; invoke(t258557, NM(108), SITE(169351), t258558, uint32_t(5)); }); });
for (Walk t258561(listed({Value(0.06), Value((num(w_101711) - 0.13))})); t258561.next();) { Value x_101714 = t258561.now();
(void)({ const Value t258562 = p_101709; ({ const Value t258563[] = {add(a2_101710, x_101714), Value(0.0), Value(0.07), Value((num(y_101712) - 0.05)), c2_101713}; invoke(t258562, NM(108), SITE(169352), t258563, uint32_t(5)); }); });
}
return undefined;
}
// function 164168
Value w19546(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101814 = c[0]; 
(void)({ const Value t258881 = p2_101814; ({ const Value t258882[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17005), G.INK22_5224, Value(0.01)}; invoke(t258881, NM(108), SITE(169531), t258882, uint32_t(7)); }); });
(void)({ const Value t258883 = p2_101814; ({ const Value t258884[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(5985), G.INK22_5224, Value(0.02)}; invoke(t258883, NM(108), SITE(169532), t258884, uint32_t(7)); }); });
(void)({ const Value t258885 = p2_101814; ({ const Value t258886[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17286), G.INK22_5224, Value(0.02)}; invoke(t258885, NM(108), SITE(169533), t258886, uint32_t(7)); }); });
(void)({ const Value t258887 = p2_101814; ({ const Value t258888[] = {TX(17287), Value(0.25), Value(0.25), Value(0.11), TX(17012), TX(34), Value(600.0)}; invoke(t258887, NM(104), SITE(169534), t258888, uint32_t(7)); }); });
return undefined;
}
// bike 164200
Value w19550(const Call& c) { Globals& G = *now_; (void)c;     Value p_101821 = c[0]; Value a2_101822 = c[1]; Value dir_101823 = c[2]; Value t258913 = c[3]; if (t258913.undef()) t258913 = Value(object()); Value o_101824 = t258913; 
return ({ const Value t258914[] = {p_101821, made(SHAPE(1022), {Value(14.0), Value(1.0)}), a2_101822, dir_101823, ({ Obj* t258915 = object(2); t258915->put(NM(1085), Value(false)); copyInto(t258915, o_101824); Value{t258915}; })}; call(G.auto_5186, undefined, t258914, uint32_t(5)); });
}
// back 164341
Value w19581(const Call& c) { Globals& G = *now_; (void)c;     Value p_101896 = c[0]; Value w_101897 = c[1]; Value h4_101898 = c[2]; 
(void)({ const Value t259133[] = {p_101896, w_101897, h4_101898, TX(17331), TX(17332)}; call(G.night10_5191, undefined, t259133, uint32_t(5)); });
(void)({ const Value t259134[] = {p_101896, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5235, undefined, t259134, uint32_t(5)); });
(void)({ const Value t259135[] = {p_101896, w_101897, Value(0.72)}; call(G.hills4_5233, undefined, t259135, uint32_t(3)); });
(void)({ const Value t259136[] = {p_101896, w_101897, Value(0.62)}; call(G.trees2_5234, undefined, t259136, uint32_t(3)); });
(void)({ const Value t259137 = p_101896; ({ const Value t259138[] = {Value((-0.1)), Value(0.2), add(w_101897, Value(0.2)), Value(0.46), TX(16939), Value(0.0)}; invoke(t259137, NM(108), SITE(169640), t259138, uint32_t(6)); }); });
(void)({ const Value t259139[] = {p_101896, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5244, undefined, t259139, uint32_t(4)); });
(void)({ const Value t259140[] = {p_101896, w_101897, Value(0.2), TX(17333), TX(17334), Value(40.0)}; call(G.grass2_5232, undefined, t259140, uint32_t(6)); });
(void)({ const Value t259141 = p_101896; ({ const Value t259142[] = {Value(1.85), Value(0.0), Value(function(w19582, "", 1, {}, 2)), Value(0.022)}; invoke(t259141, NM(410), SITE(169641), t259142, uint32_t(4)); }); });
return undefined;
}
// wrist 165352
Value w19766(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102407 = c[0]; 
return ({ const Value t260571[] = {Value(0.86), Value(0.0), Value(function(w19767, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4566), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w19769, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260571, uint32_t(4)); });
}
// what 165482
Value w19797(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_102499 = truthy(c.fn->held_()[0]);  Value p2_102501 = c[0]; Value h4_102502 = c[1]; 
if (chain2_102499) {
{ double i_102503 = 0.0;
for (; (i_102503 < 9.0); (i_102503 = (i_102503 + 1.0))) {
(void)({ const Value t260781 = p2_102501; ({ const Value t260782[] = {({ Value t260784 = add(element(h4_102502, 0.0), Value(0.09)); add(t260784, Value((0.04 * num(({ const Value t260783[] = {Value((i_102503 * 2.4))}; call(G.sin11_5227, undefined, t260783, uint32_t(1)); }))))); }), Value(({ double t260785 = (num(element(h4_102502, 1.0)) - 0.02); (t260785 - (i_102503 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4019), Value(0.009)}; invoke(t260781, NM(599), SITE(170377), t260782, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t260786 = p2_102501; ({ const Value t260787[] = {listed({listed({add(element(h4_102502, 0.0), Value(0.1)), add(element(h4_102502, 1.0), Value(0.06))}), listed({add(element(h4_102502, 0.0), Value(0.12)), Value((-0.95))})}), TX(17611), Value(0.024)}; invoke(t260786, NM(223), SITE(170378), t260787, uint32_t(3)); }); });
(void)({ const Value t260788 = p2_102501; ({ const Value t260789[] = {add(element(h4_102502, 0.0), Value(0.06)), add(element(h4_102502, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_5224, Value(0.032)}; invoke(t260788, NM(158), SITE(170379), t260789, uint32_t(7)); }); });
(void)({ const Value t260790 = p2_102501; ({ const Value t260791[] = {add(element(h4_102502, 0.0), Value(0.06)), add(element(h4_102502, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(17611), Value(0.022)}; invoke(t260790, NM(158), SITE(170380), t260791, uint32_t(7)); }); });
}
}
return undefined;
}
// live 165777
Value w19860(const Call& c) { Globals& G = *now_; (void)c;     Value p_102694 = c[0]; Value t_102695 = c[1]; Value q3_102696 = c[2]; 
double y_102697 = (num(get(q3_102696, NM(186), SITE(170582))) / 2.0);
(void)({ const Value t261222 = p_102694; ({ const Value t261223[] = {Value(0.28), Value(y_102697), Value(function(w19861, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t261224[] = {Value((num(t_102695) * 0.8))}; call(G.sin11_5227, undefined, t261224, uint32_t(1)); })))))}; invoke(t261222, NM(410), SITE(170583), t261223, uint32_t(4)); }); });
(void)f5788(p_102694, TX(4561), Value(0.06), Value((y_102697 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5275, NM(1952), SITE(170584)));
(void)f5788(p_102694, TX(4561), Value(0.5), Value((y_102697 - 0.08)), Value(0.3), 0.85, ({ Obj* t261225 = object(2); copyInto(t261225, get(G.CUFF_5275, NM(1952), SITE(170585))); t261225->put(NM(96), Value((-1.0))); Value{t261225}; }));
return undefined;
}
// say 165858
Value w19876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102730 = c[0]; Value s2_102731 = c[1]; 
(void)({ const double t261327 = 0.0; set(self, NM(1810), Value(t261327), SITE(170658)); t261327; });
(void)({ const bool t261328 = true; set(self, NM(1255), Value(t261328), SITE(170659)); t261328; });
(void)({ const Value t261329 = who4_102730; set(self, NM(891), t261329, SITE(170660)); t261329; });
(void)({ const Value t261330 = get(self, NM(104), SITE(170661)); set(self, NM(80), t261330, SITE(170662)); t261330; });
(void)({ const Value t261331 = add(get(self, NM(104), SITE(170663)), s2_102731); set(self, NM(852), t261331, SITE(170664)); t261331; });
if (truthy(({ const Value t261333 = who4_102730; !truthy(t261333) ? t261333 : Value(({ Value t261332 = element(get(self, NM(436), SITE(170665)), who4_102730); equal(t261332, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t261335 = get(self, NM(436), SITE(170667)); ({ const Value t261334 = get(self, NM(104), SITE(170666)); put(t261335, who4_102730, t261334); t261334; }); });
}
if ((!truthy(who4_102730) && ({ Value t261336 = get(get(self, NM(436), SITE(170668)), NM(1952), SITE(170669)); !equal(t261336, ({ 0.0; undefined; })); }))) {
(void)({ const Value t261338 = self; Value t261337 = get(t261338, NM(2052), SITE(170670)); if (t261337.none()) { t261337 = get(self, NM(104), SITE(170672)); set(t261338, NM(2052), t261337, SITE(170671)); } t261337; });
}
return undefined;
}
// has 165878
Value w19879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102733 = c[0]; 
return Value(!!truthy(({ Value t261344; t261344 = ({ const Value t261345 = get(self, NM(1017), SITE(170678)); if (t261345.none()) goto L261343; ({ const Value t261346[] = {who4_102733}; invoke(t261345, NM(10), SITE(170679), t261346, uint32_t(1)); }); }); L261343: t261344; })));
}
// lands 166334
Value w19951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102876 = get(G.Runs_4643, NM(921), SITE(171293));
if (truthy(r_102876)) {
(void)({ const Value t261926[] = {get(r_102876, NM(882), SITE(171294)), get(r_102876, NM(63), SITE(171295))}; call(G.useLands_4553, undefined, t261926, uint32_t(2)); });
}
return undefined;
}
// function 166769
Value w20055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103084 = c[0]; 
return ({ const Value t262838 = self; ({ const Value t262839[] = {c2_103084}; invoke(t262838, NM(1364), SITE(172289), t262839, uint32_t(1)); }); });
}
// under9 166989
Value w20119(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5332, NM(2253), SITE(172705))) ? TX(26) : ({ const Value t263241 = ({ Value t263239; t263239 = get(({ const Value t263240 = G.place7_5335; if (t263240.none()) goto L263238; get(t263240, NM(342), SITE(172703)); }), NM(179), SITE(172704)); L263238: t263239; }); truthy(t263241) ? t263241 : TX(26); }));
}
// curveOf 167007
Value w20125(const Call& c) { Globals& G = *now_; (void)c;     Value i_103227 = c[0]; 
Value t_103228 = ({ const Value t263279[] = {i_103227}; call(G.tuneOf_5340, undefined, t263279, uint32_t(1)); }); Value k_103229 = glue({get(t_103228, NM(1863), SITE(172750)), TX(478), get(t_103228, NM(2255), SITE(172751))});
Value s2_103230 = ({ const Value t263280 = G.store4_4149; ({ const Value t263281[] = {add(TX(13632), i_103227), null}; invoke(t263280, NM(159), SITE(172752), t263281, uint32_t(2)); }); });
return (truthy(({ const Value t263282 = s2_103230; !truthy(t263282) ? t263282 : Value(equal(get(s2_103230, NM(179), SITE(172754)), k_103229)); })) ? get(s2_103230, NM(1872), SITE(172753)) : null);
}
// function 167574
Value w20164(const Call& c) { (void)c;     Value e_103284 = c[0]; 
Value x_103285 = get(get(get(e_103284, NM(3419), SITE(173057)), NM(2316), SITE(173058)), NM(0), SITE(173059));
if (equal(x_103285, TX(4594))) {
(void)f5861(TX(185));
}
if (equal(x_103285, TX(13730))) {
{
(void)f5819();
(void)f5839();
}
}
if (equal(x_103285, TX(4586))) {
(void)f5839();
}
if (equal(x_103285, TX(4656))) {
(void)f5861(TX(4656));
}
return undefined;
}
// function 167882
Value w20208(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t263818 = G.holdA_5421; truthy(t263818) ? Value(t263818) : Value(!truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5423, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// atLine 167976
Value w20239(const Call& c) { Globals& G = *now_; (void)c;     Value e_103333 = c[0]; 
Value r_103334 = (((equal(get(G.S36_5332, NM(296), SITE(173307)), TX(2686)) || equal(get(G.S36_5332, NM(296), SITE(173308)), TX(15))) && !truthy(({ const Value t263905 = e_103333; ({ const Value t263906[] = {TX(18066)}; invoke(t263905, NM(3420), SITE(173309), t263906, uint32_t(1)); }); }))) ? ({ const Value t263904 = ({ const Value t263903[] = {TX(4603)}; call(G.__5305, undefined, t263903, uint32_t(1)); }); invoke(t263904, NM(36), SITE(173306), nullptr, uint32_t(0)); }) : null);
(void)({ Value t263910 = get(e_103333, NM(46), SITE(173313)); ({ const Value t263909 = ({ const Value t263907 = get(get(e_103333, NM(46), SITE(173310)), NM(3927), SITE(173311)); ({ const Value t263908[] = {regex(TX(18067), "g"), TX(26)}; invoke(t263907, NM(1516), SITE(173312), t263908, uint32_t(2)); }); }); set(t263910, NM(3927), t263909, SITE(173314)); t263909; }); });
if (truthy(({ Value t263912; t263912 = ({ const Value t263913 = r_103334; if (t263913.none()) goto L263911; get(t263913, NM(51), SITE(173315)); }); L263911: t263912; }))) {
{
(void)({ Value t263916 = get(e_103333, NM(46), SITE(173318)); ({ const Value t263915 = add(Value(Jround(num(({ Value t263914 = get(r_103334, NM(37), SITE(173316)); add(t263914, Value((num(get(r_103334, NM(51), SITE(173317))) / 2.0))); })))), TX(31)); set(t263916, NM(37), t263915, SITE(173319)); t263915; }); });
(void)({ const Value t263917 = TX(1433); set(get(e_103333, NM(46), SITE(173320)), NM(38), t263917, SITE(173321)); t263917; });
(void)({ Value t263920 = get(e_103333, NM(46), SITE(173324)); ({ const Value t263919 = add(Value(Jround((({ Value t263918 = global(NM(35), SITE(173322)); (num(t263918) - num(get(r_103334, NM(1817), SITE(173323)))); }) + 1.0))), TX(31)); set(t263920, NM(1817), t263919, SITE(173325)); t263919; }); });
}
}
return undefined;
}
// doing 168264
Value w20307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103421 = c[0]; 
return ({ const Value t264307 = ({ const Value t264305 = G.ACTIONS_4352; ({ const Value t264306[] = {Value(function(w20308, "", 1, {c2_103421}, 2))}; invoke(t264305, NM(4), SITE(173742), t264306, uint32_t(1)); }); }); ({ const Value t264308[] = {Value(function(w20309, "", 1, {}, 2))}; invoke(t264307, NM(41), SITE(173743), t264308, uint32_t(1)); }); });
}
// key 168720
Value w20395(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264844 = ({ const Value t264843 = get(G.pad_5533, NM(81), SITE(174189)); !truthy(t264843) ? t264843 : ({ const Value t264841 = G.pad_5533; ({ const Value t264842[] = {get(get(G.pad_5533, NM(41), SITE(174190)), NM(420), SITE(174191))}; invoke(t264841, NM(18), SITE(174192), t264842, uint32_t(1)); }); }); }); truthy(t264844) ? t264844 : TX(4838); });
}
// covered 168808
Value w20419(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet8_5466));
}
// function 168935
Value w20452(const Call& c) { (void)c;   const Value l_103572 = c.fn->held_()[0];  Value b_103573 = c[0]; 
return ({ const Value t265044 = get(b_103573, NM(43), SITE(174343)); ({ const Value t265045[] = {TX(4797), ({ const Value t265046 = l_103572; ({ const Value t265047[] = {({ const Value t265048 = get(get(b_103573, NM(2316), SITE(174344)), NM(150), SITE(174345)); ({ const Value t265049[] = {Value(1.0)}; invoke(t265048, NM(197), SITE(174346), t265049, uint32_t(1)); }); })}; invoke(t265046, NM(249), SITE(174347), t265047, uint32_t(1)); }); })}; invoke(t265044, NM(44), SITE(174348), t265045, uint32_t(2)); }); });
}
// function 168965
Value w20472(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5534, undefined, nullptr, uint32_t(0));
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f57, "sightnames.js:81 icon"},
{(const void*)w118, "germanykit.js:32 shine"},
{(const void*)w161, "germanyview.js:106 function"},
{(const void*)f205, "alpsview.js:27 X"},
{(const void*)w312, "road.js:146 function"},
{(const void*)w315, "road.js:154 function"},
{(const void*)f363, "road.js:51 owner"},
{(const void*)f374, "road.js:173 across2"}, {(const void*)w374, "road.js:173 across2"},
{(const void*)f417, "edgelight.js:5 crest"},
{(const void*)f442, "roadcars.js:91 drawVehicle"},
{(const void*)w447, "roadcars.js:115 carried"},
{(const void*)f472, "massif.js:7 r"},
{(const void*)f497, "figure.js:155 bone2"}, {(const void*)w497, "figure.js:155 bone2"},
{(const void*)w521, "figure.js:193 foil"},
{(const void*)w541, "figure.js:197 ext"},
{(const void*)f673, "wildkin.js:48 hands2"},
{(const void*)w685, "wildkin.js:100 function"},
{(const void*)w740, "stationroom.js:83 function"},
{(const void*)f779, "roadstop.js:48 shopFront"},
{(const void*)w1003, "stationlocal.js:137 function"},
{(const void*)g1005, "stationlocal.js:139 function"}, {(const void*)w1005, "stationlocal.js:139 function"},
{(const void*)w1040, "stationlocal.js:161 function"},
{(const void*)w1052, "stationwild.js:12 function"},
{(const void*)g1159, "stationwild.js:57 function"}, {(const void*)w1159, "stationwild.js:57 function"},
{(const void*)w1187, "stationwild.js:64 function"},
{(const void*)f1600, "carart.js:1348 wash4"},
{(const void*)f1670, "clouds.js:53 recipe"},
{(const void*)f1822, "roadpaint.js:57 ink"},
{(const void*)w1832, "roadpaint.js:64 function"},
{(const void*)f1855, "roadpaint.js:81 in2"},
{(const void*)w1866, "roadpaint.js:83 function"},
{(const void*)f2034, "roadview.js:482 little"},
{(const void*)f2094, "roadview.js:605 lift6"},
{(const void*)f2109, "roadview.js:633 lum2"},
{(const void*)w2247, "roadview.js:560 function"},
{(const void*)w2269, "roadview.js:744 function"},
{(const void*)w2285, "roadview.js:780 function"},
{(const void*)f2306, "alpsland.js:42 gab"},
{(const void*)w2446, "nevadaland.js:158 function"},
{(const void*)w2454, "nevadaland.js:165 function"},
{(const void*)f2564, "africaview.js:106 water2"},
{(const void*)w2634, "asiaview.js:86 function"},
{(const void*)f2636, "asiaview.js:95 tower3"},
{(const void*)f2774, "africaplaces.js:65 capehouse"},
{(const void*)f2811, "floridaview.js:71 thicket"},
{(const void*)f3124, "mooncity.js:214 want"},
{(const void*)f3165, "moonsky.js:33 put2"},
{(const void*)f3173, "moonsky.js:63 heaven3"}, {(const void*)w3173, "moonsky.js:63 heaven3"},
{(const void*)f3209, "moonlockview.js:105 edgeOf2"},
{(const void*)f3210, "moonlockview.js:107 folk"},
{(const void*)w3314, "japankit.js:160 function"},
{(const void*)f3423, "japantokyo.js:185 greenboard"},
{(const void*)w3546, "japanroad.js:21 function"},
{(const void*)w3583, "mould.js:24 function"},
{(const void*)f3648, "portal.js:33 F6"},
{(const void*)f3665, "bridges.js:10 marks3"},
{(const void*)w3809, "form3.js:19 function"},
{(const void*)f3843, "form3.js:100 atCut"},
{(const void*)f3874, "form3.js:103 nor"},
{(const void*)w3890, "form3.js:114 function"},
{(const void*)w3900, "form3.js:116 function"},
{(const void*)f3947, "houses.js:19 land"},
{(const void*)f3948, "houses.js:21 at14"},
{(const void*)f3949, "houses.js:22 slope2"},
{(const void*)f4035, "meet.js:41 foot7"},
{(const void*)w4080, "meet.js:111 function"},
{(const void*)w4206, "skin.js:28 function"},
{(const void*)f4261, "solid.js:43 soft9"},
{(const void*)w4390, "traffic.js:27 function"},
{(const void*)w4544, "crash.js:135 pane8"},
{(const void*)w4581, "ground.js:37 longer"},
{(const void*)f4590, "rival.js:27 voice"},
{(const void*)f4591, "rival.js:29 speed"},
{(const void*)f4683, "builder.js:18 worthOf"},
{(const void*)f4858, "career.js:419 driveOffers"},
{(const void*)f4922, "career.js:721 p"},
{(const void*)f4925, "career.js:731 settleIn"},
{(const void*)f4928, "career.js:756 crash"},
{(const void*)w4937, "career.js:797 function"},
{(const void*)f5015, "shopcal.js:7 page"},
{(const void*)f5019, "shopcal.js:10 car3"},
{(const void*)w5022, "shopcal.js:15 function"},
{(const void*)w5027, "shopyard.js:7 function"},
{(const void*)f5132, "shopunder.js:31 oil2"},
{(const void*)w5137, "shopunder.js:33 function"},
{(const void*)w5354, "shopshed.js:17 function"},
{(const void*)w5364, "shopshed.js:121 at"},
{(const void*)w5389, "shopshed.js:145 function"},
{(const void*)f5396, "shopshed.js:163 x"},
{(const void*)w5445, "shopshed.js:224 at"},
{(const void*)w5542, "shoppaint.js:36 function"},
{(const void*)w5633, "shopacts.js:133 function"},
{(const void*)w5704, "shopdeal.js:97 at"},
{(const void*)w5712, "shopdeal.js:112 function"},
{(const void*)w5742, "shopbig.js:34 fx"},
{(const void*)w5794, "storyart.js:136 back"},
{(const void*)f5879, "main.js:543 people8"},
{(const void*)w5919, "report.js:18 function"},
{(const void*)w5931, "report.js:37 function"},
{(const void*)w5978, "roadshape.js:35 marksOf"},
{(const void*)w6007, "motion.js:95 open"},
{(const void*)f6018, "motion.js:125 thing2"},
{(const void*)w6024, "units.js:18 v"},
{(const void*)w6035, "tune.js:28 tankOf"},
{(const void*)f6107, "draw.js:178 pos"},
{(const void*)w6113, "draw.js:194 function"},
{(const void*)f6142, "draw.js:250 X"},
{(const void*)f6148, "dials2.js:8 kmOf"},
{(const void*)w6168, "dials2.js:50 live"},
{(const void*)w6269, "dials2.js:322 function"},
{(const void*)w6281, "dials2.js:346 function"},
{(const void*)w6320, "dials2.js:431 function"},
{(const void*)f6340, "dials.js:35 Y"},
{(const void*)w6393, "dials.js:142 back"},
{(const void*)w6648, "form.js:45 save"},
{(const void*)w6665, "water.js:59 sight"},
{(const void*)w6673, "water.js:81 wet"},
{(const void*)f6684, "germanyview.js:6 X"}, {(const void*)w6684, "germanyview.js:6 X"},
{(const void*)f6809, "germanydom.js:67 zu"},
{(const void*)w6931, "alpsview.js:164 anglers"},
{(const void*)w7016, "germanysights.js:169 function"},
{(const void*)w7067, "germanyland.js:63 function"},
{(const void*)w7292, "roadhorn.js:67 function"},
{(const void*)w7394, "roadsolid.js:24 mine"},
{(const void*)w7413, "roadroom.js:17 z"},
{(const void*)w7442, "roadhand.js:19 rail"},
{(const void*)w7592, "figure.js:75 aim"},
{(const void*)w7602, "figure.js:85 wipe"},
{(const void*)w7697, "wildkin.js:137 macaque"},
{(const void*)w7749, "roadside.js:78 tracks"},
{(const void*)w7830, "roadstop.js:11 function"},
{(const void*)w7939, "stationlocal.js:39 group"},
{(const void*)g7973, "stationplays.js:73 function"}, {(const void*)w7973, "stationplays.js:73 function"},
{(const void*)w8104, "stationlife.js:87 function"},
{(const void*)w8152, "stationlife.js:142 function"},
{(const void*)w8171, "stationlife.js:166 function"},
{(const void*)w8188, "stationlife.js:176 function"},
{(const void*)w8217, "stationlife.js:212 function"},
{(const void*)w8329, "africabeasts.js:10 function"},
{(const void*)w8360, "roadherd.js:64 function"},
{(const void*)w8375, "carforms.js:378 function"},
{(const void*)w8389, "paint.js:76 draw"},
{(const void*)w8396, "paint.js:80 draw"},
{(const void*)w8469, "carart.js:1332 function"},
{(const void*)w8516, "shopthings.js:1 hoist"},
{(const void*)w8567, "roadage.js:57 look"},
{(const void*)w8625, "roadage.js:138 earth"},
{(const void*)w8626, "roadage.js:139 dirt2"},
{(const void*)w8638, "roadage.js:154 function"},
{(const void*)w8640, "roadage.js:156 function"},
{(const void*)w8664, "cloudpaint.js:89 med"},
{(const void*)w8777, "wild.js:13 when"},
{(const void*)w8835, "wild.js:115 herd"},
{(const void*)w8888, "weatherview.js:78 function"},
{(const void*)w8980, "shopthings.js:96 vice"},
{(const void*)w8981, "shopthings.js:97 bottles"},
{(const void*)w9379, "alpsland.js:17 near23"},
{(const void*)w9550, "nevadaview.js:30 saguaro"},
{(const void*)f9626, "nevadaview.js:254 d"},
{(const void*)w9680, "nevadaview.js:341 shop"},
{(const void*)w9685, "nevadaview.js:343 roof"},
{(const void*)w9770, "nevadaregions.js:8 only2"},
{(const void*)w9880, "nevadasights.js:81 function"},
{(const void*)w9882, "nevadasights.js:81 function"},
{(const void*)w9899, "nevadasights.js:104 sheepwagon"},
{(const void*)w9942, "nevadasights.js:155 haybarn"},
{(const void*)w10022, "nevadalittles.js:89 parade"},
{(const void*)w10204, "africaplants.js:14 function"},
{(const void*)w10288, "africalittles.js:34 giraffes"},
{(const void*)w10300, "africalittles.js:41 vulturetree"},
{(const void*)w10556, "africamarket.js:46 fruits"},
{(const void*)w10682, "asiaview.js:298 stool"},
{(const void*)f10740, "asiaview.js:420 mat5"},
{(const void*)w10825, "asiaplaces.js:214 function"},
{(const void*)w10872, "africaplaces.js:25 rift"},
{(const void*)w10899, "africaplaces.js:136 hotsprings"},
{(const void*)w10965, "africaplaces.js:215 minttea"},
{(const void*)w11130, "asia.js:17 softly"},
{(const void*)w11145, "asia.js:56 species"},
{(const void*)w11294, "floridaview.js:238 function"},
{(const void*)w11299, "floridaview.js:242 parrothead"},
{(const void*)w11334, "floridaview.js:279 cattle"},
{(const void*)w11484, "floridaplaces.js:233 function"},
{(const void*)w11504, "floridaplaces.js:251 faded2"},
{(const void*)w11521, "floridaplaces.js:272 function"},
{(const void*)w11568, "floridacity.js:48 yachtrow"},
{(const void*)w11582, "florida.js:11 beach3"},
{(const void*)w11658, "moonlock.js:37 reach3"},
{(const void*)w11735, "moontown.js:9 charOf"},
{(const void*)w11741, "moontown.js:13 function"},
{(const void*)w11742, "moontown.js:14 win2"},
{(const void*)w11862, "mooncity.js:85 css32"},
{(const void*)w11972, "moonsights.js:15 function"},
{(const void*)w11976, "moonsights.js:22 iceworks"},
{(const void*)w11985, "moonsights.js:52 cablelayer"},
{(const void*)w12011, "moonstation.js:70 room"},
{(const void*)w12037, "dreamview.js:23 function"},
{(const void*)w12130, "japankit.js:16 susuki"},
{(const void*)w12398, "japanlittles.js:51 vending"},
{(const void*)w12409, "japanlittles.js:61 schoolkids"},
{(const void*)w12461, "japanlittles.js:110 drummers"},
{(const void*)w12605, "stamps.js:24 function"},
{(const void*)w12712, "sites.js:20 r"},
{(const void*)w12727, "sites.js:38 bulbs"},
{(const void*)w12797, "sites.js:137 function"},
{(const void*)w12819, "sites.js:152 hall"},
{(const void*)w12824, "sites.js:162 build"},
{(const void*)w12870, "sites.js:284 build"},
{(const void*)w12962, "moon.js:42 build"},
{(const void*)w12974, "moon.js:51 function"},
{(const void*)w12987, "moon.js:65 function"},
{(const void*)w13173, "moon.js:189 paint"},
{(const void*)w13384, "scene.js:60 water"},
{(const void*)f13398, "scene.js:77 inTun"},
{(const void*)w13441, "scene.js:98 function"},
{(const void*)w13456, "scene.js:108 function"},
{(const void*)w13572, "scene.js:235 stand"},
{(const void*)w13724, "traffic.js:91 back"},
{(const void*)w13861, "traffic.js:341 sheets"},
{(const void*)w13884, "traffic.js:371 nose"},
{(const void*)w13928, "traffic.js:466 back"},
{(const void*)w14004, "traffic.js:600 back"},
{(const void*)w14021, "traffic.js:619 function"},
{(const void*)w14137, "eight.js:565 dash"},
{(const void*)w14216, "young.js:332 rear"},
{(const void*)w14603, "hoods.js:94 draw"},
{(const void*)w14804, "folk.js:6 constructor"},
{(const void*)w14837, "others.js:31 place"},
{(const void*)w14881, "hall.js:10 function"},
{(const void*)f14923, "view.js:64 twice"},
{(const void*)w14933, "view.js:68 function"},
{(const void*)w15049, "clocks.js:231 trip"},
{(const void*)w15071, "clocks.js:287 function"},
{(const void*)w15162, "eight.js:8 function"},
{(const void*)w15195, "icons.js:60 door"},
{(const void*)w15228, "cab.js:16 function"},
{(const void*)w15239, "cab.js:28 seatOf"},
{(const void*)w15349, "scene.js:250 walk2"},
{(const void*)w15553, "strip.js:4 ease11"},
{(const void*)w15620, "profile.js:13 save"},
{(const void*)w15763, "crowd.js:241 function"},
{(const void*)g15773, "crowd.js:255 load"}, {(const void*)w15773, "crowd.js:255 load"},
{(const void*)w15923, "surroundlife.js:128 function"},
{(const void*)w16023, "surroundlife.js:210 function"},
{(const void*)w16125, "surround.js:130 function"},
{(const void*)w16148, "surround.js:154 function"},
{(const void*)w16161, "surround.js:163 function"},
{(const void*)w16228, "surround.js:246 function"},
{(const void*)w16256, "station.js:9 lim5"},
{(const void*)w16306, "station.js:127 function"},
{(const void*)w16367, "station.js:227 function"},
{(const void*)w16495, "stage.js:35 function"},
{(const void*)f16605, "venue.js:100 q_"}, {(const void*)w16605, "venue.js:100 q_"},
{(const void*)w16732, "tour.js:54 function"},
{(const void*)w16734, "tour.js:55 rest3"},
{(const void*)w16833, "pad.js:32 function"},
{(const void*)w16846, "pad.js:48 function"},
{(const void*)w16858, "rumble.js:11 hit"},
{(const void*)w16891, "story.js:55 log"},
{(const void*)w16898, "story.js:69 none"},
{(const void*)w16973, "story.js:219 ask"},
{(const void*)w16986, "story.js:239 tease"},
{(const void*)w16988, "story.js:244 ask"},
{(const void*)w17098, "story.js:431 log"},
{(const void*)w17114, "story.js:464 function"},
{(const void*)w17179, "career.js:161 him"},
{(const void*)w17246, "career.js:287 builtHorn"},
{(const void*)w17256, "career.js:304 plain10"},
{(const void*)w17311, "career.js:461 text"},
{(const void*)w17323, "career.js:465 ok"},
{(const void*)w17410, "career.js:545 horn"},
{(const void*)w17413, "career.js:549 gear"},
{(const void*)w17467, "career.js:609 price"},
{(const void*)w17582, "career.js:946 season"},
{(const void*)w17584, "career.js:946 function"},
{(const void*)w17608, "career.js:956 function"},
{(const void*)w17764, "shoprudy.js:66 function"},
{(const void*)w17785, "shoprudy.js:73 function"},
{(const void*)w17807, "shopcar.js:33 function"},
{(const void*)w17880, "shopollie.js:1 covered"},
{(const void*)w17907, "shopunder.js:14 lies2"},
{(const void*)w18046, "shopollie.js:184 function"},
{(const void*)w18076, "shophome.js:1 act"},
{(const void*)w18283, "shophome.js:146 function"},
{(const void*)w18369, "shopshed.js:109 at"},
{(const void*)w18425, "shopacts.js:8 on8"},
{(const void*)w18472, "shoplife.js:23 function"},
{(const void*)w18497, "shoplife.js:29 at"},
{(const void*)w18502, "shoplife.js:31 function"},
{(const void*)w18697, "shop.js:56 h"},
{(const void*)w18700, "shop.js:57 function"},
{(const void*)w18787, "shopview.js:29 at"},
{(const void*)w18924, "shopfilm.js:58 line7"},
{(const void*)w18925, "shopfilm.js:60 kept15"},
{(const void*)w18946, "firstplaces.js:29 cam"},
{(const void*)w18949, "firstplaces.js:36 lamps"},
{(const void*)w18957, "firstplaces.js:61 box"},
{(const void*)w18994, "firstplaces.js:119 lamps"},
{(const void*)w19054, "firstevening.js:65 step"},
{(const void*)w19124, "firstevening.js:177 function"},
{(const void*)w19286, "weekcard.js:65 function"},
{(const void*)w19513, "storyart.js:40 table9"},
{(const void*)w19546, "storyart.js:73 function"},
{(const void*)w19550, "storyart.js:76 bike"},
{(const void*)w19581, "storyart.js:93 back"},
{(const void*)w19766, "storyart.js:180 wrist"},
{(const void*)w19797, "storyart.js:191 what"},
{(const void*)w19860, "storyart.js:213 live"},
{(const void*)w19876, "storyart.js:227 say"},
{(const void*)w19879, "storyart.js:232 has"},
{(const void*)w19951, "careerview.js:76 lands"},
{(const void*)w20055, "careerview.js:199 function"},
{(const void*)w20119, "main.js:38 under9"},
{(const void*)w20125, "main.js:44 curveOf"},
{(const void*)w20164, "main.js:190 function"},
{(const void*)w20208, "main.js:245 function"},
{(const void*)w20239, "main.js:257 atLine"},
{(const void*)w20307, "main.js:327 doing"},
{(const void*)w20395, "main.js:412 key"},
{(const void*)w20419, "main.js:426 covered"},
{(const void*)w20452, "main.js:447 function"},
{(const void*)w20472, "main.js:448 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
